"""Checks of an image made by cmre.own_pe, written apart from it: every byte of the headers is a field with an expected
value or zero, and every byte of every section is explained by the original's data, the build's manifest or the
import list. Nothing here calls the writer."""
from __future__ import annotations

import hashlib
import struct

import pefile

from . import standalone

BASE = 0x400000
PAGE = 0x1000
NT = 0x40
OPTIONAL = NT + 24
TABLE = OPTIONAL + 224


def _page(n: int) -> int:
    return (n + PAGE - 1) // PAGE * PAGE


def _u32(data: bytes, at: int) -> int:
    return struct.unpack_from("<I", data, at)[0]


def _imports(pe) -> list:
    return [(d.dll, [(i.ordinal if i.import_by_ordinal else (i.name, i.hint), i.address) for i in d.imports])
            for d in getattr(pe, "DIRECTORY_ENTRY_IMPORT", ())]


def verify(original: bytes, built: bytes, manifest: dict) -> list[str]:
    try:
        return _verify(original, built, manifest)
    except (pefile.PEFormatError, struct.error, KeyError, ValueError, IndexError, UnicodeDecodeError) as exc:
        return [f"the image or its import table cannot be read: {type(exc).__name__}: {exc}"]


def _verify(original: bytes, built: bytes, manifest: dict) -> list[str]:
    problems = []
    if manifest.get("target_sha256") != hashlib.sha256(original).hexdigest():
        problems.append("manifest target_sha256 is not the pinned original")
    if manifest.get("output_sha256") != hashlib.sha256(built).hexdigest():
        problems.append("output hash differs from the manifest")
    source = pefile.PE(data=original)
    theirs = {s.Name.rstrip(b"\0").decode(): s for s in source.sections}
    section = manifest["section"]
    rows = manifest["replaced"] + manifest.get("linked", [])
    entry = BASE + source.OPTIONAL_HEADER.AddressOfEntryPoint
    start = next(int(r["compiled_va"], 16) for r in rows if int(r["va"], 16) == entry)

    # the section table this image must have; .idata is measured from the file and its content checked below
    code_rva = int(section["va"], 16) - BASE
    idata_rva = _page(code_rva + section["bytes"])
    idata_size = _u32(built, TABLE + 40 * 5 + 8)
    wanted = [(name, s.VirtualAddress, s.Misc_VirtualSize, s.SizeOfRawData, s.Characteristics)
              for name, s in theirs.items()]
    wanted += [(".cmre", code_rva, section["bytes"], _page(section["bytes"]), 0xE0000060),
               (".idata", idata_rva, idata_size, _page(idata_size), 0x40000040)]
    offset, placed = PAGE, {}
    for name, rva, vsize, raw, flags in wanted:
        placed[name] = (rva, vsize, offset, raw, flags)
        offset += raw
    if len(built) > offset:
        problems.append(f"{len(built) - offset} bytes lie past the last section")
    if len(built) < offset:
        return [*problems, "the file ends before its last section"]

    imports = _imports(source)
    slots = [address for _, items in imports for _, address in items]
    descriptors = 20 * (len(imports) + 1)
    theirs_at = source.OPTIONAL_HEADER.DATA_DIRECTORY
    directories = {1: (idata_rva, descriptors), 2: (theirs_at[2].VirtualAddress, theirs_at[2].Size),
                   12: (theirs_at[12].VirtualAddress, theirs_at[12].Size)}
    fields = [("e_magic", 0, "H", 0x5A4D), ("e_lfanew", 0x3C, "I", NT), ("PE signature", NT, "I", 0x4550),
              ("Machine", NT + 4, "H", 0x14C), ("NumberOfSections", NT + 6, "H", len(wanted)),
              ("TimeDateStamp", NT + 8, "I", source.FILE_HEADER.TimeDateStamp), ("PointerToSymbolTable", NT + 12, "I", 0),
              ("NumberOfSymbols", NT + 16, "I", 0), ("SizeOfOptionalHeader", NT + 20, "H", 224),
              ("Characteristics", NT + 22, "H", 0x10F)]
    optional = [("Magic", "H", 0x10B), ("MajorLinkerVersion", "B", 6), ("MinorLinkerVersion", "B", 0),
                ("SizeOfCode", "I", theirs[".text"].SizeOfRawData + _page(section["bytes"])),
                ("SizeOfInitializedData", "I", sum(placed[n][3] for n in (".rdata", ".data", ".rsrc", ".idata"))),
                ("SizeOfUninitializedData", "I", 0), ("AddressOfEntryPoint", "I", start - BASE),
                ("BaseOfCode", "I", theirs[".text"].VirtualAddress), ("BaseOfData", "I", theirs[".rdata"].VirtualAddress),
                ("ImageBase", "I", BASE), ("SectionAlignment", "I", PAGE), ("FileAlignment", "I", PAGE),
                ("MajorOperatingSystemVersion", "H", 4), ("MinorOperatingSystemVersion", "H", 0),
                ("MajorImageVersion", "H", 0), ("MinorImageVersion", "H", 0), ("MajorSubsystemVersion", "H", 4),
                ("MinorSubsystemVersion", "H", 0), ("Win32VersionValue", "I", 0),
                ("SizeOfImage", "I", _page(idata_rva + idata_size)), ("SizeOfHeaders", "I", PAGE), ("CheckSum", "I", 0),
                ("Subsystem", "H", 2), ("DllCharacteristics", "H", 0), ("SizeOfStackReserve", "I", 0x100000),
                ("SizeOfStackCommit", "I", 0x100000), ("SizeOfHeapReserve", "I", 0x100000),
                ("SizeOfHeapCommit", "I", 0x1000), ("LoaderFlags", "I", 0), ("NumberOfRvaAndSizes", "I", 16)]
    at = OPTIONAL
    for name, fmt, value in optional:
        fields.append((name, at, fmt, value))
        at += struct.calcsize(fmt)
    for index in range(16):
        rva, size = directories.get(index, (0, 0))
        fields += [(f"directory {index} address", at, "I", rva), (f"directory {index} size", at + 4, "I", size)]
        at += 8
    for k, (name, rva, vsize, raw, flags) in enumerate(wanted):
        row = TABLE + 40 * k
        fields.append((f"{name} name", row, "8s", name.encode().ljust(8, b"\0")))
        values = (vsize, rva, raw, placed[name][2], 0, 0, 0, flags)
        for label, where, fmt, value in zip(("VirtualSize", "VirtualAddress", "SizeOfRawData", "PointerToRawData",
                                             "relocations", "line numbers", "counts", "Characteristics"),
                                            (8, 12, 16, 20, 24, 28, 32, 36), "IIIIIIII", values):
            fields.append((f"{name} {label}", row + where, fmt, value))
    covered = bytearray(PAGE)
    for name, where, fmt, value in fields:
        size = struct.calcsize("<" + fmt)
        covered[where:where + size] = b"\1" * size
        if (got := struct.unpack_from("<" + fmt, built, where)[0]) != value:
            problems.append(f"header field {name} is {got!r}, expected {value!r}")
    if stray := [k for k in range(PAGE) if not covered[k] and built[k]]:
        problems.append(f"{len(stray)} header bytes outside every field are not zero (first at {stray[0]:#x})")

    def part(name):
        _, _, where, raw, _ = placed[name]
        return built[where:where + raw]

    led = {int(r["va"], 16): int(r["compiled_va"], 16) for r in rows}
    problems += [f".text: {p}" for p in
                 standalone.erased_problems(part(".text"), BASE + theirs[".text"].VirtualAddress, led)]
    code = part(".cmre")
    if hashlib.sha256(code[:section["bytes"]]).hexdigest() != section["sha256"] or any(code[section["bytes"]:]):
        problems.append(".cmre differs from the build's manifest")
    first, last_va = int(section["va"], 16), int(section["va"], 16) + section["bytes"]
    linked = [(int(a, 16), int(b, 16)) for a, b in section["ranges"]]
    for row in rows:
        low, high = (int(v, 16) for v in row["compiled_text"])
        if not first <= low < high <= last_va:
            problems.append(f"{row['va']}: compiled range {low:#010x}-{high:#010x} is outside .cmre")
        if not any(a <= low and high <= b for a, b in linked):
            problems.append(f"{row['va']}: compiled range is not inside a linked .text range")
        if not low <= int(row["compiled_va"], 16) < high:
            problems.append(f"{row['va']}: compiled_va {row['compiled_va']} is outside its compiled range")

    # what each row says it replaced and wrote there
    text_at = BASE + theirs[".text"].VirtualAddress
    for listed, row in [("replaced", r) for r in manifest["replaced"]] + \
                       [("linked", r) for r in manifest.get("linked", [])]:
        at = int(row["va"], 16) - text_at
        was = original[theirs[".text"].PointerToRawData + at:][:5]
        if was.hex() != row["original_bytes"]:
            problems.append(f"{row['va']}: manifest original bytes differ from the target")
        if listed == "replaced" and part(".text")[at:at + 5].hex() != row["patch_bytes"]:
            problems.append(f"{row['va']}: patch bytes differ from the manifest")

    # .idata: walk the descriptors; every byte must be one of theirs, a lookup table's or a name's, or zero
    idata = part(".idata")
    used = bytearray(len(idata))
    hints = [i.hint for d in source.DIRECTORY_ENTRY_IMPORT for i in d.imports if not i.import_by_ordinal]

    def take(rva, size):
        where = rva - idata_rva
        if not 0 <= where <= len(idata) - size:
            raise ValueError(f"an import structure at {rva:#x} is outside .idata")
        used[where:where + size] = b"\1" * size
        return idata[where:where + size]

    def take_text(rva, extra=0):
        end = idata.index(b"\0", rva - idata_rva + extra)
        take(rva, end + 1 - (rva - idata_rva))

    for k in range(len(imports) + 1):
        lookup, stamp, chain, name, first = struct.unpack("<IIIII", take(idata_rva + 20 * k, 20))
        if k == len(imports):
            if any((lookup, stamp, chain, name, first)):
                problems.append("the import descriptors have no empty one at their end")
            break
        if stamp or chain:
            problems.append(f"import descriptor {k} is bound or forwarded")
        take_text(name)
        for n in range(len(imports[k][1]) + 1):
            value = struct.unpack("<I", take(lookup + 4 * n, 4))[0]
            if value and not value & 0x80000000:
                if not hints or struct.unpack("<H", take(value, 2))[0] != hints.pop(0):
                    problems.append(f"the import hint at {value:#x} is not the original's")
                take_text(value, extra=2)
    if stray := [k for k in range(len(idata)) if not used[k] and idata[k]]:
        problems.append(f"{len(stray)} bytes of .idata belong to no import structure")
    last = max((k for k in range(len(used)) if used[k]), default=0) + 1
    if not 0 <= idata_size - last <= 1:
        problems.append(f".idata is {idata_size} bytes and its structures end at {last}")
    ours = pefile.PE(data=built)
    if _imports(ours) != imports:
        problems.append("the import table does not name the original's imports at the original's slots")

    for name in (".rdata", ".data", ".rsrc"):
        s = theirs[name]
        expected = original[s.PointerToRawData:s.PointerToRawData + s.SizeOfRawData]
        got = part(name)
        if got != expected:
            where = next(k for k in range(len(expected)) if got[k] != expected[k])
            va = BASE + s.VirtualAddress + where
            slot = " (an import slot)" if va - va % 4 in slots else ""
            problems.append(f"{name} differs from the original's data at {va:#010x}{slot}")

    record = {"schema": "cmre-own-image/1", "entry": f"{start:#010x}", "imports": len(slots)}
    if manifest["own_image"] != record:
        problems.append(f"the manifest's own_image is {manifest['own_image']}, the file is {record}")

    spans = sorted(tuple(int(v, 16) for v in r["compiled_text"]) for r in rows)
    if any(b[0] < a[1] for a, b in zip(spans, spans[1:])):
        problems.append("compiled ranges overlap")
    text = theirs[".text"]
    for start_va, end_va, copy in (map(lambda v: int(v, 16), row) for row in manifest["own_tables"]["copies"]):
        at, from_ = copy - int(section["va"], 16), start_va - BASE - text.VirtualAddress
        size = end_va - start_va
        if not 0 <= at <= section["bytes"] - size or \
                code[at:at + size] != original[text.PointerToRawData + from_:text.PointerToRawData + from_ + size]:
            problems.append(f"the copy at {copy:#010x} is not the original's table {start_va:#010x}-{end_va:#010x}")
    return problems
