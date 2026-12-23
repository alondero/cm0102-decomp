"""Season slices (`cmre rig slices`): the plan, each slice's base folder and the summary verdict. No game is launched."""
import datetime
import json
import os
import struct
import subprocess
import sys
import time

import pytest

from cmre import env, rig, rig_saves, rig_slices

JUL, SEP, NOV = "2001-07-14", "2001-09-04", "2001-11-10"
ROW = (0x006eb53c, 20, 0xaa0000, 0x07d100c2)


def config(folder):
    return (struct.pack("<I", rig_saves.CFG_MAGIC).ljust(rig_saves.FOLDER_AT, b"\0")
            + folder.encode().ljust(rig_saves.FOLDER_BYTES, b"\0")).ljust(rig_saves.CFG_BYTES, b"\0")


@pytest.fixture
def world(tmp_path, monkeypatch):
    """A base folder whose game.cfg names a shared save folder, two kept saves, a scenario and a plan of three slices."""
    monkeypatch.setattr(rig.hybrid, "check_output", lambda path: None)
    monkeypatch.setattr(rig.hybrid_run, "attribution_for", lambda manifest: type("A", (), {
        "where": staticmethod(lambda address: {"fn": "fn_006eaea0"})})())
    base, shared, saves = tmp_path / "base", tmp_path / "shared", tmp_path / "saves"
    for folder in (base, shared, saves):
        folder.mkdir()
    (base / "cm0102.exe").write_bytes(b"original")
    (base / "game.cfg").write_bytes(config(f"{shared}\\"))
    (shared / "a-pad1.sav").write_bytes(b"pad")
    (shared / "start.sav").write_bytes(b"july")
    for name in ("sep", "nov"):
        (saves / f"{name}.sav").write_bytes(name.encode())
        os.utime(saves / f"{name}.sav", (1_000_000_000, 1_000_000_000))
    (tmp_path / "holiday.json").write_text(json.dumps(
        [{"click": [1, 2]}, {"until_date_not": [[""], 9]}, {"wait": 5}, {"end_on_date": ["2002-08-20", 100]}, {"shot": "end"}]))
    plan = {"schema": rig_slices.SCHEMA, "scenario": "holiday.json", "replaces": "start.sav", "slices": [
        {"name": JUL, "sha256": env.digest(shared / "start.sav"), "until": "2001-09-05"},
        {"name": SEP, "save": "sep.sav", "sha256": env.digest(saves / "sep.sav"), "until": "2001-11-11"},
        {"name": NOV, "save": "nov.sav", "sha256": env.digest(saves / "nov.sav"), "until": "2002-08-20"}]}
    path = tmp_path / "plan.json"
    path.write_text(json.dumps(plan))
    return {"base": base, "saves": saves, "shared": shared, "plan": path, "out": tmp_path / "out", "references": tmp_path / "refs"}


def launcher(tmp_path, body=""):
    """A stand-in for `cmre rig run`: its draw log holds the start save's bytes and the scenario's end date."""
    script = tmp_path / "fake_run.py"
    script.write_text(
        f"import hashlib, json, struct, sys, zlib\nfrom pathlib import Path\nsys.path.insert(0, {str(env.ROOT)!r})\n"
        "from cmre import rig\n"
        "def arg(name): return sys.argv[sys.argv.index(name) + 1]\n"
        "game, out, tag, hybrid = Path(sys.argv[1]), Path(arg('--out')), arg('--tag'), '--manifest' in sys.argv\n"
        "steps = json.loads(Path(arg('--steps')).read_text())\n"
        "saves = Path(game / (game / 'game.cfg').read_bytes()[15:275].split(bytes(1))[0].decode())\n"
        "inputs = rig.run_inputs(game, Path(arg('--steps')), Path(arg('--pins')) if '--pins' in sys.argv else None, {})\n"
        "save = (saves / 'start.sav').read_bytes(); (game / 'left-over.tmp').write_bytes(b'x')\n"
        f"rows = [{ROW}] + [(0x006eb53c, 20, zlib.crc32(save + json.dumps(steps).encode()), 5)] * 9\n"
        "faults = []; held = {p.name: hashlib.sha256(p.read_bytes()).hexdigest() for p in saves.glob('*.sav')}\n" + body +
        "\n(out / f'trace-{tag}.bin').write_bytes(b''.join(struct.pack('<4I', *r) for r in rows))\n"
        "(out / f'run-{tag}.json').write_text(json.dumps({'outcome': {'kind': 'deadline'}, 'faults': faults,"
        " 'scenario': {'log': [{'done': s} for s in steps], 'dialogs': []},"
        " 'rig': {'draws': len(rows), 'draws_lost': 0, 'draws_complete': True, 'saves': held, 'inputs': inputs}}))\n", encoding="utf-8")
    return [sys.executable, str(script)]


def run(world, tmp_path, body="", out=None, **options):
    options = {"originals": 2, "references": world["references"], **options}
    return rig_slices.run(world["base"], world["plan"], world["saves"], out or world["out"],
                          launcher=launcher(tmp_path, body), **options)


def build(tmp_path):
    built = tmp_path / "built"
    built.mkdir()
    (built / "cm0102.exe").write_bytes(b"hybrid!!")
    (built / "hybrid-manifest.json").write_text(json.dumps({"replaced": []}))
    return built


def test_each_slice_starts_from_its_own_save_and_ends_on_its_own_date(world, tmp_path):
    got = run(world, tmp_path, "faults = ['kept']")  # a failed run keeps its folders, so they can be looked at
    assert [row["name"] for row in got["slices"]] == [JUL, SEP, NOV] and got["verdict"] == "run-failed"
    for name, save, until in ((JUL, b"july", "2001-09-05"), (SEP, b"sep", "2001-11-11"), (NOV, b"nov", "2002-08-20")):
        folder = world["out"] / name
        for game in (folder / "base", folder / "game-original-1", folder / "game-original-2"):
            assert (game / "saves/start.sav").read_bytes() == save
            # the only file there, so the only row of the game's load list
            assert [p.name for p in (game / "saves").iterdir()] == ["start.sav"]
            rig_saves.check_own(game)
        assert json.loads((folder / f"slice-{name}.json").read_text())[2:] == [
            {"wait": 5}, {"expect_date": name}, {"end_on_date": [until, 100]}, {"shot": "end"}]
        assert not (folder / "base/left-over.tmp").exists()
    # the game's load list may depend on a save's time, so a slice's save keeps it
    assert (world["out"] / SEP / "base/saves/start.sav").stat().st_mtime == 1_000_000_000


def test_nothing_is_written_beside_the_base_folder(world, tmp_path):
    held = lambda: {p: p.read_bytes() for folder in ("base", "shared", "saves") for p in (tmp_path / folder).rglob("*")}
    before = held()
    run(world, tmp_path)
    assert held() == before


def test_a_rebuilt_game_is_judged_against_the_stored_slices(world, tmp_path):
    built = build(tmp_path)
    stored = run(world, tmp_path, store=True)
    assert stored["verdict"] == "match" and stored["draws"] == 30
    assert sorted(p.name.rsplit("-", 1)[0] for p in world["references"].iterdir()) == [f"slice-{name}" for name in (JUL, SEP, NOV)]
    alone = run(world, tmp_path, out=tmp_path / "alone", originals=0, hybrid=built, games=3)
    assert alone["verdict"] == "match" and [row["verdict"] for row in alone["slices"]] == ["match"] * 3
    assert json.loads((tmp_path / "alone/slices.json").read_text()) == alone
    wrong = run(world, tmp_path, "if save == b'sep' and hybrid: rows[7] = (rows[7][0], 21, rows[7][2], 5)",
                out=tmp_path / "wrong", originals=0, hybrid=built, games=3)
    assert wrong["verdict"] == "hybrid-differs"
    assert [row["verdict"] for row in wrong["slices"]] == ["match", "hybrid-differs", "match"]
    assert wrong["slices"][1]["first_difference"] == 7


def test_originals_that_differ_from_the_stored_slice_or_each_other_do_not_pass(world, tmp_path):
    run(world, tmp_path, store=True)
    moved = run(world, tmp_path, "if save == b'nov': rows[3] = (rows[3][0], 21, rows[3][2], 5)", out=tmp_path / "moved")
    assert [row["verdict"] for row in moved["slices"]] == ["match", "match", "original-differs-from-reference"]
    assert moved["verdict"] == "original-differs-from-reference"
    odd = run(world, tmp_path, "if save == b'sep' and tag == 'original-2': rows[3] = (rows[3][0], 21, rows[3][2], 5)",
              out=tmp_path / "odd", store=True, references=tmp_path / "none")
    assert odd["verdict"] == "original-not-repeatable" and len(list((tmp_path / "none").iterdir())) == 2


def test_a_slice_with_nothing_to_compare_it_with_does_not_pass(world, tmp_path):
    got = run(world, tmp_path, originals=0, hybrid=build(tmp_path))
    assert got["verdict"] == "unchecked"


def test_a_matching_slice_keeps_its_reports_and_not_its_game_copies(world, tmp_path):
    run(world, tmp_path)
    kept = sorted(p.name for p in (world["out"] / SEP).iterdir())
    assert "parity.json" in kept and "run-original-1.json" in kept and f"slice-{SEP}.json" in kept
    assert not {"base", "game-original-1", "game-original-2", "trace-original-1.bin"} & set(kept)
    run(world, tmp_path, out=tmp_path / "all", keep=True)
    assert (tmp_path / "all" / SEP / "trace-original-1.bin").is_file() and (tmp_path / "all" / SEP / "base").is_dir()


def test_a_part_of_the_plan_never_passes_for_the_whole(world, tmp_path):
    got = run(world, tmp_path, only=[NOV, JUL])
    assert [row["name"] for row in got["slices"]] == [JUL, NOV] and got["left_out"] == [SEP]
    assert got["verdict"] == "partial-match" and [row["verdict"] for row in got["slices"]] == ["match"] * 2
    assert run(world, tmp_path, "faults = [1]", out=tmp_path / "bad", only=[NOV])["verdict"] == "run-failed"
    every = run(world, tmp_path, out=tmp_path / "every", only=[JUL, SEP, NOV])
    assert every["verdict"] == "match" and every["left_out"] == []
    with pytest.raises(rig.RigError, match="oct"):
        run(world, tmp_path, only=["oct"])


@pytest.mark.parametrize("verdict, code", [("match", 0), ("partial-match", 3), ("hybrid-differs", 1), ("run-failed", 1)])
def test_the_command_tells_a_part_from_the_whole(monkeypatch, tmp_path, capsys, verdict, code):
    from cmre import cli
    monkeypatch.setattr(rig_slices, "run", lambda *a, **k: {"verdict": verdict})
    assert cli.main(["rig", "slices", str(tmp_path), "--plan", "p", "--saves", "s", "--out", "o"]) == code


def test_a_folder_that_holds_anything_is_refused(world, tmp_path):
    """Two runs of parts in one folder would leave the last one's summary over both."""
    run(world, tmp_path, only=[JUL])
    before = (world["out"] / "slices.json").read_bytes()
    with pytest.raises(rig.RigError, match="not empty"):
        run(world, tmp_path, only=[SEP])
    assert (world["out"] / "slices.json").read_bytes() == before


def test_the_first_slices_save_is_pinned_too(world, tmp_path):
    (world["shared"] / "start.sav").write_bytes(b"june")
    with pytest.raises(rig.RigError, match=f"{JUL}.*SHA-256"):
        run(world, tmp_path)
    (world["shared"] / "start.sav").write_bytes(b"july")
    change(world, lambda p: p["slices"][0].pop("sha256"))
    with pytest.raises(rig.RigError, match=f"{JUL}.*SHA-256"):
        run(world, tmp_path)


def test_the_slices_save_goes_where_the_games_settings_say(world, tmp_path):
    """A base whose settings name a folder of its own other than `saves`: a file in `saves` would never be loaded."""
    own = world["base"] / "mine"
    own.mkdir()
    (world["base"] / "saves").mkdir()
    for path in world["shared"].glob("*.sav"):
        (own / path.name).write_bytes(path.read_bytes())
    (world["base"] / "game.cfg").write_bytes(config(".\\mine\\"))
    got = run(world, tmp_path, keep=True)
    assert got["verdict"] == "match"
    assert (world["out"] / SEP / "game-original-1/mine/start.sav").read_bytes() == b"sep"
    assert not list((world["out"] / SEP / "game-original-1/saves").iterdir())


def test_a_game_that_had_another_save_than_the_plans_fails_its_slice(world, tmp_path):
    got = run(world, tmp_path, "if save == b'sep': held['start.sav'] = '0' * 64")
    assert [row["verdict"] for row in got["slices"]] == ["match", "run-failed", "match"]
    assert "original-1 started with another start.sav" in got["slices"][1]["errors"]["slice"]


@pytest.mark.parametrize("moved, said", [
    ("built/cm0102.exe", "build"), ("built/hybrid-manifest.json", "build"), ("pins.json", "pins"), ("plan.json", "plan"),
    ("saves/nov.sav", "saves"), ("base/cm0102.exe", "base', 'original"), ("shared/a-pad1.sav", "base_saves")])
def test_inputs_that_move_while_the_test_runs_fail_it(world, tmp_path, moved, said):
    """Slices start hours apart: without this a build made again in between would be judged in parts of two builds."""
    built = build(tmp_path)
    (tmp_path / "pins.json").write_text("[]")
    path = tmp_path / moved
    # the first slice's game changes the file; the others start from the changed one
    body = f"p = Path({str(path)!r})\nif save == b'july': p.write_bytes(p.read_bytes() + b' ')"
    got = run(world, tmp_path, body, originals=1, hybrid=built, games=2, pins=tmp_path / "pins.json")
    assert got["verdict"] == "run-failed" and [row["verdict"] for row in got["slices"]] == ["run-failed"] * 3
    assert all(f"changed since the test began: ['{said}']" in row["errors"]["slice"] for row in got["slices"])


def test_a_saves_time_is_an_input_too(world, tmp_path):
    """The game may order its load list by it."""
    got = run(world, tmp_path, f"import os\nif save == b'july': os.utime({str(world['saves'] / 'nov.sav')!r}, (5, 5))")
    assert [row["verdict"] for row in got["slices"]] == ["run-failed"] * 3
    assert all("changed since the test began: ['saves']" in row["errors"]["slice"] for row in got["slices"])


def test_a_save_beside_the_planned_one_fails_the_slice(world, tmp_path):
    """The game's list would have two rows, and which one the scenario clicks is then not known."""
    got = run(world, tmp_path, "if save == b'sep': held['other.sav'] = held['start.sav']")
    assert [row["verdict"] for row in got["slices"]] == ["match", "run-failed", "match"]
    assert "other.sav" in got["slices"][1]["errors"]["slice"]


@pytest.mark.parametrize("change, said", [
    ("(game / 'cm0102.exe').write_bytes(b'another')", "cm0102.exe"), ("inputs['pins'] = '0' * 64", "pins"),
    ("inputs['base'] = '0' * 64", "base"), ("inputs['steps'] = '0' * 64", "steps"), ("inputs = None", "inputs"),
    ("m = Path(arg('--manifest')); m.write_text(m.read_text() + ' ')", "manifest")])
def test_what_a_game_was_played_from_is_compared_with_the_record(world, tmp_path, change, said):
    (tmp_path / "pins.json").write_text("[]")
    got = run(world, tmp_path, f"if hybrid and save == b'sep': {change}" if ";" not in change else
              f"if hybrid and save == b'sep':\n    {change}", originals=1, hybrid=build(tmp_path), pins=tmp_path / "pins.json")
    assert [row["verdict"] for row in got["slices"]] == ["match", "run-failed", "match"]
    assert said in got["slices"][1]["errors"]["slice"]


@pytest.mark.parametrize("moved, during", [("built/cm0102.exe", "game-hybrid"), ("built/hybrid-manifest.json", "game-hybrid"),
                                           ("pins.json", "game-hybrid"), ("base/data.dat", "base"), ("saves/sep.sav", "base"),
                                           ("shared/start.sav", "base")])
def test_an_input_changed_and_put_back_is_not_played(world, tmp_path, monkeypatch, moved, during):
    """The hashes before and after a slice are then the recorded ones, and the copy made in between would not be."""
    (tmp_path / "pins.json").write_text("[]")
    (world["base"] / "data.dat").write_bytes(b"data")
    built, path, copy, seen = build(tmp_path), tmp_path / moved, rig.sync_copy, []
    whole, stat = path.read_bytes(), path.stat()

    def other(base, target, *exe):
        if target.name != during:
            return copy(base, target, *exe)
        path.write_bytes(whole + b" ")
        try:
            return copy(base, target, *exe)
        finally:
            seen.append(path.read_bytes())
            path.write_bytes(whole)
            os.utime(path, ns=(stat.st_atime_ns, stat.st_mtime_ns))
    monkeypatch.setattr(rig, "sync_copy", other)
    # one slice at a time: another one would see the changed file, refuse to play and make no copy to count
    got = run(world, tmp_path, originals=0, hybrid=built, pins=tmp_path / "pins.json", keep=True, games=1)
    assert len(seen) == 3 and got["verdict"] != "match"   # nothing is stored: a slice that was played is "unchecked"
    for row in got["slices"]:
        folder = world["out"] / row["name"]
        if row["verdict"] != "run-failed":
            assert (folder / "game-hybrid/cm0102.exe").read_bytes() == b"hybrid!!"
            assert not (folder / "game-hybrid/data.dat").read_bytes().endswith(b" ")
            assert not (folder / "game-hybrid/saves/start.sav").read_bytes().endswith(b" ")
            read = json.loads((folder / "run-hybrid.json").read_text())["rig"]["inputs"]
            assert read["pins"] == got["inputs"]["pins"]


def test_the_result_names_what_was_tested(world, tmp_path):
    built = build(tmp_path)
    got = run(world, tmp_path, originals=1, hybrid=built)
    assert got["inputs"]["build"] == {name: env.digest(built / name) for name in ("cm0102.exe", "hybrid-manifest.json")}
    assert got["inputs"]["saves"][SEP] == {
        "sha256": env.digest(world["saves"] / "sep.sav"), "mtime_ns": 1_000_000_000 * 10**9} and got["inputs"]["pins"] is None
    # the base's save folder lies outside it, and every save in it is copied
    assert got["inputs"]["base_saves"] == {name: {"sha256": env.digest(world["shared"] / name),
                                                  "mtime_ns": (world["shared"] / name).stat().st_mtime_ns}
                                           for name in ("a-pad1.sav", "start.sav")}
    assert got["inputs"]["saves"][JUL] == got["inputs"]["base_saves"]["start.sav"]
    assert got["inputs"]["plan"] == env.digest(world["plan"]) and got["inputs"]["base"] and got["inputs"]["shim"]


SLEEPS = ("import os, subprocess, time\n"
          "helper = subprocess.Popen([sys.executable, '-c', 'import time; time.sleep(60)'])\n"  # stands in for the game
          "for pid in (os.getpid(), helper.pid): (Path(sys.argv[0]).parent / f'began-{pid}').write_text('')\n"
          "time.sleep(60)")


def running(tmp_path):
    """The processes the stand-in runs began, by ID, and those of them that are still there."""
    began = {int(p.name.removeprefix("began-")) for p in tmp_path.glob("began-*")}
    kernel = rig.ctypes.WinDLL("kernel32", use_last_error=True)
    kernel.OpenProcess.restype = rig.wintypes.HANDLE
    kernel.WaitForSingleObject.argtypes = (rig.wintypes.HANDLE, rig.wintypes.DWORD)
    kernel.CloseHandle.argtypes = (rig.wintypes.HANDLE,)
    alive = set()
    for pid in began:
        if there := kernel.OpenProcess(0x00100000, False, pid):   # SYNCHRONIZE
            if kernel.WaitForSingleObject(there, 0) == 258:       # WAIT_TIMEOUT: it has not ended
                alive.add(pid)
            kernel.CloseHandle(there)
    return began, alive


def until(check, seconds=20):
    end = time.monotonic() + seconds
    while not check() and time.monotonic() < end:
        time.sleep(0.05)
    return check()


def test_a_stopped_test_ends_its_games_and_starts_no_more(world, tmp_path, monkeypatch):
    """Ctrl+C reaches the main thread only; the threads that wait for the games are told."""
    wait = rig_slices.concurrent.futures.wait

    def interrupted(futures, timeout):
        began, alive = running(tmp_path)
        if len(began) == 4:
            assert alive == began
            raise KeyboardInterrupt
        return wait(futures, timeout=0.1)
    monkeypatch.setattr(rig_slices.concurrent.futures, "wait", interrupted)
    with pytest.raises(KeyboardInterrupt):
        run(world, tmp_path, SLEEPS)
    assert until(lambda: not running(tmp_path)[1], seconds=5) and len(running(tmp_path)[0]) == 4
    assert not (world["out"] / "slices.json").exists()


def test_a_test_stopped_while_it_copies_starts_no_game(world, tmp_path, monkeypatch):
    copy, wait, copying, started = rig.sync_copy, rig_slices.concurrent.futures.wait, [], []
    launch = subprocess.Popen
    monkeypatch.setattr(rig.subprocess, "Popen", lambda *a, **k: started.append(a) or launch(*a, **k))

    def slow(base, target, *exe):
        got = copy(base, target, *exe)
        if target.name.startswith("game-"):
            copying.append(target.name)
            time.sleep(1.5)
        return got

    def interrupted(futures, timeout):
        if copying:
            raise KeyboardInterrupt
        return wait(futures, timeout=0.05)
    monkeypatch.setattr(rig, "sync_copy", slow)
    monkeypatch.setattr(rig_slices.concurrent.futures, "wait", interrupted)
    with pytest.raises(KeyboardInterrupt):
        run(world, tmp_path, games=6)                     # every slice at once
    assert not started and set(copying) == {"game-original-1"}


def test_the_games_end_with_a_command_that_is_killed(world, tmp_path):
    """No `finally` runs then: Windows ends them, as the command held the only handle of their job."""
    script = tmp_path / "command.py"
    script.write_text(
        f"import sys\nsys.path.insert(0, {str(env.ROOT)!r})\nfrom pathlib import Path\nfrom cmre import rig, rig_slices\n"
        "rig.hybrid.check_output = lambda path: None\n"
        f"base, plan, saves, out = (Path(p) for p in {[str(world[k]) for k in ('base', 'plan', 'saves', 'out')]!r})\n"
        f"rig_slices.run(base, plan, saves, out, references=out / 'none', originals=2, launcher={launcher(tmp_path, SLEEPS)!r})\n",
        encoding="utf-8")
    command = subprocess.Popen([sys.executable, str(script)])
    try:
        assert until(lambda: len(running(tmp_path)[0]) == 4) and len(running(tmp_path)[1]) == 4
    finally:
        command.kill()
        command.wait()
    assert until(lambda: not running(tmp_path)[1], seconds=5)


def test_two_commands_cannot_share_a_folder(world, tmp_path, monkeypatch):
    """The second one starts after the first has found the folder empty and before it has written to it."""
    inputs, second = rig_slices._inputs, []

    def between(*args):
        if not second:
            second.append(None)
            try:
                second.append(run(world, tmp_path, only=[SEP])["verdict"])
            except rig.RigError as exc:
                second.append(str(exc))
        return inputs(*args)
    monkeypatch.setattr(rig_slices, "_inputs", between)
    assert run(world, tmp_path, only=[JUL])["verdict"] == "partial-match" and "not empty" in second[1]
    assert not (world["out"] / SEP).exists()


def test_a_stored_slice_that_is_not_whole_is_refused(world, tmp_path):
    run(world, tmp_path, store=True)
    folder = next(world["references"].glob(f"slice-{SEP}-*"))
    meta = (folder / "reference.json").read_bytes()
    (folder / "reference.json").unlink()                  # the last file `save_reference` writes
    cut = run(world, tmp_path, out=tmp_path / "cut")
    assert [row["verdict"] for row in cut["slices"]] == ["match", "run-failed", "match"]
    assert "damaged" in cut["slices"][1]["errors"]["slice"]
    (folder / "reference.json").write_bytes(meta)
    data = bytearray((folder / "trace.bin").read_bytes())
    data[-1] ^= 1
    (folder / "trace.bin").write_bytes(data)
    assert "damaged" in run(world, tmp_path, out=tmp_path / "bent")["slices"][1]["errors"]["slice"]


def test_no_more_games_run_at_once_than_asked(world, tmp_path):
    """Each run notes the games running beside it, itself included."""
    body = ("import os, time\nlive = Path(sys.argv[0]).parent / 'live'; live.mkdir(exist_ok=True)\n"
            "me = live / f'{os.getpid()}'; me.write_text(''); seen = 0\n"
            "for _ in range(8): seen = max(seen, len(list(live.iterdir()))); time.sleep(0.05)\n"
            "me.unlink(); (live.parent / f'seen-{os.getpid()}').write_text(str(seen))")
    run(world, tmp_path, body, games=4)
    seen = [int(p.read_text()) for p in tmp_path.glob("seen-*")]
    assert len(seen) == 6 and 2 <= max(seen) <= 4
    with pytest.raises(rig.RigError, match="at once"):
        run(world, tmp_path, games=1)


def change(world, edit):
    plan = json.loads(world["plan"].read_text())
    edit(plan)
    world["plan"].write_text(json.dumps(plan))


@pytest.mark.parametrize("edit, said", [
    (lambda p: p.update(schema="other"), "schema"),
    (lambda p: p.update(slices=[]), "no slices"),
    (lambda p: p["slices"][1].update(sha256="0" * 64), "SHA-256"),
    (lambda p: p["slices"][1].update(save="gone.sav"), "gone.sav"),
    (lambda p: p["slices"][1].update(save="../base/cm0102.exe"), "file name"),
    (lambda p: p["slices"][2].update(name=SEP), "twice"),
    (lambda p: p["slices"][2].update(name="../x"), "name"),
    (lambda p: p["slices"][2].update(until="2002-13-01"), "2002-13-01"),
    (lambda p: p["slices"][2].update(untill="2002-08-20"), "untill"),
    (lambda p: p.update(replaces="other.sav"), "other.sav"),
    (lambda p: p.pop("replaces"), "replaces"),
    (lambda p: p.pop("scenario"), "scenario"),
    (lambda p: p.update(scenario="gone.json"), "gone.json"),
    (lambda p: p.update(pins="pins.json"), "pins"),
    (lambda p: p.update(slices=["jul"]), "slice"),
    (lambda p: p["slices"][1].update(name="autumn"), "autumn.*date"),
    (lambda p: p["slices"][0].update(until="2001-09-04"), "no slice plays 2001-09-04"),
    (lambda p: p["slices"].reverse(), "order"),
    (lambda p: p["slices"][2].update(until=NOV), "ends before"),
    (lambda p: p["slices"][1].pop("until"), "until"),
    (lambda p: p["slices"][1].update(until=None), "None is not a date"),
    (lambda p: p["slices"][1].update(until=20011111), "20011111 is not a date"),
    *[(lambda p, empty=empty: p["slices"][1].update(steps=empty), "steps") for empty in (None, "", [], 7)],
    *[(lambda p, empty=empty: p["slices"][1].update(steps=empty) or p["slices"][1].pop("until"), "steps")
      for empty in (None, "")],
    *[(lambda p, empty=empty: p["slices"][1].update(save=empty), "save") for empty in (None, "", [], 7)],
    *[(lambda p, shape=shape: p.update(slices=shape), "slices") for shape in (1, {"a": 1}, "jul", None)],
    *[(lambda p, shape=shape: p.update(scenario=shape), "scenario") for shape in (1, ["holiday.json"], "")],
    *[(lambda p, shape=shape: p.update(replaces=shape), "replaces") for shape in (1, ["start.sav"], None)],
])
def test_a_plan_that_cannot_be_run_as_written_is_refused_before_any_game(world, tmp_path, edit, said):
    change(world, edit)
    with pytest.raises(rig.RigError, match=said):
        run(world, tmp_path)
    assert not list(tmp_path.rglob("run-*.json"))


@pytest.mark.parametrize("steps, said", [([{"end_on_date": ["2002-08-20", 9]}], "until_date_not"),
                                         ([{"until_date_not": [[""], 9]}], "end_on_date"), ({}, "list of steps"),
                                         ([{"until_date_not": [[""], 9]}, {"end_on_date": ["2002-08-20"]}], "end_on_date"),
                                         ([{"until_date_not": 5}, {"end_on_date": ["2002-08-20", 9]}], "until_date_not"),
                                         ([5], "list of steps")])
def test_a_scenario_that_cannot_be_cut_into_slices_is_refused(world, tmp_path, steps, said):
    (tmp_path / "holiday.json").write_text(json.dumps(steps))
    with pytest.raises(rig.RigError, match=said):
        run(world, tmp_path)


def test_a_slice_may_have_its_own_scenario(world, tmp_path):
    """A slice the manager plays has the clicks found for it, not the plan's shared scenario."""
    (tmp_path / "played.json").write_text(json.dumps([{"click": [7, 7]}, {"until_date_not": [[""], 9]}, {"ready": {"seconds": 5}}]))

    change(world, lambda p: p["slices"][1].update(steps="played.json"))
    run(world, tmp_path, keep=True)
    # it says where it ends as every slice does, and is there at its end: without that check it could stop on any day
    assert json.loads((world["out"] / SEP / f"slice-{SEP}.json").read_text()) == [
        {"click": [7, 7]}, {"until_date_not": [[""], 9]}, {"expect_date": SEP}, {"ready": {"seconds": 5}},
        {"expect_date": "2001-11-11"}]
    change(world, lambda p: p["slices"][1].update(until="2001-11-10"))
    with pytest.raises(rig.RigError, match="no slice plays 2001-11-10"):
        run(world, tmp_path, out=tmp_path / "gap")


def test_the_holiday_slices_leave_no_day_of_the_year_out():
    """Each slice goes on through the day the next one's save was made on; the first starts from the base's own save."""
    folder = env.ROOT / "cmre/rig_scenarios"
    plan = json.loads((folder / "holiday-slices.json").read_text(encoding="utf-8"))
    slices = plan["slices"]
    assert len(slices) == 8 and "save" not in slices[0] and slices[0]["name"] == "2001-07-14"
    assert all(len(row["sha256"]) == 64 for row in slices)
    for this, after in zip(slices, slices[1:]):
        assert after["save"] == f"{after['name']}.sav"
        assert datetime.date.fromisoformat(this["until"]) == datetime.date.fromisoformat(after["name"]) + datetime.timedelta(1)
    # with one save in its folder the load screen has it on row one and its File box empty (reload.json does the same)
    steps = json.loads((folder / plan["scenario"]).read_text(encoding="utf-8"))
    row_one = steps.index({"click": [445, 257]})
    assert steps[row_one + 1:row_one + 3] == [{"wait": 3}, {"click": [704, 573]}]
    assert steps[:row_one] + steps[row_one + 2:] == json.loads((folder / "holiday.json").read_text(encoding="utf-8"))
    ends = [step["end_on_date"][0] for step in json.loads((folder / plan["scenario"]).read_text(encoding="utf-8"))
            if "end_on_date" in step]
    assert ends == [slices[-1]["until"]]
