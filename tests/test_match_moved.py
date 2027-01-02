"""match/tidy/moved.py: a rewrite that only moved and copied statements. Most cases are from the independent review of 1 January 2027, which got
each of them past the first version."""
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match"), str(ROOT / "match" / "tidy")]
import moved  # noqa: E402
import unjump  # noqa: E402

HELD = "struct Held {\n    s32 n;\n    Held(s32 v) { n = v; }\n    ~Held() { h(n); }\n};\ns32 take(const Held &);\n"


def function(text: str, head: str = "") -> str:
    return head + "\ns32 fn_00401000(s32 a, s32 b)\n{\n" + "".join(f"    {line}\n" if line[:1] != "#" else line + "\n" for line in text.split("\n")) + "}\n"


def proven(old: str, new: str) -> bool:
    try:
        return not moved.alike(old, new)
    except moved.Unread:
        return False


@pytest.mark.parametrize("old, new", [
    ("if (a == 1) {\n    f(1);\n} else {\n    f(2);\n}", "if (a != 1) {\n    f(2);\n} else {\n    f(1);\n}"),
    ("if (a == 1) {\n    if (b) {\n        f(1);\n    }\n}", "if (a == 1 && b) {\n    f(1);\n}"),
    ("if (a != 1) {\n    goto on;\n}\nif (!b) {\n    goto on;\n}\nf(1);\non:;\ng(2);", "if (!(a != 1 || b == 0)) f(1);\ng(2);"),
    ("while (a) {\n    if (b == 2) {\n        goto out;\n    }\n    a--;\n}\nout:;\ng(1);", "while (a) {\n    if (b == 2) {\n        break;\n    }\n    a--;\n}\ng(1);"),
    ("if (*(s8 *)&a == 0) {\n    f(1);\n}", "if (*(s8 *)&a != 0) {\n} else {\n    f(1);\n}"),
    ("{\n    Held held(1);\n    if (a) {\n        goto bad;\n    }\n    f(1);\n}\nreturn 1;\nbad:;\nreturn 0;", "{\n    Held held(1);\n    if (a) {\n        return 0;\n    }\n    f(1);\n}\nreturn 1;"),
])
def test_what_only_moved_is_proven(old, new):
    if "Held" in old:           # the value of a `return` stands before the end of the object, a jump past it behind: not the same words
        assert not proven(function(old, HELD), function(new, HELD))
    else:
        assert moved.alike(function(old), function(new)) == ""


WRONG = [
    ("x = x - a + b;", "x -= a + b;"), ("x = x / a * b;", "x /= a * b;"), ("return x += 1;", "return x++;"), ("y = x += 1;", "y = x++;"), ("p[f(0)] = p[f(0)] + 1;", "p[f(0)]++;"),
    ("if (!a == b) {\n    f(1);\n}", "if (!(a == b)) {\n    f(1);\n}"),
    ("if (a & 1 == 0) {\n    f(1);\n}", "if ((a & 1) == 0) {\n    f(1);\n}"),
    ("if (a | b == 2) {\n    goto on;\n}\ng(a);\non:;\nh(a);", "if (a | b != 2) {\n    g(a);\n}\nh(a);"),
    ("if (x = a && b) {\n    f(x);\n}", "if ((x = a) && b) {\n    f(x);\n}"),
    ("if ((a && (x = f(b))) == 0) {\n    g(x);\n}", "x = f(b);\nif ((a && x) == 0) {\n    g(x);\n}"),
    ("if (f(a) + (x = g(b)) == 0) {\n    h(x);\n}", "x = g(b);\nif (f(a) + x == 0) {\n    h(x);\n}"),
    ("++*p;", "*p++;"), ("if (--p[1] == 0) {\n    f(1);\n}", "p--;\nif (p[1] == 0) {\n    f(1);\n}"),
    ("if (a == 1) goto x;\nf(a);\nx:;\ng(a);", "if (a == 1) goto x;\nf(a);\ng(a);\nx:;"),
    ("while (b != 0) {\n    if (a == 1) break;\n    b--;\n}", "while (b != 0) {\n    do {\n        if (a == 1) break;\n        b--;\n    } while (0);\n}"),
    ("if (a == 1) {\n    s32 b = 9;\n    f(b);\n}\ng(b);", "if (a == 1) {\n    s32 b = 9;\n    f(b);\n    g(b);\n} else {\n    g(b);\n}"),
    ("if (a == 1) {\n    s32 found = 9;\n    f(found);\n}\ng(found);", "if (a == 1) {\n    s32 found = 9;\n    f(found);\n    g(found);\n} else {\n    g(found);\n}"),
    ("s32 c, d;\nif (a == 1) {\n    s32 c, e;\n    f(c);\n}\ng(c);", "s32 c, d;\nif (a == 1) {\n    s32 c, e;\n    f(c);\n    g(c);\n} else {\n    g(c);\n}"),
    ("if (a == 1) {\n    for (s32 b = 0; b < 3; b++) {\n        f(b);\n    }\n}\ng(b);", "if (a == 1) {\n    for (s32 b = 0; b < 3; b++) {\n        f(b);\n    }\n    g(b);\n} else {\n    g(b);\n}"),
    ("struct P { s32 n; };\nif (a == 1) {\n    struct P { s32 m, n; };\n    f(sizeof(P));\n}\ng(sizeof(P));",
     "struct P { s32 n; };\nif (a == 1) {\n    struct P { s32 m, n; };\n    f(sizeof(P));\n    g(sizeof(P));\n} else {\n    g(sizeof(P));\n}"),
    ("#if 0\nf(a);\n#endif\ng(a);", "f(a);\n#if 0\ng(a);\n#endif"), ('f("("[0]);\ng(1);', 'f("("[0]);\ng(2);'), ("// note \\\nf(a);", "// note\nf(a);"),
    ("struct Pair {\n    s32 n;\n} p = { f(1) };\ng(2);", "g(2);\nstruct Pair {\n    s32 n;\n} p = { f(1) };"), ('f("a  b");', 'f("a b");'), ("static s32 k; // guard 0x00987840", "static s32 k; // guard 0x00987880"),
    ("{\n    const Held &k = Held(a);\n    f(5);\n}\ng(6);", "{\n    const Held &k = Held(a);\n    f(5);\n    g(6);\n}"), ("if (x >= 1) {\n    f(1);\n}", "if (!(x < 1)) {\n    f(1);\n}"),
    ("{\n    Held held(1);\n    f(5);\n}\ng(6);", "{\n    Held held(1);\n    f(5);\n    g(6);\n}"), ("s16 x = 1;", "s32 x = 1;"), ("unsigned int x = 1;", "int x = 1;"),
    ("for (x = 0; x < 3; x++) {\n    if (a) {\n        continue;\n    }\n    f(x);\n}", "x = 0;\nwhile (x < 3) {\n    if (a) {\n        continue;\n    }\n    f(x);\n    x++;\n}"),
    ("switch (a) {\ncase 1:\n    f(1);\ncase 2:\n    f(2);\n}", "switch (a) {\ncase 1:\n    f(1);\n    break;\ncase 2:\n    f(2);\n}"),
    ("switch (a) {\ncase 1:\n    f(1);\n}", "switch (a) {\ncase 2:\n    f(1);\n}"),
]
# The second review, of the strict reader
SECOND = [
    ("if ((x = f(a)) == 3) {\n    g(x);\n}", "if (x = f(a) == 3) {\n    g(x);\n}"), ("if ((a | b) == 2) {\n    f(1);\n}", "if (a | b == 2) {\n    f(1);\n}"),
    ("if (a == (b | 2)) {\n    f(1);\n}", "if (a == b | 2) {\n    f(1);\n}"), ("if ((a == b) == 2) {\n    f(1);\n}", "if (a == (b == 2)) {\n    f(1);\n}"),
    ("if ((sizeof(s32) & a) == 0) {\n    f(1);\n}", "if (sizeof(s32) & a == 0) {\n    f(1);\n}"), ("if ((a < b) == 0) {\n    f(1);\n}", "if (a == 0) {\n    f(1);\n}"),
    ("if (a == 0) BOTH;\nf(1);", "if (a == 0) {\n    BOTH;\n}\nf(1);"), ("NOTE(a)\nif (a) {\n    f(5);\n}\ng(1);", "NOTE(a)\nif (a) {\n    f(5);\n}\n{\n    g(1);\n}"),
    ("{\n    ::Held k(a);\n    f(5);\n}\ng(6);", "{\n    ::Held k(a);\n    f(5);\n    g(6);\n}"), ("{\n    const Base &k = Held(a);\n    f(5);\n}\ng(6);", "{\n    const Base &k = Held(a);\n    f(5);\n    g(6);\n}"),
    ("if (take(a) && g(1)) {\n    f(1);\n}", "if (take(a)) {\n    if (g(1)) {\n        f(1);\n    }\n}"),
    ("s32 x; // guard 0x1\ns32 y; // guard 0x2", "s32 x; // guard 0x2\ns32 y; // guard 0x1"), ("// note ??/\nf(a);", "// note\nf(a);"),
]
HIDDEN = ["s32 (__cdecl *b)(s32) = k;", "s32 (*b)[4] = k;", "auto s32 b = 9;", "s32 volatile b = 9;", "s32 (b) = 9;", "unsigned long *b = k;", "const struct Q { s32 n; } b = { 9 };", "Held (b);", "::Held b(1);"]
WRONG_TOO = [*WRONG, *SECOND, *((f"if (a == 1) {{\n    {line}\n    f(1);\n}}\ng(b);", f"if (a == 1) {{\n    {line}\n    f(1);\n    g(b);\n}} else {{\n    g(b);\n}}") for line in HIDDEN)]


@pytest.mark.parametrize("old, new", WRONG_TOO)
def test_what_is_not_the_same_is_not_proven(old, new):
    assert not proven(function(old, HELD), function(new, HELD))


def test_what_stands_before_or_behind_the_function_counts():
    text = function("f(a);\nreturn k(a);")
    assert not proven("static s32 k(s32);\n" + text, "static s32 k(s16);\n" + text)
    helper = "static s32 k(s32 n)\n{\n    return n + 1;\n}\n"
    assert not proven(text + helper, text.replace("f(a)", "f(b)") + helper)
    last = text.replace("    return k(a);\n}", "    return 1; }")
    assert not proven(last, last.replace("return 1", "return 2"))


@pytest.mark.parametrize("text", [
    "if (a == 1) {\n    s32 b = 9;\n    f(b);\n    goto bad;\n}\nf(3);\nreturn 1;\nbad:;\ng(b);\nreturn 0;",
    "s32 c, d;\nc = b;\nif (a == 1) {\n    s32 c, e;\n    c = 7;\n    f(c);\n    goto bad;\n}\nf(d);\nreturn 1;\nbad:;\ng(c);\nreturn 0;",
    "if (a == 1) {\n    for (s32 b = 0; b < 3; b++) {\n        f(b);\n    }\n    goto bad;\n}\nf(3);\nreturn 1;\nbad:;\ng(b);\nreturn 0;",
    "if (a | b == 2) {\n    goto on;\n}\ng(a);\non:;\nh(a);\nreturn 1;",
])
def test_the_tool_writes_none_of_the_wrong_ones(text):
    assert unjump.one((1, function(text)))[1] is None


@pytest.mark.parametrize("macro, use", [("#define TAIL g(b)", "TAIL;"), ("#define TEST a == 1 || b == 0", "if (TEST) {\n    f(1);\n}")])
def test_a_text_with_macros_of_its_own_is_not_read(macro, use):
    with pytest.raises(moved.Unread):
        moved.alike(macro + "\n" + function(use), macro + "\n" + function(use))


REVIEWED = [        # the independent review of 2 January 2027
    ("s32 *p;\n{\n    s32 x[4];\n    f(x);\n    p = x;\n    {\n        s32 y[4];\n        f(y);\n    }\n    f(p);\n}\nreturn 0;",
     "s32 *p;\n{\n    s32 x[4];\n    f(x);\n    p = x;\n}\n{\n    s32 y[4];\n    f(y);\n}\nf(p);\nreturn 0;"),
    ("s32 *p;\n{\n    s32 x = 1;\n    p = &x;\n    f(p);\n}\nreturn 0;", "s32 *p;\n{\n    s32 x = 1;\n    p = &x;\n}\nf(p);\nreturn 0;"),
    ("if (a == 1) REPORT_ERROR(error_title, 3) f(b);", "if (a == 1) {\n    REPORT_ERROR(error_title, 3) f(b);\n}"),
    ("if (a == 1) {\n    s32 left_button_down = 5;\n    f(left_button_down);\n    REPORT_ERROR(error_title, 3);\n} else {\n    REPORT_ERROR(error_title, 3);\n}",
     "if (a == 1) {\n    s32 left_button_down = 5;\n    f(left_button_down);\n}\nREPORT_ERROR(error_title, 3);"),
]
KID = "struct Base {\n    s32 n;\n};\nstruct Kid : Base {\n    Kid(s32);\n    ~Kid();\n};\nBase make(s32);\n"


@pytest.mark.parametrize("old, new", REVIEWED)
def test_the_second_review_is_refused(old, new):
    assert not proven(function(old), function(new))


@pytest.mark.parametrize("value", ["(Kid)a", "*(Base *)b ? make(1) : make(2)", "*new (text) Base(a) + *(Base *)b", "*(Base *)a + *(Base *)b"])
def test_a_name_for_a_record_needs_a_place(value):
    old, new = (f"{{\n    const Base &k = {value};\n    f(k.n);\n{one}}}\n{two}" for one, two in (("", "g(6);"), ("    g(6);\n", "")))
    assert not proven(function(old, KID), function(new, KID))


def test_a_name_for_a_place_is_read():
    for value in ("*(Base *)b", "*(Base *)(a + 4)", "list[a].first", "((Two *)a)->first", "*new (text) Base(a, f(b))", "*(new (text) Base)"):
        text = function(f"Base &k = {value};\nf(k.n);", "struct Base {\n    s32 n;\n};\n")
        assert moved.alike(text, text) == ""


def test_a_plain_variable_may_be_jumped_past():
    old = "if (a) {\n    goto on;\n}\n{\n    s32 x[4];\n    f(x);\non:;\n    g(1);\n}"
    assert moved.alike(function(old), function(old)) == ""


def test_the_layout_says_where_a_variable_ends_and_how_large_its_record_is():
    """Without the optimizer each variable has its own place, and two records of 7 and 1 numbers take as much as two of 4"""
    old, new = (function(text) for text in REVIEWED[0])
    assert moved.layout(old) != moved.layout(new)
    body = "Wide1 x;\nWide2 y;\nf(y.v, 16);"
    heads = [f"struct Wide1 {{\n    s32 v[{a}];\n}};\nstruct Wide2 {{\n    s32 v[{b}];\n}};\n" for a, b in ((4, 4), (7, 1))]
    assert moved.layout(function(body, heads[0])) != moved.layout(function(body, heads[1]))
    assert moved.layout(function(body, heads[0])) == moved.layout(function(body, heads[0]))


def test_volatile_behind_another_name_is_refused():
    with pytest.raises(moved.Unread):
        moved.layout(function("f(*(vs32 *)a);", "typedef volatile s32 vs32;\n"))


def test_a_variable_may_live_longer_but_not_shorter():
    short = "s32 *p = 0;\nif (a) {\n    s32 x[4];\n    f(x);\n    p = x;\n}\nf(p);\nreturn 0;"
    longer = "s32 *p = 0;\nif (a) {\n    s32 x[4];\n    f(x);\n    p = x;\n    f(p);\n    return 0;\n}\nf(p);\nreturn 0;"
    assert proven(function(short), function(longer)) and not proven(function(longer), function(short))


def test_the_names_that_a_macro_brings_itself_are_no_others():
    """`file_name` is a variable in the block of REPORT_ERROR, `line` its parameter; `left_button_down` is the game's"""
    names = moved.macros_today()["REPORT_ERROR"]
    assert "left_button_down" in names and not {"line", "file_name", "file_type"} & names
    old = "s32 line = 5;\nif (a) {\n    f(line);\n}\nREPORT_ERROR(error_title, 3);"
    assert proven(function(old), function(old))


def test_a_variable_lives_to_the_end_of_its_block():
    """A `return` in the block and the end of the block end the objects at the same point of the lives"""
    old = "{\n    Held held(1);\n    s32 x[4];\n    f(x);\n    if (a) {\n        goto out;\n    }\n    g(1);\nout:;\n}"
    new = "{\n    Held held(1);\n    s32 x[4];\n    f(x);\n    if (!a) {\n        g(1);\n    }\n}"
    assert proven(function(old, HELD), function(new, HELD)) and proven(function(new, HELD), function(old, HELD))
    back = "{\n    Held held(1);\n    {\n        s32 x[4];\n        f(x);\n        return 0;\n    }\n}"
    assert proven(function(back, HELD), function(back.replace("        return 0;\n    }\n", "    }\n    return 0;\n"), HELD)) is False


HEAD = "void f(s32 *);\ns32 *at(s32 &);\n"


@pytest.mark.parametrize("keeps", ["p = &(x);", "{\n        s32 &r = x;\n        p = &r;\n    }", "p = at(x);"])
def test_an_address_taken_in_another_form_is_seen(keeps):
    old = f"s32 *p;\n{{\n    s32 x = a;\n    {keeps}\n    {{\n        s32 y = b;\n        f(&y);\n    }}\n    f(p);\n}}\nreturn 0;"
    new = f"s32 *p;\n{{\n    s32 x = a;\n    {keeps}\n}}\n{{\n    s32 y = b;\n    f(&y);\n}}\nf(p);\nreturn 0;"
    assert not proven(function(old, HEAD), function(new, HEAD))
    assert layouts(function(old, HEAD), function(new, HEAD)) is False


def layouts(old: str, new: str) -> bool:
    try:
        return moved.layout(old) == moved.layout(new)
    except moved.Unread:
        return False


def test_two_variables_that_shared_a_place_may_not_part():
    """The second one finds what the first one left, and the game does read values that nobody has set"""
    old = "{\n    s32 x[4];\n    f(x);\n}\n{\n    s32 y[4];\n    g(y, b);\n}\nreturn 0;"
    new = "{\n    s32 x[4];\n    f(x);\n    {\n        s32 y[4];\n        g(y, b);\n    }\n}\nreturn 0;"
    assert not proven(function(old), function(new))


def test_the_layout_refuses_one_name_for_two_places():
    body = "s32 *p;\ns32 x[4];\nf(x);\n{\n    s32 x[4];\n    f(x);\n    p = x;\n}\nf(p);\nreturn 0;"
    assert not layouts(function(body), function(body))
    hides = "b = a;\n{\n    s32 a[4];\n    f(a);\n}\nreturn 0;"
    assert not layouts(function(hides), function(hides))
    plain = "{\n    s32 i = 1;\n    f(i);\n}\n{\n    s32 i = 2;\n    f(i);\n}\nreturn 0;"
    assert layouts(function(plain), function(plain))


PACKED = "struct Wide1 {\n    u8 a;\n    s32 b;\n};\n"
OTHER = "struct Wide2 {\n    u8 a;\n    s32 b;\n};\n"


@pytest.mark.parametrize("old, new", [
    ("enum { N = 4, M = 4 };\nstruct Wide1 {\n    s32 v[N];\n};\nstruct Wide2 {\n    s32 v[M];\n};\n", "enum { N = 7, M = 1 };\nstruct Wide1 {\n    s32 v[N];\n};\nstruct Wide2 {\n    s32 v[M];\n};\n"),
    ("#define N 4\n#define M 4\n", "#define N 7\n#define M 1\n"),
    ("const s32 N = 4;\nconst s32 M = 4;\n", "const s32 N = 7;\nconst s32 M = 1;\n"),
    ("typedef struct { s32 v[4]; } Wide1;\ntypedef struct { s32 v[4]; } Wide2;\n", "typedef struct { s32 v[7]; } Wide1;\ntypedef struct { s32 v[1]; } Wide2;\n"),
    ("namespace here {\nstruct Wide1 { s32 v[4]; };\nstruct Wide2 { s32 v[4]; };\n}\nstruct Wide1 { s32 v[2]; };\nstruct Wide2 { s32 v[2]; };\n",
     "namespace here {\nstruct Wide1 { s32 v[7]; };\nstruct Wide2 { s32 v[1]; };\n}\nstruct Wide1 { s32 v[2]; };\nstruct Wide2 { s32 v[2]; };\n"),
    (f"#pragma pack(push, 1)\n{PACKED}#pragma pack(pop)\n{OTHER}", f"#pragma pack(push, 1)\n{OTHER}#pragma pack(pop)\n{PACKED}"),
])
def test_what_gives_a_record_its_size_counts(old, new):
    body = "Wide1 x;\nWide2 y;\nf(&y, 16);"
    assert layouts(function(body, old), function(body, old)) and not layouts(function(body, old), function(body, new))


@pytest.mark.parametrize("head", ["#define VOL volatile\n", "struct VS {\n    volatile s32 x;\n};\n"])
def test_volatile_in_the_head_is_refused(head):
    assert not layouts(function("f(a);", head), function("f(a);", head))


def test_a_class_with_its_own_star_has_no_places():
    head = "struct Row {\n    Base operator[](s32);\n};\nstruct Base {\n    s32 n;\n};\n"
    text = function("const Base &k = row[1];\nf(k.n);", head)
    assert not proven(text, text)
