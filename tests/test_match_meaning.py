"""match/meaning.py: is a changed draft still the same program?"""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parents[1] / "match"))
pytest.importorskip("pycparser")
import meaning  # noqa: E402


def source(*body: str) -> str:
    return "\n".join(["s32 fn_00401000(s32 a1, s32 a2)", "{", *("    " + line for line in body), "}"])


@pytest.mark.parametrize("before, after", [
    (("s32 v;", "v = g(1);", "h(v);"), ("s32 w;", "w = g(1);", "h(w);")),
    (("s32 v;", "v = a1 + 4;", "h(v);"), ("h(4 + a1);",)),
    # an address that steps, or a number of the place; the loop asks before or behind a round
    (("s32 i;", "s32 p;", "i = 0;", "p = a1;", "while (i < a2) {", "    *(s32 *)p = 3;", "    p = p + 4;", "    i = i + 1;", "}"),
     ("s32 i;", "for (i = 0; i < a2; i = i + 1) {", "    *(s32 *)(a1 + i * 4) = 3;", "}")),
    (("s32 i;", "for (i = 0; i < a2; i = i + 1) {", "    g(i);", "}"),
     ("s32 i;", "i = 0;", "if (a2 > 0) {", "    do {", "        g(i);", "        i = i + 1;", "    } while (i < a2);", "}")),
    (("if (a1 < 5) {", "    g(1);", "} else {", "    g(2);", "}"), ("if (a1 >= 5) {", "    g(2);", "} else {", "    g(1);", "}")),
    (("g(a1 ? 3 : 4);",), ("s32 v;", "if (a1 != 0) {", "    v = 3;", "} else {", "    v = 4;", "}", "g(v);")),
    (("s32 v;", "if (a1) {", "    v = 3;", "} else {", "    v = 4;", "}", "return v;"), ("if (a1) {", "    return 3;", "}", "return 4;")),
    (("u8 x[8];", "u8 y[8];", "g((u32)x);", "h((u32)y);"), ("u8 x[16];", "g((u32)x);", "h((u32)(x + 8));")),
    # what a value reads is counted up later, but not before the value is used
    (("s32 n;", "s32 v;", "n = 0;", "while (n < 9) {", "    v = n + 1;", "    g(v);", "    n = n + 1;", "}"),
     ("s32 n;", "n = 0;", "while (n < 9) {", "    g(n + 1);", "    n = n + 1;", "}")),
    # 007654d0: a fixed number of rounds, asked behind each of them; and counted down
    (("s32 i;", "i = 0;", "do {", "    g(i);", "    i = i + 1;", "} while (i < 19);"), ("s32 i;", "for (i = 0; i < 19; i = i + 1) {", "    g(i);", "}")),
    (("s16 i;", "i = 0;", "do {", "    g(i);", "    i = i + 1;", "} while (i < 19);"), ("s16 i;", "for (i = 0; i < 19; i = i + 1) {", "    g(i);", "}")),
    (("s32 n;", "s32 p;", "n = 16;", "p = a1;", "do {", "    g(p);", "    p = p + 1976;", "    n = n - 1;", "} while (n != 0);"),
     ("s32 n;", "for (n = 0; n < 16; n = n + 1) {", "    g(a1 + n * 1976);", "}")),
    # 005f1360: the first question of the loop stands in front of it
    (("s32 v;", "v = g(1);", "if (v != 0) {", "    do {", "        h(v);", "        v = *(s32 *)(v + 4);", "    } while (v != 0);", "}"),
     ("s32 v;", "v = g(1);", "while (v != 0) {", "    h(v);", "    v = *(s32 *)(v + 4);", "}")),
    # 005b3560: an address in a buffer of the function that steps
    (("u8 x[40];", "s32 i;", "s32 p;", "p = (u32)x + 8;", "for (i = 0; i < 9; i = i + 1) {", "    *(s32 *)p = i;", "    *(s8 *)(p + 1) = 0;", "    p = p + 4;", "}"),
     ("u8 x[40];", "s32 i;", "for (i = 0; i < 9; i = i + 1) {", "    *(s32 *)((u32)x + 8 + i * 4) = i;", "    *(s8 *)((u32)x + 9 + i * 4) = 0;", "}")),
])
def test_the_same_program_in_another_form(before, after):
    assert meaning.differences(source(*before), source(*after)) == [] == meaning.differences(source(*after), source(*before))
    assert meaning.keeps_meaning(source(*before), source(*after))


@pytest.mark.parametrize("before, after, why", [
    # 007a5090: a loop brings the later value back
    (("s32 v;", "v = 0;", "while (1) {", "    if (v != 0) {", "        break;", "    }", "    v = 1;", "    h(v);", "}"),
     ("s32 v;", "s32 w;", "v = 0;", "while (1) {", "    if (v != 0) {", "        break;", "    }", "    w = 1;", "    h(w);", "}"), "constant"),
    # 008ac600: one variable for two factors, the first of them needed later
    (("s32 v;", "s32 w;", "v = a1 * 2;", "w = a1 * 12;", "g(w);", "h(v);"), ("s32 v;", "v = a1 * 2;", "v = a1 * 12;", "g(v);", "h(v);"), "no longer call: h"),
    # 0078ac90: the first value is gone
    (("s32 v;", "v = 0;", "while (g(1)) {", "    v = v + 6;", "    h(v);", "}"), ("s32 v;", "while (g(1)) {", "    v = v + 6;", "    h(v);", "}"), "unset: v"),
    (("s32 v;", "if (a1) {", "    v = 5;", "}", "g(v);"), ("g(5);",), "no longer call: g"),
    (("g(*(s32 *)(a1 + a2 * 4));",), ("g(*(s32 *)(s16)(a1 + a2 * 4));",), "width: no longer call: g"),
    (("s32 v;", "v = a1;", "a1 = a1 + 1;", "g(v);"), ("a1 = a1 + 1;", "g(a1);"), "no longer call: g"),
    # the greatest value so far is no longer kept
    (("s32 b;", "s32 r;", "b = -9;", "while ((r = g(1)) != 0) {", "    if (r > b) {", "        b = r;", "    }", "}"),
     ("s32 b;", "s32 r;", "s32 c;", "b = -9;", "while ((r = g(1)) != 0) {", "    if (r > b) {", "        c = r;", "    }", "}"), "nobody reads"),
    (("s32 i;", "for (i = 0; i < 9; i = i + 1) {", "    g(i);", "}"), ("s32 i;", "for (i = 0; i < 12; i = i + 1) {", "    g(i);", "}"), "no longer condition"),
    (("u8 x[8];", "g(*(s32 *)(x + a1 * 4));"), ("u8 x[8];", "g(*(s32 *)(x + a2 * 4));"), "no longer call: g"),
    (("s32 n;", "n = 16;", "do {", "    g(1);", "    n = n - 1;", "} while (n != 0);"), ("s32 n;", "for (n = 0; n < 12; n = n + 1) {", "    g(1);", "}"), "no longer condition"),
    (("s32 n;", "n = a1;", "do {", "    g(1);", "    n = n - 1;", "} while (n != 0);"), ("s32 n;", "for (n = 0; n < a1; n = n + 1) {", "    g(1);", "}"), "no longer condition"),
    (("s32 v;", "v = g(1);", "while (v != 0) {", "    h(v);", "    v = *(s32 *)(v + 4);", "}"),
     ("s32 v;", "v = g(1);", "if (v != 0) {", "    while (1) {", "        h(v);", "        v = *(s32 *)(v + 4);", "    }", "}"), "no longer condition"),
    # 0040c720: the loop asks one round further on
    (("s32 v;", "s32 w;", "w = 0;", "do {", "    g(w);", "    v = w + 1;", "    w = v;", "} while (v < *(s16 *)(a1 + 62));"),
     ("s32 w;", "w = 0;", "do {", "    g(w);", "    w = w + 1;", "} while (w + 1 < *(s16 *)(a1 + 62));"), "no longer condition"),
    (("s32 i;", "for (i = 0; i < a2; i = i + 1) {", "    g(i);", "}"), ("s32 i;", "for (i = 0; i + 1 < a2; i = i + 1) {", "    g(i);", "}"), "no longer condition"),
    (("s32 i;", "for (i = 0; i < a2; i = i + 1) {", "    g(i);", "}"), ("s32 i;", "for (i = 0; i <= a2; i = i + 1) {", "    g(i);", "}"), "no longer condition"),
    # one round less, with the question behind the round
    (("s32 i;", "for (i = 0; i < 19; i = i + 1) {", "    g(i);", "}"), ("s32 i;", "i = 0;", "do {", "    g(i);", "    i = i + 1;", "} while (i < 18);"), "no longer condition"),
    # without the question in front of the first round
    (("s32 i;", "for (i = 0; i < a2; i = i + 1) {", "    g(i);", "}"), ("s32 i;", "i = 0;", "do {", "    g(i);", "    i = i + 1;", "} while (i < a2);"), "no longer condition"),
    # a loop that never runs, and one that runs once
    (("s32 i;", "for (i = 5; i < 3; i = i + 1) {", "    g(i);", "}"), ("s32 i;", "i = 5;", "do {", "    g(i);", "    i = i + 1;", "} while (i < 3);"), "no longer condition"),
    # 00430ef0, 007ead50: one round more, where the question stands behind the round
    (("s32 i;", "i = 0;", "if (a2 > 0) {", "    do {", "        g(i);", "        i = i + 1;", "    } while (i < a2);", "}"),
     ("s32 i;", "i = 0;", "if (a2 > 0) {", "    do {", "        g(i);", "        i = i + 1;", "    } while (i <= a2);", "}"), "no longer condition"),
    (("s16 i;", "i = 0;", "do {", "    g(i);", "    i = i + 1;", "} while (i < 30);"), ("s16 i;", "i = 0;", "do {", "    g(i);", "    i = i + 1;", "} while (i <= 30);"), "no longer condition"),
])
def test_another_program(before, after, why):
    found = meaning.differences(source(*before), source(*after))
    assert any(line.startswith(why) for line in found), found
    assert not meaning.keeps_meaning(source(*before), source(*after))


def test_trees_are_compared_too_and_what_cannot_be_read_is_not_the_same():
    one, two = (meaning.read(source("s32 v;", f"v = {n};", "g(v);"))[0] for n in (1, 2))
    assert meaning.keeps_meaning(one, one) and not meaning.keeps_meaning(one, two)
    assert meaning.differences(source("g(1);"), source("delete [] p;")) == ["cannot be read"]


def test_a_full_table_is_replaced_for_both_sides(monkeypatch):
    one, two = source("g(a1 + 1);"), source("s32 v;", "v = a1 + 1;", "g(v);")
    assert meaning.keeps_meaning(one, one)
    monkeypatch.setattr(meaning, "TABLE", [dict.fromkeys(range(300_001))])
    assert meaning.keeps_meaning(one, two) and len(meaning.TABLE[-1]) < 100
