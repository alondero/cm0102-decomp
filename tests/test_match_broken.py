"""Functions broken on purpose measure what playing the game catches."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
pytest.importorskip("unicorn")
import broken  # noqa: E402

SOURCE = "s32 fn_00401800(s32 a1 == 0);\ns32 fn_00401000(s32 a1)\n{\n    if (a1 < 5) {\n        return a1 + 1;\n    }\n    return a1 == 7;\n}\n"


def test_each_variant_changes_one_operator_of_the_body():
    found = broken.variants(SOURCE, 1)
    assert sorted(found) == sorted(SOURCE.replace(a, b) for a, b in (("a1 < 5", "a1 <= 5"), ("a1 + 1", "a1 - 1"), ("a1 == 7", "a1 != 7")))
    assert found == broken.variants(SOURCE, 1)


def test_only_a_variant_that_the_emulator_tells_apart_counts(monkeypatch):
    monkeypatch.setattr(broken.play, "compared", lambda va, texts: (va, [(texts[0], "different" if "a1 != 7" in texts[0] else "same")]))
    assert broken.broken(0x401000, SOURCE) == SOURCE.replace("a1 == 7", "a1 != 7")
    monkeypatch.setattr(broken.play, "compared", lambda va, texts: (va, [(texts[0], "same")]))
    assert broken.broken(0x401000, SOURCE) is None


def test_a_function_that_differs_already_is_not_broken_on_purpose(monkeypatch):
    """28 Dec: new rules had cleared the stored answers of the emulator, and nothing was left to break. Now each source is asked about."""
    monkeypatch.setattr(broken.play, "compared", lambda va, texts: (va, [(texts[0], "different")]))
    assert broken.broken(0x401000, SOURCE) is None
    key = broken.play.Verdicts.key
    monkeypatch.setattr(broken.play, "seen", lambda: {key(int(p.stem[3:], 16), p.read_text(encoding="utf-8")): {broken.play.dated("save-game"): "plays"}
                                                      for p in broken.play.PLAYS.glob("fn_0085e960.cpp")})
    assert list(broken.candidates("save-game")) == [0x85e960]


def test_a_missed_function_goes_to_the_shortest_scenarios_that_reached_it(monkeypatch):
    monkeypatch.setattr(broken.play, "dated", lambda scenario: f"{scenario}@new")
    monkeypatch.setattr(broken, "seconds_of", {"season": 300, "news": 60, "tour": 90, "sale": 30, "gone": None}.get)
    said = {"season@new": "plays", "news@new": "plays", "tour@old": "plays", "sale@new": "differs", "save-game@new": "plays", "gone@new": "plays"}
    assert broken.elsewhere(said, "save-game", 5) == ["news", "season"]
    assert broken.elsewhere(said, "save-game", 1) == ["news"]


def test_the_copy_of_the_game_goes_once_the_run_is_judged(monkeypatch, tmp_path):
    def play(folder, scenario, seconds):
        (folder / f"run-{scenario}" / "game-hybrid").mkdir(parents=True)
        return {"verdict": "match"}
    monkeypatch.setattr(broken.play, "play", play)
    (tmp_path / "cm0102.exe").write_bytes(b"built")
    assert broken.judged(tmp_path, "news") == {"verdict": "match"}
    assert [p.name for p in tmp_path.iterdir()] == ["cm0102.exe"]
