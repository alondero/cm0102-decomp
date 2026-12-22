"""`cmre user-build`: a player's one command (docs/BUILDING.md). No game files: every input here is synthetic."""
import csv
import hashlib
import json
from pathlib import Path

import pytest

from cmre import env, hybrid, user_build


@pytest.fixture
def checkout(tmp_path, monkeypatch):
    """A clone holding the tracked inputs, a game folder holding the executable, and a toolchain."""
    root = tmp_path / "clone"
    exe = b"MZ pinned executable"
    monkeypatch.setattr(env, "ROOT", root)
    monkeypatch.setattr(env, "TARGET", root / "CM0102/Game/cm0102.exe")
    monkeypatch.setattr(env, "TARGET_SHA256", hashlib.sha256(exe).hexdigest())
    monkeypatch.setattr(env, "TOOLCHAIN", tmp_path / "mingw")
    monkeypatch.setattr(env, "HINTS_DIR", root / "recovery/hints")
    inventory = {root / "analysis/functions.tsv": b"functions", root / "analysis/bodies.tsv": b"bodies"}
    pins = {path: hashlib.sha256(data).hexdigest() for path, data in inventory.items()}
    monkeypatch.setattr(env, "INVENTORY_SHA256", dict(list(pins.items())[:1]))
    monkeypatch.setattr(env, "OPTIONAL_INVENTORY_SHA256", dict(list(pins.items())[1:]))
    for name in user_build.TRACKED:
        (root / name).parent.mkdir(parents=True, exist_ok=True)
        (root / name).write_text("{}", encoding="utf-8")
    for path, data in inventory.items():
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(data)
    env.TOOLCHAIN.mkdir()
    for name in user_build.TOOLS:
        Path(env.tool(name)).write_bytes(b"")
    game = tmp_path / "game"
    game.mkdir()
    (game / "cm0102.exe").write_bytes(exe)
    return {"root": root, "game": game / "cm0102.exe", "out": tmp_path / "out", "exe": exe}


def test_a_complete_clone_has_no_problems(checkout):
    assert user_build.problems(checkout["game"], checkout["out"]) == []


def test_every_missing_input_is_named_at_once(checkout, monkeypatch):
    Path(env.tool("objcopy")).unlink()
    (checkout["root"] / "analysis/functions.tsv").unlink()
    (checkout["root"] / "analysis/bodies.tsv").write_bytes(b"another analysis")
    (checkout["root"] / user_build.TRACKED[0]).unlink()
    monkeypatch.setattr(user_build, "PACKAGES", ("cmre_no_such_package",))
    text = "\n".join(user_build.problems(checkout["game"], checkout["out"]))
    for named in ("objcopy", "analysis/functions.tsv", "analysis/bodies.tsv", user_build.TRACKED[0],
                  "cmre_no_such_package"):
        assert named in text


def test_another_executable_is_refused(checkout):
    checkout["game"].write_bytes(b"MZ patched")
    [problem] = user_build.problems(checkout["game"], checkout["out"])
    assert env.TARGET_SHA256 in problem


def test_a_missing_executable_is_refused(checkout):
    [problem] = user_build.problems(checkout["game"].with_name("nothing.exe"), checkout["out"])
    assert "nothing.exe" in problem


@pytest.mark.parametrize("out", [lambda game: game.parent, lambda game: game.parent / "built",
                                 lambda game: game.parent.parent])
def test_the_output_may_not_overlap_the_game_folder(checkout, out):
    assert any("game folder" in p for p in user_build.problems(checkout["game"], out(checkout["game"])))


def test_another_executable_already_in_the_checkout_is_never_overwritten(checkout):
    env.TARGET.parent.mkdir(parents=True)
    env.TARGET.write_bytes(b"something else")
    assert any("CM0102/Game/cm0102.exe" in p for p in user_build.problems(checkout["game"], checkout["out"]))
    assert env.TARGET.read_bytes() == b"something else"


def test_an_interrupted_copy_leaves_no_executable_behind(checkout, monkeypatch):
    declarations(checkout, {})

    def torn(source, target):
        Path(target).write_bytes(b"MZ half")
        raise KeyboardInterrupt

    monkeypatch.setattr(user_build.shutil, "copyfile", torn)
    with pytest.raises(KeyboardInterrupt):
        user_build.build(checkout["game"], checkout["out"], jobs=1, run=lambda argv: 0)
    assert not env.TARGET.exists()


def declarations(checkout, rows):
    (checkout["root"] / user_build.JUMP_TABLES).write_text(json.dumps(rows), encoding="utf-8")


ROW = {"index_range": [0, 1], "length": 7, "table_sha256": "a" * 64}


def test_jump_table_declarations_become_hints_with_the_bytes_of_the_users_executable(checkout):
    declarations(checkout, {"fn_00401000": {"0x00401010": ROW}})
    user_build.write_jump_tables(lambda va, size: bytes(range(size)))
    hint = json.loads((env.HINTS_DIR / "fn_00401000.json").read_text(encoding="utf-8"))
    row = hint["lift_jump_tables"]["0x00401010"]
    assert row["bytes"] == bytes(range(7)).hex() and row["index_range"] == [0, 1]
    from cmre import lift
    lift.validate_table_hints(hint["lift_jump_tables"])


def test_an_existing_hint_is_kept_and_one_that_disagrees_stops_the_build(checkout):
    env.HINTS_DIR.mkdir(parents=True)
    path = env.HINTS_DIR / "fn_00401000.json"
    path.write_text(json.dumps({"lift_jump_tables": {"0x00401010": ROW}, "note": "mine"}), encoding="utf-8")
    declarations(checkout, {"fn_00401000": {"0x00401010": ROW}})
    before = path.read_bytes()
    user_build.write_jump_tables(lambda va, size: bytes(size))
    assert path.read_bytes() == before
    declarations(checkout, {"fn_00401000": {"0x00401010": dict(ROW, index_range=[0, 2])}})
    with pytest.raises(user_build.UserBuildError, match="fn_00401000"):
        user_build.write_jump_tables(lambda va, size: bytes(size))


def test_the_build_runs_gap_selection_then_the_hybrid_build(checkout, monkeypatch, capsys):
    calls = []

    def run(argv):
        calls.append(argv)
        if argv[:2] == ["hybrid", "build"]:
            checkout["out"].mkdir(exist_ok=True)
            (checkout["out"] / "hybrid-manifest.json").write_text(json.dumps({
                "output_sha256": "f" * 64, "replaced_functions": 3, "recompiled": ["0x00401000"],
                "linked": [{"va": "0x00402000"}], "excluded": {"0x00403000": "recompiler: refused: bts"}}),
                encoding="utf-8")
        return 0

    declarations(checkout, {})
    assert user_build.build(checkout["game"], checkout["out"], jobs=3, run=run) == 0
    assert [c[0] for c in calls] == ["gaps", "hybrid"]
    assert "--published-c" in calls[1] and "--gap-entries" in calls[1]
    assert env.TARGET.read_bytes() == checkout["exe"] == checkout["game"].read_bytes()
    out = capsys.readouterr().out
    assert "f" * 64 in out and "fn_00403000" in out and "bts" in out


def test_a_failed_step_stops_the_build(checkout):
    calls = []
    declarations(checkout, {})
    assert user_build.build(checkout["game"], checkout["out"], jobs=1,
                            run=lambda argv: calls.append(argv) or 1) == 1
    assert len(calls) == 1


def test_published_accepted_c_is_read_from_the_tracked_list_not_the_local_ledger(checkout, monkeypatch):
    c_dir = checkout["root"] / "recovery/c"
    monkeypatch.setattr(env, "C_DIR", c_dir)
    monkeypatch.setattr(env, "LEDGER_DIR", checkout["root"] / "recovery/ledger")
    monkeypatch.setattr(env, "ANALYSIS", checkout["root"] / "CM0102/Analysis")
    source = c_dir / "fn_00401000.c"
    source.write_bytes(b"int cm_fn_00401000(void) { return 1; }\n")
    digest = hashlib.sha256(source.read_bytes()).hexdigest()
    with (c_dir / "STATUS.tsv").open("w", encoding="utf-8", newline="") as fh:
        rows = csv.writer(fh, delimiter="\t", lineterminator="\n")
        rows.writerows([["function", "status", "sha256"], ["fn_00401000", "accepted", digest],
                        ["fn_00402000", "wip", digest], ["fn_00403000", "accepted", digest]])

    class Function:
        body_bytes = 6

    monkeypatch.setattr(hybrid.inventory, "load", lambda: type("Inventory", (), {
        "functions": {0x00401000: Function(), 0x00402000: Function(), 0x00403000: Function()}})())
    selection = hybrid.select(published=True)
    assert [(c.va, c.source, c.body_bytes) for c in selection.candidates] == [(0x00401000, source, 6)]
    assert selection.excluded == {0x00403000: "accepted source missing"}
    assert hybrid.select().candidates == []          # no local ledger: nothing is accepted without the option
    (c_dir / "STATUS.tsv").unlink()
    with pytest.raises(hybrid.HybridError, match="STATUS.tsv"):
        hybrid.select(published=True)


def test_every_local_jump_table_declaration_is_tracked():
    """A player's clone has no local hints: a declaration missing here leaves a function as original code."""
    live = env.ROOT / "recovery/hints"          # the one place the live hints are read (conftest moves HINTS_DIR)
    hints = sorted(live.glob("fn_*.json"))
    if not hints:
        pytest.skip("no local hints in this checkout")
    tracked = json.loads((env.ROOT / user_build.JUMP_TABLES).read_text(encoding="utf-8"))
    local = {}
    for path in hints:
        rows = json.loads(path.read_text(encoding="utf-8")).get("lift_jump_tables")
        if rows:
            local[path.stem] = {site: (row["index_range"], row["table_sha256"]) for site, row in rows.items()}
    assert local == {fn: {site: (row["index_range"], row["table_sha256"]) for site, row in rows.items()}
                     for fn, rows in tracked.items() if (live / f"{fn}.json").is_file()}
