"""tidy.meaning: two texts say the same if they give the same code without the optimizer."""
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "match"), str(ROOT / "match" / "tidy")]
import match  # noqa: E402

pytest.importorskip("capstone")
if not (match.COMPILER / "Bin" / "CL.EXE").exists() or not match.GAME.exists():
    pytest.skip("Visual C++ 6 or the game is not here", allow_module_level=True)
import tidy  # noqa: E402

VA = 0x401000
TEXT = """#include "match.h"

extern "C" u8 g_0098783c[];
extern "C" u8 g_00987880[];

static __inline s32 twice(s32 a)
{
    return a * 2 + 1;
}

extern "C" s32 __stdcall fn_00401000(s32 self, s32 n)
{
    s32 value = *(s32 *)(self + 8);
    s32 other = twice(n);
    double rate = n * 0.25;
    const char *text = (const char *)g_0098783c;
    switch (n) {
    case 0: value += 5; break;
    case 1: value -= 6; break;
    case 2: value *= 7; break;
    case 3: value ^= 9; break;
    case 4: value |= 64; break;
    default: value = text[other & 1];
    }
    if (value < other && n != 3) {
        value = (s16)value + (s32)rate;
    }
    return value;
}
"""


def same(new: str, exact: bool = False, old: str = TEXT) -> bool:
    (_, good, _), = tidy.meaning([(VA, new, old, exact)])
    return good


def test_a_field_is_the_same_as_its_raw_access():
    new = TEXT.replace("static __inline", "struct Thing { s32 a, b, c; };\n\nstatic __inline").replace("*(s32 *)(self + 8)", "((Thing *)self)->c")
    assert new != TEXT and same(new)


@pytest.mark.parametrize("old, new", [
    ("self + 8", "self + 12"), ("a * 2 + 1", "a * 2 + 3"), ("0.25", "0.5"), ("= (const char *)g_0098783c", "= (const char *)g_00987880"), ("case 3: value ^= 9", "case 5: value ^= 9"), ("value < other", "value <= other"),
    ("&& n != 3", "|| n != 3"), ("(s16)value", "(u16)value"), ("value += 5", "value += 6"), ("*(s32 *)(self", "*(s16 *)(self"), ("return value;\n}\n", "return other;\n}\n"),
])
def test_a_fault_is_seen(old, new):
    assert TEXT.count(old) == 1 and not same(TEXT.replace(old, new))


def test_what_does_not_compile_or_link_is_not_the_same():
    assert not same(TEXT.replace("return value;", "return valve;"))
    lost = TEXT.replace("return value;", "return nobody_knows(value);").replace("static __inline", 'extern "C" s32 nobody_knows(s32);\n\nstatic __inline')
    assert not same(lost, old=lost)


def test_a_text_that_the_game_does_not_hold_is_not_the_same():
    own = TEXT.replace("(const char *)g_0098783c", '"one"')
    assert own != TEXT and not same(own, old=own)


def test_an_exact_source_has_to_give_the_bytes_of_the_game():
    assert not same(TEXT, exact=True)


@pytest.mark.parametrize("old, new", [
    ("struct R {\n        s32 p, q, r;\n    } v;\n    v.r = n;\n    other = (s32)&v;", "s32 r;\n    struct S {\n        s32 p, q;\n    } v;\n    r = n;\n    other = (s32)&v;"),
    ("s32 v[3];\n    v[2] = n;\n    other = (s32)v;", "s32 r;\n    s32 v[2];\n    r = n;\n    other = (s32)v;"),
    ("volatile float v = (float)rate;\n    other = v == rate;", "float v = (float)rate;\n    other = v == rate;"),
])
def test_what_only_the_optimizer_tells_apart_is_not_the_same(old, new):
    """The first review split a record in two: without the optimizer both lie in one place, with it the second overwrites something else."""
    one, other = (TEXT.replace("    switch (n) {\n", f"    {change}\n    switch (n) {{\n") for change in (old, new))
    assert one != TEXT and same(one, old=one) and not same(other, old=one)


@pytest.mark.parametrize("old, new", [
    ("s32 x = n;\n    s32 y = 1;\n    ((s32 *)&y)[1] = 7;\n    other = x + (s32)&y;", "s32 x = n;\n    s32 y = 1;\n    x = 7;\n    other = x + (s32)&y;"),     # the same declarations
    ("s64 v;\n    ((s32 *)&v)[1] = n;\n    other = (s32)&v;", "s32 x;\n    s32 y;\n    x = n;\n    other = (s32)&y;"),
    ("DayOfYear v;\n    v.year = (u16)n;\n    other = (s32)&v;", "s16 x;\n    u16 y;\n    y = (u16)n;\n    other = (s32)&x;"),
])
def test_each_mention_has_to_mean_the_same_variable(old, new):
    one, other = (TEXT.replace("    switch (n) {\n", f"    {change}\n    switch (n) {{\n") for change in (old, new))
    assert one != TEXT and same(one, old=one) and not same(other, old=one)


def test_a_pointer_may_get_its_record():
    old = TEXT.replace("    switch (n) {\n", "    s32 day = *(s32 *)(self + 4);\n    other = *(u16 *)(day + 2);\n    switch (n) {\n")
    new = old.replace("s32 day = *", "DayOfYear *day = (DayOfYear *)*").replace("*(u16 *)(day + 2)", "day->year")
    assert new != old and same(new, old=old)


def test_a_parameter_may_get_its_record_but_no_other_size():
    old = TEXT.replace("    switch (n) {\n", "    other = *(u16 *)(self + 2);\n    switch (n) {\n")
    new = old.replace("(s32 self, s32 n)", "(DayOfYear *self, s32 n)").replace("*(u16 *)(self + 2)", "self->year").replace("(self + 8)", "((s32)self + 8)")
    assert new != old and same(new, old=old)
    two = "struct Two { s32 p, q; };\n"
    split = two + TEXT.replace("*(s32 *)(self + 8)", "n").replace("s32 self, s32 n", "s32 self, s32 n")
    joined = split.replace("(s32 self, s32 n)", "(Two v)").replace("= n;", "= v.q;", 1)
    assert joined != split and not same(joined, old=split)
