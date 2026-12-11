"""The register-exact bridge's virtual-stack layout check (ADR 0030).

Harness module: `recover.test_c` fails a build whose bridged function violates the layout the thunk relies on.
`translit` re-exports these names for the generator's own tooling.
"""
from __future__ import annotations

import re
from pathlib import Path

import capstone
from capstone import x86 as X


def bridged_layout_problems(code, va, thunk_va, require_call=True, callee_pops=None, callee_args=None, visited_out=None):
    """Problems with the machine-stack layout of a BUILT bridged function (ADR 0030 item 3); [] when sound.

    cm_regcall runs the callee on the virtual stack, whose block the function takes with alloca, and takes its three
    arguments in EAX, EDX and ECX, so nothing is pushed for it. The function is safe only if the block is the lowest
    live object of its machine frame. The check walks the control-flow graph from the single dynamic allocation
    (`sub esp, reg`) carrying, per path, the bytes ESP lies below the block, the bytes stored there (W) and the
    bytes that were stored there before some bridge call (T). It reports:
    - not exactly one dynamic allocation, or ESP written after it other than by constant `sub`/`add`, push, pop,
      a call's own pop, or an epilogue restore;
    - an ESP-relative access at or above the block, or through an index;
    - a read, pop or plain call's first argument slot that touches a byte of T (a value stored below the block that
      lived across a bridge call);
    - different depths below the block where paths join, a pop or `add esp` above the block;
    - an ESP restore (`leave`, `mov/lea esp` from EBP or from a register that captured the entry ESP) that is not in
      the epilogue, meaning pops and plain moves then `ret` in a straight line;
    - a `ret` or tail jump reached without that restore, and jumps the walk cannot follow.
    A store into padding or into a finished call's area that is never read or popped afterwards is dead and allowed.
    `thunk_va` is the bridge's address or a collection of them. `callee_pops` maps a plain callee's address to the
    bytes it pops itself (stdcall `ret N`), so ESP stays exact after such a call; `callee_args` maps it to the bytes
    of stack arguments it reads (every argument slot counts as a read; a callee not listed reads every stored byte
    below the block). An `lea` or `mov reg, esp` that yields an address below the block fails closed.

    Limits: asserted on the compiler output of one function, so it holds per toolchain identity; indirect jumps
    (jump tables) are reported, not followed; an indirect callee's pop is inferred from the cleanup after it.

    This function only reports. The gate enforces it: `recover.test_c` calls `source_problems` for every built level
    and turns a problem into a `build-failed` build (ADR 0030, Release status). `translit.check_bridged_build` is the
    generator-side tool for the same check."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    insns = list(md.disasm(code, va))
    at = {i.address: k for k, i in enumerate(insns)}
    thunks = {thunk_va} if isinstance(thunk_va, int) else set(thunk_va)
    callee_pops = callee_pops or {}
    callee_args = callee_args or {}
    problems = {}

    def problem(text):
        problems.setdefault(text, None)

    def reg_at(ins, i):
        o = ins.operands
        return ins.reg_name(o[i].reg) if len(o) > i and o[i].type == X.X86_OP_REG else None

    def imm_of(ins):
        return ins.operands[1].imm if len(ins.operands) > 1 and ins.operands[1].type == X.X86_OP_IMM else None

    def target_of(ins):
        return ins.operands[0].imm if ins.operands and ins.operands[0].type == X.X86_OP_IMM else None

    def writes_esp(ins):
        m = ins.mnemonic
        if m in ("push", "call", "ret", "pushfd", "pushal"):
            return False
        if m in ("pop", "leave", "popfd", "popal"):
            return m != "pop" or reg_at(ins, 0) == "esp"
        return reg_at(ins, 0) == "esp" and m not in ("cmp", "test")

    allocas = [k for k, i in enumerate(insns) if i.mnemonic == "sub" and reg_at(i, 0) == "esp" and reg_at(i, 1)]
    if len(allocas) != 1:
        problem(f"{len(allocas)} dynamic stack allocation(s), expected exactly one")
    calls = [k for k, i in enumerate(insns) if i.mnemonic == "call" and target_of(i) in thunks]
    if not calls and require_call:
        problem("no call to the bridge")
    for k, i in enumerate(insns):
        for o in i.operands:
            if o.type == X.X86_OP_IMM:
                value = o.imm & 0xFFFFFFFF
            elif o.type == X.X86_OP_MEM and not o.mem.base and not o.mem.index:
                value = o.mem.disp & 0xFFFFFFFF
            else:
                continue
            if value in thunks and not (i.mnemonic == "call" and k in calls):
                problem(f"the bridge thunk is referenced other than by a direct call at {i.address:#x}: "
                        f"an indirect call would bypass the layout check")
    if len(allocas) != 1:
        return list(problems)
    start = allocas[0]
    # Dominance: the walk below starts at the allocation, so every bridged call must be unreachable from the function's
    # entry without passing through it. Control flow that cannot be resolved on that walk refuses too.
    seen, stack = set(), [0]
    while stack:
        k = stack.pop()
        if k in seen or k == start or not 0 <= k < len(insns):
            continue
        seen.add(k)
        i = insns[k]
        m = i.mnemonic
        if m == "call" and target_of(i) in thunks:
            problem(f"bridged call not dominated by the frame allocation at {i.address:#x}")
        if m in ("ret", "ud2", "hlt", "int3"):
            continue
        if m == "jmp" or (m.startswith("j") or m.startswith("loop")):
            target = target_of(i)
            if target is None:
                problem(f"unresolved control flow before the frame allocation at {i.address:#x}")
                continue
            if target in at:
                stack.append(at[target])
            if m == "jmp":
                continue
        stack.append(k + 1)
    entry_regs = {"ebp"}
    for i in insns[:start]:
        if i.mnemonic in ("lea", "mov") and reg_at(i, 0) and reg_at(i, 0) != "esp":
            o = i.operands[1]
            if (i.mnemonic == "lea" and o.type == X.X86_OP_MEM and o.mem.base and i.reg_name(o.mem.base) == "esp") or \
                    (i.mnemonic == "mov" and o.type == X.X86_OP_REG and i.reg_name(o.reg) == "esp"):
                entry_regs.add(reg_at(i, 0))

    def restore_source_ok(ins):
        if ins.mnemonic == "leave":
            return True
        o = ins.operands[1]
        if o.type == X.X86_OP_REG:
            return ins.reg_name(o.reg) in entry_regs and ins.mnemonic == "mov"
        return o.type == X.X86_OP_MEM and ins.mnemonic == "lea" and not o.mem.index and o.mem.base and \
            ins.reg_name(o.mem.base) in entry_regs

    def is_restore(ins):
        return ins.mnemonic == "leave" or (ins.mnemonic in ("mov", "lea") and reg_at(ins, 0) == "esp"
                                           and restore_source_ok(ins))

    def esp_mem(ins):
        return [(n, o) for n, o in enumerate(ins.operands) if o.type == X.X86_OP_MEM and o.mem.base
                and ins.reg_name(o.mem.base) == "esp"]

    def epilogue_from(k):
        """True when the instructions after the restore at `k` are pops, plain moves and further restores, then `ret`."""
        for j in range(k + 1, min(k + 24, len(insns))):
            i = insns[j]
            if i.mnemonic == "ret":
                return True
            if is_restore(i):
                continue
            if i.mnemonic == "pop" and reg_at(i, 0) != "esp":
                continue
            if writes_esp(i) or i.mnemonic in ("push", "call", "jmp", "ud2") or i.mnemonic.startswith("j") or esp_mem(i) \
                    or any(o.type == X.X86_OP_REG and i.reg_name(o.reg) == "esp" for o in i.operands):
                return False
        return False

    def span(d, lo_disp, size):
        lo = -d + lo_disp
        return lo, lo + size

    def prune(st, d):
        return frozenset(b for b in st if b >= -d)

    states = {}
    work = []

    def flow(k, state, frm):
        if k is None or not 0 <= k < len(insns):
            problem(f"control flow leaves the function after {frm:#x}")
            return
        old = states.get(k)
        if old is None:
            states[k] = state
            work.append(k)
            return
        if old[0] != state[0]:
            problem(f"depth below the block differs where paths join at {insns[k].address:#x}: {old[0]} vs {state[0]}")
            return
        merged = (old[0], old[1] | state[1], old[2] | state[2], min(old[3], state[3]))
        if merged != old:
            states[k] = merged
            work.append(k)

    flow(start + 1, (0, frozenset(), frozenset(), 0), insns[start].address)
    steps = 0
    while work:
        steps += 1
        if steps > 400000:
            problem("layout walk did not converge")
            break
        k = work.pop()
        i = insns[k]
        d, W, T, base = states[k]
        m, nxt = i.mnemonic, k + 1
        here = f"at {i.address:#x}: {m} {i.op_str}"
        if m == "lea" and esp_mem(i) or (m == "mov" and len(i.operands) == 2 and reg_at(i, 0) not in (None, "esp")
                                         and i.operands[1].type == X.X86_OP_REG and i.reg_name(i.operands[1].reg) == "esp"):
            # an address of ESP-relative storage: below the block it could be read or written unseen, so it fails closed
            where = -d + (i.operands[1].mem.disp if m == "lea" else 0)
            if m == "lea" and i.operands[1].mem.index or where < 0:
                problem(f"address of a location below the block is taken {here}")
        if m != "lea":
            for n, o in esp_mem(i):
                if o.mem.index:
                    problem(f"ESP-relative access through an index {here}")
                    continue
                lo, hi = span(d, o.mem.disp, o.size)
                if hi > 0:
                    problem(f"ESP-relative access at or above the block {here}")
                    continue
                bytes_ = frozenset(range(lo, hi))
                acc = o.access or 3
                if acc & 1 and bytes_ & T:
                    problem(f"a value stored below the block is read {here}, after it lived across a bridge call")
                if acc & 2:
                    W, T = W | bytes_, T - bytes_
        if m == "ret":
            problem(f"epilogue {here} does not restore ESP from EBP")
            continue
        if m in ("ud2", "hlt", "int3"):
            continue
        if is_restore(i) and writes_esp(i):
            if not epilogue_from(k):
                problem(f"ESP restore outside an epilogue {here}")
            continue
        if writes_esp(i):
            n = imm_of(i)
            if m == "sub" and n is not None:
                d += n
            elif m == "add" and n is not None:
                d -= n
                if d < 0:
                    problem(f"ESP moved above the block {here}")
                    continue
                W, T = prune(W, d), prune(T, d)
                base = d
            else:
                problem(f"writes ESP after the allocation {here}")
                continue
        elif m == "push":
            if i.operands and i.operands[0].type == X.X86_OP_MEM and not esp_mem(i):
                pass
            bytes_ = frozenset(range(-d - 4, -d))
            W, T = W | bytes_, T - bytes_
            d += 4
        elif m == "pop":
            if frozenset(range(-d, -d + 4)) & T:
                problem(f"a value stored below the block is popped {here}, after it lived across a bridge call")
            d -= 4
            if d < 0:
                problem(f"ESP moved above the block {here}")
                continue
            W, T = prune(W, d), prune(T, d)
            base = min(base, d)
        elif m == "call":
            target = target_of(i)
            if target in thunks:
                T = T | frozenset(b for b in W if -d <= b < 0)
            else:
                # every argument slot is a read: the declared stack-argument bytes, or every stored byte when unknown
                slots = (frozenset(range(-d, -d + callee_args[target])) if target in callee_args
                         else frozenset(range(-d, 0)))
                if slots & T:
                    problem(f"a value stored below the block is passed to a call {here}, after it lived across a "
                            f"bridge call")
                popped = callee_pops.get(target, 0)
                if target is None:
                    # an indirect callee's convention is unknown: take the bytes it pops from the cleanup that follows
                    # (the compiler frees what the callee left), or all argument bytes when there is none
                    pushed, cleanup = d - base, None
                    for j in range(k + 1, min(k + 7, len(insns))):
                        n2 = insns[j]
                        if n2.mnemonic == "add" and reg_at(n2, 0) == "esp" and imm_of(n2) is not None:
                            cleanup = (cleanup or 0) + imm_of(n2)
                            break
                        if n2.mnemonic == "pop" and reg_at(n2, 0) != "esp":          # gcc frees 4 or 8 bytes with pops
                            cleanup = (cleanup or 0) + 4
                            continue
                        if n2.mnemonic in ("call", "push", "ret") or n2.mnemonic.startswith("j") or writes_esp(n2):
                            break
                    popped = pushed if cleanup is None else pushed - cleanup
                    popped = popped if 0 <= popped <= pushed else 0
                if popped:
                    d -= popped
                    if d < 0:
                        problem(f"ESP moved above the block {here}")
                        continue
                    W, T = prune(W, d), prune(T, d)
                base = d
        elif m in ("pushfd", "popfd", "pushal", "popal"):
            problem(f"writes ESP after the allocation {here}")
            continue
        state = (d, W, T, base)
        if m == "jmp":
            t = target_of(i)
            if t is None:
                problem(f"indirect jump the layout walk cannot follow {here}")
            elif t in at:
                flow(at[t], state, i.address)
            else:
                problem(f"jump out of the function without an ESP restore {here}")
        elif m.startswith("j") or m in ("loop", "loope", "loopne", "jecxz", "jcxz"):
            t = target_of(i)
            if t is None or t not in at:
                problem(f"conditional jump the layout walk cannot follow {here}")
            else:
                flow(at[t], state, i.address)
            flow(nxt, state, i.address)
        else:
            flow(nxt, state, i.address)
    if visited_out is not None:
        visited_out.update(insns[k].address for k in states)
    return list(problems)


def _declared_shapes(source_text):
    """(va, convention, stack-argument bytes, bytes the callee pops, variadic) for every `cm_fn_<va>` declaration or
    definition in a generated source. stdcall pops every stack argument, thiscall all but the first, fastcall all but
    the first two, cdecl none; `__attribute__((regparm(3)))` passes the first three in registers."""
    for m in re.finditer(r"^(?:extern\s+)?[\w\s]+?" + chr(92) + r"bCM_(STDCALL|THISCALL|FASTCALL|CDECL)\s+"
                         r"(__attribute__\(\(regparm\(([123])\)\)\)\s+)?cm_fn_([0-9a-f]{8})\(([^)]*)\)\s*[;{]",
                         source_text, re.MULTILINE):
        params = [p.strip() for p in m[5].split(",") if p.strip() and p.strip() != "void"]
        variadic = "..." in params
        params = [p for p in params if p != "..."]
        sizes = [8 if ("long long" in p or "double" in p) else 4 for p in params]
        total = sum(sizes)
        in_regs = sum(sizes[:int(m[3])]) if m[2] else 0   # regparm(N) passes the first N in EAX, EDX, ECX
        stack = {"STDCALL": total - in_regs, "THISCALL": max(total - sizes[0], 0) if sizes else 0,
                 "FASTCALL": max(total - sum(sizes[:2]), 0), "CDECL": total}[m[1]]
        yield int(m[4], 16), m[1], stack, (0 if m[1] == "CDECL" else stack), variadic


def declared_callee_pops(source_text):
    """{callee address: bytes it pops itself} from the declarations of a generated source (see _declared_shapes).
    The layout check needs it to keep ESP exact after a plain call."""
    return {va: pops for va, _, _, pops, _ in _declared_shapes(source_text)}


def declared_callee_stack_args(source_text):
    """{callee address: bytes of stack arguments it reads}; a variadic callee is left out (its count is unknown)."""
    return {va: stack for va, _, stack, _, variadic in _declared_shapes(source_text) if not variadic}


def _by_address(symbols, declared):
    out = {}
    for n, a in symbols.items():
        m = re.fullmatch(r"[_@]?cm_fn_([0-9a-f]{8})(?:@\d+)?", n)
        if m and int(m[1], 16) in declared:
            out[a] = declared[int(m[1], 16)]
    return out


def pops_by_address(symbols, source_text):
    """{address in the build: bytes the callee pops}: a stdcall symbol's `@N` decoration, and the declared convention
    of every `cm_fn_<va>` the source mentions, placed at the address the build gave that symbol (so the function's
    own entry, which a self call reaches, is covered by its definition)."""
    pops = {a: int(m[1]) for n, a in symbols.items() if (m := re.fullmatch(r"_?cm_fn_[0-9a-f]{8}@(\d+)", n))}
    pops.update(_by_address(symbols, declared_callee_pops(source_text)))
    return pops


def args_by_address(symbols, source_text):
    """{address in the build: bytes of stack arguments the callee reads}, from the declarations."""
    return _by_address(symbols, declared_callee_stack_args(source_text))


def built_layout_problems(built, require_call=True, source_text=None):
    """bridged_layout_problems for the entry function of a `build.Built`: its code runs to the next symbol, the
    bridge is every `cm_regcall` symbol, and a plain stdcall callee's `@N` decoration gives the bytes it pops."""
    entry = built.entry
    text = built.image.text
    code = text.raw[entry - text.va:]       # to the end of .text: the compiler places cold paths (traps) after later code
    thunks = {a for n, a in built.symbols.items() if n.lstrip("_") in ("cm_regcall", "cm_regcall_st0")}
    if not thunks:
        return ["bridge symbol missing from the build"]
    pops = pops_by_address(built.symbols, source_text or "")
    args = args_by_address(built.symbols, source_text or "")
    visited: set[int] = set()
    problems = bridged_layout_problems(code, entry, thunks, require_call=require_call, callee_pops=pops,
                                       callee_args=args, visited_out=visited)
    # Every direct call to the thunk anywhere in the recovered text must lie in the control flow the walk covered from
    # the entry; a call in a helper (before or after the entry) or in dead code has no layout proof, so it is refused.
    # The thunk's own bytes are skipped.
    from .emu import THUNK_PATTERN
    skip = [(a, a + len(THUNK_PATTERN)) for a in thunks]
    raw = text.raw
    for k in range(len(raw) - 4):
        if raw[k] == 0xE8 and not any(lo <= text.va + k < hi for lo, hi in skip):
            target = (text.va + k + 5 + int.from_bytes(raw[k + 1:k + 5], "little", signed=True)) & 0xFFFFFFFF
            if target in thunks and text.va + k not in visited:
                problems.append(f"bridged call outside the checked function at {text.va + k:#x}: its layout is not checked")
    # a thunk address stored as data (a function pointer) is a use the call scan cannot see
    for section in built.image.sections:
        if section is text:
            continue
        for address in thunks:
            if address.to_bytes(4, "little") in bytes(section.raw):
                problems.append(f"the bridge thunk is referenced other than by a direct call: its address is stored in "
                                f"{section.name}; an indirect call would bypass the layout check")
    return problems


# ---------------------------------------------------------------- main generator


THUNKS = ("cm_regcall", "cm_regcall_st0")


def source_problems(source_text, built):
    """Layout problems of a built source that uses the bridge; [] when it does not. Keyed on the built object: the
    check runs whenever the linked image defines the thunk (or the source text names it), so a macro or an included
    header cannot hide a call. It fails closed when the build cannot be inspected."""
    try:
        uses = "cm_regcall" in source_text or any(n.lstrip("_") in THUNKS for n in built.symbols)
    except Exception as exc:  # the build cannot be inspected: never a pass
        return [f"bridge layout check cannot inspect the build: {exc!r}"]
    if not uses:
        return []
    try:
        return built_layout_problems(built, require_call=False, source_text=source_text)
    except Exception as exc:  # the check could not be made: never a pass
        return [f"bridge layout check failed: {exc!r}"]


_MARKER = re.compile(r'^#\s+\d+\s+"(.*)"')
_STATE_NAMES = re.compile(r"cm_regcall_cur|cm_regcall_state")
_ASM = re.compile(r"\b(?:asm|__asm|__asm__)\b")
# A directive that sets the logical file or line (`#line`, the GNU `# N "file"` linemarker, their digraph and trigraph
# spellings, with comments or splices between the tokens). A directive at the start of a line (or after a comment) refuses the source: the
# scan below trusts the line markers of the preprocessor output only when no source text can write one.
_MARKER_DIRECTIVE = re.compile(r"(?:^|\*/)[ \t\v\f]*(?:#|%:|\?\?=)(?:[ \t\v\f\r\n]|/\*.*?\*/)*(?:line\b|\d)", re.DOTALL | re.MULTILINE)


def _marker_directives(path: Path) -> bool:
    raw = path.read_bytes()
    if b"\xef\xbb\xbf" in raw:       # a byte-order mark can hide a directive from the line-start pattern: refuse any
        return True
    text = raw.decode("utf-8", errors="replace").replace("\r\n", "\n").replace("\r", "\n")   # universal newlines
    return bool(_MARKER_DIRECTIVE.search(re.sub(r"\\\r?\n", "", text)))


def forgery_problems(source, *, any_assembly: bool = False) -> list[str]:
    """Reasons the preprocessed translation unit of `source` could fake the thunk's state object (empty: none).

    The gate leaves the thunk's 12-byte state object out of the memory comparison (emu.AddressMap.scratch). That is
    sound only if nothing but cmre_regcall.h can define it, so the preprocessed text (macros and token pasting
    resolved) outside that header must not name the object or its section, and text outside recovery/include must
    contain no assembly (the reviewed headers carry the only assembly). The text is preprocessed once per
    optimization level with the compile flags of `build.c_flags`, so conditional code is seen as compiled. A source
    (or a file it includes from outside recovery/include) that contains a line-marker directive is refused, so every
    marker the scan reads comes from a real `#include`. Fails closed when it cannot preprocess.

    With `any_assembly` (acceptance, release review r7) assembly outside recovery/include is refused whether or not
    the source pulls in cmre_regcall.h: a hand-written thunk under another name could make the same register-exact
    transfer into original code with none of the bridge's proofs, and no accepted source carries assembly."""
    from . import build, env
    from .recover import C_OPT_LEVELS
    source = Path(source)
    include = (env.ROOT / "recovery/include").resolve()
    header = include / "cmre_regcall.h"
    problems = []
    for opt in C_OPT_LEVELS:
        flags = build.c_flags(opt)
        try:
            deps = env.run_tool([env.tool("gcc"), "-m32", "-M", *flags, str(source)])
            run = env.run_tool([env.tool("gcc"), "-m32", "-E", *flags, str(source)])
        except OSError as exc:
            return [f"cannot preprocess {source.name} to check for a forged thunk state: {exc}"]
        for result in (deps, run):
            if result.returncode:
                return [f"cannot preprocess {source.name} to check for a forged thunk state: {result.stderr.strip()[:200]}"]
        files = {source.resolve()}
        for token in re.sub(r"\\\r?\n", " ", deps.stdout.split(":", 1)[-1]).split():
            files.add(Path(token).resolve())
        for path in sorted(files):
            if (path == source.resolve() or not path.is_relative_to(include)) and _marker_directives(path):
                problems.append(f"forged thunk state: {path.name} contains a #line or linemarker directive")
        bridged = header.resolve() in files
        current = None
        for line in run.stdout.splitlines():
            marker = _MARKER.match(line)
            if marker:
                current = Path(marker.group(1).replace("\\\\", "/").replace("\\", "/"))
                try:
                    current = current.resolve()
                except OSError:
                    pass
                continue
            if current is None or current == header:
                continue
            in_include = current == include or include in current.parents
            if _STATE_NAMES.search(line):
                problems.append(f"forged thunk state: {current.name} names the bridge's state object or section")
            if bridged and not in_include and _ASM.search(line):
                problems.append(f"forged thunk state: assembly outside the reviewed headers in {current.name}")
            elif any_assembly and not in_include and _ASM.search(line):
                problems.append(f"assembly outside the reviewed headers in {current.name}: an accepted source "
                                "carries none (ADR 0030)")
    return sorted(set(problems))


def includes_bridge(source, opt) -> bool:
    """True when `source` pulls in cmre_regcall.h at this optimization level. Unknown (cannot preprocess) is False,
    so the built-image check below applies."""
    from . import build, env
    include = (env.ROOT / "recovery/include").resolve()
    try:
        deps = env.run_tool([env.tool("gcc"), "-m32", "-M", *build.c_flags(opt), str(source)])
    except OSError:
        return False
    if deps.returncode:
        return False
    names = re.sub(r"\\\r?\n", " ", deps.stdout.split(":", 1)[-1]).split()
    return any(Path(n).resolve() == include / "cmre_regcall.h" for n in names)


def built_forgery_problems(source, built, opt) -> list[str]:
    """A source that does not include cmre_regcall.h may carry ordinary assembly but must not create bridge state:
    its linked image must define no symbol or section whose name contains `regcall`. This reads the assembler's and
    linker's output, so no spelling of the source text can hide a definition. Every name the emulator keys on
    (emu.REGCALL_STATE, emu.REGCALL_SECTION, `_cm_regcall`, `_cm_regcall_st0`) contains `regcall`."""
    source = Path(source)
    try:
        if includes_bridge(source, opt):
            return []
        names = list(built.symbols) + [section.name for section in built.image.sections]
    except Exception as exc:  # the build cannot be inspected: never a pass
        return [f"forged thunk state: cannot inspect the build: {exc!r}"]
    return [f"forged thunk state: {source.name} defines {name!r} without including cmre_regcall.h"
            for name in sorted({n for n in names if "regcall" in str(n).lower()})]
