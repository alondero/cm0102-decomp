import os
from collections import Counter

import pytest

# The files that take longest, longest first (measured 22 December 2026). A parallel run hands out whole files and
# would otherwise queue them by their number of tests, so a long file of few tests started last and ran alone.
LONG_FILES = ("test_cmre_translit_oracle.py", "test_cmre_hybrid.py", "test_cmre_translit_lockstep.py",
              "test_cmre_cpurec.py", "test_cmre_translit.py", "test_cmre_rig.py", "test_cmre_publication.py",
              "test_cmre_cpurec_forms.py")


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


def pytest_collection_modifyitems(items):
    # xdist (run with --no-loadscope-reorder) queues files as collected; a run in one process keeps its order
    if os.environ.get("PYTEST_XDIST_WORKER"):
        items[:] = in_queue_order(items)


@pytest.fixture(autouse=True)
def hermetic_hints(tmp_path_factory, monkeypatch):
    """Tests never read the live recovery/hints folder (batches write auto hints there)."""
    from cmre import env

    monkeypatch.setattr(env, "HINTS_DIR", tmp_path_factory.mktemp("hints"))

pytest_plugins = ['cmre.workspace_audit']
