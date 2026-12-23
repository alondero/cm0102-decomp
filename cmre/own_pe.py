"""A built game in a file of our own making (epic E9): `hybrid build --own-tables --own-image`, or `hybrid image` for a
build that is already finished.

Three steps. `extract` is the only one that reads the user's cm0102.exe: it takes the contents of the data sections,
the section geometry and the import list into a local folder, with their hashes. `code_parts` takes the compiled
section and the entry jumps from a finished `--own-tables` build. `image` makes the file from that folder and nothing
else: headers from the values named here, an import table of its own in `.idata` for the same slots, and the entry
point straight at the compiled start function. cmre.own_pe_verify checks the result on its own.

The original's import descriptors, lookup tables and names lie in .rdata, which is extracted data. They are zeroed if
nothing in the image names an address inside them, and left as they are otherwise: in compiled code, no immediate and
no displacement; elsewhere, no aligned 4 bytes (chance bytes of game data and jump distances are not addresses). The
compiled code holds every number the original's instructions hold. That search cannot see an address that code
computes from a lower base; only a run can.

Header values, and why each that something could notice is what it is:
  characteristics     relocations stripped (the C uses fixed addresses), no large-address bit (pointers stay positive)
  subsystem 2, 4.0    Windows gives old window metrics and old behaviour by the version
  OS version 4.0      compatibility behaviour, as above
  linker version 6.0  Windows's compatibility heuristics read it
  DllCharacteristics  0: no NX bit, so the data execution policy stays as the original has it
  stack               1 MiB reserved and all of it committed (the C uses large frames without probing)
  heap                1 MiB reserved, 4 KiB committed: the process heap's first size, which moves later addresses
  time stamp          0: ours. The original's date could matter to Windows's compatibility database
  checksum            0, as the original's (Windows checks it for drivers and system DLLs only)
  section names       the usual ones; nothing looks a resource or an import up by name
The order of the DLLs and of the names in each is the original's: it is the order Windows loads and binds them in.

The extracted files are the user's content. They are refused inside a repository anywhere but under its ignored
CM0102/ folder.
"""
from __future__ import annotations

import bisect
import hashlib
import json
import re
import struct
from pathlib import Path

import capstone
import pefile
from capstone.x86_const import X86_OP_IMM

SCHEMA = "cmre-own-image/1"
IMAGE_BASE = 0x400000
ALIGN = 0x1000                          # of sections, in memory and in the file
LFANEW = 0x40                           # the PE header follows the DOS header at once: no stub program
MACHINE_I386 = 0x14C
CHARACTERISTICS = 0x0001 | 0x0002 | 0x0004 | 0x0008 | 0x0100   # no relocations, executable, no lines/symbols, 32-bit
PE32 = 0x10B
LINKER_VERSION = (6, 0)
OS_VERSION = (4, 0)
SUBSYSTEM_VERSION = (4, 0)
SUBSYSTEM_GUI = 2
STACK_RESERVE = STACK_COMMIT = 0x100000
HEAP_RESERVE, HEAP_COMMIT = 0x100000, 0x1000
DIRECTORIES = 16
TEXT_FLAGS = 0x60000020
CODE_FLAGS = 0xE0000060                 # .cmre: code and data, readable, writable, executable
IDATA_FLAGS = 0x40000040                # read-only data; the loader opens the slots through the IAT directory
INT3 = 0xCC
DATA_FILES = {".rdata": "rdata.bin", ".data": "data.bin", ".rsrc": "rsrc.bin"}
FILES = (*DATA_FILES.values(), "imports.json", "cmre.bin", "jumps.json", "code.json")


class OwnImageError(Exception):
    pass


def align(n: int, to: int = ALIGN) -> int:
    return (n + to - 1) // to * to


def local_only(folder: Path) -> Path:
    """`folder`, unless it could be committed: inside a repository only its ignored CM0102/ tree will do."""
    resolved = Path(folder).resolve()
    for root in (resolved, *resolved.parents):
        if (root / ".git").exists() and resolved.relative_to(root).parts[:1] != ("CM0102",):
            raise OwnImageError(f"{folder} could be tracked: extracted game content goes under CM0102/ only")
    return resolved


def _store(folder: Path, layout: dict, name: str, data: bytes) -> None:
    (folder / name).write_bytes(data)
    layout["files"][name] = hashlib.sha256(data).hexdigest()


def _save(folder: Path, layout: dict) -> None:
    (folder / "layout.json").write_text(json.dumps(layout, indent=1) + "\n", encoding="utf-8", newline="\n")


def _load(folder: Path) -> dict:
    layout = json.loads((folder / "layout.json").read_text(encoding="utf-8"))
    if layout.get("schema") != SCHEMA:
        raise OwnImageError(f"{folder}: not extracted parts")
    return layout


def _import_blocks(pe, imports_rva: int) -> list[list[int]]:
    """[start, end) in VAs of the descriptors, lookup tables, hint/name entries and DLL names of the loaded `pe`."""
    spans = [(imports_rva, 20 * (len(pe.DIRECTORY_ENTRY_IMPORT) + 1))]
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        lookup = entry.struct.OriginalFirstThunk
        if not lookup:
            raise OwnImageError(f"{entry.dll!r} has no lookup table apart from its slots")
        spans += [(lookup, 4 * (len(entry.imports) + 1)), (entry.struct.Name, align(len(entry.dll) + 1, 2))]
        for k, item in enumerate(entry.imports):
            if not item.import_by_ordinal:
                rva = int.from_bytes(pe.get_data(lookup + 4 * k, 4), "little")
                spans.append((rva, align(2 + len(item.name) + 1, 2)))     # with its pad byte
    merged: list[list[int]] = []
    for rva, size in sorted(spans):
        start, end = IMAGE_BASE + rva, IMAGE_BASE + rva + size
        if merged and start <= merged[-1][1]:
            merged[-1][1] = max(merged[-1][1], end)
        else:
            merged.append([start, end])
    return merged


def extract(original: bytes, folder: Path) -> dict:
    """Write what the image needs of the user's file into `folder`."""
    folder = local_only(folder)
    pe = pefile.PE(data=original)
    if pe.OPTIONAL_HEADER.ImageBase != IMAGE_BASE:
        raise OwnImageError(f"the original is not at {IMAGE_BASE:#010x}")
    named = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
    if list(named) != [".text", *DATA_FILES]:
        raise OwnImageError(f"unexpected sections: {', '.join(named)}")
    directory = pe.OPTIONAL_HEADER.DATA_DIRECTORY
    imports = []
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        items = [{"slot": i.address, **({"ordinal": i.ordinal} if i.import_by_ordinal else
                                        {"name": i.name.decode("ascii")})} for i in entry.imports]
        imports.append({"dll": entry.dll.decode("ascii"), "entries": items})
    folder.mkdir(parents=True, exist_ok=True)
    layout = {"schema": SCHEMA, "entry": IMAGE_BASE + pe.OPTIONAL_HEADER.AddressOfEntryPoint,
              "resources": [directory[2].VirtualAddress, directory[2].Size],
              "import_data": _import_blocks(pe, directory[1].VirtualAddress), "files": {},
              "sections": [{"name": name, "rva": s.VirtualAddress, "vsize": s.Misc_VirtualSize,
                            "raw": s.SizeOfRawData, "flags": s.Characteristics} for name, s in named.items()]}
    for name, filename in DATA_FILES.items():
        s = named[name]
        data = bytearray(original[s.PointerToRawData:s.PointerToRawData + s.SizeOfRawData])
        if name == ".rdata":
            for dll in imports:                 # the slots are the loader's: ours are written from the list
                for item in dll["entries"]:
                    at = item["slot"] - IMAGE_BASE - s.VirtualAddress
                    if not 0 <= at <= len(data) - 4:
                        raise OwnImageError(f"import slot {item['slot']:#010x} is outside .rdata")
                    data[at:at + 4] = bytes(4)
        _store(folder, layout, filename, bytes(data))
    _store(folder, layout, "imports.json", (json.dumps(imports, indent=1) + "\n").encode("ascii"))
    _save(folder, layout)
    return layout


def code_parts(build: bytes, manifest: dict, folder: Path) -> None:
    """Add the compiled section and the entry jumps of a finished `--own-tables` build to `folder`."""
    folder = local_only(folder)
    layout = _load(folder)
    if "own_tables" not in manifest:
        raise OwnImageError("only an --own-tables build has a .text with no original byte to take the jumps from")
    pe = pefile.PE(data=build, fast_load=True)
    named = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
    section = manifest["section"]
    cmre = named[".cmre"]
    code = build[cmre.PointerToRawData:cmre.PointerToRawData + cmre.Misc_VirtualSize]
    if IMAGE_BASE + cmre.VirtualAddress != int(section["va"], 16) or hashlib.sha256(code).hexdigest() != section["sha256"]:
        raise OwnImageError("the build's .cmre is not the one its manifest describes")
    text = named[".text"]
    erased = build[text.PointerToRawData:text.PointerToRawData + text.SizeOfRawData]
    jumps = {m.start(): m.group().hex() for m in re.finditer(rb"[^\xCC]+", erased)}
    entry = f"{layout['entry']:#010x}"
    start = next((r["compiled_va"] for r in manifest["replaced"] + manifest.get("linked", []) if r["va"] == entry), None)
    if start is None:
        raise OwnImageError(f"the build has no compiled start function (fn_{layout['entry']:08x})")
    layout["code"] = {"rva": cmre.VirtualAddress, "start": int(start, 16)}
    _store(folder, layout, "cmre.bin", code)
    _store(folder, layout, "jumps.json", (json.dumps(jumps) + "\n").encode("ascii"))
    ranges = sorted([int(v, 16) for v in r["compiled_text"]] for r in manifest["replaced"] + manifest.get("linked", []))
    _store(folder, layout, "code.json", (json.dumps(ranges) + "\n").encode("ascii"))
    _save(folder, layout)


def import_section(imports: list[dict], rva: int) -> tuple[bytes, dict[int, int]]:
    """(.idata contents at `rva`, slot VA -> the value the slot holds in the file): descriptors, then one lookup
    table for each DLL, then the names. The slots of a DLL are consecutive and end with a free one."""
    at = 20 * (len(imports) + 1)
    lookups = []
    for dll in imports:
        slots = [item["slot"] for item in dll["entries"]]
        if slots != list(range(slots[0], slots[0] + 4 * len(slots), 4)):
            raise OwnImageError(f"the slots of {dll['dll']} are not consecutive")
        lookups.append(at)
        at += 4 * (len(slots) + 1)
    used = [item["slot"] for dll in imports for item in dll["entries"]]
    used += [dll["entries"][-1]["slot"] + 4 for dll in imports]
    if len(used) != len(set(used)):
        raise OwnImageError("the import slots of two DLLs touch: a table has no end")
    names = bytearray()

    def add(data: bytes) -> int:
        where = rva + at + len(names)
        names.extend(data + bytes(align(len(data), 2) - len(data)))
        return where

    head, tables, slots = bytearray(), bytearray(), {}
    for dll, lookup in zip(imports, lookups):
        for item in dll["entries"]:
            value = 0x80000000 | item["ordinal"] if "ordinal" in item else \
                add(bytes(2) + item["name"].encode("ascii") + b"\0")
            tables += struct.pack("<I", value)
            slots[item["slot"]] = value
        tables += bytes(4)
        head += struct.pack("<IIIII", rva + lookup, 0, 0, add(dll["dll"].encode("ascii") + b"\0"),
                            dll["entries"][0]["slot"] - IMAGE_BASE)
    return bytes(head + bytes(20) + tables + names), slots


def _operand_at(code: bytes, va: int, start: int, at: int) -> bool:
    """Whether the 4 bytes at `at` are a number an instruction of the function at `start` holds: an immediate that is
    not a jump's distance, or a displacement. Bytes the decoder cannot account for count as one."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    for ins in md.disasm(code[start - va:at - va + 16], start):     # capstone decodes all it is given
        if at >= ins.address + ins.size:
            continue
        field = at - ins.address
        relative = ins.group(capstone.CS_GRP_JUMP) or ins.group(capstone.CS_GRP_CALL)
        immediate = ins.imm_size == 4 and field == ins.imm_offset and not (relative and ins.operands[0].type == X86_OP_IMM)
        return immediate or (ins.disp_size == 4 and field == ins.disp_offset)
    return True


def references(chunks, blocks: list[list[int]], compiled=()) -> list[list[int]]:
    """[address, value] of every place that names an address in `blocks`. In the `compiled` ranges (start, end) that
    is a number an instruction holds; anywhere else it is 4 aligned bytes, as a stored pointer is. Bytes that are
    themselves in a block are not counted: the structures name each other."""
    found, ranges = [], sorted(compiled)
    for high in sorted({v >> 16 for a, b in blocks for v in range(a, b)}):
        needle = struct.pack("<H", high)
        for va, data in chunks:
            at = data.find(needle, 2)
            while at >= 0:
                where, value = va + at - 2, int.from_bytes(data[at - 2:at + 2], "little")
                if any(a <= value < b for a, b in blocks) and not any(a <= where < b for a, b in blocks):
                    i = bisect.bisect_right(ranges, (where, 1 << 32)) - 1
                    if (_operand_at(data, va, ranges[i][0], where) if i >= 0 and where < ranges[i][1]
                            else where % 4 == 0):
                        found.append([where, value])
                at = data.find(needle, at + 1)
    return sorted(found)


def _headers(sections, entry_rva: int, directories: dict) -> bytes:
    """The DOS header and the PE headers of `sections` (name, rva, vsize, file offset, raw size, flags)."""
    head = bytearray(ALIGN)
    head[0:2] = b"MZ"
    struct.pack_into("<I", head, 0x3C, LFANEW)
    head[LFANEW:LFANEW + 4] = b"PE\0\0"
    optional_size = 96 + 8 * DIRECTORIES
    struct.pack_into("<HHIIIHH", head, LFANEW + 4, MACHINE_I386, len(sections), 0, 0, 0, optional_size, CHARACTERISTICS)
    optional = LFANEW + 24
    code = sum(s[4] for s in sections if s[5] & 0x20)
    data = sum(s[4] for s in sections if not s[5] & 0x20)
    rva = {s[0]: s[1] for s in sections}
    size_of_image = align(sections[-1][1] + sections[-1][2])
    struct.pack_into("<HBBIIIIII", head, optional, PE32, *LINKER_VERSION, code, data, 0, entry_rva,
                     rva[".text"], rva[".rdata"])
    struct.pack_into("<IIIHHHHHHIIIIHHIIIIII", head, optional + 28, IMAGE_BASE, ALIGN, ALIGN, *OS_VERSION, 0, 0,
                     *SUBSYSTEM_VERSION, 0, size_of_image, ALIGN, 0, SUBSYSTEM_GUI, 0, STACK_RESERVE, STACK_COMMIT,
                     HEAP_RESERVE, HEAP_COMMIT, 0, DIRECTORIES)
    for index, (at, size) in directories.items():
        struct.pack_into("<II", head, optional + 96 + 8 * index, at, size)
    for k, (name, at, vsize, offset, raw, flags) in enumerate(sections):
        struct.pack_into("<8sIIIIIIHHI", head, optional + optional_size + 40 * k, name.encode("ascii"), vsize, at,
                         raw, offset, 0, 0, 0, 0, flags)
    return bytes(head)


def image(folder: Path) -> tuple[bytes, dict]:
    """(the executable, its manifest record), from the files in `folder` and nothing else."""
    folder = Path(folder)
    layout = _load(folder)
    files = {}
    for name in FILES:
        if name not in layout["files"]:
            raise OwnImageError(f"{folder}: {name} was never written")
        files[name] = (folder / name).read_bytes()
        if hashlib.sha256(files[name]).hexdigest() != layout["files"][name]:
            raise OwnImageError(f"{folder}: {name} is not the file that was extracted")
    imports = json.loads(files["imports.json"])
    geometry = {s["name"]: s for s in layout["sections"]}

    text = bytearray([INT3]) * geometry[".text"]["raw"]
    for offset, raw in json.loads(files["jumps.json"]).items():
        jump = bytes.fromhex(raw)
        text[int(offset):int(offset) + len(jump)] = jump
    if len(text) != geometry[".text"]["raw"]:
        raise OwnImageError("an entry jump lies outside .text")
    code_rva = layout["code"]["rva"]
    idata_rva = align(code_rva + len(files["cmre.bin"]))
    idata, slots = import_section(imports, idata_rva)

    rdata = bytearray(files["rdata.bin"])
    rdata_va = IMAGE_BASE + geometry[".rdata"]["rva"]
    for slot, value in slots.items():
        struct.pack_into("<I", rdata, slot - rdata_va, value)
    blocks = layout["import_data"]
    others = [(IMAGE_BASE + geometry[".text"]["rva"], bytes(text)), (rdata_va, files["rdata.bin"]),
              (IMAGE_BASE + geometry[".data"]["rva"], files["data.bin"]),
              (IMAGE_BASE + geometry[".rsrc"]["rva"], files["rsrc.bin"]), (IMAGE_BASE + code_rva, files["cmre.bin"])]
    referenced = references(others, blocks, map(tuple, json.loads(files["code.json"])))
    zeroed = [] if referenced else blocks
    for a, b in zeroed:
        rdata[a - rdata_va:b - rdata_va] = bytes(b - a)

    contents = [(".text", geometry[".text"]["rva"], geometry[".text"]["vsize"], bytes(text), TEXT_FLAGS)]
    for name, filename in DATA_FILES.items():
        s = geometry[name]
        data = bytes(rdata) if name == ".rdata" else files[filename]
        contents.append((name, s["rva"], s["vsize"], data, s["flags"]))
    contents.append((".cmre", code_rva, len(files["cmre.bin"]), files["cmre.bin"], CODE_FLAGS))
    contents.append((".idata", idata_rva, len(idata), idata, IDATA_FLAGS))
    for (name, rva, vsize, *_), after in zip(contents, contents[1:]):
        if align(rva + vsize) != after[1]:
            raise OwnImageError(f"{after[0]} does not follow {name}: Windows wants the sections without a gap")

    sections, body, offset = [], bytearray(), ALIGN
    for name, rva, vsize, data, flags in contents:
        raw = align(len(data))
        sections.append((name, rva, vsize, offset, raw, flags))
        body += data + bytes(raw - len(data))
        offset += raw
    low = min(slots)
    directories = {1: (idata_rva, 20 * (len(imports) + 1)), 2: tuple(layout["resources"]),
                   12: (low - IMAGE_BASE, max(slots) + 8 - low)}
    entry = layout["code"]["start"] - IMAGE_BASE
    out = _headers(sections, entry, directories) + bytes(body)
    record = {"schema": SCHEMA, "entry": f"{IMAGE_BASE + entry:#010x}", "imports": len(slots),
              "zeroed": [[f"{a:#010x}", f"{b:#010x}"] for a, b in zeroed],
              "referenced": [[f"{a:#010x}", f"{v:#010x}"] for a, v in referenced],
              "parts": layout["files"]}
    return out, record


def from_build(source: Path, output: Path) -> dict:
    """`hybrid image`: the file of our own for the finished `--own-tables` build in `source`, written to `output` with
    its manifest and, under parts/, what it was made from."""
    from . import env, hybrid
    source, output = Path(source), Path(output)
    hybrid.check_tree(output)
    local_only(output)
    manifest = json.loads((source / "hybrid-manifest.json").read_text(encoding="utf-8"))
    if "own_image" in manifest:
        raise OwnImageError(f"{source} already is an image of our own")
    original, build = env.target_bytes(), (source / "cm0102.exe").read_bytes()
    if "own_tables" not in manifest:
        raise OwnImageError(f"{source} was not built with --own-tables")
    if "copies" not in manifest["own_tables"]:
        raise OwnImageError(f"{source} does not say where its table copies lie, so they cannot be checked: its manifest "
                            "is from before that check; build again")
    if problems := hybrid.verify(original, build, manifest):
        raise OwnImageError(f"{source} fails verification: {'; '.join(problems[:5])}")
    out, made = rebuild(original, build, manifest, output / "parts")
    if problems := hybrid.verify(original, out, made):
        raise OwnImageError("the image failed verification: " + "; ".join(problems[:10]))
    hybrid.check_tree(output)
    (output / "cm0102.exe").write_bytes(out)
    (output / "hybrid-manifest.json").write_text(json.dumps(made, indent=1) + "\n", encoding="utf-8", newline="\n")
    return made


def rebuild(original: bytes, build: bytes, manifest: dict, folder: Path) -> tuple[bytes, dict]:
    """(the image of our own for the finished build `build`, its manifest), by way of the parts in `folder`."""
    extract(original, folder)
    code_parts(build, manifest, folder)
    out, record = image(folder)
    return out, dict(manifest, own_image=record, output_sha256=hashlib.sha256(out).hexdigest())
