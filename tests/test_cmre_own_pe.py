"""cmre.own_pe: a built game in a file of our own making. Synthetic images only."""
import hashlib
import json
import os
import struct
import subprocess
import sys

import pefile
import pytest

from cmre import cli, cpurec, env, hybrid, inventory, own_pe, own_pe_verify, rig, standalone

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


def finished_build(original, extra=b"", tail=b"", head=b""):
    """What `hybrid build --own-tables` leaves, made by its own splice and strip, and its manifest. The compiled start
    calls ExitProcess(42) through the import slot."""
    code = bytearray(0x200)
    program = head + b"\x6a\x2a\xff\x15" + struct.pack("<I", BASE + RDATA) + tail
    code[:len(program)] = program
    code[0x100:0x100 + len(extra)] = extra
    code, start = bytes(code), BASE + CMRE
    exe = standalone.strip(original, hybrid.splice(original, code, {ENTRY: start}), [ENTRY], {}, [])
    at = 0x1000 + ENTRY - BASE - TEXT
    row = {"va": f"{ENTRY:#010x}", "compiled_va": f"{start:#010x}", "compiled_text": [f"{start:#010x}", f"{start + len(program):#010x}"],
           "patch_bytes": exe[at:at + 5].hex(), "body_bytes": 5, "original_bytes": original[at:at + 5].hex()}
    manifest = {"schema": "cmre-hybrid/1", "target_sha256": hashlib.sha256(original).hexdigest(),
                "output_sha256": hashlib.sha256(exe).hexdigest(), "replaced": [row], "excluded": {}, "replaced_functions": 1,
                "own_tables": {"copies": [], "loose_numbers": {}},
                "section": {"name": ".cmre", "va": f"{start:#010x}", "bytes": len(code),
                            "sha256": hashlib.sha256(code).hexdigest(),
                            "ranges": [[f"{start:#010x}", f"{start + len(code):#010x}"]]}}
    return exe, manifest


def TARGET(parts):
    return json.loads((parts / "layout.json").read_text(encoding="utf-8"))["target_sha256"]


def built(tmp_path, extra=b"", tail=b""):
    original = original_image()
    exe, manifest = finished_build(original, extra, tail)
    parts = tmp_path / "parts"
    own_pe.extract(original, parts)
    own_pe.code_parts(exe, manifest, parts)
    image, record = own_pe.image(parts, TARGET(parts))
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
    first, _ = own_pe.image(parts, TARGET(parts))
    assert first == own_pe.image(parts, TARGET(parts))[0]


@pytest.mark.parametrize("name", ["rdata.bin", "data.bin", "rsrc.bin", "cmre.bin", "imports.json", "jumps.json"])
def test_a_changed_extracted_file_refuses_the_image(tmp_path, name):
    *_, parts = built(tmp_path)
    (parts / name).write_bytes((parts / name).read_bytes() + b" ")
    with pytest.raises(own_pe.OwnImageError, match=name):
        own_pe.image(parts, TARGET(parts))


def test_headers_are_ours_and_the_entry_is_the_compiled_start(tmp_path):
    original, image, *_ = built(tmp_path)
    pe = pefile.PE(data=image)
    assert STUB not in image and pe.DOS_HEADER.e_lfanew == 0x40
    assert not any(image[2:0x3C])
    assert pe.OPTIONAL_HEADER.AddressOfEntryPoint == CMRE
    assert pe.OPTIONAL_HEADER.SizeOfStackCommit == pe.OPTIONAL_HEADER.SizeOfStackReserve == 0x100000
    assert [(s.Name.rstrip(b"\0"), s.VirtualAddress, s.Misc_VirtualSize) for s in pe.sections] == [
        (b".text", TEXT, 0x1000), (b".rdata", RDATA, 0x900), (b".data", DATA, 0x1800), (b".rsrc", RSRC, 0x10),
        (b".cmre", CMRE, 0x200), (b".idata", CMRE + 0x1000, pe.sections[-1].Misc_VirtualSize)]


def test_the_initialized_data_size_counts_every_section_so_flagged(tmp_path):
    """.cmre is code and initialized data, so both size fields count it."""
    pe = pefile.PE(data=built(tmp_path)[1])
    flagged = [s for s in pe.sections if s.Characteristics & 0x40]
    assert b".cmre" in [s.Name.rstrip(b"\0") for s in flagged]
    assert pe.OPTIONAL_HEADER.SizeOfInitializedData == sum(s.SizeOfRawData for s in flagged)


def test_the_import_table_is_ours_at_the_same_slots(tmp_path):
    original, image, *_ = built(tmp_path)
    assert imports_of(image) == imports_of(original)
    pe = pefile.PE(data=image)
    table = pe.OPTIONAL_HEADER.DATA_DIRECTORY[1]
    assert table.VirtualAddress >= CMRE + 0x1000


def test_the_data_sections_are_the_originals_byte_for_byte(tmp_path):
    """The original's import descriptors, lookup tables, names and slots stay as plain data: nothing has to prove that
    no code reads them (review r1: unaligned, computed and RVA references)."""
    original, image, *_ = built(tmp_path, extra=struct.pack("<I", BASE + RDATA + 0x402))
    assert image[0x2000:0x5000] == original[0x2000:0x5000]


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


def repository(at, ignore="/CM0102/\n"):
    at.mkdir(parents=True)
    subprocess.run(["git", "-C", str(at), "init", "-q"], check=True)
    (at / ".gitignore").write_text(ignore, encoding="utf-8", newline="\n")
    return at


def test_extracted_content_stays_out_of_tracked_folders(tmp_path):
    repo = repository(tmp_path / "repo")
    for tracked in ("recovery/parts", "parts", "."):
        with pytest.raises(own_pe.OwnImageError, match="tracked"):
            own_pe.extract(original_image(), repo / tracked)
        assert not list(repo.rglob("*.bin"))
    own_pe.extract(original_image(), repo / "CM0102/Analysis/parts")


def test_a_folder_named_cm0102_that_git_does_not_ignore_is_refused(tmp_path):
    repo = repository(tmp_path / "repo", ignore="")
    with pytest.raises(own_pe.OwnImageError, match="tracked"):
        own_pe.extract(original_image(), repo / "CM0102/Analysis/parts")
    assert not list(repo.rglob("*.bin"))


def test_an_ignored_folder_that_holds_a_tracked_file_is_refused(tmp_path):
    repo = repository(tmp_path / "repo")
    held = repo / "CM0102/Analysis/parts/rdata.bin"
    held.parent.mkdir(parents=True)
    held.write_bytes(b"forced")
    subprocess.run(["git", "-C", str(repo), "add", "-f", str(held)], check=True)
    with pytest.raises(own_pe.OwnImageError, match="tracked"):
        own_pe.extract(original_image(), held.parent)
    assert held.read_bytes() == b"forced"


@pytest.mark.parametrize("cannot", ["no git", "not a repository"])
def test_a_repository_git_cannot_be_asked_about_is_refused(tmp_path, monkeypatch, cannot):
    if cannot == "no git":
        repo = repository(tmp_path / "repo")
        monkeypatch.setenv("PATH", str(tmp_path))
    else:
        repo = tmp_path / "repo"
        (repo / ".git").mkdir(parents=True)
    with pytest.raises(own_pe.OwnImageError, match="tracked"):
        own_pe.extract(original_image(), repo / "CM0102/parts")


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




def test_a_build_that_does_not_say_where_its_table_copies_lie_is_refused(tmp_path, finished, capsys):
    source, manifest = finished
    del manifest["own_tables"]["copies"]
    (source / "hybrid-manifest.json").write_text(json.dumps(manifest), encoding="utf-8")
    assert cli.main(["hybrid", "image", str(tmp_path / "out"), "--from", str(source)]) == 1
    assert "table copies" in capsys.readouterr().err and not (tmp_path / "out/cm0102.exe").exists()




# ---------------------------------------------------------------- review r1: the header and what it may not drop

def _poke(data, at, fmt, value):
    out = bytearray(data)
    struct.pack_into(fmt, out, at, value)
    return bytes(out)


OPT = 0x98                                              # of the synthetic original's optional header


@pytest.mark.parametrize("change, what", [
    (lambda d: _poke(d, OPT + 96 + 8 * 11, "<I", 0x2100), "directory 11"),          # bound imports
    (lambda d: _poke(d, OPT + 96 + 8 * 13, "<I", 0x2100), "directory 13"),          # delayed imports
    (lambda d: _poke(d, OPT + 96 + 8 * 9, "<I", 0x2100), "directory 9"),            # thread-local storage
    (lambda d: _poke(d, OPT + 70, "<H", 0x100), "DllCharacteristics"),
    (lambda d: _poke(d, OPT + 2, "<B", 7), "MajorLinkerVersion"),
    (lambda d: _poke(d, OPT + 72, "<I", 0x200000), "SizeOfStackReserve"),
    (lambda d: _poke(d, OPT + 64, "<I", 5), "CheckSum"),
    (lambda d: d + b"overlay", "past its last section"),
    (lambda d: _poke(d, 0x2100 + 4, "<I", 1), "time stamp or a forwarder"),
    (lambda d: _poke(d, 0x2100 + 8, "<I", 1), "time stamp or a forwarder")])
def test_anything_in_the_original_that_is_not_reproduced_on_purpose_refuses_it(tmp_path, change, what):
    with pytest.raises(own_pe.OwnImageError, match=what):
        own_pe.extract(change(original_image()), tmp_path / "parts")


def test_the_time_stamp_and_the_import_hints_are_the_originals(tmp_path):
    original, image, *_ = built(tmp_path)
    ours, theirs = pefile.PE(data=image), pefile.PE(data=original)
    assert ours.FILE_HEADER.TimeDateStamp == theirs.FILE_HEADER.TimeDateStamp == 0x3DDCDBA5
    hints = lambda pe: [i.hint for d in pe.DIRECTORY_ENTRY_IMPORT for i in d.imports if not i.import_by_ordinal]
    assert hints(ours) == hints(theirs) == [7, 7]


def test_a_row_whose_entry_is_outside_its_compiled_range_is_reported(tmp_path):
    original, image, manifest, _ = built(tmp_path)
    row = manifest["replaced"][0]
    start = int(row["compiled_va"], 16)
    moved = dict(manifest, replaced=[dict(row, compiled_text=[f"{start + 1:#010x}", row["compiled_text"][1]])])
    assert any("outside its compiled range" in p for p in own_pe_verify.verify(original, image, moved))
    section = dict(manifest["section"], ranges=[[f"{start + 0x100:#010x}", f"{start + 0x200:#010x}"]])
    assert any("not inside a linked .text range" in p
               for p in own_pe_verify.verify(original, image, dict(manifest, section=section)))


@pytest.mark.parametrize("field, value", [("schema", "x"), ("entry", "0x00000000"), ("imports", 0), ("parts", {})])
def test_every_field_the_manifest_says_about_the_image_is_checked(tmp_path, field, value):
    original, image, manifest, _ = built(tmp_path)
    assert set(manifest["own_image"]) == {"schema", "entry", "imports"}
    wrong = dict(manifest, own_image={**manifest["own_image"], field: value})
    assert any("own_image" in p for p in own_pe_verify.verify(original, image, wrong))


@pytest.mark.parametrize("linked", ["parts/rdata.bin", "parts/layout.json", "cm0102.exe", "hybrid-manifest.json"])
def test_nothing_is_written_through_a_link_that_stands_in_the_way(tmp_path, finished, linked):
    source, _ = finished
    victim = tmp_path / "victim"
    victim.write_bytes(b"precious")
    at = tmp_path / "out" / linked
    at.parent.mkdir(parents=True)
    os.link(victim, at)
    own_pe.from_build(source, tmp_path / "out")
    assert victim.read_bytes() == b"precious" and at.read_bytes() != b"precious"


@pytest.mark.parametrize("folder", ["CM0102/Game/parts", "cm0102/game", "CM0102/Original-3.9.60/x",
                                    "CM0102/InstallMedia", "CM0102/Inspection/x"])
def test_the_protected_folders_are_refused_for_every_path(tmp_path, folder):
    (tmp_path / "repo" / ".git").mkdir(parents=True)
    with pytest.raises(own_pe.OwnImageError, match="protected"):
        own_pe.extract(original_image(), tmp_path / "repo" / folder)
    assert not list((tmp_path / "repo").rglob("*.bin"))


@pytest.mark.parametrize("out, work", [("repo/out", None), ("repo/CM0102/Analysis/out", "repo/work")])
def test_an_own_image_build_checks_its_folders_before_anything_is_made(tmp_path, monkeypatch, capsys, out, work):
    (tmp_path / "repo" / ".git").mkdir(parents=True)
    monkeypatch.setattr(env, "target_bytes", lambda: pytest.fail("the build started"))
    monkeypatch.setattr(inventory, "load", lambda: pytest.fail("the build started"))
    args = ["hybrid", "build", str(tmp_path / out), "--own-tables", "--own-image"]
    if work:
        args += ["--workdir", str(tmp_path / work)]
    assert cli.main(args) == 1 and "tracked" in capsys.readouterr().err
    with pytest.raises(hybrid.HybridError, match="tracked"):
        hybrid.build(tmp_path / out, own_tables=True, own_image=True,
                     workdir=tmp_path / work if work else None)
    assert [p.name for p in (tmp_path / "repo").iterdir()] == [".git"]


def test_parts_of_another_executable_are_refused(tmp_path):
    original = original_image()
    exe, manifest = finished_build(original)
    parts = tmp_path / "parts"
    own_pe.extract(original, parts)
    with pytest.raises(own_pe.OwnImageError, match="another executable"):
        own_pe.code_parts(exe, dict(manifest, target_sha256="0" * 64), parts)
    own_pe.code_parts(exe, manifest, parts)
    with pytest.raises(own_pe.OwnImageError, match="another executable"):
        own_pe.image(parts, "0" * 64)


def test_the_output_of_the_image_command_is_not_the_build_it_reads(finished, capsys):
    source, _ = finished
    before = (source / "cm0102.exe").read_bytes()
    assert cli.main(["hybrid", "image", str(source / "." ), "--from", str(source)]) == 1
    assert "--from" in capsys.readouterr().err and (source / "cm0102.exe").read_bytes() == before


# ---------------------------------------------------------------- review r2: the C a direct call reaches

@pytest.mark.parametrize("in_file, in_manifest, ok", [(9, 9, True), (9, 10, False), (10, 9, False),
                                                      (0x100, 0x100, False)])
def test_an_image_whose_entry_thunk_and_manifest_name_different_bodies_is_refused(tmp_path, monkeypatch,
                                                                                 in_file, in_manifest, ok):
    """movd %eax, %xmm0; movl $body, %eax: what a directly called function's entry hands to the shared thunk."""
    original, start = original_image(), BASE + CMRE
    head = struct.pack("<IBI", cpurec.THUNK_HEAD, cpurec.THUNK_BODY, start + in_file)
    exe, manifest = finished_build(original, head=head)
    manifest["replaced"][0]["direct_va"] = f"{start + in_manifest:#010x}"
    parts = tmp_path / "parts"
    own_pe.extract(original, parts)
    own_pe.code_parts(exe, manifest, parts)
    image, record = own_pe.image(parts, TARGET(parts))
    manifest = dict(manifest, own_image=record, output_sha256=hashlib.sha256(image).hexdigest())
    monkeypatch.setattr(inventory, "load", lambda: type("Inventory", (), {"functions": {ENTRY: None}})())
    monkeypatch.setattr(standalone, "INNER", {})
    problems = hybrid.verify(original, image, manifest)
    assert problems == ([] if ok else [f"{ENTRY:#010x}: direct_va is not the C its entry names"])


@pytest.mark.parametrize("list_, field, what", [
    ("replaced", "original_bytes", "original bytes differ from the target"),
    ("replaced", "patch_bytes", "patch bytes differ from the manifest"),
    ("linked", "original_bytes", "original bytes differ from the target")])
def test_what_a_row_says_it_replaced_and_wrote_is_checked(tmp_path, list_, field, what):
    original, image, manifest, _ = built(tmp_path)
    row = {**manifest["replaced"][0], field: "00" * 5}
    wrong = {**manifest, list_: [row]}
    assert any(f"{ENTRY:#010x}" in p and what in p for p in own_pe_verify.verify(original, image, wrong))


def test_a_built_in_run_reads_the_hooks_from_the_file(tmp_path):
    """The manifest alone says what was meant; the run checks what the file holds."""
    at = 0x40
    hook_va = BASE + TEXT + at
    manifest = {"replaced": [], "pin_hooks": {f"{hook_va:#010x}": {
        "fn": "fn_005ce2d0", "va": "0x005ce830", "esp_disp": "0x00000070", "value": "0x00000005", "size": 4}}}
    pins = [rig.Pin(0x005CE830, 0x70, 5, 4, "test")]
    data = bytearray(original_image())
    stub = cpurec.pin_stub(5, 4)
    data[0x1000 + at:0x1000 + at + len(stub)] = stub
    exe = tmp_path / "cm0102.exe"
    exe.write_bytes(data)
    rig.check_built_pins(manifest, pins, exe)
    data[0x1000 + at + len(stub) - 2] ^= 1
    exe.write_bytes(data)
    with pytest.raises(rig.RigError, match="does not write"):
        rig.check_built_pins(manifest, pins, exe)
