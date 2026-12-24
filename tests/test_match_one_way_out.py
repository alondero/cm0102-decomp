"""Branches that each return, and the same function with one way out."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import patterns  # noqa: E402
import rewrite  # noqa: E402


def forms(body: str, result: str = "void", changes=patterns.one_way_out) -> list[str]:
    def tree():
        return c_parser.CParser().parse(f"void a(int); {result} f(int n) {{ int v; {body} }}")
    out = []
    for change in changes(tree()):
        t = tree()
        if change(t):
            out.append(" ".join(c_generator.CGenerator().visit(rewrite.function(t).body).split()).split("int v; ")[1][:-2])
    return out


def test_branches_that_return_become_a_chain():
    # 0040f130, 00416960: the game keeps the shared call in the first branch and jumps back to it
    assert forms("if (n == 6) { a(1); return; } if (n == 2) { a(2); return; } a(3);") == [
        "if (n == 6) { a(1); } else { if (n == 2) { a(2); return; } a(3); }",
        "if (n == 6) { a(1); return; } if (n == 2) { a(2); } else { a(3); }",
        "if (n == 6) { a(1); } else if (n == 2) { a(2); } else { a(3); }"]


def test_the_shared_result_stays_at_the_end():
    assert forms("if (n == 6) { a(1); return 0; } a(3); return 0;", "int") == ["if (n == 6) { a(1); } else { a(3); } return 0;"]
    assert forms("if (n == 6) { v = 1; return v; } v = 3; return v;", "int") == ["if (n == 6) { v = 1; } else { v = 3; } return v;"]


@pytest.mark.parametrize("body, result", [
    ("if (n == 6) { a(1); return 1; } a(3); return 0;", "int"),             # another result
    ("if (n == 6) { a(1); return n + 1; } a(3); return n + 1;", "int"),     # worked out in each branch
    ("if (n == 6) { a(1); } a(3);", "void"),                               # goes on
    ("if (n == 6) { a(1); return; } else { a(2); } a(3);", "void"),
    ("if (n == 6) { a(1); return; } int w; a(3);", "void"),                 # a variable of the function would move into the branch
])
def test_other_branches_stay(body, result):
    assert forms(body, result) == []


def test_branches_with_a_result_each_set_one_variable():
    # 0053c590, 006b1790, 00416960
    chain = "if (n == 6) { a(1); return 4; } if (n == 2) return n; a(3); return 0;"
    assert forms(chain, "int", patterns.one_result) == [
        f"{kind} result; {text}" for text in (
            "if (n == 6) { a(1); result = 4; } else if (n == 2) { result = n; } else { a(3); result = 0; } return result;",
            "if (n == 6) { a(1); return 4; } if (n == 2) { result = n; } else { a(3); result = 0; } return result;") for kind in ("s32", "s8")]


@pytest.mark.parametrize("body, result", [
    ("if (n == 6) { a(1); return; } a(3); return;", "void"),
    ("if (n == 6) { a(1); } a(3); return 0;", "int"),
    ("if (n == 6) { a(1); return 1; } else { a(2); } return 0;", "int"),
    ("if (n == 6) { a(1); return 1; } int w; a(3); return 0;", "int"),
    ("int result; if (n == 6) { a(1); return 1; } a(3); return 0;", "int"),
])
def test_a_function_without_such_branches_gets_no_variable(body, result):
    assert forms(body, result, patterns.one_result) == []
