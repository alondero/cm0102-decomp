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
