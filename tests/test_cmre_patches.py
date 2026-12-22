"""cmre.patches (ADR 0037 prototype): patch sets as verified byte edits of the recompiler's input."""
import hashlib
import json
import struct

import pytest

from cmre import cpurec, env, hybrid, image, inventory, patches

BASE = 0x400000
TEXT_VA = BASE + 0x1000
CODE = bytes(range(0x10, 0x50))


def tiny_pe() -> bytes:
    """A minimal 32-bit PE with one .text section: file offset 0x200 at VA TEXT_VA."""
    head = bytearray(0x200)
    head[:2] = b"MZ"
    struct.pack_into("<I", head, 0x3C, 0x40)
    head[0x40:0x44] = b"PE\0\0"
    struct.pack_into("<HHIIIHH", head, 0x44, 0x14C, 1, 0, 0, 0, 0xE0, 0x102)
    optional = 0x58
    struct.pack_into("<H", head, optional, 0x10B)
    struct.pack_into("<III", head, optional + 28, BASE, 0x1000, 0x200)
    struct.pack_into("<II", head, optional + 56, 0x2000, 0x200)
    struct.pack_into("<I", head, optional + 92, 16)
    struct.pack_into("<8sIIIIIIHHI", head, optional + 0xE0, b".text", len(CODE), 0x1000, 0x200, 0x200,
                     0, 0, 0, 0, 0x60000020)
    return bytes(head) + CODE + bytes(0x200 - len(CODE))


def site(va, old, new):
    return {"va": f"{va:#010x}", "original_sha256": hashlib.sha256(old).hexdigest(), "replacement": new.hex()}


def patch(name, *sites):
    return patches.parse({"name": name, "summary": "synthetic", "sites": list(sites)})


def read(va, size):
    return CODE[va - TEXT_VA:va - TEXT_VA + size]


def test_no_patches_leaves_the_bytes_identical():
    data = tiny_pe()
    assert patches.patched_bytes(data, patches.resolve([], read)) == data


def test_a_patch_changes_only_its_stated_bytes():
    data = tiny_pe()
    edits = patches.resolve([patch("one", site(TEXT_VA + 4, CODE[4:6], b"\xaa\xbb"))], read)
    out = patches.patched_bytes(data, edits)
    assert [i for i in range(len(data)) if data[i] != out[i]] == [0x204, 0x205]
    assert out[0x204:0x206] == b"\xaa\xbb"


def test_two_patches_apply_together_in_either_order():
    a = patch("a", site(TEXT_VA, CODE[:1], b"\x01"))
    b = patch("b", site(TEXT_VA + 8, CODE[8:9], b"\x02"))
    assert patches.resolve([a, b], read) == patches.resolve([b, a], read) == {TEXT_VA: b"\x01", TEXT_VA + 8: b"\x02"}


@pytest.mark.parametrize("second", [
    site(TEXT_VA + 1, CODE[1:2], b"\x99"),      # inside the first patch's range
    site(TEXT_VA, CODE[:2], b"\x01\x02"),       # the same range and the same bytes
])
def test_overlapping_patches_are_refused(second):
    first = patch("a", site(TEXT_VA, CODE[:2], b"\x01\x02"))
    with pytest.raises(patches.PatchError, match="a and b overlap"):
        patches.resolve([first, patch("b", second)], read)


def test_wrong_original_bytes_are_refused():
    with pytest.raises(patches.PatchError, match="original bytes"):
        patches.resolve([patch("a", site(TEXT_VA, b"\x00", b"\x01"))], read)


def test_the_same_patch_twice_is_refused():
    a = patch("a", site(TEXT_VA, CODE[:1], b"\x01"))
    with pytest.raises(patches.PatchError, match="twice"):
        patches.resolve([a, a], read)


@pytest.mark.parametrize("bad", [
    {"name": "x", "summary": "s", "sites": []},
    {"name": "x", "summary": "s"},
    {"name": "x", "summary": "s", "sites": [{"va": "0x401000", "replacement": "00"}]},
    {"name": "x", "summary": "s", "sites": [{"va": "0x401000", "original_sha256": "0" * 64, "replacement": ""}]},
    {"name": "x", "summary": "s", "extra": 1,
     "sites": [{"va": "0x401000", "original_sha256": "0" * 64, "replacement": "00"}]},
])
def test_malformed_patch_files_are_refused(bad):
    with pytest.raises(patches.PatchError):
        patches.parse(bad)


def test_an_edit_outside_the_file_backed_image_is_refused():
    with pytest.raises(patches.PatchError, match="not backed by the file"):
        patches.patched_bytes(tiny_pe(), {TEXT_VA + 0x300: b"\x00"})


def test_two_patches_in_one_instruction_are_refused():
    a = patch("a", site(TEXT_VA, CODE[:1], b"\x01"))
    b = patch("b", site(TEXT_VA + 2, CODE[2:3], b"\x02"))
    with pytest.raises(patches.PatchError, match="one instruction"):
        patches.check_instructions([a, b], {TEXT_VA: 4})
    patches.check_instructions([a, b], {TEXT_VA: 2, TEXT_VA + 2: 2})


def test_the_recorder_reports_which_edits_a_generation_read():
    seen = patches.Recorder(image.Image(tiny_pe(), BASE))
    seen.read_upto(TEXT_VA, 4)
    seen.dword(TEXT_VA + 8)
    edits = {TEXT_VA + 3: b"\0", TEXT_VA + 6: b"\0", TEXT_VA + 11: b"\0"}
    assert seen.touched(edits) == [TEXT_VA + 3, TEXT_VA + 11]


def test_with_no_patch_files_generation_is_the_recompiler_itself(monkeypatch):
    monkeypatch.delenv(patches.ENV, raising=False)
    monkeypatch.setattr(cpurec, "transliterate", lambda va, pins: (f"source {va}", None))
    monkeypatch.setattr(patches, "install", lambda *a: pytest.fail("off must not install anything"))
    assert patches.transliterate(5) == ("source 5", None)


def test_install_refuses_a_second_patch_set(monkeypatch):
    original = image.Image(tiny_pe(), BASE)
    monkeypatch.setattr(image, "primary", lambda: original)
    monkeypatch.setattr(patches, "_installed", None)
    monkeypatch.setattr(patches.env, "target_bytes", tiny_pe)
    patches.install({TEXT_VA: b"\xaa"})
    assert image.primary().read(TEXT_VA, 2) == b"\xaa" + CODE[1:2]
    patches.install({TEXT_VA: b"\xaa"})
    with pytest.raises(patches.PatchError, match="one patch set per process"):
        patches.install({TEXT_VA: b"\xbb"})


def test_files_named_by_the_environment_are_loaded(tmp_path, monkeypatch):
    path = tmp_path / "a.json"
    path.write_text(json.dumps({"name": "a", "summary": "s", "sites": [site(TEXT_VA, CODE[:1], b"\x01")]}))
    monkeypatch.setenv(patches.ENV, str(path))
    original = image.Image(tiny_pe(), BASE)
    monkeypatch.setattr(image, "primary", lambda: original)
    monkeypatch.setattr(patches, "_installed", None)
    monkeypatch.setattr(patches.env, "target_bytes", tiny_pe)
    monkeypatch.setattr(cpurec, "transliterate", lambda va, pins: (image.primary().read(va, 1).hex(), None))
    assert patches.transliterate(TEXT_VA) == ("01", None)


# A made-up edit for this test only, not a community patch: fn_004b0850 compares with 1000; this makes it 1001.
SYNTHETIC = {"name": "synthetic-1001", "summary": "test only: one compare constant in fn_004b0850, 1000 to 1001",
             "sites": [{"va": "0x004b0855", "original_sha256":
                        "e6f207509afa3908da116ce61a7576954248d9fe64a3c652b493cca57ce36e2e", "replacement": "e9"}]}


@pytest.mark.skipif(not env.TARGET.is_file(), reason="needs the pinned executable and inventory exports")
def test_on_the_pinned_image_only_the_patched_function_object_changes(tmp_path, monkeypatch):
    target = 0x004B0850
    vas = sorted(inventory.load().functions)
    at = vas.index(target)
    vas = vas[at - 4:at + 5]                       # the function and its neighbours, in address order
    edit = tmp_path / "synthetic.json"
    edit.write_text(json.dumps(SYNTHETIC), encoding="utf-8")
    cache = tmp_path / "cache"

    def objects(label, generator, files):
        monkeypatch.setenv(patches.ENV, files)
        out = tmp_path / label
        record = cpurec.generate_dir(out, vas, timeout=300, target=generator)     # a fresh worker process
        work = out / "objects"
        work.mkdir()
        found = {}
        for row in record["rows"]:
            if row["outcome"] == "generated":
                va = int(row["fn"][3:], 16)
                source = out / f"{row['fn']}.c"
                candidate = hybrid.Candidate(va, source, row["sha256"], 0)
                obj, _, refusal = hybrid.compile_one(candidate, work, hybrid.RECOMPILED_OPT, cache)
                assert not refusal, refusal
                found[va] = hashlib.sha256(obj.read_bytes()).hexdigest()
        return found, len(list(cache.glob("*/*.o"))), {f.name: f.read_bytes() for f in out.glob("fn_*.c")}

    plain, stored, sources = objects("plain", "cmre.cpurec:transliterate", "")
    off, stored_off, off_sources = objects("off", "cmre.patches:transliterate", "")
    on, stored_on, on_sources = objects("on", "cmre.patches:transliterate", str(edit))
    assert target in plain and len(plain) > 1
    assert off_sources == sources                         # off: the same sources,
    assert off == plain and stored_off == stored          # the same objects, nothing compiled
    assert {name for name in on_sources if on_sources[name] != sources[name]} == {f"fn_{target:08x}.c"}
    assert {va for va in on if on[va] != plain[va]} == {target} and on.keys() == plain.keys()
    assert stored_on == stored + 1                        # on: one object compiled, the rest from the cache
