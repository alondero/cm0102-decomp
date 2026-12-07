"""Source-first image (proposed ADR 0027): .text regenerated from accepted sources, every byte attributed."""
import struct

import pytest

from cmre import env, source_image as si

TEXT_VA = 0x00401000


def _coff(sections: list[tuple[bytes, int]]) -> bytes:
    """A minimal i386 COFF object: (name, raw size) per section, no symbols."""
    header = struct.pack("<HHIIIHH", 0x14C, len(sections), 0, 0, 0, 0, 0)
    table = b"".join(struct.pack("<8sIIIIIIHHI", name.ljust(8, b"\0"), 0, 0, size, 0, 0, 0, 0, 0, 0x60000020)
                     for name, size in sections)
    return header + table


def test_coff_section_sizes_come_from_the_section_table():
    assert si.coff_section_sizes(_coff([(b".text", 0x1A), (b".data", 0), (b".bss", 0)])) == {
        ".text": 0x1A, ".data": 0, ".bss": 0}
    with pytest.raises(si.SourceImageError):
        si.coff_section_sizes(b"MZ" + bytes(40))


def test_link_script_places_a_lift_at_its_va_inside_its_page_and_binds_boundaries():
    script = si.link_script(0x00952006, "a/fn_00952006.o", {"_cm_fn_00403000": 0x00403000, "_cm_fn_00401000": 0x00401000})
    body = script.splitlines()
    assert "  .text 0x952000 : SUBALIGN(1) {" in body
    assert '    . = 0x6; "a/fn_00952006.o"(.text)' in body
    assert body.index('"_cm_fn_00401000" = 0x401000;') < body.index('"_cm_fn_00403000" = 0x403000;')
    assert script == si.link_script(0x00952006, "a/fn_00952006.o", {"_cm_fn_00401000": 0x00401000,
                                                                     "_cm_fn_00403000": 0x00403000})


def test_lift_objects_refuse_references_that_are_not_entries(tmp_path):
    source = tmp_path / "fn_00401000.S"
    source.write_text("    .intel_syntax noprefix\n    .text\n    .globl _cm_fn_00401000\n_cm_fn_00401000:\n"
                      "v_00401000:\n    call _memcpy\n", encoding="utf-8", newline="\n")
    assert si.assemble_lift(source, tmp_path / "obj").refusal == "undefined non-boundary symbol _memcpy"


def test_label_drift_lists_labels_that_do_not_sit_at_their_original_va():
    symbols = {"v_00401000": 0x00401000, "v_00401002": 0x00401002, "v_00401007": 0x00401008, "_cm_fn_00401000": 0x00401000}
    assert si.label_drift(symbols) == {0x00401007: 0x00401008}


def _attribute(original: bytes, built: bytes, placed: dict[int, int], entries: list[int], c_entries=()):
    return si.attribute(TEXT_VA, original, built, placed, entries, set(c_entries))


def test_attribution_classes_every_text_byte():
    # Three functions: 0x401000 lifted (4 code bytes + CC padding), 0x401008 lifted with C, 0x401010 never recovered.
    original = bytes.fromhex("55 8b ec c3 cc cc 90 cc" "55 8b ec 5d c3 cc cc cc" "31 c0 c3 cc cc cc cc cc")
    built = bytearray(len(original))
    built[0:4] = original[0:4]
    built[8:13] = original[8:13]
    out = _attribute(original, bytes(built), {0x00401000: 4, 0x00401008: 5}, [0x00401000, 0x00401008, 0x00401010],
                     c_entries={0x00401008})
    assert out.problems == []
    assert out.totals == {"lift": 4, "reencoded": 0, "stub": 5, "shadowed": 0, "padding": 7, "residue": 8}
    assert out.functions[0x00401000]["layer"] == "lift"
    assert out.functions[0x00401008]["layer"] == "c"
    assert out.functions[0x00401010] == {"layer": "residue", "reason": "no lift placed in place", "bytes": 8}
    assert out.text == original  # residue and padding keep the original bytes; stubs are written later


def test_a_lift_that_reassembles_differently_is_residue_not_a_silent_substitution():
    original = bytes.fromhex("83 c0 01 c3 cc cc cc cc")
    built = bytes.fromhex("05 01 00 c3 00 00 00 00")  # same length, different encoding
    out = _attribute(original, built, {0x00401000: 4}, [0x00401000])
    assert out.totals["residue"] == 8 and out.totals["lift"] == 0  # a refused lift leaves its whole region
    assert out.functions[0x00401000]["reason"] == "reassembled bytes differ at 0x00401000"
    assert out.text == original


def test_an_equivalent_reencoding_at_every_original_label_is_attributed_apart():
    # mov esi, ecx: MSVC 8B F1, GAS 89 CE. Same length, same instruction, every label in place.
    original = bytes.fromhex("8b f1 c3 cc")
    built = bytes.fromhex("89 ce c3 00")
    out = si.attribute(TEXT_VA, original, built, {TEXT_VA: 3}, [TEXT_VA], set(),
                       labels={TEXT_VA: [TEXT_VA, TEXT_VA + 2]})
    assert out.totals == {"lift": 1, "reencoded": 2, "stub": 0, "shadowed": 0, "padding": 1, "residue": 0}
    assert out.functions[TEXT_VA]["reencoded_bytes"] == 2
    assert out.text == bytes.fromhex("89 ce c3 cc")  # the image carries what the source assembles to


def test_a_reencoding_that_changes_the_instruction_or_a_label_is_residue():
    original = bytes.fromhex("8b f1 c3 cc")
    for built, labels in ((bytes.fromhex("89 cf c3"), [TEXT_VA, TEXT_VA + 2]),  # mov edi, ecx
                          (bytes.fromhex("89 ce c3"), [TEXT_VA, TEXT_VA + 1])):  # a label inside the item
        out = si.attribute(TEXT_VA, original, built + b"\0", {TEXT_VA: 3}, [TEXT_VA], set(), labels={TEXT_VA: labels})
        assert out.functions[TEXT_VA]["reason"] == "reassembled bytes differ at 0x00401000"
        assert out.text == original


def test_a_lift_overrunning_the_next_entry_is_residue():
    original = bytes(16)
    out = _attribute(original, bytes(16), {0x00401000: 12}, [0x00401000, 0x00401008])
    assert out.functions[0x00401000] == {"layer": "residue", "bytes": 8,
                                         "reason": "lift extent 12 bytes overruns the next entry 0x00401008"}
    assert out.problems == []


def test_c_cache_key_changes_with_every_input():
    base = si.c_cache_key("a" * 64, "-O0", "b" * 64, "c" * 64)
    assert base == si.c_cache_key("a" * 64, "-O0", "b" * 64, "c" * 64)
    assert len({base, si.c_cache_key("d" * 64, "-O0", "b" * 64, "c" * 64), si.c_cache_key("a" * 64, "-O2", "b" * 64, "c" * 64),
                si.c_cache_key("a" * 64, "-O0", "e" * 64, "c" * 64), si.c_cache_key("a" * 64, "-O0", "b" * 64, "f" * 64)}) == 5


def test_shadowed_lift_bytes_behind_a_stub_are_counted_apart():
    original = bytes.fromhex("55 8b ec 83 ec 10 8b 45 08 c9 c3 cc")
    out = _attribute(original, original, {0x00401000: 11}, [0x00401000], c_entries={0x00401000})
    assert out.totals == {"lift": 0, "reencoded": 0, "stub": 5, "shadowed": 6, "padding": 1, "residue": 0}


def test_references_must_land_on_attributed_code():
    functions = {0x00401000: {"layer": "lift"}, 0x00402000: {"layer": "c"}, 0x00403000: {"layer": "residue"}}
    references = {0x00401000: {0x00402000}, 0x00403000: {0x00401000, 0x00402000}, 0x00404000: {0x00401000}}
    assert si.references_into_residue(references, functions) == {0x00403000: [0x00401000, 0x00402000],
                                                                  0x00404000: [0x00401000]}


@pytest.mark.skipif(not __import__("pathlib").Path(env.tool("gcc")).is_file(), reason="MinGW toolchain absent")
def test_synthetic_lifts_link_in_place_byte_identical(tmp_path):
    """Two lifts in the lift renderer's form: a call between them, a jump table and a data run."""
    a = """    .intel_syntax noprefix
    .text
    .globl _cm_fn_00401000
_cm_fn_00401000:
v_00401000:
    call _cm_fn_00401017
v_00401005:
    jmp dword ptr [v_0040100c + eax*4]
v_0040100c:
    .long v_00401014
    .long v_00401005
v_00401014:
    ret
v_00401015:
    .byte 0x41, 0x42
"""
    b = """    .intel_syntax noprefix
    .text
    .globl _cm_fn_00401017
_cm_fn_00401017:
v_00401017:
    mov eax, offset v_00401017
v_0040101c:
    jmp _cm_fn_00401040
"""
    # The second entry is unaligned and adjacent: neither section-end padding nor input-section
    # alignment may move it (both did on the first whole-image link).
    sources = {0x00401000: tmp_path / "fn_00401000.S", 0x00401017: tmp_path / "fn_00401017.S"}
    sources[0x00401000].write_text(a, encoding="utf-8", newline="\n")
    sources[0x00401017].write_text(b, encoding="utf-8", newline="\n")
    objects = {va: si.assemble_lift(path, tmp_path / "obj") for va, path in sources.items()}
    assert all(o.refusal is None for o in objects.values()), objects
    assert objects[0x00401000].size == 0x17
    assert objects[0x00401017].undefined == ("_cm_fn_00401040",)
    text, symbols = si.link_in_place(TEXT_VA, 0x50, objects, tmp_path / "link")
    assert symbols["v_00401017"] == 0x00401017 and symbols["v_0040101c"] == 0x0040101C
    assert si.label_drift(symbols) == {}
    expected = (b"\xe8" + struct.pack("<i", 0x00401017 - 0x00401005)
                + b"\xff\x24\x85" + struct.pack("<I", 0x0040100C)
                + struct.pack("<II", 0x00401014, 0x00401005) + b"\xc3AB")
    assert text[:0x17] == expected
    assert text[0x17:0x21] == b"\xb8" + struct.pack("<I", 0x00401017) + b"\xe9" + struct.pack("<i", 0x00401040 - 0x00401021)


needs_game = pytest.mark.skipif(not env.TARGET.is_file() or not any(env.LEDGER_DIR.glob("fn_*.json")),
                                reason="supplied primary executable or local ledgers absent")
# Residue reasons that belong to the lift itself (not to the ledger or the inventory).
LIFT_FAMILIES = ("reassembled bytes differ", "lift extent", "assembler failed", "end label missing",
                 "bytes outside .text", "undefined non-boundary symbol")


@pytest.fixture(scope="module")
def whole_image():
    """One source-first build per session; objects are cached by content under CM0102/Analysis."""
    return si.build(env.ANALYSIS / "cmre/source-image/done-test", jobs=12, workdir=env.ANALYSIS / "cmre/source-image/work")


@needs_game
def test_whole_image_links_with_every_code_byte_attributed(whole_image):
    """Plan package P-SOURCE-FIRST (proposed ADR 0027).

    Builds the source-first image from every accepted lift (reassembled at its original VA) and every
    natively buildable accepted C tier (in a new section, entered through a 5-byte stub), with the
    original data sections at their VAs. Any tooling defect fails: the link, a stub outside its
    compiled range, a byte changed outside the stub windows. Open items keep the package open as an
    xfail listing them: residue (bytes no accepted source reproduces in place) and references from a
    lift or C object to an entry that is residue. It passes once both are 0."""
    manifest = whole_image
    assert manifest["problems"] == [], manifest["problems"][:20]
    assert manifest["verify"] == []
    assert sum(manifest["totals"].values()) == manifest["text"]["bytes"]
    open_items = {"residue_bytes": manifest["totals"]["residue"],
                  "residue_functions": manifest["residue_reasons"],
                  "references_into_residue": len(manifest["references_into_residue"])}
    if open_items["residue_bytes"] or open_items["references_into_residue"]:
        pytest.xfail(f"open: {open_items}")


@needs_game
def test_every_accepted_lift_reassembles_in_place(whole_image):
    """Plan package P-INPLACE-LIFTS (proposed ADR 0027): each accepted lift, assembled unchanged and
    linked at its own VA, reproduces the original bytes. The gate's semantic round trip allows other
    encodings; those lifts stay residue until the renderer pins encodings (an ADR 0007 release)."""
    rows = {va: row["reason"] for va, row in whole_image["functions"].items()
            if row["layer"] == "residue" and row["reason"].startswith(LIFT_FAMILIES)}
    if rows:
        pytest.xfail(f"{len(rows)} accepted lifts do not reassemble in place, e.g. {sorted(rows.items())[:5]}")


@needs_game
def test_every_region_tail_is_lifted_or_proven_unreferenced(whole_image):
    """Plan package P-TEXT-TAILS (proposed ADR 0027): bytes after a lift's last item and before the next
    inventory entry that are not 0xCC/0x90 filler (753,387 bytes in 2,323 regions on 2026-12-07; many
    begin with ordinary prologues and some are referenced nowhere). Each must become an inventory entry
    with an accepted lift, or be proven unreferenced and attributed as dropped."""
    tails = {va: row["tail_residue"] for va, row in whole_image["functions"].items() if row.get("tail_residue")}
    if tails:
        pytest.xfail(f"{sum(tails.values())} tail bytes in {len(tails)} regions, largest "
                     f"{sorted(tails.items(), key=lambda kv: -kv[1])[:5]}")
