"""Limits for one draft, and for the memory of one process."""
from __future__ import annotations

import ctypes
import functools
import threading
import time
from ctypes import wintypes

NODES, PASSES, SECONDS, MEGABYTES = 400_000, 20_000_000, 40, 2048


class TooLarge(Exception):
    """Replaced by lift with a kind of its Unsupported, so that a draft over the limit is a draft not made."""


error = TooLarge
nodes_left = passes_left = None
bounds = (NODES, PASSES, SECONDS)
deadline = 0.0


def start(nodes: int = NODES, passes: int = PASSES, seconds: float = SECONDS) -> None:
    """A new budget; it holds until the next start or stop. The seconds are processor time: a draft must not depend on what else
    the machine is doing."""
    global nodes_left, passes_left, bounds, deadline
    nodes_left, passes_left, bounds, deadline = nodes, passes, (nodes, passes, seconds), time.process_time() + seconds


def stop() -> None:
    global nodes_left, passes_left
    nodes_left = passes_left = None


def node() -> None:
    global nodes_left
    if nodes_left is not None:
        nodes_left -= 1
        if nodes_left < 0:
            raise error(f"too large: {bounds[0]} nodes")
        if not nodes_left & 255 and time.process_time() > deadline:
            raise error(f"too large: {bounds[2]} seconds")


def tick(count: int = 1) -> None:
    global passes_left
    if passes_left is not None:
        before = passes_left
        passes_left -= count
        if passes_left < 0:
            raise error(f"too large: {bounds[1]} passes")
        if passes_left >> 8 != before >> 8 and time.process_time() > deadline:
            raise error(f"too large: {bounds[2]} seconds")


class Basic(ctypes.Structure):
    _fields_ = [("PerProcessUserTimeLimit", ctypes.c_int64), ("PerJobUserTimeLimit", ctypes.c_int64), ("LimitFlags", wintypes.DWORD),
                ("MinimumWorkingSetSize", ctypes.c_size_t), ("MaximumWorkingSetSize", ctypes.c_size_t), ("ActiveProcessLimit", wintypes.DWORD),
                ("Affinity", ctypes.c_size_t), ("PriorityClass", wintypes.DWORD), ("SchedulingClass", wintypes.DWORD)]


class Extended(ctypes.Structure):
    _fields_ = [("Basic", Basic), ("IoInfo", ctypes.c_uint64 * 6), ("ProcessMemoryLimit", ctypes.c_size_t), ("JobMemoryLimit", ctypes.c_size_t),
                ("PeakProcessMemoryUsed", ctypes.c_size_t), ("PeakJobMemoryUsed", ctypes.c_size_t)]


def deep(work):
    """`work` with a stack of 250 MB: the tree of a large function is nested thousands deep, and Python simply ends without it."""
    @functools.wraps(work)
    def run(*a, **k):
        done: list = []

        def inside() -> None:
            try:
                done.append((work(*a, **k), None))
            except BaseException as e:  # noqa: BLE001
                done.append((None, e))

        before = threading.stack_size(250 << 20)
        try:
            thread = threading.Thread(target=inside)
            thread.start()
        finally:
            threading.stack_size(before)
        thread.join()
        value, error = done[0]
        if error:
            raise error
        return value

    return run


def cap_memory(megabytes: int = MEGABYTES) -> None:
    """Python in this process, and each program it starts, gets no more memory than this: MemoryError instead."""
    kernel = ctypes.WinDLL("kernel32", use_last_error=True)
    kernel.CreateJobObjectW.restype = kernel.GetCurrentProcess.restype = wintypes.HANDLE
    kernel.SetInformationJobObject.argtypes = [wintypes.HANDLE, ctypes.c_int, ctypes.c_void_p, wintypes.DWORD]
    kernel.AssignProcessToJobObject.argtypes = [wintypes.HANDLE, wintypes.HANDLE]
    job, limit = kernel.CreateJobObjectW(None, None), Extended()
    limit.Basic.LimitFlags, limit.ProcessMemoryLimit = 0x100, megabytes << 20        # JOB_OBJECT_LIMIT_PROCESS_MEMORY
    if not job or not kernel.SetInformationJobObject(job, 9, ctypes.byref(limit), ctypes.sizeof(limit)) \
            or not kernel.AssignProcessToJobObject(job, kernel.GetCurrentProcess()):
        raise ctypes.WinError(ctypes.get_last_error())
