"""cmre.patches (ADR 0037 prototype): patch sets as verified byte edits of the recompiler's input."""
import hashlib
import json
import multiprocessing
import os
import struct
from types import SimpleNamespace

import capstone
import pytest

from cmre import cpurec, env, hybrid, image, inventory, lift, patches
from cmre import translit as T

BASE = 0x400000
TEXT_VA = BASE + 0x1000
# mov eax, 1000 | xor ax, ax | jmp +2 | nop | nop | ret
CODE = bytes.fromhex("b8e8030000" "6631c0" "eb02" "90" "90" "c3") + bytes([0xCC]) * 19


def tiny_pe(code: bytes | None = None) -> bytes:
    """A minimal 32-bit PE with one .text section: file offset 0x200 at VA TEXT_VA."""
    code = CODE if code is None else code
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
    struct.pack_into("<8sIIIIIIHHI", head, optional + 0xE0, b".text", len(code), 0x1000, 0x200, 0x200,
                     0, 0, 0, 0, 0x60000020)
    return bytes(head) + code + bytes(0x200 - len(code))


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


def test_overlapping_sites_of_one_patch_are_refused():
    with pytest.raises(patches.PatchError, match="a and a overlap"):
        patches.resolve([patch("a", site(TEXT_VA, CODE[:2], b"\x01\x02"), site(TEXT_VA + 1, CODE[1:2], b"\x03"))],
                        read)


def test_a_site_outside_every_section_is_refused_as_a_patch_error():
    original = image.Image(tiny_pe(), BASE)
    with pytest.raises(patches.PatchError, match="not backed by the file"):
        patches.resolve([patch("a", site(TEXT_VA + 0x5000, b"\0", b"\x01"))], original.read)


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


def fake_discover(va):
    """A straight-line lift of the tiny image up to its ret, with lift's record type."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    insns = {}
    for ins in md.disasm(image.primary().read(va, len(CODE)), va):
        insns[ins.address] = lift.Insn(ins.address, bytes(ins.bytes), ins.mnemonic, ins.op_str)
        if ins.mnemonic == "ret":
            break
    return SimpleNamespace(insns=insns, tables={})


@pytest.fixture
def worker(monkeypatch, tmp_path):
    """This test process standing in for a fresh generating worker over the tiny image. `run(files...)` sets
    CMRE_PATCHES and generates the function at TEXT_VA; the source is the image's code bytes in hex."""
    original = image.Image(tiny_pe(), BASE)
    monkeypatch.setattr(image, "primary", lambda: original)
    monkeypatch.setattr(patches, "_installed", None)
    monkeypatch.setattr(T, "_facts", None)
    monkeypatch.setattr(patches.env, "target_bytes", tiny_pe)
    monkeypatch.setattr(multiprocessing, "parent_process", lambda: object())
    monkeypatch.setattr(inventory, "load", lambda: SimpleNamespace(functions={TEXT_VA: None}))
    monkeypatch.setattr(cpurec, "discover", fake_discover)
    monkeypatch.setattr(cpurec, "transliterate",
                        lambda va, pins: (image.primary().read(va, len(CODE)).hex(), None))

    def run(*files, value=None):
        paths = []
        for name, *edits in files:
            path = tmp_path / f"{name}.json"
            path.write_text(json.dumps({"name": name, "summary": "s", "sites": [
                site(TEXT_VA + at, CODE[at:at + len(new)], new) for at, new in edits]}))
            paths.append(str(path))
        monkeypatch.setenv(patches.ENV, os.pathsep.join(paths) if value is None else value)
        return patches.transliterate(TEXT_VA)

    return run


ONE = ("one", (1, b"\xe9"))


def test_several_patch_files_reach_the_generated_source(worker):
    source, why = worker(ONE, ("two", (10, b"\xf8")))
    out = bytearray(CODE)
    out[1], out[10] = 0xE9, 0xF8
    assert (source, why) == (out.hex(), None)


def test_two_patches_in_one_instruction_are_refused_by_generation(worker):
    with pytest.raises(patches.PatchError, match="one instruction"):
        worker(ONE, ("two", (3, b"\x01")))


def test_an_edit_that_moves_instruction_boundaries_is_refused(worker):
    with pytest.raises(patches.PatchError, match="instruction boundaries"):
        worker(("split", (5, b"\x90")))                  # xor ax,ax becomes nop; xor eax,eax


def test_an_edit_that_changes_a_branch_target_is_refused(worker):
    with pytest.raises(patches.PatchError, match="branch or call target"):
        worker(("retarget", (9, b"\x01")))


@pytest.mark.parametrize("value", ["", os.pathsep])
def test_clearing_the_patches_after_an_install_is_refused(worker, value):
    worker(ONE)
    with pytest.raises(patches.PatchError, match="one patch set per process"):
        worker(value=value)


def test_changing_the_patches_after_an_install_is_refused(worker):
    assert worker(ONE) == worker(ONE)
    with pytest.raises(patches.PatchError, match="one patch set per process"):
        worker(("other", (1, b"\xea")))


def test_empty_values_leave_an_uninstalled_process_alone(worker):
    assert worker(value=os.pathsep) == (CODE.hex(), None)
    assert patches._installed is None


def test_installing_after_something_was_lifted_is_refused(worker, monkeypatch):
    monkeypatch.setattr(T, "_facts", object())
    with pytest.raises(patches.PatchError, match="already lifted"):
        worker(ONE)


def test_installing_outside_a_generating_worker_is_refused(worker, monkeypatch):
    monkeypatch.setattr(multiprocessing, "parent_process", lambda: None)
    with pytest.raises(patches.PatchError, match="worker process"):
        worker(ONE)


def test_a_patch_that_stops_the_function_lifting_is_refused(worker, monkeypatch):
    def refusing(va):
        if image.primary().read(va + 1, 1) == b"\xe9":
            T.refuse("lift problem: made up")
        return fake_discover(va)

    monkeypatch.setattr(cpurec, "discover", refusing)
    with pytest.raises(patches.PatchError, match="no longer lifts"):
        worker(ONE)


@pytest.fixture
def real_worker(monkeypatch, tmp_path):
    """A worker over a tiny image of one function, lifted and emitted by the real recompiler. `run(code, body,
    *edits)` patches `code` (the function's `body` instruction bytes first) and generates it."""
    monkeypatch.setattr(patches, "_installed", None)
    monkeypatch.setattr(T, "_facts", None)
    monkeypatch.setattr(multiprocessing, "parent_process", lambda: object())

    def run(code, body, *edits):
        patches._installed, T._facts = None, None             # each run is a fresh worker
        original = image.Image(tiny_pe(code), BASE)
        one = inventory.Inventory({TEXT_VA: inventory.Function(TEXT_VA, "tiny", body, "", False)}, {}, {},
                                  [TEXT_VA], {TEXT_VA: ((TEXT_VA, TEXT_VA + body),)})
        monkeypatch.setattr(image, "primary", lambda: original)
        monkeypatch.setattr(patches.env, "target_bytes", lambda: tiny_pe(code))
        monkeypatch.setattr(inventory, "load", lambda: one)
        path = tmp_path / "real.json"
        path.write_text(json.dumps({"name": "real", "summary": "s", "sites": [
            site(TEXT_VA + at, code[at:at + len(new)], new) for at, new in edits]}))
        monkeypatch.setenv(patches.ENV, str(path) if edits else "")
        return patches.transliterate(TEXT_VA)

    return run


def test_a_function_that_generates_only_without_the_patch_is_refused_as_a_patch(real_worker):
    code = b"\x90\xc3" + b"\xcc" * 14                    # nop | ret
    source, why = real_worker(code, 2)
    assert source and why is None
    with pytest.raises(patches.PatchError, match="only without the patches.*xlatb"):
        real_worker(code, 2, (0, b"\xd7"))                # nop becomes xlatb: same lift, no emission


def test_an_edited_jump_table_slot_that_the_scan_cannot_see_is_refused(real_worker):
    # jmp [eax*4 + TEXT_VA+12] | ret | ret | int3 x3 | table: TEXT_VA+7, TEXT_VA+8 | int3
    code = (b"\xff\x24\x85" + struct.pack("<I", TEXT_VA + 12) + b"\xc3\xc3" + b"\xcc" * 3
            + struct.pack("<II", TEXT_VA + 7, TEXT_VA + 8) + b"\xcc" * 4)
    source, why = real_worker(code, 9)
    assert source and why is None
    # the two slots swapped: the same instructions, the same direct branches (none), another table
    with pytest.raises(patches.PatchError, match="change control flow"):
        real_worker(code, 9, (12, b"\x08"), (16, b"\x07"))


@pytest.mark.parametrize("content", [None, "{not json", "[]"])
def test_a_missing_or_unreadable_patch_file_is_refused_with_its_path(tmp_path, content):
    path = tmp_path / "gone.json"
    if content is not None:
        path.write_text(content, encoding="utf-8")
    with pytest.raises(patches.PatchError, match="gone.json"):
        patches.load(path)


# A made-up edit for this test only, not a community patch: fn_004b0850 compares with 1000; this makes it 1001.
SYNTHETIC = {"name": "synthetic-1001", "summary": "test only: one compare constant in fn_004b0850, 1000 to 1001",
             "sites": [{"va": "0x004b0855", "original_sha256":
                        "e6f207509afa3908da116ce61a7576954248d9fe64a3c652b493cca57ce36e2e", "replacement": "e9"}]}


@pytest.mark.skipif(not (env.TARGET.is_file() and env.FUNCTIONS_TSV.is_file()),
                    reason="needs the pinned executable and inventory exports")
def test_on_the_pinned_image_only_the_patched_function_object_changes(tmp_path, monkeypatch):
    target = 0x004B0850
    vas = sorted(inventory.load().functions)
    at = vas.index(target)
    vas = vas[at - 1:at + 2]                       # the function and one neighbour on each side
    edit = tmp_path / "synthetic.json"
    edit.write_text(json.dumps(SYNTHETIC), encoding="utf-8")
    cache = tmp_path / "cache"
    compiled, store = [], hybrid._store_object
    monkeypatch.setattr(hybrid, "_store_object", lambda *a: (compiled.append(1), store(*a)))

    def objects(label, generator, files):
        monkeypatch.setenv(patches.ENV, files)
        out = tmp_path / label
        record = cpurec.generate_dir(out, vas, timeout=300, target=generator)     # a fresh worker process
        work = out / "objects"
        work.mkdir()
        compiled.clear()
        found = {}
        for row in record["rows"]:
            if row["outcome"] == "generated":
                va = int(row["fn"][3:], 16)
                source = out / f"{row['fn']}.c"
                candidate = hybrid.Candidate(va, source, row["sha256"], 0)
                obj, _, refusal = hybrid.compile_one(candidate, work, hybrid.RECOMPILED_OPT, cache)
                assert not refusal, refusal
                found[va] = hashlib.sha256(obj.read_bytes()).hexdigest()
        return found, len(compiled), {f.name: f.read_bytes() for f in out.glob("fn_*.c")}

    plain, stored, sources = objects("plain", "cmre.cpurec:transliterate", "")
    off, stored_off, off_sources = objects("off", "cmre.patches:transliterate", "")
    on, stored_on, on_sources = objects("on", "cmre.patches:transliterate", str(edit))
    assert target in plain and len(plain) > 1
    assert off_sources == sources                         # off: the same sources,
    assert off == plain and stored_off == 0               # the same objects, nothing compiled
    assert {name for name in on_sources if on_sources[name] != sources[name]} == {f"fn_{target:08x}.c"}
    assert {va for va in on if on[va] != plain[va]} == {target} and on.keys() == plain.keys()
    assert stored == len(plain) and stored_on == 1        # on: one object compiled, the rest from the cache
