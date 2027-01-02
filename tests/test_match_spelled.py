"""Names that a source gives itself, with the address beside them: the compiler gets the address."""
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match" / "tidy"), str(ROOT / "match")]
import match  # noqa: E402
import objects  # noqa: E402

OLD = """#include "game.h"

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_00401000_00401220 : fn_00682200_00682300 { fn_00401000_00401220(s16, s32); virtual ~fn_00401000_00401220(); virtual void fn_00583470(); virtual void fn_00583470_27(); };
#pragma pack(pop)

fn_00401000_00401220::fn_00401000_00401220(s16 year, s32 id)
    : fn_00682200_00682300()
{
    fn_00402000(year);
}
"""
NEW = """#include "game.h"

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct AfricanNationsCupObject : LeagueObject {  // fn_00401000_00401220
    AfricanNationsCupObject(s16, s32);
    virtual ~AfricanNationsCupObject();
    virtual void do_nothing();  // fn_00583470
    virtual void do_nothing_27();  // fn_00583470_27
};
#pragma pack(pop)

AfricanNationsCupObject::AfricanNationsCupObject(s16 year, s32 id)
    : LeagueObject()
{
    fn_00402000(year);
}
"""
NAMES = {"struct fn_00682200_00682300": "LeagueObject", "struct fn_00401000_00401220": "AfricanNationsCupObject", "fn_00583470": "do_nothing"}


def words(text: str) -> list[str]:
    return objects.words(text)


def test_the_compiler_gets_the_addresses():
    assert words(match.spelled(NEW, {})) == words(OLD)


def test_a_name_that_the_headers_give_to_the_address_stays():
    """`extern "C" void set_value(s32);  // fn_00785790` has always gone to the compiler as it stands"""
    line = 'extern "C" void set_value(s32);  // fn_00785790\n'
    assert match.spelled(line, {"set_value": "fn_00785790"}) == line
    assert match.spelled(line, {}) == line.replace("set_value", "fn_00785790")
    with pytest.raises(ValueError):
        match.spelled(line, {"set_value": "fn_00785791"})


def test_the_function_itself_may_have_the_comment():
    text = "u32 __stdcall is_leading(u32 *club)  // fn_004c6890\n{\n    return is_leading(club);\n}\n"
    assert match.spelled(text, {}).replace("  // fn_004c6890", "") == "u32 __stdcall fn_004c6890(u32 *club)\n{\n    return fn_004c6890(club);\n}\n"


def test_texts_and_comments_keep_their_words():
    text = 'void news(s32);  // fn_00785790\n\nvoid f()\n{\n    news(1);\n    print("news");\n    // number 0x00800000\n}\n'
    assert 'print("news")' in match.spelled(text, {}) and "fn_00785790(1)" in match.spelled(text, {})


def test_a_source_gets_its_names():
    text, given = objects.named(OLD, NAMES)
    assert text == NEW and given == 4


def test_a_name_that_the_source_uses_already_is_not_given_twice():
    old = OLD.replace("fn_00402000(year);", "do_nothing(year);")
    text, _ = objects.named(old, NAMES)
    assert "virtual void do_nothing_2();  // fn_00583470\n" in text and words(match.spelled(text, {})) == words(old)


def test_a_function_that_returns_a_record_is_no_class():
    line = "struct Point *find_point(s32);  // fn_00785790\n"
    assert match.spelled(line, {}) == line.replace("find_point", "fn_00785790")


def test_data_and_plain_functions_get_names_too():
    old = 'extern "C" u8 g_00ae1050[];\nextern "C" void __stdcall fn_00944c10(u32);\n\nextern "C" void fn_00944c20()\n{\n    fn_00944c10((u32)g_00ae1050);\n}\n'
    text, given = objects.named(old, {"g_00ae1050": "month_names", "fn_00944c10": "print_page", "fn_00944c20": "print_months"})
    assert given == 3 and 'extern "C" void print_months()  // fn_00944c20\n{\n    print_page((u32)month_names);' in text
    assert words(match.spelled(text, {})) == words(old)


def test_what_a_header_declares_needs_no_comment():
    """`headers` gives the names that stand in the headers now: a source that includes them has to follow"""
    old = '#include "game.h"\n\nvoid f()\n{\n    fn_00944c10(1);\n}\n'
    text, _ = objects.named(old, {}, {"fn_00944c10": "print_page"})
    assert text == old.replace("fn_00944c10", "print_page")


def test_members_of_any_class_get_names():
    """In a class other than `T` the checker would not find the name, so the compiler gets the address, though the headers have the name"""
    old = "struct List { void fn_0068d0d0(s32, s16); u8 body[4]; };\\nstruct T { void fn_0068d0d0(s32, s16); };\\n\\nvoid f(List *x)\\n{\\n    x->fn_0068d0d0(1, 2);\\n}\\n".replace("\\n", "\n")
    text, _ = objects.named(old, {"fn_0068d0d0": "append_item"})
    assert "struct List {\n    void append_item(s32, s16);  // fn_0068d0d0\n    u8 body[4];\n};" in text and "x->append_item(1, 2);" in text
    assert words(match.spelled(text, {"append_item": "fn_0068d0d0"})) == words(old)
    alone = text[text.index("struct T {"):]
    assert match.spelled(alone, {"append_item": "fn_0068d0d0"}) == alone


def test_data_inside_a_function_gets_its_name():
    old = "void f()\\n{\\n    static s16 g_00ad9db6 = make_pixel_colour(0, 192, 0, 0);\\n    static Day g_00ae24c0(40, 1972);\\n    use(g_00ad9db6);\\n}\\n".replace("\\n", "\n")
    text, _ = objects.named(old, {"g_00ad9db6": "green", "g_00ae24c0": "first_day"})
    assert "static s16 green = make_pixel_colour(0, 192, 0, 0);  // g_00ad9db6" in text and "static Day first_day(40, 1972);  // g_00ae24c0" in text
    assert words(match.spelled(text, {"green": "g_00ad9db6"})) == words(old)


def test_a_variable_makes_way_for_the_function_of_its_name():
    old = "struct T {\\n    s32 fn_00717470(s32);\\n};\\n\\nvoid T::f(s32 a)\\n{\\n    s32 is_event_applicable = this->fn_00717470(a);\\n    if (is_event_applicable) {\\n        g(a);\\n    }\\n}\\n".replace("\\n", "\n")
    text, _ = objects.named(old, {"fn_00717470": "is_event_applicable"})
    assert "s32 event_applicable = this->is_event_applicable(a);\n    if (event_applicable) {" in text
    assert "    s32 is_event_applicable(s32);  // fn_00717470\n" in text             # the declaration keeps the name that it was just given


def test_a_second_virtual_function_of_one_name_gets_a_number():
    old = "struct fn_00401000_00401220 { fn_00401000_00401220(); virtual void fn_00583470(); virtual void fn_0048f2d0(); };\\n\\nfn_00401000_00401220::fn_00401000_00401220()\\n{\\n}\\n".replace("\\n", "\n")
    text, _ = objects.named(old, {"struct fn_00401000_00401220": "CupObject", "fn_00583470": "ignore", "fn_0048f2d0": "ignore"})
    assert "virtual void ignore();  // fn_00583470" in text and "virtual void ignore_2();  // fn_0048f2d0" in text
    assert words(match.spelled(text, {})) == words(old)


def test_a_name_in_a_comment_is_free():
    old = "struct T {\n    void fn_00401b90();  // finish_season\n};\n\nvoid T::fn_00401b90()\n{\n}\n"
    text, given = objects.named(old, {"fn_00401b90": "finish_season"})
    assert given == 1 and "    void finish_season();  // fn_00401b90\n" in text and "void T::finish_season()  // fn_00401b90\n" in text


def test_a_class_with_one_address_is_no_function():
    old = "struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };\n\nvoid f()\n{\n    new fn_0049ee70(1);\n}\n"
    names = {"fn_0049ee70": "construct_competition_stats"}
    text, _ = objects.named(old, {**names, **objects.classes({1: old}, names)})
    assert text == old.replace("};\n", "};  // fn_0049ee70\n", 1).replace("struct fn_0049ee70", "struct CompetitionStatsObject").replace("fn_0049ee70(", "CompetitionStatsObject(")


def test_a_name_in_a_stand_in_has_the_address_of_the_headers():
    """`namespace here` declares a function of the headers with other types, and `Entries` is the inline function's view of a class"""
    told = match.by_address("struct Staff {\n    s32 find(s32); // fn_00401000\n    s32 both(); // fn_00401010\n};\nstruct Other {\n    s32 both(); // fn_00401020\n};\ns32 count(s32); // fn_00401030\n")
    assert told("?count@here@@YAHH@Z") == "?fn_00401030@here@@YAHH@Z"
    assert told("?find@Entries@@QAEHH@Z") == "?fn_00401000@Entries@@QAEHH@Z"
    assert told("?both@here@@YAHH@Z") == "?both@here@@YAHH@Z"           # two functions have this name
    assert told("?find@Third@@QAEHH@Z") == "?find@Third@@QAEHH@Z"       # a class that nobody described
    assert told("?find@Date@@QAE?AU1@ABU1@@Z") == "?fn_00401000@Date@@QAE?AU1@ABU1@@Z"         # classes.h has no addresses


def test_a_method_declared_as_a_plain_function_is_spelled():
    """The headers know the name in a class only, so nobody would find the address of the plain function"""
    line = "void check_all();  // fn_005d6aa0\n"
    assert match.spelled(line, {"check_all": "fn_005d6aa0"}, {}) == line.replace("check_all()", "fn_005d6aa0()")
    assert match.spelled(line, {"check_all": "fn_005d6aa0"}, {"check_all": "fn_005d6aa0"}) == line
    inside = "struct T {\n    void check_all();  // fn_005d6aa0\n};\n"
    assert match.spelled(inside, {"check_all": "fn_005d6aa0"}, {}) == inside


def test_a_promise_to_the_compiler_needs_its_own_name():
    """`__declspec(noreturn)` counts for nothing when the header has declared the function without it"""
    line = 'extern "C" __declspec(noreturn) void leave(u32);  // fn_00945934\n'
    assert match.spelled(line, {"leave": "fn_00945934"}) == line.replace("leave", "fn_00945934")


def test_a_method_of_a_header_class_keeps_its_name():
    line = "Date Date::copy_date(const Date &other)  // fn_00417c10\n"
    assert match.spelled(line, {}) == line
    own = "struct Row {\n    s32 add(s32);  // fn_00417c10\n};\ns32 Row::add(s32 a)  // fn_00417c10\n"
    assert "s32 Row::fn_00417c10(s32 a)" in match.spelled(own, {})


@pytest.mark.parametrize("text", [
    "struct Other {\n    void reset();  // fn_007fc530\n};\nstruct T {\n    void reset();  // fn_00549ef0\n};\n",       # two functions, one name
    "struct Other {\n    void reset();  // fn_007fc530\n};\n",                     # the headers know this name, for another function
    "void other(); // fn_007fc380\n", "void other();  // fn_007fc380 draws it\n", "void other();  /* fn_007fc380 */\n", "void other(s32,\n    s32); // fn_007fc380\n",
])
def test_an_address_that_a_reader_would_believe_is_used_or_refused(text):
    with pytest.raises(ValueError):
        match.spelled(text, {"reset": "fn_00549ef0"})
    done = match.compile_all({"fn_00401000": text})["fn_00401000"]
    assert done[0] is None and done[1]


def test_a_comment_of_its_own_line_says_nothing():
    text = "// fn_007fc380 is the same\n/* fn_007fc380 */\nvoid f();\n"
    assert match.spelled(text, {}) == text


def test_an_apostrophe_in_a_comment_hides_no_call():
    text = "void draw();  // fn_007fc380\n/* it's */ draw(); /* it's */\n"
    assert "/* it's */ fn_007fc380(); /* it's */" in match.spelled(text, {})


def test_the_address_of_a_class_is_none_of_its_method():
    assert match.own_part("?launch@fn_007fc530@@QAEXXZ") == "?launch" and match.own_part("??0fn_007fc530@@QAE@XZ") == "??0fn_007fc530"
    assert match.own_part("??1fn_00401000_00401220@@UAE@XZ") == "??1fn_00401220" and match.own_part("_fn_00401000@4") == "_fn_00401000"


def test_the_key_knows_what_the_names_of_a_small_header_stand_for(monkeypatch):
    texts = {"match.h": "struct Entries {\n    s32 find(s32);\n};\n", "records.h": "struct Staff {\n    s32 find(s32); // fn_00401000\n};\n", "functions.h": "", "globals.h": ""}
    monkeypatch.setattr(match, "HEADERS", tuple(texts))
    monkeypatch.setattr(match, "header", lambda name: texts[name])
    one = match.key('#include "match.h"\n')
    texts["records.h"] = texts["records.h"].replace("401000", "402000")
    assert match.key('#include "match.h"\n') != one
