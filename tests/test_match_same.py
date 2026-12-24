"""Two programs on the same made-up inputs: what they call, write and give back tells them apart. The sources are our own."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import lift  # noqa: E402
import match  # noqa: E402
import same  # noqa: E402

pytestmark = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")
HEAD = '#include "match.h"\ns32 fn_00401800(s32, s32);\nvoid fn_00401900(u8);\n\ns32 fn_00401000(s32 a1, s32 a2)\n{\n'


@pytest.fixture(autouse=True)
def own_game(monkeypatch):
    image = match.Image([(0x401000, bytes(0x1000)), (0x967000, bytes(0x1000)), (0x987000, bytes(0x1000))], {}, {0x401000: 64, 0x401800: 16, 0x401900: 16})
    signatures = {0x401000: lift.Signature(args=["s32", "s32"], known=True), 0x401800: lift.Signature(args=["s32", "s32"], known=True),
                  0x401900: lift.Signature(args=["u8"], ret="void", known=True)}
    monkeypatch.setattr(match, "game", lambda: image)
    monkeypatch.setattr(lift, "signatures", lambda: signatures)
    monkeypatch.setattr(same, "run_really", lambda: [])
    monkeypatch.setattr(same, "imports", lambda: {})
    monkeypatch.setattr(same, "indirect", lambda va: {})
    same.tables.cache_clear()


def outcome(monkeypatch, theirs: str, ours: str, head: str = HEAD) -> tuple:
    monkeypatch.setattr(same, "original", lambda va: same.linked(va, HEAD + theirs + "\n}\n", match.FLAGS))
    return same.compared(0x401000, head + ours + "\n}\n")


@pytest.mark.parametrize("theirs, ours", [
    ("return a1 * 3 + a2;", "s32 v = a2; v += a1 + a1 * 2; return v;"),
    ("if (a1 > 0) return 1; return fn_00401800(a1, 2);", "s32 v; if (a1 <= 0) v = fn_00401800(a1, 2); else v = 1; return v;"),
    ("*(s16 *)a1 = 0; *(s16 *)(a1 + 2) = 0; return 0;", "*(s32 *)a1 = 0; return 0;"),
    ("s32 i, n = 0; for (i = 0; i < 5; i++) n += *(u8 *)(a1 + i); return n;", "s32 i = 0, n = 0; do { n += *(u8 *)(a1 + i); } while (++i < 5); return n;"),
    ("fn_00401900(*(u8 *)a1); return 0;", "fn_00401900((u8)*(s32 *)a1); return 0;"),          # the rest of its word is anything
])
def test_another_form_of_the_same_is_the_same(monkeypatch, theirs, ours):
    assert outcome(monkeypatch, theirs, ours)[0] == "same"


@pytest.mark.parametrize("theirs, ours, why", [
    ("return a1 * 3 + a2;", "return a1 * 3 - a2;", "result"),
    ("return fn_00401800(a1, a2);", "return fn_00401800(a2, a1);", "argument 1"),
    ("fn_00401800(1, 2); fn_00401900(3); return 0;", "fn_00401900(3); fn_00401800(1, 2); return 0;", "call 1"),
    ("fn_00401800(1, 2); return 0;", "fn_00401800(1, 2); fn_00401800(1, 2); return 0;", "calls"),
    ("*(s32 *)(a1 + 4) = a2; return 0;", "*(s32 *)(a1 + 8) = a2; return 0;", "at the end"),
    ("s32 v = *(s32 *)a1; fn_00401800(1, 2); return v;", "fn_00401800(1, 2); return *(s32 *)a1;", "result"),       # the call may change it
    ("*(s32 *)a1 = 1; fn_00401800(1, 2); return 0;", "fn_00401800(1, 2); *(s32 *)a1 = 1; return 0;", "before call 1"),
    ("return *(s16 *)a1;", "return *(u16 *)a1;", "result"),
    ("return a1 > 1;", "return a1 >= 1;", "result"),
    ("return fn_00401800(1, 2) != 0;", "return (s8)fn_00401800(1, 2) != 0;", "result"),
])
def test_another_meaning_is_noticed_and_named(monkeypatch, theirs, ours, why):
    found = outcome(monkeypatch, theirs, ours)
    assert found[0] == "different" and why in found[1]


def test_what_it_cannot_judge_is_not_checked(monkeypatch):
    assert outcome(monkeypatch, "return a1;", "float v = (float)a1; return v > *(float *)a2;") == ("not checked", "floating point")
    assert outcome(monkeypatch, "return a1;", "return nobody(a1);")[0] == "not checked"
