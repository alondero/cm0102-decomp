"""CPU-state recompiler prototype (ADR 0033 decision 2.2): `void cm_cpu_<va>(CMCpu *cpu)` over the original stack.

Experiment only: nothing here is read by `cmre accept`. Every function keeps the machine state in a `CMCpu`
record. ESP is the original stack pointer and memory is the process's own, so the frame layout, stack
addresses and callee pops are the original's by construction. A call pushes the original return VA and
transfers through `cm_cpu_call`; a `ret N` pops it and N bytes. The per-instruction statements are
translit's production emission (`emit(..., cpu=True)`); no calling convention, argument count or register
input is inferred.

Each source carries an assembly entry thunk named `cm_fn_<va>`, so the same file runs in the per-function gate
and in a hybrid at the original entry. The thunk copies the registers and EFLAGS into a record and runs the C on
a shadow stack; it leaves through the return address the C popped.

Records are per activation, on a per-thread shadow stack: a slot of one table (`SHADOW_SYMBOL`, a common symbol,
so a hybrid links one copy), claimed by the thread id on the thread's first entry. Neither the original stack nor
the TEB holds any of it: the TEB's stack limit is the lowest committed page and moves as the stack grows, and the
original's dead stack is read by its stale-stack bugs. The word at the bottom of the slot holds the shadow top
while original code runs; an entry thunk takes its record below it, so a recompiled function entered from original
code that a recompiled function called keeps the caller's record intact. In the gate the table is part of the
recovered image, whose pages are not compared (ADR 0002). EAX crosses the first instructions of a thunk in XMM0
and the flags in AX, XMM1-4 hold the rest while the slot is found: the Win32 ABI does not preserve XMM registers
across calls, and no lifted instruction of the original uses them (a linear sweep of .text decodes 11 SSE forms,
every one in data after a function's last instruction).

A call to code outside the translation unit enters the original with every register in the record's state. A
constant target is reached by a per-target stub that loads ECX last and jumps directly; a computed target (an
import or indirect call) is read from the dead slot below ESP, which the landing restores. A tail transfer has no
landing: an indirect tail jump leaves through a stub that repeats the original jump on the original's registers,
an import thunk's through one that jumps through its slot, and a tail transfer to the function itself is refused.
__ftol is called like any other original function. The return slot holds a per-call-site landing address while the
callee runs and gets its original value back afterwards: a callee reading its own return address sees the landing address.

The x87 registers are in the record too. The entry thunk saves the machine's x87 state (FNSAVE) into the record
and reloads the caller's control word, so the C computes at the game's precision and rounding; the C works on
the saved registers by physical number with the machine's TOP and tag word, so values live at entry, across
calls and at the return are carried as they are, with no stack depth inferred. The exit and every transfer into
original code restore the state (FRSTOR), and a landing saves the callee's (its float result included). Forms
whose result C cannot state exactly (fsqrt, fsin, fcos, frndint, f2xm1, fscale, fpatan, fyl2x, fyl2xp1, the
constants fldpi, fldl2e, fldl2t, fldlg2 and fldln2) and the compares (fcom, fucom, ftst: their condition codes and
invalid-operation signalling differ) execute the same instruction on the values; FNSAVE and FRSTOR pass the
record's state through the machine.

Integer forms translit does not emit run the same way: a rotate through carry (rcr, rcl), a double shift (shld,
shrd) and a one-operand 8- or 16-bit multiply execute as themselves on register copies of the operands, with the
modelled flags loaded into EFLAGS before and read back after (PF and AF with them), so every flag is the machine's. The direction flag is
the C's `df`: the caller's at entry, a callee's after its return, set by std and cld, stepped by the string
operations and handed on with the other flags. A pop to memory moves ESP by the operand's size and addresses its
destination after the move. An import thunk (`jmp [slot]`) leaves
through a stub that jumps through the same slot. Where the runtime library's code jumps into another function's
body (a shared tail), the flow is followed and the shared instructions become part of this function's C; lift
problems about literal relocation do not stop generation, since the C uses the original addresses as numbers, and
neither does a decode larger than Ghidra's body whose only objection is unproven reachability (see BODY). A push onto a full stack and a read of an empty register give the masked responses (the
indefinite; IE and SF; C1 set for overflow, clear for underflow); with invalid-operation unmasked the C traps.
Sources compile with -frounding-math, so GCC folds nothing under an assumed rounding mode.

A build may let its recompiled functions call each other's C directly (`DIRECT`; "The direct route" below, with its
own differences); the text above and the list here describe the route through the original entries.

Known deviations (prototype; the rig's parity runs are the check, not the gate):
- a callee reading its own return address sees the landing address (above); one that rewrites it never lands, so
  the slot keeps the landing address and the activation's shadow space is not reclaimed;
- a callee reached by a computed call sees its target in the dead word below its return slot, where the
  original leaves the earlier stack contents (the landing puts them back); a dispatched call (`DISPATCH`) takes the
  constant-target path and leaves that word as the original does;
- with a dispatch, a computed tail jump's operand is read by the C to choose its stub, and read again by the
  replayed jump when the target is not dispatched (the original reads it once; nothing is written);
- PF and AF are not computed by translit's operations: they are the entry's, a callee's after a call, or the
  machine's after a form run on the machine;
- x87 status: C1 after the C's own arithmetic (the round-up indicator) is the last compare's, push's or executed
  instruction's (an executed instruction's condition codes are the machine's), and the sticky
  exception flags are the machine's after the C's own x87 code, which GCC compiles: it performs the original's
  operations but may add, drop or reorder flag-raising work around them; ES and B keep the entry's values;
  FIP, FCS, FOP, FDP and FDS keep the entry's values;
- x87 tags: a written register is tagged valid (00), never zero (01) or special (10), and FXCH exchanges values,
  not tags;
- an exception caught above a recompiled activation leaves the shadow top at the abandoned record, and the next
  landing uses it: a crash on the route through the original entries, resolved on the direct route (its notes);
- a slot stays with its thread: a seventeenth thread to enter recompiled code traps, and so does a recursion
  that outgrows its slot (64 KB; -O2 frames are a few hundred bytes);
- the C stops where the original's behaviour is not modelled: an unmasked x87 exception pending at entry or after
  a call, an unmasked stack fault.
The x87 registers are 10-byte values in 12-byte long doubles; the FNSAVE image packs them at 10 bytes, so
cm_x87_in and cm_x87_out copy them in ascending order (a 12-byte copy reaches only the next slot, written after).
Generation keeps per-function state in module variables, so `generate` holds a lock.
"""
from __future__ import annotations

import bisect
import hashlib
import re
import threading
from pathlib import Path

from . import inventory_reads
from . import translit as T

FLAGS = {"c", "z", "s", "o"}
OFF = {"eax": 0, "ecx": 4, "edx": 8, "ebx": 12, "esp": 16, "ebp": 20, "esi": 24, "edi": 28, "eflags": 32,
       "eip": 36, "saved_ret": 40, "ret_slot": 44, "native_esp": 48, "target": 52, "landing_slot": 56, "ret_pop": 60,
       "prev_top": 64, "saved_below": 68, "go": 72, "ftop": 76, "fcc": 80, "ftag": 84, "shadow": 88,
       "fexc": 92, "ret_to": 304, "fpmach": 308, "sj_ret": 312, "sj_esp": 316}
FS = 96          # long double fs[8]: the x87 registers by physical number
FPIMG = 192      # the machine's FNSAVE image (108 bytes) as the thunks last saved or will restore it
RECORD_BYTES = 0x140
# Shadow stacks: one table, a common symbol every recompiled source declares, so a hybrid links one copy and a gate
# build has its own inside the recovered image (whose pages the comparison skips). A slot per thread, claimed by its
# thread id (fs:[0x24]) on the thread's first entry. Control words at the bottom of a slot: the shadow top (0x00), its
# validity mark (0x04), the owning thread id (0x08) and a thunk's scratch (0x3c-0x48).
SHADOW_SYMBOL = "_cm_cpu_shadow"
SHADOW_SLOTS = 16
SHADOW_BYTES = 0x10000
SHADOW_MIN_FREE = 0x4000  # below a new record, room for the C frames; less is a trap, not an overlap
SHADOW_MARK = 0x50434D43  # "CMCP"
SCRATCH_ESP, SCRATCH_ECX, SCRATCH_EDX = 0x40, 0x44, 0x48
# A hybrid enters a function through a 5-byte jump written over its first bytes (hybrid.PATCH_SIZE). An entry
# shorter than that is never patched: the build links it (compiled callers call its C by symbol), and a computed
# call from recompiled code to one of these addresses (`DISPATCH`: the build's gap entries it links, and the
# functions it links for a patch conflict, hybrid.entry_conflicts) takes a constant-target stub to its C instead of
# entering the original bytes. Original code reaching them runs them.
ENTRY_JUMP = 5
DISPATCH: frozenset[int] = frozenset()
# The functions whose C calls each other directly ("The direct route" below); empty: every call takes the old route.
DIRECT: frozenset[int] = frozenset()


def dispatch_set(entries: dict[int, int] | None) -> frozenset[int]:
    """The gap entries (VA -> bytes) the build links without patching (inventory.entry_jump_blocker: shorter than
    the entry jump, or defined data under it): their computed calls are dispatched."""
    if not entries:
        return frozenset()
    from . import inventory
    inv = inventory.load()
    return frozenset(va for va, size in entries.items() if inv.entry_jump_blocker(va, size))
UNSUPPORTED = {"lahf", "pushfd", "popfd", "pushal", "popal", "bt", "bts", "btr", "btc", "bsf", "bsr",
               "cwde", "cbw", "cwd", "bswap", "xadd", "cmpxchg", "lock", "in", "out", "int", "int3", "ud2", "hlt",
               "enter", "loop", "jecxz", "jcxz", "xlatb", "lods"}
FORM_MARK = "cmre-form: cpu-state"


def flag_liveness_cpu(order, insns, recs, unread=frozenset()):
    """translit.flag_liveness with calls and returns reading every modelled flag (they cross into the record), but
    for the direct calls at the addresses in `unread`, whose callee reads none (see entry_sets_flags)."""
    eff = {}
    for a in order:
        uses, defs = flag_effect(insns[a])
        k = recs[a].kind
        if a in unread:
            uses = set(uses) - FLAGS
        elif k == "ret" or T.is_call(recs[a]) or k in ("tail_jmp", "tail_jcc", "import_jmp", "indirect_jmp"):
            uses = set(uses) | FLAGS
        if T.is_call(recs[a]):
            defs = set(defs) | FLAGS
        eff[a] = (set(uses), set(defs))
    li = {a: set() for a in order}
    lo = {a: set() for a in order}
    changed = True
    while changed:
        changed = False
        for a in reversed(order):
            s = set()
            for t in T.successors(order, insns, recs, a, insns[a]):
                if t in li:
                    s |= li[t]
            uses, defs = eff[a]
            n = uses | (s - defs)
            if s != lo[a] or n != li[a]:
                lo[a], li[a] = s, n
                changed = True
    return li, lo


_STATE_LOCK = threading.Lock()


def generator_digest() -> str:
    """This recompiler and the translit release it emits through: a source from another is stale."""
    return hashlib.sha256(Path(__file__).read_bytes() + T.TOOL_DIGEST.encode()).hexdigest()[:16]


def generate(va: int, pins: dict[int, int] | None = None) -> str:
    """One function's source. _pops is module state that _emit_cpu reads back, so generation is
    serialised: concurrent callers would mix one function's return pops into another's thunks.

    `pins` maps a rig pin's instruction VA to its ESP displacement (cmre/rig_scenarios/pins.json): before each
    such instruction of this function the C calls the function's pin hook (`pin_statement`)."""
    with _STATE_LOCK:
        return _generate(va, pins or {})


# A rig pin (ADR 0035 decision 7) is a breakpoint on an original instruction; recompiled C never runs it. The C calls
# a hook instead: one per pinned instruction, a bare `ret` whose symbol `cm_rig_pin_<function>_<pin VA>` names what it
# covers (the hybrid build keeps every symbol but the entry file-local, so the names stay distinct), with the slot's
# address and the pinned VA. The rig breaks on the hooks of its own pins and writes them. Without a debugger the hook
# only returns, except in a file of our own (`hybrid build --own-image`, the player's): there the catalogue's value is
# built into the hook (`pin_stub`, its size and value in the symbol), so the game holds it without the rig. The call runs on the shadow stack and is opaque to GCC, so the instruction's volatile read follows
# it; it is also an optimisation boundary, so the compiled code around it is not byte-for-byte that of a source
# generated without pins (the x87 flag caveat above applies to both).
PIN_HOOK_PREFIX = "cm_rig_pin_"
_PIN_CALL = re.compile(rf"{PIN_HOOK_PREFIX}([0-9a-f]{{8}}_[0-9a-f]{{8}}(?:_[124]_[0-9a-f]{{8}})?)\(")


def pin_stub(value: int, size: int) -> bytes:
    """The code of a hook that holds its value: `mov eax, [esp+4]`, the store of `size` bytes at eax, `ret`."""
    store = {1: b"\xc6\x00", 2: b"\x66\xc7\x00", 4: b"\xc7\x00"}[size]
    return b"\x8b\x44\x24\x04" + store + (value & ((1 << 8 * size) - 1)).to_bytes(size, "little") + b"\xc3"


def _pin_hook_defs(va: int, body: list[str]) -> list[str]:
    """The declaration and code of each pin hook the statements in `body` call."""
    out = []
    for pin in sorted({m.group(1) for line in body for m in _PIN_CALL.finditer(line)}):
        hook, parts = f"{PIN_HOOK_PREFIX}{va:08x}_{pin}", pin.split("_")
        code = "ret" if len(parts) == 2 else \
            ".byte " + ",".join(f"0x{b:02x}" for b in pin_stub(int(parts[3], 16), int(parts[2])))
        out += [f'void {PIN_HOOK_PREFIX}{pin}(u32 slot, u32 va) __asm__("{hook}");',
                f'__asm__(".text\\n.globl {hook}\\n{hook}:\\n{code}\\n");']
    return out


def pin_statement(esp_disp: int, va: int, built: tuple[int, int] | None = None) -> str:
    """The hook call before the pinned instruction at `va`; its name also carries the displacement baked into the
    slot address, so the build lists it and the rig refuses a run that pins `va` at another one."""
    disp = esp_disp & 0xFFFFFFFF
    suffix = f"_{built[1]}_{built[0] & ((1 << 8 * built[1]) - 1):08x}" if built else ""
    return f"{PIN_HOOK_PREFIX}{va:08x}_{disp:08x}{suffix}((u32)(esp + 0x{disp:x}u), 0x{va:x}u);"


def _pin_call(pin, va: int) -> str:
    """`pin`: the ESP displacement, or (displacement, value, size) for a hook that holds the value."""
    disp, *held = pin if isinstance(pin, tuple) else (pin,)
    return pin_statement(disp, va, tuple(held) or None)



def source_from_lift(lifted, pins: dict[int, int] | None = None) -> str:
    """The source for an already discovered flow (tests and synthetic checks of instruction forms)."""
    with _STATE_LOCK:
        return _source(lifted.va, lifted, pins or {})


# lift problems about the original's layout that the record model does not depend on: its C reads and writes the
# process's own memory at the original addresses, so a literal is a number, never a label to relocate
TOLERATED = [re.compile(p) for p in (
    r"0x[0-9a-f]{8} references inside instruction at 0x[0-9a-f]{8}",
    r"data reference 0x[0-9a-f]{8} does not start a data run",
    r"referenced data at 0x[0-9a-f]{8} begins PC-relative control flow; auxiliary code requires evidenced recovery")]
OUTSIDE = re.compile(r"branch to 0x[0-9a-f]{8} outside region at 0x[0-9a-f]{8}")
# A decode larger than Ghidra's body is tolerated only where lift's one objection to the extra bytes is that it
# cannot prove them reachable once the edges it cannot vouch for are cut. In the C those edges run only where the
# original's do: a table dispatch switches on the original's own table value and stops on any value it does not
# list, and the code after a call runs only if the call returns. Every other objection (a short decode, body bytes
# left undecoded, extension bytes in another function's body or in Ghidra-defined data, overlapping instructions,
# no body export) keeps lift's refusal, except a gap entry's trailing alignment bytes (_padding_tail) and an
# exception funclet's run into its parent's code (_funclet).
BODY = re.compile(r"decoded (\d+) instruction bytes but Ghidra body is (\d+)")
EXT_BODY = re.compile(r"extension byte 0x[0-9a-f]{8} lies in the body of another function (0x[0-9a-f]{8})")
LEAVES = re.compile(r"control flow leaves region at (0x[0-9a-f]{8})")
NONENTRY_CALL = re.compile(r"call to non-entry (0x[0-9a-f]{8}) at 0x[0-9a-f]{8}")
OWN_CALL = re.compile(r"call into own region at (0x[0-9a-f]{8}) -> (0x[0-9a-f]{8})")
RAISE = "KERNEL32.dll!RaiseException"
UNPROVEN_REACH = re.compile(r"extension instruction 0x[0-9a-f]{8} is not reachable from the entry after cutting "
                            r"indirect-call, import-call, non-returning-call and unproven-table edges")


def _tolerated(lifted, problem: str) -> bool:
    if any(t.fullmatch(problem) for t in TOLERATED):
        return True
    m = BODY.fullmatch(problem)
    return bool(m) and int(m[1]) > int(m[2]) and bool(UNPROVEN_REACH.fullmatch(lifted.body_extension_refusal or ""))


PADDING = b"\x90\xcc"   # nop and int3, the fill between functions


def _padding_tail(lifted, problem: str) -> bool:
    """In an entry a .text gap audit added (inventory `supplementary`) with no jump table, a decode short of its
    body whose undecoded bytes are exactly the body's last bytes, every one a nop or int3, with every decoded byte
    inside the body. The audit ends a code unit only at a padding run of two or more, so an added entry can keep the
    lone alignment byte before the next function. Without a table, lift's flow (fall-through and direct branches)
    covers every byte the code can reach; an inferred table's scan can stop early without a problem, so a function
    with any table keeps the refusal, as does an inventory function, whose body Ghidra drew."""
    m = BODY.fullmatch(problem)
    if not m or int(m[1]) >= int(m[2]) or lifted.tables or lifted.va not in T.facts().inventory.supplementary:
        return False
    body = _body_bytes(lifted.va)
    if not body:
        return False
    covered = {p for i in lifted.insns.values() for p in range(i.va, i.va + i.size)}
    missing = sorted(body - covered)
    end = max(body) + 1
    if not covered <= body or missing != list(range(end - len(missing), end)):
        return False
    from . import image
    return set(image.primary().read(missing[0], len(missing))) <= set(PADDING)


def _stub_entry(t: int) -> int | None:
    """The inventory entry E where the instruction at `t` is `jmp E` (the runtime's `call L; L: jmp E`), else None."""
    import capstone as cs

    from . import image
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_32)
    md.detail = True
    ins = next(md.disasm(image.primary().read_upto(t, 16), t, count=1), None)
    if ins is None or ins.mnemonic != "jmp" or ins.operands[0].type != cs.x86_const.X86_OP_IMM:
        return None
    e = ins.operands[0].imm & 0xFFFFFFFF
    return e if e in T.facts().inventory.functions else None


def _funclet(lifted, problem: str) -> bool:
    """In a table-free entry a .text gap audit added (inventory `supplementary`) that lies in a hole between two body
    ranges of one inventory function P, a decode longer than its body whose every byte past that body lies in P's
    body. An exception filter or handler sits inside its parent: the parent's scope table names it, its flow never
    reaches it, so Ghidra left it out of the parent's body, and a handler runs on into the parent's code (`mov esp,
    [ebp-0x18]` and back to the code after the guarded block). Its C holds that code as well, as the C of a tail
    shared with another function does (discover_across): the same instructions on the same CPU state."""
    m = BODY.fullmatch(problem)
    inv = T.facts().inventory
    if not m or int(m[1]) <= int(m[2]) or lifted.tables or lifted.va not in inv.supplementary:
        return False
    e = EXT_BODY.fullmatch(lifted.body_extension_refusal or "")
    if not e:
        return False
    parent = int(e[1], 16)
    ranges = sorted(inv.bodies.get(parent, ()))
    if not any(b1 <= lifted.va < a2 for (_, b1), (a2, _) in zip(ranges, ranges[1:])):
        return False
    extra = {q for i in lifted.insns.values() for q in range(i.va, i.va + i.size)} - (_body_bytes(lifted.va) or set())
    return bool(extra) and extra <= (_body_bytes(parent) or set())


def discover(va: int):
    """The function's flow: lift's, or (where lift stops at a branch into another function's body, a tail the
    runtime library shares) the flow followed through it, so the shared code is part of this function's C."""
    lifted = T.facts().discover(va)
    funclet = any(_funclet(lifted, p) for p in lifted.problems)
    problems = [p for p in lifted.problems
                if not _tolerated(lifted, p) and not _padding_tail(lifted, p) and not _funclet(lifted, p)]
    own = [p for p in problems if OWN_CALL.fullmatch(p)]
    problems = [p for p in problems if p not in own]
    # a call to `jmp E` in another function's region (a gap entry cut the stub off): the walk files it as `call E`
    stubs = [p for p in problems if (m := NONENTRY_CALL.fullmatch(p)) and _stub_entry(int(m[1], 16)) is not None]
    problems = [p for p in problems if p not in stubs]
    # a gap entry that falls into an inventory entry (a handler that sets registers and runs on into a block the
    # scope table also names): followed across, its C holds that entry's code, the same instructions on the same CPU
    # state. An inventory function that does so (its last call not marked noreturn) keeps the refusal.
    inv = T.facts().inventory
    outside = [p for p in problems if OUTSIDE.fullmatch(p) or (
        va in inv.supplementary and (m := LEAVES.fullmatch(p)) and int(m[1], 16) in inv.functions)]
    # lift stops at the branch into the shared tail, so its decode can fall short of Ghidra's body, which holds the
    # tail: followed across, the flow must then decode every byte of the body
    short = [p for p in problems if (m := BODY.fullmatch(p)) and int(m[1]) < int(m[2])]
    raises = _continued_raises(va, lifted) if short and len(short) == len(problems) else set()
    if own and (outside or raises or stubs or problems):
        T.refuse("lift problem: " + own[0])
    if (outside or raises or stubs) and len(outside) + len(short) == len(problems):
        lifted = discover_across(va, raises)
        if funclet and lifted.tables:
            T.refuse("lift problem: an exception funclet's flow followed across reads a jump table")
        if short:
            body = _body_bytes(va)
            if body is None:
                T.refuse(f"lift problem: {short[0]}; no Ghidra body export to check the followed flow against")
            missing = sorted(body - {p for i in lifted.insns.values() for p in range(i.va, i.va + i.size)})
            if missing:
                T.refuse(f"lift problem: {short[0]}; followed across, {len(missing)} Ghidra body bytes are still not "
                         f"decoded (first {missing[0]:#010x})")
            beyond = sorted({p for i in lifted.insns.values() for p in range(i.va, i.va + i.size)} - body)
            if raises and beyond:
                T.refuse(f"lift problem: {short[0]}; followed past RaiseException, {len(beyond)} decoded bytes lie "
                         f"outside Ghidra's body (first {beyond[0]:#010x})")
    elif problems:
        T.refuse("lift problem: " + problems[0])
    elif own:
        lifted = _jump_stub_calls(lifted, own)
    return lifted


def _jump_stub_calls(lifted, own):
    """lift's flow with each `call L` into the function's own region, where L is `jmp E` to an inventory entry, filed
    as `call E` (the runtime's terminate and unexpected end `call L; L: jmp E`): the call pushes its return address
    and the jump goes to E, which is what `call E` from the same place does. Any other call into the region keeps
    lift's refusal. lift's own records are not changed."""
    import dataclasses
    inv = T.facts().inventory
    insns, callees = dict(lifted.insns), set(lifted.callees)
    for p in own:
        m = OWN_CALL.fullmatch(p)
        a, t = int(m[1], 16), int(m[2], 16)
        call, stub = insns.get(a), insns.get(t)
        if call is None or call.raw[:1] != b"\xe8" or stub is None or stub.kind != "tail_jmp" or \
                stub.mnemonic != "jmp" or stub.target not in inv.functions:
            T.refuse(f"lift problem: {p}, which is not a jump to an entry")
        insns[a] = dataclasses.replace(call, kind="call", target=stub.target)
        callees.add(stub.target)
    return dataclasses.replace(lifted, insns=insns, callees=sorted(callees),
                               problems=[p for p in lifted.problems if p not in own])


def _continued_raises(va: int, lifted) -> set[int]:
    """The RaiseException calls after which lift stops but Ghidra's body holds the next instruction: the caller
    reads the exception record back once a handler continues the exception (fn_009529d2, the runtime's
    floating-point raiser, is the game's one RaiseException call). The flow is followed past them; the followed
    flow must then decode Ghidra's body exactly. One below the entry is refused: the C places code below the entry
    last, so its fall-through would not follow it."""
    sites = [a for a, r in lifted.insns.items() if r.kind == "import_call" and a + r.size not in lifted.insns
             and T.facts().import_name(_import_slot(r)) == RAISE]
    if not sites:
        return set()
    body = _body_bytes(va) or set()
    raises = {a for a in sites if a + lifted.insns[a].size in body}
    if any(a < va for a in raises):
        T.refuse(f"lift problem: RaiseException at {min(raises):#010x}, below the entry, continues into its body")
    return raises


def _body_bytes(va: int) -> set[int] | None:
    from .lift import _body_set
    return _body_set(T.facts().inventory, va)


def _owner_region(inv, a):
    """[entry, next entry) of the inventory function whose region holds `a`, or None."""
    if isinstance(inv, inventory_reads.Recorded):      # a gap selection worker's view notes the question
        entry = inv.entry_at_or_before(a)
        end = None if entry is None else inv.next_entry_after(entry)
        return (entry, end) if end is not None and a < end else None
    entries = inv.__dict__.get("_cpurec_entries")
    if entries is None:
        entries = inv.__dict__["_cpurec_entries"] = sorted(inv.functions)
    k = bisect.bisect_right(entries, a) - 1
    if k < 0:
        return None
    end = inv.next_entry_after(entries[k])
    return (entries[k], end) if a < end else None


def _declarations(owner: int) -> dict:
    """lift's declared jump tables (`lift_jump_tables`) in the hint of the function at `owner`, by dispatch VA."""
    import json

    from . import lift
    inv = T.facts().inventory                          # a gap selection worker's view notes what the hint said
    hint = inv.hint_text(owner) if isinstance(inv, inventory_reads.Recorded) else inventory_reads.hint_text(owner)
    rows = json.loads(hint).get("lift_jump_tables", {}) if hint is not None else {}
    try:
        lift.validate_table_hints(rows)
    except ValueError as exc:
        T.refuse(f"lift problem: fn_{owner:08x} hint: {exc}")
    return {int(site, 16): row for site, row in rows.items()}


def _names_code(inv, img, p) -> int | None:
    """The dword at `p` where it names an address in .text or in an inventory function's region, else None."""
    try:
        d = img.dword(p)
    except KeyError:
        return None
    return d if img.text.va <= d < img.text.end or _owner_region(inv, d) is not None else None


def _table(inv, img, insns, rec, a, base):
    """(first slot, targets) of the table dispatch `rec` at `a` through `base`, read within the region of the function
    holding the dispatch: that function's declared table where lift has one, else the slots up to the first that does
    not name code in the region. An inferred table cut off at a slot (or at the region's end) where the next dword
    still names code may continue there, and a declared one must lie within the slots the scan reads: both refuse."""
    from . import lift
    start, end = _owner_region(inv, a)
    if not start <= base < end:
        T.refuse(f"lift problem: jump table {base:#x} outside the region at {a:#010x}")
    p, inferred = base, []
    while p + 4 <= end and start <= img.dword(p) < end and p not in insns:
        inferred.append(img.dword(p))
        p += 4
    row = _declarations(start).get(a)
    if row is not None:
        try:
            first, low, targets = lift._declared_table(img, rec, base, row, start, end)
        except ValueError as exc:
            T.refuse(f"lift problem: declared jump table at {a:#010x}: {exc}")
        if low < 0 or first + 4 * len(targets) > p:
            T.refuse(f"lift problem: declared jump table at {a:#010x} and the inferred scan disagree: slots "
                     f"{first:#010x}..{first + 4 * len(targets):#010x} declared, {base:#010x}..{p:#010x} read")
        return first, targets
    if not inferred:
        T.refuse(f"lift problem: empty jump table at {base:#010x} from {a:#010x}")
    if p not in insns and (d := _names_code(inv, img, p)) is not None:
        T.refuse(f"lift problem: inferred jump table at {base:#010x} from {a:#010x} stops at {p:#010x}, whose dword "
                 f"{d:#010x} still names code: the table may continue past the region of fn_{start:08x}")
    return base, inferred


def discover_across(va: int, raises=frozenset()):
    """lift.discover's walk with every non-entry branch target followed, whichever function's region holds it.
    A branch to an entry is a tail transfer and a call must reach an entry, as in lift; a jump table is read within
    the region of the function holding its dispatch (see _table). The walk continues past the RaiseException calls
    at the addresses in `raises` (see _continued_raises). Refuses where lift would stop for any other reason."""
    import capstone as cs
    from capstone import x86_const as K
    from . import image, lift

    inv, img = T.facts().inventory, image.primary()
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_32)
    md.detail = True
    insns, tables, callees, imports, work = {}, {}, set(), set(), [va]
    while work:
        a = work.pop()
        while a not in insns:
            if _owner_region(inv, a) is None:
                T.refuse(f"lift problem: control flow leaves the inventory's regions at {a:#010x}")
            ins = next(md.disasm(img.read_upto(a, 16), a, count=1), None)
            if ins is None:
                T.refuse(f"lift problem: undecodable instruction at {a:#010x}")
            rec = lift.Insn(a, bytes(ins.bytes), ins.mnemonic, ins.op_str)
            insns[a] = rec
            m = ins.mnemonic
            if m in lift.STOP_MNEMONICS or m.startswith("ret"):
                rec.kind = "ret"
                break
            jump, call = ins.group(cs.CS_GRP_JUMP), ins.group(cs.CS_GRP_CALL)
            if jump or call:
                op = ins.operands[0]
                uncond = m == "jmp"
                if op.type == K.X86_OP_IMM:
                    t = op.imm & 0xFFFFFFFF
                    rec.target = t
                    if call:
                        if not (t == va or t in inv.functions):
                            # `call L; L: jmp E` pushes the return address and goes to E, as `call E` does
                            if (t := _stub_entry(t)) is None:
                                T.refuse(f"lift problem: call to non-entry {op.imm & 0xFFFFFFFF:#010x} at {a:#010x}")
                            rec.target = t
                        rec.kind = "call"
                        if t != va:
                            callees.add(t)
                        if t in inv.functions and inv.functions[t].noreturn:
                            break
                    elif t in inv.functions and t != va:
                        rec.kind = "tail_jmp" if uncond else "tail_jcc"
                        callees.add(t)
                        if uncond:
                            break
                    else:
                        rec.kind = "jmp" if uncond else "jcc"
                        work.append(t)
                        if uncond:
                            break
                elif op.type == K.X86_OP_MEM and op.mem.base == 0 and op.mem.index == 0 and op.mem.disp in img.imports:
                    imports.add(img.imports[op.mem.disp])
                    rec.kind = "import_call" if call else "import_jmp"
                    if not call or (img.imports[op.mem.disp] in lift.NORETURN_IMPORTS and a not in raises):
                        break
                elif (jump and uncond and op.type == K.X86_OP_MEM and op.mem.base == 0 and op.mem.index != 0
                      and op.mem.scale == 4 and lift._flat_dword_jump(ins)):
                    first, targets = _table(inv, img, insns, rec, a, op.mem.disp)
                    tables[first] = lift.Table(first, targets)
                    rec.kind = "table_jmp"
                    work.extend(targets)
                    break
                else:
                    rec.kind = "indirect_call" if call else "indirect_jmp"
                    if not call:
                        break
            a += ins.size
    for t in lift._tables_overlapping_code(tables, insns):
        T.refuse(f"lift problem: jump table {t:#010x} overlaps code")
    return lift.Lifted(va, "", inv.next_entry_after(va), dict(sorted(insns.items())), tables, [], sorted(callees),
                       sorted(imports), [], 0)


def _emission_order(va, recs):
    """The C runs the instructions in this order from its first statement: the entry first, then up the
    addresses, then any code below the entry (a shared tail the function jumps back into)."""
    addresses = sorted(recs)
    return [a for a in addresses if a >= va] + [a for a in addresses if a < va]


def _check_flow(order, recs):
    """No two instructions may overlap, and an instruction that falls through must be followed in the C by the
    next one decoded."""
    addresses = sorted(order)
    for a, b in zip(addresses, addresses[1:]):
        if b < a + recs[a].size:
            T.refuse(f"overlapping decoded instructions at {a:#010x} and {b:#010x}")
    for k, a in enumerate(order):
        r = recs[a]
        if r.kind in ("plain", "jcc", "tail_jcc", "indirect_call") or \
                (r.kind == "call" and not T.callee_noreturn(r.target)) or \
                (r.kind == "import_call" and _import_returns(_import_slot(r))):
            if k + 1 == len(order) or order[k + 1] != a + r.size:
                T.refuse(f"{a:#010x} falls through to {a + r.size:#010x}, which does not follow it in the C")


def _import_slot(rec) -> int:
    m = re.search(r"\[(0x[0-9a-f]+)\]", rec.op_str)
    if not m:
        T.refuse(f"import call operand {rec.op_str!r} at {rec.va:#010x}")
    return int(m[1], 16)


def _import_returns(slot: int) -> bool:
    """False for the imports lift stops after (ExitProcess and the like): no fall-through to place."""
    from .lift import NORETURN_IMPORTS
    return T.facts().import_name(slot) not in NORETURN_IMPORTS


def _generate(va: int, pins: dict[int, int]) -> str:
    return _source(va, discover(va), pins)


# A memory operand whose displacement is an address in .text reads a table that lies between the original's functions.
# The C writes that address as a name, `cm_table_<va>`, which each source defines: as the address itself, or, compiled
# with `CM_MOVED_TABLES` (cmre.standalone), as a symbol the build binds to its own copy of the table.
TABLE_NAME = "cm_table_"
_TABLE_USE = re.compile(rf"\b{TABLE_NAME}([0-9a-f]{{8}})\b")


def _named_ea(plain, start: int, end: int):
    """translit.ea_expr with a displacement in [start, end) written as its table name. `lea` computes a number that
    may be compared or stored, so it keeps the address. Only the thread that writes a source here gets names."""
    writer = threading.get_ident()

    def ea(ins, op):
        text, disp = plain(ins, op), op.mem.disp & 0xFFFFFFFF
        if not start <= disp < end or ins.mnemonic == "lea" or threading.get_ident() != writer:
            return text
        number = f"0x{disp:x}u)"
        if not text.endswith(number):
            T.refuse(f"table address {disp:#x} is not the last term of {text}")
        return f"{text[:-len(number)]}{TABLE_NAME}{disp:08x})"
    return ea


def table_defines(lines) -> list[str]:
    """The definitions of every table name the lines use."""
    names = sorted({name for line in lines for name in _TABLE_USE.findall(line)})
    if not names:
        return []
    return (["#ifdef CM_MOVED_TABLES"] +
            [f'extern char cm_tt_{n}[] __asm__("cmtt_{n}");\n#define {TABLE_NAME}{n} ((u32)cm_tt_{n})' for n in names] +
            ["#else"] + [f"#define {TABLE_NAME}{n} 0x{int(n, 16):x}u" for n in names] + ["#endif"])


def _source(va: int, lift, pins: dict[int, int]) -> str:
    """The source, with table addresses named (`_named_ea`). Callers hold _STATE_LOCK: translit's address writer is
    module state while this runs."""
    from . import image
    text, plain = image.primary().text, T.ea_expr
    T.ea_expr = _named_ea(plain, text.va, text.end)
    try:
        return _written(va, lift, pins)
    finally:
        T.ea_expr = plain


def _written(va: int, lift, pins: dict[int, int]) -> str:
    insns = T.decode(lift)
    recs = lift.insns
    order = _emission_order(va, recs)
    _check_flow(order, recs)
    if va in DIRECT:
        _check_chain(va, [insns[a] for a in order])
    T.attach_tables(lift, insns)
    for a in order:
        r, ins = recs[a], insns[a]
        if ins.mnemonic in UNSUPPORTED:
            T.refuse(f"unsupported instruction {ins.mnemonic}")
        if ins.mnemonic.split()[-1].startswith("f") and not 0xD8 <= ins.bytes[0] <= 0xDF and \
                ins.mnemonic not in ("fwait", "wait"):
            T.refuse(f"x87 instruction {ins.mnemonic}")
    pops = {int(insns[a].op_str, 0) if insns[a].op_str else 0 for a in order if recs[a].kind == "ret"}
    global _pops
    _pops = sorted(pops) or [0]
    # a tail_jcc reads its own condition, so only plain calls are ever `unread`
    unread = {a for a in order if recs[a].kind == "call" and recs[a].target in DIRECT and
              entry_sets_flags(recs[a].target)}
    _unread_returns.clear()
    _unread_returns.update(a + recs[a].size for a in unread)
    _, live_out = flag_liveness_cpu(order, insns, recs, unread)
    # translit writes an ALU operation on ESP whose flags are dead as an adjustment, `esp +=` or `-= imm`, whatever
    # the operation; right for add and sub only. With a flag live its cpu form computes the operation (the flag is
    # dead, so its value is never read).
    for a in order:
        ins = insns[a]
        ops = ins.operands
        if ins.mnemonic in ("adc", "sbb", "cmp", "and", "or", "xor", "test") and ops and \
                ops[0].type == T.X.X86_OP_REG and ins.reg_name(ops[0].reg) == "esp" and not live_out[a]:
            live_out[a] = {"z"}
    # x87: the registers live in the record with the machine's own TOP (`cpu->ftop`), so no depth is inferred: values
    # live at entry, across calls and at returns are the machine's own. A callee's float result is just the stack
    # the landing saved. __ftol is called like any original function (translit's inline conversion is switched off
    # below), so the helper's own stack writes, control-word handling and out-of-range result are the original's.
    callee_at = {}
    for a in order:
        r = recs[a]
        if T.is_call(r) or r.kind in ("tail_jmp", "tail_jcc"):
            callee_at[a] = _Callee("cpu", False)
    xcache = {}
    for a in order:
        x = x87_decode(insns[a])
        if x:
            xcache[a] = x
    fpu = ({a: 0 for a in order}, False, 0, xcache)
    saved = T.x87_emit, T.FTOL
    T.x87_emit, T.FTOL = x87_emit, -1
    try:
        return T.emit(va, order, insns, recs, callee_at, lambda a: 0, {}, 0, 0, "cdecl", set(), live_out, "void", 0,
                      fpu, cpu=True, marks={a: [_pin_call(pins[a], a)] for a in order if a in pins})
    finally:
        T.x87_emit, T.FTOL = saved


# ---------------------------------------------------------------- x87 over the record's run-time stack
# Forms translit does not model whose result the C cannot state exactly execute the same x87 instruction on the
# machine, with the operands taken from and the results put back into the record (EXEC: mnemonic, inputs, outputs
# where 1 is ST(0) and 2 is ST(1), net pushes).
EXEC = {(0xD9, 0xFA): ("fsqrt", 1, 1, 0), (0xD9, 0xFE): ("fsin", 1, 1, 0), (0xD9, 0xFF): ("fcos", 1, 1, 0),
        (0xD9, 0xFC): ("frndint", 1, 1, 0), (0xD9, 0xF0): ("f2xm1", 1, 1, 0), (0xD9, 0xFD): ("fscale", 2, 2, 0),
        (0xD9, 0xF3): ("fpatan", 2, 1, -1), (0xD9, 0xF1): ("fyl2x", 2, 1, -1), (0xD9, 0xF9): ("fyl2xp1", 2, 1, -1),
        # the constants are rounded by the control word's rounding mode (precision control does not apply)
        (0xD9, 0xE9): ("fldl2t", 0, 1, 1), (0xD9, 0xEA): ("fldl2e", 0, 1, 1), (0xD9, 0xEB): ("fldpi", 0, 1, 1),
        (0xD9, 0xEC): ("fldlg2", 0, 1, 1), (0xD9, 0xED): ("fldln2", 0, 1, 1)}
# condition codes an executed instruction sets (C1 for a result rounded up, C2 for an operand out of range), copied
# from the machine; a constant's C1 is the push's
EXEC_CC = {name for name, n_in, _, _ in EXEC.values() if n_in}


def x87_decode(ins):
    """translit.x87_decode plus the record model's own forms (control and status words, integer stores, unordered
    compares, executed instructions)."""
    raw = bytes(ins.bytes)
    if ins.mnemonic in ("wait", "fwait"):
        return T.X87("wait")
    if not raw or not 0xD8 <= raw[0] <= 0xDF:
        return None
    b0, modrm = raw[0], raw[1]
    mod, reg, rm = modrm >> 6, (modrm >> 3) & 7, modrm & 7
    if mod == 3:
        if (b0, modrm) in EXEC:
            name, ins_, outs, push = EXEC[(b0, modrm)]
            return T.X87("exec", push=max(push, 0), pop=max(-push, 0), op=(name, ins_, outs))
        if b0 == 0xDB and modrm == 0xE2:
            return T.X87("fnclex")
        if b0 == 0xDD and reg in (4, 5):                      # fucom / fucomp st(i)
            return T.X87("arith", pop=reg - 4, st=rm, dest=0, op="ucom")
        if b0 == 0xDA and modrm == 0xE9:                      # fucompp
            return T.X87("arith", pop=2, st=1, dest=None, op="ucom")
        if b0 == 0xD8 and reg in (2, 3):                      # fcom / fcomp st(i)
            return T.X87("arith", pop=reg - 2, st=rm, dest=0, op="com")
        if b0 == 0xDC and reg in (2, 3):                      # fcom / fcomp st(i), alternate encoding
            return T.X87("arith", pop=reg - 2, st=rm, dest=0, op="com")
    else:
        if b0 == 0xD9 and reg == 5:
            return T.X87("fldcw", mem=("i", 16))
        if b0 == 0xD9 and reg == 7:
            return T.X87("fnstcw", mem=("i", 16))
        if b0 == 0xDD and reg == 7:
            return T.X87("fnstsw_m", mem=("i", 16))
        if b0 == 0xDD and reg in (4, 6):                      # frstor / fnsave: the 108-byte state image
            return T.X87("frstor" if reg == 4 else "fnsave", mem=("state", 108 * 8))
        if (b0, reg) in ((0xDB, 2), (0xDB, 3), (0xDF, 2), (0xDF, 3), (0xDF, 7)):
            bits = 32 if b0 == 0xDB else 64 if reg == 7 else 16
            return T.X87("fist", pop=0 if reg == 2 else 1, mem=("i", bits))
    return T.x87_decode(ins)


def _load(mem, ea):
    kind, bits = mem
    if kind == "f":
        t = {32: "vf32", 64: "vf64", 80: "vf80"}[bits]
        return f"(long double)*({t} *)(u32)({ea})"
    t = {16: "(s16)M16", 32: "(s32)M32", 64: "(long long)*(vs64 *)(u32)"}[bits]
    return f"(long double){t}({ea})"


def x87_emit(x, ins, fd, ea):
    """translit.x87_emit's interface over the record: ST(k) is cpu->fs[(cpu->ftop + k) & 7]; `fd` is unused."""
    st = []
    if x.name == "wait":
        return st, fd
    if x.name == "fld":
        st.append(f"FPUSH({_load(x.mem, ea) if x.mem else f'ST({x.st})'});")
    elif x.name == "fconst":
        st.append(f"FPUSH({x.op});")
    elif x.name == "fst":
        if x.mem:
            t = {32: "vf32", 64: "vf64", 80: "vf80"}[x.mem[1]]
            ct = {32: "float", 64: "double", 80: "long double"}[x.mem[1]]
            st.append(f"*({t} *)(u32)({ea}) = ({ct})ST(0);")
        elif x.st != 0:                                       # the destination may be empty: it becomes valid
            st.append(f"FSET({x.st}, ST(0));")
    elif x.name == "fxch":
        if x.st:
            st.append(f"{{ long double xt = ST(0); ST(0) = ST({x.st}); ST({x.st}) = xt; }}")
    elif x.name == "fchs":
        st.append("ST(0) = -ST(0);")
    elif x.name == "fabs":
        st.append("ST(0) = __builtin_fabsl(ST(0));")
    elif x.name == "ftst":
        st.append("FTST();")
    elif x.name == "fnstsw":
        st.append("eax = (eax & 0xffff0000u) | CM_FSW;")
    elif x.name == "fnstsw_m":
        st.append(f"M16({ea}) = (u16)CM_FSW;")
    elif x.name == "fnstcw":
        st.append(f"M16({ea}) = (u16)CM_FCW;")
    elif x.name == "fldcw":
        st.append(f"CM_FLDCW(M16({ea}));")
    elif x.name == "fnclex":
        st.append("CM_FNCLEX();")
    elif x.name in ("fnsave", "frstor"):
        st.append(f"cm_{x.name}(cpu, {ea});")
    elif x.name == "fist":
        suffix, ct = {16: ("s", "s16"), 32: ("l", "s32"), 64: ("ll", "long long")}[x.mem[1]]
        st.append(f"{{ {ct} xi; long double xv = ST(0); __asm__ volatile (\"fist{'p' if suffix == 'll' else ''}"
                  f"{suffix} %0\" : \"=m\" (xi) : \"t\" (xv){' : \"st\"' if suffix == 'll' else ''}); "
                  f"*({ {16: 'vu16', 32: 'vu32', 64: 'vs64'}[x.mem[1]] } *)(u32)({ea}) = "
                  f"({ {16: 'u16', 32: 'u32', 64: 'long long'}[x.mem[1]] })xi; }}")
    elif x.name == "arith":
        if x.mem:
            a, b = "ST(0)", _load(x.mem, ea)
        elif x.dest == 0:
            a, b = "ST(0)", f"ST({x.st})"
        elif x.dest is None:
            a, b = "ST(0)", "ST(1)"
        else:
            a, b = f"ST({x.dest})", "ST(0)"
        if x.op in ("com", "comp", "ucom"):                   # the machine's own compare: codes and exceptions
            st.append(f"FCOM(\"{'fucom' if x.op == 'ucom' else 'fcom'}\", {a}, {b});")
        else:
            expr = {"add": f"{a} + {b}", "mul": f"{a} * {b}", "sub": f"{a} - {b}", "subr": f"{b} - {a}",
                    "div": f"{a} / {b}", "divr": f"{b} / {a}"}[x.op]
            st.append(f"{a} = {expr};")
    elif x.name == "exec":
        st.append(_exec(*x.op))
        return st, fd
    else:
        T.refuse(f"x87 {x.name} not modelled")
    st += ["FPOP();"] * x.pop
    return st, fd


def _exec(name, n_in, n_out):
    """One machine x87 instruction over values taken from the record. GCC's "t"/"u" constraints place ST(0) and
    ST(1); the record's stack is updated to what the instruction leaves."""
    cc = "u16 xs; " if name in EXEC_CC else ""
    sw = ' "fnstsw %w[s]\\n"' if name in EXEC_CC else ""
    sw_out = ", [s] \"=a\" (xs)" if name in EXEC_CC else ""
    keep = " CM_FCC(xs);" if name in EXEC_CC else ""
    if n_in == 1 and n_out == 1:                              # an out-of-range fsin/fcos keeps ST(0), sets C2
        return (f"{{ {cc}long double x0 = ST(0); __asm__ volatile (\"{name}\\n\"{sw} : \"+t\" (x0){sw_out}); "
                f"ST(0) = x0;{keep} }}")
    if n_in == 2 and n_out == 2:                              # fscale: ST(0) changes, ST(1) is kept
        return (f"{{ {cc}long double x0 = ST(0), x1 = ST(1); __asm__ volatile (\"{name}\\n\"{sw} : \"+t\" (x0){sw_out}"
                f" : \"u\" (x1)); ST(0) = x0;{keep} }}")
    if n_in == 0 and n_out == 1:                              # a constant, pushed onto the record's stack
        return f"{{ long double x0; __asm__ volatile (\"{name}\" : \"=t\" (x0)); FPUSH(x0); }}"
    if n_in == 2 and n_out == 1:                              # fpatan, fyl2x(p1): ST(1) = f(ST(1), ST(0)), pop
        return (f"{{ {cc}long double x0 = ST(0), x1 = ST(1), xr; __asm__ volatile (\"{name}\\n\"{sw} : \"=t\" (xr)"
                f"{sw_out} : \"0\" (x0), \"u\" (x1) : \"st(1)\"); FPOP(); ST(0) = xr;{keep} }}")
    T.refuse(f"x87 form {name} not modelled")


# ---------------------------------------------------------------- the record model's own integer forms
# Forms translit does not emit. Rotates through carry, double shifts and the narrow one-operand multiplies run as
# the same instruction on the machine, over register copies of the operands, with the modelled flags loaded into
# EFLAGS first and read back after: the result and every flag (CF and OF of a multi-bit rotate or a double shift,
# the flags a count of zero leaves alone, the flags Intel leaves undefined) are the machine's own. A memory operand
# is read once and written once, as the original's read-modify-write. PF and AF, which the record keeps in
# cpu->eflags (translit's own operations do not compute them), go in and come back the same way.
MACHINE_FLAGS_IN = ("(cpu->eflags & 0x14u) | (cf & 1u) | ((zf & 1u) << 6) | ((sf & 1u) << 7) | ((of & 1u) << 11) | "
                    "2u")
MACHINE_FLAGS_OUT = ("cf = xf & 1u; zf = (xf >> 6) & 1u; sf = (xf >> 7) & 1u; of = (xf >> 11) & 1u; "
                     "cpu->eflags = (cpu->eflags & ~0x14u) | (xf & 0x14u);")
SUFFIX = {8: ("b", "b"), 16: ("w", "w"), 32: ("l", "k")}          # AT&T size suffix, operand modifier
STRING_OPS = {"movs", "stos", "scas", "cmps"}


def _machine_form(ins):
    """'rotate', 'double' or 'multiply' when the instruction runs as itself on the machine, else None."""
    base, ops = ins.mnemonic.split()[-1], ins.operands
    if base in ("rcr", "rcl") and len(ops) == 2:
        return "rotate"
    if base in ("shld", "shrd") and len(ops) == 3:
        return "double"
    if base in ("mul", "imul") and len(ops) == 1 and ops[0].size in (1, 2):
        return "multiply"
    return None


def flag_effect(ins):
    """translit.flag_effect, with a form run on the machine reading and writing every modelled flag."""
    if _machine_form(ins):
        return set(FLAGS), set(FLAGS)
    return T.flag_effect(ins)


def _asm(text, outs, ins_=""):
    return (f'__asm__ volatile ("pushl %[f]\\n\\tpopfl\\n\\t{text}\\n\\tpushfl\\n\\tpopl %[f]" : {outs}, '
            f'[f] "+r" (xf){" : " + ins_ if ins_ else " :"} : "cc");')


def _count(ins, op):
    """The shift count as AT&T text and its input operand (CL rides in ECX)."""
    if op.type == T.X.X86_OP_IMM:
        return f"${op.imm & 0xFF}", ""
    if op.type == T.X.X86_OP_REG and ins.reg_name(op.reg) == "cl":
        return "%%cl", '"c" (ecx)'
    T.refuse("shift count operand")


def _machine(ins):
    form = _machine_form(ins)
    base, ops = ins.mnemonic.split()[-1], ins.operands
    st = ["{"]
    if form == "multiply":
        s = T.Op(ins, 0)
        st += s.setup()
        sfx, mod = SUFFIX[s.w]
        st.append(f"u32 xs = {s.read()}, xa = eax, xd = edx, xf = {MACHINE_FLAGS_IN};")
        if s.w == 8:     # AX = AL * r/m8
            st.append(_asm(f"{base}{sfx} %{mod}[s]", '"+a" (xa)', '[s] "q" (xs)'))
            st.append("eax = (eax & 0xffff0000u) | (xa & 0xffffu);")
        else:            # DX:AX = AX * r/m16
            st.append(_asm(f"{base}{sfx} %{mod}[s]", '"+a" (xa), "+d" (xd)', '[s] "r" (xs)'))
            st.append("eax = (eax & 0xffff0000u) | (xa & 0xffffu); edx = (edx & 0xffff0000u) | (xd & 0xffffu);")
    else:
        d = T.Op(ins, 0)
        if d.kind == "imm":
            T.refuse("write to immediate")
        sfx, mod = SUFFIX[d.w]
        dc = '"+q" (xa)' if d.w == 8 else '"+r" (xa)'
        st += d.setup()
        if form == "rotate":
            cnt, cin = _count(ins, ops[1])
            st.append(f"u32 xa = {d.read()}, xf = {MACHINE_FLAGS_IN};")
            st.append(_asm(f"{base}{sfx} {cnt}, %{mod}[a]", f"[a] {dc}", cin))
        else:
            s = T.Op(ins, 1, d.w)
            if s.kind != "reg":
                T.refuse(f"{base} source operand")
            cnt, cin = _count(ins, ops[2])
            st.append(f"u32 xa = {d.read()}, xb = {s.read()}, xf = {MACHINE_FLAGS_IN};")
            st.append(_asm(f"{base}{sfx} {cnt}, %{mod}[b], %{mod}[a]", f"[a] {dc}",
                           '[b] "r" (xb)' + (", " + cin if cin else "")))
        st.append(d.write("xa"))
    st += [MACHINE_FLAGS_OUT, "}"]
    return st


def _string(ins, live):
    """translit's string operations, stepping by the modelled direction flag."""
    parts = ins.mnemonic.split()
    base = parts[-1]
    prefix = parts[0] if len(parts) > 1 else None
    op = base[:4]
    w = {"b": 8, "w": 16, "d": 32}[base[-1]]
    n = w // 8
    M = f"0x{T.MASK[w]:x}u"
    acc = {8: "(u32)(u8)eax", 16: "(u32)(u16)eax", 32: "eax"}[w]
    if prefix not in (None, "rep", "repe", "repne"):
        T.refuse(f"prefix {prefix}")
    if op == "movs":
        one = f"M{w}(edi) = M{w}(esi); esi += xd; edi += xd;"
    elif op == "stos":
        one = f"M{w}(edi) = (u{w}){acc}; edi += xd;"
    elif op == "scas":
        one = f"xa = {acc}; xb = (u32)M{w}(edi); edi += xd; did = 1u;"
    else:
        one = f"xa = (u32)M{w}(esi); xb = (u32)M{w}(edi); esi += xd; edi += xd; did = 1u;"
    cmpk = op in ("scas", "cmps")
    st = ["{", f"u32 xd = df ? 0x{-n & 0xFFFFFFFF:x}u : {n}u;"]
    if cmpk:
        st.append("u32 xa = 0u, xb = 0u, did = 0u;")
    if prefix:
        brk = ""
        if cmpk and prefix != "rep":
            brk = " if (xa == xb) break;" if prefix == "repne" else " if (xa != xb) break;"
        st.append(f"while (ecx != 0u) {{ {one} ecx -= 1u;{brk} }}")
    else:
        st.append(one)
    if cmpk:
        st.append(f"if (did) {{ u32 xr = (xa - xb) & {M};")
        st.extend(T.flags_stmts(live, w, "xa", "xb", "xr", "sub"))
        st.append("}")
    st.append("}")
    return st


def cpu_form(ins, rec, live):
    """translit's hook (`translit._cpu_form`): the record model's statements for one instruction, or None."""
    base = ins.mnemonic.split()[-1]
    if rec.kind == "indirect_jmp":
        return [tail_replay(ins.address, bytes(ins.bytes), tail_target(ins))]
    if rec.kind == "import_jmp":   # through the import table slot, as the original
        return [f"{{ u32 tg = M32(0x{ins.operands[0].mem.disp & 0xFFFFFFFF:x}u); CM_CPU_OUT; cm_cpu_tail(cpu, tg); "
                "return; }"]
    if base == "pop" and ins.operands[0].type == T.X.X86_OP_MEM:
        d = T.Op(ins, 0)
        if d.w not in (16, 32):
            T.refuse(f"pop operand width {d.w}")
        # a word or a dword, ESP up by its size; the destination is addressed after ESP moves (Intel SDM, POP)
        return ["{", f"u32 pv = M{d.w}(esp); esp += {d.w // 8}u;"] + d.setup() + [d.write("pv"), "}"]
    if base == "std":
        return ["df = 1u;"]
    if base == "cld":
        return ["df = 0u;"]
    if base[:4] in STRING_OPS and len(base) == 5 and base[4] in "bwd":
        return _string(ins, live)
    if _machine_form(ins):
        return _machine(ins)
    return None


T._cpu_form = cpu_form


class _Callee:
    def __init__(self, conv, fret):
        self.conv, self.fret = conv, fret


_pops = [0]
_unread_returns: set[int] = set()      # return VAs of the function's direct calls whose callee reads no flag

# translit's call statements, with the target expression and (calls only) the landing pad
_CALL = re.compile(r"\{ u32 tg = (?P<tg>[^;]+); (?P<mid>.*?)cm_cpu_call\(cpu, tg, \(u32\)cm_land_(?P<ret>[0-9a-f]{8})\);")
_TAIL = re.compile(r"\{ u32 tg = (?P<tg>[^;]+); CM_CPU_OUT; cm_cpu_tail(?P<f>_f)?\(cpu, tg\);")
_ROUTED = re.compile(r"cm_cpu_call\(cpu, tg, \(u32\)cm_land_([0-9a-f]{8}), ")
_CONST = re.compile(r"0x([0-9a-f]+)u")
_IAT = re.compile(r"M32\(0x([0-9a-f]{1,8})u\)")
_REPLAY = re.compile(r"\(u32\)cm_gj_([0-9a-f]{8})_([0-9a-f]{2,30})\)")   # a computed tail jump's replay stub


def _constant(tg: str) -> int | None:
    m = _CONST.fullmatch(tg.strip())
    return int(m.group(1), 16) if m else None


def tail_target(ins) -> str:
    """The C read of a computed tail jump's target, for the dispatch to choose a stub: only with a dispatch, and only
    for the plain near form the C reads exactly (FF /4 with no prefix: no operand- or address-size override and no
    segment, a dword operand). Any other form reads nothing ("0u") and is replayed as it is."""
    raw = bytes(ins.bytes)
    if not (DISPATCH or DIRECT) or len(raw) < 2 or raw[0] != 0xFF or (raw[1] >> 3) & 7 != 4 or ins.operands[0].size != 4:
        return "0u"
    try:
        return T.Op(ins, 0, 32).read()
    except T.Refuse:
        return "0u"


def tail_replay(site: int, raw: bytes, tg: str = "0u") -> str:
    """A computed tail jump (`jmp [edx+0x30]`, `jmp eax`). It has no landing to restore a dead slot below ESP, so its
    target cannot ride there: it leaves through a stub that repeats the original jump, bytes and all (they are in the
    stub's name), on the original's registers, so it writes nothing. Without a dispatch the C reads nothing either:
    the replayed jump's read of its operand is the original's only one (any width, segment or addressing form).
    With one (`DISPATCH`), `tg` reads the operand first, and cm_cpu_tail sends a dispatched target through its
    constant-target stub instead; any other target is replayed, so its operand is read a second time (a read only:
    nothing is written)."""
    return f"{{ u32 tg = {tg}; CM_CPU_OUT; cm_cpu_tail(cpu, tg, (u32)cm_gj_{site:08x}_{raw.hex()}); return; }}"


def route_calls(va: int, body: list[str]) -> tuple[list[str], set[int]]:
    """Add the transfer stub to each call and tail statement: `cm_go_<target>` for a constant target outside the
    function, 0 for a computed call (the thunks then jump through the dead slot below ESP, which the landing
    restores). A tail transfer has no landing, so one riding the dead slot, or to the function itself, is refused;
    one through an import table slot (an import thunk's `jmp [slot]`) leaves through a stub that jumps through the
    same slot, and an indirect tail jump (tail_replay) through a stub that repeats it. Returns the lines and the
    stubs: constant targets, ("iat", slot) for an import slot and ("jmp", site, bytes) for a replayed jump."""
    stubs: set = set()

    def go(tg: str) -> str:
        t = _constant(tg)
        if t is None or t == va:
            return "0u"
        stubs.add(t)
        return f"(u32)cm_go_{t:08x}"

    def call(m):
        return (f"{{ u32 tg = {m['tg']}; {m['mid']}cm_cpu_call(cpu, tg, (u32)cm_land_{m['ret']}, {go(m['tg'])});")

    def tail(m):
        slot = _IAT.fullmatch(m['tg'].strip())
        if slot:
            s = int(slot.group(1), 16)
            stubs.add(("iat", s))
            return f"{{ u32 tg = {m['tg']}; CM_CPU_OUT; cm_cpu_tail{m['f'] or ''}(cpu, tg, (u32)cm_gi_{s:08x});"
        g = go(m['tg'])
        if g == "0u":           # the target would ride in the dead slot below ESP, never restored; a self tail loops
            raise T.Refuse(f"tail transfer to a computed or own target: {m['tg']}")
        return f"{{ u32 tg = {m['tg']}; CM_CPU_OUT; cm_cpu_tail{m['f'] or ''}(cpu, tg, {g});"

    out = [_TAIL.sub(tail, _CALL.sub(call, line)) for line in body]
    stubs |= {("jmp", int(m[1], 16), m[2]) for line in out for m in _REPLAY.finditer(line)}
    for line in out:
        if ("cm_cpu_call(cpu, tg, (u32)cm_land_" in line and not re.search(r"cm_land_[0-9a-f]{8}, ", line)) or \
                re.search(r"cm_cpu_tail(_f)?\(cpu, tg\)", line):
            raise T.Refuse(f"call statement not routed: {line[:160]}")
    return out, stubs


def _o(name: str) -> int:
    return OFF[name]


def _load_state(base: str, last_jump: str) -> list[str]:
    """Flags and every register from the record at `base` (ECX), ECX last; ESP is the record's."""
    o = OFF
    return ([f"pushl {o['eflags']}({base})", "popfl"] +
            [f"movl {o[r]}({base}), %{r}" for r in ("eax", "edx", "ebx", "ebp", "esi", "edi")] +
            [f"movl {o['esp']}({base}), %esp"] + last_jump.split("|"))


def _find_shadow() -> list[str]:
    """The thread's shadow slot into EAX, with EAX already in XMM0. ECX, EDX and every flag keep their values: the
    flags ride in AX (LAHF for SF ZF AF PF CF, SETO for OF; neither is changed by the search) and come back with
    ADD AL,0x7F (OF) and SAHF. A thread takes the first free slot with LOCK CMPXCHG; with every slot owned, a trap.
    Windows never issues thread id 0; the gate's emulator leaves it 0 and gets the slot at its stack limit."""
    return [
        "lahf", "seto %al", "movd %eax, %xmm1",
        "movd %ecx, %xmm2", "movd %edx, %xmm3",
        "movl %fs:0x24, %ecx",
        # no thread id: the gate's emulator (one thread), whose stack limit is the fixed base of a stack the
        # comparison skips; the original's frames must stay above the slot
        "testl %ecx, %ecx", "jnz 70f",
        "movl %fs:8, %edx",
        f"leal {SHADOW_BYTES:#x}(%edx), %eax", "cmpl %eax, %esp", "jbe 74f",
        "jmp 73f",
        "70:",
        f"movl ${SHADOW_SYMBOL}, %edx",
        f"movl ${SHADOW_SLOTS}, %eax",
        "71:",
        "cmpl %ecx, 8(%edx)", "je 73f",
        "cmpl $0, 8(%edx)", "jne 72f",
        "movd %eax, %xmm4", "xorl %eax, %eax", "lock cmpxchgl %ecx, 8(%edx)", "movd %xmm4, %eax", "je 73f",
        "72:",
        f"addl ${SHADOW_BYTES:#x}, %edx", "decl %eax", "jnz 71b",
        "74:",
        "ud2",
        "73:",
        "movd %edx, %xmm4", "movd %xmm3, %edx", "movd %xmm2, %ecx",
        "movd %xmm1, %eax", "addb $0x7f, %al", "sahf",
        "movd %xmm4, %eax",
    ]


def resume_point(body: list[str]) -> int | None:
    """The return address of the function's setjmp call, None without one. A `longjmp` goes on there, in this C: the
    function sends every call through the machine, so the newest machine call of its record is its own, and tests
    after each whether it returned there or was jumped out of. One record holds one buffer's stack pointer, so a
    function with two calls is refused, and so is a jump to setjmp, whose return address is another function's. A
    tail transfer leaves the function with no statement to go on from, so one beside a setjmp call is refused."""
    rets = [int(m["ret"], 16) for line in body for m in _PUSHED_CALL.finditer(line) if _constant(m["tg"]) == SETJMP]
    if len(rets) > 1 or any(_constant(m["tg"]) == SETJMP for line in body for m in _TAIL_LINE.finditer(line)):
        T.refuse("more than one setjmp call, or a jump to setjmp: no single place for a longjmp to go on")
    if rets and any("cm_cpu_tail" in line for line in body):
        T.refuse("a tail transfer in a function that calls setjmp: no statement after it for a longjmp to go on from")
    return rets[0] if rets else None


def _resumed(line: str, ret: int, resume: int, field: str) -> list[str]:
    """A routed call statement of a function that calls setjmp: after setjmp's own the label a longjmp goes on at,
    after any other the way there."""
    if not line.endswith("CM_CPU_IN; }"):
        T.refuse(f"call statement not routed: {line[:160]}")
    if ret == resume:
        return [line.replace("CM_CPU_OUT", f"cpu->sj_ret = 0x{ret:x}u; cpu->sj_esp = esp + 4u; CM_CPU_OUT", 1),
                f"L_{ret:08x}: /* a longjmp goes on here */ ;"]
    return [f"{line[:-1]}if (__builtin_expect(cpu->{field} != 0x{ret:x}u, 0)) goto L_{resume:08x}; }}"]


def _without_twins(body: list[str]) -> list[str]:
    """`body` without a label line that repeats the one before it (translit labels a setjmp's return too)."""
    return [line for i, line in enumerate(body) if not (i and line[:2] == "L_" and line[:11] == body[i - 1][:11])]


def _setjmp_pad(ret: int, landing: str) -> list[str]:
    """The landing pad of a setjmp call: it hands its return address on in XMM6, no register or flag changed."""
    return ["movd %eax, %xmm0", f"movl ${ret:#x}, %eax", "movd %eax, %xmm6", "movd %xmm0, %eax", f"jmp {landing}"]


def _resume_landing(go_slot: str, field: str, x87: bool) -> list[str]:
    """Where setjmp returns to, the first time and through longjmp. The record is the one whose setjmp call this is, by
    its return address and stack pointer; with none left, a trap. Every call on the way there was jumped out of: its
    dead words below ESP get back what the original's hold, as at a landing."""
    o = OFF
    out = _find_shadow() + [
        f"movl %esp, {SCRATCH_ESP}(%eax)", f"leal {SCRATCH_ESP}(%eax), %esp", "pushfl", "cld",
        f"movl %ecx, {SCRATCH_ECX}(%eax)", f"movl %edx, {SCRATCH_EDX}(%eax)", "movd %ebx, %xmm1",
        "movl (%eax), %ecx",
        "1:", "movl %ecx, %edx", "subl %eax, %edx", f"cmpl ${SHADOW_BYTES:#x}, %edx", "jae 9f", "movl 20(%ecx), %ecx",
        f"movl {o['ret_slot']}(%ecx), %edx", f"movl {o['landing_slot']}(%ecx), %ebx", "cmpl %ebx, (%edx)", "jne 4f",
        f"movl {o['saved_ret']}(%ecx), %ebx", "movl %ebx, (%edx)", "4:",
        f"cmpl ${go_slot}, {o['go']}(%ecx)", "jne 5f",
        f"movl {o['target']}(%ecx), %ebx", "cmpl %ebx, -4(%edx)", "jne 5f",
        f"movl {o['saved_below']}(%ecx), %ebx", "movl %ebx, -4(%edx)", "5:",
        "movd %xmm6, %edx", f"cmpl %edx, {o['sj_ret']}(%ecx)", "jne 2f",
        f"movl {SCRATCH_ESP}(%eax), %edx", f"cmpl %edx, {o['sj_esp']}(%ecx)", "je 3f",
        "2:", f"movl {o['prev_top']}(%ecx), %ecx", "jmp 1b", "9:", "ud2", "3:",
        f"movl %edx, {o['esp']}(%ecx)",
        f"movl {SCRATCH_ESP - 4}(%eax), %edx", f"movl %edx, {o['eflags']}(%ecx)",
        f"movl {SCRATCH_ECX}(%eax), %edx", f"movl %edx, {o['ecx']}(%ecx)",
        f"movl {SCRATCH_EDX}(%eax), %edx", f"movl %edx, {o['edx']}(%ecx)",
        f"movd %xmm0, {o['eax']}(%ecx)", f"movd %xmm1, {o['ebx']}(%ecx)"]
    out += [f"movl %{r}, {o[r]}(%ecx)" for r in ("ebp", "esi", "edi")]
    if x87:
        out += [f"fnsave {FPIMG}(%ecx)", f"fldcw {FPIMG}(%ecx)"]
    return out + [f"movd %xmm6, {o[field]}(%ecx)", f"movl {o['native_esp']}(%ecx), %esp", "movl %esp, (%eax)",
                  "popl %edi", "popl %esi", "popl %ebx", "popl %ebp", "ret"]


def _thunks(va: int, pops: list[int], lands: dict[int, bool], stubs: set[int], resume: int | None = None) -> list[str]:
    o = OFF
    ent = [
        # EAX in XMM0 until the record exists; the thread id locates its shadow stack
        "movd %eax, %xmm0",
    ] + _find_shadow() + [
        f"movl %esp, {SCRATCH_ESP}(%eax)",
        f"leal {SCRATCH_ESP}(%eax), %esp",
        "pushfl",
        "cld",
        f"movl %ecx, {SCRATCH_ECX}(%eax)",
        f"movl %edx, {SCRATCH_EDX}(%eax)",
        # shadow top: the word at the limit once marked, else the top of a fresh shadow stack
        f"leal {SHADOW_BYTES}(%eax), %ecx",
        f"cmpl ${SHADOW_MARK:#x}, 4(%eax)",
        "jne 1f",
        "movl (%eax), %ecx",
        "1:",
        f"movl ${SHADOW_MARK:#x}, 4(%eax)",
        f"leal {SHADOW_BYTES}(%eax), %edx",
        "cmpl %edx, %ecx",
        "ja 9f",
        "movl %ecx, %edx",
        f"leal -{RECORD_BYTES}(%ecx), %ecx",
        "andl $-16, %ecx",
        f"movl %edx, {o['prev_top']}(%ecx)",
        # room for the C frames below the record
        f"leal {SHADOW_MIN_FREE}(%eax), %edx",
        "cmpl %edx, %ecx",
        "jb 9f",
        f"movl %eax, {o['shadow']}(%ecx)",
        f"movl {SCRATCH_ESP}(%eax), %edx", f"movl %edx, {o['esp']}(%ecx)",
        f"movl {SCRATCH_ESP - 4}(%eax), %edx", f"movl %edx, {o['eflags']}(%ecx)",
        f"movl {SCRATCH_ECX}(%eax), %edx", f"movl %edx, {o['ecx']}(%ecx)",
        f"movl {SCRATCH_EDX}(%eax), %edx", f"movl %edx, {o['edx']}(%ecx)",
        f"movd %xmm0, {o['eax']}(%ecx)",
        f"movl %ebx, {o['ebx']}(%ecx)", f"movl %ebp, {o['ebp']}(%ecx)",
        f"movl %esi, {o['esi']}(%ecx)", f"movl %edi, {o['edi']}(%ecx)", f"movl $0, {o['sj_ret']}(%ecx)",
        # the x87 state into the record; FNSAVE leaves the unit initialised, so the C runs under the caller's own
        # control word (precision and rounding) on an empty register stack
        f"fnsave {FPIMG}(%ecx)",
        f"fldcw {FPIMG}(%ecx)",
        # the C starts on a 16-byte aligned native stack below the record
        "leal -12(%ecx), %esp",
        "pushl %ecx",
        f"call _cm_cpu_{va:08x}",
        "leal 16(%esp), %ecx",
        f"frstor {FPIMG}(%ecx)",
        # this activation ends: the shadow top goes back to what it found
        f"movl {o['shadow']}(%ecx), %eax", f"movl {o['prev_top']}(%ecx), %edx", "movl %edx, (%eax)"]
    # leave like the original: through the return slot the C's `ret N` read, popping N (flags restored first)
    for n in pops:
        ent += [f"cmpl ${n}, {o['ret_pop']}(%ecx)", f"je .Lcm_ret{n}"]
    ent += ["9:", "ud2"]
    for n in pops:
        ent += [f".Lcm_ret{n}:"] + _load_state("%ecx", f"movl {o['ret_slot']}(%ecx), %esp|"
                                                      f"movl {o['ecx']}(%ecx), %ecx|" + (f"ret ${n}" if n else "ret"))
    # the jump stubs: a constant target directly, a computed one through the dead slot below ESP
    # (an indirect jmp, so the gate sees the original's indirect transfer: a bad target stops it the same way)
    go = [".globl _cm_cpu_go_slot", "_cm_cpu_go_slot:", f"movl {o['ecx']}(%ecx), %ecx", "jmp *-4(%esp)"]
    for t in sorted(t for t in stubs if isinstance(t, int)):
        go += [f".globl cmgo_{t:08x}", f"cmgo_{t:08x}:", f"movl {o['ecx']}(%ecx), %ecx", f"jmp _cm_fn_{t:08x}"]
    for _, s in sorted(t for t in stubs if not isinstance(t, int) and t[0] == "iat"):
        go += [f".globl cmgi_{s:08x}", f"cmgi_{s:08x}:", f"movl {o['ecx']}(%ecx), %ecx", f"jmp *0x{s:x}"]
    # a computed tail jump's stub: the original jump's own bytes, run on the original's registers
    for _, site, raw in sorted(t for t in stubs if not isinstance(t, int) and t[0] == "jmp"):
        name = f"cmgj_{site:08x}_{raw}"
        go += [f".globl {name}", f"{name}:", f"movl {o['ecx']}(%ecx), %ecx",
               ".byte " + ",".join(f"0x{raw[i:i + 2]}" for i in range(0, len(raw), 2))]
    transfer = [f"frstor {FPIMG}(%ecx)"] + _load_state("%ecx", f"jmp *{o['go']}(%ecx)")
    tail = ([".globl _cm_cpu_tail_original", "_cm_cpu_tail_original:",
             "movl 4(%esp), %ecx", "movl 8(%esp), %eax", f"movl %eax, {o['target']}(%ecx)", "movl 12(%esp), %ebx",
             # the activation ends here: the target returns to this function's caller
             f"movl {o['shadow']}(%ecx), %edx", f"movl {o['prev_top']}(%ecx), %esi", "movl %esi, (%edx)",
             f"movl %ebx, {o['go']}(%ecx)"] + transfer)
    # enter an original callee with the record's state and the call site's own landing pad as return address; its
    # `ret` lands there, then the dead return slot gets back the original return address (unless the callee
    # rewrote it), and a dead slot below it that carried a computed target gets back its value. Each pad is labelled
    # v_<original return VA>, so the gate's address map reads a pad address left in a dead slot (a fault inside the
    # callee) as the original return address.
    call = ([".globl _cm_cpu_call_original", "_cm_cpu_call_original:", "pushl %ebp", "pushl %ebx", "pushl %esi",
             "pushl %edi", "movl 20(%esp), %ecx", f"movl %esp, {o['native_esp']}(%ecx)",
             "movl 24(%esp), %eax", f"movl %eax, {o['target']}(%ecx)",
             "movl 28(%esp), %edx", f"movl %edx, {o['landing_slot']}(%ecx)",
             "movl 32(%esp), %ebx", f"movl %ebx, {o['go']}(%ecx)",
             f"movl {o['esp']}(%ecx), %esi", "movl (%esi), %edi", f"movl %edi, {o['saved_ret']}(%ecx)",
             f"movl %esi, {o['ret_slot']}(%ecx)", "movl %edx, (%esi)",
             "testl %ebx, %ebx", "jnz 1f",
             "movl -4(%esi), %edi", f"movl %edi, {o['saved_below']}(%ecx)", "movl %eax, -4(%esi)",
             f"movl $_cm_cpu_go_slot, {o['go']}(%ecx)",
             "1:",
             # nested entries take their records below this frame
             f"movl {o['shadow']}(%ecx), %eax", "movl %esp, (%eax)"] + transfer)
    land = (["_cm_cpu_land:", "movd %eax, %xmm0"] + _find_shadow() + ["movl (%eax), %eax", "movl 20(%eax), %eax",
             # the callee's x87 state (its float result included) into the record
             f"fnsave {FPIMG}(%eax)", f"fldcw {FPIMG}(%eax)",
             f"movl %esp, {o['esp']}(%eax)", f"movl {o['native_esp']}(%eax), %esp",
             "pushfl", f"popl {o['eflags']}(%eax)", "cld", f"movd %xmm0, {o['eax']}(%eax)"] +
            [f"movl %{r}, {o[r]}(%eax)" for r in ("ecx", "edx", "ebx", "ebp", "esi", "edi")] +
            ["movl %eax, %ecx", f"movl {o['saved_ret']}(%ecx), %eax", f"movl %eax, {o['eip']}(%ecx)",
             f"movl {o['ret_slot']}(%ecx), %edx", f"movl {o['landing_slot']}(%ecx), %ebx",
             "cmpl %ebx, (%edx)", "jne 1f", "movl %eax, (%edx)", "1:",
             f"cmpl $_cm_cpu_go_slot, {o['go']}(%ecx)", "jne 2f",
             f"movl {o['target']}(%ecx), %ebx", "cmpl %ebx, -4(%edx)", "jne 2f",
             f"movl {o['saved_below']}(%ecx), %ebx", "movl %ebx, -4(%edx)", "2:",
             "popl %edi", "popl %esi", "popl %ebx", "popl %ebp", "ret"])
    pads = [f".comm {SHADOW_SYMBOL}, {SHADOW_SLOTS * SHADOW_BYTES}", '.section .text$zz,\\"x\\"']
    if resume is not None:
        land += ["_cm_cpu_resume:"] + _resume_landing("_cm_cpu_go_slot", "eip", True)
    for ret in sorted(lands):
        pads += [f".globl v_{ret:08x}", f"v_{ret:08x}:"] + \
            (_setjmp_pad(ret, "_cm_cpu_resume") if ret == resume else ["jmp _cm_cpu_land"])
    naked = ([f"__attribute__((naked)) unsigned long long cm_fn_{va:08x}(void)", "{", "  __asm__("] +
             [f'    "{line}\\n"' for line in ent] + ["  );", "}"])
    return naked + ["__asm__("] + [f'  "{line}\\n"' for line in [".text"] + go + tail + call + land + pads + [".text"]] \
        + [");"]


def _emit_cpu(va, body, helpers, cpu_calls, maxfp=0, fpu_ret=False, lands=None):  # translit's signature
    if DIRECT:
        return _emit_direct(va, body, helpers)
    lands = dict(lands or {})
    resume = resume_point(body)
    body, stubs = route_calls(va, body)
    if resume is not None:
        lines = []
        for line in body:
            m = _ROUTED.search(line)
            lines += _resumed(line, int(m[1], 16), resume, "eip") if m else [line]
        body = _without_twins(lines)
    # a computed call (stub 0) or a computed tail jump (a replay) may target a function the build links but never
    # patches
    dispatch = []
    if any(", 0u);" in line or "(u32)cm_gj_" in line for line in body):
        dispatch = sorted(DISPATCH - ({va} if resume is None else set()))
    stubs |= set(dispatch)
    if any("(fp" in line for line in body):
        T.refuse("static x87 operand left in a record-model source")
    x87 = any(m in line for line in body for m in ("ST(", "FPUSH(", "CM_F", "cm_fnsave(", "cm_frstor("))
    out = [f"/* {FORM_MARK} prototype (ADR 0033). VA 0x{va:08x}, CM0102 3.9.68; generated by cmre cpurec "
           f"over translit {T.TOOL_DIGEST}. Experiment: not accepted evidence. */",
           '#include "cmre.h"',
           '#pragma GCC diagnostic ignored "-Wunused-but-set-variable"',
           '#pragma GCC diagnostic ignored "-Wunused-variable"',
           '#pragma GCC diagnostic ignored "-Wunused-label"',
           '#pragma GCC diagnostic ignored "-Wunused-parameter"',
           '#pragma GCC diagnostic ignored "-Wunused-function"',
           '#pragma GCC diagnostic ignored "-Warray-bounds"',
           "typedef volatile u8 __attribute__((may_alias)) vu8;",
           "typedef volatile u16 __attribute__((may_alias)) vu16;",
           "typedef volatile u32 __attribute__((may_alias)) vu32;",
           "typedef volatile long long __attribute__((may_alias)) vs64;",
           "typedef volatile float __attribute__((may_alias)) vf32;",
           "typedef volatile double __attribute__((may_alias)) vf64;",
           "typedef volatile long double __attribute__((may_alias)) vf80;"]
    if "div32" in helpers:
        out.extend(T.DIV32_HELPERS)
    if "idiv32" in helpers:
        out.extend(T.IDIV32_HELPERS)
    if helpers & {"div", "idiv"}:
        out.extend(T.DIV64_HELPERS)
    if "idiv" in helpers:
        out.extend(T.IDIV_HELPERS)
    out += ["#define M8(a) (*(vu8 *)(u32)(a))", "#define M16(a) (*(vu16 *)(u32)(a))",
            "#define M32(a) (*(vu32 *)(u32)(a))",
            "#define CM_X87_OUT cm_x87_out(cpu)" if x87 else "#define CM_X87_OUT (void)0",
            "#define CM_X87_IN cm_x87_in(cpu)" if x87 else "#define CM_X87_IN (void)0",
            RECORD_TYPE, *table_defines(body), *LAYOUT_CHECKS,
            "void cm_cpu_call_original(CMCpu *cpu, u32 target, u32 landing, u32 go);",
            "void cm_cpu_tail_original(CMCpu *cpu, u32 target, u32 go) __attribute__((noreturn));",
            "#define CM_CPU_OUT do { CM_X87_OUT; cpu->eax = eax; cpu->ecx = ecx; cpu->edx = edx; cpu->ebx = ebx; cpu->esp = esp; "
            "cpu->ebp = ebp; cpu->esi = esi; cpu->edi = edi; cpu->eflags = (cpu->eflags & ~0xcc1u) | (cf & 1u) | "
            "((zf & 1u) << 6) | ((sf & 1u) << 7) | ((df & 1u) << 10) | ((of & 1u) << 11); } while (0)",
            # the direction flag is `df`: the caller's at entry and a callee's at its return (the thunks keep the
            # machine's own DF clear while the C runs), set by std and cld, stepped by the string operations and
            # handed to callees and to the caller with the other flags
            "#define CM_CPU_IN do { eax = cpu->eax; ecx = cpu->ecx; edx = cpu->edx; ebx = cpu->ebx; esp = cpu->esp; "
            "ebp = cpu->ebp; esi = cpu->esi; edi = cpu->edi; cf = cpu->eflags & 1u; zf = (cpu->eflags >> 6) & 1u; "
            "sf = (cpu->eflags >> 7) & 1u; df = (cpu->eflags >> 10) & 1u; of = (cpu->eflags >> 11) & 1u; "
            "CM_X87_IN; } while (0)",
            f"void cm_cpu_{va:08x}(CMCpu *cpu);",
        ] + [f'extern char cm_go_{t:08x}[] __asm__("cmgo_{t:08x}");' for t in dispatch] + [
            "static void cm_cpu_call(CMCpu *cpu, u32 tg, u32 landing, u32 go)",
            "{",
        ] + ([
            f"  if (tg == 0x{va:x}u) {{",
            "    volatile char probe;",
            f"    if ((u32)&probe < cpu->shadow + {SHADOW_MIN_FREE // 4:#x}u) __builtin_trap();   /* past the slot */",
            f"    cm_cpu_{va:08x}(cpu);",
            "    return;",
            "  }",
        ] if resume is None else []) + ((["  if (!go) switch (tg) {"] + [f"    case 0x{t:x}u: go = (u32)cm_go_{t:08x}; break;" for t in dispatch]
               + ["  }"]) if dispatch else []) + [
            "  cm_cpu_call_original(cpu, tg, landing, go);",
            "}",
            "#define cm_cpu_tail_f cm_cpu_tail",
            "static void cm_cpu_tail(CMCpu *cpu, u32 tg, u32 go)",
            "{",
        ] + ((["  switch (tg) {"] + [f"    case 0x{t:x}u: go = (u32)cm_go_{t:08x}; break;" for t in dispatch]
               + ["  }"]) if dispatch else []) + [
            "  cm_cpu_tail_original(cpu, tg, go);",
            "}"]
    if x87:
        out += X87_RUNTIME
    out += [f'extern char cm_land_{ret:08x}[] __asm__("v_{ret:08x}");' for ret in sorted(lands)]
    out += [f'extern char cm_go_{t:08x}[] __asm__("cmgo_{t:08x}");' for t in sorted(t for t in stubs if isinstance(t, int))]
    out += [f'extern char cm_gi_{s:08x}[] __asm__("cmgi_{s:08x}");'
            for _, s in sorted(t for t in stubs if not isinstance(t, int) and t[0] == "iat")]
    out += [f'extern char cm_gj_{site:08x}_{raw}[] __asm__("cmgj_{site:08x}_{raw}");'
            for _, site, raw in sorted(t for t in stubs if not isinstance(t, int) and t[0] == "jmp")]
    out += _pin_hook_defs(va, body)
    out += _thunks(va, _pops, lands, stubs, resume)
    out += [f"void cm_cpu_{va:08x}(CMCpu *cpu)", "{",
            "  u32 eax, ecx, edx, ebx, esp, ebp, esi, edi, cf, zf, sf, of, df;",
            "  CM_CPU_IN;"]
    out += ["  " + b for b in body]
    out += ["  CM_CPU_OUT;", "}"]
    return "\n".join(out) + "\n"


T._emit_cpu = _emit_cpu

# The record's x87 registers, as the machine holds them: fs[] is indexed by physical register, ftop is TOP and
# ftag the tag word, so ST(k) is fs[(ftop + k) & 7]. A push decrements TOP and tags the register valid, a pop tags it
# empty and increments TOP; the registers' contents persist, as on the machine. cm_x87_in reads the FNSAVE image the
# thunks wrote, cm_x87_out writes it back for FRSTOR: the control word and the environment fields stay the
# machine's, and the sticky exception flags the C's own arithmetic raised are added.
X87_STACK = [
    "#define CM_FCW ((u32)*(vu16 *)(u32)(cpu->fpimg))",
    "static void cm_indefinite(long double *v)",
    "{",
    "  *(vs64 *)(u32)v = (long long)0xc000000000000000ull; *(vu16 *)((u32)v + 8u) = 0xffffu;",
    "}",
    "static long double *cm_st(CMCpu *cpu, u32 k)",
    "{",
    "  u32 r = (cpu->ftop + k) & 7u;",
    "  if (((cpu->ftag >> (2u * r)) & 3u) == 3u) {                 /* stack underflow */",
    "    if (!(CM_FCW & 1u)) __builtin_trap();                     /* unmasked: not modelled */",
    "    cm_indefinite(&cpu->fs[r]);                               /* masked: the real indefinite; */",
    "    cpu->fexc |= 0x41u; cpu->fcc &= ~0x200u;                  /* IE, SF, C1 = 0; still empty */",
    "  }",
    "  return &cpu->fs[r];",
    "}",
    "#define ST(k) (*cm_st(cpu, (k)))",
    "static void cm_fpush(CMCpu *cpu, long double v)",
    "{",
    "  u32 r = (cpu->ftop - 1u) & 7u;",
    "  cpu->fcc &= ~0x200u;",
    "  if (((cpu->ftag >> (2u * r)) & 3u) != 3u) {                 /* stack overflow */",
    "    if (!(CM_FCW & 1u)) __builtin_trap();                     /* unmasked: not modelled */",
    "    cm_indefinite(&v);                                        /* masked: the real indefinite */",
    "    cpu->fexc |= 0x41u; cpu->fcc |= 0x200u;                   /* IE, SF, C1 */",
    "  }",
    "  cpu->ftop = r; cpu->fs[r] = v; cpu->ftag &= ~(3u << (2u * r));",
    "}",
    "#define FPUSH(v) cm_fpush(cpu, (v))",
    "#define FPOP() do { cpu->ftag |= 3u << (2u * cpu->ftop); cpu->ftop = (cpu->ftop + 1u) & 7u; } while (0)",
    "#define FSET(k, v) do { long double xsv_ = (v); u32 xr_ = (cpu->ftop + (k)) & 7u; cpu->fs[xr_] = xsv_; "
    "cpu->ftag &= ~(3u << (2u * xr_)); } while (0)",
    "#define CM_FSW (((*(vu16 *)(u32)(cpu->fpimg + 4) & 0x80ffu) | cm_x87_sticky() | cpu->fexc | cpu->fcc | "
    "(cpu->ftop << 11)) & 0xffffu)",
    "#define CM_FCC(sw) (cpu->fcc = (u32)(sw) & 0x4700u)",
    "#define FCOM(insn, a, b) do { long double xa_ = (a), xb_ = (b); u16 xs_; "
    "__asm__ volatile (insn \" %%st(1)\\n\\tfnstsw %0\" : \"=a\" (xs_) : \"t\" (xa_), \"u\" (xb_)); CM_FCC(xs_); } while (0)",
    "#define FTST() do { long double xa_ = ST(0); u16 xs_; "
    "__asm__ volatile (\"ftst\\n\\tfnstsw %0\" : \"=a\" (xs_) : \"t\" (xa_)); CM_FCC(xs_); } while (0)",
    "#define CM_FLDCW(v) do { u16 xcw_ = (u16)(v); *(vu16 *)(u32)(cpu->fpimg) = xcw_; "
    "__asm__ volatile (\"fldcw %0\" : : \"m\" (xcw_)); } while (0)",
    "#define CM_FNCLEX() do { *(vu16 *)(u32)(cpu->fpimg + 4) &= 0x7f00u; cpu->fexc = 0u; "
    "__asm__ volatile (\"fnclex\"); } while (0)",
    "static u32 cm_x87_sticky(void) { u16 sw; __asm__ volatile (\"fnstsw %0\" : \"=am\" (sw)); return sw & 0x3fu; }",
]
X87_IMAGE = [
    "static void cm_x87_in(CMCpu *cpu)",
    "{",
    "  u32 sw = *(vu16 *)(u32)(cpu->fpimg + 4), i;",
    "  if (sw & 0x80u) __builtin_trap();     /* an unmasked exception pending: FNSAVE did not deliver it */",
    "  cpu->ftop = (sw >> 11) & 7u; cpu->fcc = sw & 0x4700u; cpu->fexc = 0u; cpu->ftag = *(vu16 *)(u32)(cpu->fpimg + 8);",
    "  for (i = 0; i < 8u; i++) cpu->fs[(cpu->ftop + i) & 7u] = *(vf80 *)(u32)(cpu->fpimg + 28 + 10 * i);",
    "}",
    "static void cm_x87_out(CMCpu *cpu)",
    "{",
    "  u32 i;",
    "  for (i = 0; i < 8u; i++) *(vf80 *)(u32)(cpu->fpimg + 28 + 10 * i) = cpu->fs[(cpu->ftop + i) & 7u];",
    "  *(vu16 *)(u32)(cpu->fpimg + 4) = (u16)CM_FSW;",
    "  *(vu16 *)(u32)(cpu->fpimg + 8) = (u16)cpu->ftag;",
    "}",
]
X87_STATE = [
    # FNSAVE and FRSTOR run on the machine over the record's image: the record's state goes onto the machine and the
    # machine writes the original's image (FNSAVE then initialises the unit, as the original's); FRSTOR's state is
    # read back into the record, its control word onto the machine. Every x87 register is clobbered.
    "#define CM_X87_ALL \"st\", \"st(1)\", \"st(2)\", \"st(3)\", \"st(4)\", \"st(5)\", \"st(6)\", \"st(7)\"",
    "static void cm_fnsave(CMCpu *cpu, u32 m)",
    "{",
    "  cm_x87_out(cpu);",
    "  __asm__ volatile (\"frstor %0\\n\\tfnsave (%1)\\n\\tfnsave %0\\n\\tfldcw %0\" : \"+m\" (*(u8 (*)[108])cpu->fpimg) "
    ": \"r\" (m) : \"memory\", CM_X87_ALL);",
    "  cm_x87_in(cpu);",
    "}",
    "static void cm_frstor(CMCpu *cpu, u32 m)",
    "{",
    "  __asm__ volatile (\"frstor (%1)\\n\\tfnsave %0\\n\\tfldcw %0\" : \"=m\" (*(u8 (*)[108])cpu->fpimg) "
    ": \"r\" (m) : \"memory\", CM_X87_ALL);",
    "  cm_x87_in(cpu);",
    "}",
]
X87_RUNTIME = X87_STACK + X87_IMAGE + X87_STATE


# ---------------------------------------------------------------- the direct route between recompiled functions
# With `DIRECT` (the functions a build recompiles), a constant call or tail transfer to one of them calls its C with
# the same record: no thunk, no slot search, no EFLAGS or x87 transfer. A computed one asks the runtime
# (`cm_rt_icall`, `cm_rt_itail`), which reads what the original address holds: the build's entry jump to a thunk names
# the C to call. Everything else (imports, functions left original or native, the functions a build must enter at
# their original address) leaves through the same stubs as on the old route. The stubs, the thunks' common part and the
# x87 transfers are one object per build (`runtime_source`) instead of a copy in every function's object.
#
# What a callee can observe is what the original leaves: the caller's C pushes the original return address, and while
# a directly called function runs its return slot holds that address (the old route's landing address stands there only
# for a callee entered on the machine). A `ret` reads its slot into `ret_to`; the caller goes on only if that is its
# own return address. A function that returned elsewhere is followed there (`cm_rt_elsewhere`): into another
# recompiled function's C, else onto the machine with the original's registers, as a `ret` does.
# A `jmp` through a register to an address in .text that is no function's entry is such a return without a slot.
#
# The x87 state is on the machine or in the record (`fpmach`). A thunk leaves it on the machine, the first x87
# statement that needs it moves it into the record (FNSAVE, FLDCW: `CM_FP`), it stays there across direct calls, and
# leaving for code that is not recompiled puts it back (FRSTOR). Functions without x87 instructions compile without
# any (`target("general-regs-only")`), so a state left on the machine under them is not disturbed.
#
# Differences from the old route, all on the side of the original but the last:
# - a directly called function reading its return slot sees the original return address;
# - a computed call to a recompiled function leaves the dead word below the return slot alone;
# - a tail transfer to an import or another function that is not recompiled returns to the C through a landing, so
#   its return slot holds a landing address meanwhile (the old route left the caller's there: a landing address too
#   where the caller was recompiled, but the machine's own where original or system code called). The word at ESP must
#   be that return address, and the target may remove at most RET_POP_LIMIT bytes, a multiple of four: more is a
#   trap. The original's transfers of this kind go to 23 imports with at most 28 bytes of arguments and to its
#   `terminate`, which does not return;
# - an exception caught above recompiled functions, a known fault of the old route: its landing takes the newest
#   record, an abandoned activation's, and the return crashes (tests/test_cmre_cpurec_direct.py,
#   test_the_old_route_crashes_after_a_caught_exception). Only this route's landing finds the record of the call that
#   returns. Here a function that may catch (`catchers`) is entered at its original address, by a pointer too, and calls
#   through original addresses, so its caller goes on in C. The catching function itself resumes at an original address in its middle:
#   in recompiled code where the build has a gap entry there, else in original instructions. The dead words of the
#   calls the exception abandoned keep their landing addresses.
#
# `longjmp` goes on in recompiled code on both routes (`resume_point`). A function that calls `_setjmp3` sends every
# call through the machine, so the jump buffer holds the address of a landing pad. The pad of the setjmp call names
# itself; `_resume_landing` finds the record of that call by its return address and stack pointer (`sj_ret`,
# `sj_esp`), drops the activations and C frames above it, and the C goes to the label after its setjmp. Other
# functions call a setjmp caller directly. The one difference the game could see is the return address in the buffer.
# With no such record left (the function has returned) the jump is a trap; the original would run on in a dead frame.
STACK_GUARD = 0x1000      # bytes of a slot kept free below a function that calls on: less is a trap, not an overlap
DIRECT_BODY = re.compile(r"_cm_cpu_([0-9a-f]{8})")
RUNTIME_SYMBOL = re.compile(r"_cm_rt_\w+")
RET_POP_LIMIT = 0x100     # largest `ret N` the common exit has a stub for
_RET = re.compile(r"cpu->ret_slot = esp; cpu->ret_pop = (\d+)u;")
_PUSHED_CALL = re.compile(r"\{ u32 tg = (?P<tg>[^;]+); esp -= 4u; M32\(esp\) = 0x(?P<ret>[0-9a-f]+)u; CM_CPU_OUT; "
                          r"cm_cpu_call\(cpu, tg, \(u32\)cm_land_(?P<pad>[0-9a-f]{8})\); CM_CPU_IN; \}")
_TAIL_LINE = re.compile(r"\{ u32 tg = (?P<tg>[^;]+); CM_CPU_OUT; cm_cpu_tail(?:_f)?\(cpu, tg\); return; ?\}")
_REPLAY_LINE = re.compile(r"\{ u32 tg = (?P<tg>.+); CM_CPU_OUT; cm_cpu_tail\(cpu, tg, \(u32\)"
                          r"cm_gj_(?P<site>[0-9a-f]{8})_(?P<raw>[0-9a-f]{2,30})\); return; \}")
_X87_LINE = re.compile(r"\bST\(|\bFPUSH\(|\bFPOP\(|\bFSET\(|\bFCOM\(|\bFTST\(|\bCM_F|\bcm_fnsave\(|\bcm_frstor\(")
RECORD_TYPE = ("typedef struct { u32 eax, ecx, edx, ebx, esp, ebp, esi, edi, eflags, eip, saved_ret, ret_slot, "
               "native_esp, target, landing_slot, ret_pop, prev_top, saved_below, go, ftop, fcc, ftag, shadow, fexc; "
               "long double fs[8]; u8 fpimg[112]; u32 ret_to, fpmach, sj_ret, sj_esp; } CMCpu;")
VOLATILE_TYPES = ["typedef volatile u8 __attribute__((may_alias)) vu8;",
                  "typedef volatile u16 __attribute__((may_alias)) vu16;",
                  "typedef volatile u32 __attribute__((may_alias)) vu32;",
                  "typedef volatile long long __attribute__((may_alias)) vs64;",
                  "typedef volatile float __attribute__((may_alias)) vf32;",
                  "typedef volatile double __attribute__((may_alias)) vf64;",
                  "typedef volatile long double __attribute__((may_alias)) vf80;",
                  "#define M8(a) (*(vu8 *)(u32)(a))", "#define M16(a) (*(vu16 *)(u32)(a))",
                  "#define M32(a) (*(vu32 *)(u32)(a))"]
PRAGMAS = [f'#pragma GCC diagnostic ignored "{w}"' for w in (
    "-Wunused-but-set-variable", "-Wunused-variable", "-Wunused-label", "-Wunused-parameter", "-Wunused-function",
    "-Warray-bounds")]
DIRECT_TYPES = ["#define CM_RT __attribute__((regparm(3)))",
                "typedef void CM_RT cm_body(CMCpu *cpu);"]
RUNTIME_CALLS = ["void CM_RT cm_rt_slow(CMCpu *cpu, u32 tg, u32 landing, u32 go);",
                 "void CM_RT cm_rt_icall(CMCpu *cpu, u32 tg, u32 landing);",
                 "void CM_RT cm_rt_mcall(CMCpu *cpu, u32 tg, u32 landing);",
                 "void CM_RT cm_rt_itail(CMCpu *cpu, u32 tg, u32 go);",
                 "void CM_RT cm_rt_enter(CMCpu *cpu, u32 tg, u32 go);",
                 "void CM_RT cm_rt_elsewhere(CMCpu *cpu, u32 ret);",
                 "void CM_RT cm_rt_x87_in(CMCpu *cpu);", "void CM_RT cm_rt_x87_out(CMCpu *cpu);",
                 "void CM_RT cm_rt_x87_unpack(CMCpu *cpu);", "void CM_RT cm_rt_x87_pack(CMCpu *cpu);"]
LAYOUT_CHECKS = [f'_Static_assert(__builtin_offsetof(CMCpu, {name}) == {at}, "CMCpu layout");' for name, at in
                 (("ftag", OFF["ftag"]), ("fs", FS), ("fpimg", FPIMG), ("ret_to", OFF["ret_to"]), ("sj_esp", OFF["sj_esp"]),
                  ("fpmach", OFF["fpmach"]))] + [f'_Static_assert(sizeof(CMCpu) <= {RECORD_BYTES}, "CMCpu size");']
ENTRY_SCAN = 24           # instructions read from a callee's entry to find that it sets every flag
_ENTRY_FLAGS: dict[int, bool] = {}


def entry_sets_flags(va: int) -> bool:
    """Whether the straight line from the function's entry sets CF, ZF, SF and OF before anything reads one, and
    before any transfer: the caller's flags are then dead at a call to it, in the original as in its C."""
    if va not in _ENTRY_FLAGS:
        _ENTRY_FLAGS[va] = _scan_entry_flags(va)
    return _ENTRY_FLAGS[va]


def _scan_entry_flags(va: int) -> bool:
    import capstone as cs

    from . import image
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_32)
    md.detail = True
    try:
        code = image.primary().read_upto(va, 16 * ENTRY_SCAN)
    except KeyError:
        return False
    unset = set(FLAGS)
    for ins in md.disasm(code, va, count=ENTRY_SCAN):
        if any(ins.group(g) for g in (cs.CS_GRP_JUMP, cs.CS_GRP_CALL, cs.CS_GRP_RET, cs.CS_GRP_INT, cs.CS_GRP_IRET)) \
                or ins.mnemonic.split()[-1] in UNSUPPORTED:
            return False
        uses, defs = flag_effect(ins)
        if set(uses) & unset:
            return False
        unset -= set(defs)
        if not unset:
            return True
    return False


CXX_MAGIC = 0x19930520
CXX_FRAME_HANDLER = 0x00944F89            # the runtime's __CxxFrameHandler (VA)
SETJMP = 0x00947998                       # and its __setjmp3
_CATCHERS: frozenset[int] | None = None
_CHAIN_AT: dict[int, str] | None = None   # each write to the head of the exception chain found by the scan: its kind


class ChainError(RuntimeError):
    """An access to the exception chain that cannot be followed: no list of catching functions, so no direct build."""


CHAIN_HEAD = 4                            # bytes at fs:[0]
SELF_POINTER = 0x18                       # fs:[0x18] holds the block's own address, a second way to the head
_FS_LOADS = re.compile(rb"\x64|[\x8c\x8e]|\x0f[\xa0\xa1\xb4]", re.S)      # bytes without one of these cannot name FS
_READS = {"push", "cmp", "test", "call", "jmp"}                     # a memory first operand is only read


def _decoder(detail: bool):
    import capstone as cs
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_32)
    md.detail = detail
    return md


def _names_fs(mnemonic: str, operands: str) -> bool:
    return "fs" in operands or mnemonic == "lfs"


def _chain_store(ins):
    """What a decoded instruction that names FS writes to the head of the exception chain: None for nothing, else the
    number of the 32-bit register stored, "pop", or "other". One that could reach the head unseen (a register in the
    address, a part of the head, the block's own address, a change or copy of FS) raises ChainError."""
    from capstone import x86 as X
    name, store = ins.mnemonic.split()[-1], None
    where = f"{ins.mnemonic} {ins.op_str} at {ins.address:#010x}"
    if name == "lfs" or any(o.type == X.X86_OP_REG and o.reg == X.X86_REG_FS for o in ins.operands):
        raise ChainError(f"{where} changes or copies FS")
    for at, o in enumerate(ins.operands):
        if o.type != X.X86_OP_MEM or o.mem.segment != X.X86_REG_FS:
            continue
        disp = o.mem.disp & 0xFFFFFFFF
        if o.mem.base or o.mem.index or 0 < disp < CHAIN_HEAD or disp + o.size > 1 << 32 or \
                disp <= SELF_POINTER < disp + o.size:
            raise ChainError(f"{where} may reach the exception chain by an address the scan cannot follow")
        if disp or (name in _READS if at == 0 else name != "xchg"):
            continue
        store = "other"
        if o.size == 4 and name == "pop":
            store = "pop"
        elif o.size == 4 and name == "mov" and ins.operands[1].type == X.X86_OP_REG:
            store = _REGISTER_NAMES.index(next(n for n in _REGISTER_NAMES if n[0] == ins.reg_name(ins.operands[1].reg)))
    return store


def chain_writes() -> list[tuple[int, int, str]]:
    """Every write to the head of the exception chain: (address, function, kind), by address. Each function of the
    inventory is decoded; one with an access that cannot be followed raises ChainError. Bytes in no function's body
    have no known instruction boundaries: one that reads as such a write there counts, for the entry before it."""
    from . import image, inventory
    text, inv, entries = image.primary().text, inventory.load(), _entries()
    lite, full = _decoder(False), _decoder(True)
    raw, covered, out = text.raw, bytearray(len(text.raw)), []
    for va, body in inv.bodies.items():
        for start, end in body:
            code = raw[start - text.va:end - text.va]
            covered[start - text.va:end - text.va] = b"\1" * len(code)
            if not _FS_LOADS.search(code):
                continue
            done = start
            for at, size, mnemonic, operands in lite.disasm_lite(code, start):
                done = at + size
                if _names_fs(mnemonic, operands):
                    store = _chain_store(next(full.disasm(code[at - start:at - start + size], at, count=1)))
                    if store is not None:
                        out.append((at, va, _chain_write(raw, at - text.va, store, start - text.va)))
            if done != end and _FS_LOADS.search(code[done - start:]):
                raise ChainError(f"fn_{va:08x} does not decode at {done:#010x}: it may reach the exception chain")
    seen = {at for at, _, _ in out}
    for m in re.finditer(rb"\x67?\x64", raw):
        if covered[m.end() - 1]:
            continue
        at = text.va + m.start()
        ins = next(full.disasm(raw[m.start():m.start() + 15], at, count=1), None)
        try:
            store = _chain_store(ins) if ins is not None and _names_fs(ins.mnemonic, ins.op_str) else None
        except ChainError:                                             # data, or code that no build recompiles
            continue
        if store is not None and at not in seen:
            owner = _entry_before(entries, at)
            out.append((at, owner, _chain_write(raw, m.start(), store, max(0, owner - text.va))))
    return sorted(out)


def _check_chain(va: int, decoded) -> None:
    """The flow the recompiler follows for a function that is called directly may leave the body the scan decoded:
    each access to the exception chain in it has to be one the scan knows, and none may catch."""
    global _CHAIN_AT
    for i in decoded:
        if not _names_fs(i.mnemonic, i.op_str) or _chain_store(i) is None:
            continue
        if _CHAIN_AT is None:
            _CHAIN_AT = {at: kind for at, _, kind in chain_writes()}
        if i.address not in _CHAIN_AT:
            raise ChainError(f"fn_{va:08x} writes the exception chain at {i.address:#010x}, where the scan found no write")
        if _CHAIN_AT[i.address] in ("catch", "unlink") and va not in catchers():
            raise ChainError(f"fn_{va:08x} runs into {i.address:#010x}, where another function may catch an exception")


def _try_blocks(stub: int) -> int | None:
    """The number of try blocks of the C++ function whose exception handler is `stub` (`mov eax, description; jmp
    __CxxFrameHandler`), or None for any other handler."""
    from . import image
    img = image.primary()
    try:
        if img.read(stub, 1) != b"\xb8" or img.read(stub + 5, 1) != b"\xe9" or \
                (stub + 10 + img.dword(stub + 6)) & 0xFFFFFFFF != CXX_FRAME_HANDLER:
            return None
        description = img.dword(stub + 1)
        return img.dword(description + 12) if img.dword(description) == CXX_MAGIC else None
    except KeyError:                                                   # outside the image
        return None


def _chain_write(raw: bytes, at: int, store, start: int) -> str:
    """What the write at `at` (an offset in `raw`) to the exception chain is, given what it stores (`_chain_store`) and
    where its function's bytes start: "restore" (a value taken from the stack), "unwind" (the registration of a C++
    frame without a try block, which only has destructors run while an exception passes), "unlink" (the newest
    registration taken off) or "catch": any other, the ones not understood included."""
    if store == "pop":
        return "restore"
    if store == "other":
        return "catch"
    if store == 4:                                                     # mov fs:[0], esp
        window = raw[max(start, at - 24):at]
        counts = [_try_blocks(int.from_bytes(window[k + 1:k + 5], "little"))
                  for k in range(len(window) - 4) if window[k] == 0x68]             # push handler
        return "unwind" if 0 in counts and not any(counts) else "catch"
    if any(_keeps_stack_load(raw[k:at], store)
           for k in range(at - 2, max(start - 1, at - LOAD_WINDOW), -1) if raw[k] == 0x8B):
        return "restore"
    for head in (b"\x64\xa1", *(bytes((0x64, 0x8B, 5 | r << 3)) for r in (0, 1, 2, 3, 6, 7))):
        r = 0 if len(head) == 2 else head[2] >> 3                      # mov r, fs:[0]; mov store, [r]
        if raw[max(start, at - len(head) - 6):at] == head + bytes(4) + bytes((0x8B, store << 3 | r)):
            return "unlink"
    return "catch"


_REGISTER_NAMES = (("eax", "ax", "al", "ah"), ("ecx", "cx", "cl", "ch"), ("edx", "dx", "dl", "dh"),
                   ("ebx", "bx", "bl", "bh"), ("esp", "sp"), ("ebp", "bp"), ("esi", "si"), ("edi", "di"))
LOAD_WINDOW = 512                         # bytes before a chain write searched for the load of its register


def _keeps_stack_load(code: bytes, reg: int) -> bool:
    """Whether `code` is whole instructions, the first `mov reg, [esp/ebp + n]` and none after it writing `reg`."""
    import capstone as cs
    md = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_32)
    md.detail = True
    decoded = list(md.disasm(code, 0))
    if sum(i.size for i in decoded) != len(code) or decoded[0].mnemonic != "mov":
        return False
    to, source = decoded[0].operands
    names = _REGISTER_NAMES[reg]
    return (to.type == cs.x86.X86_OP_REG and decoded[0].reg_name(to.reg) == names[0]
            and source.type == cs.x86.X86_OP_MEM and source.mem.segment == 0
            and decoded[0].reg_name(source.mem.base) in ("esp", "ebp")
            and not any(i.reg_name(r) in names for i in decoded[1:] for r in i.regs_access()[1])
            and not any(i.group(cs.CS_GRP_CALL) for i in decoded[1:]))


def _entries() -> list[int]:
    from . import inventory
    return sorted(inventory.load().functions)


def _entry_before(entries: list[int], va: int) -> int:
    return entries[max(0, bisect.bisect_right(entries, va) - 1)]


def _callers(targets) -> set[int]:
    """The functions with a direct call to one of `targets`, by the entry before each call instruction's bytes (a
    byte pattern that is no instruction adds a function, never leaves one out)."""
    from . import image
    text, entries = image.primary().text, _entries()
    return {_entry_before(entries, text.va + m.start()) for m in re.finditer(rb"\xe8(?=(....))", text.raw, re.S)
            if (text.va + m.start() + 5 + int.from_bytes(m[1], "little")) & 0xFFFFFFFF in targets}


def catchers() -> frozenset[int]:
    """The functions an exception may resume in: each with a chain write that may catch (`chain_writes`), and the
    callers of one that leaves a registration in place, which may do it for them. They are entered at their original
    address and call through original addresses, so that every return slot around the catch holds a landing and the
    recompiled caller goes on."""
    global _CATCHERS, _CHAIN_AT
    if _CATCHERS is None:
        writes = chain_writes()
        _CHAIN_AT = {at: kind for at, _, kind in writes}
        own: dict[int, list[str]] = {}
        for _, va, kind in writes:
            own.setdefault(va, []).append(kind)
        catching = {va for va, kinds in own.items() if "catch" in kinds or "unlink" in kinds}
        # a registration is the function's own while its next write to the chain, in its own body, is a restore
        kept = {va for va, kinds in own.items() if any(
            kind == "catch" and after != "restore" for kind, after in zip(kinds, kinds[1:] + [""]))}
        _CATCHERS = frozenset(catching | (_callers(kept) if kept else set()))
    return _CATCHERS


def setjmp_callers() -> list[int]:
    """The functions a `longjmp` may resume in: recorded in a direct build's manifest."""
    return sorted(_callers({SETJMP}))


def direct_calls(va: int, body: list[str]) -> tuple[list[str], set, set[int], set[int]]:
    """translit's transfer statements on the direct route: (lines, stubs as `route_calls` gives them, the return VAs
    that need a landing pad, the functions called directly)."""
    stubs: set = set()
    lands: set[int] = set()
    direct: set[int] = set()
    resume = resume_point(body)
    entered = va in catchers() or resume is not None       # its calls leave through the machine

    def call(m):
        ret, target = int(m["ret"], 16), _constant(m["tg"])
        if ret != int(m["pad"], 16):
            T.refuse(f"call statement not routed: {m[0][:160]}")
        push = f"esp -= 4u; M32(esp) = 0x{ret:x}u; CM_CPU_OUT{'_NF' if ret in _unread_returns else ''}; "
        back = f"if (__builtin_expect(cpu->ret_to != 0x{ret:x}u, 0)) cm_rt_elsewhere(cpu, 0x{ret:x}u); CM_CPU_IN; }}"
        if target is not None and not entered and (target in DIRECT or target == va):     # a self call stays inside, as on the old route
            direct.add(target)
            return f"{{ {push}cm_cpu_{target:08x}(cpu); {back}"
        lands.add(ret)
        if target is not None:
            stubs.add(target)
            return (f"{{ {push}cm_rt_slow(cpu, 0x{target:x}u, (u32)cm_land_{ret:08x}, (u32)cm_go_{target:08x}); "
                    "CM_CPU_IN; }")
        if entered:
            return f"{{ u32 tg = {m['tg']}; {push}cm_rt_mcall(cpu, tg, (u32)cm_land_{ret:08x}); CM_CPU_IN; }}"
        return f"{{ u32 tg = {m['tg']}; {push}cm_rt_icall(cpu, tg, (u32)cm_land_{ret:08x}); {back}"

    def tail(m):
        target = _constant(m["tg"])
        if slot := _IAT.fullmatch(m["tg"].strip()):
            s = int(slot[1], 16)
            stubs.add(("iat", s))
            return f"{{ u32 tg = {m['tg']}; CM_CPU_OUT; cm_rt_enter(cpu, tg, (u32)cm_gi_{s:08x}); return; }}"
        if target is None or target == va:
            T.refuse(f"tail transfer to a computed or own target: {m['tg']}")
        if target in DIRECT:
            direct.add(target)
            return f"{{ CM_CPU_OUT; cm_cpu_{target:08x}(cpu); return; }}"
        stubs.add(target)
        return f"{{ CM_CPU_OUT; cm_rt_enter(cpu, 0x{target:x}u, (u32)cm_go_{target:08x}); return; }}"

    def replay(m):
        if m["tg"] == "0u":        # the C cannot tell where it goes, so not whether a recompiled function is entered
            T.refuse(f"a computed tail jump the C does not read exactly: {m['raw']}")
        stubs.add(("jmp", int(m["site"], 16), m["raw"]))
        return (f"{{ u32 tg = {m['tg']}; CM_CPU_OUT; cm_rt_itail(cpu, tg, (u32)cm_gj_{m['site']}_{m['raw']}); "
                "return; }")

    out = []
    for line in body:
        if resume is not None and (m := _PUSHED_CALL.fullmatch(line)):
            out += _resumed(call(m), int(m["ret"], 16), resume, "ret_to")
            continue
        line = _REPLAY_LINE.sub(replay, _TAIL_LINE.sub(tail, _PUSHED_CALL.sub(call, line)))
        line = _RET.sub(r"cpu->ret_to = M32(esp); cpu->ret_pop = \1u;", line)
        if "cm_cpu_call(" in line or "cm_cpu_tail(" in line or "cm_cpu_tail_f(" in line:
            T.refuse(f"call statement not routed: {line[:160]}")
        out.append(line)
    return _without_twins(out) if resume is not None else out, stubs, lands, direct


def _x87_in_record(body: list[str]) -> list[str]:
    """`CM_FP` before each x87 statement that may find the state on the machine: the first of a stretch of
    statements with no label and no transfer in it."""
    out, known = [], False
    for line in body:
        if line.startswith("L_") or "cm_rt_" in line or "(cpu); " in line:
            known = False
        if _X87_LINE.search(line):
            if not known:
                out.append("CM_FP;")
            known = True
        out.append(line)
    return out


REGISTERS = ("eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi")
_WRITTEN = re.compile(r"(?<![\w>])(eax|ecx|edx|ebx|esp|ebp|esi|edi|cf|zf|sf|of|df) (?:[-+&|^]|<<|>>)?= ")
_GOTO = re.compile(r"\bgoto (L_[0-9a-f]{8});")
_FLAG_STORE = ("cpu->eflags = (cpu->eflags & ~0x8c1u) | (cf & 1u) | ((zf & 1u) << 6) | ((sf & 1u) << 7) | "
               "((of & 1u) << 11);")


def _record_stores(written: set[str], flags: bool) -> str:
    """`CM_CPU_OUT` for the locals that may differ from the record."""
    out = [f"cpu->{r} = {r};" for r in REGISTERS if r in written]
    if "df" in written:
        out.append("cpu->eflags = (cpu->eflags & ~0x400u) | ((df & 1u) << 10);")
    if flags and written & {"cf", "zf", "sf", "of"}:
        out.append(_FLAG_STORE)
    return " ".join(out)


def _store_what_changed(body: list[str]) -> list[str]:
    """Each `CM_CPU_OUT` as stores of the registers and flags some path from the last `CM_CPU_IN` (or the entry) to it
    may have written: every other local still equals the record. Paths follow the text: a line runs on into the next
    unless it is a plain `goto`, and to every label it names, so the sets only err towards a store too many."""
    parts = []                                  # per line: written before an OUT (or in all), has OUT, has IN
    for line in body:
        head, out, tail = line.partition("CM_CPU_OUT")
        parts.append((set(_WRITTEN.findall(head)), bool(out), "CM_CPU_IN;" in tail))
        if out and _WRITTEN.search(tail.split("CM_CPU_IN;")[-1]):
            T.refuse(f"a register written after a transfer in one statement: {line[:160]}")
    at = {line[:10]: i for i, line in enumerate(body) if line.startswith("L_")}
    before: list[set[str]] = [set() for _ in body]
    work = list(range(len(body)))
    while work:
        i = work.pop()
        written, _, synced = parts[i]
        after = set() if synced else before[i] | written
        following = [at[t] for t in _GOTO.findall(body[i])]
        if not body[i].startswith("goto ") and i + 1 < len(body):
            following.append(i + 1)
        for j in following:
            if not after <= before[j]:
                before[j] |= after
                work.append(j)
    return [re.sub(r"CM_CPU_OUT(_NF)?;", lambda m, i=i: _record_stores(before[i] | parts[i][0], not m[1]), line)
            if parts[i][1] else line for i, line in enumerate(body)]


def _go_stubs(stubs: set) -> list[str]:
    """The jump stubs of `_thunks`, by kind: a constant target, an import table slot, a replayed jump."""
    ecx, go = f"movl {OFF['ecx']}(%ecx), %ecx", []
    for t in sorted(t for t in stubs if isinstance(t, int)):
        go += [f"cmgo_{t:08x}:", ecx, f"jmp _cm_fn_{t:08x}"]
    for _, s in sorted(t for t in stubs if not isinstance(t, int) and t[0] == "iat"):
        go += [f"cmgi_{s:08x}:", ecx, f"jmp *0x{s:x}"]
    for _, site, raw in sorted(t for t in stubs if not isinstance(t, int) and t[0] == "jmp"):
        go += [f"cmgj_{site:08x}_{raw}:", ecx,
               ".byte " + ",".join(f"0x{raw[i:i + 2]}" for i in range(0, len(raw), 2))]
    return go


def _stub_externs(stubs: set) -> list[str]:
    return ([f'extern char cm_go_{t:08x}[] __asm__("cmgo_{t:08x}");' for t in sorted(t for t in stubs if isinstance(t, int))]
            + [f'extern char cm_gi_{s:08x}[] __asm__("cmgi_{s:08x}");'
               for _, s in sorted(t for t in stubs if not isinstance(t, int) and t[0] == "iat")]
            + [f'extern char cm_gj_{site:08x}_{raw}[] __asm__("cmgj_{site:08x}_{raw}");'
               for _, site, raw in sorted(t for t in stubs if not isinstance(t, int) and t[0] == "jmp")])


def _file_asm(lines: list[str]) -> list[str]:
    return ["__asm__("] + [f'  "{line}\\n"' for line in lines] + [");"]


def _emit_direct(va: int, body: list[str], helpers: set[str]) -> str:
    """A source on the direct route: its C, a thunk that names it, and the stubs of the transfers that leave the
    recompiled code. It links only beside `runtime_source`'s object."""
    if va in DIRECT and va in catchers():
        raise RuntimeError(f"fn_{va:08x} may catch an exception: it cannot be called directly")
    resume = resume_point(body)
    body, stubs, lands, direct = direct_calls(va, body)
    if any("(fp" in line for line in body):
        T.refuse("static x87 operand left in a record-model source")
    if any(n % 4 or n > RET_POP_LIMIT for n in _pops):
        T.refuse(f"a return that pops {max(_pops)} bytes has no exit stub")
    body = _store_what_changed(_x87_in_record(body))
    x87 = "CM_FP;" in body
    calls = any("(cpu); " in line or "cm_rt_" in line for line in body)
    out = [f"/* {FORM_MARK} direct (ADR 0033). VA 0x{va:08x}, CM0102 3.9.68; generated by cmre cpurec "
           f"over translit {T.TOOL_DIGEST}. Experiment: not accepted evidence. */",
           '#include "cmre.h"', *PRAGMAS]
    if not x87:
        out.append('#pragma GCC target("general-regs-only")')
    out += VOLATILE_TYPES
    for name, text in (("div32", T.DIV32_HELPERS), ("idiv32", T.IDIV32_HELPERS)):
        if name in helpers:
            out.extend(text)
    if helpers & {"div", "idiv"}:
        out.extend(T.DIV64_HELPERS)
    if "idiv" in helpers:
        out.extend(T.IDIV_HELPERS)
    out += [RECORD_TYPE, *LAYOUT_CHECKS, *DIRECT_TYPES, *RUNTIME_CALLS,
            "#define CM_CPU_IN do { eax = cpu->eax; ecx = cpu->ecx; edx = cpu->edx; ebx = cpu->ebx; esp = cpu->esp; "
            "ebp = cpu->ebp; esi = cpu->esi; edi = cpu->edi; cf = cpu->eflags & 1u; zf = (cpu->eflags >> 6) & 1u; "
            "sf = (cpu->eflags >> 7) & 1u; df = (cpu->eflags >> 10) & 1u; of = (cpu->eflags >> 11) & 1u; } while (0)",
            "#define CM_FP do { if (cpu->fpmach) cm_rt_x87_in(cpu); } while (0)",
            'register u32 cm_sp __asm__("esp");',
            f"#define CM_GUARD do {{ if (cm_sp - cpu->shadow < {STACK_GUARD:#x}u) __builtin_trap(); }} while (0)"]
    out += table_defines(body)
    out += [f"cm_body cm_cpu_{t:08x};" for t in sorted(direct | {va})]
    if x87:
        out += X87_STACK + ["#define cm_x87_in cm_rt_x87_unpack", "#define cm_x87_out cm_rt_x87_pack"] + X87_STATE
    out += [f'extern char cm_land_{ret:08x}[] __asm__("v_{ret:08x}");' for ret in sorted(lands)]
    out += _stub_externs(stubs)
    out += _pin_hook_defs(va, body)
    # the thunk of a function that is not called directly opens with one byte more: `cm_find` then does not take it for
    # one whose C a computed call may enter
    asm = [".text", ".p2align 4", f".globl _cm_fn_{va:08x}", f"_cm_fn_{va:08x}:",
           *([] if va in DIRECT else ["nop"]), "movd %eax, %xmm0", f"movl $_cm_cpu_{va:08x}, %eax", "jmp _cm_rt_entry"] + _go_stubs(stubs)
    if lands:
        asm.append('.section .text$zz,\\"x\\"')
        for ret in sorted(lands):
            asm += [f"v_{ret:08x}:"] + (_setjmp_pad(ret, "_cm_rt_resume") if ret == resume else ["jmp _cm_rt_land"])
    out += _file_asm(asm + [".text"])
    out += [f"void CM_RT cm_cpu_{va:08x}(CMCpu *cpu)", "{",
            "  u32 eax, ecx, edx, ebx, esp, ebp, esi, edi, cf, zf, sf, of, df;"]
    out += ["  CM_GUARD;"] if calls else []
    out += ["  CM_CPU_IN;"]
    out += ["  " + b for b in body]
    out += ["  __builtin_trap();   /* only a call that does not return falls off the end */", "}"]
    return "\n".join(out) + "\n"


THUNK_HEAD = 0xC06E0F66                   # movd %eax, %xmm0: a direct source's thunk opens with it ...
THUNK_BODY = 0xB8                         # ... and names its C in the movl $body, %eax that follows


def _runtime_asm() -> list[str]:
    """The machine code every direct source shares: the thunks' common entry and exit, the way into code that is not
    recompiled and the landing back. The old route's (`_thunks`), with the x87 state left where it is, any `ret N`
    left through one stub table, and the return address a landing stands for put into `ret_to`."""
    o = OFF
    entry = ["_cm_rt_entry:",                      # XMM0: the original's EAX; EAX: the function's C
             "movd %eax, %xmm5"] + _find_shadow() + [
        f"movl %esp, {SCRATCH_ESP}(%eax)", f"leal {SCRATCH_ESP}(%eax), %esp", "pushfl", "cld",
        f"movl %ecx, {SCRATCH_ECX}(%eax)", f"movl %edx, {SCRATCH_EDX}(%eax)",
        f"leal {SHADOW_BYTES}(%eax), %ecx", f"cmpl ${SHADOW_MARK:#x}, 4(%eax)", "jne 1f", "movl (%eax), %ecx", "1:",
        f"movl ${SHADOW_MARK:#x}, 4(%eax)",
        f"leal {SHADOW_BYTES}(%eax), %edx", "cmpl %edx, %ecx", "ja 9f",
        "movl %ecx, %edx", f"leal -{RECORD_BYTES}(%ecx), %ecx", "andl $-16, %ecx",
        f"movl %edx, {o['prev_top']}(%ecx)",
        f"leal {SHADOW_MIN_FREE}(%eax), %edx", "cmpl %edx, %ecx", "jb 9f",
        f"movl %eax, {o['shadow']}(%ecx)",
        f"movl {SCRATCH_ESP}(%eax), %edx", f"movl %edx, {o['esp']}(%ecx)",
        f"movl {SCRATCH_ESP - 4}(%eax), %edx", f"movl %edx, {o['eflags']}(%ecx)",
        f"movl {SCRATCH_ECX}(%eax), %edx", f"movl %edx, {o['ecx']}(%ecx)",
        f"movl {SCRATCH_EDX}(%eax), %edx", f"movl %edx, {o['edx']}(%ecx)",
        f"movd %xmm0, {o['eax']}(%ecx)",
        f"movl %ebx, {o['ebx']}(%ecx)", f"movl %ebp, {o['ebp']}(%ecx)",
        f"movl %esi, {o['esi']}(%ecx)", f"movl %edi, {o['edi']}(%ecx)",
        f"movl $1, {o['fpmach']}(%ecx)", f"movl $0, {o['sj_ret']}(%ecx)",
        "movd %xmm5, %edx", "movl %ecx, %eax", "movl %ecx, %esp", "call *%edx",
        f"cmpl $0, {o['fpmach']}(%esp)", "jne 2f", "movl %esp, %eax", "call _cm_rt_x87_out", "2:",
        "movl %esp, %ecx",
        "5:", f"movl {o['shadow']}(%ecx), %eax", f"movl {o['prev_top']}(%ecx), %edx", "movl %edx, (%eax)",
        # leave as the original did: by a `ret N` through its slot, or by the replayed jump
        f"movl {o['ret_pop']}(%ecx), %eax", "cmpl $-1, %eax", "je 4f",
        "testl $3, %eax", "jnz 9f", f"cmpl ${RET_POP_LIMIT:#x}, %eax", "ja 9f",
        f"movl {o['esp']}(%ecx), %edx", "subl %eax, %edx", "subl $4, %edx", f"movl %edx, {o['ret_slot']}(%ecx)",
        "leal 8f(,%eax,2), %eax", f"movl %eax, {o['go']}(%ecx)"] + \
        _load_state("%ecx", f"movl {o['ret_slot']}(%ecx), %esp|jmp *{o['go']}(%ecx)") + ["4:"] + \
        _load_state("%ecx", f"jmp *{o['go']}(%ecx)") + ["9:", "ud2", ".p2align 3", "8:"]
    for n in range(0, RET_POP_LIMIT + 1, 4):
        entry += [f"movl {o['ecx']}(%ecx), %ecx", f"ret ${n}" if n else "ret", ".p2align 3"]
    # `cm_rt_leave` (regparm, no return): the rest of the activation is machine code, so its C frames and its record
    # are given up as at an ordinary exit
    entry += ["_cm_rt_leave:", "movl %eax, %ecx", "jmp 5b"]
    slot = ["_cm_rt_go_slot:", f"movl {o['ecx']}(%ecx), %ecx", "jmp *-4(%esp)"]
    call = ["_cm_rt_machine:", "pushl %ebp", "pushl %ebx", "pushl %esi", "pushl %edi", "movl 20(%esp), %ecx",
            f"movl %esp, {o['native_esp']}(%ecx)",
            "movl 24(%esp), %eax", f"movl %eax, {o['target']}(%ecx)",
            "movl 28(%esp), %edx", f"movl %edx, {o['landing_slot']}(%ecx)",
            "movl 32(%esp), %ebx", f"movl %ebx, {o['go']}(%ecx)",
            f"movl {o['esp']}(%ecx), %esi", "movl (%esi), %edi", f"movl %edi, {o['saved_ret']}(%ecx)",
            f"movl %esi, {o['ret_slot']}(%ecx)", "movl %edx, (%esi)",
            "testl %ebx, %ebx", "jnz 1f",
            "movl -4(%esi), %edi", f"movl %edi, {o['saved_below']}(%ecx)", "movl %eax, -4(%esi)",
            f"movl $_cm_rt_go_slot, {o['go']}(%ecx)", "1:",
            f"movl {o['shadow']}(%ecx), %eax", "movl %esp, (%eax)"] + \
        _load_state("%ecx", f"jmp *{o['go']}(%ecx)")
    # The landing's record is the newest activation's, unless an exception unwound past some: then it is the one of the
    # outermost return slot the original's ESP has passed. Where a tail transfer left several activations with one
    # slot, it is the innermost of them: its landing is the one the slot holds. `prev_top` leads from an activation to
    # the machine call it was entered under (its native_esp; the record is that call's first argument, 20 bytes up).
    land = ["_cm_rt_land:", "movd %eax, %xmm0"] + _find_shadow() + [
        f"movl %esp, {SCRATCH_ESP}(%eax)", f"leal {SCRATCH_ESP}(%eax), %esp", "pushfl", "cld",
        f"movl %ecx, {SCRATCH_ECX}(%eax)", f"movl %edx, {SCRATCH_EDX}(%eax)",
        "movd %ebx, %xmm1", "movl (%eax), %ecx", "movl 20(%ecx), %ecx", "movl %ecx, %ebx", "1:",
        f"movl {o['prev_top']}(%ebx), %edx", "subl %eax, %edx", f"cmpl ${SHADOW_BYTES:#x}, %edx", "je 3f",
        "movl 20(%eax,%edx), %ebx", f"movl {o['ret_slot']}(%ebx), %edx", f"cmpl {SCRATCH_ESP}(%eax), %edx", "jae 3f",
        f"cmpl {o['ret_slot']}(%ecx), %edx", "je 1b", "movl %ebx, %ecx", "jmp 1b", "3:", "movd %xmm1, %ebx",
        f"movl {SCRATCH_ESP}(%eax), %edx", f"movl %edx, {o['esp']}(%ecx)",
        f"movl {SCRATCH_ESP - 4}(%eax), %edx", f"movl %edx, {o['eflags']}(%ecx)",
        f"movl {SCRATCH_ECX}(%eax), %edx", f"movl %edx, {o['ecx']}(%ecx)",
        f"movl {SCRATCH_EDX}(%eax), %edx", f"movl %edx, {o['edx']}(%ecx)",
        f"movd %xmm0, {o['eax']}(%ecx)", f"movl {o['native_esp']}(%ecx), %esp", "movl %esp, (%eax)"] + \
        [f"movl %{r}, {o[r]}(%ecx)" for r in ("ebx", "ebp", "esi", "edi")] + \
        [f"movl {o['saved_ret']}(%ecx), %eax", f"movl %eax, {o['ret_to']}(%ecx)",
         f"movl {o['ret_slot']}(%ecx), %edx", f"movl {o['landing_slot']}(%ecx), %ebx",
         "cmpl %ebx, (%edx)", "jne 1f", "movl %eax, (%edx)", "1:",
         f"cmpl $_cm_rt_go_slot, {o['go']}(%ecx)", "jne 2f",
         f"movl {o['target']}(%ecx), %ebx", "cmpl %ebx, -4(%edx)", "jne 2f",
         f"movl {o['saved_below']}(%ecx), %ebx", "movl %ebx, -4(%edx)", "2:",
         "popl %edi", "popl %esi", "popl %ebx", "popl %ebp", "ret"]
    return ([".text", ".p2align 4", ".globl _cm_rt_entry"] + entry + [".globl _cm_rt_leave"] + slot +
            [".globl _cm_rt_machine"] + call + [".globl _cm_rt_land"] + land +
            [".globl _cm_rt_resume", "_cm_rt_resume:"] + _resume_landing("_cm_rt_go_slot", "ret_to", False) +
            [f".comm {SHADOW_SYMBOL}, {SHADOW_SLOTS * SHADOW_BYTES}", '.section .text$zz,\\"x\\"',
             "_cm_rt_land_tail:", "jmp _cm_rt_land", ".text"])


def runtime_source(text: tuple[int, int], image: tuple[int, int], unpatched: dict[int, bool], bridged=(),
                   entered=frozenset()) -> str:
    """The object a direct build's functions share. `text` and `image`: the original's .text and whole image, as VA
    ranges (the build's own section follows the image). `unpatched`: every function entry that holds no entry jump,
    and whether its C is in the build (linked) or not (left original). `bridged`: functions the generator called
    directly but the build has no C-state source for (accepted C, left original): each gets a C that enters it at its
    original address. `entered`: functions with a C that no call may enter directly."""
    placed = {va for va, linked in unpatched.items() if linked}

    def row(va):
        body = "CM_ENTRY" if va in entered or va not in placed else f"cm_cpu_{va:08x}"
        return f"  {{ 0x{va:x}u, {body}, {f'(u32)cm_go_{va:08x}' if va in placed else '0u'} }},"
    rows = [row(va) for va in sorted(unpatched)]
    out = [f"/* {FORM_MARK} runtime (ADR 0033): shared by the direct route's sources; generated by cmre cpurec "
           f"over translit {T.TOOL_DIGEST}. Experiment: not accepted evidence. */",
           '#include "cmre.h"', *PRAGMAS, *VOLATILE_TYPES, RECORD_TYPE, *LAYOUT_CHECKS, *DIRECT_TYPES, *RUNTIME_CALLS,
           "void cm_rt_machine(CMCpu *cpu, u32 target, u32 landing, u32 go);",
           "void CM_RT cm_rt_leave(CMCpu *cpu) __attribute__((noreturn));",
           'extern char cm_rt_land_tail[] __asm__("_cm_rt_land_tail");', 'extern char cm_text_end[] __asm__("_etext");',
           # what an address the original transfers to is: no known entry in .text, an entry to go through the
           # original address for, an address outside .text, else the C of a recompiled function
           "#define CM_UNKNOWN ((cm_body *)0)", "#define CM_ENTRY ((cm_body *)1)", "#define CM_OUTSIDE ((cm_body *)2)",
           "#define CM_IS_BODY(b) ((u32)(b) > 2u)"]
    out += [f"cm_body cm_cpu_{va:08x};" for va in sorted(placed | set(bridged))]
    out += _stub_externs(placed | set(bridged))
    out += ["static const struct { u32 va; cm_body *body; u32 go; } cm_unpatched[] = {", *rows,
            "  { 0xffffffffu, CM_UNKNOWN, 0u }", "};",
            "static u32 cm_unpatched_from(u32 tg)", "{",
            f"  u32 lo = 0u, hi = {len(rows)}u;",
            "  while (lo < hi) { u32 mid = (lo + hi) / 2u; if (cm_unpatched[mid].va < tg) lo = mid + 1u; else hi = mid; }",
            "  return lo;", "}",
            "static cm_body *cm_find(u32 tg)", "{",
            f"  if (tg - 0x{text[0]:x}u >= 0x{text[1] - text[0]:x}u) return CM_OUTSIDE;",
            "  if (M8(tg) == 0xe9u) {",
            "    u32 at = tg + 5u + M32(tg + 1u);",
            f"    if (at >= 0x{image[1]:x}u && at < (u32)cm_text_end && M32(at) == 0x{THUNK_HEAD:x}u && "
            f"M8(at + 4u) == 0x{THUNK_BODY:x}u) return (cm_body *)M32(at + 5u);",
            # accepted C's entry, a function that is not called directly, the rig's draw hook, a thunk under a breakpoint
            f"    if (at < 0x{image[0]:x}u || at >= 0x{image[1]:x}u) return CM_ENTRY;",
            "  }",
            "  {",
            "    u32 i = cm_unpatched_from(tg);",
            "    if (cm_unpatched[i].va == tg) return cm_unpatched[i].body;",
            "  }",
            "  return CM_UNKNOWN;", "}",
            # how the machine gets to `tg`: by the stub of its C when its address holds no entry jump, else as `go` says
            "static u32 cm_way(u32 tg, u32 go)", "{",
            "  u32 i = cm_unpatched_from(tg);",
            "  return cm_unpatched[i].va == tg && cm_unpatched[i].go ? cm_unpatched[i].go : go;", "}",
            "static inline void cm_to_machine(CMCpu *cpu) { if (!cpu->fpmach) cm_rt_x87_out(cpu); }",
            "void CM_RT cm_rt_slow(CMCpu *cpu, u32 tg, u32 landing, u32 go)", "{",
            "  cm_to_machine(cpu); cm_rt_machine(cpu, tg, landing, go);", "}",
            "void CM_RT cm_rt_icall(CMCpu *cpu, u32 tg, u32 landing)", "{",
            "  cm_body *b = cm_find(tg);",
            "  if (CM_IS_BODY(b)) { b(cpu); return; }",
            "  cm_rt_mcall(cpu, tg, landing);", "}",
            # a computed call that has to leave through the machine
            "void CM_RT cm_rt_mcall(CMCpu *cpu, u32 tg, u32 landing)", "{",
            "  cm_rt_slow(cpu, tg, landing, cm_way(tg, 0u));", "}",
            # a transfer whose return address is already in its slot: a tail transfer, or a bridged function
            "void CM_RT cm_rt_enter(CMCpu *cpu, u32 tg, u32 go)", "{",
            "  u32 slot = cpu->esp;",
            "  cm_to_machine(cpu); cm_rt_machine(cpu, tg, (u32)cm_rt_land_tail, go);",
            "  cpu->ret_pop = cpu->esp - slot - 4u;", "}",
            # a jump to a landing pad is a return to the C that called through the machine (`pop edx; jmp edx`, longjmp)
            "void CM_RT cm_rt_itail(CMCpu *cpu, u32 tg, u32 go)", "{",
            "  cm_body *b = cm_find(tg);",
            "  if (CM_IS_BODY(b)) { b(cpu); return; }",
            f"  if (b != CM_UNKNOWN && (tg < 0x{image[1]:x}u || tg >= (u32)cm_text_end)) {{",
            "    cm_rt_enter(cpu, tg, cm_way(tg, go)); return;", "  }",
            "  cpu->ret_to = tg; cpu->ret_pop = 0xffffffffu; cpu->go = go;", "}",
            "void CM_RT cm_rt_elsewhere(CMCpu *cpu, u32 ret)", "{",
            "  do {",
            "    cm_body *b = cm_find(cpu->ret_to);",
            "    if (b == CM_ENTRY) cm_rt_enter(cpu, cpu->ret_to, cm_way(cpu->ret_to, 0u));",
            "    else if (CM_IS_BODY(b)) b(cpu);",
            "    else { cm_to_machine(cpu); cm_rt_leave(cpu); }",
            "  } while (cpu->ret_to != ret);", "}",
            "#define CM_X87_ALL \"st\", \"st(1)\", \"st(2)\", \"st(3)\", \"st(4)\", \"st(5)\", \"st(6)\", \"st(7)\"",
            "static u32 cm_x87_sticky(void) { u16 sw; __asm__ volatile (\"fnstsw %0\" : \"=am\" (sw)); return sw & 0x3fu; }",
            "#define CM_FSW (((*(vu16 *)(u32)(cpu->fpimg + 4) & 0x80ffu) | cm_x87_sticky() | cpu->fexc | cpu->fcc | "
            "(cpu->ftop << 11)) & 0xffffu)",
            # the registers are copied as integers, ten bytes each: a load and store of a signalling NaN keeps it
            "#define CM_COPY80(d, s) do { u32 d_ = (u32)(d), s_ = (u32)(s); M32(d_) = M32(s_); "
            "M32(d_ + 4u) = M32(s_ + 4u); M16(d_ + 8u) = M16(s_ + 8u); } while (0)",
            "void CM_RT cm_rt_x87_unpack(CMCpu *cpu)", "{",
            "  u32 sw = *(vu16 *)(u32)(cpu->fpimg + 4), i;",
            "  if (sw & 0x80u) __builtin_trap();     /* an unmasked exception pending: FNSAVE did not deliver it */",
            "  cpu->ftop = (sw >> 11) & 7u; cpu->fcc = sw & 0x4700u; cpu->fexc = 0u; "
            "cpu->ftag = *(vu16 *)(u32)(cpu->fpimg + 8);",
            "  for (i = 0; i < 8u; i++) CM_COPY80(&cpu->fs[(cpu->ftop + i) & 7u], cpu->fpimg + 28 + 10 * i);", "}",
            "void CM_RT cm_rt_x87_pack(CMCpu *cpu)", "{",
            "  u32 i;",
            "  for (i = 0; i < 8u; i++) CM_COPY80(cpu->fpimg + 28 + 10 * i, &cpu->fs[(cpu->ftop + i) & 7u]);",
            "  *(vu16 *)(u32)(cpu->fpimg + 4) = (u16)CM_FSW;",
            "  *(vu16 *)(u32)(cpu->fpimg + 8) = (u16)cpu->ftag;", "}",
            # FNSAVE leaves the unit initialised, so the C computes under the caller's own control word
            "void CM_RT cm_rt_x87_in(CMCpu *cpu)", "{",
            "  __asm__ volatile (\"fnsave %0\\n\\tfldcw %0\" : \"=m\" (*(u8 (*)[108])cpu->fpimg) : : CM_X87_ALL);",
            "  cm_rt_x87_unpack(cpu); cpu->fpmach = 0u;", "}",
            "void CM_RT cm_rt_x87_out(CMCpu *cpu)", "{",
            "  cm_rt_x87_pack(cpu); cpu->fpmach = 1u;",
            "  __asm__ volatile (\"frstor %0\" : : \"m\" (*(u8 (*)[108])cpu->fpimg));", "}"]
    out += _file_asm([".text"] + _go_stubs(placed | set(bridged)))
    for va in sorted(bridged):
        out += [f"void CM_RT cm_cpu_{va:08x}(CMCpu *cpu) {{ cm_rt_enter(cpu, 0x{va:x}u, (u32)cm_go_{va:08x}); }}"]
    return "\n".join(out + _file_asm(_runtime_asm())) + "\n"


def emit_source(va: int, body: list[str], *, pops=(0,), lands: dict[int, bool] | None = None) -> str:
    """A source from statement lines in translit's cpu form (tests and synthetic checks of the thunks)."""
    global _pops
    with _STATE_LOCK:
        _pops = sorted(pops)
        return _emit_cpu(va, list(body), set(), set(), lands=lands or {})


def transliterate(va: int, pins: dict[int, int] | None = None):
    try:
        return generate(va, pins), None
    except T.Refuse as e:
        return None, str(e)


GENERATE_SCHEMA = "cmre-cpurec-generate/1"
STARTUP_TIMEOUT = 600                     # seconds for a worker to import the recompiler and report ready


def _row(va: int, out: Path, src: str | None, why: str | None) -> dict:
    row = {"fn": f"fn_{va:08x}"}
    if src:
        path = out / f"fn_{va:08x}.c"
        part = path.with_name(path.name + ".part")
        part.write_text(src, encoding="utf-8", newline="\n")
        digest = hashlib.sha256(part.read_bytes()).hexdigest()
        part.replace(path)                                           # a killed writer leaves only a .part file
        row.update(outcome="generated", sha256=digest)
    else:
        row.update(outcome="refused", reason=why)
    return row


def _worker(conn, out: str, pins: dict[int, int], target: str, entries: dict[int, int] | None = None,
            dispatch: frozenset[int] = frozenset(), direct: frozenset[int] = frozenset()) -> None:
    """One generating process: receives VAs until None, answers each with its row and the generator it ran.
    `entries` extend its inventory first (inventory.Inventory.extend), as they did the parent's."""
    import importlib
    global DISPATCH, DIRECT
    if entries:
        from . import inventory
        inventory.load().extend(entries)
    DISPATCH, DIRECT = dispatch_set(entries) | dispatch, direct
    module, _, name = target.partition(":")
    fn = getattr(importlib.import_module(module), name)
    conn.send(("ready", generator_digest()))                         # start-up is not charged to a function
    while (va := conn.recv()) is not None:
        try:
            src, why = fn(va, pins)
            row = _row(va, Path(out), src, why)
        except Exception as exc:                                       # noqa: BLE001 - recorded per function
            row = {"fn": f"fn_{va:08x}", "outcome": "error", "reason": f"{type(exc).__name__}: {exc}"[:400]}
        conn.send(("row", row))


def _generate_in_workers(vas: list[int], out: Path, pins: dict[int, int], jobs: int, timeout: float | None,
                         target: str, entries: dict[int, int] | None = None,
                         dispatch: frozenset[int] = frozenset(), direct: frozenset[int] = frozenset()) -> list[dict]:
    """Rows for `vas` from `jobs` worker processes, each fed through its own pipe so that one past `timeout` seconds
    (a lift that does not finish) is killed alone and recorded as `timeout`. Every worker must have run this
    process's generator (the record states one digest)."""
    import multiprocessing as mp
    import time
    from multiprocessing.connection import wait
    ctx = mp.get_context("spawn")
    expected = generator_digest()
    queue, rows, slots = list(reversed(vas)), [], {}

    def retire(conn, kill=False):
        process = slots.pop(conn)[0]
        if kill:
            process.kill()
        process.join(10)
        if process.is_alive():
            process.kill()
            process.join(10)
        conn.close()
        return process

    def feed(conn):
        if not queue:
            try:
                conn.send(None)
            except OSError:
                pass
            retire(conn)
            return
        va = queue.pop()
        slots[conn][1:] = [va, time.monotonic()]                       # assigned before it is sent: never lost
        try:
            conn.send(va)
        except OSError:                                                # the worker is gone: its function is an error
            process = retire(conn, kill=True)
            rows.append({"fn": f"fn_{va:08x}", "outcome": "error", "reason": f"worker exited {process.exitcode}"})
            spawn()

    def spawn():
        if not queue:
            return
        parent, child = ctx.Pipe()
        process = ctx.Process(target=_worker, args=(child, str(out), pins, target, entries, dispatch, direct),
                              daemon=True)
        process.start()
        child.close()
        slots[parent] = [process, None, time.monotonic()]              # fed once it reports ready

    try:
        for _ in range(min(jobs, len(vas))):
            spawn()
        while slots:
            for conn in wait(list(slots), timeout=1):
                if conn not in slots:
                    continue
                try:
                    kind, body = conn.recv()
                except (EOFError, OSError):                            # the process died: its function is an error
                    va = slots[conn][1]
                    process = retire(conn, kill=True)
                    if va is None:
                        raise RuntimeError(f"a recompiler worker exited {process.exitcode} before starting")
                    rows.append({"fn": f"fn_{va:08x}", "outcome": "error",
                                 "reason": f"worker exited {process.exitcode}"})
                    spawn()
                    continue
                if kind == "ready":
                    if body != expected:
                        raise RuntimeError(f"a worker ran generator {body}, not this checkout's {expected}")
                else:
                    rows.append(body)
                feed(conn)
            now = time.monotonic()
            for conn, (process, va, started) in list(slots.items()):
                if va is None and now - started > STARTUP_TIMEOUT:
                    raise RuntimeError(f"a recompiler worker did not start within {STARTUP_TIMEOUT} s")
            if timeout is not None:
                for conn, (process, va, started) in list(slots.items()):
                    if va is not None and now - started > timeout:
                        retire(conn, kill=True)
                        rows.append({"fn": f"fn_{va:08x}", "outcome": "timeout",
                                     "reason": f"no result in {timeout:g} s"})
                        spawn()
    finally:
        for conn in list(slots):
            retire(conn, kill=True)
    return rows


def direct_record(direct) -> dict:
    """What generate.json says of the functions the sources call directly: how many, and which by a hash."""
    listed = sorted(direct)
    return {"functions": len(listed),
            "sha256": hashlib.sha256("".join(f"{va:08x}\n" for va in listed).encode()).hexdigest()}


def _refuse_recovery(out: Path) -> None:
    from . import env
    resolved, recovery = Path(out).resolve(), Path(env.RECOVERY).resolve()
    if resolved == recovery or recovery in resolved.parents:
        raise ValueError(f"refusing to generate recompiled C into the recovery tree: {out}")


def _clear_own_output(out: Path) -> None:
    """Remove the sources an earlier generate_dir run wrote to `out` (as its generate.json lists them). A directory
    in the recovery tree, or one holding any fn_*.c no record lists, is refused: those are not the recompiler's."""
    import json
    _refuse_recovery(out)
    listed = {}
    record = out / "generate.json"
    if record.is_file():
        data = json.loads(record.read_text(encoding="utf-8"))
        if not isinstance(data, dict) or data.get("schema") != GENERATE_SCHEMA:
            raise ValueError(f"{record} is not a recompiler record; choose another directory")
        listed = {r["fn"]: r.get("sha256") for r in data.get("rows", []) if r.get("outcome") == "generated"}
    strangers = sorted(p.name for p in out.glob("fn_*.c")
                       if listed.get(p.stem) != hashlib.sha256(p.read_bytes()).hexdigest())
    if strangers:
        raise ValueError(f"{out} holds {len(strangers)} fn_*.c not written by the recompiler or edited since "
                         f"(e.g. {strangers[0]}); choose another directory")
    for path in [*out.glob("fn_*.c"), *out.glob("fn_*.c.part")]:
        path.unlink()
    record.unlink(missing_ok=True)


def generate_dir(out: Path, vas, *, pins: dict[int, int] | None = None, pins_source: Path | None = None,
                 skip=(), jobs: int = 1, timeout: float | None = None,
                 target: str = "cmre.cpurec:transliterate", entries: dict[int, int] | None = None,
                 dispatch=(), direct=()) -> dict:
    """Write each function's source to `out` and the record `generate.json` (the build reads only listed sources).
    With `jobs` > 1 or a `timeout`, functions are generated in worker processes and one past `timeout` seconds is
    recorded as `timeout` instead of stopping the run. `pins_source` is the catalogue file `pins` came from. Only
    `out`'s own earlier output is replaced (_clear_own_output). `entries` (VA -> bytes) extend the inventory every
    generator sees (inventory.Inventory.extend), and the record lists them; those the build links are dispatched
    from computed calls (`DISPATCH`), together with `dispatch`: the functions it links for a patch conflict
    (hybrid.entry_conflicts). `direct`: the functions whose C the sources call directly (`DIRECT`); the build then
    needs the same set and links the shared runtime."""
    import json
    out = Path(out)
    if timeout is not None and not (0 < timeout < float("inf")):
        raise ValueError(f"timeout must be a positive number of seconds, not {timeout!r}")
    _refuse_recovery(out)                                              # before anything is created
    out.mkdir(parents=True, exist_ok=True)
    _clear_own_output(out)
    pins = dict(pins or {})
    skip = set(skip)
    todo = sorted(set(vas) - skip)
    extra, direct = frozenset(dispatch), frozenset(direct)
    if jobs > 1 or timeout is not None:
        rows = _generate_in_workers(todo, out, pins, max(1, jobs), timeout, target, entries, extra, direct)
    else:
        import importlib
        global DISPATCH, DIRECT
        if entries:
            from . import inventory
            inventory.load().extend(entries)
        module, _, name = target.partition(":")
        fn = getattr(importlib.import_module(module), name)
        earlier, DISPATCH, DIRECT = (DISPATCH, DIRECT), dispatch_set(entries) | extra, direct
        try:
            rows = [_row(va, out, *fn(va, pins)) for va in todo]
        finally:
            DISPATCH, DIRECT = earlier
    if lost := [r for r in rows if str(r.get("reason", "")).startswith(ChainError.__name__)]:
        raise ChainError("; ".join(f"{r['fn']}: {r['reason']}" for r in lost[:5]))
    if sorted(r["fn"] for r in rows) != [f"fn_{va:08x}" for va in todo]:
        raise RuntimeError("the recompiler did not give exactly one row per function")
    for row in rows:                                                  # a killed or failed worker's file is not a source
        if row["outcome"] != "generated":
            (out / f"{row['fn']}.c").unlink(missing_ok=True)
    for part in out.glob("fn_*.c.part"):
        part.unlink()
    rows += [{"fn": f"fn_{va:08x}", "outcome": "skipped"} for va in sorted(skip & set(vas))]
    rows.sort(key=lambda r: r["fn"])
    record = {"schema": GENERATE_SCHEMA, "generator": generator_digest(), "rows": rows}
    if entries:
        record["entries"] = {f"{va:#010x}": size for va, size in sorted(entries.items())}
    if routed := dispatch_set(entries) | extra:
        record["dispatch"] = [f"{va:#010x}" for va in sorted(routed)]
    if direct:
        record["direct"] = direct_record(direct)
    if pins_source is not None:
        # the catalogue the sources call pin hooks for (pin_statement); the rig arms only its own run's pins
        record["pins"] = {"path": str(pins_source), "sha256": hashlib.sha256(Path(pins_source).read_bytes()).hexdigest(),
                          "vas": [f"{va:#010x}" for va in sorted(pins)]}
    (out / "generate.json").write_text(json.dumps(record, indent=1) + "\n", encoding="utf-8", newline="\n")
    return record
