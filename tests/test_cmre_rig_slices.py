"""Season slices (`cmre rig slices`): the plan, each slice's base folder and the summary verdict. No game is launched."""
import datetime
import json
import os
import struct
import sys

import pytest

from cmre import env, rig, rig_saves, rig_slices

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
        [{"click": [1, 2]}, {"end_on_date": ["2002-08-20", 100]}, {"shot": "end"}]))
    plan = {"schema": rig_slices.SCHEMA, "scenario": "holiday.json", "replaces": "start.sav", "slices": [
        {"name": "jul", "until": "2001-09-05"},
        {"name": "sep", "save": "sep.sav", "sha256": env.digest(saves / "sep.sav"), "until": "2001-11-11"},
        {"name": "nov", "save": "nov.sav", "sha256": env.digest(saves / "nov.sav"), "until": "2002-08-20"}]}
    path = tmp_path / "plan.json"
    path.write_text(json.dumps(plan))
    return {"base": base, "saves": saves, "plan": path, "out": tmp_path / "out", "references": tmp_path / "refs"}


def launcher(tmp_path, body=""):
    """A stand-in for `cmre rig run`: its draw log holds the start save's bytes and the scenario's end date."""
    script = tmp_path / "fake_run.py"
    script.write_text(
        "import json, struct, sys, zlib\nfrom pathlib import Path\n"
        "def arg(name): return sys.argv[sys.argv.index(name) + 1]\n"
        "game, out, tag, hybrid = Path(sys.argv[1]), Path(arg('--out')), arg('--tag'), '--manifest' in sys.argv\n"
        "steps = json.loads(Path(arg('--steps')).read_text())\n"
        "save = (game / 'saves/start.sav').read_bytes(); (game / 'left-over.tmp').write_bytes(b'x')\n"
        f"rows = [{ROW}] + [(0x006eb53c, 20, zlib.crc32(save + json.dumps(steps).encode()), 5)] * 9\n"
        "faults = []\n" + body +
        "\n(out / f'trace-{tag}.bin').write_bytes(b''.join(struct.pack('<4I', *r) for r in rows))\n"
        "(out / f'run-{tag}.json').write_text(json.dumps({'outcome': {'kind': 'deadline'}, 'faults': faults,"
        " 'scenario': {'log': [{'done': s} for s in steps], 'dialogs': []},"
        " 'rig': {'draws': len(rows), 'draws_lost': 0, 'draws_complete': True}}))\n", encoding="utf-8")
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
    assert [row["name"] for row in got["slices"]] == ["jul", "sep", "nov"] and got["verdict"] == "run-failed"
    for name, save, until in (("jul", b"july", "2001-09-05"), ("sep", b"sep", "2001-11-11"), ("nov", b"nov", "2002-08-20")):
        folder = world["out"] / name
        for game in (folder / "base", folder / "game-original-1", folder / "game-original-2"):
            assert (game / "saves/start.sav").read_bytes() == save and (game / "saves/a-pad1.sav").read_bytes() == b"pad"
            rig_saves.check_own(game)
        assert json.loads((folder / f"slice-{name}.json").read_text())[1:] == [{"end_on_date": [until, 100]}, {"shot": "end"}]
        assert not (folder / "base/left-over.tmp").exists()
    # the game's load list may depend on a save's time, so a slice's save keeps it
    assert (world["out"] / "sep/base/saves/start.sav").stat().st_mtime == 1_000_000_000


def test_nothing_is_written_beside_the_base_folder(world, tmp_path):
    before = {p: p.read_bytes() for p in tmp_path.rglob("*") if p.is_file()}
    run(world, tmp_path)
    assert {p: p.read_bytes() for p in before} == before
    assert sorted(p.name for p in world["base"].iterdir()) == ["cm0102.exe", "game.cfg"]


def test_a_rebuilt_game_is_judged_against_the_stored_slices(world, tmp_path):
    built = build(tmp_path)
    stored = run(world, tmp_path, store=True)
    assert stored["verdict"] == "match" and stored["draws"] == 30
    assert sorted(p.name.rsplit("-", 1)[0] for p in world["references"].iterdir()) == ["slice-jul", "slice-nov", "slice-sep"]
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
    kept = sorted(p.name for p in (world["out"] / "sep").iterdir())
    assert "parity.json" in kept and "run-original-1.json" in kept and "slice-sep.json" in kept
    assert not {"base", "game-original-1", "game-original-2", "trace-original-1.bin"} & set(kept)
    run(world, tmp_path, out=tmp_path / "all", keep=True)
    assert (tmp_path / "all/sep/trace-original-1.bin").is_file() and (tmp_path / "all/sep/base").is_dir()


def test_some_slices_can_be_run_and_the_result_says_so(world, tmp_path):
    got = run(world, tmp_path, only=["nov", "jul"])
    assert [row["name"] for row in got["slices"]] == ["jul", "nov"] and got["left_out"] == ["sep"]
    with pytest.raises(rig.RigError, match="oct"):
        run(world, tmp_path, only=["oct"])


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
    (lambda p: p["slices"][2].update(name="sep"), "twice"),
    (lambda p: p["slices"][2].update(name="../x"), "name"),
    (lambda p: p["slices"][2].update(until="2002-13-01"), "2002-13-01"),
    (lambda p: p["slices"][2].update(untill="2002-08-20"), "untill"),
    (lambda p: p.update(replaces="other.sav"), "other.sav"),
    (lambda p: p.update(scenario="plan.json"), "end_on_date"),
])
def test_a_plan_that_cannot_be_run_as_written_is_refused_before_any_game(world, tmp_path, edit, said):
    change(world, edit)
    with pytest.raises(rig.RigError, match=said):
        run(world, tmp_path)
    assert not list(tmp_path.rglob("run-*.json"))


def test_a_slice_may_have_its_own_scenario(world, tmp_path):
    """A slice the manager plays has the clicks found for it, not the plan's shared scenario."""
    (tmp_path / "played.json").write_text(json.dumps([{"click": [7, 7]}, {"ready": {"seconds": 5}}]))

    def edit(plan):
        del plan["slices"][1]["until"]
        plan["slices"][1]["steps"] = "played.json"
    change(world, edit)
    run(world, tmp_path, keep=True)
    assert json.loads((world["out"] / "sep/slice-sep.json").read_text())[0] == {"click": [7, 7]}
    change(world, lambda p: p["slices"][1].update(until="2001-11-11"))
    with pytest.raises(rig.RigError, match="one of"):
        run(world, tmp_path, out=tmp_path / "both")


def test_the_holiday_slices_leave_no_day_of_the_year_out():
    """Each slice goes on through the day the next one's save was made on; the first starts from the base's own save."""
    folder = env.ROOT / "cmre/rig_scenarios"
    plan = json.loads((folder / "holiday-slices.json").read_text(encoding="utf-8"))
    slices = plan["slices"]
    assert len(slices) == 8 and "save" not in slices[0] and slices[0]["name"] == "2001-07-14"
    for this, after in zip(slices, slices[1:]):
        assert after["save"] == f"{after['name']}.sav"
        assert datetime.date.fromisoformat(this["until"]) == datetime.date.fromisoformat(after["name"]) + datetime.timedelta(1)
    ends = [step["end_on_date"][0] for step in json.loads((folder / plan["scenario"]).read_text(encoding="utf-8"))
            if "end_on_date" in step]
    assert ends == [slices[-1]["until"]]
