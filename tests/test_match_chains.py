"""Conditions that the source tests twice: match/chains.py."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import chains  # noqa: E402


def rewritten(body: str, rule=lambda tree: 0) -> tuple[int, str]:
    tree = c_parser.CParser().parse("int h(int); int g(int a, int b, int c, int *p) { int v; " + body + " }")
    count = rule(tree)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


@pytest.mark.parametrize("body, expected", [
    # 006d58f0: the first jump of the compiler goes past the second test, which it leaves there
    ("if (a >= 2) { if (a <= 6 && b == 1) { return 1; } if (a >= 2 && c == 3) { return 2; } } return 0;",
     "if (a >= 2 && a <= 6 && b == 1) { return 1; } if (a >= 2 && c == 3) { return 2; } return 0;"),
    # 0092b400: the same test alone
    ("if (a == 0) { if (b == 0) { return 0; } if (a == 0) { return 1; } } return 2;", "if (a == 0 && b == 0) { return 0; } if (a == 0) { return 1; } return 2;"),
    # both parts of the condition around it are in the second test
    ("if (a && b) { if (c) return 1; if (a && b && h(c)) { return 2; } } return 0;", "if (a && b && c) return 1; if (a && b && h(c)) { return 2; } return 0;"),
    # the other way out is an else
    ("if (a) { if (b) { h(1); } else if (a) { h(2); } }", "if (a && b) { h(1); } else if (a) { h(2); }"),
    # what is loaded in between is loaded in the condition
    ("if (a) { v = p[1]; if (v) { return 1; } if (a && c) { return 2; } } return 0;", "if (a && p[1]) { return 1; } if (a && c) { return 2; } return 0;"),
    ("if (a) { v = p[1]; if (v) { return v; } if (a && c) { return 2; } } return 0;", "if (a && (v = p[1], v)) { return v; } if (a && c) { return 2; } return 0;"),
    # with an else around it, where the second test is the whole condition
    ("if (a) { if (b) { return 1; } if (a) { h(2); } } else { h(3); }", "if (a && b) { return 1; } if (a) { h(2); } else { h(3); }"),
    # one inside the other
    ("if (a) { if (b) return 1; if (a) { if (c) return 2; if (a) return 3; } } return 0;", "if (a && b) return 1; if (a && c) return 2; if (a) return 3; return 0;"),
    # an `or` keeps its brackets
    ("if (a) { if (b || c) return 1; if (a) return 2; } return 0;", "if (a && (b || c)) return 1; if (a) return 2; return 0;"),
])
def test_a_test_repeated_in_its_own_branch_stood_behind_it(body, expected):
    count, text = rewritten(body, chains.tested_again)
    assert count and text == rewritten(expected)[1]


@pytest.mark.parametrize("body", [
    "if (a) { if (b) { return 1; } if (c) { return 2; } } return 0;",                       # another test
    "if (a) { if (b) { h(1); } if (a) { return 2; } } return 0;",                           # after h(1) the second one would run too: it may
    "if (a) { if (b) { return 1; } if (a) { h(2); } h(3); }",                               # h(3) belongs to the branch
    "if (a && b) { if (c) { return 1; } if (a) { h(2); } }",                                # b is not tested again
    "if (a) { if (b) { return 1; } if (a && c) { h(2); } } else { h(3); }",                 # h(3) would run where only c is 0
    "if (a) { if (b) { return 1; } if (a) { h(2); } else { h(4); } }",
    "if (h(a)) { if (b) { return 1; } if (h(a)) { h(2); } }",                               # the call would run once more
    "if (a) { h(5); if (b) { return 1; } if (a) { h(2); } }",
    "if (a) { v = h(5); if (b) { return 1; } if (a) { h(v); } }",                           # a call stays where it is
])
def test_other_branches_stay(body):
    assert rewritten(body, chains.tested_again)[0] == 0
