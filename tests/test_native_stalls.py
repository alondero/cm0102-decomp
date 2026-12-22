"""A loaded host can stall an authored child or a build tool for many seconds.

None of these waits is the behaviour under test, so none may fail on a stall of the
size seen on a loaded run (a debuggee over 7 s, a fixture build over 30 s).
"""
import ctypes
import subprocess
import threading
import uuid

import pytest

from cmre import env
import native_crt_import_results
import native_debug_fixture
import native_import_results
from native_debug_fixture import ROOT, Unavailable, build_fixture
from native_import_observer import _OwnedChildClient, observe_calls

BUILDERS = {"debug": native_debug_fixture.build_fixture,
            "import-results": native_import_results.build_native_results,
            "crt-results": native_crt_import_results.build_native_crt_results}


def _directory():
    return ROOT / "local/native-stalls" / uuid.uuid4().hex


@pytest.fixture(scope="module")
def external_fixture():
    try:
        return build_fixture(_directory(), external_breakpoints=True)
    except Unavailable as exc:
        pytest.skip(str(exc))


@pytest.mark.parametrize("point,seconds", [("start", 8), ("release", 13)])
def test_stalled_child_is_not_a_failure(external_fixture, monkeypatch, point, seconds):
    ntdll = ctypes.WinDLL("ntdll")
    for name in ("NtSuspendProcess", "NtResumeProcess"):
        getattr(ntdll, name).argtypes = (ctypes.c_void_p,)
    original = getattr(_OwnedChildClient, point)
    timers = []

    def stalled(client):
        original(client)
        handle = int(client.child._handle)
        assert ntdll.NtSuspendProcess(handle) == 0
        timers.append(threading.Timer(seconds, ntdll.NtResumeProcess, (handle,)))
        timers[-1].start()

    monkeypatch.setattr(_OwnedChildClient, point, stalled)
    try:
        result = observe_calls(external_fixture, "ordinary")
    finally:
        for timer in timers:
            timer.join()
    assert result["child_returncode"] == 0
    assert result["protocol"]["cleanup_complete"]


@pytest.mark.parametrize("builder", sorted(BUILDERS))
def test_slow_fixture_build_step_is_not_a_failure(monkeypatch, builder):
    run = env.run_tool

    def slow(args, **kwargs):
        if kwargs.get("timeout") is not None and kwargs["timeout"] <= 45:
            raise subprocess.TimeoutExpired(args, kwargs["timeout"])
        return run(args, **kwargs)

    monkeypatch.setattr(env, "run_tool", slow)
    try:
        assert BUILDERS[builder](_directory()).is_file()
    except Unavailable as exc:
        pytest.skip(str(exc))


@pytest.mark.parametrize("builder", sorted(BUILDERS))
def test_fixture_build_leaves_nothing_in_the_current_directory(tmp_path, monkeypatch, builder):
    """dlltool writes temporary objects where it runs; a killed one leaves them there."""
    run = env.run_tool

    def keep_temporaries(args, **kwargs):
        if "dlltool" in args[0]:
            args = [*args, "--no-delete"]
        return run(args, **kwargs)

    monkeypatch.setattr(env, "run_tool", keep_temporaries)
    monkeypatch.chdir(tmp_path)
    directory = _directory()
    try:
        BUILDERS[builder](directory)
    except Unavailable as exc:
        pytest.skip(str(exc))
    assert not list(tmp_path.iterdir())
    assert (directory / "dlh.o").is_file()  # the temporaries were written here


def test_entry_import_sessions_have_the_shared_host_limit(tmp_path, monkeypatch):
    """They start their own debug session, whose default is shorter than the stalls seen on a loaded host."""
    import native_entry_imports
    from native_debug_fixture import HOST_WAIT_SECONDS
    seen = []
    monkeypatch.setattr(native_entry_imports, "_EntryProfile", lambda *_: None)
    monkeypatch.setattr(native_entry_imports, "_ScopeChild",
                        lambda *_: type("Client", (), {"running": lambda self: False})())
    monkeypatch.setattr(native_entry_imports.debug_observe, "run_session",
                        lambda client, **options: seen.append(options["seconds"]) or {})
    exe = tmp_path / "child.exe"
    exe.write_bytes(b"")
    native_entry_imports.observe_entry_imports(exe)
    native_entry_imports.observe_entry_imports(exe, seconds=3)
    assert seen == [HOST_WAIT_SECONDS, 3]
