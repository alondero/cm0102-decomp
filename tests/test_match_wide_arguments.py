"""The address of an argument that a function fills or reads together with the next one: `&a1`, for the name of an argument is no array."""
import pytest

from test_match_decomp import compiled, cpp, match, nothing_to_compare_with  # noqa: F401

pytestmark = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")
SOURCE = """
extern "C" int one(void *);
struct Two { int a; short b, c; };
int f(Two t) { one(&t); return t.a + t.c; }
"""


def test_two_words_at_the_address_of_one_argument(cpp):  # noqa: F811
    text = " ".join(cpp(compiled(SOURCE, one=0x401100), ret="s32", args=["s32", "s32"]))
    assert "&a1" in text
    assert "*(s32 *)a1" not in text and "(u32)a1" not in text and "(a1 + " not in text
