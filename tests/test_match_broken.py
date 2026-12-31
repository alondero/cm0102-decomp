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


def test_a_fault_is_planted_whether_or_not_the_emulator_sees_it(monkeypatch):
    """30 December: only faults that the emulator saw were planted, so the functions that it cannot read were never in the sample."""
    def compared(*a):
        raise AssertionError("the emulator has no say in what is planted")
    monkeypatch.setattr(broken.play, "compared", compared)
    monkeypatch.setattr(broken.play, "machine_code", lambda sources: {va: text.replace("a1 <= 5", "a1 < 5") for va, text in sources.items()})
    text = broken.broken(0x401000, SOURCE)
    assert text in broken.variants(SOURCE, 0x401000) and "a1 <= 5" not in text      # that one gives the same code: it is no fault
    monkeypatch.setattr(broken.play, "machine_code", lambda sources: {va: "the same" for va in sources})
    assert broken.broken(0x401000, SOURCE) is None


@pytest.mark.parametrize("sound, faulty, sees", [("same", "different", True), ("partly", "different", True), ("not checked", "different", True),
                                                 ("different", "different", False), ("explained", "different", False), ("same", "same", False)])
def test_the_emulator_catches_only_what_it_does_not_say_of_the_sound_source(monkeypatch, sound, faulty, sees):
    monkeypatch.setattr(broken.play, "compared", lambda va, texts: (va, [(texts[0], sound if texts[0] == SOURCE else faulty)]))
    assert broken.emulator_sees(0x401000, SOURCE, "faulty") is sees


def test_most_of_the_sample_are_functions_left_to_clean_up():
    rough = {va: SOURCE.replace("return a1 + 1;", "goto out;") for va in range(100, 140)}
    picked = broken.sample({va: SOURCE for va in range(100)} | rough, 20, 7)
    assert len(picked) == len(set(picked)) == 20 and sum(va in rough for va in picked) == 15
    assert picked == broken.sample({va: SOURCE for va in range(100)} | rough, 20, 7) != broken.sample({va: SOURCE for va in range(100)} | rough, 20, 8)


@pytest.mark.parametrize("verdicts, runs, caught", [(["match"], 1, False), (["hybrid-differs"], 1, True), (["screen-differs", "match"], 2, False),
                                                    (["screen-differs", "screen-differs"], 2, True)])
def test_a_picture_alone_must_differ_twice(monkeypatch, tmp_path, verdicts, runs, caught):
    """30 December: a sound build differed in one picture because the machine was busy."""
    asked = []
    monkeypatch.setattr(broken, "judged", lambda *a: asked.append(a) or {"verdict": verdicts[len(asked) - 1]})
    assert broken.differs(tmp_path, "world-national") is caught and len(asked) == runs


def test_only_functions_that_played_are_broken(monkeypatch):
    key = broken.play.Verdicts.key
    monkeypatch.setattr(broken.play, "seen", lambda: {key(va, text): {broken.play.dated("save-game"): "plays"}
                                                      for va, text in broken.play.match.load(broken.play.PLAYS, [0x85e960]).items()})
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
        (folder / f"run-{scenario}" / "game-hybrid/arial_14.fnt").write_bytes(b"")
        (folder / f"run-{scenario}" / "game-hybrid/arial_14.fnt").chmod(0o444)
        return {"verdict": "match"}
    monkeypatch.setattr(broken.play, "play", play)
    (tmp_path / "cm0102.exe").write_bytes(b"built")
    assert broken.judged(tmp_path, "news") == {"verdict": "match"}
    assert [p.name for p in tmp_path.iterdir()] == ["cm0102.exe"]
