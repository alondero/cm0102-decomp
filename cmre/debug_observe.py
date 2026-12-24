"""Physical stopped-event debugger engine, tooling only; never replay evidence.

One run owns event receipt, generations, breakpoints, step/rearm, suspension
leases and cleanup. The client owns observation definitions and process lifetime.
The initial extracted engine admits ONLY an owned authored-child client. There
is deliberately no arbitrary PID/user-game interface. Termination, when needed,
is performed by that fixture client, not by this module.
"""
from __future__ import annotations

import ctypes
import struct
import time
import uuid
from typing import Any, TypedDict, cast

from . import capture_record as api
from .import_observe import ImportObserver, MemoryRead, Snapshot, ThreadInstance


SINGLE_STEP = (0x80000004, 0x4000001e)


class _PhysicalStep(TypedDict):
    owner: ThreadInstance
    address: int
    original_flags: int
    executed: bool
    selected: bool
BREAKPOINT = (api.STATUS_BREAKPOINT, api.STATUS_WX86_BREAKPOINT)
TF = 0x100
DBG_REPLY_LATER = 0x40010001


class PeerSuspensionUnavailable(OSError):
    def __init__(self, fact):
        self.fact = fact
        super().__init__(fact["error"], f"suspend peer {fact['tid']}; "
                         f"exit={fact['exit_code']}, wait={fact['wait_result']}")


def _exit_transition_candidate(fact):
    """Only permits bounded EXIT-event collection, NEVER declares a peer dead."""
    return (fact["error"] == 5 and fact["ntstatus"] == 0xc000004b
            and type(fact["generation"]) is int and fact["generation"] > 0
            and fact["actual_tid"] == fact["tid"]
            and fact["actual_pid"] == fact["expected_pid"]
            and fact["object_query_status"] == 0 and fact["granted_access"] & 2 != 0
            and fact["queried_exit"] and fact["exit_code"] == 259
            and fact["wait_result"] == 258)


def _owns_step(owner: ThreadInstance, event_owner: ThreadInstance | None) -> bool:
    if not isinstance(owner, ThreadInstance):
        raise TypeError("a physical step requires a thread instance owner")
    return owner == event_owner


def run_session(client, *, detach_at: str | None = None,
                fail_at: str | None = None, report: dict | None = None, seconds=12) -> dict:
    """Run the physical engine for one trusted local owned-child client.

    Client definitions bind/observe endpoints; they do not coordinate physical
    stepping or event lifetime. ``prepare_detach`` and lifetime methods are
    owned-child fixture policy, never permission to control a user process.
    This interface is NOT a security boundary against malicious Python clients.
    """
    if getattr(client, "ownership", None) != "owned-authored-child":
        raise ValueError("requires an owned authored child; user-PID attachment is unsupported")
    if detach_at not in (None, "entry-hit", "step-prepared", "step-stop"):
        raise ValueError("unsupported detach point")
    if fail_at not in (None, "step-prepared", "step-stop"):
        raise ValueError("unsupported failure injection")
    k = api._kernel32()
    k.DebugActiveProcess.argtypes = k.DebugActiveProcessStop.argtypes = (ctypes.wintypes.DWORD,)
    k.DebugSetProcessKillOnExit.argtypes = (ctypes.wintypes.BOOL,)
    k.SuspendThread.argtypes = k.ResumeThread.argtypes = (ctypes.wintypes.HANDLE,)
    k.SuspendThread.restype = k.ResumeThread.restype = ctypes.wintypes.DWORD
    k.GetExitCodeThread.argtypes = (ctypes.wintypes.HANDLE, ctypes.POINTER(ctypes.wintypes.DWORD))
    k.WaitForSingleObject.argtypes = (ctypes.wintypes.HANDLE, ctypes.wintypes.DWORD)
    k.WaitForSingleObject.restype = ctypes.wintypes.DWORD
    k.GetCurrentProcess.restype = ctypes.wintypes.HANDLE
    k.GetThreadId.argtypes = k.GetProcessIdOfThread.argtypes = (ctypes.wintypes.HANDLE,)
    k.GetThreadId.restype = k.GetProcessIdOfThread.restype = ctypes.wintypes.DWORD
    nt = ctypes.WinDLL("ntdll")
    last_nt_status = nt.RtlGetLastNtStatus
    last_nt_status.restype = ctypes.c_long
    nt.NtQueryObject.argtypes = (ctypes.wintypes.HANDLE, ctypes.wintypes.DWORD,
                                ctypes.c_void_p, ctypes.wintypes.DWORD, ctypes.c_void_p)
    nt.NtQueryObject.restype = ctypes.c_long
    k.DuplicateHandle.argtypes = (
        ctypes.wintypes.HANDLE, ctypes.wintypes.HANDLE, ctypes.wintypes.HANDLE,
        ctypes.POINTER(ctypes.wintypes.HANDLE), ctypes.wintypes.DWORD,
        ctypes.wintypes.BOOL, ctypes.wintypes.DWORD)
    client.start()
    result = {} if report is None else report
    result.update(dict(scenario=client.scenario, steps=[], debug_events=[], fixture_controls=[],
                       cleanup={}, run_id=uuid.uuid4().hex))
    process, event_process, pending = None, None, None
    attached, exited, ready, early = False, False, False, False
    main_tid, attach_tid, command_released = None, None, False
    threads: dict[int, Any] = {}
    originals, armed = {}, set()
    facts: dict[int, dict] = {}
    generations: dict[int, int] = {}
    suspended: dict[int, dict] = {}
    exit_waiting: dict[ThreadInstance | None, dict] = {}
    reply_expected: dict[ThreadInstance | None, int] = {}
    exit_wait_deadline, unsafe_stop_reason = None, None
    stepping: _PhysicalStep | None = None
    stopped_hit = None
    manifest = {}
    entry_addresses = set()
    obs = ImportObserver(enabled=True, source={**client.source, "session": result["run_id"]})

    def checked(ok, operation):
        if not ok:
            raise OSError(ctypes.get_last_error(), operation)

    def duplicate(handle):
        # Debug-event handles can be invalidated by detach/exit. Our own
        # duplicates must survive detach so we can release explicit suspends.
        owned = ctypes.wintypes.HANDLE()
        current = k.GetCurrentProcess()
        checked(k.DuplicateHandle(current, handle, current, ctypes.byref(owned), 0, False, 2),
                "duplicate debug-event handle")
        return owned.value

    def memory(address, size, purpose):
        buffer, count = ctypes.create_string_buffer(size), ctypes.c_size_t()
        ok = k.ReadProcessMemory(process, address, buffer, size, ctypes.byref(count))
        error = None if ok and count.value == size else f"ReadProcessMemory:{ctypes.get_last_error()}"
        return MemoryRead(address, size, buffer.raw[:count.value], purpose, error)

    def exact(address, size):
        read = memory(address, size, "adapter-control")
        if not read.complete:
            raise OSError(read.error)
        return read.data

    def write(address, blob):
        count = ctypes.c_size_t()
        checked(k.WriteProcessMemory(process, address, blob, len(blob), ctypes.byref(count)), "write")
        if count.value != len(blob):
            raise OSError("short breakpoint write")
        checked(k.FlushInstructionCache(process, address, len(blob)), "instruction-cache flush")
        if exact(address, len(blob)) != blob:
            raise OSError("breakpoint readback mismatch")

    def install(address):
        if address not in originals:
            original = exact(address, 1)
            if original == b"\xcc":
                raise RuntimeError("refusing collision with fixture-owned INT3")
            originals[address] = original
        write(address, b"\xcc")
        armed.add(address)

    def restore(address):
        write(address, originals[address])
        armed.discard(address)

    def context(tid):
        ctx = api._Wow64Context()
        ctx.ContextFlags = api.WOW64_CONTEXT_ALL
        checked(k.Wow64GetThreadContext(threads[tid], ctypes.byref(ctx)), "get WOW64 context")
        return ctx

    def set_control(tid, ctx):
        ctx.ContextFlags = 0x00010001
        checked(k.Wow64SetThreadContext(threads[tid], ctypes.byref(ctx)), "set WOW64 control")

    def snapshot(ctx, *, ip=None, reads=(), gaps=()):
        regs = {name: getattr(ctx, name.capitalize()) for name in (
            "eax", "ebx", "ecx", "edx", "esi", "edi", "ebp", "esp", "eip")}
        regs["eflags"] = ctx.EFlags
        regs["debugger_raw_eip"] = ctx.Eip
        if ip is not None:
            regs["eip"] = ip
        return Snapshot(regs, tuple(reads), tuple(gaps))

    def continue_pending(status=api.DBG_CONTINUE):
        nonlocal pending
        if pending is not None:
            checked(k.ContinueDebugEvent(*pending, status), "continue event")
            pending = None

    def drain_requests():
        for request in obs.breakpoint_requests():
            address = request["address"]
            try:
                if request["operation"] == "arm":
                    install(address)
                else:
                    restore(address)
                obs.acknowledge_breakpoint(address, request["revision"], success=True,
                                           memory=(memory(address, 1, "breakpoint-readback"),))
            except OSError as exc:
                obs.acknowledge_breakpoint(address, request["revision"], success=False, error=str(exc))
                raise

    def resume_one(tid):
        lease = suspended[tid]
        if (threads.get(tid) != lease["handle"]
                or generations.get(tid) != lease["generation"]):
            raise RuntimeError("refusing resume through a reused thread identity")
        previous = lease["previous"]
        count = k.ResumeThread(lease["handle"])
        if count == 0xffffffff or count != previous + 1:
            raise OSError(ctypes.get_last_error(),
                          f"suspend-count mismatch on thread {tid}: {count} expected {previous + 1}")
        del suspended[tid]
        return dict(tid=tid, generation=lease["generation"], restored_count=previous, observed_count=count)

    def resume_others():
        for tid in list(suspended):
            result["cleanup"].setdefault("suspension_releases", []).append(resume_one(tid))

    def suspend_one(tid, handle):
        if tid in suspended:
            if (suspended[tid]["handle"] != handle
                    or suspended[tid]["generation"] != generations.get(tid)):
                raise RuntimeError("suspension lease belongs to another thread generation")
            return
        count = k.SuspendThread(handle)
        if count == 0xffffffff:
            error = ctypes.get_last_error()
            # Capture native status BEFORE other native calls. A candidate
            # transition still requires the SAME generation's actual exit event.
            ntstatus = last_nt_status() & 0xffffffff
            basic = (ctypes.wintypes.DWORD * 14)()
            object_status = nt.NtQueryObject(handle, 0, ctypes.byref(basic), ctypes.sizeof(basic), None)
            actual_tid = k.GetThreadId(handle)
            actual_pid = k.GetProcessIdOfThread(handle)
            exit_code = ctypes.wintypes.DWORD()
            queried = k.GetExitCodeThread(handle, ctypes.byref(exit_code))
            wait = k.WaitForSingleObject(handle, 10)
            fact = dict(
                tid=tid, generation=generations.get(tid), handle=handle, error=error,
                ntstatus=ntstatus, actual_tid=actual_tid, actual_pid=actual_pid,
                expected_pid=client.pid, object_query_status=object_status & 0xffffffff,
                granted_access=basic[1], queried_exit=bool(queried), exit_code=exit_code.value,
                wait_result=wait, pending_event=pending,
                stepping=({**{k: v for k, v in stepping.items() if k != "owner"},
                           "tid": stepping["owner"].tid, "generation": stepping["owner"].generation}
                          if stepping is not None else None),
                last_peer_event=next((e for e in reversed(result["debug_events"]) if e["tid"] == tid), None))
            result.setdefault("suspend_failures", []).append(fact)
            if wait == 0:
                result.setdefault("terminated_peers_not_suspended", []).append(
                    dict(fact, terminal_basis="owned thread handle observed signaled"))
                return  # proven terminated; its exit event may still be queued
            raise PeerSuspensionUnavailable(fact)
        suspended[tid] = dict(previous=count, handle=handle, generation=generations.get(tid))

    def reply_later(tid, generation, address):
        """Keep every code byte armed and this breaking event unconsumed."""
        nonlocal unsafe_stop_reason
        try:
            suspend_one(tid, threads[tid])
            if tid not in suspended:
                raise RuntimeError("cannot hold the breaking thread for reply-later")
            reply_expected[ThreadInstance(tid, generation)] = address
            witnesses = [memory(site, 1, "reply-later-armed-readback") for site in sorted(armed)]
            if any(not read.complete or read.data != b"\xcc" for read in witnesses):
                raise RuntimeError("armed breakpoint drift before reply-later")
            result.setdefault("reply_later", []).append(dict(
                tid=tid, generation=generation, address=address,
                armed_addresses=sorted(armed), armed_readback=[read.report() for read in witnesses],
                raw_context_hex=bytes(context(tid)).hex()))
            continue_pending(DBG_REPLY_LATER)
        except BaseException:
            unsafe_stop_reason = "reply-later hold/continue failed"
            raise

    def acquire_peers_before_observation(tid, generation, address):
        """No endpoint, original byte or TF is changed before this succeeds."""
        nonlocal exit_wait_deadline, unsafe_stop_reason
        if exit_waiting:
            reply_later(tid, generation, address)
            return False
        for other, handle in list(threads.items()):
            if other == tid:
                continue
            try:
                suspend_one(other, handle)
            except PeerSuspensionUnavailable as exc:
                fact = exc.fact
                if (not _exit_transition_candidate(fact) or threads.get(other) != handle
                        or generations.get(other) != fact["generation"]):
                    unsafe_stop_reason = "unknown peer suspend failure; no safe step/detach"
                    raise
                proof = dict(tid=other, generation=fact["generation"], handle=handle,
                             suspend_failure=fact, held_owner=dict(tid=tid, generation=generation,
                                                                  address=address))
                exit_waiting[ThreadInstance(other, fact["generation"])] = proof
                result.setdefault("peer_exit_deferrals", []).append(proof)
                exit_wait_deadline = time.monotonic() + 1
                reply_later(tid, generation, address)
                return False
        return True

    def prepare_step(tid, generation, address, ctx, selected):
        nonlocal stepping, stopped_hit
        if ctx.EFlags & TF:
            raise RuntimeError("fixture unexpectedly supplied TF; refusing to steal trap ownership")
        stepping = dict(owner=ThreadInstance(tid, generation), address=address,
                        original_flags=ctx.EFlags, executed=False, selected=selected)
        # Peer leases were acquired BEFORE recording the endpoint. This prevents
        # a replayed stop from duplicating logical entries/returns.
        restore(address)
        ctx.Eip, ctx.EFlags = address, ctx.EFlags | TF
        set_control(tid, ctx)
        stopped_hit = None

    def finish_step():
        nonlocal stepping
        tid, address = stepping["owner"].tid, stepping["address"]
        ctx = context(tid)
        ctx.EFlags = (ctx.EFlags & ~TF) | (stepping["original_flags"] & TF)
        set_control(tid, ctx)
        wanted = address in entry_addresses or any(
            site["address"] == address and site["owners"] for site in obs.report()["breakpoints"])
        if wanted:
            install(address)
        result["steps"].append(dict(tid=tid, generation=stepping["owner"].generation, address=address, next_ip=ctx.Eip,
                                     rearmed=wanted, trap_flag_after=context(tid).EFlags & TF,
                                     peers_suspended=len(suspended)))
        resume_others()
        stepping = None

    def finish_started_traps(settled):
        """Let a trap that is not reported yet arrive while we are still attached.

        SuspendThread can hold a thread between its INT3 and the debug event: nothing
        is queued then, and after the detach nobody takes the exception. Such a thread
        still stands at a breakpoint of ours or one byte behind it. It alone runs on
        until its event is here or it has left that place. ``settled`` threads have
        had their event. The bytes are restored already, so no new trap can start.
        """
        places = {address + step for address in originals for step in (0, 1)}
        deadline = time.monotonic() + 3
        while time.monotonic() < deadline:
            started = [tid for tid in suspended if tid not in settled and context(tid).Eip in places]
            if not started:
                return
            result["cleanup"].setdefault("started_traps", []).append(started)
            for tid in started:
                resume_one(tid)
            drain_cleanup_events(settled)
            for tid in started:
                if tid in threads:
                    suspend_one(tid, threads[tid])
        raise TimeoutError("a started trap was not reported")

    def drain_cleanup_events(settled):
        """Threads stay suspended while queued traps are normalized and continued; only
        finish_started_traps lets one run, until its event arrives."""
        nonlocal pending
        deadline = time.monotonic() + 3
        event = api._DebugEvent()
        while time.monotonic() < deadline:
            if not k.WaitForDebugEvent(ctypes.byref(event), 50):
                if ctypes.get_last_error() != 121:
                    raise OSError(ctypes.get_last_error(), "cleanup event drain")
                return
            tid, code = event.dwThreadId, event.dwDebugEventCode
            if event.dwProcessId != client.pid:
                raise RuntimeError("foreign process during cleanup")
            pending = (client.pid, tid)
            fact = dict(tid=tid, generation=generations.get(tid), code=code)
            result["cleanup"].setdefault("drained_events", []).append(fact)
            status = api.DBG_CONTINUE
            if code == api.EXCEPTION_DEBUG_EVENT:
                record = event.u.Exception.ExceptionRecord
                fact.update(exception_code=record.ExceptionCode, address=record.ExceptionAddress,
                            first_chance=event.u.Exception.dwFirstChance)
                if tid in threads:
                    suspend_one(tid, threads[tid])
                settled.add(tid)
                ctx = context(tid)
                fact["raw_context_hex"] = bytes(ctx).hex()
                if record.ExceptionCode in BREAKPOINT and record.ExceptionAddress in originals:
                    # This exception was generated before another thread's
                    # stop/restore. The queued trap still requires an IP rewind.
                    fact["stack"] = memory(ctx.Esp, 20, "queued-trap-stack").report()
                    ctx.Eip = record.ExceptionAddress
                    set_control(tid, ctx)
                    fact["rewound_ip"] = context(tid).Eip
                elif (record.ExceptionCode in SINGLE_STEP and stepping is not None
                      and tid == stepping["owner"].tid):
                    ctx.EFlags = (ctx.EFlags & ~TF) | (stepping["original_flags"] & TF)
                    set_control(tid, ctx)
                else:
                    status = api.DBG_EXCEPTION_NOT_HANDLED
                    fact["unowned_exception"] = True
            elif code == api.CREATE_THREAD_DEBUG_EVENT:
                threads[tid] = duplicate(event.u.CreateThread.hThread)
                generations.pop(tid, None)
                fact.update(generation=None, identity_status="cleanup-only-unregistered-thread")
                suspend_one(tid, threads[tid])
            elif code == api.EXIT_THREAD_DEBUG_EVENT:
                generations.pop(tid, None)
                handle = threads.pop(tid, None)
                if handle:
                    k.CloseHandle(handle)
                suspended.pop(tid, None)  # no live thread left to resume
            elif code == api.LOAD_DLL_DEBUG_EVENT:
                if event.u.LoadDll.hFile:
                    k.CloseHandle(event.u.LoadDll.hFile)
            elif code == api.EXIT_PROCESS_DEBUG_EVENT:
                raise RuntimeError("process exited during suspended cleanup")
            continue_pending(status)
        raise TimeoutError("cleanup event drain did not quiesce")

    try:
        manifest = client.manifest()
        if manifest.get("version") != client.manifest_version:
            raise ValueError("unknown fixture manifest")
        result["manifest"] = manifest
        process = k.OpenProcess(0x1f0fff, False, client.pid)
        checked(process, "open authored child")
        checked(k.DebugActiveProcess(client.pid), "attach authored child")
        attached = True
        checked(k.DebugSetProcessKillOnExit(False), "preserve child on debugger exit")
        event = api._DebugEvent()
        deadline = time.monotonic() + seconds
        while time.monotonic() < deadline:
            if exit_waiting and time.monotonic() >= cast(float, exit_wait_deadline):
                unsafe_stop_reason = "terminating peer exit event not confirmed within 1s"
                raise TimeoutError(unsafe_stop_reason)
            if not k.WaitForDebugEvent(ctypes.byref(event), 50):
                if ctypes.get_last_error() != 121:
                    raise OSError(ctypes.get_last_error(), "wait debug event")
                continue
            tid, code = event.dwThreadId, event.dwDebugEventCode
            if event.dwProcessId != client.pid:
                raise RuntimeError("foreign process debug event")
            # Receipt owns a real native event even when it is too late to use.
            # Register it BEFORE rejecting: failed cleanup must continue it only
            # after killing our child, so termination/drain cannot lose the stop.
            pending = (client.pid, tid)
            if exit_waiting:
                received_at = time.monotonic()
                if received_at >= cast(float, exit_wait_deadline):
                    unsafe_stop_reason = "terminating peer exit event not confirmed within 1s"
                    result["received_after_peer_exit_deadline"] = dict(
                        pid=client.pid, tid=tid, generation=generations.get(tid), code=code,
                        received_at=received_at, deadline=exit_wait_deadline,
                        raw_event_hex=bytes(event).hex())
                    raise TimeoutError(unsafe_stop_reason)
            if len(result["debug_events"]) >= client.event_budget:
                # The event is owned but NOT normalized (IP/TF). Force owned-child
                # termination rather than pretending it is safe to detach.
                unsafe_stop_reason = "native fixture debug-event budget exhausted"
                result["event_budget_stop"] = dict(tid=tid, code=code, raw_event_hex=bytes(event).hex())
                raise RuntimeError(unsafe_stop_reason)
            # Stamp identity at transport ingress, before any deferred dispatch.
            # Never look up today's generation when delivering an old event.
            event_generation = generations.get(tid)
            event_owner = ThreadInstance(tid, event_generation) if event_generation is not None else None
            result["debug_events"].append(dict(tid=tid, generation=event_generation, code=code))
            status = api.DBG_CONTINUE
            if code == api.CREATE_PROCESS_DEBUG_EVENT:
                main_tid = tid
                event_process = duplicate(event.u.CreateProcessInfo.hProcess)
                threads[tid] = duplicate(event.u.CreateProcessInfo.hThread)
                event_generation = generations[tid] = obs.thread_start(tid)
                result["debug_events"][-1]["generation"] = event_generation
                if event.u.CreateProcessInfo.hFile:
                    k.CloseHandle(event.u.CreateProcessInfo.hFile)
            elif code == api.CREATE_THREAD_DEBUG_EVENT:
                threads[tid] = duplicate(event.u.CreateThread.hThread)
                event_generation = generations[tid] = obs.thread_start(tid)
                result["debug_events"][-1]["generation"] = event_generation
                if exit_waiting:
                    try:
                        suspend_one(tid, threads[tid])
                        if tid not in suspended:
                            raise RuntimeError("new peer not suspendable during exit proof")
                    except BaseException:
                        unsafe_stop_reason = "new thread cannot be held during exit proof"
                        raise
            elif code == api.LOAD_DLL_DEBUG_EVENT:
                if event.u.LoadDll.hFile:
                    k.CloseHandle(event.u.LoadDll.hFile)
            elif code == api.EXIT_THREAD_DEBUG_EVENT:
                proof = exit_waiting.get(event_owner)
                if proof is not None:
                    if proof["handle"] != threads.get(tid):
                        unsafe_stop_reason = "exit proof handle/generation changed"
                        raise RuntimeError(unsafe_stop_reason)
                    proof["confirmed_by_exit_event"] = dict(
                        tid=tid, generation=event_generation, handle=threads[tid],
                        exit_code=struct.unpack_from("<I", bytes(event.u.raw))[0])
                    del exit_waiting[event_owner]
                obs.thread_exit(tid, generation=cast(int, event_generation),
                                exit_code=struct.unpack_from("<I", bytes(event.u.raw))[0])
                lease = suspended.pop(tid, None)
                if lease is not None:
                    result["cleanup"].setdefault("suspended_thread_exits", []).append(dict(
                        tid=tid, generation=event_generation, previous_count=lease["previous"]))
                generations.pop(tid)
                handle = threads.pop(tid, None)
                if handle:
                    k.CloseHandle(handle)
                drain_requests()
                if proof is not None and not exit_waiting:
                    # Commit the exit event BEFORE releasing our exact counts.
                    # Windows then replays each held breaking event.
                    continue_pending()
                    resume_others()
                if ready and tid == attach_tid and not command_released:
                    client.release()
                    command_released = True
            elif code == api.EXIT_PROCESS_DEBUG_EVENT:
                obs.process_exit(exit_code=struct.unpack_from("<I", bytes(event.u.raw))[0])
                exited = True
            elif code == api.EXCEPTION_DEBUG_EVENT:
                record = event.u.Exception.ExceptionRecord
                address, exception = record.ExceptionAddress, record.ExceptionCode
                result["debug_events"][-1].update(
                    exception_code=exception, exception_address=address,
                    exception_flags=record.ExceptionFlags,
                    first_chance=event.u.Exception.dwFirstChance,
                    information=list(record.ExceptionInformation)[:record.NumberParameters])
                raw_ctx = context(tid)
                result["debug_events"][-1].update(
                    wow64_context_hex=bytes(raw_ctx).hex(), context_flags=raw_ctx.ContextFlags)
                if exit_waiting and not (exception in BREAKPOINT and address in originals):
                    unsafe_stop_reason = "unowned exception during peer exit proof"
                    raise RuntimeError(unsafe_stop_reason)
                if (stepping is not None and tid == stepping["owner"].tid
                        and not _owns_step(stepping["owner"], event_owner)):
                    raise RuntimeError("single-step event has a different thread generation")
                if stepping is not None and exception in SINGLE_STEP and _owns_step(stepping["owner"], event_owner):
                    stepping["executed"] = True
                    if stepping["selected"] and "step-stop" in (detach_at, fail_at):
                        early = True
                        if fail_at:
                            raise RuntimeError("injected failure at step-stop")
                        break
                    finish_step()
                elif (stepping is not None and exception in BREAKPOINT
                      and address in originals and tid != stepping["owner"].tid):
                    if tid not in suspended:
                        raise RuntimeError("queued peer trap escaped single-step suspension")
                    # This trap may have been queued before we unpatched the
                    # owner's instruction. Continue it while its thread remains
                    # explicitly suspended; rewind now so it traps afresh only
                    # after the owner finishes and the site is safely rearmed.
                    ctx = context(tid)
                    ctx.Eip = address
                    set_control(tid, ctx)
                    result.setdefault("deferred_peer_traps", []).append(dict(
                        tid=tid, generation=event_generation, address=address, raw_context_hex=bytes(raw_ctx).hex(),
                        rewound_ip=context(tid).Eip))
                elif exception in BREAKPOINT and address in originals:
                    ctx = context(tid)
                    expected = reply_expected.pop(event_owner, None)
                    if expected is not None:
                        if expected != address or exit_waiting:
                            unsafe_stop_reason = "reply-later replay identity/address mismatch"
                            raise RuntimeError(unsafe_stop_reason)
                        result.setdefault("reply_replays", []).append(dict(
                            tid=tid, generation=event_generation, address=address))
                    if not acquire_peers_before_observation(tid, event_generation, address):
                        continue  # existing breakpoint event belongs to Windows until replayed
                    stopped_hit = (tid, address)
                    # A child can reach a selected target from its own setup code
                    # after arming; an unrecorded hit is not a requested stop.
                    selected = True
                    if address in entry_addresses:
                        invocation = client.entry(
                            obs, tid, event_generation, address, ctx, snapshot, memory, exact, facts)
                        selected = invocation is not None
                        if selected:
                            drain_requests()
                        if selected and detach_at == "entry-hit":
                            early = True
                            break
                    else:
                        candidates = [r for r in obs.report()["invocations"]
                                      if r["tid"] == tid and r["state"] == "pending"
                                      and r["thread_generation"] == event_generation
                                      and r["return_site"] == address and r["return_sp"] == ctx.Esp]
                        reads, gaps = (), ()
                        if len(candidates) == 1:
                            fact = facts[candidates[0]["invocation"]]
                            reads, gaps = client.outputs(fact, ctx, memory)
                        # A shared continuation can also be an ordinary branch
                        # target (fixture depth==0 bypasses the recursive CALL).
                        # Keep the rejected endpoint raw; never fabricate a pair.
                        obs.return_hit(tid, address, snapshot(ctx, ip=address, reads=reads, gaps=gaps),
                                       generation=cast(int, event_generation))
                        drain_requests()
                    prepare_step(tid, event_generation, address, ctx, selected)
                    if selected and "step-prepared" in (detach_at, fail_at):
                        early = True
                        if fail_at:
                            raise RuntimeError("injected failure at step-prepared")
                        break
                elif exception in BREAKPOINT and address == client.done_address(manifest):
                    if reply_expected or exit_waiting:
                        unsafe_stop_reason = "fixture ended with unresolved reply-later events"
                        raise RuntimeError(unsafe_stop_reason)
                    break  # fixture-owned trap: leave post-INT3 IP unchanged
                elif exception in BREAKPOINT and not ready:
                    entry_addresses.update(client.bind(manifest, process, k, memory, exact, result))
                    for entry_address in entry_addresses:
                        install(entry_address)
                    install(client.probe_address(manifest))
                    ready = True
                    attach_tid = tid
                    # Let the injected attach thread finish before releasing the
                    # fixture. A terminating debugger thread can reject suspend
                    # while still reporting STILL_ACTIVE; never assume it safe.
                    if tid == main_tid:
                        client.release()
                        command_released = True
                else:
                    obs.exception(tid, generation=cast(int, event_generation), code=exception, address=address,
                                  first_chance=bool(event.u.Exception.dwFirstChance),
                                  snapshot=snapshot(context(tid)))
                    status = api.DBG_EXCEPTION_NOT_HANDLED
            continue_pending(status)
            if exited:
                for handle in threads.values():
                    k.CloseHandle(handle)
                threads.clear()
                if event_process:
                    k.CloseHandle(event_process)
                event_process = None
                break
        else:
            raise TimeoutError("authored observer exceeded deadline")
    finally:
        try:
            if attached and not exited:
                if unsafe_stop_reason or exit_waiting or reply_expected:
                    result["cleanup"]["unavailable"] = (
                        unsafe_stop_reason or "unresolved reply-later event; terminate owned child")
                    obs.detach(result["cleanup"]["unavailable"])
                    raise RuntimeError(result["cleanup"]["unavailable"])
                # All normal/injected stop paths hold an outstanding debug event.
                # Async break-in introduces a new thread with its own pending
                # loader trap. This test adapter does not pretend it can safely
                # detach from that partially established stop.
                if pending is None:
                    result["cleanup"]["unavailable"] = "no outstanding stopped event; terminate owned child"
                    obs.detach("safe stopped-event cleanup unavailable")
                    raise RuntimeError(result["cleanup"]["unavailable"])
                client.prepare_detach(early, manifest, exact, write, result)
                if stopped_hit is not None:
                    tid, address = stopped_hit
                    ctx = context(tid)
                    ctx.Eip = address
                    set_control(tid, ctx)
                if stepping is not None:
                    tid = stepping["owner"].tid
                    ctx = context(tid)
                    ctx.EFlags = (ctx.EFlags & ~TF) | (stepping["original_flags"] & TF)
                    set_control(tid, ctx)
                    result["cleanup"]["interrupted_step"] = dict(
                        tid=tid, generation=stepping["owner"].generation,
                        executed=stepping["executed"], ip=context(tid).Eip,
                        trap_flag_after=context(tid).EFlags & TF)
                obs.detach("authored driver in-flight detach" if early else "authored driver completed")
                drain_requests()
                for address in list(originals):
                    restore(address)
                result["cleanup"]["restored_bytes"] = [
                    dict(address=address, original_hex=original.hex(),
                         observed_hex=exact(address, 1).hex())
                    for address, original in originals.items()]
                result["cleanup"]["all_debugger_bytes_restored"] = all(
                    exact(address, 1) == original for address, original in originals.items())
                # A different thread can already have an owned INT3 queued.
                # Keep EVERY thread suspended across continuation and detach,
                # drain/rewind those owned traps, then release only our counts.
                for tid, handle in list(threads.items()):
                    suspend_one(tid, handle)
                settled = {pending[1]}
                continue_pending()
                drain_cleanup_events(settled)
                finish_started_traps(settled)
                checked(k.DebugActiveProcessStop(client.pid), "detach authored child")
                attached = False
                result["cleanup"]["detached"] = True
                resume_others()
                if event_process:
                    k.CloseHandle(event_process)
                    event_process = None
                for handle in threads.values():
                    k.CloseHandle(handle)
                threads.clear()
                client.detached()
            result.update(client.finish())
        finally:
            if client.running():
                # Only the owned-child fixture client has termination policy.
                # An attached user process is not an admitted client type.
                client.abort_owned_child()
                if attached:
                    continue_pending()
                    deadline = time.monotonic() + 3
                    event = api._DebugEvent()
                    while time.monotonic() < deadline:
                        if k.WaitForDebugEvent(ctypes.byref(event), 50):
                            k.ContinueDebugEvent(event.dwProcessId, event.dwThreadId, api.DBG_CONTINUE)
                            if event.dwDebugEventCode == api.EXIT_PROCESS_DEBUG_EVENT:
                                if not obs.report()["process_exited"]:
                                    obs.process_exit(exit_code=struct.unpack_from("<I", bytes(event.u.raw))[0])
                                break
                client.wait_after_abort()
                result["cleanup"]["terminated_owned_child"] = dict(
                    pid=client.pid, returncode=client.returncode,
                    reason=result["cleanup"].get("unavailable", "bounded failure cleanup"))
            for handle in threads.values():
                k.CloseHandle(handle)
            if event_process:
                k.CloseHandle(event_process)
            if process:
                k.CloseHandle(process)
            result["protocol"] = obs.report()
            result["fixture_facts"] = facts
            client.retain_and_close(result)
    return result
