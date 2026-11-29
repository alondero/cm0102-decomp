"""Plan tracker: mechanical done-tests and byte movement per work package."""
import importlib.util
import json

import pytest

from cmre import env

spec = importlib.util.spec_from_file_location("cmre_plan", env.ROOT / "scripts/cmre_plan.py")
plan = importlib.util.module_from_spec(spec)
spec.loader.exec_module(plan)

STATUS = {"source_body_bytes": 3_101_563, "recovered_body_bytes": 3_774_323, "integrated_functions": 0}
LANES = {"lift": {"count": 472, "bytes": 1_169_572}, "gate-mismatch": {"count": 15, "bytes": 82_850}}
LEDGER = {"fn_00000010": {"c", "lifted"}, "fn_00000020": {"lifted"}}
SIZES = {"fn_00000010": 100, "fn_00000020": 50, "fn_00000030": 25}


PASSING = {"tests/test_x.py::test_passes"}


def facts():
    return plan.Facts(status=STATUS, lanes=LANES, tiers=lambda fn: LEDGER.get(fn, set()),
                      body_bytes=lambda fn: SIZES[fn], passes=lambda node: node in PASSING)


def test_pytest_done_test_needs_the_named_test_to_exist_and_pass():
    r = row({"id": "T", "title": "t", "done": {"pytest": "tests/test_x.py::test_passes"}})
    assert (r["done"], r["measure"], r["target"], r["remaining"]) == (True, 1, 1, 0)
    r = row({"id": "T", "title": "t", "done": {"pytest": "tests/test_x.py::test_not_written_yet"}})
    assert (r["done"], r["measure"], r["remaining"]) == (False, 0, 1)
    with pytest.raises(ValueError):
        plan.validate([{"id": "T", "title": "t", "done": {"pytest": "tests/test_x.py"}}])


def row(package, previous=None):
    return plan.evaluate([package], facts(), previous or {})[0]


def test_status_threshold_reports_value_and_done_state():
    r = row({"id": "M-C", "title": "all C", "done": {"status": "source_body_bytes", "at_least": 4_310_884}})
    assert (r["done"], r["measure"], r["target"]) == (False, 3_101_563, 4_310_884)
    r = row({"id": "M-L", "title": "lift", "done": {"status": "recovered_body_bytes", "at_least": 3_000_000}})
    assert r["done"] is True


def test_lane_target_is_met_when_bytes_fall_to_it():
    r = row({"id": "L", "title": "mismatch lane", "done": {"lane": "gate-mismatch", "at_most": 0}})
    assert (r["done"], r["measure"], r["remaining"]) == (False, 82_850, 82_850)


def test_a_lane_the_farm_does_not_report_is_an_error_not_zero_bytes():
    with pytest.raises(ValueError, match="absent-lane"):
        row({"id": "L", "title": "x", "done": {"lane": "absent-lane", "at_most": 0}})


def test_a_package_is_done_only_when_its_dependencies_are_done():
    rows = plan.evaluate([
        {"id": "DEP", "title": "lane", "done": {"lane": "gate-mismatch", "at_most": 0}},
        {"id": "P", "title": "gate", "depends": ["DEP"],
         "done": {"status": "recovered_body_bytes", "at_least": 1}},
    ], facts(), {})
    assert rows[1]["done"] is False and rows[1]["blocked_by"] == ["DEP"]


def test_last_check_ignores_a_truncated_history_line(tmp_path):
    history = tmp_path / "h.jsonl"
    history.write_text(json.dumps({"at": "t", "measures": {"A": {"measure": 5}}}) + "\n{\"at\": \"t2\", \"meas",
                       encoding="utf-8")
    assert plan.last_check(history) == {"A": {"measure": 5}}


def test_pytest_output_with_skips_does_not_count_as_passing():
    assert plan.pytest_passed(0, "1 passed in 0.1s") is True
    assert plan.pytest_passed(0, "1 skipped in 0.1s") is False
    assert plan.pytest_passed(0, "1 xfailed in 0.1s") is False
    assert plan.pytest_passed(4, "ERROR: not found") is False


def test_function_list_counts_accepted_bytes_for_the_named_tier():
    package = {"id": "F", "title": "named", "done": {"accepted": ["fn_00000010", "fn_00000020", "fn_00000030"],
                                                    "tier": "c"}}
    r = row(package)
    assert (r["done"], r["measure"], r["target"], r["remaining"]) == (False, 100, 175, 75)
    r = row({**package, "done": {**package["done"], "tier": "lifted"}})
    assert (r["measure"], r["remaining"]) == (150, 25)
    r = row({**package, "done": {"accepted": ["fn_00000010"], "tier": "c"}})
    assert r["done"] is True


def test_delta_is_measured_against_the_previous_check():
    package = {"id": "M-C", "title": "all C", "done": {"status": "source_body_bytes", "at_least": 4_310_884}}
    r = row(package, {"M-C": {"measure": 3_100_000}})
    assert r["delta"] == 1_563
    assert row(package)["delta"] is None


def test_unknown_or_ambiguous_done_tests_are_rejected():
    for done in ({}, {"manual": "trust me"}, {"status": "source_body_bytes"},
                 {"status": "x", "at_least": 1, "lane": "lift"}, {"accepted": [], "tier": "c"},
                 {"accepted": ["fn_00000010"], "tier": "asm"}):
        with pytest.raises(ValueError):
            plan.validate([{"id": "X", "title": "x", "done": done}])
    with pytest.raises(ValueError):
        plan.validate([{"id": "A", "title": "a", "done": {"lane": "lift", "at_most": 0}},
                       {"id": "A", "title": "b", "done": {"lane": "lift", "at_most": 0}}])
    with pytest.raises(ValueError):
        plan.validate([{"id": "A", "title": "a", "done": {"lane": "lift", "at_most": 0}, "depends": ["B"]}])


def test_render_shows_tick_list_with_deltas():
    rows = plan.evaluate([
        {"id": "M-L", "title": "lift", "done": {"status": "recovered_body_bytes", "at_least": 3_000_000}},
        {"id": "L", "title": "mismatch lane", "done": {"lane": "gate-mismatch", "at_most": 0}},
    ], facts(), {"L": {"measure": 90_000}})
    text = plan.render(rows, "2026-11-29T10:00:00Z")
    assert "- [x] **M-L**" in text
    assert "- [ ] **L**" in text and "82,850" in text and "-7,150" in text


def test_checked_in_packages_are_valid():
    packages = json.loads((env.ROOT / "docs/plan/work-packages.json").read_text(encoding="utf-8"))
    plan.validate(packages["packages"])
