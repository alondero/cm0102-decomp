"""A build with all code from match/: exact sources at their old addresses, the others behind a jump, int3 everywhere else."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import match  # noqa: E402
import whole  # noqa: E402

LOW = 0x401000
compiler = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")


def test_what_no_source_fills_is_a_trap():
    text, filled = whole.rebuilt(LOW, 16, [(LOW + 2, b"\1\2")], {LOW + 8: b"\xe9\0\0\0\0"})
    assert bytes(text) == b"\xcc\xcc\1\2\xcc\xcc\xcc\xcc\xe9\0\0\0\0\xcc\xcc\xcc"
    assert sum(filled) == 7


def test_two_sources_may_share_equal_bytes_only():
    whole.rebuilt(LOW, 16, [(LOW, b"\1\2"), (LOW, b"\1\2")], {})
    with pytest.raises(ValueError, match="differently"):
        whole.rebuilt(LOW, 16, [(LOW, b"\1\2"), (LOW + 1, b"\3")], {})


def test_a_piece_outside_the_code_is_refused():
    with pytest.raises(ValueError, match="outside"):
        whole.rebuilt(LOW, 16, [(LOW + 15, b"\1\2")], {})


def test_code_without_a_source_is_named_but_padding_and_replaced_bodies_are_not():
    original = b"\x55\x8b\xc3" + b"\x90" * 5 + b"\x33\xc0\xc3\xcc" + b"\x51\x52\x53\x54"
    filled = bytearray(16)
    filled[0:3] = b"\1\1\1"
    assert whole.unfilled(LOW, original, bytes(filled), {LOW + 12: 4}) == [(LOW + 3, 9)]
    assert whole.unfilled(LOW, original, bytes(filled), {LOW + 8: 8}) == []


def test_data_that_points_at_missing_code_is_found():
    data = b"".join(v.to_bytes(4, "little") for v in (LOW, LOW + 9, 7, LOW + 14))
    filled = bytes([1] * 8 + [0] * 8)
    assert whole.pointers([(0x967000, data)], LOW, filled, [(LOW + 8, 4)]) == {0x967004: LOW + 9}


@compiler
def test_only_an_exact_source_goes_to_the_old_address(monkeypatch):
    source = '#include "match.h"\ns32 fn_00401000(s32 a1) { return a1 * 3; }\n'
    data, _ = match.compile_all({"fn_00401000": source})["fn_00401000"]
    code = match.Coff(data).sections[match.Coff(data).function(LOW).section - 1].data
    for held, good in ((code, True), (b"\x90" * len(code), False)):
        image = match.Image([(LOW, held.ljust(0x1000, b"\x90")), (0x967000, b"\1" * 0x1000), (0x987000, bytes(0x1000))], {}, {LOW: len(code)})
        monkeypatch.setattr(match, "game", lambda image=image: image)
        if good:
            assert whole.text_pieces(LOW, data, source) == [(LOW, code)]
        else:
            with pytest.raises(match.Unresolved, match="DIFFERS"):
                whole.text_pieces(LOW, data, source)


@compiler
def test_code_that_a_source_calls_and_no_source_gives_stops_the_build(monkeypatch):
    """29 Dec: ten small functions of the C library were in no list; builds that kept the original's code ran them unseen."""
    import pefile

    source = '#include "match.h"\ns32 fn_00401100(s32);\ns32 fn_00401000(s32 a1) { return fn_00401100(a1) * 3; }\n'
    data, _ = match.compile_all({"fn_00401000": source})["fn_00401000"]
    sections = [(LOW, bytes(0x1000)), (0x967000, b"\1" * 0x1000), (0x987000, bytes(0x1000))]
    size = len(match.Coff(data).sections[match.Coff(data).function(LOW).section - 1].data)
    monkeypatch.setattr(match, "game", lambda: match.Image(sections, {}, {LOW: size}))
    linker = match.Linker(match.Coff(data), match.game(), LOW, source)
    code = linker.link(linker.entry.section)
    sections[0] = (LOW, code.ljust(0x1000, b"\x90"))
    assert whole.named(match.Linker(match.Coff(data), match.game(), LOW, source)) == {0x401100}
    monkeypatch.setattr(whole.play, "build", lambda sources, original: (b"", {"excluded": {}, "replaced": []}))
    monkeypatch.setattr(pefile, "PE", None)
    with pytest.raises(SystemExit, match="fn_00401100"):
        whole.build({LOW: source}, {}, b"")
