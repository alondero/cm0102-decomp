"""A change of a draft may look nearer to the game and do something else. Such a change counts only where the function becomes exact."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_ast as A, c_parser  # noqa: E402

import keeping  # noqa: E402
import order  # noqa: E402
import patterns  # noqa: E402
import rewrite  # noqa: E402

HEAD = "typedef signed char s8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; s32 g(s32); void h(s32, s32); " \
       "s32 f(s32 a1, s32 a2) { s32 v; s32 w; s16 n; "


def outcomes(body: str, label: str, nth: int | None = None) -> list[bool]:
    """For each change of this name that can be made: does it keep the meaning?"""
    tree = c_parser.CParser().parse(HEAD + body + " }")
    saved, out = rewrite.kept(tree), []
    for move in [m for m in rewrite.candidates(tree) if m[1] == label]:
        try:
            rewrite.apply(saved, [move])
        except (LookupError, AttributeError, TypeError, ValueError):
            continue
        out.append(keeping.kept(saved, [move]))
    return out if nth is None else out[nth:nth + 1]


@pytest.mark.parametrize("label, body, good", [
    # written out
    ("inline-next", "v = *(s32 *)a1; h(v, 1); return 0;", True),
    ("inline-next", "v = *(s32 *)a1; h(g(1), v); return 0;", False),                      # the call may change it
    ("inline-next", "v = *(s32 *)a1; h(v, 1); return v;", False),                           # read again further down
    ("inline-next", "v = g(1); if (a1 && v) { h(1, 2); } return 0;", False),                # the call would not always happen
    ("inline-next", "v = g(1); if (v) { h(1, 2); } return 0;", True),
    ("inline-next", "v = g(1); h(v, *(s32 *)a1); return 0;", False),                        # which comes first?
    ("inline-all", "v = *(s32 *)a1; g(2); return v;", False),
    ("inline-all", "v = *(s32 *)a1; *(s32 *)a2 = 1; return v;", False),
    ("inline-all", "v = *(s32 *)a1; *(s32 *)(a1 + 4) = 1; return v;", True),                # another place
    ("inline-all", "v = *(s32 *)a1; *(s16 *)(a1 + 2) = 1; return v;", False),               # a part of the same
    ("inline-all", "v = a1 + 4; g(2); return v;", True),
    ("inline-all", "v = *(s32 *)a1; do { h(v, 1); a2 = a2 - 1; } while (a2); return 0;", False),
    # named
    ("name-part", "if (a1 && *(s32 *)a1) { g(1); } return 0;", False),                      # read before it is known to be there
    ("name-part", "if (*(s32 *)a1) { g(1); } return 0;", True),
    # moved
    ("move-statement", "v = *(s32 *)a1; w = 5; return v + w;", True),
    ("move-statement", "v = *(s32 *)a1; w = g(1); return v + w;", False),
    ("move-statement", "*(s32 *)a1 = v; w = *(s32 *)a2; return w;", False),
    ("move-store", "*(s32 *)a1 = 1; *(s32 *)(a1 + 4) = 2; return 0;", True),
    ("move-store", "*(s32 *)a1 = 1; *(s32 *)a2 = 2; return 0;", False),
    # one variable or two
    ("merge-variables", "v = a1; w = v; g(w); return 0;", True),
    ("merge-variables", "n = a1; v = n; g(v); return 0;", False),                           # wider than the other
    ("late-step", "w = 1; v = w + 1; g(w); w = v; g(v); return 0;", True),
    ("late-step", "w = 1; v = w + 1; g(w); w = v; w = 7; g(w); return v;", False),
    ("use-copy", "v = g(1); w = v; if (v == 0) { g(2); } return w;", True),
    ("use-copy", "v = g(1); n = v; if (v == 0) { g(2); } return n;", False),
    # tests and loops
    ("minus-one", "n = g(1); if ((u16)n == 65535) { g(2); } return 0;", True),
    ("minus-one", "v = g(1); if (v == 65535) { g(2); } return 0;", False),
    ("unrotate", "if (a1 < a2) { do { a1 = a1 + 1; } while (a1 < a2); } return 0;", True),
    ("unrotate", "if (a1 < 9) { do { a1 = a1 + 1; } while (a1 < a2); } return 0;", False),
    ("commute", "return g(1) + g(2);", False),
    ("commute", "return a1 + g(2);", True),
    ("test-stored", "v = g(1); *(s32 *)a1 = v; if (v == 0) { g(2); } return 0;", True),
    ("test-stored", "v = g(1); *(s16 *)a1 = v; if (v == 0) { g(2); } return 0;", False),    # half of it is stored
    # never more than a guess
    ("one-side", "return a1 & 255;", False),
    ("variable-type", "v = a1; return v;", False),
    ("cast-type", "return (s16)a1;", False),
    ("load-sign", "return *(s16 *)a1;", False),
    ("return-type", "return a1;", False),
    ("flip-if", "if (a1) { g(1); } else { g(2); } return 0;", True),
])
def test_a_change_keeps_the_meaning(label, body, good):
    found = outcomes(body, label)
    assert found and any(found) == good


def test_a_variable_split_in_a_loop_keeps_the_value_of_the_pass_before():
    body = "v = 0; do { h(v, 1); v = g(2); if (a2) { continue; } v = g(3); a1 = a1 - 1; } while (a1); return 0;"
    assert False in outcomes(body, "split-variable")
    assert any(outcomes("v = g(1); h(v, 1); v = g(2); h(v, 2); return 0;", "split-variable"))


@pytest.mark.parametrize("body, count", [
    ("h(a1 ? 1 : 2, a2); return 0;", 1),
    ("h(*(s32 *)a1 ? 1 : 2, a2); return 0;", 1),
    ("h(*(s32 *)a1 ? 1 : 2, g(1)); return 0;", 0),              # the call may change what is tested
    ("if (a2 && (*(s32 *)a1 ? 1 : 2) == a2) { g(1); } return 0;", 0),
])
def test_a_choice_goes_in_front_of_its_statement_only_where_nothing_comes_before_it(body, count):
    assert len(patterns.choices(c_parser.CParser().parse(HEAD + body + " }"))) == count


def test_the_order_of_blocks_takes_only_the_check_that_is_the_loops_own():
    for test, good in (("a1 < a2", True), ("a1 < 9", False)):
        tree = c_parser.CParser().parse(HEAD + f"if ({test}) {{ do {{ a1 = a1 + 1; }} while (a1 < a2); }} return 0; }}")
        node = next(n for n in rewrite.walk(rewrite.function(tree)) if isinstance(n, A.If))
        change = next(m for m in order.MOVES[A.If] if m.__name__ == "unrotate")
        if good:
            change(tree, node)
        else:
            with pytest.raises(LookupError):
                change(tree, node)


@pytest.mark.parametrize("score, taken", [(0, True), (3, False)])
def test_the_search_takes_a_guess_only_when_the_function_is_exact(monkeypatch, score, taken):
    tree = c_parser.CParser().parse(HEAD + "return a1 & 255; }")
    monkeypatch.setattr(rewrite, "text_of", lambda tree, packed, va: "guess" if not any(
        isinstance(n, A.BinaryOp) for n in rewrite.walk(rewrite.function(tree).body)) else "start")
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: [score if t == "guess" else 9 for t in texts])
    monkeypatch.setattr(rewrite.importer, "emit", lambda *a: "")
    monkeypatch.setattr(rewrite, "wrong_lines", lambda *a: set())
    monkeypatch.setattr(rewrite, "nearby", lambda *a: set(range(1000)))
    best, source, _ = rewrite.improve(1, tree, False)
    assert (best, source) == ((score, "guess") if taken else (9, "start"))


@pytest.mark.parametrize("rule, texts, taken", [(True, True, True), (True, False, False), (False, True, False)])
def test_a_nearer_draft_counts_only_where_both_checks_agree(monkeypatch, rule, texts, taken):
    compared = []
    monkeypatch.setattr(rewrite.keeping, "kept", lambda saved, moves: rule)
    monkeypatch.setattr(rewrite.meaning, "keeps_meaning", lambda before, after: compared.append((before, after)) or texts)
    tree = c_parser.CParser().parse(HEAD + "if (a1 > a2) { g(1); } else { g(2); } return 0; }")
    monkeypatch.setattr(rewrite, "text_of", lambda tree, packed, va: "changed" if any(
        isinstance(n, A.BinaryOp) and n.op == "<=" for n in rewrite.walk(rewrite.function(tree).body)) else "start")
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: [3 if t == "changed" else 9 for t in texts])
    monkeypatch.setattr(rewrite.importer, "emit", lambda *a: "")
    monkeypatch.setattr(rewrite, "wrong_lines", lambda *a: set())
    monkeypatch.setattr(rewrite, "nearby", lambda *a: set(range(1000)))
    assert rewrite.improve(1, tree, False)[0] == (3 if taken else 9)
    assert all(before == "start" for before, _ in compared)
