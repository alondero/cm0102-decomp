"""Checks of an image made by cmre.own_pe, written apart from it: every byte of the headers is a field with an expected
value or zero, and every byte of every section is explained by the original's data, the build's manifest or the
import list. Nothing here calls the writer."""
from __future__ import annotations

import hashlib
import struct

import capstone
import capstone.x86_const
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
    return [(d.dll, [(i.ordinal if i.import_by_ordinal else i.name, i.address) for i in d.imports])
            for d in getattr(pe, "DIRECTORY_ENTRY_IMPORT", ())]


def _original_blocks(original: bytes, pe) -> list[list[int]]:
    """[start, end) VAs of the original's import descriptors, lookup tables and names, read by hand."""
    table = pe.OPTIONAL_HEADER.DATA_DIRECTORY[1].VirtualAddress
    used, k = set(), 0

    def word(rva):
        return struct.unpack("<I", pe.get_data(rva, 4))[0]

    def text(rva, extra=0):
        end = rva + extra
        while pe.get_data(end, 1) != b"\0":
            end += 1
        used.update(range(rva, end + 1))
        if (end + 1) % 2 and pe.get_data(end + 1, 1) == b"\0":
            used.add(end + 1)

    while True:
        used.update(range(table + 20 * k, table + 20 * k + 20))
        lookup, _, _, name, _ = struct.unpack("<IIIII", pe.get_data(table + 20 * k, 20))
        if not name:
            break
        text(name)
        at = lookup
        while value := word(at):
            used.update(range(at, at + 4))
            if not value & 0x80000000:
                text(value, extra=2)
            at += 4
        used.update(range(at, at + 4))
        k += 1
    spans: list[list[int]] = []
    for rva in sorted(used):
        if spans and rva == spans[-1][1] - BASE:
            spans[-1][1] += 1
        else:
            spans.append([BASE + rva, BASE + rva + 1])
    return spans


def _held(data: bytes, va: int, start: int, at: int) -> bool:
    """Whether an instruction of the compiled function at `start` holds the 4 bytes at `at` as a number. A jump's or
    call's distance is none; bytes past the decoder's reach are taken for one."""
    decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    decoder.detail = True
    for ins in decoder.disasm(data[start - va:at - va + 16], start):
        if ins.address <= at < ins.address + ins.size:
            branches = {capstone.CS_GRP_JUMP, capstone.CS_GRP_CALL} & set(ins.groups)
            fields = {ins.disp_offset} if ins.disp_size == 4 else set()
            if ins.imm_size == 4 and not (branches and ins.operands[0].type == capstone.x86_const.X86_OP_IMM):
                fields.add(ins.imm_offset)
            return at - ins.address in fields
    return True


def _names(chunks, zeroed, blocks, spans, slots) -> int | None:
    """The first place that names an address in `zeroed`: a number compiled code holds, or aligned data."""
    wanted = {v.to_bytes(4, "little") for a, b in zeroed for v in range(a, b)}
    highs = sorted({value[2:] for value in wanted})
    for va, data in chunks:
        for high in highs:
            at = data.find(high, 2)
            while at >= 0:
                where = va + at - 2
                if data[at - 2:at + 2] in wanted and where not in slots and not any(a <= where < b for a, b in blocks):
                    inside = next((low for low, end in spans if low <= where < end), None)
                    if (where % 4 == 0 if inside is None else _held(data, va, inside, where)):
                        return where
                at = data.find(high, at + 1)
    return None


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
    resources = source.OPTIONAL_HEADER.DATA_DIRECTORY[2]
    directories = {1: (idata_rva, descriptors), 2: (resources.VirtualAddress, resources.Size),
                   12: (min(slots) - BASE, max(slots) + 8 - min(slots))}
    fields = [("e_magic", 0, "H", 0x5A4D), ("e_lfanew", 0x3C, "I", NT), ("PE signature", NT, "I", 0x4550),
              ("Machine", NT + 4, "H", 0x14C), ("NumberOfSections", NT + 6, "H", len(wanted)),
              ("TimeDateStamp", NT + 8, "I", 0), ("PointerToSymbolTable", NT + 12, "I", 0),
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
    for low, high in (map(lambda v: int(v, 16), r["compiled_text"]) for r in rows):
        if not int(section["va"], 16) <= low < high <= int(section["va"], 16) + section["bytes"]:
            problems.append(f"a compiled range {low:#010x}-{high:#010x} is outside .cmre")

    # .idata: walk the descriptors; every byte must be one of theirs, a lookup table's or a name's, or zero
    idata = part(".idata")
    used = bytearray(len(idata))
    values: dict[int, int] = {}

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
            values[BASE + first + 4 * n] = value
            if value and not value & 0x80000000:
                if any(take(value, 2)):
                    problems.append(f"an import hint at {value:#x} is not zero")
                take_text(value, extra=2)
    if stray := [k for k in range(len(idata)) if not used[k] and idata[k]]:
        problems.append(f"{len(stray)} bytes of .idata belong to no import structure")
    last = max((k for k in range(len(used)) if used[k]), default=0) + 1
    if not 0 <= idata_size - last <= 1:
        problems.append(f".idata is {idata_size} bytes and its structures end at {last}")
    ours = pefile.PE(data=built)
    if _imports(ours) != imports:
        problems.append("the import table does not name the original's imports at the original's slots")

    blocks = _original_blocks(original, source)
    zeroed = [[int(a, 16), int(b, 16)] for a, b in manifest["own_image"]["zeroed"]]
    if zeroed and zeroed != blocks:
        problems.append("the zeroed ranges are not the original's import data")
    for name in (".rdata", ".data", ".rsrc"):
        s = theirs[name]
        expected = bytearray(original[s.PointerToRawData:s.PointerToRawData + s.SizeOfRawData])
        if name == ".rdata":
            for slot, value in values.items():
                struct.pack_into("<I", expected, slot - BASE - s.VirtualAddress, value)
            for a, b in zeroed:
                expected[a - BASE - s.VirtualAddress:b - BASE - s.VirtualAddress] = bytes(b - a)
        got = part(name)
        if got != expected:
            where = next(k for k in range(len(expected)) if got[k] != expected[k])
            va = BASE + s.VirtualAddress + where
            slot = " (an import slot)" if va - va % 4 in values else ""
            problems.append(f"{name} differs from the original's data at {va:#010x}{slot}")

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

    if zeroed:
        chunks = [(BASE + placed[n][0], part(n)) for n in (".text", ".rdata", ".data", ".rsrc", ".cmre")]
        if where := _names(chunks, zeroed, blocks, spans, values):
            problems.append(f"the 4 bytes at {where:#010x} name an address in the zeroed import data")
    return problems
