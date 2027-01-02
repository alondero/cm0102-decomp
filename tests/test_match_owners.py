"""match/tidy/owners.py: a method is called with the class it belongs to"""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match"), str(Path(__file__).resolve().parents[1] / "match/tidy")]
import owners  # noqa: E402

HEAD = """#include "game.h"

struct T {
%s};
#pragma pack(1)

s32 f(Display *display, s32 n)
{
"""
LINE = "    s16 create_area(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0\n"
OTHER = "    s32 fn_00401000(s32);\n"


def emitted(declared, body, off=()):
    text, sites, why = owners.emit((1, HEAD % declared + body + "}\n", frozenset(off)))
    assert not why, why
    return text, sites


def test_the_object_has_its_class_and_the_stand_in_goes():
    text, _ = emitted(LINE, "    char rows[4];\n    ((T *)display)->create_area(0, 0, n, 9, 1, (u32)&rows[1], 1, 0, 1, 0, -1);\n")
    assert "struct T" not in text and "    display->create_area(0, 0, n, 9, 1, (char *)&rows[1], 1, 0, 1, 0, -1);\n" in text


def test_an_object_of_another_type_gets_a_cast():
    text, _ = emitted(LINE, "    return ((T *)page_displays[n].display)->create_area(0, 0, 1, 9, 1, n + 4, 1, 0, 1, 0, -1) + ((T *)(n + 4))->create_area(0, 0, 1, 9, 1, n, 1, 0, 1, 0, -1);\n")
    assert "return ((Display *)page_displays[n].display)->create_area(0, 0, 1, 9, 1, (char *)(n + 4), 1," in text
    assert " + ((Display *)(n + 4))->create_area(0, 0, 1, 9, 1, (char *)n, 1," in text


def test_a_call_inside_an_argument_changes_too():
    text, _ = emitted(LINE, "    ((T *)display)->create_area(0, 0, 1, ((T *)display)->create_area(0, 0, 1, 9, 1, 0, 1, 0, 1, 0, -1), 1, 0, 1, 0, 1, 0, -1);\n")
    assert "display->create_area(0, 0, 1, display->create_area(0, 0, 1, 9, 1, 0, 1, 0, 1, 0, -1), 1, 0, 1, 0, 1, 0, -1);" in text


def test_what_no_header_knows_keeps_the_stand_in():
    text, _ = emitted(LINE + OTHER, "    ((T *)display)->fn_00401000(1);\n    ((T *)display)->create_area(0, 0, 1, 9, 1, 0, 1, 0, 1, 0, -1);\n")
    assert "struct T {\n" + OTHER + "};" in text and "((T *)display)->fn_00401000(1);" in text


def test_a_call_that_is_switched_off_stays():
    body = "    ((T *)display)->create_area(0, 0, 1, 9, 1, 0, 1, 0, 1, 0, -1);\n"
    text, sites = emitted(LINE, body)
    assert emitted(LINE, body, sites)[0] == HEAD % LINE + body + "}\n"


def test_a_result_keeps_the_type_the_source_counts_on():
    found = next((a, o, n, g, w) for a, (o, n, g, w) in owners.owners().items() if g == "Person*" and not w)
    text, _ = emitted(f"    s32 {found[2]}();  // fn_{found[0]}\n", f"    Person *p = (Person *)((T *)n)->{found[2]}();\n    return ((T *)n)->{found[2]}();\n")
    assert f"Person *p = (({found[1]} *)n)->{found[2]}();" in text and f"return (s32)(({found[1]} *)n)->{found[2]}();" in text
