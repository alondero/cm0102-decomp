"""The order in which the parallel run hands out test files (tests/conftest.py)."""
import importlib.util
from pathlib import Path
from types import SimpleNamespace

from cmre import env

spec = importlib.util.spec_from_file_location("cmre_test_conftest", env.ROOT / "tests/conftest.py")
conftest = importlib.util.module_from_spec(spec)
spec.loader.exec_module(conftest)


def _items(*names):
    return [SimpleNamespace(path=Path("tests") / name.split("::")[0], name=name) for name in names]


def test_the_long_files_are_queued_first_then_the_others_by_their_number_of_tests():
    items = _items("test_few.py::a", "test_many.py::a", "test_cmre_hybrid.py::b", "test_many.py::b",
                   "test_cmre_translit_oracle.py::z", "test_cmre_translit_oracle.py::a", "test_cmre_hybrid.py::a",
                   "test_other.py::a")
    assert [item.name for item in conftest.in_queue_order(items)] == [
        "test_cmre_hybrid.py::b", "test_cmre_hybrid.py::a",  # a file keeps its own order
        "test_cmre_translit_oracle.py::z", "test_cmre_translit_oracle.py::a",
        "test_many.py::a", "test_many.py::b",
        "test_few.py::a", "test_other.py::a"]  # as many tests each: as collected


def test_every_file_listed_as_long_exists():
    assert [name for name in conftest.LONG_FILES if not (env.ROOT / "tests" / name).is_file()] == []


def test_only_a_parallel_run_reorders(monkeypatch):
    items = _items("test_few.py::a", "test_cmre_hybrid.py::a")
    monkeypatch.delenv("PYTEST_XDIST_WORKER", raising=False)
    conftest.pytest_collection_modifyitems(items)
    assert [item.name for item in items] == ["test_few.py::a", "test_cmre_hybrid.py::a"]
    monkeypatch.setenv("PYTEST_XDIST_WORKER", "gw0")
    conftest.pytest_collection_modifyitems(items)
    assert [item.name for item in items] == ["test_cmre_hybrid.py::a", "test_few.py::a"]


def test_each_oracle_test_is_handed_out_on_its_own_and_every_other_file_stays_whole():
    oracle = "tests/test_cmre_translit_oracle.py"
    for nodeid in (f"{oracle}::test_template_matches_unicorn[0-add]", f"{oracle}::test_zz_receipt"):
        assert conftest.work_unit(nodeid) == nodeid
    assert conftest.work_unit("tests/test_cmre_hybrid.py::test_a[1]") == "tests/test_cmre_hybrid.py"
    assert conftest.LONG_FILES[-1] == "test_cmre_translit_oracle.py"  # its many small units fill in behind the others
