"""match/apart.py: stores of one constant that the compiler pulled together stand apart in the source."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "match"))

pytest.importorskip("pycparser")
pytest.importorskip("capstone")
import apart  # noqa: E402

VA = 0x00000001


@pytest.fixture(autouse=True)
def no_game(monkeypatch):
    monkeypatch.setattr(apart, "places", lambda va: [])


def text(*body: str) -> str:
    return "\n".join(["void fn_00000001()", "{", *("    " + line for line in body), "}"])


def store(place: int, value, kind: str = "s8") -> str:
    return f"*({kind} *)(self + {place}) = {value};"


def orders(source: str) -> set:
    import re
    return {tuple(re.findall(r"self \+ (\d+)\)", t)) for t in apart.later(source.split("\n")) for t in ["\n".join(t)]}


def test_the_end_of_an_equal_group_goes_further_back():
    out = orders(text(store(1, 3), store(2, 3), store(3, 3), store(4, 2), store(5, 1)))
    assert {("1", "2", "4", "3", "5"), ("1", "4", "2", "3", "5"), ("1", "4", "5", "2", "3")} <= out
    assert ("1", "2", "3", "4", "5") not in out


def test_only_stores_of_constants_to_one_object_change_places():
    assert not orders(text(store(1, 3), store(2, 3), "f(self);", store(4, 2)))
    assert not orders(text(store(1, 3), store(2, 3), store(4, "v1"), store(5, 2)))
    assert not orders(text(store(1, 3), store(2, 3), "*(s8 *)(v1 + 9) = 2;", store(5, 2)))
    assert not orders(text(store(1, 3), store(2, 2), store(3, 1), store(4, 0)))     # nothing was pulled together


def test_places_that_overlap_keep_their_order():
    out = orders(text(store(1, 3), store(2, 3), store(2, 0, "s16"), store(5, 1)))
    assert out and all(o.index("2") < len(o) - 1 - o[::-1].index("2") for o in out)
    lines = apart.later(text(store(1, 3), store(3, 3), store(2, 7, "s16"), store(9, 1)).split("\n"))
    for t in lines:
        assert next(i for i, x in enumerate(t) if "= 3" in x and "+ 3)" in x) < next(i for i, x in enumerate(t) if "= 7" in x)


def test_the_search_goes_over_forms_that_are_not_nearer(monkeypatch):
    # both groups have to be set apart; one alone is worse than the draft
    source = text(store(1, 3), store(2, 3), store(3, 2), store(4, 2), store(5, 1), store(6, 0))

    def trial(va, texts):
        out = []
        for t in texts:
            o = next(iter(orders_of(t)))
            done = (o.index("2") > o.index("3")) + (o.index("4") > o.index("5"))
            out.append({0: 3, 1: 15, 2: 0}[done])
        return out

    def orders_of(t):
        import re
        return [re.findall(r"self \+ (\d+)\)", t)]

    monkeypatch.setattr(apart.rewrite, "trial", trial)
    best, found = apart.search(VA, source, 3)
    assert best == 0 and found != source
    assert apart.search(VA, source, 0) == (0, source)
    assert apart.search(VA, source, apart.MOST + 1) == (apart.MOST + 1, source)     # another cause comes first


def test_a_draft_ends_with_the_search(monkeypatch):
    import decomp
    assert "apart.search(" in Path(decomp.__file__).read_text(encoding="utf-8")


def test_the_search_ends_after_its_time(monkeypatch):
    # 00682200: 60 forms take 14 seconds, all of them 26 minutes for each round
    source = text(*(store(n, n // 3) for n in range(30)))
    clock, asked = [0.0], []

    def trial(va, texts):
        asked.append(len(texts))
        clock[0] += 14
        return [5] * len(texts)

    monkeypatch.setattr(apart.rewrite, "trial", trial)
    monkeypatch.setattr(apart.time, "monotonic", lambda: clock[0])
    assert apart.search(VA, source, 12, seconds=60)[0] == 5
    assert len(asked) == 5


def test_the_search_starts_from_the_order_of_the_game_too(monkeypatch):
    # a draft of an earlier search: 5 was set in front, and moves to the back alone do not undo that
    source = text(store(5, 1), store(1, 3), store(2, 3), store(3, 2), store(4, 2))
    monkeypatch.setattr(apart, "places", lambda va: [1, 2, 3, 4, 5])
    assert apart.as_game(VA, source.split("\n")) == text(store(1, 3), store(2, 3), store(3, 2), store(4, 2), store(5, 1)).split("\n")
    asked = []
    monkeypatch.setattr(apart.rewrite, "trial", lambda va, texts: asked.extend(texts) or [5] * len(texts))
    apart.search(VA, source, 12)
    order = [[line for line in t.split("\n") if "self + " in line] for t in asked]
    assert [store(1, 3), store(3, 2), store(4, 2), store(2, 3), store(5, 1)] in [[s.strip() for s in o] for o in order]


def test_the_order_of_the_game_is_only_used_where_it_is_clear(monkeypatch):
    lines = text(store(5, 1), store(1, 3), store(2, 3), store(3, 2)).split("\n")
    monkeypatch.setattr(apart, "places", lambda va: [1, 2, 3])                      # one is not found
    assert apart.as_game(VA, lines) == lines
    monkeypatch.setattr(apart, "places", lambda va: [1, 2, 3, 5, 1])                # one is stored twice
    assert apart.as_game(VA, lines) == lines
    lines = text(store(2, 1, "s16"), store(3, 3), store(1, 3), store(8, 2)).split("\n")
    monkeypatch.setattr(apart, "places", lambda va: [3, 1, 2, 8])                   # two overlap
    assert apart.as_game(VA, lines) == lines
