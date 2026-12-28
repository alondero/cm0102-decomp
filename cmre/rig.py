"""Parity rig: run a game copy off the interactive desktop and log its bounded random draws (ADR 0035).

Integration tooling, not harness. One run is one game process, started as a debuggee on its own hidden
desktop, with a stand-in DDRAW.dll beside the executable, driven only by posted window messages. The same
instrumentation applies to the pinned original and to any hybrid, so two runs differ only in their code:

- draw log: the entry of the bounded draw `fn_0090cfc0` jumps to a logging stub that appends (return
  address, bound, cursor before the draw, date dword) to a ring the rig drains; registers are preserved,
  the stack is not written, status flags are changed (dead at a function entry);
- stand-in graphics: `rigshim/ddraw.c`, loaded as DDRAW.dll from the game's own folder. Real DirectDraw
  refuses windowed mode on a hidden desktop;
- virtual clock: the import slots of the three time sources and of GetTimeZoneInformation point at the
  stand-in library, whose clock starts at one fixed instant and advances only when the game asks the time,
  so the time the game reads does not depend on the wall clock;
- no network: WSAStartup fails, so the game opens no socket (and Windows shows no firewall prompt);
- fixed address layout: the game process is created with Windows' address randomisation switched off, and
  the game's memory imports (heap blocks, page regions and its one large fixed pool) point at the stand-in
  library's allocator, which carves a range committed at a fixed address. Stacks and every heap block then
  sit at the same addresses in every run, so code that reads a leftover pointer, or orders by address,
  behaves the same each time;
- own instance name: the name of the game's single-instance mutex gets the process ID, so several runs can
  be alive at once.

Each of these is a named deviation from an untouched run and is listed in the run report.
"""
from __future__ import annotations

import bisect
import ctypes
import dataclasses
import datetime
import hashlib
import json
import numbers
import os
import re
import shutil
import struct
import subprocess
import sys
import tempfile
import threading
import time
import zlib
from ctypes import wintypes
from pathlib import Path

from . import env, hybrid, hybrid_run, rig_manager, rig_partner, rig_saves, rig_trace
from .capture_record import STATUS_WX86_BREAKPOINT

SCHEMA = "cmre-rig-run/1"
SHIM_SOURCE = Path(__file__).resolve().parent / "rigshim"
SHIM_BASE = 0x3A000000
SHIM_MAGIC = 0x44444D43
SHIM_STATE = struct.Struct("<50I")  # see struct state in rigshim/ddraw.c

DRAW_ENTRY = 0x0090CFC0
PRNG_CURSOR = 0x00DE1F60
PRNG_REFRESH = 0x00DE1F5C  # the draw function stores a new value here each time the cursor wraps its table
DATE_OBJECT = 0x00AE2C88
DATE_DWORD = 0x00AE2C90
DRAW_NAME = f"fn_{DRAW_ENTRY:08x}"
MUTEX_NAME = 0x009F183C                 # the string the game passes to CreateMutexA at 0x0068d3a0
LOG_VA = 0x30000000
LOG_RING = 1 << 23                      # entries; one entry is 16 bytes
LOG_ENTRIES = LOG_VA + 16
CODE_VA = LOG_ENTRIES + 16 * LOG_RING   # stubs live after the ring
REGION_BYTES = 16 + 16 * LOG_RING + 0x10000
DRAINED_VA = LOG_VA + REGION_BYTES - 16 # how many rows the rig has copied, for the game to wait by
RING_WAIT = LOG_RING // 8 * 7           # rows the rig may be behind before a draw waits for it
GAP_MARK = 0xFFFFFFFF
COUNT_READINGS = 1000                   # of the ring's count, for two in a row that agree
COPY_ROWS = 1 << 16                     # the most rows of the ring copied by one read
RECHECK_ROWS = 1 << 16                  # the newest rows of a drain, read again later
RECHECK_AGE = 0.25                      # seconds before a drain's rows are read again
DISAGREE_ROWS_KEPT = 20                 # row numbers of rows that read differently, kept for the report

ERROR_ACCESS_DENIED = 5   # what suspending a thread that is ending returns; the debugger's handles have the right
MEM_COMMIT_RESERVE, PAGE_EXECUTE_READWRITE = 0x3000, 0x40
CLOCK_START = datetime.datetime(2001, 10, 12, 12, 0, 0)  # rigshim/ddraw.c CLOCK_BASE_*
CLOCK_FIELD = 12 * 4                                     # offset of clock_calls_per_ms in the state record
CLOCK_CALLS_FIELD, CLOCK_OFFSET_FIELD = 13 * 4, 16 * 4
CLOCK_FROZEN = 0xFFFFFFFF                                # calls per millisecond that never add up to one
CLOCK_ATTEMPTS = 40                                      # set_clock tries, 50 ms apart, while threads come and go
CLOCK_STANDINS = {"GetSystemTimeAsFileTime": "cmre_filetime", "GetLocalTime": "cmre_systemtime",
                  "GetSystemTime": "cmre_systemtime", "GetTimeZoneInformation": "cmre_timezone"}
NETWORK_STANDINS = {"WSAStartup": "cmre_wsastartup"}
INPUT_STANDINS = {"DispatchMessageA": "cmre_dispatch_message"}
# In the order of the state record's `real` array, which receives the system's own functions.
HEAP_STANDINS = {"HeapCreate": "cmre_heap_create", "HeapDestroy": "cmre_heap_destroy",
                 "HeapAlloc": "cmre_heap_alloc", "HeapFree": "cmre_heap_free",
                 "HeapReAlloc": "cmre_heap_realloc", "HeapSize": "cmre_heap_size",
                 "VirtualAlloc": "cmre_virtual_alloc", "VirtualFree": "cmre_virtual_free",
                 "GlobalAlloc": "cmre_global_alloc", "GlobalFree": "cmre_global_free"}
ARENA_FIELD, REAL_FIELD, REGION_FIELD = 17 * 4, 23 * 4, 33 * 4
DRAWS_FIELD, QUIET_FIELD, REST_FIELD, PAUSE_FIELD, DISPATCH_FIELD = 35 * 4, 36 * 4, 37 * 4, 40 * 4, 41 * 4
WATCH_LOCK = 49               # the index of that field
NO_ANSWER = 0xFFFFFFFF
CLOCK_FULL = 0xFFFFFFFE         # the library's count of clock calls ends here: the clock then stands
ARENA_VA, ARENA_BYTES = 0x40000000, 0x20000000   # 512 MB for the game's heaps
# Whether the game takes the left button to be held. Its window procedure (0x0068d630) sets it at a press and clears it
# at a release or a repaint; its pages poll it, and clear it when they use the press.
BUTTON_HELD = 0x00B67A34
WM_MOUSEMOVE, WM_LBUTTONDOWN, WM_LBUTTONUP, WM_KEYDOWN, WM_KEYUP = 0x200, 0x201, 0x202, 0x100, 0x101
WM_RBUTTONDOWN, WM_RBUTTONUP = 0x204, 0x205     # its held flag is the four bytes after BUTTON_HELD


DEFAULT_SEED = 1


def usable_seed(value) -> int:
    """A seed the game keeps as given. It reads `-seed` with sscanf "%d" into 32 bits (0x0081b98c), negative numbers
    included, and seeds from the time when that is 0 (0x0090d0a5)."""
    try:
        seed = int(value)
    except (TypeError, ValueError):
        raise RigError(f"seed {value!r} is not a number") from None
    if not -2**31 <= seed < 2**31 or seed == 0:
        raise RigError(f"seed {seed}: the game keeps -2147483648 to 2147483647, and takes the time for 0")
    return seed


def game_args(seed: int = DEFAULT_SEED, steps: list[dict] = ()) -> tuple[str, ...]:
    """The command line every rig game gets, and the switches its scenario names. The seed starts its random numbers."""
    return ("-windowed", "-seed", str(usable_seed(seed)),
            *(word for step in steps for switch in step.get("switches", ()) for word in switch.split()))


class RigError(Exception):
    pass


# --- machine code -----------------------------------------------------------------------------------------

def _u32(value: int) -> bytes:
    return struct.pack("<I", value & 0xFFFFFFFF)


def import_standins(virtual_clock: bool = True, network: bool = False, fixed_heap: bool = True) -> dict[str, str]:
    """Import name -> export of the stand-in library that replaces it."""
    return {**(CLOCK_STANDINS if virtual_clock else {}), **({} if network else NETWORK_STANDINS),
            **(HEAP_STANDINS if fixed_heap else {}), **INPUT_STANDINS}


def plan_hook(entry: bytes, entry_va: int) -> tuple[bytes, int, int]:
    """(displaced bytes, address the stub continues at, bytes overwritten) for a 5-byte jump at `entry_va`.

    A hybrid's replaced entry is already `jmp rel32`: nothing is displaced and the stub continues at its
    target. Otherwise whole instructions covering 5 bytes move into the stub; they must not depend on
    their address."""
    if entry[0] == 0xE9:
        target = (entry_va + 5 + struct.unpack_from("<i", entry, 1)[0]) & 0xFFFFFFFF
        return b"", target, 5
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    size = 0
    for insn in md.disasm(entry, entry_va):
        if any(insn.group(g) for g in (capstone.CS_GRP_JUMP, capstone.CS_GRP_CALL, capstone.CS_GRP_RET,
                                       capstone.CS_GRP_INT, capstone.CS_GRP_IRET)):
            raise RigError(f"draw-log hook: {insn.mnemonic} at {insn.address:#010x} cannot be moved")
        size += insn.size
        if size >= 5:
            return entry[:size], entry_va + size, size
    raise RigError(f"draw-log hook: could not decode 5 bytes at {entry_va:#010x}")


STOP_OFFSET = 24       # of the int3 in `drawlog_stub`
JUDGED_OFFSET = 22     # of the jump after the comparison with the stop row: from here on this draw's row is settled
COUNT_OFFSET = 76      # of the instruction that counts the row
NO_STOP = 0xFFFFFFFF
LOG_FULL = "the draw log is full: the game has made 4,294,967,295 draws and the log's count has 32 bits"
SINGLE_STEP_CODES = (0x80000004, 0x4000001E)   # native and 32-bit (WOW64) single step: also data breakpoints
CONTEXT_WITH_DEBUG = hybrid_run.WOW64_CONTEXT_ALL | 0x10   # WOW64_CONTEXT_DEBUG_REGISTERS
WATCH_ROW_LIMIT = 2_000_000


@dataclasses.dataclass(frozen=True)
class Watch:
    """A hardware watch on writes to `size` bytes at `address`, armed on every thread inside draw `from_row`."""
    address: int
    size: int = 4
    from_row: int = 0


@dataclasses.dataclass(frozen=True)
class Pin:
    """A catalogued read of a value the original never wrote (ADR 0035 decision 7): before the original
    instruction at `va` runs, `value` is written to the `size` bytes at ESP + `esp_disp`. Every build of a
    parity run gets the same pin, so parity can go on past a stale read whose leftover depends on frame layout;
    the pins are listed in each run report and parity depth is quoted with them."""
    va: int
    esp_disp: int
    value: int
    size: int = 4
    why: str = ""
    into: str = ""      # a forced value may go elsewhere: "eax", a register; "[esi]", at ESI + `esp_disp`; "[]", at the address `esp_disp`
    when: tuple[str, int] | tuple[()] = ()      # a forced value may wait: only while this register holds this number


PIN_REGISTERS = ("eax", "ebx", "ecx", "edx", "esi", "edi", "ebp")
PIN_PLACES = ("", *PIN_REGISTERS, "[]", *(f"[{name}]" for name in PIN_REGISTERS))


def pin_setup(manifest: dict | None, pins: list) -> dict:
    """RigRunner.setup_pins's view of a build manifest: what it placed and how a pin's function is named."""
    from . import hybrid
    if not manifest:
        return {"owner": None}
    try:
        owner = hybrid.pin_owner(manifest) if pins else None
    except hybrid.HybridError as exc:
        raise RigError(f"pins: {exc}") from exc
    return {"replaced": {int(row["va"], 16) for row in manifest["replaced"]},
            "built": {int(at, 16): (int(hook["value"], 16), hook["size"])
                      for at, hook in manifest.get("pin_hooks", {}).items() if "value" in hook},
            "hooks": {int(at, 16): (hook["fn"], int(hook["va"], 16), int(hook["esp_disp"], 16))
                      for at, hook in manifest.get("pin_hooks", {}).items()},
            "recompiled": {int(va, 16) for va in manifest.get("recompiled", [])},
            "linked": {int(row["va"], 16) for row in manifest.get("linked", [])},
            "settled": {int(va, 16): value for va, value in manifest.get("settled_pins", {}).items()},
            "owner": owner}


def holds_pins(manifest: dict | None) -> bool:
    """Whether the build's pin hooks write values themselves (`hybrid build --own-image`)."""
    return any("value" in hook for hook in (manifest or {}).get("pin_hooks", {}).values())


def check_built_pins(manifest: dict | None, pins: list, exe: Path | None = None) -> None:
    """Refuse a run whose catalogue is not the values built into the file, in either direction. With `exe` (a run
    that applies no pins of its own) the hooks' code is read from that file too."""
    built = {(int(h["va"], 16), int(h["esp_disp"], 16), int(h["value"], 16), h["size"])
             for h in (manifest or {}).get("pin_hooks", {}).values() if "value" in h}
    wanted = {(p.va, p.esp_disp & 0xFFFFFFFF, p.value & ((1 << 8 * p.size) - 1), p.size) for p in pins}
    if built != wanted:
        raise RigError("the pins built into this file are not this run's catalogue: (va, displacement, value, size) "
                       f"only in the file {sorted(built - wanted)}, only in the catalogue {sorted(wanted - built)}")
    if exe is not None:
        import pefile
        from . import hybrid
        with pefile.PE(str(exe), fast_load=True) as pe:
            base = pe.OPTIONAL_HEADER.ImageBase
            if problems := hybrid.pin_value_problems(manifest["pin_hooks"], lambda va, n: pe.get_data(va - base, n)):
                raise RigError(f"{exe}: " + "; ".join(problems))


def load_pins(path: Path) -> list[Pin]:
    """Pins from a JSON list of {"va", "esp_disp", "value", "size"?, "why"}; numbers may be hex strings."""
    def number(entry, key):
        if key not in entry:
            raise RigError(f"pin {entry}: missing {key}")
        value = entry[key]
        return int(value, 0) if isinstance(value, str) else int(value)
    pins = []
    for entry in json.loads(Path(path).read_text(encoding="utf-8")):
        if not str(entry.get("why", "")).strip():
            raise RigError(f"pin {entry}: say why (the reader and the slot it reads unset)")
        into = entry.get("into", "")
        if into not in PIN_PLACES or into in PIN_REGISTERS and "esp_disp" in entry:
            raise RigError(f"pin {entry}: `into` is a register without a displacement, or one of {PIN_PLACES[8:]} with one")
        when = entry.get("when", ())
        if when and not (isinstance(when, list) and len(when) == 2 and when[0] in PIN_REGISTERS):
            raise RigError(f"pin {entry}: `when` is a register and the number it has to hold")
        pin = Pin(number(entry, "va"), 0 if into in PIN_REGISTERS else number(entry, "esp_disp"), number(entry, "value"),
                  number(entry, "size") if "size" in entry else 4, entry["why"], into,
                  (when[0], number({"when": when[1]}, "when")) if when else ())
        if pin.size not in (1, 2, 4) or any(p.va == pin.va for p in pins):
            raise RigError(f"pin {entry}: size 1, 2 or 4, one pin per instruction")
        pins.append(pin)
    return pins


def watch_registers(dr7: int, address: int | None, size: int = 4) -> tuple[int, int]:
    """DR0 and DR7 for a watch on data writes to `size` (1, 2 or 4) aligned bytes at `address`; None clears it.
    Only DR0's bits of DR7 change."""
    lengths = {1: 0, 2: 1, 4: 3}
    dr7 &= ~0x000F0003 & 0xFFFFFFFF
    if address is None:
        return 0, dr7
    if size not in lengths or address % size:
        raise RigError(f"a write watch covers 1, 2 or 4 aligned bytes, not {size} at {address:#010x}")
    return address, dr7 | 0x1 | (0x1 << 16) | (lengths[size] << 18)


def jmp_rel32(source_va: int, target_va: int) -> bytes:
    return b"\xe9" + struct.pack("<i", target_va - (source_va + 5))


def pin_patch(at: int, pin: Pin, displaced: bytes, resume: int) -> tuple[bytes, int, int]:
    """The code that writes a pin with a condition, its entry, and the address where it counts how often it did.

    It costs a function that runs millions of times next to nothing, where a breakpoint takes some 50 microseconds a call.
    Registers and flags stay, and nothing is pushed: see `drawlog_stub`, which has one thread at a time too."""
    eax, flags, count, entry = at, at + 4, at + 8, at + 16
    number = {name: i for i, name in enumerate(("eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi"))}
    register, wanted = pin.when
    value = (pin.value & ((1 << 8 * pin.size) - 1)).to_bytes(pin.size, "little")
    store = {1: b"\xc6", 2: b"\x66\xc7", 4: b"\xc7"}[pin.size]
    if pin.into == "eax":
        put = store + b"\x05" + _u32(eax) + value                          # mov [eax's slot], value
    elif pin.into in PIN_REGISTERS:
        if pin.size != 4:
            raise RigError(f"pin {pin.va:#010x}: a register takes a value of 4 bytes here")
        put = bytes([0xB8 + number[pin.into]]) + value
    elif pin.into == "[]":
        put = store + b"\x05" + _u32(pin.esp_disp & 0xFFFFFFFF) + value
    else:
        base = number[pin.into.strip("[]") or "esp"]
        put = (b"\xa1" + _u32(eax) if base == 0 else b"") + store + bytes([0x80 | base]) + (b"\x24" if base == 4 else b"") \
            + _u32(pin.esp_disp & 0xFFFFFFFF) + value
    put += b"\xff\x05" + _u32(count)                                       # inc dword ptr [count]
    code = (b"\xa3" + _u32(eax)                                            # mov [slot], eax
            + b"\x9f\x0f\x90\xc0" + b"\xa3" + _u32(flags)                 # lahf; seto al; mov [flags], eax
            + (b"\x81\x3d" + _u32(eax) if register == "eax" else bytes([0x81, 0xF8 | number[register]])) + _u32(wanted)   # cmp
            + b"\x75" + bytes([len(put)]) + put                            # jne past it
            + b"\xa1" + _u32(flags) + b"\x04\x7f\x9e"                      # mov eax, [flags]; add al, 0x7f; sahf
            + b"\xa1" + _u32(eax) + displaced)                             # mov eax, [slot]
    return bytes(16) + code + jmp_rel32(entry + len(code), resume), entry, count


def drawlog_stub(at: int, displaced: bytes, resume: int, drained: int | None = None) -> bytes:
    """Append one draw-log entry, run the displaced instructions, continue at `resume`.

    Ring header: count at LOG_VA, stop row at +4, saved ECX at +8, saved EAX at +12. Entry: return address,
    bound (first stack argument), PRNG cursor, date dword. EAX and ECX are restored; nothing is pushed, so
    what earlier calls left below the stack pointer stays as the game left it. The count goes up only after
    the entry is complete, so the rig, which copies entries while the game runs, never sees a partial one.
    The draw whose row number equals the stop row raises a breakpoint (`STOP_OFFSET` into the stub) before it
    is logged, counted or run, with every register but EAX and ECX as the caller left it.

    With `drained`, the address at which the rig says how many rows it has copied, a draw whose row is counted waits
    while the rig is `RING_WAIT` rows behind. A busy machine then costs time and no rows. The game cannot tell: its
    clock counts calls.

    One thread at a time: the two save slots and the count are shared. The game creates no threads and draws
    only on its main thread."""
    wait = b"" if drained is None else (
            b"\xa1" + _u32(LOG_VA)                            # mov eax, [log]
            + b"\x2b\x05" + _u32(drained)                     # sub eax, [drained]
            + b"\x3d" + _u32(RING_WAIT)                       # cmp eax, RING_WAIT
            + b"\x72\x04"                                     # jb +4
            + b"\xf3\x90"                                     # pause
            + b"\xeb\xea")                                    # jmp -22
    code = (b"\xa3" + _u32(LOG_VA + 12)                       # mov [log+12], eax
            + b"\x89\x0d" + _u32(LOG_VA + 8)                  # mov [log+8], ecx
            + b"\xa1" + _u32(LOG_VA)                          # mov eax, [log]
            + b"\x3b\x05" + _u32(LOG_VA + 4)                  # cmp eax, [log+4]
            + b"\x75\x01"                                     # jne +1
            + b"\xcc"                                         # int3
            + b"\x25" + _u32(LOG_RING - 1)                    # and eax, ring-1
            + b"\xc1\xe0\x04"                                 # shl eax, 4
            + b"\x8b\x0c\x24"                                 # mov ecx, [esp]
            + b"\x89\x88" + _u32(LOG_ENTRIES)                 # mov [eax+entries], ecx
            + b"\x8b\x4c\x24\x04"                             # mov ecx, [esp+4]
            + b"\x89\x88" + _u32(LOG_ENTRIES + 4)
            + b"\x8b\x0d" + _u32(PRNG_CURSOR)                 # mov ecx, [cursor]
            + b"\x89\x88" + _u32(LOG_ENTRIES + 8)
            + b"\x8b\x0d" + _u32(DATE_DWORD)                  # mov ecx, [date]
            + b"\x89\x88" + _u32(LOG_ENTRIES + 12)
            + b"\xf0\xff\x05" + _u32(LOG_VA)                  # lock inc dword ptr [log]
            + wait
            + b"\x8b\x0d" + _u32(LOG_VA + 8)                  # mov ecx, [log+8]
            + b"\xa1" + _u32(LOG_VA + 12)                     # mov eax, [log+12]
            + displaced)
    return code + jmp_rel32(at + len(code), resume)


# --- stand-in graphics library ----------------------------------------------------------------------------

def shim_digest() -> str:
    h = hashlib.sha256()
    for name in ("ddraw.c", "ddraw.def"):
        h.update(name.encode() + b"\0" + (SHIM_SOURCE / name).read_bytes().replace(b"\r\n", b"\n"))
    return h.hexdigest()


def build_shim(out: Path) -> Path:
    """Compile rigshim/ddraw.c to `out`/ddraw.dll: 32-bit, no imports, fixed base, no timestamp."""
    out.mkdir(parents=True, exist_ok=True)
    obj, dll = out / "ddraw.o", out / "ddraw.dll"
    for args in ([env.tool("gcc"), "-m32", "-c", "-O1", "-Wall", "-Wextra", "-Werror", "-ffreestanding",
                  "-fno-builtin", "-fno-asynchronous-unwind-tables", "-fno-ident", str(SHIM_SOURCE / "ddraw.c"),
                  "-o", str(obj)],
                 [env.tool("ld"), "-mi386pe", "--dll", "--no-insert-timestamp", "--disable-dynamicbase",
                  "--image-base", hex(SHIM_BASE), "--entry", "_DllMain@12", "-o", str(dll), str(obj),
                  str(SHIM_SOURCE / "ddraw.def")]):
        result = env.run_tool(args)
        if result.returncode:
            raise RigError(f"stand-in graphics library: {Path(args[0]).name} failed: {result.stderr[-600:]}")
    return dll


def shim_exports(dll: Path) -> dict[str, int]:
    """Export name -> VA at the library's fixed base."""
    import pefile
    pe = pefile.PE(str(dll))
    if getattr(pe, "DIRECTORY_ENTRY_IMPORT", None):
        raise RigError("stand-in library has imports")
    if pe.OPTIONAL_HEADER.ImageBase != SHIM_BASE:
        raise RigError(f"stand-in library base is {pe.OPTIONAL_HEADER.ImageBase:#x}, not {SHIM_BASE:#x}")
    return {symbol.name.decode(): SHIM_BASE + symbol.address for symbol in pe.DIRECTORY_ENTRY_EXPORT.symbols}


def install_shim(game_dir: Path, cache: Path | None = None) -> dict:
    """Put the stand-in ddraw.dll beside the game executable of a runtime copy."""
    hybrid.check_output(game_dir)
    cache = cache or env.ANALYSIS / "cmre/rig/shim" / shim_digest()[:16]
    dll = cache / "ddraw.dll"
    if not dll.is_file():
        # Several runs may start at once: each builds in its own directory, the first rename wins.
        cache.parent.mkdir(parents=True, exist_ok=True)
        scratch = cache.with_name(f"{cache.name}.{os.getpid()}")
        shutil.rmtree(scratch, ignore_errors=True)
        build_shim(scratch)
        try:
            scratch.rename(cache)
        except OSError:
            shutil.rmtree(scratch, ignore_errors=True)
            if not dll.is_file():
                raise
    target = game_dir / "ddraw.dll"
    if not target.is_file() or target.read_bytes() != dll.read_bytes():
        shutil.copyfile(dll, target)
    return {"path": str(target), "sha256": env.digest(target), "source_sha256": shim_digest(),
            "exports": {name: f"{va:#010x}" for name, va in sorted(shim_exports(dll).items())}}


# --- hidden desktop and posted input ------------------------------------------------------------------------

def _user32():
    u = ctypes.WinDLL("user32", use_last_error=True)
    u.CreateDesktopW.restype = wintypes.HANDLE
    u.CreateDesktopW.argtypes = (wintypes.LPCWSTR, wintypes.LPCWSTR, ctypes.c_void_p, wintypes.DWORD,
                                 wintypes.DWORD, ctypes.c_void_p)
    u.OpenDesktopW.restype = wintypes.HANDLE
    u.OpenDesktopW.argtypes = (wintypes.LPCWSTR, wintypes.DWORD, wintypes.BOOL, wintypes.DWORD)
    u.CloseDesktop.argtypes = u.SetThreadDesktop.argtypes = (wintypes.HANDLE,)
    u.EnumDesktopWindows.argtypes = (wintypes.HANDLE, ctypes.c_void_p, wintypes.LPARAM)
    u.EnumChildWindows.argtypes = (wintypes.HWND, ctypes.c_void_p, wintypes.LPARAM)
    u.GetWindowThreadProcessId.argtypes = (wintypes.HWND, ctypes.POINTER(wintypes.DWORD))
    u.GetWindowTextW.argtypes = (wintypes.HWND, wintypes.LPWSTR, ctypes.c_int)
    u.GetClassNameW.argtypes = (wintypes.HWND, wintypes.LPWSTR, ctypes.c_int)
    u.IsWindowVisible.argtypes = (wintypes.HWND,)
    u.PostMessageW.argtypes = (wintypes.HWND, wintypes.UINT, wintypes.WPARAM, wintypes.LPARAM)
    return u


def desktop_name(out: Path, tag: str) -> str:
    """The hidden desktop of the run `tag` in the folder `out`. Windows copies the name into the game's start-up
    parameters, beside the command line, whose length moves later heap blocks (`game_alias`). So a name differs from
    another run's in its characters only: it is as long as `cmre-rig-TAG`, which all runs in one tag shared before."""
    digits = len(f"cmre-rig-{tag}") - len("rig-")
    of = f"{os.path.abspath(out).lower()}\0{tag}".encode()
    return "rig-" + hashlib.shake_256(of).hexdigest(digits)[:digits]


class Desktop:
    """A desktop of the interactive window station that is never shown: its windows take no input focus and
    cover nothing. It lasts while a handle or a process on it lasts."""

    def __init__(self, name: str):
        self.name, self.u, self.handle = name, _user32(), None
        if there := self.u.OpenDesktopW(name, 0, False, 1):  # DESKTOP_READOBJECTS; CreateDesktopW would share it
            self.u.CloseDesktop(there)
            raise RigError(f"the desktop {name!r} exists already: a run of this name in this folder has not ended")
        self.handle = self.u.CreateDesktopW(name, None, None, 0, 0x10000000, None)  # GENERIC_ALL
        if not self.handle:
            raise RigError(f"CreateDesktopW({name!r}) failed: {ctypes.get_last_error()}")

    @property
    def startup_name(self) -> str:
        return f"WinSta0\\{self.name}"

    def attach_thread(self) -> None:
        """Messages are posted only between threads of one desktop; call from a thread that owns no window."""
        if not self.u.SetThreadDesktop(self.handle):
            raise RigError(f"SetThreadDesktop failed: {ctypes.get_last_error()}")

    def windows(self, pid: int) -> list[dict]:
        found = []

        @ctypes.WINFUNCTYPE(wintypes.BOOL, wintypes.HWND, wintypes.LPARAM)
        def each(handle, _):
            owner = wintypes.DWORD()
            self.u.GetWindowThreadProcessId(handle, ctypes.byref(owner))
            if owner.value == pid:
                title, kind = ctypes.create_unicode_buffer(256), ctypes.create_unicode_buffer(256)
                self.u.GetWindowTextW(handle, title, 256)
                self.u.GetClassNameW(handle, kind, 256)
                found.append({"handle": handle, "visible": bool(self.u.IsWindowVisible(handle)),
                              "class": kind.value, "title": title.value})
            return True

        self.u.EnumDesktopWindows(self.handle, each, 0)
        return found

    def texts(self, window: int) -> list[str]:
        """Captions of a window's child controls (a message box's text and buttons)."""
        found = []

        @ctypes.WINFUNCTYPE(wintypes.BOOL, wintypes.HWND, wintypes.LPARAM)
        def each(handle, _):
            text = ctypes.create_unicode_buffer(1024)
            self.u.GetWindowTextW(handle, text, 1024)
            if text.value:
                found.append(text.value)
            return True

        self.u.EnumChildWindows(window, each, 0)
        return found

    def post(self, window: int, message: int, wparam: int, lparam: int) -> None:
        self.u.PostMessageW(window, message, wparam, lparam)

    def close(self) -> None:
        if self.handle:
            self.u.CloseDesktop(self.handle)
            self.handle = None


# --- the run ------------------------------------------------------------------------------------------------

class _StartupInfoEx(ctypes.Structure):
    _fields_ = [("StartupInfo", hybrid_run._StartupInfo), ("lpAttributeList", ctypes.c_void_p)]


EXTENDED_STARTUPINFO_PRESENT = 0x00080000
MITIGATION_POLICY_ATTRIBUTE = 0x00020007
CHILD_PROCESS_POLICY_ATTRIBUTE = 0x0002000E
CHILD_PROCESS_RESTRICTED = 1  # "Restart Game" runs a second copy (WinExec), outside every control here
# Always-off values (2) of: forced image relocation (bits 8-9), bottom-up randomisation of heaps and stacks
# (bits 16-17), high-entropy randomisation (bits 20-21).
FIXED_LAYOUT_POLICY = (2 << 8) | (2 << 16) | (2 << 20)
CREATE_UNICODE_ENVIRONMENT = 0x00000400


def windows_folder(source: dict[str, str] | None = None) -> str:
    """The one launching-shell value the game environment keeps (`game_environment`); part of `reference_key`."""
    found = {k.lower(): v for k, v in (os.environ if source is None else source).items()}
    return found.get("systemroot") or found.get("windir") or r"C:\Windows"


def game_environment(game_dir: Path, source: dict[str, str] | None = None) -> dict[str, str]:
    """The environment every game process gets, whatever shell started the rig.

    The C runtime copies each environment string into the heap at start-up, before the game allocates anything,
    so one extra variable in the launching shell (PYTHONPATH, a Git Bash MSYSTEM) moves every later heap block,
    and this game reads leftover memory. Only the Windows folder is taken from `source` (case-insensitively);
    TEMP and TMP are the game's own folder."""
    root = windows_folder(source)
    return {"ComSpec": rf"{root}\system32\cmd.exe", "PATH": rf"{root}\system32;{root}", "SystemDrive": root[:2],
            "SystemRoot": root, "TEMP": str(game_dir), "TMP": str(game_dir), "windir": root}


ALIAS_ROOT = Path(os.environ.get("CMRE_RIG_ALIAS_ROOT")
                  or Path(os.environ.get("LOCALAPPDATA") or Path.home()) / "cmre-rig")
ALIAS_NAME_LENGTH = 16


def game_alias(game_dir: Path, root: Path = ALIAS_ROOT) -> Path:
    """A junction `root`/<16 hex digits> to `game_dir`, through which the game is started.

    The C runtime copies the command line, whose first word is the executable's path, into the heap before
    the game allocates anything, so a longer folder name moves every later heap block (measured 15 Dec: one
    16-byte step changed a draw of five-days). The name is derived from the folder, so concurrent runs of
    different folders get different junctions of one length."""
    target = Path(os.path.abspath(game_dir))
    link = Path(root) / hashlib.sha256(str(target).lower().encode()).hexdigest()[:ALIAS_NAME_LENGTH]
    Path(root).mkdir(parents=True, exist_ok=True)
    if os.path.lexists(link):
        release_alias(link)
    import _winapi
    _winapi.CreateJunction(str(target), str(link))
    return link


def release_alias(link: Path) -> None:
    """Remove the junction only; the game folder it points to is left alone."""
    if os.path.isjunction(link):
        os.rmdir(link)
    elif os.path.lexists(link):
        raise RigError(f"{link} is not a junction; not removing it")


def environment_block(variables: dict[str, str]) -> str:
    """A CreateProcessW Unicode environment block: NAME=value strings sorted case-insensitively, each ended by
    a NUL, and a final NUL."""
    return "".join(f"{k}={v}\0" for k, v in sorted(variables.items(), key=lambda kv: kv[0].upper())) + "\0"


class _MemoryInfo(ctypes.Structure):  # MEMORY_BASIC_INFORMATION as a 64-bit caller sees it
    _fields_ = [("BaseAddress", ctypes.c_void_p), ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", wintypes.DWORD), ("PartitionId", wintypes.WORD),
                ("RegionSize", ctypes.c_size_t), ("State", wintypes.DWORD), ("Protect", wintypes.DWORD),
                ("Type", wintypes.DWORD)]


@dataclasses.dataclass(frozen=True)
class Activity:
    """The stand-in library's counts of what the game does (rigshim/ddraw.c, `struct state`)."""
    work: tuple              # draws, presents, screen locks, allocations, frees, refused network calls, ...
    clock_calls: int         # since the clock was last set
    quiet: int               # clock calls since the game last did any work or took an input message, 0 from the work on
    rest: int                # so many of them are rest (`rest_calls`)
    pause_ms: int            # the longest quiet the game ended by itself since the running clock was set
    inputs: int              # input messages the game took so far
    last_input: tuple[int, int]  # the last one's message number and lParam
    input_quiet: int         # `quiet` just before it was taken
    woke: int                # times it went back to work by itself after a rest, the clock standing still
    input_work: int          # the sum of `work` (modulo 2**32) when it was taken
    answer: int              # `quiet` when the first work after the last press, key or mouse move began, or NO_ANSWER

    @property
    def work_sum(self) -> int:
        return sum(self.work) & 0xFFFFFFFF


def import_slots(exe: Path) -> dict[str, int]:
    """Import name -> VA of its import-table slot in the executable on disk."""
    import pefile
    pe = pefile.PE(str(exe))
    out = {}
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        for item in entry.imports:
            if item.name:
                out[item.name.decode()] = item.address
    return out


ABOVE_NORMAL_PRIORITY_CLASS = 0x8000


def raise_priority(process: int | None) -> bool:
    """Run a process (None: this one) above normal priority, so builds and tests alongside do not starve a run.
    The game never reads its priority; its draws do not depend on it."""
    k = ctypes.WinDLL("kernel32", use_last_error=True)
    k.GetCurrentProcess.restype = wintypes.HANDLE
    k.SetPriorityClass.argtypes = (wintypes.HANDLE, wintypes.DWORD)
    return bool(k.SetPriorityClass(k.GetCurrentProcess() if process is None else process, ABOVE_NORMAL_PRIORITY_CLASS))


def overwritten(count: int) -> int:
    """The first row that is surely still whole in the ring: the draw numbered `count` may be writing over the one
    a ring before it."""
    return count - LOG_RING + 1


class RigRunner(hybrid_run.Runner):
    log_end: int | None = None   # `end_log`: the date dword the draw log stops before
    log_rows, log_ended = 0, False
    newest_date = 0              # the latest date dword in the log
    counted = 0                  # the highest count of the ring that was read (`count_now`)
    unread = 0                   # reads of the ring or its count that failed
    not_stopped: list[int] = []  # threads that went on when the game was stopped at the run's end

    clock_pending: tuple[int, int, int] | None = None  # a clock that waits for a draw: rate, ms, the draw's row
    clock_started: dict | None = None                  # where the last such clock started

    def __init__(self, *args, desktop: Desktop | None, standins: dict[str, str], exports: dict[str, int],
                 trace_path: Path, calls_per_ms: int = 1, stop_row: int | None = None,
                 snapshot_path: Path | None = None, trap_ranges: list[tuple[int, int, int]] | None = None,
                 environment: dict[str, str] | None = None, compress_trace: bool = False, **kwargs):
        super().__init__(*args, **kwargs)
        self.environment = environment
        self.trap_ranges, self.traps = sorted(trap_ranges or []), []
        self.trap_saved: dict[int, bytes] = {}
        self.stop_row, self.snapshot_path, self.stop_va, self.stopped = stop_row, snapshot_path, 0, None
        self.desktop, self.standins, self.exports, self.calls_per_ms = desktop, standins, exports, calls_per_ms
        self.partner_exports: dict[str, int] = {}               # of a run with a partner (cmre/rig_partner.py)
        self.shim_state = exports["cmre_ddraw_state"]
        self.trace_out = rig_trace.TraceWriter(trace_path) if compress_trace else rig_trace.LateWriter(trace_path.open("wb"))
        self.drained = self.lost = self.disagree = self.unchecked = 0
        self.disagree_rows: list[int] = []
        self.tails: list[tuple[int, bytes, float]] = []  # first row, the bytes copied, when
        self.hook: dict = {}
        self.instance = None
        self.priority_raised = False
        self.patched: dict[str, str] = {}
        self.code_next = CODE_VA
        self.lock = threading.Lock()
        self.write_watch, self.watch_out, self.watch_path = None, None, None
        self.watch_active, self.watch_started, self.watch_hits, self.watch_written = False, None, 0, 0
        self.watch_error = None
        self.setup_pins([])
        self.capture_va = None

    def setup_capture(self, va: int, capturer) -> None:
        """After the stop row, break at the next entry of the function at `va` and hand its thread context to
        `capturer(va, ctx)`, which records the entry inputs (`record_capture`); the run then ends."""
        if self.stop_row is None:
            raise RigError("--capture-at needs --stop-row: the capture is of the next call after that draw")
        self.capture_va, self.capturer = va, capturer
        self.capture_saved, self.capture_result, self.capture_error, self.capture_draws = None, None, None, None

    def on_capture(self, event) -> int:
        handle = self.threads.get(event.dwThreadId)
        ctx = self.context(handle) if handle else None
        self.write(self.capture_va, self.capture_saved)
        self.capture_saved = None
        self.capture_draws = self.count_now() or None
        try:
            if ctx is None:
                raise RigError("cannot read the thread context at the function entry")
            ctx.Eip = self.capture_va
            if not self.k.Wow64SetThreadContext(handle, ctypes.byref(ctx)):
                raise RigError("cannot reset EIP to the function entry")
            stopped_on = (self.stopped or {}).get("thread")
            if stopped_on is not None and event.dwThreadId != stopped_on:
                raise RigError(f"the function was entered first on thread {event.dwThreadId}, not on thread "
                               f"{stopped_on} that reached the stop row")
            self.capture_result = self.capturer(self.capture_va, ctx)
            if not (self.capture_result or {}).get("kept"):
                raise RigError(f"no capture kept: {self.capture_result}")
        except Exception as exc:  # reported; the run ends either way
            self.capture_error = repr(exc)
        self.seconds = 0
        return hybrid_run.DBG_CONTINUE

    def capture_report(self) -> dict | None:
        if self.capture_va is None:
            return None
        error = self.capture_error
        if error is None and self.capture_result is None:
            error = "the function was not entered after the stop row"
        return {"va": f"{self.capture_va:#010x}", "after_row": self.stop_row, "result": self.capture_result,
                "draws": self.capture_draws, "error": error}

    def setup_pins(self, pins: list[Pin], replaced: set[int] = frozenset(),
                   hooks: dict[int, tuple[str, int, int]] | None = None, recompiled: set[int] = frozenset(),
                   linked: set[int] = frozenset(), owner=None, built: dict | None = None,
                   settled: dict[int, int] | None = None) -> None:
        """`hooks` maps each pin hook's address to its recompiled function, pinned VA and the ESP displacement baked
        into its call (manifest `pin_hooks`); `recompiled` holds the build's recompiled functions and `linked` the
        functions it compiled without patching their entry. `owner` names a pin's function as the build does
        (hybrid.pin_owner); without it the run's attribution does. `settled`: pinned VA -> the value that the native
        C of its function sets itself (manifest `settled_pins`)."""
        self.pin_settled = dict(settled or {})
        self.pins = {pin.va: pin for pin in pins}
        self.replaced = set(replaced)
        self.pin_hooks = dict(hooks or {})
        self.pin_built = dict(built or {})             # hook address -> (value, size) its own code writes
        self.recompiled = set(recompiled)
        self.linked = set(linked)
        self.pin_owner = owner
        self.hook_saved: dict[int, bytes] = {}
        self.hook_hits = {pin.va: 0 for pin in pins}
        self.pin_saved: dict[int, bytes] = {}
        self.pin_counts: dict[int, int] = {}           # pins patched in: where their code counts
        self.pin_rearm: dict[int, int] = {}
        self.pin_hits = {pin.va: 0 for pin in pins}
        self.pin_notes: dict[int, str] = {}
        self.pin_threads: set[int] = set()
        self.pin_suspended: list = []

    def owner_of(self, va: int) -> int | None:
        if self.pin_owner is not None:
            return self.pin_owner(va)
        fn = self.attribution.where(va).get("fn")
        return int(fn[3:], 16) if fn else None

    def arm_pins(self) -> None:
        """Breakpoint on each pin's instruction wherever its original bytes are in the image. That includes the
        body of a replaced function: those bytes can still run (a dependency the trap run reports), and then they
        must be pinned as in the original. Only an instruction the build no longer holds (rebuilt code, the
        entry jump) is reported as not armed, and so is one under trap fill: a trap run reports those original bytes
        running, and the rebuilt function serves the pin (its hook). A pin may not share a breakpoint with a reach
        target or the capture entry."""
        traps = {va for start, end, _ in self.trap_ranges for va in self.pins if start <= va < end}
        clash = sorted(set(self.pins) & (set(self.targets) | {self.capture_va}))
        if clash:
            raise RigError(f"pins at {[f'{va:#010x}' for va in clash]} share a breakpoint with a reach target or the "
                           "capture entry; move the pin or run without them")
        # Native C (patched, or linked and called from compiled code) runs none of the original's instructions and
        # has no pin hook: a pin in its function never fires, and the rebuilt code reads its own leftover. hybrid
        # build recompiles every pinned function.
        native = (self.replaced | self.linked) - self.recompiled
        for va in sorted(self.pins):
            if (owner := self.owner_of(va)) in native and self.pin_settled.get(va) == self.pins[va].value:
                self.pin_notes[va] = f"not armed: the native C of fn_{owner:08x} sets the value itself"
            elif owner in native:
                raise RigError(f"pin {va:#010x} is inside fn_{owner:08x}, which this build runs as native C that "
                               "cannot be pinned: rebuild with the run's catalogue (`hybrid build --pins` recompiles "
                               "pinned functions)")
        for va in sorted(set(self.pins) - set(self.pin_notes)):
            where = self.attribution.where(va)
            owner = int(where["fn"][3:], 16) if "fn" in where else None
            if va in traps:
                self.pin_notes[va] = f"not armed: trap fill covers it in {where.get('fn', 'original code')}"
                continue
            if where.get("region") != "original":
                self.pin_notes[va] = f"not armed: the instruction is {where.get('region')} code in this build"
                continue
            if owner in self.replaced and va - owner < 5:
                self.pin_notes[va] = f"not armed: inside the entry jump of replaced {where['fn']}"
                continue
            if owner in self.replaced:
                self.pin_notes[va] = f"armed in the original body of replaced {where['fn']}"
            if self.pins[va].when and self.patch_pin(va):
                continue
            byte = self.read(va, 1)
            if byte is None or not self.write(va, b"\xcc"):
                raise RigError(f"pin: cannot place a breakpoint at {va:#010x}")
            self.pin_saved[va] = byte
        # Recompiled C calls a hook before each pinned instruction it was generated with (cpurec.pin_statement); only
        # the hooks of this run's pins are armed, the rest stay bare returns.
        hooked = set()
        for address, (fn, va, esp_disp) in sorted(self.pin_hooks.items()):
            if va not in self.pins:
                continue
            if self.pins[va].into or self.pins[va].when:
                raise RigError(f"pin {va:#010x} goes into {self.pins[va].into or 'a place on some conditions'}, and recompiled {fn} hands over a place on the stack only")
            if (esp_disp - self.pins[va].esp_disp) & 0xFFFFFFFF:
                raise RigError(f"pin {va:#010x} is at ESP displacement {self.pins[va].esp_disp:#x} in this run but "
                               f"{fn}'s hook was generated with {esp_disp:#x}: regenerate with the run's catalogue")
            code = b"\xc3"
            if held := self.pin_built.get(address):
                from . import cpurec
                value, size = held
                if (size, value) != (self.pins[va].size, self.pins[va].value & ((1 << 8 * self.pins[va].size) - 1)):
                    raise RigError(f"pin {va:#010x} is built into {fn} as {value:#x} ({size} bytes), this run's "
                                   "catalogue writes another value")
                code = cpurec.pin_stub(value, size)
            if self.read(address, len(code)) != code or not self.write(address, b"\xcc"):
                raise RigError(f"pin hook of {va:#010x} in {fn} at {address:#010x}: not the code to break on")
            self.hook_saved[address] = code[:1]
            hooked.add(va)
            self.pin_notes[va] = (self.pin_notes[va] + "; " if va in self.pin_notes else "") + \
                f"armed at its pin hook in recompiled {fn}"
        # A pinned read inside recompiled C with no hook would read the leftover: parity would differ for a reason
        # the report hides. The run's catalogue must be the one the sources were generated with.
        for va in sorted(set(self.pins) - hooked):
            if (owner := self.owner_of(va)) in self.recompiled:
                raise RigError(f"pin {va:#010x} is inside recompiled fn_{owner:08x}, generated without it: regenerate with "
                               "`cmre cpurec generate --pins` and rebuild, or run with the catalogue it was built with")

    def on_pin_hook(self, event, address: int) -> int:
        """A pin hook, `cm_rig_pin_<va>(slot, va)` (cdecl): write the pin into `slot`, then return as the hook's `ret`
        would. The byte stays armed: no thread runs it unpinned."""
        handle = self.threads.get(event.dwThreadId)
        ctx = self.context(handle) if handle else None
        frame = self.read(ctx.Esp, 12) if ctx is not None else None
        if frame is None or len(frame) != 12:
            raise RigError(f"pin hook at {address:#010x}: cannot read the call's arguments")
        ret, slot, va = struct.unpack("<III", frame)
        fn, expected, _ = self.pin_hooks[address]
        if va != expected:
            raise RigError(f"pin hook of {expected:#010x} in {fn} at {address:#010x} was called for {va:#010x}")
        pin = self.pins[va]
        if not self.write(slot, (pin.value & ((1 << (8 * pin.size)) - 1)).to_bytes(pin.size, "little")):
            raise RigError(f"pin hook at {address:#010x}: cannot write the slot of {va:#010x}")
        self.pin_hits[va] += 1
        self.hook_hits[va] += 1
        ctx.Eip, ctx.Esp = ret, (ctx.Esp + 4) & 0xFFFFFFFF
        if not self.k.Wow64SetThreadContext(handle, ctypes.byref(ctx)):
            raise RigError(f"pin hook at {address:#010x}: cannot set the thread context")
        return hybrid_run.DBG_CONTINUE

    def patch_pin(self, va: int) -> bool:
        """Lead the pinned instruction through code that tests the condition; False where it cannot be moved."""
        entry = self.read(va, 24)
        if entry is None or entry[0] == 0xE9:
            return False
        try:
            displaced, resume, size = plan_hook(entry, va)
        except RigError:
            return False
        if clash := [other for other in (*self.pins, *self.targets, self.capture_va) if other is not None and va < other < resume]:
            raise RigError(f"pin {va:#010x} moves the instructions up to {resume:#010x}, and another pin or breakpoint is at {clash[0]:#010x}")
        at = self.code_next
        code, start, self.pin_counts[va] = pin_patch(at, self.pins[va], displaced, resume)
        self.place(at, code)
        if not self.write(va, jmp_rel32(va, start) + b"\x90" * (size - 5)):
            raise RigError(f"pin: cannot patch {va:#010x}")
        return True

    def count_patched_pins(self) -> None:
        for va, at in self.pin_counts.items():
            if (raw := self.read(at, 4)) is not None:
                self.pin_hits[va] = struct.unpack("<I", raw)[0]

    def on_pin(self, event, address: int) -> int:
        """Write the pinned value into the slot, run the original instruction once, re-arm after it."""
        pin = self.pins[address]
        handle = self.threads.get(event.dwThreadId)
        ctx = self.context(handle) if handle else None
        mask = (1 << (8 * pin.size)) - 1
        due = ctx is None or not pin.when or getattr(ctx, pin.when[0].capitalize()) == pin.when[1]
        if not due:
            pass
        elif ctx is not None and pin.into in PIN_REGISTERS:
            name = pin.into.capitalize()
            setattr(ctx, name, getattr(ctx, name) & ~mask & 0xFFFFFFFF | pin.value & mask)
        else:
            base = 0 if ctx is None or pin.into == "[]" else getattr(ctx, (pin.into.strip("[]") or "esp").capitalize())
            if ctx is None or not self.write((base + pin.esp_disp) & 0xFFFFFFFF, (pin.value & mask).to_bytes(pin.size, "little")):
                raise RigError(f"pin at {address:#010x}: cannot write the slot")
        self.write(address, self.pin_saved[address])
        ctx.Eip = address
        ctx.EFlags |= 0x100  # trap flag: one instruction, then a single step re-arms the pin
        if not self.k.Wow64SetThreadContext(handle, ctypes.byref(ctx)):
            raise RigError(f"pin at {address:#010x}: cannot set the thread context; the pin would stay disarmed")
        self.pin_rearm[event.dwThreadId] = address
        self.pin_hits[address] += due
        # While the byte is restored no other thread may run the instruction unpinned: hold them until the re-arm.
        self.pin_suspended = []
        for tid, other in self.threads.items():
            if tid != event.dwThreadId:
                self.hold(other)
        self.pin_threads.add(event.dwThreadId)  # informational: two threads at a pin is unusual for game code
        return hybrid_run.DBG_CONTINUE

    def hold(self, handle) -> None:
        if self.k.Wow64SuspendThread(handle) == 0xFFFFFFFF:
            if ctypes.get_last_error() == ERROR_ACCESS_DENIED:
                return  # the thread is ending (its exit event is still to come) and runs no more game code
            raise RigError("pin: cannot suspend a thread while the pin byte is restored")
        self.pin_suspended.append(handle)

    def release_held(self) -> None:
        held, self.pin_suspended = self.pin_suspended, []
        failed = [h for h in held if self.k.ResumeThread(h) == 0xFFFFFFFF]
        if failed:
            raise RigError(f"pin: cannot resume {len(failed)} held thread(s)")

    def release_pins(self) -> None:
        """The run ends while a pinned instruction is being stepped: re-arm the byte and let held threads go."""
        rearm, self.pin_rearm = self.pin_rearm, {}
        try:
            for va in set(rearm.values()):
                self.write(va, b"\xcc")
        finally:
            self.release_held()

    def finish_detached(self) -> None:
        self.release_pins()
        self.count_patched_pins()
        super().finish_detached()
        if not self.detach:                  # the game goes no further: the ring's count is now its last
            self.not_stopped = []
            for tid, handle in self.threads.items():
                if self.k.Wow64SuspendThread(handle) == 0xFFFFFFFF and ctypes.get_last_error() != ERROR_ACCESS_DENIED:
                    self.not_stopped.append(tid)     # access is denied to a thread that has ended: that one is still

    def pins_error(self) -> str | None:
        return None

    def pins_report(self) -> list[dict]:
        return [{"va": f"{pin.va:#010x}", "esp_disp": f"{pin.esp_disp:#x}", "value": f"{pin.value:#x}",
                 "size": pin.size, "why": pin.why, **({"into": pin.into} if pin.into else {}),
                 **({"when": [pin.when[0], f"{pin.when[1]:#x}"]} if pin.when else {}), "armed": pin.va in self.pin_saved or pin.va in self.pin_counts, "hits": self.pin_hits[pin.va],
                 "hook_hits": self.hook_hits[pin.va], "note": self.pin_notes.get(pin.va, "")}
                for pin in sorted(self.pins.values(), key=lambda p: p.va)]

    def setup_watch(self, watch: Watch, path: Path) -> None:
        self.write_watch, self.watch_path = watch, path
        self.watch_out = path.open("w", encoding="utf-8", newline="\n")
        self.watch_active, self.watch_started, self.watch_hits, self.watch_written = False, None, 0, 0
        self.watch_error = None

    def first_stop_row(self) -> int:
        """The row the stub breaks in first: where the watch is armed, else where the run ends."""
        if self.write_watch is None:
            return NO_STOP if self.stop_row is None else self.stop_row
        if self.stop_row is not None and self.stop_row <= self.write_watch.from_row:
            raise RigError(f"the watch starts at row {self.write_watch.from_row}, at or after the stop row {self.stop_row}")
        return self.write_watch.from_row

    def debug_context(self, handle):
        ctx = hybrid_run._Wow64Context()
        ctx.ContextFlags = CONTEXT_WITH_DEBUG
        return ctx if self.k.Wow64GetThreadContext(handle, ctypes.byref(ctx)) else None

    def arm_watch(self, handle) -> bool:
        ctx = self.debug_context(handle)
        if ctx is None:
            return False
        ctx.Dr0, ctx.Dr7 = watch_registers(ctx.Dr7, self.write_watch.address, self.write_watch.size)
        ctx.Dr6 = 0
        return bool(self.k.Wow64SetThreadContext(handle, ctypes.byref(ctx)))

    def start_watch(self, event) -> int:
        """Inside draw `watch.from_row`, every thread stopped: arm the watch on each, then let the stub go on to
        log that draw. The next break is the stop row, if any."""
        armed = [tid for tid, handle in sorted(self.threads.items()) if self.arm_watch(handle)]
        self.watch_active = True
        if not self.write(LOG_VA + 4, _u32(self.next_stop_row() if self.clock_pending is None else self.clock_pending[2])):
            raise RigError("write watch: cannot set the stop row")
        self.watch_started = {"row": self.write_watch.from_row, "ms": self.elapsed_ms(), "thread": event.dwThreadId,
                              "threads_armed": armed, "threads": len(self.threads)}
        missed = sorted(set(self.threads) - set(armed))
        if missed:
            self.watch_error = f"write watch not armed on threads {missed}: their writes would be missed"
            self.seconds = 0  # a partial watch cannot name the last writer; end the run
        return hybrid_run.DBG_CONTINUE

    def on_thread_created(self, tid: int, handle) -> None:
        with self.clock_lock:
            pass  # a clock step under way did not stop this thread. The game stands still until the debug loop goes on
        if self.pin_rearm:
            self.hold(handle)  # a pin byte is restored: a new thread must not run it unpinned either
        if self.watch_active and not self.arm_watch(handle):
            self.watch_error = f"write watch not armed on new thread {tid}: its writes would be missed"
            self.seconds = 0

    def on_watch(self, event) -> bool:
        """A single step: when DR0's write watch caused it, record the write (EIP is the instruction after the
        writer) and go on. False when the step is not the watch's."""
        handle = self.threads.get(event.dwThreadId)
        ctx = self.debug_context(handle) if handle else None
        if ctx is None or not ctx.Dr6 & 1:
            return False
        others = ctx.Dr6 & 0x400E  # a trap-flag step (BS) or another debug register: not only ours
        ctx.Dr6 = 0
        self.k.Wow64SetThreadContext(handle, ctypes.byref(ctx))
        self.watch_hits += 1
        if self.watch_written >= WATCH_ROW_LIMIT:
            return not others
        count = self.count_now()
        where = self.attribution.where(ctx.Eip)
        value = self.read(self.write_watch.address, self.write_watch.size)
        stack = self.read(ctx.Esp, 256) or b""
        frames = []
        for (word,) in struct.iter_unpack("<I", stack[: len(stack) // 4 * 4]):
            w = self.attribution.where(word)
            if w["region"] in ("recovered-c", "original") and w.get("offset", 0) > 0 and "fn" in w:
                frames.append(f"{w['fn']}+{w['offset']:#x}{'*' if w['region'] == 'recovered-c' else ''}")
            if len(frames) >= 8:
                break
        row = {"draws": count, "eip": f"{ctx.Eip:#010x}",
               "where": f"{where['fn']}+{where['offset']:#x}" if "fn" in where else where["region"],
               "value": value.hex() if value else None, "esp": f"{ctx.Esp:#010x}", "frames": frames,
               "thread": event.dwThreadId}
        self.watch_out.write(json.dumps(row, separators=(",", ":")) + "\n")
        self.watch_written += 1
        return not others

    def watch_report(self) -> dict | None:
        if self.write_watch is None:
            return None
        if self.watch_out:
            self.watch_out.flush()
        return {"address": f"{self.write_watch.address:#010x}", "size": self.write_watch.size, "from_row": self.write_watch.from_row,
                "started": self.watch_started, "hits": self.watch_hits, "written": self.watch_written,
                "dropped": self.watch_hits - self.watch_written, "limit": WATCH_ROW_LIMIT,
                "error": self.watch_error, "path": str(self.watch_path)}

    def launch(self) -> None:
        six, pi = _StartupInfoEx(), hybrid_run._ProcessInformation()
        six.StartupInfo.cb = ctypes.sizeof(six)
        if self.desktop:
            six.StartupInfo.lpDesktop = self.desktop.startup_name
        k = self.k
        k.InitializeProcThreadAttributeList.argtypes = (ctypes.c_void_p, wintypes.DWORD, wintypes.DWORD,
                                                        ctypes.POINTER(ctypes.c_size_t))
        k.UpdateProcThreadAttribute.argtypes = (ctypes.c_void_p, wintypes.DWORD, ctypes.c_size_t, ctypes.c_void_p,
                                                ctypes.c_size_t, ctypes.c_void_p, ctypes.c_void_p)
        k.DeleteProcThreadAttributeList.argtypes = (ctypes.c_void_p,)
        size = ctypes.c_size_t()
        k.InitializeProcThreadAttributeList(None, 2, 0, ctypes.byref(size))
        attributes = ctypes.create_string_buffer(size.value)
        policy = ctypes.c_uint64(FIXED_LAYOUT_POLICY)
        children = wintypes.DWORD(CHILD_PROCESS_RESTRICTED)
        if not (k.InitializeProcThreadAttributeList(attributes, 2, 0, ctypes.byref(size))
                and k.UpdateProcThreadAttribute(attributes, 0, MITIGATION_POLICY_ATTRIBUTE, ctypes.byref(policy),
                                                ctypes.sizeof(policy), None, None)
                and k.UpdateProcThreadAttribute(attributes, 0, CHILD_PROCESS_POLICY_ATTRIBUTE, ctypes.byref(children),
                                                ctypes.sizeof(children), None, None)):
            raise OSError(ctypes.get_last_error(), "could not prepare the fixed address layout and the child policy")
        six.lpAttributeList = ctypes.cast(attributes, ctypes.c_void_p)
        command = " ".join([f'"{self.exe}"', *self.args])
        flags = hybrid_run.DEBUG_ONLY_THIS_PROCESS | EXTENDED_STARTUPINFO_PRESENT
        block = None
        if self.environment is not None:
            block = ctypes.create_unicode_buffer(environment_block(self.environment))
            flags |= CREATE_UNICODE_ENVIRONMENT
        try:
            if not k.CreateProcessW(str(self.exe), command, None, None, False, flags,
                                    block, str(self.exe.parent),
                                    ctypes.cast(ctypes.pointer(six), ctypes.POINTER(hybrid_run._StartupInfo)),
                                    ctypes.byref(pi)):
                raise OSError(ctypes.get_last_error(), f"CreateProcessW failed for {self.exe}")
        finally:
            k.DeleteProcThreadAttributeList(attributes)
        self.pid = pi.dwProcessId
        self.k.CloseHandle(pi.hThread)
        self.k.CloseHandle(pi.hProcess)
        self.k.DebugSetProcessKillOnExit(True)

    def place(self, code_at: int, code: bytes) -> None:
        if not self.write(code_at, code):
            raise RigError(f"could not write {len(code)} stub bytes at {code_at:#010x}")
        self.code_next = code_at + ((len(code) + 15) & ~15)

    def arm(self) -> None:
        """At process creation: reserve the log and stub region, hook the draw entry."""
        self.k.VirtualAllocEx.restype = ctypes.c_void_p
        self.k.VirtualAllocEx.argtypes = (ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.c_ulong,
                                          ctypes.c_ulong)
        got = self.k.VirtualAllocEx(self.process, LOG_VA, REGION_BYTES, MEM_COMMIT_RESERVE, PAGE_EXECUTE_READWRITE)
        if got != LOG_VA:
            raise RigError(f"draw log: VirtualAllocEx gave {got!r}, not {LOG_VA:#x}")
        if "HeapAlloc" in self.standins:
            got = self.k.VirtualAllocEx(self.process, ARENA_VA, ARENA_BYTES, MEM_COMMIT_RESERVE, 0x04)
            if got != ARENA_VA:
                raise RigError(f"heap range: VirtualAllocEx gave {got!r}, not {ARENA_VA:#x}")
        entry = self.read(DRAW_ENTRY, 16)
        if entry is None:
            raise RigError("draw log: cannot read the draw entry")
        displaced, resume, size = plan_hook(entry, DRAW_ENTRY)
        at = self.code_next
        stub = drawlog_stub(at, displaced, resume, DRAINED_VA)
        if stub[STOP_OFFSET] != 0xCC or stub[COUNT_OFFSET:COUNT_OFFSET + 3] != b"\xf0\xff\x05":
            raise RigError("draw log: the stop breakpoint or the count is not where its offset says")
        self.place(at, stub)
        self.stop_va = at + STOP_OFFSET
        if not self.write(LOG_VA + 4, _u32(self.first_stop_row())):
            raise RigError("draw log: cannot set the stop row")
        for start, end, _ in self.trap_ranges:
            body = self.read(start, end - start)
            if body is None or not self.write(start, b"\xcc" * (end - start)):
                raise RigError(f"trap fill: cannot fill {start:#010x}..{end:#010x}")
            self.trap_saved[start] = body
        if not self.write(DRAW_ENTRY, jmp_rel32(DRAW_ENTRY, at) + b"\x90" * (size - 5)):
            raise RigError("draw log: cannot patch the draw entry")
        self.arm_pins()
        super().arm()  # reach breakpoints last: the one on the patched draw entry saves and restores the jump
        self.hook = {"entry": f"{DRAW_ENTRY:#010x}", "stub": f"{at:#010x}", "displaced": displaced.hex(),
                     "resume": f"{resume:#010x}"}

    def patch_imports(self) -> None:
        """After the loader bound the imports: point the chosen slots at the stand-in library's exports."""
        if self.shim() is None:
            raise RigError(f"stand-in library is not loaded at {SHIM_BASE:#010x}")
        self.priority_raised = raise_priority(self.process)
        if not self.write(self.shim_state + CLOCK_FIELD, _u32(self.calls_per_ms)):
            raise RigError("could not set the virtual clock rate")
        name = self.read(MUTEX_NAME, 12)
        if name is None or 0 in name[:9]:
            raise RigError("single-instance mutex name is not where the pinned image has it")
        self.instance = f"R{self.pid:08X}"
        if not self.write_readonly(MUTEX_NAME, self.instance.encode("ascii")):
            raise RigError("could not rename the single-instance mutex")
        slots = import_slots(self.exe)
        if "HeapAlloc" in self.standins:
            real = b"".join(self.read(slots[name], 4) or b"" for name in HEAP_STANDINS)
            if len(real) != 4 * len(HEAP_STANDINS) or not (
                    self.write(self.shim_state + REAL_FIELD, real)
                    and self.write(self.shim_state + ARENA_FIELD, struct.pack("<II", ARENA_VA, ARENA_BYTES))):
                raise RigError("could not hand the heap range to the stand-in library")
        dispatch = self.read(slots["DispatchMessageA"], 4)
        if not dispatch or not (self.write(self.shim_state + DISPATCH_FIELD, dispatch)
                                and self.write(self.shim_state + DRAWS_FIELD, _u32(LOG_VA))
                                and self.write(self.shim_state + REST_FIELD, _u32(REST_CALLS))):
            raise RigError("could not prepare the stand-in library's watch on input and rest")
        for name, export in sorted(self.standins.items()):
            if name not in slots:
                self.patched[name] = "not imported"
                continue
            ok = self.write_readonly(slots[name], _u32(self.exports[export]))
            self.patched[name] = export if ok else "write failed"
        if self.partner_exports:
            rig_partner.take_the_printer(self.write_readonly, slots, self.partner_exports)

    def write_clock(self, calls_per_ms: int, at_ms: int | None) -> bool:
        """The clock's fields; the game must be stopped. Its rest is counted anew: a pause it is in can end now."""
        return bool(self.write(self.shim_state + CLOCK_FIELD, _u32(calls_per_ms))
                    and self.write(self.shim_state + QUIET_FIELD, _u32(0))
                    and self.write(self.shim_state + PAUSE_FIELD, _u32(0))
                    and (at_ms is None or (self.write(self.shim_state + CLOCK_CALLS_FIELD, _u32(0))
                                           and self.write(self.shim_state + CLOCK_OFFSET_FIELD, _u32(at_ms)))))

    clock_lock = threading.Lock()  # `clock_pending` and the stub's stop row, between the scenario and the debug loop

    def next_stop_row(self) -> int:
        """The row the stub must break in next, a waiting clock aside."""
        return self.first_stop_row() if self.write_watch is not None and not self.watch_active else \
            NO_STOP if self.stop_row is None else self.stop_row

    def pend_clock(self, calls_per_ms: int, at_ms: int) -> bool:
        """Stand at `at_ms` and break in the next draw, where `start_clock` lets the clock run. The game must be
        stopped. A draw that is past its comparison with the stop row but not yet counted cannot break any more:
        the one after it does."""
        contexts = [self.context(h) for h in list(self.threads.values())]  # first: this waits until each has stopped
        count = self.count_now()
        if count is None or None in contexts:
            return False
        stub = self.stop_va - STOP_OFFSET
        under_way = any(stub + JUDGED_OFFSET <= c.Eip <= stub + COUNT_OFFSET and c.Eip != self.stop_va
                        for c in contexts)
        row = (count + under_way) & 0xFFFFFFFF
        if not self.write_clock(CLOCK_FROZEN, at_ms) or not self.write(LOG_VA + 4, _u32(row)):
            return False
        self.clock_pending = (calls_per_ms, at_ms, row)
        return True

    def start_clock(self) -> bool:
        """Inside the draw a clock waited for, the game stopped: from here every run counts the same calls. True
        when the draw is also one the run stops or arms its watch in."""
        rate, at_ms, row = self.clock_pending
        count = self.count_now()
        if count is not None and count != row:
            return True     # the run's own stop or watch, raised in the draw before the step came: the clock waits on
        following = self.next_stop_row()
        if count is None or not self.write_clock(rate, at_ms) or not self.write(LOG_VA + 4, _u32(following)):
            raise RigError("could not start the virtual clock at a draw")
        self.clock_started = {"row": row, "ms": self.elapsed_ms()}
        self.clock_pending = None  # last: until now `set_clock`, in the scenario's thread, refuses to touch the clock
        return following == row

    def set_clock(self, calls_per_ms: int, at_ms: int | None = None, on_draw: bool = False) -> None:
        """Change the virtual clock while the game's threads are stopped, so it never reads a half-set clock.

        The calls since this moment are the time, and a waiting game is somewhere in its polling loop: two runs
        read the same draw's time a few calls apart. With `on_draw` the clock stands at `at_ms` until the next draw
        and starts inside it, at the same instruction in every run.

        A thread that has ended but whose exit event the debug loop has not handled yet cannot be suspended; the
        attempt is repeated once the thread table has caught up (start-up threads end within milliseconds)."""
        for _ in range(CLOCK_ATTEMPTS):
            with self.clock_lock:
                if self.clock_pending is not None:
                    raise RigError("the clock of an earlier step still waits for a draw to start in")
                done = self.try_clock(calls_per_ms, at_ms, on_draw)
            if done:
                return
            if done is None:
                break  # a failed write is not a race
            time.sleep(0.05)
        raise RigError("could not set the virtual clock")

    def try_clock(self, calls_per_ms: int, at_ms: int | None, on_draw: bool) -> bool | None:
        """One attempt: True when the clock is set, False when a thread could not be stopped, None on a failed write."""
        handles = list(self.threads.values())
        stopped = [h for h in handles if self.k.Wow64SuspendThread(h) != 0xFFFFFFFF]
        try:
            if len(stopped) < len(handles):
                return False
            state = self.read(self.shim_state, SHIM_STATE.size)
            if state and SHIM_STATE.unpack(state)[WATCH_LOCK]:
                return False                 # a thread is counting a clock call and would write its count over this
            return (self.pend_clock if on_draw else self.write_clock)(calls_per_ms, at_ms) or None
        finally:
            for h in stopped:
                self.k.ResumeThread(h)

    def write_readonly(self, address: int, data: bytes) -> bool:
        """Write into a page the image maps read-only (the import table), restoring its protection."""
        self.k.VirtualProtectEx.argtypes = (wintypes.HANDLE, ctypes.c_void_p, ctypes.c_size_t, wintypes.DWORD,
                                            ctypes.POINTER(wintypes.DWORD))
        old = wintypes.DWORD()
        if not self.k.VirtualProtectEx(self.process, address, len(data), 0x04, ctypes.byref(old)):  # PAGE_READWRITE
            return False
        ok = self.write(address, data)
        self.k.VirtualProtectEx(self.process, address, len(data), old.value, ctypes.byref(old))
        return ok

    def on_exception(self, event) -> int:
        code = event.u.Exception.ExceptionRecord.ExceptionCode & 0xFFFFFFFF
        address = (event.u.Exception.ExceptionRecord.ExceptionAddress or 0) & 0xFFFFFFFF
        if code in (hybrid_run.STATUS_BREAKPOINT, STATUS_WX86_BREAKPOINT) and address == self.stop_va:
            with self.clock_lock:
                if self.clock_pending is not None and not self.start_clock():
                    return hybrid_run.DBG_CONTINUE
                return self.start_watch(event) if self.write_watch is not None and not self.watch_active else \
                    self.on_stop(event)
        if code in (hybrid_run.STATUS_BREAKPOINT, STATUS_WX86_BREAKPOINT) and address == self.capture_va \
                and self.capture_saved is not None:
            return self.on_capture(event)
        if code in (hybrid_run.STATUS_BREAKPOINT, STATUS_WX86_BREAKPOINT) and address in self.pin_saved \
                and event.dwThreadId not in self.pin_rearm:
            return self.on_pin(event, address)
        if code in (hybrid_run.STATUS_BREAKPOINT, STATUS_WX86_BREAKPOINT) and address in self.hook_saved:
            return self.on_pin_hook(event, address)
        if code in SINGLE_STEP_CODES and event.dwThreadId in self.pin_rearm:
            va = self.pin_rearm.pop(event.dwThreadId)
            try:
                if not self.write(va, b"\xcc"):
                    raise RigError(f"pin: cannot re-arm {va:#010x}")
            finally:
                self.release_held()
            if self.watch_active:
                self.on_watch(event)  # the pinned instruction may itself write the watched bytes
            return hybrid_run.DBG_CONTINUE
        if code in SINGLE_STEP_CODES and self.watch_active and self.on_watch(event):
            return hybrid_run.DBG_CONTINUE
        if code == STATUS_WX86_BREAKPOINT and self.instance is None:
            self.patch_imports()  # the 32-bit loader's own breakpoint: imports are bound, no game code has run
        if code in (hybrid_run.STATUS_BREAKPOINT, STATUS_WX86_BREAKPOINT) and address not in self.saved:
            function = self.in_trap(address)
            if function is not None:
                return self.on_trap(event, code, address, function)
        return super().on_exception(event)

    def in_trap(self, address: int) -> int | None:
        """The replaced function whose still-filled bytes hold `address`."""
        i = bisect.bisect_right(self.trap_ranges, (address, 0xFFFFFFFF, 0xFFFFFFFF)) - 1
        if i >= 0 and self.trap_ranges[i][0] <= address < self.trap_ranges[i][1] and \
                self.trap_ranges[i][0] in self.trap_saved:
            return self.trap_ranges[i][2]
        return None

    def on_trap(self, event, code: int, address: int, function: int) -> int:
        """Original bytes of a replaced function were executed: a dependency its replacement does not cover.
        It is recorded, that function's original body is put back, and the game continues at the same address,
        so one run lists every such dependency."""
        row = self.describe(event, code, "original bytes of a replaced function executed", address, True,
                            self.attribution.where(address))
        row["draws"] = self.drained
        self.traps.append(row)
        handle = self.threads.get(event.dwThreadId)
        ctx = self.context(handle) if handle else None
        restored = ctx is not None
        for start, end, owner in self.trap_ranges:
            if owner == function and start in self.trap_saved:
                restored = self.write(start, self.trap_saved.pop(start)) and restored
                # the original instructions run from now on: a pin among them holds for them as in the original
                for va in sorted(v for v in self.pins if start <= v < end and v not in self.pin_saved):
                    byte = self.read(va, 1)
                    if byte is None or not self.write(va, b"\xcc"):
                        restored = False
                        continue
                    self.pin_saved[va] = byte
                    self.pin_notes[va] = f"armed once a trap restored the original body of fn_{function:08x}"
        if not restored:
            self.seconds = 0  # cannot continue faithfully
            return hybrid_run.DBG_CONTINUE
        ctx.Eip = address
        self.k.Wow64SetThreadContext(handle, ctypes.byref(ctx))
        return hybrid_run.DBG_CONTINUE

    def on_stop(self, event) -> int:
        """The game is halted inside the draw numbered `stop_row`, before it runs: record its state, end the run."""
        if self.stop_row is None:
            count = self.count_now()
            raise RigError(LOG_FULL if count == NO_STOP else
                           f"the game broke in draw {count}, where no stop was asked for")
        self.drain()
        handle = self.threads.get(event.dwThreadId)
        ctx = self.context(handle) if handle else None
        self.stopped = {"row": self.stop_row, "ms": self.elapsed_ms(), "thread": event.dwThreadId}
        if ctx is not None:
            self.stopped["registers"] = {r: f"{getattr(ctx, r):#010x}" for r in
                                         ("Ebx", "Edx", "Esi", "Edi", "Ebp", "Esp", "EFlags")}
            saved = self.read(LOG_VA + 8, 8)
            if saved:
                ecx, eax = struct.unpack("<II", saved)
                self.stopped["registers"].update(Eax=f"{eax:#010x}", Ecx=f"{ecx:#010x}")
            frame = self.read(ctx.Esp, 8)
            if frame:
                caller, bound = struct.unpack("<II", frame)
                self.stopped.update(caller=f"{caller:#010x}", bound=bound)
        cursor, refresh, date = (self.read(va, 4) for va in (PRNG_CURSOR, PRNG_REFRESH, DATE_DWORD))
        if cursor and refresh and date:
            self.stopped.update(cursor=f"{struct.unpack('<I', cursor)[0]:#010x}",
                                refresh=f"{struct.unpack('<I', refresh)[0]:#010x}",
                                date=f"{struct.unpack('<I', date)[0]:#010x}")
        if self.snapshot_path:
            self.stopped["snapshot"] = self.snapshot(self.snapshot_path)
        if self.capture_va is not None:
            if self.capture_va in self.targets:
                raise RigError("--capture-at shares its entry with a reach breakpoint: run with --no-reach")
            self.capture_saved = self.read(self.capture_va, 1)
            if self.capture_saved is None or not self.write(self.capture_va, b"\xcc"):
                raise RigError(f"capture: cannot place a breakpoint at {self.capture_va:#010x}")
            return hybrid_run.DBG_CONTINUE  # on to the function's next entry
        self.seconds = 0  # the debug loop ends at its next pass; kill-on-exit ends the game
        return hybrid_run.DBG_CONTINUE

    def regions(self) -> list[tuple[int, int, int, int]]:
        """Committed writable memory of the game: (base, size, protection, type). The rig's own region is left
        out; so is the stand-in library, whose counters differ between any two runs."""
        self.k.VirtualQueryEx.restype = ctypes.c_size_t
        self.k.VirtualQueryEx.argtypes = (wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t)
        info, out, address = _MemoryInfo(), [], 0x10000
        while address < 0x7FFF0000 and self.k.VirtualQueryEx(self.process, address, ctypes.byref(info),
                                                             ctypes.sizeof(info)):
            base, size = info.BaseAddress or 0, info.RegionSize
            writable = info.Protect in (0x04, 0x08, 0x40, 0x80)
            ours = LOG_VA <= base < LOG_VA + REGION_BYTES or (info.AllocationBase or 0) == SHIM_BASE
            address = base + size
            if base == ARENA_VA and "HeapAlloc" in self.standins:
                # Only the used ends of the arena: heap blocks at the bottom, page regions at the top.
                state = self.read(self.shim_state, SHIM_STATE.size)
                fields = SHIM_STATE.unpack(state) if state else None
                if fields:
                    used, low = (fields[19] + 0xFFF) & ~0xFFF, fields[33] or ARENA_VA + ARENA_BYTES
                    if used:
                        out.append((ARENA_VA, used, info.Protect, info.Type))
                    if low < ARENA_VA + ARENA_BYTES:
                        out.append((low, ARENA_VA + ARENA_BYTES - low, info.Protect, info.Type))
            elif info.State == 0x1000 and writable and not ours:
                out.append((base, size, info.Protect, info.Type))
        return out

    def snapshot(self, path: Path) -> dict:
        """Write every writable region to `path` and an index beside it (`path` + .json)."""
        index, offset = [], 0
        with path.open("wb") as out:
            for base, size, protect, kind in self.regions():
                data = self.read(base, size)
                if data is None:
                    continue
                out.write(data)
                index.append([base, size, protect, kind, offset])
                offset += size
        meta = {"schema": "cmre-rig-snapshot/1", "row": self.stop_row, "stopped": self.stopped,
                "regions": index, "bytes": offset}
        Path(f"{path}.json").write_text(json.dumps(meta) + "\n", encoding="utf-8", newline="\n")
        return {"path": str(path), "regions": len(index), "bytes": offset}

    def recheck(self, count: int, every: bool = False) -> None:
        """Read the newest rows of earlier drains again, once RECHECK_AGE has passed (all of them if `every`), and
        count the rows that read differently. Until 22 Dec such rows came from a torn count (`count_now`). The check
        stays for any other cause: neither copy is taken as right, and a run with such rows fails (`draws_disagree`)
        and is run again. A row is compared only if no newer lap can have reached its slot: its number must be above
        the count read after the re-read less one ring (the draw at the count may be writing). Rows that cannot be
        read again, or that a newer lap may have reached, are counted as unchecked."""
        now = time.monotonic()
        due = [t for t in self.tails if every or now - t[2] >= RECHECK_AGE]
        if not due:
            return
        self.tails = [t for t in self.tails if not (every or now - t[2] >= RECHECK_AGE)]
        read, differ = [], []
        for first, written, _ in due:
            end = first + len(written) // 16
            row = min(end, max(first, count - LOG_RING + 1))
            self.unchecked += row - first
            while row < end:
                slot = row % LOG_RING
                n = min(end - row, LOG_RING - slot)
                fresh = self.read(LOG_ENTRIES + 16 * slot, 16 * n)
                if fresh is None:
                    self.unread += 1
                    self.unchecked += end - row
                    break
                read.append((row, n))
                at = 16 * (row - first)
                if fresh != written[at:at + 16 * n]:
                    differ += [row + i for i in range(n)
                               if fresh[16 * i:16 * i + 16] != written[at + 16 * i:at + 16 * i + 16]]
                row += n
        if not read:
            return
        if (reached := self.count_now()) is None:
            self.unread += 1
        safe_above = None if reached is None else reached - LOG_RING
        for row, n in read:  # rows a newer lap may have reached during the re-read prove nothing either way
            self.unchecked += n if safe_above is None else max(0, min(row + n, safe_above + 1) - row)
        for row in differ:
            if safe_above is not None and row > safe_above:
                self.disagree += 1
                if len(self.disagree_rows) < DISAGREE_ROWS_KEPT:
                    self.disagree_rows.append(row)

    def settle(self) -> None:
        """At the end of a run: read the rows of the last drains again, waiting until RECHECK_AGE has passed."""
        with self.lock:
            if self.tails:
                time.sleep(max(0.0, RECHECK_AGE - (time.monotonic() - self.tails[-1][2])))
                count = self.count_now() if self.process else None
                if count is None:
                    self.unread += 1
                    self.unchecked += sum(len(t[1]) // 16 for t in self.tails)
                    self.tails = []
                else:
                    self.recheck(count, every=True)
            self.trace_out.flush()

    def end_log(self, date: int) -> None:
        """Keep only the draws made before this date dword (year << 16 | day of the year from 0) from here on. The
        ring is still read to the end of the run. Refused when the log already holds a later draw: how many of
        those there are depends on when the rig last looked."""
        with self.lock:
            if self.newest_date >= date:
                raise RigError(f"the draw log already holds draws dated {self.newest_date:#010x}, not before the end "
                               f"asked for ({date:#010x}): set the end earlier in the scenario")
            self.log_end, self.log_rows = date, self.drained

    def log_draws(self, blob: bytes) -> None:
        import numpy as np
        if self.log_end is None:
            self.newest_date = max(self.newest_date, int(np.frombuffer(blob, dtype="<u4")[3::4].max(initial=0)))
        else:
            if self.log_ended:
                return
            late = np.flatnonzero(np.frombuffer(blob, dtype="<u4")[3::4] >= self.log_end)
            if len(late):
                blob, self.log_ended = blob[:16 * int(late[0])], True
            self.log_rows += len(blob) // 16
        self.trace_out.write(blob)

    def count_now(self) -> int | None:
        """How many rows the game has logged; None when it cannot be read. ReadProcessMemory takes fewer than 8 bytes
        one by one, the lowest first: read while the game raises the count from 0x1ff to 0x200 it can give 0x2ff, and
        from 0xffff to 0x10000 0x1ffff, so rows up to there are not written yet. Two rules keep such a number out:

        - The count is read with the four bytes after it. None of 3.1 million such reads held a torn 32-bit number.
          That is a measurement; Windows does not promise it.
        - Of two readings in a row whose upper three bytes agree the later one is the count.

        What is left: both readings are torn in spite of the first rule, and the game logs some 65,000 rows (or a
        multiple) between them, so that both show the same wrong upper bytes. The count is then up to 255 too high, or
        65,535 with a tear one byte further up. The next reading fails the run unless the game has got that far by
        then, and `recheck` compares the rows copied too early."""
        accepted, last = self.counted, None
        for _ in range(COUNT_READINGS):
            head = self.read(LOG_VA, 8)
            if head is None:
                return None
            before, last = last, struct.unpack_from("<I", head)[0]
            if before is not None and before >> 8 == last >> 8:
                break
        else:
            raise RigError(f"{COUNT_READINGS} readings of the draw count, no two in a row that agree")
        if last < accepted:
            if accepted - last > NO_STOP // 2:
                raise RigError(LOG_FULL)
            raise RigError(f"the draw count fell from {accepted} to {last}: the log cannot be trusted")
        self.counted = max(self.counted, last)
        return last

    def drain(self) -> None:
        """Copy ring entries written since the last drain to the trace. A lapped reader is recorded, not hidden: the
        count is read again after each copy, and the rows whose slots the game may have written to by then are lost."""
        if not self.process:
            return
        with self.lock:
            count = self.count_now()
            if count is None:
                self.unread += 1
                return
            self.recheck(count)
            self.lose(overwritten(count) - self.drained)
            copied, keep, kept = 0, [], 0    # `keep`: the newest copied blobs, enough for RECHECK_ROWS rows
            while self.drained < count:
                slot = self.drained % LOG_RING
                n = min(count - self.drained, LOG_RING - slot, COPY_ROWS)
                blob = self.read(LOG_ENTRIES + 16 * slot, 16 * n)
                after = None if blob is None else self.count_now()
                if after is None:
                    self.unread += 1
                    break
                if (late := min(n, overwritten(after) - self.drained)) > 0:
                    keep, kept = [], 0       # older still, so overwritten too: nothing left to read again
                    self.lose(late)
                    blob, n = blob[16 * late:], n - late
                    if not n:
                        continue
                self.log_draws(blob)
                keep.append(blob)
                kept += len(blob)
                while kept - len(keep[0]) >= 16 * RECHECK_ROWS:
                    kept -= len(keep.pop(0))
                self.drained += n
                self.write(DRAINED_VA, _u32(self.drained))
                copied += n
            data = b"".join(keep)[-16 * RECHECK_ROWS:]
            self.unchecked += copied - len(data) // 16  # older rows are never read again
            if data:
                self.tails.append((self.drained - len(data) // 16, data, time.monotonic()))
            self.trace_out.flush()

    def lose(self, rows: int) -> None:
        """The next `rows` rows were overwritten before they were copied."""
        if rows > 0:
            self.lost += rows
            self.drained += rows
            self.write(DRAINED_VA, _u32(self.drained))
            self.trace_out.write(struct.pack("<IIII", GAP_MARK, rows & 0xFFFFFFFF, self.drained & 0xFFFFFFFF, 0))

    def complete(self) -> bool:
        """At the end of a run: whether the log was copied up to the last draw of a game that stands still, and no
        read of it failed."""
        with self.lock:
            return (bool(self.process) and self.count_now() == self.drained and not self.unread
                    and not self.not_stopped)

    def check_clock(self) -> None:
        """End the run when a running clock's count is full: the clock stands from there on."""
        state = self.shim()
        if state and state["clock_calls"] >= CLOCK_FULL and state["clock_calls_per_ms"] != CLOCK_FROZEN:
            raise RigError(f"the clock is full: {CLOCK_FULL:,} calls since it was last set, and its count has 32 bits")

    def sample(self) -> None:
        self.drain()
        self.check_clock()
        super().sample()

    def write_status(self, report: dict | None = None) -> None:
        self.drain()
        if report is not None:  # the final status: the last rows read again, and the counts after that
            self.settle()
            report.setdefault("rig", {}).update(draws=self.drained if self.log_end is None else self.log_rows,
                                                draws_lost=self.lost,
                                                draws_disagree=self.disagree, draws_disagree_rows=self.disagree_rows,
                                                draws_unchecked=self.unchecked, draws_complete=self.complete())
        super().write_status(report)

    def date(self) -> str:
        raw = self.read(DATE_OBJECT, 16) if self.process else None
        return raw.hex()[16:24] if raw else ""

    def shim(self) -> dict | None:
        raw = self.read(self.shim_state, SHIM_STATE.size) if self.process and self.shim_state else None
        if raw is None:
            return None
        f = SHIM_STATE.unpack(raw)
        if f[0] != SHIM_MAGIC:
            return None
        return {"version": f[1], "trap_kind": f[2], "trap_slot": f"{f[3]:#04x}", "presents": f[4], "locks": f[5],
                "mode": [f[6], f[7]], "frame": [f[8], f[9]], "pitch": f[10], "pixels": f[11],
                "clock_calls_per_ms": f[12], "clock_calls": f[13], "clock_overflow": f[14],
                "network_refusals": f[15], "clock_offset_ms": f[16],
                "quiet": f[36], "rest_calls": f[37], "woke": f[38], "longest_quiet_calls": f[39],
                "longest_quiet_ms": f[40], "inputs": f[42],
                "heap": {"base": f"{f[17]:#010x}", "size": f[18], "used": f[19], "allocations": f[20],
                         "frees": f[21], "failures": f[22],
                         "page_regions_from": f"{f[33]:#010x}"}}

    def activity(self) -> Activity | None:
        """What the stand-in library counted of the game, from its own memory. None before the library is in place, or
        when the game's clock calls do not go to it."""
        if "GetSystemTimeAsFileTime" not in self.standins or not self.process or not self.shim_state:
            return None
        raw, count = self.read(self.shim_state, SHIM_STATE.size), self.count_now()
        if raw is None or count is None:
            return None
        f = SHIM_STATE.unpack(raw)
        if f[0] != SHIM_MAGIC:
            return None
        work = (count, f[4], f[5], f[20], f[21], f[15], f[22], f[34])
        # the count is made at clock calls: a game that has worked since the last one is not quiet, whatever it says
        quiet = f[36] if sum(work) & 0xFFFFFFFF == f[46] else 0
        return Activity(work, f[13], quiet, rest_calls(f[12]), f[40], f[42], (f[43], f[44]), f[45], f[38], f[47], f[48])

    def surface(self) -> tuple[bytes, int, int, int] | None:
        """The stand-in's primary surface (16-bit 5-6-5): its bytes, width, height and pitch."""
        state = self.shim()
        if not state or not state["pixels"]:
            return None
        (width, height), pitch = state["frame"], state["pitch"]
        raw = self.read(state["pixels"], pitch * height)
        return None if raw is None else (raw, width, height, pitch)

    def frame_png(self) -> bytes | None:
        surface = self.surface()
        return None if surface is None else png_565(*surface)

    def report(self) -> dict:
        out = super().report()
        out["schema"] = SCHEMA
        out["rig"] = {"desktop": self.desktop.name if self.desktop else None, "draw_log_hook": self.hook,
                      "import_standins": self.patched, "clock_start": CLOCK_START.isoformat(),
                      "instance_mutex_prefix": self.instance,
                      "priority_raised": self.priority_raised, "stopped": self.stopped,
                      "child_processes": "restricted" if CHILD_PROCESS_RESTRICTED else "allowed",
                      "trap_fill": {"functions": len({fn for _, _, fn in self.trap_ranges}),
                                    "bytes": sum(end - start for start, end, _ in self.trap_ranges),
                                    "traps": self.traps},
                      "standin": self.shim(), "draws": self.drained, "draws_lost": self.lost,
                      "clock_started": self.clock_started, "clock_pending": self.clock_pending is not None,
                      "log_end": None if self.log_end is None else
                      {"date": self.log_end, "ended": self.log_ended, "draws_read": self.drained},
                      "draws_disagree": self.disagree, "draws_disagree_rows": self.disagree_rows,
                      "draws_unchecked": self.unchecked,
                      "draws_complete": False,  # until the run's end (`write_status`)
                      "threads_not_stopped": self.not_stopped,
                      "write_watch": self.watch_report(), "pins": self.pins_report(), "pins_error": self.pins_error(),
                      "capture": self.capture_report()}
        return out


def png_565(raw: bytes, width: int, height: int, pitch: int) -> bytes:
    rows = bytearray()
    for y in range(height):
        rows.append(0)
        for (p,) in struct.iter_unpack("<H", raw[y * pitch: y * pitch + width * 2]):
            r, g, b = p >> 11, (p >> 5) & 0x3F, p & 0x1F
            rows += bytes(((r << 3) | (r >> 2), (g << 2) | (g >> 4), (b << 3) | (b >> 2)))
    return png(bytes(rows), width, height)


def png(rows: bytes, width: int, height: int, level: int = 6) -> bytes:
    """`rows`: for each row a zero and its pixels, three bytes each."""
    def chunk(kind: bytes, data: bytes) -> bytes:
        return struct.pack(">I", len(data)) + kind + data + struct.pack(">I", zlib.crc32(kind + data))

    return (b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", width, height, 8, 2, 0, 0, 0))
            + chunk(b"IDAT", zlib.compress(rows, level)) + chunk(b"IEND", b""))


# --- scenarios ------------------------------------------------------------------------------------------------

class Game:
    """What a scenario step may do to a running game. The live implementation is `LiveGame`."""

    def alive(self) -> bool: raise NotImplementedError
    def click(self, x: int, y: int) -> None: raise NotImplementedError
    def drag(self, start_at, end_at) -> dict | None: raise NotImplementedError
    def right_click(self, x: int, y: int) -> dict | None: raise NotImplementedError
    def move(self, x: int, y: int) -> None: raise NotImplementedError
    def news(self, messages: list[list[int]]) -> None: raise NotImplementedError
    def files_in(self, folder: str) -> None: raise NotImplementedError
    def give(self, name: str, lines: list[str]) -> None: raise NotImplementedError
    def partner(self, value: dict) -> dict: raise NotImplementedError
    def copy(self, source: str, target: str) -> None: raise NotImplementedError
    def file(self, name: str) -> bytes | None: raise NotImplementedError
    def key(self, vk: int) -> None: raise NotImplementedError
    def shot(self, name: str) -> dict: raise NotImplementedError
    def frame(self): raise NotImplementedError  # the screen as rows of RGB pixels (numpy), None when there is none
    def date(self) -> str: raise NotImplementedError
    def draws(self) -> int: raise NotImplementedError
    def clock(self, calls_per_ms: int, at_ms: int | None = None, on_draw: bool = False) -> None:
        raise NotImplementedError
    def end_log(self, date: int) -> None: raise NotImplementedError  # keep only the draws before this date dword
    def saves(self) -> dict: return {}  # `rig_saves.listing` of the game folder
    def commands(self) -> list[dict]: raise NotImplementedError  # steps appended since the last call (`listen`)
    def reply(self, row: dict) -> None: raise NotImplementedError  # the log row of one listened step
    def note(self, row: dict) -> None: ...  # a decision of the screen player, as it is made
    def keep(self, name: str, frame) -> None: ...  # the picture of a `screen` step, to look at later

    def quiet(self) -> tuple[int, int] | None:
        """(clock calls since the game last did something or was given input, how many of them are rest), None when
        not known."""
        return None

    def pauses(self) -> tuple[int, int] | None:
        """(times it went back to work by itself after a rest, its longest pause in milliseconds of the running clock
        since that was set), None when not known."""
        return None


# The game waits for input once it has made this many clock calls, one after another, and done nothing between them.
REST_CALLS = 20_000
# With the clock running it may be waiting for a time to come, so rest is also this much of its time: the longest pause
# of a match was 126,633 calls at 40 a millisecond, 3.2 s (22 Dec 2026).
REST_CLOCK_MS = 12_500
REST_POLL_SECONDS = 0.002
INPUT_POLL_SECONDS = 0.001
SAVE_POLL_SECONDS = 0.25     # each look lists the game's folder
# Clock calls after an input message by which the game has gone round its loop and begun what it does about it: it makes
# one or a few each time round, and no original was ever quiet for more than 68 between two pieces of work.
SEEN_CALLS = 1000
# A page that shows itself anew this often under a held button does so until the button goes up. (No press that the
# game used needed as many: it clears its held flag first.)
HELD_PRESENTS = 300
NOT_STARTED = ("", "2800b407", "0000d107")      # the date before a game is loaded or set up
INPUT_SECONDS = 600          # a game that computes takes its messages late; one that never does is not listening
# A game that never comes to rest (an animated screen) still ends an idle test, after this many times its seconds.
UNREST_FACTOR = 3


def rest_calls(calls_per_ms: int) -> int:
    """How many quiet clock calls are rest at this rate of the virtual clock."""
    return REST_CALLS if calls_per_ms == CLOCK_FROZEN else max(REST_CALLS, REST_CLOCK_MS * max(1, calls_per_ms))


def at_rest(game: Game) -> bool | None:
    """Whether the game waits for input: it polls the clock and does nothing else. None when its activity is not known.

    Waiting for a click the game loops over its message queue and the time, so processor use does not tell it from
    work (0.95 of a processor either way, measured 22 Dec). Its counters do: at rest it drew nothing, allocated and
    freed nothing, and neither locked nor presented the screen. The stand-in library counts the clock calls since any of
    these moved, and the count holds only while none has moved again (`RigRunner.activity`). It is a count of the game's
    own calls, so a slow build and a game the machine starves take longer to reach it. Work that moves no counter
    (computing, file reads, sound) is not seen: see "Waits by rest" in RIG.md."""
    state = game.quiet()
    return None if state is None else state[0] >= state[1]


STEP_KINDS = frozenset({"wait", "click", "key", "shot", "until_date_not", "until_date_change", "until_draws", "clock",
                        "continue_draws", "continue_stalls", "listen", "end_on_date", "play", "ready",
                        "expect_save", "after_save", "expect_date", "expect_start_save", "next_page", "drag", "right_click", "move", "news",
                        "files_in", "file", "give", "copy", "switches", "partner",
                        "expect_screen", "screen"})


def check_steps(steps: list[dict]) -> None:
    """Refuse a malformed scenario before any step runs: a long scenario would otherwise fail where it is reached."""
    for i, step in enumerate(steps):
        if not isinstance(step, dict) or len(step) != 1:
            raise RigError(f"scenario step {i} must name one kind: {step!r}")
        (kind,) = step
        if kind not in STEP_KINDS:
            raise RigError(f"scenario step {i} has unknown kind {kind!r}")
        problem = _step_value_problem(kind, step[kind])
        if kind == "after_save" and not problem:
            if i:
                problem = "must be the first step, before the scenario gives the game any input"
            elif not any("expect_date" in later for later in steps[1:]):
                problem = "needs a later expect_date step: the file is checked again once the save has loaded"
        if kind == "expect_start_save" and i and not problem:
            problem = "must be the first step: the file is checked before the game can change it"
        if kind == "partner" and not problem and "there" not in next(step["partner"] for step in steps if "partner" in step):
            problem = "the first of them must say that a partner is there"
        if kind == "end_on_date" and not problem and any(not {"shot", "expect_screen", "screen"} & s.keys() for s in steps[i + 1:]):
            problem = "ends the draw log, so only shots and screen checks may follow it"
        if problem:
            raise RigError(f"scenario step {i} ({kind}): {problem}")


STEP_SECONDS_LIMIT = 7 * 24 * 3600
SCREEN_REST_SECONDS = 600          # how long a screen check waits for the game to finish its page
READ_ONLY_KINDS = frozenset({"shot", "expect_screen", "screen", "expect_date"})     # they give the game no input and no time
NEXT_PAGE_TRIES = 4
NEXT_PAGE_AGAIN_SECONDS, NEXT_PAGE_SECONDS = 10, 300


def _is_number(v) -> bool:
    """A non-negative number of seconds (time.sleep refuses a negative one), at most a week: JSON lines may
    carry Infinity, and time.sleep overflows on huge values."""
    return isinstance(v, (int, float)) and not isinstance(v, bool) and 0 <= v <= STEP_SECONDS_LIMIT


def _is_count(v) -> bool:
    """A non-negative integer (range() and the clock's 32-bit fields need one)."""
    return isinstance(v, int) and not isinstance(v, bool) and v >= 0


def _is_point(v) -> bool:
    return isinstance(v, list) and len(v) == 2 and all(isinstance(c, int) and not isinstance(c, bool) for c in v)


def _date_dword(text) -> int | None:
    """A game date as the game keeps it: the year in the high half, the day of the year counted from 0 in the low."""
    try:
        day = datetime.date.fromisoformat(text)
    except (TypeError, ValueError):
        return None
    return day.year << 16 | day.timetuple().tm_yday - 1


_COUNT_FIELDS = {"min", "more", "tries", "max_clicks", "fruitless"}

# Fields each spec step reads: required, then optional (run_steps reads nothing else). continue_draws also needs
# exactly one of "min" and "more" (`_step_value_problem`).
_SPEC_FIELDS = {
    "continue_draws": ({"at"}, {"min", "more", "tries", "start", "hold", "idle"}),
    "continue_stalls": ({"at", "total"}, {"stall", "max_clicks", "fruitless"}),
}


def _step_value_problem(kind: str, value) -> str | None:
    if kind in ("wait", "until_date_change", "listen"):
        return None if _is_number(value) else f"needs a number of seconds, not {value!r}"
    if kind == "drag":
        ok = isinstance(value, list) and len(value) == 2 and all(map(_is_point, value)) and value[0] != value[1]
        return None if ok else f"needs two points [[x, y], [x, y]] that differ, not {value!r}"
    if kind in ("click", "right_click", "next_page", "move"):
        return None if _is_point(value) else f"needs a point [x, y], not {value!r}"
    if kind == "news":
        ok = isinstance(value, list) and 0 < len(value) <= rig_manager.PLACES and all(
            isinstance(m, list) and 0 < len(m) <= 1 + rig_manager.FIELD_COUNT and all(type(n) is int and -1 << 31 <= n < 1 << 31 for n in m) for m in value)
        return None if ok else f"needs messages [[type, field, ..], ..] of whole numbers, not {value!r}"
    if kind == "files_in":
        return None if isinstance(value, str) and re.fullmatch(r"\w+", value) else f"needs the name of a folder, not {value!r}"
    if kind == "file":
        return None if isinstance(value, str) and re.fullmatch(r"\w+/[\w ]+\.\w+", value) else f"needs a file FOLDER/NAME.EXT, not {value!r}"
    if kind == "partner":
        return rig_partner.check(value)
    if kind == "give":
        ok = isinstance(value, dict) and set(value) == {"name", "lines"} and isinstance(value["name"], str) and re.fullmatch(
            r"\w+\.(cfg|qst|txt)|~net\.out", value["name"]) and isinstance(value["lines"], list) and all(isinstance(line, str) for line in value["lines"])
        return None if ok else f"needs a text file {{\"name\": NAME.cfg, \"lines\": [..]}}, not {value!r}"
    if kind == "copy":
        ok = isinstance(value, list) and len(value) == 2 and all(isinstance(name, str) and re.fullmatch(r"(\w+/)*\w+\.\w+", name) for name in value)
        return None if ok else f"needs two files inside the game's folder [FROM, TO], not {value!r}"
    if kind == "switches":
        ok = isinstance(value, list) and value and all(
            isinstance(switch, str) and re.fullmatch(r"-(?!seed\b)[a-z]+( \w+\.\w+)?", switch) for switch in value)
        return None if ok else f"needs a list of switches like \"-verifypics\" or \"-load NAME.sav\", not {value!r}"
    if kind == "key":
        return None if isinstance(value, int) and not isinstance(value, bool) else f"needs a virtual-key code, not {value!r}"
    if kind == "expect_save":
        ok = value is None or isinstance(value, str) and value.lower().endswith(".sav")
        return None if ok else f"needs a .sav file name or null, not {value!r}"
    if kind == "expect_start_save":
        ok = (isinstance(value, dict) and set(value) == {"name", "sha256"}
              and isinstance(value["name"], str) and value["name"].lower().endswith(".sav")
              and isinstance(value["sha256"], str) and re.fullmatch("[0-9a-f]{64}", value["sha256"]))
        return None if ok else f"needs a .sav file name and its SHA-256, not {value!r}"
    if kind == "after_save":
        ok = (isinstance(value, dict) and set(value) == {"save", "by"} and all(
            isinstance(value[key], str) and value[key].lower().endswith(ending) and not set(value[key]) & set("/\\:")
            for key, ending in (("save", ".sav"), ("by", ".json"))))
        return None if ok else f"needs {{\"save\": NAME.sav, \"by\": SCENARIO.json}}, not {value!r}"
    if kind == "expect_screen":
        from . import rig_play
        ok = (isinstance(value, dict) and set(value) == {"area", "key"} and isinstance(value["area"], str) and value["area"] in rig_play.AREAS
              and isinstance(value["key"], str) and re.fullmatch("[0-9a-f]{12}", value["key"]))
        return None if ok else f"needs an area of the screen and the key of its text, not {value!r}"
    if kind == "expect_date":
        return None if _date_dword(value) else f"needs \"YYYY-MM-DD\", not {value!r}"
    if kind in ("shot", "screen"):
        return None if isinstance(value, str) and value else f"needs a name, not {value!r}"
    if kind == "until_date_not":
        ok = (isinstance(value, list) and len(value) == 2 and isinstance(value[0], list)
              and all(isinstance(d, str) for d in value[0]) and _is_number(value[1]))
        return None if ok else f"needs [[dates], timeout], not {value!r}"
    if kind == "until_draws":
        ok = isinstance(value, list) and len(value) == 2 and _is_count(value[0]) and _is_number(value[1])
        return None if ok else f"until_draws needs [draws, timeout], not {value!r}"
    if kind == "ready":
        ok = isinstance(value, dict) and {"seconds"} <= set(value) <= {"seconds", "half"} \
            and _is_number(value["seconds"]) and value.get("half", True) is True
        return None if ok else f"ready needs {{\"seconds\": s}}, and may have \"half\": true, not {value!r}"
    if kind == "play":
        from . import rig_play
        return rig_play.spec_problem(value)
    if kind == "end_on_date":
        ok = isinstance(value, list) and len(value) == 2 and _date_dword(value[0]) and _is_number(value[1])
        return None if ok else f"end_on_date needs [\"YYYY-MM-DD\", timeout], not {value!r}"
    if kind == "clock":
        if isinstance(value, int) and not isinstance(value, bool):
            return None
        if not isinstance(value, dict) or "at_ms" not in value:
            return f"needs a rate or {{\"at_ms\": m}}, not {value!r}"
        extra = set(value) - {"at_ms", "per_ms", "on_draw"}
        if "on_draw" in value and (value["on_draw"] is not True or "per_ms" not in value):
            return f"on_draw must be true and needs per_ms, not {value!r}"
        if extra or not all(_is_count(v) for k, v in value.items() if k != "on_draw"):
            return f"unknown fields {sorted(extra)} or a non-integer at_ms/per_ms in {value!r}"
        return None
    required, optional = _SPEC_FIELDS[kind]
    if not isinstance(value, dict):
        return f"needs an object, not {value!r}"
    missing, extra = required - set(value), set(value) - required - optional
    if missing or extra:
        return f"missing {sorted(missing)}, unknown {sorted(extra)}"
    if not _is_point(value["at"]):
        return f"needs a point [x, y] at 'at', not {value['at']!r}"
    if kind == "continue_draws" and ("min" in value) == ("more" in value):
        return "needs exactly one of 'min' (a draw count) and 'more' (draws past the step's start)"
    bad = [k for k, v in value.items()
           if k != "at" and not (_is_count(v) if k in _COUNT_FIELDS else _is_number(v))
           or k == "fruitless" and v == 0]  # 0 would end the step before its first click
    return f"bad values for {bad} (counts are integers, times non-negative)" if bad else None


def run_steps(game: Game, steps: list[dict], *, stop_draws: int = 0, sleep=time.sleep, now=time.monotonic,
              log: list[dict] | None = None, earlier: dict[str, str] | None = None) -> list[dict]:
    """Run scenario steps in order and return the step log (`log`, if given, is filled as the steps end, so it is
    kept when a step fails).

    {"wait": s} | {"click": [x, y]} | {"key": vk} | {"shot": name}
    {"screen": name}                         keep a hash of the picture, for match/play.py to compare
    {"right_click": [x, y]}                  a click with the other button (a player's instructions)
    {"drag": [[x, y], [x, y]]}               press at the first point and let go at the second (a substitution)
    {"move": [x, y]}                         rest the mouse there, pressing nothing: opens a menu inside a menu
    {"news": [[type, field, ..], ..]}        the newest messages of the manager on the screen become these: the game's
                                             own code then writes and shows news that no played season brings
    {"files_in": folder}                     the manager on the screen keeps his printouts, searches and training in this
                                             new folder of the run's own game
    {"partner": {..}}                        what the other copy of the game does in a run over a network: cmre/rig_partner.py
    {"give": {name, lines}}                  put a text file (.cfg, .qst, .txt) into the run's own game folder: the start page
                                             reads auto_setup.cfg and quick_start.cfg there
    {"copy": [from, to]}                     copy one of the game's own files to another place in the run's own game folder:
                                             the game offers the TrueType files in Data/Fonts
    {"switches": ["-verifypics", ..]}        words for the game's command line (`game_args`); the step itself does nothing
    {"file": "FOLDER/NAME.txt"}              keep a hash of such a file, for match/play.py to compare as a picture
    {"until_date_not": [[dates], timeout]}   wait while the date is one of `dates`; still one after `timeout`
                                             (the saved game never loaded) ends the scenario with an error
    {"until_date_change": timeout}           wait until the date changes
    {"until_draws": [n, timeout]}            wait until n draws are logged, or a started game is at rest: a build logs
                                             fewer (`compare`); too few after `timeout` end the scenario with an error
    {"end_on_date": ["YYYY-MM-DD", timeout]}  wait until the game date gets there, and end the draw log with the last
                                             draw before it: an end that is the same in every faithful run although
                                             the game plays on (a holiday never comes to rest). Last step but shots
    {"clock": n}                             virtual clock rate from here on: n time-source calls per millisecond
    {"clock": {"at_ms": m, "per_ms": n}}     jump the clock to m ms after its start, then run at n calls per
                                             millisecond; without "per_ms" it stays at m (frozen); with
                                             "on_draw": true it stays at m until the next draw and runs from there
    {"continue_draws": {"at": [x, y], "min": n, "tries": 4, "start": 12, "hold": s, "idle": q}}
        click until the log passes `min`, or grows by more than `more` draws from the step's start (a first
        click after a screen change can be swallowed; a hybrid's count runs behind the original's, so a click
        late in a long scenario uses `more`), then hold; a step whose clicks never passed is logged `missed`
        for up to `hold` seconds. With `idle`, the hold ends once no draw has been logged for `idle` seconds
        (the game stopped for a decision), and running out of `hold` first marks the step `cut`. The row's
        `longest_gap` is the longest wait for a new draw before the last one (polled every 2 s)
    {"continue_stalls": {"at": [x, y], "total": s, "stall": 25, "max_clicks": 40, "fruitless": n}}
        for `total` seconds, click whenever the log has not grown for `stall` seconds; with `fruitless` (1 or
        more), end (logged `"fruitless": true`) once n clicks in a row were each followed by `stall` seconds
        with neither a draw nor a date change (a greyed button; a draw slower than that also ends it). Each
        click is logged with the draws and date just before it
    {"expect_save": name or null}
        wait until the game folder holds a complete save (`name`, or any) that is new or changed since the run
        began or the last such step; the row's `save` has its name, size and SHA-256. None in
        `rig_saves.SAVE_SECONDS`, or a game that ends first, ends the scenario with an error
    {"expect_screen": {area, key}}           the text in this area of the screen (`rig_play.AREAS`), read
                                             once the game is at rest, hashes to `key`
    {"after_save": {"save": name, "by": scenario}}
        first step only: the save folder holds one save, `name`, and it is the very file (SHA-256) that an earlier
        run of `scenario` (a file beside this one) recorded saving (`earlier`, from `saved_by`); the row's `loads`
        has its name and SHA-256. The next `expect_date`, which the scenario needs, checks the folder again
        (`loaded_still`). Not taken through `listen`
    {"expect_start_save": {name, sha256}}    first step: the game folder's save `name` is the one with this hash,
                                             which binds a frozen route to the save it was recorded on
    {"next_page": [x, y]}                    click until the page's title or heading changes: clicked again only
                                             while the game waits for input, NEXT_PAGE_TRIES times at most
    {"expect_date": "YYYY-MM-DD"}            the game date is this one; any other ends the scenario with an error
    {"listen": s}
        hold the game and run steps appended to the run's listen file (`rig run --listen`), each replied with
        its log row, until {"end": true} or `s` seconds without a new step: for authoring a long scenario
    {"play": {"until": "YYYY-MM-DD", "seconds": s, "clock_ms": m}}
        read the screen and answer it (`rig_play`) until the first rest on or after that date; a screen it has no
        rule for ends the run with an error, the step logged `blocked` with a screenshot
    `stop_draws` ends holding steps once that many draws are logged.

    Where the game's activity is known, "at rest" (`Rest`) replaces the wall clock: a hold with `idle` ends, a stall
    is clicked and a click that drew nothing is repeated as soon as the game is at rest, and not while it works or is
    starved; after UNREST_FACTOR times the step's own seconds without a draw, time decides as before. A hold's row
    says which `ended` it. A `wait` after the saved game has loaded (the first `until_date_not`) also ends at rest;
    before that it runs in full, since start-up shows timed screens during which the game only polls."""
    check_steps(steps)
    log = [] if log is None else log
    known, loaded = game.quiet() is not None, False
    resting: tuple[int, int] | None = None   # `pauses` when the step before said that the game was at rest
    saved = game.saves()  # as the run starts, for `expect_save`
    reload_of: str | None = None  # the `after_save` name whose file the next `expect_date` checks again

    def wait_while(condition, timeout: float, poll: float = 1.0) -> None:
        end, poll = now() + timeout, REST_POLL_SECONDS if known else poll
        while now() < end and game.alive() and condition():
            sleep(poll)

    def whole_page(what: str) -> None:
        """A page is whole only at rest."""
        wait_while(lambda: at_rest(game) is False, SCREEN_REST_SECONDS)
        if at_rest(game) is False:
            raise RigError(f"{what}: the game is not at rest after {SCREEN_REST_SECONDS} s")

    def reached() -> bool:
        return bool(stop_draws) and game.draws() >= stop_draws

    def state_of(got: dict) -> dict:
        """What a repeating step keeps of a click: whether it did nothing, and whether the game was at rest."""
        return {**({"idle": got["idle"]} if "idle" in got else {}), **({"unrested": True} if got.get("unrested") else {})}

    def taken(got: dict | None, rested: bool, what: str = "click") -> dict:
        """`rested`: the game was seen at rest just before, so it has to take the input at rest."""
        got = got or {}
        if rested and got.get("unrested"):
            raise RigError(f"the game went back to work by itself between the rest that was seen and the {what} after it")
        return got

    def press(at: list[int], rested: bool) -> dict:
        """One click."""
        return taken(game.click(*at), rested)

    def listen(idle: float) -> dict:
        """Run steps the author appends (`game.commands()`) until {"end": true}, the game ends, or `idle` seconds
        pass with no new step. A malformed step is refused in its reply; the run goes on."""
        nonlocal resting
        resting = None                       # what the step before saw says nothing about these
        since, done, played = now(), 0, {}
        while game.alive() and now() - since < idle:
            batch = game.commands()
            if not batch:
                sleep(1)
                continue
            for command in batch:
                if command == {"end": True}:
                    return {"listened": done, **played}
                try:
                    if "after_save" in command:
                        raise RigError("after_save cannot be sent through listen: it is the scenario file's first step")
                    check_steps([command])
                    if "listen" in command:
                        raise RigError("listen cannot be nested")
                except RigError as exc:
                    game.reply({"refused": str(exc), "command": command})
                    continue
                extra = execute(command)  # a valid step the rig cannot carry out ends the scenario
                game.reply({"done": command, "date": game.date(), "draws": game.draws(), **extra})
                if "play" in command:
                    played = {"played": True, **({"blocked": extra["blocked"]} if "blocked" in extra else {})}
                done += 1
            since = now()
        return {"listened": done, **played}

    def page() -> tuple:
        from . import rig_play
        frame = game.frame()
        if frame is None:
            raise RigError("next_page: the game shows no picture")
        return tuple(rig_play.mask_key(frame, *rig_play.AREAS[area]) for area in ("title", "heading"))

    def next_page(at: list[int]) -> dict:
        before, rested = page(), resting is not None
        press(at, rested)
        tries, since, clicked = 1, now(), now()
        while game.alive() and page() == before:
            waited = now() - clicked >= NEXT_PAGE_AGAIN_SECONDS and at_rest(game)
            if (waited and tries == NEXT_PAGE_TRIES) or now() - since >= NEXT_PAGE_SECONDS:
                raise RigError(f"next_page: the page did not change after {tries} clicks at {at}")
            if waited:
                press(at, True)
                tries, clicked = tries + 1, now()
            sleep(0.5)
        return {"tries": tries}

    def execute(step: dict) -> dict:
        nonlocal loaded, reload_of
        extra: dict = {}
        if "listen" in step:
            extra = listen(step["listen"])
        elif "wait" in step:
            if loaded and known:
                wait_while(lambda: not at_rest(game), step["wait"])
                extra["ended"] = "rest" if at_rest(game) else "time"
            else:
                sleep(step["wait"])
        elif "ready" in step:
            from . import rig_play
            labels, extra["labels"] = rig_play.read_labels()
            if step["ready"].get("half"):
                extra["wait_labels"] = rig_play.wait_labels(labels)
            try:
                rig_play.rested(game, labels, now() + step["ready"]["seconds"],
                                half=step["ready"].get("half", False), sleep=sleep, now=now)
                extra["ended"] = "rest"
                if step["ready"].get("half") and (pauses := game.pauses()):
                    extra["pause_ms"] = pauses[1]  # what rest has to be longer than
            except rig_play.Blocked as exc:
                if game.alive():
                    raise RigError(str(exc)) from exc
        elif "click" in step:
            extra = press(step["click"], resting is not None)  # `idle`: the game took the click and did nothing
        elif "right_click" in step:
            extra = taken(game.right_click(*step["right_click"]), resting is not None, "right click")
        elif "drag" in step:
            extra = taken(game.drag(*step["drag"]), resting is not None, "drag")
        elif "news" in step:
            game.news(step["news"])
        elif "files_in" in step:
            game.files_in(step["files_in"])
        elif "switches" in step:
            pass        # on the command line since the start
        elif "give" in step:
            game.give(**step["give"])
        elif "copy" in step:
            game.copy(*step["copy"])
        elif "partner" in step:
            extra = game.partner(step["partner"])
        elif "file" in step:
            text = game.file(step["file"])
            extra = {"screen": None if text is None else hashlib.sha256(text).hexdigest()}
        elif "move" in step:
            game.move(*step["move"])
        elif "next_page" in step:
            extra = next_page(step["next_page"])
        elif "key" in step:
            game.key(step["key"])
        elif "shot" in step:
            extra = game.shot(step["shot"])
        elif "screen" in step:
            whole_page("screen")
            frame = game.frame()
            extra = {"screen": None if frame is None else hashlib.sha256(frame.tobytes()).hexdigest()}
            if frame is not None:
                game.keep(step["screen"], frame)
        elif "until_date_not" in step:
            avoid, timeout = step["until_date_not"]
            wait_while(lambda: game.date() in avoid, timeout)
            if game.alive() and game.date() in avoid:
                raise RigError(f"the game date is still {game.date()!r} after {timeout} s: the saved game did not load")
            loaded = True
        elif "expect_start_save" in step:
            extra = {"start_save": _start_save(game, **step["expect_start_save"])}
        elif "after_save" in step:
            reload_of = step["after_save"]["save"]
            extra = {"loads": _earlier_save(game, reload_of, earlier)}
        elif "expect_date" in step:
            date = game.date()
            if int.from_bytes(bytes.fromhex(date or "00"), "little") != _date_dword(step["expect_date"]):
                raise RigError(f"the game date is {date!r}, not {step['expect_date']}")
            if reload_of is not None:
                extra, reload_of = {"loaded_still": _earlier_save(game, reload_of, earlier)}, None
        elif "expect_screen" in step:
            whole_page("expect_screen")
            extra = {"screen": _expect_screen(game, **step["expect_screen"])}
        elif "expect_save" in step:
            try:
                extra = {"save": rig_saves.expect(game.saves, saved, step["expect_save"], alive=game.alive,
                                                  at_rest=lambda: at_rest(game), sleep=sleep, now=now,
                                                  poll=SAVE_POLL_SECONDS, unrest_factor=UNREST_FACTOR)}
            except rig_saves.SaveError as exc:
                raise RigError(str(exc)) from exc
        elif "until_date_change" in step:
            before = game.date()
            wait_while(lambda: game.date() == before, step["until_date_change"])
        elif "until_draws" in step:
            target, timeout = step["until_draws"]

            def resting_short() -> bool:
                return game.date() not in NOT_STARTED and bool(at_rest(game)) and game.draws() < target
            wait_while(lambda: game.draws() < target and not resting_short(), timeout)
            if resting_short():
                extra["ended"] = "rest"
            elif game.alive() and game.draws() < target:
                raise RigError(f"until_draws: {game.draws()} of {target} draws after {timeout} s")
        elif "play" in step:
            from . import rig_play
            got = rig_play.play(game, step["play"], sleep=sleep, now=now)
            extra = {"play": got, **({"blocked": got["blocked"]} if "blocked" in got else {})}
        elif "end_on_date" in step:
            text, timeout = step["end_on_date"]
            end = _date_dword(text)
            if int.from_bytes(bytes.fromhex(game.date() or "00"), "little") >= end:
                raise RigError(f"the game date is already {game.date()!r}: the draw log cannot end on {text}")
            game.end_log(end)

            def before() -> bool:
                date = game.date()
                return not date or int.from_bytes(bytes.fromhex(date), "little") < end
            wait_while(before, timeout)
            if game.alive() and before():
                raise RigError(f"the game date is {game.date()!r} after {timeout} s, not yet {text}")
        elif "clock" in step:
            spec = step["clock"]
            if isinstance(spec, dict):
                game.clock(spec.get("per_ms", CLOCK_FROZEN), spec["at_ms"],
                           **({"on_draw": True} if spec.get("on_draw") else {}))
            else:
                game.clock(spec)
        elif "continue_draws" in step:
            spec = step["continue_draws"]
            floor, clicks = spec["min"] if "min" in spec else game.draws() + spec["more"], []
            for _ in range(spec.get("tries", 4)):
                if game.draws() > floor:
                    break
                before = {"draws": game.draws(), "date": game.date()}
                rested = at_rest(game) is True if clicks else resting is not None
                clicks.append({**before, **state_of(press(spec["at"], rested))})
                start = spec.get("start", 12)
                wait_while(lambda: game.draws() <= floor and not at_rest(game), start * UNREST_FACTOR if known else start)
                clicks[-1]["drew"] = game.draws() != clicks[-1]["draws"]
            missed = game.draws() <= floor  # no click made the game draw: the scenario is not where it says
            idle, last, since, quiet, longest = spec.get("idle"), game.draws(), now(), None, 0.0

            def holding() -> bool:
                nonlocal last, since, quiet, longest
                count = game.draws()
                if count != last:
                    longest = max(longest, now() - since)
                    last, since = count, now()
                resting = at_rest(game)
                if idle is not None:
                    if resting:
                        quiet = "rest"
                    elif now() - since >= (idle if resting is None else idle * UNREST_FACTOR):
                        quiet = "time"
                return not (reached() or quiet)

            wait_while(holding, spec.get("hold", 60), poll=2.0)
            extra = {"clicks": clicks, "longest_gap": round(longest, 1)}  # a hold needs a longer idle than this
            if quiet:
                extra["ended"] = quiet
            if idle is not None and game.alive() and not (quiet or reached()):
                extra["cut"] = True  # still drawing when the hold ran out: the log ends at an arbitrary draw
            if missed:
                extra = {**extra, "missed": True}
        elif "continue_stalls" in step:
            spec = step["continue_stalls"]
            end, clicks, fruitless = now() + spec["total"], [], 0
            last, since, stall = game.draws(), now(), spec.get("stall", 25)
            while now() < end and game.alive() and not reached():
                count, resting_now = game.draws(), at_rest(game)
                if count != last:
                    last, since = count, now()
                elif resting_now or now() - since >= (stall if resting_now is None else stall * UNREST_FACTOR):
                    date = game.date()
                    moved = not clicks or clicks[-1]["draws"] != count or clicks[-1]["date"] != date
                    fruitless = 0 if moved else fruitless + 1
                    after = "rest" if resting_now else "time"
                    if "fruitless" in spec and fruitless >= spec["fruitless"]:
                        extra.update(fruitless=True, ended=after)
                        break
                    if len(clicks) >= spec.get("max_clicks", 40):
                        break
                    clicks.append({"draws": count, "date": date, "after": after,
                                   **state_of(press(spec["at"], bool(resting_now)))})
                    since = now()
                sleep(REST_POLL_SECONDS if known else 2)
            for click, after in zip(clicks, [c["draws"] for c in clicks[1:]] + [game.draws()]):
                click["drew"] = after != click["draws"]
            extra = {"clicks": clicks, **extra}
        else:
            raise RigError(f"unknown scenario step {step!r}")
        return extra

    start = now()

    def seconds() -> float:
        return round(now() - start, 1)

    def missed_saves(left: list[dict]) -> None:
        if any("expect_save" in step for step in left):
            raise RigError("the game ended before the scenario's expected save")

    for i, step in enumerate(steps):
        if not game.alive():
            log.append({"stopped": "game not running", "at": step, "s": seconds()})
            missed_saves(steps[i:])
            break
        if resting is not None and ((game.pauses() or (0, 0)) != resting or at_rest(game) is False):
            raise RigError(f"the game went back to work by itself after step {i - 1} ended at rest: it was not waiting, "
                           "and the input after it would reach another moment of play")
        extra = execute(step)
        if not game.alive():  # the run's time limit or an exit ended the step early: holds return when it stops
            log.append({"stopped": "game stopped during the step", "at": step, "draws": game.draws(), **extra,
                        "s": seconds()})
            missed_saves(steps[i + 1:] if "save" in extra else steps[i:])
            break
        if extra.get("ended") == "rest" or ("clock" in step and at_rest(game)):
            resting = game.pauses() or (0, 0)
        elif not READ_ONLY_KINDS & step.keys():   # a picture or a check leaves the game where it was
            resting = None
        log.append({"done": step, "date": game.date(), "draws": game.draws(), **extra, "s": seconds()})
        if extra.get("blocked"):
            break
    return log


def _earlier_save(game: Game, name: str, earlier: dict[str, str] | None) -> dict:
    """The row of the save folder's save `name`, which must be the only save there, so the load list offers no
    other, and the file an earlier run recorded saving at that path."""
    recorded = [path for path in earlier or {} if name.lower() == path.lower().rsplit("/", 1)[-1]]
    if len(recorded) != 1:
        raise RigError(f"after_save {name}: {len(recorded)} saves of that name in the earlier run (rig run --after)")
    folder = f"{rig_saves.SAVE_FOLDER}/"
    if not recorded[0].lower().startswith(folder):
        raise RigError(f"after_save {name}: the earlier run saved {recorded[0]}, which is not in the save folder")
    found = game.saves()
    if recorded[0] not in found:
        raise RigError(f"after_save {name}: the game folder has no {recorded[0]}")
    if others := [path for path in found if path.lower().startswith(folder) and path != recorded[0]]:
        raise RigError(f"after_save {name}: the save folder also holds {', '.join(others)}; move them out, so the "
                       "game can load no other")
    if (digest := env.digest(found[recorded[0]][2])) != earlier[recorded[0]]:
        raise RigError(f"after_save {name}: {recorded[0]} is {digest}, the earlier run saved {earlier[recorded[0]]}")
    return {"name": recorded[0], "sha256": digest}


def _expect_screen(game: Game, area: str, key: str) -> str:
    """The key of the text in `area` of the screen (`rig_play.mask_key`), which must be `key`."""
    from . import rig_play
    frame = game.frame()
    seen = None if frame is None else rig_play.mask_key(frame, *rig_play.AREAS[area])
    if seen != key:
        raise RigError(f"expect_screen: the {area} reads {seen}, not {key}")
    return seen


def _start_save(game: Game, name: str, sha256: str) -> dict:
    """The row of the game folder's one save `name`, which must have this hash."""
    found = [(path, row[2]) for path, row in game.saves().items() if path.lower().rsplit("/", 1)[-1] == name.lower()]
    if len(found) != 1:
        raise RigError(f"expect_start_save {name}: the game folder has {len(found)} saves of that name")
    path, file = found[0]
    if (digest := env.digest(file)) != sha256:
        raise RigError(f"expect_start_save {name}: {path} is {digest}, the route was recorded on {sha256}")
    return {"name": path, "sha256": digest}


def saved_by(report: Path, leg: Path) -> dict[str, str]:
    """{path in the game folder: SHA-256} of the saves a run's `expect_save` steps recorded, the last one of each,
    from its run-TAG.json. Refused unless that run was given the scenario file `leg`, did every step of it with no
    error, fault or dialog, and recorded a save."""
    try:
        read = json.loads(Path(report).read_text(encoding="utf-8"))
        steps = json.loads(Path(leg).read_text(encoding="utf-8"))
        scenario, ran = read["scenario"], read["rig"]["inputs"]
        if not ran or ran.get("steps") != env.digest(Path(leg)):
            raise RigError(f"{report}: not a run of {Path(leg).name} as it stands now")
        if scenario.get("error") or scenario.get("dialogs") or read["faults"] != [] or read["rig"].get("pins_error"):
            raise RigError(f"{report}: that run failed: {scenario.get('error') or scenario.get('dialogs') or read['faults']}")
        done = [row for row in scenario["log"] if "done" in row]
        if [row["done"] for row in done] != steps:
            raise RigError(f"{report}: that run did {len(done)} of the {len(steps)} steps of {Path(leg).name}")
        saves = {row["save"]["name"]: row["save"]["sha256"]
                 for row in done if "expect_save" in row["done"] and "save" in row}
    except (OSError, ValueError, KeyError, TypeError, AttributeError) as exc:
        raise RigError(f"cannot read the earlier run {report} of {Path(leg).name}: {exc}") from exc
    if not saves:
        raise RigError(f"{report}: that run recorded no save (it needs an expect_save step)")
    return saves


def unfinished(steps: list[dict], log: list[dict], outcome: dict | None) -> str | None:
    """Why a run that left steps undone failed: the game exited or the run's time ran out."""
    done = sum("done" in row for row in log)
    if done >= len(steps):
        return None
    how = f"the game exited with code {outcome['exit_code']}" if (outcome or {}).get("kind") == "exited" else \
        "the run's time ran out"
    return f"the run ended with {len(steps) - done} of {len(steps)} steps not done: {how}"


def scenario_error(log: list[dict], *, clock_waits: bool) -> str | None:
    """What makes a scenario that ran to its end a failed one: `clock_waits` says a clock step's `on_draw` clock is
    still waiting for its draw."""
    if blocked := [row["blocked"] for row in log if row.get("blocked")]:
        return f"blocked: {blocked[0]['why']} ({blocked[0].get('shot')})"
    if any(row.get("cut") for row in log):
        return "a hold ended while the game was still drawing; raise its hold"
    return "a clock that was to start in the next draw never started" if clock_waits else None


class LiveGame(Game):
    def __init__(self, runner: RigRunner, desktop: Desktop, shots: Path, tag: str, listen_dir: Path | None = None,
                 game_dir: Path | None = None):
        self.runner, self.desktop, self.shots, self.tag = runner, desktop, shots, tag
        self.game_dir = game_dir
        self.listen_dir, self.listen_offset = listen_dir, 0

    def commands(self) -> list[dict]:
        """Whole lines appended to `listen_dir`/commands.jsonl since the last call; a line that is not JSON
        comes back as {"unreadable": line}, which the step check refuses."""
        path = self.listen_dir / "commands.jsonl" if self.listen_dir else None
        if path is None or not path.is_file():
            return []
        with path.open("rb") as f:
            f.seek(self.listen_offset)
            data = f.read()
        complete = data[:data.rfind(b"\n") + 1]
        self.listen_offset += len(complete)
        out = []
        for raw in complete.splitlines():
            if raw.strip():
                try:
                    out.append(json.loads(raw.decode("utf-8")))
                except ValueError:  # includes UnicodeDecodeError
                    out.append({"unreadable": raw.decode("utf-8", errors="replace")})
        return out

    def saves(self) -> dict:
        return rig_saves.listing(self.game_dir) if self.game_dir else {}

    def reply(self, row: dict) -> None:
        self.listen_dir.mkdir(parents=True, exist_ok=True)
        with (self.listen_dir / "results.jsonl").open("a", encoding="utf-8", newline="\n") as f:
            f.write(json.dumps(row) + "\n")

    def note(self, row: dict) -> None:
        with (self.shots.parent / f"play-{self.tag}.jsonl").open("a", encoding="utf-8", newline="\n") as f:
            f.write(json.dumps(row) + "\n")

    def window(self) -> int | None:
        for w in self.desktop.windows(self.runner.pid):
            if w["visible"] and w["class"] != "#32770" and w["title"]:
                return w["handle"]
        return None

    def dialogs(self) -> list[dict]:
        return [{"title": w["title"], "text": self.desktop.texts(w["handle"])}
                for w in self.desktop.windows(self.runner.pid) if w["class"] == "#32770"]

    def alive(self) -> bool:
        return self.runner.outcome is None

    def activity(self) -> Activity | None:
        """The runner's, but a quiet count only where a second look confirms it. Windows may read a number that is
        being changed in pieces: such a look can only make the game seem busy, never at rest."""
        state = self.runner.activity()
        if state is None or not state.quiet:
            return state
        again = self.runner.activity()
        if again is None:
            return None
        return dataclasses.replace(again, quiet=min(state.quiet, again.quiet) if state.work == again.work else 0)

    def quiet(self) -> tuple[int, int] | None:
        state = self.activity()
        return None if state is None else (state.quiet, state.rest)

    def pauses(self) -> tuple[int, int] | None:
        state = self.activity()
        return None if state is None else (state.woke, state.pause_ms)

    def send(self, message: int, wparam: int, lparam: int, *, pause: float, since: Activity | None = None,
             done=None) -> Activity | None:
        """Post one input message and wait until the game has taken it from its queue and gone round its loop with it:
        SEEN_CALLS quiet clock calls later, or as soon as it has done something after taking it and `done` says so, or
        when it goes on showing the page anew because the button is down (HELD_PRESENTS).
        Returns what it had done by then; None when the game ended, or when its activity is not known (it then gets
        `pause` seconds).

        `since`: the rig saw the game quiet at that point, so it must have done nothing between that and taking the
        message. If it did, it had gone back to work by itself, and the message reached another moment of play."""
        before = self.activity()
        self.desktop.post(self.window(), message, wparam, lparam)
        if before is None:
            time.sleep(pause)
            return None
        end, taken = time.monotonic() + INPUT_SECONDS, False
        where = f"input message {message:#x} at ({lparam & 0xFFFF}, {lparam >> 16})"
        while self.alive():
            state = self.activity()
            if state is None:
                return None
            if not taken and state.inputs != before.inputs and state.last_input == (message, lparam):
                taken = True
                if (state := self.activity()) is None:  # a second look: the first may have caught the library writing
                    return None
                if since is not None and state.input_work != since.work_sum:
                    raise RigError(f"{where} came too early: the game went back to work by itself before it took it "
                                   f"({state.input_quiet} quiet clock calls before)")
                shown, again = state.work[1], False
            # a clock call or work since it was taken: the window procedure has returned
            if taken and (state.quiet >= SEEN_CALLS or done is not None and done()
                          and (state.quiet or state.work_sum != state.input_work)):
                return state
            if taken and message not in (WM_LBUTTONUP, WM_RBUTTONUP):
                many = (state.work[1] - shown) & 0xFFFFFFFF >= HELD_PRESENTS
                if many and again and self.button_held(message == WM_RBUTTONDOWN):
                    return state
                again = many            # one look may have caught the number while it changed
            if time.monotonic() >= end:
                raise RigError(f"the game did not take {where} in {INPUT_SECONDS} s" if not taken else
                               f"the game did not come to rest in {INPUT_SECONDS} s after it took {where}")
            time.sleep(INPUT_POLL_SECONDS)
        return None

    def button_held(self, right: bool = False) -> bool | None:
        """Whether the game still takes the button to be down (`BUTTON_HELD`); None when that cannot be read."""
        raw = self.runner.read(BUTTON_HELD + 4 * right, 8)
        return None if raw is None else struct.unpack_from("<I", raw)[0] != 0

    def click(self, x: int, y: int) -> dict | None:
        """Move, press, release. {"idle": whether the game took it and did nothing}, None when that is not known.

        The button stays down until the game has used the press (it clears its held flag itself) or has been round its
        loop with it for SEEN_CALLS quiet clock calls. The first work after a press is no sign that it was used: an open
        text field closes first, and the page finds the button under the cursor in its next round, if it is still held.
        A press whose flag went down though nothing came of it was dropped, and fails the run.

        The press waits until what the move lit up is done. A game at rest must take each message as the rig last saw
        it. What the click began, it begins within SEEN_CALLS quiet calls; later work is the game's own, and the click
        was swallowed. Both fail the run. A click on a game that was not at rest cannot be judged that way: it says
        `unrested`."""
        return self._press("click", (x, y), (x, y))

    def drag(self, start_at, end_at) -> dict | None:
        """Press at one point and let go at another, the button held on the way: how the game moves a substitute onto a
        player on the match tactics page. It is guarded and answered as a `click` is."""
        return self._press("drag", tuple(start_at), tuple(end_at))

    def right_click(self, x: int, y: int) -> dict | None:
        """A click with the right button, guarded and answered as a `click` is."""
        return self._press("right click", (x, y), (x, y), right=True)

    def news(self, messages: list[list[int]]) -> None:
        rig_manager.put(self.runner.read, self.runner.write, messages)

    def files_in(self, folder: str) -> None:
        (self.game_dir / folder).mkdir(exist_ok=True)
        rig_manager.files_in(self.runner.read, self.runner.write, folder)

    def give(self, name: str, lines: list[str]) -> None:
        (self.game_dir / name).write_text("".join(line + "\n" for line in lines), encoding="latin-1", newline="\r\n")

    def partner(self, value: dict) -> dict:
        return rig_partner.Partner(self.runner.read, self.runner.write, self.runner.partner_exports).act(value, self.game_dir)

    def copy(self, source: str, target: str) -> None:
        (self.game_dir / target).parent.mkdir(exist_ok=True)
        shutil.copyfile(self.game_dir / source, self.game_dir / target)

    def file(self, name: str) -> bytes | None:
        path = self.game_dir / name
        return path.read_bytes() if path.is_file() else None

    def move(self, x: int, y: int) -> None:
        """Rest the mouse at a point. A game at rest must take it as the rig last saw it, as it does a press."""
        start = self.activity()
        self.send(WM_MOUSEMOVE, 0, (y << 16) | x, pause=0.1, since=start if start is not None and start.quiet >= start.rest else None)

    def _press(self, what: str, start_at: tuple, end_at: tuple, right: bool = False) -> dict | None:
        x, y = start_at
        first, last = ((py << 16) | px for px, py in (start_at, end_at))
        start = self.activity()
        rested = start is not None and start.quiet >= start.rest
        moved = self.send(WM_MOUSEMOVE, 0, first, pause=0.1, since=start if rested else None)
        pressed = self.send(WM_RBUTTONDOWN if right else WM_LBUTTONDOWN, 2 if right else 1, first, pause=0.25,
                            since=moved if rested else None, done=lambda: self.button_held(right) is False)
        used = pressed is not None and self.button_held(right) is False

        def idle_since(state):
            """`state` when the next message must still find the game as it is: the last one led to no work."""
            return state if rested and state is not None and not used and state.work_sum == state.input_work else None
        since = idle_since(pressed)
        if first != last:
            since = idle_since(self.send(WM_MOUSEMOVE, 1, last, pause=0.25, since=since))
        # the library starts `answer` anew at a right release (its text is in the key of every stored reference, so it stays)
        reacted = right and pressed is not None and pressed.work_sum != pressed.input_work
        released = self.send(WM_RBUTTONUP if right else WM_LBUTTONUP, 0, last, pause=0.6, since=since)
        made = {}
        if what == "drag" and moved and released:
            # what the game did from before the press to the release, to compare between runs
            made["held"] = {name: released.work[i] - moved.work[i]
                            for name, i in (("presents", 1), ("allocations", 3), ("frees", 4))}
        while released is not None and self.alive():
            state = self.activity()
            if state is None:
                return None
            if not reacted and state.answer > SEEN_CALLS and (state := self.activity()) is None:
                return None                  # a second look: the first may have caught the library writing
            answered = reacted or state.answer != NO_ANSWER
            if answered and not reacted and rested and state.answer > SEEN_CALLS:
                raise RigError(f"the game did nothing about the {what} at ({x}, {y}) and went back to work by itself "
                               f"{state.answer} quiet clock calls later")
            if used and not answered and state.quiet >= state.rest:
                raise RigError(f"the game dropped the {what} at ({x}, {y}): it cleared the button before the rig let "
                               "go, and did nothing")
            if answered or state.quiet >= state.rest:
                return {"idle": not answered, **({} if rested else {"unrested": True}), **made}
            time.sleep(INPUT_POLL_SECONDS)
        return None

    def key(self, vk: int) -> None:
        start = self.activity()
        rested = start is not None and start.quiet >= start.rest
        pressed = self.send(WM_KEYDOWN, vk, 1, pause=0.05, since=start if rested else None, done=lambda: True)
        waiting = rested and pressed is not None and pressed.work_sum == pressed.input_work
        self.send(WM_KEYUP, vk, 0xC0000001, pause=0, since=pressed if waiting else None, done=lambda: True)

    def shot(self, name: str) -> dict:
        png = self.runner.frame_png()
        if png is None:
            return {"shot": None}
        self.shots.mkdir(parents=True, exist_ok=True)
        path = self.shots / f"{self.tag}-{name}.png"
        path.write_bytes(png)
        return {"shot": str(path)}

    def keep(self, name: str, frame) -> None:
        height, width = frame.shape[:2]
        self.shots.mkdir(parents=True, exist_ok=True)
        rows = b"".join(b"\0" + row.tobytes() for row in frame)
        (self.shots / f"{self.tag}-{name}.png").write_bytes(png(rows, width, height, level=1))

    def frame(self):
        from . import rig_play
        surface = self.runner.surface()
        return None if surface is None else rig_play.rgb_565(*surface)

    def date(self) -> str:
        return self.runner.date()

    def draws(self) -> int:
        """Rows the game has logged, read from the log itself: the debug loop copies them a little later."""
        count = self.runner.count_now() if self.runner.process else None
        return self.runner.drained if count is None else count

    def end_log(self, date: int) -> None:
        self.runner.end_log(date)

    def clock(self, calls_per_ms: int, at_ms: int | None = None, on_draw: bool = False) -> None:
        """Setting it starts the count of quiet calls anew. A game that was at rest gets to rest again under the new
        clock before the next step, if that clock stands still: some 20 ms and no game time."""
        rested = calls_per_ms == CLOCK_FROZEN and at_rest(self)
        self.runner.set_clock(calls_per_ms, at_ms, on_draw)
        end = time.monotonic() + INPUT_SECONDS
        while rested and self.alive() and at_rest(self) is False:
            if time.monotonic() >= end:
                raise RigError(f"the game was at rest and did not come to rest again in {INPUT_SECONDS} s after its "
                               "clock was set")
            time.sleep(INPUT_POLL_SECONDS)


def _drives() -> list[str]:
    k = ctypes.WinDLL("kernel32", use_last_error=True)
    mask = k.GetLogicalDrives()
    return [f"{chr(65 + i)}:\\" for i in range(26) if mask >> i & 1]


def _drive_type(drive: str) -> int:
    return ctypes.WinDLL("kernel32").GetDriveTypeW(drive)


def _volume_label(drive: str) -> str | None:
    """The label of the volume in `drive`, None when the drive is empty."""
    name = ctypes.create_unicode_buffer(261)
    ok = ctypes.WinDLL("kernel32").GetVolumeInformationW(drive, name, 261, None, None, None, None, 0)
    return name.value if ok else None


DRIVE_CDROM = 5


def mounted_discs() -> list[dict]:
    """Optical drives (a mounted image is one) that hold a volume."""
    if sys.platform != "win32":
        return []
    optical = [(d, _volume_label(d)) for d in _drives() if _drive_type(d) == DRIVE_CDROM]
    return [{"drive": d, "label": label} for d, label in optical if label is not None]


def seed_of(args) -> int | None:
    """The seed the game's arguments give it, None when they give none."""
    args = list(args)
    return usable_seed(args[args.index("-seed") + 1]) if "-seed" in args[:-1] else None


def check_seed(seed: int | None, seeds: list, what: str) -> str | None:
    """Refuse runs of other seeds than asked for, or of different seeds. A run's seed is unknown when its report is
    missing or from before `--seed` existed, when every rig run had seed 1: that is refused when a seed is asked
    for or another run had another seed, and is otherwise what the returned note says."""
    unknown = ("a run's seed is not recorded (no report, or one from before `--seed` existed, when every rig run had "
               "seed 1)")
    known = {value for value in seeds if value is not None}
    if seed is not None:
        if known - {seed}:
            raise RigError(f"{what}: seed {seed} was asked for and the runs had {seeds}")
        if None in seeds:
            raise RigError(f"{what}: seed {seed} was asked for and {unknown}; leave --seed out")
        return None
    if len(known) > 1:
        raise RigError(f"{what}: the runs had different seeds: {seeds}")
    if None not in seeds:
        return None
    if known - {DEFAULT_SEED}:
        raise RigError(f"{what}: the runs had {seeds} and {unknown}")
    return unknown


def trace_seeds(*traces: Path) -> list[int | None]:
    """The seed of the run that wrote each draw log, from the report beside it, or from reference.json beside a
    stored reference's (which names no seed for seed 1); None when there is neither."""
    out = []
    for trace in map(Path, traces):
        try:
            if trace.name == "trace.bin":
                meta = json.loads(trace.with_name("reference.json").read_text(encoding="utf-8"))
                out.append(meta.get("seed", DEFAULT_SEED))
            else:
                report = trace.with_name(f"run-{trace.stem.removeprefix('trace-')}.json")
                out.append(json.loads(report.read_text(encoding="utf-8"))["rig"]["seed"])
        except (OSError, ValueError, KeyError, TypeError, AttributeError):
            out.append(None)
    return out


def run(game_dir: Path, steps: list[dict], out: Path, tag: str, *, manifest: dict | None = None,
        expected_sha256: str | None = None, game_args: tuple[str, ...] = game_args(),
        virtual_clock: bool = True, calls_per_ms: int = 1, network: bool = False, seconds: float = 3600,
        stop_draws: int = 0, startup: float = 90, stop_row: int | None = None, fixed_heap: bool = True,
        reach: bool = True, trap: bool = False, watch: Watch | None = None, pins: list[Pin] | None = None,
        capture_at: int | None = None, fixed_environment: bool = True,
        alias_root: Path | None = ALIAS_ROOT, trap_flows: Path | None = None,
        steps_file: Path | None = None, pins_file: Path | None = None, compress_trace: bool = False,
        after: Path | None = None, built_in_pins: bool = False) -> dict:
    """One scenario run of the executable in `game_dir` on its own hidden desktop.

    Writes `out`/run-TAG.json (report) and `out`/trace-TAG.bin (draw log). The game ends with the run.
    With `stop_row`, the run ends inside the draw of that row number, before it happens, and writes the game's
    writable memory to `out`/snap-TAG.bin for `compare_snapshots`.
    With `reach`, the report's `rig.gap` lists the original functions the run executed. With `trap` (a hybrid
    only), the bodies of replaced functions are filled with breakpoints in the running process, so executing
    any original byte of a replaced function is reported in `rig.trap_fill` (that function's body is then
    put back and the run goes on, so one run lists them all); `trap_flows` (`write_trap_flows`, for this build)
    widens the fill to every instruction the build recompiled. With `watch`, a
    hardware watch on writes to its
    address is armed on every thread inside draw `watch.from_row`; each write is a row of `out`/watch-TAG.jsonl
    (draws logged so far, the instruction after the writer, the value written, the code words on the stack).
    Under the fixed address layout a stack address is the same in every run, so a slot an original function
    reads before writing can be watched for the frame that leaves its value. With `pins`, each catalogued stale
    read gets its fixed value (`Pin`), in every build alike. With `capture_at` (the original only, with
    `stop_row`), the run goes on past the stop row to the next entry of that function, records its entry inputs
    as a capture (ADR 0009, `local/captures/`) for the per-function gate, and ends. With `fixed_environment`
    the game gets `game_environment` instead of the launching shell's variables. With `alias_root` the game is
    started through `game_alias`, so its path has one length whatever the folder is called. With `steps_file`
    (and `pins_file`), the files `steps` and `pins` were read from, the report records the run's input
    (`run_inputs`), which a save mask needs. With `compress_trace` the draw log is written compressed
    (`rig_trace`); `load_trace` reads both forms. `after` is the run-TAG.json of an earlier run whose save this
    scenario's `after_save` step loads.

    A run that ends with steps not done is failed (`scenario.error`), unless it was asked to end early: it reached
    `stop_row`, or `stop_draws` draws were logged."""
    reload = next((step["after_save"] for step in steps if "after_save" in step), None)
    earlier = None
    if reload is not None:
        check_steps(steps)
        if after is None or steps_file is None:
            raise RigError("the scenario plays on from an earlier run's save: give that run's report (--after)")
        earlier = saved_by(after, Path(steps_file).parent / reload["by"])
    elif after is not None:
        raise RigError("--after is for a scenario whose first step is after_save")
    digest = env.digest(Path(game_dir) / "cm0102.exe")
    expected = expected_sha256 or (manifest["output_sha256"] if manifest else env.TARGET_SHA256)
    if digest != expected:
        raise RigError(f"{Path(game_dir) / 'cm0102.exe'} has SHA-256 {digest}, expected {expected}")
    discs = mounted_discs()
    if not discs:
        raise RigError("no disc is mounted: the game stops at \"Please insert the CM01/02 CD\" when it loads a saved "
                       "game. Mount the disc image read-only first (Mount-DiskImage -Access ReadOnly)")
    try:
        rig_saves.check_own(Path(game_dir))
        saves = rig_saves.digests(Path(game_dir))
    except rig_saves.SaveError as exc:
        raise RigError(str(exc)) from exc
    if not fixed_environment and "CM3_PREFS" in os.environ:
        raise RigError("CM3_PREFS would have the game read a game.cfg outside its copy")
    inputs = None
    if steps_file is not None:  # before the run writes into its folder
        options = {"game_args": list(game_args), "virtual_clock": virtual_clock, "calls_per_ms": calls_per_ms,
                   "network": network, "fixed_heap": fixed_heap, "fixed_environment": fixed_environment,
                   "alias": alias_root is not None}
        if (seed := seed_of(game_args)) is None:
            raise RigError("the game arguments give no -seed: the game would seed itself from the time")
        inputs = run_inputs(Path(game_dir), steps_file, pins_file, options, seed)
    if built_in_pins or (pins and holds_pins(manifest)):
        check_built_pins(manifest, pins or [], Path(game_dir) / "cm0102.exe" if built_in_pins else None)
    if built_in_pins:
        pins = None     # the file writes them: the run records their file as its input and applies none
    shim = install_shim(Path(game_dir))
    partner = rig_partner.install(Path(game_dir), steps)
    if partner:
        network = True      # it is our library that the game starts, and no port is opened
    started_in = game_alias(Path(game_dir), alias_root) if alias_root is not None else Path(game_dir)
    try:
        return _run_in(started_in, game_dir, steps, out, tag, digest, shim, manifest=manifest, game_args=game_args,
                       virtual_clock=virtual_clock, calls_per_ms=calls_per_ms, network=network, seconds=seconds,
                       stop_draws=stop_draws, startup=startup, stop_row=stop_row, fixed_heap=fixed_heap,
                       reach=reach, trap=trap, watch=watch, pins=pins, capture_at=capture_at,
                       fixed_environment=fixed_environment, trap_flows=trap_flows, saves=saves, inputs=inputs,
                       compress_trace=compress_trace, earlier=earlier, partner=partner)
    finally:
        if alias_root is not None:
            release_alias(started_in)


def _run_in(started_in: Path, game_dir: Path, steps: list[dict], out: Path, tag: str, digest: str, shim: dict, *,
            manifest, game_args, virtual_clock, calls_per_ms, network, seconds, stop_draws, startup, stop_row,
            fixed_heap, reach, trap, watch, pins, capture_at, fixed_environment, trap_flows=None, saves=None,
            inputs=None, compress_trace=False, earlier=None, partner=None) -> dict:
    exe = Path(started_in) / "cm0102.exe"
    out.mkdir(parents=True, exist_ok=True)
    desktop = Desktop(desktop_name(out, tag))
    attribution = hybrid_run.attribution_for(manifest)
    if trap and not manifest:
        raise RigError("trap fill needs a hybrid manifest")
    fill = trap_fill_ranges(manifest, flows=load_trap_flows(trap_flows, manifest) if trap_flows else None) \
        if trap else None
    targets = hybrid_run.reach_targets(attribution, attribution.text, manifest) if reach else []
    runner = RigRunner(exe, list(game_args), attribution, targets, seconds=seconds,
                       trap_ranges=fill,
                       status_path=out / f"run-{tag}.json", detach=False,
                       watch=[(DATE_OBJECT, 16)], desktop=desktop,
                       standins=import_standins(virtual_clock, network, fixed_heap),
                       exports={name: int(va, 16) for name, va in shim["exports"].items()},
                       trace_path=out / f"trace-{tag}.bin", calls_per_ms=calls_per_ms, stop_row=stop_row,
                       erased=hybrid_run.erased_text(exe, manifest),
                       compress_trace=compress_trace,
                       snapshot_path=out / f"snap-{tag}.bin" if stop_row is not None else None,
                       environment=game_environment(Path(os.path.abspath(exe.parent))) if fixed_environment
                       else None)
    runner.partner_exports = partner or {}
    runner.setup_pins(pins or [], **pin_setup(manifest, pins or []))
    if capture_at is not None:
        if reach:
            raise RigError("--capture-at needs --no-reach (the reach breakpoints would claim the entry)")
        if digest != env.TARGET_SHA256:
            raise RigError("--capture-at records the original's inputs: run it on the pinned executable")
        runner.setup_capture(capture_at, lambda va, ctx: record_capture(runner.pid, va, ctx))
    if watch is not None:
        runner.setup_watch(watch, out / f"watch-{tag}.jsonl")
        runner.first_stop_row()
    game = LiveGame(runner, desktop, out / "shots", tag, listen_dir=out / f"listen-{tag}",
                    game_dir=Path(game_dir))
    scenario: dict = {"log": []}

    def drive() -> None:
        try:
            desktop.attach_thread()
            end = time.time() + startup
            while time.time() < end and game.alive() and not (runner.pid and game.window()):
                time.sleep(0.5)
            if not game.window():
                scenario["error"] = f"no game window after {startup} s; dialogs: {game.dialogs()}"
                return
            run_steps(game, steps, stop_draws=stop_draws, log=scenario["log"], earlier=earlier)
            scenario["dialogs"] = game.dialogs()
            if error := scenario_error(scenario["log"], clock_waits=runner.clock_pending is not None):
                scenario["error"] = error
        except Exception as exc:  # reported in the run file; the run must still end the game
            scenario["error"] = repr(exc)
        finally:
            runner.seconds = 0  # the debug loop ends at its next tick; kill-on-exit ends the game

    rig_raised = raise_priority(None)  # the debug loop answers every breakpoint and copies the draw log
    driver = threading.Thread(target=drive, name="rig-scenario", daemon=True)
    driver.start()
    try:
        report = runner.run()
    finally:
        driver.join(timeout=30)
        runner.trace_out.close()
        if runner.watch_out:
            runner.watch_out.close()
        desktop.close()
    report["rig"]["standin_library"] = shim
    report["rig"]["saves"] = saves  # SHA-256 of each save the game could load, as the run started
    report["rig"]["inputs"] = inputs  # None: the caller named no steps file
    report["rig"]["environment"] = runner.environment  # None: inherited from the launching shell
    report["rig"]["game_dir"] = str(game_dir)
    report["rig"]["seed"] = seed_of(game_args)
    report["rig"]["started_in"] = str(started_in)
    report["rig"]["gap"] = gap_list(report, sizes=hybrid_run.gap_sizes(manifest)) if reach else None
    report["scenario"] = scenario
    report["rig"]["rig_priority_raised"] = rig_raised
    report["rig"]["discs"] = mounted_discs()
    asked = runner.stopped is not None or bool(stop_draws) and report["rig"].get("draws", 0) >= stop_draws
    if not asked and not scenario.get("error"):
        if error := unfinished(steps, list(scenario["log"]), report.get("outcome")):
            scenario["error"] = error
    if stray := report.get("stray_entries"):
        scenario["error"] = f"the game went into erased code at {stray[0]['address']} (from {stray[0]['return']})"
    hybrid_run.write_json(out / f"run-{tag}.json", report, final=True)
    return report


def record_capture(pid: int, va: int, ctx) -> dict:
    """Record the entry inputs of original function `va` from the halted game (ADR 0009 capture format).

    The capture recorder refuses a process whose live code differs from the file; in the rig the draw-log hook
    and any pins are such differences. Its emulator runs the file's code and reads only data pages from the
    process, so here the executable file's identity is the check."""
    from . import capture_record

    class InRig(capture_record.Recorder):
        def _check_identity(self) -> None:
            size, name = wintypes.DWORD(1024), ctypes.create_unicode_buffer(1024)
            if not self.k.QueryFullProcessImageNameW(self.process, 0, name, ctypes.byref(size)):
                raise OSError(ctypes.get_last_error(), "cannot name the process image")
            if env.digest(Path(name.value)) != env.TARGET_SHA256:
                raise ValueError(f"{name.value} is not the pinned 3.9.68 executable")

    recorder = InRig(pid, [va], per_function=1, log=lambda *_: None)
    recorder.hits[va] = 1
    recorder._capture(va, ctx)
    return {"kept": recorder.kept[va], "regs": {"esp": f"{ctx.Esp:#010x}", "ecx": f"{ctx.Ecx:#010x}"},
            **{key: recorder.stats[key] for key in ("unstable", "no-new-coverage", "settle_reruns")}}


_LIFT_LABEL = re.compile(r"^v_([0-9a-f]{8}):\s*$")


def lifted_instruction_ranges(text: str, start: int, end: int) -> list[tuple[int, int]]:
    """Address ranges within [start, end) that a lifted listing gives as instructions.

    The listing labels every instruction and data item with its original address. An item written as an
    assembler directive (a table, constants, or an instruction emitted as raw bytes) is left out, so the
    result errs towards fewer bytes."""
    items, lines = [], text.splitlines()
    for i, line in enumerate(lines):
        match = _LIFT_LABEL.match(line)
        if match:
            following = next((x.strip() for x in lines[i + 1:] if x.strip()), "")
            items.append((int(match.group(1), 16), not following.startswith(".")))
    out: list[list[int]] = []
    for (va, is_code), (after, _) in zip(items, items[1:] + [(end, False)]):
        lo, hi = max(va, start), min(after, end)
        if is_code and lo < hi:
            if out and out[-1][1] == lo:
                out[-1][1] = hi
            else:
                out.append([lo, hi])
    return [(lo, hi) for lo, hi in out]


def trap_fill_ranges(manifest: dict, lifted_dir: Path | None = None,
                     flows: dict[int, list[tuple[int, int]]] | None = None) -> list[tuple[int, int, int]]:
    """(start, end, function) for the instruction bytes of each replaced function after its 5-byte entry
    jump, and of each linked function after its entry byte. Data inside a body stays: replaced code may still
    read it. A function with no lifted listing is left alone, unless `flows` (function -> the instruction ranges
    its recompiled flow decoded, `recompiled_flow_ranges`) covers it: those are filled too, a flow past the Ghidra
    body or a gap entry's included. No patched window is filled (an entry inside another function's flow is still
    jumped to from original code), and each byte has one owner, the first function to claim it."""
    lifted_dir = lifted_dir or env.LIFTED_DIR
    claims = []
    # a linked function keeps its whole original window, which an original branch can enter at va+1..va+4;
    # its entry byte keeps the reach breakpoint
    for row, start in ([(r, 5) for r in manifest["replaced"]] + [(r, 1) for r in manifest.get("linked", [])]):
        va = int(row["va"], 16)
        listing = lifted_dir / f"fn_{va:08x}.S"
        if listing.is_file():
            claims += [(lo, hi, va) for lo, hi in
                       lifted_instruction_ranges(listing.read_text(encoding="utf-8"), va + start, va + row["body_bytes"])]
    if not flows:
        return sorted(claims)
    claims += [(lo, hi, va) for va in sorted(flows) for lo, hi in flows[va]]
    kept = [(int(r["va"], 16), int(r["va"], 16) + (len(bytes.fromhex(r.get("patch_bytes") or "")) or 5))
            for r in manifest["replaced"]] + [(int(r["va"], 16), int(r["va"], 16) + 1) for r in manifest.get("linked", [])]
    taken: list[tuple[int, int]] = sorted(kept)
    out = []
    for lo, hi, va in claims:  # listings first, then flows in function order
        for a, b in _subtract([(lo, hi)], taken):
            out.append((a, b, va))
            bisect.insort(taken, (a, b))
    merged: list[tuple[int, int, int]] = []
    for a, b, va in sorted(out):  # one owner's adjacent pieces (a listing range, then its flow beyond) join
        if merged and merged[-1][1] == a and merged[-1][2] == va:
            merged[-1] = (merged[-1][0], b, va)
        else:
            merged.append((a, b, va))
    return merged


def _subtract(spans: list[tuple[int, int]], taken: list[tuple[int, int]]) -> list[tuple[int, int]]:
    """The parts of `spans` outside the sorted ranges `taken`."""
    out = []
    for lo, hi in spans:
        i = max(0, bisect.bisect_right(taken, (lo, 0xFFFFFFFF)) - 1)
        while i < len(taken) and taken[i][0] < hi:
            a, b = taken[i]
            if b > lo:
                if a > lo:
                    out.append((lo, a))
                lo = max(lo, b)
            i += 1
        if lo < hi:
            out.append((lo, hi))
    return out


def recompiled_flow_ranges(manifest: dict, jobs: int = 8) -> dict[int, list[tuple[int, int]]]:
    """Function -> the instruction ranges cpurec decodes for it, for every function the build recompiled, with the
    inventory extended by the gap entries the build added (manifest `gap_entries.added`). A function it now refuses
    raises: this code no longer recompiles what that build did."""
    from concurrent.futures import ProcessPoolExecutor

    added = {int(va, 16): size for va, size in ((manifest.get("gap_entries") or {}).get("added") or {}).items()}
    vas = [int(va, 16) for va in manifest.get("recompiled", [])]
    out, refused = {}, {}
    with ProcessPoolExecutor(jobs, initializer=_extend_inventory, initargs=(added,)) as pool:
        for va, spans, why in pool.map(_flow_ranges, vas, chunksize=32):
            if why:
                refused[va] = why
            else:
                out[va] = spans
    if refused:
        va = min(refused)
        raise RigError(f"{len(refused)} recompiled functions no longer recompile (first fn_{va:08x}: {refused[va]})")
    return out


def _extend_inventory(added: dict[int, int]) -> None:
    from . import inventory
    refused = inventory.load().extend(added)
    if refused:
        va = min(refused)
        raise RigError(f"gap entry {va:#010x} the build added is refused now: {refused[va]}")


def _flow_ranges(va: int) -> tuple[int, list[tuple[int, int]], str | None]:
    from . import cpurec
    try:
        lifted = cpurec.discover(va)
    except (Exception, SystemExit) as exc:  # a refusal
        return va, [], str(exc) or type(exc).__name__
    spans: list[list[int]] = []
    for lo, hi in sorted((i.va, i.va + i.size) for i in lifted.insns.values()):
        if spans and lo <= spans[-1][1]:
            spans[-1][1] = max(spans[-1][1], hi)
        else:
            spans.append([lo, hi])
    return va, [(lo, hi) for lo, hi in spans], None


def write_trap_flows(path: Path, manifest: dict, flows: dict[int, list[tuple[int, int]]]) -> None:
    """Store `recompiled_flow_ranges` for the build whose manifest this is."""
    Path(path).write_text(json.dumps({"output_sha256": manifest["output_sha256"],
                                      "flows": {f"{va:#010x}": spans for va, spans in sorted(flows.items())}}),
                          encoding="utf-8", newline="\n")


def load_trap_flows(path: Path, manifest: dict) -> dict[int, list[tuple[int, int]]]:
    data = json.loads(Path(path).read_text(encoding="utf-8"))
    if data.get("output_sha256") != manifest.get("output_sha256"):
        raise RigError(f"{path} holds the flows of another build ({data.get('output_sha256')}, "
                       f"not {manifest.get('output_sha256')})")
    return {int(va, 16): [tuple(s) for s in spans] for va, spans in data["flows"].items()}


def gap_list(report: dict, sizes: dict[int, int] | None = None, top: int = 40) -> dict:
    """ADR 0035's first measure, from a run report: the original functions this run executed.

    For a hybrid these are what a standalone build still lacks on this scenario; for the original, they are
    what the scenario covers. Bytes are inventory body bytes."""
    if sizes is None:
        from . import inventory
        sizes = {va: f.body_bytes for va, f in inventory.load().functions.items()}
    rows = report["reach"]["reached"]
    original = [r for r in rows if r["status"] != "replaced"]
    for r in original:
        r_bytes = sizes.get(int(r["fn"][3:], 16), 0)
        r["body_bytes"] = r_bytes
    by_status: dict[str, dict] = {}
    for r in original:
        slot = by_status.setdefault(r["status"], {"functions": 0, "bytes": 0})
        slot["functions"] += 1
        slot["bytes"] += r["body_bytes"]
    return {"original_functions": len(original), "original_bytes": sum(r["body_bytes"] for r in original),
            "replaced_functions_reached": len(rows) - len(original), "by_status": by_status,
            "largest": [[r["fn"], r["status"], r["body_bytes"]]
                        for r in sorted(original, key=lambda r: -r["body_bytes"])[:top]]}


# --- comparison -------------------------------------------------------------------------------------------------

CHUNK_ROWS = 1 << 18
MAX_ROWS = 2**32 - 1


def load_trace(path: Path, limit: int | None = None, like=None):
    """Draw-log records up to the first gap marker, as an N x 4 array of uint32 mapped from the file (a league
    season logs 161 M draws): return address, bound, cursor, date dword. `limit` slices the rows like a list
    (`rows[:limit]`) before the gap marker is looked for. A compressed log (`rig_trace`) comes back as
    `rig_trace.TraceRows`, read the same way a chunk at a time; frames it shares byte for byte with `like`, another
    such log, are not looked through again. The array maps the file read-only: drop it before
    replacing or deleting that file."""
    import numpy as np
    if rig_trace.is_compressed(path):
        packed = rig_trace.TraceRows(path, limit)
        gap = packed.first(GAP_MARK, like if isinstance(like, rig_trace.TraceRows) else None)
        return packed if gap is None else packed.limited(gap)
    count = len(range(Path(path).stat().st_size // 16)[:limit])
    if count > MAX_ROWS:
        raise RigError(f"{path}: {count} rows; row numbers are kept as uint32, so at most {MAX_ROWS}")
    if Path(path).stat().st_size % 16:
        raise RigError(f"{path}: damaged, it ends within a row")
    if not count:
        return np.empty((0, 4), dtype="<u4")
    rows = np.memmap(path, dtype="<u4", mode="r", shape=(count, 4))
    for start in range(0, count, CHUNK_ROWS):
        gap = np.flatnonzero(rows[start:start + CHUNK_ROWS, 0] == GAP_MARK)
        if len(gap):
            return rows[: start + int(gap[0])]
    return rows


def log_fault(path: Path) -> str | None:
    """Why a run's draw log cannot be taken as all the run wrote, or None. A plain log has no mark of its end."""
    try:
        if not rig_trace.is_compressed(path):
            return None if Path(path).stat().st_size % 16 == 0 else f"{path}: damaged, it ends within a row"
        return None if rig_trace.TraceRows(path).ended else f"{path}: no end mark, so its runner did not finish it"
    except (OSError, rig_trace.TraceError) as exc:
        return str(exc)


def rows_lost_after(path: Path, rows, limit: int | None = None) -> int | None:
    """The row a log ends before because rows were lost there (a gap marker), None when it does not: `rows` is what
    `load_trace(path, limit)` gave."""
    held = len(rig_trace.TraceRows(path)) if rig_trace.is_compressed(path) else Path(path).stat().st_size // 16
    return len(rows) if len(rows) < len(range(held)[:limit]) else None


def _as_rows(rows):
    """A draw log as an N x 4 uint32 array: `load_trace`'s, or a list of rows checked field by field."""
    import numpy as np
    if isinstance(rows, rig_trace.TraceRows):
        out = rows
    elif isinstance(rows, np.ndarray) and rows.dtype == np.dtype("<u4") and rows.ndim == 2 and rows.shape[1] == 4:
        out = rows
    elif any(len(row) != 4 or any(not isinstance(v, numbers.Integral) or not 0 <= v <= 0xFFFFFFFF for v in row)
             for row in rows):
        raise ValueError("a draw log is rows of four uint32 fields (return address, bound, cursor, date)")
    else:
        out = np.array(rows, dtype="<u4").reshape(-1, 4)
    if len(out) > MAX_ROWS:
        raise RigError(f"{len(out)} rows; row numbers are kept as uint32, so at most {MAX_ROWS}")
    return out


class _Kept:
    """The rows of one log that are compared (all but the draw routine's own), numbered from 0, with a function id
    for each: `index`, shared by both logs, maps a function's name to its id. Only a count per chunk stays in memory,
    since a season's log has some two thousand million rows; the chunk last asked for is kept, or a few of them with
    more than one of `threads`."""

    def __init__(self, rows, name, index: dict, threads: int = 1):
        import numpy as np
        self.rows, self.name, self.index = rows, name, index
        # the return addresses met so far, sorted, and their function ids, -1 for the draw routine
        self.known = np.empty(0, dtype="<u4"), np.empty(0, dtype=np.int32)
        self.naming = threading.Lock()
        self.recent = rig_trace.Recent(1 if threads <= 1 else threads + 2)
        self.starts = [0]                      # compared rows before each chunk

        def count(i: int) -> int:
            return int(np.count_nonzero(self._ids(rows[i:i + CHUNK_ROWS, 0]) >= 0))
        for kept in rig_trace.in_order(count, range(0, len(rows), CHUNK_ROWS), threads):
            self.starts.append(self.starts[-1] + kept)

    def __len__(self) -> int:
        return self.starts[-1]

    def _ids(self, addresses):
        import numpy as np
        for _ in range(2):
            known, ids = self.known            # one pair: another thread may put a longer one in its place
            if len(known):
                at = np.searchsorted(known, addresses)
                at[at == len(known)] = 0
                new = addresses[known[at] != addresses]
                if not len(new):
                    return ids[at]
            else:
                new = addresses
            self._learn(np.unique(new).tolist())
        raise AssertionError("every address is known after the first pass")

    def _learn(self, addresses: list[int]) -> None:
        import numpy as np
        with self.naming:
            known, ids = self.known
            labels = {address: self.name(address) for address in sorted(set(addresses) - set(known.tolist()))}
            known = np.concatenate([known, np.array(list(labels), dtype="<u4")])
            ids = np.concatenate([ids, np.array(
                [-1 if label == DRAW_NAME else self.index.setdefault(label, len(self.index))
                 for label in labels.values()], dtype=np.int32)])
            order = np.argsort(known)
            self.known = known[order], ids[order]

    def _chunk(self, i: int):
        return self.recent.get(i, self._kept)

    def _kept(self, i: int):
        import numpy as np
        rows = self.rows[i * CHUNK_ROWS:(i + 1) * CHUNK_ROWS]
        ids = self._ids(rows[:, 0])
        keep = np.flatnonzero(ids >= 0)
        return keep + i * CHUNK_ROWS, ids[keep], rows[keep]

    def part(self, start: int, end: int):
        """(row numbers, function ids, rows) of compared rows start..end-1."""
        import numpy as np
        out = []
        while start < end:
            i = bisect.bisect_right(self.starts, start) - 1
            base, stop = self.starts[i], min(end, self.starts[i + 1])
            out.append([field[start - base:stop - base] for field in self._chunk(i)])
            start = stop
        return out[0] if len(out) == 1 else [np.concatenate(fields) for fields in zip(*out)]

    def row(self, at: int) -> int:
        return int(self.part(at, at + 1)[0][0])


def compare(a, b, name_a, name_b, *, context: int = 6, every_row: bool = False) -> dict:
    """First draw where (calling function, bound, cursor, date) differ.

    Draws made by the draw routine itself are left out: for a large bound the original's routine calls
    itself through the hooked entry, while a hybrid's C routine calls its compiled copy directly, so only the
    original logs them. The first row is skipped: it is drawn before the command-line seed applies.
    `every_row` is for two logs of the same build (originals, references): every row, every field, exactly.
    `name_a`/`name_b` map a return address to a function name per build, because a replaced caller returns
    into the hybrid's own section. `first_difference` counts compared draws; `row` gives the row number of that
    draw in each log, which is what `stop_row` takes. The logs are N x 4 arrays (`load_trace`) or row lists,
    compared a chunk at a time, compressed ones by a few threads. With `every_row`, frames that two compressed logs
    hold in the same bytes are equal without unpacking them again (`rig_trace.SameFrames`)."""
    import numpy as np
    a, b = _as_rows(a), _as_rows(b)
    packed = [log for log in (a, b) if isinstance(log, rig_trace.TraceRows)]
    threads = rig_trace.READERS if packed else 1
    for log in packed:
        log.threads(threads)
    if every_row:
        draws = [len(a), len(b)]
        common = min(draws)

        def same(start: int, end: int) -> bool:
            return False
        if len(packed) == 2:                   # what loading one beside the other found, if it did
            same = next((log.same for log in packed if log.same and {id(log.same.a), id(log.same.b)} == {id(a), id(b)}),
                        None) or rig_trace.SameFrames(a, b)

        def differing(start: int) -> int | None:
            end = min(common, start + CHUNK_ROWS)
            if same(start, end):
                return None
            differs = np.flatnonzero((a[start:end] != b[start:end]).any(axis=1))
            return start + int(differs[0]) if len(differs) else None
        starts = range(0, common, CHUNK_ROWS)

        def row_a(i):
            return i
        row_b = row_a
    else:
        index: dict[str, int] = {}
        kept_a, kept_b = _Kept(a, name_a, index, threads), _Kept(b, name_b, index, threads)
        draws = [len(kept_a), len(kept_b)]
        common = min(draws)

        def differing(start: int) -> int | None:
            end = min(common, start + CHUNK_ROWS)
            (_, ids_a, ra), (_, ids_b, rb) = kept_a.part(start, end), kept_b.part(start, end)
            differs = np.flatnonzero((ids_a != ids_b)
                                     | (ra[:, 1:] != rb[:, 1:]).any(axis=1))
            return start + int(differs[0]) if len(differs) else None
        starts = range(1, common, CHUNK_ROWS)
        row_a, row_b = kept_a.row, kept_b.row
    first = next((row for row in rig_trace.in_order(differing, starts, threads) if row is not None), None)
    out = {"rows": [len(a), len(b)], "draws": draws, "compared": common, "first_difference": first}
    if first is not None:
        ra, rb = a[row_a(first)], b[row_b(first)]
        out["row"] = [row_a(first), row_b(first)]
        out["day"] = [int(ra[3]) & 0xFFFF, int(rb[3]) & 0xFFFF]
        out["date"] = [f"{int(ra[3]):#010x}", f"{int(rb[3]):#010x}"]
        out["context"] = [{"row": [row_a(i), row_b(i)],
                           "a": [name_a(int(a[row_a(i)][0])), int(a[row_a(i)][1]), f"{int(a[row_a(i)][2]):#x}"],
                           "b": [name_b(int(b[row_b(i)][0])), int(b[row_b(i)][1]), f"{int(b[row_b(i)][2]):#x}"]}
                          for i in range(max(1, first - context), min(common, first + 3))]
    return out


def namer(manifest: dict | None):
    where = hybrid_run.attribution_for(manifest).where
    cache: dict[int, str] = {}

    def name(address: int) -> str:
        if address not in cache:
            w = where(address)
            cache[address] = w.get("fn", f"{address:#010x}")
        return cache[address]
    return name


def snapshots_equal(result: dict) -> bool:
    """Whether `compare_snapshots` found the two runs' memory the same in content and in layout."""
    return not (result["differing_bytes"] or result["size_differs"] or result["kind_differs"]
                or result["only_a"] or result["only_b"])


def _ranges(a: bytes, b: bytes, base: int, join: int = 16) -> list[tuple[int, int]]:
    """Differing address ranges (start, end) of two equal-length blocks; differences `join` bytes apart merge."""
    out: list[list[int]] = []
    for at in range(0, len(a), 4096):
        if a[at:at + 4096] == b[at:at + 4096]:
            continue
        for i in range(at, min(at + 4096, len(a))):
            if a[i] != b[i]:
                if out and base + i - out[-1][1] <= join:
                    out[-1][1] = base + i + 1
                else:
                    out.append([base + i, base + i + 1])
    return [(start, end) for start, end in out]


def compare_snapshots(a: Path, b: Path, *, limit: int = 40) -> dict:
    """Where the writable memory of two runs, stopped at the same draw, differs: bytes within regions both
    have (compared over the shorter one's length), regions of different length, protection or type, regions
    only one has."""
    metas = [json.loads(Path(f"{p}.json").read_text(encoding="utf-8")) for p in (a, b)]
    # A hybrid logs fewer draws (see `compare`), so the same point in play can have another row number there, and
    # an equal row number proves nothing across builds. Two stops are at the same generator position when the
    # cursor, the value stored at the cursor's last table wrap (it changes every cycle) and the game date agree.
    # The draw there may differ (that is what snapdiff is for), so caller and bound are reported, not required:
    # the caller's address is in rebuilt code when the caller is replaced, and the bound is the divergence itself.
    # Snapshots recorded before the identity existed compare only at equal rows.
    points = [tuple(m["stopped"].get(k) for k in ("cursor", "refresh", "date")) for m in metas]
    recorded = None not in points[0] and None not in points[1]
    if (recorded and points[0] != points[1]) or (not recorded and metas[0]["row"] != metas[1]["row"]):
        raise RigError(f"snapshots are of rows {metas[0]['row']} and {metas[1]['row']} at cursor, refresh and date "
                       f"{points[0]} and {points[1]}: not the same point in play")
    maps = [{r[0]: r for r in meta["regions"]} for meta in metas]
    shared = sorted(set(maps[0]) & set(maps[1]))
    out = {"row": metas[0]["row"] if metas[0]["row"] == metas[1]["row"] else [m["row"] for m in metas],
           "bound": [m["stopped"].get("bound") for m in metas],
           "same_draw": metas[0]["stopped"].get("bound") == metas[1]["stopped"].get("bound"),
           "size_differs": [f"{base:#010x}: {maps[0][base][1]:#x} and {maps[1][base][1]:#x}" for base in shared
                            if maps[0][base][1] != maps[1][base][1]],
           "kind_differs": [f"{base:#010x}: protection {maps[0][base][2]:#x} type {maps[0][base][3]:#x} and "
                            f"protection {maps[1][base][2]:#x} type {maps[1][base][3]:#x}" for base in shared
                            if maps[0][base][2:4] != maps[1][base][2:4]],
           "caller": [m["stopped"].get("caller") for m in metas],
           "only_a": [f"{base:#010x}+{maps[0][base][1]:#x}" for base in sorted(set(maps[0]) - set(maps[1]))],
           "only_b": [f"{base:#010x}+{maps[1][base][1]:#x}" for base in sorted(set(maps[1]) - set(maps[0]))],
           "regions": [], "ranges": [], "differing_bytes": 0, "compared_bytes": 0}
    with Path(a).open("rb") as fa, Path(b).open("rb") as fb:
        for base in shared:
            ra, rb = maps[0][base], maps[1][base]
            size = min(ra[1], rb[1])
            fa.seek(ra[4])
            fb.seek(rb[4])
            da, db = fa.read(size), fb.read(size)
            out["compared_bytes"] += size
            if da == db:
                continue
            ranges = _ranges(da, db, base)
            count = sum(1 for x, y in zip(da, db) if x != y)
            out["differing_bytes"] += count
            out["regions"].append({"base": f"{base:#010x}", "size": size, "ranges": len(ranges), "bytes": count})
            for start, end in ranges:
                if len(out["ranges"]) < limit:
                    lo, hi = start - base, min(end - base, start - base + 32)
                    out["ranges"].append({"at": f"{start:#010x}", "length": end - start, "a": da[lo:hi].hex(),
                                          "b": db[lo:hi].hex()})
    return out


# --- parity: originals and a hybrid, side by side ---------------------------------------------------------------

def sync_copy(base: Path, target: Path, exe: Path | None = None) -> dict:
    """Make `target` hold exactly the files of the base game folder (compared by size and modification time),
    with `exe` as its cm0102.exe. A run writes temporary files into its folder, so every run starts from the
    base's files, never from another run's leftovers. The base folder itself is never run in."""
    hybrid.check_output(target)
    base, target = Path(base), Path(target)
    if not (base / "cm0102.exe").is_file():
        raise RigError(f"{base} is not a game folder")
    wanted, copied, removed = set(), 0, 0
    for source in sorted(base.rglob("*")):
        relative = source.relative_to(base)
        wanted.add(relative)
        if source.is_dir():
            (target / relative).mkdir(parents=True, exist_ok=True)
            continue
        if relative == Path("cm0102.exe") and exe is not None:
            source = exe
        there = target / relative
        a = source.stat()
        if there.is_file():
            b = there.stat()
            if (a.st_size, a.st_mtime_ns) == (b.st_size, b.st_mtime_ns):
                continue
        there.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(source, there)
        copied += 1
    for there in sorted(target.rglob("*"), reverse=True):
        if there.relative_to(target) not in wanted:
            there.rmdir() if there.is_dir() else there.unlink()
            removed += 1
    try:
        rig_saves.own_saves(base, target)
    except rig_saves.SaveError as exc:
        raise RigError(str(exc)) from exc
    return {"copied": copied, "removed": removed}


REFERENCE_DIR = env.ROOT / "CM0102/Runtime/rig/references"
# Version of the controlled inputs a game run gets (rig controls table in RIG.md). A reference trace recorded
# under other controls does not apply.
# 2: fixed environment block.
# 3: games started through `game_alias`.
# 4: waits by rest.
# 5: each game copy has its own save folder, and the saves a run loads are part of the key.
# 6: rest and input are counted by the stand-in library, and the clock stands once the game is quiet for long.
#    The game also cannot start a process of its own (`CHILD_PROCESS_RESTRICTED`).
RIG_CONTROLS = 6


def folder_digest(folder: Path, skip: tuple[str, ...] = ()) -> str:
    """SHA-256 over every file of a game folder: relative path, size and content. `skip` leaves out files of
    the folder itself by name."""
    h = hashlib.sha256()
    left_out = {Path(folder) / name for name in skip}
    for path in sorted(p for p in Path(folder).rglob("*") if p.is_file() and p not in left_out):
        h.update(f"{path.relative_to(folder).as_posix()}\0{path.stat().st_size}\0{env.digest(path)}\n".encode())
    return h.hexdigest()


def reference_key(base: Path, steps: Path, pins: Path | None, skip: tuple[str, ...] = (), *,
                  seed: int = DEFAULT_SEED) -> dict:
    """What an original run's draw log depends on besides the rig code: the base folder (executable, saved game,
    data), the scenario, the pins, the seed, the stand-in library source, the rig controls, the labels of the mounted discs and
    the Windows folder the environment block names. Equal keys, equal logs. The name only adds the scenario's file name for people;
    `reference_path` finds a reference by its key."""
    parts = {"base": folder_digest(base, skip), "saves": rig_saves.digests(base), "steps": env.digest(Path(steps)),
             "pins": env.digest(Path(pins)) if pins is not None else None, "shim": shim_digest(),
             "controls": RIG_CONTROLS, "path_length": len(str(ALIAS_ROOT)) + 1 + ALIAS_NAME_LENGTH,
             "windows": windows_folder(), "discs": sorted(disc["label"] for disc in mounted_discs())}
    if asked := rig_partner.questions(Path(steps)):
        parts["asked"] = asked.decode()
    if seed != DEFAULT_SEED:          # seed 1 keeps the keys of the references stored before there was a choice
        parts["seed"] = seed
    key = hashlib.sha256(json.dumps(parts, sort_keys=True).encode()).hexdigest()[:16]
    return {"key": key, "name": f"{Path(steps).stem}-{key}", **parts}


def run_inputs(game_dir: Path, steps: Path, pins: Path | None, options: dict, seed: int = DEFAULT_SEED) -> dict:
    """What one run is given: `reference_key` of its own game copy, less the two files in which a hybrid's copy
    may differ from the original's (the executable and the stand-in DLL), and the run's own options. A save mask
    holds only between runs that record the same."""
    return {**reference_key(game_dir, steps, pins, skip=("cm0102.exe", "ddraw.dll", rig_partner.LIBRARY), seed=seed), "options": options}


def reference_path(root: Path, key: dict) -> Path:
    """The folder holding the reference for `key`: any `*-KEY` folder, else where a new one is saved."""
    found = sorted(p for p in Path(root).glob(f"*-{key['key']}") if (p / "trace.bin").is_file())
    if len(found) > 1:
        raise RigError(f"several references for key {key['key']}: {[p.name for p in found]}; keep one")
    return found[0] if found else Path(root) / key["name"]


def _step_log(out: Path, tag: str) -> list[dict]:
    return json.loads((out / f"run-{tag}.json").read_text(encoding="utf-8"))["scenario"]["log"]


def step_draws(out: Path, originals: int) -> list[int | None]:
    """The draw count of each step at which every original had come to rest with the same count, else None. Equal
    counts alone prove little: originals side by side share the machine's load."""
    logs = [_step_log(out, f"original-{i + 1}") for i in range(originals)]
    if len({len(log) for log in logs}) != 1:
        raise RigError(f"{out}: the originals logged different numbers of steps: {[len(log) for log in logs]}")
    return [rows[0].get("draws") if len({row.get("draws") for row in rows}) == 1
            and all(row.get("ended") == "rest" for row in rows) else None for rows in zip(*logs)]


CLICK_STEPS = ("continue_draws", "continue_stalls", "click", "right_click", "drag")    # the step kinds whose input is judged


def click_count(row: dict) -> dict | None:
    """How many clicks a step made, and how many of them at the draw and date of the one before, which had then done
    nothing; for a plain click whether it did nothing. None for other steps, and for a log that did not record it."""
    if "idle" in row:
        return {"idle": row["idle"]}
    if "clicks" not in row:
        return None
    seen = [(click["draws"], click["date"]) for click in row["clicks"]]
    return {"clicks": len(seen), "repeats": sum(a == b for a, b in zip(seen, seen[1:]))}


def click_states(row: dict) -> list[str] | None:
    """How each click of a step met the game: `unrested`, and in a step that repeats its click `idle`, when the game did
    nothing about it (a plain click's `idle` is in `click_count`). None for a step without clicks."""
    if "clicks" in row:
        return [", ".join(k for k in ("idle", "unrested") if click.get(k)) or "-" for click in row["clicks"]]
    return ["unrested" if row.get("unrested") else "-"] if "idle" in row else None


def _agreed(logs: list[list[dict]], of) -> list:
    """`of` each step's row where these runs agree on it, else None."""
    return [found[0] if all(one == found[0] for one in found) else None
            for found in ([of(row) for row in rows] for rows in zip(*logs))]


def step_clicks(logs: list[list[dict]]) -> list[dict | None]:
    """The click count of each step on which these runs agree, else None."""
    return _agreed(logs, click_count)


def judge_click_states(steps: list[dict], originals: list[list[dict]], hybrid: list[dict] | None,
                       stored: list[list[str] | None] | None) -> dict:
    """Steps whose clicks met the game in another state (`click_states`), though equally many were made: between the
    originals, whose input was then not the same, and in a rebuilt game against the originals (without them, against
    `stored`, the reference's), which is only listed. So is, between originals, a difference in `unrested` before the
    saved game has loaded (the first `until_date_not`; never, in a scenario without one): the waits up to there are
    fixed seconds, and how many clock calls a game gets through in them depends on the machine's load."""
    out: dict = {"states_differ": [], "unrested_before_load": [], "hybrid_states": []}
    load = next((i for i, step in enumerate(steps) if "until_date_not" in step), len(steps))
    for i, step in enumerate(steps):
        spec = next((step[k] for k in CLICK_STEPS if k in step), None)
        row = {"step": i, "at": spec["at"] if isinstance(spec, dict) else spec}
        seen = [click_states(log[i]) for log in originals] or [stored[i] if stored and i < len(stored) else None]
        if spec is None or any(one is None or len(one) != len(seen[0]) for one in seen):
            continue
        if any(one != seen[0] for one in seen):
            did = [["idle" in state for state in one] for one in seen]
            only_unrested = all(one == did[0] for one in did)
            out["unrested_before_load" if i < load and only_unrested else "states_differ"].append(
                {**row, "originals": seen})
        elif hybrid is not None and (got := click_states(hybrid[i])) is not None and len(got) == len(seen[0]) \
                and got != seen[0]:
            out["hybrid_states"].append({**row, "originals": seen[0], "hybrid": got})
    return out


def judge_clicks(steps: list[dict], originals: list[list[dict]], hybrid: list[dict] | None,
                 stored: list[dict | None] | None) -> dict:
    """Whether a rebuilt game took the clicks the original takes. A step that clicks until the game draws hides a build
    that ignores a click: its draw log comes out the same. Only the counts are compared (the original's draw numbers
    also count its draw routine's calls to itself), and only where the originals agree; without originals in this run
    `stored`, the counts kept with the reference, stand in for them. A plain `click` makes one click in every run; what
    is compared is whether the game did anything with it."""
    out: dict = {"differing": [], "originals_differ": [], "not_judged": [], "reference_differs": []}
    agreed = step_clicks(originals) if originals else stored or []
    for i, step in enumerate(steps):
        kind = next((k for k in CLICK_STEPS if k in step), None)
        if kind is None:
            continue
        row = {"step": i, "at": step[kind] if kind in ("click", "right_click", "drag") else step[kind]["at"]}
        want = agreed[i] if i < len(agreed) else None
        kept = stored[i] if stored and i < len(stored) else None
        if want is None:
            counts = [click_count(log[i]) for log in originals]
            if any(count is not None for count in counts):
                out["originals_differ"].append({**row, "originals": counts})
            else:
                out["not_judged"].append(i)
            continue
        if hybrid is not None and (got := click_count(hybrid[i])) != want:
            out["differing"].append({**row, "originals": want, "hybrid": got})
        if originals and kept is not None and kept != want:
            out["reference_differs"].append({**row, "reference": kept, "originals": want})
    return out


def _without_shots(steps: list[dict]) -> list[dict]:
    """The steps up to the last one that is not a screenshot (it only reads the game's memory, and at rest, where an
    opening ends, the time it takes adds no draw)."""
    end = max((i + 1 for i, step in enumerate(steps) if "shot" not in step), default=0)
    return steps[:end]


def find_reference(root: Path, key: dict, steps: list[dict]) -> tuple[Path, int | None, str | None] | None:
    """The stored draw log that checks a scenario: (trace, rows to compare, name of the longer scenario's reference).

    The scenario's own reference if there is one (every row, no name). Otherwise a reference made from the same base,
    pins and controls by a longer scenario that opens with exactly these steps: the game got the same input up to
    there, so its log up to the draw count of that step is what this scenario must log, neither more nor less. Only
    a step after which the reference's originals were at rest ends an opening (`step_draws`)."""
    own = reference_path(root, key) / "trace.bin"
    if own.is_file():
        whole = own.parent / "reference.json"  # written last, so a reference without it was cut short
        if not whole.is_file() or json.loads(whole.read_text(encoding="utf-8")).get("trace_sha256") != _file_sha256(own):
            raise RigError(f"{own.parent}: the stored reference is damaged; store it again")
        return own, None, None
    wanted, found = _without_shots(steps), {}
    inputs = {k: v for k, v in key.items() if k not in ("key", "name", "steps")}
    for meta_path in sorted(Path(root).glob("*/reference.json")) if wanted else []:
        meta = json.loads(meta_path.read_text(encoding="utf-8"))
        stored = meta_path.parent / "steps.json"
        if meta.get("seed", DEFAULT_SEED) != key.get("seed", DEFAULT_SEED) \
                or any(meta.get(k) != v for k, v in inputs.items()) or not meta.get("step_draws") or not stored.is_file() \
                or env.digest(stored) != meta["steps"] or not (meta_path.parent / "trace.bin").is_file():
            continue
        if json.loads(stored.read_text(encoding="utf-8"))[:len(wanted)] != wanted:
            continue
        trace = meta_path.parent / "trace.bin"
        if len(meta["step_draws"]) != len(json.loads(stored.read_text(encoding="utf-8"))) \
                or _file_sha256(trace) != meta["trace_sha256"]:
            raise RigError(f"{meta_path.parent}: the stored reference is damaged; store it again")
        rows = meta["step_draws"][len(wanted) - 1]
        if rows is not None:
            found.setdefault(rows, (trace, rows, meta["name"]))
    if len(found) > 1:
        raise RigError(f"stored references disagree on this opening's draws: {sorted(found)}")
    return next(iter(found.values()), None)


def _file_sha256(path: Path) -> str:
    """`env.digest` without the whole file in memory: a season's log is several GB."""
    with path.open("rb") as f:
        return hashlib.file_digest(f, "sha256").hexdigest()


def _half(step) -> bool:
    return isinstance(step, dict) and isinstance(step.get("ready"), dict) and bool(step["ready"].get("half"))


def _waits_of(log: list[dict]) -> list[list[str]]:
    """The different sets of labels the halves of a run waited by (`rig_play.wait_labels`); [] for one not recorded."""
    return [list(keys) for keys in sorted({tuple(row.get("wait_labels") or ()) for row in log if _half(row.get("done"))})]


def judge_waits(meta: dict, runs: list[list[str]]) -> dict:
    """Whether the runs' halves waited by the same labels as the stored reference's: other labels can end a half at
    another moment, which is another input. A reference must say where its entry is from (`wait_labels_source`)."""
    kept, source = meta.get("wait_labels"), meta.get("wait_labels_source")
    known = isinstance(kept, list) and kept and all(isinstance(key, str) for key in kept) \
        and isinstance(source, str) and source
    state = "unknown" if not known else "same" if runs == [sorted(kept)] else "differ"
    return {"state": state, "reference": kept, "source": source, "runs": runs}


def refuse_play(steps: Path, scenario_steps: list[dict]) -> None:
    if any("play" in step for step in scenario_steps):
        raise RigError(f"{steps}: `play` chooses its input while it runs and would steer a wrong build back; freeze "
                       "the steps it logged into a plain scenario and compare builds on that")


def save_reference(out: Path, root: Path = REFERENCE_DIR, *, replace: bool = False, seed: int | None = None) -> dict:
    """Keep the first original's draw log of the parity run in `out` as the reference for its key. Only a run of
    two or more originals that repeated row for row qualifies, and never a scenario with a listen step (its
    input is what was appended during the run). An existing reference, or one this run's originals disagreed
    with, is replaced only when asked."""
    out = Path(out)
    result = json.loads((out / "parity.json").read_text(encoding="utf-8"))
    verdict = result.get("verdict")
    if verdict == "original-differs-from-reference" and not replace:
        raise RigError(f"{out}: the originals repeat but differ from the stored reference; pass replace to "
                       "overwrite it")
    if verdict not in ("match", "hybrid-differs", "original-differs-from-reference"):
        raise RigError(f"{out}: verdict {verdict!r}; a reference needs originals that repeat")
    originals = sum(1 for row in result.get("runs", []) if row["tag"].startswith("original"))
    if originals < 2:
        raise RigError(f"{out}: {originals} original run; a reference needs two originals that repeat")
    if result.get("interactive") is not False:
        raise RigError(f"{out}: the scenario has a listen step (or predates the check); its input is what was "
                       "appended during the run, so it cannot be a reference")
    key = result.get("reference_key")
    if not key:
        raise RigError(f"{out}/parity.json has no reference key (made before references existed)")
    check_seed(seed, [key.get("seed", DEFAULT_SEED)], str(out))
    target = reference_path(root, key)
    if (target / "trace.bin").exists() and not replace:
        raise RigError(f"a reference for {key['name']} already exists ({target}); pass replace to overwrite")
    steps = Path(result["steps"])
    if env.digest(steps) != key["steps"]:
        raise RigError(f"{steps} is not the scenario {out} ran: it changed since")
    refuse_play(steps, json.loads(steps.read_text(encoding="utf-8")))
    target.mkdir(parents=True, exist_ok=True)
    trace = out / "trace-original-1.bin"
    shutil.copyfile(steps, target / "steps.json")
    shutil.copyfile(trace, target / "trace.bin")
    first = load_trace(target / "trace.bin")
    waits = _waits_of([entry for i in range(originals) for entry in _step_log(out, f"original-{i + 1}")])
    meta = {"schema": "cmre-rig-reference/1", **key, "from": str(out), "rows": len(first),
            "draws": result["runs"][0]["draws"], "step_draws": step_draws(out, originals),
            "step_clicks": step_clicks([_step_log(out, f"original-{i + 1}") for i in range(originals)]),
            "step_states": _agreed([_step_log(out, f"original-{i + 1}") for i in range(originals)], click_states),
            "labels": result["runs"][0].get("labels", []),
            **({"wait_labels": waits[0], "wait_labels_source": "recorded by the runs"}
               if len(waits) == 1 and waits[0] else {}),
            "trace_sha256": _file_sha256(target / "trace.bin"),
            "saved": datetime.datetime.now(datetime.timezone.utc).isoformat(timespec="seconds")}
    (target / "reference.json").write_text(json.dumps(meta, indent=1) + "\n", encoding="utf-8", newline="\n")
    return meta


_LAUNCHING = threading.Lock()  # a stop request is either before a launch, which then does not happen, or after it


def request_stop(stop: threading.Event) -> None:
    """Ask the parity tests given this `stop` to end. None of them starts a game after this returns."""
    with _LAUNCHING:
        stop.set()


class RunnerJob:
    """The Windows job of one parity test's runs. This process holds its only handle, so however it ends, Windows ends
    the runs and the games they debug with it. Elsewhere it only starts them."""

    def __init__(self):
        self.job = None
        if sys.platform != "win32":
            return

        class Limits(ctypes.Structure):  # JOBOBJECT_EXTENDED_LIMIT_INFORMATION, by the parts that are not set
            _fields_ = [("times", ctypes.c_int64 * 2), ("flags", wintypes.DWORD), ("sets", ctypes.c_size_t * 2),
                        ("active", wintypes.DWORD), ("affinity", ctypes.c_size_t), ("classes", wintypes.DWORD * 2),
                        ("io", ctypes.c_uint64 * 6), ("memory", ctypes.c_size_t * 4)]
        self.k = k = ctypes.WinDLL("kernel32", use_last_error=True)
        k.CreateJobObjectW.restype = wintypes.HANDLE
        k.CreateJobObjectW.argtypes = (ctypes.c_void_p, wintypes.LPCWSTR)
        k.SetInformationJobObject.argtypes = (wintypes.HANDLE, ctypes.c_int, ctypes.c_void_p, wintypes.DWORD)
        k.AssignProcessToJobObject.argtypes = (wintypes.HANDLE, wintypes.HANDLE)
        k.CloseHandle.argtypes = (wintypes.HANDLE,)
        self.resume = ctypes.WinDLL("ntdll").NtResumeProcess
        self.resume.argtypes = (wintypes.HANDLE,)
        self.job = k.CreateJobObjectW(None, None)
        limits = Limits(flags=0x2000)  # JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE
        if not self.job or not k.SetInformationJobObject(self.job, 9, ctypes.byref(limits), ctypes.sizeof(limits)):
            error = ctypes.get_last_error()
            self.close()
            raise RigError(f"no job to hold the runs in: Windows error {error}")

    def start(self, command: list[str], stop: threading.Event | None, **options) -> subprocess.Popen:
        with _LAUNCHING:
            if stop is not None and stop.is_set():
                raise RigError("stopped")
            if self.job is None:
                return subprocess.Popen(command, **options)
            # CREATE_SUSPENDED: it runs, and starts a game, only once it is in the job
            process = subprocess.Popen(command, creationflags=4, **options)
            handle = int(process._handle)  # type: ignore[attr-defined]
            if not self.k.AssignProcessToJobObject(self.job, handle) or self.resume(handle):
                error = ctypes.get_last_error()
                process.kill()
                process.wait()
                raise RigError(f"could not hold a run in the test's job: Windows error {error}")
            return process

    def close(self) -> None:
        """End what is left of the runs."""
        if self.job:
            self.k.CloseHandle(self.job)
            self.job = None


def _end_runs(plans: list[dict]) -> None:
    """End the runs a parity test started. A game ends with the run that debugs it."""
    for plan in plans:
        if "process" in plan and plan["process"].poll() is None:
            plan["process"].kill()
            plan["process"].wait()
        if "log" in plan:
            plan["log"].close()


def start_save(base: Path, save: Path, mask: Path | None, exe: Path, original: Path | None = None) -> dict:
    """The save the hybrid starts from instead of the base folder's: one this very build wrote in an earlier parity
    (`save` in that run's game-hybrid folder; original-1's is `original`, or else beside it). Refused unless the two match under `mask`
    and the base folder's save of that name, which the originals load, is original-1's."""
    save = Path(save).resolve()
    if mask is None:
        raise RigError("--hybrid-save needs a mask of the run that wrote it (--hybrid-save-mask)")
    game = rig_saves._game_of(save)
    original = Path(original).resolve() if original else game.parent / "game-original-1" / save.relative_to(game)
    report = game.parent / f"run-{game.name.removeprefix('game-')}.json"
    try:
        wrote_by = json.loads(report.read_text(encoding="utf-8"))["exe_sha256"]
        got = rig_saves.compare(original, save, mask=rig_saves.load_mask(mask))
        folder = rig_saves.save_folder(base)
        loaded = (folder or Path(base)) / save.name
        same = loaded.is_file() and original.is_file() and env.digest(loaded) == env.digest(original)
    except (OSError, ValueError, KeyError, rig_saves.SaveError) as exc:
        raise RigError(f"--hybrid-save {save} cannot be checked: {exc}") from exc
    if wrote_by != env.digest(exe):
        raise RigError(f"--hybrid-save {save} was written by another build than {exe}")
    if got["verdict"] not in ("identical", "match-with-mask"):
        raise RigError(f"--hybrid-save {save} does not match the original's: {got.get('reason') or got.get('differences')}")
    if not same:
        raise RigError(f"the originals do not load the save beside it: {loaded} is not {original}")
    return {"name": save.name, "path": str(save), "sha256": env.digest(save), "original": str(original),
            "original_sha256": env.digest(original), "mask": str(mask), "mask_sha256": env.digest(Path(mask)),
            "verdict": got["verdict"]}


def put_start_save(game: Path, save: Path) -> tuple[dict, dict]:
    """Put `save` in place of the save of that name in a fresh game copy, keeping that file's times. Returns the
    parts of the run's input that this changes: (as the run will record them, as the originals record them)."""
    def parts() -> dict:
        return {"base": folder_digest(game, ("cm0102.exe", "ddraw.dll")), "saves": rig_saves.digests(game)}
    there = (rig_saves.save_folder(game) or game) / save.name
    meant, was = parts(), there.stat()
    shutil.copy2(save, there)
    os.utime(there, ns=(was.st_atime_ns, was.st_mtime_ns))
    return parts(), meant


def stands_from(base: Path, save: Path, game: Path) -> dict:
    """The `stands` of a finished run in `game` that started from `save` instead of the save in `base`, made again
    the way `parity` makes it (for `savecmp`), on a copy of `base` that is removed afterwards."""
    with tempfile.TemporaryDirectory(dir=Path(game).resolve().parent) as scratch:
        copy = Path(scratch) / "game"
        sync_copy(Path(base), copy, None)
        return {Path(game).resolve(): put_start_save(copy, Path(save).resolve())}


def parity(base: Path, steps: Path, out: Path, *, hybrid_dir: Path | None = None, originals: int = 2,
           seconds: float = 3600, launcher: list[str] | None = None, context: int = 6,
           pins: Path | None = None, references: Path | None = None, save_mask: Path | None = None,
           compress_trace: bool = False, seed: int = DEFAULT_SEED, stop: threading.Event | None = None,
           hybrid_save: Path | None = None, hybrid_save_mask: Path | None = None,
           hybrid_save_original: Path | None = None, kept_originals: Path | None = None) -> dict:
    """Run `originals` copies of the base folder's game and, with `hybrid_dir`, one copy carrying that hybrid,
    all at once, each on its own hidden desktop; compare every draw log with the first original's.

    The verdict is "match" when every log is identical, "original-not-repeatable" when the originals differ
    among themselves (the hybrid comparison then means nothing), "hybrid-differs" (also when the logs are
    the same but a step took the hybrid other clicks, `judge_clicks`), or "run-failed". With
    `references`, the first original is also compared with the stored reference for this base, scenario and
    pins (`save_reference`); "original-differs-from-reference" means this run's environment is not the one
    the reference was made in, so its hybrid comparison is not comparable with other sessions'.
    `stop`, set by another thread (`request_stop`), ends the games and raises, as an interruption does. The games also
    end with this process, however it ends (`RunnerJob`). With `hybrid_save` the hybrid starts from a save of
    its own (`start_save`), which the result names. A hybrid alone (`originals` 0) has its saves compared with
    those of original-1 in `kept_originals`, the output folder of an earlier parity of the originals."""
    base, out = Path(base), Path(out)
    scenario_steps = json.loads(Path(steps).read_text(encoding="utf-8"))
    refuse_play(steps, scenario_steps)
    usable_seed(seed)
    launcher = launcher or [sys.executable, "-m", "cmre", "rig", "run"]
    plans = [{"tag": f"original-{i + 1}", "exe": None, "manifest": None} for i in range(originals)]
    unaccepted: list = []
    held = False
    if hybrid_dir is not None:
        # Read before any game starts. A trial build (`hybrid build --candidate`) runs sources that are not
        # accepted: the result says so.
        try:
            built = json.loads((Path(hybrid_dir) / "hybrid-manifest.json").read_text(encoding="utf-8"))
        except (OSError, ValueError) as exc:
            raise RigError(f"cannot read the hybrid manifest in {hybrid_dir}: {exc}") from exc
        unaccepted = built.get("unaccepted", [])
        if held := pins is not None and holds_pins(built):
            check_built_pins(built, load_pins(pins))
        plans.append({"tag": "hybrid", "exe": Path(hybrid_dir) / "cm0102.exe",
                      "manifest": Path(hybrid_dir) / "hybrid-manifest.json"})
    kept = None
    if kept_originals is not None:
        if originals:
            raise RigError("--originals-kept is only with --originals 0: this run has originals of its own")
        kept = (Path(kept_originals) / "game-original-1").resolve()
        if not (kept / "cm0102.exe").is_file():
            raise RigError(f"--originals-kept {kept_originals} holds no kept original: {kept} has no game")
        try:
            report = json.loads((kept.parent / "run-original-1.json").read_text(encoding="utf-8"))
            ran = {report["exe_sha256"], env.digest(kept / "cm0102.exe")}
        except (OSError, ValueError, KeyError, TypeError) as exc:
            raise RigError(f"--originals-kept {kept_originals}: cannot tell what {kept} ran ({exc}), so not "
                           "known to be the pinned original") from exc
        if ran != {env.TARGET_SHA256}:
            raise RigError(f"--originals-kept {kept_originals}: {kept} did not run the pinned original")
    own = None
    if hybrid_save is not None:
        if hybrid_dir is None:
            raise RigError("--hybrid-save needs --hybrid")
        own = start_save(base, hybrid_save, hybrid_save_mask, Path(hybrid_dir) / "cm0102.exe",
                         hybrid_save_original)
    stands: dict = {}
    key = reference_key(base, steps, pins, seed=seed)  # before any copy runs: the base folder as the runs start from it
    out.mkdir(parents=True, exist_ok=True)
    job = RunnerJob()
    try:
        for plan in plans:
            if stop is not None and stop.is_set():
                raise RigError("stopped")
            plan["dir"] = out / f"game-{plan['tag']}"
            plan["sync"] = sync_copy(base, plan["dir"], plan["exe"])
            if own and plan["exe"] is not None:
                stands[plan["dir"].resolve()] = put_start_save(plan["dir"].resolve(), Path(own["path"]))
            command = [*launcher, str(plan["dir"]), "--steps", str(steps), "--out", str(out), "--tag", plan["tag"],
                       "--seconds", str(seconds)]
            if plan["manifest"]:
                command += ["--manifest", str(plan["manifest"])]
            if pins is not None:
                command += ["--pins", str(pins)]
                if plan["manifest"] and held:
                    command.append("--built-in-pins")
            if compress_trace:
                command.append("--compress-trace")
            if seed != DEFAULT_SEED:
                command += ["--seed", str(seed)]
            plan["log"] = (out / f"launch-{plan['tag']}.log").open("wb")
            plan["process"] = job.start(command, stop, cwd=env.ROOT, stdout=plan["log"], stderr=subprocess.STDOUT)
        for plan in plans:
            while plan["process"].poll() is None:
                if stop is not None and stop.is_set():
                    raise RigError("stopped")
                try:
                    plan["process"].wait(timeout=1)
                except subprocess.TimeoutExpired:
                    pass
    except BaseException:  # the games started so far must not play on by themselves
        _end_runs(plans)
        raise
    finally:
        job.close()
    result: dict = {"schema": "cmre-rig-parity/1", "steps": str(steps), "steps_sha256": env.digest(Path(steps)),
                    "base": str(base), "runs": [], "comparisons": [],
                    "pins": [vars(pin) for pin in load_pins(pins)] if pins is not None else [],
                    "reference_key": key, "seed": seed, "interactive": any("listen" in step for step in scenario_steps)}
    if hybrid_dir is not None:
        result["unaccepted"] = unaccepted
        result["built_in_pins"] = held
    if own:
        result["hybrid_save"] = own
    if kept:
        result["kept_originals"] = str(kept.parent)
    failed = False
    for plan in plans:
        plan["process"].wait()
        plan["log"].close()
        report_path = out / f"run-{plan['tag']}.json"
        report = json.loads(report_path.read_text(encoding="utf-8")) if report_path.is_file() else {}
        scenario = report.get("scenario", {})
        row = {"tag": plan["tag"], "exit": plan["process"].returncode, "sync": plan["sync"],
               "exe_sha256": env.digest(plan["dir"] / "cm0102.exe"),
               "draws": report.get("rig", {}).get("draws"), "faults": len(report.get("faults", [])),
               "gap": {k: v for k, v in (report.get("rig", {}).get("gap") or {}).items() if k != "largest"},
               "error": scenario.get("error") or report.get("rig", {}).get("pins_error"),
               "dialogs": scenario.get("dialogs"), "outcome": report.get("outcome"),
               "pins": [(pin["va"], pin["armed"], pin["hits"]) for pin in report.get("rig", {}).get("pins", [])],
               # counted only where the build erased the original code; None says nothing was watched
               "stray_entries": None if report.get("stray_entries") is None else len(report["stray_entries"])}
        # A run stopped by its time limit can end mid-scenario with no fault or dialog: every step must be done.
        row["completed"] = sum(1 for entry in scenario.get("log", []) if "done" in entry) == len(scenario_steps)
        # A click step whose clicks never made the game draw: an original is then not where the scenario says (a
        # failed run); a hybrid that diverged earlier can miss one, and its comparison still names the difference.
        row["missed"] = sum(1 for entry in scenario.get("log", []) if entry.get("missed"))
        # clicks made while the game was not at rest, whose effect cannot be told from its own work
        row["unrested"] = sum(bool(made.get("unrested")) for entry in scenario.get("log", [])
                              for made in (entry, *entry.get("clicks", [])))
        row["labels"] = sorted({entry["labels"] for entry in scenario.get("log", []) if "labels" in entry})
        row["wait_labels"] = _waits_of(scenario.get("log", []))
        if any(entry.get("played") for entry in scenario.get("log", [])):
            row["error"] = row["error"] or "a play step ran inside a listen step: its input depends on the build"
        if report and report.get("rig", {}).get("draws_complete") is not True:
            row["error"] = row["error"] or "the draw log does not go up to the game's last draw, or a read of it failed"
        if report and (report.get("outcome") or {}).get("kind") != "deadline":
            row["error"] = row["error"] or f"the rig did not end this game: its outcome is {report.get('outcome')}"
        if report:
            row["error"] = row["error"] or log_fault(out / f"trace-{plan['tag']}.bin")
        row["ok"] = bool(report) and row["completed"] and not (row["error"] or row["dialogs"] or row["faults"]
                                                               or row["stray_entries"]
                                                               or report.get("rig", {}).get("draws_lost")
                                                               or report.get("rig", {}).get("draws_disagree")
                                                               or (plan["exe"] is None and row["missed"]))
        failed = failed or not row["ok"]
        result["runs"].append(row)
    label_files = sorted({name for row in result["runs"] for name in row["labels"]})
    if len(label_files) > 1:  # `ready` steps waited by different label files: the runs did not get the same input
        result["labels_differ"] = {row["tag"]: row["labels"] for row in result["runs"]}
        failed = True
    rig_saves.add_to_parity(result, base, plans, failed=failed, mask=save_mask, steps=steps, stands=stands, kept=kept,
                            own=own)
    if failed:
        result["verdict"] = "run-failed"
        (out / "parity.json").write_text(json.dumps(result, indent=1) + "\n", encoding="utf-8", newline="\n")
        return result
    # a pin works at an original instruction or at a recompiled function's pin hook: in replaced code with neither
    # it cannot fire, and the stale read it pins comes out otherwise
    hits = {}
    for row, plan in zip(result["runs"], plans):
        if plan["exe"] is None:
            for va, _armed, count in row["pins"]:
                hits[va] = max(hits.get(va, 0), count)
    result["pins_unmatched"] = [{"va": f"{va:#010x}", "tag": row["tag"], "original_hits": hits[va], "hits": count}
                                for row, plan in zip(result["runs"], plans) if plan["exe"] is not None
                                for va, _armed, count in row["pins"] if hits.get(va) and not count]
    found = find_reference(Path(references), key, scenario_steps) if references is not None else None
    logs = {plan["tag"]: _step_log(out, plan["tag"]) for plan in plans}
    meta = json.loads((found[0].parent / "reference.json").read_text(encoding="utf-8")) if found else {}
    # a label added for the player changes the file and not the waits, so this is said beside the verdict, not failed
    beside = {"reference_labels_differ": {"reference": meta["labels"], "runs": label_files}} \
        if meta.get("labels") and label_files and meta["labels"] != label_files else {}
    if found and any(_half(step) for step in scenario_steps):
        runs = [keys for row in result["runs"] for keys in row["wait_labels"]]
        beside["reference_wait_labels"] = judge_waits(meta, [k for i, k in enumerate(runs) if k not in runs[:i]])

    def judged(verdict: str) -> dict:
        """`beside` and the verdict it allows: no pass against a reference whose halves waited, or may have, by others."""
        state = beside.get("reference_wait_labels", {}).get("state")
        if state == "differ":
            verdict = "run-failed"
        elif state == "unknown" and verdict == "match":
            verdict = "reference-wait-labels-unknown"
        return {**beside, "verdict": verdict}
    result["clicks"] = judge_clicks(scenario_steps, [logs[plan["tag"]] for plan in plans if plan["exe"] is None],
                                    logs.get("hybrid"), meta.get("step_clicks"))
    result["clicks"].update(judge_click_states(
        scenario_steps, [logs[plan["tag"]] for plan in plans if plan["exe"] is None], logs.get("hybrid"),
        meta.get("step_states")))
    if all(plan["exe"] is not None for plan in plans):
        # a hybrid alone: the stored reference stands in for the originals, compared as a hybrid's log is
        manifest = json.loads(plans[0]["manifest"].read_text(encoding="utf-8")) if plans[0]["manifest"] else None
        if found is None:
            result["reference"] = {"missing": str(references and reference_path(Path(references), key))}
            result["verdict"] = "unchecked"
        else:
            stored, rows, opening_of = found
            names = namer(manifest)         # for both: the build may list functions that the inventory does not
            got = compare(load_trace(stored, rows), load_trace(out / f"trace-{plans[0]['tag']}.bin"), names, names, context=context)
            got["against"] = plans[0]["tag"]
            same = got["first_difference"] is None and got["draws"][0] == got["draws"][1]
            result["reference"] = {"path": str(stored), "identical": same, **got,
                                   **({"opening_of": opening_of} if opening_of else {})}
            result.update(judged("match" if same and not result["clicks"]["differing"] else "hybrid-differs"))
        (out / "parity.json").write_text(json.dumps(result, indent=1) + "\n", encoding="utf-8", newline="\n")
        return result
    first = load_trace(out / f"trace-{plans[0]['tag']}.bin")
    verdict = "match"

    def swallowed(which: str) -> bool:
        """Whether a plain click did something in one original and nothing in another, or in the reference's. Steps that
        choose their clicks may differ there: they click again."""
        return any({"click", "right_click", "drag"} & scenario_steps[row["step"]].keys() for row in result["clicks"][which])
    for plan in plans[1:]:
        manifest = json.loads(plan["manifest"].read_text(encoding="utf-8")) if plan["manifest"] else None
        names = namer(manifest)
        got = compare(first, load_trace(out / f"trace-{plan['tag']}.bin", like=first), names, names, context=context, every_row=plan["exe"] is None)
        got["against"] = plan["tag"]
        result["comparisons"].append(got)
        same = got["first_difference"] is None and got["draws"][0] == got["draws"][1]
        if plan["exe"] is None and (not same or swallowed("originals_differ") or result["clicks"]["states_differ"]):
            verdict = "original-not-repeatable"
        elif not same and verdict == "match":
            verdict = "hybrid-differs"
    if result["clicks"]["differing"] and verdict == "match":
        verdict = "hybrid-differs"
    if references is not None:
        if found is None:
            result["reference"] = {"missing": str(reference_path(Path(references), key))}
        else:
            stored, rows, opening_of = found
            names = namer(None)
            got = compare(load_trace(stored, rows, like=first), first, names, names, context=context, every_row=True)
            same = got["first_difference"] is None and got["draws"][0] == got["draws"][1]
            result["reference"] = {"path": str(stored), "identical": same, **got,
                                   **({"opening_of": opening_of} if opening_of else {})}
            if (not same or swallowed("reference_differs")) and verdict in ("match", "hybrid-differs"):
                verdict = "original-differs-from-reference"
    result.update(judged(verdict))
    (out / "parity.json").write_text(json.dumps(result, indent=1) + "\n", encoding="utf-8", newline="\n")
    return result
