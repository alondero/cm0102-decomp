"""In a clone without the game a test that needs it is unavailable; every other failure stays a failure."""
import pytest

import unavailable
from cmre import env


@pytest.fixture(autouse=True)
def clone(monkeypatch, tmp_path):
    monkeypatch.setattr(env, "ROOT", tmp_path)
    monkeypatch.setattr(env, "TARGET", tmp_path / "CM0102/Game/cm0102.exe")
    monkeypatch.setattr(unavailable, "published", lambda rel: rel.startswith("docs/"))
    (tmp_path / "docs").mkdir()


def raised(act) -> Exception:
    with pytest.raises(Exception) as caught:
        act()
    return caught.value


def test_a_missing_file_of_the_game_makes_a_test_unavailable():
    assert unavailable.without_game()
    assert unavailable.needs(raised(lambda: env.TARGET.read_bytes())) == "CM0102/Game/cm0102.exe"
    assert unavailable.needs(ValueError("Missing local-only fixture local/fixtures/a.json")) == "local/fixtures/a.json"


def test_an_error_that_came_from_the_missing_file_counts_too():
    def act():
        try:
            env.TARGET.read_bytes()
        except OSError as error:
            raise RuntimeError("no inventory") from error
    assert unavailable.needs(raised(act)) == "CM0102/Game/cm0102.exe"


def test_other_failures_stay_failures(tmp_path):
    assert unavailable.needs(AssertionError("assert 1 == 2")) == ""
    assert unavailable.needs(raised(lambda: (env.ROOT / "docs/gone.md").read_text())) == ""       # a clone has it
    (tmp_path / "CM0102").mkdir()
    (tmp_path / "CM0102/there.txt").write_text("")
    assert unavailable.needs(ValueError("CM0102/there.txt is wrong")) == ""
    assert unavailable.needs(raised(lambda: open("Z:/elsewhere/file.txt"))) == ""


@pytest.mark.parametrize("error", [LookupError("unknown encoding: mbcs"), AttributeError("module 'ctypes' has no attribute 'WinDLL'"),
                                   ModuleNotFoundError("No module named '_winapi'")])
def test_what_only_windows_has_is_unavailable_elsewhere(monkeypatch, error):
    monkeypatch.setattr(unavailable.sys, "platform", "linux")
    assert unavailable.reason(error) == "Windows"
    monkeypatch.setattr(unavailable.sys, "platform", "win32")
    assert unavailable.reason(error) == ""


@pytest.mark.parametrize("error", [AssertionError("no attribute 'WinDLL'"), AttributeError("module 'cmre.guard' has no attribute 'main'"), LookupError("fn_00401000")])
def test_other_errors_on_linux_stay_failures(monkeypatch, error):
    monkeypatch.setattr(unavailable.sys, "platform", "linux")
    assert unavailable.reason(error) == ""


@pytest.mark.parametrize("error", [AssertionError("assert 'local/out/fn_2.json' == 'local/out/fn_1.json'"), ValueError("1/2 done"),
                                   FileNotFoundError(2, "No such file", "match/typo.py"), ValueError("no such file: match/typo.py")])
def test_a_wrong_answer_or_a_mistyped_name_stays_a_failure(error):
    """Any text with a slash in it was taken for a missing file (review, 25 Dec 2026)."""
    assert unavailable.reason(error) == ""


def test_an_assertion_stays_a_failure_whatever_it_was_raised_from():
    def act():
        try:
            env.TARGET.read_bytes()
        except OSError as error:
            raise AssertionError("the answer is wrong") from error
    assert unavailable.reason(raised(act)) == ""


def test_a_compiler_that_is_not_there_is_unavailable(monkeypatch, tmp_path):
    monkeypatch.setattr(env, "TOOLCHAIN", tmp_path / "mingw/bin")
    gone = FileNotFoundError(2, "No such file or directory", str(env.TOOLCHAIN / "gcc"))
    assert unavailable.reason(gone) == "MinGW gcc"
    env.TOOLCHAIN.mkdir(parents=True)
    assert unavailable.reason(gone) == ""           # there, but broken: a failure
