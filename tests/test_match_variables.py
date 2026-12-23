import sys
from pathlib import Path

import pytest

pytest.importorskip("pycparser")
sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))

import decomp  # noqa: E402
import rewrite  # noqa: E402
import variables  # noqa: E402

VA = 0x00401000


def tree_of(body: str):
    return decomp.parse("s32 g(s32);\ns32 cm_fn_00401000(s32 a, s32 b) { s32 v; " + body + " }")


def named(body: str) -> str:
    tree = tree_of(body)
    at = variables.values(tree)[0]
    variables.name_value(tree, rewrite.nodes(tree)[at][0])
    return " ".join(variables.written(tree.ext[-1]).split())


def test_a_value_written_twice_gets_a_name_before_its_first_use():
    text = named("v = g(*(s32 *)(a + 4)); return v + *(s32 *)(a + 4);")
    assert text.count("*((s32 *) (a + 4))") == 1 and text.index("= *((s32 *) (a + 4))") < text.index("g(named_")


def test_a_value_is_not_named_across_a_change_of_its_variables():
    with pytest.raises(LookupError):
        named("v = g(*(s32 *)(a + 4)); a = b; return v + *(s32 *)(a + 4);")


def test_a_value_with_a_call_inside_is_left_alone():
    assert variables.values(tree_of("v = 1 + g(a); return v + (1 + g(a));")) == []


def test_changes_that_leave_fewer_places_are_made_until_none_helps(monkeypatch):
    # each mention of `v` stands for a place
    count = lambda s: variables.PLACE * s[s.index("\n{"):].count("v")  # noqa: E731
    monkeypatch.setattr(rewrite, "trial", lambda va, sources: [count(s) for s in sources])
    log = []
    score, source, _ = variables.tune(VA, tree_of("v = b; return g(v);"), log=log)
    assert score == count(source) < log[0][0] and ("g(a2)" in source or "g(b)" in source), source
    assert rewrite.closeness is variables.plain_score


def test_no_time_left_gives_the_draft_itself(monkeypatch):
    monkeypatch.setattr(rewrite, "trial", lambda va, sources: [variables.PLACE] * len(sources))
    score, source, _ = variables.tune(VA, tree_of("v = b; g(v); return v;"), seconds=0)
    assert score == variables.PLACE and "g(v)" in source


def test_a_nearer_source_stays_in_the_store(monkeypatch, tmp_path):
    monkeypatch.setattr(variables.match, "PARTIAL", tmp_path)
    monkeypatch.setattr(variables, "distance", lambda va, source: len(source))
    path = tmp_path / "fn_00401000.cpp"
    for source, stored in (("four", "four"), ("longer", "four"), ("two", "two")):
        variables.keep(VA, source)
        assert path.read_text(encoding="utf-8") == stored
