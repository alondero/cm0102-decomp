"""A loop behind a check of its number is the one loop the source has; a comparison has two bounds that mean the same."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import patterns  # noqa: E402
import rewrite  # noqa: E402

HEAD = "typedef signed char s8; typedef int s32; s8 many(void); void a(s32); void f(s32 list) { s8 n; s32 k; s32 p; n = many(); "


def after(body: str, **how) -> tuple[int, str]:
    tree = c_parser.CParser().parse(HEAD + body + " }")
    count = patterns.checked_loops(tree, **how)
    return count, " ".join(c_generator.CGenerator().visit(rewrite.function(tree).body).split()).split("{ ", 1)[1][:-2]


def test_a_loop_that_counts_down_behind_its_check_counts_up_in_one():
    # 0069fd50, 007aa340: for (s8 i = 0; i < n; i++) f(list[i]);
    down = "if (n > 0) { k = n; p = list; do { a(*((s32 *) p)); p = p + 4; k = k - 1; } while (k != 0); }"
    loop = "n = many(); for (k = 0; k < n; k = k + 1) { a(*((s32 *) (list + (k * 4)))); }"
    count, text = after(down)
    assert count and text == "s8 n; s32 k; s32 p; " + loop
    assert after(down, same_type=True)[1] == "s8 n; s8 k; s32 p; " + loop


@pytest.mark.parametrize("body", [
    "if (n > 1) { k = 0; do { a(k); k = k + 1; } while (k < n); }",             # another check
    "if (n > 0) { k = 0; do { a(k); k = k + 1; } while (k < p); }",             # another end
    "if (n > 0) { k = 2; do { a(k); k = k + 1; } while (k < n); }",             # another start
    "if (n > 0) { k = 0; do { a(k); k = k + 1; } while (k < n); } a(k);",       # used behind it
    "if (n > 0) { k = 0; do { a(k); k = k + 1; } while (k < n); a(4); }",
    "if (n > 0) { k = 0; do { if (p) { continue; } k = k + 1; } while (k < n); }",
])
def test_other_loops_stay(body):
    assert after(body)[0] == 0


@pytest.mark.parametrize("test, other", [("k < 7251", "k <= 7250"), ("k <= 9", "k < 10"), ("k > 7250", "k >= 7251"), ("k >= -4", "k > (-5)"), ("k > 1", None), ("k < p", None)])
def test_a_comparison_with_a_number_has_two_bounds(test, other):
    # 0059b630: > 7250, where ours had >= 7251
    source = HEAD + f"if ({test}) a(1); }}"
    out = []
    for change in patterns.other_bounds(c_parser.CParser().parse(source)):
        tree = c_parser.CParser().parse(source)
        assert change(tree)
        out.append(c_generator.CGenerator().visit(rewrite.function(tree).body.block_items[-1].cond))
    assert out == ([other] if other else [])
