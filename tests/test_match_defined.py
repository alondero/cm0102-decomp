"""The names that code gives to its numbered variables (match/tidy/defined.py)"""
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match"), str(ROOT / "match" / "tidy")]
import defined  # noqa: E402

GIVEN = {"set_wage": ["person", "wage"], "pair": None}


def named(*lines: str) -> dict[str, str]:
    return defined.Function("s32 fn_00401000(Club *club)\n{\n" + "".join(f"    {line}\n" for line in lines) + "}\n", GIVEN).run()


@pytest.mark.parametrize("line, name", [
    ("value_1 = club->cash;", "cash"),
    ("value_1 = (s32)(club->cash);", "cash"),
    ("value_1 = club->id;", "club_id"),
    ("value_1 = count_teams(club);", "team_count"),
    ("value_1 = is_loan(club);", "is_loan_now"),
    ("value_1 = club->players[value_2];", "player"),
    ("value_1 = clubs[3];", "club"),
])
def test_a_variable_is_called_what_fills_it(line, name):
    assert named(line)["value_1"] == name


def test_a_variable_is_called_what_it_is_handed_over_as():
    assert named("value_1 = value_9 * 3;", "set_wage(club, (s32)value_1);") == {"value_1": "wage"}


def test_one_name_leads_to_the_next():
    assert named("value_1 = club->cash;", "value_2 = value_1;") == {"value_1": "cash", "value_2": "cash"}


@pytest.mark.parametrize("lines", [
    ("value_1 = club->cash;", "f(value_1);", "value_1 = club->stadium;"),         # two meanings
    ("value_1 = club->cash;", "value_1 = *(s32 *)(club + 4);"),                     # one of them is not known
    ("value_1 = club->field_24;",),                                                 # no name either
    ("value_1 = *(s32 *)(value_2 + 56);",),
    ("value_1 = value_1 + 1;",),
    ("pair(value_1);",),                                                            # two functions of this name disagree
])
def test_a_variable_without_one_clear_meaning_keeps_its_number(lines):
    assert "value_1" not in named(*lines)


def test_a_counter_and_an_index_are_told_apart():
    assert named("for (value_1 = 0; value_1 < 5; value_1++) {", "if (f(value_1)) {", "value_2++;", "}", "}", "value_2 = 0;") == {"value_1": "index", "value_2": "count"}


def test_texts_and_remarks_name_nothing():
    assert named('f("value_1 = club->cash;");', "// value_2 = club->cash;") == {}


def test_every_proposed_name_is_one_that_the_renamer_takes():
    import rename
    found = named("value_1 = club->cash;", "value_2 = club->id;", "value_3 = count_teams(club);")
    assert found and all(rename.GOOD.fullmatch(name) for name in found.values())


def test_a_question_shows_the_lines_of_each_variable_that_is_left_and_of_no_other():
    text = "s32 fn_00401000(Club *club)\n{\n    s32 value_1, value_2;\n    value_1 = club->cash;\n    value_2 = *(s32 *)(club + 4);\n    f(value_2);\n}\n"
    f = defined.Function(text, GIVEN)
    f.run()
    assert defined.question(0x401000, text, f) == ("## 00401000 s32 fn_00401000(Club *club)\nvalue_2\n  value_2 = *(s32 *)(club + 4);\n  f(value_2);\n")


def test_a_long_line_is_cut_around_the_name():
    line = "f(" + "a, " * 200 + "value_2, " + "b, " * 200 + ");"
    assert "value_2" in defined.around(line, "value_2") and len(defined.around(line, "value_2")) < 160


def test_a_text_is_called_after_its_function_and_not_after_its_words():
    declared = "extern char g_009bb438[];\nextern char g_009bb388[];\nextern u8 g_009bb000[];\n"
    body = "void f()\n{\n    print(g_009bb438, g_009bb000);\n    print(g_009bb388);\n}\n"
    assert defined.texts({0x401000: body, 0x402000: body}, {0x401000: "format_ban_news", 0x402000: "other"}, declared) == [
        "G 009bb388 ban_news_text_2", "G 009bb438 ban_news_text_1"]
