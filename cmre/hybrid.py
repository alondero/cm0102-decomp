"""Native hybrid executable: accepted C spliced into a copy of the primary (M4 tooling).

Tooling, not harness: it never decides a test result or writes a ledger. It
compiles accepted C tiers with the gate's own flags, links them into one image
placed directly after the original image, appends that image to a copied
executable as a new section, and writes a 5-byte JMP at each replaced function's
entry. Every `cm_fn_<va>` reference binds to the original VA, so a call always
enters through the original entry: a replaced function forwards to its C, an
unreplaced one runs the original instructions. Original bytes outside the patch
windows stay identical; the manifest lists each window's original and new bytes.

Native execution needs no emulator transport. Sources that use the VM-only
original-CALL, indirect-CALL, jump or x87 transports, or inline assembly, are
excluded with that reason. The original loader maps the copy at its preferred
base (no relocations, no dynamic base), which the absolute VAs in recovered C
require. The stack commit is raised to the reserve because the gate builds C
without stack probes (`-mno-stack-arg-probe`).
"""
from __future__ import annotations

import bisect
import hashlib
import json
import os
import re
import struct
import tempfile
import threading
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass, field
from functools import cache, partial
from pathlib import Path

import capstone
import pefile

from . import env, inventory, own_pe, own_pe_verify, standalone

SCHEMA = "cmre-hybrid/1"
SECTION_NAME = b".cmre"
SECTION_FLAGS = 0xE0000060  # code | initialised data | execute | read | write
PATCH_SIZE = 5
ENTRY_PREFIX = "_cmre_hybrid_"
DECORATED = re.compile(r"^[_@]?cm_fn_([0-9a-f]{8})(@\d+)?$")
# what an object may leave undefined besides the original's functions: on the recompiler's direct route
# (cpurec.DIRECT), another recompiled function's C, and the runtime object those sources share
DIRECT_BODY = re.compile(r"^_cm_cpu_([0-9a-f]{8})$")
RUNTIME_SYMBOL = re.compile(r"^_cm_rt_\w+$")
RUNTIME_OBJECT = "cpu-state-runtime"
# Native execution cannot use these: each needs the emulator's owned EIP dispatch.
VM_ONLY = {
    "original-call transport": re.compile(r"CM_ORIGINAL_CALL\s*\("),
    "indirect-call transport": re.compile(r"CM_ORIGINAL_INDIRECT_CALL\s*\("),
    "x87 transport": re.compile(r"cmre_x87_|cmre_x87\.h"),
    "jump transport": re.compile(r"cmre_jump_"),
    # ADR 0030: the bridge reaches the callee through the original VA with all registers; once the callee is
    # replaced by plain C it cannot read EBX/ESI/EDI or leave flags, and the anchor is not thread-safe
    "register-exact call bridge": re.compile(r"cmre_regcall\.h|\bcm_regcall(?:_st0)?\s*\("),
    "inline assembly": re.compile(r"__asm__|\basm\s*\("),
}
# Recompiled sources are gated at -O0 and -O2; the hybrid runs -O2, whose frames fit the recompiler's per-thread
# shadow stack (largest 272 bytes on the first-match gap, against 100 KB at -O0).
RECOMPILED_OPT = "-O2"
# the C computes under the game's own x87 control word, so GCC must not fold under an assumed rounding mode
RECOMPILED_FLAGS = ["-frounding-math"]
# a recompiled call site's landing pad, labelled with the original return address it stands for
LANDING = re.compile(r"v_([0-9a-f]{8})")
# a recompiled function's rig pin hook (cpurec.PIN_HOOK_PREFIX), named after the function and the pinned instruction
PIN_HOOK = re.compile(r"cm_rig_pin_([0-9a-f]{8})_([0-9a-f]{8})_([0-9a-f]{8})(?:_([124])_([0-9a-f]{8}))?")


def pin_hooks(symbols: dict[str, int], placed: set[int]) -> dict[str, dict[str, str]]:
    """Hook address -> {fn, va, esp_disp}: one per pinned instruction of each recompiled function the build placed
    (`placed`), with the ESP displacement baked into its slot address; the rig breaks on the hooks of its run's pins.
    A hook that holds its value (a file of our own) also gives that `value` and `size`."""
    return {f"{address:#010x}": {"fn": f"fn_{m.group(1)}", "va": f"0x{m.group(2)}", "esp_disp": f"0x{m.group(3)}",
                                 **({"value": f"0x{m.group(5)}", "size": int(m.group(4))} if m.group(4) else {})}
            for name, address in sorted(symbols.items(), key=lambda kv: kv[1])
            if (m := PIN_HOOK.fullmatch(name)) and int(m.group(1), 16) in placed}


def pin_value_problems(hooks: dict | None, read) -> list[str]:
    """Pin hooks of a file of our own whose code does not write what the manifest says. `read`: VA, size -> the built
    file's bytes."""
    from . import cpurec
    out = []
    for at, hook in (hooks or {}).items():
        if "value" not in hook or "size" not in hook:
            out.append(f"{hook['va']}: the pin hook holds no value, so the game without the rig reads a leftover")
            continue
        stub = cpurec.pin_stub(int(hook["value"], 16), hook["size"])
        if read(int(at, 16), len(stub)) != stub:
            out.append(f"{hook['va']}: the pin hook's code does not write {hook['value']} ({hook['size']} bytes)")
    return out


# the catalogue a file of our own is built with and holds in full: every stale read a player's game meets
OWN_IMAGE_PINS = Path(__file__).resolve().parent / "rig_scenarios" / "pins-season.json"


def pin_catalogue_problems(hooks: dict | None) -> list[str]:
    """Places where the pin hooks of a file of our own and `OWN_IMAGE_PINS` differ, in either direction."""
    from . import rig
    want = {(p.va, p.esp_disp & 0xFFFFFFFF, p.value & ((1 << 8 * p.size) - 1), p.size)
            for p in rig.load_pins(OWN_IMAGE_PINS)}
    built = {(int(h["va"], 16), int(h["esp_disp"], 16), int(h["value"], 16), h["size"])
             for h in (hooks or {}).values() if "value" in h}
    return [f"{va:#010x}: {what} (slot {disp:#x}, value {value:#x}, {size} bytes)"
            for rows, what in ((want - built, "the player's pin catalogue names a place no hook holds"),
                               (built - want, "a pin hook the player's pin catalogue does not name"))
            for va, disp, value, size in sorted(rows)]


def unbuilt_pins(manifest: dict, pins) -> list[int]:
    """The catalogue pins, as (va, esp_disp, value, size), that no hook of the build holds."""
    built = {(int(h["va"], 16), int(h["esp_disp"], 16), int(h["value"], 16), h["size"])
             for h in manifest.get("pin_hooks", {}).values() if "value" in h}
    return [va for va, disp, value, size in pins
            if (va, disp & 0xFFFFFFFF, value & ((1 << 8 * size) - 1), size) not in built]
PROTECTED = ("CM0102/Game", "CM0102/Original-3.9.60", "CM0102/InstallMedia", "CM0102/Inspection")


def pin_owner(manifest: dict | None):
    """The function a pin belongs to, judged alike by the build and the rig: the inventory body holding the pin,
    else a gap entry the build added (manifest `gap_entries.added`) whose bytes hold it. A pin in no function's body
    belongs to none, however near an entry: replacing a function neither overwrites nor bypasses it."""
    import bisect

    from . import inventory
    inv = inventory.load()
    if not inv.bodies:
        raise HybridError("no body exports: a pin's function cannot be told; regenerate the body exports")
    added = sorted((int(va, 16), size) for va, size in
                   (((manifest or {}).get("gap_entries") or {}).get("added") or {}).items())
    starts = [va for va, _ in added]

    def owner(va: int) -> int | None:
        if (found := inv.body_owner(va)) is not None:
            return found
        i = bisect.bisect_right(starts, va) - 1
        return added[i][0] if i >= 0 and va < added[i][0] + added[i][1] else None
    return owner


def native_functions(manifest: dict) -> set[int]:
    """Functions a build runs as native C (accepted or candidate): patched or linked, and not recompiled. Native C
    runs none of the original's instructions and has no pin hook, so a pin in one never fires."""
    rows = list(manifest.get("replaced", [])) + list(manifest.get("linked", []))
    return {int(r["va"], 16) for r in rows} - {int(va, 16) for va in manifest.get("recompiled", [])}


def native_pinned(manifest: dict, vas) -> list[int]:
    """The functions holding any of these pins that the build placed as native C."""
    owner, native = pin_owner(manifest), native_functions(manifest)
    return sorted({found for va in vas if (found := owner(va)) in native})


class HybridError(Exception):
    pass


@dataclass(frozen=True)
class Candidate:
    va: int
    source: Path
    source_sha256: str
    body_bytes: int


@dataclass
class Selection:
    candidates: list[Candidate] = field(default_factory=list)
    excluded: dict[int, str] = field(default_factory=dict)
    unaccepted: set[int] = field(default_factory=set)  # candidate sources given for a trial build, not accepted C
    recompiled: set[int] = field(default_factory=set)  # CPU-state recompiled sources (ADR 0036), a subset of unaccepted


X87_SITE_MARKER = re.compile(r"cmre_x87_")  # owned original-instruction sites; the bridge header needs none


def vm_only_reason(text: str, *, x87_bridge: bool = False, cpu_state: bool = False) -> str | None:
    """The first VM-only transport `text` uses. With `x87_bridge`, ADR 0010's `cmre_x87.h` thunks are allowed: the
    thunk is plain compiled x86 that loads the operands and calls the original helper's VA, which is what the
    emulator gate executes too (owned-site markers, `cmre_x87_<va>`, stay VM-only). With `cpu_state`, the
    recompiler's own thunks are allowed: its entry, transfer and landing code is inline assembly that runs the
    same natively and in the gate."""
    for reason, pattern in VM_ONLY.items():
        if x87_bridge and reason == "x87 transport":
            pattern = X87_SITE_MARKER
        if cpu_state and reason == "inline assembly":
            continue
        if pattern.search(text):
            return reason
    return None


CPU_STATE_FORM = re.compile(r"\A/\* cmre-form: cpu-state ")


def gap_summary(gap: dict, replaced: list[dict]) -> dict:
    """The manifest's gap_entries: the added entries (VA -> bytes), and how many of them and how many bytes have a
    patched entry. A linked or unplaced added entry is not counted: original code entering it runs the original."""
    placed = [r for r in replaced if r["va"] in gap["added"]]
    return {"source": gap["source"], "sha256": gap["sha256"], "added": gap["added"], "placed": len(placed),
            "bytes": sum(r["body_bytes"] for r in placed), "refused": gap["refused"]}


def recompiled_sources(directory: Path, entries: dict[int, int] | None = None,
                       dispatch: set[int] | None = None, direct: set[int] | None = None) -> dict[int, Path]:
    """The CPU-state sources `cmre cpurec generate` wrote to `directory`, as recorded in its generate.json: every
    fn_XXXXXXXX.c there must be listed with the SHA-256 the generator wrote, by the generator now in this checkout
    (`cpurec.generator_digest`). An edited, unlisted or stale source is refused: regenerate it. So is one generated
    with other gap entries than `entries` (they move the region ends the recompiler lifts within), and, given the
    build's `dispatch` (entry_conflicts), one whose recorded dispatch is not that set with the linked gap entries:
    its computed calls would enter a linked function's original bytes. `direct`: the functions this build lets
    recompiled C call directly; sources written for another set, or for the other route, are refused."""
    from . import cpurec
    directory = Path(directory)
    record = directory / "generate.json"
    if not record.is_file():
        raise HybridError(f"{record} is missing: write the sources with `cmre cpurec generate`")
    data = json.loads(record.read_text(encoding="utf-8"))
    if not isinstance(data, dict) or data.get("generator") != cpurec.generator_digest():
        raise HybridError(f"{record} was written by another recompiler ({data.get('generator') if isinstance(data, dict) else 'none'}); "
                          "regenerate the sources")
    if data.get("entries", {}) != {f"{va:#010x}": size for va, size in sorted((entries or {}).items())}:
        raise HybridError(f"{record} was generated with other gap entries than this build's; regenerate the sources")
    if data.get("direct") != (cpurec.direct_record(direct) if direct else None):
        raise HybridError(f"{record} was generated for another set of direct calls than this build's; regenerate the "
                          "sources")
    if dispatch is not None:
        expected = set(dispatch) | set(cpurec.dispatch_set(entries))
        if {int(v, 16) for v in data.get("dispatch", [])} != expected:
            raise HybridError(f"{record} was generated with another dispatch than this build's {len(expected)} linked "
                              "functions; regenerate the sources (`cmre cpurec generate` gives the build's)")
    listed = {r["fn"]: r["sha256"] for r in data["rows"] if r.get("outcome") == "generated"}
    out = {}
    for path in sorted(directory.glob("fn_*.c")):
        digest = listed.get(path.stem)
        if digest is None:
            raise HybridError(f"{path.name} is not in {record.name}: only generated sources are recompiled C")
        if hashlib.sha256(path.read_bytes()).hexdigest() != digest:
            raise HybridError(f"{path.name} changed since `cmre cpurec generate` wrote it")
        out[int(path.stem[3:], 16)] = path
    if missing := sorted(set(listed) - {f"fn_{va:08x}" for va in out}):
        raise HybridError(f"{missing[0]} is listed in {record.name} but missing")
    return out


def recompiled_reason(source: Path) -> str | None:
    """Why a CPU-state source cannot run in a hybrid, or None. The form mark must open the file: inline assembly is
    allowed only in sources the recompiler wrote, and every other VM-only transport stays refused. The headers it
    reads are checked where it is compiled (compile_one), from gcc's own list."""
    text = Path(source).read_bytes().decode("utf-8", errors="replace")
    if not CPU_STATE_FORM.match(text):
        return "not a cpu-state source (no cmre-form: cpu-state mark on its first line)"
    reason = vm_only_reason(text, cpu_state=True)
    return f"uses {reason}, which a hybrid cannot run" if reason else None


def candidate_include_reason(source: Path) -> str | None:
    """A trial source is unreviewed, and the VM-only scan reads only its own text. gcc lists every file the
    translation reads (`-M`, after preprocessing, so comments and macros in directives are seen); each must be the
    source itself, a project header in recovery/include, or a toolchain header."""
    flags = [f for f in gate_c_flags("-O0") if f != "-c"]
    result = env.run_tool([env.tool("gcc"), *flags, "-M", "-MT", "x", str(source)])
    if result.returncode:
        return f"preprocessing failed: {result.stderr.strip()[:300]}"
    return dependency_reason(result.stdout, source)


def dependency_reason(rule: str, source: Path) -> str | None:
    """The first file in gcc's dependency rule (`-M`, `-MD`) that a trial source may not read, or None."""
    text = rule.replace("\\\n", " ").replace("\\ ", "\0")
    deps = [Path(item.replace("\0", " ")).resolve() for item in text.split()[1:]]
    allowed = [(env.ROOT / "recovery" / "include").resolve(), Path(env.TOOLCHAIN).resolve().parent]
    for dep in deps:
        if dep == Path(source).resolve() or any(dep.is_relative_to(root) for root in allowed):
            continue
        return f"reads {dep}, which is not a project or toolchain header"
    return None


def open_defects() -> dict[int, str]:
    """Functions with an open confirmed defect in a farm run, mapped to the run's name. An unreadable run state
    stops the build: a defect list that cannot be read cannot clear any function."""
    out: dict[int, str] = {}
    for state in sorted((env.ANALYSIS / "cmre/farm").glob("*/state.json")):
        try:
            defects = json.loads(state.read_text(encoding="utf-8")).get("defects", {})
        except (OSError, ValueError) as exc:
            raise SystemExit(f"cannot read the open defects of farm run {state.parent.name}: {exc}") from exc
        for fn in defects:
            out.setdefault(int(fn[3:], 16), state.parent.name)
    return out


def recompiled_reasons(sources: dict[int, Path], jobs: int = 1) -> dict[int, str | None | Exception]:
    """`recompiled_reason` of each existing source, `jobs` at a time; a missing source is left out. A check that raised gives its exception as the value: the caller raises it when it
    comes to that source, so a problem with an earlier one is still the one reported."""
    def checked(source: Path):
        try:
            return recompiled_reason(source)
        except Exception as exc:                          # raised by select(), in its turn
            return exc
    present = {va: Path(source) for va, source in sorted(sources.items()) if Path(source).is_file()}
    with ThreadPoolExecutor(max_workers=max(1, jobs)) as pool:
        return dict(zip(present, pool.map(checked, present.values())))


PUBLISHED_C = "recovery/c/STATUS.tsv"


def accepted_records(published: bool = False):
    """(va, C tier or None, extent bytes) of each function with a record, by address: from the local ledger, or with
    `published` from the tracked list of accepted sources (a clone without the ledger)."""
    if not published:
        for path in sorted(env.LEDGER_DIR.glob("fn_*.json")):
            record = json.loads(path.read_text(encoding="utf-8"))
            tier = record.get("c")
            yield int(record["va"], 16), tier, int(record["extent"]["bytes"]) if tier or "extent" in record else 0
        return
    listing = env.C_DIR / "STATUS.tsv"
    if not listing.is_file():
        raise HybridError(f"{PUBLISHED_C} is missing")
    functions = inventory.load().functions
    for line in sorted(listing.read_text(encoding="utf-8").splitlines()[1:]):
        name, status, digest = line.split("\t")
        va = int(name[3:], 16)
        if status == "accepted" and va in functions:
            yield va, {"source": str(env.C_DIR / f"{name}.c"), "source_sha256": digest}, functions[va].body_bytes


def select(only: set[int] | None = None, exclude: set[int] | None = None,
           candidates: dict[int, Path] | None = None, recompiled: dict[int, Path] | None = None,
           jobs: int = 1, published: bool = False) -> Selection:
    """Accepted C tiers whose current source matches the ledger, needs no VM transport and has no open defect.

    `candidates` maps a function to a source to try in place of its accepted C (or for a function with none): a
    fix tried at game scale before acceptance. Such a function is listed in `unaccepted`. `recompiled` maps a
    function to a CPU-state source (`cmre cpurec`): generated from the user's executable and kept local (ADR 0036),
    it replaces the function whether or not it has a ledger record, and is listed in `unaccepted` and
    `recompiled`."""
    out = Selection()
    candidates = dict(candidates or {})
    recompiled = dict(recompiled or {})
    if both := sorted(set(candidates) & set(recompiled)):
        raise HybridError(f"fn_{both[0]:08x} is both a candidate and a recompiled source")
    if exclude and (both := sorted(set(recompiled) & exclude)):
        raise HybridError(f"recompiled fn_{both[0]:08x} is also excluded")
    if recompiled:
        functions = inventory.load().functions
        reasons = recompiled_reasons(recompiled, jobs)
        for va, source in sorted(recompiled.items()):         # the first problem by address, as when checked in turn
            if va not in functions:
                raise HybridError(f"recompiled fn_{va:08x} is not an inventory function")
            if va not in reasons:
                raise HybridError(f"recompiled source for fn_{va:08x} is missing: {source}")
            reason = reasons[va]
            if isinstance(reason, Exception):
                raise reason
            if reason:
                raise HybridError(f"recompiled fn_{va:08x}: {reason}")
            data = Path(source).read_bytes()
            out.candidates.append(Candidate(va, Path(source), hashlib.sha256(data).hexdigest(),
                                            int(functions[va].body_bytes)))
            out.unaccepted.add(va)
            out.recompiled.add(va)
    for va, source in candidates.items():
        if not Path(source).is_file():
            raise HybridError(f"candidate source for fn_{va:08x} is missing: {source}")
        if not (env.LEDGER_DIR / f"fn_{va:08x}.json").is_file():
            raise HybridError(f"candidate fn_{va:08x} has no ledger record")
        reason = candidate_include_reason(Path(source))
        if reason:
            raise HybridError(f"candidate fn_{va:08x}: {reason}")
    defects = open_defects()
    for va, tier, extent in accepted_records(published):
        if va in recompiled:
            continue
        if not tier and va not in candidates:
            continue
        if only is not None and va not in only and va not in candidates:
            continue
        if exclude and va in exclude:
            if va in candidates:
                raise HybridError(f"candidate fn_{va:08x} is also excluded")
            out.excluded[va] = "excluded by request"
            continue
        if va in candidates:
            source = Path(candidates[va])
            data = source.read_bytes()
            reason = vm_only_reason(data.decode("utf-8", errors="replace"))
            if reason:
                raise HybridError(f"candidate fn_{va:08x} uses {reason}, which a hybrid cannot run")
            out.candidates.append(Candidate(va, source, hashlib.sha256(data).hexdigest(),
                                            extent))
            out.unaccepted.add(va)
            continue
        if va in defects:
            out.excluded[va] = f"open defect in farm run {defects[va]}"
            continue
        source = env.ROOT / tier["source"]
        if not source.is_file():
            out.excluded[va] = "accepted source missing"
            continue
        data = source.read_bytes()
        digest = hashlib.sha256(data).hexdigest()
        if digest != tier["source_sha256"]:
            out.excluded[va] = "source differs from the accepted hash"
            continue
        reason = vm_only_reason(data.decode("utf-8", errors="replace"))
        if reason:
            out.excluded[va] = reason
            continue
        out.candidates.append(Candidate(va, source, digest, extent))
    if only is not None:
        for va in sorted(only - {c.va for c in out.candidates} - set(out.excluded)):
            out.excluded[va] = "no accepted C tier"
    for va in sorted((exclude or set()) - set(out.excluded)):          # also those with no accepted C at all
        out.excluded[va] = "excluded by request"
    return out


def not_native(exclude: set[int] | None = None, candidates: dict[int, Path] | None = None,
               published: bool = False) -> set[int]:
    """Inventory functions a build would not replace with accepted C or a candidate, nor leave original on request:
    what the CPU-state recompiler covers in a default build."""
    selection = select(None, exclude, candidates, published=published)
    return set(inventory.load().functions) - {c.va for c in selection.candidates} - set(exclude or ())


def external_branch_targets(text_bytes: bytes, text_va: int, entries: list[int], text_end: int) -> dict[int, set[int]]:
    """Direct branch/call targets, keyed by target, holding the entries of the functions that branch there.

    Each function is decoded linearly from its entry to the next entry. Data
    embedded in code can decode as spurious branches; that only adds conflicts,
    so it errs towards leaving an entry unpatched."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.skipdata = True
    out: dict[int, set[int]] = {}
    for i, entry in enumerate(entries):
        end = entries[i + 1] if i + 1 < len(entries) else text_end
        if not (text_va <= entry < text_end):
            continue
        blob = text_bytes[entry - text_va:min(end, text_end) - text_va]
        for _, _, mnemonic, op_str in md.disasm_lite(blob, entry):
            if (mnemonic.startswith("j") or mnemonic == "call" or mnemonic.startswith("loop")) and op_str.startswith("0x"):
                try:
                    target = int(op_str, 16)
                except ValueError:
                    continue
                out.setdefault(target, set()).add(entry)
    return out


def patch_conflicts(candidates: list[Candidate], entries: list[int], targets: dict[int, set[int]]) -> dict[int, str]:
    """Entries whose 5-byte window another function enters or overlaps."""
    out = {}
    for c in candidates:
        i = bisect.bisect_right(entries, c.va)
        following = entries[i] if i < len(entries) else None
        if following is not None and following < c.va + PATCH_SIZE:
            out[c.va] = f"next inventory entry {following:#010x} inside the patch window"
            continue
        for offset in range(1, PATCH_SIZE):
            sources = targets.get(c.va + offset, set()) - {c.va}
            if sources:
                out[c.va] = f"{min(sources):#010x} branches to {c.va + offset:#010x} inside the patch window"
                break
    return out


def gate_c_flags(opt: str) -> list[str]:
    """The C flags of cmre.build.build, so the hybrid compiles the gated translation."""
    return ["-m32", "-c", "-Wall", "-Wextra", "-Werror", opt, "-mno-sse3", "-mno-stack-arg-probe",
            "-fno-asynchronous-unwind-tables", "-ffreestanding", "-fno-builtin",
            f"-I{env.ROOT / 'recovery/include'}"]


def _symbols(obj: Path) -> list[tuple[str, str]]:
    result = env.run_tool([env.tool("nm"), str(obj)])
    if result.returncode:
        raise HybridError(f"nm failed for {obj.name}: {result.stderr.strip()[:300]}")
    return [(line.split()[-2], line.split()[-1]) for line in result.stdout.splitlines() if len(line.split()) >= 2]


OBJECT_CACHE_SCHEMA = "cmre-hybrid-object/2"


def _files_digest(root: str, toolchain: str) -> str:
    """Every file a compile may read, by name and content: the project's headers, and the whole toolchain around
    its bin folder. gcc is a driver (cc1, as and the specs do the work), and a source may include any header under
    that root (candidate_include_reason)."""
    h = hashlib.sha256()
    for base in (Path(root) / "recovery" / "include", Path(toolchain).resolve().parent):
        for path in sorted(p for p in base.rglob("*") if p.is_file()):
            h.update(path.relative_to(base).as_posix().encode() + b"\0" + hashlib.sha256(path.read_bytes()).digest())
        h.update(b"\1")
    return h.hexdigest()


@cache
def _files_digest_once(root: str, toolchain: str) -> str:
    """`_files_digest`, read once in a process: the toolchain is some 700 MB."""
    return _files_digest(root, toolchain)


@cache
def _pipeline_digest() -> str:
    """The steps that turn a source into its object and its boundary names, as written in this module: a change to
    them is a change to what a stored entry means."""
    import inspect
    steps = (compile_one, dependency_reason, _boundary, gate_c_flags, _symbols, keyed_source, env.tool,
             env.tool_env, env.run_tool)
    return hashlib.sha256("\n".join([*map(inspect.getsource, steps), ENTRY_PREFIX, DECORATED.pattern,
                                     DIRECT_BODY.pattern, RUNTIME_SYMBOL.pattern,
                                     _FORM_MARK_LINE.pattern.decode(), *RECOMPILED_FLAGS]).encode()).hexdigest()


# variables that point gcc at programs or headers outside the toolchain's own tree, which the key does not read
CACHE_REDIRECTS = ("GCC_EXEC_PREFIX", "COMPILER_PATH", "CPATH", "C_INCLUDE_PATH", "CPLUS_INCLUDE_PATH")


@cache
def _programs(toolchain: str) -> tuple[str, ...]:
    """Where this gcc finds its compiler proper and its assembler (a bare name means: looked up on PATH)."""
    return tuple(env.run_tool([env.tool("gcc"), f"-print-prog-name={name}"]).stdout.strip() for name in ("cc1", "as"))


def cache_refusal() -> str | None:
    """Why the object cache is not used here, or None. The key reads every file under the toolchain's root; a
    compile that may use a program or header from elsewhere is not described by it, so it is neither looked up
    nor stored."""
    if redirects := [name for name in CACHE_REDIRECTS if os.environ.get(name)]:
        return f"{', '.join(redirects)} set"
    root = Path(env.TOOLCHAIN).resolve().parent
    for program in _programs(str(env.TOOLCHAIN)):
        found = Path(program).resolve() if program else None
        if found is None or not found.is_file() or root not in found.parents:
            return f"gcc runs {program or 'an unknown program'}, outside {root}"
    return None


def read_relocations(objects: list[Path], run=map) -> dict[Path, list]:
    """`absolute_relocations` of each object, read ahead (`run` maps a function over a list, as a pool does). An
    object whose read fails is left out: `address_uses` reads it again when the build first needs it, and reports
    the failure there."""
    def read(obj: Path):
        try:
            return absolute_relocations(obj)
        except HybridError:
            return None
    return {obj: found for obj, found in zip(objects, run(read, objects)) if found is not None}


def _build_environment() -> dict[str, str | None]:
    """The environment variables gcc reads (validation.BUILD_ENVIRONMENT), which every tool inherits (env.tool_env),
    and PATH's first place, where gcc finds what its own folders lack."""
    from .validation import BUILD_ENVIRONMENT
    return {name: os.environ.get(name) for name in BUILD_ENVIRONMENT} | {"toolchain": str(env.TOOLCHAIN)}


# a CPU-state source's form mark when it is the whole first line: one comment, closed where the line ends, of
# characters that mean nothing to the compiler (no comment opener, trigraph or line splice, which -Wall refuses)
_FORM_MARK_LINE = re.compile(rb"\A/\* cmre-form: cpu-state [A-Za-z0-9 .,:;()]*\*/\r?\n")


def keyed_source(data: bytes) -> bytes:
    """`data` as the object cache keys it. The recompiler stamps the form mark with a hash of the tool's files
    (cpurec.generator_digest's translit release), so every source changes with any tool edit. Where the mark is
    the whole first line it is a comment and nothing else: it cannot change the object, and is keyed without its
    text. A first line holding anything after the comment, or not closing it, is keyed as written."""
    return _FORM_MARK_LINE.sub(b"/* cmre-form: cpu-state */\n", data, count=1)


def object_key(c: Candidate, data: bytes, opt: str, extra: list[str]) -> str:
    """What decides compile_one's object: the function, its source bytes (`keyed_source`), the flags (the include
    directory by its content, not its path), the steps themselves (`_pipeline_digest`), the environment gcc reads,
    and every file a compile may read (`_files_digest`: project headers and the whole toolchain). gcc names the
    source in the object by its base name only, fn_<va>.c, which the function's VA fixes."""
    include = f"-I{env.ROOT / 'recovery/include'}"
    flags = ["-I<include>" if f == include else f for f in gate_c_flags(opt)] + list(extra)
    parts = [OBJECT_CACHE_SCHEMA, f"{c.va:08x}", c.source.name, hashlib.sha256(keyed_source(data)).hexdigest(), flags,
             _pipeline_digest(), _build_environment(), env.toolchain_identity(),
             _files_digest_once(str(env.ROOT), str(env.TOOLCHAIN))]
    return hashlib.sha256(json.dumps(parts, sort_keys=True).encode()).hexdigest()


def _record_check(key: str, object_sha256: str, undefined: list[str]) -> str:
    """Binds a stored record's boundary names to its key and object: the names decide what the build links."""
    return hashlib.sha256(json.dumps([OBJECT_CACHE_SCHEMA, key, object_sha256, undefined]).encode()).hexdigest()


def _cached_object(cache: Path, key: str, final: Path) -> set[str] | None:
    """Copy the object stored under `key` to `final` and return its boundary names; None when there is none, or
    the stored object or names are not the ones its record was written with (it is then compiled again and stored
    afresh)."""
    stored, record = cache / key[:2] / f"{key}.o", cache / key[:2] / f"{key}.json"
    try:
        meta = json.loads(record.read_text(encoding="utf-8"))
        blob = stored.read_bytes()
    except (OSError, ValueError):
        return None
    names = meta.get("undefined") if isinstance(meta, dict) else None
    if not isinstance(names, list) or not all(isinstance(n, str) and _boundary(n) for n in names):
        return None
    digest = hashlib.sha256(blob).hexdigest()
    if meta.get("sha256") != digest or meta.get("check") != _record_check(key, digest, names):
        return None
    final.write_bytes(blob)
    return set(names)


def _store_object(cache: Path, key: str, final: Path, undefined: set[str]) -> None:
    """Record first-to-last through temporary names, so a reader never sees half an entry. The folder written is
    checked like any output (a planted link into a protected tree is refused)."""
    folder = cache / key[:2]
    check_output(folder)
    folder.mkdir(parents=True, exist_ok=True)
    blob = final.read_bytes()
    digest, names = hashlib.sha256(blob).hexdigest(), sorted(undefined)
    meta = json.dumps({"schema": OBJECT_CACHE_SCHEMA, "sha256": digest, "undefined": names,
                       "check": _record_check(key, digest, names)})
    for name, data in ((f"{key}.o", blob), (f"{key}.json", meta.encode())):
        partial = folder / f"{name}.{os.getpid()}.{threading.get_ident()}.tmp"
        partial.write_bytes(data)
        os.replace(partial, folder / name)


def _boundary(name: str) -> bool:
    """Whether an object may leave this name undefined: the build's link binds it."""
    return bool(DECORATED.match(name) or DIRECT_BODY.match(name) or RUNTIME_SYMBOL.match(name))


def original_names(names: set[str]) -> set[str]:
    """The names bound to an original function's address (or a linked function's entry)."""
    return {n for n in names if DECORATED.match(n)}


def compile_one(c: Candidate, workdir: Path, opt: str, cache: Path | None = None,
                own_tables: bool = False) -> tuple[Path | None, set[str], str | None]:
    """(object with a renamed private entry, undefined original-boundary names, refusal reason). With `cache`, an
    object compiled before from the same inputs (`object_key`) is copied from there in place of compiling; a
    refusal is never stored. A recompiled source that reads a file `dependency_reason` refuses raises HybridError
    and is not stored either, so an object in the cache has passed that check. `own_tables`: a source that names tables in .text asks for them by symbol
    (cmre.standalone), which the link must define; they are not boundary names."""
    obj = workdir / f"fn_{c.va:08x}.o"
    data = c.source.read_bytes()
    cpu_state = CPU_STATE_FORM.match(data.decode("utf-8", errors="replace"))
    extra = list(RECOMPILED_FLAGS) if cpu_state else []
    moved = own_tables and f"#ifdef {standalone.TABLE_DEFINE}".encode() in data
    if moved:
        extra.append(f"-D{standalone.TABLE_DEFINE}")
    key = object_key(c, data, opt, extra) if cache and not cache_refusal() else None
    if key:
        names = _cached_object(Path(cache), key, workdir / f"fn_{c.va:08x}.hybrid.o")
        if names is not None:
            return workdir / f"fn_{c.va:08x}.hybrid.o", names, None
    rule = obj.with_suffix(".d")
    listed = ["-MD", "-MF", str(rule), "-MT", "x"] if cpu_state else []
    result = env.run_tool([env.tool("gcc"), *gate_c_flags(opt), *extra, *listed, str(c.source), "-o", str(obj)])
    if result.returncode:
        return None, set(), f"compile failed: {result.stderr.strip()[:300]}"
    if cpu_state and (reason := dependency_reason(rule.read_text(encoding="utf-8", errors="replace"), c.source)):
        raise HybridError(f"recompiled fn_{c.va:08x}: {reason}")
    entry, undefined = None, set()
    for kind, name in _symbols(obj):
        match = DECORATED.match(name)
        if kind == "U":
            if moved and standalone.SYMBOL.match(name):
                continue
            if not _boundary(name):
                return None, set(), f"undefined non-boundary symbol {name}"
            undefined.add(name)
        elif match and int(match.group(1), 16) == c.va and kind.upper() == "T":
            entry = name
    if entry is None:
        return None, set(), f"no definition of cm_fn_{c.va:08x}"
    private = f"{ENTRY_PREFIX}{c.va:08x}"
    final = workdir / f"fn_{c.va:08x}.hybrid.o"
    # Rename first, then localise every other definition so file-local helpers cannot collide. (A common symbol,
    # such as the recompiler's shadow-stack table, stays global: the link makes one copy. So does a recompiled
    # function's C, which the direct route's sources call.)
    for command in ([env.tool("objcopy"), f"--redefine-sym={entry}={private}", str(obj), str(final)],
                    [env.tool("objcopy"), f"--keep-global-symbol={private}",
                     f"--keep-global-symbol=_cm_cpu_{c.va:08x}", str(final)]):
        result = env.run_tool(command)
        if result.returncode:
            return None, set(), f"objcopy failed: {result.stderr.strip()[:300]}"
    if key:
        _store_object(Path(cache), key, final, undefined)
    return final, undefined, None


_RELOCATION = re.compile(r"^[0-9a-f]+\s+(\S+)\s+(\S+)$")


def _text_image() -> tuple[bytes, int]:
    """The target's .text bytes (to its virtual size) and their VA."""
    pe = pefile.PE(data=env.target_bytes(), fast_load=True)
    text = next(s for s in pe.sections if s.Name.rstrip(b"\0") == b".text")
    return text.get_data()[:text.Misc_VirtualSize], pe.OPTIONAL_HEADER.ImageBase + text.VirtualAddress


def entry_conflicts() -> dict[int, str]:
    """`patch_conflicts` over every function of the loaded inventory (gap entries included once extended): the
    functions build() links instead of patching for that reason, among those it compiles. The CLI computes it before
    generating, so the generator dispatches computed calls to them (cpurec.generate_dir `dispatch`); a function
    that is then not compiled, or not linked, is reached the same either way."""
    text_bytes, text_va = _text_image()
    entries = sorted(inventory.load().functions)
    targets = external_branch_targets(text_bytes, text_va, entries, text_va + len(text_bytes))
    return patch_conflicts([Candidate(va, Path(), "", 0) for va in entries], entries, targets)


def unpatched_gap_entries(gap_entries: dict | None) -> dict[int, str]:
    """Gap entries whose entry jump cannot be written (inventory.entry_jump_blocker), with why: each is linked,
    never patched. Compiled callers call its C by symbol, and the generator dispatches computed calls to it from the
    same rule (cpurec.dispatch_set)."""
    entries = (gap_entries or {}).get("entries") or {}
    if not entries:
        return {}
    inv = inventory.load()
    return {va: f"{why}: linked, never patched; computed calls from recompiled code reach it through the dispatch"
            for va, size in sorted(entries.items()) if (why := inv.entry_jump_blocker(va, size))}


def absolute_relocations(obj: Path) -> list[tuple[str | None, str, int]]:
    """(holding section, symbol, position) of each relocation of `obj` that is not a call or jump displacement and
    names a function (its decorated name or a private entry) or a .text section, in the object's order: all that
    `address_uses` reads, whichever function it is asked about."""
    result = env.run_tool([env.tool("objdump"), "-r", str(obj)])
    if result.returncode:
        raise HybridError(f"objdump failed for {obj.name}: {result.stderr.strip()[:300]}")
    out, within = [], None
    for line in result.stdout.splitlines():
        if heading := re.match(r"RELOCATION RECORDS FOR \[(.+)\]:", line.strip()):
            within = heading.group(1)
            continue
        match = _RELOCATION.match(line.strip())
        if not match or match.group(1) == "DISP32":
            continue
        symbol = match.group(2)
        if symbol.startswith(ENTRY_PREFIX) or symbol.startswith(".text") or DECORATED.match(symbol):
            out.append((within, symbol, int(line.split()[0], 16)))
    return out


def address_uses(objects: list[Path], va: int, relocations: dict | None = None) -> list[str]:
    """Objects that use fn_<va>'s symbol as a value (an absolute relocation: a pointer stored, passed or compared)
    rather than as a call or jump target (DISP32). Such a value must stay the original VA. The function's own
    object refers to its own code through a section symbol plus an offset (the addend, held in place): there an
    absolute relocation against a .text section counts when it is held in another section (a data word pointing into
    the code), or, held in .text itself, when it points at the entry (`_own_entry_targets`) or that cannot be read.
    `relocations` (object -> `absolute_relocations`) is filled as objects are read, so a caller asking about many
    functions reads each object once."""
    out = []
    own = f"{ENTRY_PREFIX}{va:08x}"
    table = relocations if relocations is not None else {}
    for obj in objects:
        if obj not in table:
            table[obj] = absolute_relocations(obj)
        itself = obj.name == f"fn_{va:08x}.hybrid.o"
        section_relocations = []
        for within, name, position in table[obj]:
            symbol = DECORATED.match(name)
            if name == own or (symbol and int(symbol.group(1), 16) == va):
                out.append(obj.name)
                break
            if itself and name.startswith(".text"):
                if within != ".text":
                    # a word in data (a pointer, a jump table) pointing into the code: read only .text's own words
                    out.append(obj.name)
                    break
                section_relocations.append((name, position))
        else:
            if section_relocations and _own_entry_targets(obj, own, section_relocations):
                out.append(obj.name)
    return out


class Boundaries:
    """The boundary names of the compiled functions (VA -> the cm_fn names its object leaves undefined), indexed by
    the address named, so that build() answers per linked function what it otherwise scans every object's names for."""

    def __init__(self, names: dict[int, set[str]]):
        self.targets = {va: {int(DECORATED.match(n).group(1), 16) for n in original_names(own)}
                        for va, own in names.items()}
        self.namers: dict[int, set[int]] = {}
        for va, targets in self.targets.items():
            for t in targets:
                self.namers.setdefault(t, set()).add(va)

    def drop(self, va: int) -> None:
        """`va` is no longer compiled: its names count for nothing."""
        for t in self.targets.pop(va, ()):
            self.namers[t].discard(va)

    def window(self, va: int, entries=frozenset()) -> list[int]:
        """`window_entries` over every compiled function's names."""
        return [t for t in range(va + 1, va + PATCH_SIZE) if self.namers.get(t) and t not in entries]

    def users(self, va: int) -> set[int]:
        """The compiled functions whose object may hold fn_<va>'s address: itself, and those naming it."""
        return ({va} if va in self.targets else set()) | self.namers.get(va, set())


def _own_entry_targets(obj: Path, own: str, relocations: list[tuple[str, int]]) -> bool:
    """Whether any of these dir32 relocations held in .text (section symbol, position of the relocated word) may
    point at the entry: a relocation against .text counts unless its addend is exactly the offset of another
    symbol defined there (a stub or helper of the object's own); the entry, or the entry plus a constant, counts. A
    relocation against another .text section cannot point at the entry, which is in the first section, `.text`.
    True when the entry's place or a word cannot be read: the caller then counts the use."""
    table = env.run_tool([env.tool("objdump"), "-t", str(obj)])
    sections = env.run_tool([env.tool("objdump"), "-h", str(obj)])
    dump = env.run_tool([env.tool("objdump"), "-s", "-j", ".text", str(obj)])
    if table.returncode or sections.returncode or dump.returncode:
        raise HybridError(f"objdump failed for {obj.name}")
    entry = next((int(f.split()[-2], 16) for f in table.stdout.splitlines()
                  if f.split() and f.split()[-1] == own and "(sec  1)" in f), None)
    others = {int(f.split()[-2], 16) for f in table.stdout.splitlines()
              if "(sec  1)" in f and f.split()[-1] not in (own, ".text")} - {entry}
    first = next((line.split()[1] for line in sections.stdout.splitlines()
                  if line.split()[:1] == ["0"] and len(line.split()) > 1), None)
    if entry is None or first != ".text":
        return True
    offsets = [offset for name, offset in relocations if name == ".text"]
    data = bytearray()
    for line in dump.stdout.splitlines():
        parts = line.strip().split()
        if len(parts) >= 2 and re.fullmatch(r"[0-9a-f]{4,8}", parts[0]) and int(parts[0], 16) == len(data):
            for word in parts[1:5]:
                if not re.fullmatch(r"[0-9a-f]{2,8}", word):
                    break
                data += bytes.fromhex(word)
    for offset in offsets:
        if offset + 4 > len(data) or int.from_bytes(data[offset:offset + 4], "little") not in others:
            return True
    return False


def window_entries(names: set[str], va: int, entries=frozenset()) -> list[int]:
    """Boundary targets va+1..va+4: compiled code that transfers into fn_<va>'s entry window runs those original
    bytes whatever the link binds. A target that is another function's entry (one of `entries`) runs that function,
    compiled or original, not fn_<va>'s bytes (fn_00952ec5 inside three-byte fn_00952ec2's window)."""
    return sorted({t for m in map(DECORATED.match, original_names(names))
                   if va < (t := int(m.group(1), 16)) < va + PATCH_SIZE and t not in entries})


def window_entrants(names: dict[int, set[str]], va: int, entries=frozenset()) -> dict[int, list[int]]:
    """The compiled functions (by VA, with their boundary names) whose code transfers into fn_<va>'s entry window,
    each with the targets it enters."""
    return {other: inside for other, own in sorted(names.items()) if (inside := window_entries(own, va, entries))}


def image_end(pe: pefile.PE) -> int:
    o = pe.OPTIONAL_HEADER
    align = o.SectionAlignment
    return o.ImageBase + (o.SizeOfImage + align - 1) // align * align


_MAP_TEXT = re.compile(r"^ \.text\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+\S*fn_([0-9a-f]{8})\.hybrid\.o\s*$")


_MAP_PIECE = re.compile(r"^\s+0x([0-9a-f]+)\s+0x([0-9a-f]+)\s+\S*fn_([0-9a-f]{8})\.hybrid\.o\s*$")


def text_pieces(map_text: str) -> dict[int, list[tuple[int, int]]]:
    """Per-object `.text$name` input sections (ADR 0010 bridge thunks): original VA -> [(start, end)]. The linker
    places them after every object's `.text`, so with several bridge sources they sit apart from their owner's
    range; a manifest lists them next to `compiled_text` instead of widening it."""
    out: dict[int, list[tuple[int, int]]] = {}
    lines = map_text.splitlines()
    for i, line in enumerate(lines[:-1]):
        if line.startswith(" .text$") and (match := _MAP_PIECE.match(lines[i + 1])) and int(match.group(2), 16):
            start = int(match.group(1), 16)
            out.setdefault(int(match.group(3), 16), []).append((start, start + int(match.group(2), 16)))
    return out


def text_ranges(map_text: str) -> dict[int, tuple[int, int]]:
    """Per-object .text placement from an ld map: original VA -> [start, end) of its compiled code."""
    out = {}
    lines = map_text.splitlines()
    for i, line in enumerate(lines):
        match = _MAP_TEXT.match(line)
        if match and int(match.group(2), 16):
            start = int(match.group(1), 16)
            out[int(match.group(3), 16)] = (start, start + int(match.group(2), 16))
    # `.text$name` input sections (the ADR 0010 bridge thunks) follow their object's .text: extend its range when
    # the thunk is contiguous, so compiled_text covers the code the candidate really owns.
    for i, line in enumerate(lines[:-1]):
        if not line.startswith(" .text$"):
            continue
        match = _MAP_PIECE.match(lines[i + 1])
        if match and int(match.group(2), 16):
            va = int(match.group(3), 16)
            start, size = int(match.group(1), 16), int(match.group(2), 16)
            if va in out and out[va][1] == start:
                out[va] = (out[va][0], start + size)
    return out


def compile_runtime(names: set[str], defined: set[int], unpatched: dict[int, bool], workdir: Path,
                    layout: tuple[tuple[int, int], tuple[int, int]] | None = None, *,
                    direct: set[int], entered: set[int]) -> tuple[Path, set[str], list[int]]:
    """The object the direct route's sources share (cpurec.runtime_source): (object, its undefined boundary names,
    the functions it bridges). `names`: what the build's objects leave undefined; `defined`: the functions whose C
    is among them; `unpatched`: every entry without an entry jump, and whether its C is linked; `layout`: the
    original's .text and image ranges; `direct`: the functions called directly (computed calls enter the others at
    their original addresses too); `entered`: those others by the build's own list, which has to agree."""
    from . import cpurec
    if odd := (set(defined) - set(direct)) ^ (set(entered) & set(defined)):
        raise HybridError(f"fn_{min(odd):08x} and {len(odd) - 1} more: the functions entered at their original address "
                          "are not those the direct calls leave out")
    if layout is None:
        pe = pefile.PE(data=env.target_bytes(), fast_load=True)
        data, text_va = _text_image()
        layout = (text_va, text_va + len(data)), (pe.OPTIONAL_HEADER.ImageBase, image_end(pe))
    called = {int(m.group(1), 16) for m in map(DIRECT_BODY.match, names) if m}
    bridged = sorted(called - defined)
    source, obj = workdir / f"{RUNTIME_OBJECT}.c", workdir / f"{RUNTIME_OBJECT}.o"
    source.write_text(cpurec.runtime_source(*layout, unpatched, bridged, set(defined) & set(entered)), encoding="utf-8", newline="\n")
    result = env.run_tool([env.tool("gcc"), *gate_c_flags(RECOMPILED_OPT), *RECOMPILED_FLAGS, str(source), "-o", str(obj)])
    if result.returncode:
        raise HybridError(f"the recompiler's runtime does not compile: {result.stderr.strip()[:2000]}")
    return obj, {name for kind, name in _symbols(obj) if kind == "U" and DECORATED.match(name)}, bridged


def link(objects: list[Path], undefined: set[str], base_va: int, workdir: Path,
         linked: set[int] = frozenset()) -> tuple[bytes, dict[str, int], list[tuple[int, int]]]:
    """Link objects so the first section starts at base_va; return (bytes from base_va, symbols, section ranges).

    A call to a function in `linked` binds to its compiled entry; every other one to the original VA (for a
    replaced function, its patched entry). The ld map is left in workdir as hybrid-image.map."""
    def target(name: str) -> str:
        va = int(DECORATED.match(name).group(1), 16)
        return f"{ENTRY_PREFIX}{va:08x}" if va in linked else f"{va:#x}"
    script = workdir / "boundaries.ld"
    script.write_text("".join(f'"{name}" = {target(name)};\n' for name in sorted(original_names(undefined))),
                      encoding="utf-8", newline="\n")
    response = workdir / "objects.rsp"
    response.write_text("\n".join(o.as_posix() for o in objects) + "\n", encoding="utf-8", newline="\n")
    out = workdir / "hybrid-image.exe"
    first = f"{ENTRY_PREFIX}{objects[0].name[3:11]}"
    command = [env.tool("ld"), "-mi386pe", "--image-base", hex(base_va - 0x1000), "--section-alignment", "0x1000",
               "--file-alignment", "0x200", "--disable-reloc-section", "--entry", first,
               "-Map", str(workdir / "hybrid-image.map"), "-o", str(out), f"@{response.as_posix()}", str(script)]
    result = env.run_tool(command)
    if result.returncode:
        raise HybridError(f"link failed: {result.stderr.strip()[:2000]}")
    pe = pefile.PE(str(out), fast_load=True)
    image_base = pe.OPTIONAL_HEADER.ImageBase
    ranges, chunks = [], {}
    for s in pe.sections:
        start = image_base + s.VirtualAddress
        size = max(s.Misc_VirtualSize, s.SizeOfRawData)
        if size == 0:
            continue
        data = s.get_data()[:size]
        chunks[start] = data + bytes(size - len(data))
        ranges.append((start, start + size))
    if not ranges or min(r[0] for r in ranges) != base_va:
        raise HybridError(f"linked image does not start at {base_va:#x}")
    end = max(r[1] for r in ranges)
    blob = bytearray(end - base_va)
    for start, data in chunks.items():
        blob[start - base_va:start - base_va + len(data)] = data
    symbols = {}
    for line in env.run_tool([env.tool("nm"), str(out)]).stdout.splitlines():
        parts = line.split()
        if len(parts) == 3:
            symbols[parts[2]] = int(parts[0], 16)
    return bytes(blob), symbols, sorted(ranges)


def jmp_rel32(source_va: int, target_va: int) -> bytes:
    return b"\xe9" + struct.pack("<i", target_va - (source_va + PATCH_SIZE))


def splice(original: bytes, blob: bytes, patches: dict[int, int]) -> bytes:
    """Append blob as a new RWX section after the original image and write entry JMPs.

    patches maps an original entry VA to its compiled target VA."""
    pe = pefile.PE(data=original, fast_load=True)
    o = pe.OPTIONAL_HEADER
    if o.DllCharacteristics & 0x40 or o.DATA_DIRECTORY[5].Size:
        raise HybridError("the original image is relocatable; recovered C needs its preferred base")
    base = image_end(pe)
    data = bytearray(original)
    file_align, sect_align = o.FileAlignment, o.SectionAlignment
    count = pe.FILE_HEADER.NumberOfSections
    header_at = pe.sections[-1].get_file_offset() + 40
    first_raw = min(s.PointerToRawData for s in pe.sections if s.PointerToRawData)
    if header_at + 40 > min(o.SizeOfHeaders, first_raw):
        raise HybridError("no room for another section header")
    raw_at = (len(data) + file_align - 1) // file_align * file_align
    raw_size = (len(blob) + file_align - 1) // file_align * file_align
    header = struct.pack("<8sIIIIIIHHI", SECTION_NAME, len(blob), base - o.ImageBase, raw_size, raw_at,
                         0, 0, 0, 0, SECTION_FLAGS)
    data[header_at:header_at + 40] = header
    struct.pack_into("<H", data, pe.FILE_HEADER.get_file_offset() + 2, count + 1)
    opt_at = o.get_file_offset()
    new_size = (base - o.ImageBase) + (len(blob) + sect_align - 1) // sect_align * sect_align
    struct.pack_into("<I", data, opt_at + 56, new_size)  # SizeOfImage
    struct.pack_into("<I", data, opt_at + 76, o.SizeOfStackReserve)  # SizeOfStackCommit
    data.extend(bytes(raw_at - len(data)))
    data.extend(blob + bytes(raw_size - len(blob)))
    for va, target in patches.items():
        offset = pe.get_offset_from_rva(va - o.ImageBase)
        data[offset:offset + PATCH_SIZE] = jmp_rel32(va, target)
    return bytes(data)


def direct_problems(rows: list[dict], read) -> list[str]:
    """Rows whose `direct_va` is not the C that the function's own entry hands to the shared thunk (cpurec's
    `movd %eax, %xmm0; movl $body, %eax`, after one `nop` where the function is not called directly). `read`: VA, size
    -> the built file's bytes."""
    from . import cpurec
    out = []
    for row in rows:
        if "direct_va" not in row:
            continue
        low, high = (int(x, 16) for x in row["compiled_text"])
        named, thunk = int(row["direct_va"], 16), read(int(row["compiled_va"], 16), 10).removeprefix(b"\x90")
        if thunk[:9] != struct.pack("<IBI", cpurec.THUNK_HEAD, cpurec.THUNK_BODY, named) or not low <= named < high:
            out.append(f"{row['va']}: direct_va is not the C its entry names")
    return out


def verify(original: bytes, hybrid: bytes, manifest: dict) -> list[str]:
    """Problems found re-reading a spliced image against its original and manifest."""
    if "own_image" in manifest:      # a file of our own making (cmre.own_pe): nothing of it is a splice
        rows = manifest["replaced"] + manifest.get("linked", [])
        problems = own_pe_verify.verify(original, hybrid, manifest)
        if not problems:            # a file that fails there may not be readable by address
            built = pefile.PE(data=hybrid, fast_load=True)
            def read(va, size):
                return built.get_data(va - own_pe.IMAGE_BASE, size)
            problems = direct_problems(rows, read) + pin_value_problems(manifest.get("pin_hooks"), read)
            if hashlib.sha256(original).hexdigest() == env.TARGET_SHA256:    # the catalogue's addresses are its
                problems += pin_catalogue_problems(manifest.get("pin_hooks"))
        return problems + _without_row(manifest, {int(r["va"], 16) for r in rows})
    problems = []
    if manifest.get("target_sha256") != hashlib.sha256(original).hexdigest():
        problems.append("manifest target_sha256 is not the pinned original")
    pe = pefile.PE(data=original, fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    restored = bytearray(hybrid[:len(original)])
    # Bounds come from the file's own last section: manifest ranges only narrow them.
    last = pefile.PE(data=hybrid, fast_load=True).sections[-1]
    section_va = base + last.VirtualAddress
    section_end = section_va + last.Misc_VirtualSize
    # Each replaced function owns its compiled range: two rows sharing code means one entry was
    # retargeted into another function. (A wholesale rewritten manifest needs a rebuild to
    # detect: builds are deterministic, so compare a fresh build's output_sha256.)
    spans = sorted((int(r["compiled_text"][0], 16), int(r["compiled_text"][1], 16), r["va"])
                   for r in manifest["replaced"] + manifest.get("linked", []) if "compiled_text" in r)
    for (_, end_a, va_a), (start_b, _, va_b) in zip(spans, spans[1:]):
        if start_b < end_a:
            problems.append(f"{va_a} and {va_b}: compiled ranges overlap")
    if "bytes" in manifest["section"] and manifest["section"]["bytes"] != last.Misc_VirtualSize:
        problems.append("manifest section size differs from the file's section")
    linked = [(int(a, 16), int(b, 16)) for a, b in manifest["section"].get("ranges", [])]
    for row in manifest["replaced"]:
        va = int(row["va"], 16)
        compiled = int(row["compiled_va"], 16)
        if linked and "compiled_text" in row:
            low, high = (int(x, 16) for x in row["compiled_text"])
            if not any(a <= low and high <= b for a, b in linked):
                problems.append(f"{row['va']}: compiled range is not inside a linked .text range")
        low, high = (int(x, 16) for x in row.get("compiled_text", ("0", "0")))
        if not (section_va <= low <= compiled < high <= section_end):
            problems.append(f"{row['va']}: compiled_va {row['compiled_va']} is outside its compiled range "
                            f"in {SECTION_NAME.decode()}")
        offset = pe.get_offset_from_rva(va - base)
        restored[offset:offset + PATCH_SIZE] = original[offset:offset + PATCH_SIZE]
        if original[offset:offset + PATCH_SIZE].hex() != row["original_bytes"]:
            problems.append(f"{row['va']}: manifest original bytes differ from the target")
        if hybrid[offset:offset + PATCH_SIZE].hex() != row["patch_bytes"]:
            problems.append(f"{row['va']}: patch bytes differ from the manifest")
        if jmp_rel32(va, int(row["compiled_va"], 16)).hex() != row["patch_bytes"]:
            problems.append(f"{row['va']}: patch does not jump to the compiled entry")
    replaced = {row["va"] for row in manifest["replaced"]}
    # bytes a replaced entry's JMP owns: the end of a short linked function's window can be the next one's patch
    patched = {va + k for va in (int(r["va"], 16) for r in manifest["replaced"]) for k in range(PATCH_SIZE)}
    for row in manifest.get("linked", []):
        # compiled callers call it at compiled_va; its entry window keeps the original bytes
        va, compiled = int(row["va"], 16), int(row["compiled_va"], 16)
        low, high = (int(x, 16) for x in row["compiled_text"])
        if linked and not any(a <= low and high <= b for a, b in linked):
            problems.append(f"{row['va']}: linked compiled range is not inside a linked .text range")
        if not (section_va <= low <= compiled < high <= section_end):
            problems.append(f"{row['va']}: linked compiled_va {row['compiled_va']} is outside its compiled range")
        if row["va"] in replaced:
            problems.append(f"{row['va']}: both replaced and linked")
        offset = pe.get_offset_from_rva(va - base)
        if original[offset:offset + PATCH_SIZE].hex() != row["original_bytes"]:
            problems.append(f"{row['va']}: manifest original bytes differ from the target")
        if "own_tables" not in manifest and any(
                hybrid[offset + k] != original[offset + k] for k in range(PATCH_SIZE) if va + k not in patched):
            problems.append(f"{row['va']}: linked entry window is not the original bytes")
    for s in pe.sections:
        start, end = s.PointerToRawData, s.PointerToRawData + s.SizeOfRawData
        if "own_tables" in manifest and s.Name.rstrip(b"\0") == b".text":
            # erased: what the entry jumps leave is int3, counted here without the code that erased it
            led = {int(r["va"], 16): int(r["compiled_va"], 16) for r in manifest["replaced"] + manifest.get("linked", [])}
            problems += standalone.erased_problems(hybrid[start:end], base + s.VirtualAddress, led)
            grown = pefile.PE(data=hybrid, fast_load=True)
            for start_va, end_va, copy in (map(partial(int, base=16), row) for row in manifest["own_tables"]["copies"]):
                if grown.get_data(copy - base, end_va - start_va) != pe.get_data(start_va - base, end_va - start_va):
                    problems.append(f"the copy at {copy:#010x} is not the original's table {start_va:#010x}-{end_va:#010x}")
            problems += _without_row(manifest, set(led))
            continue
        if restored[start:end] != original[start:end]:
            problems.append(f"{s.Name.rstrip(bytes(1)).decode()}: bytes changed outside patch windows")
    new = pefile.PE(data=hybrid, fast_load=True)
    problems += direct_problems(manifest["replaced"] + manifest.get("linked", []),
                                lambda va, size: new.get_data(va - base, size))
    section = new.sections[-1]
    if section.Name.rstrip(b"\0") != SECTION_NAME or base + section.VirtualAddress != int(manifest["section"]["va"], 16):
        problems.append("hybrid section missing or misplaced")
    elif hashlib.sha256(section.get_data()[:section.Misc_VirtualSize]).hexdigest() != manifest["section"]["sha256"]:
        problems.append("hybrid section bytes differ from the manifest")
    if new.OPTIONAL_HEADER.SizeOfStackCommit != new.OPTIONAL_HEADER.SizeOfStackReserve:
        problems.append("stack commit is below the reserve")
    else:
        # splice writes only the header fields, the new section header and data, and the
        # manifest's windows: a fresh splice must reproduce every byte of the file.
        blob = section.get_data()[:section.Misc_VirtualSize]
        patches = {int(r["va"], 16): int(r["compiled_va"], 16) for r in manifest["replaced"]}
        try:
            expected = splice(original, blob, patches)
            if "own_tables" in manifest:
                expected = standalone.strip(original, expected, patches, {
                    int(r["va"], 16): int(r["compiled_va"], 16) for r in manifest.get("linked", [])},
                    [int(v, 16) for v in manifest["own_tables"]["loose_numbers"]])
        except (HybridError, standalone.StandaloneError) as exc:
            problems.append(f"cannot re-splice: {exc}")
        else:
            if expected != hybrid:
                at = next((k for k in range(min(len(expected), len(hybrid))) if expected[k] != hybrid[k]),
                          min(len(expected), len(hybrid)))
                problems.append(f"file differs from a fresh splice at offset 0x{at:x}")
    if hashlib.sha256(hybrid).hexdigest() != manifest["output_sha256"]:
        problems.append("output hash differs from the manifest")
    return problems


def _without_row(manifest: dict, led: set[int]) -> list[str]:
    """The rows are the manifest's: that they are all the functions is checked against the inventory."""
    added = (manifest.get("gap_entries") or {}).get("added") or {}
    known = {*inventory.load().functions, *(int(va, 16) for va in added), *standalone.INNER}
    if left := standalone.left_original(known, led):
        return [f"{len(left)} functions have no row and so no entry in the erased .text (first fn_{left[0]:08x})"]
    return []


def variant(source: Path, output: Path, keep_original: set[int], reason: str = "kept original by variant") -> dict:
    """Copy a built hybrid with the original entry bytes restored for keep_original; no relink.

    The compiled code stays in the section, unreferenced; only the restored
    entries change, so a variant is a byte-exact subset of its source build."""
    check_tree(output)
    manifest = json.loads((source / "hybrid-manifest.json").read_text(encoding="utf-8"))
    if "own_tables" in manifest:
        raise HybridError(f"{source} was built with --own-tables: it holds no original code to go back to; "
                          "derive the variant from an ordinary build")
    original = env.target_bytes()
    data = bytearray((source / "cm0102.exe").read_bytes())
    if verify(original, bytes(data), manifest):
        raise HybridError(f"{source} fails verification; rebuild it before deriving variants")
    if bound := sorted(keep_original & {int(r["va"], 16) for r in manifest.get("linked", [])}):
        # its compiled callers call the compiled body by symbol: only a rebuild with --exclude changes that
        raise HybridError("linked functions cannot be restored by a variant; rebuild excluding "
                          + ", ".join(f"fn_{va:08x}" for va in bound))
    pe = pefile.PE(data=original, fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    if "direct" in manifest and (bound := sorted(keep_original - {int(va, 16) for va in manifest["direct"]["entered"]})):
        # the same: other functions call its C directly, whatever its entry holds
        raise HybridError("a build with direct calls restores no entry by a variant; rebuild excluding "
                          + ", ".join(f"fn_{va:08x}" for va in bound))
    kept, restored = [], {}
    for row in manifest["replaced"]:
        va = int(row["va"], 16)
        if va in keep_original:
            offset = pe.get_offset_from_rva(va - base)
            data[offset:offset + PATCH_SIZE] = original[offset:offset + PATCH_SIZE]
            restored[row["va"]] = reason
        else:
            kept.append(row)
    unknown = keep_original - {int(r["va"], 16) for r in manifest["replaced"]}
    if fallback := {va: why for va, why in manifest.get("native_fallback", {}).items() if va not in restored}:
        manifest = dict(manifest, native_fallback=fallback)
    else:
        manifest = {k: v for k, v in manifest.items() if k != "native_fallback"}
    derived = dict(manifest, replaced=kept, replaced_functions=len(kept),
                   **({"unaccepted": [va for va in manifest["unaccepted"] if va not in restored]}
                      if "unaccepted" in manifest else {}),
                   **({"recompiled": [va for va in manifest["recompiled"] if va not in restored]}
                      if "recompiled" in manifest else {}),
                   **({"pin_hooks": {at: hook for at, hook in manifest["pin_hooks"].items()
                                     if f"{int(hook['fn'][3:], 16):#010x}" not in restored}}
                      if "pin_hooks" in manifest else {}),
                   **({"gap_entries": gap_summary(manifest["gap_entries"], kept)}
                      if "gap_entries" in manifest else {}),
                   replaced_body_bytes=sum(r["body_bytes"] for r in kept),
                   excluded={**manifest["excluded"], **restored},
                   derived_from={"output_sha256": manifest["output_sha256"], "restored": len(restored),
                                 "not_replaced_in_source": sorted(f"{va:#010x}" for va in unknown)},
                   output_sha256=hashlib.sha256(data).hexdigest())
    problems = verify(original, bytes(data), derived)
    if problems:
        raise HybridError("variant failed verification: " + "; ".join(problems[:10]))
    output.mkdir(parents=True, exist_ok=True)
    check_tree(output)  # nothing was linked in while the build ran
    (output / "cm0102.exe").write_bytes(bytes(data))
    (output / "hybrid-manifest.json").write_text(json.dumps(derived, indent=1) + "\n", encoding="utf-8", newline="\n")
    return derived


def check_output(path: Path) -> None:
    resolved = path.resolve()
    for protected in PROTECTED:
        root = (env.ROOT / protected).resolve()
        if resolved == root or root in resolved.parents:
            raise HybridError(f"refusing to write into protected {protected}")


def check_tree(directory: Path) -> None:
    """check_output for a directory and every entry already in it (a planted link is followed on write)."""
    check_output(directory)
    if directory.is_dir():
        for entry in directory.iterdir():
            check_output(entry)


def only_code_message(left: list[int], not_recompiled: dict[int, str]) -> str:
    """Why an image without original code cannot be built when the functions `left` got no C."""
    for va in left:
        why = str(not_recompiled.get(va, ""))
        if why.startswith("timeout: "):
            return (f"translating fn_{va:08x} took longer than allowed on this computer ({why[9:]}), so no game was "
                    "built; run the command again while the computer is doing nothing else, or with fewer processes "
                    "(--jobs 4)")
    return (f"--own-tables erases .text, and {len(left)} functions would lose their only code: "
            + ", ".join(f"fn_{va:08x}" for va in left[:10]))


def build(output: Path, opt: str = "-O0", only: set[int] | None = None, exclude: set[int] | None = None,
          jobs: int = 8, workdir: Path | None = None, candidates: dict[int, Path] | None = None,
          recompiled: dict[int, Path] | None = None, not_recompiled: dict[int, str] | None = None,
          gap_entries: dict | None = None, native_fallback: dict[int, str] | None = None,
          object_cache: Path | None = None, published: bool = False, own_tables: bool = False, hints: str | None = None,
          direct: set[int] | None = None, entered: set[int] = frozenset(), own_image: bool = False) -> dict:
    """Build output/cm0102.exe and output/hybrid-manifest.json; return the manifest. `object_cache` is a folder
    that keeps each recompiled source's object by what decides it (`object_key`), so a later build compiles only
    the sources that changed; other sources are always compiled. `not_recompiled` lists the
    functions the recompiler was asked for but gave no source (refused, timeout), with its reason: they run
    original code and the manifest says why. `gap_entries` ({source, sha256, entries: VA -> bytes, refused: VA ->
    reason}) describes the entries the caller added to the inventory (inventory.Inventory.extend): their rows are
    marked outside_inventory and the manifest counts them. `own_tables` makes a build with no original byte in
    .text (cmre.standalone). `direct`: the functions the recompiled sources call directly (cpurec.DIRECT); the shared
    runtime is then linked, and a function of that set placed as accepted C or left original is bridged. `entered`:
    those it left out because something else must see their entry. `own_image` (with `own_tables`) writes the
    file anew instead of keeping the copy of the original (cmre.own_pe)."""
    if own_image and not own_tables:
        raise HybridError("an image of our own needs --own-tables")
    if own_image:
        try:
            own_pe.check_folders(output, *([workdir] if workdir else []))
        except own_pe.OwnImageError as exc:
            raise HybridError(str(exc)) from exc
    check_tree(output)
    if workdir:
        check_tree(Path(workdir))  # objects, scripts, map and linked image are written there
    if object_cache:
        check_tree(Path(object_cache))  # objects are stored there (each subfolder is checked as it is written)
    original = env.target_bytes()
    pe = pefile.PE(data=original, fast_load=True)
    text = next(s for s in pe.sections if s.Name.rstrip(b"\0") == b".text")
    image_base = pe.OPTIONAL_HEADER.ImageBase
    text_va = image_base + text.VirtualAddress
    text_bytes = text.get_data()[:text.Misc_VirtualSize]
    entries = sorted(inventory.load().functions)
    entry_set = set(entries)
    selection = select(only, exclude, candidates, recompiled, jobs, published)
    for va, why in (not_recompiled or {}).items():
        earlier = selection.excluded.get(va)
        selection.excluded[va] = f"{earlier}; recompiler: {why}" if earlier else f"recompiler: {why}"
    targets = external_branch_targets(text_bytes, text_va, entries, text_va + len(text_bytes))
    candidates = [c for c in selection.candidates if c.va not in selection.excluded]
    # A function whose entry window another function may branch into keeps its original bytes there. It is still
    # compiled and linked: compiled callers call its compiled body, and original code entering it runs the original.
    unpatched = {va: why for va, why in patch_conflicts(candidates, entries, targets).items()}
    for va, why in unpatched_gap_entries(gap_entries).items():
        unpatched.setdefault(va, why)
    scratch = Path(workdir) if workdir else Path(tempfile.mkdtemp(prefix="cmre-hybrid-"))
    scratch.mkdir(parents=True, exist_ok=True)
    check_tree(scratch)
    with ThreadPoolExecutor(max_workers=max(1, jobs)) as pool:
        # only a recompiled source is kept by its inputs: select() showed it reads project and toolchain headers only
        results = list(pool.map(lambda c: compile_one(c, scratch, RECOMPILED_OPT, object_cache, own_tables)
                                if c.va in selection.recompiled else compile_one(c, scratch, opt), candidates))
        compiled = {}
        for c, (obj, names, refusal) in zip(candidates, results):
            if refusal:
                selection.excluded[c.va] = refusal
                continue
            compiled[c.va] = (c, obj, names)
        boundaries = Boundaries({va: names for va, (_, _, names) in compiled.items()})
        # every object a linked function's address may be held in, read once each and `jobs` at a time
        asked = sorted(set().union(*(boundaries.users(va) for va in unpatched if va in compiled)))
        relocations = read_relocations([compiled[va][1] for va in asked], pool.map)
    for va in sorted(unpatched):
        if va not in compiled:
            # not compiled: it stays original, and so do its callers' calls
            selection.excluded[va] = f"{unpatched.pop(va)}; {selection.excluded[va]}"
            continue
        if inside := boundaries.window(va, entry_set):
            # linking would not change those transfers; keep the function wholly original and say why
            entrants = window_entrants({other.va: names for other, _, names in compiled.values()}, va, entry_set)
            selection.excluded[va] = (f"{unpatched.pop(va)}; compiled code enters its window at "
                                      f"{', '.join(f'{t:#010x}' for t in inside)} from "
                                      f"{', '.join(f'fn_{e:08x}' for e in entrants)}")
            del compiled[va]
            boundaries.drop(va)
            continue
        named = boundaries.users(va)
        users = [obj for other, obj, _ in compiled.values() if other.va in named]
        if taken := address_uses(users, va, relocations):
            # binding the symbol would change the pointer's value too: it stays the original VA, so does the function
            selection.excluded[va] = (f"{unpatched.pop(va)}; its address is taken in "
                                      f"{', '.join(name.split('.')[0] for name in taken)}")
            del compiled[va]
            boundaries.drop(va)
    kept = [c for c, _, _ in compiled.values()]
    objects = [obj for _, obj, _ in compiled.values()]
    undefined = set().union(*(names for _, _, names in compiled.values()))
    runtime, bridged = [], []
    if direct:
        state = {va for va in compiled if va in selection.recompiled}
        left = {va: va in state for va in entries if va not in compiled or va in unpatched}
        obj, names, bridged = compile_runtime(undefined, state, left, scratch, direct=direct, entered=entered)
        runtime, undefined = [obj], undefined | names
    if not objects:
        raise HybridError("no function can be replaced")
    base = image_end(pe)
    tables = None
    if own_tables:
        if left := standalone.left_original(entries, {c.va for c in kept}):
            raise HybridError(only_code_message(left, not_recompiled or {}))
        read = lambda va, size: text_bytes[va - text_va:va - text_va + size]  # noqa: E731
        try:
            sources = {c.va: c.source.read_text(encoding="utf-8") for c in kept}
            flows = standalone.flows([c.va for c in kept if c.va in selection.recompiled],
                                     gap_entries["entries"] if gap_entries else {}, jobs)
            bodies = inventory.load().bodies
            flows.update({c.va: standalone.written_flow(sources[c.va], bodies[c.va], text_va, text_va + len(text_bytes))
                          for c in kept if c.va not in flows})
            inner = standalone.inner_sources(standalone.inner_entries(lambda va, size: pe.get_data(va - image_base, size)),
                                             gap_entries["entries"] if gap_entries else {}, jobs)
            sources.update({va: source for va, (source, _) in inner.items()})
            flows.update({va: found for va, (_, found) in inner.items()})
            if hints is not None and standalone.hints_stamp() != hints:
                raise HybridError("the recovery hints changed after this build wrote its sources: their tables may differ")
            standalone.check_reads(flows, sources)
            returns = standalone.setjmp_returns(text_bytes, text_va, original, flows, sources)
            tables = standalone.plan(set().union(*map(standalone.named_tables, sources.values())),
                                     standalone.uncovered(text_va, text_va + len(text_bytes),
                                                          [s for f in flows.values() for s in f.spans]), flows)
            objects = objects + [standalone.table_object(tables, read, scratch)]
            (scratch / "inner").mkdir(exist_ok=True)
            for va, (source, _) in sorted(inner.items()):
                path = scratch / "inner" / f"fn_{va:08x}.c"
                path.write_text(source, encoding="utf-8", newline="\n")
                c = Candidate(va, path, hashlib.sha256(path.read_bytes()).hexdigest(), standalone.INNER[va][0])
                obj, names, refusal = compile_one(c, scratch, RECOMPILED_OPT, object_cache, own_tables)
                if refusal:
                    raise HybridError(f"inner entry {va:#010x}: {refusal}")
                kept.append(c)
                objects.append(obj)
                undefined |= names
                unpatched[va] = "inside another function: entered through a stored number only"
        except standalone.StandaloneError as exc:
            raise HybridError(str(exc)) from exc
    blob, symbols, ranges = link(objects + runtime, undefined, base, scratch, linked=set(unpatched))
    placed = text_ranges((scratch / "hybrid-image.map").read_text(encoding="utf-8", errors="replace"))
    patches, rows, linked_rows = {}, [], []
    for c in kept:
        target = symbols.get(f"{ENTRY_PREFIX}{c.va:08x}")
        problem = None
        if target is None or not (base <= target < base + len(blob)):
            problem = "compiled entry missing from the linked image"
        elif c.va not in placed or not (placed[c.va][0] <= target < placed[c.va][1]):
            problem = "compiled entry outside its object's mapped .text"
        if problem and (c.va in unpatched or direct):
            raise HybridError(f"fn_{c.va:08x}: {problem}, and its callers are linked to it")
        if problem:
            selection.excluded[c.va] = problem
            continue
        offset = pe.get_offset_from_rva(c.va - image_base)
        row = {"va": f"{c.va:#010x}", "body_bytes": c.body_bytes, "source": env.rel(c.source),
               "source_sha256": c.source_sha256, "compiled_va": f"{target:#010x}",
               "compiled_text": [f"{placed[c.va][0]:#010x}", f"{placed[c.va][1]:#010x}"],
               "original_bytes": original[offset:offset + PATCH_SIZE].hex()}
        if direct and c.va in selection.recompiled:
            row["direct_va"] = f"{symbols[f'_cm_cpu_{c.va:08x}']:#010x}"      # where recompiled callers enter it
        if gap_entries and c.va in gap_entries["entries"]:
            row["outside_inventory"] = True
        if c.va in unpatched:
            inside = {"inner": True} if own_tables and c.va in standalone.INNER else {}
            linked_rows.append({**row, **inside, "why": unpatched[c.va]})
            continue
        patches[c.va] = target
        rows.append({**row, "patch_bytes": jmp_rel32(c.va, target).hex()})
    hybrid = splice(original, blob, patches)
    if tables is not None:
        if lost := sorted({c.va for c in kept} - set(patches) - set(unpatched)):
            raise HybridError("--own-tables: compiled but not placed: " + ", ".join(f"fn_{va:08x}" for va in lost[:10]))
        without = {int(r["va"], 16): int(r["compiled_va"], 16) for r in linked_rows}
        try:
            loose = standalone.loose_numbers(flows, tables, {*patches, *without})
            copies = sorted({(run, symbols[f"cmtt_{name:08x}"] - (name - run.start)) for name, run in tables.names.items()},
                            key=lambda row: row[0].start)
            hybrid = standalone.strip(original, hybrid, patches, without, loose)
        except standalone.StandaloneError as exc:
            raise HybridError(str(exc)) from exc
    manifest = {
        "schema": SCHEMA,
        "address_convention": env.ADDRESS_CONVENTION,
        "target_sha256": hashlib.sha256(original).hexdigest(),
        "output_sha256": hashlib.sha256(hybrid).hexdigest(),
        "opt": opt,
        "c_flags": gate_c_flags(opt),
        "toolchain": env.toolchain_identity(),
        "section": {"name": SECTION_NAME.decode(), "va": f"{base:#010x}", "bytes": len(blob),
                    "sha256": hashlib.sha256(blob).hexdigest(),
                    "ranges": [[f"{a:#010x}", f"{b:#010x}"] for a, b in ranges]},
        "stack_commit": pe.OPTIONAL_HEADER.SizeOfStackReserve,
        "replaced_functions": len(rows),
        "replaced_body_bytes": sum(r["body_bytes"] for r in rows),
        # names the link bound to an original VA (a linked function's names are bound to its compiled body)
        "original_boundaries": sum(int(DECORATED.match(n).group(1), 16) not in unpatched
                                   for n in original_names(undefined)),
        "replaced": rows,
        "excluded": {f"{va:#010x}": reason for va, reason in sorted(selection.excluded.items())},
    }
    if tables is not None:
        manifest["own_tables"] = {"names": len(tables.names), "runs": len(tables.runs),
                                  "bytes": sum(r.end - r.start for r in tables.runs),
                                  "text_original_bytes": 0,
                                  # where a longjmp goes on, and in which function's C
                                  "setjmp_returns": {f"{back:#010x}": f"{va:#010x}" for back, va in sorted(returns.items())},
                                  # [start, end) in the original and where the finished file holds the copy
                                  "copies": [[f"{r.start:#010x}", f"{r.end:#010x}", f"{at:#010x}"] for r, at in copies],
                                  "loose_numbers": {f"{v:#010x}": f"{at:#010x}" for v, at in loose.items()}}
    placed_native = {int(r["va"], 16) for r in rows + linked_rows} - selection.recompiled
    if fallback := {va: why for va, why in (native_fallback or {}).items() if va in placed_native}:
        # asked for as recompiled C (`--recompile-accepted`) but placed as accepted C, with why; one that ended
        # original is not listed here (its exclusion says why)
        manifest["native_fallback"] = {f"{va:#010x}": why for va, why in sorted(fallback.items())}
    if direct:
        from . import cpurec
        names = {"entered": sorted(entered), "catchers": sorted(cpurec.catchers() & entered), "bridged": bridged,
                 "setjmp_callers": sorted(set(cpurec.setjmp_callers()) & direct)}
        manifest["direct"] = {"functions": len(direct),
                              **{key: [f"{va:#010x}" for va in vas] for key, vas in names.items()}}
    if linked_rows:
        manifest["linked_functions"] = len(linked_rows)
        manifest["linked_body_bytes"] = sum(r["body_bytes"] for r in linked_rows)
        manifest["linked"] = linked_rows
    if gap_entries is not None:
        manifest["gap_entries"] = gap_summary(
            {"source": gap_entries["source"], "sha256": gap_entries["sha256"],
             "added": {f"{va:#010x}": size for va, size in sorted(gap_entries["entries"].items())},
             "refused": {f"{va:#010x}": why for va, why in sorted(gap_entries["refused"].items())}}, rows)
    rows = rows + linked_rows  # both placed: a linked function runs compiled when compiled code calls it
    placed = {r["va"] for r in rows}
    dropped = {va: selection.excluded.get(va, "not placed") for va in sorted(selection.unaccepted - selection.recompiled)
               if f"{va:#010x}" not in placed}
    for va in selection.recompiled:
        if f"{va:#010x}" not in placed:
            # a recompiled batch is a measurement: each function left original is listed with its reason
            selection.excluded.setdefault(va, "not placed")
            manifest["excluded"][f"{va:#010x}"] = "recompiled source left out: " + selection.excluded[va]
    if dropped:
        # A requested candidate is a requirement: dropping it would leave the function original without notice.
        raise HybridError("candidate refused: " + "; ".join(f"fn_{va:08x}: {why}" for va, why in dropped.items()))
    if selection.unaccepted:
        # A trial build: these entries run sources that are not accepted. Evidence from it is about the candidates.
        manifest["unaccepted"] = [f"{va:#010x}" for va in sorted(selection.unaccepted)
                                  if any(r["va"] == f"{va:#010x}" for r in rows)]
    if selection.recompiled:
        # CPU-state recompiled C (ADR 0036): generated locally from the user's executable, never published
        manifest["recompiled"] = [f"{va:#010x}" for va in sorted(selection.recompiled)
                                  if any(r["va"] == f"{va:#010x}" for r in rows)]
        manifest["recompiled_opt"] = RECOMPILED_OPT
        manifest["recompiled_c_flags"] = gate_c_flags(RECOMPILED_OPT) + RECOMPILED_FLAGS
        # an original callee returns to a pad, after every function's own text: the rig names it by this map
        manifest["landings"] = {f"{address:#010x}": f"{int(m.group(1), 16):#010x}"
                                for name, address in sorted(symbols.items(), key=lambda kv: kv[1])
                                if (m := LANDING.fullmatch(name))}
        if hooks := pin_hooks(symbols, {int(va, 16) for va in manifest["recompiled"]}):
            manifest["pin_hooks"] = hooks
    if own_image:
        try:
            hybrid, manifest = own_pe.rebuild(original, hybrid, manifest, scratch / "parts")
        except own_pe.OwnImageError as exc:
            raise HybridError(str(exc)) from exc
    problems = verify(original, hybrid, manifest)
    if problems:
        raise HybridError("spliced image failed verification: " + "; ".join(problems[:10]))
    output.mkdir(parents=True, exist_ok=True)
    check_tree(output)  # nothing was linked in while the build ran
    own_pe.write(output / "cm0102.exe", hybrid)
    own_pe.write(output / "hybrid-manifest.json", (json.dumps(manifest, indent=1) + "\n").encode("utf-8"))
    return manifest
