"""For all tests, here and in scripts/tests."""
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent
sys.path[:0] = [p for p in (str(ROOT), str(ROOT / "tests")) if p not in sys.path]


def _unavailable(report, call) -> None:
    """In a clone without the game, an error over a missing local-only file is a skip that names the file."""
    import unavailable
    if report.failed and call.excinfo and unavailable.without_game() and (rel := unavailable.needs(call.excinfo.value)):
        report.outcome = "skipped"
        report.longrepr = (str(getattr(report, "fspath", "")), 0, f"Skipped: unavailable without {rel}")


@pytest.hookimpl(wrapper=True)
def pytest_runtest_makereport(item, call):
    report = yield
    _unavailable(report, call)
    return report


@pytest.hookimpl(wrapper=True)
def pytest_make_collect_report(collector):
    report = yield
    if report.failed and getattr(report, "call", None):
        _unavailable(report, report.call)
    return report
