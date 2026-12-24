"""A flag that is a whole word compared with zero, and two words set to zero as one of 64 bits."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import patterns  # noqa: E402
import rewrite  # noqa: E402

HEAD = "typedef unsigned char u8; typedef int s32; typedef long long s64; s32 g(s32); u8 small(s32); void f(s32 p, s32 q) { u8 v; s32 w; "


def forms(change, body: str) -> list[str]:
    parse = lambda: c_parser.CParser().parse(HEAD + body + " }")  # noqa: E731
    out = []
    for act in change(parse()):
        tree = parse()
        assert act(tree)
        out.append(" ".join(c_generator.CGenerator().visit(rewrite.function(tree).body).split())[len("{ u8 v; s32 w; "):-2])
    return out


def test_a_byte_that_says_whether_a_function_gave_something():
    # 008f8170: test eax, eax; setne bl
    assert forms(patterns.called_flags, "if (p) { v = g(1); } else { v = g(2); }") == [
        "if (p) { v = g(1) != 0; } else { v = g(2) != 0; }", "if (p) { v = g(1) != 0; } else { v = g(2); }", "if (p) { v = g(1); } else { v = g(2) != 0; }"]
    assert forms(patterns.called_flags, "v = small(1); w = g(2);") == []


def test_two_words_of_zero_are_one_of_64_bits():
    # 00694c80
    assert forms(patterns.wide_zeros, "*(s32 *)(p + 56) = 0; *(s32 *)(p + 60) = 0;") == ["*((s64 *) (p + 56)) = 0;"]
    assert forms(patterns.wide_zeros, "*(s32 *)(p + 4) = 0; *(s32 *)p = 0; w = 1;") == ["*((s64 *) p) = 0; w = 1;"]


@pytest.mark.parametrize("body", ["*(s32 *)p = 0; *(s32 *)(p + 8) = 0;", "*(s32 *)p = 0; *(s32 *)(q + 4) = 0;", "*(s32 *)p = 0; *(s32 *)(p + 4) = 1;"])
def test_other_stores_stay(body):
    assert forms(patterns.wide_zeros, body) == []
