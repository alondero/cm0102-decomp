"""cmre.own_pe: a built game in a file of our own making. Synthetic images only."""
import hashlib
import json
import struct
import subprocess
import sys

import pefile
import pytest

from cmre import cli, env, hybrid, inventory, own_pe, own_pe_verify, standalone

BASE = 0x400000
TEXT, RDATA, DATA, RSRC, CMRE = 0x1000, 0x2000, 0x3000, 0x5000, 0x6000
ENTRY = BASE + TEXT + 0x20
STUB = b"This program cannot be run in DOS mode.$"
IMPORTS = [("KERNEL32.dll", ["ExitProcess", "GetTickCount"]), ("WSOCK32.dll", [115])]


def align(n, to=0x1000):
    return (n + to - 1) // to * to


def original_image():
    """A small PE as a linker of the game's time laid it out: import slots at the head of .rdata, the descriptors,
    lookup tables and names further in; a DOS stub, a time stamp and a .data longer in memory than on disk."""
    rdata = bytearray(0x1000)
    slot, at, descriptors, names = 0, 0x100, [], 0x400
    for dll, items in IMPORTS:
        thunks = []
        for item in items:
            if isinstance(item, int):
                thunks.append(0x80000000 | item)
            else:
                thunks.append(RDATA + names)
                entry = struct.pack("<H", 7) + item.encode() + b"\0"
                rdata[names:names + len(entry)] = entry
                names += align(len(entry), 2)
        name_at = names
        rdata[name_at:name_at + len(dll) + 1] = dll.encode() + b"\0"
        names += align(len(dll) + 1, 2)
        oft = 0x200 + 0x40 * len(descriptors)
        for k, value in enumerate(thunks):
            struct.pack_into("<I", rdata, oft + 4 * k, value)
            struct.pack_into("<I", rdata, slot + 4 * k, value)
        descriptors.append(struct.pack("<IIIII", RDATA + oft, 0, 0, RDATA + name_at, RDATA + slot))
        slot += 4 * (len(thunks) + 1)
    table = b"".join(descriptors) + bytes(20)
    rdata[at:at + len(table)] = table
    rdata[0x800:0x80A] = b"kept bytes"
    data = bytearray(0x1000)
    data[:11] = b"global data"
    rsrc = bytearray(0x1000)
    rsrc[:16] = struct.pack("<IIHHHH", 0, 0, 0, 0, 0, 0)
    text = bytearray(range(256)) * 16
    sections = [(b".text", TEXT, 0x1000, bytes(text), 0x60000020), (b".rdata", RDATA, 0x900, bytes(rdata), 0x40000040),
                (b".data", DATA, 0x1800, bytes(data), 0xC0000040), (b".rsrc", RSRC, 0x10, bytes(rsrc), 0x40000040)]
    directories = {1: (RDATA + at, len(table)), 2: (RSRC, 16), 12: (RDATA, slot)}
    return pe_bytes(sections, ENTRY - BASE, directories, stub=STUB, stamp=0x3DDCDBA5)


def pe_bytes(sections, entry, directories, stub=b"", stamp=0):
    head = bytearray(0x1000)
    head[:2] = b"MZ"
    struct.pack_into("<I", head, 0x3C, 0x80)
    head[0x40:0x40 + len(stub)] = stub
    head[0x80:0x84] = b"PE\0\0"
    struct.pack_into("<HHIIIHH", head, 0x84, 0x14C, len(sections), stamp, 0, 0, 0xE0, 0x10F)
    last = sections[-1]
    struct.pack_into("<HBBIIIIIIIIIHHHHHHIIIIHHIIIIII", head, 0x98, 0x10B, 6, 0, 0x1000, 0x3000, 0, entry, TEXT, RDATA,
                     BASE, 0x1000, 0x1000, 4, 0, 0, 0, 4, 0, 0, last[1] + align(last[2]), 0x1000, 0, 2, 0,
                     0x100000, 0x1000, 0x100000, 0x1000, 0, 16)
    for index, (rva, size) in directories.items():
        struct.pack_into("<II", head, 0x98 + 96 + 8 * index, rva, size)
    raw = 0x1000
    body = bytearray()
    for k, (name, va, vsize, data, flags) in enumerate(sections):
        struct.pack_into("<8sIIIIIIHHI", head, 0x98 + 0xE0 + 40 * k, name, vsize, va, len(data), raw, 0, 0, 0, 0, flags)
        body += data
        raw += len(data)
    return bytes(head + body)


def finished_build(original, extra=b"", tail=b""):
    """What `hybrid build --own-tables` leaves, made by its own splice and strip, and its manifest. The compiled start
    calls ExitProcess(42) through the import slot."""
    code = bytearray(0x200)
    code[:8] = b"\x6a\x2a\xff\x15" + struct.pack("<I", BASE + RDATA)
    code[8:8 + len(tail)] = tail
    code[0x100:0x100 + len(extra)] = extra
    code, start = bytes(code), BASE + CMRE
    exe = standalone.strip(original, hybrid.splice(original, code, {ENTRY: start}), [ENTRY], {}, [])
    at = 0x1000 + ENTRY - BASE - TEXT
    row = {"va": f"{ENTRY:#010x}", "compiled_va": f"{start:#010x}", "compiled_text": [f"{start:#010x}", f"{start + 8 + len(tail):#010x}"],
           "patch_bytes": exe[at:at + 5].hex(), "body_bytes": 5, "original_bytes": original[at:at + 5].hex()}
    manifest = {"schema": "cmre-hybrid/1", "target_sha256": hashlib.sha256(original).hexdigest(),
                "output_sha256": hashlib.sha256(exe).hexdigest(), "replaced": [row], "excluded": {}, "replaced_functions": 1,
                "own_tables": {"copies": [], "loose_numbers": {}},
                "section": {"name": ".cmre", "va": f"{start:#010x}", "bytes": len(code),
                            "sha256": hashlib.sha256(code).hexdigest(), "ranges": []}}
    return exe, manifest


def built(tmp_path, extra=b"", tail=b""):
    original = original_image()
    exe, manifest = finished_build(original, extra, tail)
    parts = tmp_path / "parts"
    own_pe.extract(original, parts)
    own_pe.code_parts(exe, manifest, parts)
    image, record = own_pe.image(parts)
    out = dict(manifest, own_image=record, output_sha256=hashlib.sha256(image).hexdigest())
    return original, image, out, parts


def imports_of(data):
    pe = pefile.PE(data=data)
    return [(d.dll.decode(), [(i.ordinal if i.import_by_ordinal else i.name.decode(), i.address)
                              for i in d.imports]) for d in pe.DIRECTORY_ENTRY_IMPORT]


def test_the_image_step_reads_the_extracted_files_and_nothing_else(tmp_path, monkeypatch):
    original = original_image()
    exe, manifest = finished_build(original)
    parts = tmp_path / "parts"
    own_pe.extract(original, parts)
    own_pe.code_parts(exe, manifest, parts)
    record = json.loads((parts / "layout.json").read_text(encoding="utf-8"))
    for name, digest in record["files"].items():
        assert hashlib.sha256((parts / name).read_bytes()).hexdigest() == digest
    monkeypatch.setattr(env, "target_bytes", lambda: pytest.fail("the image step read the original"))
    first, _ = own_pe.image(parts)
    assert first == own_pe.image(parts)[0]


@pytest.mark.parametrize("name", ["rdata.bin", "data.bin", "rsrc.bin", "cmre.bin", "imports.json", "jumps.json"])
def test_a_changed_extracted_file_refuses_the_image(tmp_path, name):
    *_, parts = built(tmp_path)
    (parts / name).write_bytes((parts / name).read_bytes() + b" ")
    with pytest.raises(own_pe.OwnImageError, match=name):
        own_pe.image(parts)


def test_headers_are_ours_and_the_entry_is_the_compiled_start(tmp_path):
    original, image, *_ = built(tmp_path)
    pe = pefile.PE(data=image)
    assert STUB not in image and pe.DOS_HEADER.e_lfanew == 0x40
    assert not any(image[2:0x3C]) and pe.FILE_HEADER.TimeDateStamp == 0
    assert pe.OPTIONAL_HEADER.AddressOfEntryPoint == CMRE
    assert pe.OPTIONAL_HEADER.SizeOfStackCommit == pe.OPTIONAL_HEADER.SizeOfStackReserve == 0x100000
    assert [(s.Name.rstrip(b"\0"), s.VirtualAddress, s.Misc_VirtualSize) for s in pe.sections] == [
        (b".text", TEXT, 0x1000), (b".rdata", RDATA, 0x900), (b".data", DATA, 0x1800), (b".rsrc", RSRC, 0x10),
        (b".cmre", CMRE, 0x200), (b".idata", CMRE + 0x1000, pe.sections[-1].Misc_VirtualSize)]


def test_the_import_table_is_ours_at_the_same_slots(tmp_path):
    original, image, *_ = built(tmp_path)
    assert imports_of(image) == imports_of(original)
    pe = pefile.PE(data=image)
    table = pe.OPTIONAL_HEADER.DATA_DIRECTORY[1]
    assert table.VirtualAddress >= CMRE + 0x1000


def test_the_original_import_data_is_zeroed_and_other_bytes_stay(tmp_path):
    original, image, manifest, _ = built(tmp_path)
    rdata = image[0x2000:0x3000]
    assert b"ExitProcess" not in rdata and b"KERNEL32" not in rdata and not any(rdata[0x100:0x800])
    assert rdata[0x800:0x80A] == b"kept bytes"
    assert manifest["own_image"]["zeroed"] and not manifest["own_image"]["referenced"]


def test_import_data_that_something_names_is_left_and_said(tmp_path):
    _, image, manifest, _ = built(tmp_path, extra=struct.pack("<I", BASE + RDATA + 0x402))
    assert b"ExitProcess" in image[0x2000:0x3000]
    assert manifest["own_image"]["zeroed"] == [] and manifest["own_image"]["referenced"]
    assert own_pe_verify.verify(original_image(), image, manifest) == []


def test_the_checks_pass_on_what_the_writer_made(tmp_path):
    original, image, manifest, _ = built(tmp_path)
    assert own_pe_verify.verify(original, image, manifest) == []


# offset into the file, what the verifier must name
@pytest.mark.parametrize("at, what", [
    (0x02, "header"), (0x40 + 8, "TimeDateStamp"), (0x40 + 24 + 92 - 24, "Subsystem"), (0x300, "header"),
    (0x40 + 24 + 16, "AddressOfEntryPoint"), (0x1000, r"\.text"), (0x2000 + 0x800, r"\.rdata"), (0x2000, "slot"),
    (0x3000, r"\.data"), (0x4000, r"\.rsrc"), (0x5000 + 4, r"\.cmre"), (0x6000, "import"), (-1, r"\.idata")])
def test_any_changed_byte_is_reported(tmp_path, at, what):
    original, image, manifest, _ = built(tmp_path)
    changed = bytearray(image)
    changed[at] ^= 1
    manifest = dict(manifest, output_sha256=hashlib.sha256(changed).hexdigest())
    problems = own_pe_verify.verify(original, bytes(changed), manifest)
    import re
    assert any(re.search(what, problem) for problem in problems), problems


def test_bytes_past_the_last_section_are_reported(tmp_path):
    original, image, manifest, _ = built(tmp_path)
    changed = image + b"x"
    manifest = dict(manifest, output_sha256=hashlib.sha256(changed).hexdigest())
    assert any("past" in p for p in own_pe_verify.verify(original, changed, manifest))


def test_extracted_content_stays_out_of_tracked_folders(tmp_path):
    (tmp_path / "repo" / ".git").mkdir(parents=True)
    for tracked in ("repo/recovery/parts", "repo/parts", "repo"):
        with pytest.raises(own_pe.OwnImageError, match="tracked"):
            own_pe.extract(original_image(), tmp_path / tracked)
        assert not list((tmp_path / "repo").rglob("*.bin"))
    own_pe.extract(original_image(), tmp_path / "repo/CM0102/Analysis/parts")


@pytest.mark.skipif(sys.platform != "win32", reason="needs the Windows loader")
def test_windows_loads_the_image_and_runs_it_from_the_compiled_start(tmp_path):
    _, image, *_ = built(tmp_path)
    exe = tmp_path / "own.exe"
    exe.write_bytes(image)
    assert subprocess.run([str(exe)], timeout=30).returncode == 42


def test_copied_tables_and_compiled_ranges_are_checked(tmp_path):
    table = original_image()[0x1000 + 0x40:0x1000 + 0x48]
    original, image, manifest, _ = built(tmp_path, extra=table)
    copy = [f"{BASE + TEXT + 0x40:#010x}", f"{BASE + TEXT + 0x48:#010x}", f"{BASE + CMRE + 0x100:#010x}"]
    good = dict(manifest, own_tables={"copies": [copy]})
    assert own_pe_verify.verify(original, image, good) == []
    wrong = dict(manifest, own_tables={"copies": [[*copy[:2], f"{BASE + CMRE + 0x101:#010x}"]]})
    assert any("is not the original's table" in p for p in own_pe_verify.verify(original, image, wrong))
    twice = dict(manifest, replaced=manifest["replaced"] * 2)
    assert any("overlap" in p for p in own_pe_verify.verify(original, image, twice))


@pytest.fixture
def finished(tmp_path, monkeypatch):
    """A finished build on disk, with the synthetic original as the pinned one."""
    original = original_image()
    exe, manifest = finished_build(original)
    monkeypatch.setattr(env, "target_bytes", lambda: original)
    monkeypatch.setattr(inventory, "load", lambda: type("Inventory", (), {"functions": {ENTRY: None}})())
    monkeypatch.setattr(standalone, "INNER", {})
    source = tmp_path / "build"
    source.mkdir()
    (source / "cm0102.exe").write_bytes(exe)
    (source / "hybrid-manifest.json").write_text(json.dumps(manifest), encoding="utf-8")
    return source, manifest


def test_the_image_of_a_finished_build_is_made_and_verified_by_the_command(tmp_path, finished, capsys):
    source, _ = finished
    out = tmp_path / "out"
    assert cli.main(["hybrid", "image", str(out), "--from", str(source)]) == 0, capsys.readouterr().err
    assert cli.main(["hybrid", "verify", str(out)]) == 0, capsys.readouterr()
    manifest = json.loads((out / "hybrid-manifest.json").read_text(encoding="utf-8"))
    assert manifest["own_image"]["imports"] == 3
    damaged = bytearray((out / "cm0102.exe").read_bytes())
    damaged[0x40 + 8] ^= 1
    (out / "cm0102.exe").write_bytes(damaged)
    assert cli.main(["hybrid", "verify", str(out)]) != 0


def test_a_function_with_no_row_is_reported_for_an_image_too(tmp_path, finished, monkeypatch):
    source, _ = finished
    manifest = own_pe.from_build(source, tmp_path / "out")
    monkeypatch.setattr(inventory, "load",
                        lambda: type("Inventory", (), {"functions": {ENTRY: None, ENTRY + 0x40: None}})())
    problems = hybrid.verify(env.target_bytes(), (tmp_path / "out/cm0102.exe").read_bytes(), manifest)
    assert any("functions have no row" in p for p in problems), problems


def test_the_image_command_refuses_a_missing_source_and_a_build_without_own_tables(tmp_path, finished, capsys):
    source, manifest = finished
    assert cli.main(["hybrid", "image", str(tmp_path / "out")]) == 2
    del manifest["own_tables"]
    (source / "hybrid-manifest.json").write_text(json.dumps(manifest), encoding="utf-8")
    assert cli.main(["hybrid", "image", str(tmp_path / "out"), "--from", str(source)]) == 1
    assert "--own-tables" in capsys.readouterr().err and not (tmp_path / "out/cm0102.exe").exists()


def test_own_image_needs_own_tables(capsys):
    assert cli.main(["hybrid", "build", "OUT", "--own-image"]) == 2
    assert "--own-tables" in capsys.readouterr().err


NAMED = struct.pack("<I", BASE + RDATA + 0x402)      # an address inside the original's import names


@pytest.mark.parametrize("extra, tail, named", [
    (b"\0" + NAMED, b"", False),                  # packed data: stored pointers are aligned
    (b"", b"\xE9" + NAMED, False),                # the distance of a jump is no address
    (b"", b"\x0F\x85" + NAMED, False),
    (b"", b"\xB8" + NAMED, True),                 # a number the code holds, wherever it falls
    (b"", b"\x8B\x04\x85" + NAMED, True),        # a displacement
    (b"", b"\x0F" + b"\x0F" + NAMED, True)])      # bytes the decoder cannot account for
def test_what_counts_as_naming_an_address(tmp_path, extra, tail, named):
    original, image, manifest, _ = built(tmp_path, extra=extra, tail=tail)
    assert bool(manifest["own_image"]["referenced"]) is named
    assert bool(manifest["own_image"]["zeroed"]) is not named
    assert own_pe_verify.verify(original, image, manifest) == []
    if named:       # a manifest that claims the ranges were zeroed all the same is refused
        claimed = dict(manifest, own_image={**manifest["own_image"],
                                            "zeroed": [[f"{BASE + RDATA + 0x100:#010x}", f"{BASE + RDATA + 0x480:#010x}"]]})
        assert own_pe_verify.verify(original, image, claimed)


def test_a_build_that_does_not_say_where_its_table_copies_lie_is_refused(tmp_path, finished, capsys):
    source, manifest = finished
    del manifest["own_tables"]["copies"]
    (source / "hybrid-manifest.json").write_text(json.dumps(manifest), encoding="utf-8")
    assert cli.main(["hybrid", "image", str(tmp_path / "out"), "--from", str(source)]) == 1
    assert "table copies" in capsys.readouterr().err and not (tmp_path / "out/cm0102.exe").exists()


@pytest.mark.parametrize("module", [own_pe, own_pe_verify])
def test_a_hit_in_compiled_code_is_decoded_no_further_than_it_lies(tmp_path, monkeypatch, module):
    """Capstone decodes all it is given before the first instruction comes back: on the real .cmre that was minutes for
    each hit."""
    original, image, manifest, parts = built(tmp_path, tail=b"\xE9" + NAMED)
    given = []
    real = module.capstone.Cs

    class Counting:
        def __init__(self, *args):
            self.inner = real(*args)

        def __setattr__(self, name, value):
            if name == "inner":
                super().__setattr__(name, value)
            else:
                setattr(self.inner, name, value)

        def disasm(self, code, at):
            given.append(len(code))
            return self.inner.disasm(code, at)

    monkeypatch.setattr(module.capstone, "Cs", Counting)
    if module is own_pe:
        own_pe.image(parts)
    else:
        own_pe_verify.verify(original, image, manifest)
    assert given and max(given) <= 8 + 5 + 16
