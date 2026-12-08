"""Native in-situ A/B cases: candidate C compared with the original inside the running game (ADR 0025, proposed).

Tooling, not harness: no gate result or ledger reads it until ADR 0025 is accepted. Results are diagnostics.

At a sampled entry of a candidate function the debugger suspends every other thread (and any thread created
during the sample), snapshots the full thread context (integer, x87, debug and extended registers) and all
committed writable memory, runs the ORIGINAL instructions to the caller's return address (phase A), records the
post state, restores the snapshot, runs the compiled candidate from the same state (phase B) and compares the two
post states under the gate's semantic contract (`difftest._normalize_semantic`). The game then continues from A's
post state, so later samples only ever see original behaviour. The candidate image is the pinned executable plus a
`.cmre` section holding only the candidates' compiled code, with no entry patch: callees are original code, except
the candidate's own recursion, which stays inside the compiled candidate as it does under the emulator gate.

Every import is trapped during a sample. Calls made from game code form an ordered event stream, compared like
the gate's import events. Only imports whose effects and results stay inside process memory (REPEATABLE) may run
in a compared sample: any other import reached by phase A makes the sample not comparable, and reached by phase B
it is a candidate fault, stopped before the import runs. A sample whose committed writable layout changes in
phase A (heap growth, VirtualAlloc, decommit) is not comparable either; outside the sampled stack, a layout change
in phase B is a difference.

Coverage counts only phase-A instructions of samples that matched (one-shot INT3 per decoded instruction).
"""
from __future__ import annotations

import ctypes
import hashlib
import json
import os
import re
import struct
import time
from ctypes import wintypes
from dataclasses import dataclass, field
from pathlib import Path

from . import env, semantic

SCHEMA = "cmre-native-ab/1"
PAGE = 0x1000
PHASE_SECONDS = 20
# Imports whose effects and results depend only on process memory and fixed process facts, so running them
# again from restored memory repeats them exactly. Everything else (files, time, devices, windows, messages,
# registry, sockets, printing, address-space changes, process control) is not repeatable.
REPEATABLE = frozenset("KERNEL32.dll!" + n for n in (
    "CompareStringA", "CompareStringW", "FileTimeToSystemTime", "FreeEnvironmentStringsA",
    "FreeEnvironmentStringsW", "GetACP", "GetCPInfo", "GetCommandLineA", "GetCurrentProcess",
    "GetEnvironmentStrings", "GetEnvironmentStringsW", "GetEnvironmentVariableA", "GetLastError",
    "GetModuleFileNameA", "GetModuleHandleA", "GetOEMCP", "GetStartupInfoA", "GetStdHandle",
    "GetStringTypeA", "GetStringTypeW", "GetVersion", "GetVersionExA", "GlobalAlloc", "GlobalFree", "HeapAlloc",
    "HeapFree", "HeapReAlloc", "HeapSize", "LCMapStringA",
    "LCMapStringW", "MultiByteToWideChar", "RtlUnwind", "SetHandleCount", "WideCharToMultiByte",
)) | {"WSOCK32.dll!htons"}
# The IsBad*Ptr probes are absent: they can consume one-shot guard-page state the snapshot does not hold.
# GetProcAddress is deliberately absent: a resolved pointer reaches DLL code without passing an IAT trap, and
# calls through such pointers or COM vtables are not detected yet (ADR 0025 rule 3, open).
# WOW64_CONTEXT_ALL plus debug registers (0x10) and extended registers (0x20: FXSAVE area, XMM and MXCSR).
NATIVE_CONTEXT = 0x00010000 | 0x1 | 0x2 | 0x4 | 0x8 | 0x10 | 0x20

_RETURN_REGS = {"void": (), "int8": ("Eax",), "int16": ("Eax",), "int": ("Eax",), "int64": ("Eax", "Edx"),
                "float": ()}
_CALLEE_SAVED = ("Ebx", "Esp", "Ebp", "Esi", "Edi")
_LABEL = re.compile(r"^v_([0-9a-f]{8}):\s*$")
_BYTE_FALLBACK = re.compile(r"^\.byte\s[^/]*/\*\s*[a-z]")  # lift.py's exact-byte form of a real instruction
_CONVENTION = re.compile(r"\b(?:CM_)?(cdecl|stdcall|thiscall|fastcall|CDECL|STDCALL|THISCALL|FASTCALL)\b")


@dataclass(frozen=True)
class Fpu:
    control: int
    top: int
    st0: bytes


@dataclass
class Side:
    """One run's post state: registers by Windows context name, FPU, the pages it changed (page -> bytes, or None
    when the page could not be read back), the import calls game code made ((name, args) in order) and the
    exceptions the sampled thread raised ((code, access, data address), access and address only for access
    violations)."""
    regs: dict
    fpu: Fpu
    pages: dict
    events: tuple = field(default_factory=tuple)
    exceptions: tuple = field(default_factory=tuple)


# --- pure logic -----------------------------------------------------------------------------------

def repeatable(name: str) -> bool:
    return name in REPEATABLE


def stale_trap(current: bytes | None) -> bool:
    """A breakpoint event at an address that no longer holds INT3 came from a trap already removed."""
    return current is not None and current != b"\xcc"


def event_is_current(address: int, *, eip: int) -> bool:
    """An INT3 event is current while the thread still stands just past the trap; otherwise its context was
    replaced after the trap fired (a sample torn down by a timeout) and the queued event must be ignored."""
    return eip == (address + 1) & 0xFFFFFFFF


def side_from_context(ctx, pages: dict, events, exceptions) -> Side:
    """A post state from a WOW64 thread context (x87 register bytes read unsigned: ctypes c_byte is signed)."""
    regs = {r: getattr(ctx, r) & 0xFFFFFFFF for r in ("Eax", "Ebx", "Ecx", "Edx", "Esi", "Edi", "Ebp", "Esp")}
    fs = ctx.FloatSave
    st0 = bytes(b & 0xFF for b in fs.RegisterArea[:10])
    return Side(regs, Fpu(fs.ControlWord & 0xFFFF, (fs.StatusWord >> 11) & 7, st0), pages, tuple(events),
                tuple(exceptions))


def live_stack_low(*, esp0: int, esps, pages, stack: tuple[int, int], slack: int = PAGE) -> int:
    """Lowest address the sampled thread's frames can occupy: the lowest of the entry ESP, each phase's final ESP
    and every changed stack page, less `slack`, never below the stack allocation."""
    lo, hi = stack
    seen = [esp0, *esps]
    for changed in pages:
        seen += [p for p in changed if lo <= p < hi]
    return max(lo, min(seen) - slack)


def entry_digest(regs: dict, ret: int, args: bytes, stack: tuple[int, int]) -> str:
    """Names one call: registers, return site and the first argument words, with stack addresses canonicalised
    so the same call at a different stack depth has the same digest (counts distinct cases)."""
    lo, hi = stack

    def canon(value: int) -> int:
        return semantic.STACK_MARK if lo <= value < hi else value

    words = struct.unpack(f"<{len(args) // 4}I", args[: len(args) // 4 * 4])
    fields = [canon(regs[r] & 0xFFFFFFFF) for r in ("Eax", "Ebx", "Ecx", "Edx", "Esi", "Edi", "Ebp")]
    fields += [ret & 0xFFFFFFFF] + [canon(w) for w in words]
    return hashlib.sha256(",".join(f"{v:08x}" for v in fields).encode()).hexdigest()[:16]


def compare(a: Side, b: Side, *, returns: str, stack: tuple[int, int], snapshot_page,
            arg_slots: tuple[int, int] | None = None, live_low: int | None = None) -> list[dict]:
    """Differences between the original (a) and candidate (b) post states under the gate's semantic contract.

    Registers: the declared return registers (EAX masked for int8/int16, else stack-canonicalised; EDX only for
    int64) and the callee-saved registers, with EBP and ESP compared raw. FPU: control word and stack depth, plus
    ST(0) for a float return. Import events: the ordered (name, arguments) calls with stack-address arguments
    canonicalised, as difftest compares its `c` events. Exceptions: the same codes in the same order, with the
    gate's fault detail for access violations (access kind and canonical data address). Memory:
    every changed dword outside the dead stack below the final ESP and outside the callee's own incoming argument
    slots (`arg_slots`, which the gate never sees either), with aligned dwords that point into the sampled
    thread's stack allocation canonicalised to STACK_MARK, as semantic.canonical_blob does for the emulator's
    test stack. The live caller frames above ESP are compared: they are real game state, so this is stricter
    than the emulator, which has no caller frames. `snapshot_page(page)` gives a page's entry bytes when only one
    side changed it."""
    lo, hi = stack
    mark = semantic.STACK_MARK
    mask = semantic.RETURN_MASK.get(returns)

    live = lo if live_low is None else live_low  # only words into the live frames are stack pointers

    def canon(value: int) -> int:
        return mark if live <= value < hi else value

    diffs = []
    for name in _RETURN_REGS[returns] + _CALLEE_SAVED:
        va, vb = a.regs[name], b.regs[name]
        if name == "Eax" and mask:
            va, vb = va & mask, vb & mask
        elif name not in ("Esp", "Ebp"):
            va, vb = canon(va), canon(vb)
        if va != vb:
            diffs.append({"reg": name, "A": f"{va:#010x}", "B": f"{vb:#010x}"})
    if (a.fpu.control, a.fpu.top) != (b.fpu.control, b.fpu.top):
        diffs.append({"fpu": "control word or stack depth", "A": [a.fpu.control, a.fpu.top],
                      "B": [b.fpu.control, b.fpu.top]})
    elif returns == "float" and a.fpu.st0 != b.fpu.st0:
        diffs.append({"fpu": "ST(0)", "A": a.fpu.st0.hex(), "B": b.fpu.st0.hex()})
    ea = [(n, tuple(canon(v) for v in args)) for n, args in a.events]
    eb = [(n, tuple(canon(v) for v in args)) for n, args in b.events]
    if ea != eb:
        i = next((i for i, (x, y) in enumerate(zip(ea, eb)) if x != y), min(len(ea), len(eb)))
        diffs.append({"events": f"call {i}", "A": _event_text(ea[i:i + 3]), "B": _event_text(eb[i:i + 3]),
                      "counts": [len(ea), len(eb)]})
    def fault(row):  # data-fault addresses canonicalise; execute targets are locations (difftest DATA_FAULTS)
        code, access, data, size = row
        return code, access, data if data is None or access == "execute" else canon(data), size

    xa, xb = [fault(r) for r in a.exceptions], [fault(r) for r in b.exceptions]
    if xa != xb:
        i = next((i for i, (x, y) in enumerate(zip(xa, xb)) if x != y), min(len(xa), len(xb)))
        diffs.append({"exceptions": f"exception {i}", "A": [_exception_text(x) for x in xa],
                      "B": [_exception_text(x) for x in xb]})
    esp = a.regs["Esp"]
    slot_lo, slot_hi = arg_slots or (0, 0)
    for page in sorted(set(a.pages) | set(b.pages)):
        if lo <= page and page + PAGE <= esp:
            continue  # dead stack below the final ESP: compiler layout, never game-observable
        pa = a.pages[page] if page in a.pages else snapshot_page(page)
        pb = b.pages[page] if page in b.pages else snapshot_page(page)
        if pa is None or pb is None:
            if pa is not pb or page in a.pages or page in b.pages:
                diffs.append({"mem": f"{page:#010x}", "unreadable": "A" if pa is None else "B"})
            continue
        if pa == pb:
            continue
        bad = []
        for offset in range(0, PAGE, 4):
            address = page + offset
            if lo <= address < esp or slot_lo <= address < slot_hi:
                continue
            wa, wb = struct.unpack_from("<I", pa, offset)[0], struct.unpack_from("<I", pb, offset)[0]
            if wa != wb and canon(wa) != canon(wb):
                bad.append(offset)
        if bad:
            o = bad[0]
            diffs.append({"mem": f"{page + o:#010x}", "dwords": len(bad), "last": f"{page + bad[-1]:#010x}",
                          "A": pa[o:o + 8].hex(), "B": pb[o:o + 8].hex()})
    return diffs


def _exception_text(row) -> str:
    code, access, data, size = row
    detail = f" {access} {data:#010x} size {size}" if access is not None and data is not None else ""
    return f"{code:#010x}{detail}"


def access_size(code: bytes, address: int) -> int | None:
    """Bytes accessed by the memory operand of the instruction at `address` (the gate's fault size); None when
    it cannot be decoded or has no memory operand."""
    from capstone import x86_const
    insn = next(semantic._cs().disasm(code, address, 1), None)
    if insn is None:
        return None
    sizes = [op.size for op in insn.operands if op.type == x86_const.X86_OP_MEM]
    if sizes:
        return max(sizes)
    # Implicit stack accesses: push/pop move their operand's width (pushfw/popfw 2), calls and returns 4.
    if insn.mnemonic.startswith(("push", "pop")):
        if insn.operands:
            return insn.operands[0].size
        return 2 if insn.mnemonic.endswith("w") else 4
    if insn.mnemonic.startswith(("call", "ret", "leave", "enter")):
        return 4
    return None


REQUIRED_INPUTS = ("save", "steps")


def binding_gap(inputs: dict) -> list[str]:
    """Required run inputs (ADR 0025 rule 6) missing from `inputs`; a report with a gap backs no native case."""
    return [name for name in REQUIRED_INPUTS if name not in inputs]


def layout_diff(before, after, limit: int = 8) -> dict:
    """The (base, size, mapped) regions only in `before` ("gone") and only in `after` ("new"), for diagnosis."""
    row = lambda r: [f"{r[0]:#010x}", r[1], r[2]]  # noqa: E731
    b, a = set(before), set(after)
    return {"gone": [row(r) for r in sorted(b - a)][:limit], "new": [row(r) for r in sorted(a - b)][:limit]}


def mapped_verdict(*, a_wrote: bool, b_wrote: bool) -> str | None:
    """Writable mapped (file or shared) memory is outside the process: a store there is an external effect. If
    the original stored there the sample is not comparable; a candidate-only store is a difference. Mapped pages
    are never restored, since writing them back would itself be an external effect."""
    if a_wrote:
        return "not comparable"
    return "mismatch" if b_wrote else None


def _event_text(events) -> list[str]:
    return [f"{n}({', '.join(f'{v:#x}' for v in args)})" for n, args in events]


def lifted_instruction_starts(text: str) -> list[int]:
    """Decoded instruction starts of a validated lift: `v_XXXXXXXX:` labels followed by an instruction (including
    lift.py's exact-byte `.byte ... /* mnemonic */` form), not by a data directive (jump tables, ADR 0018 data
    runs) or another label."""
    lines = text.splitlines()
    out = []
    for i, line in enumerate(lines[:-1]):
        match = _LABEL.match(line)
        following = lines[i + 1].strip()
        if not match or not following or _LABEL.match(lines[i + 1]):
            continue
        if not following.startswith((".", "/*", "#")) or _BYTE_FALLBACK.match(following):
            out.append(int(match.group(1), 16))
    return out


def stack_arg_bytes(text: str, va: int) -> int | None:
    """Stack bytes of the incoming arguments of the cm_fn_ definition in `text`, by its declared convention
    (thiscall's first and fastcall's first two small parameters, and regparm parameters, travel in registers).
    None when there is no definition, a parameter has no modelled size, or the function is variadic."""
    from .callee_abi import _param_size, _split_params, _type_sizes
    header = env.ROOT / "recovery/include/cmre.h"
    types = _type_sizes((header.read_text(encoding="utf-8") if header.is_file() else "") + "\n" + text)
    for match in re.finditer(rf"\bcm_fn_{va:08x}\s*\(", text):
        level, i = 1, match.end()
        while i < len(text) and level:
            level += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        if not text[i:].lstrip().startswith("{"):
            continue  # a declaration or a call
        start = max(text.rfind(c, 0, match.start()) for c in ";{}") + 1
        prefix = text[start:match.start()]
        params = [p for p in _split_params(text[match.end():i - 1]) if p not in ("", "void")]
        if "..." in params:
            return None
        sizes = [_param_size(p, types) for p in params]
        if None in sizes:
            return None
        conventions = [c.lower() for c in _CONVENTION.findall(prefix)]
        convention = conventions[-1] if conventions else "cdecl"
        regparm = re.findall(r"\bregparm\s*\(\s*(\d)\s*\)", prefix)
        if regparm:
            return sum(sizes[int(regparm[-1]):])
        if convention == "thiscall":
            return sum(sizes[1:])
        if convention == "fastcall":
            registers, rest = 0, []
            for size in sizes:
                if registers < 2 and size <= 4:
                    registers += 1
                else:
                    rest.append(size)
            return sum(rest)
        return sum(sizes)
    return None


SLOW_DISCOVERY = frozenset({0x006701F0})  # lift.discover is quadratic here (legacy tables): coverage unavailable


def compute_denominators(fns, *, lifted_text, discover) -> tuple[dict, list[str]]:
    """Coverage denominators per fn: the emulator gate's `set(discover(va).insns)`, which must equal the native
    run's instruction starts read from the function's validated lift (`lifted_text(fn)` or None when it has none).
    Returns (fn -> sorted starts or None, problems); a function with no lift, a slow discovery or a differing set
    gets None, so its native coverage is unavailable rather than guessed."""
    from . import native_coverage
    out, problems = {}, []
    for fn in fns:
        va = int(fn[3:], 16)
        text = lifted_text(fn)
        if text is None or va in SLOW_DISCOVERY:
            out[fn] = None
            continue
        native = set(lifted_instruction_starts(text))
        try:
            emulator = set(discover(va).insns)
        except Exception as exc:  # a lift the gate cannot decode is not a denominator
            out[fn] = None
            problems.append(f"{fn}: emulator denominator unavailable: {exc}")
            continue
        found = native_coverage.denominator_problems(fn, native, emulator)
        out[fn] = None if found else sorted(emulator)
        problems += found
    return out, problems


def should_sample(n: int, *, done: int, limit: int) -> bool:
    """Sample the first eight calls, then powers of two and every 97th, until `limit` samples are done."""
    return done < limit and (n <= 8 or n & (n - 1) == 0 or n % 97 == 0)


def entry_action(n: int, *, done: int, limit: int) -> str:
    """What an entry trap does on call `n`: sample it, step over it, or remove the trap for good.

    Once the function has `limit` samples no later call can be sampled, so the trap only slows the game: two
    debug events per call on hot functions. (A run that disables sampling restores every entry at once.)"""
    if done >= limit:
        return "disarm"
    return "sample" if should_sample(n, done=done, limit=limit) else "step"


def new_result() -> dict:
    return {"calls": 0, "compared": 0, "match": 0, "mismatch": 0, "external": 0, "aborted": 0, "examples": [],
            "not_compared": {}, "ms": []}


TIMEOUT_REASON_A = "lock-timeout: the original did not return in time with the other threads suspended"
TIMEOUT_REASON_B = "timeout in B"


def tally(row: dict, covered: set, how: str, diffs: list, cov: set, reason: str | None = None, *,
          case: dict | None = None) -> None:
    """Record one sample. Only a compared sample that matched adds its phase-A instructions to coverage; `case`
    (sequence number, entry digest, ...) is kept per sample with the instructions it covered."""
    passed = how == "compare" and not diffs
    if case is not None:
        row.setdefault("cases", []).append({**case, "how": how, "passed": passed, "reason": reason,
                                            "covered": sorted(cov) if passed else []})
    if how in ("compare", "fault"):
        row["compared"] += 1
        if passed:
            row["match"] += 1
            covered |= cov
        else:
            row["mismatch"] += 1
            if len(row["examples"]) < 6:
                row["examples"].append(diffs[:12])
    else:
        row[how] += 1
        if reason:
            row["not_compared"][reason] = row["not_compared"].get(reason, 0) + 1


# --- build ----------------------------------------------------------------------------------------

def parse_source_args(pairs) -> dict[int, Path]:
    """`fn_XXXXXXXX=PATH` arguments (candidates whose C lives outside recovery/c, e.g. the farm's)."""
    out = {}
    for pair in pairs or ():
        name, sep, path = pair.partition("=")
        if not sep or not re.fullmatch(r"fn_[0-9a-f]{8}", name) or not path:
            raise ValueError(f"--source expects fn_XXXXXXXX=PATH, got {pair!r}")
        out[int(name[3:], 16)] = Path(path)
    return out


def _path(text: str) -> Path:
    path = Path(text.replace("\\", "/") if os.name != "nt" else text)
    return path if path.is_absolute() else env.ROOT / path


def load_sources_json(path: Path) -> dict[int, Path]:
    """A JSON object {"fn_XXXXXXXX": "path"}; relative paths are repository-relative."""
    data = json.loads(Path(path).read_text(encoding="utf-8"))
    return {int(fn[3:], 16): _path(source) for fn, source in data.items()}


def load_selection(path: Path) -> tuple[dict[int, Path], dict[int, str]]:
    """Sources and roles (candidate/control) of a `cmre native select` file."""
    data = json.loads(Path(path).read_text(encoding="utf-8"))
    sources, roles = {}, {}
    for key, role in (("candidates", "candidate"), ("controls", "control")):
        for row in data.get(key, ()):
            va = int(row["fn"][3:], 16)
            sources[va] = _path(row["source"])
            roles[va] = role
    return sources, roles


def compile_candidates(work: Path, sources: dict[int, Path], *, opt: str = "-O0", jobs: int = 8,
                       x87_bridge: bool = True):
    """(objects, undefined boundary names, kept candidates, refusals) for the sources, compiled by the gate's flags.

    ADR 0010's `cmre_x87.h` thunks compile like any C: the thunk loads both operands at 80 bits and calls the
    original helper's VA, the same bytes the emulator gate runs. Owned-site markers and the other VM transports
    stay refused."""
    from concurrent.futures import ThreadPoolExecutor

    from . import hybrid, inventory
    work.mkdir(parents=True, exist_ok=True)
    hybrid.check_tree(work)
    try:  # body sizes are descriptive only; a checkout without the pinned inventory still builds
        bodies = {va: f.body_bytes for va, f in inventory.load().functions.items()}
    except SystemExit:
        bodies = {}
    objects, undefined, kept, refused, todo = [], set(), [], {}, []
    for va, source in sorted(sources.items()):
        data = Path(source).read_bytes()
        reason = hybrid.vm_only_reason(data.decode("utf-8", errors="replace"), x87_bridge=x87_bridge)
        if reason:
            refused[f"fn_{va:08x}"] = reason
            continue
        todo.append(hybrid.Candidate(va, Path(source), hashlib.sha256(data).hexdigest(), bodies.get(va, 0)))
    with ThreadPoolExecutor(max_workers=max(1, jobs)) as pool:
        results = list(pool.map(lambda c: hybrid.compile_one(c, work, opt), todo))
    for candidate, (obj, names, refusal) in zip(todo, results):
        if refusal:
            refused[f"fn_{candidate.va:08x}"] = refusal
            continue
        objects.append(obj)
        undefined |= names
        kept.append(candidate)
    if not objects:
        raise hybrid.HybridError(f"no candidate compiled: {refused}")
    return objects, undefined, kept, refused


def _sha(path: Path) -> str | None:
    path = Path(path)
    return hashlib.sha256(path.read_bytes()).hexdigest() if path.is_file() else None


RUNNER_MODULES = ("native_ab", "native_receipt", "native_coverage", "native_guard", "hybrid", "hybrid_run")


def runner_digest(root: Path | None = None) -> str:
    """SHA-256 over the runner's own code (the modules a native run executes), named in the manifest and receipt.

    By default the files of this imported package, not env.ROOT: a worktree runner can read another checkout's data."""
    base = Path(root) if root is not None else Path(__file__).resolve().parent.parent
    h = hashlib.sha256()
    for name in RUNNER_MODULES:
        path = base / "cmre" / f"{name}.py"
        h.update(f"{name}:{_sha(path)}\n".encode())
    return h.hexdigest()


def load_selection_accepted(path: Path) -> dict[int, str]:
    """Accepted-source hashes of a selection's controls: what each control's current source must still equal."""
    data = json.loads(Path(path).read_text(encoding="utf-8"))
    return {int(r["fn"][3:], 16): r["accepted_source_sha256"] for r in data.get("controls", ())
            if r.get("accepted_source_sha256")}


def combine_sources(sources: dict[int, Path], roles: dict[int, str], extra: dict[int, Path]) -> dict[int, Path]:
    """`sources` (a selection) plus extra --source entries; a control's source cannot be replaced."""
    for va in extra:
        if roles.get(va) == "control":
            raise ValueError(f"fn_{va:08x} is a control; its source cannot be replaced by --source or --sources-json")
    return {**sources, **extra}


def manifest_row(c, *, symbols: dict, placed: dict, roles: dict, accepted: dict, pieces: dict | None = None) -> dict:
    from . import hybrid
    text = c.source.read_text(encoding="utf-8")
    hints = env.HINTS_DIR / f"fn_{c.va:08x}.json"
    return {"fn": f"fn_{c.va:08x}", "role": roles.get(c.va, "candidate"), "source": env.rel(c.source),
            "source_sha256": c.source_sha256, "accepted_source_sha256": accepted.get(c.va),
            "hints": env.rel(hints) if hints.is_file() else None, "hints_sha256": _sha(hints),
            "x87_bridge": "cmre_x87.h" in text, "returns": semantic.declared_return(text, c.va),
            "stack_arg_bytes": stack_arg_bytes(text, c.va),
            "compiled_va": f"{symbols[hybrid.ENTRY_PREFIX + f'{c.va:08x}']:#010x}",
            "compiled_text": [f"{a:#010x}" for a in placed[c.va]],
            "bridge_pieces": [[f"{a:#010x}", f"{b:#010x}"] for a, b in (pieces or {}).get(c.va, ())]}


def build(out: Path, sources: dict[int, Path], *, opt: str = "-O0", roles: dict[int, str] | None = None,
          accepted: dict[int, str] | None = None, jobs: int = 8) -> dict:
    """out/cm0102.exe = pinned primary + `.cmre` with the candidates compiled by the gate's flags, no entry patch."""
    import pefile

    from . import hybrid, recover
    hybrid.check_tree(out)
    original = env.target_bytes()
    pe = pefile.PE(data=original, fast_load=True)
    work = out / "work"
    objects, undefined, kept, refused = compile_candidates(work, sources, opt=opt, jobs=jobs)
    base = hybrid.image_end(pe)
    blob, symbols, _ = hybrid.link(objects, undefined, base, work)
    placed = hybrid.text_ranges((work / "hybrid-image.map").read_text(encoding="utf-8", errors="replace"))
    data = hybrid.splice(original, blob, {})
    roles, accepted = roles or {}, accepted or {}
    bridge_header = env.ROOT / "recovery/include/cmre_x87.h"
    pieces = hybrid.text_pieces((work / "hybrid-image.map").read_text(encoding="utf-8", errors="replace"))

    def row(c):
        return manifest_row(c, symbols=symbols, placed=placed, roles=roles, accepted=accepted, pieces=pieces)

    manifest = {
        "schema": SCHEMA, "address_convention": env.ADDRESS_CONVENTION,
        "target_sha256": hashlib.sha256(original).hexdigest(), "output_sha256": hashlib.sha256(data).hexdigest(),
        "opt": opt, "c_flags": hybrid.gate_c_flags(opt), "toolchain": env.toolchain_identity(),
        "harness_digest": recover.harness_digest(), "runner_digest": runner_digest(), "x87_bridge_header_sha256": _sha(bridge_header),
        "section_va": f"{base:#010x}", "section_bytes": len(blob),
        "refused": refused, "candidates": [row(c) for c in kept]}
    out.mkdir(parents=True, exist_ok=True)
    (out / "cm0102.exe").write_bytes(data)
    (out / "native-ab-manifest.json").write_text(json.dumps(manifest, indent=1) + "\n", encoding="utf-8",
                                                 newline="\n")
    return manifest


# --- runner ---------------------------------------------------------------------------------------

class _MBI(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p), ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", wintypes.DWORD), ("PartitionId", wintypes.WORD), ("RegionSize", ctypes.c_size_t),
                ("State", wintypes.DWORD), ("Protect", wintypes.DWORD), ("Type", wintypes.DWORD)]


_WRITABLE = {0x04, 0x08, 0x40, 0x80}


def _query(k, process, address):
    k.VirtualQueryEx.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.POINTER(_MBI), ctypes.c_size_t]
    m = _MBI()
    return m if k.VirtualQueryEx(process, address, ctypes.byref(m), ctypes.sizeof(m)) else None


MEM_MAPPED = 0x40000


def writable_regions(k, process) -> list[tuple[int, int, bool]]:
    """(base, size, mapped) of every committed writable region; mapped = a file or shared-memory view."""
    out, address = [], 0
    while address < 0x7FFF0000:
        m = _query(k, process, address)
        if m is None:
            break
        base = m.BaseAddress or 0
        if m.State == 0x1000 and (m.Protect & 0xFF) in _WRITABLE and not m.Protect & 0x100:
            out.append((base, m.RegionSize, m.Type == MEM_MAPPED))
        address = base + m.RegionSize
    return out


def allocation_range(k, process, address) -> tuple[int, int]:
    """The whole allocation holding `address` (for ESP: the thread's stack reservation)."""
    first = _query(k, process, address)
    base = (first.AllocationBase or 0) if first else address
    cursor = base
    while True:
        m = _query(k, process, cursor)
        if m is None or (m.AllocationBase or 0) != base:
            return base, cursor
        cursor = (m.BaseAddress or 0) + m.RegionSize


def import_names() -> dict[int, str]:
    """IAT slot VA -> "DLL!name" (or "DLL!#ordinal") for every import of the pinned primary."""
    import pefile
    pe = pefile.PE(data=env.target_bytes(), fast_load=True)
    pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
    out = {}
    for entry in getattr(pe, "DIRECTORY_ENTRY_IMPORT", []):
        dll = entry.dll.decode()
        for imp in entry.imports:
            out[imp.address] = f"{dll}!{imp.name.decode()}" if imp.name else f"{dll}!#{imp.ordinal}"
    return out


def make_runner(game_exe: Path, manifest: dict, insns: dict[str, list[int]], *, seconds: float,
                status_path: Path | None, limit: int = 40, game_args=("-windowed", "-seed", "1"), watch=(),
                inputs: dict[str, str] | None = None, guard_dll: bool = False):
    """The debugger runner (Windows only); kept out of import time so the pure logic stays portable.

    `inputs` names the run's other inputs (scenario steps, reference save) by SHA-256 for the report. `insns` maps
    each fn to its coverage denominator (the emulator gate's insn_starts) or None. With `guard_dll`, DLL code loses
    all access during a sample so calls that bypass the import traps are detected (cmre/native_guard.py; not yet
    verified against a live game)."""
    import numpy as np

    from . import hybrid_run, imports, native_coverage, native_guard
    from .capture_record import DBG_CONTINUE

    image_lo = env.IMAGE_BASE
    image_hi = int(manifest["section_va"], 16) + manifest["section_bytes"]

    class Runner(hybrid_run.Runner):
        def __init__(self):
            super().__init__(game_exe, list(game_args), hybrid_run.attribution_for(None), [], seconds=seconds,
                             status_path=status_path, detach=False, watch=list(watch))
            self.cands = {int(c["fn"][3:], 16): c for c in manifest["candidates"]}
            self.compiled = {va: int(c["compiled_va"], 16) for va, c in self.cands.items()}
            self.returns = {va: c["returns"] for va, c in self.cands.items()}
            self.arg_bytes = {va: c.get("stack_arg_bytes") for va, c in self.cands.items()}
            # None: no validated lift, so native coverage is unavailable (never an empty denominator).
            self.insns = {va: insns.get(f"fn_{va:08x}") for va in self.cands}
            self.insn_sets = {va: set(v or ()) for va, v in self.insns.items()}
            self.results = {f"fn_{va:08x}": new_result() for va in self.cands}
            self.covered = {va: set() for va in self.cands}
            self.entry_saved, self.step_rearm, self.external = {}, {}, {}
            self.disarmed = set()
            self.phase, self.armed_at, self.disabled, self.corrupted = None, None, None, None
            self.restore_failures = []
            self.seq = 0
            self.k.VirtualProtectEx.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_size_t, wintypes.DWORD,
                                                ctypes.POINTER(wintypes.DWORD)]

        def protect(self, base, size, protection):
            old = wintypes.DWORD()
            return bool(self.k.VirtualProtectEx(self.process, base, size, protection, ctypes.byref(old)))

        def dll_guard(self):
            """A guard over every committed executable DLL image region (None when the guard is off)."""
            if not guard_dll:
                return None
            regions, address = [], 0
            while address < 0x7FFF0000:
                m = _query(self.k, self.process, address)
                if m is None:
                    break
                base = m.BaseAddress or 0
                if m.State == 0x1000 and not m.Protect & 0x100:
                    regions.append((base, m.RegionSize, m.Type, m.Protect))
                address = base + m.RegionSize
            return native_guard.DllGuard(native_guard.dll_code_regions(regions, exclude=[(image_lo, image_hi)]),
                                         self.protect)

        def context(self, handle):
            ctx = hybrid_run._Wow64Context()
            ctx.ContextFlags = NATIVE_CONTEXT
            return ctx if self.k.Wow64GetThreadContext(handle, ctypes.byref(ctx)) else None

        # arming -------------------------------------------------------------------------------
        def arm(self):
            self.slots = import_names()
            self.unarmed = len(self.cands)

        def arm_entries(self):
            for va in self.cands:
                byte = self.read(va, 1)
                if byte is not None and self.write(va, b"\xcc"):
                    self.entry_saved[va] = byte
            self.unarmed = len(self.cands) - len(self.entry_saved)
            self.armed_at = self.elapsed_ms()

        def disable(self, why):
            self.disabled = self.disabled or why
            for va, byte in self.entry_saved.items():
                self.write(va, byte)
            self.entry_saved.clear()

        def corrupt(self, why):
            """Game memory is neither the original's nor restorable: stop sampling and end the run (it is no longer
            original behaviour, so nothing after this point may count)."""
            self.corrupted = why
            self.disable(why)
            self.seconds = 0

        def poke(self, va):
            old = self.read(va, 1)
            return old if old is not None and old != b"\xcc" and self.write(va, b"\xcc") else None

        def sample_traps(self, fva, ret):
            traps = {}
            if (old := self.poke(ret)) is not None:  # first: a return site inside the function stays a return trap
                traps[ret] = ("ret", old)
            for va in self.insns[fva] or ():
                if va != fva and va != ret and (old := self.poke(va)) is not None:
                    traps[va] = ("cov", old)
            for slot, name in self.slots.items():
                word = self.read(slot, 4)
                target = struct.unpack("<I", word)[0] if word else None
                if target and target not in traps and (old := self.poke(target)) is not None:
                    traps[target] = ("imp:" + name, old)
            return traps

        def should_rearm(self, va):
            p = self.phase
            if p is not None and va in p["traps"]:
                return True
            return (va in self.entry_saved and va not in self.disarmed
                    and not (p is not None and va == p["fva"]))

        def disarm(self, fva, res):
            """Remove an entry trap for good: `calls` stops counting at `disarmed_at_call`.

            `calls` counts the calls that reached the armed trap and were sampled or stepped over; the call that
            finds the quota already full disarms the trap and is not counted, so it is not a total of all calls."""
            if fva in self.entry_saved:  # disable() clears them after restoring the bytes
                self.write(fva, self.entry_saved[fva])
            self.disarmed.add(fva)
            res.setdefault("disarmed_at_call", res["calls"])

        # state --------------------------------------------------------------------------------
        def layout(self, stack=None):
            """Committed writable regions; with `stack`, those outside the sampled thread's stack allocation."""
            regions = writable_regions(self.k, self.process)
            if stack is None:
                return tuple(regions)
            lo, hi = stack
            return tuple(r for r in regions if not lo <= r[0] < hi)

        def snapshot(self):
            """(process-private regions, mapped views) of committed writable memory, or None when any region
            cannot be read whole. Mapped views are kept apart: they are watched for stores, never restored."""
            snap, mapped = {}, {}
            for base, size, is_mapped in writable_regions(self.k, self.process):
                data = self.read(base, size)
                if data is None or len(data) != size:
                    return None
                (mapped if is_mapped else snap)[base] = data
            return snap, mapped

        def changed_pages(self, snap):
            out = {}
            for base, old in snap.items():
                new = self.read(base, len(old))
                if new is None:
                    out[base] = None
                    continue
                a = np.frombuffer(old, dtype=np.uint8).reshape(-1, PAGE)
                b = np.frombuffer(new, dtype=np.uint8).reshape(-1, PAGE)
                for i in np.nonzero((a != b).any(axis=1))[0]:
                    out[base + int(i) * PAGE] = new[int(i) * PAGE:(int(i) + 1) * PAGE]
            return out

        def page_of(self, snap, page):
            for base, data in snap.items():
                if base <= page < base + len(data):
                    return data[page - base:page - base + PAGE]
            return None

        def restore(self, snap, pages, post=None):
            """Write each page back (from `post` when it has the page, else the snapshot); record failures."""
            failed = []
            for page in pages:
                data = (post or {}).get(page)
                if data is None:
                    data = self.page_of(snap, page)
                if data is None:
                    continue  # a region the snapshot never held (a whole-region read failure is keyed by base)
                for offset in range(0, len(data), PAGE):
                    if not self.write(page + offset, data[offset:offset + PAGE]):
                        failed.append(page + offset)
            if failed:
                self.restore_failures.extend(f"{a:#010x}" for a in failed[:16])
            return failed

        def copy_ctx(self, ctx):
            new = hybrid_run._Wow64Context()
            ctypes.memmove(ctypes.byref(new), ctypes.byref(ctx), ctypes.sizeof(ctx))
            return new

        def set_ctx(self, handle, ctx):
            ctx.ContextFlags = NATIVE_CONTEXT
            self.k.Wow64SetThreadContext(handle, ctypes.byref(ctx))

        def step_over(self, tid, handle, ctx, va, original):
            self.write(va, original)
            ctx.Eip = va
            ctx.EFlags |= 0x100
            self.set_ctx(handle, ctx)
            self.step_rearm[tid] = va


        # events -------------------------------------------------------------------------------
        def on_thread_created(self, tid, handle):
            p = self.phase
            if p is None:
                return
            if self.k.Wow64SuspendThread(handle) != 0xFFFFFFFF:
                p["others"].append(handle)
            else:  # it runs while state is rolled back and forth: nothing after this point is original
                p["tainted"] = "a thread created during the sample could not be suspended"
                self.disable(p["tainted"])

        def on_breakpoint(self, event, address):
            tid = event.dwThreadId
            handle = self.threads.get(tid)
            ctx = self.context(handle) if handle is not None else None
            if ctx is None or not event_is_current(address, eip=ctx.Eip):
                return DBG_CONTINUE  # loader breakpoint, or queued before its sample was torn down
            p = self.phase
            if p is None:
                if address in self.entry_saved:
                    return self.on_entry(tid, handle, ctx, address)
                if stale_trap(self.read(address, 1)):
                    ctx.Eip = address
                    self.set_ctx(handle, ctx)
                elif self.armed_at is not None:  # past the loader breakpoints: the game's own INT3 is its own
                    return hybrid_run.DBG_EXCEPTION_NOT_HANDLED
                return DBG_CONTINUE
            trap = p["traps"].get(address)
            if trap is None:
                if address in self.entry_saved:  # nested candidate call: its original instructions run
                    self.step_over(tid, handle, ctx, address, self.entry_saved[address])
                elif stale_trap(self.read(address, 1)):
                    ctx.Eip = address
                    self.set_ctx(handle, ctx)
                elif tid == p["tid"]:  # the game's own INT3: an exception of the sample, delivered to the game
                    code = event.u.Exception.ExceptionRecord.ExceptionCode & 0xFFFFFFFF
                    status = self.phase_exception(event, code, address)
                    return hybrid_run.DBG_EXCEPTION_NOT_HANDLED if status is None else status
                else:  # another thread's own INT3, queued before it was suspended: it belongs to the game
                    return hybrid_run.DBG_EXCEPTION_NOT_HANDLED
                return DBG_CONTINUE
            kind, old = trap
            self.guard_return(p, tid, ctx, address)
            if kind == "gret":  # the return site of an import call: it only re-arms the DLL guard
                self.write(address, old)
                del p["traps"][address]
                ctx.Eip = address
                self.set_ctx(handle, ctx)
                return DBG_CONTINUE
            if kind == "ret":
                if tid == p["tid"] and ctx.Esp > p["esp0"]:
                    ctx.Eip = address
                    return self.on_return(handle, ctx)
                if p["stage"] == "A" and tid == p["tid"] and address in self.insn_sets[p["fva"]]:
                    p["cov"].add(address)  # a nested frame's return site inside the function runs within A
                self.step_over(tid, handle, ctx, address, old)  # a deeper frame returning to the same address
                return DBG_CONTINUE
            if kind.startswith("imp:"):
                return self.on_import(tid, handle, ctx, address, kind[4:], old)
            self.write(address, old)  # coverage: one-shot
            del p["traps"][address]
            ctx.Eip = address
            self.set_ctx(handle, ctx)
            if p["stage"] == "A" and tid == p["tid"]:
                p["cov"].add(address)
            return DBG_CONTINUE

        def guard_return(self, p, tid, ctx, address):
            """An import returned to game code: raise the DLL guard again."""
            g = p.get("guard")
            if g is not None and g.returns_to == address and tid == p["tid"] and ctx.Esp >= p.get("import_esp", 1 << 33):
                if g.leave_import():
                    p["tainted"] = "the DLL guard could not be raised again"

        def guard_fault(self, event, code, address):
            """An access violation of the sampled thread while the DLL guard is up: an IAT call (lower the guard, let
            the trap fire) or a bypassed call (the sample is not a case). None when it is neither."""
            p = self.phase
            g = p.get("guard")
            record = event.u.Exception.ExceptionRecord
            if g is None or not g.armed or code != 0xC0000005 or record.NumberParameters < 2:
                return None
            access = {0: "read", 1: "write", 8: "execute"}.get(record.ExceptionInformation[0], "?")
            data = record.ExceptionInformation[1] & 0xFFFFFFFF
            trap = p["traps"].get(address)
            handle = p["handle"]
            if trap is not None and trap[0].startswith("imp:") and g.is_escape(access, data, address):
                ctx = self.context(handle)
                word = self.read(ctx.Esp, 4) if ctx is not None else None
                if word is None:
                    return None
                caller = struct.unpack("<I", word)[0]
                p["import_esp"] = ctx.Esp + 4
                if g.enter_import(caller):
                    self.corrupt("the DLL guard could not be lowered for an import call")
                    return DBG_CONTINUE
                if caller not in p["traps"] and (old := self.poke(caller)) is not None:
                    p["traps"][caller] = ("gret", old)
                return DBG_CONTINUE
            if g.is_escape(access, data, address):
                reason = native_guard.escape_reason(address)
                if g.disarm():
                    self.corrupt("the DLL guard could not be lifted")
                    return DBG_CONTINUE
                if p["stage"] == "A":  # the original ran it unrecorded: not a case
                    p["external"] = p.get("external") or reason
                    return DBG_CONTINUE
                p["memB"] = self.changed_pages(p["snap"])
                return self.finish(handle, "fault", {"fault": reason, "at": f"{address:#010x}"})
            return None

        def on_import(self, tid, handle, ctx, address, name, old):
            p = self.phase
            word = self.read(ctx.Esp, 4)
            caller = struct.unpack("<I", word)[0] if word else 0
            if tid == p["tid"] and image_lo <= caller < image_hi:  # a call from game code, not inside a DLL
                n = imports.STDCALL_ARGS.get(name, 0)
                raw = self.read(ctx.Esp + 4, 4 * n) or b""
                args = struct.unpack(f"<{len(raw) // 4}I", raw[: len(raw) // 4 * 4])
                p["events" + p["stage"]].append((name, args))
                if not repeatable(name):
                    if p["stage"] == "B":  # stopped before the import runs: its effect is never duplicated
                        p["memB"] = self.changed_pages(p["snap"])
                        return self.finish(handle, "fault", {"fault": f"candidate reached {name}",
                                                             "caller": f"{caller:#010x}"})
                    p["external"] = p.get("external") or name
            self.step_over(tid, handle, ctx, address, old)
            return DBG_CONTINUE

        def on_entry(self, tid, handle, ctx, fva):
            res = self.results[f"fn_{fva:08x}"]
            done = res["compared"] + res["external"] + res["aborted"]
            if fva in self.disarmed or entry_action(res["calls"] + 1, done=done, limit=limit) == "disarm":
                # The unsampled call is not counted; an INT3 queued before the disarm also lands here.
                self.disarm(fva, res)
                ctx.Eip = fva
                self.set_ctx(handle, ctx)
                return DBG_CONTINUE
            res["calls"] += 1
            action = entry_action(res["calls"], done=done, limit=limit)
            if action == "step":
                self.step_over(tid, handle, ctx, fva, self.entry_saved[fva])
                return DBG_CONTINUE
            self.seq += 1
            case = {"seq": self.seq, "call": res["calls"]}
            t0 = time.monotonic()
            others, unsuspended = [], 0
            for t, h in self.threads.items():
                if t != tid:
                    if self.k.Wow64SuspendThread(h) != 0xFFFFFFFF:
                        others.append(h)
                    else:
                        unsuspended += 1
            stack = allocation_range(self.k, self.process, ctx.Esp)
            layout0, full0 = self.layout(stack), self.layout()
            shot = None if unsuspended else self.snapshot()
            word = self.read(ctx.Esp, 4)
            if shot is None or word is None:  # not comparable: run this call as the original, untouched
                for h in others:
                    self.k.ResumeThread(h)
                tally(res, set(), "aborted", [], set(),
                      "a thread could not be suspended" if unsuspended else "snapshot read failed", case=case)
                self.step_over(tid, handle, ctx, fva, self.entry_saved[fva])
                return DBG_CONTINUE
            self.write(fva, self.entry_saved[fva])
            ctx.Eip = fva
            self.set_ctx(handle, ctx)
            ret = struct.unpack("<I", word)[0]
            arg = self.arg_bytes[fva]
            snap, mapsnap = shot
            self.phase = {"fva": fva, "tid": tid, "handle": handle, "others": others, "snap": snap, "mapsnap": mapsnap,
                          "ctx0": self.copy_ctx(ctx), "esp0": ctx.Esp, "ret": ret, "stage": "A", "cov": set(),
                          "traps": self.sample_traps(fva, ret), "t0": t0, "deadline": time.monotonic() + PHASE_SECONDS,
                          "stack": stack, "layout0": layout0, "full0": full0, "eventsA": [], "eventsB": [], "excA": [], "excB": [],
                          "arg_slots": (ctx.Esp + 4, ctx.Esp + 4 + arg) if arg is not None else None}
            regs0 = {r: getattr(ctx, r) & 0xFFFFFFFF for r in ("Eax", "Ebx", "Ecx", "Edx", "Esi", "Edi", "Ebp")}
            case["entry"] = entry_digest(regs0, ret, self.read(ctx.Esp + 4, 64) or b"", stack)
            self.phase["case"] = case
            if (g := self.dll_guard()) is not None:
                self.phase["guard"] = g
                if g.arm():  # a region that could not be protected would let a bypassed call through
                    self.phase["tainted"] = "the DLL guard could not be raised"
            return DBG_CONTINUE

        def on_return(self, handle, ctx):
            p = self.phase
            if p["stage"] == "A":
                p["ctxA"], p["memA"] = self.copy_ctx(ctx), self.changed_pages(p["snap"])
                if p.get("external"):
                    return self.finish(handle, "external", reason=p["external"])
                if p.get("tainted"):
                    return self.finish(handle, "aborted", reason=p["tainted"])
                if mapped_verdict(a_wrote=bool(self.changed_pages(p["mapsnap"])), b_wrote=False):
                    return self.finish(handle, "external", reason="stored to mapped (file or shared) memory")
                if (full := self.layout()) != p["full0"]:  # including stack growth: B must start from identical pages
                    diag = self.results[f"fn_{p['fva']:08x}"].setdefault("layout_a", [])
                    if len(diag) < 6:
                        diag.append(layout_diff(p["full0"], full))
                    return self.finish(handle, "aborted", reason="memory layout changed in A")
                if self.restore(p["snap"], p["memA"]):
                    # Some pages hold entry bytes, some A's: put A's post state back and stop sampling.
                    if self.restore(p["snap"], p["memA"], post=p["memA"]):
                        self.corrupt("restore failed before phase B and A's post state could not be rewritten")
                    else:
                        self.disable("restore failed before phase B")
                    self.set_ctx(handle, p["ctxA"])
                    return self.finish(handle, "aborted", reason="restore failed before B")
                for va, (kind, old) in list(p["traps"].items()):
                    if kind == "cov":  # coverage traps belong to phase A only
                        self.write(va, old)
                        del p["traps"][va]
                start = self.copy_ctx(p["ctx0"])
                start.Eip = self.compiled[p["fva"]]
                self.set_ctx(handle, start)
                p["stage"], p["deadline"] = "B", time.monotonic() + PHASE_SECONDS
                if (g := p.get("guard")) is not None and not g.armed:
                    p["import_esp"], g.returns_to = 1 << 33, None
                    if g.arm():
                        p["tainted"] = "the DLL guard could not be raised for B"
                return DBG_CONTINUE  # the return and import traps stay armed for B
            p["ctxB"], p["memB"] = self.copy_ctx(ctx), self.changed_pages(p["snap"])
            return self.finish(handle, "compare")

        def finish(self, handle, how, fault=None, reason=None):
            p = self.phase
            fva = p["fva"]
            res = self.results[f"fn_{fva:08x}"]
            diffs = []
            if (g := p.get("guard")) is not None and g.disarm():
                self.corrupt("the DLL guard could not be lifted")
            if p.get("tainted") and how in ("compare", "fault"):
                how, reason = "aborted", p["tainted"]
            if how == "compare":
                diffs = compare(side_from_context(p["ctxA"], p["memA"], p["eventsA"], p["excA"]),
                                side_from_context(p["ctxB"], p["memB"], p["eventsB"], p["excB"]),
                                returns=self.returns[fva], stack=p["stack"], arg_slots=p["arg_slots"],
                                snapshot_page=lambda page: self.page_of(p["snap"], page),
                                live_low=live_stack_low(esp0=p["esp0"], esps=(p["ctxA"].Esp, p["ctxB"].Esp),
                                                        pages=(p["memA"], p["memB"]), stack=p["stack"]))
                mapped_b = self.changed_pages(p["mapsnap"])
                if mapped_verdict(a_wrote=False, b_wrote=bool(mapped_b)):
                    diffs.append({"mapped": "candidate stored to mapped (file or shared) memory",
                                  "pages": [f"{a:#010x}" + ("" if d is not None else " unreadable")
                                            for a, d in sorted(mapped_b.items())][:8]})
                    self.disable(f"a candidate stored to mapped memory, which cannot be rolled back (fn_{fva:08x})")
            elif how == "fault":
                diffs = [fault]
            if p["stage"] == "B":  # the candidate ran: the game continues from the original's post state
                layout_b = self.layout(p["stack"])
                layout_changed = layout_b != p["layout0"]
                if layout_changed and how == "compare":
                    diffs.append({"layout": "memory layout changed in B", **layout_diff(p["layout0"], layout_b)})
                if self.restore(p["snap"], set(p["memA"]) | set(p.get("memB") or {}), post=p["memA"]):
                    self.corrupt("restore of the original's post state failed")
                    how, reason, diffs = "aborted", "restore of the original's post state failed", []
                elif layout_changed:  # new regions cannot be rolled back safely: stop before they matter
                    self.disable(f"a candidate changed the memory layout in phase B (fn_{fva:08x})")
                self.zero_new_stack_pages(p)
                self.set_ctx(handle, p["ctxA"])
            elif "ctxA" in p:  # ended at the return trap in A: the thread stands one byte past the restored byte
                self.set_ctx(handle, p["ctxA"])
            if how == "external":
                self.external[reason] = self.external.get(reason, 0) + 1
            if how == "fault" and fault:
                reason = reason or str(fault.get("fault", ""))
            tally(res, self.covered[fva], how, diffs, p["cov"], reason, case=p.get("case"))
            for va, (_, old) in list(p["traps"].items()):
                self.write(va, old)
            # Pending single-steps stay owned: once the traps are gone should_rearm() is false for them, so a step
            # that arrives after a timeout teardown is still consumed here instead of reaching the game.
            p["traps"] = {}
            if fva in self.entry_saved and fva not in self.disarmed:
                done = res["compared"] + res["external"] + res["aborted"]
                if entry_action(res["calls"] + 1, done=done, limit=limit) == "disarm":
                    self.disarm(fva, res)
                else:
                    self.write(fva, b"\xcc")
            for h in p["others"]:
                self.k.ResumeThread(h)
            res["ms"].append(int((time.monotonic() - p["t0"]) * 1000))
            self.phase = None
            return DBG_CONTINUE

        def on_exception(self, event):
            record = event.u.Exception.ExceptionRecord
            code = record.ExceptionCode & 0xFFFFFFFF
            address = (record.ExceptionAddress or 0) & 0xFFFFFFFF
            tid = event.dwThreadId
            if code in (0x80000004, 0x4000001E) and tid in self.step_rearm:
                va = self.step_rearm.pop(tid)
                if self.should_rearm(va):
                    self.write(va, b"\xcc")
                handle = self.threads.get(tid)
                ctx = self.context(handle) if handle is not None else None
                if ctx is not None and ctx.EFlags & 0x100:  # Windows clears TF on delivery; never leave it set
                    ctx.EFlags &= ~0x100
                    self.set_ctx(handle, ctx)
                return DBG_CONTINUE
            if code in (hybrid_run.STATUS_BREAKPOINT, hybrid_run.STATUS_WX86_BREAKPOINT):
                return self.on_breakpoint(event, address)
            p = self.phase
            if p is not None and tid == p["tid"]:
                status = self.guard_fault(event, code, address)
                if status is not None:
                    return status
                status = self.phase_exception(event, code, address)
                if status is not None:
                    return status
            return super().on_exception(event)

        def zero_new_stack_pages(self, p):
            """Stack pages the candidate committed hold its residue; the original would later find them freshly
            committed, i.e. zero-filled, so zero them (the stack guard page position is not restored)."""
            lo, hi = p["stack"]

            def pages(regions):
                return {base + o for base, size, _ in regions if lo <= base < hi for o in range(0, size, PAGE)}

            before = pages(p["full0"])
            for page in sorted(pages(writable_regions(self.k, self.process)) - before):
                if not self.write(page, bytes(PAGE)):
                    self.corrupt("a stack page committed by the candidate could not be cleared")
                    return

        def code_at(self, address):
            """Up to 15 instruction bytes at `address`, shortened where the next page is unreadable."""
            for n in (15, PAGE - (address & (PAGE - 1))):
                data = self.read(address, min(n, 15))
                if data:
                    return data
            return b""

        def phase_exception(self, event, code, address):
            """Record an exception of the sampled thread. None lets the game's own handler run (always in A; in B
            only for the exception A raised at the same point); otherwise the candidate's sample ends as a fault."""
            p = self.phase
            record = event.u.Exception.ExceptionRecord
            first = bool(event.u.Exception.dwFirstChance)
            row = (code, None, None, None)
            if code == 0xC0000005 and record.NumberParameters >= 2:
                access = {0: "read", 1: "write", 8: "execute"}.get(record.ExceptionInformation[0], "?")
                size = None if access == "execute" else access_size(self.code_at(address), address)
                row = (code, access, record.ExceptionInformation[1] & 0xFFFFFFFF, size)
            if p["stage"] == "A":
                p["excA"].append(row)
                p["cov"].discard(address)  # a faulting instruction did not complete (the gate's coverage rule)
                return None
            p["excB"].append(row)
            if first and len(p["excB"]) <= len(p["excA"]) and p["excA"][len(p["excB"]) - 1][0] == code:
                return None  # the exception the original raised: its handler runs; details compare afterwards
            p["memB"] = self.changed_pages(p["snap"])
            return self.finish(p["handle"], "fault", {"fault": f"{code:#010x}", "at": f"{address:#010x}"})

        def sample(self):
            p = self.phase
            if p is not None:
                if time.monotonic() > p["deadline"]:
                    self.k.Wow64SuspendThread(p["handle"])
                    try:
                        if p["stage"] == "A":  # the original is still running: drop the sample, keep running it
                            self.finish(p["handle"], "aborted", reason=TIMEOUT_REASON_A)
                        else:  # the candidate did not return: continue from A's post state
                            p["memB"] = self.changed_pages(p["snap"])
                            self.finish(p["handle"], "fault", {"fault": TIMEOUT_REASON_B})
                    finally:
                        self.k.ResumeThread(p["handle"])
                return
            if self.armed_at is None and self.process:
                date = self.read(0x00AE2C90, 4)
                if date:
                    day, year = struct.unpack("<HH", date)
                    if day and year >= 2001:  # a loaded game: sampling pauses must not swallow menu input
                        self.arm_entries()
            super().sample()

        def report(self):
            if not hasattr(self, "exe_sha256"):
                self.exe_sha256 = hashlib.sha256(self.exe.read_bytes()).hexdigest()
            results = {}
            for fn, r in self.results.items():
                va = int(fn[3:], 16)
                ms = sorted(r["ms"]) or [0]
                total = self.insns[va]
                results[fn] = {**{k: v for k, v in r.items() if k not in ("ms", "cases")}, "returns": self.returns[va],
                               "native_insns": None if total is None else
                               [len(self.covered[va] | ({va} if r["match"] else set())), len(total)],
                               "denominator_sha256": None if total is None
                               else native_coverage.denominator_sha256(total),
                               "cases": [{k: v for k, v in c.items() if k != "covered"} for c in r.get("cases", ())],
                               "ms_median": ms[len(ms) // 2]}
            final = self.outcome is not None  # the per-case instruction lists are written once, at the end
            coverage = native_coverage.document(self.results, {fn: self.insns[va] for fn, va in
                                                               ((f"fn_{v:08x}", v) for v in self.cands)}) if final else None
            return {"schema": SCHEMA, "address_convention": env.ADDRESS_CONVENTION, "exe_sha256": self.exe_sha256,
                    "dll_guard": guard_dll, "coverage": coverage,
                    "manifest_output_sha256": manifest["output_sha256"], "pid": self.pid,
                    "outcome": self.outcome or {"kind": "running", "ms": self.elapsed_ms()},
                    "inputs": dict(inputs or {}), "unbound": binding_gap(inputs or {}), "armed_at_ms": self.armed_at,
                    "disabled": self.disabled, "corrupted": self.corrupted,
                    "restore_failures": self.restore_failures, "faults": self.faults,
                    "exceptions": self.first_chance, "external": self.external, "results": results,
                    "watch": {f"{a:#010x}": (self.read(a, n) or b"").hex() for a, n in self.watch}
                    if self.process else {}}

    return Runner()
