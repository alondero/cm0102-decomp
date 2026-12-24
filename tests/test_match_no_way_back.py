"""A function that ends the program does not come back: what stands behind its call is other code."""
import pytest

from test_match_same import match, outcome, own_game, same  # noqa: F401

pytestmark = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")


def test_the_run_ends_at_the_call(monkeypatch):
    body = "if (a1 > 0) {{ fn_00401900(1); {} }} return fn_00401800(a1, a2);"
    theirs, ours = body.format("*(s32 *)a2 = 1; fn_00401800(3, 3); "), body.format("return 5;")
    assert outcome(monkeypatch, theirs, ours)[0] == "different"
    monkeypatch.setattr(same, "NORETURN", {0x401900})
    assert outcome(monkeypatch, theirs, ours)[0] == "same"
    assert outcome(monkeypatch, theirs, ours.replace("fn_00401900(1)", "fn_00401900(2)"))[0] == "different"      # its argument counts
