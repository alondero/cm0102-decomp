import importlib.util
import json
import stat
import struct
from pathlib import Path

import pytest

from cmre import rig, rig_saves

_spec = importlib.util.spec_from_file_location(
    "cmre_rig_setup", Path(__file__).resolve().parents[1] / "scripts" / "cmre_rig_setup.py")
setup = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(setup)


def test_the_steps_choose_the_league_and_club_and_end_on_a_new_save():
    steps = setup.setup_steps("italy", (482, 473), scroll=2)
    rig.check_steps(steps)
    clicks = [tuple(s["click"]) for s in steps if "click" in s]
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
