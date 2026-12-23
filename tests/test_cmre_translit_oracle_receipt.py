"""The oracle receipt is put together from one part per case, whichever worker ran it."""
import json
import sys
import time
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parent))

pytest.importorskip("unicorn")
import test_cmre_translit_oracle as oracle  # noqa: E402

from cmre import translit  # noqa: E402

CASES = [oracle.C("add", "add eax, ecx"), oracle.C("sub", "sub eax, ecx")]


@pytest.fixture
def run(tmp_path, monkeypatch):
    monkeypatch.setattr(oracle, "CASES", CASES)
    parts, receipts = tmp_path / "parts", tmp_path / "receipts"
    parts.mkdir()
    return parts, receipts


def _receipt(receipts):
    return receipts / f"{translit.TOOL_DIGEST}.json"


def test_every_case_passed_gives_the_receipt_acceptance_reads(run):
    parts, receipts = run
    oracle.write_part(parts, 1, {"states": 7}, None)
    oracle.write_part(parts, 0, {"states": 5}, None)
    assert oracle.put_together(parts, receipts) == []
    receipt = json.loads(_receipt(receipts).read_text(encoding="utf-8"))
    assert receipt["complete"] is True and receipt["failed"] == [] and receipt["cases"] == 2
    assert receipt["states_run"] == 12 and translit.receipt_problems(receipts) == []


def test_a_missing_part_writes_nothing_and_leaves_an_earlier_receipt(run):
    parts, receipts = run
    oracle.write_part(parts, 0, {"states": 5}, None)
    assert oracle.put_together(parts, receipts) == ["case 1 did not run"]
    assert not _receipt(receipts).exists()
    receipts.mkdir()
    _receipt(receipts).write_text("earlier", encoding="utf-8")
    oracle.put_together(parts, receipts)
    assert _receipt(receipts).read_text(encoding="utf-8") == "earlier"


@pytest.mark.parametrize("change, problem", [
    ({"tool_digest": "0" * 16}, "case 1 ran on tool digest 0000000000000000"),
    ({"asm": "xor eax, ecx"}, "case 1 is a part of another case"),
    ({"case": 0}, "case 1 is a part of another case")])
def test_a_part_from_other_code_is_refused(run, change, problem):
    parts, receipts = run
    for index in range(2):
        oracle.write_part(parts, index, {"states": 5}, None)
    path = oracle.part_path(parts, 1)
    path.write_text(json.dumps({**json.loads(path.read_text(encoding="utf-8")), **change}), encoding="utf-8")
    assert oracle.put_together(parts, receipts) == [problem]
    assert not _receipt(receipts).exists()


def test_a_failed_case_in_a_complete_run_removes_the_receipt(run):
    parts, receipts = run
    receipts.mkdir()
    _receipt(receipts).write_text("earlier", encoding="utf-8")
    oracle.write_part(parts, 0, {"states": 5}, None)
    oracle.write_part(parts, 1, None, "'sub eax, ecx': differs")
    assert oracle.put_together(parts, receipts) == ["case 1 failed: 'sub eax, ecx': differs"]
    assert not _receipt(receipts).exists()


def test_a_case_cannot_be_reported_twice(run):
    parts, _ = run
    oracle.write_part(parts, 0, None, "failed first")
    with pytest.raises(FileExistsError):
        oracle.write_part(parts, 0, {"states": 5}, None)


def test_only_a_selection_of_every_case_is_complete():
    class Item:
        def __init__(self, name, index=None):
            self.originalname, self.callspec = name, None
            if index is not None:
                self.callspec = type("Spec", (), {"params": {"case": oracle.CASES[index]}})

    every = [Item("test_template_matches_unicorn", i) for i in range(len(oracle.CASES))]
    assert oracle.selects_every_case(every + [Item("test_other")])
    assert not oracle.selects_every_case(every[1:])


def _finish(parts, index, stats=None, failure=None, receipts=None):
    oracle.begin_case(parts, index, receipts)
    oracle.write_part(parts, index, stats, failure)


def _complete_pass(parts, receipts):
    parts.mkdir(exist_ok=True)
    for index in range(2):
        _finish(parts, index, {"states": 5}, receipts=receipts)
    return oracle.put_together(parts, receipts)


def _earlier_receipt(tmp_path, receipts):
    assert _complete_pass(tmp_path / "earlier", receipts) == []
    assert translit.receipt_problems(receipts) == []


@pytest.mark.parametrize("first_wrote_its_part", [True, False])
def test_a_case_that_ran_twice_is_a_failure_whatever_the_second_result(tmp_path, run, first_wrote_its_part):
    parts, receipts = run
    _earlier_receipt(tmp_path, receipts)
    _finish(parts, 0, {"states": 5}, receipts=receipts)
    oracle.begin_case(parts, 1, receipts)
    if first_wrote_its_part:
        oracle.write_part(parts, 1, {"states": 5}, None)
    with pytest.raises(FileExistsError):
        oracle.begin_case(parts, 1, receipts)  # the worker that replaces a dead one
    assert not _receipt(receipts).exists()
    assert "case 1 ran twice" in " ".join(oracle.put_together(parts, receipts))
    assert not _receipt(receipts).exists() and translit.receipt_problems(receipts)


@pytest.mark.parametrize("error", [AssertionError("differs"), KeyboardInterrupt()])
def test_a_failed_case_removes_the_receipt_at_once_whatever_else_ran(tmp_path, run, monkeypatch, error):
    parts, receipts = run
    _earlier_receipt(tmp_path, receipts)

    def fails(*args):
        raise error

    monkeypatch.setattr(oracle, "run_case", fails)
    with pytest.raises(type(error)):
        oracle.run_reported_case(parts, receipts, 1, tmp_path)  # one case alone: a -k selection, or -x
    assert not _receipt(receipts).exists()
    assert any("a case failed" in problem for problem in translit.receipt_problems(receipts))


def test_missing_parts_alone_keep_the_earlier_receipt(tmp_path, run):
    parts, receipts = run
    _earlier_receipt(tmp_path, receipts)
    _finish(parts, 0, {"states": 5}, receipts=receipts)
    assert oracle.put_together(parts, receipts) == ["case 1 did not run"]
    assert translit.receipt_problems(receipts) == []


def test_a_run_that_overlapped_a_failure_cannot_hide_it(tmp_path, run, monkeypatch):
    parts, receipts = run
    monkeypatch.setattr(oracle, "RUN_STARTED", time.time_ns())
    for index in range(2):
        _finish(parts, index, {"states": 5}, receipts=receipts)
    translit.record_oracle_failure(receipts, "another run's case")  # while this run was going
    assert oracle.put_together(parts, receipts) == []
    assert any("a case failed" in problem for problem in translit.receipt_problems(receipts))


def test_a_complete_passing_run_started_after_the_failure_clears_it(tmp_path, run, monkeypatch):
    parts, receipts = run
    translit.record_oracle_failure(receipts, "an earlier run's case")
    time.sleep(0.05)
    monkeypatch.setattr(oracle, "RUN_STARTED", time.time_ns())
    assert _complete_pass(parts, receipts) == []
    assert translit.receipt_problems(receipts) == []


def test_the_wait_ends_when_no_further_case_finishes(run):
    parts, receipts = run
    _finish(parts, 0, {"states": 5}, receipts=receipts)
    assert oracle.wait_for_parts(parts, idle_seconds=0.2, pause=0.05) == [1]
    _finish(parts, 1, {"states": 5}, receipts=receipts)
    assert oracle.wait_for_parts(parts, idle_seconds=0.2, pause=0.05) == []


def test_a_case_that_started_and_never_reported_is_a_failure(tmp_path, run):
    parts, receipts = run
    _earlier_receipt(tmp_path, receipts)
    _finish(parts, 0, {"states": 5}, receipts=receipts)
    oracle.begin_case(parts, 1, receipts)  # its worker dies here and nothing runs it again
    assert oracle.put_together(parts, receipts) == ["case 1 started and never reported"]
    assert translit.receipt_problems(receipts)
