"""cmre.function_table: the one table of numbers that can stand for the pinned inventory exports. Synthetic only."""
import hashlib

import pytest

from cmre import env, function_table, inventory

PUBLISHED = env.FUNCTION_TABLE

TARGET = "a" * 64
FUNCTIONS = {0x401000: (0x20, False), 0x401100: (0x8, True)}
BODIES = {0x401000: ((0x401000, 0x401010), (0x401200, 0x401210)), 0x401100: ((0x401100, 0x401108),)}
DATA = ((0x567000, 0x567004), (0x567004, 0x567010))


def text():
    return function_table.render(TARGET, FUNCTIONS, BODIES, DATA)


def test_the_table_holds_numbers_only_and_reads_back():
    lines = text().splitlines()
    assert lines[0] == f"cmre-function-table/1\t{TARGET}"
    assert all(set(line) <= set("FD0123456789abcdef\t,-") for line in lines[1:])
    assert function_table.parse(text(), TARGET) == (FUNCTIONS, BODIES, DATA)


@pytest.mark.parametrize("change, what", [
    (lambda t: t.replace(TARGET, "b" * 64), "another executable"),
    (lambda t: t.replace("function-table/1", "function-table/2"), "not a function table"),
    (lambda t: t + "X\t1\t2\n", "line"),
    (lambda t: t + "D\t567008\t56700c\n", "overlap"),
    (lambda t: t + "D\t570000\t570000\n", "line"),
    (lambda t: t + "F\t401000\t20\t0\t401000-401010\n", "twice"),
    (lambda t: t + "F\t401300\t10\t0\t401008-401010\n", "overlap"),
    (lambda t: t + "F\t401300\t0\t0\t-\n", "line"),
    (lambda t: t + "F\t401300\t10\t2\t-\n", "line"),
    (lambda t: t.split("\n", 1)[0] + "\n", "no function")])
def test_anything_else_is_refused(change, what):
    with pytest.raises(function_table.TableError, match=what):
        function_table.parse(change(text()), TARGET)


@pytest.fixture
def checkout(tmp_path, monkeypatch):
    """A checkout with no export at all."""
    for name in ("FUNCTIONS_TSV", "CALLS_TSV", "MODULES_JSON", "BODIES_TSV", "DEFINED_DATA_TSV"):
        monkeypatch.setattr(env, name, tmp_path / "exports" / name)
    monkeypatch.setattr(env, "INVENTORY_SHA256",
                        {path: "0" * 64 for path in (env.FUNCTIONS_TSV, env.CALLS_TSV, env.MODULES_JSON)})
    monkeypatch.setattr(env, "OPTIONAL_INVENTORY_SHA256",
                        {path: "0" * 64 for path in (env.BODIES_TSV, env.DEFINED_DATA_TSV)})
    monkeypatch.setattr(env, "FUNCTION_TABLE", tmp_path / "function-table.tsv")
    monkeypatch.setattr(env, "TARGET_SHA256", TARGET)
    inventory.load.cache_clear()
    yield tmp_path
    inventory.load.cache_clear()


def test_the_inventory_loads_from_the_table_where_the_exports_are_absent(checkout):
    env.FUNCTION_TABLE.write_text(text(), encoding="utf-8", newline="\n")
    loaded = inventory.load()
    assert {va: (f.body_bytes, f.noreturn) for va, f in loaded.functions.items()} == FUNCTIONS
    assert loaded.bodies == BODIES and loaded.data_ranges == DATA
    assert loaded.entries_sorted == sorted(FUNCTIONS) and loaded.body_owner(0x401204) == 0x401000


def test_without_exports_or_table_the_missing_export_is_named(checkout):
    with pytest.raises(SystemExit, match="Missing pinned inventory"):
        inventory.load()


def test_a_table_of_another_executable_stops_the_load(checkout):
    env.FUNCTION_TABLE.write_text(text().replace(TARGET, "b" * 64), encoding="utf-8", newline="\n")
    with pytest.raises(SystemExit, match="another executable"):
        inventory.load()


def test_the_table_is_made_from_a_loaded_inventory_and_kept_out_of_tracked_folders(checkout, monkeypatch):
    env.FUNCTION_TABLE.write_text(text(), encoding="utf-8", newline="\n")
    loaded = inventory.load()
    (checkout / "repo" / ".git").mkdir(parents=True)
    monkeypatch.setattr(function_table, "_exports", lambda: loaded)
    with pytest.raises(function_table.TableError, match="tracked"):
        function_table.export(checkout / "repo/table.tsv")
    function_table.export(checkout / "made.tsv")
    assert (checkout / "made.tsv").read_bytes() == text().encode()


def test_the_table_is_made_from_the_exports_only(checkout):
    env.FUNCTION_TABLE.write_text(text(), encoding="utf-8", newline="\n")
    with pytest.raises(function_table.TableError, match="exports"):
        function_table.export(checkout / "made.tsv")


# ---------------------------------------------------------------- the published table

def test_the_tracked_table_holds_addresses_sizes_and_marks_and_nothing_else():
    """Published by the product owner's decision as three lists of numbers. Read back and written again it must be
    the same bytes, so no comment, name, padding or other line can ride along."""
    assert PUBLISHED.is_relative_to(env.ROOT / "cmre")
    raw = PUBLISHED.read_bytes()
    functions, bodies, data = function_table.parse(raw.decode("ascii"), env.TARGET_SHA256)
    assert raw == function_table.render(env.TARGET_SHA256, functions, bodies, data).encode("ascii")
    low, high = 0x401000, 0xDE7000                      # the first section's start and the image's end
    assert all(low <= va < va + size <= high for va, (size, _) in functions.items())
    assert all(low <= a < b <= high for body in bodies.values() for a, b in body)
    thread_block = (0xFFDFF000, 0xFFE00000)             # Ghidra lists Windows's own block for a thread too
    assert all(0x400000 <= a < b <= high or thread_block[0] <= a < b <= thread_block[1] for a, b in data)


def test_the_tracked_table_is_what_the_pinned_exports_give():
    if not all(path.is_file() for path in (env.FUNCTIONS_TSV, env.BODIES_TSV, env.DEFINED_DATA_TSV)):
        pytest.skip("no inventory export in this checkout")
    loaded = inventory.load()
    assert PUBLISHED.read_bytes() == function_table.render(
        env.TARGET_SHA256, {va: (f.body_bytes, f.noreturn) for va, f in loaded.functions.items()},
        loaded.bodies, loaded.data_ranges).encode("ascii")


@pytest.mark.parametrize("name", ["CALLS_TSV", "BODIES_TSV"])
def test_the_table_does_not_stand_in_for_part_of_the_exports(checkout, name):
    env.FUNCTION_TABLE.write_text(text(), encoding="utf-8", newline="\n")
    getattr(env, name).parent.mkdir(exist_ok=True)
    getattr(env, name).write_bytes(b"x")
    with pytest.raises(SystemExit, match="Missing pinned inventory"):
        inventory.load()


def test_the_tracked_table_can_be_made_again_in_its_place(checkout, monkeypatch):
    env.FUNCTION_TABLE.write_text(text(), encoding="utf-8", newline="\n")
    loaded = inventory.load()
    monkeypatch.setattr(function_table, "_exports", lambda: loaded)
    (checkout / ".git").mkdir()
    function_table.export(env.FUNCTION_TABLE)
    assert env.FUNCTION_TABLE.read_bytes() == text().encode()
