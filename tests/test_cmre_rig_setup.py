import importlib.util
import json
import stat
import struct
from pathlib import Path

import pytest

from cmre import env, rig, rig_play, rig_saves

_spec = importlib.util.spec_from_file_location(
    "cmre_rig_setup", Path(__file__).resolve().parents[1] / "scripts" / "cmre_rig_setup.py")
setup = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(setup)


def test_the_steps_choose_the_league_and_club_and_end_on_a_new_save():
    steps = setup.setup_steps("italy", (482, 473), scroll=2)
    rig.check_steps(steps)
    clicks = [tuple(s.get("click") or s["next_page"]) for s in steps if "click" in s or "next_page" in s]
    # a dropped click must not pass unnoticed: every click that leaves a page is one that is checked
    assert {tuple(s["click"]) for s in steps if "click" in s} & {(276, 177), (704, 573), (482, 473), (722, 13), (140, 333)} == set()
    at = steps.index({"expect_save": "start.sav"})
    assert steps[at - 3:at - 1] == [{"shot": "save-name"}, {"next_page": [704, 573]}]   # what was typed, then Ok
    assert (391, 450) in clicks and (482, 473) in clicks and clicks.count((768, 517)) == 2
    assert {"expect_save": "start.sav"} in steps
    assert (391, 319) in [tuple(s["click"]) for s in setup.setup_steps("england", (1, 2)) if "click" in s]
    with pytest.raises(ValueError):
        setup.setup_steps("narnia", (1, 2))


def test_a_setup_folder_holds_only_its_own_save(tmp_path, monkeypatch):
    monkeypatch.setattr(rig.hybrid, "check_output", lambda path: None)
    base, shared = tmp_path / "base", tmp_path / "shared"
    base.mkdir()
    shared.mkdir()
    (base / "cm0102.exe").write_bytes(b"original")
    (base / "old.sav").write_bytes(b"loose")
    (shared / "theirs.sav").write_bytes(b"theirs")
    cfg = bytearray(rig_saves.CFG_BYTES)
    struct.pack_into("<I", cfg, 0, rig_saves.CFG_MAGIC)
    folder = (str(shared) + "\\").encode("mbcs")
    cfg[rig_saves.FOLDER_AT:rig_saves.FOLDER_AT + len(folder)] = folder
    (base / "game.cfg").write_bytes(cfg)
    save = tmp_path / "new.sav"
    save.write_bytes(b"new game")
    target = tmp_path / "out" / "base"
    setup.make_folder(base, target, save)
    assert sorted(p.relative_to(target).as_posix() for p in target.rglob("*.sav")) == ["saves/start.sav"]
    assert list(rig_saves.digests(target)) == ["start.sav"] and (shared / "theirs.sav").is_file()


def test_a_work_folder_with_read_only_game_files_is_removed(tmp_path):
    """The supplied game files are read-only and `sync_copy` keeps that: the first set-up run failed on them."""
    (tmp_path / "game").mkdir()
    (tmp_path / "game" / "arial_14.fnt").write_bytes(b"x")
    (tmp_path / "game" / "arial_14.fnt").chmod(stat.S_IREAD)
    setup.remove_tree(tmp_path / "game")
    assert not (tmp_path / "game").exists()


def test_a_game_that_has_only_just_ended_may_still_hold_its_executable(tmp_path, monkeypatch):
    """The second set-up run could not remove cm0102.exe seconds after its game ended."""
    calls, real = [], setup.shutil.rmtree

    def busy(folder, **kwargs):
        calls.append(folder)
        if len(calls) < 3:
            raise PermissionError(5, "Access is denied")
        real(folder, **kwargs)
    monkeypatch.setattr(setup.shutil, "rmtree", busy)
    (tmp_path / "game").mkdir()
    setup.remove_tree(tmp_path / "game", sleep=lambda s: None)
    assert len(calls) == 3 and not (tmp_path / "game").exists()


@pytest.mark.parametrize("name", ["italy-weeks", "england-weeks"])
def test_a_setups_frozen_route_is_a_plain_scenario(name):
    path = Path(__file__).resolve().parents[1] / "cmre" / "rig_scenarios" / f"{name}.json"
    steps = json.loads(path.read_text(encoding="utf-8"))
    rig.check_steps(steps)
    rig.refuse_play(path, steps)
    assert not any("listen" in step for step in steps)


SETUPS = json.loads((Path(__file__).resolve().parents[1] / "cmre" / "rig_setups.json").read_text(encoding="utf-8"))
ROUTES = {"italy-weeks": ("italy-lazio", "2001-07-29", "2001-09-01"),
          "england-weeks": ("england-bristol-city", "2001-07-14", "2001-09-01"),
          # the season, its end and the start of the next one (ADR 0036, decision 1.1 and 1.2)
          "italy-season": ("italy-lazio", "2001-07-29", "2002-09-15"),
          "england-season": ("england-bristol-city", "2001-07-14", "2002-08-31")}


@pytest.mark.parametrize("name", sorted(ROUTES))
def test_a_route_is_bound_to_its_save_and_to_its_dates(name):
    """A route is clicks and waits, which any save takes: without these a wrong save or a stalled game passes."""
    setup_name, start, end = ROUTES[name]
    path = Path(__file__).resolve().parents[1] / "cmre" / "rig_scenarios" / f"{name}.json"
    steps = json.loads(path.read_text(encoding="utf-8"))
    assert steps[0] == {"expect_start_save": {"name": "start.sav", "sha256": SETUPS[setup_name]["save_sha256"]}}
    dates = [(i, s["expect_date"]) for i, s in enumerate(steps) if "expect_date" in s]
    assert [d for _, d in dates] == [start, end]
    loaded = next(i for i, s in enumerate(steps) if "until_date_not" in s)
    assert loaded < dates[0][0] < next(i for i, s in enumerate(steps) if "ready" in s)
    after = steps[dates[1][0] + 1:]
    if name.endswith("-season"):
        assert_ends_with_a_save(after, "start.sav")
        after = after[:-len(SAVE_KINDS)]
        # the manager's history page, which names his club only while he has one
        employed = SETUPS[setup_name]["employed_title"]
        assert [next(iter(s)) for s in after] == ["shot", "click", "wait", "click", "wait", "expect_screen", "shot"]
        assert after[5] == {"expect_screen": {"area": "title", "key": employed}}
    else:
        assert all("shot" in s for s in after)


# Game Options, Save Game, Ok, and Yes to replacing the file
SAVE_CLICKS = [[45, 345], [142, 332], [704, 573], [704, 573]]
SAVE_KINDS = ["click", "wait", "click", "wait", "click", "wait", "click", "expect_save", "shot"]


def assert_ends_with_a_save(steps, save):
    """The release bar compares the final saved game (ADR 0036, point 4)."""
    tail = steps[-len(SAVE_KINDS):]
    assert [next(iter(s)) for s in tail] == SAVE_KINDS
    assert [s["click"] for s in tail if "click" in s] == SAVE_CLICKS
    assert tail[-2] == {"expect_save": save}


def test_the_arsenal_season_ends_with_a_save():
    path = Path(__file__).resolve().parents[1] / "cmre" / "rig_scenarios" / "full-season.json"
    assert_ends_with_a_save(json.loads(path.read_text(encoding="utf-8")), "reference-start.sav")


@pytest.mark.parametrize("name", sorted(SETUPS))
def test_the_stored_labels_are_those_of_the_screens_the_save_was_made_with(name):
    shots = env.ROOT / "CM0102/Runtime/rig/setups" / name / "make/shots"
    if not shots.is_dir():
        pytest.skip("the stored screenshots are local game content")
    assert setup.read_seen(shots) == {k: SETUPS[name][k] for k in ("confirm_label", "news_label")}


def screen(path: Path, at, width):
    frame = __import__("numpy").zeros((600, 800, 3), dtype="uint8")
    frame[at[1]:at[1] + 3, at[0]:at[0] + width] = rig_play.INK["button"]
    path.write_bytes(rig.png_565(rgb565(frame), 800, 600, 1600))


def rgb565(frame):
    import numpy as np
    r, g, b = (frame[..., i].astype(np.uint16) for i in range(3))
    return (((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3)).astype("<u2").tobytes()


@pytest.fixture
def making(tmp_path, monkeypatch):
    """The script with a game that saves and shows its two screens."""
    monkeypatch.setattr(rig.hybrid, "check_output", lambda path: None)
    base = tmp_path / "pinned"
    base.mkdir()
    (base / "cm0102.exe").write_bytes(b"original")
    cfg = bytearray(rig_saves.CFG_BYTES)
    struct.pack_into("<I", cfg, 0, rig_saves.CFG_MAGIC)
    cfg[rig_saves.FOLDER_AT:rig_saves.FOLDER_AT + 8] = b".\\saves\\"
    (base / "game.cfg").write_bytes(cfg)
    (base / "saves").mkdir()
    state = {"fail": False, "club": 40}

    def run(game, steps, out, tag, **kwargs):
        (out / "shots").mkdir(parents=True, exist_ok=True)
        (out / "trace-make.bin").write_bytes(b"log")
        (out / "run-make.json").write_text("{}")
        if state["fail"]:
            raise rig.RigError("the game stopped")
        screen(out / "shots" / "make-confirm.png", (340, 320), state["club"])
        screen(out / "shots" / "make-news.png", (260, 130), 50)
        (game / "saves" / "start.sav").write_bytes(b"new game")
        return {"scenario": {}, "faults": []}
    monkeypatch.setattr(setup.rig, "run", run)
    out = tmp_path / "setups" / "test-club"
    args = ["--league", "italy", "--club", "1,2", "--base", str(base), "--out", str(out)]

    def labels():
        probe = tmp_path / "probe"
        probe.mkdir(exist_ok=True)
        screen(probe / "make-confirm.png", (340, 320), 40)
        screen(probe / "make-news.png", (260, 130), 50)
        seen = setup.read_seen(probe)
        return ["--confirm-label", seen["confirm_label"], "--news-label", seen["news_label"]]
    return state, out, args, labels


def test_a_setup_is_made_only_when_the_screens_show_the_labels_asked_for(making, capsys):
    state, out, args, labels = making
    assert setup.main(args) == 1 and not (out / "base").exists()      # no label given or stored
    said = capsys.readouterr().err
    assert "--confirm-label" in said and "make-confirm.png" in said
    state["club"] = 41                                               # another club was taken
    assert setup.main(args + labels()) == 1 and not (out / "base").exists()
    state["club"] = 40
    assert setup.main(args + labels()) == 0
    meta = json.loads((out / "setup.json").read_text())
    assert meta["confirm_label"] == labels()[1] and meta["news_label"] == labels()[3]
    assert (out / "base" / "saves" / "start.sav").read_bytes() == b"new game"
    assert sorted(p.name for p in (out / "make").iterdir()) == ["shots"]      # no game copy, no logs


def test_a_setup_can_be_run_again_after_a_failure(making):
    state, out, args, labels = making
    state["fail"] = True
    assert setup.main(args + labels()) == 1 and not (out / "base").exists()
    state["fail"] = False
    assert setup.main(args + labels()) == 0


def test_a_save_folder_error_leaves_no_half_made_base(making, monkeypatch):
    state, out, args, labels = making
    real, calls = setup.make_folder, []

    def half(base, target, save):
        real(base, target, save)
        calls.append(target)
        if save is not None and len(calls) == 2:
            raise OSError("the disk is full")
    monkeypatch.setattr(setup, "make_folder", half)
    assert setup.main(args + labels()) == 1 and not (out / "base").exists()
    assert setup.main(args + labels()) == 0 and (out / "base").is_dir()


def test_a_link_in_the_work_folder_stops_the_script_before_it_writes(making, tmp_path):
    import _winapi
    state, out, args, labels = making
    victim = tmp_path / "victim"
    victim.mkdir()
    (victim / "cm0102.exe").write_bytes(b"pinned")
    (out / "make").mkdir(parents=True)
    (out / "make" / setup.MARKER).write_text("")
    _winapi.CreateJunction(str(victim), str(out / "make" / "game"))
    assert setup.main(args + labels()) == 1
    assert [p.name for p in victim.iterdir()] == ["cm0102.exe"] and (victim / "cm0102.exe").read_bytes() == b"pinned"


def test_a_work_folder_the_script_did_not_make_is_left_alone(making):
    state, out, args, labels = making
    (out / "make").mkdir(parents=True)
    (out / "make" / "theirs.txt").write_text("keep")
    assert setup.main(args + labels()) == 1 and (out / "make" / "theirs.txt").read_text() == "keep"


def test_a_game_copy_that_stays_locked_does_not_fail_a_finished_setup(making, monkeypatch, capsys):
    """23 Dec: cm0102.exe was held for more than 30 s after the setup was complete, and the script crashed."""
    state, out, args, labels = making
    real = setup.remove_tree

    def held(folder, **kwargs):
        if folder.name == "game":
            raise PermissionError(5, "Access is denied", str(folder / "cm0102.exe"))
        real(folder, **kwargs)
    monkeypatch.setattr(setup, "remove_tree", held)
    assert setup.main(args + labels()) == 0 and (out / "base").is_dir()
    assert "could not remove" in capsys.readouterr().err
