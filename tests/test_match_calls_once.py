"""A call stands in the draft as often as in the instructions, also where only a part of its result is used, and that twice."""
import pytest

from test_match_decomp import compiled, cpp, match, nothing_to_compare_with  # noqa: F401

pytestmark = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")


@pytest.mark.parametrize("body", [
    "unsigned short x = one(a); return many(1, x, (x + 1) % 100);",
    "int x = one(a) & 15; return x * x + x;",
    "int x = one(a) + 7; return many(1, x, x);",
])
def test_the_call_is_made_once(cpp, body):  # noqa: F811
    source = f'extern "C" int one(int); extern "C" int many(int, ...); int f(int a) {{ {body} }}'
    text = " ".join(cpp(compiled(source, one=0x401100, many=0x401180), ret="s32", args=["s32"]))
    assert text.count("fn_00401100(") == 1
