"""Which two variables of a draft can be one: match/lives.py."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import lives  # noqa: E402


def parsed(body: str):
    source = "typedef int s8; typedef int s32; int f(int); int h(int, int); int g(int a, int b, int *p) { s32 v; s32 w; s8 n; " + body + " }"
    return c_parser.CParser().parse(source)


def written(tree) -> str:
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


@pytest.mark.parametrize("body, together", [
    ("v = f(1); f(v); w = f(2); f(w);", True),                              # one after the other
    ("v = f(1); w = f(2); f(v); f(w);", False),
    ("v = f(1); w = v + 1; f(w);", True),                                   # the last use and the first store in one statement
    ("v = f(1); w = v; f(w);", True),                                       # a copy
    ("v = f(1); w = v; f(w); f(v);", True),                                 # both hold the same
    ("v = f(1); w = v; w = w + 1; f(w); f(v);", False),                     # not any more
    ("if (a) { v = f(1); f(v); } else { w = f(2); f(w); }", True),          # on different ways
    ("v = 0; while (v < 9) { w = f(v); f(w); v = v + 1; }", False),         # needed in the next round
    ("while (a) { v = f(1); f(v); w = f(2); f(w); }", True),
    ("v = 0; again: w = f(1); f(w); f(v); if (a) goto again;", False),      # and behind a jump back
    ("w = 0; for (v = 0; v < 9; v++) f(v); f(w);", False),
    ("for (v = 0; v < 9; v++) f(v); for (w = 0; w < 9; w++) f(w);", True),
    ("switch (a) { case 1: v = f(1); f(v); break; case 2: w = f(2); f(w); break; }", True),
    ("switch (a) { case 1: v = f(1); case 2: w = f(2); f(w); f(v); }", False),      # goes on into the next case
    ("v = f(1); w = f(2); h(v++, w);", False),
    ("v = f(1); h(v, w = f(2)); f(w);", False),                             # which is first?
    ("v = f(1); if (a && (w = f(2))) f(w); f(v);", False),
    ("v = f(1); do { w = f(2); if (w) break; } while (a); f(v);", False),
    ("w = f(2); return h(w, v);", False),                                   # what v holds is not known
    ("v = f(1); f(v); n = f(2); f(n);", False),                             # another type
    ("v = f(1); f(v); w = f((s32)&v); f(w);", False),                       # its address is given away
    ("v = f(1); w = f(2); f(w);", True),                              # a value that nobody reads
])
def test_two_variables_that_can_be_one(body, together):
    pairs = {frozenset(p) for p in lives.pairs(parsed(body))}
    assert (frozenset(("v", "w")) in pairs) == together and frozenset(("v", "n")) not in pairs


def test_one_variable_in_place_of_two():
    tree = parsed("v = f(1); w = v; if (a) { w = w + 1; } f(w);")
    assert lives.pairs(tree) == [("v", "w")]
    lives.join(tree, "v", "w")
    assert written(tree) == written(parsed("v = f(1); if (a) { v = v + 1; } f(v);")).replace(" s32 w;", "")


@pytest.mark.parametrize("body, wanted", [
    ("v = f(1); f(v); v = f(2); f(v);", "v = f(1); f(v); v_1 = f(2); f(v_1);"),
    ("v = f(1); v = v + 1; f(v);", "v = f(1); v_1 = v + 1; f(v_1);"),                       # the old value on the right
    ("v = f(1); v++; f(v);", None),                                                         # one place that reads and sets
    ("v = f(1); v += 2; f(v);", None),
    ("v = 1; if (a) v = 2; f(v);", None),                                                   # both reach the read
    ("v = 1; if (a) { v = 2; f(v); } else f(v);", "v = 1; if (a) { v_1 = 2; f(v_1); } else f(v);"),
    ("for (v = 0; v < 9; v++) f(v); for (v = 0; v < 5; v++) f(v);", "for (v = 0; v < 9; v++) f(v); for (v_1 = 0; v_1 < 5; v_1++) f(v_1);"),
    ("v = 0; while (a) { f(v); v = f(3); }", None),                                         # comes round again
    ("v = 0; again: f(v); v = f(3); if (a) goto again;", None),
    ("v = f(1); if (a && (v = f(2))) f(v);", None),                                         # one statement stays together
    ("v = f(1); f(v); v = f((s32)&v); f(v);", None),                                        # its address is given away
    ("v = f(1); f(v); w = p->v; v = w; f(v);", "v = f(1); f(v); w = p->v; v_1 = w; f(v_1);"),     # a field of the same name
])
def test_a_variable_in_its_separate_parts(body, wanted):
    tree = parsed(body)
    assert lives.parts(tree) == ([("v", 2)] if wanted else [])
    if wanted:
        lives.split(tree, "v")
        assert written(tree) == written(parsed(wanted)).replace("s32 v;", "s32 v; s32 v_1;")


def test_one_part_of_three_gets_a_variable_of_its_own():
    tree = parsed("v = f(1); f(v); v = f(2); f(v); v = f(3); f(v);")
    assert lives.parts(tree) == [("v", 3)]
    lives.split(tree, "v", 1)
    assert written(tree) == written(parsed("v = f(1); f(v); v_1 = f(2); f(v_1); v = f(3); f(v);")).replace("s32 v;", "s32 v; s32 v_1;")
    assert ("v", "v_1") in lives.pairs(tree)        # and back again
    lives.join(tree, "v", "v_1")
    assert written(tree) == written(parsed("v = f(1); f(v); v = f(2); f(v); v = f(3); f(v);"))


def test_a_declaration_that_sets_the_variable_keeps_its_name():
    source = "typedef int s32; int f(int); int g(int a) { s32 v = 3; f(v); v = f(1); f(v); }"
    for which in (None, 0, 1):
        tree = c_parser.CParser().parse(source)
        new = lives.split(tree, "v", which)
        assert new == ([] if which == 0 else ["v_1"])
        assert ("s32 v = 3; s32 v_1; f(v); v_1 = f(1); f(v_1);" if new else "s32 v = 3; f(v); v = f(1); f(v);") in written(tree)
