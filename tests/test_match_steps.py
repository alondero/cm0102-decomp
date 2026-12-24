"""A count taken and stepped in one expression: match/steps.py."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import steps  # noqa: E402


def rewritten(body: str, rule=lambda tree: 0) -> tuple[int, str]:
    source = "typedef int s8; typedef int u8; typedef int s16; typedef int s32; int h(int, int); int g(int a, int b, int c, int *p) { s32 v; s32 w; s8 n; " + body + " }"
    tree = c_parser.CParser().parse(source)
    count = rule(tree)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


@pytest.mark.parametrize("body, expected", [
    # 005be230: mov cl, bl / inc bl / push ecx / call
    ("v = a + 1; h(a, b); a = v; h(a, 0);", "h(a++, b); h(a, 0);"),
    ("v = a - 1; h(a, b); a = v; h(a, 0);", "h(a--, b); h(a, 0);"),
    ("v = a + (-1); h(a, b); a = v; h(a, 0);", "h(a--, b); h(a, 0);"),
    ("v = a + 1; c = h(b, 1); h(a, c); a = v; h(a, 0);", "c = h(b, 1); h(a++, c); h(a, 0);"),
    # 007e52c0: the count lies in memory
    ("v = *(s8 *)p; *(s8 *)p = v + 1; h(v, b);", "h((*(s8 *)p)++, b);"),
    ("v = *(s8 *)p; *(s8 *)p = (s8)(v + 1); w = h(v, b); h(w, w);", "w = h((*(s8 *)p)++, b); h(w, w);"),
    ("v = *(s8 *)p; *(s8 *)p = v - 1; h(v, b);", "h((*(s8 *)p)--, b);"),
    # another argument is loaded before the store
    ("v = *(s8 *)p; w = *(s16 *)(a + 14); *(s8 *)p = v + 1; h(v, w);", "w = *(s16 *)(a + 14); h((*(s8 *)p)++, w);"),
    # 007e5420: another argument read behind the store
    ("v = *(s8 *)p; *(s8 *)p = v + 1; h(v, *(s16 *)(a + 14));", "h((*(s8 *)p)++, *(s16 *)(a + 14));"),
    # the innermost of several calls is made first
    ("v = *(s8 *)p; *(s8 *)p = v + 1; h(b, h(c, h(v, 1)));", "h(b, h(c, h((*(s8 *)p)++, 1)));"),
    # within a branch or a loop
    ("while (b) { if (c) { v = a + 1; h(a, 1); a = v; } else { w = a + 1; h(a, 0); a = w; } }", "while (b) { if (c) { h(a++, 1); } else { h(a++, 0); } }"),
])
def test_a_count_stepped_where_it_is_used(body, expected):
    count, text = rewritten(body, steps.stepped_in_place)
    assert count and text == rewritten(expected)[1]


@pytest.mark.parametrize("body", [
    "v = a + 1; h(a, a); a = v;",                                   # used twice: in which order?
    "v = a + 1; h(a, v); a = v;",                                   # the new value is used too
    "v = a + 1; if (b) { h(a, 1); } a = v;",                        # stepped also where the branch is not taken
    "v = a + 1; h(b && a, 1); a = v;",                              # the same within a condition
    "v = a + 1; h(b ? a : 0, 1); a = v;",
    "v = a + 1; while (h(a, 1)) { } a = v;",
    "v = a + 1; h(b, c); a = v;",                                   # nothing to step in
    "v = a + 2; h(a, b); a = v;",
    "v = a + 1; if (b) return 1; h(a, b); a = v;",                  # the step is not made on the way out
    "v = a + 1; h(a, b); a = v; h(v, 0);",
    "w = (s32)&a; v = a + 1; h(a, b); a = v;",                      # the call may see it in memory
    "v = *(s8 *)p; *(s8 *)p = v + 1; h(v, *(s8 *)p);",              # reads what was stored
    "v = *(s8 *)p; *(s8 *)p = v + 1; h(v, h(b, *(s8 *)p));",
    "v = *(s8 *)p; *(s8 *)p = v + 1; h(h(b, c), h(v, 1));",
    "v = *(s8 *)p; *(s8 *)p = v + 1; h(1, 2); h(v, b);",            # the call in between may read it
    "v = *(s8 *)p; h(1, 2); *(s8 *)p = v + 1; h(v, b);",            # or change it
    "v = *(s8 *)p; *(s16 *)p = v + 1; h(v, b);",                    # not the same place
    "v = *(s8 *)p; *(s8 *)p = v + 1; h(v, v);",
    "n = *(s16 *)p; *(s16 *)p = n + 1; h(n, b);",                   # cut to 8 bits on the way
    "v = *(s8 *)p; *(s8 *)p = v + 1; h(v, h(b, c));",               # the other call may read it
])
def test_other_steps_stay(body):
    assert rewritten(body, steps.stepped_in_place) == (0, rewritten(body)[1])


@pytest.mark.parametrize("body", [
    "v = *(s8 *)p; *(s8 *)p = v + 3; h(v + 2, h(b, c));",           # the other call may read it, and it is stepped by two before
    "v = (s8)a; a = v + 1; h(v, b);",                               # a part of the count
    "n = *(u8 *)p; *(u8 *)p = n + 1; h(n, b);",                     # its sign read otherwise
    "w = (s32)&a; v = a; a = v + 1; h(v, h(b, c));",
])
def test_an_old_value_that_is_not_the_count_stays(body):
    assert rewritten(body, steps.stepped_in_place) == (0, rewritten(body)[1])


def test_an_old_value_read_before_another_argument():
    count, text = rewritten("v = a; w = *(s16 *)b; a = v + 3; if (h(v + 2, w)) { h(1, 1); }", steps.stepped_in_place)
    assert count == 1 and text == rewritten("w = *(s16 *)b; a += 2; if (h(a++, w)) { h(1, 1); }")[1]


@pytest.mark.parametrize("other, count", [
    ("", 1),                                                        # 00733a60: a byte of the function's own, which the other call does not get
    ("w = *(s8 *)(t + 1);", 1),
    ("h((s32)t, 1);", 1),                                           # 007f9a60: an earlier call got it, this one does not
    ("w = (s32)&t[2]; h(w, 1);", 0),                                # a variable holds the address
    ("h(*(s8 *)(t + a), 1);", 1),
    ("w = (s32)&(*(s8 *)t);", 0),
])
def test_a_count_on_the_stack_behind_another_call(other, count):
    body = "s8 t[4]; " + other + " v = *(s8 *)t; *(s8 *)t = v + 1; h(v, h(b, c));"
    assert rewritten(body, steps.stepped_in_place) == (count, rewritten("s8 t[4]; " + other + " h((*(s8 *)t)++, h(b, c));" if count else body)[1])


def test_a_count_on_the_stack_that_the_other_call_gets():
    for given in ("(s32)t", "*(s8 *)(t + 1)", "(s32)&(*(s8 *)t)"):
        body = f"s8 t[4]; v = *(s8 *)t; *(s8 *)t = v + 1; h(v, h({given}, c));"
        assert rewritten(body, steps.stepped_in_place) == (0, rewritten(body)[1])


def test_a_count_that_a_variable_points_to_is_not_its_own():
    body = "w = b; *(s8 *)&w = 0; v = *(s8 *)w; *(s8 *)w = v + 1; h(v, h(b, c));"
    assert rewritten(body, steps.stepped_in_place) == (0, rewritten(body)[1])


def test_a_count_named_through_its_address():
    """0055b8b0: another function gets the address of the count"""
    given = "s8 t; h((s32)&t, 1); "
    count, text = rewritten(given + "n = *&t; *&t = n + 1; h(n, h(b, c));", steps.stepped_in_place)
    assert count == 1 and text == rewritten(given + "h((*&t)++, h(b, c));")[1]
