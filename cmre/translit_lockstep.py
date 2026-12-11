"""Block lockstep for generated mechanical C: every block of a function against its own original bytes.

`translit.generate(va, trace=...)` emits the production source and records, per instruction, the exact C
statements it wrote together with the production flag liveness. This module cuts the function into blocks
(maximal runs with no control transfer inside), wraps the recorded statements of each block unchanged in a
small harness function, and runs the original instruction bytes (at their original virtual addresses, in
Unicorn) and that C (built with the gate's flags at -O0 and -O2, run in Unicorn) from identical random
registers, flags, stack words and demand-paged memory. See docs/adr/0029-block-lockstep-evidence-for-generated-c.md
for what a receipt does and does not prove.

Text identity. The statements between the first and the last instruction of a block are the production text,
character for character (`translit.emit` records them as it writes them). What is not production text: the
register/flag/x87 loads before them, the dump after them, and the fact that each block is its own function.
A terminating jcc/jmp statement is also production text and is executed: the harness reports which `goto`
fired, and the original side single-steps the real branch. Calls, returns, jump tables and tail jumps are not
executed; they are named in the receipt.
"""
from __future__ import annotations

import argparse
import copy
import hashlib
import json
import math
import random
import re
import struct
import sys
import tempfile
from dataclasses import dataclass, field
from pathlib import Path

import capstone
import unicorn
from capstone import x86 as X
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32, UC_PROT_ALL, UcError
from unicorn import x86_const as R

from . import build, env, translit

OPTS = ("-O0", "-O2")
STATES = 24                     # random states per block; BOUNDARY states and directed states are added on top
MIN_COMPARED = 8                # fewer fully compared states than this (or than half the bounded states) and the block is not validated
MIN_COMPARED_FRACTION = 0.5
DIRECTED_CAP = 48               # constant-seeded directed states per block (alias and condition states are added on top)
COND_CAP = 80                   # condition-directed operand states per jcc block (flag and x87 states are added on top)
DIRECTED_CONSTANTS = 6          # distinct constants a block's directed states are built from
DIRECTED_SLOTS = 4              # register slots and read-memory slots per constant
ALIAS_PAIRS = 8                 # register pairs and loaded-word pairs made equal, one apart or four apart
MUTANTS = 20                    # single-token mutants sampled per function when the mutant check is on
MUTANT_ATTEMPT_FACTOR = 4       # at most this many candidates are tried per requested mutant (compile failures are skipped)
INSN_LIMIT = 200000

# Harness areas, away from the original image (0x00400000..0x00DE7000), the recovered-image link base and
# each other. Random pointers are redrawn when they land in RESERVED.
IO = 0x7A000000
IO_SIZE = 0x2000
HOST = 0x7B000000               # the C code's own stack (its frame, return address); generated side only matters
HOST_SIZE = 0x10000
HOST_TOP = HOST + HOST_SIZE - 0x10
VSTACK = 0x7C000000             # the virtual stack both sides use: ESP0 is the same address on both
VSTACK_SIZE = 0x4000
ESP0 = VSTACK + 0x2000
SCRATCH = 0x7D000000            # original side: x87 load/store stubs
HALT = 0x7E000000
STACK_WORDS = 64                # random dwords at ESP0 .. ESP0 + 0x100; everything else in VSTACK starts as zero
RESERVED = ((env.LINK_BASE - 0x10000, env.LINK_BASE + 0x100000), (IO, HALT + 0x10000))
PAGE = 0x1000
REP_EXACT = 4096                # a rep whose count the block itself sets to at most this many runs in full
REP_BOUND = 12                  # a rep-prefixed instruction runs with ecx clamped to at most this in bounded states
UNBOUNDED_EVERY = 6             # state indices i with i % 6 == 5 run rep blocks unbounded (kind comparison only)
IO_REP = IO + 0x500             # the clamp value the generated side reads
# Ranges the original side must never touch with a data access: the generated side's frame, IO block, stubs and
# image live there, so a hit would be a harness artefact (the state is discarded as ambiguous).
HARNESS_RANGES = ((env.LINK_BASE - 0x10000, env.LINK_BASE + 0x100000), (IO, IO + IO_SIZE), (HOST, HOST + HOST_SIZE),
                  (SCRATCH, SCRATCH + 0x2000), (HALT - 0x1000, HALT + 0x10000))

GPR7 = ("eax", "ecx", "edx", "ebx", "ebp", "esi", "edi")
UC_GPR = {"eax": R.UC_X86_REG_EAX, "ecx": R.UC_X86_REG_ECX, "edx": R.UC_X86_REG_EDX, "ebx": R.UC_X86_REG_EBX,
          "ebp": R.UC_X86_REG_EBP, "esi": R.UC_X86_REG_ESI, "edi": R.UC_X86_REG_EDI}
EFLAGS_BIT = {"c": 1 << 0, "z": 1 << 6, "s": 1 << 7, "o": 1 << 11}
FLAG_ORDER = ("c", "z", "s", "o")
EDGE = (0, 1, 2, 0x7F, 0x80, 0xFF, 0x100, 0x7FFF, 0x8000, 0xFFFF, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0xFFFFFFFE)
BOUNDARY = (0, 1, 31, 32, 33, 0x7F, 0x80, 0xFF, 0x8000, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF)
FPCW = (0x37F, 0x27F, 0x7F, 0x77F, 0xB7F, 0xF7F)
EXT_SPECIAL = (
    (0x0000000000000001, 0x0000), (0x7FFFFFFFFFFFFFFF, 0x0000), (0x8000000000000000, 0x0001),
    (0x8000000000000000, 0x7FFE), (0x8000000000000000, 0x7FFF), (0xC000000000000000, 0x7FFF),
    (0xC000000000000000, 0xFFFF), (0x8000000000000000, 0x3FFF), (0xA000000000000000, 0xBFFF),
    (0x8000000000000001, 0x3FFF),
)

# Lines of the production header the harness reuses; a test asserts each is in production output.
PRELUDE_LINES = (
    '#include "cmre.h"',
    '#pragma GCC diagnostic ignored "-Wunused-but-set-variable"',
    '#pragma GCC diagnostic ignored "-Wunused-variable"',
    '#pragma GCC diagnostic ignored "-Warray-bounds"',
    "typedef volatile u8 __attribute__((may_alias)) vu8;",
    "typedef volatile u16 __attribute__((may_alias)) vu16;",
    "typedef volatile u32 __attribute__((may_alias)) vu32;",
    "typedef volatile float __attribute__((may_alias)) vf32;",
    "typedef volatile double __attribute__((may_alias)) vf64;",
    "typedef volatile long double __attribute__((may_alias)) vf80;",
    "typedef volatile long long __attribute__((may_alias)) vs64;",
    "#define M8(a) (*(vu8 *)(u32)(a))",
    "#define M16(a) (*(vu16 *)(u32)(a))",
    "#define M32(a) (*(vu32 *)(u32)(a))",
)

SCOPE = (
    "Each block's C is the production statement text of its instructions, executed from the same random "
    "registers, flags, stack words and demand-paged memory as the original bytes; registers, esp, the live-out "
    "flags the production liveness keeps, the virtual stack, every touched memory page, the x87 stack at the "
    "block ends and (for jcc/jmp) which branch fired are compared.",
    "Instruction templates are covered by the oracle suite (tests/test_cmre_translit_oracle.py); this receipt "
    "covers how the emitter composed them in this function (liveness, flag elision, operand forms, ordering).",
    "Not executed or compared: calls (direct, indirect, import, chkstk and ftol stubs), returns, jump-table "
    "and tail transfers; the entry and return plumbing; the call-site stack and register agreement with callees; "
    "x87 depth consistency across blocks; the x87 status word other than C0/C2/C3 in AX; PF and AF.",
    "Memory is pseudo-random per (seed, page): code that depends on particular heap, table or string contents "
    "(pointer chains that must be valid, loops that end on a sentinel) reaches only what random data reaches.",
    "Flags an instruction leaves architecturally undefined are not compared (counted per block as "
    "flags_undefined).",
)


# --- blocks
@dataclass
class Block:
    va: int
    body: list = field(default_factory=list)       # addresses executed on both sides
    term: int | None = None                        # address of the terminating instruction, if any
    kind: str = "fallthrough"                      # jcc, jmp (compared) | structural kind | fallthrough
    end: int = 0                                   # where the original run of the body stops
    flags: tuple = ()                              # flags compared at the end (production live-out)
    undefined: tuple = ()                          # live flags whose last definer left them undefined
    d_in: int = 0
    d_out: int = 0
    x87: bool = False
    rep: bool = False
    fnstsw: bool = False
    taken_compared: bool = True
    directed: list = field(default_factory=list)   # directed state specs, filled by plan_directed
    notes: set = field(default_factory=set)        # why condition placements failed, filled by plan_conditions
    rep_exact: int | None = None                   # the most iterations every rep runs, when the block itself bounds ecx

    @property
    def compared(self):
        return self.body + ([self.term] if self.kind in ("jcc", "jmp") else [])


def undefined_after(ins):
    """Flags the instruction architecturally leaves undefined (they are not compared)."""
    base = ins.mnemonic.split()[-1]
    ops = ins.operands
    if base in ("mul", "imul"):
        return {"z", "s"}
    if base in ("div", "idiv"):
        return set(translit.ALLF)
    if base in ("shl", "sal", "shr", "sar", "rol", "ror"):
        cnt = ops[1] if len(ops) > 1 else None
        if cnt is not None and cnt.type == X.X86_OP_IMM and (cnt.imm & 31) == 1:
            return set()
        return {"o"}
    return set()


def split_blocks(trace):
    """(blocks, structural, instructions): every decoded instruction is in exactly one block's `compared`
    list or in `structural` (a name per instruction)."""
    order, insns, recs = trace["order"], trace["insns"], trace["recs"]
    callee_at, fpu = trace["callee_at"], trace["fpu_before"]
    leaders = {order[0]} | set(trace["targets"])
    for a in order:
        if recs[a].kind != "plain":
            leaders.add(a + insns[a].size)
    blocks, structural = [], []
    cur = None
    for pos, a in enumerate(order):
        ins, rec = insns[a], recs[a]
        if cur is None or a in leaders or (pos and order[pos - 1] + insns[order[pos - 1]].size != a):
            if cur is not None:
                blocks.append(cur)
            cur = Block(a)
        if rec.kind in ("jcc", "jmp"):
            cur.term, cur.kind, cur.end = a, rec.kind, a
        elif rec.kind != "plain":
            cur.term, cur.end = a, a
            cur.kind = _structural_name(rec, callee_at.get(a))
            structural.append({"va": a, "name": cur.kind, "text": _text(ins)})
        else:
            cur.body.append(a)
            cur.end = a + ins.size
        if cur.term is not None:
            blocks.append(cur)
            cur = None
    if cur is not None:
        blocks.append(cur)
    out = []
    for b in blocks:
        if not b.compared:
            continue
        first = b.compared[0]
        b.d_in = fpu.get(first, 0)
        b.d_out = fpu.get(b.term if b.term is not None else b.end, b.d_in)
        out.append(b)
    for b in out:
        decoded = [insns[a] for a in b.body]
        b.x87 = b.d_in > 0 or b.d_out > 0 or any(0xD8 <= i.bytes[0] <= 0xDF or i.bytes[0] == 0x9B for i in decoded)
        b.rep = any(len(i.mnemonic.split()) > 1 for i in decoded)
        b.fnstsw = any(i.mnemonic == "fnstsw" for i in decoded)
        b.rep_exact = rep_exact_count(trace, b) if b.rep else None
        _flag_policy(b, trace)
    rows = []
    owner = {a: b.va for b in out for a in b.compared}
    names = {s["va"]: s["name"] for s in structural}
    for a in order:
        rows.append({"va": a, "text": _text(insns[a]), "bytes": bytes(insns[a].bytes).hex(),
                     "disposition": ("block" if a in owner else "structural"),
                     "block": owner.get(a), "structural": names.get(a)})
    return out, structural, rows


def _text(ins):
    return f"{ins.mnemonic} {ins.op_str}".strip()


def rep_exact_count(trace, b):
    """The most iterations any rep of the block runs when the block itself sets ecx before each one (an immediate, a
    zeroing, a mask, or the zero a previous rep leaves) and that count is at most REP_EXACT; otherwise None. Such a
    block runs its full count in every state, so the count is compared, not clamped."""
    insns = trace["insns"]
    worst = 0
    for k, a in enumerate(b.body):
        if not is_rep(insns[a]):
            continue
        count = None
        for j in range(k - 1, -1, -1):
            ins = insns[b.body[j]]
            if "ecx" not in _written_gprs(ins):
                continue
            ops, m = ins.operands, ins.mnemonic.split()[-1]
            if is_rep(ins):
                count = 0
            elif (m == "mov" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "ecx"
                    and ops[1].type == X.X86_OP_IMM):
                count = ops[1].imm & 0xFFFFFFFF
            elif m in ("xor", "sub") and len(ops) == 2 and ops[0].type == ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg:
                count = 0
            elif (m == "and" and len(ops) == 2 and ops[0].type == X.X86_OP_REG and ins.reg_name(ops[0].reg) == "ecx"
                    and ops[1].type == X.X86_OP_IMM):
                count = ops[1].imm & 0xFFFFFFFF
            break
        if count is None or count > REP_EXACT:
            return None
        worst = max(worst, count)
    return worst


def rep_over_bound(trace, b):
    """The largest immediate rep count the block sets above REP_EXACT, or None: such a count is known, and a clamped
    comparison of it would validate a block whose count was never compared."""
    insns = trace["insns"]
    over = None
    for k, a in enumerate(b.body):
        if not is_rep(insns[a]):
            continue
        for j in range(k - 1, -1, -1):
            ins = insns[b.body[j]]
            if "ecx" not in _written_gprs(ins):
                continue
            ops = ins.operands
            if (ins.mnemonic.split()[-1] in ("mov", "and") and len(ops) == 2 and ops[0].type == X.X86_OP_REG
                    and ins.reg_name(ops[0].reg) == "ecx" and ops[1].type == X.X86_OP_IMM
                    and (ops[1].imm & 0xFFFFFFFF) > REP_EXACT):
                over = max(over or 0, ops[1].imm & 0xFFFFFFFF)
            break
    return over


def _structural_name(rec, callee):
    if rec.kind == "call":
        c = getattr(callee, "conv", None)
        if c == "chkstk":
            return "call (__chkstk, emitted inline)"
        if c == "ftol":
            return "call (__ftol, emitted inline)"
        return "call"
    return {"ret": "ret", "indirect_call": "indirect call", "import_call": "import call", "table_jmp": "table jump",
            "tail_jmp": "tail jump", "tail_jcc": "tail conditional jump"}.get(rec.kind, rec.kind)


def _flag_policy(b, trace):
    """Flags compared at the block end are the production live set; those whose last definer in the block
    left them undefined are listed apart."""
    insns = trace["insns"]
    live = trace["flags_in"][b.term] if b.term is not None else trace["flags_out"][b.body[-1]]
    state = {}
    for a in b.body:
        ins = insns[a]
        und = undefined_after(ins)
        defs = translit.flag_effect(ins)[1]
        for f in translit.ALLF:
            if f in und:
                state[f] = "undefined"
            elif f in defs:
                state[f] = "defined"
    b.flags = tuple(f for f in FLAG_ORDER if f in live and state.get(f) != "undefined")
    b.undefined = tuple(f for f in FLAG_ORDER if f in live and state.get(f) == "undefined")


# --- fragments
def helper_lines(helpers):
    out = []
    if "div32" in helpers:
        out.extend(translit.DIV32_HELPERS)
    if "idiv32" in helpers:
        out.extend(translit.IDIV32_HELPERS)
    if helpers & {"div", "idiv"}:
        out.extend(translit.DIV64_HELPERS)
    if "idiv" in helpers:
        out.extend(translit.IDIV_HELPERS)
    return out


def prelude(trace):
    return list(PRELUDE_LINES) + ['#pragma GCC diagnostic ignored "-Wunused-function"'] + helper_lines(trace["helpers"])


def is_rep(ins):
    return len(ins.mnemonic.split()) > 1


def expected_terminator(trace, b):
    ins, rec = trace["insns"][b.term], trace["recs"][b.term]
    if b.kind == "jmp":
        return f"goto L_{rec.target:08x};"
    cc = ins.mnemonic.split()[-1][1:]
    return f"if ({translit.COND[cc][0]}) goto L_{rec.target:08x};"


def fragment(trace, b, stmts=None):
    """The C for one block: loads, the production statements of its instructions, the dump. `stmts` (address ->
    statement list) replaces the production statements; only the mutant check passes it."""
    maxfp = trace["maxfp"]
    stmts = trace["stmts"] if stmts is None else stmts
    w = lambda off: f"M32(0x{IO + off:x}u)"            # noqa: E731
    out = [f"void CM_CDECL cm_fn_{b.va:08x}(void)", "{"]
    out.append("  u32 eax __attribute__((unused)) = %s, ecx __attribute__((unused)) = %s, "
               "edx __attribute__((unused)) = %s, ebx __attribute__((unused)) = %s," % (w(0), w(4), w(8), w(12)))
    out.append("      esp __attribute__((unused)) = %s, ebp __attribute__((unused)) = %s, "
               "esi __attribute__((unused)) = %s, edi __attribute__((unused)) = %s;" % (w(16), w(20), w(24), w(28)))
    out.append("  u32 cf __attribute__((unused)) = %s, zf __attribute__((unused)) = %s, "
               "sf __attribute__((unused)) = %s, of __attribute__((unused)) = %s;" % (w(32), w(36), w(40), w(44)))
    if maxfp:
        out.append("  u32 fsw __attribute__((unused)) = 0;")
        out.append("  long double " + ", ".join(f"fp{i} __attribute__((unused)) = 0.0L" for i in range(maxfp)) + ";")
        for i in range(b.d_in):
            out.append(f"  fp{i} = *(vf80 *)(u32)0x{IO + 0x600 + 16 * i:x}u;")
    for a in b.body:
        if is_rep(trace["insns"][a]):
            out.append(f"  {{ u32 rc = M32(0x{IO_REP:x}u); if (ecx > rc) ecx = rc; }}")    # harness: bound the count
        out.extend("  " + s for s in stmts[a])
    if b.kind in ("jcc", "jmp"):
        out.extend("  " + s for s in stmts[b.term])
    fpdump = " ".join(f"*(vf80 *)(u32)0x{IO + 0xA00 + 16 * i:x}u = fp{i};" for i in range(b.d_out))

    def dump(taken):
        return ("  { %s = eax; %s = ecx; %s = edx; %s = ebx; %s = esp; %s = ebp; %s = esi; %s = edi; "
                "%s = cf; %s = zf; %s = sf; %s = of; %s = %du; %s %s }" % (
                    w(0x400), w(0x404), w(0x408), w(0x40C), w(0x410), w(0x414), w(0x418), w(0x41C),
                    w(0x420), w(0x424), w(0x428), w(0x42C), w(0x434), taken, fpdump, ""))

    out.append(dump(0))
    out.append("  return;")
    if b.kind in ("jcc", "jmp"):
        target = trace["recs"][b.term].target
        out.append(f"L_{target:08x}: ;")
        out.append(dump(1))
        out.append("  return;")
    out.append("}")
    return "\n".join(out) + "\n"


# --- memory
def initial_page(seed, page):
    return random.Random(f"{seed}:{page:08x}").randbytes(PAGE)


class Pager:
    """Pages created on first touch with content derived from (seed, page address), identically on both sides."""

    def __init__(self, uc, seed, guards=()):
        self.uc, self.seed, self.pages = uc, seed, set()
        self.guards = {g & ~(PAGE - 1) for g in guards}
        self.watch, self.hit = False, None
        uc.hook_add(unicorn.UC_HOOK_MEM_READ_UNMAPPED | unicorn.UC_HOOK_MEM_WRITE_UNMAPPED, self.fault)

    def fault(self, uc, access, address, size, value, data):
        if any(page in self.guards for page in range(address & ~(PAGE - 1), ((address + max(size, 1) - 1) & ~(PAGE - 1)) + PAGE, PAGE)):
            return False                                 # a guard page stays unmapped: the access really faults
        if self.watch and self.hit is None and any(lo <= address + max(size, 1) - 1 and address < hi
                                                   for lo, hi in HARNESS_RANGES):
            self.hit = address
        for page in range(address & ~(PAGE - 1), ((address + max(size, 1) - 1) & ~(PAGE - 1)) + PAGE, PAGE):
            self.touch(page & 0xFFFFFFFF)
        return True

    def touch(self, page):
        if page in self.pages or page in self.guards:
            return
        try:
            self.uc.mem_map(page, PAGE, UC_PROT_ALL)
        except UcError:
            return                                   # a harness region or an earlier page
        self.uc.mem_write(page, initial_page(self.seed, page))
        self.pages.add(page)

    def final(self, page):
        return bytes(self.uc.mem_read(page, PAGE))


def _fresh(seed, guards=()):
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    uc.mem_map(VSTACK, VSTACK_SIZE)
    uc.mem_map(HOST, HOST_SIZE)
    return uc, Pager(uc, seed, guards)


def _load_state(uc, st):
    for r, v in st["regs"].items():
        uc.reg_write(UC_GPR[r], v)
    eflags = 0x202
    for f, bit in EFLAGS_BIT.items():
        if st["flags"][f]:
            eflags |= bit
    uc.reg_write(R.UC_X86_REG_EFLAGS, eflags)
    uc.mem_write(VSTACK, _stack_window(st))
    if st["fpcw"] is not None:
        uc.reg_write(R.UC_X86_REG_FPCW, st["fpcw"])


def _stack_window(st):
    """The whole virtual stack before the block runs: pseudo-random bytes derived from the state name, with the
    state's own words at ESP0. Both sides start from exactly this, so stores below esp are compared against content,
    not against zeros."""
    window = bytearray(random.Random(f"{st['name']}:vstack").randbytes(VSTACK_SIZE))
    base = ESP0 - VSTACK
    window[base:base + 4 * len(st["stack"])] = b"".join(struct.pack("<I", w) for w in st["stack"])
    return bytes(window)


def _vstack(uc):
    return bytes(uc.mem_read(VSTACK, VSTACK_SIZE))


def ext_from_double(value):
    bits = struct.unpack("<Q", struct.pack("<d", value))[0]
    sign, exp, frac = bits >> 63, (bits >> 52) & 0x7FF, bits & ((1 << 52) - 1)
    if exp == 0x7FF:
        return struct.pack("<QH", (1 << 63) | (frac << 11), 0x7FFF | (sign << 15))
    if exp == 0:
        if frac == 0:
            return struct.pack("<QH", 0, sign << 15)
        shift = 53 - frac.bit_length()
        return struct.pack("<QH", frac << (11 + shift), (sign << 15) | (1 - shift - 1023 + 16383))
    return struct.pack("<QH", (1 << 63) | (frac << 11), (sign << 15) | (exp - 1023 + 16383))


def random_fp(rng):
    if rng.random() < 0.45:
        mant, exp = rng.choice(EXT_SPECIAL)
        return struct.pack("<QH", mant, exp)
    return ext_from_double(rng.choice([0.0, -0.0, 1.0, -1.0, 0.5, 3.0, 1e300, 1e-300, 123456.789, -2.5,
                                       rng.uniform(-1e6, 1e6), float("inf"), float("nan")]))


def is_nan(raw):
    mant, exp = struct.unpack("<QH", raw)
    return (exp & 0x7FFF) == 0x7FFF and (mant << 1) & 0xFFFFFFFFFFFFFFFF != 0


def _reserved(v):
    return any(lo <= v < hi for lo, hi in RESERVED)


def draw_state(b, seed, index, states=STATES):
    """Deterministic state for (block, index). Indices below `states` are random states, the next
    len(BOUNDARY) are boundary states, the rest are the block's directed states (`b.directed`, see
    plan_directed). `states` is the requested random-state count, so the boundary set always follows it."""
    if index >= states + len(BOUNDARY):
        n = index - states - len(BOUNDARY)
        spec = b.directed[n]
        st = _random_state(b, seed, spec["base"], None)
        _apply_directed(st, spec)
        st["kind"] = "directed"
        st["spec_kind"] = spec["kind"]
        st["label"] = f"{st['name']}#dir{n}"
        st["directed"] = n
        return st
    st = _random_state(b, seed, index, index)
    st["label"] = st["name"]
    if index >= states:
        k = index - states
        st["kind"] = "boundary"
        for j, r in enumerate(("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp")):
            st["regs"][r] = BOUNDARY[(k + j) % len(BOUNDARY)]
        st["flags"]["c"] = k & 1
    return st


def _apply_directed(st, spec):
    if spec["kind"] == "reg":
        st["regs"][spec["reg"]] = spec["value"] & 0xFFFFFFFF
    elif spec["kind"] == "mem":
        st["pokes"].append((spec["addr"], (spec["value"] & ((1 << (8 * spec["size"])) - 1)).to_bytes(spec["size"], "little")))
    elif spec["kind"] == "alias":
        st["regs"][spec["b"]] = (st["regs"][spec["a"]] + spec["delta"]) & 0xFFFFFFFF
    elif spec["kind"] == "regword":
        st["pokes"].append((spec["addr"], struct.pack("<I", (st["regs"][spec["reg"]] + spec["delta"]) & 0xFFFFFFFF)))
    elif spec["kind"] in ("cond", "x87", "flags", "ea"):
        for r, (value, mask) in spec.get("regs", {}).items():
            st["regs"][r] = (st["regs"][r] & ~mask & 0xFFFFFFFF) | (value & mask)
        st["pokes"].extend(spec.get("pokes", ()))
        st["flags"].update(spec.get("flags", {}))
        st["guards"] = list(spec.get("guards", ()))
        for i, raw in spec.get("fps", {}).items():
            if i < len(st["fps"]):
                st["fps"][i] = raw
    elif spec["kind"] == "memalias":
        word = struct.unpack("<I", _initial_bytes(st, spec["a"], 4))[0]
        st["pokes"].append((spec["b"], struct.pack("<I", (word + spec["delta"]) & 0xFFFFFFFF)))


def _initial_bytes(st, addr, n):
    """The n bytes at addr before the block runs: the virtual stack words, zeros elsewhere in it, or the demand page."""
    out = bytearray()
    window = None
    for a in range(addr, addr + n):
        if VSTACK <= a < VSTACK + VSTACK_SIZE:
            window = window or _stack_window(st)
            out.append(window[a - VSTACK])
        else:
            out.append(initial_page(st["name"], a & ~(PAGE - 1))[a & (PAGE - 1)])
    return bytes(out)


def _random_state(b, seed, key, index):
    """A random state named by `key`; `index` (None for directed bases) decides the unbounded rep states."""
    name = f"{seed}:{b.va:08x}:{key}"
    rng = random.Random(name)
    regs = {}
    for r in GPR7:
        roll = rng.random()
        if roll < 0.35:
            v = rng.choice(EDGE)
        elif roll < 0.55:
            v = (ESP0 + 4 * rng.randint(-16, 24)) & 0xFFFFFFFF      # points into the virtual stack
        else:
            v = rng.getrandbits(32)
            while _reserved(v):
                v = rng.getrandbits(32)
        regs[r] = v
    flags = {f: rng.getrandbits(1) for f in FLAG_ORDER}
    exact = b.rep_exact is not None
    unbounded = bool(b.rep and not exact and index is not None and index % UNBOUNDED_EVERY == UNBOUNDED_EVERY - 1)
    rep_bound = None if unbounded or not b.rep or exact else rng.randrange(0, REP_BOUND + 1)
    stack = [rng.getrandbits(32) for _ in range(STACK_WORDS)]
    return {"name": name, "kind": "random", "regs": regs, "flags": flags, "stack": stack, "unbounded": unbounded,
            "rep_bound": rep_bound, "pokes": [], "guards": [],
            "fps": [random_fp(rng) for _ in range(b.d_in)],
            "fpcw": rng.choice(FPCW) if b.x87 else None}


def _apply_pokes(uc, pager, st):
    """Write the directed values into memory on this side; the pages are created first, exactly as a first touch."""
    for addr, raw in st["pokes"]:
        for page in range(addr & ~(PAGE - 1), ((addr + len(raw) - 1) & ~(PAGE - 1)) + PAGE, PAGE):
            if not VSTACK <= page < VSTACK + VSTACK_SIZE:
                pager.touch(page & 0xFFFFFFFF)
        try:
            uc.mem_write(addr, raw)
        except UcError:
            pass                                       # an address no page can be made for: the same on both sides


def block_constants(trace, b):
    """Distinct constants the block's instructions carry (immediates and displacements), in order of appearance."""
    out = []
    for a in b.compared:
        if a == b.term and b.kind in ("jcc", "jmp"):
            continue                                   # a branch target is code, not a value the block computes with
        for op in trace["insns"][a].operands:
            if op.type == X.X86_OP_IMM:
                v = op.imm & 0xFFFFFFFF
            elif op.type == X.X86_OP_MEM and op.mem.disp:
                v = op.mem.disp & 0xFFFFFFFF
            else:
                continue
            if v not in out:
                out.append(v)
    return out[:DIRECTED_CONSTANTS]


def _block_registers(trace, b):
    """(registers the block's instructions name, registers used as memory bases or indexes), esp excluded."""
    named, pointers = [], []
    for a in b.compared:
        ins = trace["insns"][a]
        for op in ins.operands:
            if op.type == X.X86_OP_REG:
                name = FIELDS[ins.reg_name(op.reg)][0] if ins.reg_name(op.reg) in FIELDS else ins.reg_name(op.reg)
                if name in GPR7 and name not in named:
                    named.append(name)
            elif op.type == X.X86_OP_MEM:
                for r in (op.mem.base, op.mem.index):
                    if r:
                        name = ins.reg_name(r)
                        if name in GPR7:
                            if name not in named:
                                named.append(name)
                            if name not in pointers:
                                pointers.append(name)
    return named, pointers


def _read_addresses(machine, b, st):
    """Memory the original block reads in this state: [(address, size)], for sizes the poke can seed."""
    reads = []
    run_original(machine, b, st, reads=reads)
    out = []
    for addr, size in reads:
        if size in (1, 2, 4) and (addr, size) not in out:
            out.append((addr, size))
    return out


def _pointer_candidates(machine, b, seed):
    """Memory words the original block reads in the first base state: the values a block loads into registers
    before using them as pointers are among them."""
    out = []
    for addr, size in _read_addresses(machine, b, _random_state(b, seed, "d0", None)):
        if addr + size > 1 << 32 or any(lo <= addr + size - 1 and addr < hi for lo, hi in HARNESS_RANGES) or (
                machine["lo"] <= addr + size - 1 and addr < machine["hi"]):
            continue
        out.append({"addr": addr, "size": size})
    return out[:DIRECTED_SLOTS]


def _neighbours(c):
    """The constant, one either side, and its bit neighbours: low bit flipped, shifted down, shifted up, complemented."""
    out = []
    for label, v in (("-1", c - 1), ("0", c), ("+1", c + 1), ("^1", c ^ 1), (">>1", c >> 1), ("<<1", c << 1), ("~", ~c)):
        v &= 0xFFFFFFFF
        if v not in [x[1] for x in out]:
            out.append((label, v))
    return out


def plan_directed(machine, trace, b, seed):
    """Fill `b.directed`: states seeded with the block's own constants (each one either side and with its bit
    neighbours) in each register the block names and in each memory word the original block reads, states that make
    pairs of pointer registers equal (or four bytes apart), and, for a jcc, the condition-directed states of
    plan_conditions."""
    b.directed = []
    consts = block_constants(trace, b)
    named, pointers = _block_registers(trace, b)
    specs = []
    slots = []
    for r in named[:DIRECTED_SLOTS]:
        slots.append({"base": "d0", "kind": "reg", "reg": r})
    seen = set()
    for key in ("d0", "d1"):
        st = _random_state(b, seed, key, None)
        for addr, size in _read_addresses(machine, b, st)[:DIRECTED_SLOTS]:
            if addr + size > 1 << 32 or any(lo <= addr + size - 1 and addr < hi for lo, hi in HARNESS_RANGES) or (
                    machine["lo"] <= addr + size - 1 and addr < machine["hi"]):
                continue
            if (addr, size) in seen:
                continue
            seen.add((addr, size))
            slots.append({"base": key, "kind": "mem", "addr": addr, "size": size})
    if consts and slots:
        pairs = [(c, label, v) for c in consts for label, v in _neighbours(c)
                 if not machine["lo"] - 8 <= v < machine["hi"] + 8]   # a value inside the function's own bytes is a code address
        per = max(1, DIRECTED_CAP // len(pairs))
        for k, (c, label, v) in enumerate(pairs):
            for t in range(min(per, len(slots))):
                specs.append({**slots[(k + t) % len(slots)], "value": v, "const": c, "delta": label})
    words = [x for x in _pointer_candidates(machine, b, seed) if x["size"] == 4]
    if len(specs) > DIRECTED_CAP:
        step = len(specs) / DIRECTED_CAP
        specs = [specs[int(i * step)] for i in range(DIRECTED_CAP)]
    if 0 not in consts:                               # zero in every named register and read word: sign and zero idioms (cdq, test) have no constant of their own
        specs += [{**slot, "value": 0, "const": 0, "delta": "zero"} for slot in slots]
    for c in consts:                                  # a byte constant in every byte lane: two like characters in one register
        if 0 < c <= 0xFF:
            for slot in slots:
                if slot["kind"] == "reg":
                    for label, v in (("rep16", c * 0x0101), ("rep32", c * 0x01010101)):
                        specs.append({**slot, "value": v, "const": c, "delta": label})
    regs = pointers + [r for r in named if r not in pointers]
    pairs = [(x, y) for i, x in enumerate(regs) for y in regs[i + 1:]][:ALIAS_PAIRS]
    for x, y in pairs:
        for delta in ((0, 1, -1, 4) if x in pointers and y in pointers else (0, 1, -1)):
            specs.append({"base": "d0", "kind": "alias", "a": x, "b": y, "delta": delta})
    wpairs = [(x, y) for i, x in enumerate(words) for y in words[i + 1:]][:ALIAS_PAIRS]
    for x, y in wpairs:
        for delta in (0, 1, -1, 4):
            specs.append({"base": "d0", "kind": "memalias", "a": x["addr"], "b": y["addr"], "delta": delta})
    rpairs = [(r, w) for r in named for w in words][:ALIAS_PAIRS]
    for r, w in rpairs:
        for delta in (0, 1, -1):
            specs.append({"base": "d0", "kind": "regword", "reg": r, "addr": w["addr"], "delta": delta})
    snaps = _snapshot(machine, b, _random_state(b, seed, "d0", None))
    specs += plan_conditions(machine, trace, b, seed, slots, snaps)
    specs += plan_ea_alias(machine, trace, b, snaps)
    specs += plan_page_edge(machine, trace, b, snaps)
    b.directed = specs
    return specs


# --- condition-directed states
X87_COMPARES = ("fcom", "fcomp", "fcompp", "fucom", "fucomp", "fucompp", "ficom", "ficomp", "fcomi", "fcomip",
                "fucomi", "fucomip", "ftst")
FLAG_TEST = {"c": "CF", "z": "ZF", "s": "SF", "o": "OF"}
ALU_TWO = ("cmp", "test", "sub", "sbb", "add", "adc", "and", "or", "xor")
ALU_ONE = ("inc", "dec", "neg", "not")
SHIFTS = ("shl", "sal", "shr", "sar", "rol", "ror")


def _build_fields():
    out = {}
    for full, low, high, word in (("eax", "al", "ah", "ax"), ("ecx", "cl", "ch", "cx"), ("edx", "dl", "dh", "dx"),
                                  ("ebx", "bl", "bh", "bx")):
        out.update({full: (full, 0, 32), word: (full, 0, 16), low: (full, 0, 8), high: (full, 8, 8)})
    for full, word in (("esi", "si"), ("edi", "di"), ("ebp", "bp")):
        out.update({full: (full, 0, 32), word: (full, 0, 16)})
    out["esp"] = ("esp", 0, 32)
    return out


FIELDS = _build_fields()


class Unsolved(Exception):
    """A placement that cannot be made; the message is the class of reason."""


def _defines(ins, f):
    mask = getattr(X, f"X86_EFLAGS_MODIFY_{FLAG_TEST[f]}") | getattr(X, f"X86_EFLAGS_SET_{FLAG_TEST[f]}") | getattr(
        X, f"X86_EFLAGS_RESET_{FLAG_TEST[f]}")
    return bool(ins.eflags & mask)


def jcc_reads(trace, b):
    cc = trace["insns"][b.term].mnemonic.split()[-1][1:]
    return set(translit.COND[cc][1])


CC_TABLE = {
    "o": (("o",), lambda c, z, s, o: bool(o)), "no": (("o",), lambda c, z, s, o: not o),
    "b": (("c",), lambda c, z, s, o: bool(c)), "ae": (("c",), lambda c, z, s, o: not c),
    "e": (("z",), lambda c, z, s, o: bool(z)), "ne": (("z",), lambda c, z, s, o: not z),
    "be": (("c", "z"), lambda c, z, s, o: bool(c or z)), "a": (("c", "z"), lambda c, z, s, o: not (c or z)),
    "s": (("s",), lambda c, z, s, o: bool(s)), "ns": (("s",), lambda c, z, s, o: not s),
    "l": (("s", "o"), lambda c, z, s, o: s != o), "ge": (("s", "o"), lambda c, z, s, o: s == o),
    "le": (("z", "s", "o"), lambda c, z, s, o: bool(z or s != o)),
    "g": (("z", "s", "o"), lambda c, z, s, o: not z and s == o),
}
CC_ALIAS = {"c": "b", "nae": "b", "nb": "ae", "nc": "ae", "z": "e", "nz": "ne", "na": "be", "nbe": "a", "nge": "l",
            "nl": "ge", "ng": "le", "nle": "g"}
ALL_TUPLES = [(c, z, s, o) for c in (0, 1) for z in (0, 1) for s in (0, 1) for o in (0, 1)]


def cc_of(mnemonic):
    """The condition code (a key of CC_TABLE) a jcc, setcc or cmovcc mnemonic tests, or None (parity is not modelled)."""
    base = mnemonic.split()[-1]
    for prefix in ("cmov", "set", "j"):
        if base.startswith(prefix):
            cc = CC_ALIAS.get(base[len(prefix):], base[len(prefix):])
            return cc if cc in CC_TABLE else None
    return None


def condition_sites(trace, b):
    """[{pos, va, cc}] for every instruction of the block that tests a condition code: setcc and cmovcc in the body
    (pos is their index in b.body) and the terminating jcc (pos is len(b.body))."""
    insns = trace["insns"]
    out = []
    for k, a in enumerate(b.body):
        cc = cc_of(insns[a].mnemonic) if insns[a].mnemonic.split()[-1].startswith(("set", "cmov")) else None
        if cc:
            out.append({"pos": k, "va": a, "cc": cc})
    if b.kind == "jcc":
        cc = cc_of(insns[b.term].mnemonic)
        if cc:
            out.append({"pos": len(b.body), "va": b.term, "cc": cc})
    return out


def feeder_of(trace, b, reads, pos=None):
    """(position in b.body, instruction) of the last instruction before `pos` (default: the end of the body) that
    defines a flag the condition reads, plus the flags no such instruction defines (they come in from the predecessor)."""
    insns = trace["insns"]
    found = None
    defined = set()
    for k in range((len(b.body) if pos is None else pos) - 1, -1, -1):
        ins = insns[b.body[k]]
        mine = {f for f in reads if _defines(ins, f)}
        if mine and found is None:
            found = (k, ins)
        defined |= mine
    return found, reads - defined


def _written_gprs(ins):
    try:
        _, written = ins.regs_access()
    except capstone.CsError:
        return set()
    return {FIELDS[ins.reg_name(r)][0] for r in written if ins.reg_name(r) in FIELDS}


def _mem_ea(ins, op, regs):
    m = op.mem
    if m.segment and m.segment != X.X86_REG_FS:
        return None                                   # the fs base is 0 in both harnesses, so fs:[x] is linear x
    total = m.disp
    for r, scale in ((m.base, 1), (m.index, m.scale)):
        if r:
            name = ins.reg_name(r)
            if name not in regs:
                return None
            total += regs[name] * scale
    return total & 0xFFFFFFFF


def _snapshot(machine, b, st):
    """{address: {"regs": registers before the instruction, "mem": {operand index: (effective address, size, value)}}}
    for every instruction of the block, from one run of the original in state `st`."""
    snaps = {}
    run_original(machine, b, st, snaps=snaps)
    return snaps


def _pokeable(machine, addr, size):
    return (addr is not None and addr + size <= 1 << 32 and
            not any(lo <= addr + size - 1 and addr < hi for lo, hi in HARNESS_RANGES) and
            not (machine["lo"] <= addr + size - 1 and addr < machine["hi"]))


def _operand(ins, n, snaps, machine):
    """(kind, location, width in bits, value or None) of operand n: ("reg", (name, shift, width)), ("mem", (ea, size))
    or ("imm", None)."""
    op = ins.operands[n]
    snap = snaps.get(ins.address)
    if op.type == X.X86_OP_REG and ins.reg_name(op.reg) in FIELDS:
        loc = FIELDS[ins.reg_name(op.reg)]
        value = None
        if snap:
            value = (snap["regs"][loc[0]] >> loc[1]) & ((1 << loc[2]) - 1)
        return "reg", loc, loc[2], value
    if op.type == X.X86_OP_MEM and snap and n in snap["mem"]:
        ea, size, value = snap["mem"][n]
        return "mem", (ea, size), 8 * size, value
    if op.type == X.X86_OP_IMM:
        return "imm", None, 8 * op.size, op.imm & ((1 << 8 * op.size) - 1)
    return None, None, 0, None


def _candidates(width, other):
    """Values for one operand of a comparison or flag-setting instruction: equal to the other operand, one either
    side, its negation and complement, and the signed and unsigned edges of the width."""
    mask = (1 << width) - 1
    half = 1 << (width - 1)
    vals = []
    if other is not None:
        o = other & mask
        vals += [o, (o - 1) & mask, (o + 1) & mask, (-o) & mask, (-o - 1) & mask, (-o + 1) & mask, (~o) & mask]
    vals += [0, 1, mask, half - 1, half, 2, mask - 1]
    vals += [half - 8, half - 4, half - 2, mask - 7, mask - 3]                      # edges that wrap a few bytes away
    vals += [1 << (8 * k) for k in range(1, width // 8)]                            # one byte lane set
    vals += [mask & ~((1 << (8 * k)) - 1) for k in range(1, width // 8)]            # every lane above k set
    out = []
    for v in vals:
        if v not in out:
            out.append(v)
    return out


def _snap_field(snaps, addr, field):
    name, shift, width = field
    return (snaps[addr]["regs"][name] >> shift) & ((1 << width) - 1)


def _put_reg(plan, name, shift, width, value):
    cur_value, cur_mask = plan["regs"].get(name, (0, 0))
    mask = ((1 << width) - 1) << shift
    plan["regs"][name] = ((cur_value & ~mask) | ((value << shift) & mask), cur_mask | mask)


def _poke(plan, machine, ea, size, value, why):
    if not _pokeable(machine, ea, size):
        raise Unsolved("address outside the pokeable range")
    plan["pokes"].append((ea, (value & ((1 << 8 * size) - 1)).to_bytes(size, "little")))


def _solve(trace, machine, b, snaps, field, value, j, plan):
    """Make bits `field` of a register equal `value` just before body[j] runs, by working backwards through the
    instructions that define it; the last step either pokes a loaded memory word or sets the register at entry."""
    name, shift, width = field
    if name == "esp":
        raise Unsolved("address depends on esp (fixed at ESP0 in every state)")
    value &= (1 << width) - 1
    insns = trace["insns"]
    for k in range(j - 1, -1, -1):
        ins = insns[b.body[k]]
        if name in _written_gprs(ins):
            return _through(trace, machine, b, snaps, ins, k, field, value, plan)
    _put_reg(plan, name, shift, width, value)


def _through(trace, machine, b, snaps, ins, k, field, value, plan):
    name, shift, width = field
    m = ins.mnemonic.split()[-1]
    ops = ins.operands
    if not ops or ops[0].type != X.X86_OP_REG or ins.reg_name(ops[0].reg) not in FIELDS:
        raise Unsolved(f"definer {m}")
    if m == "pop":
        if field[2] != 32:
            raise Unsolved("definer pop (partial)")
        return _poke(plan, machine, snaps[ins.address]["regs"]["esp"], 4, value, "pop")
    dname, dshift, dwidth = FIELDS[ins.reg_name(ops[0].reg)]
    if dname == name and shift <= dshift and dshift + dwidth <= shift + width and (dshift, dwidth) != (shift, width):
        part = (value >> (dshift - shift)) & ((1 << dwidth) - 1)
        _through(trace, machine, b, snaps, ins, k, (name, dshift, dwidth), part, plan)
        if dshift > shift:
            _solve(trace, machine, b, snaps, (name, shift, dshift - shift), value & ((1 << (dshift - shift)) - 1), k, plan)
        top = dshift + dwidth
        if top < shift + width:
            _solve(trace, machine, b, snaps, (name, top, shift + width - top), value >> (top - shift), k, plan)
        return
    if dname != name or not (dshift <= shift and shift + width <= dshift + dwidth):
        raise Unsolved("partial register overwrite")
    d = value << (shift - dshift)
    dmask = (1 << dwidth) - 1
    dfield = (dname, dshift, dwidth)
    if m in ("mov", "movzx", "movsx"):
        src = ops[1]
        if src.type == X.X86_OP_IMM:
            raise Unsolved("operand is a constant")
        swidth = 8 * src.size
        if m == "movzx" and d >> swidth:
            raise Unsolved("operand range limited by the load width")
        if m == "movsx":
            low = d & ((1 << swidth) - 1)
            ext = low - (1 << swidth) if low >> (swidth - 1) else low
            if (ext & dmask) != d:
                raise Unsolved("operand range limited by the load width")
            d = low
        if src.type == X.X86_OP_REG and ins.reg_name(src.reg) in FIELDS:
            return _solve(trace, machine, b, snaps, FIELDS[ins.reg_name(src.reg)], d, k, plan)
        if src.type == X.X86_OP_MEM:
            snap = snaps.get(ins.address)
            if not snap or 1 not in snap["mem"]:
                raise Unsolved("memory operand without an effective address")
            return _load_source(trace, machine, b, snaps, k, snap["mem"][1][0], src.size, d, plan)
        raise Unsolved(f"definer {m}")
    if m == "lea":
        mem = ops[1].mem
        if dwidth != 32 or mem.segment:
            raise Unsolved("definer lea")
        snap = snaps.get(ins.address)
        disp = mem.disp
        if mem.base and not mem.index:
            return _solve(trace, machine, b, snaps, FIELDS[ins.reg_name(mem.base)], d - disp, k, plan)
        if mem.index and not mem.base and mem.scale == 1:
            return _solve(trace, machine, b, snaps, FIELDS[ins.reg_name(mem.index)], d - disp, k, plan)
        if mem.base and mem.index and snap:
            other = snap["regs"][FIELDS[ins.reg_name(mem.index)][0]] * mem.scale
            return _solve(trace, machine, b, snaps, FIELDS[ins.reg_name(mem.base)], d - disp - other, k, plan)
        raise Unsolved("definer lea")
    if m in ("add", "sub", "xor", "and", "or"):
        src = ops[1]
        if src.type == X.X86_OP_REG and m in ("xor", "sub") and src.reg == ops[0].reg:
            raise Unsolved("operand is a constant")
        if src.type == X.X86_OP_IMM:
            v = src.imm & dmask
        elif src.type == X.X86_OP_REG and ins.reg_name(src.reg) in FIELDS and snaps.get(ins.address):
            v = _snap_field(snaps, ins.address, FIELDS[ins.reg_name(src.reg)])
        else:
            raise Unsolved(f"definer {m} with a memory operand")
        if m == "add":
            d = d - v
        elif m == "sub":
            d = d + v
        elif m == "xor":
            d = d ^ v
        elif m == "and":
            if d & ~v & dmask:
                raise Unsolved("operand range limited by an and mask")
        elif (d & v) != v:
            raise Unsolved("operand range limited by an or mask")
        return _solve(trace, machine, b, snaps, dfield, d & dmask, k, plan)
    if m.startswith("set") and dwidth == 8:
        if d > 1:
            raise Unsolved("operand range limited by setcc (0 or 1)")
        raise Unsolved(f"definer {m}")
    if m in ("inc", "dec", "neg", "not"):
        d = {"inc": d - 1, "dec": d + 1, "neg": -d, "not": ~d}[m]
        return _solve(trace, machine, b, snaps, dfield, d & dmask, k, plan)
    if m in ("shl", "shr") and len(ops) > 1 and ops[1].type == X.X86_OP_IMM:
        c = ops[1].imm & 31
        if m == "shl":
            if d & ((1 << c) - 1):
                raise Unsolved("operand range limited by a shift")
            d >>= c
        else:
            if d >> max(dwidth - c, 0):
                raise Unsolved("operand range limited by a shift")
            d <<= c
        return _solve(trace, machine, b, snaps, dfield, d & dmask, k, plan)
    raise Unsolved(f"definer {m}")


def _load_source(trace, machine, b, snaps, k, ea, size, value, plan):
    """Make the load at body[k] (address ea, size bytes) return `value`: through the nearest earlier store to the
    same address (its source register or constant), otherwise by poking the memory word."""
    insns = trace["insns"]
    for k2 in range(k - 1, -1, -1):
        ins = insns[b.body[k2]]
        snap = snaps.get(ins.address)
        if snap is None:
            continue
        stores = []
        m = ins.mnemonic.split()[-1]
        for n, (sea, ssize, _) in snap["mem"].items():
            if ins.operands[n].access & capstone.CS_AC_WRITE:
                stores.append((sea, ssize, ins.operands[1 - n] if m == "mov" and len(ins.operands) == 2 else None))
        if m == "push" and not any(op.type == X.X86_OP_MEM for op in ins.operands):
            stores.append(((snap["regs"]["esp"] - 4) & 0xFFFFFFFF, 4, ins.operands[0]))
        for sea, ssize, src in stores:
            if sea + ssize <= ea or ea + size <= sea:
                continue
            if sea != ea or ssize > size or src is None:
                raise Unsolved("store and load overlap in a way that is not modelled")
            if src.type == X.X86_OP_IMM:
                raise Unsolved("operand is a constant")
            if src.type != X.X86_OP_REG or ins.reg_name(src.reg) not in FIELDS:
                raise Unsolved("store source is not a register")
            if size > ssize:
                _poke(plan, machine, ea + ssize, size - ssize, value >> (8 * ssize), "load")
            return _solve(trace, machine, b, snaps, FIELDS[ins.reg_name(src.reg)], value & ((1 << 8 * ssize) - 1), k2, plan)
    return _poke(plan, machine, ea, size, value, "load")


def _place(trace, machine, b, snaps, kind, loc, value, j):
    """The registers and memory words that make operand (kind, loc), read by body[j], equal `value`."""
    plan = {"regs": {}, "pokes": []}
    if kind == "mem":
        _poke(plan, machine, loc[0], loc[1], value, "operand")
    elif kind == "reg":
        _solve(trace, machine, b, snaps, loc, value, j, plan)
    else:
        raise Unsolved("operand is a constant")
    return plan


def _merge(a, b):
    """Both placements at once; where they touch the same register bits or memory the second wins."""
    regs = dict(a["regs"])
    for name, (value, mask) in b["regs"].items():
        old_value, old_mask = regs.get(name, (0, 0))
        regs[name] = ((old_value & ~mask) | (value & mask), old_mask | mask)
    return {"regs": regs, "pokes": list(a["pokes"]) + list(b["pokes"])}


def _spec(plan, label, **extra):
    return {"base": "d0", "kind": "cond", "regs": dict(plan["regs"]), "pokes": list(plan["pokes"]), "label": label, **extra}


def _x87_compare(trace, b):
    for k, a in enumerate(b.body):
        ins = trace["insns"][a]
        if ins.mnemonic.split()[-1] in X87_COMPARES:
            return k, ins
    return None


def x87_drives_flags(b, found):
    return b.fnstsw or found[1].mnemonic.split()[-1].startswith(("fcomi", "fucomi"))


def _encode(kind, size, value):
    """value is a float (or None for NaN); kind "int" for the fi* instructions."""
    if kind == "int":
        return int(0 if value is None else value).to_bytes(size, "little", signed=True)
    if value is None:
        value = float("nan")
    if size == 4:
        return struct.pack("<f", value)
    if size == 8:
        return struct.pack("<d", value)
    return ext_from_double(value)


X87_PAIRS = (("equal", 1.0, 1.0), ("less", 1.0, 2.0), ("greater", 2.0, 1.0), ("unordered a", None, 1.0),
             ("unordered b", 1.0, None), ("equal zero", 0.0, -0.0), ("less negative", -2.0, -1.0))


def x87_specs(trace, machine, b, snaps, notes):
    """Operand pairs for a block that compares on the x87 stack: equal, less, greater, unordered either way. The
    two operands are the first two of: memory operands the x87 instructions read, then the entry stack top-first."""
    found = _x87_compare(trace, b)
    if found is None or not x87_drives_flags(b, found):
        return []
    sources = []
    for a in b.body[:found[0] + 1]:
        ins = trace["insns"][a]
        base = ins.mnemonic.split()[-1]
        if not base.startswith("f"):
            continue
        for n, op in enumerate(ins.operands):
            snap = snaps.get(a)
            if op.type == X.X86_OP_MEM and snap and n in snap["mem"] and not base.startswith(("fst", "fist", "fnst", "fldcw", "fnstcw")):
                ea = snap["mem"][n][0]
                if _pokeable(machine, ea, op.size):
                    sources.append(("mem", ea, op.size, "int" if base.startswith("fi") else "float"))
    for k in range(min(b.d_in, 2)):
        sources.append(("entry", b.d_in - 1 - k))
    if len(sources) < 2:
        notes.add("x87 operands are computed inside the block")
        return []
    specs = []
    for label, va_, vb_ in X87_PAIRS:
        plan = {"regs": {}, "pokes": []}
        fps = {}
        for src, value in zip(sources[:2], (va_, vb_)):
            if src[0] == "mem":
                plan["pokes"].append((src[1], _encode(src[3], src[2], value)))
            else:
                fps[src[1]] = _encode("float", 10, value)
        specs.append({**_spec(plan, f"x87 {label}"), "kind": "x87", "fps": fps})
    return specs


def ext_to_float(raw):
    """A 10-byte x87 extended value as a Python float (inf and nan kept; magnitudes beyond double saturate)."""
    mant, exp = struct.unpack("<QH", raw)
    sign = -1.0 if exp >> 15 else 1.0
    e = exp & 0x7FFF
    if e == 0x7FFF:
        return sign * float("inf") if (mant << 1) & 0xFFFFFFFFFFFFFFFF == 0 else float("nan")
    try:
        return sign * math.ldexp(mant, e - 16383 - 63)
    except OverflowError:
        return sign * float("inf")


def _step(value, size, direction):
    """The float one representable step from `value` in a 4- or 8-byte format (direction +1 or -1)."""
    if math.isnan(value) or math.isinf(value):
        return value
    if size == 8:
        return math.nextafter(value, math.inf if direction > 0 else -math.inf)
    bits = struct.unpack("<I", struct.pack("<f", value))[0]
    if value == 0.0:
        return struct.unpack("<f", struct.pack("<I", 1 | (0x80000000 if direction < 0 else 0)))[0]
    bits += direction if (bits >> 31) == 0 else -direction
    return struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]


def x87_learned_specs(machine, trace, b, seed, snaps, notes):
    """States that make the x87 compare's memory operand equal, one step either side of, and unordered with the value
    the stack top will hold at that instruction: the block prefix is run in the original to learn it (a value computed
    inside the block cannot be placed by solving), and the operand is poked until the learned value stops changing."""
    found = _x87_compare(trace, b)
    if found is None:
        return []
    k, ins = found
    depth = trace["fpu_before"].get(ins.address, 0)
    snap = snaps.get(ins.address)
    mem = [n for n, op in enumerate(ins.operands) if op.type == X.X86_OP_MEM]
    if not depth or not snap or not mem or mem[0] not in snap["mem"]:
        return []
    n = mem[0]
    ea, size = snap["mem"][n][0], ins.operands[n].size
    kind = "int" if ins.mnemonic.split()[-1].startswith("fi") else "float"
    if not _pokeable(machine, ea, size):
        return []
    base = _random_state(b, seed, "d0", None)

    def top_with(operand):
        st = copy.deepcopy(base)
        st["pokes"] = list(st["pokes"]) + [(ea, operand)]
        res = run_original(machine, b, st, until=(ins.address, depth))
        return ext_to_float(res["fp_at"][0]) if res.get("fp_at") else None

    def fit(v):
        if kind == "int":
            return _encode("int", size, 0 if v is None or math.isnan(v) or math.isinf(v) else round(v))
        try:
            return _encode("float", size, v)
        except (OverflowError, struct.error):
            return _encode("float", size, math.inf if v > 0 else -math.inf)

    operand = fit(0.0)
    top = None
    for _ in range(3):
        top = top_with(operand)
        if top is None:
            return []
        fitted = fit(top)
        if fitted == operand:
            break
        operand = fitted
    value = struct.unpack("<f" if size == 4 else "<d", operand)[0] if kind == "float" and size in (4, 8) else (
        int.from_bytes(operand, "little", signed=True) if kind == "int" else top)
    out = []
    steps = [("equal", value)]
    if kind == "float" and size in (4, 8):
        steps += [("one step above", _step(value, size, 1)), ("one step below", _step(value, size, -1)),
                  ("unordered", float("nan")), ("infinite", math.inf), ("negative infinite", -math.inf)]
    elif kind == "int":
        steps += [("one above", value + 1), ("one below", value - 1)]
    else:
        steps += [("unordered", float("nan"))]
    for label, v in steps:
        plan = {"regs": {}, "pokes": [(ea, fit(v) if not (isinstance(v, float) and math.isnan(v)) else _encode(kind, size, None))]}
        out.append({**_spec(plan, f"x87 learned {label}"), "kind": "x87", "fps": {}})
    return out


def _probe_affine(machine, trace, b, seed, feeder, loc, values, inputs, words=()):
    """Placements for register operand `loc` of `feeder` when the block computes it from an input register by a chain
    the solver has no inverse for: if the operand is an affine function a*x + c (mod 2^width) of that register, found
    from probe runs of the original and checked at a far point, solve a*x = target and verify by running it."""
    name, shift, width = loc
    mask = (1 << width) - 1
    base = _random_state(b, seed, "d0", None)

    def f(st):
        snaps = {}
        run_original(machine, b, st, snaps=snaps)
        snap = snaps.get(feeder.address)
        return None if snap is None else (snap["regs"][name] >> shift) & mask

    def with_input(r, x):
        st = copy.deepcopy(base)
        if isinstance(r, str):
            st["regs"][r] = x & 0xFFFFFFFF
        else:
            st["pokes"] = list(st["pokes"]) + [(r, struct.pack("<I", x & 0xFFFFFFFF))]
        return st

    def plan_for(r, x):
        if isinstance(r, str):
            return {"regs": {r: (x & 0xFFFFFFFF, 0xFFFFFFFF)}, "pokes": []}
        return {"regs": {}, "pokes": [(r, struct.pack("<I", x & 0xFFFFFFFF))]}

    out = []
    f0 = f(base)
    if f0 is None:
        return out
    for r in list(inputs) + [w for w in words if _pokeable(machine, w, 4)]:
        x0 = base["regs"][r] if isinstance(r, str) else struct.unpack("<I", _initial_bytes(base, r, 4))[0]
        with_reg = lambda reg, x: with_input(reg, x)   # noqa: E731
        f1, f2, far = f(with_reg(r, x0 + 1)), f(with_reg(r, x0 + 2)), f(with_reg(r, x0 + 0x10001))
        if None in (f1, f2, far):
            continue
        a = (f1 - f0) & mask
        if a == 0 or (f2 - f1) & mask != a or (far - f0) & mask != (a * 0x10001) & mask:
            continue
        g = a & -a
        for value in values:
            need = (value - f0 + a * x0) & mask
            if need % g:
                continue
            bits = width - g.bit_length() + 1
            inv = pow((a // g) % (1 << bits), -1, 1 << bits) if bits > 0 else 0
            x = ((need // g) * inv) % (1 << bits) if bits > 0 else 0
            x = (x0 & ~((1 << bits) - 1) & 0xFFFFFFFF) | x if bits < 32 else x
            if f(with_reg(r, x)) == value:
                out.append((value, plan_for(r, x)))
    return out


def plan_conditions(machine, trace, b, seed, slots, snaps):
    """Directed states that drive every condition a block tests (its terminating jcc and any setcc or cmovcc) both
    ways: operand values for the flag-setting instruction (equal, one either side, edges), placed in registers, in
    memory at the effective address the state computes, back through the block's own mov/lea/add/sub/and/movzx chain
    or by probing an affine chain; the incoming flags both ways when the flags come from a predecessor; operand pairs
    and learned equal/unordered operands for an x87 compare. Records why a placement failed in `b.notes`."""
    notes = set()
    b.notes = notes
    specs = []
    for site in condition_sites(trace, b):
        specs += _plan_site(machine, trace, b, seed, slots, snaps, site, notes)
    return specs


def _plan_site(machine, trace, b, seed, slots, snaps, site, notes):
    cc = site["cc"]
    reads = set(CC_TABLE[cc][0])
    pos = site["pos"]
    found, outside = feeder_of(trace, b, reads, pos)
    specs = []
    if outside:
        names = sorted(outside, key=FLAG_ORDER.index)
        for combo in range(1 << len(names)):
            specs.append({"base": "d0", "kind": "flags", "label": "incoming flags",
                          "flags": {f: (combo >> n) & 1 for n, f in enumerate(names)}})
    compare = _x87_compare(trace, b)
    if pos == len(b.body) and compare is not None and x87_drives_flags(b, compare):
        return specs + x87_specs(trace, machine, b, snaps, notes) + x87_learned_specs(machine, trace, b, seed, snaps, notes)
    if found is None:
        if not outside:
            notes.add("no flag setter")
        return specs
    k, feeder = found
    m = feeder.mnemonic.split()[-1]
    if m not in ALU_TWO + ALU_ONE + SHIFTS or not feeder.operands:
        notes.add(f"feeder {m} is not modelled")
        return specs
    n_ops = 2 if (m in ALU_TWO or m in SHIFTS) and len(feeder.operands) >= 2 else 1
    ops = [_operand(feeder, n, snaps, machine) for n in range(min(n_ops, len(feeder.operands)))]
    if m in ALU_TWO and ops[0][0] == "reg" and ops[1][0] == "reg" and ops[0][1] == ops[1][1] and m in ("cmp", "sub", "xor", "sbb"):
        notes.add("operands identical")
    placed = 0
    failed = []
    cond = []
    for n, (kind, loc, width, _) in enumerate(ops):
        if kind not in ("reg", "mem"):
            continue
        other = ops[1 - n][3] if len(ops) == 2 else None
        values = _candidates(width, other)
        if m in SHIFTS and n == 0 and other is not None:
            count = other & 31
            values = [v for v in ((1 << count) & ((1 << width) - 1), ((1 << count) + 1) & ((1 << width) - 1),
                                  (1 << max(count - 1, 0)) & ((1 << width) - 1), 1) if v is not None] + values
            values = list(dict.fromkeys(values))
        unsolved = []
        for value in values:
            try:
                plan = _place(trace, machine, b, snaps, kind, loc, value, k)
            except Unsolved as e:
                notes.add(str(e))
                failed.append(value)
                unsolved.append(value)
                continue
            placed += 1
            cond.append(_spec(plan, f"{m} operand {n} = {value:#x}", value=value))
        if unsolved and kind == "reg":
            named, _ = _block_registers(trace, b)
            words = [addr for addr, size in _read_addresses(machine, b, _random_state(b, seed, "d0", None))
                     if size == 4][:DIRECTED_SLOTS]
            for value, plan in _probe_affine(machine, trace, b, seed, feeder, loc, unsolved, named[:DIRECTED_SLOTS], words):
                placed += 1
                if value in failed:
                    failed.remove(value)
                cond.append(_spec(plan, f"{m} operand {n} = {value:#x} by probing", value=value))
    if len(ops) == 2 and m in ALU_TWO and all(o[0] in ("reg", "mem") for o in ops):
        width = min(ops[0][2], ops[1][2])
        mask = (1 << width) - 1
        for base in (0x1000 & mask, 0x1001 & mask, (1 << (width - 1)) - 1, mask, 0, 1, 1 << (width - 1)):
            for delta in (0, 1, -1):
                v0, v1 = base, (base + delta) & mask
                try:
                    plan = _merge(_place(trace, machine, b, snaps, ops[0][0], ops[0][1], v0, k),
                                  _place(trace, machine, b, snaps, ops[1][0], ops[1][1], v1, k))
                except Unsolved:
                    continue
                cond.append(_spec(plan, f"{m} pair ({v0:#x}, {v1:#x})", value=v0))
    if m in ALU_TWO and len(ops) == 2 and ops[0][0] == "imm":
        notes.add("destination is an immediate")
    if placed < 3 and failed:
        for value in failed[:6]:
            for slot in slots[:DIRECTED_SLOTS * 2]:
                plan = {"regs": {}, "pokes": []}
                if slot["kind"] == "reg":
                    plan["regs"][slot["reg"]] = (value, 0xFFFFFFFF)
                else:
                    plan["pokes"].append((slot["addr"], (value & ((1 << 8 * slot["size"]) - 1)).to_bytes(slot["size"], "little")))
                cond.append(_spec(plan, f"search {value:#x}", value=value))
    if len(cond) > COND_CAP:
        step = len(cond) / COND_CAP
        cond = [cond[int(i * step)] for i in range(COND_CAP)]
    return specs + cond


ALIAS_EA_PAIRS = 10             # pairs of neighbouring memory accesses (one a write) made to collide
ALIAS_EA_DELTAS = (0, 1, -1, 4, -4)


def _accesses(trace, b, snaps):
    """[(position in b.compared, instruction, operand index or None, effective address, size, writes)] for the memory
    the block's instructions touch in the snapshot state, push and pop included."""
    out = []
    for pos, a in enumerate(b.compared):
        ins, snap = trace["insns"][a], snaps.get(a)
        if snap is None:
            continue
        m = ins.mnemonic.split()[-1]
        if m == "lea":
            continue
        for n, (ea, size, _) in snap["mem"].items():
            out.append((pos, ins, n, ea, size, bool(ins.operands[n].access & capstone.CS_AC_WRITE)))
        if m == "push" and not any(op.type == X.X86_OP_MEM for op in ins.operands):
            out.append((pos, ins, None, (snap["regs"]["esp"] - 4) & 0xFFFFFFFF, 4, True))
        elif m == "pop" and not any(op.type == X.X86_OP_MEM for op in ins.operands):
            out.append((pos, ins, None, snap["regs"]["esp"], 4, False))
    return out


def _move_access(trace, machine, b, snaps, acc, avoid, target):
    """A placement that makes the access's address `target` by changing one register of its address expression
    (not esp, and not a register `avoid` names), solved back through the block like any other operand."""
    pos, ins, n, ea, size, _ = acc
    if n is None or ins.operands[n].type != X.X86_OP_MEM:
        return None
    mem = ins.operands[n].mem
    snap = snaps[ins.address]["regs"]
    terms = [(mem.base, 1), (mem.index, mem.scale)]
    for reg, scale in terms:
        if not reg:
            continue
        name = ins.reg_name(reg)
        if name not in GPR7 or name in avoid or scale != 1:
            continue
        rest = mem.disp
        for other, oscale in terms:
            if other and other != reg:
                rest += snap[ins.reg_name(other)] * oscale
        if ins.address not in b.body:
            return None
        try:
            return _place(trace, machine, b, snaps, "reg", FIELDS[name], (target - rest) & 0xFFFFFFFF,
                          b.body.index(ins.address))
        except Unsolved:
            continue
    return None


def _used_regs(ins, n):
    if n is None:
        return {"esp"}
    mem = ins.operands[n].mem
    return {ins.reg_name(r) for r in (mem.base, mem.index) if r}


def _address_key(acc):
    pos, ins, n, ea, size, _ = acc
    if n is None or ins.operands[n].type != X.X86_OP_MEM:
        return None
    mem = ins.operands[n].mem
    return (ins.reg_name(mem.base) if mem.base else None, ins.reg_name(mem.index) if mem.index else None, mem.scale,
            mem.disp, size)


def _same_base_apart(x, y):
    """True when both addresses are the same registers plus constants whose byte ranges cannot overlap."""
    kx, ky = _address_key(x), _address_key(y)
    if kx is None or ky is None or kx[:3] != ky[:3]:
        return False
    return ky[3] - kx[3] >= kx[4] or kx[3] - ky[3] >= ky[4]


def plan_ea_alias(machine, trace, b, snaps):
    """States that make two nearby memory accesses (at least one a write) collide, overlap by a byte, or sit four
    bytes apart, by moving the address registers of one of them."""
    accesses = _accesses(trace, b, snaps)
    pairs = [(x, y, j - i) for i, x in enumerate(accesses) for j, y in enumerate(accesses) if j > i and j - i <= 3 and
             (x[5] or y[5]) and x[1].address != y[1].address and not _same_base_apart(x, y)]
    pairs = [(x, y) for x, y, _ in sorted(pairs, key=lambda t: t[2])]
    specs = []
    for x, y in pairs[:ALIAS_EA_PAIRS]:
        for delta in ALIAS_EA_DELTAS:
            plan = _move_access(trace, machine, b, snaps, y, _used_regs(x[1], x[2]), (x[3] + delta) & 0xFFFFFFFF)
            if plan is None:
                plan = _move_access(trace, machine, b, snaps, x, _used_regs(y[1], y[2]), (y[3] - delta) & 0xFFFFFFFF)
            if plan is None:
                continue
            specs.append({**_spec(plan, f"access {x[1].address:#x} and {y[1].address:#x} apart by {delta}"),
                          "kind": "ea"})
    return specs


PAGE_EDGE_CAP = 36              # page-edge states per block: each access ends at a guard page, and one that straddles it
PAGE_EDGE_BASE = 0x30000000     # guard pages are PAGE_EDGE_BASE + k * 0x10000 (clear of the image and every harness range)


def plan_page_edge(machine, trace, b, snaps):
    """One state per memory access: the access ends on the last byte of its page and the next page is a guard that is
    never mapped, so a read or write wider than the original's faults on the side that over-reads (demand paging
    would otherwise create the page and hide it)."""
    specs = []
    for k, acc in enumerate(a for a in _accesses(trace, b, snaps) if a[2] is not None):
        size = acc[4]
        places = [(size, "ends at")] + [(back, f"has its last {back} byte(s) in") for back in sorted({1, size // 2})
                                         if 0 < back < size]
        for j, (back, what) in enumerate(places):
            if len(specs) >= PAGE_EDGE_CAP:
                return specs
            guard = PAGE_EDGE_BASE + 0x10000 * (k * 4 + j)
            plan = _move_access(trace, machine, b, snaps, acc, set(), guard - back)
            if plan is None:
                continue
            specs.append({**_spec(plan, f"access {acc[1].address:#x} {what} an unmapped page"), "kind": "ea",
                          "guards": [guard]})
    specs += _guard_store_states(machine, trace, b, snaps)
    return specs


PAGE_EDGE_STORES = 12           # states that aim a later store through another register at a load's guard page


def _guard_store_states(machine, trace, b, snaps):
    """A load placed at the end of a mapped page and a later store through other registers aimed at the unmapped
    page after it: the original faults at the store (a write), a mutant that widens the load faults earlier on a read,
    and the kinds differ. Without this the load's extra byte is hidden whenever a store lies between it and the
    later read of that byte."""
    accesses = [a for a in _accesses(trace, b, snaps) if a[2] is not None]
    specs = []
    for i, load in enumerate(accesses):
        if load[5]:
            continue
        for store in accesses[i + 1:i + 7]:
            if len(specs) >= PAGE_EDGE_STORES:
                return specs
            if not store[5] or store[1].address == load[1].address or _same_base_apart(load, store):
                continue
            guard = PAGE_EDGE_BASE + 0x10000 * (200 + len(specs))
            first = _move_access(trace, machine, b, snaps, load, set(), guard - load[4])
            if first is None:
                continue
            second = _move_access(trace, machine, b, snaps, store, _used_regs(load[1], load[2]) | set(first["regs"]), guard)
            if second is None or set(first["regs"]) & set(second["regs"]):
                continue
            merged = {"regs": {**first["regs"], **second["regs"]}, "pokes": list(first["pokes"]) + list(second["pokes"])}
            specs.append({**_spec(merged, f"load {load[1].address:#x} ends at the page the store {store[1].address:#x} writes"),
                          "kind": "ea", "guards": [guard]})
    return specs


def _neighbours_of(cc):
    """Condition codes that differ from `cc` by adding or dropping flag terms (the single-token mutants of a condition):
    every code whose flag set is a proper subset or superset of cc's."""
    flags = set(CC_TABLE[cc][0])
    return [n for n, (nf, _) in CC_TABLE.items() if n != cc and (set(nf) < flags or set(nf) > flags)]


def _field_covers(written, read):
    """The register field `written` includes every bit of the field `read` (al covers al; eax and ax cover al and ah;
    al does not cover ah)."""
    if written not in FIELDS or read not in FIELDS or FIELDS[written][0] != FIELDS[read][0]:
        return False
    (_, wlo, wn), (_, rlo, rn) = FIELDS[written], FIELDS[read]
    return wlo <= rlo and rlo + rn <= wlo + wn


def _reg_base(ins, reg):
    name = ins.reg_name(reg)
    return FIELDS[name][0] if name in FIELDS else name


def _writes_register(ins, reg):
    """True when the instruction writes the register (any part), None when it does not."""
    try:
        _, written = ins.regs_access()
    except Exception:
        return True
    names = {ins.reg_name(r) for r in written}
    base = FIELDS[ins.reg_name(reg)][0] if ins.reg_name(reg) in FIELDS else ins.reg_name(reg)
    return True if any((FIELDS[n][0] if n in FIELDS else n) == base for n in names) else None


def _reachable(trace, b, pos):
    """(set of (c, z, s, o) tuples the flag setter before body[pos] can leave, [(constraint, argument)]) from what the
    architecture guarantees about the last instruction that writes flags; everything else is left reachable."""
    insns = trace["insns"]
    last_k = next((k for k in range(pos - 1, -1, -1)
                   if any(_defines(insns[b.body[k]], f) for f in "czso")), None)
    last = insns[b.body[last_k]] if last_k is not None else None
    reach = set(ALL_TUPLES)
    notes = []
    if last is None:
        return reach, notes
    m = last.mnemonic.split()[-1]
    defines = {f for f in "czso" if _defines(last, f)}
    ops = last.operands
    same = (len(ops) == 2 and ops[0].type == ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg)

    def keep(pred, why):
        nonlocal reach
        reach = {t for t in reach if pred(*t)}
        notes.append(why)

    zero_imm = len(ops) == 2 and ops[1].type == X.X86_OP_IMM and ops[1].imm == 0
    if len(ops) == 2 and ops[1].type == X.X86_OP_REG and not zero_imm:
        for k in range(last_k - 1, -1, -1):                  # the nearest definition before the flag setter itself
            prev = insns[b.body[k]]
            wrote = _writes_register(prev, ops[1].reg)
            if wrote is None:
                continue
            po = prev.operands
            # the zero counts only when the write covers the whole register the compare reads (a `mov bl,0` leaves
            # the other bytes of ebx as they were)
            covers = (len(po) == 2 and po[0].type == X.X86_OP_REG and po[0].size >= ops[1].size and
                      _reg_base(prev, po[0].reg) == _reg_base(prev, ops[1].reg) and
                      _field_covers(prev.reg_name(po[0].reg), prev.reg_name(ops[1].reg)))
            zero_imm = covers and ((prev.mnemonic == "xor" and po[1].type == X.X86_OP_REG and po[0].reg == po[1].reg) or
                                   (prev.mnemonic == "mov" and po[1].type == X.X86_OP_IMM and po[1].imm == 0))
            break
    if m == "test" and same:
        why = _sign_clear(insns, b, pos, last)
        if why:
            keep(lambda c, z, s, o: not s, why)
    if m == "cmp" and len(ops) == 2 and ops[0].type == ops[1].type == X.X86_OP_REG and not same:
        why = _constant_offset(insns, b, pos, last)
        if why:
            sign = why[1]
            keep(lambda c, z, s, o: not z and s == sign, why[0])
    if m in ("cmp", "sub", "add", "or", "xor") and zero_imm and not same:
        keep(lambda c, z, s, o: not c and not o, f"{m} with the immediate 0 leaves cf=0 and of=0")
    if m in ("cmp", "sub") and same:
        keep(lambda c, z, s, o: (c, z, s, o) == (0, 1, 0, 0), f"{m} of a register with itself leaves cf=0 zf=1 sf=0 of=0")
    elif m in ("xor",) and same:
        keep(lambda c, z, s, o: (c, z, s, o) == (0, 1, 0, 0), "xor of a register with itself leaves cf=0 zf=1 sf=0 of=0")
    elif m in ("and", "or", "xor", "test") and {"c", "o"} <= defines:
        keep(lambda c, z, s, o: not c and not o, f"{m} leaves cf=0 and of=0")
        if (m in ("and", "test") and len(ops) == 2 and ops[1].type == X.X86_OP_IMM and
                not (ops[1].imm & (1 << (8 * ops[0].size - 1)))):
            keep(lambda c, z, s, o: not s, f"{m} with a mask whose top bit is clear leaves sf=0")
    elif m in ("cmp", "sub", "neg") and {"c", "z", "s", "o"} <= defines:
        keep(lambda c, z, s, o: not z or (not c and not s and not o),
             f"{m} sets zf only when the result is zero, which leaves cf=0 sf=0 of=0")
    elif m in ("add", "adc") and {"z", "s"} <= defines:
        keep(lambda c, z, s, o: not z or not s, f"{m} sets zf only when the result is zero, which leaves sf=0")
    elif m in ("inc", "dec") and {"z", "s", "o"} <= defines:
        keep(lambda c, z, s, o: not z or (not s and not o), f"{m} sets zf only when the result is zero, which leaves sf=0 of=0")
    elif m in ("fcomi", "fucomi", "fcomip", "fucomip") and {"s", "o"} <= defines:
        keep(lambda c, z, s, o: not s and not o, f"{m} leaves sf=0 and of=0")
    return reach, notes


def _definer_before(insns, b, index, reg):
    """The nearest instruction of the block before body[index] that writes any part of `reg`, with its position."""
    for k in range(index - 1, -1, -1):
        prev = insns[b.body[k]]
        if _writes_register(prev, reg):
            return k, prev
    return None, None


def _field_shift(name):
    """Bit offset of a register field inside its 32-bit register (ah is 8, al is 0)."""
    return FIELDS[name][1] if name in FIELDS else 0


def _sign_clear(insns, b, pos, test):
    """`test r,r` of a value whose top bit (for the width tested) the block has just cleared: a `setcc` into the
    same byte register, or an `and` with an immediate whose bit is clear into a register at least as wide."""
    index = b.body.index(test.address)
    reg, width = test.operands[0].reg, test.operands[0].size
    _, prev = _definer_before(insns, b, index, reg)
    if prev is None:
        return None
    po = prev.operands
    if (prev.mnemonic.startswith("set") and width == 1 and len(po) == 1 and po[0].type == X.X86_OP_REG and
            po[0].reg == reg):
        return f"{prev.mnemonic} leaves 0 or 1 in the byte register the test reads, so its sign bit is clear"
    if (prev.mnemonic == "and" and len(po) == 2 and po[0].type == X.X86_OP_REG and po[1].type == X.X86_OP_IMM and
            po[0].size >= width and _field_covers(prev.reg_name(po[0].reg), test.reg_name(reg)) and
            not (po[1].imm & (1 << (_field_shift(test.reg_name(reg)) - _field_shift(prev.reg_name(po[0].reg)) +
                                    8 * width - 1)))):
        return f"and with {po[1].imm & 0xFFFFFFFF:#x} clears the sign bit of the {8 * width}-bit register the test reads"
    return None


def _constant_offset(insns, b, pos, cmp_):
    """`lea A,[B+K]` then `cmp A,B` with nothing written to A or B between: A - B is the constant K, so zf is never
    set and sf is the sign of K. Returns (argument, sf)."""
    index = b.body.index(cmp_.address)
    a_reg, b_reg = cmp_.operands[0].reg, cmp_.operands[1].reg
    if cmp_.operands[0].size != 4 or cmp_.operands[1].size != 4:
        return None
    k, lea = _definer_before(insns, b, index, a_reg)
    if lea is None or lea.mnemonic != "lea":
        return None
    mem = lea.operands[1].mem
    if mem.base != b_reg or mem.index or mem.segment or lea.operands[0].reg != a_reg or a_reg == b_reg:
        return None
    if any(_writes_register(insns[b.body[j]], b_reg) for j in range(k + 1, index)):
        return None
    if any(_writes_register(insns[b.body[j]], a_reg) for j in range(k + 1, index)):
        return None
    delta = mem.disp & 0xFFFFFFFF
    if delta == 0:
        return None
    return (f"lea makes {lea.reg_name(a_reg)} the other operand plus the constant {delta:#x}, so the difference is that "
            "constant: zf is never set and sf never changes", int(delta >= 1 << 31))


def condition_report(trace, b, tuples):
    """One entry per condition the block tests: the flag tuples seen in compared states, the neighbouring conditions
    (a term added or dropped) no observed tuple separates from it, and the ones no reachable tuple can separate."""
    out = []
    insns = trace["insns"]
    for site in condition_sites(trace, b):
        cc, pos = site["cc"], site["pos"]
        flags, fn = CC_TABLE[cc]
        if pos == len(b.body) and not b.taken_compared:
            continue
        observed = tuples.get(site["va"], set())
        reach, why = _reachable(trace, b, pos)
        unseparated, vacuous = [], []
        for nb in _neighbours_of(cc):
            nfn = CC_TABLE[nb][1]
            sep = {t for t in ALL_TUPLES if fn(*t) != nfn(*t)}
            if not sep & reach:
                vacuous.append({"neighbour": nb, "argument": "no reachable flag tuple separates them: " + "; ".join(why)})
            elif not observed & sep:
                unseparated.append(nb)
        out.append({"va": f"{site['va']:#010x}", "text": _text(insns[site["va"]]), "cc": cc, "flags": list(flags),
                    "observed": sorted("c=%d z=%d s=%d o=%d" % t for t in observed), "unseparated": unseparated,
                    "vacuous": vacuous})
    return out


def one_sided_class(b):
    """Why a one-sided jcc stayed one-sided, from what the planner learned about the block."""
    notes = getattr(b, "notes", set())
    for first in ("operands identical", "no flag setter"):
        if first in notes:
            return first
    for key in sorted(notes):
        if key.startswith("operand range limited") or key == "operand is a constant":
            return key
    if notes:
        return sorted(notes)[0]
    return "directed values did not reach the other direction"


# --- the two sides
def _flag_tuple(eflags):
    return tuple(int(bool(eflags & EFLAGS_BIT[f])) for f in FLAG_ORDER)


def _st_dump(uc, n):
    out = []
    for i in range(n):
        addr = SCRATCH + 0x800 + 16 * i
        ins = bytes([0xDB, 0x3D]) + struct.pack("<I", addr)                # fstp tbyte ptr [addr]
        uc.mem_write(SCRATCH + 0x400, ins)
        uc.emu_start(SCRATCH + 0x400, SCRATCH + 0x400 + len(ins))
        out.append(bytes(uc.mem_read(addr, 10)))
    return out


def run_original(machine, b, st, reads=None, snaps=None, until=None):
    """The original bytes of the block at their original addresses. `reads` (a list) collects the data reads. `until`
    is (address, x87 depth): the run stops before that instruction and the x87 stack is dumped into `fp_at`."""
    uc, pager = _fresh(st["name"], st.get("guards", ()))
    uc.mem_map(SCRATCH, PAGE * 2, UC_PROT_ALL)
    lo, hi = machine["lo"], machine["hi"]
    code_pages = list(range(lo & ~(PAGE - 1), hi, PAGE))
    for p in code_pages:
        pager.touch(p)
    for a, raw in machine["code"].items():
        uc.mem_write(a, raw)
    touched = []

    def own_code(*x):
        if pager.watch:
            touched.append(x[2])

    def mapped_harness(*x):
        if pager.watch and pager.hit is None:
            pager.hit = x[2]

    uc.hook_add(unicorn.UC_HOOK_MEM_READ | unicorn.UC_HOOK_MEM_WRITE, own_code, None, lo, hi - 1)
    for rlo, rhi in ((HOST, HOST + HOST_SIZE), (SCRATCH, SCRATCH + 0x2000)):
        uc.hook_add(unicorn.UC_HOOK_MEM_READ | unicorn.UC_HOOK_MEM_WRITE, mapped_harness, None, rlo, rhi - 1)
    if st["rep_bound"] is not None:
        bound = st["rep_bound"]

        def clamp(uc_, address, size, data):
            if uc_.reg_read(R.UC_X86_REG_ECX) > bound:
                uc_.reg_write(R.UC_X86_REG_ECX, bound)

        for a in b.body:
            if is_rep(machine["insns"][a]):
                uc.hook_add(unicorn.UC_HOOK_CODE, clamp, None, a, a)
    _load_state(uc, st)
    uc.reg_write(R.UC_X86_REG_ESP, ESP0)
    _apply_pokes(uc, pager, st)
    if reads is not None:
        def note_read(uc_, access, address, size, value, data):
            if pager.watch:
                reads.append((address, size))

        uc.hook_add(unicorn.UC_HOOK_MEM_READ, note_read)
    for i, raw in enumerate(st["fps"]):
        uc.mem_write(SCRATCH + 0x100 + 16 * i, raw)
        ins = bytes([0xDB, 0x2D]) + struct.pack("<I", SCRATCH + 0x100 + 16 * i)   # fld tbyte ptr [addr]
        uc.mem_write(SCRATCH + 0x400, ins)
        uc.emu_start(SCRATCH + 0x400, SCRATCH + 0x400 + len(ins))
    if snaps is not None:
        def snap(uc_, address, size, data):
            if address in snaps or not pager.watch:
                return
            regs = {r: uc_.reg_read(UC_GPR[r]) for r in GPR7}
            regs["esp"] = uc_.reg_read(R.UC_X86_REG_ESP)
            mem = {}
            ins_ = machine["insns"].get(address)
            for n, op in enumerate(ins_.operands if ins_ is not None else ()):
                if op.type == X.X86_OP_MEM and ins_.mnemonic.split()[-1] != "lea":
                    ea = _mem_ea(ins_, op, regs)
                    if ea is None:
                        continue
                    try:
                        value = int.from_bytes(bytes(uc_.mem_read(ea, op.size)), "little") if op.size in (1, 2, 4) else None
                    except UcError:
                        value = int.from_bytes(_initial_bytes(st, ea, op.size), "little") if op.size in (1, 2, 4) else None
                    mem[n] = (ea, op.size, value)
            snaps[address] = {"regs": regs, "mem": mem}

        uc.hook_add(unicorn.UC_HOOK_CODE, snap, None, b.va, max(b.compared) + 15)
    res = {"fault": 0, "ambiguous": None, "limit": False, "conds": {}}
    conds = res["conds"]

    def note_cond(uc_, address, size, data):
        if pager.watch and address not in conds:
            conds[address] = _flag_tuple(uc_.reg_read(R.UC_X86_REG_EFLAGS))

    for a in b.body:
        if machine["insns"][a].mnemonic.split()[-1].startswith(("set", "cmov")) and cc_of(machine["insns"][a].mnemonic):
            uc.hook_add(unicorn.UC_HOOK_CODE, note_cond, None, a, a)
    pager.watch = True
    try:
        if until is not None:
            uc.emu_start(b.va, until[0], count=INSN_LIMIT)
            pager.watch = False
            res["fp_at"] = _st_dump(uc, until[1])
            return res
        if b.body:
            uc.emu_start(b.va, b.end, count=INSN_LIMIT)
            if uc.reg_read(R.UC_X86_REG_EIP) != b.end:
                res["limit"] = True
        taken = None
        if b.kind in ("jcc", "jmp") and not res["limit"]:
            uc.emu_start(b.term, b.term + 16, count=1)
            eip = uc.reg_read(R.UC_X86_REG_EIP)
            taken = int(eip == machine["target"][b.term])
            if eip not in (machine["target"][b.term], machine["next"][b.term]):
                res["ambiguous"] = f"branch left to {eip:#x}"
        res["taken"] = taken
    except UcError as e:
        res["fault"] = e.errno
        pager.watch = False
        return _original_pages(res, uc, pager, machine, touched)
    pager.watch = False
    res["regs"] = {r: uc.reg_read(UC_GPR[r]) for r in GPR7}
    res["esp"] = uc.reg_read(R.UC_X86_REG_ESP)
    res["eflags"] = uc.reg_read(R.UC_X86_REG_EFLAGS)
    if b.kind == "jcc" and not res["limit"]:
        conds[b.term] = _flag_tuple(res["eflags"])
    res["fp"] = _st_dump(uc, b.d_out) if res["ambiguous"] is None and not res["limit"] else []
    return _original_pages(res, uc, pager, machine, touched)


def _original_pages(res, uc, pager, machine, touched):
    if touched:
        res["ambiguous"] = res["ambiguous"] or f"the original block accessed its own code bytes ({touched[0]:#x})"
    if pager.hit is not None:
        res["ambiguous"] = res["ambiguous"] or (
            f"the original block accessed the harness or recovered-image range at {pager.hit:#x}")
    pages = {}
    for p in pager.pages:
        data = bytearray(pager.final(p))
        lo, hi = machine["lo"], machine["hi"]
        if lo < p + PAGE and hi > p:                              # code bytes are not data: show the initial content
            first = initial_page(pager.seed, p)
            for a in range(max(lo, p), min(hi, p + PAGE)):
                data[a - p] = first[a - p]
        pages[p] = bytes(data)
    res["pages"] = pages
    res["vstack"] = _vstack(uc)
    return res


def map_image(uc, built):
    for s in built.image.sections:
        lo = s.va & ~(PAGE - 1)
        hi = (s.va + max(s.virtual_size, len(s.raw)) + PAGE - 1) & ~(PAGE - 1)
        try:
            uc.mem_map(lo, hi - lo, UC_PROT_ALL)
        except UcError:
            pass
        uc.mem_write(s.va, s.raw)


def run_generated(built, entry, b, st):
    uc, pager = _fresh(st["name"], st.get("guards", ()))
    uc.mem_map(IO, IO_SIZE)
    map_image(uc, built)
    _load_state(uc, st)
    _apply_pokes(uc, pager, st)
    r = st["regs"]
    uc.mem_write(IO, struct.pack("<8I", r["eax"], r["ecx"], r["edx"], r["ebx"], ESP0, r["ebp"], r["esi"], r["edi"]) +
                 struct.pack("<4I", *(st["flags"][f] for f in FLAG_ORDER)))
    for i, raw in enumerate(st["fps"]):
        uc.mem_write(IO + 0x600 + 16 * i, raw)
    uc.mem_write(IO_REP, struct.pack("<I", 0xFFFFFFFF if st["rep_bound"] is None else st["rep_bound"]))
    uc.mem_write(HOST_TOP - 4, struct.pack("<I", HALT))
    uc.reg_write(R.UC_X86_REG_ESP, HOST_TOP - 4)
    try:
        uc.emu_start(entry, HALT, count=INSN_LIMIT)
    except UcError as e:
        return {"fault": e.errno, "pages": {p: pager.final(p) for p in pager.pages}, "vstack": _vstack(uc)}
    if uc.reg_read(R.UC_X86_REG_EIP) != HALT:
        return {"fault": 0, "limit": True, "pages": {}, "vstack": b""}
    w = struct.unpack("<14I", bytes(uc.mem_read(IO + 0x400, 56)))
    res = {"fault": 0, "regs": dict(zip(GPR7, (w[0], w[1], w[2], w[3], w[5], w[6], w[7]))), "esp": w[4],
           "flags": dict(zip(FLAG_ORDER, w[8:12])), "taken": w[13],
           "fp": [bytes(uc.mem_read(IO + 0xA00 + 16 * i, 10)) for i in range(b.d_out)],
           "pages": {p: pager.final(p) for p in pager.pages}, "vstack": _vstack(uc)}
    return res


def compare(b, st, orig, gen, seed_for_pages):
    """List of (item, original, generated) differences for one state."""
    diffs = []
    if orig["fault"] != gen["fault"]:
        return [("fault kind", orig["fault"], gen["fault"])]
    if orig["fault"]:
        return diffs
    for r in GPR7:
        o, g = orig["regs"][r], gen["regs"][r]
        if r == "eax" and b.fnstsw:
            o, g = (o & 0xFFFF0000) | (o & 0x4500), (g & 0xFFFF0000) | (g & 0x4500)
        if o != g:
            diffs.append((f"reg {r}", hex(o), hex(g)))
    if orig["esp"] != gen["esp"]:
        diffs.append(("esp", hex(orig["esp"]), hex(gen["esp"])))
    for f in b.flags:
        o = int(bool(orig["eflags"] & EFLAGS_BIT[f]))
        if o != gen["flags"][f]:
            diffs.append((f"flag {f}", o, gen["flags"][f]))
    if b.kind in ("jcc", "jmp") and b.taken_compared and orig["taken"] != gen["taken"]:
        diffs.append(("terminator taken", orig["taken"], gen["taken"]))
    if orig["vstack"] != gen["vstack"]:
        i = next(k for k in range(len(orig["vstack"])) if orig["vstack"][k] != gen["vstack"][k])
        diffs.append((f"stack esp{VSTACK + i - ESP0:+d}", orig["vstack"][i], gen["vstack"][i]))
    for p in sorted(set(orig["pages"]) | set(gen["pages"])):
        o = orig["pages"].get(p) or initial_page(st["name"], p)
        g = gen["pages"].get(p) or initial_page(st["name"], p)
        if o != g:
            i = next(k for k in range(PAGE) if o[k] != g[k])
            diffs.append((f"memory {p + i:#010x}", o[i], g[i]))
    for k, raw in enumerate(orig["fp"]):
        g = gen["fp"][b.d_out - 1 - k]
        if is_nan(raw):
            if not (is_nan(g) and raw[9] >> 7 == g[9] >> 7):
                diffs.append((f"x87 st{k}", raw.hex(), g.hex()))
        elif raw != g:
            diffs.append((f"x87 st{k}", raw.hex(), g.hex()))
    return diffs


# --- driver
def _machine(trace):
    insns = trace["insns"]
    code = {a: bytes(i.bytes) for a, i in insns.items()}
    target, nxt = {}, {}
    for a, rec in trace["recs"].items():
        if rec.kind in ("jcc", "jmp"):
            target[a] = rec.target
            nxt[a] = a + insns[a].size
    return {"insns": insns, "code": code, "lo": min(code), "hi": max(a + len(r) for a, r in code.items()), "target": target,
            "next": nxt}


def compile_items(trace, items, workdir, opt, hook):
    """Compile fragments: items are (key, symbol, va, text). Returns ({key: (built, entry)}, {key: error lines}).
    `hook(va, opt, text) -> text` is the test-only mutation point."""
    sub = Path(workdir) / opt.strip("-")
    sub.mkdir(parents=True, exist_ok=True)
    pre = prelude(trace)
    if hook is not None:
        items = [(k, sym, va, hook(va, opt, t)) for k, sym, va, t in items]
    if not items:
        return {}, {}
    src = sub / "lockstep_all.c"
    src.write_text("\n".join(pre) + "\n" + "\n".join(t for _, _, _, t in items), encoding="utf-8", newline="\n")
    try:
        built = build.build(src, items[0][1], sub, opt)
        return {k: (built, _entry(built, sym)) for k, sym, _, _ in items}, {}
    except build.BuildError:
        pass
    ok, failed = {}, {}
    for n, (k, sym, va, text) in enumerate(items):
        one = sub / f"lockstep_{n}_{sym}.c"
        one.write_text("\n".join(pre) + "\n" + text, encoding="utf-8", newline="\n")
        try:
            built = build.build(one, sym, sub, opt)
            ok[k] = (built, _entry(built, sym))
        except build.BuildError as e:
            failed[k] = (e.stderr or str(e)).strip().splitlines()[:3]
    return ok, failed


def _entry(built, symbol):
    for name in (f"_{symbol}", symbol):
        if name in built.symbols:
            return built.symbols[name]
    raise build.BuildError(f"no symbol for {symbol}")


def required_compared(states, unbounded):
    """Fully compared states a block needs to be validated: MIN_COMPARED, and half of the bounded states."""
    return max(MIN_COMPARED, math.ceil((states - unbounded) * MIN_COMPARED_FRACTION))


def bind_reviews(reviews, source_sha256):
    """({(block va, kind): review}, [problems]): a review is applied only when it names a reviewer and a reason and is
    bound to this exact source text and tool digest; anything else is a problem and has no effect."""
    applied, problems = {}, []
    for r in reviews:
        try:
            va = int(r["block"], 0) if isinstance(r["block"], str) else int(r["block"])
        except (KeyError, TypeError, ValueError):
            problems.append(f"review without a usable block address: {r!r}")
            continue
        kind = r.get("kind")
        if kind not in ("one_sided", "unseparated", "survivor", "rep_clamped"):
            problems.append(f"review of {va:#010x}: unknown kind {kind!r}")
        elif kind == "survivor" and not str(r.get("id") or "").strip():
            problems.append(f"review of {va:#010x} (survivor): no survivor id")
        elif not str(r.get("reviewer") or "").strip() or not str(r.get("reason") or "").strip():
            problems.append(f"review of {va:#010x} ({kind}): no named reviewer or no reason")
        elif r.get("source_sha256") != source_sha256 or r.get("tool_digest") != translit.TOOL_DIGEST:
            problems.append(f"review of {va:#010x} ({kind}): not bound to this source text and tool digest")
        else:
            key = (va, kind if kind != "survivor" else f"survivor:{r['id']}")
            applied[key] = {"block": f"{va:#010x}", "kind": kind, "reviewer": str(r["reviewer"]).strip(),
                            "reason": str(r["reason"]).strip(), "source_sha256": source_sha256,
                            "tool_digest": translit.TOOL_DIGEST, **({"id": r["id"]} if kind == "survivor" else {})}
    return applied, problems


def check_function(va, states=STATES, opts=OPTS, seed=1, workdir=None, fragment_hook=None, mutants=0,
                   reviews=()):
    """Receipt (dict) for one generated function. `fragment_hook(va, opt, text) -> text` lets a test change the
    C that is compiled; a receipt made with a hook is marked and is never complete. `mutants` is the number of
    single-token mutants of the block statements to try against the same comparison (0 = off). `reviews` are dicts
    {block, kind (one_sided | unseparated), reviewer, reason, source_sha256, tool_digest}: a review bound to this
    source and tool digest lets a block be validated although a jcc was seen in one direction only or a condition's
    terms were not separated; the receipt records who accepted it and why."""
    trace = {}
    receipt = {"function": f"fn_{va:08x}", "va": f"{va:#010x}", "address_convention": env.ADDRESS_CONVENTION,
               "binary_sha256": env.TARGET_SHA256 if isinstance(translit.facts(), translit.Facts) else None,
               "tool_digest": translit.TOOL_DIGEST, "optimisation_levels": list(opts), "seed": seed,
               "states_requested": states, "boundary_states": len(BOUNDARY), "fragment_hook": fragment_hook is not None,
               "scope": list(SCOPE), "refused": None}
    try:
        text = translit.generate(va, trace=trace)
    except translit.Refuse as e:
        receipt.update(refused=str(e), blocks=[], structural=[], structural_checks=[], instructions=[], mismatches=[],
                       review_items=[], mutants=None, complete=False, reviews=[], review_problems=[], survivor_reviews=[],
                       complete_problems=["the generator refused the function"],
                       totals={"blocks": 0, "validated": 0, "mismatched": 0, "not_validated": 0,
                               "structural_instructions": 0, "structural_mismatched": 0},
                       source_sha256=None)
        return receipt
    receipt["source_sha256"] = hashlib.sha256(text.encode("utf-8")).hexdigest()
    applied, review_problems = bind_reviews(reviews, receipt["source_sha256"])
    blocks, structural, rows = split_blocks(trace)
    machine = _machine(trace)
    for b in blocks:
        b.taken_compared = True
        if b.kind == "jcc":
            cc = trace["insns"][b.term].mnemonic.split()[-1][1:]
            b.taken_compared = not (translit.COND[cc][1] & set(b.undefined))
        plan_directed(machine, trace, b, seed)
    probes = structural_probes(trace, structural)
    tmp = tempfile.TemporaryDirectory() if workdir is None else None
    work = Path(workdir) if workdir is not None else Path(tmp.name)
    try:
        items = [(("b", b.va), f"cm_fn_{b.va:08x}", b.va, fragment(trace, b)) for b in blocks]
        items += [(("p", p["va"], p["probe"]), p["symbol"], p["va"], probe_fragment(trace, p)) for p in probes
                  if p["probe"] != "static"]
        compiled = {opt: compile_items(trace, items, work, opt, fragment_hook) for opt in opts} if items else {}
        results = {b.va: _check_block(trace, machine, b, compiled, opts, states, seed, text, applied) for b in blocks}
        probe_results = [_check_probe(trace, machine, p, compiled, opts, states, seed) for p in probes]
        mutant_report = mutant_check(trace, machine, blocks, results, work, opts, states, seed, mutants) if mutants else None
    finally:
        if tmp is not None:
            tmp.cleanup()
    insns = trace["insns"]
    receipt["blocks"] = []
    receipt["mismatches"] = []
    joins = join_report(trace, blocks) if blocks else {}
    for b in blocks:
        r = results[b.va]
        j = joins[b.va]
        if j["problems"] and r["status"] != "mismatched":
            r["status"] = "not_validated"
            r["reason"] = "join check failed: " + "; ".join(j["problems"][:3])
        receipt["mismatches"].extend(r.pop("mismatch_rows"))
        receipt["blocks"].append({
            "va": f"{b.va:#010x}", "instructions": b.compared,
            "instruction_detail": [{"va": a, "text": _text(insns[a])} for a in b.compared],
            "terminator": {"kind": b.kind, "va": b.term, "taken_compared": b.kind in ("jcc", "jmp") and b.taken_compared,
                           "text": _text(insns[b.term]) if b.term is not None else None},
            "flags_compared": list(b.flags), "flags_undefined": list(b.undefined),
            "x87_in": b.d_in, "x87_out": b.d_out, "directed_states": len(b.directed),
            "planner_notes": sorted(getattr(b, "notes", ())), "join": j, **r})
    # release review r1: a bridged call (ADR 0030) is outside every lockstep comparison, probe and mutant
    receipt["bridged_calls"] = sorted(f"{a:#010x}" for a, st in trace["stmts"].items()
                                      if any("cm_regcall" in x for x in st))
    receipt["reviews"] = [r for blk in receipt["blocks"] for r in blk["reviews"]]
    survivor_ids = {s["id"] for s in (mutant_report or {}).get("survivors", [])}
    receipt["survivor_reviews"] = [r for (va_, k), r in applied.items() if k.startswith("survivor:") and r["id"] in survivor_ids]
    receipt["reviews"] += receipt["survivor_reviews"]
    used = {(int(r["block"], 0), r["kind"] if r["kind"] != "survivor" else f"survivor:{r['id']}") for r in receipt["reviews"]}
    review_problems += [f"review of {va:#010x} ({kind}) was not needed: the block needs no such review"
                        for (va, kind) in applied if (va, kind) not in used]
    receipt["review_problems"] = review_problems
    receipt["structural"] = structural
    receipt["structural_checks"] = []
    for p, r in zip(probes, probe_results):
        receipt["mismatches"].extend(r.pop("mismatch_rows"))
        receipt["structural_checks"].append({"va": f"{p['va']:#010x}", "name": p["name"], "probe": p["probe"], **r})
    receipt["instructions"] = rows
    receipt["mutants"] = mutant_report
    receipt["review_items"] = review_items(trace, blocks, structural, receipt)
    counts = {s: sum(1 for x in receipt["blocks"] if x["status"] == s) for s in ("validated", "mismatched", "not_validated")}
    sc = receipt["structural_checks"]
    receipt["totals"] = {"blocks": len(receipt["blocks"]), **counts, "structural_instructions": len(structural),
                         "instructions": len(rows),
                         "structural_probes": len(sc),
                         "structural_mismatched": sum(1 for x in sc if x["status"] == "mismatched"),
                         "structural_not_validated": sum(1 for x in sc if x["status"] == "not_validated"),
                         "ambiguous_states": sum(x["ambiguous_states"] for x in receipt["blocks"]),
                         "unbounded_states": sum(x["unbounded_states"] for x in receipt["blocks"]),
                         "unbounded_matched": sum(x["unbounded_matched"] for x in receipt["blocks"]),
                         "unbounded_ambiguous": sum(x["unbounded_ambiguous"] for x in receipt["blocks"]),
                         "ambiguous_by_reason": _sum_dicts(x["ambiguous_by_reason"] for x in receipt["blocks"]),
                         "x87_compare_blocks": sum(1 for x in receipt["blocks"] if x.get("x87_outcomes") is not None),
                         "x87_outcomes_missing": sum(1 for x in receipt["blocks"] if x.get("x87_outcomes") is not None
                                                      and len(x["x87_outcomes"]) < 4),
                         "one_sided_blocks": sum(1 for x in receipt["blocks"] if x.get("one_sided")),
                         "one_sided_by_class": _by_class(receipt["blocks"]),
                         "condition_sites": sum(len(x["conditions"]) for x in receipt["blocks"]),
                         "condition_unseparated_blocks": sum(1 for x in receipt["blocks"]
                                                              if any(c["unseparated"] for c in x["conditions"])),
                         "condition_unseparated_pairs": sum(len(c["unseparated"]) for x in receipt["blocks"]
                                                             for c in x["conditions"]),
                         "condition_vacuous_pairs": sum(len(c["vacuous"]) for x in receipt["blocks"]
                                                         for c in x["conditions"]),
                         "join_violations": sum(1 for x in receipt["blocks"] if x["join"]["problems"]),
                         "join_not_shown": sum(1 for x in receipt["blocks"] if x["join"]["not_shown"])}
    receipt["complete_problems"] = complete_problems(receipt)
    receipt["complete"] = receipt["complete_problems"] == []
    return receipt


def complete_problems(receipt):
    """Why the receipt is not a complete record under the acceptance rule; empty means it is. A receipt is complete
    only when every block is validated, no structural check mismatched, every review is bound, the pinned run and
    accounting hold, the mutant sample of MUTANTS ran, and every survivor is classified equivalent (with its argument)
    or accepted by a bound review."""
    if receipt.get("refused"):
        return ["the generator refused the function"]
    out = []
    t = receipt["totals"]
    if receipt.get("bridged_calls"):
        out.append(f"bridged call(s) at {', '.join(receipt['bridged_calls'])}: the call bridge is outside lockstep "
                   "evidence; a bridged source is accepted only on gate coverage")
    if not receipt["blocks"]:
        out.append("no blocks")
    for key, what in (("mismatched", "blocks mismatched"), ("not_validated", "blocks not validated"),
                      ("structural_mismatched", "structural checks mismatched"),
                      ("structural_not_validated", "structural checks not validated")):
        if t.get(key):
            out.append(f"{t[key]} {what}")
    out += list(receipt.get("review_problems", []))
    for blk in receipt["blocks"]:
        if blk.get("rep_clamped") and not any(r.get("kind") == "rep_clamped" for r in blk.get("reviews", [])):
            out.append(f"block {blk['va']}: rep count compared only up to {REP_BOUND} (set outside the block); "
                       "needs a bound review of kind rep_clamped")
    out += accounting_problems(receipt)
    m = receipt.get("mutants")
    if m is None:
        out.append("mutant sample not run")
    else:
        if m["requested"] < MUTANTS:
            out.append(f"mutant sample of {m['requested']} is below the pinned {MUTANTS}")
        if m["evaluated"] < min(m["requested"], m["candidates"] - m["invalid"]):
            out.append(f"mutant sample evaluated {m['evaluated']} of {m['requested']} requested")
        out += [p for p in mutant_sample_problems(m) if p not in out]
        accepted = {r["id"] for r in receipt.get("survivor_reviews", [])}
        for sv in m["survivors"]:
            if sv["id"] in accepted:
                continue
            if sv["verdict"] != "equivalent" or not sv.get("argument"):
                out.append(f"survivor {sv['id']} in block {sv['block']} is {sv['verdict']} ({sv['kind']}: "
                           f"{sv['old'][:60]!r} -> {sv['new'][:60]!r})")
    return out


def mutant_sample_problems(m):
    """A sample in which the compiler rejected more candidates than were evaluated is too thin to stand for the
    function: the rejections shrink the denominator, so the evaluated count needs its own floor."""
    if m["invalid"] > m["evaluated"]:
        return [f"mutant sample is thin: the compiler rejected {m['invalid']} candidates and only {m['evaluated']} "
                "were evaluated"]
    return []


def _sum_dicts(dicts):
    out = {}
    for d in dicts:
        for k, v in d.items():
            out[k] = out.get(k, 0) + v
    return out


def _by_class(blocks):
    out = {}
    for x in blocks:
        if x.get("one_sided"):
            out[x["one_sided_class"]] = out.get(x["one_sided_class"], 0) + 1
    return out


def _row(b_or_va, opt, st, item, o, g):
    va = b_or_va if isinstance(b_or_va, int) else b_or_va.va
    return {"block": f"{va:#010x}", "optimisation": opt, "seed": None if st is None else st.get("label", st["name"]),
            "item": item, "original": o, "generated": g}


def _check_block(trace, machine, b, compiled, opts, states, seed, text, reviews=None):
    reviews = reviews or {}
    res = {"states": 0, "compared_states": 0, "faulted_states": 0, "ambiguous_states": 0, "mismatch_rows": [],
           "unbounded_states": 0, "unbounded_matched": 0, "unbounded_ambiguous": 0, "unbounded_mismatched": 0,
           "rep_bound": REP_BOUND if b.rep and b.rep_exact is None else None,
           "rep_clamped": bool(b.rep and b.rep_exact is None), "rep_over_bound": rep_over_bound(trace, b) if b.rep else None, "rep_exact": b.rep_exact,
           "ambiguous_reasons": [],
           "status": None, "reason": None, "state_kinds": {"random": 0, "boundary": 0, "directed": 0},
           "taken_counts": {"0": 0, "1": 0}, "one_sided": False, "one_sided_reviewed": False,
           "one_sided_class": None, "taken_by_state_kind": {}, "conditions": [], "reviews": [],
           "ambiguous_by_reason": {}}
    tuples = {}
    errors = {}
    for opt in opts:
        ok, failed = compiled[opt]
        if ("b", b.va) in failed:
            errors[opt] = failed[("b", b.va)]
    if errors:
        res.update(status="not_validated", reason="generated block does not compile: " + "; ".join(
            f"{o}: {' '.join(m)}" for o, m in errors.items()))
        return res
    if not opts:
        res.update(status="not_validated", reason="no optimisation level was run")
        return res
    rows = res["mismatch_rows"]
    if b.kind in ("jcc", "jmp"):
        expected = expected_terminator(trace, b)
        if trace["stmts"][b.term] != [expected]:
            rows.append(_row(b, "text", None, "terminator text", expected, " ".join(trace["stmts"][b.term])))
        target = trace["recs"][b.term].target
        if f"L_{target:08x}:" not in text:
            rows.append(_row(b, "text", None, "label missing", f"L_{target:08x}", None))
    n = states + len(BOUNDARY) + len(b.directed)
    reasons = set()
    bad_states = set()
    for index in range(n):
        st = draw_state(b, seed, index, states)
        res["states"] += 1
        res["state_kinds"][st["kind"]] += 1
        orig = run_original(machine, b, st)
        if st["unbounded"]:
            _unbounded_state(res, rows, b, st, orig, compiled, opts, index, reasons)
            continue
        if orig.get("ambiguous") or orig.get("limit"):
            res["ambiguous_states"] += 1
            why = orig.get("ambiguous") or "the original block did not finish within the instruction limit"
            reasons.add(why)
            label = ambiguity_class(why)
            res["ambiguous_by_reason"][label] = res["ambiguous_by_reason"].get(label, 0) + 1
            continue
        outcomes = []
        for opt in opts:
            built, entry = compiled[opt][0][("b", b.va)]
            gen = run_generated(built, entry, b, st)
            if gen.get("limit"):
                rows.append(_row(b, opt, st, "generated block did not finish", "finished", "instruction limit"))
                bad_states.add(index)
                outcomes.append(("diff", opt, []))
                continue
            diffs = compare(b, st, orig, gen, st["name"])
            outcomes.append(("diff" if diffs else "same", opt, diffs))
            for item, o, g in diffs:
                rows.append(_row(b, opt, st, item, o, g))
                bad_states.add(index)
        if orig["fault"] and all(k == "same" for k, _, _ in outcomes):
            res["faulted_states"] += 1
        else:
            res["compared_states"] += 1
            for addr, tup in orig.get("conds", {}).items():
                tuples.setdefault(addr, set()).add(tup)
            if b.kind == "jcc" and b.taken_compared and orig.get("taken") is not None:
                res["taken_counts"][str(orig["taken"])] += 1
                kind = st["kind"] if st["kind"] != "directed" else "directed " + st["spec_kind"]
                by = res["taken_by_state_kind"].setdefault(kind, {"0": 0, "1": 0})
                by[str(orig["taken"])] += 1
    res["ambiguous_reasons"] = sorted(reasons)
    if b.kind == "jcc" and b.taken_compared and res["compared_states"]:
        res["one_sided"] = min(res["taken_counts"].values()) == 0
        review = reviews.get((b.va, "one_sided"))
        res["one_sided_reviewed"] = res["one_sided"] and review is not None
        if res["one_sided_reviewed"]:
            res["reviews"].append(review)
        if res["one_sided"]:
            res["one_sided_class"] = one_sided_class(b)
    res["conditions"] = condition_report(trace, b, tuples) if res["compared_states"] else []
    res["x87_outcomes"] = None
    if b.kind == "jcc" and b.x87 and (b.fnstsw or any(trace["insns"][a].mnemonic.split()[-1].startswith(("fcomi", "fucomi"))
                                                      for a in b.body)):
        seen = {(t[0], t[1]) for t in tuples.get(b.term, set())}
        names = {(1, 0): "less", (0, 1): "equal", (0, 0): "greater", (1, 1): "unordered"}
        res["x87_outcomes"] = [names[k] for k in sorted(seen, key=lambda k: list(names).index(k)) if k in names]
    unseparated = [c for c in res["conditions"] if c["unseparated"]]
    sep_review = reviews.get((b.va, "unseparated"))
    rep_review = reviews.get((b.va, "rep_clamped"))
    if res["rep_clamped"] and rep_review is not None:
        res["reviews"].append(rep_review)
    if unseparated and sep_review is not None:
        res["reviews"].append(sep_review)
    need = required_compared(res["states"], res["unbounded_states"])
    if rows:
        res.update(status="mismatched", reason=f"{len(rows)} difference(s) in {len(bad_states) + res['unbounded_mismatched']} state(s)")
    elif res["compared_states"] < need:
        why = []
        if res["faulted_states"]:
            why.append(f"{res['faulted_states']} of {res['states']} states faulted on both sides")
        if res["ambiguous_states"]:
            why.append(f"{res['ambiguous_states']} ambiguous ({'; '.join(sorted(reasons))})")
        res.update(status="not_validated", reason="fewer than %d states compared: %s" % (need, ", ".join(why)))
    elif res["one_sided"] and not res["one_sided_reviewed"]:
        way = "taken" if res["taken_counts"]["1"] else "not taken"
        res.update(status="not_validated",
                   reason=f"the jcc went one direction only ({way}) in all {res['compared_states']} compared states; "
                          "list the block for review or add an input that reaches the other direction")
    elif res["rep_over_bound"]:
        res.update(status="not_validated",
                   reason=f"a rep count of {res['rep_over_bound']} is set above the exact bound {REP_EXACT}; "
                          f"only counts up to {REP_BOUND} are compared")
    elif unbounded_problem(res):
        res.update(status="not_validated", reason=unbounded_problem(res))
    elif unseparated and sep_review is None:
        res.update(status="not_validated",
                   reason="condition terms not separated: " + "; ".join(
                       f"{c['cc']} at {c['va']} from {', '.join(c['unseparated'])}" for c in unseparated))
    else:
        res.update(status="validated", reason=None)
    return res


def ambiguity_class(reason):
    """A short class for an ambiguous-state reason, for the counts in the receipt."""
    r = reason or ""
    if "own code bytes" in r:
        return "own code bytes"
    if "harness or recovered-image" in r:
        return "harness range"
    if "branch left" in r:
        return "branch left"
    if "instruction limit" in r:
        return "instruction limit"
    return "other"


def unbounded_problem(blk):
    """None, or why a block with unbounded rep states cannot be validated: unbounded states compare only how each
    side ended, so at least half of them must have matched (not been ambiguous)."""
    n = blk.get("unbounded_states", 0)
    if n and blk.get("unbounded_matched", 0) * 2 < n:
        return f"only {blk.get('unbounded_matched', 0)} of {n} unbounded rep states matched (the rest were ambiguous)"
    return None


def _kind(r):
    if r.get("limit"):
        return "limit"
    if r.get("fault"):
        return f"fault {r['fault']}"
    return "done"


def _unbounded_state(res, rows, b, st, orig, compiled, opts, index, reasons):
    """A rep block with no count bound: only the kind of outcome (fault code, instruction limit) is compared.
    The two sides count instructions differently around the limit, so a limit on one side only is ambiguous
    here and nowhere else."""
    res["unbounded_states"] += 1
    if orig.get("ambiguous"):
        res["unbounded_ambiguous"] += 1
        reasons.add(orig["ambiguous"])
        return
    ok = True
    for opt in opts:
        built, entry = compiled[opt][0][("b", b.va)]
        gen = run_generated(built, entry, b, st)
        o, g = _kind(orig), _kind(gen)
        if o == g:
            continue
        if {o, g} == {"limit", "done"}:
            res["unbounded_ambiguous"] += 1
            reasons.add("unbounded rep: one side reached the instruction limit, the other finished")
            return
        ok = False
        rows.append(_row(b, opt, st, "unbounded outcome kind", o, g))
    if ok:
        res["unbounded_matched"] += 1
    else:
        res["unbounded_mismatched"] += 1


# --- structural instructions
UNCOMPARED_STRUCTURAL = {
    "return statement": "the `return` text of a ret (the value returned, the u8/u16/u64/x87 return form) and the "
                        "callers' use of it; only the block before the ret is compared",
    "call result capture": "the text after a call that stores eax/edx/the x87 result and rebuilds ecx, and the callee "
                           "itself: the callee is an explicit boundary (a real call is never executed)",
    "tail transfer": "tail jumps and tail conditional jumps: the argument words and callee are not compared",
    "indirect call convention": "the calling convention and stack-argument count the generator inferred for an "
                                "indirect call (the original target is unknown)",
    "argument count not independently known": "a direct call whose callee has a variadic or leaf-inferred stack "
                                              "argument count",
    "chkstk eax and probing": "the value left in eax by __chkstk and its stack-probe behaviour; only the esp "
                              "adjustment is compared, against a model (esp - eax), not against the binary routine",
    "table jump default": "the default case (__builtin_trap) of a table jump and the table contents",
    "pop amount unknown": "the post-call stack pop of a callee whose ret imm could not be read statically",
}


def _balanced(text, start):
    """text[start] == '('; the index just past its closing ')'."""
    depth = 0
    for k in range(start, len(text)):
        depth += text[k] == "("
        depth -= text[k] == ")"
        if depth == 0:
            return k + 1
    return len(text)


def _split_top(text):
    parts, depth, cur = [], 0, ""
    for ch in text:
        depth += ch in "(["
        depth -= ch in ")]"
        if ch == "," and depth == 0:
            parts.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        parts.append(cur.strip())
    return parts


_ARG_REG = re.compile(r"^(eax|ecx|edx|ebx|esi|edi|ebp)$")
_ARG_STACK = re.compile(r"^M32\(esp \+ (\d+)u\)$")


def call_parts(stmts):
    """(target expression or None, argument expressions or None, text) of a call statement in production text."""
    text = " ".join(stmts)
    m = re.search(r"u32 tg = (.*?); (?:unsigned long long|long double) cr = ", text)
    target = m.group(1) if m else None
    m2 = re.search(r"cr = (?:cm_fn_[0-9a-f]{8}|\(\(.*?\)tg\))\(", text)
    args = None
    if m2:
        end = _balanced(text, m2.end() - 1)
        args = _split_top(text[m2.end():end - 1])
    return target, args, text


def _is_bridged_site(stmts):
    """True for the text of a call that goes through the register-exact bridge (cm_regcall or cm_regcall_st0)."""
    return any(re.search(r"\bcm_regcall(?:_st0)?\(", x) for x in stmts)


def structural_static(trace):
    """Statically checkable facts of the call, table-jump and tail text against the original: the callee symbol,
    the argument stack offsets and register inputs, the post-call pop amount and the table's case set."""
    problems = []
    recs, stmts, callee_at = trace["recs"], trace["stmts"], trace["callee_at"]
    for a, rec in sorted(recs.items()):
        c = callee_at.get(a)
        where = f"{a:#010x}"
        if rec.kind == "table_jmp":
            text = " ".join(stmts[a])
            cases = sorted(int(x, 16) for x in re.findall(r"case 0x([0-9a-f]+)u: goto L_[0-9a-f]+;", text))
            gotos = sorted(int(x, 16) for x in re.findall(r"goto L_([0-9a-f]+);", text))
            want = sorted(set(rec.jt))
            if cases != want or gotos != want:
                problems.append(f"{where}: table jump case set {[hex(x) for x in cases]} is not the table's "
                                f"target set {[hex(x) for x in want]}")
            continue
        if c is None or rec.kind not in ("call", "import_call", "indirect_call", "tail_jmp", "tail_jcc"):
            continue
        if c.conv in ("chkstk", "ftol"):
            continue
        target, args, text = call_parts(stmts[a])
        if args is None and _is_bridged_site(stmts[a]):
            # a bridged site: the arguments travel through the virtual stack, so the check is the thunk's target
            if c.kind == "direct" and not re.search(rf"cm_regcall(?:_st0)?\(\(u32\)cm_fn_{c.va:08x},", " ".join(stmts[a])):
                problems.append(f"{where}: call text does not use the symbol cm_fn_{c.va:08x} of the original target "
                                f"{c.va:#010x}")
            continue
        if args is None:
            problems.append(f"{where}: no call expression was found in the production text")
            continue
        if c.kind == "direct":
            if f"cm_fn_{c.va:08x}(" not in text:
                problems.append(f"{where}: call text does not use the symbol cm_fn_{c.va:08x} of the original target "
                                f"{c.va:#010x}")
        stack = [x for x in args if _ARG_STACK.match(x)]
        offsets = [int(_ARG_STACK.match(x)[1]) for x in stack]
        base = 4 if rec.kind in ("tail_jmp", "tail_jcc") else 0
        if offsets != [base + 4 * k for k in range(len(stack))]:
            problems.append(f"{where}: stack argument offsets {offsets} are not consecutive dwords from esp+{base}")
        regs = [x for x in args if _ARG_REG.match(x)]
        if len(regs) + len(stack) != len(args):
            problems.append(f"{where}: an argument expression is neither a register nor a stack word")
        if c.kind == "direct" and c.nstack is not None and c.source != "accepted-variadic" and len(stack) != c.nstack:
            if c.conv != "cdecl":
                problems.append(f"{where}: {len(stack)} stack argument(s) passed, callee takes {c.nstack}")
            else:
                # a cdecl prototype may carry pseudo parameters, so the declared count is evidence only where the
                # caller's own cleanup right after the call agrees with it
                cleanup = _immediate_cleanup(trace, a)
                if cleanup is not None:
                    cleanup -= _pending_stack_args(trace, a)
                if cleanup == c.nstack:
                    problems.append(f"{where}: {len(stack)} stack argument(s) passed, the callee's prototype and the "
                                    f"caller's own cleanup after the call both say {c.nstack}")
        missing = [r for r in getattr(c, "reads", ()) if r not in regs]
        if c.kind == "direct" and missing:
            problems.append(f"{where}: callee reads register input(s) {missing} that the call does not pass")
        if rec.kind in ("call", "import_call"):
            expected = _expected_pop(c)
            pops = [int(m) for s in stmts[a] for m in re.findall(r"^esp \+= (\d+)u;$", s)]
            if expected is None:
                continue
            if expected == 0 and pops:
                problems.append(f"{where}: pop of {pops[0]} bytes after a callee that returns with plain ret")
            elif expected and pops != [expected]:
                problems.append(f"{where}: pop amount {pops or 0} after the call differs from the callee's ret imm {expected}")
    problems.extend(_group_sum_problems(trace))
    return problems


def _cleanup_words(insns, p):
    """Dwords released by the cleanup that starts at `p` (`add esp, N` or a run of `pop ecx`), else None."""
    ins = insns[p]
    if (ins.mnemonic == "add" and len(ins.operands) == 2 and ins.operands[0].type == X.X86_OP_REG and
            ins.reg_name(ins.operands[0].reg) == "esp" and ins.operands[1].type == X.X86_OP_IMM):
        n = ins.operands[1].imm
        return n // 4 if n > 0 and n % 4 == 0 else None
    k = 0
    while p in insns and insns[p].mnemonic == "pop" and insns[p].reg_name(insns[p].operands[0].reg) == "ecx":
        k += 1
        p += insns[p].size
    return k or None


def _group_sum_problems(trace):
    """For a straight-line group (calls that share the cleanup after them, nothing else between the group's
    first push and the cleanup), the stack arguments the generated calls pass add up to the cleanup."""
    order, recs, insns, targets = trace["order"], trace["recs"], trace["insns"], trace["targets"]
    problems = []
    for i, p in enumerate(order):
        want = _cleanup_words(insns, p)
        if not want or p in targets:
            continue
        total, calls, closed, slack = 0, 0, False, False
        j = i
        while j > 0 and order[j] not in targets:
            j -= 1
            q = order[j]
            ins = insns[q]
            if recs[q].kind == "call":
                c = trace["callee_at"].get(q)
                if c is None or c.conv != "cdecl":
                    break
                _, args, _ = call_parts(trace["stmts"][q])
                total += sum(1 for x in args or () if _ARG_STACK.match(x))
                calls += 1
                bridged = _is_bridged_site(trace["stmts"][q])
                if bridged:
                    # no argument shows in a bridged call's text; the generator's own word count for the site
                    # (the pushes the cleanup serves) stands in, and a site without one leaves the group unverified
                    words = trace.get("cdecl_words", {}).get(q)
                    total += words or 0
                    slack = slack or words is None
                # a callee whose own bytes were read for its stack use may take fewer words than the caller pushed,
                # so a group with such a callee can only be flagged for excess words, never for a shortfall
                slack = slack or c.source != "accepted"
            elif recs[q].kind != "plain":
                break
            elif ins.mnemonic == "pop" or (ins.mnemonic in ("add", "sub") and ins.operands and
                                           ins.operands[0].type == X.X86_OP_REG and
                                           ins.reg_name(ins.operands[0].reg) == "esp"):
                closed = True
                break
        else:
            closed = j == 0 and order[j] not in targets
        if closed and calls and (total > want or (total < want and not slack)):
            problems.append(f"{p:#010x}: the cleanup releases {want} dword(s) but the {calls} cdecl call(s) before it "
                            f"pass {total} stack argument(s)")
    return problems


def _pending_stack_args(trace, a):
    """Stack argument words passed by the calls just before the call at `a` that have no cleanup of their own:
    a cleanup after `a` that serves them too pops their words as well. Walks back over straight-line code only
    (a jump target, jump, return or cleanup ends it)."""
    order, recs, insns, targets = trace["order"], trace["recs"], trace["insns"], trace["targets"]
    n, i = 0, order.index(a)
    while i > 0 and order[i] not in targets:
        i -= 1
        p = order[i]
        if recs[p].kind not in ("plain", "call"):
            break
        ins = insns[p]
        if ins.mnemonic == "pop" or (ins.mnemonic in ("add", "sub") and ins.operands and
                                     ins.operands[0].type == X.X86_OP_REG and
                                     ins.reg_name(ins.operands[0].reg) == "esp"):
            break
        if recs[p].kind == "call":
            c = trace["callee_at"].get(p)
            if c is None or c.conv != "cdecl":
                break
            _, args, _ = call_parts(trace["stmts"][p])
            n += sum(1 for x in args or () if _ARG_STACK.match(x))
    return n


def _immediate_cleanup(trace, a):
    """Dwords the instruction(s) right after the call at `a` pop (`add esp, N` or a run of `pop ecx`); None if neither."""
    insns, order = trace["insns"], trace["order"]
    p = a + insns[a].size
    ins = insns.get(p)
    if ins is None:
        return None
    if (ins.mnemonic == "add" and len(ins.operands) == 2 and ins.operands[0].type == X.X86_OP_REG and
            ins.reg_name(ins.operands[0].reg) == "esp" and ins.operands[1].type == X.X86_OP_IMM):
        n = ins.operands[1].imm
        return n // 4 if n > 0 and n % 4 == 0 else None
    k = 0
    while p in insns and insns[p].mnemonic == "pop" and insns[p].reg_name(insns[p].operands[0].reg) == "ecx":
        k += 1
        p += insns[p].size
    return k or None


def _expected_pop(c):
    """Bytes the callee pops on return, from its own bytes (or the import's argument count); None if unknown."""
    try:
        if c.kind == "import":
            n = translit.facts().import_args(c.name)
            return None if n is None else 4 * n
        if c.kind != "direct" or c.source == "self":
            return None
        l = translit.facts().discover_callee(c.va)
        rets = sorted({int(i.op_str, 0) if i.op_str else 0 for i in l.insns.values() if i.kind == "ret"})
        return rets[0] if len(rets) == 1 else None
    except Exception:
        return None


def structural_probes(trace, structural):
    """Probes that execute the production text of structural instructions on both sides: target expressions of
    indirect calls, import calls and table jumps; the argument words of calls; the inline __chkstk and __ftol text.
    The static problems of an instruction ride on its first probe (a `static` probe carries them alone)."""
    probes = []
    recs, stmts, callee_at, fpu = trace["recs"], trace["stmts"], trace["callee_at"], trace["fpu_before"]
    static = {}
    for msg in structural_static(trace):
        static.setdefault(int(msg.split(":")[0], 16), []).append(msg)
    for s in structural:
        a, name = s["va"], s["name"]
        rec, c = recs[a], callee_at.get(a)
        mine = []

        def add(kind, exprs, body=(), outs=(), d_in=0):
            mine.append({"va": a, "name": name, "probe": kind, "exprs": list(exprs), "body": list(body),
                         "outs": list(outs), "d_in": d_in, "symbol": f"cm_fn_{0xE0000000 + len(probes) + len(mine):08x}", "static": []})

        if rec.kind == "table_jmp":
            m = re.search(r"switch \((.*?)\) \{ case", " ".join(stmts[a]))
            if m:
                add("target", [m.group(1)], outs=[m.group(1)])
        elif c is not None and c.conv == "chkstk":
            add("chkstk", [], body=stmts[a], outs=["esp"])
        elif c is not None and c.conv == "ftol":
            add("ftol", [], body=stmts[a], outs=["eax", "edx"], d_in=fpu[a])
        elif rec.kind in ("call", "import_call", "indirect_call"):
            target, args, _ = call_parts(stmts[a])
            if target is not None:
                add("target", [target], outs=[target])
            if args:
                add("arguments", args, outs=args)
        if static.get(a):
            if not mine:
                add("static", [])
            mine[0]["static"] = static[a]
        probes.extend(mine)
    return probes


def probe_fragment(trace, p):
    maxfp = trace["maxfp"]
    w = lambda off: f"M32(0x{IO + off:x}u)"            # noqa: E731
    out = [f"void CM_CDECL {p['symbol']}(void)", "{"]
    out.append("  u32 eax __attribute__((unused)) = %s, ecx __attribute__((unused)) = %s, "
               "edx __attribute__((unused)) = %s, ebx __attribute__((unused)) = %s," % (w(0), w(4), w(8), w(12)))
    out.append("      esp __attribute__((unused)) = %s, ebp __attribute__((unused)) = %s, "
               "esi __attribute__((unused)) = %s, edi __attribute__((unused)) = %s;" % (w(16), w(20), w(24), w(28)))
    if maxfp:
        out.append("  u32 fsw __attribute__((unused)) = 0;")
        out.append("  long double " + ", ".join(f"fp{i} __attribute__((unused)) = 0.0L" for i in range(maxfp)) + ";")
        for i in range(p["d_in"]):
            out.append(f"  fp{i} = *(vf80 *)(u32)0x{IO + 0x600 + 16 * i:x}u;")
    out.extend("  " + s for s in p["body"])
    for k, expr in enumerate(p["outs"]):
        out.append(f"  M32(0x{IO + 0x800 + 4 * k:x}u) = (u32)({expr});")
    out.append("  return;")
    out.append("}")
    return "\n".join(out) + "\n"


def _orig_uc(machine, st):
    uc, pager = _fresh(st["name"], st.get("guards", ()))
    uc.mem_map(SCRATCH, PAGE * 2, UC_PROT_ALL)
    lo, hi = machine["lo"], machine["hi"]
    for p in range(lo & ~(PAGE - 1), hi, PAGE):
        pager.touch(p)
    for a, raw in machine["code"].items():
        uc.mem_write(a, raw)
    _load_state(uc, st)
    uc.reg_write(R.UC_X86_REG_ESP, ESP0)
    _apply_pokes(uc, pager, st)
    for i, raw in enumerate(st["fps"]):
        uc.mem_write(SCRATCH + 0x100 + 16 * i, raw)
        ins = bytes([0xDB, 0x2D]) + struct.pack("<I", SCRATCH + 0x100 + 16 * i)
        uc.mem_write(SCRATCH + 0x400, ins)
        uc.emu_start(SCRATCH + 0x400, SCRATCH + 0x400 + len(ins))

    touched = []

    def own_code(*x):
        if pager.watch:
            touched.append(x[2])

    def mapped_harness(*x):
        if pager.watch and pager.hit is None:
            pager.hit = x[2]

    uc.hook_add(unicorn.UC_HOOK_MEM_READ | unicorn.UC_HOOK_MEM_WRITE, own_code, None, lo, hi - 1)
    for rlo, rhi in ((HOST, HOST + HOST_SIZE), (SCRATCH, SCRATCH + 0x2000)):
        uc.hook_add(unicorn.UC_HOOK_MEM_READ | unicorn.UC_HOOK_MEM_WRITE, mapped_harness, None, rlo, rhi - 1)
    return uc, pager, touched


def _eval_original(uc, expr):
    m = _ARG_REG.match(expr)
    if m:
        return uc.reg_read(UC_GPR[m[1]])
    m = _ARG_STACK.match(expr)
    if m:
        return struct.unpack("<I", bytes(uc.mem_read((ESP0 + int(m[1])) & 0xFFFFFFFF, 4)))[0]
    return None


def run_probe_original(machine, p, st):
    """Original-side values of a structural probe: the transfer target (one step of the real instruction, which
    never runs the callee), the words the call reads as arguments, the x87 truncation, or the model of __chkstk."""
    uc, pager, touched = _orig_uc(machine, st)
    res = {"fault": 0, "ambiguous": None, "values": []}
    pager.watch = True
    try:
        if p["probe"] == "target":
            try:
                uc.emu_start(p["va"], p["va"] + 16, count=1)
            except UcError as e:
                if e.errno != unicorn.UC_ERR_FETCH_UNMAPPED:
                    raise
            res["values"] = [uc.reg_read(R.UC_X86_REG_EIP)]
        elif p["probe"] == "arguments":
            for expr in p["exprs"]:
                v = _eval_original(uc, expr)
                if v is None:
                    res["ambiguous"] = f"argument expression {expr!r} cannot be evaluated on the original side"
                    break
                res["values"].append(v)
        elif p["probe"] == "chkstk":
            res["values"] = [(ESP0 - uc.reg_read(R.UC_X86_REG_EAX)) & 0xFFFFFFFF]
        elif p["probe"] == "ftol":
            uc.reg_write(R.UC_X86_REG_FPCW, 0xF7F)
            ins = bytes([0xDF, 0x3D]) + struct.pack("<I", VSTACK + 0x100)          # fistp qword ptr [addr]
            uc.mem_write(SCRATCH + 0x400, ins)
            uc.emu_start(SCRATCH + 0x400, SCRATCH + 0x400 + len(ins))
            q = struct.unpack("<II", bytes(uc.mem_read(VSTACK + 0x100, 8)))
            res["values"] = [q[0], q[1]]
        elif p["probe"] == "static":
            res["values"] = []
    except UcError as e:
        res["fault"] = e.errno
    pager.watch = False
    if pager.hit is not None:
        res["ambiguous"] = res["ambiguous"] or f"the original instruction accessed the harness range at {pager.hit:#x}"
    if touched:
        res["ambiguous"] = res["ambiguous"] or f"the original instruction accessed its own code bytes ({touched[0]:#x})"
    return res


def run_probe_generated(built, entry, p, st):
    uc, pager = _fresh(st["name"], st.get("guards", ()))
    uc.mem_map(IO, IO_SIZE)
    map_image(uc, built)
    _load_state(uc, st)
    _apply_pokes(uc, pager, st)
    r = st["regs"]
    uc.mem_write(IO, struct.pack("<8I", r["eax"], r["ecx"], r["edx"], r["ebx"], ESP0, r["ebp"], r["esi"], r["edi"]) +
                 struct.pack("<4I", *(st["flags"][f] for f in FLAG_ORDER)))
    for i, raw in enumerate(st["fps"]):
        uc.mem_write(IO + 0x600 + 16 * i, raw)
    uc.mem_write(HOST_TOP - 4, struct.pack("<I", HALT))
    uc.reg_write(R.UC_X86_REG_ESP, HOST_TOP - 4)
    try:
        uc.emu_start(entry, HALT, count=INSN_LIMIT)
    except UcError as e:
        return {"fault": e.errno, "values": []}
    if uc.reg_read(R.UC_X86_REG_EIP) != HALT:
        return {"fault": 0, "limit": True, "values": []}
    n = len(p["outs"])
    return {"fault": 0, "values": list(struct.unpack(f"<{n}I", bytes(uc.mem_read(IO + 0x800, 4 * n))) if n else ())}


def _check_probe(trace, machine, p, compiled, opts, states, seed):
    res = {"states": 0, "compared_states": 0, "faulted_states": 0, "ambiguous_states": 0, "mismatch_rows": [],
           "status": None, "reason": None, "static_problems": list(p["static"])}
    rows = res["mismatch_rows"]
    item = f"structural {p['probe']}"
    for msg in res["static_problems"]:
        rows.append(_row(p["va"], "text", None, "structural static", msg, None))
    if p["probe"] == "static" or not opts:
        res.update(status="mismatched" if rows else ("not_validated" if not opts else "validated"),
                   reason=None if not rows else f"{len(rows)} static problem(s)")
        if not opts:
            res["reason"] = "no optimisation level was run"
        return res
    key = ("p", p["va"], p["probe"])
    errors = {}
    for opt in opts:
        if key in compiled[opt][1]:
            errors[opt] = compiled[opt][1][key]
    if errors:
        res.update(status="not_validated", reason="structural probe does not compile: " + "; ".join(
            f"{o}: {' '.join(m)}" for o, m in errors.items()))
        return res
    pseudo = Block(p["va"], d_in=p["d_in"], x87=p["d_in"] > 0)
    reasons = set()
    for index in range(states + len(BOUNDARY)):
        st = draw_state(pseudo, seed, index, states)
        res["states"] += 1
        orig = run_probe_original(machine, p, st)
        if orig.get("ambiguous"):
            res["ambiguous_states"] += 1
            reasons.add(orig["ambiguous"])
            continue
        bad = False
        for opt in opts:
            built, entry = compiled[opt][0][key]
            gen = run_probe_generated(built, entry, p, st)
            if gen.get("limit"):
                rows.append(_row(p["va"], opt, st, item, "finished", "instruction limit"))
                bad = True
            elif orig["fault"] != gen["fault"]:
                rows.append(_row(p["va"], opt, st, item + " fault kind", orig["fault"], gen["fault"]))
                bad = True
            elif not orig["fault"]:
                for k, (o, g) in enumerate(zip(orig["values"], gen["values"])):
                    if o != g:
                        rows.append(_row(p["va"], opt, st, item, f"{p['exprs'][k] if k < len(p['exprs']) else p['outs'][k]}"
                                         f" = {o:#x}", f"{g:#x}"))
                        bad = True
        if orig["fault"] and not bad:
            res["faulted_states"] += 1
        else:
            res["compared_states"] += 1
    need = required_compared(res["states"], 0)
    if rows:
        res.update(status="mismatched", reason=f"{len(rows)} difference(s)")
    elif res["compared_states"] < need:
        res.update(status="not_validated", reason=f"fewer than {need} states compared ({res['ambiguous_states']} "
                   f"ambiguous: {'; '.join(sorted(reasons))}; {res['faulted_states']} faulted)")
    else:
        res.update(status="validated")
    return res


def review_items(trace, blocks, structural, receipt):
    """Named items a reviewer must read because the tool does not compare them. Each has the instructions
    (or blocks) it concerns."""
    recs, callee_at = trace["recs"], trace["callee_at"]
    groups = {}

    def add(name, va):
        groups.setdefault(name, []).append(va)

    for s in structural:
        a = s["va"]
        rec, c = recs[a], callee_at.get(a)
        if rec.kind == "ret":
            add("return statement", a)
        elif rec.kind in ("tail_jmp", "tail_jcc"):
            add("tail transfer", a)
        elif rec.kind == "table_jmp":
            add("table jump default", a)
        elif c is not None and c.conv == "chkstk":
            add("chkstk eax and probing", a)
        elif c is not None and c.conv == "ftol":
            pass
        elif rec.kind in ("call", "import_call", "indirect_call"):
            add("call result capture", a)
            if rec.kind == "indirect_call":
                add("indirect call convention", a)
            elif c is not None and c.kind == "direct" and (c.nstack is None or c.source == "accepted-variadic"):
                add("argument count not independently known", a)
            if rec.kind in ("call", "import_call") and _expected_pop(c) is None:
                add("pop amount unknown", a)
    out = [{"item": name, "instructions": vas, "explanation": UNCOMPARED_STRUCTURAL[name]}
           for name, vas in groups.items()]
    for b in blocks:
        crossing = [f for f in b.undefined if not (b.kind == "jcc" and f in translit.COND[
            trace["insns"][b.term].mnemonic.split()[-1][1:]][1])]
        if crossing:
            # review a8: a live flag the block left undefined is read past the block end (setcc, cmovcc, a later
            # jcc, adc/sbb ...); its value is neither compared nor shown equal, so a reviewer is asked
            out.append({"item": "live undefined flag leaves the block", "block": f"{b.va:#010x}",
                        "instructions": [b.term] if b.term is not None else [b.va], "flags": crossing,
                        "explanation": "the architecture leaves the flag undefined and a later instruction reads it; "
                        "its value is not compared at the block boundary"})
        if b.kind == "jcc" and not b.taken_compared:
            cc = trace["insns"][b.term].mnemonic.split()[-1][1:]
            flags = sorted(translit.COND[cc][1] & set(b.undefined), key="czso".index)
            out.append({"item": "jcc reads an undefined flag", "block": f"{b.va:#010x}", "instructions": [b.term],
                        "flags": flags, "explanation": "the architecture leaves the flag undefined, so which branch "
                        "fires is not compared; the production text is checked against the condition table only"})
    for blk in receipt["blocks"]:
        if blk.get("one_sided"):
            out.append({"item": "one-sided jcc", "block": blk["va"], "instructions": [blk["terminator"]["va"]],
                        "taken_counts": blk["taken_counts"], "reviewed": bool(blk.get("one_sided_reviewed")),
                        "explanation": "the branch was seen in one direction only in every compared state"})
    for blk in receipt["blocks"]:
        for note in blk["join"]["not_shown"]:
            out.append({"item": "join not shown", "block": blk["va"], "instructions": blk["instructions"][:1],
                        "explanation": note})
    faulting = [blk["va"] for blk in receipt["blocks"] if blk.get("faulted_states")]
    if faulting:
        out.append({"item": "state comparison at a fault", "blocks": faulting, "instructions": [],
                    "explanation": "when both sides fault with the same kind only the kind is compared: stores and "
                    "register changes before the fault are not (the optimiser may reorder them legally)"})
    fnstsw = [blk["va"] for b_, blk in zip(blocks, receipt["blocks"]) if b_.fnstsw]
    if fnstsw:
        out.append({"item": "x87 status word exception bits", "blocks": fnstsw, "instructions": [],
                    "explanation": "fnstsw is compared on C0, C2 and C3 only; the exception flags and C1 are not "
                    "modelled by the generated code or compared"})
    nan = [blk["va"] for b_, blk in zip(blocks, receipt["blocks"]) if b_.d_out]
    if nan:
        out.append({"item": "x87 NaN payload", "blocks": nan, "instructions": [],
                    "explanation": "an x87 result that is a NaN is compared by sign only, not by payload or quiet bit"})
    for s in (receipt.get("mutants") or {}).get("survivors", []):
        out.append({"item": "mutant survivor", "block": s["block"], "instructions": [s["va"]],
                    "explanation": f"{s['kind']}: {s['old']!r} -> {s['new']!r} passed every state at every level"})
    return out


# --- mutants
_CONST = re.compile(r"(?<![\w.])(0x[0-9a-fA-F]+|\d+)u\b")
_OPS = {"<=": "<", "<": "<=", ">=": ">", ">": ">=", "==": "!=", "!=": "==", "||": "&&", "&&": "||"}
_OP_RE = re.compile(r"(?<![<>=!&|-])(<=|>=|==|!=|\|\||&&|<|>)(?![<>=&|])")
_WIDTH = {"8": "16", "16": "32", "32": "16"}
_WIDTH_RE = re.compile(r"\bM(8|16|32)\(")


def _structural_stmt(s):
    t = s.strip()
    return t in ("{", "}", "} }") or t.startswith(("/*", "u32 ", "long double ", "long long ", "unsigned "))


def mutation_candidates(trace, b):
    """Single-token mutants of the block's production statements, in a deterministic order: each constant +1 and
    -1, each comparison or logic operator flipped to its boundary partner, each memory width changed, each
    statement dropped, each adjacent pair of statements swapped. Each is {kind, va, old, new, edit} where
    `edit(stmts)` applies it to a {address: [statement]} copy."""
    cands = []
    flat = [(a, i) for a in b.compared for i in range(len(trace["stmts"][a]))]
    for pos, (a, i) in enumerate(flat):
        s = trace["stmts"][a][i]
        if s.strip().startswith("/*"):
            continue

        def setter(a=a, i=i):
            def edit(stmts, new):
                stmts[a][i] = new
            return edit

        for m in _CONST.finditer(s):
            value = int(m[1], 0)
            for delta, kind in ((1, "const+1"), (-1, "const-1")):
                nv = (value + delta) & 0xFFFFFFFF
                text = f"0x{nv:x}u" if m[1].lower().startswith("0x") else f"{nv}u"
                new = s[:m.start()] + text + s[m.end():]
                cands.append({"kind": kind, "va": a, "old": s, "new": new, "line": i, "set": (a, i, new)})
        for m in _OP_RE.finditer(s):
            new = s[:m.start()] + _OPS[m[1]] + s[m.end():]
            cands.append({"kind": "cond", "va": a, "old": s, "new": new, "line": i, "set": (a, i, new)})
        for m in _WIDTH_RE.finditer(s):
            new = s[:m.start()] + f"M{_WIDTH[m[1]]}(" + s[m.end():]
            cands.append({"kind": "width", "va": a, "old": s, "new": new, "line": i, "set": (a, i, new)})
        if not _structural_stmt(s):
            cands.append({"kind": "drop", "va": a, "old": s, "new": "", "line": i, "set": (a, i, None)})
            if pos + 1 < len(flat):
                a2, i2 = flat[pos + 1]
                s2 = trace["stmts"][a2][i2]
                if not _structural_stmt(s2) and s2 != s:
                    cands.append({"kind": "swap", "va": a, "old": s + " | " + s2, "new": s2 + " | " + s, "line": i,
                                  "swap": ((a, i), (a2, i2))})
    return cands


def _apply_candidate(trace, b, c):
    stmts = {a: list(trace["stmts"][a]) for a in b.compared}
    if "swap" in c:
        (a1, i1), (a2, i2) = c["swap"]
        stmts[a1][i1], stmts[a2][i2] = stmts[a2][i2], stmts[a1][i1]
    else:
        a, i, new = c["set"]
        if new is None:
            stmts[a][i] = ""
        else:
            stmts[a][i] = new
    return stmts


def survivor_id(b, c):
    return f"{c['va']:#x}:{c['kind']}:{hashlib.sha1(c['new'].encode('utf-8')).hexdigest()[:8]}"


def mutant_check(trace, machine, blocks, results, work, opts, states, seed, n):
    """Run a deterministic sample of n single-token mutants of block statements through the same comparison and
    report which are killed. A mutant that does not compile is `invalid` and replaced by the next candidate."""
    pool = [(b, c) for b in blocks if results[b.va]["status"] != "mismatched" for c in mutation_candidates(trace, b)]
    random.Random(f"{seed}:mutants:{trace['order'][0]:08x}").shuffle(pool)
    report = {"requested": n, "seed": seed, "evaluated": 0, "killed": 0, "survived": 0, "invalid": 0, "survivors": [],
              "candidates": len(pool), "invalid_by_diagnostic": {},
              "denominator": "killed / (killed + survived): candidates the compiler rejects (-Wall -Wextra -Werror) are "
                             "not counted, and are listed by diagnostic class in invalid_by_diagnostic"}
    cache = {}
    attempts = 0
    sub = Path(work) / "mutants"
    sub.mkdir(parents=True, exist_ok=True)
    pre = prelude(trace)
    for b, c in pool:
        if report["evaluated"] >= n or attempts >= n * MUTANT_ATTEMPT_FACTOR:
            break
        stmts = _apply_candidate(trace, b, c)
        text = fragment(trace, b, stmts)
        if text == fragment(trace, b):
            continue
        attempts += 1
        if b.va not in cache:
            cache[b.va] = [(st, run_original(machine, b, st)) for st in
                           (draw_state(b, seed, i, states) for i in range(states + len(BOUNDARY) + len(b.directed)))
                           if not st["unbounded"]]
        killed, invalid = _mutant_outcome(trace, b, text, pre, sub, opts, cache[b.va], attempts)
        if invalid:
            report["invalid"] += 1
            report["invalid_by_diagnostic"][invalid] = report["invalid_by_diagnostic"].get(invalid, 0) + 1
            continue
        report["evaluated"] += 1
        if killed:
            report["killed"] += 1
        else:
            report["survived"] += 1
            verdict, klass, why = classify_survivor(trace, b, c)
            report["survivors"].append({"block": f"{b.va:#010x}", "va": c["va"], "kind": c["kind"], "old": c["old"],
                                        "new": c["new"], "verdict": verdict, "class": klass, "argument": why,
                                        "id": survivor_id(b, c)})
    return report


# --- survivor classes
_TYPE_WORDS = r"(?:unsigned long long|long long|long double|u64|u32|u16|u8|s32|s16|s8)"
_NOT_NAMES = frozenset(("u8", "u16", "u32", "u64", "s8", "s16", "s32", "long", "double", "unsigned", "if", "goto", "return",
                        "vf64", "vf32", "vf80", "CM_FS"))
_NAME = re.compile(r"(?<![\w.])([A-Za-z_]\w*)")
_MEM_ACCESS = re.compile(r"\bM(?:8|16|32)\(|\bCM_FS\(|\*\(vf\d+ \*\)")
_ASSIGN_OP = re.compile(r"\s*(\+=|-=|\*=|&=|\|=|\^=|<<=|>>=|=(?!=))")
_PURE_ADD = re.compile(r"^(\w+) (?:= \(u32\)\(\1 [+-] 0x[0-9a-f]+u\)|[+-]= 0x[0-9a-f]+u);$")


class Effects:
    """Reads, plain overwrites, read-modify-writes and memory/control effects of one production statement.
    Names declared inside the statement are local and left out."""

    def __init__(self, text, keep_locals=False):
        self.reads, self.plain, self.upd = set(), set(), set()
        self.mem_r = self.mem_w = self.ctrl = self.call = False
        t = text.strip()
        self.call = bool(re.search(r"\bcm_\w+\s*\(", t))
        self.ctrl = "goto" in t or "return" in t
        local = set()
        if t.startswith("{") and t.endswith("}"):
            t = t[1:-1]
        for part in (p.strip() for p in t.split(";")):
            if not part:
                continue
            decl = re.match(_TYPE_WORDS + r"\s+(.*)$", part)
            if decl:
                for d in _split_top(decl.group(1)):
                    name, _, rhs = d.partition("=")
                    if keep_locals:
                        self._reads(rhs)
                        if "=" in d:
                            self.plain.add(name.strip())
                    else:
                        local.add(name.strip())
                        self._reads(rhs)
                continue
            cond = re.match(r"if\s*\(", part)
            if cond and "{" in part:                  # a conditional write (cmovcc): the register may keep its old value
                end = _balanced(part, part.index("("))
                self._reads(part[part.index("("):end])
                inner = part[end:].lstrip().lstrip("{").strip()
                op = re.match(r"([A-Za-z_]\w*)" + _ASSIGN_OP.pattern, inner)
                if op:
                    self._reads(inner[op.end():])
                    self.upd.add(op.group(1))
                    self.reads.add(op.group(1))
                else:
                    self._reads(inner)
                    if _MEM_ACCESS.match(inner):
                        self.mem_w = True
                continue
            m = _MEM_ACCESS.match(part)
            if m:
                end = _balanced(part, part.index("(", m.start()))
                op = _ASSIGN_OP.match(part, end)
                if op:
                    self.mem_w = True
                    self._reads(part[part.index("(", m.start()) + 1:end - 1])
                    self._reads(part[op.end():])
                    continue
            op = re.match(r"([A-Za-z_]\w*)" + _ASSIGN_OP.pattern, part)
            if op:
                name = op.group(1)
                self._reads(part[op.end():])
                if op.group(2) == "=":
                    self.plain.add(name)
                elif name not in self.plain:
                    self.upd.add(name)
                    self.reads.add(name)
                continue
            self._reads(part)
        self.reads -= local
        self.plain -= local
        self.upd -= local

    def _reads(self, text):
        if _MEM_ACCESS.search(text):
            self.mem_r = True
        for n in _NAME.findall(text):
            if n in _NOT_NAMES or re.fullmatch(r"M(?:8|16|32)", n) or n.startswith(("L_", "cm_")):
                continue
            if n not in self.plain and n not in self.upd:
                self.reads.add(n)


_MEM_REF = re.compile(r"\bM(8|16|32)\(")


def _mem_refs(text):
    """[(base terms, offset, size in bytes)] of every M8/M16/M32 access in the statement, or None when an address is
    not a sum of registers and constants, or the statement changes a register its address uses."""
    changed = Effects(text)
    changed = changed.plain | changed.upd
    out = []
    for m in _MEM_REF.finditer(text):
        end = _balanced(text, m.end() - 1)
        inner = text[m.end():end - 1].strip()
        inner = re.sub(r"^\(u32\)\((.*)\)$", r"\1", inner)
        base, off = [], 0
        for term in (t.strip() for t in inner.split("+")):
            k = re.fullmatch(r"0x([0-9a-f]+)u", term)
            if k:
                off += int(k.group(1), 16)
            elif re.fullmatch(r"[a-z]\w*(?: \* \du)?", term) and term.split()[0] not in changed:
                base.append(term)
            else:
                return None
        out.append((tuple(sorted(base)), off & 0xFFFFFFFF, int(m.group(1)) // 8))
    return out


def _ref_disjoint(r1, r2):
    """Two (base terms, offset, size) references that cannot overlap: the same registers with byte ranges apart, or a
    stack slot (esp-based) against an absolute address inside the executable image."""
    (b1, o1, n1), (b2, o2, n2) = r1, r2
    if ("%fs",) in (b1, b2) and b1 != b2:
        return (b1 == ("esp",) or b2 == ("esp",))      # the thread block is not the stack
    if b1 != b2:
        return ((b1 == ("esp",) and b2 == () and 0x400000 <= o2 < 0x1000000) or
                (b2 == ("esp",) and b1 == () and 0x400000 <= o1 < 0x1000000))
    delta = (o2 - o1 + (1 << 31)) % (1 << 32) - (1 << 31)
    return delta >= n1 or -delta >= n2


_FS_CONST = re.compile(r"CM_FS\(u(8|16|32), \(u32\)\(0x([0-9a-f]+)u\)\)")


def _fs_refs(text):
    return [(("%fs",), int(m.group(2), 16), int(m.group(1)) // 8) for m in _FS_CONST.finditer(text)]


def _disjoint(s1, s2):
    m1, m2 = _mem_refs(s1), _mem_refs(s2)
    if m1 is None or m2 is None or text_has_other_memory(s1) or text_has_other_memory(s2):
        return False
    r1, r2 = m1 + _fs_refs(s1), m2 + _fs_refs(s2)
    if not r1 or not r2:
        return False
    return all(_ref_disjoint(x, y) for x in r1 for y in r2)


def text_has_other_memory(text):
    """True when the statement touches memory the reference parser does not understand (an fs access with a
    non-constant offset, an x87 memory operand, a call)."""
    return bool(re.search(r"CM_FS\(", text) and len(_fs_refs(text)) != len(re.findall(r"CM_FS\(", text)) or
                re.search(r"\*\(vf\d+ \*\)|\bcm_\w+\(", text))


FLAG_VARS = {"c": "cf", "z": "zf", "s": "sf", "o": "of"}


def statement_parts(text):
    """[(start, end, effects text)] of one production statement at the grain of one assignment, one declarator or
    one store, with offsets into the statement text. A declarator `name = rhs` becomes the assignment `name = rhs`."""
    out, start, depth = [], 0, 0
    pieces = []
    for i, ch in enumerate(text):
        depth += ch == "("
        depth -= ch == ")"
        if ch == ";" and depth == 0:
            pieces.append((start, i))
            start = i + 1
    pieces.append((start, len(text)))
    for lo, hi in pieces:
        while lo < hi and text[lo] in " \t\n{":
            lo += 1
        while hi > lo and text[hi - 1] in " \t\n}":
            hi -= 1
        if lo >= hi:
            continue
        chunk = text[lo:hi]
        decl = re.match(_TYPE_WORDS + r"\s+", chunk)
        if decl:
            pos = lo + decl.end()
            for d in _split_top(chunk[decl.end():]):
                at = text.index(d, pos)
                out.append((at, at + len(d), d if "=" in d else ""))
                pos = at + len(d)
        else:
            out.append((lo, hi, chunk))
    return out


def block_parts(trace, b):
    """(parts, index): the block's statements as a flat list of (address, line, start, end, Effects) in execution
    order, and {(address, line): [positions in that list]}."""
    parts, index = [], {}
    for a in b.compared:
        for i, text in enumerate(trace["stmts"][a]):
            if text.strip().startswith("/*"):
                continue
            index[(a, i)] = []
            for lo, hi, chunk in statement_parts(text):
                index[(a, i)].append(len(parts))
                parts.append((a, i, lo, hi, Effects(chunk, keep_locals=True)))
    return parts, index


def _live_out(b):
    # a live flag the block left undefined is still read by a successor (setcc/cmovcc as well as jcc): review a7
    return set(GPR7) | {"esp", "fsw"} | {f"fp{i}" for i in range(8)} | {FLAG_VARS[f] for f in b.flags} | \
        {FLAG_VARS[f] for f in getattr(b, "undefined", ())}


def _dead_after(infos, pos, name, live):
    for j in range(pos + 1, len(infos)):
        inf = infos[j]
        if name in inf.reads and not _dead_stmt(infos, j, live):
            return False
        if name in inf.plain and name not in inf.reads:
            return True
    return name not in live


def _dead_stmt(infos, j, live):
    inf = infos[j]
    if inf.ctrl or inf.call or inf.mem_w:
        return False
    return all(_dead_after(infos, j, w, live) for w in inf.plain | inf.upd)


_NARROW_LOAD = re.compile(r"\((u8|u16|s8|s16)\)\(\(u32\)M(8|16|32)\(")


_FAULT_DOMAIN = ("the mutation changes which memory accesses or divisions run, or their order; the original can fault "
                 "where the mutant completes, and comparison suppresses the state differences once both sides fault "
                 "alike, so no value argument shows equivalence (review a5)")
_DIVIDE = re.compile(r"(?<![/*])[/%](?![/*])")


_ANY_DEREF = re.compile(r"\bM(?:8|16|32)\(|\bCM_FS\b|\*\s*\(|\bv[sfu]\d+\b|\b[A-Za-z_]\w*\s*\(")


def _faultable(text):
    """A statement that can raise a fault, judged by a deliberately broad lexical net (review a6): any memory
    form the generator emits (M8/16/32, CM_FS, a dereference, an x87 memory type), any call-like name, or a division.
    Over-matching only makes fewer survivors equivalent."""
    return bool(_ANY_DEREF.search(text) or _DIVIDE.search(text))


def _block_can_fault(flat, trace):
    """Whether any compared statement of the block can fault: value arguments are then unsound, because runs that
    fault alike are not compared and the mutation can change what is observable at the fault (review a6)."""
    return any(_faultable(re.sub(r"/\*.*?\*/", "", trace["stmts"][a][i])) for a, i in flat)


def _changes_an_address(cand):
    """Whether the first difference between the old and the new text lies inside a memory reference of the old text."""
    old, new = cand["old"], cand["new"]
    top = min(len(old), len(new))
    diff = next((k for k in range(top) if old[k] != new[k]), top)
    for mo in _MEM_REF.finditer(old):
        if mo.start() <= diff < _balanced(old, mo.end() - 1):
            return True
    return False


def classify_survivor(trace, b, cand):
    """(verdict, class, argument) for a mutant the comparison did not kill. "equivalent" means the argument shows
    the mutant computes the same observable result; "unclassified" is everything else (it is reported)."""
    flat = [(a, i) for a in b.compared for i in range(len(trace["stmts"][a])) if not trace["stmts"][a][i].strip().startswith("/*")]
    infos = [Effects(trace["stmts"][a][i]) for a, i in flat]
    live = _live_out(b)
    kind = cand["kind"]
    if _block_can_fault(flat, trace):
        return "unclassified", "survivor in a block that can fault", _FAULT_DOMAIN
    if kind == "swap":
        (a1, i1), (a2, i2) = cand["swap"]
        if (a1, i1) not in flat or (a2, i2) not in flat:
            return "unclassified", "swap", "statement not found"
        p1, p2 = flat.index((a1, i1)), flat.index((a2, i2))
        e1, e2 = infos[p1], infos[p2]
        s1, s2 = trace["stmts"][a1][i1].strip(), trace["stmts"][a2][i2].strip()
        if e1.call or e2.call or e1.ctrl or e2.ctrl:
            return "unclassified", "swap with a call or a branch", ""
        if _faultable(s1) or _faultable(s2):
            return "unclassified", "swap with a statement that can fault", _FAULT_DOMAIN
        if _PURE_ADD.match(s1) and _PURE_ADD.match(s2) and s1.split()[0] == s2.split()[0]:
            return "equivalent", "swap of two additive updates", "u32 addition commutes: the sums are the same in either order"
        w1, w2 = e1.plain | e1.upd, e2.plain | e2.upd
        r1, r2 = set(e1.reads), set(e2.reads)
        if e1.mem_w:
            w1 = w1 | {"%mem"}
        if e2.mem_w:
            w2 = w2 | {"%mem"}
        if e1.mem_r or e1.mem_w:
            r1 = r1 | {"%mem"}
        if e2.mem_r or e2.mem_w:
            r2 = r2 | {"%mem"}
        both_loads = not e1.mem_w and not e2.mem_w
        clash = (w1 & (r2 | w2)) | (w2 & r1)
        if both_loads:
            clash.discard("%mem")
        if clash == {"%mem"} and _disjoint(s1, s2):
            return "equivalent", "swap of accesses to disjoint memory", \
                "same base registers and constant offsets whose byte ranges do not overlap"
        if not clash:
            return "equivalent", "swap of independent statements", "they share no written name and no memory store"
        ok = True
        if w1 & r2:
            ok = ok and _dead_stmt(infos, p2, live)
        if w2 & r1:
            ok = ok and _dead_stmt(infos, p1, live)
        for n in (w1 & w2) - r2 - r1:
            ok = ok and _dead_after(infos, p2, n, live)
        if ok:
            return "equivalent", "swap whose only dependency is dead", \
                "the statement that would see the stale value computes only dead flags and temporaries"
        return "unclassified", "swap of dependent statements", ""
    a, i = cand["va"], cand["line"]
    if (a, i) not in flat:
        return "unclassified", kind, "statement not found"
    pos = flat.index((a, i))
    text = trace["stmts"][a][i].strip()
    if re.fullmatch(r"(\w+) = \1;", text):
        return "equivalent", "self assignment", "the statement assigns a register to itself"
    if kind == "drop" and _faultable(text):
        return "unclassified", "drop of a statement that can fault", _FAULT_DOMAIN
    if kind not in ("drop", "width") and _changes_an_address(cand):
        return "unclassified", "mutation inside a memory address", _FAULT_DOMAIN
    parts, where = block_parts(trace, b)
    pinfos = [p[4] for p in parts]
    if kind == "drop":
        hit = where.get((a, i), [])
    else:
        top = min(len(cand["old"]), len(cand["new"]))
        diff = next((k for k in range(top) if cand["old"][k] != cand["new"][k]), top)
        hit = [n for n in where.get((a, i), []) if parts[n][2] <= diff < parts[n][3]]
    if hit and all(_dead_stmt(pinfos, n, live) for n in hit):
        return "equivalent", "dead dataflow", (
            "everything the mutated assignment writes is a dead flag or temporary: nothing later reads it and it is "
            "not live out")
    if kind in ("const-1", "const+1"):
        why = (_helper_out_param(cand) or _mask_of_known_zero(flat, infos, trace, pos, cand) or _parity_mask(trace, a, cand)
               or _unread_result_bits(trace, a, cand) or _sentinel_compare(trace, a, cand) or _register_bits(flat, infos, trace, pos, cand, live))
        if why:
            return "equivalent", why[0], why[1]
    if kind in ("const-1", "const+1", "drop", "cond"):
        why = _stack_slot_rewritten(flat, infos, trace, pos, cand)
        if why:
            return "equivalent", "stored bytes rewritten later in the block", why
    if kind == "const-1":
        shift = _shift_mask(trace, a, cand)
        if shift:
            return "equivalent", "bit 0 of a left shift by a constant", shift
    if kind == "width" and _widened_access(cand) is None:
        return "unclassified", "width narrowed over an access the page-edge planner cannot place", (
            "a narrower access can complete where the original straddles an unmapped page; the planner moves a "
            "general-register address onto a page edge and cannot do that for an esp-based access")
    if kind == "width":
        wide = _widened_access(cand)
        if wide is not None and "esp" not in wide:
            why = _over_read_shadowed(flat, infos, trace, pos, cand)
            if why:
                return "equivalent", "load over-read shadowed by an access to the same bytes", why
            return "unclassified", "width widened over a non-stack access", (
                "an over-read or over-write past the access can fault, and the page-edge states did not expose it here")
        if wide is not None:
            return "unclassified", "width widened over an access the page-edge planner cannot place", (
                "a wider access can fault where the original completes; the planner cannot move an esp-based access "
                "onto a page edge, so no executed state separates the mutant")
    return "unclassified", kind, ""


def _rel(ro, off):
    return (ro - off + (1 << 31)) % (1 << 32) - (1 << 31)


def _over_read_shadowed(flat, infos, trace, pos, cand):
    """A load widened inside a narrowing cast reads extra bytes whose value is cut off; only a fault on those bytes
    could differ. The bytes are shadowed when the same block, through the same unchanged address registers,
    accesses every one of them earlier (that access succeeded, so the page is mapped). A later read of the same bytes
    is not an argument: the widened load faults first, and the registers the original loads in between differ."""
    if _STORE_START.match(cand["old"]):
        return None
    old, new = _mem_refs(cand["old"]), _mem_refs(cand["new"])
    if not old or not new or len(old) != 1 or len(new) != 1 or old[0][:2] != new[0][:2] or new[0][2] <= old[0][2]:
        return None
    m = _NARROW_LOAD.search(cand["old"])
    if not m or int(re.sub(r"\D", "", m.group(1))) > 8 * old[0][2]:
        return None
    base, off, n_old = old[0]
    if not base:
        if (off & 0xFFF) + new[0][2] <= 0x1000:
            return "the widened read stays inside the page of the original access, which is mapped"
        return None
    names = {t.split()[0] for t in base}
    need_all = set(range(n_old, new[0][2]))

    def scan(order, allow_store):
        need = set(need_all)
        for j in order:
            inf = infos[j]
            if inf.call or inf.ctrl or (inf.plain | inf.upd) & names or (not allow_store and inf.mem_w):
                return False
            refs = _mem_refs(trace["stmts"][flat[j][0]][flat[j][1]])
            for rb, ro, rn in refs or []:
                if rb == base:
                    start = _rel(ro, off)
                    need -= set(range(start, start + rn))
            if not need:
                return True
        return False

    if scan(range(pos - 1, -1, -1), True):
        return "every extra byte was accessed earlier in the block through the same unchanged address registers"
    return None


_ALL = 0xFFFFFFFF
_RESULT_MASK = re.compile(r"^xr = (.*) & (0x[0-9a-f]+)u;$")
_AND_CHAIN = re.compile(r"\((?:\(\w+ \^ \w+\) & )+(0x[0-9a-f]+)u\)")


def _demanded_bits(text):
    """The bits of the flag temporary `xr` that one statement can observe: a bitwise and with a constant (directly,
    or through exclusive-or terms inside an and-chain that ends in a constant) or a narrowing cast observes only
    those bits; any other use observes all of them."""
    d = 0
    for m in _AND_CHAIN.finditer(text):
        if re.search(r"\bxr\b", m.group(0)):
            d |= int(m.group(1), 16)
    text = _AND_CHAIN.sub(lambda m: "()" if re.search(r"\bxr\b", m.group(0)) else m.group(0), text)
    for m in re.finditer(r"\(xr & (0x[0-9a-f]+)u\)", text):
        d |= int(m.group(1), 16)
    text = re.sub(r"\(xr & 0x[0-9a-f]+u\)", "()", text)
    for m in re.finditer(r"\((u8|u16)\)\(xr\)", text):
        d |= 0xFF if m.group(1) == "u8" else 0xFFFF
    text = re.sub(r"\((?:u8|u16)\)\(xr\)", "()", text)
    return _ALL if re.search(r"\bxr\b", text) else d


def _unread_result_bits(trace, a, cand):
    """`xr = (expr) & K;` in a flag block with the mutant changing only bits of K that no later statement of the
    block reads from xr (xr is local to the braces; bitwise operations keep each bit independent)."""
    old, new = _RESULT_MASK.match(cand["old"].strip()), _RESULT_MASK.match(cand["new"].strip())
    if not old or not new or old.group(1) != new.group(1):
        return None
    lines = [t.strip() for t in trace["stmts"][a]]
    i = cand["line"]
    if not any(t == "{" for t in lines[:i]) or not any(t == "}" for t in lines[i + 1:]):
        return None
    changed = int(old.group(2), 16) ^ int(new.group(2), 16)
    demanded = 0
    for t in lines[i + 1:]:
        if re.match(r"xr\s*=", t):
            break
        demanded |= _demanded_bits(t) if re.search(r"\bxr\b", t) else 0
    if changed & demanded:
        return None
    return ("result bits no later statement reads",
            f"xr is local to the flag block and the statements after this one read only bits {demanded:#x} of it; the mutant "
            f"changes bits {changed:#x}")


_PART = re.compile(r"^(\w+) = \(\1 & (0x[0-9a-f]+)u\) \| \((u8|u16)\)\((.*)\);$")
_CONST_VALUE = re.compile(r"^(0x[0-9a-f]+|\d+)u$")
_WIDTH_MASK = {"u8": 0xFF, "u16": 0xFFFF}


def _known_zero(flat, infos, trace, pos, reg, depth=8):
    """Bits of `reg` known to be zero before statement `pos`, from the nearest earlier write in the block (a
    constant, or a partial write whose kept bits come from an earlier known value); 0 when nothing is known."""
    for j in range(pos - 1, -1, -1):
        inf = infos[j]
        if inf.call or inf.ctrl:
            return 0
        if reg not in inf.plain and reg not in inf.upd:
            continue
        text = trace["stmts"][flat[j][0]][flat[j][1]].strip()
        c = re.fullmatch(re.escape(reg) + r" = (0x[0-9a-f]+|\d+)u;", text)
        if c:
            return ~int(c.group(1), 0) & _ALL
        m = _PART.match(text)
        if m and m.group(1) == reg and depth:
            keep, w = int(m.group(2), 16), _WIDTH_MASK[m.group(3)]
            value = _CONST_VALUE.match(m.group(4).strip().removeprefix("(u32)"))
            low_zero = (~int(value.group(1), 0) & w) if value else 0
            before = _known_zero(flat, infos, trace, j, reg, depth - 1)
            return ((before & keep) | (~keep & _ALL & (low_zero | ~w & _ALL))) & _ALL
        return 0
    return 0


def _bits_overwritten_later(flat, infos, trace, pos, reg, bits, live):
    """The given bits of `reg` are replaced by later partial writes before anything reads them and `reg` is not
    live out of the block with them still set."""
    for j in range(pos + 1, len(flat)):
        inf = infos[j]
        if inf.call:
            return False
        if reg not in inf.reads and reg not in inf.plain and reg not in inf.upd:
            continue
        text = trace["stmts"][flat[j][0]][flat[j][1]].strip()
        m = _PART.match(text)
        if m and m.group(1) == reg and not re.search(r"\b" + reg + r"\b", m.group(4)):
            bits &= int(m.group(2), 16)
            if not bits:
                return True
            continue
        if reg in inf.plain and reg not in inf.reads and reg not in inf.upd:
            return True
        return False
    return reg not in live


def _register_bits(flat, infos, trace, pos, cand, live):
    """`R = (R & K) | (uW)(expr);` mutated in K or in a constant expr. The mutant's result differs only in bits that
    the old value of R already had at zero (mask change over known-zero bits), or only in bits that later partial
    writes replace before any read."""
    old, new = _PART.match(cand["old"].strip()), _PART.match(cand["new"].strip())
    if not old or not new or old.group(1) != new.group(1) or old.group(3) != new.group(3):
        return None
    reg, w = old.group(1), _WIDTH_MASK[old.group(3)]
    k_old, k_new = int(old.group(2), 16), int(new.group(2), 16)
    if k_old != k_new and old.group(4) == new.group(4):
        differ = k_old ^ k_new
        if not differ & ~_known_zero(flat, infos, trace, pos, reg) & _ALL:
            return ("mask over register bits known to be zero",
                    f"the mask change touches bits {differ:#x} of {reg}, which an earlier write in the block leaves at zero")
        return None
    if k_old == k_new:
        a, b = (_CONST_VALUE.match(x.group(4).strip().removeprefix("(u32)")) for x in (old, new))
        if a and b and old.group(4) != new.group(4):
            differ = (int(a.group(1), 0) ^ int(b.group(1), 0)) & w
            if differ and _bits_overwritten_later(flat, infos, trace, pos, reg, differ, live):
                return ("register bits overwritten before any read",
                        f"the mutant changes bits {differ:#x} of {reg}; later partial writes replace them before anything reads {reg}")
    return None


_SENTINEL_OPERANDS = re.compile(r"^u32 xa = \(u32\)\((u8|u16)\)\w+, xb = (0x[0-9a-f]+)u, xr;$")


def _sentinel_compare(trace, a, cand):
    """`cmp r8/r16, -1` read only through its zero flag, with the result mask widened by one bit. xa is the
    zero-extended operand, so xa <= K for K the all-ones value of the width; xb = K. The difference xa - K lies in
    [-K, 0]: its low bits and bit K+1 are both zero exactly when xa == K (a negative difference has every bit from the
    width up set)."""
    old = re.fullmatch(r"xr = \(xa - xb\) & (0x[0-9a-f]+)u;", cand["old"].strip())
    new = re.fullmatch(r"xr = \(xa - xb\) & (0x[0-9a-f]+)u;", cand["new"].strip())
    if not old or not new or int(new.group(1), 16) != int(old.group(1), 16) + 1:
        return None
    lines = [t.strip() for t in trace["stmts"][a]]
    decl = next((m for m in map(_SENTINEL_OPERANDS.match, lines) if m), None)
    if not decl:
        return None
    k = _WIDTH_MASK[decl.group(1)]
    if int(old.group(1), 16) != k or int(decl.group(2), 16) != k:
        return None
    for t in lines[cand["line"] + 1:]:
        if re.search(r"\bxr\b", t) and not re.fullmatch(r"zf = \(xr == 0u\);", t):
            return None
    return ("zero test of a difference against the all-ones constant of the width",
            f"xa <= {k:#x} and xb = {k:#x}, so xa - xb is zero exactly when its bits under {k:#x} and its bit {k + 1:#x} are")


_OUT_PARAM = re.compile(r"^\{ u32 rm = (?:0x[0-9a-f]+|\d+)u; \w+ = cm_i?div(?:32|64)\(")
_PARTIAL_WRITE = re.compile(r"^(\w+) = \(\1 & (0x[0-9a-f]+)u\) \| ")


def _widened_access(cand):
    """The address text of the first memory access the mutation widens, or None when no access is widened."""
    olds, news = list(_MEM_REF.finditer(cand["old"])), list(_MEM_REF.finditer(cand["new"]))
    for mo, mn in zip(olds, news):
        if int(mn.group(1)) > int(mo.group(1)):
            end = _balanced(cand["old"], mo.end() - 1)
            return cand["old"][mo.end():end - 1]
    return None


_ESP_STEP = re.compile(r"^esp (\+|-)= (0x[0-9a-f]+|\d+)u$")


def _esp_events(text):
    """Ordered events of one production statement on the virtual stack, relative to esp: ("d", delta) for an esp
    update, ("w", offset, size) and ("r", offset, size) for esp-based stores and loads, ("fs",) for a constant-offset
    fs access (the thread block, never the stack), ("x",) for anything else that touches memory or esp."""
    t = text.strip()
    if t.startswith("{") and t.endswith("}"):
        t = t[1:-1]
    events = []
    for part in (x.strip() for x in t.split(";")):
        if not part:
            continue
        step = _ESP_STEP.match(part)
        if step:
            events.append(("d", int(step.group(2), 0) * (1 if step.group(1) == "+" else -1)))
            continue
        if re.search(r"\besp\b\s*=[^=]", part) or re.search(r"[<>&|^*]=\s", part) and part.startswith("esp"):
            events.append(("x",))
            continue
        refs = list(_MEM_REF.finditer(part))
        fs = re.findall(r"CM_FS\(u(?:8|16|32), \(u32\)\(0x[0-9a-f]+u\)\)", part)
        if re.search(r"CM_FS\(", part) and len(fs) != len(re.findall(r"CM_FS\(", part)):
            events.append(("x",))
            continue
        if re.search(r"\*\(vf\d+ \*\)|\bcm_\w+\(", part):
            events.append(("x",))
            continue
        if fs:
            events.append(("fs",))
        if not refs:
            continue
        first_is_store = bool(_STORE_START.match(part))
        for k, m in enumerate(refs):
            end = _balanced(part, m.end() - 1)
            inner = re.sub(r"^\(u32\)\((.*)\)$", r"\1", part[m.end():end - 1].strip())
            terms = [x.strip() for x in inner.split("+")]
            off = 0
            ok = "esp" in terms
            for term in terms:
                kk = re.fullmatch(r"0x([0-9a-f]+)u", term)
                if kk:
                    off += int(kk.group(1), 16)
                elif term != "esp":
                    ok = False
            if not ok:
                events.append(("x",))
                continue
            events.append(("w" if (k == 0 and first_is_store) else "r", off & 0xFFFFFFFF, int(m.group(1)) // 8))
    return events


_PUSH_STMT = re.compile(r"^\{ u32 pv = (.+); esp -= 4u; M32\(esp\) = pv; \}$")


def _stack_slot_rewritten(flat, infos, trace, pos, cand):
    """A mutated value stored to a stack slot (a push, or an esp-based store, or that store dropped) whose bytes are
    written again by later stores before anything reads them and before the block ends."""
    old = cand["old"].strip()
    push = _PUSH_STMT.match(old)
    if push:
        slot = (0, 4)
        top = min(len(old), len(cand["new"]))
        diff = next((k for k in range(top) if old[k] != cand["new"][k]), top)
        if cand["kind"] != "drop" and diff >= len(old) - len("; esp -= 4u; M32(esp) = pv; }"):
            return None
    else:
        events = _esp_events(old)
        if not events or events[0][0] != "w" or len(events) != 1 or not _STORE_START.match(old):
            return None
        slot = (events[0][1], events[0][2])
        eq = old.find(" = ")
        top = min(len(old), len(cand["new"]))
        diff = next((k for k in range(top) if old[k] != cand["new"][k]), top)
        if cand["kind"] != "drop" and diff <= eq:
            return None
    need = set(range(slot[0], slot[0] + slot[1]))
    d = 0
    for j in range(pos + 1, len(flat)):
        inf = infos[j]
        if inf.call or inf.ctrl:
            return None
        for ev in _esp_events(trace["stmts"][flat[j][0]][flat[j][1]]):
            if ev[0] == "d":
                d += ev[1]
            elif ev[0] == "x":
                return None
            elif ev[0] == "w":
                need -= set(range(d + ev[1], d + ev[1] + ev[2]))
            elif ev[0] == "r":
                if need & set(range(d + ev[1], d + ev[1] + ev[2])):
                    return None
        if not need:
            return ("every byte the stored value occupies is written again by a later store before anything reads it "
                    "(fs accesses are the thread block, not the stack)")
    return None


def _first_difference(cand):
    top = min(len(cand["old"]), len(cand["new"]))
    return next((k for k in range(top) if cand["old"][k] != cand["new"][k]), top)


def _helper_out_param(cand):
    """The initial value of `rm` in a division: the helper stores the remainder on every path that does not fault,
    and a divide error faults on both sides."""
    if _OUT_PARAM.match(cand["old"].strip()) and _first_difference(cand) < cand["old"].index(";"):
        return ("initial value of a division's remainder slot",
                "cm_div32/cm_div64 (and the signed forms) store the remainder before returning on every path that "
                "does not fault; the divide-error path faults on both sides and is not compared")
    return None


def _mask_of_known_zero(flat, infos, trace, pos, cand):
    """`R = (R & MASK) | x` where R was set to zero earlier in the block: the mask applies to zero."""
    m = _PARTIAL_WRITE.match(cand["old"].strip())
    if not m or _first_difference(cand) > cand["old"].index("|"):
        return None
    reg = m.group(1)
    for j in range(pos - 1, -1, -1):
        if reg in infos[j].plain or reg in infos[j].upd:
            if trace["stmts"][flat[j][0]][flat[j][1]].strip() == f"{reg} = 0u;":
                return ("mask applied to a register known to be zero",
                        f"{reg} was set to zero earlier in the block, so the mask selects nothing")
            return None
    return None


_COUNTED = re.compile(r"\bu32 xa = (\w+), xb = (0x[0-9a-f]+|\d+)u, xr;")
_ADDSUB = re.compile(r"^xr = \(xa [+-] xb\) & ")


def _parity_mask(trace, a, cand):
    """`R = (R & MASK) | (u8)(xr)` with the mutant changing only bit 0 of MASK, where xr is R plus or minus an even
    constant: bit 0 of xr equals bit 0 of R, so keeping or clearing it gives the same register."""
    m = _PARTIAL_WRITE.match(cand["old"].strip())
    n = _PARTIAL_WRITE.match(cand["new"].strip())
    if not (m and n) or int(m.group(2), 16) ^ int(n.group(2), 16) != 1:
        return None
    texts = [t.strip() for t in trace["stmts"][a]]
    decl = next((_COUNTED.search(t) for t in texts if _COUNTED.search(t)), None)
    if not decl or decl.group(1) != m.group(1) or int(decl.group(2), 0) & 1:
        return None
    if any(_ADDSUB.match(t) for t in texts):
        return ("mask bit 0 of a register plus an even constant",
                f"xr is {m.group(1)} plus or minus {int(decl.group(2), 0):#x}, an even number, so bit 0 of xr is bit 0 of {m.group(1)}")
    return None


_SHIFT_MASK = re.compile(r"^xr = \(xa << xc\) & (0x[0-9a-f]+)u;$")
_COUNT_DECL = re.compile(r"\bxc = (0x[0-9a-f]+|\d+)u\b")


def _shift_mask(trace, a, cand):
    """When the mutant clears bit 0 of the mask of `xr = (xa << xc) & mask` and the count of that instruction is a
    constant of at least one, the bit is already zero in the shifted value, so the mask change is a no-op."""
    m = _SHIFT_MASK.match(cand["old"].strip())
    n = _SHIFT_MASK.match(cand["new"].strip())
    if not (m and n) or int(m.group(1), 16) & 1 != 1 or int(n.group(1), 16) != int(m.group(1), 16) & ~1:
        return None
    for text in trace["stmts"][a]:
        c = _COUNT_DECL.search(text)
        if c and int(c.group(1), 0) >= 1:
            return f"the shift count is the constant {int(c.group(1), 0)}, so bit 0 of the shifted value is already zero"
    return None


_STORE_START = re.compile(r"^\s*M(8|16|32)\(")
_STORE_FROM_LOAD = re.compile(r"^\s*M(8|16|32)\(\w+\) = M(8|16|32)\(")
_LOAD_STMT = re.compile(r"^(\w+) = \(u32\)M(8|16|32)\(")


def _widths(text, pattern):
    return [int(m) for m in re.findall(pattern, text)]


def _store_keeps_low_bits(cand):
    """`M8(edi) = M8(esi)` with the load widened: the store keeps the low bits both loads provide."""
    old, new = _STORE_FROM_LOAD.match(cand["old"]), _STORE_FROM_LOAD.match(cand["new"])
    if not old or not new:
        return None
    store = int(old.group(1))
    if store <= min(int(old.group(2)), int(new.group(2))):
        return ("load width change cut by the store width",
                "the destination store is narrower than both loads, so only the low bits both provide are kept")
    return None


def _load_then_mask(trace, b, cand):
    """`R = M32(..)` narrowed to M16 or M8 where the next instruction masks R to at most that many bits."""
    m_old, m_new = _LOAD_STMT.match(cand["old"].strip()), _LOAD_STMT.match(cand["new"].strip())
    if not m_old or not m_new or m_old.group(1) != m_new.group(1):
        return None
    keep = min(int(m_old.group(2)), int(m_new.group(2)))
    order = b.compared
    if cand["va"] not in order or order.index(cand["va"]) + 1 >= len(order):
        return None
    nxt = trace["insns"][order[order.index(cand["va"]) + 1]]
    ops = nxt.operands
    if nxt.mnemonic.split()[-1] == "and" and len(ops) == 2 and ops[1].type == X.X86_OP_IMM and \
            ops[0].type == X.X86_OP_REG and nxt.reg_name(ops[0].reg) == m_old.group(1) and \
            (ops[1].imm & 0xFFFFFFFF) >> keep == 0:
        return ("load narrowed under a following mask",
                f"the next instruction ands the register with {ops[1].imm & 0xFFFFFFFF:#x}, which keeps only the low {keep} bits")
    return None


_PUSH_CONST = re.compile(r"^\{ u32 pv = (0x[0-9a-f]+|\d+)u; esp -= 4u; M32\(esp\) = pv; \}$")
_POP = re.compile(r"^\{ u32 pv = M(8|16|32)\(esp\); esp \+= 4u; (\w+) = pv; \}$")


def _push_constant_pop(trace, flat, pos, cand):
    """`push K; pop R` with the pop narrowed to M16 or M8 where K fits in that many bits."""
    if pos == 0:
        return None
    prev = trace["stmts"][flat[pos - 1][0]][flat[pos - 1][1]].strip()
    k = _PUSH_CONST.match(prev)
    old, new = _POP.match(cand["old"].strip()), _POP.match(cand["new"].strip())
    if not (k and old and new):
        return None
    keep = min(int(old.group(1)), int(new.group(1)))
    if int(k.group(1), 0) >> keep == 0:
        return ("pop narrowed after a push of a small constant",
                f"the value pushed immediately before is {int(k.group(1), 0):#x}, which fits in {keep} bits")
    return None



def _store_width(old, new):
    return bool(_STORE_START.match(old)) and bool(_STORE_START.match(new)) and old != new


def _bytes_rewritten_later(flat, infos, trace, pos, cand):
    """The bytes a narrowed or widened store gains or loses are written again by later stores to the same base
    before anything can read them."""
    ref_old, ref_new = _mem_refs(cand["old"]), _mem_refs(cand["new"])
    if not ref_old or not ref_new:
        return None
    (base, off, n_old), (_, _, n_new) = ref_old[0], ref_new[0]
    lo, hi = off + min(n_old, n_new), off + max(n_old, n_new)
    need = set(range(lo, hi))
    changed = set(base)
    for j in range(pos + 1, len(flat)):
        text = trace["stmts"][flat[j][0]][flat[j][1]]
        inf = infos[j]
        if inf.call or inf.ctrl:
            break
        if any(t.split()[0] in (inf.plain | inf.upd) for t in changed):
            break
        refs = _mem_refs(text)
        if inf.mem_r and not inf.mem_w:
            if not refs or not all(_ref_disjoint(r, (base, lo, hi - lo)) for r in refs):
                break
            continue
        if inf.mem_r:
            break
        if not refs or not inf.mem_w:
            continue
        for rb, ro, rn in refs:
            if rb == base:
                need -= set(range(ro, ro + rn))
        if not need:
            return f"bytes {lo:#x}..{hi - 1:#x} past the store are written again by later stores to the same base"
    return None


def diagnostic_class(stderr):
    """A short class for a compiler rejection: the -Werror flag when one names it, else the start of the first error."""
    for line in (stderr or "").splitlines():
        m = re.search(r"\[(-Werror=[\w-]+)\]", line)
        if m:
            return m.group(1)
    for line in (stderr or "").splitlines():
        m = re.search(r"error: (.*)", line)
        if m:
            return "error: " + re.sub(r"'[^']*'", "'..'", m.group(1))[:50]
    return "no diagnostic"


def _mutant_outcome(trace, b, text, pre, sub, opts, states, tag):
    for opt in opts:
        d = sub / f"{opt.strip('-')}_{tag}"
        d.mkdir(parents=True, exist_ok=True)
        src = d / "mutant.c"
        src.write_text("\n".join(pre) + "\n" + text, encoding="utf-8", newline="\n")
        try:
            built = build.build(src, f"cm_fn_{b.va:08x}", d, opt)
            entry = _entry(built, f"cm_fn_{b.va:08x}")
        except build.BuildError as e:
            return False, diagnostic_class(getattr(e, "stderr", ""))
        for st, orig in states:
            if orig.get("ambiguous") or orig.get("limit"):
                continue
            gen = run_generated(built, entry, b, st)
            if gen.get("limit") or compare(b, st, orig, gen, st["name"]):
                return True, None
    return False, None


# --- joins
_TYPES = ("unsigned long long", "long long", "long double", "u32", "u16", "u8", "s32", "s16", "s8")


def _incoming(stmts, name_re):
    """(read before any unconditional write, unconditionally written) identifiers matching name_re in the
    statement text, read in order; a write under `if (...)` does not kill."""
    import re

    text = "\n".join(stmts)
    names = re.compile(name_re)
    reads, killed = set(), set()
    stack, pending, i = [], False, 0

    def note_reads(expr):
        for m in names.findall(expr):
            if m not in killed:
                reads.add(m)

    while i < len(text):
        c = text[i]
        if c.isspace() or c == ";":
            i += 1
        elif c == "{":
            stack.append(pending or (bool(stack) and stack[-1]))
            pending = False
            i += 1
        elif c == "}":
            if stack:
                stack.pop()
            i += 1
        elif re.match(r"if\s*\(", text[i:]):
            j = text.index("(", i)
            depth = 0
            k = j
            while True:
                depth += text[k] == "("
                depth -= text[k] == ")"
                k += 1
                if depth == 0:
                    break
            note_reads(text[j:k])
            pending = True
            i = k
        elif re.match(r"else\b", text[i:]):
            pending = True
            i += 4
        else:
            k = i
            while k < len(text) and text[k] not in ";{}":
                k += 1
            piece = text[i:k].strip()
            conditional = pending or (bool(stack) and stack[-1])
            pending = False
            i = k
            for ty in _TYPES:
                if piece.startswith(ty + " "):
                    piece = piece[len(ty) + 1:]
                    parts, depth, cur = [], 0, ""
                    for ch in piece:
                        depth += ch in "([" 
                        depth -= ch in ")]"
                        if ch == "," and depth == 0:
                            parts.append(cur)
                            cur = ""
                        else:
                            cur += ch
                    parts.append(cur)
                    break
            else:
                parts = [piece]
            for part in parts:
                m = re.match(r"^\s*(\w+)\s*=(?!=)\s*(.*)$", part, re.S)
                if m and "goto" not in part:
                    note_reads(m.group(2))
                    if names.fullmatch(m.group(1)) and not conditional:
                        killed.add(m.group(1))
                else:
                    note_reads(part)
    return reads, killed


FLAGNAME = {"cf": "c", "zf": "z", "sf": "s", "of": "o"}


def join_report(trace, blocks):
    """{block va: {incoming_flags, incoming_x87, conservative_flags, problems, not_shown}}.

    Checks, per block, that the flags and x87 slots its production statements read from incoming state are
    covered by the production live-in flags and depth at its first instruction, that the production live-in
    is not smaller than what the text reads plus what passes through unwritten, and that every predecessor's
    compared live-out set and x87 depth cover them."""
    insns, recs, order = trace["insns"], trace["recs"], trace["order"]
    by_last = {}
    for b in blocks:
        by_last[b.compared[-1]] = b
        if b.term is not None:
            by_last[b.term] = b
    preds = {}
    for p in order:
        for t in translit.successors(order, insns, recs, p, insns[p]):
            preds.setdefault(t, []).append(p)
    out = {}
    fpu = trace["fpu_before"]
    effect, _ = translit.fpu_effect_of(insns, recs, trace["callee_at"])

    def derived_out(pb):
        """Depth after a block, re-derived from the decoded x87 effect of each of its instructions, starting from
        the production depth at its first instruction (the production table is not read at the block's end)."""
        d = fpu.get(pb.compared[0], 0)
        for a in pb.body + ([pb.term] if pb.term is not None else []):
            d += effect(a, d)
        return d

    for b in blocks:
        first = b.compared[0]
        d_in = fpu.get(first, 0)
        stmts = [x for a in b.body for x in trace["stmts"][a]]
        if b.kind in ("jcc", "jmp"):
            stmts += trace["stmts"][b.term]
        rf, kf = _incoming(stmts, r"\b(?:cf|zf|sf|of)\b")
        rx, _ = _incoming(stmts, r"\bfp\d+\b")
        rfsw, _ = _incoming(stmts, r"\bfsw\b")
        reads = {FLAGNAME[x] for x in rf}
        killed = {FLAGNAME[x] for x in kf}
        live_in = set(trace["flags_in"][first])
        problems, not_shown = [], []
        if rfsw:
            not_shown.append("the block reads the x87 status word (fsw) set by an earlier block; the harness starts it "
                             "at 0 and the original's status is not carried across blocks")
        for f in sorted(reads - live_in):
            problems.append(f"the block's text reads flag {f} from incoming state but production live-in at "
                            f"{first:#010x} does not include it")
        want = reads | ((set(b.flags) | set(b.undefined)) - killed)
        for f in sorted(want - live_in):
            problems.append(f"flag {f} passes through the block unwritten and is compared at its end, but production "
                            f"live-in at {first:#010x} does not include it")
        extra = sorted(live_in - want)
        for k in sorted(int(x[2:]) for x in rx):
            if k >= d_in:
                problems.append(f"the block's text reads x87 slot fp{k} from incoming state but the incoming depth "
                                f"at {first:#010x} is {d_in}")
        need = set(b.flags) | set(b.undefined)
        if first == order[0]:
            if live_in:
                problems.append(f"flags {sorted(live_in)} are live at function entry")
            if d_in:
                problems.append(f"x87 depth {d_in} at function entry")
        elif not preds.get(first):
            not_shown.append("no predecessor was found for this block")
        for p in preds.get(first, []):
            pb = by_last.get(p)
            covered = (set(pb.flags) | set(pb.undefined)) if pb is not None else set(trace["flags_in"][p])
            for f in sorted(live_in - covered):
                problems.append(f"predecessor {p:#010x} does not compare live-in flag {f}")
            if pb is not None:
                try:
                    d_out = derived_out(pb)
                except translit.Refuse as e:
                    not_shown.append(f"x87 depth after predecessor {p:#010x} could not be re-derived: {e}")
                else:
                    if d_out != d_in:
                        problems.append(f"x87 depth {d_out} re-derived after predecessor {p:#010x} differs from "
                                        f"{d_in} at {first:#010x}")
            elif d_in:
                not_shown.append(f"x87 depth {d_in} after the structural instruction at {p:#010x} is not re-derived")
        out[b.va] = {"incoming_flags": [f for f in "czso" if f in reads], "incoming_x87": d_in,
                     "conservative_flags": extra, "problems": problems, "not_shown": not_shown}
    return out


def pin_problems(receipt):
    """Reasons the receipt is not evidence of the pinned run: both optimisation levels and nothing else, at least
    the pinned random states plus the whole boundary set in every block, a recorded seed, no fragment hook."""
    out = []
    if receipt.get("optimisation_levels") != list(OPTS):
        out.append(f"optimisation levels {receipt.get('optimisation_levels')} are not exactly {list(OPTS)}")
    if receipt.get("states_requested", 0) < STATES:
        out.append(f"states requested ({receipt.get('states_requested')}) is below the pinned floor {STATES}")
    seed = receipt.get("seed")
    if not isinstance(seed, int) or isinstance(seed, bool):
        out.append("the seed is not recorded")
    if receipt.get("fragment_hook"):
        out.append("the receipt was made with a fragment hook (a mutation or test hook), so it is not evidence")
    for blk in receipt.get("blocks", []):
        kinds = blk.get("state_kinds") or {}
        if blk.get("states") and (kinds.get("boundary") != len(BOUNDARY) or kinds.get("random", 0) < STATES):
            out.append(f"block {blk['va']}: ran {kinds.get('random')} random and {kinds.get('boundary')} boundary "
                       f"states, below the pinned {STATES} random and {len(BOUNDARY)} boundary")
    return out


def accounting_problems(receipt):
    """Everything wrong with a receipt as evidence: internal inconsistency plus the pinned-run conditions."""
    return consistency_problems(receipt) + pin_problems(receipt)


def consistency_problems(receipt):
    """Reasons the receipt does not account for every instruction and block; empty means consistent."""
    problems = []
    rows = {r["va"]: r for r in receipt["instructions"]}
    seen = {}
    for blk in receipt["blocks"]:
        for a in blk["instructions"]:
            seen.setdefault(a, []).append(f"block {blk['va']}")
    for s in receipt["structural"]:
        seen.setdefault(s["va"], []).append(f"structural {s['name']}")
    for a in sorted(set(rows) | set(seen)):
        where = seen.get(a, [])
        if a not in rows:
            problems.append(f"{a:#010x} is accounted for but is not an instruction of the function")
        elif len(where) != 1:
            problems.append(f"{a:#010x} is in {len(where)} places ({', '.join(where) or 'none'}); it must be in exactly one")
    for blk in receipt["blocks"]:
        st, n = blk["status"], blk["compared_states"]
        if blk["states"] != (blk["compared_states"] + blk["faulted_states"] + blk["ambiguous_states"] +
                             blk.get("unbounded_states", 0)):
            problems.append(f"block {blk['va']}: state counts do not add up")
        if st == "validated" and n < required_compared(blk["states"], blk.get("unbounded_states", 0)):
            problems.append(f"block {blk['va']}: validated with {n} compared states")
        if st == "validated" and blk["join"]["problems"]:
            problems.append(f"block {blk['va']}: validated with join problems: {'; '.join(blk['join']['problems'][:2])}")
        if st == "validated" and unbounded_problem(blk):
            problems.append(f"block {blk['va']}: validated although {unbounded_problem(blk)}")
        if st == "validated" and any(c["unseparated"] for c in blk.get("conditions", [])) and not any(
                r["kind"] == "unseparated" for r in blk.get("reviews", [])):
            problems.append(f"block {blk['va']}: validated with condition terms not separated and no bound review")
        if st == "validated" and blk.get("one_sided") and not blk.get("one_sided_reviewed"):
            problems.append(f"block {blk['va']}: validated although its jcc was seen in one direction only")
        if st == "mismatched" and not any(m["block"] == blk["va"] for m in receipt["mismatches"]):
            problems.append(f"block {blk['va']}: mismatched without a mismatch row")
        if st == "validated" and any(m["block"] == blk["va"] for m in receipt["mismatches"]):
            problems.append(f"block {blk['va']}: validated with a mismatch row")
        if st == "not_validated" and not blk["reason"]:
            problems.append(f"block {blk['va']}: not validated without a reason")
        if st not in ("validated", "mismatched", "not_validated"):
            problems.append(f"block {blk['va']}: unknown status {st!r}")
    t = receipt["totals"]
    if t["blocks"] != len(receipt["blocks"]):
        problems.append("totals.blocks does not match the block list")
    for s in ("validated", "mismatched", "not_validated"):
        if t[s] != sum(1 for b in receipt["blocks"] if b["status"] == s):
            problems.append(f"totals.{s} does not match the block list")
    return problems


def main(argv=None):
    ap = argparse.ArgumentParser(prog="python -m cmre.translit_lockstep")
    ap.add_argument("fn")
    ap.add_argument("-o", "--out", required=True, type=Path)
    ap.add_argument("--states", type=int, default=STATES)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--mutants", type=int, default=MUTANTS, help="single-token mutants to sample (0 = off)")
    ap.add_argument("--reviews", type=Path, help="JSON list of reviews {block, kind, reviewer, reason, source_sha256, tool_digest}")
    a = ap.parse_args(argv)
    va = translit.va_of(a.fn)
    reviews = json.loads(a.reviews.read_text(encoding="utf-8")) if a.reviews else []
    receipt = check_function(va, states=a.states, seed=a.seed, mutants=a.mutants, reviews=reviews)
    problems = accounting_problems(receipt) if not receipt["refused"] else []
    receipt["accounting_problems"] = problems
    a.out.mkdir(parents=True, exist_ok=True)
    path = a.out / f"{receipt['function']}.json"
    path.write_text(json.dumps(receipt, indent=1, default=str), encoding="utf-8", newline="\n")
    t = receipt["totals"]
    m = receipt["mutants"] or {}
    print(f"{receipt['function']}: blocks {t['blocks']} validated {t['validated']} mismatched {t['mismatched']} "
          f"not_validated {t['not_validated']} structural {t['structural_instructions']} "
          f"structural_mismatched {t.get('structural_mismatched', 0)} mutants killed {m.get('killed', 0)} "
          f"survived {m.get('survived', 0)}"
          f"{' REFUSED: ' + receipt['refused'] if receipt['refused'] else ''} -> {path}")
    if receipt["refused"]:
        return 3
    return 1 if t["mismatched"] or t.get("structural_mismatched") or problems else 0


if __name__ == "__main__":
    sys.exit(main())
