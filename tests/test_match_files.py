"""The files in which the stored functions stand: nothing may get lost or change between a function and its file."""
import subprocess
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import files  # noqa: E402

ONE, TWO = files.HEAD + "void one()\n{\n}\n", files.HEAD + "struct T;\n\ns32 two()\n{\n    return 2;\n}\n\n"
ALONE = '#include "match.h"\nvoid three()\n{\n}\n'


@pytest.fixture
def store(tmp_path):
    s = files.Store(tmp_path)
    s.write({"club": {0x401000: (ONE, "exact"), 0x401200: (TWO, "plays")}, "cup": {0x402000: (ALONE, "plays")}})
    return s


def test_every_function_comes_back_as_it_was(store):
    assert store.load() == {0x401000: ONE, 0x401200: TWO, 0x402000: ALONE}
    assert store.load("exact") == {0x401000: ONE}


def test_a_file_reads_as_one_source(store):
    text = (store.folder / "club.cpp").read_text()
    assert text.count("#include") == 1 and text.index("fn_00401000 exact") < text.index("void one()") < text.index("fn_00401200 plays") < text.index("s32 two()")


def test_a_new_function_goes_to_its_neighbours_and_a_stored_one_changes_its_kind(store):
    store.put({0x401100: ONE, 0x401200: TWO}, "exact")
    assert list(store.files()["club"]) == [0x401000, 0x401100, 0x401200] and store.load("plays") == {0x402000: ALONE}


def test_a_file_without_functions_goes(store):
    store.drop({0x402000})
    assert [p.name for p in store.folder.iterdir()] == ["club.cpp"]


def test_a_text_that_would_break_the_file_is_refused(store):
    for text in ("void one() {}", ONE + "// fn_00401000 exact\n"):
        with pytest.raises(ValueError):
            store.put({0x401000: text}, "exact")
    assert store.load("exact") == {0x401000: ONE}


def test_an_older_commit_has_a_file_for_each_function(tmp_path):
    for folder, va, text in (("src", 0x401000, ONE), ("plays", 0x401200, TWO)):
        (tmp_path / folder).mkdir()
        (tmp_path / folder / f"fn_{va:08x}.cpp").write_text(text, newline="\n")
    assert files.Store(tmp_path).load() == {0x401000: ONE, 0x401200: TWO} and files.Store(tmp_path).load("plays") == {0x401200: TWO}


def test_a_function_that_is_exact_is_never_replaced_by_one_that_plays(store):
    with pytest.raises(ValueError, match="00401000"):
        store.put({0x401000: TWO}, "plays")
    assert store.load("exact") == {0x401000: ONE}


FAULTS = ["// fn_00401200 plays \n", "// fn_00401200 Plays\n", "// fn_401200 plays\n", "//fn_00401200 plays\n"]


@pytest.mark.parametrize("mark", FAULTS)
def test_a_text_that_nobody_could_read_again_is_refused(store, mark):
    """It was written, and from then on no function could be loaded (review, 30 Dec)."""
    with pytest.raises(ValueError, match="fn_00401000 cannot stand in club.cpp"):
        store.put({0x401000: ONE + mark}, "exact")
    assert store.load() == {0x401000: ONE, 0x401200: TWO, 0x402000: ALONE}


def test_nothing_to_store_or_drop_reads_nothing(store, monkeypatch):
    monkeypatch.setattr(files.Store, "files", lambda self: pytest.fail("all files were read"))
    store.put({}, "plays"), store.drop(set(), "plays")


@pytest.mark.parametrize("mark", FAULTS)
def test_a_mark_with_a_fault_is_told(store, mark):
    path = store.folder / "club.cpp"
    path.write_text(path.read_text().replace("// fn_00401200 plays\n", mark), newline="\n")
    with pytest.raises(ValueError, match="club.cpp"):
        store.load()


def test_a_text_before_the_first_mark_is_told(store):
    path = store.folder / "club.cpp"
    path.write_text(path.read_text().replace("// fn_00401000 exact\n", ""), newline="\n")
    with pytest.raises(ValueError, match="club.cpp"):
        store.load()


def test_a_function_that_stands_twice_is_told(store):
    path = store.folder / "cup.cpp"
    text = path.read_text()
    path.write_text(text + "\n// fn_00402000 exact\nvoid one()\n{\n}\n", newline="\n")
    with pytest.raises(ValueError, match="00402000"):
        store.load()
    path.write_text(text + "\n// fn_00401000 plays\nvoid one()\n{\n}\n", newline="\n")
    with pytest.raises(ValueError, match="00401000"):
        store.load()


def test_a_file_for_one_function_beside_the_game_files_is_told(store):
    (store.root / "src").mkdir()
    (store.root / "src" / "fn_00403000.cpp").write_text(ONE)
    with pytest.raises(ValueError, match="fn_00403000"):
        store.load()


def test_a_write_that_breaks_off_leaves_the_file_as_it_was(store, monkeypatch):
    def broken(self, text, **_):
        with open(self, "w") as f:
            f.write(text[:20])
        raise OSError("disk full")
    monkeypatch.setattr(Path, "write_text", broken)
    with pytest.raises(OSError):
        store.put({0x401000: TWO}, "exact")
    monkeypatch.undo()
    assert store.load() == {0x401000: ONE, 0x401200: TWO, 0x402000: ALONE}


def test_processes_that_store_at_the_same_time_lose_nothing(store):
    code = ("import sys; sys.path.insert(0, sys.argv[1]); import files; from pathlib import Path\n"
            "for k in range(12): files.Store(Path(sys.argv[2])).put({int(sys.argv[3]) + k: files.HEAD + 'void f()\\n{\\n}\\n'}, 'plays')")
    at = [0x401300 + 16 * n for n in range(4)]
    running = [subprocess.Popen([sys.executable, "-c", code, str(Path(files.__file__).parent), str(store.root), str(a)]) for a in at]
    assert [p.wait(60) for p in running] == [0] * 4
    assert store.load("plays").keys() == {0x401200, 0x402000, *(a + k for a in at for k in range(12))}
