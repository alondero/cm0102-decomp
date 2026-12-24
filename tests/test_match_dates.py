"""match/dates.py: two dates compared by the operators of the class"""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import dates  # noqa: E402
import eh  # noqa: E402
import match  # noqa: E402
import rewrite  # noqa: E402

HEAD = """typedef unsigned char u8; typedef signed char s8; typedef short s16; typedef int s32; typedef unsigned int u32;
struct Words2 { u32 at[2]; }; s32 date_later(u32 a, u32 b); s32 date_earlier(u32 a, u32 b); s32 f(s32 a); s32 cm_fn_00549f70(u32 a, s32 b, s32 c, s32 d, s32 e); s32 cm_fn_0054c5b0(s32 a, u32 b, s32 c);
s32 g(s32 a, s32 b) { u8 one[8]; u8 two[8]; s32 v; """
TWO = "*(s32 *)&two = *(s32 *)a; *(s32 *)((u8 *)&two + 4) = *(s32 *)(a + 4); "


def changed(change, body: str) -> str | None:
    tree = c_parser.CParser().parse(HEAD + body + " }")
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1].body).split()) if change(tree) else None


@pytest.mark.parametrize("body, call", [
    ("*(struct Words2 *)one = *(struct Words2 *)f(3); if (date_later((u32)one, b + 4) == 0) return 1;", "if ((date_later__of(f(3), b + 4)) == 0)"),
    (TWO + "if (a && date_earlier((u32)(u8 *)&two, b)) return 1;", "if (a && (date_earlier__of(a, b)))"),
    (TWO + "v = date_earlier((u32)&two, b); return v;", "v = date_earlier__of(a, b)"),
    # the buffer is set again before it is read
    (TWO + "if (date_earlier((u32)&two, b)) { *(s32 *)&two = 5; f(*(s32 *)&two); }", "if (date_earlier__of(a, b))"),
])
def test_the_operator_copies_the_first_date_itself(body, call):
    out = changed(dates.operators, body)
    flat = lambda s: s.replace("(", "").replace(")", "").replace(" ", "")  # noqa: E731
    assert flat(call) in flat(out) and "Words2" not in out


@pytest.mark.parametrize("body", [
    TWO + "if (date_later((u32)&two, b)) f((u32)&two);",                                    # the copy is needed again
    TWO + "f(1); if (date_later((u32)&two, b)) return 1;",                                  # something happens in between
    "*(s32 *)&two = *(s32 *)a; *(s32 *)((u8 *)&two + 4) = *(s32 *)(a + 8); if (date_later((u32)&two, b)) return 1;",   # not one date
    "*(s32 *)&two = *(s32 *)a; if (date_later((u32)&two, b)) return 1;",
    "if (date_later(a, b)) return 1;",
    "f((u32)&two); " + TWO + "if (date_later((u32)&two, b)) return 1;",                     # somebody may have kept the address
])
def test_other_copies_stay(body):
    assert changed(dates.operators, body) is None


def test_the_copy_is_made_through_a_variable_for_the_address():
    # 005ca090: the date that a call returns is a temporary of the condition, which ends there
    body = "made__Date__o_frame_8(f(2)); v = (u32)&o_frame_8; *(s32 *)&two = *(s32 *)v; *(s32 *)((u8 *)&two + 4) = *(s32 *)((u32)&o_frame_8 + 4); "
    tree = c_parser.CParser().parse(HEAD.replace("s32 g(", "s32 o_frame_8; s32 g(") + body + "if (date_later((u32)&two, b)) return 1; }")
    assert dates.operators(tree)
    out = " ".join(c_generator.CGenerator().visit(tree.ext[-1].body).split())
    assert "if (date_later__of((u32) (&o_frame_8), b))" in out and "v =" not in out
    assert dates.nameless(tree)
    assert "if (date_later__of(address__(f(2)), b))" in " ".join(c_generator.CGenerator().visit(tree.ext[-1].body).split())
    tree = c_parser.CParser().parse(HEAD.replace("s32 g(", "s32 o_frame_8; s32 g(") + body + "if (date_later((u32)&two, b)) return 1; }")
    assert dates.together(tree)
    assert "if (date_later__of(address__(f(2)), b))" in " ".join(c_generator.CGenerator().visit(tree.ext[-1].body).split())
    # the variable is needed again
    assert "v = " in changed(dates.operators, "v = (u32)&one; *(s32 *)&two = *(s32 *)v; *(s32 *)((u8 *)&two + 4) = *(s32 *)((u32)&one + 4); if (date_later((u32)&two, b)) return v;")


def test_the_year_of_another_date():
    out = changed(dates.years, "cm_fn_00549f70((u32)one, 15, 7, *(s16 *)(a + 2), -1); cm_fn_00549f70((u32)one, 15, 7, (s16)(*(s16 *)0x00401002 + 1), -1);")
    assert "7, year__of(a), -1" in out and "year__of(0x00401000) + 1" in out
    assert changed(dates.years, "cm_fn_00549f70((u32)one, *(s16 *)(a + 2), 7, 2001, -1);") is None


def test_a_date_made_only_to_be_compared_has_no_name():
    made = "object__Date__o_frame_8(1, 8, 2001, -1); "
    assert "date_earlier__of(a, address__(temp__Date(1, 8, 2001, -1)))" in changed(dates.nameless, made + "if (date_earlier__of(a, (u32)(u8 *)&o_frame_8)) return 1;")
    assert changed(dates.nameless, made + "if (date_earlier__of(a, (u32)&o_frame_8)) f((u32)&o_frame_8);") is None
    assert changed(dates.nameless, made + "f(2); if (date_earlier__of(a, (u32)&o_frame_8)) return 1;") is None


@pytest.mark.parametrize("call, cpp", [
    ("date_later__of(v1, a2 + 4) == 0", "(*(Date *)v1 > *(Date *)(a2 + 4)) == 0"),
    ("date_earlier__of((u32)g_00401000, (u32)(u8 *)&o_frame_8)", "(*(Date *)((u32)g_00401000) < o_frame_8)"),
    ("date_earlier__of(v1, (u32)&(Date(1, 8, year__of(v1), -1)))", "(*(Date *)v1 < Date(1, 8, year_of((Date *)v1), -1))"),
])
def test_the_text(call, cpp):
    out = dates.written('#include "match.h"\nextern "C" s32 date_later__of();\nextern "C" s16 year__of();\n\ns32 f() { return ' + call + "; }")
    assert cpp in out and out.startswith('#include "match.h"\n#define DATE_ORDER\n#include "classes.h"\n') and "__of" not in out
    assert dates.written(out) == out


def test_only_the_year_needs_no_operator():
    out = dates.written('#include "match.h"\n#include "classes.h"\nvoid f() { g(year__of(v1)); }')
    assert out == '#include "match.h"\n#include "classes.h"\nvoid f() { g(year_of((Date *)v1)); }'


@pytest.mark.skipif(not match.COMPILER.exists(), reason="Visual C++ 6 is not here")
def test_it_compiles_also_among_other_forms():
    source = eh.date_tests('#include "match.h"\nextern "C" s32 date_later__of();\nu32 fn_00401000(s32 a1, s32 a2)\n{\n    return date_later__of(a1, a2);\n}\n')
    data, error = match.run_compiler({"x": source}, match.FLAGS)["x"]
    assert data, error


# --- functions without an exception frame -----------------------------------------------------------------------------

@pytest.mark.parametrize("body, gone", [
    ("*(s16 *)b = *(s16 *)(cm_fn_00549f70((u32)one, 15, 7, 2001, -1) + 2);", {"one"}),
    ("f(cm_fn_0054c5b0(a, (u32)one, 2)); f(cm_fn_0054c5b0(a, (u32)two, 3)); f((u32)two);", {"one"}),    # the other is needed later
])
def test_a_buffer_that_only_takes_a_date_goes(body, gone):
    out = changed(dates.temporaries, body)
    assert set(__import__("re").findall(r"u8 gone__(\w+)\[", out)) == gone, out


def test_no_buffer_goes_where_objects_are_cleaned_up():
    tree = c_parser.CParser().parse("s32 object__Date__o();".replace("s32", "int") + HEAD + "f(cm_fn_0054c5b0(a, (u32)one, 2)); }")
    assert not dates.temporaries(tree)


PLAIN = """#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00401000[];
extern "C" s32 date_later__of();
struct T {
    s32 fn_0054c5b0(s32, s16);
    s32 fn_00549f70(s16, s8, s16, s32);
    s32 fn_0054a110();
    s32 fn_00401100(s32);
};

u32 fn_00401200(s32 a1, s32 a2)
{
    u8 gone__1[8];
    u8 local_8[8];
"""


def test_the_text_of_a_function_without_a_frame():
    out = dates.written(PLAIN + """    if (date_later__of(((T *)(u32)g_00401000)->fn_0054c5b0((u32)gone__1, 2), a2 + 4) == 0) {
        *(s16 *)a1 = *(s16 *)(((T *)(u32)gone__1)->fn_0054a110() + 2);
    }
    *(Words2 *)local_8 = *(Words2 *)((T *)(u32)gone__1)->fn_00549f70(1, *(s8 *)(a1 + 3), *(s16 *)a2, -1);
    return ((T *)a1)->fn_00401100(((T *)((T *)a1)->fn_0054c5b0((u32)gone__1, 5))->fn_0054c5b0((u32)gone__1, (s16)(a2 + 1)));
}
""")
    body = out[out.rindex("\n{\n"):]
    assert "if ((((Date *)(u32)g_00401000)->fn_0054c5b0(2) > *(Date *)(a2 + 4)) == 0) {" in body
    assert "*(s16 *)a1 = Date().year;" in body
    assert "*(Words2 *)local_8 = *(Words2 *)&(Date(1, *(s8 *)(a1 + 3), *(s16 *)a2, -1));" in body
    assert "fn_00401100((u32)&(((Date *)(u32)&(((Date *)a1)->fn_0054c5b0(5)))->fn_0054c5b0((s16)(a2 + 1))))" in body
    assert "gone__" not in out and "classes.h" not in out and "~Date" not in out
    head = out[:out.rindex("\n{\n")]
    assert "    Date fn_0054c5b0(s16);" in head and "    Date();" in head and "    Date(s16 day, s8 month, s16 year, s16 weekday);" in head
    assert "s32 fn_0054c5b0" not in head and "s32 fn_00401100(s32);" in head


@pytest.mark.skipif(not match.COMPILER.exists(), reason="Visual C++ 6 is not here")
def test_a_function_without_a_frame_gets_none_from_a_date():
    source = dates.written(PLAIN + "    return date_later__of(((T *)(u32)gone__1)->fn_00549f70(1, 2, 2001, -1), a2);\n}\n")
    data, error = match.run_compiler({"x": source}, match.FLAGS)["x"]
    assert data, error
    assert not any("ehhandler" in s.name for s in match.Coff(data).symbols.values())


@pytest.mark.skipif(not match.COMPILER.exists(), reason="Visual C++ 6 is not here")
def test_a_class_of_the_form_itself_is_known_among_other_forms(monkeypatch):
    # rewrite.trial puts each form into a namespace, and the constructor is found by its name
    asked = []
    monkeypatch.setattr(match.Linker, "external", lambda self, name: asked.append(name) or 0x00401000)
    source = dates.written(PLAIN + "    return date_later__of(((T *)(u32)gone__1)->fn_00549f70(1, 2, 2001, -1), a2);\n}\n")
    rewrite.trial(0x00401200, [source, source])
    assert asked and all(name.startswith("??0Date@@") for name in asked if "Date" in name), asked
