"""match/tidy/paths.py: two texts take the same paths, or the first step that differs is named."""
import sys
from pathlib import Path

import pytest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match"), str(Path(__file__).resolve().parents[1] / "match/tidy")]
import paths  # noqa: E402

HEAD = "s32 fn(s32 a, s32 b, Row *p)\n{\n"


def text(*lines: str) -> str:
    return HEAD + "\n".join(lines) + "\n}\n"


SHARED_TAIL = text("if (a == 1) {", "if (b == 2) {", "goto tail;", "}", "first(a);", "} else {", "return 0;", "}", "tail:", "last(b);", "return 1;")


def test_a_tail_may_stand_twice():
    assert paths.differs(SHARED_TAIL, text("if (a != 1) {", "return 0;", "}", "if (b == 2) {", "last(b);", "return 1;", "}", "first(a);",
                                           "last(b);", "return 1;")) == ""


def test_a_lost_way_into_the_tail_is_named():
    said = paths.differs(SHARED_TAIL, text("if (a == 1) {", "if (b == 2) {", "last(b);", "return 1;", "}", "first(a);", "}", "return 0;"))
    assert "last(b)" in said


@pytest.mark.parametrize("old, new", [
    (["if (a == 1 || b == 2) {", "first(a);", "}"], ["if (a == 1 && b == 2) {", "first(a);", "}"]),
    (["first(a);", "last(b);"], ["last(b);", "first(a);"]),
    (["a++;", "first(a);"], ["first(a);", "a++;"]),
    (["for (a = 0; a < b; a++) {", "if (p[a].x == 0) {", "continue;", "}", "first(a);", "}"],
     ["for (a = 0; a < b; a++) {", "if (p[a].x == 0) {", "break;", "}", "first(a);", "}"]),
    (["p->x = 1;", "first(p->x);"], ["first(p->x);", "p->x = 1;"]),
    (["if (p == 0) {", "return 0;", "}", "if (p->x == 0) {", "first(a);", "}"], ["if (p->x == 0) {", "if (p == 0) {", "return 0;", "}", "first(a);", "}"]),
    (["switch (a) {", "case 1:", "first(a);", "case 2:", "last(b);", "break;", "}"], ["switch (a) {", "case 1:", "first(a);", "break;", "case 2:", "last(b);", "break;", "}"]),
    (["a = p->x;", "p->x = 5;", "first(a);"], ["p->x = 5;", "a = p->x;", "first(a);"]),
])
def test_faults_are_seen(old, new):
    assert paths.differs(text(*old, "return 1;"), text(*old, "return 1;")) == ""
    assert paths.differs(text(*old, "return 1;"), text(*new, "return 1;")) != ""


@pytest.mark.parametrize("old, new", [
    (["a = 0;", "goto test;", "again:", "first(a);", "a++;", "test:", "if (a < b) {", "goto again;", "}"], ["for (a = 0; a < b; a++) {", "first(a);", "}"]),
    (["if ((a = first(b)) != 0 && !(b > 3)) {", "last(a);", "}"], ["a = first(b);", "if (a != 0) {", "if (b <= 3) {", "last(a);", "}", "}"]),
    (["a = b == 2 ? 5 : 6;", "first(a);"], ["if (b == 2) {", "first(5);", "} else {", "first(6);", "}"]),
    (["if (a > 4) {", "if (a == 2) {", "last(b);", "}", "first(a);", "}"], ["if (a > 4) {", "first(a);", "}"]),
])
def test_the_same_in_other_words(old, new):
    assert paths.differs(text(*old, "return 1;"), text(*new, "return 1;")) == ""


SENT = """void f(Club *club, s32 topic)
{
    if (topic == 61) {
        if (club->division != 0 && random_below(3) == 0) {
            send_to_division(club->division);
        } else {
            send_to_club(club);
        }
        goto done;
    }
    send_to_nation(club->nation);
done:;
    add_entry(club);
}
"""
FALLS = SENT.replace("""        }
        goto done;
    }
    send_to_nation""", """            goto done;
        }
    }
    send_to_nation""")


def test_a_harmless_change_does_not_hide_a_lost_jump_behind_it():
    """fn_0074b060 sent the news of a club to its division and then to the whole nation as well: `differs` had stopped at a harmless
    difference further up, and the reader who was to look at the rest missed the jump. A whole season showed it (30 Dec)."""
    odd = ("{\n    if (topic", "{\n    count_up(topic + 1 + club->field_4);\n    if (topic")
    other = ("{\n    if (topic", "{\n    count_up(club->field_4 + topic + 1);\n    if (topic")
    old, new = SENT.replace(*odd), FALLS.replace(*other)
    assert "count_up" in paths.differs(old, new)
    assert paths.rows(old, new) == ["count_up", "random_below", "send_to_division", "add_entry (only the old text)"]
    assert paths.rows(old, SENT.replace(*other)) == []


@pytest.mark.parametrize("old, new, fine", [
    ("    if (a == 3) {\n        return 1;\n    }\n    g();\n    return 2;\n", "    if (a == 3) {\n        return 2;\n    }\n    g();\n    return 2;\n", 1),
    ("    if (a == 3) {\n        g();\n    }\n    return a;\n", "    if (a == 4) {\n        g();\n    }\n    return a;\n", 2)])
def test_a_finer_look_at_the_rows_sees_results_and_the_numbers_of_conditions(old, new, fine):
    old, new = (f"s32 f(s32 a)\n{{\n{text}}}\n" for text in (old, new))
    assert paths.rows(old, new, fine=fine) and not paths.rows(old, new, fine=fine - 1) and not paths.rows(old, old, fine=2)


def test_a_variable_that_is_compared_first_is_seen_with_its_value():
    """30 December: `at == p->id` was taken for a step that sets `at`, so two values of it looked alike. Four of 875 wrong rewrites were called proven."""
    old = "void fn_00401000(s32 g, T *p)\n{\n    s32 at;\n    if (g == 2) {\n        at = 5;\n    } else {\n        at = 6;\n    }\n    if (at == p->id) {\n        fn_00401800(1);\n    }\n}\n"
    assert paths.differs(old, old) == "" != paths.differs(old, old.replace("g == 2", "g != 2"))
    called = old.replace("at = 5;", "at = g_one;").replace("at = 6;", "at = g_two;").replace("    if (at", "    fn_00401900(1);\n    if (at")
    assert paths.differs(called, called) == "" != paths.differs(called, called.replace("g == 2", "g != 2"))


@pytest.mark.parametrize("old, change", [
    ("    s32 more = g(a);\n    while (more != 0) {\n        if (a == 42) {\n            g(1);\n            return;\n        }\n    }\n    g(2);\n", ("a == 42", "a != 42")),
    ("    while (1) {\n        if (a != 0) {\n            break;\n        }\n        g(1);\n    }\n", ("        if (a != 0) {\n            break;\n        }\n        g(1);\n", "        a = a | a;\n"))])
def test_going_round_for_ever_is_not_the_same_as_going_on(old, change):
    """30 December: a text that only turned in a circle was taken for one that does what the other does."""
    old = f"void f(s32 a)\n{{\n{old}}}\n"
    assert old.replace(*change) != old and paths.differs(old, old) == "" != paths.differs(old, old.replace(*change))


def test_the_name_of_an_earlier_value_opens_no_quote():
    assert paths.closing("(was1' + f(was2'))", 0) == 17 and paths.closing("(c == ')')", 0) == 9
    assert paths.split("was2' == was1'", (" == ",)) == ["was2'", " == ", "was1'"]


# The second review of 30 December: each of these was called the same.
@pytest.mark.parametrize("types, old, new", [
    ("s32 b", "if (b == 1) {\n    b <<= 1;\n    if (b == 1) {\n        f(1);\n    }\n}", "if (b == 1) {\n    b <<= 1;\n    f(1);\n}"),
    ("s32 b", "if (b == 1) {\n    b %= 1;\n    if (b == 1) {\n        f(1);\n    }\n}", "if (b == 1) {\n    b %= 1;\n    f(1);\n}"),
    ("s32 a, s32 b", "if (b == 1) {\n    a = b = 0;\n    if (b == 1) {\n        f(1);\n    }\n}", "if (b == 1) {\n    a = b = 0;\n    f(1);\n}"),
    ("s32 b", "if (b == 1) {\n    g(b++);\n    if (b == 1) {\n        f(1);\n    }\n}", "if (b == 1) {\n    g(b++);\n    f(1);\n}"),
    ("s32 a", "if (a-- == 0) {\n}\nf(a);", "f(a);"),
    ("s32 a", "if ((a += 2) > 3) {\n}\nf(a);", "f(a);"),
    ("s32 n", "if (n == 5) {\n    g((u32)&n);\n    if (n != 5) {\n        f(1);\n    }\n}", "if (n == 5) {\n    g((u32)&n);\n}"),
    ("s32 n, u32 p", "p = (u32)&n;\nn = 5;\ng(p);", "p = (u32)&n;\ng(p);"),
    ("double x", "if (x < 5) {\n    if (x > 4) {\n        f(1);\n    }\n}", ""),
    ("u32 x", "if (x >= 5) {\n    if (x == -1) {\n        f(1);\n    }\n}", ""),
    ("s32 a", "if (a < 0) {\n    if (a == 0xffffffff) {\n        f(1);\n    }\n}", ""),
    ("T *p", "if (p->x < 5) {\n    if (p->x > 4) {\n        f(1);\n    }\n}", ""),
    ("u32 u, s32 n", "n = u;\nif (n < 5) {\n    f(1);\n}", "if (u < 5) {\n    f(1);\n}"),
    ("s32 a, s32 b, double x", "x = a / b;\nf(x * 2);", "f(a / b * 2);"),
    ("s32 a", "if (a < (u32)5) {\n    f(1);\n}", "if (a < 5) {\n    f(1);\n}"),
    ("s32 a", "if (g(1) == h(2)) {\n    f(1);\n}", "if (h(2) == g(1)) {\n    f(1);\n}"),
    ("s32 a", "if (g(1) < h(2)) {\n    f(1);\n}", "if (h(2) > g(1)) {\n    f(1);\n}"),
    ("s32 a", 'f("a//b");\nf("a//c");', 'f("a//c");\nf("a//b");'),
    ("s32 a", 'f("a b");\nf("a  b");', 'f("a  b");\nf("a b");'),
])
def test_what_the_review_got_past_the_proof(types, old, new):
    old, new = (f"void fn_00401000({types})\n{{\n" + "".join(f"    {line}\n" for line in lines.split("\n") if line) + "}\n" for lines in (old, new))
    try:
        assert paths.differs(old, new) and paths.differs(new, new) == ""
    except paths.Unread:                    # no proof either
        pass


OBJECT = "struct Held { s32 n; Held(); Held(s32); ~Held(); };\nstruct Pair { s32 n; Held one; };\nstruct Idle { s32 n; ~Idle() {} };\n"


def scoped(old: str, new: str) -> str:
    return paths.differs(*(OBJECT + "s32 fn_00401000(s32 a)\n{\n" + "".join(f"    {line}\n" for line in lines.split("\n")) + "}\n" for lines in (old, new)))


# 31 December: the list of 006dbc50 was freed before its last calls and not after them, and the proof called both the same.
@pytest.mark.parametrize("old, new", [
    ("{\n    Held held;\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Held held;\n    f(a);\n    g(a);\n}\nreturn 1;"),
    ("{\n    Held held(3);\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Held held(3);\n    f(a);\n    g(a);\n}\nreturn 1;"),
    ("{\n    Pair held;\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Pair held;\n    f(a);\n    g(a);\n}\nreturn 1;"),
    ("f(a);\n{\n    Held held;\n    g(a);\n}\nreturn 1;", "{\n    Held held;\n    f(a);\n    g(a);\n}\nreturn 1;"),
    ("while (a != 0) {\n    Held held;\n    f(a);\n    a--;\n}\nreturn 1;", "Held held;\nwhile (a != 0) {\n    f(a);\n    a--;\n}\nreturn 1;"),
    ("{\n    Held held;\n    if (a == 3) {\n        goto out;\n    }\n    f(a);\n}\nout:;\ng(a);\nreturn 1;",
     "{\n    Held held;\n    if (a == 3) {\n        goto out;\n    }\n    f(a);\nout:;\n    g(a);\n}\nreturn 1;"),
])
def test_an_object_lives_until_its_block_ends(old, new):
    assert scoped(old, new) and scoped(new, new) == "" and scoped(old, old) == ""


@pytest.mark.parametrize("old, new", [
    ("{\n    Idle idle;\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Idle idle;\n    f(a);\n    g(a);\n}\nreturn 1;"),
    ("{\n    Held held;\n    if (a == 3) {\n        goto out;\n    }\n    f(a);\n}\nout:;\nreturn 1;",
     "{\n    Held held;\n    if (a != 3) {\n        f(a);\n    }\n}\nreturn 1;"),
    ("while (a != 0) {\n    Held held;\n    if (f(a) == 0) {\n        break;\n    }\n    a--;\n}\nreturn 1;",
     "while (a != 0) {\n    Held held;\n    if (f(a) != 0) {\n        a--;\n    } else {\n        break;\n    }\n}\nreturn 1;"),
    ("Held held;\nif (a == 3) {\n    goto out;\n}\nf(a);\nout:;\nreturn a;", "Held held;\nif (a == 3) {\n    return a;\n}\nf(a);\nreturn a;"),
])
def test_a_way_out_of_a_block_may_be_written_otherwise(old, new):
    assert scoped(old, new) == ""


@pytest.mark.parametrize("old, new", [
    ("while (1) {\n    b = a | a;\n    if (b != 0) {\n        a = *c;\n        c++;\n    } else {\n        break;\n    }\n}\nreturn b;", "while (1) {\n    b = a | a;\n}\nreturn b;"),
    ("b = 3;\nf(b);\nreturn b;", "while (1) {\n    b = 3;\n}\nreturn b;"),
    ("while (1) {\n    b = 3;\n}\nreturn b;", "b = 3;\nf(b);\nreturn b;"),
])
def test_a_loop_of_one_step_goes_round_for_ever_too(old, new):
    """31 December: 00951c50 without the way out of its loop was called the same. The step led back to itself, so nobody seemed to have moved."""
    old, new = ("s32 fn_00401000(s32 a, s32 b, s32 *c)\n{\n" + "".join(f"    {line}\n" for line in text.split("\n")) + "}\n" for text in (old, new))
    assert paths.differs(old, new) and paths.differs(new, new) == "" and paths.differs(old, old) == ""


def judged(header: str, old: str, new: str) -> str:
    """The reason the two texts differ, "unread" where the walk refuses, or "" where it calls them the same."""
    texts = [header + "void fn_00401000(s32 a)\n{\n" + "".join(f"    {line}\n" for line in lines.split("\n")) + "}\n" for lines in (old, new)]
    try:
        return paths.differs(*texts)
    except paths.Unread:
        return "unread"


# 31 December, review of the destructor fix: the reader found these called the same. Each was a real difference.
@pytest.mark.parametrize("header, old, new", [
    (OBJECT, "{\n    Held h[3];\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Held h[4];\n    f(a);\n}\ng(a);\nreturn 1;"),
    (OBJECT, "{\n    Held h[3];\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Held h;\n    f(a);\n}\ng(a);\nreturn 1;"),
    (OBJECT, "{\n    Held h, k;\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Held h, k;\n    f(a);\n    g(a);\n}\nreturn 1;"),
    (OBJECT, "{\n    const Held h(1);\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    const Held h(1);\n    f(a);\n    g(a);\n}\nreturn 1;"),
    (OBJECT + "struct Sub : Held {};\n", "{\n    Sub h;\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    Sub h;\n    f(a);\n    g(a);\n}\nreturn 1;"),
    (OBJECT, "{\n    ::Held h;\n    f(a);\n}\ng(a);\nreturn 1;", "{\n    ::Held h;\n    f(a);\n    g(a);\n}\nreturn 1;"),
])
def test_each_form_of_declaration_is_tracked(header, old, new):
    assert judged(header, old, new) not in ("", "unread")


@pytest.mark.parametrize("old, new", [
    ("{\n    Held held;\n    return g_x;\n}", "{\n    Held held;\n}\nreturn g_x;"),
])
def test_a_returned_global_is_read_before_the_objects_end(old, new):
    """A destructor may write a global: a value read after the block ends is not the one read before it."""
    assert judged(OBJECT, old, new) not in ("",)


def test_a_call_that_returns_with_objects_alive_is_not_judged():
    """31 December: `return g(a)` computes its value before the objects end, which is what the destructor-step cannot show: refused, not called the same."""
    old, new = "{\n    Held held;\n    a = f(a);\n}\nreturn g(a);", "{\n    Held held;\n    a = f(a);\n    return g(a);\n}"
    try:
        assert scoped(old, new) != ""
    except paths.Unread:
        pass


@pytest.mark.parametrize("old, new", [
    ("{\n    Held held;\n    return a + 1;\n}", "{\n    Held held;\n}\nreturn a + 1;"),
])
def test_a_plain_value_read_before_the_objects_end_is_the_same(old, new):
    """31 December: a local that nothing reaches cannot be changed by a destructor, so reading it before or after the block is the same."""
    assert judged(OBJECT, old, new) == ""


MAKER = "struct Date { s16 day, year; Date(); ~Date() {} };\n"
REACHED = "struct Held { s32 &r; Held(s32 &x) : r(x) {} void watch(s32 &x); ~Held() { r = 9; } };\n"


@pytest.mark.parametrize("header, old, new", [
    (MAKER, "Date d;\nf(a);\nreturn 1;", "f(a);\nDate d;\nreturn 1;"),
    (MAKER, "Date d;\nf(a);\nreturn 1;", "f(a);\nreturn 1;"),
    (MAKER + "struct Pair { Date one; };\n", "Pair d;\nf(a);\nreturn 1;", "f(a);\nreturn 1;"),
    (MAKER, "static Date d;\nf(a);\nreturn 1;", "f(a);\nstatic Date d;\nreturn 1;"),
    (OBJECT, "static Held h;\nf(a);\nreturn 1;", "f(a);\nstatic Held h;\nreturn 1;"),
    (REACHED, "{\nHeld h(a);\nreturn a;\n}", "{\nHeld h(a);\n}\nreturn a;"),
    (REACHED, "{\nHeld h(&(a));\nreturn a;\n}", "{\nHeld h(&(a));\n}\nreturn a;"),
    (REACHED, "{\ns32 &r = a;\nHeld h(r);\nreturn a;\n}", "{\ns32 &r = a;\nHeld h(r);\n}\nreturn a;"),
    (REACHED, "{\nHeld h(b);\nh.watch(a);\nreturn a;\n}", "{\nHeld h(b);\nh.watch(a);\n}\nreturn a;"),
    (OBJECT, "for (Held h(1);;) {\ng(a);\nbreak;\n}\nf(a);\nreturn 1;", "for (Held h(1);;) {\ng(a);\nf(a);\nbreak;\n}\nreturn 1;"),
    (OBJECT, "if (Held h = Held(a)) {\ng(a);\n}\nf(a);\nreturn 1;", "if (Held h = Held(a)) {\ng(a);\nf(a);\n} else {\nf(a);\n}\nreturn 1;"),
    (OBJECT, "f(Held()), g(a);\nreturn 1;", "f(Held());\ng(a);\nreturn 1;"),
    (OBJECT + "Held made(s32 x);\n", "f(made(1)), g(a);\nreturn 1;", "f(made(1));\ng(a);\nreturn 1;"),
    (OBJECT, "if (f(Held()) && g(a)) {\nh(a);\n}\nreturn 1;", "if (f(Held())) {\nif (g(a)) {\nh(a);\n}\n}\nreturn 1;"),
])
def test_what_an_object_does_when_made_or_ended_is_never_dropped(header, old, new):
    """1 January 2027: the second reader's pairs. Each differs in C++; the checker may name a difference or refuse, but not call them the same."""
    assert judged(header, old, new) != ""


@pytest.mark.parametrize("header", [
    "struct Sub : Held\n{\n    s32 x;\n};\n", "struct Sub\n    : Held {\n};\n", "struct Sub {\n    Held one;\n};\n",
    "struct Sub { // why\n    /* this */ Held one;\n};\n", "struct Sub {\npublic:\n    Held one;\n};\n", "struct Sub { const Held one; };\n",
    "struct Sub { ::Held one; };\n", "struct Sub { Sub() {} s32 x; Held one; };\n", "struct Out {\n    struct Sub { Held one; };\n};\n",
    "typedef Held Sub;\n", "typedef struct { Held one; } Sub;\n", "template <class T> struct Sub { Held one; };\n",
])
def test_every_spelling_of_a_class_keeps_its_destructor(header):
    assert judged(OBJECT + header, "{\nSub h;\nf(a);\n}\ng(a);\nreturn 1;", "{\nSub h;\nf(a);\ng(a);\n}\nreturn 1;") != ""


@pytest.mark.parametrize("kind", ["Held", "volatile Held", "class Held", "Outer::Held"])
def test_every_spelling_of_a_variable_keeps_its_end(kind):
    header = "struct Held { Held(); ~Held(void); };\n"
    assert judged(header, f"{{\n{kind} h;\nf(a);\n}}\ng(a);\nreturn 1;", f"{{\n{kind} h;\nf(a);\ng(a);\n}}\nreturn 1;") != ""


def test_a_record_that_does_nothing_when_made_may_stand_anywhere():
    header = "struct Quiet { s32 x; Quiet() {} ~Quiet() {} };\n"
    assert judged(header, "Quiet q;\nf(a);\nreturn 1;", "f(a);\nQuiet q;\nreturn 1;") == ""


from test_match_moved import function  # noqa: E402


@pytest.mark.parametrize("old, new", [
    ("x = x - a + b;", "x -= a + b;"), ("return x += 1;", "return x++;"), ("p[f(0)] = p[f(0)] + 1;", "p[f(0)]++;"), ("if (!a == b) {\n    f(1);\n}", "if (!(a == b)) {\n    f(1);\n}"),
    ("if (a & 1 == 0) {\n    f(1);\n}", "if ((a & 1) == 0) {\n    f(1);\n}"), ("if (x = a && b) {\n    f(x);\n}", "if ((x = a) && b) {\n    f(x);\n}"), ("++*p;", "*p++;"),
    ("if ((a && (x = f(b))) == 0) {\n    g(x);\n}", "x = f(b);\nif ((a && x) == 0) {\n    g(x);\n}"), ("if (a == 1) goto x;\nf(a);\nx:;\ng(a);", "if (a == 1) goto x;\nf(a);\ng(a);\nx:;"),
])
def test_differences_that_were_overlooked_until_january(old, new):
    """It proves nothing any more, but what it is known to overlook it should see or refuse."""
    try:
        assert paths.differs(function(old), function(new))
    except (ValueError, IndexError):
        pass


def test_a_choice_between_signs_is_not_taken_apart_for_a_wider_number():
    """`d = a ? -1 : (u32)b` makes the -1 unsigned first; in two steps it stays -1."""
    old = function("double d;\nd = a ? -1 : (u32)b;\nreturn d < 0.0;")
    new = function("double d;\nif (a) {\n    d = -1;\n} else {\n    d = (u32)b;\n}\nreturn d < 0.0;")
    with pytest.raises(paths.Unread):
        paths.differs(old, new)
    assert paths.differs(old.replace("double d", "s32 d"), new.replace("double d", "s32 d")) == ""
