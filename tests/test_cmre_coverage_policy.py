"""ADR 0018: a per-function coverage bar below the default needs bound evidence."""
import json
from types import SimpleNamespace

import pytest

from cmre import coverage_policy as cp
from cmre import env


VA = 0x00401000
FN = f"fn_{VA:08x}"


@pytest.fixture
def dirs(tmp_path, monkeypatch):
    monkeypatch.setattr(env, "LEDGER_DIR", tmp_path / "ledger")
    monkeypatch.setattr(cp, "POLICY_DIR", tmp_path / "coverage-policy")
    for d in (env.HINTS_DIR, env.LEDGER_DIR, cp.POLICY_DIR):
        d.mkdir(parents=True, exist_ok=True)
    return tmp_path


def write(path, data):
    path.write_text(json.dumps(data), encoding="utf-8")


def hint(data):
    write(env.HINTS_DIR / f"{FN}.json", data)


def policy(data):
    write(cp.POLICY_DIR / f"{FN}.json", {"schema": cp.SCHEMA, "va": f"{VA:#010x}", **data})


def record(**tiers):
    write(env.LEDGER_DIR / f"{FN}.json", {"va": f"{VA:#010x}", **tiers})


def lifted_entry(floor=0.31):
    return {"basis": cp.STRUCTURAL, "floor": floor, "coverage": floor, "uncovered_sha256": "u" * 64,
            "uncovered_insns": 12}


def c_entry(floor=0.45, sha="c" * 64, **review):
    blocks = [{"start": "0x00401010", "end": "0x00401020", "insns": 4, "bytes": 16}]
    rv = {"reviewer": "openai/gpt-6.2-sol", "translators": ["opencode-go/hy4-flash-free"], "verdict": "ok",
          "blocks": [{"start": "0x00401010", "verdict": "ok", "c_lines": "10-14", "note": "same"}],
          "packet_sha256": "p" * 64, "verdict_sha256": "v" * 64, **review}
    return {"basis": cp.REVIEWED, "floor": floor, "coverage": floor, "source_sha256": sha,
            "uncovered_sha256": "u" * 64, "blocks": blocks, "review": rv}


def test_default_matches_the_harness_default():
    from cmre import difftest
    assert cp.DEFAULT == difftest.DEFAULTS["min_coverage"]


def test_default_bars_need_nothing(dirs):
    hint({"args": ["ptr"]})
    assert cp.check() == []


def test_lowered_lift_bar_without_policy_is_refused(dirs):
    hint({"min_coverage": 0.31, "c_hints": {"min_coverage": 0.6}})
    assert any("structural" in p for p in cp.check())


def test_lowered_lift_bar_must_pin_the_c_bar(dirs):
    hint({"min_coverage": 0.31})
    policy({"lifted": lifted_entry()})
    problems = cp.check()
    assert any("C bar" in p for p in problems), problems


def test_structural_lift_policy_passes(dirs):
    hint({"min_coverage": 0.31, "c_hints": {"min_coverage": 0.6}})
    policy({"lifted": lifted_entry()})
    assert cp.check() == []


def test_policy_floor_must_equal_hint(dirs):
    hint({"min_coverage": 0.2, "c_hints": {"min_coverage": 0.6}})
    policy({"lifted": lifted_entry(0.31)})
    assert any("floor" in p for p in cp.check())


def test_lost_hint_bar_with_accepted_structural_lift_is_flagged(dirs):
    hint({"args": ["ptr"]})
    policy({"lifted": lifted_entry()})
    record(lifted={"source_sha256": "l" * 64})
    assert any("lost" in p for p in cp.check())


def test_reviewed_c_policy_passes_and_binds_accepted_source(dirs):
    hint({"c_hints": {"min_coverage": 0.45}})
    policy({"c": c_entry()})
    record(lifted={"source_sha256": "l" * 64}, c={"source_sha256": "c" * 64})
    assert cp.check() == []
    record(lifted={"source_sha256": "l" * 64}, c={"source_sha256": "d" * 64})
    assert any("changed since" in p for p in cp.check())


def test_accept_blocker_admits_only_the_reviewed_source(dirs):
    assert cp.accept_blocker(VA, "x" * 64) is None              # default bar: nothing to enforce
    hint({"c_hints": {"min_coverage": 0.45}})
    policy({"c": c_entry()})
    assert cp.accept_blocker(VA, "c" * 64) is None
    assert "re-review" in cp.accept_blocker(VA, "d" * 64)
    hint({"min_coverage": 0.31})                                # inherited C bar without a C policy
    assert cp.accept_blocker(VA, "c" * 64)


def test_c_bar_below_floor_is_refused(dirs):
    hint({"c_hints": {"min_coverage": 0.3}})
    policy({"c": c_entry(0.3)})
    assert any("floor" in p for p in cp.check())


@pytest.mark.parametrize("review,needle", [
    ({"verdict": "defect"}, "verdict"),
    ({"reviewer": "opencode-go/hy4-flash-free"}, "independent"),
    ({"blocks": []}, "every uncovered block"),
    ({"blocks": [{"start": "0x00401010", "verdict": "defect", "c_lines": "10", "note": "x"}]}, "every uncovered block"),
])
def test_review_must_be_independent_complete_and_ok(dirs, review, needle):
    hint({"c_hints": {"min_coverage": 0.45}})
    policy({"c": c_entry(**review)})
    problems = cp.check()
    assert any(needle in p for p in problems), problems


def test_unknown_policy_schema_is_refused(dirs):
    hint({"c_hints": {"min_coverage": 0.45}})
    write(cp.POLICY_DIR / f"{FN}.json", {"schema": "other", "va": f"{VA:#010x}", "c": c_entry()})
    assert any("schema" in p for p in cp.check())


def insn(va, size=2, kind="plain", target=None, substitutions=None, table_anchor=None):
    return SimpleNamespace(va=va, size=size, kind=kind, target=target, substitutions=substitutions or {},
                           table_anchor=table_anchor, mnemonic="nop", op_str="")


def fake_lifted(*insns, problems=()):
    return SimpleNamespace(insns={i.va: i for i in insns}, problems=list(problems))


def test_structural_obstacles_only_in_uncovered_code():
    lifted = fake_lifted(insn(0x10, substitutions={0x20: "v_20"}), insn(0x12), insn(0x14, kind="indirect_jmp"),
                         insn(0x16, kind="table_jmp", table_anchor=(0x30, 0)), insn(0x18, kind="call", target=0x1d, size=5),
                         insn(0x1d, kind="call", target=0x9000, size=5))
    assert cp.structural_obstacles(lifted, {0x12, 0x1d}) == []
    found = cp.structural_obstacles(lifted, {0x10, 0x14, 0x16, 0x18})
    assert [o.split(":")[0] for o in found] == ["0x00000010", "0x00000014", "0x00000016", "0x00000018"]
    assert cp.structural_obstacles(fake_lifted(insn(0x10), problems=["bad"]), set())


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
    assert cp.review_problems(packet, ok, reviewer="t", translators=["t"])
    assert cp.review_problems(packet, ok, reviewer="r", translators=[])
    missing_lines = {"verdict": "ok", "blocks": [dict(b, c_lines="") for b in ok["blocks"]]}
    assert cp.review_problems(packet, missing_lines, reviewer="r", translators=["t"])


def test_ledger_verify_includes_the_policy_check():
    import inspect
    from cmre import ledger
    assert "coverage_policy.check()" in inspect.getsource(ledger.verify)


def test_summary_reports_test_verified_and_policy_bytes(dirs):
    rec = {"c": {"validation": {"-O0": {"coverage": 0.5}, "-O2": {"coverage": 0.75}}}}
    assert cp.tested_fraction(rec) == 0.5
    assert cp.tested_fraction({"c": {"validation": {}}}) is None


def test_cli_check_and_other_commands_still_parse(dirs, capsys):
    from cmre import cli
    assert cli.main(["coverage-policy", "check"]) == 0
    hint({"min_coverage": 0.31, "c_hints": {"min_coverage": 0.6}})
    assert cli.main(["coverage-policy", "check"]) == 1
    with pytest.raises(SystemExit):
        cli.main(["coverage-policy", "bind", "fn_00401000"])      # --review and --reviewer are required
    assert "structural" in capsys.readouterr().out
