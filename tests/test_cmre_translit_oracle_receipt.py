"""The oracle receipt is put together from one part per case, whichever worker ran it."""
import json
import sys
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
