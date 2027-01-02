"""Structure in place of jumps (match/tidy/unjump.py), and the proof that a rewrite only moved and copied (moved.alike)"""
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match"), str(ROOT / "match" / "tidy")]
import moved  # noqa: E402
import paths  # noqa: E402
import unjump  # noqa: E402

HELD = "struct Held { s32 n; Held(); ~Held(); };\n"


def function(text: str, head: str = "") -> str:
    return head + "s32 fn_00401000(s32 a, s32 b)\n{\n" + "".join(f"    {line}\n" for line in text.strip("\n").split("\n")) + "}\n"


def better(text: str, head: str = "") -> str:
    """The rewritten body, without its margins; the rewrite has to be proven."""
    old = function(text, head)
    new = unjump.rewritten(old)
    assert moved.alike(old, new) == "", new
    return " ".join(new[new.rindex("\n{\n") + 3:].rstrip()[:-1].split())


@pytest.mark.parametrize("old, new", [
    ("if (a == 1) {\n    f(a);\n    goto on;\n}\ng(a);\non:;\nh(a);\nreturn 1;", "if (a == 1) { f(a); } else { g(a); } h(a); return 1;"),
    ("if (a == 1) {\n    goto on;\n}\ng(a);\non:;\nh(a);\nreturn 1;", "if (a != 1) { g(a); } h(a); return 1;"),
    ("if (a == 1) {\n    if (b == 2) {\n        goto on;\n    }\n}\ng(a);\nh(a);\nk(a);\non:;\nreturn 1;", "if (a != 1 || b != 2) { g(a); h(a); k(a); } return 1;"),
    ("if (a == 1) {\n    goto bad;\n}\nf(a);\nreturn 1;\nbad:;\ng(a);\nreturn 0;", "if (a == 1) { g(a); return 0; } f(a); return 1;"),
    ("while (a != 0) {\n    if (f(a) == 1) {\n        goto out;\n    }\n    a--;\n}\nout:;\nreturn a;", "while (a != 0) { if (f(a) == 1) { break; } a--; } return a;"),
    ("while (a != 0) {\n    a--;\n    if (b == 1) {\n        goto next;\n    }\n    f(a);\n    g(a);\nnext:;\n}\nreturn a;", "while (a != 0) { a--; if (b != 1) { f(a); g(a); } } return a;"),
    ("if (a == 1) {\n    f(a);\n    goto one;\n}\nif (a == 2) {\n    g(a);\n    goto two;\n}\nh(a);\none:;\ntwo:;\nreturn 1;",
     "if (a == 1) { f(a); } else if (a == 2) { g(a); } else { h(a); } return 1;"),
])
def test_a_jump_becomes_structure(old, new):
    assert better(old) == new


@pytest.mark.parametrize("text", [
    "again:;\nf(a);\nif (g(a) == 1) {\n    goto again;\n}\nreturn 1;",                                # a loop
    "while (a != 0) {\n    while (b != 0) {\n        if (f(b) == 1) {\n            goto found;\n        }\n        b--;\n    }\n    a--;\n    g(a);\n}\nh(a);\nh(b);\nfound:;\n" + "k(a);\n" * 9 + "return 1;",
])
def test_a_jump_that_says_it_best_stays(text):
    assert "goto" in better(text)


def test_nothing_goes_into_or_out_of_a_block_with_an_object_that_ends_there():
    text = "{\n    Held held;\n    if (a == 1) {\n        goto bad;\n    }\n    f(a);\n}\nreturn 1;\nbad:;\ng(a);\nreturn 0;"
    assert "goto bad;" in better(text, HELD)


def test_what_a_jump_passes_keeps_its_declaration_in_view():
    assert "g(a); s32 c = f(a); return 1;" in better("if (a == 1) {\n    goto on;\n}\ng(a);\ns32 c = f(a);\non:;\nreturn 1;")


@pytest.mark.parametrize("old, new", [
    ("f(a);\ng(a);\nreturn 1;", "g(a);\nf(a);\nreturn 1;"),
    ("f(a);\ng(a);\nreturn 1;", "f(a);\nreturn 1;"),
    ("if (a == 1) {\n    f(a);\n}\nreturn 1;", "if (a != 1) {\n    f(a);\n}\nreturn 1;"),
    ("while (a != 0) {\n    a--;\n}\nreturn 1;", "if (a != 0) {\n    a--;\n}\nreturn 1;"),
    ("switch (a) {\ncase 1:\n    f(a);\n    break;\ncase 2:\n    g(a);\n}\nreturn 1;", "switch (a) {\ncase 1:\n    f(a);\ncase 2:\n    g(a);\n}\nreturn 1;"),
    ("switch (a) {\ncase 1:\n    f(a);\n    break;\ncase 2:\n    g(a);\n}\nreturn 1;", "switch (a) {\ncase 2:\n    f(a);\n    break;\ncase 1:\n    g(a);\n}\nreturn 1;"),
    ("f(a);\nreturn a;", "f(a);\nreturn b;"),
    ("x:;\ngoto x;", "return 1;"),
    ("{\n    Held held;\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Held held;\n    f(a);\n    g(a);\n}\nreturn 1;"),
    ("{\n    Held held;\n    f(a);\n}\nreturn g(a);", "{\n    Held held;\n    f(a);\n    return g(a);\n}"),
])
def test_alike_sees_each_change(old, new):
    assert moved.alike(function(old, HELD), function(new, HELD)) != ""
    assert moved.alike(function(old, HELD), function(old, HELD)) == ""


def test_alike_refuses_a_name_that_stands_for_two_variables():
    text = function("s32 c = 1;\nif (a == 1) {\n    s32 c = 2;\n    f(c);\n}\nreturn c;")
    with pytest.raises(paths.Unread, match="two variables called c"):
        moved.alike(text, text)


@pytest.mark.parametrize("old, new", [
    ("    s16 x;\n", "    s32 x;\n"),
    ("    s16 x = 0;\n", "    s32 x = 0;\n"),
    ("    s16 x = 0;\n", "    s16 x = 1;\n"),
    ("s32 f(s16 n)", "s32 f(s32 n)"),
    ("s32 g(s16);", "s32 g(s32);"),
])
def test_alike_sees_a_declaration_that_is_another(old, new):
    first = "    s16 x = 0;\n" if "= 0" in old else "    s16 x;\n    x = n;\n"
    text = '#include "match.h"\n\ns32 g(s16);\n\ns32 f(s16 n)\n{\n' + first + "    if (n > 3) {\n        x = 4;\n    }\n    g(x);\n    return x;\n}\n"
    assert moved.alike(text, text) == ""
    assert text.count(old) == 1 and moved.alike(text, text.replace(old, new)) != ""


def test_a_case_with_nothing_left_behind_it_keeps_a_statement():
    new = better("switch (a) {\ncase 1:\n    f(a);\n    break;\ndefault:\n    goto on;\n}\non:;\nreturn 1;")
    assert new == "switch (a) { case 1: f(a); break; default: break; } return 1;"
