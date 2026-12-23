"""`cmre user-build`: a player's one command (docs/BUILDING.md). No game files: every input here is synthetic."""
import csv
import hashlib
import json
import os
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
    source = b"int x;\n"
    (root / "recovery/c/fn_00401000.c").write_bytes(source)
    (root / "recovery/c/STATUS.tsv").write_bytes(
        f"function\tstatus\tsha256\nfn_00401000\taccepted\t{hashlib.sha256(source).hexdigest()}\n".encode())
    monkeypatch.setattr(env, "C_DIR", root / "recovery/c")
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


ROW = {"index_range": [0, 1], "length": 7, "table_sha256": "a" * 64}
HINT_ROW = {"bytes": bytes(7).hex(), "index_range": [0, 1], "table_sha256": "a" * 64, "evidence": "mine"}


@pytest.mark.parametrize("own", [
    {"0x00401010": dict(HINT_ROW, bytes="ff" * 7)},
    {"0x00401010": HINT_ROW, "0x00401020": HINT_ROW},
], ids=["other-bytes", "extra-site"])
def test_a_hint_with_a_different_declaration_stops_the_build(checkout, own):
    env.HINTS_DIR.mkdir(parents=True)
    (env.HINTS_DIR / "fn_00401000.json").write_text(json.dumps({"lift_jump_tables": own}), encoding="utf-8")
    declarations(checkout, {"fn_00401000": {"0x00401010": ROW}})
    with pytest.raises(user_build.UserBuildError, match="fn_00401000"):
        user_build.write_jump_tables(lambda va, size: bytes(size))


def test_a_game_inside_the_checkouts_game_folder_is_not_copied_beside(checkout):
    game = env.TARGET.with_name("original.exe")
    game.parent.mkdir(parents=True)
    game.write_bytes(checkout["exe"])
    assert any("game folder" in p for p in user_build.problems(game, checkout["out"]))
    env.TARGET.write_bytes(checkout["exe"])          # the checkout's own copy: nothing is written there
    assert user_build.problems(env.TARGET, checkout["out"]) == []


def _link_folder(link: Path, target: Path):
    if os.name == "nt":
        import _winapi
        _winapi.CreateJunction(str(target), str(link))
    else:
        link.symlink_to(target, target_is_directory=True)


@pytest.mark.parametrize("plant", [
    lambda out, game: os.link(game, out / "cm0102.exe"),
    lambda out, game: _link_folder(out / "gap-entries", game.parent),
    lambda out, game: _link_folder(out / "work", game.parent),
], ids=["hard-linked-exe", "linked-folder", "linked-work"])
def test_a_link_in_the_output_that_reaches_the_game_folder_is_refused(checkout, plant):
    checkout["out"].mkdir()
    plant(checkout["out"], checkout["game"])
    assert any("link" in p for p in user_build.problems(checkout["game"], checkout["out"]))


@pytest.mark.parametrize("listing", ["{}", "function\tstatus\tsha256\n", "function\tstatus\tsha256\nnonsense\n"],
                         ids=["not-a-list", "no-rows", "broken-row"])
def test_an_unreadable_list_of_published_c_is_a_problem(checkout, listing):
    (checkout["root"] / "recovery/c/STATUS.tsv").write_text(listing, encoding="utf-8")
    assert any("STATUS.tsv" in p for p in user_build.problems(checkout["game"], checkout["out"]))


def test_published_sources_that_cannot_be_used_are_reported(checkout):
    assert user_build.unusable_published_c() == []
    (checkout["root"] / "recovery/c/fn_00401000.c").write_bytes(b"int y;\n")
    assert user_build.unusable_published_c() == ["fn_00401000"]
    (checkout["root"] / "recovery/c/fn_00401000.c").unlink()
    assert user_build.unusable_published_c() == ["fn_00401000"]
    text = user_build.summary({"output_sha256": "f" * 64, "replaced_functions": 0}, checkout["out"],
                              unusable=["fn_00401000"])
    assert "1 listed source" in text


def test_a_candidate_for_a_function_without_a_c_tier_keeps_its_body_size(checkout, monkeypatch, tmp_path):
    ledger = checkout["root"] / "recovery/ledger"
    ledger.mkdir(parents=True)
    (ledger / "fn_00401000.json").write_text(json.dumps({"va": "0x00401000", "extent": {"bytes": 16}}),
                                             encoding="utf-8")
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    monkeypatch.setattr(env, "ANALYSIS", checkout["root"] / "CM0102/Analysis")
    monkeypatch.setattr(hybrid, "candidate_include_reason", lambda source: None)
    fix = tmp_path / "fix.c"
    fix.write_bytes(b"int cm_fn_00401000(void) { return 1; }\n")
    [candidate] = hybrid.select(candidates={0x00401000: fix}).candidates
    assert candidate.body_bytes == 16


def declarations(checkout, rows):
    (checkout["root"] / user_build.JUMP_TABLES).write_text(json.dumps(rows), encoding="utf-8")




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
    path.write_text(json.dumps({"lift_jump_tables": {"0x00401010": HINT_ROW}, "note": "mine"}), encoding="utf-8")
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


def test_the_summary_counts_compiled_and_patched_functions_apart(tmp_path):
    manifest = {"output_sha256": "f" * 64, "replaced_functions": 5, "linked": ["0x1", "0x2"],
                "recompiled": ["0x0"] * 6, "native_fallback": {"0x1": "x"}}
    text = user_build.summary(manifest, tmp_path)
    assert "compiled functions: 7 (6 recompiled from your executable, 1 from the published C)" in text
    assert "patched into the game: 5" in text


@pytest.mark.parametrize("own", [
    {k: v for k, v in HINT_ROW.items() if k != "evidence"},
    dict(HINT_ROW, note="x"),
], ids=["no-evidence", "extra-key"])
def test_a_hint_row_the_recompiler_would_refuse_stops_the_build(checkout, own):
    env.HINTS_DIR.mkdir(parents=True)
    (env.HINTS_DIR / "fn_00401000.json").write_text(json.dumps({"lift_jump_tables": {"0x00401010": own}}),
                                                    encoding="utf-8")
    declarations(checkout, {"fn_00401000": {"0x00401010": ROW}})
    with pytest.raises(user_build.UserBuildError, match="fn_00401000"):
        user_build.write_jump_tables(lambda va, size: bytes(size))


def test_a_jump_table_hint_that_is_not_tracked_stops_the_build(checkout):
    env.HINTS_DIR.mkdir(parents=True)
    (env.HINTS_DIR / "fn_00402000.json").write_text(json.dumps({"lift_jump_tables": {"0x00402010": HINT_ROW}}),
                                                    encoding="utf-8")
    declarations(checkout, {})
    with pytest.raises(user_build.UserBuildError, match="fn_00402000"):
        user_build.write_jump_tables(lambda va, size: bytes(size))


def test_a_planted_link_at_the_copys_temporary_name_is_not_written_through(checkout):
    declarations(checkout, {})
    victim = checkout["root"] / "victim.bin"
    victim.write_bytes(b"precious")
    env.TARGET.parent.mkdir(parents=True)
    os.link(victim, env.TARGET.with_name(env.TARGET.name + ".part"))

    def run(argv):
        return 1

    user_build.build(checkout["game"], checkout["out"], jobs=1, run=run)
    assert victim.read_bytes() == b"precious"
    assert env.TARGET.read_bytes() == checkout["exe"]


def test_every_unusable_published_source_is_named(tmp_path):
    names = [f"fn_{n:08x}" for n in range(0x401000, 0x401008)]
    text = user_build.summary({"output_sha256": "f" * 64, "replaced_functions": 0}, tmp_path, unusable=names)
    assert all(name in text for name in names)


def test_a_ledger_record_with_c_and_no_size_is_an_error(checkout, monkeypatch):
    ledger = checkout["root"] / "recovery/ledger"
    ledger.mkdir(parents=True)
    (ledger / "fn_00401000.json").write_text(json.dumps({"va": "0x00401000", "c": {"source": "x"}}),
                                             encoding="utf-8")
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    with pytest.raises(KeyError):
        list(hybrid.accepted_records())


# ---------------------------------------------------------------- the one table and the own-file options

def _table(checkout, target=None):
    from cmre import function_table
    path = checkout["root"].parent / "table.tsv"
    path.write_text(function_table.render(target or env.TARGET_SHA256, {0x401000: (0x20, False)},
                                          {0x401000: ((0x401000, 0x401020),)}, ((0x567000, 0x567004),)),
                    encoding="utf-8", newline="\n")
    return path


@pytest.fixture
def bare(checkout, monkeypatch):
    """A clone with no export."""
    for path in (*env.INVENTORY_SHA256, *env.OPTIONAL_INVENTORY_SHA256):
        path.unlink()
    monkeypatch.setattr(env, "FUNCTION_TABLE", checkout["root"] / "CM0102/Analysis/cmre/function-table.tsv")
    return checkout


def test_the_table_stands_for_the_five_exports(bare):
    assert len(user_build.problems(bare["game"], bare["out"])) == 2
    assert user_build.problems(bare["game"], bare["out"], table=_table(bare)) == []


def test_a_table_of_another_executable_is_refused_before_the_build(bare):
    [problem] = user_build.problems(bare["game"], bare["out"], table=_table(bare, "b" * 64))
    assert "another executable" in problem


def test_a_table_beside_the_exports_is_refused(checkout, monkeypatch):
    monkeypatch.setattr(env, "FUNCTION_TABLE", checkout["root"] / "CM0102/Analysis/cmre/function-table.tsv")
    [problem] = user_build.problems(checkout["game"], checkout["out"], table=_table(checkout))
    assert "--table" in problem


def _ran(out, monkeypatch, ran):
    def run(argv):
        ran.append(argv)
        out.mkdir(parents=True, exist_ok=True)
        (out / "hybrid-manifest.json").write_text(json.dumps({"output_sha256": "0", "replaced_functions": 0}),
                                                  encoding="utf-8")
        return 0
    monkeypatch.setattr(user_build, "write_jump_tables", lambda read: None)
    return run


@pytest.mark.parametrize("asked", [(), ("own_tables",), ("own_tables", "own_image", "direct_calls")])
def test_the_own_file_options_reach_the_build_only_when_asked_for(bare, monkeypatch, asked):
    ran = []
    assert user_build.build(bare["game"], bare["out"], jobs=2, run=_ran(bare["out"], monkeypatch, ran),
                            table=_table(bare), **{name: True for name in asked}) == 0
    build = ran[-1]
    assert [o for o in ("--own-tables", "--own-image", "--direct-calls") if o in build] == \
        ["--" + name.replace("_", "-") for name in asked]
    assert env.FUNCTION_TABLE.read_bytes() == _table(bare).read_bytes()


def test_own_image_without_own_tables_or_into_a_tracked_folder_stops_before_the_gap_selection(bare, monkeypatch):
    assert any("--own-tables" in p for p in user_build.problems(bare["game"], bare["out"], table=_table(bare),
                                                               own_image=True))
    (bare["root"].parent / "repo/.git").mkdir(parents=True)
    out = bare["root"].parent / "repo/out"
    [problem] = user_build.problems(bare["game"], out, table=_table(bare), own_tables=True, own_image=True)
    assert "tracked" in problem
