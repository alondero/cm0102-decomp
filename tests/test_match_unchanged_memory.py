"""What counts is what a function changes in memory: putting back what is there already is no difference."""
import pytest

from test_match_same import match, outcome, own_game, same  # noqa: F401

pytestmark = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")
VOLATILE = "*(volatile s32 *)"


@pytest.mark.parametrize("theirs, ours, answer", [
    (f"s32 v = {VOLATILE}a1; {VOLATILE}a1 = v; return v;", "return *(s32 *)a1;", "same"),
    (f"s32 v = {VOLATILE}a1; {VOLATILE}a1 = 7; {VOLATILE}a1 = v; return v;", "return *(s32 *)a1;", "same"),        # there and back
    (f"s32 v = {VOLATILE}a1; {VOLATILE}(a1 + 4) = v; return v;", "return *(s32 *)a1;", "different"),
    (f"s32 v = {VOLATILE}a1; {VOLATILE}a1 = v + 1; return v;", "return *(s32 *)a1;", "different"),
    (f"s32 v = {VOLATILE}a1; fn_00401800(1, 2); {VOLATILE}a1 = v; return v;", "s32 v = *(s32 *)a1; fn_00401800(1, 2); return v;", "different"),  # the call may change it
])
def test_putting_back_what_is_there(monkeypatch, theirs, ours, answer):
    assert outcome(monkeypatch, theirs, ours)[0] == answer


def test_the_edge_of_the_first_bytes_is_a_matter_of_bytes(monkeypatch):
    """The list of exception frames lies there and does not count: the store of a word across the edge does what two halves do."""
    assert outcome(monkeypatch, "*(s32 *)14 = a2; return 0;", "*(s16 *)14 = a2; *(s16 *)16 = a2 >> 16; return 0;")[0] == "same"
    assert outcome(monkeypatch, "*(s32 *)14 = a2; return 0;", "*(s16 *)14 = a2; return 0;")[0] == "different"


@pytest.mark.parametrize("pages", range(2, 12))
def test_where_no_more_memory_fits_nothing_crashes(monkeypatch, pages):
    """What changes at a call leads the second run elsewhere, and the memory that the first one read is not there."""
    monkeypatch.setattr(same, "PAGES", pages)
    body = "fn_00401800(1, 2); fn_00401800(**(s32 **)a1, 2); fn_00401800(**(s32 **)a2, 3); return 0;"
    assert outcome(monkeypatch, body, body)[0] == "same"
