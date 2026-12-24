"""Changes of one place that the last stage tries on a finished draft."""
import sys
import types
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import decomp  # noqa: E402
import patterns  # noqa: E402
import rewrite  # noqa: E402


def tree(body: str, result: str = "void"):
    return c_parser.CParser().parse(f"typedef int s32; s32 get(s32); {result} f(s32 n) {{ s32 i; s32 p; s32 q; {body} }}")


def forms(body: str) -> list[str]:
    out = []
    for change in patterns.starts_sooner(tree(body)):
        t = tree(body)
        assert change(t)
        out.append(text(t))
    return out


def text(t) -> str:
    return " ".join(c_generator.CGenerator().visit(rewrite.function(t).body).split()).split("s32 q; ")[1][:-2]


def test_the_start_of_a_loop_moves_in_front_of_what_is_set_before_it():
    # 00908fc0: for (i = 0, p = table; ...), where ours had p = table; for (i = 0; ...)
    assert forms("q = 1; p = get(4); for (i = 0; i < n; i++) get(p);") == [
        "q = 1; i = 0; p = get(4); for (; i < n; i++) get(p);", "i = 0; q = 1; p = get(4); for (; i < n; i++) get(p);"]


@pytest.mark.parametrize("body", [
    "p = i; for (i = 0; i < n; i++) get(p);",           # reads the old value
    "i = 5; for (i = 0; i < n; i++) get(p);",
    "p = 4; for (i = p; i < n; i++) get(p);",           # the start needs it
    "p = get(4); for (i = q; i < n; i++) get(p);",
    "*(s32 *)p = 4; for (i = 0; i < n; i++) get(p);",   # no variable
    "get(4); for (i = 0; i < n; i++) get(p);",
    "p = 4; for (; i < n; i++) get(p);",
])
def test_the_start_of_a_loop_stays_where_it_would_mean_something_else(body):
    assert forms(body) == []


@pytest.mark.parametrize("uses, unused", [([0, 0], True), ([0, 32], False), ([], False), (None, False)])
def test_only_a_result_that_all_callers_drop_may_go(monkeypatch, uses, unused):
    known = {} if uses is None else {0x401000: types.SimpleNamespace(uses=uses)}
    monkeypatch.setattr(decomp.lift, "signatures", lambda: known)
    monkeypatch.setattr(decomp.declared, "votes", dict)
    monkeypatch.setattr(decomp, "sets_result", lambda va: False)
    body, got = "if (n) return get(n); return 5;", []
    for change in decomp.place_by_place(0x401000, 9, tree(body, "s32")):
        t = tree(body, "s32")
        try:
            change(t)
        except LookupError:
            continue
        got.append(c_generator.CGenerator().visit(rewrite.function(t).decl)[:4] + " " + text(t))
    assert any(x.startswith("void") and "return 5" not in x and "get(n); return;" in x for x in got) == unused
