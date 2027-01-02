"""match/tidy/common.py: a source that declares everything itself gets the headers of the game, and keeps its statements"""
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match"), str(ROOT / "match" / "tidy")]
import common  # noqa: E402

WORLD = common.World('extern Club *clubs; // g_00ae23b4\nextern char title[]; // g_009870e0\nextern s32 club_count; // g_00ae23b8\nextern Scrman screens; // g_00b74450\n',
                     'u32 is_national_team(Club *club); // fn_0053b900\nextern "C" void show(s32); // fn_00401000\nextern "C" void leave(s32); // fn_00945934\n'
                     'Club *pick(Club *club, s16 kind); // fn_00402000\n', "struct Club {\n};\n")


def given(head: str, title: str, body: str) -> str:
    return common.based(f'#include "match.h"\n{head}\n{title}\n{{\n    {body}\n}}\n', WORLD)


def test_data_of_the_headers_is_read_with_the_type_it_had():
    text = given('extern "C" u8 clubs[];\nextern "C" u8 title[];\nextern "C" s32 club_count;\nextern "C" u8 screens[];\n', "void T::f()",
                 "g(*(s32 *)clubs, (u32)title, club_count, (u32)screens, clubs + 4, title[2], a->clubs);")
    assert "g(*(s32 *)&clubs, (u32)title, club_count, (u32)&screens, ((u8 *)&clubs) + 4, ((u8 *)title)[2], a->clubs);" in text
    assert text.startswith('#include "game.h"\n') and "extern" not in text and "match.h" not in text


def test_a_function_declared_with_other_types_is_declared_apart():
    text = given('s32 is_national_team(s32);\nextern "C" void show(s32);\nextern "C" __declspec(noreturn) void leave(s32);  // fn_00945934\ns32 unknown(s32);  // fn_00401010\n', "void T::f()",
                 "show(is_national_team(a) + unknown(1)); leave((u32)is_national_team);")
    assert "namespace here {\n    s32 is_national_team(s32);\n    __declspec(noreturn) void leave(s32);  // fn_00945934\n}\n\ns32 unknown(s32);  // fn_00401010\n\nvoid T::f()" in text
    assert "show(here::is_national_team(a) + unknown(1)); here::leave((u32)here::is_national_team);" in text
    assert "s32 unknown(s32);  // fn_00401010\n" in text


def test_the_function_gets_the_title_of_the_headers():
    text = given("", "s32 pick(s32 a, s16 kind)  // fn_00402000", "if (a) { return a + 4; } return 0;")
    assert "Club *pick(Club *a, s16 kind)  // fn_00402000\n" in text
    assert "if ((s32)a) { return (Club *)(a + 4); } return 0;".replace("(a + 4)", "((s32)a + 4)") in text


def test_a_parameter_that_is_set_keeps_its_place():
    assert "*(s32 *)&a = *(s32 *)&a + 4;" in given("", "s32 pick(s32 a, s16 kind)", "a = a + 4; return 0;")


def test_the_place_for_other_types_comes_before_a_title_of_two_lines():
    text = common.based('#include "match.h"\ns32 is_national_team(s32);\nA::A(s32 a)\n    : B(is_national_team(a))\n{\n    b = 1;\n}\n', WORLD)
    assert text.index("namespace here") < text.index("A::A(s32 a)\n    : B(here::is_national_team(a))\n{")


def test_the_address_of_an_array_is_the_array():
    assert "a = *(s32 *)&clubs + (b && c);" in given("", "void T::f()", "a = *(s32 *)&clubs + (b && c);")
    assert "s32 clubs = 1;" in given("", "void T::f()", "s32 clubs = 1;")


def test_a_cast_binds_before_an_index():
    text = given("", "s32 pick(s16 *a, s16 kind)", "b = a[3]; a++; return 0;")
    assert "b = (*(s16 **)&a)[3]; (*(s16 **)&a)++;" in text
    assert "b = ((s16 *)a)[3];" in given("", "s32 pick(s16 *a, s16 kind)", "b = a[3]; return 0;")


def test_arguments_are_cast_where_only_pointers_differ():
    text = common.based('#include "match.h"\ns32 is_national_team(s32);\ns32 pick(s32, s16);\nvoid T::f()\n{\n    g(pick(is_national_team(a + 1), 2), pick);\n}\n', WORLD, casting=True)
    assert "here" not in text
    assert "g((s32)pick((Club *)(is_national_team((Club *)(a + 1))), 2), pick);" in text


def test_the_inline_helpers_take_persons():
    assert "x = (s32)club_of((Person *)(p + 4));" in given("", "void T::f()", "x = club_of(p + 4);")


@pytest.mark.parametrize("head, title, body", [
    ('extern "C" u8 clubs[];\n', "void T::f()", "s32 clubs = 1;"),            # a variable of the same name
    ("", "s32 pick(s8 a, s16 kind)", "return 0;"),                            # another width
    ("", "void pick(s32 a, s16 kind)", "return;"),                            # a result that the source does not give
])
def test_what_cannot_be_done_is_refused(head, title, body):
    with pytest.raises(common.Refused):
        given(head, title, body)
