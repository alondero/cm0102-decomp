"""CPU-state recompiler prototype (ADR 0033 decision 2.2): `void cm_cpu_<va>(CMCpu *cpu)` over the original stack.

Experiment only: nothing here is read by `cmre accept`. Every function keeps the machine state in a `CMCpu`
record. ESP is the original stack pointer and memory is the process's own, so the frame layout, stack
addresses and callee pops are the original's by construction. A call pushes the original return VA and
transfers through `cm_cpu_call`; a `ret N` pops it and N bytes. The per-instruction statements are
translit's production emission (`emit(..., cpu=True)`); no calling convention, argument count or register
input is inferred.

For the per-function gate each source carries an assembly entry thunk named `cm_fn_<va>`. It copies the
registers and EFLAGS into the record, runs the C on a private native stack and leaves through the return
address the C popped. A call to code outside the translation unit enters the original through a thunk. That
thunk swaps the return slot for a landing address while the callee runs, then restores the slot the callee
left dead. The swap is a documented deviation: a callee reading its own return address sees the landing
address.

Known gaps (prototype): the x87 register stack is not yet in the record (functions with x87 instructions are
refused); PF and AF are kept from entry, not computed; one global record (no threads). Generation keeps
per-function state in module variables, so `generate` holds a lock.
"""
from __future__ import annotations

import threading

from . import translit as T

FLAGS = {"c", "z", "s", "o"}
OFF = {"eax": 0, "ecx": 4, "edx": 8, "ebx": 12, "esp": 16, "ebp": 20, "esi": 24, "edi": 28, "eflags": 32,
       "eip": 36, "saved_ret": 40, "ret_slot": 44, "native_esp": 48, "target": 52, "landing_slot": 56, "ret_pop": 60}
ST0 = 64
STACK_BYTES = 0x10000
# Gate placement (prototype): record and private native stack at the bottom of the harness test stack, whose pages
# the semantic profile does not compare (ADR 0002) and the original's frames do not reach (they start at 0x0203F000).
STATE_VA = 0x02010000
NATIVE_STACK_TOP = 0x02010000
UNSUPPORTED = {"lahf", "pushfd", "popfd", "pushal", "popal", "cld", "std", "bt", "bts", "btr", "btc", "bsf", "bsr",
               "cwde", "cbw", "cwd", "bswap", "xadd", "cmpxchg", "lock", "in", "out", "int", "int3", "ud2", "hlt",
               "enter", "loop", "jecxz", "jcxz", "xlatb", "lods", "shld", "shrd"}


def flag_liveness_cpu(order, insns, recs):
    """translit.flag_liveness with calls and returns reading every modelled flag (they cross into the record)."""
    eff = {}
    for a in order:
        uses, defs = T.flag_effect(insns[a])
        k = recs[a].kind
        if k == "ret" or T.is_call(recs[a]) or k in ("tail_jmp", "tail_jcc"):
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


def generate(va: int) -> str:
    """One function's source. _pops, _fret and _lands are module state that _thunks reads back, so generation is
    serialised: concurrent callers would mix one function's return pops and pads into another's thunks."""
    with _STATE_LOCK:
        return _generate(va)


def _generate(va: int) -> str:
    l = T.facts().discover(va)
    if l.problems:
        T.refuse("lift problem: " + l.problems[0])
    insns = T.decode(l)
    recs = l.insns
    order = sorted(insns)
    T.attach_tables(l, insns)
    for a in order:
        r, ins = recs[a], insns[a]
        if r.kind in ("indirect_jmp", "import_jmp"):
            T.refuse(f"unsupported control transfer kind {r.kind}: VA dispatch not in the prototype")
        if ins.mnemonic in ("fwait", "wait"):
            T.refuse(f"x87 instruction {ins.mnemonic}")
        if ins.mnemonic in UNSUPPORTED:
            T.refuse(f"unsupported instruction {ins.mnemonic}")
    pops = {int(insns[a].op_str, 0) if insns[a].op_str else 0 for a in order if recs[a].kind == "ret"}
    global _pops
    _pops = sorted(pops) or [0]
    _, live_out = flag_liveness_cpu(order, insns, recs)
    # x87: MSVC leaves the register stack empty at calls except a callee's float result in st0. A direct callee's
    # float return is read from its own body (translit.binary_fret); __ftol is the generator's inline conversion.
    callee_at = {}
    for a in order:
        r = recs[a]
        if T.is_call(r) or r.kind in ("tail_jmp", "tail_jcc"):
            fret = False
            if r.kind in ("call", "tail_jmp", "tail_jcc") and r.target != T.FTOL:
                try:
                    fret = T.binary_fret(T.callee_lift(r.target))
                except T.Refuse:
                    fret = False
            callee_at[a] = _Callee("ftol" if r.kind == "call" and r.target == T.FTOL else "cpu", fret)
    effect, xcache = T.fpu_effect_of(insns, recs, callee_at)
    fpu_before, fpu_rets = T.fpu_walk(order, insns, recs, effect)
    if len(fpu_rets) > 1 or fpu_rets - {0, 1}:
        T.refuse(f"x87 stack depths {sorted(fpu_rets)} at the returns")
    fpu_ret = fpu_rets == {1}
    maxfp = max([fpu_before[a] + max(effect(a, fpu_before[a]), 0) for a in order] + [0])
    global _fret
    _fret = fpu_ret
    fpu = (fpu_before, fpu_ret, maxfp, xcache)
    return T.emit(va, order, insns, recs, callee_at, lambda a: 0, {}, 0, 0, "cdecl", set(), live_out, "void", 0,
                  fpu, cpu=True)


class _Callee:
    def __init__(self, conv, fret):
        self.conv, self.fret = conv, fret


_pops = [0]
_fret = False
_lands = {}


def _thunks(va: int) -> list[str]:
    s = f"{STATE_VA:#x}"
    o = OFF
    regs = ("ecx", "edx", "ebx", "ebp", "esi", "edi")
    save = [f"movl %{r}, {s}+{o[r]}" for r in regs]
    load = [f"movl {s}+{o[r]}, %{r}" for r in regs]
    entry = ([".text", f".globl _cm_fn_{va:08x}", f"_cm_fn_{va:08x}:",
              f"movl %eax, {s}+{o['eax']}", f"movl %esp, {s}+{o['esp']}", f"movl ${NATIVE_STACK_TOP:#x}, %esp",
              "pushfl", f"popl {s}+{o['eflags']}"] + save +
             [f"pushl ${STATE_VA:#x}", f"call _cm_cpu_{va:08x}", "addl $4, %esp"] +
             ([f"fldt {s}+{ST0}"] if _fret else []))
    # leave like the original: through the return slot the C's `ret N` read, popping N (flags restored last)
    for n in _pops:
        entry += [f"cmpl ${n}, {s}+{o['ret_pop']}", f"je 2{n}f"]
    entry += ["ud2"]
    for n in _pops:
        entry += [f"2{n}:", f"pushl {s}+{o['eflags']}", "popfl"] + load + \
                 [f"movl {s}+{o['eax']}, %eax", f"movl {s}+{o['ret_slot']}, %esp", f"ret ${n}" if n else "ret"]
    tail = ([".globl _cm_cpu_tail_original", "_cm_cpu_tail_original:", "movl 8(%esp), %eax",
             f"movl %eax, {s}+{o['target']}", f"pushl {s}+{o['eflags']}", "popfl"] + load +
            [f"movl {s}+{o['eax']}, %eax", f"movl {s}+{o['esp']}, %esp", f"jmp *{s}+{o['target']}"])
    # enter an original callee with the record's state and the call site's own landing pad as return address; its
    # `ret` lands there, then the dead return slot gets back the original return address (unless the callee
    # rewrote it). Each pad is labelled v_<original return VA>, so the gate's address map reads a pad address
    # left in a dead slot (a fault inside the callee) as the original return address.
    out = ([".globl _cm_cpu_call_original", "_cm_cpu_call_original:", "pushl %ebp", "pushl %ebx", "pushl %esi",
            "pushl %edi", f"movl %esp, {s}+{o['native_esp']}", "movl 24(%esp), %eax", f"movl %eax, {s}+{o['target']}",
            "movl 28(%esp), %edx", f"movl %edx, {s}+{o['landing_slot']}",
            f"movl {s}+{o['esp']}, %eax", "movl (%eax), %ecx", f"movl %ecx, {s}+{o['saved_ret']}",
            f"movl %eax, {s}+{o['ret_slot']}", "movl %edx, (%eax)", f"pushl {s}+{o['eflags']}", "popfl"] + load +
           [f"movl {s}+{o['eax']}, %eax", f"movl {s}+{o['esp']}, %esp", f"jmp *{s}+{o['target']}",
            "_cm_cpu_land:", f"movl %eax, {s}+{o['eax']}", f"movl %esp, {s}+{o['esp']}",
            f"movl {s}+{o['native_esp']}, %esp", "pushfl", f"popl {s}+{o['eflags']}"] + save +
           [f"movl {s}+{o['saved_ret']}, %eax", f"movl %eax, {s}+{o['eip']}", f"movl {s}+{o['ret_slot']}, %ecx",
            f"movl {s}+{o['landing_slot']}, %edx", "cmpl %edx, (%ecx)", "jne 1f", "movl %eax, (%ecx)", "1:",
            "popl %edi", "popl %esi", "popl %ebx", "popl %ebp", "ret"])
    pads = ['.section .text$zz,\\"x\\"']
    for ret, fret in sorted(_lands.items()):
        pads += [f".globl v_{ret:08x}", f"v_{ret:08x}:"] + ([f"fstpt {s}+{ST0}"] if fret else []) + ["jmp _cm_cpu_land"]
    out += pads + [".text"]
    body = entry[3:]
    naked = ([f"__attribute__((naked)) unsigned long long cm_fn_{va:08x}(void)", "{", "  __asm__("] +
             [f'    "{line}\\n"' for line in body] + ["  );", "}"])
    return naked + ["__asm__("] + [f'  "{line}\\n"' for line in tail + out] + [");"]


def _emit_cpu(va, body, helpers, cpu_calls, maxfp=0, fpu_ret=False, lands=None):
    global _lands
    _lands = dict(lands or {})
    out = [f"/* cmre-form: cpu-state prototype (ADR 0033). VA 0x{va:08x}, CM0102 3.9.68; generated by cmre cpurec "
           f"over translit {T.TOOL_DIGEST}. Experiment: not accepted evidence. */",
           '#include "cmre.h"',
           '#pragma GCC diagnostic ignored "-Wunused-but-set-variable"',
           '#pragma GCC diagnostic ignored "-Wunused-variable"',
           '#pragma GCC diagnostic ignored "-Wunused-label"',
           '#pragma GCC diagnostic ignored "-Wunused-parameter"',
           '#pragma GCC diagnostic ignored "-Wunused-function"',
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
            "typedef struct { u32 eax, ecx, edx, ebx, esp, ebp, esi, edi, eflags, eip, saved_ret, ret_slot, "
            "native_esp, target, landing_slot, ret_pop; long double st0; } CMCpu;",
            f"_Static_assert(__builtin_offsetof(CMCpu, st0) == {ST0}, \"CMCpu layout\");",
            "void cm_cpu_call_original(CMCpu *cpu, u32 target, u32 landing);",
            "void cm_cpu_tail_original(CMCpu *cpu, u32 target) __attribute__((noreturn));",
            "#define CM_CPU_OUT do { cpu->eax = eax; cpu->ecx = ecx; cpu->edx = edx; cpu->ebx = ebx; cpu->esp = esp; "
            "cpu->ebp = ebp; cpu->esi = esi; cpu->edi = edi; cpu->eflags = (cpu->eflags & ~0x8c1u) | (cf & 1u) | "
            "((zf & 1u) << 6) | ((sf & 1u) << 7) | ((of & 1u) << 11); } while (0)",
            "#define CM_CPU_IN do { eax = cpu->eax; ecx = cpu->ecx; edx = cpu->edx; ebx = cpu->ebx; esp = cpu->esp; "
            "ebp = cpu->ebp; esi = cpu->esi; edi = cpu->edi; cf = cpu->eflags & 1u; zf = (cpu->eflags >> 6) & 1u; "
            "sf = (cpu->eflags >> 7) & 1u; of = (cpu->eflags >> 11) & 1u; } while (0)",
            f"void cm_cpu_{va:08x}(CMCpu *cpu);",
            "static void cm_cpu_call(CMCpu *cpu, u32 tg, u32 landing)",
            "{",
            f"  if (tg == 0x{va:x}u) {{ cm_cpu_{va:08x}(cpu); return; }}",
            "  cm_cpu_call_original(cpu, tg, landing);",
            "}",
            "#define cm_cpu_tail_f cm_cpu_tail",
            "static void cm_cpu_tail(CMCpu *cpu, u32 tg)",
            "{",
            f"  if (tg == 0x{va:x}u) {{ cm_cpu_{va:08x}(cpu); return; }}",
            "  cm_cpu_tail_original(cpu, tg);",
            "}"]
    out += [f'extern char cm_land_{ret:08x}[] __asm__("v_{ret:08x}");' for ret in sorted(_lands)]
    out += _thunks(va)
    out += [f"void cm_cpu_{va:08x}(CMCpu *cpu)", "{",
            "  u32 eax, ecx, edx, ebx, esp, ebp, esi, edi, cf, zf, sf, of;",
            "  CM_CPU_IN;"]
    if maxfp or fpu_ret:
        out += ["  u32 fsw __attribute__((unused)) = 0;",
                "  long double " + ", ".join(f"fp{i} __attribute__((unused)) = 0.0L" for i in range(max(maxfp, 1))) + ";"]
    out += ["  " + b for b in body]
    out += ["  CM_CPU_OUT;", "}"]
    return "\n".join(out) + "\n"


T._emit_cpu = _emit_cpu


def transliterate(va: int):
    try:
        return generate(va), None
    except T.Refuse as e:
        return None, str(e)
