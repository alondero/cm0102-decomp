"""Source-first image (proposed ADR 0027): the primary's .text regenerated from accepted sources.

Tooling, not harness: it never decides a test result or writes a ledger. It is the
inverse of the native hybrid (ADR 0022). Instead of patching accepted C into a
copied executable, it builds .text from sources: every accepted lift is
assembled and linked at its own original VA, and every natively buildable
accepted C tier is linked into a new section and entered through a 5-byte JMP
at its original entry, exactly as the hybrid does. The original data sections,
headers and import directory stay at their original VAs, so the absolute
addresses in recovered C and lifts (globals, vtables, IAT slots, code pointers
held in data) stay valid without relocations, which the primary does not have.

Every .text byte is attributed to one class:

- ``lift``: produced by an accepted lift reassembled in place, byte-identical
  to the original;
- ``reencoded``: produced by an accepted lift with every label at its
  original VA, differing only by an equivalent encoding of the same
  instruction (MSVC ``8B F1`` vs GAS ``89 CE`` for ``mov esi, ecx``);
- ``stub``: the entry JMP of a C-replaced function;
- ``shadowed``: lift bytes behind a stub (kept because data or code may still
  point inside the body; dropping them needs interior-reference evidence);
- ``padding``: 0xCC/0x90 filler after a placed lift, before the next entry;
- ``residue``: original bytes no accepted source reproduces in place. They are
  copied so the image runs (an M4 state) and are listed with a reason.

The image is a hybrid-format file (original sections plus ``.cmre``), so
``hybrid.verify`` proves that no byte outside the stub windows changed and
``cmre hybrid run --manifest`` can run it. Attribution is the M6 residue report:
M6 needs residue 0 and, later, lift and shadowed bytes replaced by C.
"""
from __future__ import annotations

import bisect
import hashlib
import json
import re
import shutil
import struct
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass, field
from pathlib import Path

import pefile

from . import env, generated, hybrid, inventory

SCHEMA = "cmre-source-image/1"
CLASSES = ("lift", "reencoded", "stub", "shadowed", "padding", "residue")
PADDING = frozenset((0xCC, 0x90))
# Who a byte belongs to (ADR 0027 decision 4); every byte has one class and one category.
CATEGORIES = ("game_logic", "library", "compiler_support", "unowned")
# A filler run in a gap that also holds code is padding only at an edge and only this long:
# shorter runs, and filler anywhere else, may be operand bytes (`83 c0 cc` is add eax, -0x34).
MIN_FILLER_RUN = 4
EH_STUB_BYTES = 10  # mov eax, FuncInfo; jmp frame handler
LIFT_FLAGS = ("-m32", "-c")
# COFF pads .text to its alignment, so an object's section size can exceed the lift. A wrapper
# includes the unchanged lift and ends it with this label; its value is the true extent.
END_LABEL = "__cmre_lift_end"
LINK_FLAGS = ("-mi386pe", "--image-base", hex(env.IMAGE_BASE), "--section-alignment", "0x1000",
              "--file-alignment", "0x200", "--disable-reloc-section")
BOUNDARY = re.compile(r"^_cm_fn_([0-9a-f]{8})$")


class SourceImageError(Exception):
    pass


def coff_section_sizes(data: bytes) -> dict[str, int]:
    """Raw size of each section of an i386 COFF object, by name."""
    if len(data) < 20 or struct.unpack_from("<H", data, 0)[0] != 0x14C:
        raise SourceImageError("not an i386 COFF object")
    count, optional = struct.unpack_from("<H", data, 2)[0], struct.unpack_from("<H", data, 16)[0]
    out = {}
    for k in range(count):
        at = 20 + optional + 40 * k
        name = data[at:at + 8].rstrip(b"\0").decode("ascii", errors="replace")
        out[name] = out.get(name, 0) + struct.unpack_from("<I", data, at + 16)[0]
    return out


def coff_symbol_table(data: bytes, table: int, count: int) -> list[tuple[str, int, int, int]]:
    """(name, value, section number, storage class) of every primary COFF symbol record."""
    strings = table + 18 * count
    out, k = [], 0
    while k < count:
        raw, value, section, _, storage, aux = struct.unpack_from("<8sIhHBB", data, table + 18 * k)
        if raw[:4] == b"\0\0\0\0":
            start = strings + struct.unpack_from("<I", raw, 4)[0]
            name = data[start:data.index(b"\0", start)].decode("ascii", errors="replace")
        else:
            name = raw.rstrip(b"\0").decode("ascii", errors="replace")
        out.append((name, value, section, storage))
        k += 1 + aux
    return out


def object_symbols(data: bytes) -> list[tuple[str, int, int, int]]:
    coff_section_sizes(data)
    return coff_symbol_table(data, *struct.unpack_from("<II", data, 8))


def coff_symbols(image: bytes) -> dict[str, int]:
    """Named symbols of a PE image's COFF symbol table, as VAs (section-relative values rebased)."""
    pe = pefile.PE(data=image, fast_load=True)
    if not pe.FILE_HEADER.PointerToSymbolTable:
        return {}
    base = pe.OPTIONAL_HEADER.ImageBase
    return {name: base + pe.sections[section - 1].VirtualAddress + value
            for name, value, section, _ in coff_symbol_table(image, pe.FILE_HEADER.PointerToSymbolTable,
                                                             pe.FILE_HEADER.NumberOfSymbols)
            if 0 < section <= len(pe.sections)}


@dataclass(frozen=True)
class LiftObject:
    path: Path | None
    size: int = 0
    refusal: str | None = None
    undefined: tuple[str, ...] = ()


def assemble_lift(source: Path, workdir: Path) -> LiftObject:
    """Assemble one lift unchanged; refuse bytes outside .text and references to anything but entries."""
    workdir.mkdir(parents=True, exist_ok=True)
    data = source.read_bytes()
    key = hashlib.sha256(data + json.dumps(LIFT_FLAGS).encode()).hexdigest()[:24]
    obj = workdir / f"{source.stem}-{key}.o"
    if not obj.is_file():
        wrapper = workdir / f"{source.stem}-{key}.S"
        wrapper.write_text(f'#include "{source.resolve().as_posix()}"\n{END_LABEL}:\n', encoding="utf-8", newline="\n")
        scratch = obj.with_suffix(".tmp.o")
        result = env.run_tool([env.tool("gcc"), *LIFT_FLAGS, str(wrapper), "-o", str(scratch)])
        if result.returncode:
            return LiftObject(None, refusal=f"assembler failed: {result.stderr.strip()[:200]}")
        scratch.replace(obj)
    raw = obj.read_bytes()
    sizes = coff_section_sizes(raw)
    other = sorted(name for name, size in sizes.items() if size and name != ".text")
    if other:
        return LiftObject(None, refusal=f"bytes outside .text: {', '.join(other)}")
    symbols = object_symbols(raw)
    end = [value for name, value, section, _ in symbols if name == END_LABEL and section > 0]
    if len(end) != 1:
        return LiftObject(None, refusal="end label missing")
    undefined = tuple(sorted(name for name, _, section, storage in symbols if section == 0 and storage == 2))
    stray = [name for name in undefined if not BOUNDARY.match(name)]
    if stray:
        return LiftObject(None, refusal=f"undefined non-boundary symbol {stray[0]}")
    return LiftObject(obj, end[0], undefined=undefined)


def link_script(va: int, obj: str, bindings: dict[str, int]) -> str:
    """An ld script placing one object's .text at va (inside its page), every boundary at its VA."""
    page = va & ~0xFFF
    # SUBALIGN(1): input alignment must not move an unaligned entry off its VA.
    lines = ["SECTIONS {", f"  .text {page:#x} : SUBALIGN(1) {{", f'    . = {va - page:#x}; "{obj}"(.text)', "  }",
             "  /DISCARD/ : { *(.data) *(.bss) *(.rdata) *(.drectve) *(.comment) }", "}"]
    lines += [f'"{name}" = {target:#x};' for name, target in sorted(bindings.items())]
    return "\n".join(lines) + "\n"


def link_lift(va: int, lift: LiftObject, workdir: Path) -> tuple[bytes, dict[str, int]]:
    """Link one lift alone at its VA. In the source-first layout every entry symbol sits at its own
    VA whoever provides it, so each lift links independently and the result is cacheable."""
    out = lift.path.with_suffix(f".{va:08x}.exe")
    if not out.is_file():
        workdir.mkdir(parents=True, exist_ok=True)
        script = lift.path.with_suffix(".ld")
        bindings = {name: int(BOUNDARY.match(name).group(1), 16) for name in lift.undefined}
        script.write_text(link_script(va, lift.path.as_posix(), bindings), encoding="utf-8", newline="\n")
        scratch = out.with_suffix(".tmp.exe")
        result = env.run_tool([env.tool("ld"), *LINK_FLAGS, "-T", str(script), "-e", f"_cm_fn_{va:08x}",
                               "-o", str(scratch)])
        if result.returncode:
            raise SourceImageError(f"{va:#010x}: in-place link failed: {result.stderr.strip()[:1000]}")
        scratch.replace(out)
    data = out.read_bytes()
    pe = pefile.PE(data=data, fast_load=True)
    page = va & ~0xFFF
    section = next((s for s in pe.sections if env.IMAGE_BASE + s.VirtualAddress == page), None)
    if section is None:
        raise SourceImageError(f"{va:#010x}: in-place link has no section at {page:#x}")
    blob = section.get_data()[va - page:va - page + lift.size]
    symbols = {name: address for name, address in coff_symbols(data).items() if name != END_LABEL}
    return blob + bytes(lift.size - len(blob)), symbols


def link_in_place(text_va: int, text_size: int, objects: dict[int, LiftObject], workdir: Path,
                  jobs: int = 1) -> tuple[bytes, dict[str, int]]:
    """Every lift at its own VA; return (.text bytes from text_va, merged symbols). Overlaps are refused."""
    with ThreadPoolExecutor(max_workers=max(1, jobs)) as pool:
        linked = dict(zip(sorted(objects), pool.map(lambda va: link_lift(va, objects[va], workdir), sorted(objects))))
    text = bytearray(text_size)
    symbols: dict[str, int] = {}
    previous_end = text_va
    for va in sorted(linked):
        blob, names = linked[va]
        if va < previous_end:
            raise SourceImageError(f"{va:#010x}: lift overlaps the previous lift ending at {previous_end:#010x}")
        if va + len(blob) > text_va + text_size:
            raise SourceImageError(f"{va:#010x}: lift runs past the end of .text")
        text[va - text_va:va - text_va + len(blob)] = blob
        previous_end = va + len(blob)
        symbols.update(names)
    return bytes(text), symbols


def label_drift(symbols: dict[str, int]) -> dict[int, int]:
    """Lift labels (v_<va>) that the link did not place at their original VA: va -> placed address."""
    out = {}
    for name, address in symbols.items():
        if name.startswith("v_") and len(name) == 10:
            try:
                va = int(name[2:], 16)
            except ValueError:
                continue
            if va != address:
                out[va] = address
    return out


@dataclass
class Attribution:
    text: bytes
    totals: dict[str, int]
    functions: dict[int, dict]
    problems: list[str] = field(default_factory=list)
    by_category: dict[str, dict[str, int]] = field(default_factory=dict)
    reencoded: list[tuple[int, int]] = field(default_factory=list)
    residue_by_cause: dict[str, int] = field(default_factory=dict)


def filler_edges(gap: bytes) -> tuple[int, int]:
    """(leading, trailing) bytes of a gap that count as padding.

    A gap starts at an instruction boundary (a lift's end or .text's start) and ends at an entry.
    All of an all-filler gap is padding; in a gap that also holds code, only a CC/90 run of
    MIN_FILLER_RUN or more at either edge is. Everything else is residue."""
    if all(b in PADDING for b in gap):
        return len(gap), 0
    lead = next(i for i, b in enumerate(gap) if b not in PADDING)
    trail = next(i for i, b in enumerate(reversed(gap)) if b not in PADDING)
    return (lead if lead >= MIN_FILLER_RUN else 0), (trail if trail >= MIN_FILLER_RUN else 0)


def attribute(text_va: int, original: bytes, built: bytes, placed: dict[int, int], entries: list[int],
              c_entries: set[int], reasons: dict[int, str] | None = None,
              labels: dict[int, list[int]] | None = None, categories: dict[int, str] | None = None,
              support: list[tuple[int, int]] = ()) -> Attribution:
    """Classify every .text byte and compose .text from the placed lifts, padding and named residue.

    placed maps a lift's entry to its assembled .text size; built holds the in-place link;
    labels maps it to the VAs of its v_ labels as linked. c_entries are entries that receive a
    stub, whether or not their lift is placed. A placed lift is used when it fits before the next
    entry and either reproduces the original bytes or differs only by equivalent re-encodings
    (reencoded_items); otherwise its whole region is residue and keeps the original bytes.
    categories maps entries to a CATEGORIES name (default game_logic); support lists (VA, bytes)
    ranges proven compiler-generated outside every entry, such as C++ EH handler stubs."""
    reasons = reasons or {}
    labels = labels or {}
    categories = categories or {}
    n = len(original)
    text = bytearray(original)
    code = bytearray(n)  # per byte: class index + 8 * category index
    functions: dict[int, dict] = {}
    problems: list[str] = []
    reencoded_all: list[tuple[int, int]] = []
    causes: Counter = Counter()

    def mark(a: int, b: int, cls: str, cat: str) -> None:
        if b > a:
            code[a:b] = bytes((CLASSES.index(cls) + 8 * CATEGORIES.index(cat),)) * (b - a)

    def gap(a: int, b: int, cat: str) -> int:
        lead, trail = filler_edges(original[a:b])
        mark(a, b, "residue", cat)
        mark(a, a + lead, "padding", cat)
        mark(b - trail, b, "padding", cat)
        return (b - a) - lead - trail

    inside = sorted(va for va in entries if text_va <= va < text_va + n)
    if inside and inside[0] > text_va:
        causes["before the first entry"] += gap(0, inside[0] - text_va, "unowned")
    for i, va in enumerate(inside):
        end = inside[i + 1] if i + 1 < len(inside) else text_va + n
        a, b = va - text_va, end - text_va
        size = placed.get(va)
        reason, differing = None, []
        if size is None:
            reason = reasons.get(va, "no lift placed in place")
        elif va + size > end:
            reason = f"lift extent {size} bytes overruns the next entry {end:#010x}"
        elif built[a:a + size] != original[a:a + size]:
            differing = reencoded_items(va, original[a:a + size], built[a:a + size], labels.get(va, ()))
            if differing is None:
                at = next(k for k in range(size) if built[a + k] != original[a + k])
                reason = f"reassembled bytes differ at {va + at:#010x}"
        cat = categories.get(va, "game_logic")
        stub = min(hybrid.PATCH_SIZE, b - a) if va in c_entries else 0
        if reason:
            row = {"layer": "residue", "reason": reason, "bytes": b - a}
            if stub:  # the C stub still overwrites the region's first bytes
                mark(a, a + stub, "stub", cat)
                row["stub"] = stub
            causes[_reason_family(reason)] += gap(a + stub, b, cat)  # edge padding is kept apart
            functions[va] = row
            continue
        text[a:a + size] = built[a:a + size]
        row = {"layer": "c" if va in c_entries else "lift", "bytes": b - a, "lift_bytes": size}
        reencoded = sum(k for _, k in differing)
        if reencoded:
            row["reencoded_bytes"] = reencoded
            reencoded_all.extend(differing)
        if stub:
            mark(a, a + size, "shadowed", cat)
            mark(a, a + stub, "stub", cat)
            tail = a + max(size, stub)
        else:
            mark(a, a + size, "lift", cat)
            for start, k in differing:
                mark(start - text_va, start - text_va + k, "reencoded", cat)
            tail = a + size
        residue = gap(tail, b, cat)
        if residue:
            row["tail_residue"] = residue
            causes["region tail"] += residue
        functions[va] = row
    support_index = 8 * CATEGORIES.index("compiler_support")
    for start, k in support:
        for j in range(max(0, start - text_va), min(n, start - text_va + k)):
            code[j] = code[j] % 8 + support_index
    by_category = {cat: {cls: code.count(c + 8 * k) for c, cls in enumerate(CLASSES)}
                   for k, cat in enumerate(CATEGORIES)}
    totals = {cls: sum(by_category[cat][cls] for cat in CATEGORIES) for cls in CLASSES}
    return Attribution(bytes(text), totals, functions, problems, by_category, reencoded_all,
                       {cause: count for cause, count in sorted(causes.items()) if count})


def unexplained_differences(text_va: int, original: bytes, image: bytes, reencoded: list[tuple[int, int]],
                            stubs: set[int]) -> list[int]:
    """VAs where the image's .text differs from the original outside every reencoded item and stub window."""
    allowed = bytearray(len(original))
    for start, k in reencoded:
        allowed[start - text_va:start - text_va + k] = b"\1" * k
    for va in stubs:
        allowed[va - text_va:va - text_va + hybrid.PATCH_SIZE] = b"\1" * hybrid.PATCH_SIZE
    return [text_va + i for i, (x, y) in enumerate(zip(original, image)) if x != y and not allowed[i]]


def categorize(entries: list[int], kinds: dict[int, str], application: set[int]) -> dict[int, str]:
    """CATEGORIES name per entry, from image metadata and link order alone.

    compiler_support: the image's metadata proves the entry compiler- or linker-generated
    (cmre.generated: C++ EH unwind funclets, SEH termination handlers, import thunks).
    library: every other entry after the last one that names an application source file. MSVC
    links command-line objects before library members, so this tail holds the C runtime and any
    other static library; it is not proven to be only the C runtime.
    game_logic: the rest."""
    last = max(application, default=None)
    out = {}
    for va in entries:
        if va in kinds:
            out[va] = "compiler_support"
        elif last is not None and va > last:
            out[va] = "library"
        else:
            out[va] = "game_logic"
    return out


def growth_over_baseline(manifest: dict, baseline: dict) -> list[str]:
    """Residue causes and references into residue that exceed the recorded baseline."""
    now, before = manifest["residue_bytes_by_cause"], baseline["bytes_by_cause"]
    out = [f"{cause}: {now[cause]} bytes, baseline {before.get(cause, 0)}"
           for cause in sorted(now) if now[cause] > before.get(cause, 0)]
    refs = len(manifest["references_into_residue"])
    if refs > baseline["references_into_residue"]:
        out.append(f"references into residue: {refs}, baseline {baseline['references_into_residue']}")
    return out


def identity_sources() -> list[Path]:
    """Files whose bytes decide the manifest: ledger, accepted sources, shared headers and the code
    that builds, categorizes (generated, inventory, image) and attributes it."""
    from . import image

    folders = ((env.LEDGER_DIR, "*.json"), (env.RECOVERY / "lifted", "*.S"), (env.RECOVERY / "c", "*.c"),
               (env.RECOVERY / "include", "*.h"))
    files = [p for folder, pattern in folders for p in sorted(folder.glob(pattern))]
    return files + [Path(__file__)] + [Path(m.__file__) for m in (hybrid, generated, inventory, image)]


def identity_versions() -> dict[str, str]:
    """Python libraries whose behaviour reaches the manifest: capstone decides reencoded_items,
    pefile reads the sections."""
    import capstone

    return {"capstone": capstone.__version__, "pefile": pefile.__version__}


def _identity_header() -> list:
    return [SCHEMA, env.digest_bytes(env.target_bytes()), sorted(env.INVENTORY_SHA256.items()),
            env.toolchain_identity()]


def input_identity() -> str:
    """Digest of everything a whole-image build reads (identity_sources, identity_versions, the
    target, the inventory pins and the toolchain)."""
    h = hashlib.sha256()
    h.update(json.dumps([_identity_header(), identity_versions()], sort_keys=True, default=str).encode())
    for p in identity_sources():
        h.update(p.name.encode() + b"\0" + p.read_bytes() + b"\0")
    return h.hexdigest()


def cached_manifest(path: Path) -> dict | None:
    """The manifest at path when it was built from exactly the current inputs, else None."""
    if not Path(path).is_file():
        return None
    manifest = json.loads(Path(path).read_text(encoding="utf-8"))
    return manifest if manifest.get("input_identity") == input_identity() else None


_DECODER = None


def reencoded_items(va: int, original: bytes, built: bytes, labels) -> list[tuple[int, int]] | None:
    """[(item VA, bytes)] where built differs from original only by equivalent encodings, else None.

    Items run from one lift label to the next. Each differing item must decode, in both, as one
    instruction filling the item with the same mnemonic and operands (capstone text at the same
    VA, so relative targets compare as absolute ones). Labels at the original VAs are a
    precondition: a label that moved changes some item's length and fails here."""
    global _DECODER
    if _DECODER is None:
        import capstone
        _DECODER = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    cuts = sorted({va, va + len(original), *(x for x in labels if va <= x <= va + len(original))})
    out = []
    for start, stop in zip(cuts, cuts[1:]):
        a, b = start - va, stop - va
        if original[a:b] == built[a:b]:
            continue
        left = next(_DECODER.disasm(original[a:b], start, 1), None)
        right = next(_DECODER.disasm(built[a:b], start, 1), None)
        if (left is None or right is None or left.size != b - a or right.size != b - a
                or (left.mnemonic, left.op_str) != (right.mnemonic, right.op_str)):
            return None
        out.append((start, b - a))
    return out


def references_into_residue(references: dict[int, set[int]], functions: dict[int, dict]) -> dict[int, list[int]]:
    """Referenced entries (callee VA -> referrers) that no attributed source provides in the image."""
    return {target: sorted(referrers) for target, referrers in sorted(references.items())
            if functions.get(target, {"layer": "residue"})["layer"] == "residue"}


def accepted_lifts() -> tuple[dict[int, Path], dict[int, str]]:
    """(entry -> accepted lift source whose bytes match the ledger, entry -> reason there is none)."""
    sources, reasons = {}, {}
    for path in sorted(env.LEDGER_DIR.glob("fn_*.json")):
        record = json.loads(path.read_text(encoding="utf-8"))
        va = int(record["va"], 16)
        tier = record.get("lifted")
        if not tier:
            reasons[va] = "no accepted lift"
            continue
        source = env.ROOT / tier["source"]
        if not source.is_file():
            reasons[va] = "accepted lift source missing"
        elif hashlib.sha256(source.read_bytes()).hexdigest() != tier["source_sha256"]:
            reasons[va] = "lift source differs from the accepted hash"
        else:
            sources[va] = source
    return sources, reasons


def c_cache_key(source_sha256: str, opt: str, include_digest: str, gcc_sha256: str) -> str:
    """Everything a compiled C object depends on: source, flags, shared headers and the compiler."""
    return hashlib.sha256(json.dumps([source_sha256, hybrid.gate_c_flags(opt)[:-1], include_digest, gcc_sha256])
                          .encode()).hexdigest()[:32]


def _include_digest() -> str:
    folder = env.ROOT / "recovery/include"
    return hashlib.sha256(b"".join(p.name.encode() + p.read_bytes() for p in sorted(folder.glob("*.h")))).hexdigest()


def _compile_cached(c: hybrid.Candidate, scratch: Path, opt: str, key: str):
    """hybrid.compile_one, reusing an object compiled from identical inputs."""
    cache = scratch / "cache"
    cache.mkdir(exist_ok=True)
    obj, meta = cache / f"{key}.o", cache / f"{key}.json"
    final = scratch / f"fn_{c.va:08x}.hybrid.o"
    if meta.is_file() and obj.is_file():  # refusals are never cached: they are rerun and reported fresh
        shutil.copyfile(obj, final)
        return final, set(json.loads(meta.read_text(encoding="utf-8"))["undefined"]), None
    made, names, refusal = hybrid.compile_one(c, scratch, opt)
    if made is not None:
        shutil.copyfile(made, obj)
        meta.write_text(json.dumps({"undefined": sorted(names)}), encoding="utf-8")
    return made, names, refusal


def _c_layer(original: bytes, pe: pefile.PE, text_va: int, text: bytes, entries: list[int], opt: str,
             jobs: int, scratch: Path):
    """Compile and link every natively buildable accepted C tier the way `hybrid build` does."""
    selection = hybrid.select()
    targets = hybrid.external_branch_targets(text, text_va, entries, text_va + len(text))
    selection.excluded.update(hybrid.patch_conflicts(selection.candidates, entries, targets))
    candidates = [c for c in selection.candidates if c.va not in selection.excluded]
    include, gcc = _include_digest(), env.digest(Path(env.tool("gcc")))
    with ThreadPoolExecutor(max_workers=max(1, jobs)) as pool:
        results = list(pool.map(
            lambda c: _compile_cached(c, scratch, opt, c_cache_key(c.source_sha256, opt, include, gcc)), candidates))
    objects, undefined, kept, references = [], set(), [], {}
    for c, (obj, names, refusal) in zip(candidates, results):
        if refusal:
            selection.excluded[c.va] = refusal
            continue
        objects.append(obj)
        undefined |= names
        kept.append(c)
        for name in names:
            references.setdefault(int(hybrid.DECORATED.match(name).group(1), 16), set()).add(c.va)
    if not objects:
        return b"", {}, [], selection.excluded, [], 0, {}
    base = hybrid.image_end(pe)
    blob, symbols, ranges = hybrid.link(objects, undefined, base, scratch)
    placed = hybrid.text_ranges((scratch / "hybrid-image.map").read_text(encoding="utf-8", errors="replace"))
    image_base = pe.OPTIONAL_HEADER.ImageBase
    patches, rows = {}, []
    for c in kept:
        target = symbols.get(f"{hybrid.ENTRY_PREFIX}{c.va:08x}")
        if target is None or c.va not in placed or not (placed[c.va][0] <= target < placed[c.va][1]):
            selection.excluded[c.va] = "compiled entry missing from its object's linked .text"
            continue
        patches[c.va] = target
        offset = pe.get_offset_from_rva(c.va - image_base)
        rows.append({"va": f"{c.va:#010x}", "body_bytes": c.body_bytes, "source": env.rel(c.source),
                     "source_sha256": c.source_sha256, "compiled_va": f"{target:#010x}",
                     "compiled_text": [f"{placed[c.va][0]:#010x}", f"{placed[c.va][1]:#010x}"],
                     "original_bytes": original[offset:offset + hybrid.PATCH_SIZE].hex(),
                     "patch_bytes": hybrid.jmp_rel32(c.va, target).hex()})
    return blob, patches, rows, selection.excluded, ranges, len(undefined), references


def build(output: Path, jobs: int = 8, workdir: Path | None = None, opt: str = "-O0", include_c: bool = True) -> dict:
    """Build output/cm0102.exe and output/source-image-manifest.json; return the manifest."""
    hybrid.check_tree(output)
    scratch = Path(workdir) if workdir else output / "work"
    hybrid.check_tree(scratch)
    identity = input_identity()
    original = env.target_bytes()
    pe = pefile.PE(data=original, fast_load=True)
    if pe.OPTIONAL_HEADER.DllCharacteristics & 0x40 or pe.OPTIONAL_HEADER.DATA_DIRECTORY[5].Size:
        raise SourceImageError("the original image is relocatable; the source-first layout needs its preferred base")
    section = next(s for s in pe.sections if s.Name.rstrip(b"\0") == b".text")
    text_va = pe.OPTIONAL_HEADER.ImageBase + section.VirtualAddress
    text = section.get_data()[:section.Misc_VirtualSize]
    inv = inventory.load()
    entries = sorted(va for va in inv.functions if text_va <= va < text_va + len(text))
    sources, reasons = accepted_lifts()
    for va in entries:
        if va not in sources:
            reasons.setdefault(va, "not in the ledger")
    lift_dir = scratch / "lifts"
    with ThreadPoolExecutor(max_workers=max(1, jobs)) as pool:
        assembled = dict(zip(sorted(sources), pool.map(lambda va: assemble_lift(sources[va], lift_dir), sorted(sources))))
    placeable, sizes = {}, {}
    for i, va in enumerate(entries):
        obj = assembled.get(va)
        if obj is None:
            continue
        if obj.refusal:
            reasons[va] = obj.refusal
            continue
        end = entries[i + 1] if i + 1 < len(entries) else text_va + len(text)
        sizes[va] = obj.size
        if va + obj.size <= end:  # attribute() reports the overrun
            placeable[va] = obj
    built, symbols = link_in_place(text_va, len(text), placeable, lift_dir, jobs)
    drift = label_drift(symbols)
    if include_c:
        c_scratch = scratch / "c"
        c_scratch.mkdir(parents=True, exist_ok=True)
        hybrid.check_tree(c_scratch)
        c_blob, patches, rows, excluded, ranges, boundaries, references = _c_layer(
            original, pe, text_va, text, entries, opt, jobs, c_scratch)
    else:
        c_blob, patches, rows, excluded, ranges, boundaries, references = b"", {}, [], {}, [], 0, {}
    for va, obj in placeable.items():
        for name in obj.undefined:
            references.setdefault(int(BOUNDARY.match(name).group(1), 16), set()).add(va)
    # Equivalence needs every label of the lift at its original VA; a drifted lift gets no cuts.
    labels: dict[int, list[int]] = {}
    drifted = {entries[max(0, bisect.bisect_right(entries, va) - 1)] for va in drift}
    for name, address in symbols.items():
        if name.startswith("v_") and len(name) == 10:
            owner = entries[max(0, bisect.bisect_right(entries, address) - 1)]
            if owner in placeable and owner not in drifted:
                labels.setdefault(owner, []).append(address)
    categories = categorize(entries, {va: kind for va in entries if (kind := generated.kind(va))},
                            {va for va, paths in inv.modules.items() if paths})
    support = sorted((stub, EH_STUB_BYTES) for stub, _ in generated._cxx().values())
    result = attribute(text_va, text, built, sizes, entries, set(patches), reasons, labels, categories, support)
    unresolved = references_into_residue(references, result.functions)
    problems = list(result.problems)
    composed = bytearray(original)
    composed[section.PointerToRawData:section.PointerToRawData + len(text)] = result.text
    tail = original[section.PointerToRawData + len(text):section.PointerToRawData + section.SizeOfRawData]
    if any(tail):
        problems.append(".text raw tail beyond its virtual size is not zero")
    composed = bytes(composed)
    for row in rows:  # stub windows record the composed bytes they replace
        offset = pe.get_offset_from_rva(int(row["va"], 16) - pe.OPTIONAL_HEADER.ImageBase)
        row["original_bytes"] = composed[offset:offset + hybrid.PATCH_SIZE].hex()
    image = hybrid.splice(composed, c_blob, patches) if patches else composed
    base = hybrid.image_end(pe)
    manifest = {
        "schema": SCHEMA,
        "address_convention": env.ADDRESS_CONVENTION,
        "target_sha256": hashlib.sha256(original).hexdigest(),
        "output_sha256": hashlib.sha256(image).hexdigest(),
        "toolchain": env.toolchain_identity(),
        "opt": opt,
        "c_flags": hybrid.gate_c_flags(opt),
        "lift_flags": list(LIFT_FLAGS),
        "text": {"va": f"{text_va:#010x}", "bytes": len(text),
                 "built_sha256": hashlib.sha256(built).hexdigest(),
                 "composed_sha256": hashlib.sha256(result.text).hexdigest()},
        "composed_sha256": hashlib.sha256(composed).hexdigest(),
        "input_identity": identity if input_identity() == identity else None,  # None: inputs moved mid-build
        "totals": result.totals,
        "totals_by_category": result.by_category,
        "residue_bytes_by_cause": result.residue_by_cause,
        "categories": dict(Counter(categories.values())),
        "reencoded_items": [[f"{va:#010x}", k] for va, k in result.reencoded],
        "functions_by_layer": dict(Counter(row["layer"] for row in result.functions.values())),
        "residue_reasons": dict(Counter(_reason_family(row["reason"]) for row in result.functions.values()
                                        if row["layer"] == "residue")),
        "label_drift_functions": len({entries[max(0, bisect.bisect_right(entries, va) - 1)] for va in drift}),
        "references_into_residue": {f"{target:#010x}": [f"{va:#010x}" for va in referrers]
                                    for target, referrers in unresolved.items()},
        "problems": problems,
        "functions": {f"{va:#010x}": row for va, row in sorted(result.functions.items())},
        # hybrid-compatible fields: `hybrid verify` checks and `hybrid run --manifest` runs this image.
        "section": {"name": hybrid.SECTION_NAME.decode(), "va": f"{base:#010x}", "bytes": len(c_blob),
                    "sha256": hashlib.sha256(c_blob).hexdigest(),
                    "ranges": [[f"{a:#010x}", f"{b:#010x}"] for a, b in ranges]},
        "stack_commit": pe.OPTIONAL_HEADER.SizeOfStackReserve,
        "replaced_functions": len(rows),
        "replaced_body_bytes": sum(r["body_bytes"] for r in rows),
        "original_boundaries": boundaries,
        "replaced": rows,
        "excluded": {f"{va:#010x}": reason for va, reason in sorted(excluded.items())},
    }
    # The splice is verified against the composed image (original sections, .text from sources):
    # attribute() already bounds how composed .text may differ from the original.
    if patches:
        manifest["verify"] = hybrid.verify(composed, image, dict(manifest, target_sha256=manifest["composed_sha256"]))
    else:
        manifest["verify"] = [] if image == composed else ["image without C differs from the composed image"]
    output.mkdir(parents=True, exist_ok=True)
    hybrid.check_tree(output)
    (output / "cm0102.exe").write_bytes(image)
    (output / "source-image-manifest.json").write_text(json.dumps(manifest, indent=1) + "\n", encoding="utf-8",
                                                        newline="\n")
    return manifest


def _reason_family(reason: str) -> str:
    if reason.startswith("reassembled bytes differ"):
        return "reassembled bytes differ"
    if reason.startswith("lift extent"):
        return "lift overruns the next entry"
    if reason.startswith("assembler failed"):
        return "assembler failed"
    return reason


def summary(manifest: dict) -> dict:
    keys = ("output_sha256", "totals", "totals_by_category", "residue_bytes_by_cause", "functions_by_layer",
            "residue_reasons", "label_drift_functions", "replaced_functions", "problems", "verify")
    out = {k: manifest.get(k) for k in keys}  # manifests from before a key existed show it as null
    out["references_into_residue"] = len(manifest["references_into_residue"])
    return out

