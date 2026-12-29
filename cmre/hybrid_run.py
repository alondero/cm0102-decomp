"""Run a game copy under a debugger: fault attribution, original-code reach and EIP samples.

Tooling for the native hybrid (M4), not harness. It starts the executable as a
debuggee and never changes code except one-shot INT3 bytes at original
function entries it was asked to watch; each is restored at its first hit,
before the thread resumes, and every remaining one is restored before
detaching. A code-as-data read of a watched entry byte before its first hit
would observe 0xCC: that is the documented effect of reach instrumentation.

Outputs one JSON report: exit or detach outcome, faults (first-chance faults
whose EIP is recovered code, and every second-chance exception) attributed to a
function, the original functions reached with their first caller, and sampled
EIP regions. The debugger is killed-on-exit while attached, so an interrupted
runner cannot leave INT3 bytes in a live game.
"""
from __future__ import annotations

import bisect
import ctypes
import hashlib
import json
import struct
import time
from ctypes import wintypes
from dataclasses import dataclass, field
from pathlib import Path

from . import env
from .capture_record import (CREATE_PROCESS_DEBUG_EVENT, CREATE_THREAD_DEBUG_EVENT, DBG_CONTINUE,
                             DBG_EXCEPTION_NOT_HANDLED, EXCEPTION_DEBUG_EVENT, EXIT_PROCESS_DEBUG_EVENT,
                             EXIT_THREAD_DEBUG_EVENT, LOAD_DLL_DEBUG_EVENT, STATUS_BREAKPOINT,
                             STATUS_WX86_BREAKPOINT, WOW64_CONTEXT_ALL, _DebugEvent, _Wow64Context)

SCHEMA = "cmre-hybrid-run/1"
DEBUG_ONLY_THIS_PROCESS = 0x00000002
FAULT_CODES = {0xC0000005: "access violation", 0xC000001D: "illegal instruction", 0xC0000094: "integer divide by zero",
               0xC0000095: "integer overflow", 0xC00000FD: "stack overflow", 0xC0000096: "privileged instruction",
               0xC000008C: "array bounds", 0xC000008D: "float denormal", 0xC000008E: "float divide by zero",
               0xC000008F: "float inexact", 0xC0000090: "float invalid", 0xC0000091: "float overflow",
               0xC0000092: "float stack check", 0xC0000093: "float underflow", 0x80000001: "guard page"}
CPP_EXCEPTION = 0xE06D7363
MAX_FAULT_RECORDS = 64
STRAY_EXIT = 0xC07E0001      # the runner ended the game: it had entered erased code


class _StartupInfo(ctypes.Structure):
    _fields_ = [("cb", wintypes.DWORD), ("lpReserved", wintypes.LPWSTR), ("lpDesktop", wintypes.LPWSTR),
                ("lpTitle", wintypes.LPWSTR), ("dwX", wintypes.DWORD), ("dwY", wintypes.DWORD),
                ("dwXSize", wintypes.DWORD), ("dwYSize", wintypes.DWORD), ("dwXCountChars", wintypes.DWORD),
                ("dwYCountChars", wintypes.DWORD), ("dwFillAttribute", wintypes.DWORD), ("dwFlags", wintypes.DWORD),
                ("wShowWindow", wintypes.WORD), ("cbReserved2", wintypes.WORD), ("lpReserved2", ctypes.c_void_p),
                ("hStdInput", wintypes.HANDLE), ("hStdOutput", wintypes.HANDLE), ("hStdError", wintypes.HANDLE)]


class _ProcessInformation(ctypes.Structure):
    _fields_ = [("hProcess", wintypes.HANDLE), ("hThread", wintypes.HANDLE),
                ("dwProcessId", wintypes.DWORD), ("dwThreadId", wintypes.DWORD)]


def _kernel32():
    k = ctypes.WinDLL("kernel32", use_last_error=True)
    k.CreateProcessW.argtypes = (wintypes.LPCWSTR, wintypes.LPWSTR, ctypes.c_void_p, ctypes.c_void_p, wintypes.BOOL,
                                 wintypes.DWORD, ctypes.c_void_p, wintypes.LPCWSTR, ctypes.POINTER(_StartupInfo),
                                 ctypes.POINTER(_ProcessInformation))
    k.ReadProcessMemory.argtypes = (wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t,
                                    ctypes.POINTER(ctypes.c_size_t))
    k.WriteProcessMemory.argtypes = k.ReadProcessMemory.argtypes
    k.FlushInstructionCache.argtypes = (wintypes.HANDLE, ctypes.c_void_p, ctypes.c_size_t)
    k.Wow64GetThreadContext.argtypes = k.Wow64SetThreadContext.argtypes = (wintypes.HANDLE, ctypes.POINTER(_Wow64Context))
    k.Wow64SuspendThread.argtypes = k.ResumeThread.argtypes = (wintypes.HANDLE,)
    k.Wow64SuspendThread.restype = k.ResumeThread.restype = wintypes.DWORD
    k.WaitForDebugEvent.argtypes = (ctypes.POINTER(_DebugEvent), wintypes.DWORD)
    k.ContinueDebugEvent.argtypes = (wintypes.DWORD, wintypes.DWORD, wintypes.DWORD)
    k.DebugActiveProcessStop.argtypes = (wintypes.DWORD,)
    k.DebugSetProcessKillOnExit.argtypes = (wintypes.BOOL,)
    k.CloseHandle.argtypes = (wintypes.HANDLE,)
    k.TerminateProcess.argtypes = (wintypes.HANDLE, wintypes.UINT)
    return k


@dataclass
class Attribution:
    """Maps addresses to recovered compiled code or original inventory functions."""
    compiled: list[tuple[int, int, int]]          # (start, end, original va) sorted
    entries: list[int]                              # sorted original entries
    image: tuple[int, int]                          # original image [start, end)
    hybrid: tuple[int, int] | None = None           # .cmre section [start, end)
    status: dict[int, str] = field(default_factory=dict)  # original va -> recovery status
    text: tuple[int, int] | None = None             # original .text [start, end); other image bytes are data
    landings: dict[int, int] = field(default_factory=dict)  # recompiled C's landing pad -> original return VA

    def where(self, address: int) -> dict:
        if self.hybrid and self.hybrid[0] <= address < self.hybrid[1]:
            if address in self.landings:
                # an original callee's return into recompiled C: named by the function the original returns into
                ret = self.landings[address]
                i = bisect.bisect_right(self.entries, ret) - 1
                return {"region": "recovered-c", "fn": f"fn_{self.entries[i]:08x}", "landing": f"{ret:#010x}"}
            i = bisect.bisect_right(self.compiled, (address, 0xFFFFFFFF, 0xFFFFFFFF)) - 1
            if i >= 0 and self.compiled[i][0] <= address < self.compiled[i][1]:
                start, _, va = self.compiled[i]
                return {"region": "recovered-c", "fn": f"fn_{va:08x}", "offset": address - start}
            return {"region": "hybrid-data"}
        if self.image[0] <= address < self.image[1]:
            if self.text and not (self.text[0] <= address < self.text[1]):
                return {"region": "original-data"}
            i = bisect.bisect_right(self.entries, address) - 1
            if i >= 0:
                va = self.entries[i]
                return {"region": "original", "fn": f"fn_{va:08x}", "offset": address - va,
                        "status": self.status.get(va, "unrecovered")}
            return {"region": "original"}
        return {"region": "outside"}


def attribution_for(manifest: dict | None) -> Attribution:
    """Attribution over the pinned inventory, ledger statuses and an optional hybrid manifest."""
    from . import image as image_module, inventory
    primary = image_module.primary()
    end = max(s.end for s in primary.sections)
    status = {}
    for path in env.LEDGER_DIR.glob("fn_*.json"):
        record = json.loads(path.read_text(encoding="utf-8"))
        status[int(record["va"], 16)] = "c-not-native" if record.get("c") else "lifted"
    compiled, hybrid = [], None
    if manifest:
        for row in manifest["replaced"]:
            start, stop = (int(x, 16) for x in row["compiled_text"])
            compiled.append((start, stop, int(row["va"], 16)))
            status[int(row["va"], 16)] = "replaced"
        erased = (manifest.get("own_tables") or {}).get("text_original_bytes") == 0
        for row in manifest.get("linked", []):
            # compiled callers run the compiled body; original code entering it still runs the original, unless the
            # build erased that (`--own-tables`) and left a jump to the compiled body in its place
            start, stop = (int(x, 16) for x in row["compiled_text"])
            compiled.append((start, stop, int(row["va"], 16)))
            status[int(row["va"], 16)] = "replaced" if erased else "linked"
        base = int(manifest["section"]["va"], 16)
        hybrid = (base, base + manifest["section"]["bytes"])
    landings = {int(pad, 16): int(ret, 16) for pad, ret in ((manifest or {}).get("landings") or {}).items()}
    # an entry the build added to the inventory (gap_entries) names its code too; left original, it is watched
    added = {int(va, 16) for va in ((manifest or {}).get("gap_entries") or {}).get("added", {})}
    for va in added:
        status.setdefault(va, "outside-inventory")
    entries = set(inventory.load().functions) | {va for _, _, va in compiled} | added
    return Attribution(sorted(compiled), sorted(entries), (primary.base, end), hybrid, status,
                       (primary.text.va, primary.text.end), landings)


def erased_text(exe: Path, manifest: dict | None) -> tuple[int, bytes] | None:
    """(start, bytes) of `exe`'s .text where its build erased the original code to int3 (`--own-tables`, a file of
    our own, `match/whole.py`): a breakpoint on one of those bytes is then a stray entry. None for every other image."""
    if not {"own_tables", "own_image", "whole"} & (manifest or {}).keys():
        return None
    import pefile
    pe = pefile.PE(str(exe), fast_load=True)
    text = next(s for s in pe.sections if s.Name.rstrip(b"\0") == b".text")
    return pe.OPTIONAL_HEADER.ImageBase + text.VirtualAddress, text.get_data()[:text.Misc_VirtualSize]


def gap_sizes(manifest: dict | None) -> dict[int, int]:
    """Bytes per entry for a gap list: inventory bodies, and the entries a build added (gap_entries)."""
    from . import inventory
    sizes = {va: f.body_bytes for va, f in inventory.load().functions.items()}
    added = ((manifest or {}).get("gap_entries") or {}).get("added", {})
    return {**{int(va, 16): size for va, size in added.items()}, **sizes}


def reach_targets(attribution: Attribution, text: tuple[int, int], manifest: dict | None = None) -> list[int]:
    """Entries to watch: every original entry in .text not replaced by compiled C, and each compiled entry."""
    out = [va for va in attribution.entries if text[0] <= va < text[1] and attribution.status.get(va) != "replaced"]
    if manifest:
        rows = manifest["replaced"] + manifest.get("linked", [])
        # a recompiled function is entered from machine code at its thunk, and by its recompiled callers at its C
        out += [int(row[key], 16) for row in rows for key in ("compiled_va", "direct_va") if key in row]
    return out


def write_json(path: Path, data, *, final: bool) -> bool:
    """Write `data` as JSON to `path` through a temporary file and a rename, so a reader never sees a partial file.
    On Windows the rename fails while any reader (a poll, an indexer) holds `path` open. A progress write (`final`
    False) runs inside a debugger loop, so it tries once and skips (returning False; the next one catches up) rather
    than stall a pending debug event. A final write, made after the loop, retries for about ten seconds and then
    raises."""
    path.parent.mkdir(parents=True, exist_ok=True)
    tmp = path.with_suffix(".tmp")
    tmp.write_text(json.dumps(data, indent=1) + "\n", encoding="utf-8", newline="\n")
    attempts = FINAL_WRITE_ATTEMPTS if final else 1
    for attempt in range(attempts):
        try:
            tmp.replace(path)
            return True
        except PermissionError:
            if attempt == attempts - 1:
                if final:
                    raise
                return False
            time.sleep(0.05)
    return False


FINAL_WRITE_ATTEMPTS = 200


class Runner:
    def __init__(self, exe: Path, args: list[str], attribution: Attribution, targets: list[int], *,
                 seconds: float, sample_ms: int = 25, status_path: Path | None = None, detach: bool = True,
                 watch: list[tuple[int, int]] = (), erased: tuple[int, bytes] | None = None):
        self.exe, self.args, self.attribution = Path(exe), list(args), attribution
        self.targets = sorted(set(targets))
        self.seconds, self.sample_ms, self.status_path, self.detach = seconds, sample_ms, status_path, detach
        self.watch = list(watch)
        self.erased, self.stray = erased, []
        self.k = _kernel32()
        self.process = None
        self.pid = 0
        self.threads: dict[int, int] = {}
        self.saved: dict[int, bytes] = {}
        self.reached: dict[int, dict] = {}
        self.faults: list[dict] = []
        self.first_chance: dict[str, int] = {}
        self.samples: dict[str, int] = {}
        self.sample_regions: dict[str, int] = {}
        self.original_eips: dict[int, int] = {}   # EIP in the original .text -> samples
        self.sample_total = 0
        self.outcome = None
        self.start = 0.0

    # memory ---------------------------------------------------------------
    def read(self, address: int, size: int) -> bytes | None:
        buf, done = ctypes.create_string_buffer(size), ctypes.c_size_t()
        if not self.k.ReadProcessMemory(self.process, address, buf, size, ctypes.byref(done)) or done.value != size:
            return None
        return buf.raw

    def write(self, address: int, data: bytes) -> bool:
        done = ctypes.c_size_t()
        ok = self.k.WriteProcessMemory(self.process, address, data, len(data), ctypes.byref(done))
        self.k.FlushInstructionCache(self.process, address, len(data))
        return bool(ok) and done.value == len(data)

    def context(self, handle) -> _Wow64Context | None:
        ctx = _Wow64Context()
        ctx.ContextFlags = WOW64_CONTEXT_ALL
        return ctx if self.k.Wow64GetThreadContext(handle, ctypes.byref(ctx)) else None

    def on_thread_created(self, tid: int, handle) -> None:
        """Hook for subclasses: a thread the debuggee just created (before it first runs)."""

    # instrumentation --------------------------------------------------------
    def arm(self) -> None:
        unarmed = 0
        for va in self.targets:
            original = self.read(va, 1)
            if original is None or not self.write(va, b"\xcc"):
                unarmed += 1
                continue
            self.saved[va] = original
        self.unarmed = unarmed

    def disarm_all(self) -> list[int]:
        """Restore every armed entry; return (and keep armed) those whose write failed."""
        for va, original in list(self.saved.items()):
            if self.write(va, original):
                del self.saved[va]
        return sorted(self.saved)

    def elapsed_ms(self) -> int:
        return int((time.monotonic() - self.start) * 1000)

    def in_erased(self, address: int) -> bool:
        """Whether the built file holds an int3 at `address` because the original code there was erased."""
        if self.erased is None:
            return False
        start, code = self.erased
        return 0 <= address - start < len(code) and code[address - start] == 0xCC

    def on_stray(self, event, address: int) -> None:
        """The game went into erased code. Continued, it would slide over the int3 bytes into whatever follows,
        so the first such entry ends it."""
        if self.stray:
            return
        handle = self.threads.get(event.dwThreadId)
        ctx = self.context(handle) if handle else None
        word = self.read(ctx.Esp, 4) if ctx is not None else None
        self.stray.append({"address": f"{address:#010x}", "thread": event.dwThreadId, "ms": self.elapsed_ms(),
                           "return": f"{struct.unpack('<I', word)[0]:#010x}" if word else None})
        self.k.TerminateProcess(self.process, STRAY_EXIT)

    def date(self) -> str | None:
        """The game's date, for a runner that knows where the game keeps it."""
        return None

    def on_breakpoint(self, event, address: int) -> int:
        if address not in self.saved:
            if self.in_erased(address):
                self.on_stray(event, address)
            return DBG_CONTINUE  # loader breakpoints
        self.write(address, self.saved.pop(address))
        handle = self.threads.get(event.dwThreadId)
        ctx = self.context(handle) if handle else None
        caller = None
        if ctx is not None:
            ctx.Eip = address
            self.k.Wow64SetThreadContext(handle, ctypes.byref(ctx))
            word = self.read(ctx.Esp, 4)
            if word:
                caller = struct.unpack("<I", word)[0]
        row = {"first_ms": self.elapsed_ms(), "thread": event.dwThreadId}
        if caller is not None:
            row["caller"] = f"{caller:#010x}"
            row["caller_where"] = self.attribution.where(caller)
        if (date := self.date()) is not None:
            row["date"] = date
        self.reached[address] = row
        return DBG_CONTINUE

    def on_exception(self, event) -> int:
        record = event.u.Exception.ExceptionRecord
        code = record.ExceptionCode & 0xFFFFFFFF
        address = (record.ExceptionAddress or 0) & 0xFFFFFFFF
        first = bool(event.u.Exception.dwFirstChance)
        if code in (STATUS_BREAKPOINT, STATUS_WX86_BREAKPOINT):
            return self.on_breakpoint(event, address)
        name = FAULT_CODES.get(code, "c++ exception" if code == CPP_EXCEPTION else f"{code:#010x}")
        key = f"{'first' if first else 'second'}:{name}"
        self.first_chance[key] = self.first_chance.get(key, 0) + 1
        where = self.attribution.where(address)
        if (not first or where["region"] == "recovered-c") and len(self.faults) < MAX_FAULT_RECORDS:
            self.faults.append(self.describe(event, code, name, address, first, where))
        return DBG_EXCEPTION_NOT_HANDLED

    def describe(self, event, code, name, address, first, where) -> dict:
        row = {"ms": self.elapsed_ms(), "chance": "first" if first else "second", "code": f"{code:#010x}",
               "name": name, "address": f"{address:#010x}", "where": where, "thread": event.dwThreadId}
        record = event.u.Exception.ExceptionRecord
        if code == 0xC0000005 and record.NumberParameters >= 2:
            row["access"] = {0: "read", 1: "write", 8: "execute"}.get(record.ExceptionInformation[0], "?")
            row["data_address"] = f"{record.ExceptionInformation[1] & 0xFFFFFFFF:#010x}"
        handle = self.threads.get(event.dwThreadId)
        ctx = self.context(handle) if handle else None
        if ctx is not None:
            row["registers"] = {r: f"{getattr(ctx, r):#010x}" for r in
                                ("Eax", "Ebx", "Ecx", "Edx", "Esi", "Edi", "Ebp", "Esp", "Eip", "EFlags")}
            stack = self.read(ctx.Esp, 256) or b""
            frames = []
            for (word,) in struct.iter_unpack("<I", stack[: len(stack) // 4 * 4]):
                w = self.attribution.where(word)
                if w["region"] in ("recovered-c", "original") and w.get("offset", 0) > 0:
                    frames.append({"word": f"{word:#010x}", **w})
            row["stack_code_words"] = frames[:16]
        return row

    def sample(self) -> None:
        for handle in list(self.threads.values()):
            if self.k.Wow64SuspendThread(handle) == 0xFFFFFFFF:
                continue
            try:
                ctx = self.context(handle)
            finally:
                self.k.ResumeThread(handle)
            if ctx is None:
                continue
            where = self.attribution.where(ctx.Eip)
            region = where["region"]
            if region == "original":
                self.original_eips[ctx.Eip] = self.original_eips.get(ctx.Eip, 0) + 1
            if region == "outside":
                # Attribute time in system code to the nearest game return address on the stack (heuristic).
                stack = self.read(ctx.Esp, 512) or b""
                for (word,) in struct.iter_unpack("<I", stack[: len(stack) // 4 * 4]):
                    w = self.attribution.where(word)
                    if w["region"] in ("recovered-c", "original"):
                        where, region = w, "system-from-" + w["region"]
                        break
            self.sample_total += 1
            self.sample_regions[region] = self.sample_regions.get(region, 0) + 1
            if "fn" in where:
                key = f"{where['fn']} {where['region']}{' ' + where['status'] if 'status' in where else ''}"
                self.samples[key] = self.samples.get(key, 0) + 1

    def original_samples(self) -> list[dict]:
        """Each sampled EIP in the original .text, by address, with the function and offset holding it."""
        out = []
        for eip, count in sorted(self.original_eips.items()):
            w = self.attribution.where(eip)
            row = {"eip": f"{eip:#010x}", "where": f"{w['fn']}+{w['offset']:#x}" if "fn" in w else w["region"]}
            if "status" in w:
                row["status"] = w["status"]
            out.append({**row, "samples": count})
        return out

    def report_original_samples(self, limit: int = 500) -> dict:
        """original_samples for the report: how many distinct EIPs there were, and the first `limit` by address."""
        return {"distinct": len(self.original_eips), "listed": self.original_samples()[:limit]}

    # loop ---------------------------------------------------------------------
    def launch(self) -> None:
        si, pi = _StartupInfo(), _ProcessInformation()
        si.cb = ctypes.sizeof(si)
        command = " ".join([f'"{self.exe}"', *self.args])
        if not self.k.CreateProcessW(str(self.exe), command, None, None, False, DEBUG_ONLY_THIS_PROCESS, None,
                                     str(self.exe.parent), ctypes.byref(si), ctypes.byref(pi)):
            raise OSError(ctypes.get_last_error(), f"CreateProcessW failed for {self.exe}")
        self.pid = pi.dwProcessId
        self.k.CloseHandle(pi.hThread)
        self.k.CloseHandle(pi.hProcess)
        self.k.DebugSetProcessKillOnExit(True)

    def run(self) -> dict:
        self.launch()
        self.start = time.monotonic()
        last_status = last_sample = 0.0
        event = _DebugEvent()
        while True:
            if time.monotonic() - self.start >= self.seconds:
                self.finish_detached()
                break
            got = self.k.WaitForDebugEvent(ctypes.byref(event), self.sample_ms)
            # by the clock, not only when a wait times out: breakpoints can keep events coming for minutes, and the
            # rig's sample drains the draw ring, which laps if it waits for a quiet moment
            now = time.monotonic()
            if self.process and now - last_sample >= self.sample_ms / 1000:
                last_sample = now
                self.sample()
            if now - last_status > 5:
                last_status = now
                self.write_status()
            if not got:
                continue
            status = DBG_CONTINUE
            code = event.dwDebugEventCode
            if code == CREATE_PROCESS_DEBUG_EVENT:
                info = event.u.CreateProcessInfo
                self.process = info.hProcess
                self.threads[event.dwThreadId] = info.hThread
                if info.hFile:
                    self.k.CloseHandle(info.hFile)
                self.arm()
            elif code == CREATE_THREAD_DEBUG_EVENT:
                self.threads[event.dwThreadId] = event.u.CreateThread.hThread
                self.on_thread_created(event.dwThreadId, event.u.CreateThread.hThread)
            elif code == EXIT_THREAD_DEBUG_EVENT:
                self.threads.pop(event.dwThreadId, None)
            elif code == LOAD_DLL_DEBUG_EVENT:
                if event.u.LoadDll.hFile:
                    self.k.CloseHandle(event.u.LoadDll.hFile)
            elif code == EXCEPTION_DEBUG_EVENT:
                status = self.on_exception(event)
            elif code == EXIT_PROCESS_DEBUG_EVENT:
                exit_code = ctypes.cast(ctypes.byref(event.u), ctypes.POINTER(wintypes.DWORD)).contents.value
                self.outcome = {"kind": "stray-entry" if self.stray else "exited", "exit_code": f"{exit_code:#010x}",
                                "ms": self.elapsed_ms()}
                self.k.ContinueDebugEvent(event.dwProcessId, event.dwThreadId, DBG_CONTINUE)
                break
            self.k.ContinueDebugEvent(event.dwProcessId, event.dwThreadId, status)
        report = self.report()
        self.write_status(report)
        return report

    def finish_detached(self) -> None:
        if not self.detach:
            self.outcome = {"kind": "deadline", "ms": self.elapsed_ms()}
            return
        # Stop every thread before restoring bytes so no thread runs a half-restored entry.
        # Any failure keeps the game attached: kill-on-exit then ends it with the runner, so it
        # never runs on with 0xCC bytes or with a thread that ran through a half-restored entry.
        suspended = []
        for h in self.threads.values():
            if self.k.Wow64SuspendThread(h) in (-1, 0xFFFFFFFF):
                break
            suspended.append(h)
        else:
            unrestored = self.disarm_all()
        if len(suspended) == len(self.threads) and not unrestored:
            for h in suspended:
                self.k.ResumeThread(h)
        if len(suspended) < len(self.threads):
            self.outcome = {"kind": "not-detached", "ms": self.elapsed_ms(),
                            "reason": "a thread could not be suspended; breakpoints left armed"}
            return
        if unrestored:
            self.outcome = {"kind": "not-detached", "ms": self.elapsed_ms(), "reason": "breakpoint restore failed",
                            "unrestored": [f"0x{va:08x}" for va in unrestored]}
            return
        if not self.k.DebugSetProcessKillOnExit(False):
            self.outcome = {"kind": "not-detached", "ms": self.elapsed_ms(),
                            "reason": "DebugSetProcessKillOnExit failed"}
            return
        if not self.k.DebugActiveProcessStop(self.pid):
            self.outcome = {"kind": "not-detached", "ms": self.elapsed_ms(), "reason": "DebugActiveProcessStop failed"}
            return
        self.outcome = {"kind": "detached", "ms": self.elapsed_ms(), "pid": self.pid}

    def report(self) -> dict:
        functions, seen = [], set()
        for va, row in sorted(self.reached.items(), key=lambda kv: kv[1]["first_ms"]):
            where = self.attribution.where(va)
            # A compiled entry in .cmre means the replaced function itself ran.
            status = "replaced" if where["region"] == "recovered-c" else where.get("status", "unrecovered")
            name = where.get("fn", f"fn_{va:08x}")
            if status == "replaced":         # one with two compiled entries (reach_targets) counts once
                if name in seen:
                    continue
                seen.add(name)
            functions.append({"fn": name, "status": status, **row})
        by_status: dict[str, int] = {}
        for f in functions:
            by_status[f["status"]] = by_status.get(f["status"], 0) + 1
        if not hasattr(self, "exe_sha256"):
            self.exe_sha256 = hashlib.sha256(self.exe.read_bytes()).hexdigest()
        return {"schema": SCHEMA, "address_convention": env.ADDRESS_CONVENTION, "exe": str(self.exe),
                "exe_sha256": self.exe_sha256, "args": self.args, "pid": self.pid,
                "outcome": self.outcome or {"kind": "running", "ms": self.elapsed_ms()},
                "watched_entries": len(self.targets), "unarmed": getattr(self, "unarmed", None),
                "faults": self.faults, "exceptions": self.first_chance,
                "stray_entries": None if self.erased is None else self.stray,
                "reach": {"functions": len(functions), "by_status": by_status, "reached": functions},
                "watch": {f"{a:#010x}": (self.read(a, n) or b"").hex() for a, n in self.watch} if self.process else {},
                "samples": {"total": self.sample_total, "regions": self.sample_regions,
                            "top": sorted(self.samples.items(), key=lambda kv: -kv[1])[:200],
                            "original": self.report_original_samples()}}

    def write_status(self, report: dict | None = None) -> None:
        if not self.status_path:
            return
        write_json(self.status_path, report or self.report(), final=report is not None)
