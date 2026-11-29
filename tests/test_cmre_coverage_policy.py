"""ADR 0018: accepted evidence below the default bar needs a bound policy."""
import hashlib
import json
from types import SimpleNamespace

import pytest

from cmre import coverage_policy as cp
from cmre import difftest, env


VA = 0x00401000
FN = f"fn_{VA:08x}"
REVIEW = b'{"verdict":"ok"}'
REAL_INPUTS_DIGEST = cp.inputs_digest


@pytest.fixture
def dirs(tmp_path, monkeypatch):
    monkeypatch.setattr(env, "LEDGER_DIR", tmp_path / "ledger")
    monkeypatch.setattr(env, "ROOT", tmp_path)
    monkeypatch.setattr(cp, "POLICY_DIR", tmp_path / "coverage-policy")
    monkeypatch.setattr(cp, "inputs_digest", lambda va, tier: f"inputs-{tier}")
    for d in (env.HINTS_DIR, env.LEDGER_DIR, cp.POLICY_DIR):
        d.mkdir(parents=True, exist_ok=True)
    (tmp_path / "review.json").write_bytes(REVIEW)
    return tmp_path


def write(path, data):
    path.write_text(json.dumps(data), encoding="utf-8")


def hint(data):
    write(env.HINTS_DIR / f"{FN}.json", data)


def policy(**tiers):
    write(cp.POLICY_DIR / f"{FN}.json", {"schema": cp.SCHEMA, "va": f"{VA:#010x}", **tiers})


def record(**tiers):
    write(env.LEDGER_DIR / f"{FN}.json", {"va": f"{VA:#010x}", **tiers})


def lifted_tier(coverage=0.31, sha="l" * 64, harness="h" * 64):
    return {"source_sha256": sha, "harness_sha256": harness, "validation": {"coverage": coverage}}


def c_tier(coverage=0.45, sha="c" * 64, harness="h" * 64, deps=None):
    return {"source_sha256": sha, "harness_sha256": harness, "source_dependencies": deps or {"a.c": sha},
            "validation": {"-O0": {"coverage": coverage}, "-O2": {"coverage": coverage}}}


def lifted_entry(floor=0.31, **over):
    return {"basis": cp.STRUCTURAL, "floor": floor, "coverage": floor, "source_sha256": "l" * 64,
            "harness_sha256": "h" * 64, "inputs_sha256": "inputs-lifted", **over}


def c_entry(floor=0.45, **review):
    rv = {"reviewer": "openai/gpt-6.2-sol", "translators": ["opencode-go/hy4-flash-free"], "verdict": "ok",
          "blocks": [{"start": "0x00401010", "verdict": "ok", "c_lines": "10-14", "note": "same"}],
          "packet_sha256": "p" * 64, "verdict_sha256": hashlib.sha256(REVIEW).hexdigest(),
          "path": "review.json", **review}
    return {"basis": cp.REVIEWED, "floor": floor, "coverage": floor, "source_sha256": "c" * 64,
            "harness_sha256": "h" * 64, "inputs_sha256": "inputs-c", "source_dependencies": {"a.c": "c" * 64},
            "blocks": [{"start": "0x00401010", "end": "0x00401020", "insns": 4, "bytes": 16}], "review": rv}


def test_default_matches_the_harness_default():
    assert cp.DEFAULT == difftest.DEFAULTS["min_coverage"]


def test_default_evidence_needs_nothing(dirs):
    hint({"args": ["ptr"]})
    record(lifted=lifted_tier(0.8), c=c_tier(0.7))
    assert cp.check() == []


def test_lowered_hint_bar_without_policy_is_refused(dirs):
    hint({"min_coverage": 0.31})
    assert any("without a policy" in p for p in cp.check())


def test_c_hints_cannot_carry_the_bar(dirs):
    hint({"c_hints": {"min_coverage": 0.45}})
    assert any("top-level only" in p for p in cp.check())


def test_accepted_low_lift_needs_a_bound_structural_policy(dirs):
    hint({"min_coverage": 0.31})
    record(lifted=lifted_tier())
    policy()
    assert any("structural-lift/1 policy" in p for p in cp.check())
    policy(lifted=lifted_entry())
    assert cp.check() == []


@pytest.mark.parametrize("change,needle", [
    ({"source_sha256": "x" * 64}, "source differs"),
    ({"harness_sha256": "x" * 64}, "harness identity"),
    ({"inputs_sha256": "stale"}, "gate inputs"),
    ({"floor": 0.4}, "below the policy floor"),
])
def test_structural_policy_is_bound_to_the_accepted_input(dirs, change, needle):
    hint({"min_coverage": 0.31})
    record(lifted=lifted_tier())
    policy(lifted=lifted_entry(**change) if "floor" not in change else lifted_entry(**{**change}))
    if "floor" in change:
        hint({"min_coverage": 0.4})
    problems = cp.check()
    assert any(needle in p for p in problems), problems


def test_bar_above_accepted_coverage_would_fail_revalidation(dirs):
    record(lifted=lifted_tier())
    policy(lifted=lifted_entry())
    assert any("revalidation would fail" in p for p in cp.check())


def test_reviewed_c_is_bound_to_source_and_dependencies(dirs):
    hint({"min_coverage": 0.45})
    record(lifted=lifted_tier(0.8), c=c_tier())
    policy(c=c_entry())
    assert cp.check() == []
    record(lifted=lifted_tier(0.8), c=c_tier(sha="d" * 64, deps={"a.c": "c" * 64}))
    assert any("source differs" in p for p in cp.check())
    record(lifted=lifted_tier(0.8), c=c_tier(deps={"a.c": "c" * 64, "h.h": "1" * 64}))
    assert any("dependencies changed" in p for p in cp.check())


def test_c_policy_floor_is_at_least_point_four(dirs):
    hint({"min_coverage": 0.3})
    record(lifted=lifted_tier(0.8), c=c_tier(0.3))
    policy(c=c_entry(0.3))
    assert any("below 0.4" in p for p in cp.check())


@pytest.mark.parametrize("review,needle", [
    ({"verdict": "defect"}, "verdict"),
    ({"reviewer": "hy4-flash-free"}, "independent"),
    ({"blocks": []}, "every uncovered block"),
    ({"blocks": [{"start": "0x00401010", "verdict": "defect", "c_lines": "10", "note": "x"}]}, "every uncovered block"),
    ({"path": "missing.json"}, "verdict is missing"),
    ({"verdict_sha256": "0" * 64}, "verdict changed"),
])
def test_review_must_be_independent_complete_ok_and_retained(dirs, review, needle):
    hint({"min_coverage": 0.45})
    record(lifted=lifted_tier(0.8), c=c_tier())
    policy(c=c_entry(**review))
    problems = cp.check()
    assert any(needle in p for p in problems), problems


def test_unknown_policy_schema_is_refused(dirs):
    write(cp.POLICY_DIR / f"{FN}.json", {"schema": "other", "va": f"{VA:#010x}"})
    assert any("schema" in p for p in cp.check())


def lifted_report(coverage, sha="l" * 64):
    return {"status": "pass", "difftest": {"coverage": coverage}, "source_sha256": sha, "harness_sha256": "h" * 64}


def c_report(coverage, sha="c" * 64):
    return {"status": "pass", "source_sha256": sha, "harness_sha256": "h" * 64,
            "source_dependencies": {"a.c": "c" * 64},
            "builds": {"-O0": {"difftest": {"coverage": coverage}}, "-O2": {"difftest": {"coverage": coverage}}}}


def test_accept_blocker_refuses_unbound_passes_below_the_default(dirs):
    assert cp.accept_blocker(VA, "lifted", lifted_report(0.7)) is None
    assert cp.accept_blocker(VA, "lifted", {"status": "low-coverage"}) is None
    assert "structural" in cp.accept_blocker(VA, "lifted", lifted_report(0.31))
    assert "reviewed" in cp.accept_blocker(VA, "c", c_report(0.45))
    policy(lifted=lifted_entry(), c=c_entry())
    assert cp.accept_blocker(VA, "lifted", lifted_report(0.31)) is None
    assert cp.accept_blocker(VA, "c", c_report(0.45)) is None
    assert "source differs" in cp.accept_blocker(VA, "c", c_report(0.45, sha="d" * 64))
    assert "source differs" in cp.accept_blocker(VA, "lifted", lifted_report(0.31, sha="m" * 64))


def test_writer_hints_load_through_the_gate(dirs):
    hint({"auto": True, "args": ["ptr"], "c_hints": {"fixtures": []}})
    cp._write(VA, "lifted", lifted_entry())
    loaded = difftest.load_hints(VA)
    assert loaded["min_coverage"] == 0.31 and "auto" not in loaded
    assert difftest.Options.for_function(VA, tier="c").min_coverage == 0.31   # C inherits; blocker guards it
    cp._write(VA, "c", c_entry())
    assert difftest.load_hints(VA)["min_coverage"] == 0.31                    # lowest floor wins
    record(lifted=lifted_tier())
    assert cp.remove(VA, "lifted")["status"] == "refused"
    record(lifted=lifted_tier(0.8))
    assert cp.remove(VA, "lifted")["status"] == "written"
    assert difftest.load_hints(VA)["min_coverage"] == 0.45
    assert cp.remove(VA, "c")["status"] == "written"
    assert "min_coverage" not in difftest.load_hints(VA)
    assert not (cp.POLICY_DIR / f"{FN}.json").exists()


def test_inputs_digest_ignores_the_bar_and_hint_ownership(dirs):
    hint({"args": ["ptr"], "auto": True})
    before = REAL_INPUTS_DIGEST(VA, "lifted")
    hint({"args": ["ptr"], "min_coverage": 0.31, "notes": "structural"})
    assert REAL_INPUTS_DIGEST(VA, "lifted") == before
    hint({"args": ["ptr", "ptr"], "min_coverage": 0.31})
    assert REAL_INPUTS_DIGEST(VA, "lifted") != before


def insn(va, size=2, kind="plain", target=None, substitutions=None, table_anchor=None):
    return SimpleNamespace(va=va, size=size, kind=kind, target=target, substitutions=substitutions or {},
                           table_anchor=table_anchor, mnemonic="nop", op_str="")


def fake_lifted(*insns, problems=(), data=()):
    return SimpleNamespace(insns={i.va: i for i in insns}, problems=list(problems), data=list(data))


def test_structural_obstacles_in_uncovered_code():
    lifted = fake_lifted(insn(0x10, substitutions={0x20: "v_20"}), insn(0x12), insn(0x14, kind="indirect_jmp"),
                         insn(0x16, kind="table_jmp", table_anchor=(0x30, 0)), insn(0x18, kind="call", target=0x1d, size=5),
                         insn(0x1d, kind="call", target=0x9000, size=5))
    assert cp.structural_obstacles(lifted, {0x12, 0x1d}) == []
    found = cp.structural_obstacles(lifted, {0x10, 0x14, 0x16, 0x18})
    assert [o.split(":")[0] for o in found] == ["0x00000010", "0x00000014", "0x00000016", "0x00000018"]
    assert cp.structural_obstacles(fake_lifted(insn(0x10), problems=["bad"]), set())


def test_code_copied_as_data_is_an_obstacle_even_when_referenced_from_covered_code():
    """fn_007798c0: covered `push 0x779a50` passes in-region callback code that is emitted as bytes."""
    call = bytes([0x55, 0xE8, 0x00, 0x10, 0x00, 0x00, 0xC3])      # push ebp; call rel32; ret
    lifted = fake_lifted(insn(0x10, substitutions={0x40: "v_40"}), data=[SimpleNamespace(va=0x40, raw=call)])
    assert any("PC-relative" in o for o in cp.structural_obstacles(lifted, set()))
    unreferenced = fake_lifted(insn(0x10), data=[SimpleNamespace(va=0x40, raw=call)])
    assert cp.structural_obstacles(unreferenced, set()) == []
    pointer = fake_lifted(insn(0x10), data=[SimpleNamespace(va=0x40, raw=(0x10).to_bytes(4, "little"))])
    assert any("in-region address" in o for o in cp.structural_obstacles(pointer, set()))


def test_blocks_group_contiguous_uncovered_instructions():
    lifted = fake_lifted(insn(0x10), insn(0x12), insn(0x14), insn(0x16, size=4), insn(0x1a))
    assert cp.blocks(lifted, {0x10, 0x12, 0x16, 0x1a}) == [
        {"start": "0x00000010", "end": "0x00000014", "insns": 2, "bytes": 4},
        {"start": "0x00000016", "end": "0x0000001c", "insns": 2, "bytes": 6},
    ]


def test_floor_never_exceeds_measured_coverage():
    for value in (0.123456, 0.5999999, 0.41, 1 / 3):
        assert cp.floor_of(value) <= value
        assert value - cp.floor_of(value) < 1e-4


def test_review_verdict_validation():
    packet = {"blocks": [{"start": "0x00401010"}, {"start": "0x00401030"}]}
    ok = {"verdict": "ok", "blocks": [{"start": "0x00401010", "verdict": "ok", "c_lines": "1-3", "note": "a"},
                                      {"start": "0x00401030", "verdict": "ok", "c_lines": "4", "note": "b"}]}
    assert cp.review_problems(packet, ok, reviewer="r", translators=["t"]) == []
    assert cp.review_problems(packet, {**ok, "blocks": ok["blocks"][:1]}, reviewer="r", translators=["t"])
    assert cp.review_problems(packet, ok, reviewer="openai/T", translators=["t#low"])
    assert cp.review_problems(packet, ok, reviewer="r", translators=[])
    missing_lines = {"verdict": "ok", "blocks": [dict(b, c_lines="") for b in ok["blocks"]]}
    assert cp.review_problems(packet, missing_lines, reviewer="r", translators=["t"])


def test_ledger_verify_includes_the_policy_check():
    import inspect
    from cmre import ledger
    assert "coverage_policy.check()" in inspect.getsource(ledger.verify)


def test_accept_routes_use_the_blocker():
    import inspect
    from cmre import cli
    source = inspect.getsource(cli.cmd_accept)
    assert source.count("_coverage_blocker(") == 2


def test_status_figures():
    rows = [SimpleNamespace(va=1, record={"c": c_tier(0.5)}), SimpleNamespace(va=2, record={"lifted": lifted_tier(0.3)}),
            SimpleNamespace(va=3, record={"lifted": lifted_tier(0.9), "c": c_tier(0.8)})]
    s = cp.summary(rows, lambda e: 100)
    assert s == {"c_test_verified_body_bytes": 130, "structural_lift_functions": 1, "structural_lift_body_bytes": 100,
                 "reviewed_c_functions": 1, "reviewed_c_body_bytes": 100}


def test_cli_check_and_unrelated_commands_parse(dirs, capsys):
    from cmre import cli
    assert cli.main(["coverage-policy", "check"]) == 0
    hint({"min_coverage": 0.31})
    assert cli.main(["coverage-policy", "check"]) == 1
    with pytest.raises(SystemExit):
        cli.main(["coverage-policy", "bind", "fn_00401000"])      # --review and --reviewer are required
    with pytest.raises(SystemExit) as exit_info:
        cli.main(["verify", "--help"])
    assert exit_info.value.code == 0
    assert "without a policy" in capsys.readouterr().out


def test_policy_records_are_local_only_like_the_hints_they_bind():
    from cmre import publication
    assert "recovery/coverage-policy/" in publication.LOCAL_RECORDS
    assert "/recovery/coverage-policy/" in (env.ROOT / ".gitignore").read_text(encoding="utf-8").splitlines()
