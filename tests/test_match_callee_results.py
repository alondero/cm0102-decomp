"""The results of the functions a draft calls, as the exact sources declare them."""
import sys
from collections import Counter
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import declared  # noqa: E402
import patterns  # noqa: E402

SOURCE = ("typedef signed char s8; typedef int s32; typedef short s16; extern s8 cm_fn_00401000(s32 a); extern s16 cm_fn_00402000(void); "
          "extern void cm_fn_00403000(void); extern s32 other(void); void f(void) { cm_fn_00401000(1); }")


def heads(votes: dict) -> list[str]:
    out = []
    for change in patterns.callee_results(c_parser.CParser().parse(SOURCE), votes):
        tree = c_parser.CParser().parse(SOURCE)
        assert change(tree)
        out.append(" | ".join(c_generator.CGenerator().visit(d) for d in tree.ext if (getattr(d, "name", None) or "").startswith("cm_fn")))
    return out


def test_a_result_becomes_what_two_exact_sources_have():
    same = "extern void cm_fn_00403000(void)"
    # 006b1790: 61 exact sources have s32 for a function that the draft gave s8
    assert heads({0x401000: Counter(s32=61, s8=5), 0x402000: Counter(u16=2, s32=2), 0x403000: Counter(s32=9)}) == [
        f"extern s32 cm_fn_00401000(s32 a) | extern s16 cm_fn_00402000(void) | {same}",
        f"extern s8 cm_fn_00401000(s32 a) | extern u16 cm_fn_00402000(void) | {same}",
        f"extern s8 cm_fn_00401000(s32 a) | extern s32 cm_fn_00402000(void) | {same}",
        f"extern s32 cm_fn_00401000(s32 a) | extern u16 cm_fn_00402000(void) | {same}"]


@pytest.mark.parametrize("votes", [{}, {0x401000: Counter(s8=7)}, {0x401000: Counter(s32=1)}])
def test_one_source_alone_or_the_same_type_changes_nothing(votes):
    assert heads(votes) == []


def test_the_votes_count_the_callers_and_three_for_the_own_source(monkeypatch):
    known = {1: {"own": ["s32", []], "callers": [["s8", []], ["s8", []], ["return", []]]}, 2: {"own": None, "callers": [["void", []]]},
             3: {"own": ["void", []], "callers": [["u16", []]]}}
    monkeypatch.setattr(declared, "saved", lambda: known)
    declared.votes.cache_clear()
    try:
        assert declared.votes() == {1: Counter(s32=3, s8=2), 3: Counter(u16=1)}
    finally:
        declared.votes.cache_clear()


def test_a_function_with_a_name_keeps_the_result_that_its_header_declares(tmp_path):
    """30 December: since the functions have names, 123 narrow results were lost, as only `fn_<address>(` was looked for."""
    (tmp_path / "fn_00401000.cpp").write_text("s8 Club::is_open(s16 day)\n{\n    return this->count_teams(1);\n}\n")
    (tmp_path / "fn_00402000.cpp").write_text("void f()\n{\n    count_teams(2);\n    draw();\n}\n")
    heads = """struct Club {
    s8 is_open(s16 day); // fn_00401000
    virtual void draw(); // fn_00405000
    void draw(s32 a); // fn_00406000
};
extern "C" s16 count_teams(s32 division); // fn_00404000
s16 nobody_exact_calls(); // fn_00407000
extern s32 g_name; // g_00de0000
"""
    found = declared.read_all(tmp_path, [heads])
    assert found[0x401000]["own"] == ["s8", ["s16"]]
    assert found[0x404000] == {"own": None, "callers": [["s16", ["s32"]]] * 2}
    assert 0x405000 not in found and 0x406000 not in found and 0x407000 not in found       # two functions have the name, or no exact source uses it


def test_the_stored_functions_with_names_have_their_narrow_results():
    pytest.importorskip("capstone")
    found = declared.all_sources()
    assert found[0x410170]["own"][0] == "s8" and found[0x4147f0]["own"][0] == "s16"
