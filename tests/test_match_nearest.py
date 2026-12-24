"""Of several forms of a draft the nearest that does what the game's function does is taken, not simply the nearest."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
import decomp  # noqa: E402

ROWS = [(9, "wrong a"), (3, "wrong b"), (12, "right a"), (20, "right b")]


@pytest.fixture(autouse=True)
def judge(monkeypatch):
    monkeypatch.setattr(decomp, "differs", lambda va, source: source.startswith("wrong"))


@pytest.mark.parametrize("rows, best, altered, taken", [
    (ROWS, None, False, ((12, "right a"), False)),
    (ROWS, 15, False, ((12, "right a"), False)),
    (ROWS, 10, False, None),                                    # what we have is right: only a nearer one that is right too
    (ROWS, 10, True, ((12, "right a"), False)),                 # what we have is wrong: a farther one is welcome
    (ROWS[:2], None, False, ((3, "wrong b"), True)),            # none is right: the nearest, and it is known to be wrong
    (ROWS[:2], 5, True, ((3, "wrong b"), True)),
    (ROWS[:1], 5, True, None),
    ([(0, "wrong but exact")], 5, False, ((0, "wrong but exact"), False)),
])
def test_the_nearest_right_one(rows, best, altered, taken):
    assert decomp.nearest(1, rows, best, altered) == taken


def test_only_the_first_few_are_run(monkeypatch):
    asked = []
    monkeypatch.setattr(decomp, "differs", lambda va, source: asked.append(source) or True)
    decomp.nearest(1, [(k, f"form {k}") for k in range(1, 30)], None, False)
    assert len(asked) == decomp.CHECKED


@pytest.mark.parametrize("what_differs, taken", [
    ({"spoiled"}, (5, "good")),              # the last step has spoiled it: what was there before it
    (set(), (3, "spoiled")),
    ({"good", "spoiled"}, (3, "spoiled")),   # it was wrong before: then the nearer one
])
def test_a_last_step_that_spoils_the_draft_does_not_count(monkeypatch, what_differs, taken):
    monkeypatch.setattr(decomp, "best_draft", lambda va: (9, "first", None, {}, ""))
    monkeypatch.setattr(decomp, "finished", lambda va, best, source, tree: (5, "good", tree))
    monkeypatch.setattr(decomp.order, "arrange", lambda va, source, tree, best: (best, source, tree))
    monkeypatch.setattr(decomp.buffers, "settled", lambda va, source, best: (best, source))
    monkeypatch.setattr(decomp.buffers, "search", lambda va, source, best, log=None: (3, "spoiled"))
    monkeypatch.setattr(decomp, "differs", lambda va, source: source in what_differs)
    assert decomp.solve_one(0x401000, 0)[1:4] == (9, *taken)


def test_an_exact_form_needs_no_question(monkeypatch):
    monkeypatch.setattr(decomp, "best_draft", lambda va: (9, "first", None, {}, ""))
    monkeypatch.setattr(decomp, "finished", lambda va, best, source, tree: (0, "exact", tree))
    monkeypatch.setattr(decomp.order, "arrange", lambda va, source, tree, best: (best, source, tree))
    monkeypatch.setattr(decomp.buffers, "settled", lambda va, source, best: (best, source))
    monkeypatch.setattr(decomp, "differs", lambda va, source: pytest.fail("asked"))
    assert decomp.solve_one(0x401000, 0)[2:4] == (0, "exact")
