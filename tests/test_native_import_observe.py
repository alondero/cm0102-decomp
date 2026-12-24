"""Live authored child, actual caller continuations; never attach to a game."""
import ctypes
import json
import uuid

import pytest

from cmre import debug_observe
import native_import_observer
from native_debug_fixture import ROOT, Unavailable, build_fixture
from native_import_observer import _FixtureProfile, observe_calls
from test_cmre_import_observe import ack_all, enter, observer


@pytest.fixture(scope="module")
def external_fixture():
    directory = ROOT / "local/native-import-observe" / uuid.uuid4().hex
    try:
        return build_fixture(directory, external_breakpoints=True)
    except Unavailable as exc:
        pytest.skip(str(exc))


def test_actual_caller_continuation_is_paired_and_breakpoints_are_stepped(external_fixture):
    result = observe_calls(external_fixture, "ordinary")
    records = result["protocol"]["invocations"]
    assert len(records) == 1
    assert records[0]["state"] == "paired-endpoints"
    assert records[0]["return"]["registers"]["eax"] == 117
    assert records[0]["return"]["registers"]["edx"] == 0x2468ace0
    assert records[0]["return_site"] != result["manifest"]["return"]
    assert records[0]["entry"]["registers"]["debugger_raw_eip"] == result["manifest"]["entry"] + 1
    assert records[0]["return"]["registers"]["debugger_raw_eip"] == records[0]["return_site"] + 1
    assert all(event["wow64_context_hex"] and event["context_flags"]
               for event in result["debug_events"] if event["code"] == 1)
    assert all(type(event["generation"]) is int and event["generation"] > 0
               for event in result["debug_events"])
    assert not any(event["kind"] == "rejected-thread-event" for event in result["protocol"]["events"])
    assert [step["address"] for step in result["steps"]] == [
        result["manifest"]["entry"], records[0]["return_site"],
    ]
    assert all(step["trap_flag_after"] == 0 for step in result["steps"])
    assert result["cleanup"]["all_debugger_bytes_restored"] is True
    assert result["protocol"]["cleanup_complete"] is True
    assert result["child_returncode"] == 0
    assert json.loads(result["stdout"]) == {"cleanup_ok": True}


@pytest.mark.parametrize("scenario,count", [
    ("nested", 3), ("shared", 3), ("threads", 4), ("unreadable", 1),
])
def test_native_recursive_shared_threaded_and_unreadable_calls(external_fixture, scenario, count):
    result = observe_calls(external_fixture, scenario)
    records = result["protocol"]["invocations"]
    assert len(records) == count
    unpaired = [event for event in result["protocol"]["events"] if event["kind"] == "unmatched-return"]
    assert len(result["steps"]) == count * 2 + len(unpaired)
    assert result["protocol"]["cleanup_complete"] is True
    assert result["cleanup"]["all_debugger_bytes_restored"] is True
    assert result["child_returncode"] == 0
    assert json.loads(result["stdout"]) == {"cleanup_ok": True}
    for record in records:
        events = {event["sequence"]: event for event in result["protocol"]["events"]}
        assert events[record["entry_sequence"]]["generation"] == record["thread_generation"]
        assert events[record["return_sequence"]]["generation"] == record["thread_generation"]
        fact = result["fixture_facts"][record["invocation"]]
        assert record["return_site"] != result["manifest"]["return"]
        assert record["return"]["registers"]["eax"] == fact["token"] + fact["depth"] + 17
        assert record["return"]["registers"]["edx"] == 0x2468ace0
        output = record["return"]["memory"][0]
        if scenario == "unreadable":
            assert record["state"] == "returned-incomplete"
            assert output["complete"] is False and output["error"]
        else:
            assert record["state"] in ("paired-endpoints", "returned-incomplete")
            if record["state"] == "returned-incomplete":
                assert record["gaps"] == ["unmatched-return"] or set(record["gaps"]) == {"unmatched-return"}
            assert int.from_bytes(bytes.fromhex(output["data_hex"]), "little") == fact["token"] ^ 0x13579bdf
        assert record["replayable"] is False
    if scenario in ("nested", "threads"):
        assert any(record["parent"] is not None for record in records)
    if scenario == "shared":
        assert len({record["return_site"] for record in records}) == 1
        entry_steps = [s for s in result["steps"] if s["address"] == result["manifest"]["entry"]]
        assert len(entry_steps) == 3 and all(s["rearmed"] for s in entry_steps)
    if scenario == "threads":
        assert len({record["tid"] for record in records}) == 2
        outers = [record for record in records if record["parent"] is None]
        assert len(outers) == 2 and outers[0]["return_site"] == outers[1]["return_site"]
        assert max(record["entry_sequence"] for record in outers) < min(
            record["return_sequence"] for record in outers)
        assert any(step["peers_suspended"] for step in result["steps"])
        releases = result["cleanup"]["suspension_releases"]
        assert releases and all(r["observed_count"] == r["restored_count"] + 1 for r in releases)
        # These observations remain scheduling-dependent, not required witnesses.
        for deferred in result.get("deferred_peer_traps", []):
            assert deferred["generation"] > 0 and deferred["raw_context_hex"]
            assert deferred["rewound_ip"] == deferred["address"]


def ended_by_process_termination(report: dict, record: dict) -> bool:
    """An unhandled fault terminates every thread at once. Windows reports EXIT_PROCESS
    on whichever thread dies last (here the faulting thread or the loader's worker), so
    the faulting call may end with its own thread's exit, followed by the process exit."""
    if "process-exit" in record["gaps"]:
        return True
    events = {event["sequence"]: event for event in report["events"]}
    terminal = events.get(record.get("terminal_sequence"), {})
    return (record["gaps"][-1:] == ["thread-exit"] and terminal.get("kind") == "thread-exit"
            and terminal.get("tid") == record["tid"] and report["process_exited"] is True
            and any(event["kind"] == "process-exit" and sequence > terminal["sequence"]
                    for sequence, event in events.items()))


@pytest.mark.parametrize("order", ["process-last", "faulting-thread-first"])
def test_fault_ending_accepts_either_exit_order_windows_reports(order):
    obs = observer()
    obs.thread_start(20)
    enter(obs)
    ack_all(obs)
    if order == "faulting-thread-first":
        obs.thread_exit(10, generation=1, exit_code=0xc0000005)
    else:
        obs.thread_exit(20, generation=1, exit_code=0xc0000005)
    obs.process_exit(exit_code=0xc0000005)
    report = obs.report()
    assert ended_by_process_termination(report, report["invocations"][0])


def test_fault_ending_rejects_another_threads_exit_as_the_terminal_event():
    obs = observer()
    obs.thread_start(20)
    enter(obs)
    ack_all(obs)
    obs.thread_exit(10, generation=1, exit_code=0xc0000005)
    obs.process_exit(exit_code=0xc0000005)
    report = obs.report()
    record = report["invocations"][0]
    next(e for e in report["events"] if e["sequence"] == record["terminal_sequence"])["tid"] = 20
    assert not ended_by_process_termination(report, record)


def test_fault_ending_rejects_a_thread_exit_without_process_exit():
    obs = observer()
    obs.thread_start(20)
    enter(obs)
    ack_all(obs)
    obs.thread_exit(10, generation=1, exit_code=0)
    report = obs.report()
    assert not ended_by_process_termination(report, report["invocations"][0])


@pytest.mark.parametrize("scenario,ending", [("thread-exit", "thread-exit"), ("fault", "process-exit")])
def test_native_nonreturning_calls_stay_incomplete(external_fixture, scenario, ending):
    result = observe_calls(external_fixture, scenario)
    records = result["protocol"]["invocations"]
    assert len(records) == 1
    assert records[0]["state"] == "incomplete"
    if scenario == "fault":
        assert ended_by_process_termination(result["protocol"], records[0])
    else:
        assert ending in records[0]["gaps"]
    assert "return" not in records[0]
    if scenario == "fault":
        faults = [event for event in result["protocol"]["events"] if event["kind"] == "exception"]
        assert [(event["code"], event["first_chance"]) for event in faults] == [
            (0xc0000005, True), (0xc0000005, False),
        ]
        assert result["protocol"]["process_exited"] is True
        assert result["protocol"]["cleanup_complete"] is False
        assert result["child_returncode"] != 0
    else:
        assert result["child_returncode"] == 0
        assert result["protocol"]["cleanup_complete"] is True


@pytest.mark.parametrize("scenario,point", [
    ("ordinary", "entry-hit"), ("ordinary", "step-prepared"), ("ordinary", "step-stop"),
    ("threads", "step-prepared"), ("threads", "step-stop"),
])
def test_native_detach_with_call_in_flight_restores_bytes_ip_tf_and_peer_suspensions(
        external_fixture, scenario, point):
    result = observe_calls(external_fixture, scenario, detach_at=point)
    assert result["child_returncode"] == 0
    assert json.loads(result["stdout"]) == {"cleanup_ok": True}
    assert result["protocol"]["cleanup_complete"] is True
    assert result["cleanup"]["all_debugger_bytes_restored"] is True
    assert result["cleanup"]["detached"] is True
    assert result["fixture_controls"] == [dict(
        address=result["manifest"]["done"], before_hex="cc", after_hex="90",
        purpose="allow authored child to complete after in-flight detach")]
    records = result["protocol"]["invocations"]
    assert records and all(record["state"] == "incomplete" and "return" not in record for record in records)
    if point != "entry-hit":
        step = result["cleanup"]["interrupted_step"]
        assert step["executed"] is (point == "step-stop")
        assert step["trap_flag_after"] == 0
        assert step["ip"] == result["manifest"]["entry"] + (1 if point == "step-stop" else 0)
    if scenario == "threads":
        assert result["cleanup"]["suspension_releases"]


class _LateReport:
    """The debugger's view of Windows, with the first trap of the cleanup unreported while its thread is held."""
    def __init__(self, kernel):
        self.kernel, self.cleaning, self.held, self.late, self.running = kernel, False, None, False, False

        def resume(handle):  # a plain function: the debugger sets argtypes on it
            self.running |= self.held is not None and kernel.GetThreadId(handle) == self.late
            return kernel.ResumeThread(handle)

        self.ResumeThread = resume

    def __getattr__(self, name):
        return getattr(self.kernel, name)

    def WaitForDebugEvent(self, event, milliseconds):
        if self.held is not None:
            if not self.running:
                ctypes.set_last_error(121)
                return 0
            ctypes.memmove(event, self.held, len(self.held))
            self.held = None
            return 1
        got = self.kernel.WaitForDebugEvent(event, milliseconds)
        if got and self.cleaning and not self.late and event._obj.dwDebugEventCode == 1:
            self.held, self.late = ctypes.string_at(event, ctypes.sizeof(event._obj)), event._obj.dwThreadId
            ctypes.set_last_error(121)
            return 0
        return got


class _SecondCall(_FixtureProfile):
    """Leaves out the two first calls: both threads are let go together before the next ones."""
    def __init__(self):
        self.calls = 0

    def entry(self, *args):
        self.calls += 1
        return None if self.calls <= 2 else super().entry(*args)


@pytest.mark.parametrize("point", ["step-prepared", "step-stop"])
def test_a_breakpoint_reported_late_is_still_taken_back_before_the_detach(external_fixture, monkeypatch, point):
    """A suspended peer can have executed our INT3 before Windows reports it: no event is
    queued then. Detached like that, the child died of 0x80000003 (2 % of runs under load)."""
    kernel, views = debug_observe.api._kernel32, []
    monkeypatch.setattr(debug_observe.api, "_kernel32", lambda: views.append(_LateReport(kernel())) or views[-1])
    prepare = native_import_observer._OwnedChildClient.prepare_detach

    def cleaning(self, *args):
        views[-1].cleaning = True
        return prepare(self, *args)

    monkeypatch.setattr(native_import_observer._OwnedChildClient, "prepare_detach", cleaning)
    for _ in range(200):  # about 6 % of the runs have a second trap on its way
        result = observe_calls(external_fixture, "threads", detach_at=point, _profile=_SecondCall())
        assert result["child_returncode"] == 0
        if views[-1].late:
            break
    else:
        pytest.skip("no run had a second trap on its way")
    trap, = [event for event in result["cleanup"].get("drained_events", []) if event["code"] == 1]
    assert trap["address"] == trap["rewound_ip"] == result["manifest"]["entry"]


@pytest.mark.parametrize("point", ["step-prepared", "step-stop"])
def test_native_host_exception_in_step_still_detaches_and_completes_child(external_fixture, point):
    result = {}
    with pytest.raises(RuntimeError, match="injected failure"):
        observe_calls(external_fixture, "ordinary", fail_at=point, report=result)
    assert result["child_returncode"] == 0
    assert json.loads(result["stdout"]) == {"cleanup_ok": True}
    assert result["cleanup"]["all_debugger_bytes_restored"] is True
    assert result["cleanup"]["interrupted_step"]["trap_flag_after"] == 0
    assert result["protocol"]["cleanup_complete"] is True
    assert result["protocol"]["invocations"][0]["state"] == "incomplete"


@pytest.mark.parametrize("point", ["entry-hit", "step-prepared", "step-stop"])
def test_incidental_target_hit_does_not_consume_the_detach_point(external_fixture, point):
    """A slow child can still reach a selected target from its own setup code after
    the breakpoints are armed; that unrecorded hit is not the requested stop."""
    class Incidental(_FixtureProfile):
        hits = 0

        def entry(self, *args):
            self.hits += 1
            return None if self.hits == 1 else super().entry(*args)

    result = observe_calls(external_fixture, "shared", detach_at=point, _profile=Incidental())
    assert result["cleanup"]["all_debugger_bytes_restored"] is True
    assert result["child_returncode"] == 0
    record, = result["protocol"]["invocations"]
    assert record["state"] != "paired-endpoints"
