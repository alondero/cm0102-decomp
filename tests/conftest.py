import os
import sys
from collections import Counter

import pytest

# The oracle's tests share no state (each case writes its own part of the receipt), so they are handed out one by
# one; every other file goes to one worker whole.
ORACLE = "test_cmre_translit_oracle.py"
# The files that take longest, longest first (measured 22 December 2026). A parallel run would otherwise queue files
# by their number of tests, so a long file of few tests started last and ran alone. The oracle is last: its many small
# units fill the workers that the long files leave.
LONG_FILES = ("test_cmre_hybrid.py", "test_cmre_translit_lockstep.py", "test_cmre_cpurec.py",
              "test_cmre_translit.py", "test_cmre_rig.py", "test_cmre_publication.py", "test_cmre_cpurec_forms.py",
              ORACLE)


def in_queue_order(items):
    """The long files first, then the rest by number of tests; each file's tests keep their order."""
    tests = Counter(item.path for item in items)
    first = {}
    for position, item in enumerate(items):
        first.setdefault(item.path, position)

    def place(item):
        name = item.path.name
        rank = LONG_FILES.index(name) if name in LONG_FILES else len(LONG_FILES)
        return rank, -tests[item.path], first[item.path]

    return sorted(items, key=place)


def work_unit(nodeid: str) -> str:
    """What one worker takes at a time."""
    file = nodeid.split("::", 1)[0]
    return nodeid if file.rsplit("/", 1)[-1] == ORACLE else file


@pytest.hookimpl(optionalhook=True)
def pytest_xdist_make_scheduler(config, log):
    if config.getvalue("dist") != "loadfile":
        return None
    from xdist.scheduler.loadfile import LoadFileScheduling

    class Scheduling(LoadFileScheduling):
        def _split_scope(self, nodeid):
            return work_unit(nodeid)

    return Scheduling(config, log)


def pytest_collection_modifyitems(items):
    # xdist (run with --no-loadscope-reorder) queues files as collected; a run in one process keeps its order
    if os.environ.get("PYTEST_XDIST_WORKER"):
        items[:] = in_queue_order(items)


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


@pytest.fixture(autouse=True)
def hermetic_hints(tmp_path_factory, monkeypatch):
    """Tests never read the live recovery/hints folder (batches write auto hints there)."""
    from cmre import env

    monkeypatch.setattr(env, "HINTS_DIR", tmp_path_factory.mktemp("hints"))


@pytest.fixture(autouse=True)
def own_match_cache(tmp_path_factory, monkeypatch):
    """The matching tools in match/ save lists, trees and compiled objects. No test writes into the real folder."""
    if tools := sys.modules.get("match"):
        folder = tmp_path_factory.mktemp("match-cache")
        monkeypatch.setattr(tools, "CACHE", folder)
        if rewrite := sys.modules.get("rewrite"):
            monkeypatch.setattr(rewrite, "TREES", folder / "trees")


pytest_plugins = ['cmre.workspace_audit']
