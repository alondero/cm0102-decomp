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
