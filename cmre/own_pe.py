"""A built game in a file of our own making (epic E9): `hybrid build --own-tables --own-image`, or `hybrid image` for a
build that is already finished.

Three steps. `extract` is the only one that reads the user's cm0102.exe: it takes the contents of the data sections,
the section geometry and the import list into a local folder, with their hashes. `code_parts` takes the compiled
section and the entry jumps from a finished `--own-tables` build. `image` makes the file from that folder and nothing
else: headers from the values named here, an import table of its own in `.idata` for the same slots, and the entry
point straight at the compiled start function. cmre.own_pe_verify checks the result on its own.

The data sections are the original's byte for byte. Its import descriptors, lookup tables, names and address table lie
in .rdata and stay where the game has them. Windows is given a table of our own in .idata whose descriptors name the
same slots, so it fills the address table the game calls through exactly as it did; the original's descriptors and
names are then plain data it no longer reads.

extract() refuses an executable with anything in its headers that is neither copied, nor equal to what this module
writes, nor listed here as deliberately different:
  DOS header and stub  none but the two bytes and the offset Windows reads; no Rich header
  e_lfanew             0x40
  section count, sizes .cmre and .idata are added; SizeOfCode, SizeOfInitializedData, SizeOfImage follow
  entry point          the compiled start function
  import directory     .idata
  stack commit         all of the reserve (original: 4 KiB)

Header values, and why each that something could notice is what it is:
  characteristics     relocations stripped (the C uses fixed addresses), no large-address bit (pointers stay positive)
  subsystem 2, 4.0    Windows gives old window metrics and old behaviour by the version
  OS version 4.0      compatibility behaviour, as above
  linker version 6.0  Windows's compatibility heuristics read it
  DllCharacteristics  0: no NX bit, so the data execution policy stays as the original has it
  stack               1 MiB reserved and all of it committed (the C uses large frames without probing)
  heap                1 MiB reserved, 4 KiB committed: the process heap's first size, which moves later addresses
  time stamp          the original's: Windows's compatibility database may tell programs apart by it
  checksum            0, as the original's (Windows checks it for drivers and system DLLs only)
  section names       the usual ones; nothing looks a resource or an import up by name
The order of the DLLs and of the names in each is the original's: it is the order Windows loads and binds them in.

The extracted files are the user's content. Inside a git repository they are refused in any folder that git does not
ignore or that holds a tracked file, and wherever git cannot be asked.
"""
from __future__ import annotations

import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
import tempfile
from pathlib import Path

import pefile

from . import env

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
FILES = (*DATA_FILES.values(), "imports.json", "cmre.bin", "jumps.json")
PROTECTED = ("game", "original-3.9.60", "installmedia", "inspection")     # folders of CM0102/ nothing may write


class OwnImageError(Exception):
    pass


def align(n: int, to: int = ALIGN) -> int:
    return (n + to - 1) // to * to


def _could_be_tracked(root: Path, inside: Path) -> str | None:
    """Why what is written into `inside` of the repository at `root` could be committed; None if git says it cannot."""
    environment = {k: v for k, v in os.environ.items() if not k.upper().startswith("GIT_")}
    git = shutil.which("git", path=environment.get("PATH", ""))
    if git is None:
        return "git cannot be asked: there is no git on PATH"

    def ask(*args):
        return subprocess.run([git, "-C", str(root), *args], capture_output=True, env=environment, timeout=60)

    try:
        top = ask("rev-parse", "--show-toplevel")
        if top.returncode or Path(top.stdout.decode("utf-8").strip()).resolve() != root:
            return "git cannot be asked about this repository"
        name = inside.as_posix()
        ignored = ask("check-ignore", "-q", "--", f"{name}/probe")       # a file, as what is written there is
        held = ask("ls-files", "-z", "--", name)
    except (OSError, subprocess.TimeoutExpired, UnicodeDecodeError) as exc:
        return f"git cannot be asked ({type(exc).__name__})"
    if ignored.returncode == 1:
        return "git does not ignore it"
    if ignored.returncode or held.returncode:
        return "git cannot be asked about this repository"
    return "it holds a tracked file" if held.stdout else None


def local_only(folder: Path) -> Path:
    """`folder`, unless it lies in a protected folder or could be committed: inside a git repository only a folder
    git ignores, with no tracked file in it, will do."""
    resolved = Path(folder).resolve()
    roots = [root for root in (resolved, *resolved.parents) if (root / ".git").exists()]
    for root in (env.ROOT.resolve(), *roots):
        if resolved.is_relative_to(root):
            parts = [part.lower() for part in resolved.relative_to(root).parts]
            if parts[:1] == ["cm0102"] and parts[1:2] and parts[1] in PROTECTED:
                raise OwnImageError(f"{folder}: refusing to write into a protected folder")
    for root in roots:
        if why := _could_be_tracked(root, resolved.relative_to(root)):
            raise OwnImageError(f"{folder} could be tracked: {why}")
    return resolved


def write(path: Path, data: bytes) -> None:
    """Put `data` at `path` as a new file. Whatever stood there, a link to another file included, is replaced and
    never written through."""
    handle, name = tempfile.mkstemp(dir=path.parent, prefix=path.name, suffix=".new")
    try:
        with os.fdopen(handle, "wb") as file:
            file.write(data)
        os.replace(name, path)
    finally:
        Path(name).unlink(missing_ok=True)


def _store(folder: Path, layout: dict, name: str, data: bytes) -> None:
    write(folder / name, data)
    layout["files"][name] = hashlib.sha256(data).hexdigest()


def _save(folder: Path, layout: dict) -> None:
    write(folder / "layout.json", (json.dumps(layout, indent=1) + "\n").encode("utf-8"))


def _load(folder: Path) -> dict:
    layout = json.loads((folder / "layout.json").read_text(encoding="utf-8"))
    if layout.get("schema") != SCHEMA:
        raise OwnImageError(f"{folder}: not extracted parts")
    return layout


def _unexpected(original: bytes, pe) -> list[str]:
    """What of the original's headers the image would drop or change without saying so."""
    file, opt = pe.FILE_HEADER, pe.OPTIONAL_HEADER
    wanted = [(file, "Machine", MACHINE_I386), (file, "Characteristics", CHARACTERISTICS),
              (file, "SizeOfOptionalHeader", 96 + 8 * DIRECTORIES), (file, "PointerToSymbolTable", 0),
              (file, "NumberOfSymbols", 0), (opt, "Magic", PE32), (opt, "MajorLinkerVersion", LINKER_VERSION[0]),
              (opt, "MinorLinkerVersion", LINKER_VERSION[1]), (opt, "SizeOfUninitializedData", 0),
              (opt, "ImageBase", IMAGE_BASE), (opt, "SectionAlignment", ALIGN), (opt, "FileAlignment", ALIGN),
              (opt, "MajorOperatingSystemVersion", OS_VERSION[0]), (opt, "MinorOperatingSystemVersion", OS_VERSION[1]),
              (opt, "MajorImageVersion", 0), (opt, "MinorImageVersion", 0),
              (opt, "MajorSubsystemVersion", SUBSYSTEM_VERSION[0]),
              (opt, "MinorSubsystemVersion", SUBSYSTEM_VERSION[1]), (opt, "Reserved1", 0), (opt, "SizeOfHeaders", ALIGN),
              (opt, "CheckSum", 0), (opt, "Subsystem", SUBSYSTEM_GUI), (opt, "DllCharacteristics", 0),
              (opt, "SizeOfStackReserve", STACK_RESERVE), (opt, "SizeOfHeapReserve", HEAP_RESERVE),
              (opt, "SizeOfHeapCommit", HEAP_COMMIT), (opt, "LoaderFlags", 0), (opt, "NumberOfRvaAndSizes", DIRECTORIES)]
    found = [f"{name} is {getattr(header, name):#x}, not {value:#x}" for header, name, value in wanted
             if getattr(header, name) != value]
    found += [f"data directory {k} is set" for k, d in enumerate(opt.DATA_DIRECTORY)
              if k not in (1, 2, 12) and (d.VirtualAddress or d.Size)]
    if len(original) > max(s.PointerToRawData + s.SizeOfRawData for s in pe.sections):
        found.append("bytes lie past its last section")
    table = pe.DOS_HEADER.e_lfanew + 24 + file.SizeOfOptionalHeader + 40 * file.NumberOfSections
    if any(original[table:ALIGN]):
        found.append("its header holds bytes after the section table")
    for s in pe.sections:
        if s.PointerToRelocations or s.PointerToLinenumbers or s.NumberOfRelocations or s.NumberOfLinenumbers:
            found.append(f"section {s.Name!r} has relocations or line numbers")
    slots = []
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        if entry.struct.TimeDateStamp or entry.struct.ForwarderChain:
            found.append(f"the import of {entry.dll!r} has a time stamp or a forwarder")
        lookup = entry.struct.OriginalFirstThunk
        if not lookup:
            found.append(f"{entry.dll!r} has no lookup table apart from its slots")
            continue
        size = 4 * (len(entry.imports) + 1)
        if pe.get_data(lookup, size) != pe.get_data(entry.struct.FirstThunk, size):
            found.append(f"the slots of {entry.dll!r} do not hold what its lookup table does (bound)")
        slots += [item.address for item in entry.imports]
    table_of_slots = opt.DATA_DIRECTORY[12]
    if (table_of_slots.VirtualAddress, table_of_slots.Size) != (min(slots) - IMAGE_BASE, max(slots) + 8 - min(slots)):
        found.append("data directory 12 is not the table of the import slots")
    return found


def extract(original: bytes, folder: Path) -> dict:
    """Write what the image needs of the user's file into `folder`."""
    folder = local_only(folder)
    pe = pefile.PE(data=original)
    if found := _unexpected(original, pe):
        raise OwnImageError("the original has what the image would not reproduce: " + "; ".join(found))
    named = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
    if list(named) != [".text", *DATA_FILES]:
        raise OwnImageError(f"unexpected sections: {', '.join(named)}")
    directory = pe.OPTIONAL_HEADER.DATA_DIRECTORY
    imports = []
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        items = [{"slot": i.address, **({"ordinal": i.ordinal} if i.import_by_ordinal else
                                        {"name": i.name.decode("ascii"), "hint": i.hint})}
                 for i in entry.imports]
        imports.append({"dll": entry.dll.decode("ascii"), "entries": items})
    folder.mkdir(parents=True, exist_ok=True)
    layout = {"schema": SCHEMA, "target_sha256": hashlib.sha256(original).hexdigest(),
              "entry": IMAGE_BASE + pe.OPTIONAL_HEADER.AddressOfEntryPoint, "stamp": pe.FILE_HEADER.TimeDateStamp,
              "resources": [directory[2].VirtualAddress, directory[2].Size],
              "iat": [directory[12].VirtualAddress, directory[12].Size], "files": {},
              "sections": [{"name": name, "rva": s.VirtualAddress, "vsize": s.Misc_VirtualSize,
                            "raw": s.SizeOfRawData, "flags": s.Characteristics} for name, s in named.items()]}
    for name, filename in DATA_FILES.items():
        s = named[name]
        _store(folder, layout, filename, original[s.PointerToRawData:s.PointerToRawData + s.SizeOfRawData])
    _store(folder, layout, "imports.json", (json.dumps(imports, indent=1) + "\n").encode("ascii"))
    _save(folder, layout)
    return layout


def code_parts(build: bytes, manifest: dict, folder: Path) -> None:
    """Add the compiled section and the entry jumps of a finished `--own-tables` build to `folder`."""
    folder = local_only(folder)
    layout = _load(folder)
    if manifest.get("target_sha256") != layout["target_sha256"]:
        raise OwnImageError(f"{folder} was extracted from another executable than the build was made from")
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
    _save(folder, layout)


def import_section(imports: list[dict], rva: int) -> bytes:
    """.idata contents at `rva`: descriptors, then one lookup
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

    head, tables = bytearray(), bytearray()
    for dll, lookup in zip(imports, lookups):
        for item in dll["entries"]:
            value = 0x80000000 | item["ordinal"] if "ordinal" in item else \
                add(struct.pack("<H", item["hint"]) + item["name"].encode("ascii") + b"\0")
            tables += struct.pack("<I", value)
        tables += bytes(4)
        head += struct.pack("<IIIII", rva + lookup, 0, 0, add(dll["dll"].encode("ascii") + b"\0"),
                            dll["entries"][0]["slot"] - IMAGE_BASE)
    return bytes(head + bytes(20) + tables + names)


def _headers(sections, entry_rva: int, stamp: int, directories: dict) -> bytes:
    """The DOS header and the PE headers of `sections` (name, rva, vsize, file offset, raw size, flags)."""
    head = bytearray(ALIGN)
    head[0:2] = b"MZ"
    struct.pack_into("<I", head, 0x3C, LFANEW)
    head[LFANEW:LFANEW + 4] = b"PE\0\0"
    optional_size = 96 + 8 * DIRECTORIES
    struct.pack_into("<HHIIIHH", head, LFANEW + 4, MACHINE_I386, len(sections), stamp, 0, 0, optional_size, CHARACTERISTICS)
    optional = LFANEW + 24
    code = sum(s[4] for s in sections if s[5] & 0x20)
    data = sum(s[4] for s in sections if s[5] & 0x40)           # .cmre is both code and data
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


def image(folder: Path, target: str) -> tuple[bytes, dict]:
    """(the executable, its manifest record), from the files in `folder` and nothing else. `target` is the hash of
    the executable they must have been extracted from."""
    folder = Path(folder)
    layout = _load(folder)
    if layout["target_sha256"] != target:
        raise OwnImageError(f"{folder} was extracted from another executable")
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
    idata = import_section(imports, idata_rva)

    contents = [(".text", geometry[".text"]["rva"], geometry[".text"]["vsize"], bytes(text), TEXT_FLAGS)]
    for name, filename in DATA_FILES.items():
        s = geometry[name]
        contents.append((name, s["rva"], s["vsize"], files[filename], s["flags"]))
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
    directories = {1: (idata_rva, 20 * (len(imports) + 1)), 2: tuple(layout["resources"]), 12: tuple(layout["iat"])}
    entry = layout["code"]["start"] - IMAGE_BASE
    out = _headers(sections, entry, layout["stamp"], directories) + bytes(body)
    record = {"schema": SCHEMA, "entry": f"{IMAGE_BASE + entry:#010x}",
              "imports": sum(len(dll["entries"]) for dll in imports)}
    return out, record


def check_folders(*folders: Path) -> None:
    """Refuse a folder an image of our own may not be made into or through."""
    from . import hybrid
    for folder in folders:
        hybrid.check_tree(Path(folder))
        local_only(folder)


def from_build(source: Path, output: Path) -> dict:
    """`hybrid image`: the file of our own for the finished `--own-tables` build in `source`, written to `output` with
    its manifest and, under parts/, what it was made from."""
    from . import hybrid
    source, output = Path(source), Path(output)
    check_folders(output)
    if output.exists() and source.exists() and os.path.samefile(source, output):
        raise OwnImageError("--from and the output are the same folder: the image would replace the build it reads")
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
    check_folders(output)
    write(output / "cm0102.exe", out)
    write(output / "hybrid-manifest.json", (json.dumps(made, indent=1) + "\n").encode("utf-8"))
    return made


def rebuild(original: bytes, build: bytes, manifest: dict, folder: Path) -> tuple[bytes, dict]:
    """(the image of our own for the finished build `build`, its manifest), by way of the parts in `folder`."""
    extract(original, folder)
    code_parts(build, manifest, folder)
    out, record = image(folder, hashlib.sha256(original).hexdigest())
    return out, dict(manifest, own_image=record, output_sha256=hashlib.sha256(out).hexdigest())
