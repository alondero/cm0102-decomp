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
    same.reference.cache_clear()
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


def test_what_stands_above_a_narrow_result_does_not_count():
    end = lambda v: same.Trace(end="end", result=v)  # noqa: E731
    for garbage in (0x401100, same.OURS + 0x100, same.TOP - 0x100):         # looks like an address in the code, of our own data, on the stack
        assert same.difference(end(garbage), end(0), 1, {}) == ""
        assert same.difference(end(garbage + 1), end(0), 1, {}) != ""


def test_what_it_cannot_judge_is_not_checked(monkeypatch):
    assert outcome(monkeypatch, "return a1;", "float v = (float)a1; return v > *(float *)a2;") == ("not checked", "floating point")
    assert outcome(monkeypatch, "return a1;", "return nobody(a1);")[0] == "not checked"


def test_when_the_time_is_over_only_the_inputs_that_ran_count(monkeypatch):
    clock = iter(range(0, 1000, 25))
    monkeypatch.setattr(same.time, "time", lambda: next(clock))
    assert "on 2 of 2 inputs" in outcome(monkeypatch, "return a1;", "return a1;")[1]


def test_the_hidden_pointer_of_a_date_returned_has_all_four_bytes(monkeypatch):
    """0054c5b0: `Date fn(s16)` is given the address for the date and the number; cut to two bytes, two places on the stack differed."""
    import lift

    monkeypatch.setattr(lift, "signatures", lambda: {0x0054C5B0: lift.Signature(args=["s32", "s16"], ret="s32")})
    assert same.widths_of("Date fn_0054c5b0(s16);\n") == {0x0054C5B0: [4, 2]}
    assert same.widths_of("s32 fn_0054c5b0(s32, s16);\n") == {0x0054C5B0: [4, 2]}
