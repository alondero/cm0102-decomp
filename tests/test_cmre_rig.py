"""Parity rig (ADR 0035): the machine-code stubs run under Unicorn; scenario and comparison logic run on fakes.
No game is launched here."""
import dataclasses
import hashlib
import ctypes
import datetime
import json
import re
import os
import shutil
import struct
import threading
import sys
import time
import types
from pathlib import Path
import zlib

import capstone
import pefile
import pytest
import unicorn
from unicorn import x86_const as x

from cmre import env, rig, rig_play
from unavailable import needs_windows  # noqa: E402

STACK, HEAP, STOP = 0x00100000, 0x00200000, 0x00300000
CODE = 0x38000000
ORIGINAL_ENTRY = bytes.fromhex("5156" "8b74240c" "85f6" "7505" "33c0" "5e59c3")  # fn_0090cfc0, pinned image


def machine():
    mu = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    for base in (STACK, HEAP, STOP, CODE, rig.LOG_VA, rig.PRNG_CURSOR & ~0xFFF, rig.DATE_DWORD & ~0xFFF):
        mu.mem_map(base, 0x1000)
    mu.mem_write(STOP, b"\xf4")  # hlt
    mu.mem_write(rig.LOG_VA + 4, struct.pack("<I", rig.NO_STOP))
    return mu


def call(mu, code, *stack_args, registers=None):
    """Run `code` as a callee: return address STOP on the stack, then the arguments."""
    mu.mem_write(CODE, code)
    esp = STACK + 0x800
    mu.mem_write(esp, struct.pack(f"<{1 + len(stack_args)}I", STOP, *stack_args))
    mu.reg_write(x.UC_X86_REG_ESP, esp)
    for reg, value in (registers or {}).items():
        mu.reg_write(reg, value)
    mu.emu_start(CODE, STOP)
    return esp


def test_import_standins_follow_the_options():
    assert set(rig.import_standins(virtual_clock=True, network=False, fixed_heap=False)) == {
        "GetSystemTimeAsFileTime", "GetLocalTime", "GetSystemTime", "GetTimeZoneInformation", "WSAStartup",
        "DispatchMessageA"}
    assert rig.import_standins(virtual_clock=False, network=True, fixed_heap=False) == \
        {"DispatchMessageA": "cmre_dispatch_message"}         # the rig always asks whether its input was taken
    assert list(rig.import_standins(virtual_clock=False, network=True)) == [
        "HeapCreate", "HeapDestroy", "HeapAlloc", "HeapFree", "HeapReAlloc", "HeapSize", "VirtualAlloc",
        "VirtualFree", "GlobalAlloc", "GlobalFree", "DispatchMessageA"]


def test_game_environment_does_not_depend_on_the_launching_shell(tmp_path):
    """The C runtime copies every environment string into the heap at start-up, so an extra variable in the
    launching shell (PYTHONPATH, MSYSTEM) moves every later heap block. Each game gets the same block."""
    game = tmp_path / "game"
    plain = {"SystemRoot": r"C:\Windows", "ComSpec": r"C:\Windows\system32\cmd.exe", "PATH": r"C:\tools",
             "TEMP": r"C:\Users\u\AppData\Local\Temp"}
    noisy = {"SYSTEMROOT": r"C:\Windows", "COMSPEC": r"C:\Windows\system32\cmd.exe", "Path": r"C:\other;C:\more",
             "TEMP": r"C:\elsewhere", "PYTHONPATH": r"F:\src", "MSYSTEM": "MINGW64", "__MSVCRT_HEAP_SELECT": "x"}
    block = rig.game_environment(game, plain)
    assert block == rig.game_environment(game, noisy)
    assert block == {"ComSpec": r"C:\Windows\system32\cmd.exe", "PATH": r"C:\Windows\system32;C:\Windows",
                     "SystemDrive": "C:", "SystemRoot": r"C:\Windows", "TEMP": str(game), "TMP": str(game),
                     "windir": r"C:\Windows"}
    encoded = rig.environment_block(block)
    assert encoded.endswith("\0\0") and encoded.split("\0")[:2] == [r"ComSpec=C:\Windows\system32\cmd.exe",
                                                                     r"PATH=C:\Windows\system32;C:\Windows"]


def test_game_alias_gives_every_game_folder_one_path_length(tmp_path):
    """The C runtime copies the command line, whose first word is the executable's path, into the heap before
    the game allocates anything: a 16-byte longer block moved every later block and changed draw 5,298,669
    of five-days (15 Dec). Every game is started through a fixed-length junction to its folder."""
    root = tmp_path / "at"
    short, long_ = tmp_path / "g", tmp_path / "a much longer game folder name"
    for folder in (short, long_):
        folder.mkdir()
        (folder / "cm0102.exe").write_bytes(folder.name.encode())
    a, b = rig.game_alias(short, root), rig.game_alias(long_, root)
    assert a != b and len(str(a)) == len(str(b)) == len(str(root)) + 1 + rig.ALIAS_NAME_LENGTH
    assert (a / "cm0102.exe").read_bytes() == b"g" and (b / "cm0102.exe").read_bytes() == long_.name.encode()
    assert rig.game_alias(short, root) == a  # a link left by an ended run is replaced
    rig.release_alias(a)
    assert not a.exists() and (short / "cm0102.exe").read_bytes() == b"g"


def _launch_kernel(created):
    import types

    def init(attributes, count, flags, size):
        size._obj.value = 48
        return True

    def create(app, command, pa, ta, inherit, flags, environment, cwd, startup, info):
        created.update(flags=flags, environment=environment[:] if environment is not None else None, cwd=cwd)
        info._obj.dwProcessId = 42
        return True

    k = types.SimpleNamespace()
    for name, fn in {"InitializeProcThreadAttributeList": init, "UpdateProcThreadAttribute": lambda *a: True,
                     "DeleteProcThreadAttributeList": lambda *a: None, "CreateProcessW": create,
                     "CloseHandle": lambda *a: True, "DebugSetProcessKillOnExit": lambda *a: True}.items():
        setattr(k, name, (lambda f: lambda *a: f(*a))(fn))
    return k


@pytest.mark.parametrize("environment", [None, {"SystemRoot": r"C:\Windows", "TEMP": r"C:\g"}])
def test_launch_passes_the_fixed_environment_block(tmp_path, environment):
    created = {}
    runner = object.__new__(rig.RigRunner)
    runner.k, runner.desktop, runner.exe, runner.args = _launch_kernel(created), None, tmp_path / "cm0102.exe", []
    runner.environment = environment
    runner.launch()
    assert runner.pid == 42
    if environment is None:
        assert created["environment"] is None and not created["flags"] & rig.CREATE_UNICODE_ENVIRONMENT
    else:
        assert created["flags"] & rig.CREATE_UNICODE_ENVIRONMENT
        assert created["environment"] == "SystemRoot=C:\\Windows\0TEMP=C:\\g\0\0" + "\0"  # buffer's own NUL


# A 32-bit program with no C runtime (there are no 32-bit libraries here): it calls WinExec as the game does and
# writes down what WinExec returned.
PROBE = """
#define API __attribute__((dllimport, stdcall))
API unsigned WinExec(const char *, unsigned);
API void *CreateFileA(const char *, unsigned, unsigned, void *, unsigned, unsigned, void *);
API int WriteFile(void *, const void *, unsigned, unsigned *, void *);
API void ExitProcess(unsigned);
void __stdcall start(void) {
    unsigned got = WinExec(COMMAND, 0), written;
    char byte = got > 31 ? 'y' : 'n';
    WriteFile(CreateFileA(RESULT, 0x40000000, 0, 0, 2, 0x80, 0), &byte, 1, &written, 0);
    ExitProcess(0);
}
"""
IMPORTS = "LIBRARY kernel32.dll\nEXPORTS\nWinExec@8\nCreateFileA@28\nWriteFile@20\nExitProcess@4\n"


def build_probe(folder: Path, command: str, result: Path) -> Path:
    source = PROBE.replace("COMMAND", json.dumps(command)).replace("RESULT", json.dumps(str(result)))
    (folder / "probe.c").write_text(source, encoding="utf-8")
    (folder / "k.def").write_text(IMPORTS, encoding="utf-8")
    for args in ([env.tool("dlltool"), "-m", "i386", "--as-flags=--32", "-k", "-d", "k.def", "-l", "k.a"],
                 [env.tool("gcc"), "-m32", "-c", "-O1", "-ffreestanding", "probe.c", "-o", "probe.o"],
                 [env.tool("ld"), "-mi386pe", "--entry", "_start@0", "-o", "probe.exe", "probe.o", "k.a"]):
        built = env.run_tool(args, cwd=folder)
        assert built.returncode == 0, built.stderr
    return folder / "probe.exe"


@pytest.mark.skipif(sys.platform != "win32" or not shutil.which(env.tool("gcc")), reason="needs Windows and MinGW gcc")
@pytest.mark.parametrize("restricted", [True, False])
def test_the_game_the_rig_starts_cannot_start_a_process_of_its_own(tmp_path, monkeypatch, restricted):
    """The game's "Restart Game" starts a second copy of itself (WinExec at 0x0068dbda) and exits. That copy would
    run with the real clock, the network and no draw log, and no run would stop it. Without the restriction the
    same probe does start its child, so a refusal is the restriction's."""
    monkeypatch.setattr(rig.hybrid_run, "DEBUG_ONLY_THIS_PROCESS", 0)  # no debug loop: the program runs freely
    if not restricted:
        monkeypatch.setattr(rig, "CHILD_PROCESS_RESTRICTED", 0)
    folder = tmp_path / "with space"
    folder.mkdir()
    child, result = folder / "child", folder / "result"
    cmd = Path(os.environ["SystemRoot"]) / "SysWOW64/cmd.exe"
    runner = object.__new__(rig.RigRunner)
    runner.k, runner.desktop, runner.environment, runner.args = rig.hybrid_run._kernel32(), None, None, []
    runner.exe = build_probe(folder, f'"{cmd}" /c mkdir "{child}"', result)
    runner.launch()

    def waited_for(done) -> bool:
        until = time.monotonic() + 30
        while not done() and time.monotonic() < until:
            time.sleep(0.05)
        return bool(done())

    def answer() -> bytes:
        try:
            return result.read_bytes()
        except OSError:  # not there yet, or the probe still has it open
            return b""

    assert waited_for(answer)
    if restricted:
        assert result.read_bytes() == b"n"
        time.sleep(1)
        assert not child.exists()
    else:
        assert result.read_bytes() == b"y" and waited_for(child.exists)


def _ring_runner(tmp_path, monkeypatch, ring=8):
    """A runner draining a fake draw ring of `ring` entries: `mem` is the ring region from LOG_VA."""
    monkeypatch.setattr(rig, "LOG_RING", ring)
    mem = bytearray(16 + 16 * ring)
    runner = object.__new__(rig.RigRunner)
    runner.process, runner.lock = 1, threading.Lock()
    runner.trace_out = (tmp_path / "trace.bin").open("wb")
    monkeypatch.setattr(rig, "RECHECK_AGE", 0)
    runner.drained = runner.lost = runner.disagree = runner.unchecked = runner.counted = 0
    runner.tails, runner.disagree_rows, runner.status_path = [], [], None
    runner.read = lambda address, size: bytes(mem[address - rig.LOG_VA:address - rig.LOG_VA + size])
    runner.write = lambda address, data: True
    return runner, mem


def _entry(i):
    return struct.pack("<IIII", 0x00401000 + i, 10 + i, 0x00AB0000 + 4 * i, 0x07D100E0)


def _put(mem, count, entries):
    for i, data in entries.items():
        slot = 16 + 16 * (i % (len(mem) // 16 - 1))
        mem[slot:slot + 16] = data
    mem[0:4] = struct.pack("<I", count)


def test_a_drain_counts_and_names_trace_rows_whose_slots_read_differently_later(tmp_path, monkeypatch):
    """Season run w15 (18 Dec): 66 trace rows held what their ring slots held one lap earlier, though the game drew
    as w14 did. A slot keeps its entry until the game laps the ring, so a later drain reads the earlier drain's rows
    again; rows that read differently are counted and named, and the trace keeps what was copied (which copy is
    right is not known). The model here: the first copy saw the earlier lap."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    for count in (4, 8):
        _put(mem, count, {i: _entry(i) for i in range(count - 4, count)})
        runner.drain()                                    # rows 0..7
    _put(mem, 12, {8: _entry(8)})                         # rows 9..11 still read as what slots 1..3 held
    runner.drain()                                        # a lap earlier: rows 1..3
    _put(mem, 13, {i: _entry(i) for i in range(9, 13)})   # the game's entries are in place now
    runner.drain()
    runner.trace_out.close()
    copied = [_entry(i) for i in range(9)] + [_entry(i) for i in (1, 2, 3)] + [_entry(12)]
    assert (tmp_path / "trace.bin").read_bytes() == b"".join(copied)
    assert runner.disagree == 3 and runner.disagree_rows == [9, 10, 11] and runner.lost == 0


@pytest.mark.parametrize("compressed", [False, True])
def test_rows_that_read_differently_are_counted_after_the_log_has_ended(tmp_path, monkeypatch, compressed):
    """`end_log` stops what the trace keeps, not the check: rows inside the log, the first one past its end and later
    ones are all counted under their draw numbers, and fail the run."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    if compressed:
        runner.trace_out.close()
        runner.trace_out = rig.rig_trace.TraceWriter(tmp_path / "trace.bin", frame_rows=2)
    late = {i: _entry(i)[:12] + struct.pack("<I", 0x07D100E1) for i in range(20)}
    runner.end_log(0x07D100E1)
    _put(mem, 7, {0: _entry(0), 2: _entry(2), 4: late[4], 6: late[6]})   # rows 1, 3 and 5 not visible yet
    runner.drain()
    assert runner.log_ended and runner.log_rows == 4                     # row 3 read blank, so it went in
    _put(mem, 7, {1: _entry(1), 3: late[3], 5: late[5]})
    runner.drain()
    assert runner.disagree == 3 and runner.disagree_rows == [1, 3, 5]
    _put(mem, 11, {i: late[i] for i in range(7, 11)})
    runner.drain()
    _put(mem, 15, {i: late[i] for i in range(11, 14)})                   # row 14, a lap past the end, reads as row 6
    runner.drain()
    _put(mem, 15, {14: late[14]})
    runner.drain()
    runner.trace_out.close()
    assert runner.disagree == 4 and runner.disagree_rows[-1] == 14 and runner.lost == 0
    assert rig.load_trace(tmp_path / "trace.bin")[:].tobytes() == _entry(0) + bytes(16) + _entry(2) + bytes(16)


def test_a_drain_leaves_rows_alone_when_the_slots_read_again_agree(tmp_path, monkeypatch):
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 5, {i: _entry(i) for i in range(5)})
    runner.drain()
    _put(mem, 9, {i: _entry(i) for i in range(5, 9)})
    runner.drain()
    runner.trace_out.close()
    assert (tmp_path / "trace.bin").read_bytes() == b"".join(_entry(i) for i in range(9))
    assert runner.disagree == 0 and runner.unchecked == 2  # slots of rows 0, 1: draws 8 (done) and 9 (may be writing)


def test_a_drain_does_not_compare_rows_whose_slots_the_game_has_since_lapped(tmp_path, monkeypatch):
    """Once the game has written past a row's slot again, that slot holds a newer entry: the row is unchecked."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 6, {i: _entry(i) for i in range(6)})
    runner.drain()
    _put(mem, 15, {i: _entry(i) for i in range(7, 15)})  # slots of rows 0..6 now hold rows 8..14
    runner.drain()
    runner.trace_out.close()
    rows = (tmp_path / "trace.bin").read_bytes()
    assert rows[:96] == b"".join(_entry(i) for i in range(6)) and runner.disagree == 0
    # row 6 was never copied before its slot was reused, and draw 15 may be writing in the slot of row 7
    assert runner.lost == 2 and runner.unchecked == 6


def test_a_drain_leaves_a_row_whose_slot_the_game_reaches_again_while_it_is_read(tmp_path, monkeypatch):
    """The game runs while rows are read again: a row whose slot a newer draw may have written (its row number is
    not above the count read afterwards less one ring) proves nothing either way and is counted as unchecked."""
    runner, mem = _ring_runner(tmp_path, monkeypatch, ring=9)
    _put(mem, 8, {i: _entry(i) for i in range(8)})
    runner.drain()
    plain = runner.read

    def racing(address, size):
        if address == rig.LOG_ENTRIES + 16:              # reading rows 1..7 again: draws 9 and 10 land meanwhile
            _put(mem, 10, {9: _entry(9)})
            mem[16 + 16:16 + 32] = _entry(10)            # draw 10 is writing slot 1; the count still says 10
        return plain(address, size)

    runner.read = racing
    _put(mem, 9, {8: _entry(8)})
    mem[16:32] = _entry(9)                               # draw 9 is writing slot 0; the count still says 9
    runner.drain()
    runner.read = plain
    runner.trace_out.close()
    assert (tmp_path / "trace.bin").read_bytes()[:128] == b"".join(_entry(i) for i in range(8))
    assert runner.disagree == 0 and runner.unchecked == 2


def test_a_drain_counts_rows_older_than_its_kept_tail_as_unchecked(tmp_path, monkeypatch):
    """A drain keeps only its newest RECHECK_ROWS rows to read again; the older ones are never compared."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    monkeypatch.setattr(rig, "RECHECK_ROWS", 3)
    _put(mem, 7, {i: _entry(i) for i in range(7)})
    runner.drain()
    assert runner.unchecked == 4 and [(first, len(data) // 16) for first, data, _ in runner.tails] == [(4, 3)]
    runner.write_status({"rig": {}})
    assert runner.unchecked == 4 and runner.disagree == 0


def test_the_final_status_reads_the_last_drains_rows_again_and_reports_the_counts(tmp_path, monkeypatch):
    """The last drain's rows are read again at the end of the run, and the report carries the counts after it."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 6, {i: _entry(i) for i in range(4)})       # rows 4, 5 read as an earlier lap's (zero) slots
    report = {"rig": {"draws": 0}}
    runner.drain()
    _put(mem, 6, {4: _entry(4), 5: _entry(5)})
    runner.write_status(report)
    runner.trace_out.close()
    assert (tmp_path / "trace.bin").read_bytes() == b"".join(_entry(i) for i in range(4)) + bytes(32)
    assert {k: report["rig"][k] for k in ("draws", "draws_lost", "draws_disagree", "draws_disagree_rows",
                                          "draws_unchecked")} == \
        {"draws": 6, "draws_lost": 0, "draws_disagree": 2, "draws_disagree_rows": [4, 5], "draws_unchecked": 0}


def test_the_final_status_counts_rows_it_cannot_read_again(tmp_path, monkeypatch):
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 3, {i: _entry(i) for i in range(3)})
    runner.drain()
    runner.read = lambda address, size: None             # the game has exited
    report = {"rig": {}}
    runner.write_status(report)
    runner.trace_out.close()
    assert report["rig"]["draws_unchecked"] == 3 and report["rig"]["draws_disagree"] == 0


def test_a_drain_waits_before_it_reads_rows_again(tmp_path, monkeypatch):
    """A drain soon after another does not read its rows again yet; the next one after RECHECK_AGE does."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    monkeypatch.setattr(rig, "RECHECK_AGE", 3600)
    _put(mem, 4, {i: _entry(i) for i in range(3)})       # row 3 reads as an earlier lap's (zero) slot
    runner.drain()
    _put(mem, 5, {3: _entry(3), 4: _entry(4)})
    runner.drain()
    assert runner.disagree == 0 and len(runner.tails) == 2
    monkeypatch.setattr(rig, "RECHECK_AGE", 0)
    _put(mem, 6, {5: _entry(5)})
    runner.drain()
    runner.trace_out.close()
    assert runner.disagree_rows == [3]


def _torn(old, new, new_bytes):
    """What a reader gets that takes the count's `new_bytes` upper bytes after it rose from `old` to `new`."""
    keep = 8 * (4 - new_bytes)
    return new >> keep << keep | old & (1 << keep) - 1


def _counts_read(runner, *torn):
    """The next readings of the count give `torn`, one each; the ones after them are the ring's own."""
    plain, left = runner.read, list(torn)
    runner.read = lambda address, size: struct.pack("<I", left.pop(0)) if address == rig.LOG_VA and left \
        else plain(address, size)


@pytest.mark.parametrize("old, new, new_bytes, torn", [(0x1FF, 0x200, 3, 0x2FF), (0x158, 0x204, 3, 0x258),
                                                       (0xFFFF, 0x10000, 2, 0x1FFFF), (0xFFFF, 0x10002, 3, 0x100FF)])
def test_a_torn_count_copies_no_row_the_game_has_not_written(tmp_path, monkeypatch, old, new, new_bytes, torn):
    """22 Dec: ReadProcessMemory does not take the count's four bytes at once. Read while the count rose from 0x1ff to
    0x200 it gave 0x2ff, and the rig copied up to 255 rows that were still to come: the last lap's, or blank ones."""
    assert _torn(old, new, new_bytes) == torn
    runner, mem = _ring_runner(tmp_path, monkeypatch, ring=1 << 17)
    _put(mem, new, {i: _entry(i) for i in range(new)})
    _counts_read(runner, torn)
    runner.drain()
    assert runner.drained == new and runner.lost == 0
    _put(mem, new + 300, {i: _entry(i) for i in range(new, new + 300)})
    runner.drain()
    runner.trace_out.close()
    assert (tmp_path / "trace.bin").read_bytes() == b"".join(_entry(i) for i in range(new + 300))
    assert runner.disagree == 0


@pytest.mark.parametrize("order", [(0, 1, 2, 3), (3, 2, 1, 0)])
@pytest.mark.parametrize("start", [0x1F0, 0xFFF0, 0xFFFFF0, 0x12FFFF, 0x12FEFF])
def test_the_count_is_one_the_ring_had_however_its_bytes_are_read(tmp_path, monkeypatch, order, start):
    """The bytes of a reading are taken one after another while the game goes on, over carries of one, two and three
    bytes: what `count_now` gives is never above the count when it answers. ReadProcessMemory takes the lowest byte
    first; then it is also never below the count when it was asked."""
    import random
    runner, _ = _ring_runner(tmp_path, monkeypatch)
    rng, now, plain_too_high = random.Random(start), 0, 0

    def bytewise(address, size):
        nonlocal now
        out = bytearray(4)
        for i in order:
            now += rng.choice((0, 0, 1, 3, 40))
            out[i] = now >> 8 * i & 0xFF
        return bytes(out)

    runner.read = bytewise
    for _ in range(3000):
        now, runner.counted = start + rng.randrange(16), 0
        before, count = now, runner.count_now()
        assert (before if order[0] == 0 else 0) <= count <= now
        now = start + rng.randrange(16)
        plain_too_high += struct.unpack("<I", bytewise(0, 4))[0] > now
    assert bool(plain_too_high) == (order[0] == 0)       # the model does tear; the highest byte first reads low


def test_a_count_that_never_agrees_with_itself_fails_the_run(tmp_path, monkeypatch):
    runner, _ = _ring_runner(tmp_path, monkeypatch)
    readings = []

    def racing(address, size):
        readings.append(0x1000 * (len(readings) + 1))
        return struct.pack("<I", readings[-1])

    runner.read = racing
    with pytest.raises(rig.RigError, match="1000 readings of the draw count, no two in a row that agree"):
        runner.count_now()
    assert len(readings) == rig.COUNT_READINGS == 1000


def test_a_count_below_the_last_one_fails_the_run(tmp_path, monkeypatch):
    """The game only adds to the count: a lower one means that the ring's header was overwritten or misread."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 5, {i: _entry(i) for i in range(5)})
    runner.drain()
    _put(mem, 4, {})
    with pytest.raises(rig.RigError, match="fell from 5 to 4"):
        runner.drain()


def test_a_count_read_while_the_other_thread_reads_a_later_one_is_no_fall(tmp_path, monkeypatch):
    """The debug loop and the scenario's thread both read the count: a reading is held against what was accepted
    before it began."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 5, {})
    plain = runner.read

    def overtaken(address, size):
        got = plain(address, size)
        runner.counted = 9                               # the other thread got its count after this reading
        return got

    runner.read = overtaken
    assert runner.count_now() == 5 and runner.counted == 9


def test_the_stand_ins_numbers_are_read_in_one_block():
    """ReadProcessMemory takes 8 bytes and more in pieces that hold a whole 32-bit number, fewer byte by byte
    (docs/agent/RIG.md): the rest detector's counters and the game date are never read on their own."""
    import inspect
    assert rig.SHIM_STATE.size >= 8
    for reader in (rig.RigRunner.activity, rig.RigRunner.shim):
        assert "self.read(self.shim_state, SHIM_STATE.size)" in inspect.getsource(reader)
    assert "self.read(DATE_OBJECT, 16)" in inspect.getsource(rig.RigRunner.date)


def test_a_count_of_a_game_that_is_gone_is_none(tmp_path, monkeypatch):
    runner, _ = _ring_runner(tmp_path, monkeypatch)
    runner.read = lambda address, size: None
    assert runner.count_now() is None


def test_the_count_is_read_in_one_place_only():
    """Every reader of the count goes through `count_now`: a plain read of it can be torn."""
    import inspect
    source = Path(rig.__file__).read_text(encoding="utf-8")
    assert source.count("read(LOG_VA, ") == 1 == inspect.getsource(rig.RigRunner.count_now).count("read(LOG_VA, 8)")


def test_two_torn_readings_that_agree_do_not_pass_for_the_count(tmp_path, monkeypatch):
    """Review of the first rule, 22 Dec: read byte by byte, the lowest first, two readings in a row can both give
    0x1ffff with 65,279 draws between them, while the count is 0x1ff00. Windows took apart only reads of fewer than
    8 bytes, so the count is read in a block of 8."""
    runner, _ = _ring_runner(tmp_path, monkeypatch)
    counts, now = iter([0xFFFF, 0xFFFF, 0x10000, 0x10000, 0x1FEFF, 0x1FF00, 0x1FF00, 0x1FF00]), 0

    def read(address, size):
        nonlocal now
        if size >= 8:                        # every 32-bit number of it whole
            now = 0x1FF00 if now else 0x10000
            return struct.pack("<I", now).ljust(size, b"\0")
        out = bytearray()
        for i in range(size):
            now = next(counts)
            out.append(now >> 8 * i & 0xFF)
        return bytes(out)

    runner.read = read
    assert runner.count_now() == 0x1FF00 == now


def test_a_full_count_ends_the_run_and_says_so(tmp_path, monkeypatch):
    """The count has 32 bits and a full season is at 2,507,852,798. The hook compares it with `NO_STOP`, its highest
    value, so the game breaks in that draw even when no stop was asked for."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    runner.stop_row, runner.threads = None, {}
    runner.drained = runner.counted = rig.NO_STOP - 1
    _put(mem, rig.NO_STOP, {})
    with pytest.raises(rig.RigError, match="4,294,967,295 draws.*32 bits"):
        runner.on_stop(_Event(7, rig.STATUS_WX86_BREAKPOINT, 0))
    _put(mem, 3, {})                         # past it, had nothing stopped there
    with pytest.raises(rig.RigError, match="32 bits"):
        runner.count_now()
    runner.counted = 5
    with pytest.raises(rig.RigError, match="fell from 5 to 3"):
        runner.count_now()


def test_rows_the_game_overwrites_while_they_are_copied_are_lost_and_not_logged(tmp_path, monkeypatch):
    """A whole ring behind, the oldest row is the next to go. The draw that overwrites it before it is copied leaves
    a complete row there, only not that one."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 8, {i: _entry(i) for i in range(8)})
    plain = runner.read

    def racing(address, size):
        if address >= rig.LOG_ENTRIES:
            _put(mem, 9, {8: _entry(8)})     # draw 8 is complete, and draw 9 may be writing in the slot of row 1
        return plain(address, size)

    runner.read = racing
    runner.drain()
    runner.trace_out.close()
    assert runner.lost == 2 and runner.drained == 8 and runner.disagree == 0
    assert (tmp_path / "trace.bin").read_bytes() == \
        struct.pack("<8I", rig.GAP_MARK, 1, 1, 0, rig.GAP_MARK, 1, 2, 0) + b"".join(_entry(i) for i in range(2, 8))


def test_a_drain_the_game_laps_half_way_keeps_apart_what_it_copied_before_and_after(tmp_path, monkeypatch):
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    monkeypatch.setattr(rig, "COPY_ROWS", 3)
    _put(mem, 7, {i: _entry(i) for i in range(7)})
    plain = runner.read

    def racing(address, size):
        if address == rig.LOG_ENTRIES + 16 * 3:
            _put(mem, 12, {i: _entry(i) for i in range(7, 12)})    # rows 0..3 are overwritten, row 4 may be
        return plain(address, size)

    runner.read = racing
    runner.drain()
    runner.trace_out.close()
    assert (tmp_path / "trace.bin").read_bytes() == b"".join(_entry(i) for i in range(3)) \
        + struct.pack("<IIII", rig.GAP_MARK, 2, 5, 0) + _entry(5) + _entry(6)
    assert runner.lost == 2 and runner.unchecked == 3
    assert [(first, data) for first, data, _ in runner.tails] == [(5, _entry(5) + _entry(6))]


def _final(runner):
    report = {"rig": {}}
    runner.write_status(report)
    runner.trace_out.close()
    return report["rig"]["draws_complete"]


def test_a_log_copied_up_to_the_last_count_is_complete(tmp_path, monkeypatch):
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 5, {i: _entry(i) for i in range(5)})
    assert _final(runner) is True and runner.drained == 5


@pytest.mark.parametrize("what", ["count", "rows", "rows once"])
def test_a_log_whose_end_could_not_be_read_is_not_complete(tmp_path, monkeypatch, what):
    """The game logs rows after the last drain and is gone at the end: nothing else in the report shows it."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 3, {i: _entry(i) for i in range(3)})
    runner.drain()
    _put(mem, 5, {i: _entry(i) for i in range(3, 5)})
    plain, failed = runner.read, []

    def read(address, size):
        rows = address >= rig.LOG_ENTRIES
        if what == "count" or what == "rows" and rows or rows and not failed:
            failed.append(address)
            return None
        return plain(address, size)
    runner.read = read
    assert _final(runner) is False and runner.lost == runner.disagree == 0


@pytest.mark.parametrize("where", ["recheck", "settle"])
def test_a_failed_read_of_the_count_is_kept_when_later_reads_succeed(tmp_path, monkeypatch, where):
    """The rows it leaves unchecked fail no run by themselves, so the failed read has to."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 3, {i: _entry(i) for i in range(3)})
    runner.drain()
    plain, reads, failed = runner.count_now, [], []

    def count_now():
        reads.append(1)
        if not failed and len(reads) == (2 if where == "recheck" else 1):
            failed.append(1)                 # a drain reads the count first, then the recheck in it reads it again
            return None
        return plain()
    runner.count_now = count_now
    if where == "recheck":
        runner.drain()
    else:
        runner.settle()
    assert failed and runner.unread == 1 and runner.unchecked == 3
    _put(mem, 5, {i: _entry(i) for i in range(3, 5)})
    assert _final(runner) is False and runner.drained == 5


def test_a_log_is_not_complete_while_the_game_goes_on_drawing(tmp_path, monkeypatch):
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 3, {i: _entry(i) for i in range(3)})
    plain = runner.settle
    runner.settle = lambda: (plain(), _put(mem, 4, {3: _entry(3)}))
    assert _final(runner) is False


def test_a_game_whose_run_ends_stands_still_while_its_last_draws_are_copied():
    runner, _ = _clock_runner(lambda handle, runner: False)
    runner.detach, runner.outcome, runner.start = False, None, time.monotonic()
    runner.pin_rearm, runner.pin_suspended, runner.pin_counts = {}, [], {}
    runner.finish_detached()
    assert runner.outcome["kind"] == "deadline" and runner.k.suspended == ["h7", "h8"]
    assert runner.not_stopped == []


@pytest.mark.parametrize("error, complete", [(rig.ERROR_ACCESS_DENIED, True), (6, False)])
def test_a_thread_that_goes_on_at_the_end_of_a_run_is_reported_and_the_log_not_complete(tmp_path, monkeypatch, error,
                                                                                       complete):
    """The last copy is then one of a game that still draws. A thread that has ended cannot be stopped, and need not."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    _put(mem, 3, {i: _entry(i) for i in range(3)})

    class Kernel:
        def Wow64SuspendThread(self, handle):
            if handle == "h8":
                rig.ctypes.set_last_error(error)
                return 0xFFFFFFFF
            return 0
    runner.k, runner.threads = Kernel(), {7: "h7", 8: "h8", 9: "h9"}
    runner.detach, runner.outcome, runner.start = False, None, time.monotonic()
    runner.pin_rearm, runner.pin_suspended, runner.pin_counts = {}, [], {}
    runner.finish_detached()
    assert runner.not_stopped == ([] if complete else [8])
    assert _final(runner) is complete


def test_each_run_folder_gets_its_own_desktop_name_of_a_length_that_never_changes(tmp_path):
    """The name is copied into the game's start-up parameters beside its command line, whose length moves the fixed heap:
    it is as long as `cmre-rig-TAG`, the name every stored reference was made under."""
    lengths = {"hybrid": 15, "original-1": 19, "original-2": 19}
    names = [rig.desktop_name(tmp_path / folder, tag) for folder in ("a", "b", "a/2001-07-14") for tag in lengths]
    assert [len(name) for name in names] == list(lengths.values()) * 3 and len(set(names)) == 9
    assert all(re.fullmatch(r"rig-[0-9a-f]+", name) for name in names)
    assert rig.desktop_name(tmp_path / "b/../A", "hybrid") == rig.desktop_name(tmp_path / "a", "hybrid")
    assert len(rig.desktop_name(tmp_path, "t" * 90)) == 99


@pytest.mark.skipif(sys.platform != "win32", reason="Windows desktops")
def test_a_run_refuses_a_desktop_that_another_run_is_on(tmp_path):
    """Windows gives a second caller the first one's desktop: two games would share it without a word."""
    name = rig.desktop_name(tmp_path, "test")
    first = rig.Desktop(name)
    try:
        with pytest.raises(rig.RigError, match="exists already"):
            rig.Desktop(name)
    finally:
        first.close()
    rig.Desktop(name).close()                            # gone with its last handle


def test_plan_hook_moves_whole_instructions_of_the_original_entry():
    displaced, resume, size = rig.plan_hook(ORIGINAL_ENTRY, rig.DRAW_ENTRY)
    assert displaced == ORIGINAL_ENTRY[:6] and size == 6 and resume == rig.DRAW_ENTRY + 6


def test_plan_hook_follows_a_hybrid_entry_jump():
    entry = rig.jmp_rel32(rig.DRAW_ENTRY, 0x00DE8000) + b"\xcc" * 8
    assert rig.plan_hook(entry, rig.DRAW_ENTRY) == (b"", 0x00DE8000, 5)


def test_plan_hook_refuses_an_instruction_that_depends_on_its_address():
    with pytest.raises(rig.RigError):
        rig.plan_hook(b"\x90\xe8\x00\x01\x00\x00\x90\x90", rig.DRAW_ENTRY)  # nop; call rel32


def test_drawlog_stub_logs_one_entry_and_leaves_registers_and_stack_alone():
    mu = machine()
    displaced, _, _ = rig.plan_hook(ORIGINAL_ENTRY, rig.DRAW_ENTRY)
    mu.mem_write(rig.PRNG_CURSOR, struct.pack("<I", 0x00AA2460))
    mu.mem_write(rig.DATE_DWORD, struct.pack("<I", 0x07D100C2))
    below = bytes(range(64))
    mu.mem_write(STACK + 0x800 - 64, below)
    regs = {x.UC_X86_REG_EAX: 0x11111111, x.UC_X86_REG_ECX: 0x22222222, x.UC_X86_REG_EDX: 0x33333333,
            x.UC_X86_REG_ESI: 0x44444444}
    for _ in range(2):
        esp = call(mu, rig.drawlog_stub(CODE, displaced, STOP), 37, registers=regs)
    assert struct.unpack("<I", mu.mem_read(rig.LOG_VA, 4))[0] == 2
    for slot in range(2):
        assert struct.unpack("<4I", mu.mem_read(rig.LOG_ENTRIES + 16 * slot, 16)) == (STOP, 37, 0x00AA2460, 0x07D100C2)
    # the displaced instructions ran: push ecx; push esi; mov esi, [esp+0xc] (the bound)
    assert mu.reg_read(x.UC_X86_REG_ESP) == esp - 8
    assert struct.unpack("<2I", mu.mem_read(esp - 8, 8)) == (0x44444444, 0x22222222)
    assert mu.reg_read(x.UC_X86_REG_ESI) == 37
    assert mu.reg_read(x.UC_X86_REG_EAX) == 0x11111111 and mu.reg_read(x.UC_X86_REG_EDX) == 0x33333333
    # the stub itself wrote nothing below the entry stack pointer except what the displaced pushes store
    assert bytes(mu.mem_read(STACK + 0x800 - 64, 56)) == below[:56]


def test_drawlog_stub_breaks_inside_the_stop_row_before_logging_it():
    mu = machine()
    displaced, _, _ = rig.plan_hook(ORIGINAL_ENTRY, rig.DRAW_ENTRY)
    stub = rig.drawlog_stub(CODE, displaced, STOP)
    assert stub[rig.STOP_OFFSET] == 0xCC and stub.count(b"\xcc") == 1
    mu.mem_write(rig.LOG_VA + 4, struct.pack("<I", 2))
    hits = []
    mu.hook_add(unicorn.UC_HOOK_INTR, lambda uc, number, _: (hits.append((number, uc.reg_read(x.UC_X86_REG_EIP),
                                                                         uc.reg_read(x.UC_X86_REG_ESI))),
                                                             uc.emu_stop()))
    for _ in range(2):
        call(mu, stub, 37, registers={x.UC_X86_REG_ESI: 0x44444444})
    assert hits == []                                    # rows 0 and 1 pass
    call(mu, stub, 37, registers={x.UC_X86_REG_ESI: 0x44444444})
    assert hits == [(3, CODE + rig.STOP_OFFSET + 1, 0x44444444)]
    assert struct.unpack("<4I", mu.mem_read(rig.LOG_ENTRIES + 32, 16)) == (0, 0, 0, 0)   # row 2 not yet logged
    assert struct.unpack("<I", mu.mem_read(rig.LOG_VA, 4))[0] == 2                        # nor counted


def test_drawlog_stub_counts_a_row_only_after_it_is_written():
    # The rig reads the count and copies that many rows while the game runs: at every instruction, each
    # counted row must already hold its final contents.
    mu = machine()
    displaced, _, _ = rig.plan_hook(ORIGINAL_ENTRY, rig.DRAW_ENTRY)
    mu.mem_write(rig.PRNG_CURSOR, struct.pack("<I", 0x00AA2460))
    mu.mem_write(rig.DATE_DWORD, struct.pack("<I", 0x07D100C2))
    torn = []

    def check(uc, address, size, _):
        count = struct.unpack("<I", uc.mem_read(rig.LOG_VA, 4))[0]
        for row in range(count):
            if struct.unpack("<4I", uc.mem_read(rig.LOG_ENTRIES + 16 * row, 16)) != (STOP, 37, 0x00AA2460, 0x07D100C2):
                torn.append((address - CODE, row))

    mu.hook_add(unicorn.UC_HOOK_CODE, check, begin=CODE, end=CODE + 0x100)
    for _ in range(3):
        call(mu, rig.drawlog_stub(CODE, displaced, STOP), 37)
    assert torn == [] and struct.unpack("<I", mu.mem_read(rig.LOG_VA, 4))[0] == 3


def test_a_draw_waits_while_the_reader_is_nearly_a_ring_behind():
    """regional-2002-03-02 lost rows three times: a busy machine kept the reader away longer than a trip round the ring."""
    displaced, _, _ = rig.plan_hook(ORIGINAL_ENTRY, rig.DRAW_ENTRY)
    drained = rig.LOG_VA + 0x800
    stub = rig.drawlog_stub(CODE, displaced, STOP, drained)
    assert stub[:rig.COUNT_OFFSET + 7] == rig.drawlog_stub(CODE, displaced, STOP)[:rig.COUNT_OFFSET + 7]
    regs = {x.UC_X86_REG_EAX: 0x11111111, x.UC_X86_REG_ECX: 0x22222222}
    for behind, waits in ((rig.RING_WAIT - 1, False), (rig.RING_WAIT, True)):
        mu, turns = machine(), []
        count = 0x90000010                                           # above what fits a signed number
        mu.mem_write(rig.LOG_VA, struct.pack("<I", count - 1))
        mu.mem_write(drained, struct.pack("<I", count - behind))

        def pause(uc, address, size, _):
            if bytes(uc.mem_read(address, 2)) == b"\xf3\x90":
                turns.append(struct.unpack("<I", uc.mem_read(rig.LOG_VA, 4))[0])
                if len(turns) == 3:                                  # the reader catches up
                    uc.mem_write(drained, struct.pack("<I", count))

        mu.hook_add(unicorn.UC_HOOK_CODE, pause, begin=CODE, end=CODE + 0x100)
        call(mu, stub, 37, registers=regs)
        assert turns == ([count] * 3 if waits else [])               # the row is whole and counted while it waits
        assert mu.reg_read(x.UC_X86_REG_EAX) == 0x11111111
        assert mu.reg_read(x.UC_X86_REG_ESI) == 37


def test_a_drain_says_how_far_it_has_copied(tmp_path, monkeypatch):
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    said = []
    runner.write = lambda address, data: said.append((address, struct.unpack("<I", data)[0])) or True
    _put(mem, 5, {i: _entry(i) for i in range(5)})
    runner.drain()
    runner.trace_out.close()
    assert said[-1] == (rig.DRAINED_VA, 5)
    (tmp_path / "trace.bin").unlink()
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    runner.write = lambda address, data: said.append((address, struct.unpack("<I", data)[0])) or True
    monkeypatch.setattr(rig, "overwritten", lambda count: count)     # every row lost: nothing to copy
    _put(mem, 7, {})
    runner.drain()
    runner.trace_out.close()
    assert said[-1] == (rig.DRAINED_VA, 7)


def test_snapshots_compare_by_region_and_report_differing_ranges(tmp_path):
    def snapshot(name, regions, bound, protect=4):
        path, index, offset = tmp_path / name, [], 0
        with path.open("wb") as out:
            for base, data in regions:
                out.write(data)
                index.append([base, len(data), protect, 0x20000, offset])
                offset += len(data)
        meta = {"row": 9, "stopped": {"bound": bound, "caller": "0x006eb53c", "cursor": "0x00aa2460",
                                      "refresh": "0x1234abcd", "date": "0x07d100c2"}, "regions": index}
        Path(f"{path}.json").write_text(json.dumps(meta), encoding="utf-8")
        return path

    same = bytes(8192)
    one = bytearray(8192)
    one[5000:5003] = b"abc"
    one[5010] = 1          # within 16 bytes: joins the first range
    one[6000] = 7
    a = snapshot("a.bin", [(0x9CD000, same), (0x1000000, same), (0x2000000, same)], 24)
    b = snapshot("b.bin", [(0x9CD000, bytes(one)), (0x1000000, same), (0x3000000, same)], 44)
    got = rig.compare_snapshots(a, b)
    assert got["bound"] == [24, 44] and got["only_a"] == ["0x02000000+0x2000"] and got["only_b"] == ["0x03000000+0x2000"]
    assert got["differing_bytes"] == 5 and got["compared_bytes"] == 16384
    assert got["regions"] == [{"base": "0x009cd000", "size": 8192, "ranges": 2, "bytes": 5}]
    assert [(r["at"], r["length"]) for r in got["ranges"]] == [("0x009ce388", 11), ("0x009ce770", 1)]
    assert got["ranges"][0]["b"].startswith("616263")
    longer = snapshot("d.bin", [(0x9CD000, same + b"\x01" * 4096), (0x1000000, same), (0x2000000, same)], 24)
    sized = rig.compare_snapshots(a, longer)
    assert sized["differing_bytes"] == 0 and sized["size_differs"] == ["0x009cd000: 0x2000 and 0x3000"]
    assert not rig.snapshots_equal(sized) and rig.snapshots_equal(rig.compare_snapshots(a, a))
    assert not rig.snapshots_equal(got)
    executable = snapshot("e.bin", [(0x9CD000, same), (0x1000000, same), (0x2000000, same)], 24, protect=0x40)
    kinds = rig.compare_snapshots(a, executable)
    assert kinds["differing_bytes"] == 0 and len(kinds["kind_differs"]) == 3 and not rig.snapshots_equal(kinds)
    assert kinds["kind_differs"][0] == "0x009cd000: protection 0x4 type 0x20000 and protection 0x40 type 0x20000"
    hybrid_row = snapshot("f.bin", [(0x9CD000, same), (0x1000000, same), (0x2000000, same)], 24)
    meta = json.loads(Path(f"{hybrid_row}.json").read_text())
    meta["row"] = 7                    # a hybrid logs fewer draws: same point in play, another row number
    Path(f"{hybrid_row}.json").write_text(json.dumps(meta))
    assert rig.snapshots_equal(rig.compare_snapshots(a, hybrid_row))
    assert rig.compare_snapshots(a, hybrid_row)["row"] == [9, 7]
    elsewhere = snapshot("h.bin", [(0x9CD000, same), (0x1000000, same), (0x2000000, same)], 24)
    meta = json.loads(Path(f"{elsewhere}.json").read_text())
    meta["row"], meta["stopped"]["caller"] = 7, "0x00de8123"   # the caller is rebuilt in this build
    Path(f"{elsewhere}.json").write_text(json.dumps(meta))
    assert rig.snapshots_equal(rig.compare_snapshots(a, elsewhere))
    cycled = snapshot("j.bin", [(0x9CD000, same), (0x1000000, same), (0x2000000, same)], 24)
    meta = json.loads(Path(f"{cycled}.json").read_text())
    meta["row"], meta["stopped"]["refresh"] = 7, "0x0badf00d"   # one table cycle later: same cursor, new refresh
    Path(f"{cycled}.json").write_text(json.dumps(meta))
    with pytest.raises(rig.RigError):
        rig.compare_snapshots(a, cycled)
    same_row = snapshot("k.bin", [(0x9CD000, same), (0x1000000, same), (0x2000000, same)], 24)
    meta = json.loads(Path(f"{same_row}.json").read_text())
    meta["stopped"]["cursor"] = "0x00aa2464"                    # equal row numbers prove nothing across builds
    Path(f"{same_row}.json").write_text(json.dumps(meta))
    with pytest.raises(rig.RigError):
        rig.compare_snapshots(a, same_row)
    diverged = snapshot("g.bin", [(0x9CD000, same), (0x1000000, same), (0x2000000, same)], 44)
    meta = json.loads(Path(f"{diverged}.json").read_text())
    meta["row"] = 7                    # same generator position, a different draw: the divergence itself
    Path(f"{diverged}.json").write_text(json.dumps(meta))
    got = rig.compare_snapshots(a, diverged)
    assert got["bound"] == [24, 44] and got["same_draw"] is False
    other = snapshot("c.bin", [], 1)
    meta = json.loads(Path(f"{other}.json").read_text())
    meta["row"], meta["stopped"]["cursor"] = 10, "0x00aa2464"
    Path(f"{other}.json").write_text(json.dumps(meta))
    with pytest.raises(rig.RigError):
        rig.compare_snapshots(a, other)


def test_log_region_ends_before_the_standin_library():
    assert rig.CODE_VA + 0x1000 < rig.LOG_VA + rig.REGION_BYTES <= rig.SHIM_BASE


class FakeGame(rig.Game):
    def __init__(self, loads_after=2, draws_per_click=100, swallow=1):
        self.clicks, self.keys, self.rates, self.time = [], [], [], 0.0
        self.loads_after, self.draws_per_click, self.swallow = loads_after, draws_per_click, swallow
        self.count, self.running, self.kept = 0, True, []

    def alive(self): return self.running
    def keep(self, name, frame): self.kept.append((name, frame))
    def key(self, vk): self.keys.append(vk)
    def shot(self, name): return {"shot": name}
    def date(self): return "c200d107" if len(self.clicks) >= self.loads_after else "0000d107"
    def draws(self): return self.count

    def click(self, x_, y_):
        self.clicks.append((x_, y_))
        if len(self.clicks) > self.swallow:
            self.count += self.draws_per_click

    def clock(self, calls_per_ms, at_ms=None): self.rates.append((calls_per_ms, at_ms))
    def sleep(self, seconds): self.time += seconds
    def now(self): return self.time


def steps_run(game, steps, **kw):
    return rig.run_steps(game, steps, sleep=game.sleep, now=game.now, **kw)


def test_run_steps_logs_each_step_with_date_and_draws():
    game = FakeGame(swallow=0)
    steps = [{"wait": 5}, {"click": [1, 2]}, {"key": 27}, {"shot": "a"}, {"clock": 437},
             {"clock": {"at_ms": 86400000}}, {"clock": {"at_ms": 5, "per_ms": 2}}]
    log = steps_run(game, steps)
    assert [row["done"] for row in log] == steps
    assert log[1]["draws"] == 100 and log[3]["shot"] == "a" and game.keys == [27] and game.time == 5
    assert game.rates == [(437, None), (rig.CLOCK_FROZEN, 86400000), (2, 5)]


def test_a_screen_step_keeps_a_hash_of_the_picture():
    import numpy as np
    game, pages = FakeGame(), [np.zeros((600, 800, 3), dtype=np.uint8), np.zeros((600, 800, 3), dtype=np.uint8), np.ones((600, 800, 3), dtype=np.uint8), None]
    game.frame = lambda: pages.pop(0)
    one, two, other, none = (row["screen"] for row in steps_run(game, [{"screen": name} for name in "abcd"]))
    assert one == two != other and len(one) == 64 and none is None
    with pytest.raises(rig.RigError, match="needs a name"):
        rig.check_steps([{"screen": 3}])


def test_a_news_step_hands_the_messages_to_the_game():
    game = FakeGame()
    game.given = []
    game.news = game.given.append
    steps_run(game, [{"news": [[3002, 5], [46]]}])
    assert game.given == [[[3002, 5], [46]]]


def test_a_file_step_keeps_a_hash_of_the_text_file():
    game = FakeGame()
    game.folder = []
    game.files_in, game.file = game.folder.append, {"print/a.txt": b"Squad"}.get
    log = steps_run(game, [{"files_in": "print"}, {"file": "print/a.txt"}, {"file": "print/b.txt"}])
    assert game.folder == ["print"]
    assert [row.get("screen") for row in log] == [None, hashlib.sha256(b"Squad").hexdigest(), None]


def test_a_copy_step_puts_a_file_of_the_game_at_another_place_of_the_same_folder(tmp_path):
    """The game offers the TrueType files in Data\\Fonts; it has one of its own beside that folder."""
    (tmp_path / "Data").mkdir()
    (tmp_path / "Data/symbol.ttf").write_bytes(b"font")
    game = object.__new__(rig.LiveGame)
    game.game_dir = tmp_path
    game.copy("Data/symbol.ttf", "Data/Fonts/symbol.ttf")
    assert (tmp_path / "Data/Fonts/symbol.ttf").read_bytes() == b"font"
    rig.check_steps([{"copy": ["Data/symbol.ttf", "Data/Fonts/symbol.ttf"]}])


def test_a_give_step_puts_a_text_file_into_the_folder_of_the_run():
    game = FakeGame()
    game.given = []
    game.give = lambda name, lines: game.given.append((name, lines))
    steps_run(game, [{"give": {"name": "auto_setup.cfg", "lines": ["DATABASE=MINIMUM"]}}])
    assert game.given == [("auto_setup.cfg", ["DATABASE=MINIMUM"])]


def test_the_switches_of_a_scenario_go_on_the_command_line():
    steps = [{"switches": ["-verifypics", "-load start.sav"]}, {"wait": 1}]
    assert rig.game_args(3, steps) == ("-windowed", "-seed", "3", "-verifypics", "-load", "start.sav")
    assert rig.game_args(3, [{"wait": 1}]) == rig.game_args(3)
    steps_run(FakeGame(), steps)


@pytest.mark.parametrize("value", ["-verifypics", [], ["verify\n"], ["-seed 4"], ["-load ../x.sav"], [3]])
def test_malformed_switches_are_refused(value):
    with pytest.raises(rig.RigError, match="switches"):
        steps_run(FakeGame(), [{"switches": value}])


def test_a_move_step_moves_the_mouse_and_presses_nothing():
    game = FakeGame()
    game.moved = []
    game.move = lambda x, y: game.moved.append((x, y))
    steps_run(game, [{"move": [700, 162]}])
    assert game.moved == [(700, 162)] and not game.clicks


def test_a_drag_step_drags_from_the_first_point_to_the_second():
    game = FakeGame()
    game.dragged = []
    game.drag = lambda start, end: game.dragged.append((start, end))
    log = steps_run(game, [{"drag": [[127, 412], [127, 220]]}])
    assert game.dragged == [([127, 412], [127, 220])] and not game.clicks and log[0]["done"]


def test_continue_draws_clicks_again_when_the_first_click_is_swallowed():
    game = FakeGame(swallow=1)
    log = steps_run(game, [{"continue_draws": {"at": [45, 121], "min": 50, "start": 3, "hold": 4}}])
    assert game.clicks == [(45, 121), (45, 121)] and log[0]["draws"] == 100


@pytest.mark.parametrize("step", [{"continue_draws": {"at": [45, 121], "min": 50, "start": 3, "hold": 4}},
                                  {"continue_stalls": {"at": [45, 121], "total": 90, "stall": 20, "max_clicks": 3}}])
def test_a_repeating_step_keeps_whether_each_click_did_anything(step):
    game, answers = FakeGame(swallow=2, loads_after=0), iter([True, False, False])
    clicked = game.click
    game.click = lambda x_, y_: clicked(x_, y_) or {"idle": next(answers), "unrested": True}
    row = steps_run(game, [step])[0]
    assert [(c["idle"], c["unrested"]) for c in row["clicks"]] == [(True, True), (False, True), (False, True)]
    assert rig.click_states(row) == ["idle, unrested", "unrested", "unrested"]


def test_a_click_step_records_its_clicks_and_which_of_them_drew_nothing():
    step = {"continue_draws": {"at": [45, 121], "min": 50, "start": 3, "hold": 4}}
    row, done = steps_run(FakeGame(swallow=2, loads_after=0), [step, step])   # the second is already there: no click
    assert [(c["draws"], c["drew"]) for c in row["clicks"]] == [(0, False), (0, False), (0, True)]
    assert rig.click_count(row) == {"clicks": 3, "repeats": 2}
    assert rig.click_count(done) == {"clicks": 0, "repeats": 0}
    assert rig.click_count(steps_run(FakeGame(), [{"wait": 1}])[0]) is None

    stalls = {"continue_stalls": {"at": [45, 121], "total": 2400, "stall": 20, "max_clicks": 5}}
    row = steps_run(StuckGame(passes=2), [stalls])[0]
    assert [c["drew"] for c in row["clicks"]] == [True, True, False, False, False]
    assert rig.click_count(row) == {"clicks": 5, "repeats": 2}


def test_until_date_not_waits_for_the_load_and_times_out():
    game = FakeGame(loads_after=0)
    assert steps_run(game, [{"until_date_not": [["", "0000d107"], 30]}])[0]["date"] == "c200d107"
    assert game.time == 0
    stuck = FakeGame(loads_after=99)
    log = []
    with pytest.raises(rig.RigError, match="0000d107.*30 s"):
        steps_run(stuck, [{"wait": 1}, {"until_date_not": [["", "0000d107"], 30]}, {"click": [1, 1]}], log=log)
    assert stuck.time == 31 and not stuck.clicks and [row["done"] for row in log] == [{"wait": 1}]


def test_stop_draws_ends_a_hold_early():
    game = FakeGame(swallow=0)
    steps_run(game, [{"continue_draws": {"at": [1, 1], "min": 50, "hold": 600}}], stop_draws=100)
    assert game.time == 0


class ListeningGame(FakeGame):
    """Commands arrive in batches, one batch per poll; each executed command's log row is replied."""

    def __init__(self, batches, **kw):
        super().__init__(swallow=0, **kw)
        self.batches, self.replies = list(batches), []

    def commands(self):
        return self.batches.pop(0) if self.batches else []

    def reply(self, row):
        self.replies.append(row)


def test_listen_runs_appended_steps_until_end_or_idle():
    """A long scenario is authored by holding the game where it stops and probing clicks one at a time."""
    game = ListeningGame([[{"click": [445, 573]}], [], [{"shot": "after-ok"}, {"wait": 2}], [{"end": True}],
                          [{"click": [9, 9]}]])
    log = steps_run(game, [{"listen": 60}, {"shot": "end"}])
    assert game.clicks == [(445, 573)]
    assert [r["done"] for r in game.replies] == [{"click": [445, 573]}, {"shot": "after-ok"}, {"wait": 2}]
    assert log[0]["listened"] == 3 and log[1]["done"] == {"shot": "end"}

    idle = ListeningGame([[{"click": [1, 1]}]])
    steps_run(idle, [{"listen": 30}])
    assert idle.clicks == [(1, 1)] and 30 <= idle.time < 40


def test_live_game_reads_whole_appended_lines_and_replies_to_a_file(tmp_path):
    game = object.__new__(rig.LiveGame)
    game.listen_dir, game.listen_offset = tmp_path / "listen-x", 0
    assert game.commands() == []
    game.listen_dir.mkdir()
    commands = game.listen_dir / "commands.jsonl"
    commands.write_bytes(b'{"click": [1, 2]}\n{"shot": "a"}\n{"wait"')
    assert game.commands() == [{"click": [1, 2]}, {"shot": "a"}]
    with commands.open("ab") as f:
        f.write(b': 3}\nnot json\n')
    assert game.commands() == [{"wait": 3}, {"unreadable": "not json"}]
    assert game.commands() == []
    game.reply({"done": {"wait": 3}, "draws": 5})
    assert json.loads((game.listen_dir / "results.jsonl").read_text()) == {"done": {"wait": 3}, "draws": 5}


def test_a_listen_step_says_that_a_player_ran_in_it_and_how_it_last_ended(monkeypatch):
    ends = iter([{"ended": "blocked", "blocked": {"why": "no rule"}}, {"ended": "date"}, {"ended": "blocked",
                                                                                      "blocked": {"why": "again"}}])
    monkeypatch.setattr(rig_play, "play", lambda game, spec, **kw: next(ends))
    play = {"play": {"until": "2002-05-30", "seconds": 5}}
    for commands, blocked in (([play, play], None), ([play], {"why": "again"})):
        game = FakeGame()
        batches = iter([commands, [{"end": True}]])
        game.commands, game.reply = lambda: next(batches), lambda row: None
        [row] = steps_run(game, [{"listen": 60}])
        assert row["played"] is True and row.get("blocked") == blocked


def test_a_run_whose_listen_step_let_the_player_choose_does_not_match(parity_dirs, tmp_path):
    base, hybrid_dir, steps, _ = parity_dirs
    steps.write_text(json.dumps([{"listen": 60}]), encoding="utf-8")
    body = "if hybrid: report['scenario']['log'][0]['played'] = True"
    got = rig.parity(base, steps, tmp_path / "o", hybrid_dir=hybrid_dir, launcher=fake_launcher(tmp_path, body))
    assert got["verdict"] == "run-failed" and "play" in got["runs"][2]["error"]


def test_a_listened_step_that_fails_to_run_ends_the_scenario():
    """Only malformed steps are refused; a valid step the rig cannot carry out is a rig failure."""
    game = ListeningGame([[{"clock": 437}]])

    def broken(calls_per_ms, at_ms=None):
        raise rig.RigError("could not set the virtual clock")
    game.clock = broken
    with pytest.raises(rig.RigError, match="virtual clock"):
        steps_run(game, [{"listen": 60}])


def test_a_listen_line_that_is_not_utf8_is_refused_not_fatal(tmp_path):
    game = object.__new__(rig.LiveGame)
    game.listen_dir, game.listen_offset = tmp_path, 0
    (tmp_path / "commands.jsonl").write_bytes(b'\xff\xfe\n{"wait": 1}\n')
    got = game.commands()
    assert "unreadable" in got[0] and got[1] == {"wait": 1}


def test_listen_refuses_a_bad_command_without_ending_the_run():
    game = ListeningGame([[{"teleport": 1}, {"click": [2, 3]}], [{"end": True}]])
    steps_run(game, [{"listen": 60}])
    assert "unknown kind" in game.replies[0]["refused"] and game.clicks == [(2, 3)]


def test_run_steps_stops_when_the_game_is_gone_and_refuses_unknown_steps():
    game = FakeGame()
    game.running = False
    assert steps_run(game, [{"wait": 1}]) == [{"stopped": "game not running", "at": {"wait": 1}, "s": 0.0}]
    with pytest.raises(rig.RigError):
        steps_run(FakeGame(), [{"teleport": 1}])


def rows(*items):
    return [tuple(item) for item in items]


class DrawingGame(FakeGame):
    """Draws 10 a second after the first click, until `stops_at` draws."""
    def __init__(self, stops_at):
        super().__init__()
        self.stops_at, self.started = stops_at, None

    def click(self, x, y):
        self.clicks.append((x, y))
        self.started = self.time if self.started is None else self.started

    def draws(self):
        return 0 if self.started is None else min(self.stops_at, 1 + int((self.time - self.started) * 10))


def test_continue_draws_with_idle_ends_when_the_game_stops_drawing():
    game = DrawingGame(stops_at=300)
    step = {"continue_draws": {"at": [45, 121], "min": 0, "start": 5, "hold": 500, "idle": 20}}
    log = steps_run(game, [step])
    assert log[0]["draws"] == 300 and "cut" not in log[0]
    assert 50 <= game.time <= 60 and len(game.clicks) == 1      # 30 s of drawing, 20 s of quiet


class GappyGame(DrawingGame):
    """Draws like DrawingGame but stops drawing between seconds 10 and 18 of play."""
    def draws(self):
        if self.started is None:
            return 0
        t = self.time - self.started
        return super().draws() if t < 10 else (101 if t < 18 else min(self.stops_at, 101 + int((t - 18) * 10)))


def test_continue_draws_logs_the_longest_gap_between_draws_before_the_quiet():
    """The idle a hold needs is longer than any gap while the game still plays: the log shows that gap."""
    game = GappyGame(stops_at=300)
    step = {"continue_draws": {"at": [45, 121], "min": 0, "start": 5, "hold": 500, "idle": 12}}
    log = steps_run(game, [step])
    assert log[0]["draws"] == 300 and 8 <= log[0]["longest_gap"] <= 10


def test_continue_draws_marks_a_hold_that_runs_out_while_drawing():
    game = DrawingGame(stops_at=100000)
    step = {"continue_draws": {"at": [45, 121], "min": 0, "start": 5, "hold": 40, "idle": 20}}
    assert steps_run(game, [step])[0]["cut"] is True


class StuckGame(FakeGame):
    """Each click draws 100 until `passes` clicks have drawn; later clicks draw nothing (a greyed button)."""
    def __init__(self, passes):
        super().__init__(swallow=0)
        self.passes = passes

    def click(self, x_, y_):
        self.clicks.append((x_, y_))
        if len(self.clicks) <= self.passes:
            self.count += 100


def test_continue_stalls_ends_after_fruitless_clicks_in_a_row():
    game = StuckGame(passes=2)
    step = {"continue_stalls": {"at": [45, 121], "total": 2400, "stall": 20, "max_clicks": 60, "fruitless": 3}}
    log = steps_run(game, [step])
    assert len(game.clicks) == 5 and log[0]["fruitless"] is True   # 2 that drew, 3 that did not
    assert game.time < 140


def test_continue_stalls_without_fruitless_clicks_to_its_limit():
    game = StuckGame(passes=2)
    log = steps_run(game, [{"continue_stalls": {"at": [45, 121], "total": 2400, "stall": 20, "max_clicks": 10}}])
    assert len(game.clicks) == 10 and "fruitless" not in log[0]


def test_continue_stalls_fruitless_count_restarts_when_a_click_draws():
    """A swallowed click (the same count twice, then a draw) does not add to a later run of fruitless clicks."""
    game = FakeGame(swallow=0)
    script = iter([0, 100, 100, 200])               # draws after clicks 1..4; later clicks draw nothing

    def click(x_, y_):
        game.clicks.append((x_, y_))
        game.count = next(script, game.count)
    game.click = click
    log = steps_run(game, [{"continue_stalls": {"at": [1, 1], "total": 2400, "stall": 20, "fruitless": 2}}])
    assert [c["draws"] for c in log[0]["clicks"]] == [0, 0, 100, 100, 200, 200]
    assert log[0]["fruitless"] is True


def test_continue_stalls_a_click_that_moves_the_date_is_not_fruitless():
    """A Continue that advances a day without drawing (seen 16 Dec, 18 -> 19 Jul) is progress, not a greyed button."""
    game = FakeGame(swallow=0)
    days = iter(["c600d107", "c700d107", "c800d107"])   # each of the first three clicks advances a day
    date = ["c500d107"]

    def click(x_, y_):
        game.clicks.append((x_, y_))
        date[0] = next(days, date[0])
    game.click, game.date = click, lambda: date[0]
    log = steps_run(game, [{"continue_stalls": {"at": [1, 1], "total": 2400, "stall": 20, "fruitless": 2}}])
    assert [c["date"] for c in log[0]["clicks"]] == ["c500d107", "c600d107", "c700d107", "c800d107", "c800d107"]
    assert log[0]["fruitless"] is True


def test_continue_stalls_ends_when_the_game_stops_or_stop_draws_is_reached():
    gone = StuckGame(passes=1)
    original = gone.click

    def click_then_exit(x_, y_):
        original(x_, y_)
        gone.running = False
    gone.click = click_then_exit
    log = steps_run(gone, [{"continue_stalls": {"at": [1, 1], "total": 2400, "stall": 20, "fruitless": 3}}])
    assert len(gone.clicks) == 1 and "stopped" in log[0]
    reached = StuckGame(passes=5)
    log = steps_run(reached, [{"continue_stalls": {"at": [1, 1], "total": 2400, "stall": 20, "fruitless": 3}}],
                    stop_draws=200)
    assert len(reached.clicks) == 2 and "fruitless" not in log[0]


def test_run_steps_logs_seconds_since_the_scenario_started():
    game = FakeGame(swallow=0)
    log = steps_run(game, [{"wait": 5}, {"wait": 2.5}, {"click": [1, 1]}])
    assert [row["s"] for row in log] == [5.0, 7.5, 7.5]


def test_compare_names_callers_per_build_and_skips_row_zero():
    a = rows((0x401000, 9, 0x10, 1), (0x401000, 20, 0x14, 1), (0x402000, 3, 0x18, 2))
    b = rows((0x401000, 7, 0x99, 1), (0xDE8000, 20, 0x14, 1), (0xDE9000, 3, 0x18, 2))
    name_a = {0x401000: "fn_00401000", 0x402000: "fn_00402000"}.get
    name_b = {0x401000: "fn_00401000", 0xDE8000: "fn_00401000", 0xDE9000: "fn_00402000"}.get
    assert rig.compare(a, b, name_a, name_b)["first_difference"] is None
    b[2] = (0xDE9000, 1, 0x18, 2)
    result = rig.compare(a, b, name_a, name_b)
    assert result["first_difference"] == 2 and result["day"] == [2, 2]
    assert result["context"][-1] == {"row": [2, 2], "a": ["fn_00402000", 3, "0x18"], "b": ["fn_00402000", 1, "0x18"]}


def test_a_rebuilt_game_that_draws_the_same_on_another_date_differs():
    """Until 23 Dec the date was not compared: a rebuilt game could be a day or a year off and still match."""
    a = rows((0x401000, 9, 0x10, 1), (0x401000, 20, 0x14, 0x07D100C2), (0x401000, 3, 0x18, 0x07D100C2))
    b = rows((0x401000, 9, 0x10, 5), (0xDE8000, 20, 0x14, 0x07D100C2), (0xDE8000, 3, 0x18, 0x07D200C2))
    name = {0x401000: "fn_00401000", 0xDE8000: "fn_00401000"}.get
    got = rig.compare(a, b, name, name)
    assert got["first_difference"] == 2 and got["date"] == ["0x07d100c2", "0x07d200c2"]
    same = [(*row[:3], 0x07D100C2) for row in a]
    assert rig.compare(same, [*same[:2], a[2][:3] + (0x07D100C3,)], name, name, every_row=True)["first_difference"] == 2
    b[2] = (*b[2][:3], 0x07D100C2)
    assert rig.compare(a, b, name, name)["first_difference"] is None     # the first row is still left out


def test_compare_ignores_draws_the_draw_routine_makes_itself():
    # For a large bound the original's draw routine calls itself; those inner draws pass the hooked entry.
    # A hybrid's C draw routine calls its compiled copy directly, so its inner draws are not logged.
    inner = rig.DRAW_ENTRY + 0x40
    a = rows((0x401000, 9, 0x10, 1), (0x401000, 2000000, 0x14, 1), (inner, 16, 0x18, 1), (0x402000, 3, 0x1C, 2),
             (inner, 305, 0x20, 2))
    b = rows((0x401000, 9, 0x10, 1), (0xDE8000, 2000000, 0x14, 1), (0xDE9000, 3, 0x1C, 2))
    name_a = {0x401000: "fn_00401000", 0x402000: "fn_00402000", inner: rig.DRAW_NAME}.get
    name_b = {0x401000: "fn_00401000", 0xDE8000: "fn_00401000", 0xDE9000: "fn_00402000"}.get
    same = rig.compare(a, b, name_a, name_b)
    assert same["first_difference"] is None and same["rows"] == [5, 3] and same["draws"] == [3, 3]
    b[2] = (0xDE9000, 4, 0x1C, 2)
    differs = rig.compare(a, b, name_a, name_b)
    assert differs["first_difference"] == 2 and differs["row"] == [3, 2]
    assert differs["context"][-1] == {"row": [3, 2], "a": ["fn_00402000", 3, "0x1c"], "b": ["fn_00402000", 4, "0x1c"]}


def test_load_trace_stops_at_a_gap_marker(tmp_path):
    path = tmp_path / "t.bin"
    path.write_bytes(struct.pack("<12I", 1, 2, 3, 4, rig.GAP_MARK, 5, 6, 0, 7, 8, 9, 10))
    assert rig.load_trace(path).tolist() == [[1, 2, 3, 4]]
    assert rig.load_trace(path, limit=1).tolist() == [[1, 2, 3, 4]]
    empty = tmp_path / "empty.bin"
    empty.write_bytes(b"")
    assert len(rig.load_trace(empty)) == 0


def test_long_traces_load_and_compare_without_an_object_per_draw(tmp_path):
    """A league season logs 161 M draws. One Python tuple per draw needed ~30 GB a trace (MemoryError on 17 Dec),
    so a trace is mapped from its file and compared in arrays."""
    import tracemalloc
    import numpy as np
    n = 1_000_000
    i = np.arange(n, dtype=np.uint32)
    rows = np.empty((n, 4), dtype="<u4")
    rows[:, 0], rows[:, 1], rows[:, 2], rows[:, 3] = 0x401000 + (i % 7) * 0x10, i % 1000, 0xAA0000 + 4 * (i % 1000), 1
    a, b = tmp_path / "a.bin", tmp_path / "b.bin"
    rows.tofile(a)
    rows[n - 5, 1] += 1
    rows.tofile(b)
    del rows, i

    def name(address):
        return f"fn_{address:08x}"
    tracemalloc.start()
    try:
        np.ones(4 * 2**20, dtype=np.uint8)
        assert tracemalloc.get_traced_memory()[1] >= 4 * 2**20, "numpy allocations must be traced for this bound"
        tracemalloc.reset_peak()
        hybrid = rig.compare(rig.load_trace(a), rig.load_trace(b), name, name)
        same = rig.compare(rig.load_trace(a), rig.load_trace(b), name, name, every_row=True)
        peak = tracemalloc.get_traced_memory()[1]
    finally:
        tracemalloc.stop()
    assert hybrid["first_difference"] == same["first_difference"] == n - 5
    assert hybrid["rows"] == hybrid["draws"] == [n, n] and hybrid["row"] == [n - 5, n - 5]
    assert {"row": [n - 5, n - 5], "a": ["fn_00401030", 995, "0xaa0f8c"],
            "b": ["fn_00401030", 996, "0xaa0f8c"]} in hybrid["context"]
    assert peak < 64 * 2**20, f"peak {peak / 2**20:.0f} MiB"


def _old_compare(a, b, name_a, name_b, *, context=6, every_row=False):
    """compare as it was before draw logs were arrays: the oracle for the chunked one."""
    keep_a = [i for i, row in enumerate(a) if every_row or name_a(row[0]) != rig.DRAW_NAME]
    keep_b = [i for i, row in enumerate(b) if every_row or name_b(row[0]) != rig.DRAW_NAME]
    common = min(len(keep_a), len(keep_b))

    def key(row, name):
        return tuple(row) if every_row else (name(row[0]), *row[1:])
    first = next((i for i in range(0 if every_row else 1, common)
                  if key(a[keep_a[i]], name_a) != key(b[keep_b[i]], name_b)), None)
    out = {"rows": [len(a), len(b)], "draws": [len(keep_a), len(keep_b)], "compared": common,
           "first_difference": first}
    if first is not None:
        ra, rb = a[keep_a[first]], b[keep_b[first]]
        out["row"] = [keep_a[first], keep_b[first]]
        out["day"], out["date"] = [ra[3] & 0xFFFF, rb[3] & 0xFFFF], [f"{ra[3]:#010x}", f"{rb[3]:#010x}"]
        out["context"] = [{"row": [keep_a[i], keep_b[i]],
                           "a": [name_a(a[keep_a[i]][0]), a[keep_a[i]][1], f"{a[keep_a[i]][2]:#x}"],
                           "b": [name_b(b[keep_b[i]][0]), b[keep_b[i]][1], f"{b[keep_b[i]][2]:#x}"]}
                          for i in range(max(1, first - context), min(common, first + 3))]
    return out


@pytest.mark.parametrize("seed", range(40))
def test_chunked_compare_and_load_equal_the_old_ones_across_chunk_edges(tmp_path, monkeypatch, seed):
    """Random small logs with 3-row chunks: draw-routine rows, high-bit fields, unequal and one-row logs, a gap
    marker anywhere (row zero included), differences at chunk edges, every limit."""
    import random
    monkeypatch.setattr(rig, "CHUNK_ROWS", 3)
    rnd = random.Random(seed)
    inner = rig.DRAW_ENTRY + 0x40
    callers = [0x401000, 0x402000, 0xDE8000, inner, 0xFFFFFFF0]
    names = {0x401000: "fn_00401000", 0x402000: "fn_00402000", 0xDE8000: "fn_00401000", inner: rig.DRAW_NAME,
             0xFFFFFFF0: "fn_fffffff0"}

    def log(n):
        return [(rnd.choice(callers), rnd.choice([0, 3, 2**31, 2**32 - 1]), rnd.randrange(2**32),
                 rnd.choice([0x07D100C2, 0xFFFFFFFF])) for _ in range(n)]
    a = log(rnd.randrange(0, 12))
    b = list(a[: rnd.randrange(0, len(a) + 1)]) + log(rnd.randrange(0, 3))
    if b and rnd.random() < 0.7:
        i = rnd.randrange(len(b))
        b[i] = (b[i][0], b[i][1] ^ 1, b[i][2], b[i][3])
    paths = []
    for tag, rows in (("a", a), ("b", b)):
        if rows and rnd.random() < 0.3:
            rows = rows[:]
            rows.insert(rnd.randrange(len(rows) + 1), (rig.GAP_MARK, 0, 0, 0))
        path = tmp_path / f"{tag}.bin"
        path.write_bytes(b"".join(struct.pack("<4I", *row) for row in rows))
        paths.append(path)
    limit = rnd.choice([None, None, 0, 1, 2, 5, -1, -3, 40])
    old = []
    for path in paths:
        data = path.read_bytes()
        if limit is not None:
            data = data[: 16 * limit]
        rows = list(struct.iter_unpack("<IIII", data[: len(data) // 16 * 16]))
        gap = next((i for i, row in enumerate(rows) if row[0] == rig.GAP_MARK), None)
        old.append(rows if gap is None else rows[:gap])
    new = [rig.load_trace(path, limit) for path in paths]
    assert [n.tolist() for n in new] == [[list(row) for row in rows] for rows in old]
    for every_row in (False, True):
        assert rig.compare(*new, names.get, names.get, every_row=every_row) == \
            _old_compare(*old, names.get, names.get, every_row=every_row)


def test_compare_refuses_rows_that_are_not_four_uint32_fields():
    def name(address):
        return "fn_00401000"
    for bad in ([(1, 2, 3)], [(1, 2, 3, 4, 5)], [(1, 2, 3, -1)], [(1, 2, 3, 2**32)], [(1, 2, 1.5, 4)],
                [(1, 2, 3, 4), (1, 2, 1.5, 4)]):
        with pytest.raises(ValueError, match="four uint32"):
            rig.compare(bad, bad, name, name)


def test_png_565_encodes_pure_colours():
    raw = struct.pack("<4H", 0xF800, 0x07E0, 0x001F, 0xFFFF) + b"\0" * 8  # pitch 8 words wide, width 4
    png = rig.png_565(raw, 4, 1, 16)
    assert png.startswith(b"\x89PNG\r\n\x1a\n")
    idat = png[png.index(b"IDAT") + 4: png.index(b"IEND") - 8]
    assert zlib.decompress(idat) == b"\0" + bytes((255, 0, 0, 0, 255, 0, 0, 0, 255, 255, 255, 255))


def test_shim_sources_name_only_methods_the_stub_binds():
    source = (rig.SHIM_SOURCE / "ddraw.c").read_text(encoding="utf-8")
    assert source.count("vtable[0x") == 20  # 7 IDirectDraw, 10 surface, 3 clipper slots
    assert rig.SHIM_STATE.size == 50 * 4 and rig.CLOCK_FIELD == 48 and rig.REAL_FIELD == rig.ARENA_FIELD + 24
    assert rig.REGION_FIELD == rig.REAL_FIELD + 4 * len(rig.HEAP_STANDINS)
    assert "cmre_ddraw_state DATA" in (rig.SHIM_SOURCE / "ddraw.def").read_text(encoding="utf-8")
    assert len(rig.shim_digest()) == 64


# --- the built stand-in library, run under Unicorn --------------------------------------------------------

@pytest.fixture(scope="module")
def library(tmp_path_factory):
    import shutil
    from cmre import env
    if not shutil.which(env.tool("gcc")):
        pytest.skip("no 32-bit toolchain")
    dll = rig.build_shim(tmp_path_factory.mktemp("shim"))
    return dll, rig.shim_exports(dll)


def load(dll):
    import pefile
    pe = pefile.PE(str(dll))
    mu = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    size = (pe.OPTIONAL_HEADER.SizeOfImage + 0xFFF) & ~0xFFF
    mu.mem_map(rig.SHIM_BASE, size)
    for section in pe.sections:
        mu.mem_write(rig.SHIM_BASE + section.VirtualAddress, section.get_data())
    for base in (STACK, HEAP, STOP):
        mu.mem_map(base, 0x10000)
    mu.mem_write(STOP, b"\xf4")
    return mu


def invoke(mu, address, *stack_args):
    esp = STACK + 0x8000
    mu.mem_write(esp, struct.pack(f"<{1 + len(stack_args)}I", STOP, *stack_args))
    mu.reg_write(x.UC_X86_REG_ESP, esp)
    mu.emu_start(address, STOP)
    assert mu.reg_read(x.UC_X86_REG_ESP) == esp + 4 + 4 * len(stack_args)  # stdcall: the callee pops
    return mu.reg_read(x.UC_X86_REG_EAX)


def state(mu, exports):
    return rig.SHIM_STATE.unpack(mu.mem_read(exports["cmre_ddraw_state"], rig.SHIM_STATE.size))


def test_library_has_no_imports_and_a_fixed_base(library):
    dll, exports = library
    assert exports["cmre_ddraw_state"] > rig.SHIM_BASE and "DirectDrawCreate" in exports
    assert state(load(dll), exports)[0] == rig.SHIM_MAGIC


def test_virtual_clock_starts_at_the_fixed_instant_and_advances_per_call(library):
    dll, exports = library
    mu = load(dll)
    invoke(mu, exports["cmre_filetime"], HEAP)
    unix = int(rig.CLOCK_START.replace(tzinfo=datetime.timezone.utc).timestamp())
    start = (unix + 11_644_473_600) * 10_000_000
    assert struct.unpack("<Q", mu.mem_read(HEAP, 8))[0] == start
    invoke(mu, exports["cmre_systemtime"], HEAP)          # second call: 1 ms later
    assert struct.unpack("<8H", mu.mem_read(HEAP, 16)) == (2001, 10, 5, 12, 12, 0, 0, 1)
    for _ in range(998):
        invoke(mu, exports["cmre_filetime"], HEAP)
    invoke(mu, exports["cmre_systemtime"], HEAP)          # call 1001: one second after the start
    assert struct.unpack("<8H", mu.mem_read(HEAP, 16)) == (2001, 10, 5, 12, 12, 0, 1, 0)
    assert state(mu, exports)[13] == 1001


def test_virtual_clock_rate_is_calls_per_millisecond(library):
    dll, exports = library
    mu = load(dll)
    mu.mem_write(exports["cmre_ddraw_state"] + rig.CLOCK_FIELD, struct.pack("<I", 4))
    for _ in range(9):
        invoke(mu, exports["cmre_filetime"], HEAP)
    invoke(mu, exports["cmre_systemtime"], HEAP)          # call index 9 of 4 per ms: 2 ms
    assert struct.unpack("<8H", mu.mem_read(HEAP, 16))[7] == 2


QUIET, REST, WOKE, LONGEST, PAUSE, REAL_DISPATCH, INPUTS = range(36, 43)
INPUT_QUIET, QUIET_WORK, INPUT_WORK, ANSWER, WATCH_LOCK = range(45, 50)
OTHER_WORK = 34


def set_state(mu, exports, **fields):
    at = {"per_ms": 12, "calls": 13, "draws": 35, "quiet": QUIET, "rest": REST, "dispatch": REAL_DISPATCH}
    for name, value in fields.items():
        mu.mem_write(exports["cmre_ddraw_state"] + 4 * at[name], struct.pack("<I", value))


def poll(mu, exports, times):
    for _ in range(times):
        invoke(mu, exports["cmre_filetime"], HEAP)


def test_the_library_counts_the_clock_calls_since_the_game_last_did_something(library):
    dll, exports = library
    mu = load(dll)
    set_state(mu, exports, per_ms=rig.CLOCK_FROZEN, rest=30, draws=HEAP + 0x100)
    poll(mu, exports, 5)
    assert state(mu, exports)[QUIET] == 5
    mu.mem_write(HEAP + 0x100, struct.pack("<I", 1))                     # a draw, which the draw log counts
    poll(mu, exports, 1)
    assert state(mu, exports)[QUIET] == 0
    poll(mu, exports, 29)
    invoke(mu, exports["cmre_wsastartup"], 0x101, HEAP)
    poll(mu, exports, 1)
    s = state(mu, exports)
    assert (s[QUIET], s[WOKE], s[LONGEST], s[PAUSE]) == (0, 0, 29, 0)
    poll(mu, exports, 30)                                                # at rest, and then it works by itself
    invoke(mu, exports["cmre_wsastartup"], 0x101, HEAP)
    poll(mu, exports, 1)
    s = state(mu, exports)
    assert (s[QUIET], s[WOKE], s[LONGEST], s[PAUSE]) == (0, 1, 30, 0)
    set_state(mu, exports, per_ms=4)                                     # with the clock running a pause is time
    poll(mu, exports, 41)
    invoke(mu, exports["cmre_wsastartup"], 0x101, HEAP)
    poll(mu, exports, 1)
    s = state(mu, exports)
    assert (s[WOKE], s[LONGEST], s[PAUSE]) == (1, 30, 10)
    set_state(mu, exports, quiet=0xFFFFFFFE)
    poll(mu, exports, 3)
    assert state(mu, exports)[QUIET] == 0xFFFFFFFF                       # it does not start again by itself


@pytest.mark.parametrize("per_ms", [1, 40, rig.CLOCK_FROZEN])
def test_the_clock_never_steps_back_when_its_count_is_full(library, per_ms):
    """The count has 32 bits: one call past them the time was back at the clock's last setting."""
    dll, exports = library
    mu = load(dll)

    def times(n):
        out = []
        for _ in range(n):
            invoke(mu, exports["cmre_filetime"], HEAP)
            out.append(struct.unpack("<Q", mu.mem_read(HEAP, 8))[0])
        return out
    set_state(mu, exports, per_ms=per_ms)
    mu.mem_write(exports["cmre_ddraw_state"] + 13 * 4, struct.pack("<I", 0xFFFFFFF0))
    seen = times(40)
    assert seen == sorted(seen) and state(mu, exports)[13] == rig.CLOCK_FULL


@pytest.mark.parametrize("per_ms, stops", [(40, True), (rig.CLOCK_FROZEN, False)])
def test_a_running_clock_that_is_full_ends_the_run(per_ms, stops):
    """It stands from then on, and a game that waits for a time would wait for ever. A frozen clock stands anyway."""
    runner = object.__new__(rig.RigRunner)
    runner.shim = lambda: {"clock_calls": rig.CLOCK_FULL, "clock_calls_per_ms": per_ms}
    if stops:
        with pytest.raises(rig.RigError, match="clock"):
            runner.check_clock()
    else:
        runner.check_clock()
    runner.shim = lambda: {"clock_calls": rig.CLOCK_FULL - 1, "clock_calls_per_ms": per_ms}
    runner.check_clock()
    runner.shim = lambda: None
    runner.check_clock()


def test_a_quiet_game_s_clock_stands_after_a_thousand_seconds(library):
    """At one call a millisecond a waiting game's clock ran 2,400 times too fast; how far depended on the rig."""
    dll, exports = library
    mu = load(dll)
    set_state(mu, exports, per_ms=1, quiet=999_990)
    poll(mu, exports, 50)
    calls = state(mu, exports)[13]
    assert calls == 9
    invoke(mu, exports["cmre_wsastartup"], 0x101, HEAP)                  # it goes on with the game's next work
    poll(mu, exports, 3)
    assert state(mu, exports)[13] == calls + 3


@pytest.mark.parametrize("message, counted", [(0x0F, 0), (0xFF, 0), (0x100, 1), (0x101, 1), (0x102, 0), (0x1FF, 0),
                                              (0x200, 1), (0x201, 1), (0x202, 1), (0x20A, 1), (0x20B, 0), (0x113, 0)])
def test_the_library_notes_an_input_message_and_hands_it_on_untouched(library, message, counted):
    dll, exports = library
    mu, real, msg = load(dll), STOP + 0x100, HEAP + 0x200
    mu.mem_write(real, b"\xb8\x07\0\0\0\xc2\x04\0")                    # mov eax, 7; ret 4
    mu.mem_write(msg, struct.pack("<7I", 0x55, message, 1, 0x0079002D, 9, 8, 7))
    set_state(mu, exports, dispatch=real, quiet=77)
    below = bytes(range(1, 65))
    mu.mem_write(STACK + 0x8000 - 64, below)
    mu.reg_write(x.UC_X86_REG_ECX, 0x1111)
    mu.reg_write(x.UC_X86_REG_EDX, 0x2222)
    assert invoke(mu, exports["cmre_dispatch_message"], msg) == 7
    s = state(mu, exports)
    assert s[INPUTS:QUIET_WORK] == ((1, message, 0x0079002D, 77) if counted else (0, 0, 0, 0))
    assert s[WATCH_LOCK] == 0
    assert s[QUIET] == (0 if counted else 77)
    assert bytes(mu.mem_read(STACK + 0x8000 - 64, 64)) == below          # it leaves nothing on the stack
    assert (mu.reg_read(x.UC_X86_REG_ECX), mu.reg_read(x.UC_X86_REG_EDX)) == (0x1111, 0x2222)


def test_a_message_taken_after_other_work_is_not_taken_at_rest(library):
    """The game works by itself and takes the message before it next asks for the time: its loop's normal order. The
    count of quiet calls is then an old one, and the return to work must not get lost with it."""
    dll, exports = library
    mu, real, msg = load(dll), STOP + 0x100, HEAP + 0x200
    mu.mem_write(real, b"\xc2\x04\0")
    mu.mem_write(msg, struct.pack("<7I", 0x55, 0x200, 0, 0x0079002D, 9, 8, 7))
    set_state(mu, exports, dispatch=real, per_ms=rig.CLOCK_FROZEN, rest=30)
    poll(mu, exports, 40)
    before = state(mu, exports)
    invoke(mu, exports["cmre_wsastartup"], 0x101, HEAP)
    invoke(mu, exports["cmre_dispatch_message"], msg)
    s = state(mu, exports)
    assert s[INPUT_QUIET] == 0 and s[INPUT_WORK] == before[QUIET_WORK] + 1
    poll(mu, exports, 1)
    s = state(mu, exports)
    assert (s[QUIET], s[WOKE], s[LONGEST]) == (0, 1, 40)


@pytest.mark.parametrize("other", ["clock", "input"])
def test_two_threads_that_count_at_once_leave_no_false_rest(library, other):
    """One thread is stopped after each instruction of a clock call while another works and asks for the time, or takes a
    message. A count the first thread read before that must not be written back after it."""
    dll, exports = library
    regs = [x.UC_X86_REG_EAX, x.UC_X86_REG_EBX, x.UC_X86_REG_ECX, x.UC_X86_REG_EDX, x.UC_X86_REG_ESI, x.UC_X86_REG_EDI,
            x.UC_X86_REG_EBP, x.UC_X86_REG_ESP, x.UC_X86_REG_EIP, x.UC_X86_REG_EFLAGS]
    first, second, real, msg = STACK + 0x4000, STACK + 0x8000, STOP + 0x100, HEAP + 0x200
    for stopped_after in range(1, 400):
        mu = load(dll)
        mu.mem_write(real, b"\xc2\x04\0")
        mu.mem_write(msg, struct.pack("<7I", 0x55, 0x201, 1, 0x0079002D, 9, 8, 7))
        set_state(mu, exports, dispatch=real, per_ms=rig.CLOCK_FROZEN, rest=20_000, quiet=19_999)
        mu.mem_write(first, struct.pack("<II", STOP, HEAP))
        mu.reg_write(x.UC_X86_REG_ESP, first)
        mu.emu_start(exports["cmre_filetime"], STOP, count=stopped_after)
        kept = [mu.reg_read(r) for r in regs]
        if kept[8] == STOP:
            break
        entry, argument = (exports["cmre_filetime"], HEAP + 0x40) if other == "clock" else \
            (exports["cmre_dispatch_message"], msg)
        if other == "clock":
            invoke(mu, exports["cmre_wsastartup"], 0x101, HEAP)
        mu.mem_write(second, struct.pack("<II", STOP, argument))
        mu.reg_write(x.UC_X86_REG_ESP, second)
        mu.emu_start(entry, STOP, count=2_000)       # it may have to wait for the first
        waiting = [mu.reg_read(r) for r in regs]
        for r, value in zip(regs, kept):
            mu.reg_write(r, value)
        mu.emu_start(kept[8], STOP)
        if waiting[8] != STOP:
            for r, value in zip(regs, waiting):
                mu.reg_write(r, value)
            mu.emu_start(waiting[8], STOP)
        s = state(mu, exports)
        assert s[QUIET] <= 1 and s[WATCH_LOCK] == 0, stopped_after
        assert s[INPUTS] == (other == "input")
    assert 30 < stopped_after < 399


def test_virtual_clock_jumps_to_an_offset_and_stays_when_frozen(library):
    dll, exports = library
    mu = load(dll)
    base = exports["cmre_ddraw_state"]
    for _ in range(50):
        invoke(mu, exports["cmre_filetime"], HEAP)
    mu.mem_write(base + rig.CLOCK_FIELD, struct.pack("<I", rig.CLOCK_FROZEN))
    mu.mem_write(base + rig.CLOCK_CALLS_FIELD, struct.pack("<I", 0))
    mu.mem_write(base + rig.CLOCK_OFFSET_FIELD, struct.pack("<I", 86_400_000))  # one day after the start
    for _ in range(3):
        invoke(mu, exports["cmre_systemtime"], HEAP)
        assert struct.unpack("<8H", mu.mem_read(HEAP, 16)) == (2001, 10, 6, 13, 12, 0, 0, 0)


def test_timezone_and_network_standins(library):
    dll, exports = library
    mu = load(dll)
    mu.mem_write(HEAP, b"\xaa" * 180)
    assert invoke(mu, exports["cmre_timezone"], HEAP) == 0
    assert bytes(mu.mem_read(HEAP, 180)) == b"\0" * 172 + b"\xaa" * 8
    assert invoke(mu, exports["cmre_wsastartup"], 0x101, HEAP) == 10091
    assert state(mu, exports)[15] == 1


def test_graphics_standin_creates_locks_and_presents_surfaces(library):
    dll, exports = library
    mu = load(dll)

    def method(obj, offset, *args):
        vtable = struct.unpack("<I", mu.mem_read(obj, 4))[0]
        return invoke(mu, struct.unpack("<I", mu.mem_read(vtable + offset, 4))[0], obj, *args)

    out, desc, rect = HEAP, HEAP + 0x100, HEAP + 0x200
    assert invoke(mu, exports["DirectDrawCreate"], 0, out, 0) == 0
    draw = struct.unpack("<I", mu.mem_read(out, 4))[0]
    assert method(draw, 0x50, 0x1234, 8) == 0                    # SetCooperativeLevel
    assert method(draw, 0x54, 2560, 1440, 16) == 0               # SetDisplayMode: the desktop's size
    mu.mem_write(desc, struct.pack("<27I", 0x6C, 1, *([0] * 24), 0x200))
    worked = state(mu, exports)[OTHER_WORK]
    assert method(draw, 0x18, desc, out, 0) == 0                 # CreateSurface: primary
    assert state(mu, exports)[OTHER_WORK] == worked + 1          # it clears two million pixels: the game is not at rest
    primary = struct.unpack("<I", mu.mem_read(out, 4))[0]
    mu.mem_write(desc, struct.pack("<27I", 0x6C, 7, 600, 800, *([0] * 22), 0x840))
    assert method(draw, 0x18, desc, out, 0) == 0                 # CreateSurface: 800x600 back buffer
    back = struct.unpack("<I", mu.mem_read(out, 4))[0]
    assert method(primary, 0x58, desc) == 0                      # GetSurfaceDesc
    fields = struct.unpack("<27I", mu.mem_read(desc, 108))
    assert fields[21] == 16 and fields[22:25] == (0xF800, 0x07E0, 0x001F)
    mu.mem_write(rect, struct.pack("<4i", 10, 20, 30, 40))
    assert method(back, 0x64, rect, desc, 0x21, 0) == 0          # Lock with a rectangle
    fields = struct.unpack("<27I", mu.mem_read(desc, 108))
    assert fields[2:5] == (600, 800, 2048)
    mu.mem_write(fields[9], struct.pack("<H", 0xF800))           # one red pixel at (10, 20)
    assert method(back, 0x80, 0) == 0                            # Unlock
    assert method(primary, 0x14, rect, back, rect, 0x1000000, 0) == 0   # Blt
    s = state(mu, exports)
    assert (s[4], s[5], s[8], s[9]) == (1, 1, 800, 600)
    assert struct.unpack("<H", mu.mem_read(s[11] + 20 * 2048 + 10 * 2, 2))[0] == 0xF800
    assert method(back, 0x14, rect, back, rect, 0x1000000, 0) == 0      # off the screen: counted apart
    assert state(mu, exports)[4] == 1 and state(mu, exports)[34] == s[34] + 1
    assert method(primary, 0x64, 0, desc, 0, 0) != 0             # the desktop-sized primary is not lockable
    assert method(primary, 0x60) == 0 and method(back, 0x08) == 0


def test_an_unbound_graphics_method_names_its_slot_and_stops(library):
    dll, exports = library
    mu = load(dll)
    invoke(mu, exports["DirectDrawCreate"], 0, HEAP, 0)
    draw = struct.unpack("<I", mu.mem_read(HEAP, 4))[0]
    vtable = struct.unpack("<I", mu.mem_read(draw, 4))[0]
    with pytest.raises(unicorn.UcError):
        invoke(mu, struct.unpack("<I", mu.mem_read(vtable + 0x2C, 4))[0], draw, HEAP)   # GetCaps
    assert state(mu, exports)[2:4] == (1, 0x2C)


ARENA = 0x40000000


def heap_machine(dll, exports, arena_bytes=0x100000):
    mu = load(dll)
    mu.mem_map(ARENA, arena_bytes)
    mu.mem_write(exports["cmre_ddraw_state"] + rig.ARENA_FIELD, struct.pack("<II", ARENA, arena_bytes))
    return mu, invoke(mu, exports["cmre_heap_create"], 0, 0x1000, 0)


def test_fixed_heap_gives_the_same_addresses_for_the_same_requests(library):
    dll, exports = library

    def session():
        mu, heap = heap_machine(dll, exports)
        got = [invoke(mu, exports["cmre_heap_alloc"], heap, 0, size) for size in (1, 16, 17, 1024, 1025, 70000, 0)]
        assert invoke(mu, exports["cmre_heap_free"], heap, 0, got[1]) == 1
        got.append(invoke(mu, exports["cmre_heap_alloc"], heap, 0, 9))      # same class as the freed block
        got.append(invoke(mu, exports["cmre_heap_alloc"], heap, 0, 9))
        return heap, got

    heap, got = session()
    assert session() == (heap, got)
    assert got[0] == ARENA + 8 and got[7] == got[1] and got[8] not in got[:8]
    spans = sorted((a, a + max(size, 1)) for a, size in zip(got[:7], (1, 16, 17, 1024, 1025, 70000, 0)))
    assert all(end <= start for (_, end), (start, _) in zip(spans, spans[1:]))  # no two blocks overlap
    assert all(a % 8 == 0 for a in got)


def test_fixed_heap_size_realloc_and_zero_fill(library):
    dll, exports = library
    mu, heap = heap_machine(dll, exports)
    a = invoke(mu, exports["cmre_heap_alloc"], heap, 0, 40)
    mu.mem_write(a, bytes(range(1, 41)))
    assert invoke(mu, exports["cmre_heap_size"], heap, 0, a) == 40
    assert invoke(mu, exports["cmre_heap_realloc"], heap, 0, a, 48) == a          # fits its class: stays
    assert invoke(mu, exports["cmre_heap_size"], heap, 0, a) == 48
    b = invoke(mu, exports["cmre_heap_realloc"], heap, 8, a, 300)                 # moves, growth zeroed
    assert b != a and bytes(mu.mem_read(b, 300)) == bytes(range(1, 41)) + bytes(mu.mem_read(a + 40, 8)) + bytes(252)
    assert invoke(mu, exports["cmre_heap_realloc"], heap, 0x10, b, 5000) == 0     # in place only: refused
    c = invoke(mu, exports["cmre_heap_alloc"], heap, 0, 44)                       # reuses a's block
    assert c == a and bytes(mu.mem_read(c + 4, 36)) == bytes(range(5, 41))        # old contents but the link
    d = invoke(mu, exports["cmre_heap_alloc"], heap, 8, 44)
    mu.mem_write(d, b"\xff" * 44)
    invoke(mu, exports["cmre_heap_free"], heap, 0, d)
    assert invoke(mu, exports["cmre_heap_alloc"], heap, 8, 44) == d and bytes(mu.mem_read(d, 44)) == bytes(44)
    assert invoke(mu, exports["cmre_heap_free"], heap, 0, 0) == 1
    assert invoke(mu, exports["cmre_heap_destroy"], heap) == 1
    s = state(mu, exports)
    assert (s[20], s[21], s[22]) == (5, 2, 1)   # the null free is not counted


def test_fixed_heap_reports_exhaustion_and_stops_on_a_foreign_pointer(library):
    dll, exports = library
    mu, heap = heap_machine(dll, exports, 0x10000)
    assert invoke(mu, exports["cmre_heap_alloc"], heap, 0, 0x20000) == 0
    assert invoke(mu, exports["cmre_heap_alloc"], heap, 0, 0x7FFFFFFF) == 0
    assert state(mu, exports)[22] == 2
    with pytest.raises(unicorn.UcError):
        invoke(mu, exports["cmre_heap_free"], heap, 0, HEAP + 0x100)
    assert state(mu, exports)[2] == 4


def test_a_heap_the_library_did_not_create_goes_to_the_system_function(library):
    dll, exports = library
    mu, heap = heap_machine(dll, exports)
    stub = HEAP + 0x800                                    # stands for the system HeapAlloc: returns 0x1234
    mu.mem_write(stub, bytes.fromhex("b834120000c20c00"))  # mov eax, 0x1234; ret 12
    mu.mem_write(exports["cmre_ddraw_state"] + rig.REAL_FIELD + 8, struct.pack("<I", stub))
    assert invoke(mu, exports["cmre_heap_alloc"], 0x00150000, 0, 64) == 0x1234
    assert state(mu, exports)[20] == 0
    with pytest.raises(unicorn.UcError):                   # no system HeapFree was handed over
        invoke(mu, exports["cmre_heap_free"], 0x00150000, 0, 0x1234)
    assert state(mu, exports)[2:4] == (3, 3)


def test_memory_work_that_no_other_counter_shows_is_counted(library):
    """The rest test (`rig.Rest`) reads these counters: in-place growth, and pages committed, decommitted, released
    and reused, change no allocation count."""
    dll, exports = library
    mu, heap = heap_machine(dll, exports, 0x400000)
    a = invoke(mu, exports["cmre_heap_alloc"], heap, 0, 40)
    region = invoke(mu, exports["cmre_virtual_alloc"], 0, 0x100000, 0x2000, 1)
    counted = [state(mu, exports)[34]]
    for name, args in (("cmre_heap_realloc", (heap, 0, a, 48)),
                       ("cmre_virtual_alloc", (region + 0x3000, 0x1000, 0x1000, 4)),
                       ("cmre_virtual_free", (region + 0x3000, 0x1000, 0x4000)),
                       ("cmre_virtual_free", (region, 0, 0x8000)),
                       ("cmre_virtual_alloc", (0, 0x100000, 0x2000, 1))):
        others = [v for i, v in enumerate(state(mu, exports)) if i != 34]
        invoke(mu, exports[name], *args)
        assert [v for i, v in enumerate(state(mu, exports)) if i != 34] == others
        counted.append(state(mu, exports)[34])
    assert counted == list(range(counted[0], counted[0] + 6))


def test_page_regions_are_carved_from_the_top_and_reused_zeroed(library):
    dll, exports = library
    mu, heap = heap_machine(dll, exports, 0x400000)
    valloc, vfree = exports["cmre_virtual_alloc"], exports["cmre_virtual_free"]
    top = ARENA + 0x400000
    first = invoke(mu, valloc, 0, 0x100000, 0x2000, 1)            # reserve 1 MB
    second = invoke(mu, valloc, 0, 0x1234, 0x3000, 4)             # rounds up to 64 KB
    assert (first, second) == (top - 0x100000, top - 0x110000)
    assert invoke(mu, valloc, first + 0x3010, 0x1000, 0x1000, 4) == first + 0x3000   # commit inside: a no-op
    mu.mem_write(first + 0x3000, b"\x55" * 0x2000)
    assert invoke(mu, vfree, first + 0x3000, 0x1000, 0x4000) == 1                     # decommit one page
    assert bytes(mu.mem_read(first + 0x3000, 0x1000)) == bytes(0x1000)
    assert bytes(mu.mem_read(first + 0x4000, 0x1000)) == b"\x55" * 0x1000
    assert invoke(mu, vfree, first, 0, 0x8000) == 1                                   # release
    assert bytes(mu.mem_read(first + 0x4000, 0x1000)) == bytes(0x1000)
    assert invoke(mu, valloc, 0, 0x100000, 0x2000, 1) == first                        # same size: reused
    assert invoke(mu, valloc, 0, 0x100000, 0x2000, 1) == top - 0x210000
    block = invoke(mu, exports["cmre_heap_alloc"], heap, 0, 0x100000)                 # heap grows from the bottom
    assert block == ARENA + 8
    assert invoke(mu, exports["cmre_heap_alloc"], heap, 0, 0x100000) == 0             # would meet the regions
    assert invoke(mu, valloc, 0, 0x200000, 0x2000, 1) == 0                            # would meet the heap
    assert state(mu, exports)[33] == top - 0x210000 and state(mu, exports)[22] == 2
    with pytest.raises(unicorn.UcError):
        invoke(mu, vfree, first + 0x1000, 0, 0x8000)              # release must name the region's base
    assert state(mu, exports)[2:4] == (4, 4)


def test_page_requests_outside_the_arena_go_to_the_system_function(library):
    dll, exports = library
    mu, _ = heap_machine(dll, exports)
    stub = HEAP + 0x900
    mu.mem_write(stub, bytes.fromhex("b800005500c21000"))        # mov eax, 0x550000; ret 16
    mu.mem_write(exports["cmre_ddraw_state"] + rig.REAL_FIELD + 24, struct.pack("<I", stub))
    assert invoke(mu, exports["cmre_virtual_alloc"], 0x00550000, 0x1000, 0x1000, 4) == 0x550000
    assert state(mu, exports)[33] == 0


def test_fixed_global_blocks_share_the_allocator_and_moveable_ones_go_to_the_system(library):
    dll, exports = library
    mu, heap = heap_machine(dll, exports)
    pool = invoke(mu, exports["cmre_global_alloc"], 0x40, 0x20000)        # fixed, zero-initialised
    assert pool == ARENA + 8 and bytes(mu.mem_read(pool, 64)) == bytes(64)
    assert invoke(mu, exports["cmre_heap_alloc"], heap, 0, 16) > pool + 0x20000
    assert invoke(mu, exports["cmre_global_free"], pool) == 0
    assert invoke(mu, exports["cmre_global_alloc"], 0, 0x20000) == pool
    stub = HEAP + 0xA00
    mu.mem_write(stub, bytes.fromhex("b878563412c20800"))                # mov eax, 0x12345678; ret 8
    mu.mem_write(exports["cmre_ddraw_state"] + rig.REAL_FIELD + 32, struct.pack("<I", stub))
    assert invoke(mu, exports["cmre_global_alloc"], 2, 64) == 0x12345678  # moveable: a system handle
    with pytest.raises(unicorn.UcError):                                  # and so is freeing it
        invoke(mu, exports["cmre_global_free"], 0x12345678)
    assert state(mu, exports)[2:4] == (3, 9)


def trace_bytes(rows):
    return b"".join(struct.pack("<4I", *row) for row in rows)


def fake_launcher(tmp_path, body):
    """A stand-in for `cmre rig run`: writes the run report and draw log the real one would."""
    script = tmp_path / "fake_run.py"
    script.write_text(
        "import json, struct, sys\nfrom pathlib import Path\n"
        "game, out, tag = Path(sys.argv[1]), Path(sys.argv[sys.argv.index('--out') + 1]), "
        "sys.argv[sys.argv.index('--tag') + 1]\n"
        "hybrid = '--manifest' in sys.argv\n"
        "steps = json.loads(Path(sys.argv[sys.argv.index('--steps') + 1]).read_text())\n"
        "rows = [(0x006eb53c, 20, 0xaa0000 + 4 * i, 0x07d100c2) for i in range(50)]\n"
        "report = {'outcome': {'kind': 'deadline'}, 'faults': [],"
        " 'scenario': {'log': [{'done': s} for s in steps], 'dialogs': []},"
        " 'rig': {'draws': len(rows), 'draws_lost': 0, 'draws_complete': True}}\n"
        + body +
        "\n(out / f'trace-{tag}.bin').write_bytes(b''.join(struct.pack('<4I', *r) for r in rows))\n"
        "(out / f'run-{tag}.json').write_text(json.dumps(report))\n", encoding="utf-8")
    return [sys.executable, str(script)]


@pytest.fixture
def parity_dirs(tmp_path, monkeypatch):
    monkeypatch.setattr(rig.hybrid, "check_output", lambda path: None)
    base, built = tmp_path / "base", tmp_path / "built"
    (base / "Data").mkdir(parents=True)
    (base / "cm0102.exe").write_bytes(b"original")
    (base / "Data" / "index.dat").write_bytes(b"data")
    built.mkdir()
    (built / "cm0102.exe").write_bytes(b"hybrid!!")
    (built / "hybrid-manifest.json").write_text(json.dumps({"replaced": []}))
    steps = tmp_path / "steps.json"
    steps.write_text("[]")
    monkeypatch.setattr(rig.hybrid_run, "attribution_for", lambda manifest: type("A", (), {
        "where": staticmethod(lambda address: {"fn": "fn_006eaea0"})})())
    return base, built, steps, tmp_path / "out"


@pytest.mark.parametrize("originals", [0, 2])
def test_a_function_only_the_build_lists_has_one_name_in_both_logs(parity_dirs, tmp_path, monkeypatch, originals):
    """27 Dec: 008f48b0 is in no inventory. Its draws had its own name in the build and its neighbour's in the original."""
    base, built, steps, _ = parity_dirs
    (built / "hybrid-manifest.json").write_text(json.dumps({"replaced": [], "gap_entries": {"added": {"0x008f48b0": 952}}}))
    monkeypatch.setattr(rig.hybrid_run, "attribution_for", lambda manifest: type("A", (), {"where": staticmethod(
        lambda address: {"fn": "fn_008f48b0" if manifest or address > 0x00DE7000 else "fn_008f41b0"})})())
    launch = fake_launcher(tmp_path, "rows = [(0x01139F00 if hybrid else 0x008F4A32, *r[1:]) for r in rows]")
    stored = {}
    if not originals:
        rig.parity(base, steps, tmp_path / "ref", originals=2, launcher=launch, references=tmp_path / "references")
        rig.save_reference(tmp_path / "ref", tmp_path / "references")
        stored = {"references": tmp_path / "references"}
    got = rig.parity(base, steps, tmp_path / "h", hybrid_dir=built, originals=originals, launcher=launch, **stored)
    assert got["verdict"] == "match", got


def test_sync_copy_restores_the_base_files_and_places_the_executable(parity_dirs, tmp_path):
    base, built, _, out = parity_dirs
    target = out / "game"
    assert rig.sync_copy(base, target, built / "cm0102.exe") == {"copied": 2, "removed": 0}
    assert (target / "cm0102.exe").read_bytes() == b"hybrid!!" and (target / "Data/index.dat").read_bytes() == b"data"
    (target / "left-over.tmp").write_bytes(b"x")
    (target / "Data/index.dat").write_bytes(b"changed by a run")
    assert rig.sync_copy(base, target, built / "cm0102.exe") == {"copied": 1, "removed": 1}
    assert (target / "Data/index.dat").read_bytes() == b"data" and not (target / "left-over.tmp").exists()
    assert rig.sync_copy(base, target, built / "cm0102.exe") == {"copied": 0, "removed": 0}
    with pytest.raises(rig.RigError):
        rig.sync_copy(tmp_path / "nowhere", target)


def test_parity_matches_when_every_log_is_identical(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, ""))
    assert got["verdict"] == "match" and [r["tag"] for r in got["runs"]] == ["original-1", "original-2", "hybrid"]
    assert all(r["ok"] and r["draws"] == 50 for r in got["runs"]) and len(got["comparisons"]) == 2
    assert (out / "game-hybrid/cm0102.exe").read_bytes() == b"hybrid!!"
    assert (out / "game-original-1/cm0102.exe").read_bytes() == b"original"


def test_parity_names_the_first_differing_draw_of_the_hybrid(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    launcher = fake_launcher(tmp_path, "if hybrid: rows[30] = (0x006eb53c, 44, rows[30][2], rows[30][3])")
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=launcher)
    assert got["verdict"] == "hybrid-differs"
    assert [c["first_difference"] for c in got["comparisons"]] == [None, 30]
    assert got["comparisons"][1]["against"] == "hybrid"


def test_parity_reports_an_original_that_does_not_repeat(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    launcher = fake_launcher(tmp_path, "if tag == 'original-2': rows = rows[:40]")
    assert rig.parity(base, steps, out, hybrid_dir=built, launcher=launcher)["verdict"] == "original-not-repeatable"


def test_parity_fails_a_run_whose_rows_read_differently_later(parity_dirs, tmp_path):
    """Neither copy of such a row is known to be right, so the run is failed and run again, not compared."""
    base, built, steps, out = parity_dirs
    launcher = fake_launcher(tmp_path, "if hybrid: report['rig']['draws_disagree'] = 66")
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=launcher)
    assert got["verdict"] == "run-failed" and got["comparisons"] == [] and not got["runs"][2]["ok"]


@pytest.mark.parametrize("complete, lost, disagree, code", [(True, 0, 0, 0), (False, 0, 0, 1), (True, 3, 0, 1),
                                                            (True, 0, 66, 1)])
def test_a_single_run_fails_when_its_log_is_not_whole(tmp_path, monkeypatch, capsys, complete, lost, disagree, code):
    from cmre import cli
    report = {"outcome": {}, "faults": [], "scenario": {"log": [], "dialogs": []},
              "rig": {"draws": 1, "draws_lost": lost, "draws_disagree": disagree, "draws_complete": complete,
                      "stopped": None, "gap": None, "threads_not_stopped": [],
                      "trap_fill": {"traps": []}, "pins_error": None, "write_watch": None, "capture": None}}
    monkeypatch.setattr(rig, "run", lambda *a, **k: report)
    (tmp_path / "steps.json").write_text("[]")
    assert cli.main(["rig", "run", str(tmp_path), "--steps", str(tmp_path / "steps.json"), "--out", str(tmp_path),
                     "--tag", "x"]) == code
    said = json.loads(capsys.readouterr().out)
    assert (said["draws_complete"], said["draws_lost"], said["draws_disagree"]) == (complete, lost, disagree)


@pytest.mark.parametrize("change", ["report['rig']['draws_complete'] = False", "del report['rig']['draws_complete']"])
def test_parity_demands_a_log_that_goes_to_the_games_last_draw(parity_dirs, tmp_path, change):
    """Three logs that lack the same end would match."""
    base, built, steps, out = parity_dirs
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, change))
    assert got["verdict"] == "run-failed" and "last draw" in got["runs"][0]["error"]


@pytest.mark.parametrize("outcome", ["{'kind': 'exited', 'exit_code': '0x00000000'}", "{'kind': 'not-detached'}", "{}",
                                     "None"])
def test_parity_demands_a_game_that_the_rig_ended(parity_dirs, tmp_path, outcome):
    """A game that ended by itself, or was let go, was not stopped before its last draws were copied."""
    base, built, steps, out = parity_dirs
    change = f"if hybrid: report['outcome'] = {outcome}"
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, change))
    assert got["verdict"] == "run-failed" and "outcome" in got["runs"][2]["error"] and got["runs"][0]["ok"]


@pytest.mark.parametrize("wrong, tag, verdict", [
    (None, "", "match"), ("rows[10]", "hybrid", "hybrid-differs"), ("(0, 0, 0, 0)", "hybrid", "hybrid-differs"),
    ("rows[10]", "original-2", "original-not-repeatable")])
def test_a_row_that_was_not_read_again_cannot_hide_a_difference(parity_dirs, tmp_path, wrong, tag, verdict):
    """`draws_unchecked` does not fail a run: 45% of the rows of good runs are never read again. Were such a row an
    older or an empty one, it would show as a difference, never as a match."""
    base, built, steps, out = parity_dirs
    body = "report['rig']['draws_unchecked'] = 40\n" + (f"if tag == {tag!r}: rows[30] = {wrong}" if wrong else "")
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, body))
    assert got["verdict"] == verdict and all(run["ok"] for run in got["runs"])


def test_parity_stops_at_a_failed_run(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    launcher = fake_launcher(tmp_path, "if hybrid: report['faults'] = [{'name': 'access violation'}]")
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=launcher)
    assert got["verdict"] == "run-failed" and got["comparisons"] == [] and not got["runs"][2]["ok"]


LISTING = """/* header */
    .intel_syntax noprefix
_cm_fn_00401000:
v_00401000:
    push esi
v_00401001:
    mov esi, dword ptr [esp + 8]
v_00401005:
    jmp dword ptr [eax*4 + 0x401010]
v_0040100c:
    ret
v_0040100d:
    .byte 0x90
    .byte 0x90
    .byte 0x90
v_00401010:
    .long v_0040100c
v_00401014:
    xor eax, eax
v_00401016:
    ret
"""


def test_lifted_instruction_ranges_leave_out_data_and_clip_to_the_span():
    assert rig.lifted_instruction_ranges(LISTING, 0x401005, 0x401017) == [(0x401005, 0x40100D), (0x401014, 0x401017)]
    assert rig.lifted_instruction_ranges(LISTING, 0x401000, 0x401008) == [(0x401000, 0x401008)]


def test_trap_fill_covers_instructions_of_replaced_functions_that_have_a_listing(tmp_path):
    (tmp_path / "fn_00401000.S").write_text(LISTING, encoding="utf-8")
    manifest = {"replaced": [{"va": "0x00402000", "body_bytes": 30}, {"va": "0x00401000", "body_bytes": 23}]}
    assert rig.trap_fill_ranges(manifest, tmp_path) == [(0x401005, 0x40100D, 0x401000), (0x401014, 0x401017, 0x401000)]


def test_trap_fill_adds_recompiled_flows_but_never_a_patched_window(tmp_path):
    """A recompiled function's flow can run past its Ghidra body, and a gap entry has no listing: the flows the
    build decoded are filled too. Every patched window stays, even inside another function's flow (that entry is
    still jumped to from original code), and each byte has one owner, so no saved body holds breakpoints."""
    (tmp_path / "fn_00401000.S").write_text(LISTING, encoding="utf-8")
    manifest = {"replaced": [{"va": "0x00401000", "body_bytes": 23, "patch_bytes": "e900000000"},
                             {"va": "0x00401020", "body_bytes": 8, "patch_bytes": "e900000000"}]}
    flows = {0x401000: [(0x401000, 0x40100D), (0x401014, 0x401030)],  # past the body, over 0x401020's window
             0x401020: [(0x401020, 0x401030)]}
    assert rig.trap_fill_ranges(manifest, tmp_path, flows=flows) == [
        (0x401005, 0x40100D, 0x401000), (0x401014, 0x401020, 0x401000), (0x401025, 0x401030, 0x401000)]


def test_a_flow_is_its_decoded_instructions_joined_and_a_refusal_is_reported(monkeypatch):
    from types import SimpleNamespace
    from cmre import cpurec
    insns = {va: SimpleNamespace(va=va, size=size) for va, size in ((0x401000, 2), (0x401002, 3), (0x401010, 1))}
    monkeypatch.setattr(cpurec, "discover", lambda va: SimpleNamespace(insns=insns))
    assert rig._flow_ranges(0x401000) == (0x401000, [(0x401000, 0x401005), (0x401010, 0x401011)], None)

    def refuse(va):
        raise SystemExit("lift problem: control flow leaves region")
    monkeypatch.setattr(cpurec, "discover", refuse)
    assert rig._flow_ranges(0x401000) == (0x401000, [], "lift problem: control flow leaves region")


def test_a_trap_flows_file_holds_for_its_build_only(tmp_path):
    manifest = {"output_sha256": "ab" * 32, "replaced": []}
    path = tmp_path / "flows.json"
    rig.write_trap_flows(path, manifest, {0x401000: [(0x401000, 0x401010)]})
    assert rig.load_trap_flows(path, manifest) == {0x401000: [(0x401000, 0x401010)]}
    with pytest.raises(rig.RigError, match="another build"):
        rig.load_trap_flows(path, {**manifest, "output_sha256": "cd" * 32})


def test_code_units_take_live_code_rows_only(tmp_path):
    from cmre import inventory
    units = tmp_path / "units.tsv"
    units.write_text("start\tend\tkind\tlive\n"
                     "00401000\t00401010\tcode?\tTrue\n"
                     "00402000\t00402010\tcode\tFalse\n"
                     "00403000\t00403040\tdata-text-ptr-table\tTrue\n", encoding="utf-8")
    assert inventory.code_units(units) == {0x401000: 0x10}


def test_an_outside_inventory_entry_is_counted_with_its_size():
    report = {"reach": {"reached": [{"fn": "fn_00717db0", "status": "outside-inventory"}]}}
    gap = rig.gap_list(report, sizes={0x717DB0: 2936})
    assert gap["original_functions"] == 1 and gap["by_status"] == {"outside-inventory": {"functions": 1, "bytes": 2936}}


def test_trap_fill_covers_a_linked_function_after_its_entry_byte(tmp_path):
    """A linked function keeps its original window, and an original branch into it (the reason it is linked)
    lands at va+1..va+4: the trap run fills from va+1. The entry byte keeps the reach breakpoint."""
    (tmp_path / "fn_00401000.S").write_text(LISTING, encoding="utf-8")
    manifest = {"replaced": [], "linked": [{"va": "0x00401000", "body_bytes": 23}]}
    assert rig.trap_fill_ranges(manifest, tmp_path) == [(0x401001, 0x40100D, 0x401000), (0x401014, 0x401017, 0x401000)]


def test_gap_list_counts_the_original_functions_a_run_executed():
    report = {"reach": {"reached": [
        {"fn": "fn_00401000", "status": "replaced", "first_ms": 1},
        {"fn": "fn_00402000", "status": "lifted", "first_ms": 2},
        {"fn": "fn_00403000", "status": "unrecovered", "first_ms": 3},
        {"fn": "fn_00404000", "status": "lifted", "first_ms": 4}]}}
    got = rig.gap_list(report, sizes={0x402000: 100, 0x403000: 700, 0x404000: 30}, top=2)
    assert (got["original_functions"], got["original_bytes"], got["replaced_functions_reached"]) == (3, 830, 1)
    assert got["by_status"] == {"lifted": {"functions": 2, "bytes": 130}, "unrecovered": {"functions": 1, "bytes": 700}}
    assert got["largest"] == [["fn_00403000", "unrecovered", 700], ["fn_00402000", "lifted", 100]]


def test_watch_registers_set_and_clear_a_write_watch_on_dr0():
    assert rig.watch_registers(0x400, 0x001AF31C, 4) == (0x001AF31C, 0x400 | 0x1 | (0x1 << 16) | (0x3 << 18))
    assert rig.watch_registers(0x400 | 0x000F0003, None, 4) == (0, 0x400)
    assert rig.watch_registers(0, 0x001AF31E, 2)[1] == 0x1 | (0x1 << 16) | (0x1 << 18)
    for address, size in ((0x001AF31E, 4), (0x001AF31C, 3)):
        with pytest.raises(rig.RigError):
            rig.watch_registers(0, address, size)


def _Ctx(**regs):
    ctx = rig.hybrid_run._Wow64Context()
    for name, value in regs.items():
        setattr(ctx, name, value)
    return ctx


class _Kernel:
    def __init__(self):
        self.set, self.suspended = [], []

    def Wow64SetThreadContext(self, handle, ref):
        self.set.append(handle)
        return 1

    def Wow64SuspendThread(self, handle):
        self.suspended.append(handle)
        return 0

    def ResumeThread(self, handle):
        self.suspended.remove(handle)
        return 1


def _clock_runner(fail):
    """A runner whose thread table the debug loop updates: `fail(handle, runner)` says whether a suspend fails."""
    runner = object.__new__(rig.RigRunner)
    runner.k, runner.shim_state, runner.threads, written = _Kernel(), 0x3a003000, {7: "h7", 8: "h8"}, {}
    suspend = runner.k.Wow64SuspendThread
    runner.k.Wow64SuspendThread = lambda h: 0xFFFFFFFF if fail(h, runner) else suspend(h)
    runner.write = lambda address, data: written.update({address: data}) or True
    runner.read = lambda address, size: bytes(size)
    return runner, written


@pytest.mark.parametrize("on_draw", [False, True])
def test_a_thread_that_starts_while_the_clock_is_set_waits_until_all_of_it_is_written(on_draw):
    """The new thread is not among the stopped ones. The game stands still until the debug loop has answered for it,
    so the loop answers when the clock is whole."""
    runner, _ = _on_draw_runner() if on_draw else _clock_runner(lambda handle, runner: False)
    runner.pin_rearm, runner.watch_active = {}, False
    plain, happened, loops = runner.write, [], []

    def started():
        runner.threads[9] = "h9"
        runner.on_thread_created(9, "h9")
        happened.append("the new thread runs")

    def write(address, data):
        if not loops:
            loops.append(threading.Thread(target=started))
            loops[0].start()
            loops[0].join(0.3)
        happened.append("a field")
        return plain(address, data)

    runner.write = write
    runner.set_clock(40, 90_000_000, on_draw=on_draw)
    loops[0].join(5)
    assert happened.count("a field") >= 5 and happened.index("the new thread runs") == len(happened) - 1


def test_set_clock_retries_when_a_thread_ends_while_it_is_being_stopped(monkeypatch):
    """15 Dec: a probe's first step failed with 'could not set the virtual clock' half a second into the run: a
    start-up thread had ended, so suspending it failed, before the debug loop dropped it from the table."""
    monkeypatch.setattr(rig.time, "sleep", lambda s: None)

    def ended(handle, runner):
        if handle == "h8":
            runner.threads.pop(8, None)  # the debug loop handles the thread's exit event
            return True
        return False

    runner, written = _clock_runner(ended)
    runner.set_clock(437)
    state = 0x3a003000                       # with the clock, the count of quiet calls starts again
    assert written == {state + rig.CLOCK_FIELD: rig._u32(437), state + rig.QUIET_FIELD: rig._u32(0),
                       state + rig.PAUSE_FIELD: rig._u32(0)} and runner.k.suspended == []


def _on_draw_runner(stop_row=None, watch=None):
    runner, written = _clock_runner(lambda handle, runner: False)
    runner.stop_row, runner.write_watch, runner.watch_active = stop_row, watch, False
    runner.stop_va, runner.clock_pending, runner.clock_started = 0x38000028, None, None
    runner.started_at, runner.read = 0, lambda address, size: rig._u32(47014).ljust(size, b"\0")
    runner.context = lambda handle: _Ctx(Eip=0x77001000)       # waiting for input, in system code
    runner.elapsed_ms = lambda: 5
    runner.ended = []
    runner.on_stop = lambda event: runner.ended.append(event) or 0
    return runner, written


def test_a_clock_can_start_inside_the_next_draw():
    """22 Dec: two originals had made 240,150 and 240,108 clock calls at the same draw, because the call count was
    set to zero wherever the waiting game's loop happened to be. Inside a draw it is the same place in every run."""
    runner, written = _on_draw_runner(stop_row=90000)
    runner.set_clock(40, 90_000_000, on_draw=True)
    state = runner.shim_state
    assert written[state + rig.CLOCK_FIELD] == rig._u32(rig.CLOCK_FROZEN)       # it stands until then
    assert written[state + rig.CLOCK_OFFSET_FIELD] == rig._u32(90_000_000)
    assert written[rig.LOG_VA + 4] == rig._u32(47014)                          # the row of the next draw
    written.clear()
    runner.on_exception(_Event(7, rig.STATUS_WX86_BREAKPOINT, runner.stop_va))
    assert written[state + rig.CLOCK_FIELD] == rig._u32(40) and written[state + rig.CLOCK_CALLS_FIELD] == rig._u32(0)
    assert written[state + rig.CLOCK_OFFSET_FIELD] == rig._u32(90_000_000)
    assert written[rig.LOG_VA + 4] == rig._u32(90000)                          # the run's own stop is back
    assert runner.clock_started == {"row": 47014, "ms": 5} and not runner.ended
    runner.on_exception(_Event(7, rig.STATUS_WX86_BREAKPOINT, runner.stop_va))
    assert len(runner.ended) == 1                                              # and works


def test_a_clock_step_goes_on_when_the_game_starts_a_thread_meanwhile():
    """The debug loop adds a thread to the list while the scenario's thread walks it: that ended the clock step."""
    runner, written = _on_draw_runner(stop_row=90000)
    context = runner.context

    def starting(handle):
        runner.threads.setdefault(99, handle)
        return context(handle)

    runner.context = starting
    runner.set_clock(40, 90_000_000, on_draw=True)
    assert 99 in runner.threads and written[rig.LOG_VA + 4] == rig._u32(47014)


def test_a_clock_that_starts_in_the_draw_the_run_ends_in_does_not_hide_the_end():
    runner, _ = _on_draw_runner(stop_row=47014)
    runner.set_clock(40, 90_000_000, on_draw=True)
    runner.on_exception(_Event(7, rig.STATUS_WX86_BREAKPOINT, runner.stop_va))
    assert runner.clock_started and len(runner.ended) == 1


@pytest.mark.parametrize("own_stop", [None, 2])
def test_a_clock_starts_in_a_draw_wherever_in_the_draw_routine_its_step_finds_the_game(own_stop):
    """A draw past its comparison with the stop row cannot break any more, and no other draw has its number: a clock
    told to wait for that one stood still for the rest of the run."""
    displaced, _, _ = rig.plan_hook(ORIGINAL_ENTRY, rig.DRAW_ENTRY)
    stub = rig.drawlog_stub(CODE, displaced, STOP)
    places = [i.address for i in capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32).disasm(stub, CODE)]
    rows = {}
    for place in places:
        mu, breaks = machine(), []
        mu.mem_write(rig.LOG_VA, struct.pack("<II", 2, rig.NO_STOP if own_stop is None else own_stop))
        runner, _ = _on_draw_runner(stop_row=own_stop)
        runner.stop_va = CODE + rig.STOP_OFFSET
        runner.read = lambda address, size: bytes(mu.mem_read(address, size) if address >= rig.LOG_VA else size)
        runner.write = lambda address, data: address < rig.LOG_VA or mu.mem_write(address, data) or True
        runner.shim_state = 0x1000
        runner.context = lambda handle: _Ctx(Eip=mu.reg_read(x.UC_X86_REG_EIP))

        def step(uc, address, size, _):
            if address == place and runner.clock_pending is None and runner.clock_started is None:
                uc.emu_stop()

        def broke(uc, number, _):
            breaks.append(struct.unpack("<I", uc.mem_read(rig.LOG_VA, 4))[0])
            runner.on_exception(_Event(7, rig.STATUS_WX86_BREAKPOINT, runner.stop_va))

        mu.hook_add(unicorn.UC_HOOK_CODE, step, begin=CODE, end=CODE + 0x100)
        mu.hook_add(unicorn.UC_HOOK_INTR, broke)
        call(mu, stub, 37)
        if mu.reg_read(x.UC_X86_REG_EIP) != place:
            assert place == runner.stop_va and own_stop is None      # only a stop row gets there
            continue
        if breaks:
            assert place > runner.stop_va and len(runner.ended) == 1     # the run had ended before it got there
            continue
        runner.set_clock(40, 5, on_draw=True)
        mu.emu_start(place, STOP)
        for _ in range(2):
            call(mu, stub, 37)
        assert runner.clock_pending is None and runner.clock_started, f"never started from {place - CODE:#x}"
        assert runner.clock_started["row"] == breaks[-1] and breaks[0] == (own_stop or breaks[-1])
        assert len(runner.ended) == (own_stop is not None), f"the run's own stop, from {place - CODE:#x}"
        rows[place - CODE] = breaks[-1]
    # past the comparison the draw is settled; with the run's own stop in it, only the jump is left before that stop
    assert {place for place, row in rows.items() if row == 2} == {place - CODE for place in places if (
        place - CODE < rig.JUDGED_OFFSET or own_stop and place == CODE + rig.STOP_OFFSET)}
    assert set(rows.values()) == {2, 3}


CHILD = """
static volatile unsigned char cover[0xA00000];   /* the game's cursor and date words lie inside */
void start(void) { for (;;) cover[0] = 1; }
"""


class DrawingChild(rig.RigRunner):
    """An authored program that does nothing but draw, under the rig's own debug loop, stub and clock."""

    def __init__(self, exe):
        rig.hybrid_run.Runner.__init__(self, exe, [], None, [], seconds=60, detach=False)
        self.stop_row = self.write_watch = self.clock_pending = self.clock_started = None
        self.watch_active, self.capture_va, self.capture_saved, self.instance = False, 0, None, "child"
        self.pin_saved, self.pin_rearm, self.pin_suspended, self.pin_counts = {}, {}, [], {}
        self.hook_saved, self.trap_ranges = {}, []
        self.armed = threading.Event()

    def arm(self):
        self.k.VirtualAllocEx.restype = ctypes.c_void_p
        self.k.VirtualAllocEx.argtypes = (ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t, ctypes.c_ulong,
                                          ctypes.c_ulong)
        assert self.k.VirtualAllocEx(self.process, rig.LOG_VA, 0x10000, 0x3000, 0x40) == rig.LOG_VA
        self.shim_state, stub, back, loop = (rig.LOG_VA + at for at in (0x8000, 0x9000, 0xA000, 0xB000))
        displaced, _, _ = rig.plan_hook(ORIGINAL_ENTRY, rig.DRAW_ENTRY)
        self.stop_va = stub + rig.STOP_OFFSET
        entry = 0x400000 + pefile.PE(str(self.exe), fast_load=True).OPTIONAL_HEADER.AddressOfEntryPoint
        call_stub = b"\xe8" + struct.pack("<i", stub - (loop + 7))
        for address, code in ((stub, rig.drawlog_stub(stub, displaced, back)), (back, bytes.fromhex("5e59c3")),
                              (loop, b"\x6a\x07" + call_stub + bytes.fromhex("83c404ebf4")),
                              (rig.LOG_VA + 4, rig._u32(rig.NO_STOP)), (entry, rig.jmp_rel32(entry, loop))):
            assert self.write(address, code)

    launch = rig.hybrid_run.Runner.launch         # no hidden desktop: it has no window
    def sample(self): self.armed.set()
    def write_status(self, report=None): pass
    def report(self): return {"outcome": self.outcome}


@pytest.mark.skipif(sys.platform != "win32" or not shutil.which(env.tool("gcc")), reason="needs Windows and MinGW gcc")
def test_a_clock_step_in_the_middle_of_a_real_programs_draws_always_starts_the_clock(tmp_path, monkeypatch):
    monkeypatch.setattr(rig, "LOG_RING", 256)
    (tmp_path / "child.c").write_text(CHILD, encoding="utf-8")
    built = env.run_tool([env.tool("gcc"), "-m32", "-O1", "-nostdlib", "-ffreestanding", str(tmp_path / "child.c"),
                          "-o", str(tmp_path / "child.exe"),
                          "-Wl,-e,_start,--image-base,0x400000,--disable-dynamicbase,--subsystem,windows"])
    assert built.returncode == 0, built.stderr
    child = DrawingChild(tmp_path / "child.exe")
    loop = threading.Thread(target=child.run, daemon=True)
    loop.start()
    try:
        assert child.armed.wait(30)
        until = time.monotonic() + 30
        while struct.unpack("<I", child.read(rig.LOG_VA, 4))[0] < 1000 and time.monotonic() < until:
            time.sleep(0.01)
        rows = []
        for i in range(300):
            child.set_clock(40, 1000 + i, on_draw=True)
            until = time.monotonic() + 10
            while child.clock_pending is not None and time.monotonic() < until:
                time.sleep(0.001)
            assert child.clock_pending is None, f"clock {i} never started"
            rows.append(child.clock_started["row"])
        assert rows == sorted(set(rows)) and rows[0] >= 1000
    finally:
        child.seconds = 0
        loop.join(30)
    assert not loop.is_alive()


def test_a_clock_step_is_refused_while_an_earlier_one_waits_for_a_draw():
    """The debug loop starts a waiting clock in its own thread. A second step could write its clock in the middle of
    that, or take away the break the game has already run into."""
    runner, written = _on_draw_runner(stop_row=90000)
    runner.set_clock(40, 90_000_000, on_draw=True)
    waiting = dict(written)
    for on_draw in (False, True):
        with pytest.raises(rig.RigError, match="waits for a draw"):
            runner.set_clock(rig.CLOCK_FROZEN, 95_000_000, on_draw=on_draw)
    assert written == waiting and runner.clock_pending is not None and runner.k.suspended == []


@pytest.mark.parametrize("watch", [False, True])
def test_a_clock_step_that_comes_while_the_runs_own_stop_is_queued_starts_in_the_draw_it_chose(watch):
    """The game has run into the run's stop or the start of its watch in draw 47014, and the debug loop has not taken
    that event yet. The clock step sees the draw under way and chooses the next; the queued event is not the clock's."""
    runner, written = _on_draw_runner(stop_row=None if watch else 47014, watch=rig.Watch(0x1000, 4, 47014)
                                      if watch else None)
    count = [47014]
    runner.read = lambda address, size: rig._u32(count[0]).ljust(size, b"\0")
    runner.arm_watch = lambda handle: True
    runner.context = lambda handle: _Ctx(Eip=runner.stop_va + 1)
    runner.set_clock(40, 90_000_000, on_draw=True)
    runner.on_exception(_Event(7, rig.STATUS_WX86_BREAKPOINT, runner.stop_va))
    assert runner.clock_started is None and runner.clock_pending is not None
    assert (runner.watch_active, len(runner.ended)) == ((True, 0) if watch else (False, 1))
    assert written[rig.LOG_VA + 4] == rig._u32(47015)                       # the clock's break still stands
    count[0] = 47015
    runner.on_exception(_Event(7, rig.STATUS_WX86_BREAKPOINT, runner.stop_va))
    assert runner.clock_started["row"] == 47015 and runner.clock_pending is None


def test_a_waiting_clock_counts_as_waiting_until_it_has_been_started():
    runner, written = _on_draw_runner()
    runner.set_clock(40, 90_000_000, on_draw=True)
    seen, write = [], runner.write
    runner.write = lambda address, data: seen.append(runner.clock_pending is not None) or write(address, data)
    runner.on_exception(_Event(7, rig.STATUS_WX86_BREAKPOINT, runner.stop_va))
    assert seen and all(seen) and runner.clock_pending is None


def test_a_scenario_whose_clock_never_started_is_an_error():
    """A draw that was under way when the clock step came slips past the break, and no draw has that number again."""
    done = [{"done": {"wait": 1}}]
    assert rig.scenario_error(done, clock_waits=False) is None
    assert "never started" in rig.scenario_error(done, clock_waits=True)
    assert "raise its hold" in rig.scenario_error([{"done": {}, "cut": True}], clock_waits=False)
    blocked = [{"done": {}, "blocked": {"why": "no rule", "shot": "x.png"}}]
    assert rig.scenario_error(blocked, clock_waits=False) == "blocked: no rule (x.png)"


def test_a_clock_step_may_ask_to_start_at_the_next_draw():
    game = FakeGame()
    seen = []
    game.clock = lambda *a, **k: seen.append((a, k))
    steps_run(game, [{"clock": {"at_ms": 5, "per_ms": 40, "on_draw": True}}])
    assert seen == [((40, 5), {"on_draw": True})]


def test_set_clock_gives_up_when_a_live_thread_cannot_be_stopped(monkeypatch):
    monkeypatch.setattr(rig.time, "sleep", lambda s: None)
    runner, written = _clock_runner(lambda handle, runner: handle == "h8")
    with pytest.raises(rig.RigError, match="virtual clock"):
        runner.set_clock(437)
    assert written == {} and runner.k.suspended == []


class _Event:
    def __init__(self, tid, code, address):
        class R:
            ExceptionCode, ExceptionAddress, NumberParameters = code, address, 0
        class E:
            ExceptionRecord, dwFirstChance = R, 1
        class U:
            Exception = E
        self.dwThreadId, self.u = tid, U


def watch_runner(tmp_path, memory, *, stop_row=None):
    runner = object.__new__(rig.RigRunner)
    runner.k, runner.process, runner.start = _Kernel(), 1, 0.0
    runner.threads = {7: "h7", 8: "h8"}
    runner.contexts = {"h7": _Ctx(), "h8": _Ctx()}
    runner.debug_context = lambda handle: runner.contexts.get(handle)
    runner.context = runner.debug_context
    runner.read = lambda address, n: bytes(memory.get(address + i, 0) for i in range(n))
    runner.write = lambda address, data: memory.update({address + i: b for i, b in enumerate(data)}) or True
    runner.elapsed_ms = lambda: 5
    runner.drain = lambda: None
    runner.attribution = type("A", (), {"where": staticmethod(
        lambda va: {"region": "original", "fn": "fn_00401000", "offset": va - 0x401000}
        if 0x401000 <= va < 0x402000 else {"region": "other"})})()
    runner.stop_row, runner.stop_va, runner.stopped = stop_row, 0x38000018, None
    runner.snapshot_path, runner.seconds = None, 60
    runner.watch = [(rig.DATE_OBJECT, 16)]             # the base runner's bytes read into every report
    runner.setup_pins([])                                # as the constructor does
    runner.capture_va = None
    runner.targets, runner.trap_ranges = [], []
    runner.setup_watch(rig.Watch(address=0x001AF31C, size=4, from_row=100), tmp_path / "watch-t.jsonl")
    return runner


def test_write_watch_arms_every_thread_at_its_row_then_waits_for_the_stop_row(tmp_path):
    memory = {}
    runner = watch_runner(tmp_path, memory, stop_row=250)
    assert runner.first_stop_row() == 100
    assert runner.watch == [(rig.DATE_OBJECT, 16)]
    assert runner.on_exception(_Event(7, 0x80000003, 0x38000018)) == rig.hybrid_run.DBG_CONTINUE
    assert runner.seconds == 60 and runner.stopped is None              # the run goes on
    assert all(c.Dr0 == 0x001AF31C and c.Dr7 & 1 for c in runner.contexts.values())
    assert sorted(runner.k.set) == ["h7", "h8"]
    assert struct.unpack("<I", runner.read(rig.LOG_VA + 4, 4))[0] == 250  # the next stop is the end
    runner.contexts["h9"] = _Ctx()
    runner.on_thread_created(9, "h9")
    assert runner.contexts["h9"].Dr0 == 0x001AF31C


def test_write_watch_records_each_write_with_its_writer_and_value(tmp_path):
    memory = {}
    runner = watch_runner(tmp_path, memory)
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    memory.update({rig.LOG_VA + i: b for i, b in enumerate(struct.pack("<I", 123))})
    memory.update({0x001AF31C + i: b for i, b in enumerate(bytes.fromhex("1901d107"))})
    memory.update({0x0012FF00 + i: b for i, b in enumerate(struct.pack("<II", 0x00401234, 0x00999999))})
    runner.contexts["h7"].Dr6, runner.contexts["h7"].Eip, runner.contexts["h7"].Esp = 1, 0x00401010, 0x0012FF00
    assert runner.on_exception(_Event(7, 0x4000001E, 0x00401010)) == rig.hybrid_run.DBG_CONTINUE
    assert runner.contexts["h7"].Dr6 == 0
    runner.watch_out.flush()
    (row,) = [json.loads(line) for line in (tmp_path / "watch-t.jsonl").read_text().splitlines()]
    assert row == {"draws": 123, "eip": "0x00401010", "where": "fn_00401000+0x10", "value": "1901d107",
                   "esp": "0x0012ff00", "frames": ["fn_00401000+0x234"], "thread": 7}
    assert runner.watch_report()["hits"] == 1 and runner.watch_report()["started"]["row"] == 100


def test_a_single_step_that_is_not_the_watch_goes_to_the_runner(tmp_path, monkeypatch):
    runner = watch_runner(tmp_path, {})
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    seen = []
    monkeypatch.setattr(rig.hybrid_run.Runner, "on_exception", lambda self, event: seen.append(event) or 99)
    assert runner.on_exception(_Event(8, 0x4000001E, 0x00401010)) == 99   # Dr6 bit 0 clear
    assert len(seen) == 1 and runner.watch_report()["hits"] == 0


def test_write_watch_needs_a_start_row_before_the_stop_row(tmp_path):
    runner = watch_runner(tmp_path, {}, stop_row=100)
    with pytest.raises(rig.RigError):
        runner.first_stop_row()


PINS = [{"va": "0x005ce830", "esp_disp": "0x70", "value": "0", "why": "fn_005ce2d0 reads local_83c unset"}]


def test_load_pins_reads_the_catalogue_and_refuses_bad_entries(tmp_path):
    path = tmp_path / "pins.json"
    path.write_text(json.dumps(PINS), encoding="utf-8")
    (pin,) = rig.load_pins(path)
    assert (pin.va, pin.esp_disp, pin.value, pin.size) == (0x005CE830, 0x70, 0, 4)
    for bad in ([{"va": "0x005ce830", "esp_disp": "0x70"}], [{**PINS[0], "why": ""}], [PINS[0], PINS[0]]):
        path.write_text(json.dumps(bad), encoding="utf-8")
        with pytest.raises(rig.RigError):
            rig.load_pins(path)


def pin_runner(tmp_path, memory, code_region="original"):
    runner = watch_runner(tmp_path, memory)
    runner.attribution = type("A", (), {"where": staticmethod(
        lambda va: {"region": code_region, "fn": "fn_005ce2d0", "offset": va - 0x005CE2D0})})()
    memory.update({0x005CE830 + i: b for i, b in enumerate(bytes.fromhex("8b4c2470"))})
    runner.code_next = rig.CODE_VA                       # as the constructor does
    runner.setup_pins([rig.Pin(0x005CE830, 0x70, 0x12345678, 4, "test")])
    return runner


def test_a_pin_writes_its_value_into_the_slot_then_runs_the_instruction_and_rearms(tmp_path):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.arm_pins()
    assert memory[0x005CE830] == 0xCC
    runner.contexts["h7"].Esp, runner.contexts["h7"].Eip = 0x001AF2AC, 0x005CE831
    assert runner.on_exception(_Event(7, 0x4000001F, 0x005CE830)) == rig.hybrid_run.DBG_CONTINUE
    assert runner.read(0x001AF2AC + 0x70, 4) == struct.pack("<I", 0x12345678)
    assert memory[0x005CE830] == 0x8B and runner.contexts["h7"].Eip == 0x005CE830
    assert runner.contexts["h7"].EFlags & 0x100
    assert runner.on_exception(_Event(7, 0x4000001E, 0x005CE834)) == rig.hybrid_run.DBG_CONTINUE
    assert memory[0x005CE830] == 0xCC                       # armed again after the single step
    (row,) = runner.pins_report()
    assert row["hits"] == 1 and row["armed"] and row["va"] == "0x005ce830"


@pytest.mark.parametrize("into, disp, where", [("eax", 0, None), ("[esi]", 0x19, 0x00300019), ("[]", 0x00AEBE28, 0x00AEBE28)])
def test_a_forced_value_goes_into_a_register_or_to_any_address(tmp_path, into, disp, where):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.setup_pins([rig.Pin(0x005CE830, disp, 0x1122, 2, "test", into)])
    runner.arm_pins()
    ctx = runner.contexts["h7"]
    ctx.Esp, ctx.Eip, ctx.Esi, ctx.Eax = 0x001AF2AC, 0x005CE831, 0x00300000, 0xAAAABBBB
    assert runner.on_exception(_Event(7, 0x4000001F, 0x005CE830)) == rig.hybrid_run.DBG_CONTINUE
    assert ctx.Eax == (0xAAAABBBB if where else 0xAAAA1122)           # two bytes: the rest of the register stays
    assert where is None or runner.read(where, 2) == b"\x22\x11"
    assert runner.pins_report()[0]["into"] == into


def test_a_forced_value_needs_a_place_that_the_rig_knows(tmp_path):
    path = tmp_path / "pins.json"
    row = {"va": "0x005ce830", "value": "1", "why": "test", "into": "eax"}
    path.write_text(json.dumps([row]), encoding="utf-8")
    assert rig.load_pins(path)[0].into == "eax"
    for bad in ({"into": "eip"}, {"into": "esp"}, {"into": "[eip]", "esp_disp": "0"}, {"into": "[esi]"}, {"into": "eax", "esp_disp": "4"}):
        path.write_text(json.dumps([row | bad]), encoding="utf-8")
        with pytest.raises(rig.RigError):
            rig.load_pins(path)


@pytest.mark.parametrize("when, into, disp, start, changed", [
    (("eax", 25), "[esi]", 0x13, {}, {"at": 0x00300013}), (("eax", 24), "[esi]", 0x13, {}, {}),
    (("ecx", 7), "eax", 0, {}, {"eax": 0x00000082}), (("ecx", 7), "", 8, {}, {"at": 0x001AF008}),
    (("ecx", 7), "[]", 0x00300020, {}, {"at": 0x00300020}), (("ecx", 7), "[eax]", 0, {"eax": 0x00300040}, {"at": 0x00300040}),
    (("ecx", 8), "eax", 0, {}, {})])
def test_a_conditional_value_is_patched_in_and_disturbs_nothing_else(when, into, disp, start, changed):
    """A breakpoint at every call of a function that runs millions of times made a run of 90 seconds take an hour."""
    at, displaced = rig.CODE_VA, bytes.fromhex("c1e902" "8bd1")                  # shr ecx, 2; mov edx, ecx
    pin = rig.Pin(0x005CE830, disp, 0x82, 2 if into != "eax" else 4, "test", into, when)
    code, entry, count = rig.pin_patch(at, pin, displaced, 0x005CE835)
    mu = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    for base, size in ((rig.CODE_VA & ~0xFFF, 0x2000), (0x005CE000, 0x1000), (0x001AF000, 0x1000), (0x00300000, 0x1000)):
        mu.mem_map(base, size)
    mu.mem_write(at, code)
    mu.mem_write(0x001AF000 - 0, b"\xEE" * 0x1000)
    regs = {"eax": 25, "ecx": 7, "edx": 1, "ebx": 2, "esi": 0x00300000, "edi": 3, "ebp": 4, "esp": 0x001AF000 + 0} | start
    for name, value in regs.items():
        mu.reg_write(getattr(x, f"UC_X86_REG_{name.upper()}"), value)
    flags = 0x8D5 | 2                                                            # OF, SF, ZF, AF, PF, CF
    mu.reg_write(x.UC_X86_REG_EFLAGS, flags)
    seen = []
    mu.hook_add(unicorn.UC_HOOK_CODE, lambda mu, a, n, _: a == entry + code[entry - at:].index(displaced) and seen.append(mu.reg_read(x.UC_X86_REG_EFLAGS)))
    mu.emu_start(entry, 0x005CE835)
    after = {name: mu.reg_read(getattr(x, f"UC_X86_REG_{name.upper()}")) for name in regs}
    assert seen and seen[0] & 0x8D5 == 0x8D5                                     # the flags reach the moved instructions
    assert after == regs | {"ecx": 1, "edx": 1} | {k: v for k, v in changed.items() if k != "at"}
    if "at" in changed:
        assert bytes(mu.mem_read(changed["at"], 4)) == b"\x82\x00" + (b"\xEE" * 2 if changed["at"] < 0x00200000 else b"\0" * 2)
    assert int.from_bytes(mu.mem_read(count, 4), "little") == bool(changed)


def test_the_rig_patches_a_conditional_value_in_where_the_instructions_can_move(tmp_path, monkeypatch):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    memory.update({0x005CE830 + i: b for i, b in enumerate(bytes.fromhex("8b4c24708bd18bc1") + b"\x90" * 16)})
    runner.setup_pins([rig.Pin(0x005CE830, 0x13, 0x82, 2, "test", "[esi]", ("eax", 25))])
    runner.code_next = rig.CODE_VA
    runner.arm_pins()
    assert memory[0x005CE830] == 0xE9 and memory[0x005CE835] == 0x90 and not runner.pin_saved
    (row,) = runner.pins_report()
    assert row["armed"] and row["hits"] == 0
    count = runner.pin_counts[0x005CE830]
    assert runner.write(count, (3).to_bytes(4, "little"))
    runner.count_patched_pins()
    assert runner.pins_report()[0]["hits"] == 3
    runner.setup_pins([rig.Pin(0x005CE830, 0x13, 0x82, 2, "test", "[esi]", ("eax", 25)), rig.Pin(0x005CE834, 0, 1, 4, "test")])
    memory.update({0x005CE830 + i: b for i, b in enumerate(bytes.fromhex("8b4c24708bd18bc1") + b"\x90" * 16)})
    with pytest.raises(rig.RigError, match="another pin"):
        runner.arm_pins()


def test_a_forced_value_can_wait_for_what_a_register_holds(tmp_path):
    """One small function copies the entries of every list; only those of one length are the kind to change."""
    memory = {}
    runner = pin_runner(tmp_path, memory)
    memory.update({0x005CE830 + i: b for i, b in enumerate(bytes.fromhex("0f848e040000"))})        # a jump cannot be moved
    runner.setup_pins([rig.Pin(0x005CE830, 0x13, 0x82, 2, "test", "[esi]", ("eax", 25))])
    runner.arm_pins()
    ctx = runner.contexts["h7"]
    ctx.Esi, ctx.Eax, ctx.Eip = 0x00300000, 24, 0x005CE831
    assert runner.on_exception(_Event(7, 0x4000001F, 0x005CE830)) == rig.hybrid_run.DBG_CONTINUE
    assert 0x00300013 not in memory and runner.pins_report()[0]["hits"] == 0
    assert ctx.Eip == 0x005CE830 and memory[0x005CE830] == 0x0F                # the instruction runs as ever
    assert runner.on_exception(_Event(7, 0x4000001E, 0x005CE834)) == rig.hybrid_run.DBG_CONTINUE
    ctx.Eax, ctx.Eip = 25, 0x005CE831
    assert runner.on_exception(_Event(7, 0x4000001F, 0x005CE830)) == rig.hybrid_run.DBG_CONTINUE
    (row,) = runner.pins_report()
    assert runner.read(0x00300013, 2) == b"\x82\x00" and row["hits"] == 1 and row["when"] == ["eax", "0x19"]


def test_a_condition_names_one_register(tmp_path):
    path = tmp_path / "pins.json"
    row = {"va": "0x005ce830", "value": "1", "why": "test", "into": "[esi]", "esp_disp": "0"}
    path.write_text(json.dumps([row | {"when": ["eax", "0x19"]}]), encoding="utf-8")
    assert rig.load_pins(path)[0].when == ("eax", 25)
    for bad in (["eip", "1"], ["eax"], "eax", ["[esi]", "1"]):
        path.write_text(json.dumps([row | {"when": bad}]), encoding="utf-8")
        with pytest.raises(rig.RigError):
            rig.load_pins(path)


def test_recompiled_code_cannot_take_a_condition(tmp_path):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.replaced = runner.recompiled = {0x005CE2D0}
    runner.setup_pins([rig.Pin(0x005CE830, 0, 1, 4, "test", "", ("eax", 1))])
    runner.pin_hooks, memory[HOOK] = {HOOK: ("fn_005ce2d0", 0x005CE830, 0)}, 0xC3
    with pytest.raises(rig.RigError, match="stack"):
        runner.arm_pins()


def test_recompiled_code_cannot_take_a_forced_register(tmp_path):
    """Its hook hands over the address of a stack place and nothing else."""
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.replaced = runner.recompiled = {0x005CE2D0}
    runner.setup_pins([rig.Pin(0x005CE830, 0, 1, 4, "test", "eax")])
    runner.pin_hooks, memory[HOOK] = {HOOK: ("fn_005ce2d0", 0x005CE830, 0)}, 0xC3
    with pytest.raises(rig.RigError, match="stack"):
        runner.arm_pins()


def test_a_pin_inside_rebuilt_code_is_reported_not_armed(tmp_path):
    memory = {}
    runner = pin_runner(tmp_path, memory, code_region="recovered-c")
    runner.arm_pins()
    assert memory[0x005CE830] == 0x8B
    (row,) = runner.pins_report()
    assert not row["armed"] and row["hits"] == 0 and "recovered-c" in row["note"]


def test_a_pin_in_the_original_bytes_of_a_replaced_function_is_armed_since_they_can_still_run(tmp_path):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.replaced = runner.recompiled = {0x005CE2D0}
    runner.pin_hooks, memory[HOOK] = {HOOK: ("fn_005ce2d0", 0x005CE830, 0x70)}, 0xC3
    runner.arm_pins()
    assert memory[0x005CE830] == 0xCC
    (row,) = runner.pins_report()
    assert row["armed"] and "replaced" in row["note"]


def test_a_pin_on_a_reach_target_is_refused(tmp_path):
    runner = pin_runner(tmp_path, {})
    runner.targets, runner.trap_ranges = [0x005CE830], []
    with pytest.raises(rig.RigError):
        runner.arm_pins()


def test_a_pin_under_trap_fill_is_left_to_the_fill(tmp_path):
    """A trap run fills the replaced body: original bytes running there are what it reports (its pin hook serves
    the rebuilt function), so the pin is not armed and says why."""
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.replaced = runner.recompiled = {0x005CE2D0}
    runner.pin_hooks, memory[HOOK] = {HOOK: ("fn_005ce2d0", 0x005CE830, 0x70)}, 0xC3
    runner.targets, runner.trap_ranges = [], [(0x005CE2D5, 0x005CF000, 0x005CE2D0)]
    runner.arm_pins()
    assert memory[0x005CE830] == 0x8B
    (row,) = runner.pins_report()
    assert not row["armed"] and "trap fill" in row["note"]


def test_a_pin_under_trap_fill_is_armed_once_a_trap_puts_its_body_back(tmp_path):
    """The restored original instructions then run, so the pin must hold for them as in the original."""
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.replaced = runner.recompiled = {0x005CE2D0}
    runner.pin_hooks, memory[HOOK] = {HOOK: ("fn_005ce2d0", 0x005CE830, 0x70)}, 0xC3
    runner.traps, runner.drained = [], 0
    runner.trap_ranges = [(0x005CE82C, 0x005CE834, 0x005CE2D0)]
    runner.trap_saved = {0x005CE82C: bytes.fromhex("909090908b4c2470")}
    memory.update({0x005CE82C + i: 0xCC for i in range(8)})
    runner.arm_pins()
    runner.contexts["h7"].Eip = 0x005CE82D
    assert runner.on_trap(_Event(7, 0x80000003, 0x005CE82C), 0x80000003, 0x005CE82C, 0x005CE2D0) == \
        rig.hybrid_run.DBG_CONTINUE
    assert [memory[0x005CE82C + i] for i in range(8)] == [0x90, 0x90, 0x90, 0x90, 0xCC, 0x4C, 0x24, 0x70]
    (row,) = runner.pins_report()
    assert row["armed"] and "restored" in row["note"]


def test_a_pin_whose_context_write_fails_ends_the_run(tmp_path):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.arm_pins()
    runner.k.Wow64SetThreadContext = lambda handle, ref: 0
    with pytest.raises(rig.RigError):
        runner.on_exception(_Event(7, 0x4000001F, 0x005CE830))


class _ContextKernel:
    """Wow64Get/SetThreadContext over per-handle register dicts; debug registers only with the debug flag."""
    def __init__(self, regs):
        self.regs, self.flags_seen = regs, []

    def Wow64GetThreadContext(self, handle, ref):
        ctx = ref._obj
        self.flags_seen.append(ctx.ContextFlags)
        if handle not in self.regs:
            return 0
        for name, value in self.regs[handle].items():
            if not name.startswith("Dr") or ctx.ContextFlags & 0x10:
                setattr(ctx, name, value)
        return 1

    def Wow64SetThreadContext(self, handle, ref):
        ctx = ref._obj
        if handle not in self.regs:
            return 0
        for name in ("Dr0", "Dr6", "Dr7") if ctx.ContextFlags & 0x10 else ():
            self.regs[handle][name] = getattr(ctx, name)
        return 1


def test_arming_uses_the_debug_register_context(tmp_path):
    runner = watch_runner(tmp_path, {})
    runner.k = _ContextKernel({"h7": {"Dr7": 0x400}, "h8": {}})
    del runner.debug_context, runner.context          # the real methods
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    assert runner.k.regs["h7"]["Dr0"] == 0x001AF31C and runner.k.regs["h7"]["Dr7"] & 1
    assert runner.k.regs["h7"]["Dr7"] & 0x400 and all(f & 0x10 for f in runner.k.flags_seen)


def test_a_thread_the_watch_cannot_arm_ends_the_run_with_an_error(tmp_path):
    runner = watch_runner(tmp_path, {})
    runner.k = _ContextKernel({"h7": {}})            # h8 cannot be read
    del runner.debug_context, runner.context
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    assert runner.seconds == 0 and "8" in runner.watch_report()["error"]


def test_a_watch_hit_that_is_also_a_trap_flag_step_is_logged_and_passed_on(tmp_path, monkeypatch):
    memory = {}
    runner = watch_runner(tmp_path, memory)
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    seen = []
    monkeypatch.setattr(rig.hybrid_run.Runner, "on_exception", lambda self, event: seen.append(event) or 99)
    runner.contexts["h7"].Dr6, runner.contexts["h7"].Eip = 0x4001, 0x00401010
    assert runner.on_exception(_Event(7, 0x4000001E, 0x00401010)) == 99
    assert runner.watch_report()["hits"] == 1 and len(seen) == 1


def test_rows_past_the_limit_are_counted_as_dropped(tmp_path, monkeypatch):
    monkeypatch.setattr(rig, "WATCH_ROW_LIMIT", 1)
    runner = watch_runner(tmp_path, {})
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    for _ in range(3):
        runner.contexts["h7"].Dr6 = 1
        runner.on_exception(_Event(7, 0x4000001E, 0x00401010))
    got = runner.watch_report()
    assert (got["hits"], got["written"], got["dropped"]) == (3, 1, 2)


def capture_runner(tmp_path, memory, captured):
    runner = watch_runner(tmp_path, memory, stop_row=250)
    runner.write_watch = None
    memory[0x00846920] = 0x55                         # push ebp
    runner.setup_capture(0x00846920, lambda va, ctx: captured.append((va, ctx.Eip, ctx.Esp)) or {"kept": ["c1"]})
    return runner


def test_capture_at_arms_the_function_at_the_stop_row_and_records_its_next_entry(tmp_path):
    memory, captured = {}, []
    runner = capture_runner(tmp_path, memory, captured)
    assert runner.on_exception(_Event(7, 0x80000003, 0x38000018)) == rig.hybrid_run.DBG_CONTINUE
    assert runner.seconds == 60 and memory[0x00846920] == 0xCC            # the run goes on to the entry
    assert runner.stopped["row"] == 250
    runner.contexts["h7"].Eip, runner.contexts["h7"].Esp = 0x00846921, 0x001AF84C
    assert runner.on_exception(_Event(7, 0x4000001F, 0x00846920)) == rig.hybrid_run.DBG_CONTINUE
    assert captured == [(0x00846920, 0x00846920, 0x001AF84C)]             # EIP back on the entry
    assert memory[0x00846920] == 0x55 and runner.seconds == 0
    assert runner.capture_report() == {"va": "0x00846920", "after_row": 250, "result": {"kept": ["c1"]},
                                       "draws": None, "error": None}


def test_capture_at_reports_a_capture_error_and_still_ends_the_run(tmp_path):
    memory = {}
    runner = watch_runner(tmp_path, memory, stop_row=250)
    runner.write_watch = None
    memory[0x00846920] = 0x55

    def fails(va, ctx):
        raise ValueError("unstable")
    runner.setup_capture(0x00846920, fails)
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    runner.on_exception(_Event(7, 0x4000001F, 0x00846920))
    assert runner.seconds == 0 and "unstable" in runner.capture_report()["error"]


def test_capture_at_needs_a_stop_row(tmp_path):
    runner = watch_runner(tmp_path, {}, stop_row=None)
    with pytest.raises(rig.RigError):
        runner.setup_capture(0x00846920, lambda va, ctx: {})


HOOK, HOOK2 = 0x38001000, 0x38001010     # cm_rig_pin_005ce2d0_005ce830 and _005ce84f in a hybrid's section


def test_a_pin_in_the_entry_jump_of_a_replaced_function_is_served_by_its_hook_only(tmp_path):
    memory = {0x005CE2D2: 0xE9, HOOK: 0xC3}
    runner = pin_runner(tmp_path, memory)
    runner.setup_pins([rig.Pin(0x005CE2D2, 0x70, 0, 4, "test")], {0x005CE2D0},
                      hooks={HOOK: ("fn_005ce2d0", 0x005CE2D2, 0x70)}, recompiled={0x005CE2D0})
    runner.arm_pins()
    assert memory[0x005CE2D2] == 0xE9 and memory[HOOK] == 0xCC
    (row,) = runner.pins_report()
    assert "entry jump" in row["note"] and "pin hook" in row["note"]


@pytest.mark.parametrize("va", [0x005CE830, 0x005CE2D2])
def test_a_pin_inside_a_function_replaced_by_native_c_is_refused(tmp_path, va):
    """Accepted C runs none of the original's instructions and has no pin hook, so a pin in its function would never
    fire and the rebuilt code would read its own leftover: parity would differ for a reason the report hides.
    hybrid build recompiles every pinned function for that reason."""
    memory = {va: 0x8B}
    runner = pin_runner(tmp_path, memory)
    runner.setup_pins([rig.Pin(va, 0x70, 0, 4, "test")], {0x005CE2D0})
    with pytest.raises(rig.RigError, match="native C"):
        runner.arm_pins()
    assert memory[va] == 0x8B


@pytest.mark.parametrize("value, right", [(0, True), (7, False)])
def test_a_native_function_that_sets_the_pinned_value_itself_needs_no_pin(tmp_path, value, right):
    """Its text says what the memory holds that the original never sets; another value than the run's is refused."""
    memory, va = {}, 0x005CE830
    runner = pin_runner(tmp_path, memory)
    pins = [rig.Pin(va, 0x70, 0, 4, "test")]
    manifest = {"replaced": [{"va": "0x005ce2d0"}], "settled_pins": {"0x005ce830": value}}
    runner.setup_pins(pins, **{**rig.pin_setup(manifest, []), "owner": None})
    if right:
        runner.arm_pins()
        assert "sets the value itself" in runner.pins_report()[0]["note"]
    else:
        with pytest.raises(rig.RigError, match="native C"):
            runner.arm_pins()
    assert memory.get(va, 0x8B) == 0x8B


def test_a_pin_inside_a_linked_native_function_is_refused(tmp_path):
    """A linked function keeps its original entry but runs as native C whenever compiled code calls it: there the pin
    has neither its instruction nor a hook."""
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.setup_pins([rig.Pin(0x005CE830, 0x70, 0, 4, "test")], linked={0x005CE2D0})
    with pytest.raises(rig.RigError, match="native C"):
        runner.arm_pins()
    assert memory[0x005CE830] == 0x8B


def test_a_pin_belongs_to_the_function_the_build_names_not_the_nearest_entry(tmp_path):
    """The rig names a pin's function with the build's rule (hybrid.pin_owner): a pin in no body, past a replaced
    entry, is original code the replacement neither overwrites nor bypasses, so it is armed."""
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.setup_pins([rig.Pin(0x005CE830, 0x70, 0, 4, "test")], {0x005CE2D0}, owner=lambda va: None)
    runner.arm_pins()
    assert memory[0x005CE830] == 0xCC


def test_a_run_names_pin_owners_and_native_functions_from_the_manifest(monkeypatch):
    from cmre import hybrid
    monkeypatch.setattr(hybrid, "pin_owner", lambda manifest: lambda va: ("owner", manifest["tag"], va))
    manifest = {"tag": 1, "replaced": [{"va": "0x00401000"}], "linked": [{"va": "0x00404000"}],
                "recompiled": ["0x00401000"], "pin_hooks": {}}
    kw = rig.pin_setup(manifest, [rig.Pin(0x00404010, 0x10, 0, 1, "test")])
    assert kw["replaced"] == {0x401000} and kw["linked"] == {0x404000} and kw["recompiled"] == {0x401000}
    assert kw["owner"](0x404010) == ("owner", 1, 0x404010)
    assert rig.pin_setup(None, [])["owner"] is None


def hook_runner(tmp_path, memory, pins=None):
    runner = pin_runner(tmp_path, memory)
    memory[HOOK] = memory[HOOK2] = 0xC3
    runner.setup_pins(pins or [rig.Pin(0x005CE830, 0x70, 0x12345678, 4, "test")], {0x005CE2D0},
                      hooks={HOOK: ("fn_005ce2d0", 0x005CE830, 0x70), HOOK2: ("fn_005ce2d0", 0x005CE84F, 0x70)},
                      recompiled={0x005CE2D0})
    return runner


def _hook_call(memory, esp, ret, slot, va):
    memory.update({esp + i: b for i, b in enumerate(struct.pack("<III", ret, slot, va))})


def test_a_pin_inside_recompiled_code_is_written_at_its_hook_which_then_returns(tmp_path):
    """Recompiled C never runs the pinned original instruction; it calls its function's pin hook with the slot and
    the VA first. The breakpoint there writes the pin and returns to the caller (the hook is a bare `ret`), so the
    byte stays armed and no other thread is held."""
    memory = {}
    runner = hook_runner(tmp_path, memory)
    runner.arm_pins()
    assert memory[HOOK] == 0xCC and memory[0x005CE830] == 0xCC          # the original body stays armed too
    assert memory[HOOK2] == 0xC3                                         # not pinned in this run: no debugger event
    ctx = runner.contexts["h7"]
    ctx.Esp, ctx.Eip = 0x0019F000, HOOK + 1
    _hook_call(memory, 0x0019F000, 0x38000500, 0x001AF2AC + 0x70, 0x005CE830)
    assert runner.on_exception(_Event(7, 0x80000003, HOOK)) == rig.hybrid_run.DBG_CONTINUE
    assert runner.read(0x001AF2AC + 0x70, 4) == struct.pack("<I", 0x12345678)
    assert (ctx.Eip, ctx.Esp) == (0x38000500, 0x0019F004)
    assert memory[HOOK] == 0xCC and runner.k.suspended == [] and runner.k.set == ["h7"]
    (row,) = runner.pins_report()
    assert row["armed"] and row["hits"] == 1 and row["hook_hits"] == 1 and "fn_005ce2d0" in row["note"]


@pytest.mark.parametrize("size", [1, 2])
def test_a_hook_writes_only_the_pins_size_at_a_negative_displacement(tmp_path, size):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    memory[HOOK] = 0xC3
    runner.setup_pins([rig.Pin(0x005CE830, -0x10, 0x1234, size, "test")], {0x005CE2D0},
                      hooks={HOOK: ("fn_005ce2d0", 0x005CE830, 0xFFFFFFF0)}, recompiled={0x005CE2D0})
    runner.arm_pins()
    slot = 0x001AF2AC - 0x10
    memory.update({slot + i: 0xEE for i in range(4)})
    runner.contexts["h7"].Esp = 0x0019F000
    _hook_call(memory, 0x0019F000, 0x38000500, slot, 0x005CE830)
    runner.on_exception(_Event(7, 0x80000003, HOOK))
    assert runner.read(slot, 4) == (0x1234).to_bytes(4, "little")[:size] + b"\xee" * (4 - size)


def test_a_hook_whose_call_names_another_pin_ends_the_run(tmp_path):
    memory = {}
    runner = hook_runner(tmp_path, memory)
    runner.arm_pins()
    runner.contexts["h7"].Esp = 0x0019F000
    _hook_call(memory, 0x0019F000, 0x38000500, 0x001AF2AC + 0x70, 0x005CE84F)
    with pytest.raises(rig.RigError):
        runner.on_exception(_Event(7, 0x80000003, HOOK))
    assert runner.read(0x001AF2AC + 0x70, 4) == bytes(4)


def test_no_hook_is_armed_without_pins(tmp_path):
    memory = {HOOK: 0xC3}
    runner = pin_runner(tmp_path, memory)
    runner.setup_pins([], {0x005CE2D0}, hooks={HOOK: ("fn_005ce2d0", 0x005CE830, 0x70)}, recompiled={0x005CE2D0})
    runner.arm_pins()
    assert memory[HOOK] == 0xC3


def test_a_pin_inside_a_function_recompiled_without_its_hook_is_refused(tmp_path):
    """The run's catalogue and the one the sources were generated with must agree: a pinned read inside recompiled C
    with no hook for it would read the leftover value, and parity would differ for a reason the report hides."""
    memory = {}
    runner = hook_runner(tmp_path, memory, pins=[rig.Pin(0x005CE900, 0x10, 0, 4, "not generated")])
    memory.update({0x005CE900: 0x8B})
    with pytest.raises(rig.RigError, match="generated without"):
        runner.arm_pins()


def test_a_pin_whose_displacement_differs_from_the_one_its_hook_was_generated_with_is_refused(tmp_path):
    """The hook computes the slot from the displacement baked into the source; a run pinning the same instruction at
    another displacement would write a different slot in each build."""
    memory = {}
    runner = hook_runner(tmp_path, memory, pins=[rig.Pin(0x005CE830, 0x74, 0, 4, "moved slot")])
    with pytest.raises(rig.RigError, match="displacement"):
        runner.arm_pins()


def test_a_hook_that_is_not_a_bare_return_is_refused(tmp_path):
    memory = {}
    runner = hook_runner(tmp_path, memory)
    memory[HOOK] = 0x55
    with pytest.raises(rig.RigError):
        runner.arm_pins()


def test_other_threads_are_suspended_while_a_pin_byte_is_restored(tmp_path):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.arm_pins()
    runner.on_exception(_Event(7, 0x4000001F, 0x005CE830))
    assert runner.k.suspended == ["h8"] and memory[0x005CE830] == 0x8B
    runner.on_exception(_Event(7, 0x4000001E, 0x005CE834))
    assert runner.k.suspended == [] and memory[0x005CE830] == 0xCC


def test_capture_at_needs_the_reach_breakpoints_off_and_no_pin_on_its_entry(tmp_path):
    memory, captured = {}, []
    runner = capture_runner(tmp_path, memory, captured)
    runner.targets = [0x00846920]
    with pytest.raises(rig.RigError):
        runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    runner = capture_runner(tmp_path, memory, captured)
    runner.setup_pins([rig.Pin(0x00846920, 0, 0, 4, "test")])
    with pytest.raises(rig.RigError):
        runner.arm_pins()


def test_no_capture_kept_or_another_thread_or_no_entry_is_an_error(tmp_path):
    memory = {}
    runner = capture_runner(tmp_path, memory, [])
    runner.capturer = lambda va, ctx: {"kept": [], "unstable": 1}
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    runner.on_exception(_Event(7, 0x4000001F, 0x00846920))
    assert "no capture kept" in runner.capture_report()["error"]
    runner = capture_runner(tmp_path, memory, [])
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    runner.on_exception(_Event(8, 0x4000001F, 0x00846920))
    assert "thread 8" in runner.capture_report()["error"]
    runner = capture_runner(tmp_path, memory, [])
    runner.on_exception(_Event(7, 0x80000003, 0x38000018))
    assert "not entered" in runner.capture_report()["error"]


def test_a_thread_created_while_a_pin_byte_is_restored_is_held_too(tmp_path):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.arm_pins()
    runner.on_exception(_Event(7, 0x4000001F, 0x005CE830))
    runner.threads[9] = "h9"
    runner.on_thread_created(9, "h9")
    assert runner.k.suspended == ["h8", "h9"]
    runner.on_exception(_Event(7, 0x4000001E, 0x005CE834))
    assert runner.k.suspended == []


def test_a_failed_suspend_ends_the_run_with_an_error(tmp_path, monkeypatch):
    rig.ctypes.set_last_error(5)    # what an earlier test in this process may leave behind
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.arm_pins()
    runner.k.Wow64SuspendThread = lambda handle: 0xFFFFFFFF
    monkeypatch.setattr(rig.ctypes, "get_last_error", lambda: 6)    # not the error of an ending thread
    with pytest.raises(rig.RigError, match="suspend"):
        runner.on_exception(_Event(7, 0x4000001F, 0x005CE830))


@needs_windows
def test_a_thread_that_is_ending_does_not_stop_a_pinned_run(tmp_path, monkeypatch):
    """22 Dec: a holiday run ended after 74 M draws with 'cannot suspend a thread while the pin byte is restored'.
    Windows refuses to suspend a thread that is ending (ERROR_ACCESS_DENIED) before its exit event reaches the debug
    loop. Such a thread runs no more game code, so the pin holds without it."""
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.arm_pins()
    runner.k.Wow64SuspendThread = lambda handle: 0xFFFFFFFF
    monkeypatch.setattr(rig.ctypes, "get_last_error", lambda: 5)
    runner.on_exception(_Event(7, 0x4000001F, 0x005CE830))
    assert runner.pin_suspended == []
    runner.on_exception(_Event(7, 0x4000001E, 0x005CE834))
    assert memory[0x005CE830] == 0xCC


def test_ending_the_run_mid_step_resumes_held_threads_and_re_arms_the_pin(tmp_path):
    memory = {}
    runner = pin_runner(tmp_path, memory)
    runner.arm_pins()
    runner.on_exception(_Event(7, 0x4000001F, 0x005CE830))
    runner.release_pins()
    assert runner.k.suspended == [] and memory[0x005CE830] == 0xCC and not runner.pin_rearm


def test_parity_refuses_a_scenario_that_chooses_its_input_while_it_runs(parity_dirs, tmp_path):
    """`play` answers what it sees and repeats a click that did nothing: a build that handles input wrongly would be
    steered back, and its log would match. Parity runs the frozen steps."""
    base, hybrid_dir, _, _ = parity_dirs
    steps = tmp_path / "play.json"
    steps.write_text(json.dumps([{"play": {"until": "2002-05-30", "seconds": 60}}]), encoding="utf-8")
    with pytest.raises(rig.RigError, match="freeze"):
        rig.parity(base, steps, tmp_path / "o", hybrid_dir=hybrid_dir,
                   launcher=fake_launcher(tmp_path, "pytest.fail('a run was started')"))
    assert not (tmp_path / "o").exists()


def test_parity_can_have_its_runs_write_compressed_logs(parity_dirs, tmp_path):
    base, _, steps, out = parity_dirs
    packed = "from cmre import rig_trace\nw = rig_trace.TraceWriter(out / 'packed')\n" \
             "w.write(b''.join(struct.pack('<4I', *r) for r in rows)); w.close()\n" \
             "assert '--compress-trace' in sys.argv\n"
    launcher = fake_launcher(tmp_path, packed)
    script = tmp_path / "fake_run.py"
    script.write_text("import sys\nsys.path.insert(0, %r)\n" % str(rig.env.ROOT)
                      + script.read_text() + "(out / 'packed').replace(out / f'trace-{tag}.bin')\n")
    refs = tmp_path / "references"
    got = rig.parity(base, steps, out, launcher=launcher, originals=1, compress_trace=True, references=refs)
    assert got["verdict"] == "match" and rig.rig_trace.is_compressed(out / "trace-original-1.bin")
    result = rig.parity(base, steps, tmp_path / "plain", launcher=fake_launcher(tmp_path, ""), originals=2)
    assert result["comparisons"][0]["rows"] == [50, 50]


def test_parity_says_when_the_hybrid_is_a_trial_build(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    assert rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, ""))["unaccepted"] == []
    (built / "hybrid-manifest.json").write_text(json.dumps({"replaced": [], "unaccepted": ["0x00846920"]}))
    got = rig.parity(base, steps, tmp_path / "out2", hybrid_dir=built, launcher=fake_launcher(tmp_path, ""))
    assert got["unaccepted"] == ["0x00846920"]


def test_parity_refuses_an_unreadable_manifest_before_starting_any_game(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    (built / "hybrid-manifest.json").write_text("{not json")
    with pytest.raises(rig.RigError, match="manifest"):
        rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, ""))
    assert not list(out.glob("launch-*.log")) if out.exists() else True


def test_parity_checks_its_originals_against_a_stored_reference(parity_dirs, tmp_path):
    """Two originals of one parity run can agree with each other and still differ from every other session's
    run (15 Dec: draw 5,298,669 was 26 in one run, 28 in all others). A stored original trace per scenario
    catches that."""
    base, built, steps, out = parity_dirs
    refs = tmp_path / "references"
    first = rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, ""), references=refs)
    assert first["verdict"] == "match" and first["reference"]["missing"]
    saved = rig.save_reference(out, refs)
    assert saved["draws"] == 50 and (refs / saved["name"] / "trace.bin").is_file()
    with pytest.raises(rig.RigError, match="already"):
        rig.save_reference(out, refs)

    again = rig.parity(base, steps, tmp_path / "again", hybrid_dir=built, launcher=fake_launcher(tmp_path, ""),
                       references=refs)
    assert again["verdict"] == "match" and again["reference"]["first_difference"] is None

    shifted = fake_launcher(tmp_path, "if not hybrid: rows[30] = (0x006eb53c, 26, rows[30][2], rows[30][3])")
    odd = rig.parity(base, steps, tmp_path / "odd", hybrid_dir=built, launcher=shifted, references=refs)
    assert odd["verdict"] == "original-differs-from-reference"
    assert odd["reference"]["first_difference"] == 30 and odd["comparisons"][0]["first_difference"] is None


def test_a_hybrid_run_alone_is_compared_with_the_reference_as_a_hybrid(parity_dirs, tmp_path):
    """With no originals the hybrid's log meets the stored reference as a hybrid's does an original's: by
    function, bound, cursor and date, its return addresses in its own code (15 Dec: every row read as a
    difference)."""
    base, built, steps, out = parity_dirs
    refs = tmp_path / "references"
    rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, ""), references=refs)
    rig.save_reference(out, refs)
    moved = "if hybrid: rows = [(0x01803c77, *r[1:]) for r in rows]"
    alone = rig.parity(base, steps, tmp_path / "alone", hybrid_dir=built, originals=0,
                       launcher=fake_launcher(tmp_path, moved), references=refs)
    assert [r["tag"] for r in alone["runs"]] == ["hybrid"]
    assert alone["verdict"] == "match" and alone["reference"]["first_difference"] is None
    for name, row in (("bound", "(rows[30][0], 44, *rows[30][2:])"), ("date", "(*rows[30][:3], rows[30][3] + 1)")):
        differs = fake_launcher(tmp_path, moved + f"\nif hybrid: rows[30] = {row}")
        got = rig.parity(base, steps, tmp_path / name, hybrid_dir=built, originals=0, launcher=differs,
                         references=refs)
        assert got["verdict"] == "hybrid-differs" and got["reference"]["first_difference"] == 30
    unchecked = rig.parity(base, steps, tmp_path / "none", hybrid_dir=built, originals=0,
                           launcher=fake_launcher(tmp_path, ""), references=tmp_path / "empty")
    assert unchecked["verdict"] == "unchecked" and unchecked["reference"]["missing"]


def test_parity_names_a_pin_the_originals_hit_and_the_hybrid_never_did(parity_dirs, tmp_path):
    """A pin works at an original instruction; in a function the hybrid replaces it cannot fire, and the stale read
    it pins comes out otherwise (15 Dec: recompiled fn_005ce2d0, first difference at draw 2,834,600)."""
    base, built, steps, out = parity_dirs
    hits = "report['rig']['pins'] = [{'va': 0x005CE830, 'armed': True, 'hits': 0 if hybrid else 4217}]"
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=fake_launcher(tmp_path, hits))
    assert got["pins_unmatched"] == [{"va": "0x005ce830", "tag": "hybrid", "original_hits": 4217, "hits": 0}]
    same = rig.parity(base, steps, tmp_path / "same", hybrid_dir=built, launcher=fake_launcher(
        tmp_path, "report['rig']['pins'] = [{'va': 0x005CE830, 'armed': True, 'hits': 7}]"))
    assert same["pins_unmatched"] == []


def test_a_reference_applies_only_to_the_same_scenario_base_and_pins(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    refs = tmp_path / "references"
    rig.parity(base, steps, out, launcher=fake_launcher(tmp_path, ""), references=refs)
    rig.save_reference(out, refs)
    steps.write_text('[{"wait": 1}]')
    other = rig.parity(base, steps, tmp_path / "o2", launcher=fake_launcher(tmp_path, ""), references=refs)
    assert other["reference"]["missing"] and other["verdict"] == "match"
    steps.write_text("[]")
    (base / "Data" / "index.dat").write_bytes(b"other data")
    assert rig.parity(base, steps, tmp_path / "o3", launcher=fake_launcher(tmp_path, ""),
                      references=refs)["reference"]["missing"]


def test_a_reference_is_saved_only_from_originals_that_repeat(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    launcher = fake_launcher(tmp_path, "if tag == 'original-2': rows = rows[:40]")
    rig.parity(base, steps, out, hybrid_dir=built, launcher=launcher, references=tmp_path / "r")
    with pytest.raises(rig.RigError, match="repeat"):
        rig.save_reference(out, tmp_path / "r")


def test_reference_key_follows_the_windows_folder_the_environment_block_names(parity_dirs, monkeypatch):
    base, _, steps, _ = parity_dirs
    monkeypatch.setitem(rig.os.environ, "SystemRoot", r"C:\Windows")
    a = rig.reference_key(base, steps, None)
    monkeypatch.setitem(rig.os.environ, "SystemRoot", r"D:\WinNT")
    assert rig.reference_key(base, steps, None)["key"] != a["key"]


def _draw_routine_named(monkeypatch):
    """Return addresses inside the draw routine name it, as for the original's own large-bound draws."""
    monkeypatch.setattr(rig.hybrid_run, "attribution_for", lambda manifest: type("A", (), {
        "where": staticmethod(lambda a: {"fn": rig.DRAW_NAME if a == 0x0090cfd0 else "fn_006eaea0"})})())


SELF_DRAW = "rows.append((0x0090cfd0, 9999, 0xab0000, 0x07d100c2))"


def test_originals_and_the_reference_must_agree_row_for_row(parity_dirs, tmp_path, monkeypatch):
    """The draw routine's own draws are left out of original-versus-hybrid comparisons only; two originals,
    or an original and its reference, must log the same rows."""
    _draw_routine_named(monkeypatch)
    base, built, steps, out = parity_dirs
    extra = fake_launcher(tmp_path, f"if tag == 'original-2': {SELF_DRAW}")
    assert rig.parity(base, steps, out, launcher=extra)["verdict"] == "original-not-repeatable"
    refs = tmp_path / "refs"
    rig.parity(base, steps, tmp_path / "a", launcher=fake_launcher(tmp_path, ""), references=refs)
    rig.save_reference(tmp_path / "a", refs)
    both = fake_launcher(tmp_path, f"if not hybrid: {SELF_DRAW}")
    got = rig.parity(base, steps, tmp_path / "b", hybrid_dir=built, launcher=both, references=refs)
    assert got["verdict"] == "original-differs-from-reference" and got["reference"]["identical"] is False
    assert got["comparisons"][1]["first_difference"] is None  # the hybrid comparison still leaves them out


@pytest.mark.parametrize("change", [
    lambda rows: rows.__setitem__(0, (rows[0][0], rows[0][1], rows[0][2] + 4, rows[0][3])),  # row 0
    lambda rows: rows.__setitem__(10, (rows[10][0] + 8,) + rows[10][1:]),                     # call site
])
def test_same_build_comparisons_compare_every_field_of_every_row(change):
    """Originals and references are the same build: their logs must be byte-identical. Hybrid comparisons map
    return addresses to functions and skip the first row; a same-build comparison does neither."""
    a = [(0x006eb53c, 20, 0xaa0000 + 4 * i, 0x07d100c2) for i in range(20)]
    b = list(a)
    change(b)
    def one(address):
        return "fn_006eaea0"
    assert rig.compare(a, b, one, one)["first_difference"] is None
    assert rig.compare(a, b, one, one, every_row=True)["first_difference"] in (0, 10)


def test_continue_draws_more_counts_from_the_steps_own_start():
    """A hybrid's log leaves out the draw routine's own draws, so its count runs behind the original's; a click
    step that must make the game draw says how many draws past its own start, not an absolute count."""
    game = FakeGame(swallow=1, draws_per_click=5)
    game.count = 1000
    steps_run(game, [{"continue_draws": {"at": [45, 121], "more": 0, "tries": 4, "start": 1, "hold": 1}}])
    assert game.clicks == [(45, 121), (45, 121)] and game.count == 1005   # the first click was swallowed


def test_a_click_step_that_never_made_the_game_draw_is_marked_missed():
    game = FakeGame(swallow=99)
    log = steps_run(game, [{"continue_draws": {"at": [45, 121], "more": 0, "tries": 2, "start": 1, "hold": 1}}])
    assert log[-1]["missed"] is True and len(game.clicks) == 2


def test_an_original_with_a_missed_click_fails_the_parity_but_a_hybrid_is_still_compared(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    steps.write_text('[{"wait": 1}]')
    missed = fake_launcher(tmp_path, "report['scenario']['log'][-1]['missed'] = True")
    assert rig.parity(base, steps, out, launcher=missed)["verdict"] == "run-failed"
    hybrid_only = fake_launcher(tmp_path, "if hybrid: report['scenario']['log'][-1]['missed'] = True")
    got = rig.parity(base, steps, tmp_path / "h", hybrid_dir=built, launcher=hybrid_only)
    assert got["verdict"] == "match" and got["runs"][-1]["missed"] == 1


@pytest.mark.parametrize("spec", [{"at": [1, 2]}, {"at": [1, 2], "min": 5, "more": 0}])
def test_continue_draws_needs_exactly_one_of_min_and_more(spec):
    with pytest.raises(rig.RigError):
        rig.check_steps([{"continue_draws": spec}])


def test_a_step_cut_short_because_the_game_stopped_is_not_done():
    """At the run's time limit the game stops; a hold then returns early and must not count as done."""
    game = FakeGame()

    def limit_reached(seconds):
        game.running = False
    game.sleep = limit_reached
    log = steps_run(game, [{"until_draws": [1_000_000, 3600]}])
    assert not any("done" in row for row in log) and log[-1]["stopped"]


def test_two_folders_for_one_reference_key_are_refused(tmp_path):
    key = {"key": "abc", "name": "five-days-abc"}
    for name in ("five-days-abc", "copy-abc"):
        (tmp_path / name).mkdir()
        (tmp_path / name / "trace.bin").write_bytes(b"")
    with pytest.raises(rig.RigError, match="several"):
        rig.reference_path(tmp_path, key)


@pytest.mark.parametrize("value", [float("inf"), 1e308, float("nan")])
def test_step_times_must_be_finite_and_plausible(value):
    with pytest.raises(rig.RigError):
        rig.check_steps([{"wait": value}])


def test_a_reference_needs_two_originals_that_repeat_and_replace_follows_a_reference_mismatch(parity_dirs,
                                                                                             tmp_path):
    base, _, steps, _ = parity_dirs
    refs = tmp_path / "refs"
    rig.parity(base, steps, tmp_path / "one", originals=1, launcher=fake_launcher(tmp_path, ""), references=refs)
    with pytest.raises(rig.RigError, match="two originals"):
        rig.save_reference(tmp_path / "one", refs)
    rig.parity(base, steps, tmp_path / "a", launcher=fake_launcher(tmp_path, ""), references=refs)
    rig.save_reference(tmp_path / "a", refs)
    shifted = fake_launcher(tmp_path, "rows[30] = (0x006eb53c, 26, rows[30][2], rows[30][3])")
    odd = rig.parity(base, steps, tmp_path / "b", launcher=shifted, references=refs)
    assert odd["verdict"] == "original-differs-from-reference"
    with pytest.raises(rig.RigError, match="replace"):
        rig.save_reference(tmp_path / "b", refs)
    assert rig.save_reference(tmp_path / "b", refs, replace=True)["rows"] == 50
    assert rig.parity(base, steps, tmp_path / "c", launcher=shifted, references=refs)["verdict"] == "match"


CLICKED = f"sys.path.insert(0, {str(Path(rig.__file__).parents[1])!r})" + """
from cmre import rig
class Game(rig.Game):
    # Three screens to continue from; `ignores` says how many clicks do nothing on each.
    def __init__(self, ignores): self.ignores, self.at, self.count, self.time = dict(ignores), 0, 0, 0.0
    def alive(self): return True
    def date(self): return "c200d107"
    def draws(self): return self.count
    def sleep(self, seconds): self.time += seconds
    def click(self, x, y):
        if self.ignores.get(self.at, 0): self.ignores[self.at] -= 1
        else: self.at, self.count = self.at + 1, self.count + 10
game = Game(IGNORES.get(tag, {}))
report['scenario']['log'] = rig.run_steps(game, steps, sleep=game.sleep, now=lambda: game.time)
"""
ONE, TWO = {"clicks": 1, "repeats": 0}, {"clicks": 2, "repeats": 1}


@pytest.fixture
def clicked(parity_dirs, tmp_path):
    """Parity on a scenario with three click steps; `ignores` maps a run's tag to {screen: clicks it ignores}. The
    draw logs are the same in every run, whatever the clicks did."""
    base, hybrid_dir, steps, _ = parity_dirs
    step = {"continue_draws": {"at": [45, 121], "more": 0, "tries": 4, "start": 3, "hold": 4}}
    steps.write_text(json.dumps([step, {"wait": 1}, step, step]), encoding="utf-8")

    def run(name, ignores=None, **kw):
        return rig.parity(base, steps, tmp_path / name, hybrid_dir=hybrid_dir, references=tmp_path / "refs",
                          launcher=fake_launcher(tmp_path, f"IGNORES = {ignores or {}!r}\n" + CLICKED), **kw)
    return run


def test_a_rebuilt_game_that_ignores_its_first_click_does_not_match(clicked):
    """The step clicks again when a click drew nothing, so such a build ends with the original's draw log."""
    assert clicked("same")["verdict"] == "match"
    got = clicked("ignored", {"hybrid": {1: 1}})
    assert got["verdict"] == "hybrid-differs" and got["comparisons"][1]["first_difference"] is None
    assert got["clicks"]["differing"] == [{"step": 2, "at": [45, 121], "originals": ONE, "hybrid": TWO}]
    fewer = clicked("fewer", {"original-1": {0: 1}, "original-2": {0: 1}})
    assert fewer["verdict"] == "hybrid-differs"
    assert fewer["clicks"]["differing"] == [{"step": 0, "at": [45, 121], "originals": TWO, "hybrid": ONE}]


def test_the_clicks_of_a_stall_step_are_judged_too(parity_dirs, tmp_path):
    """The numbers of 22 Dec: both season originals made 46 clicks in a step, 41 of them at an unchanged draw."""
    base, hybrid_dir, steps, _ = parity_dirs
    steps.write_text(json.dumps([{"continue_stalls": {"at": [45, 121], "total": 60}}]), encoding="utf-8")
    body = ("made = {} if hybrid else [0, 0, 0, 5]\n"
            "shift = 1000 if hybrid else 0\n"            # the hybrid's log lacks the draw routine's inner draws
            "report['scenario']['log'][0]['clicks'] = [{{'draws': shift + n, 'date': 'c200d107'}} for n in made]")
    run = lambda name, made: rig.parity(base, steps, tmp_path / name, hybrid_dir=hybrid_dir,
                                        launcher=fake_launcher(tmp_path, body.format(made)))
    assert run("same", [0, 0, 0, 9])["verdict"] == "match"
    for name, made in (("fewer", [0, 0, 5]), ("other", [0, 0, 5, 9])):
        got = run(name, made)
        assert got["verdict"] == "hybrid-differs" and [row["step"] for row in got["clicks"]["differing"]] == [0]


def test_a_step_whose_clicks_differ_between_the_originals_is_reported_and_not_judged(clicked):
    got = clicked("odd", {"original-2": {2: 1}, "hybrid": {2: 3}})
    assert got["verdict"] == "match" and got["clicks"]["differing"] == []
    assert got["clicks"]["originals_differ"] == [{"step": 3, "at": [45, 121], "originals": [ONE, TWO]}]
    got = clicked("both", {"original-2": {2: 1}, "hybrid": {0: 1}})             # the other steps still count
    assert got["verdict"] == "hybrid-differs" and [row["step"] for row in got["clicks"]["differing"]] == [0]


def test_a_reference_keeps_the_clicks_and_a_rebuilt_game_alone_is_judged_by_them(clicked, tmp_path):
    clicked("a", {"original-2": {2: 1}})
    saved = rig.save_reference(tmp_path / "a", tmp_path / "refs")
    assert saved["step_clicks"] == [ONE, None, ONE, None]       # a wait has none; the originals differed on the last
    alone = clicked("alone", originals=0)
    assert alone["verdict"] == "match" and alone["clicks"]["not_judged"] == [3]
    got = clicked("alone-ignored", {"hybrid": {0: 1, 2: 2}}, originals=0)
    assert got["verdict"] == "hybrid-differs" and got["reference"]["identical"]
    assert got["clicks"]["differing"] == [{"step": 0, "at": [45, 121], "originals": ONE, "hybrid": TWO}]
    beside = clicked("beside", {"original-1": {0: 1}, "original-2": {0: 1}, "hybrid": {0: 1}})
    assert beside["verdict"] == "match"                          # judged by the originals that ran beside it
    assert beside["clicks"]["reference_differs"] == [{"step": 0, "at": [45, 121], "reference": ONE, "originals": TWO}]


def test_a_shorter_scenario_is_judged_by_the_clicks_of_the_reference_it_opens(clicked, parity_dirs, tmp_path):
    ended = "\nfor row in report['scenario']['log']: row['ended'] = 'rest'\nrows = rows[:game.count]"
    base, hybrid_dir, steps, _ = parity_dirs
    launch = lambda ignores: fake_launcher(tmp_path, f"IGNORES = {ignores!r}\n" + CLICKED + ended)
    rig.parity(base, steps, tmp_path / "long", launcher=launch({}))
    rig.save_reference(tmp_path / "long", tmp_path / "refs")
    short = tmp_path / "short.json"
    short.write_text(json.dumps(json.loads(steps.read_text())[:3]), encoding="utf-8")
    run = lambda name, ignores: rig.parity(base, short, tmp_path / name, hybrid_dir=hybrid_dir, originals=0,
                                           references=tmp_path / "refs", launcher=launch(ignores))
    good, bad = run("good", {}), run("bad", {"hybrid": {1: 1}})
    assert good["verdict"] == "match" and good["reference"]["opening_of"]
    assert bad["verdict"] == "hybrid-differs" and [row["step"] for row in bad["clicks"]["differing"]] == [2]


def test_a_reference_from_before_clicks_were_kept_says_that_they_are_not_judged(clicked, tmp_path):
    clicked("a")
    rig.save_reference(tmp_path / "a", tmp_path / "refs")
    [path] = (tmp_path / "refs").glob("*/reference.json")
    meta = json.loads(path.read_text(encoding="utf-8"))
    del meta["step_clicks"]
    path.write_text(json.dumps(meta), encoding="utf-8")
    got = clicked("alone", {"hybrid": {0: 1}}, originals=0)
    assert got["verdict"] == "match" and got["clicks"]["not_judged"] == [0, 2, 3]


@pytest.fixture
def plain_clicks(parity_dirs, tmp_path):
    """Parity on two plain clicks; `took` maps a run's tag to whether the game did something at each."""
    base, hybrid_dir, steps, _ = parity_dirs
    steps.write_text(json.dumps([{"click": [45, 121]}, {"click": [360, 133]}]), encoding="utf-8")
    body = ("for row, took in zip(report['scenario']['log'], {}.get(tag, [True, False])):\n"
            "    if took is not None: row['idle'] = not took")

    def run(name, took=None, **kw):
        return rig.parity(base, steps, tmp_path / name, hybrid_dir=hybrid_dir, references=tmp_path / "refs",
                          launcher=fake_launcher(tmp_path, body.format(took or {})), **kw)
    return run


def test_parity_counts_the_clicks_made_on_a_working_game(parity_dirs, tmp_path):
    base, _, steps, _ = parity_dirs
    steps.write_text(json.dumps([{"click": [1, 1]}, {"continue_stalls": {"at": [1, 1], "total": 5}}]), encoding="utf-8")
    body = ("log = report['scenario']['log']\nlog[0]['unrested'] = True\n"
            "log[1]['clicks'] = [{'draws': 1, 'date': 'd'}, {'draws': 2, 'date': 'd', 'unrested': True}]")
    got = rig.parity(base, steps, tmp_path / "out", launcher=fake_launcher(tmp_path, body))
    assert [row["unrested"] for row in got["runs"]] == [2, 2]


STATES = """rows_of = [row for row in report['scenario']['log'] if 'until_date_not' not in row['done']]
click, stall = rows_of
click.update(idle=False, unrested=True)
stall['clicks'] = [{'draws': 1, 'date': 'd', 'idle': True}, {'draws': 1, 'date': 'd', 'idle': False}]
"""
LOADED = {"until_date_not": [["", "0000d107"], 30]}
CLICK, STALL = {"click": [1, 1]}, {"continue_stalls": {"at": [1, 1], "total": 5}}
RESTED = ("click['unrested'] = False", [["unrested"], ["-"]])
STALL_RESTED = ("stall['clicks'][1]['unrested'] = True", [["idle", "-"], ["idle", "unrested"]])
SWAPPED = ("stall['clicks'][0]['idle'], stall['clicks'][1]['idle'] = False, True", [["idle", "-"], ["-", "idle"]])


@pytest.fixture
def click_state_parity(parity_dirs, tmp_path):
    """Parity on `steps`, where `change` befalls the run `tag`. The draw logs and the numbers of clicks are the same."""
    base, hybrid_dir, steps, _ = parity_dirs

    def run(name, scenario, tag=None, change="", **kw):
        steps.write_text(json.dumps(scenario), encoding="utf-8")
        return rig.parity(base, steps, tmp_path / name, hybrid_dir=hybrid_dir, references=tmp_path / "refs",
                          launcher=fake_launcher(tmp_path, STATES + (f"if tag == {tag!r}: {change}" if tag else "")), **kw)
    return run


@pytest.mark.parametrize("found, step", [(RESTED, 1), (STALL_RESTED, 2), (SWAPPED, 2)])
def test_clicks_that_found_or_left_the_game_in_another_state(click_state_parity, tmp_path, found, step):
    """After the save has loaded two originals must agree. A rebuilt game is only listed."""
    (change, states), scenario, run = found, [LOADED, CLICK, STALL], click_state_parity
    same = run("same", scenario)
    assert same["verdict"] == "match"
    assert same["clicks"]["states_differ"] == same["clicks"]["hybrid_states"] == \
        same["clicks"]["unrested_before_load"] == []
    got = run("originals", scenario, "original-2", change)
    assert got["verdict"] == "original-not-repeatable" and got["clicks"]["unrested_before_load"] == []
    assert got["clicks"]["states_differ"] == [{"step": step, "at": [1, 1], "originals": states}]
    got = run("hybrid", scenario, "hybrid", change)
    listed = [{"step": step, "at": [1, 1], "originals": states[0], "hybrid": states[1]}]
    assert got["verdict"] == "match" and got["clicks"]["hybrid_states"] == listed
    rig.save_reference(tmp_path / "same", tmp_path / "refs")
    alone = run("alone", scenario, "hybrid", change, originals=0)
    assert alone["verdict"] == "match" and alone["clicks"]["hybrid_states"] == listed


@pytest.mark.parametrize("scenario", [[CLICK, STALL, LOADED], [CLICK, STALL]])     # a route that loads no save at all
def test_unrested_clicks_before_the_save_loads_are_listed_between_originals_too(click_state_parity, scenario):
    """23 Dec: one season original of four was not yet at rest at step 6, after a fixed wait on a busy machine."""
    for step, (change, states) in enumerate((RESTED, STALL_RESTED)):
        got = click_state_parity(f"listed-{step}", scenario, "original-2", change)
        assert got["verdict"] == "match" and got["clicks"]["states_differ"] == []
        assert got["clicks"]["unrested_before_load"] == [{"step": step, "at": [1, 1], "originals": states}]
    change, states = SWAPPED                 # what the clicks did is judged there too
    got = click_state_parity("judged", scenario, "original-2", change)
    assert got["verdict"] == "original-not-repeatable" and got["clicks"]["unrested_before_load"] == []
    assert got["clicks"]["states_differ"] == [{"step": 1, "at": [1, 1], "originals": states}]


def test_parity_refuses_a_compressed_log_without_an_end_mark(parity_dirs, tmp_path):
    base, hybrid_dir, steps, _ = parity_dirs
    writer = rig.rig_trace.TraceWriter(tmp_path / "whole.z")
    writer.write(trace_bytes([(0x006EB53C, 20, 4 * i, 0x07D100C2) for i in range(50)]))
    writer.close()
    raw = (tmp_path / "whole.z").read_bytes()
    launcher = fake_launcher(tmp_path, "")
    script = Path(launcher[1])
    text = script.read_text(encoding="utf-8")
    write = "write_bytes(b''.join(struct.pack('<4I', *r) for r in rows))"
    assert text.count(write) == 1

    def run(name, held):
        (tmp_path / "held.z").write_bytes(held)
        script.write_text(text.replace(write, f"write_bytes(Path({str(tmp_path / 'held.z')!r}).read_bytes())"),
                          encoding="utf-8")
        return rig.parity(base, steps, tmp_path / name, hybrid_dir=hybrid_dir, launcher=launcher)
    assert run("whole", raw)["verdict"] == "match"
    for name, held, why in (("old", raw[:-rig.rig_trace.FRAME.size - 8], "no end mark"), ("cut", raw[:-3], "damaged"),
                            ("plain", trace_bytes([(1, 2, 3, 4)])[:-1], "ends within a row")):
        got = run(name, held)
        assert got["verdict"] == "run-failed" and why in got["runs"][0]["error"]


def test_a_plain_click_that_only_one_game_swallows_fails_the_parity(plain_clicks, tmp_path):
    """The draw logs are the same in every one of these runs. A route can hold a click that does nothing (season.json's
    on [360, 133]), so what counts is that every game did the same with it."""
    assert plain_clicks("same")["verdict"] == "match"
    got = plain_clicks("hybrid", {"hybrid": [False, False]})
    assert got["verdict"] == "hybrid-differs"
    assert got["clicks"]["differing"] == [{"step": 0, "at": [45, 121], "originals": {"idle": False},
                                          "hybrid": {"idle": True}}]
    got = plain_clicks("original", {"original-2": [True, True]})
    assert got["verdict"] == "original-not-repeatable"
    assert got["clicks"]["originals_differ"] == [{"step": 1, "at": [360, 133],
                                                 "originals": [{"idle": True}, {"idle": False}]}]
    saved = rig.save_reference(tmp_path / "same", tmp_path / "refs")
    assert saved["step_clicks"] == [{"idle": False}, {"idle": True}]
    both = {"original-1": [False, False], "original-2": [False, False], "hybrid": [False, False]}
    assert plain_clicks("later", both)["verdict"] == "original-differs-from-reference"
    assert plain_clicks("alone", {"hybrid": [True, True]}, originals=0)["verdict"] == "hybrid-differs"
    unknown = plain_clicks("unknown", {tag: [None, None] for tag in ("original-1", "original-2", "hybrid")})
    assert unknown["verdict"] == "match" and unknown["clicks"]["not_judged"] == [0, 1]


def test_a_scenario_that_chooses_its_input_cannot_become_a_reference(parity_dirs, tmp_path):
    base, _, steps, _ = parity_dirs
    rig.parity(base, steps, tmp_path / "a", launcher=fake_launcher(tmp_path, ""))
    report = json.loads((tmp_path / "a" / "parity.json").read_text(encoding="utf-8"))
    steps.write_text(json.dumps([{"play": {"until": "2002-05-30", "seconds": 60}}]), encoding="utf-8")
    report["reference_key"]["steps"] = env.digest(steps)           # a report from before `parity` refused it
    (tmp_path / "a" / "parity.json").write_text(json.dumps(report), encoding="utf-8")
    with pytest.raises(rig.RigError, match="freeze"):
        rig.save_reference(tmp_path / "a", tmp_path / "refs")
    assert not (tmp_path / "refs").exists()


def test_a_reference_is_found_by_key_whatever_the_scenario_file_is_called(parity_dirs, tmp_path):
    base, _, steps, _ = parity_dirs
    refs = tmp_path / "refs"
    rig.parity(base, steps, tmp_path / "a", launcher=fake_launcher(tmp_path, ""), references=refs)
    rig.save_reference(tmp_path / "a", refs)
    copy = tmp_path / "copy.json"
    copy.write_bytes(steps.read_bytes())
    got = rig.parity(base, copy, tmp_path / "b", launcher=fake_launcher(tmp_path, ""), references=refs)
    assert got["reference"]["identical"] is True


def test_a_listen_scenario_is_never_a_reference(parity_dirs, tmp_path):
    base, _, steps, _ = parity_dirs
    steps.write_text('[{"listen": 5}]')
    rig.parity(base, steps, tmp_path / "a", launcher=fake_launcher(tmp_path, ""), references=tmp_path / "r")
    with pytest.raises(rig.RigError, match="listen"):
        rig.save_reference(tmp_path / "a", tmp_path / "r")


def test_a_run_that_did_not_finish_its_scenario_fails_the_parity(parity_dirs, tmp_path):
    """A hard time limit can end a run mid-scenario with no fault or dialog; its log ends at an arbitrary draw."""
    base, _, steps, _ = parity_dirs
    steps.write_text('[{"wait": 1}, {"wait": 2}]')
    cut = fake_launcher(tmp_path, "report['scenario']['log'] = report['scenario']['log'][:1]")
    got = rig.parity(base, steps, tmp_path / "a", launcher=cut, references=tmp_path / "r")
    assert got["verdict"] == "run-failed" and not got["runs"][0]["completed"]


def test_every_shipped_scenario_uses_only_known_steps():
    folder = Path(rig.__file__).parent / "rig_scenarios"
    # pins and slice plans are other kinds of file; test_cmre_rig_slices.py checks the plan
    scenarios = [p for p in folder.glob("*.json")
                 if p.name != "pins.json" and not p.name.startswith("pins-") and not p.name.endswith("-slices.json")]
    assert {p.name for p in scenarios} >= {"three-days.json", "five-days.json", "season.json", "holiday.json"}
    for path in scenarios:
        rig.check_steps(json.loads(path.read_text(encoding="utf-8")))


@pytest.mark.parametrize("name", ["three-days", "five-days", "first-match", "second-match"])
def test_the_short_scenarios_are_openings_of_the_season(name):
    """One stored season reference checks them all; a new season route needs the match scenarios cut from it again."""
    folder = Path(rig.__file__).parent / "rig_scenarios"
    short = json.loads((folder / f"{name}.json").read_text(encoding="utf-8"))
    season = json.loads((folder / "season.json").read_text(encoding="utf-8"))
    assert short[-1] == {"shot": "end"}
    assert short[:-1] == season[:len(short) - 1]


@pytest.mark.parametrize("opening, name", [("season", "season-to-may"), ("season-to-may", "full-season")])
def test_a_longer_route_opens_with_the_shorter_one_and_can_be_a_reference(opening, name):
    """Each is a scenario of its own, so that a stored reference stays valid. A log of the longer one can still check the
    shorter one, which needs the same steps up to there and a wait for rest at its end."""
    folder = Path(rig.__file__).parent / "rig_scenarios"
    short, long = (json.loads((folder / f"{n}.json").read_text(encoding="utf-8")) for n in (opening, name))
    route = long
    if route[-1] == {"shot": "saved"}:           # a whole season saves after the picture at its end (ADR 0036, point 4)
        route = route[:max(i for i, step in enumerate(route) if step == {"shot": "end"}) + 1]
    assert long[:len(short) - 1] == short[:-1] and short[-1] == route[-1] == {"shot": "end"} and "ready" in short[-2]
    assert not [step for step in long if "play" in step or "listen" in step]
    shots = [step["shot"] for step in long if "shot" in step]
    assert len(shots) == len(set(shots))
    clocks = [(i, step["clock"]) for i, step in enumerate(long) if isinstance(step.get("clock"), dict)]
    times = [clock["at_ms"] for _, clock in clocks]
    assert times == sorted(times)
    # the player's halves: the clock starts from where it was held, and the next step waits for the half's end
    halves = [i for i, step in enumerate(long) if isinstance(step.get("ready"), dict) and step["ready"].get("half")]
    starts = [i for i, clock in clocks if "per_ms" in clock and i > halves[0] - 2]
    assert [i + 1 for i in starts] == halves
    held = {i: clock for i, clock in clocks}
    for i in starts:
        before = max(j for j in held if j < i)
        assert held[i] == {"at_ms": held[before]["at_ms"], "per_ms": 1} and "per_ms" not in held[before]


def test_every_shipped_recompile_list_names_functions_each_with_its_reason():
    """`hybrid build --recompile-file` reads the first word of each line that is not a comment; each line of a
    shipped list also says why its function keeps the original frame."""
    import re
    folder = Path(rig.__file__).parent / "rig_scenarios"
    lists = sorted(folder.glob("recompile-*.txt"))
    assert [p.name for p in lists] == ["recompile-season.txt"]
    for path in lists:
        rows = [line for line in path.read_text(encoding="utf-8").splitlines() if line.strip() and not line.startswith("#")]
        assert rows and all(re.fullmatch(r"fn_[0-9a-f]{8}\s{2,}\S.*", row) for row in rows), path.name


def test_the_players_values_each_say_whether_the_original_was_seen_to_hold_them():
    """These values are built into a player's file (HYBRID.md): a reader must be able to tell a value the original
    was seen to read from one somebody chose."""
    for pin in rig.load_pins(Path(rig.__file__).parent / "rig_scenarios" / "pins-season.json"):
        assert " Value: seen in the original." in pin.why or " Value: a choice" in pin.why, hex(pin.va)


def test_every_shipped_pin_catalogue_loads_and_extends_the_shared_one():
    """A scenario-specific catalogue (pins-SCENARIO.json) holds the shared pins plus its own, so a build generated
    with it has a hook for every pin of either."""
    folder = Path(rig.__file__).parent / "rig_scenarios"
    shared = {(p.va, p.esp_disp, p.size, p.value) for p in rig.load_pins(folder / "pins.json")}
    # pins-more.json is no catalogue: match/play.py adds its pins to those of pins-play.json, for the scenarios each one names
    for path in (p for p in folder.glob("pins-*.json") if p.name != "pins-more.json"):
        assert shared <= {(p.va, p.esp_disp, p.size, p.value) for p in rig.load_pins(path)}, path.name
    taken, more = {p.va for p in rig.load_pins(folder / "pins-play.json")}, rig.load_pins(folder / "pins-more.json")
    assert more and not taken & {p.va for p in more}            # one pin for each instruction
    season = {(p.va, p.esp_disp, p.size, p.value) for p in rig.load_pins(folder / "pins-season.json")}
    # stale local bytes found on the season, each pinned before its function's body to the byte the original read
    # where the season parted: fn_006c9cd0's [esp+0x16], fn_00697c40's [esp+0x2b] and fn_0041add0's record byte; and
    # fn_006dbc50's word for the first bench place, random per process in the original; and the amount fn_004cda70
    # leaves unset in an offered contract, which varies in saved games
    assert season - shared == {(0x006C9CD3, 0x6, 1, 0xC0), (0x00697C61, 0x1B, 1, 0x41), (0x0041ADEB, 0x10, 1, 0x06),
                               (0x006DBC6B, 0x21A, 2, 0x8C17), (0x004CDA99, 0x6E, 4, 0)}


def test_an_unknown_step_is_refused_before_any_step_runs():
    with pytest.raises(rig.RigError, match="step 2"):
        rig.check_steps([{"wait": 1}, {"click": [1, 2]}, {"clik": [1, 2]}])
    with pytest.raises(rig.RigError, match="one kind"):
        rig.check_steps([{"wait": 1, "click": [1, 2]}])


@pytest.mark.parametrize("step, why", [
    ({"click": [1]}, "point"),
    ({"clock": {"per_ms": 437}}, "at_ms"),
    ({"continue_draws": {"at": [45, 121], "minimum": 46800}}, "minimum"),
    ({"continue_stalls": {"at": [45, 121]}}, "total"),
    ({"until_draws": [5]}, "until_draws"),
    ({"wait": "3"}, "number"),
    ({"shot": 4}, "name"),
    ({"continue_draws": {"at": [1, 2], "min": 0, "tries": 1.5}}, "tries"),
    ({"clock": {"at_ms": 86400000.0}}, "at_ms"),
    ({"clock": {"at_ms": 5, "on_draw": True}}, "on_draw"),
    ({"ready": 60}, "ready"),
    ({"ready": {"half": True}}, "ready"),
    ({"ready": {"seconds": 60, "half": 1}}, "ready"),
    ({"clock": {"at_ms": 5, "per_ms": 40, "on_draw": 1}}, "on_draw"),
    ({"drag": [127, 412]}, "two points"),
    ({"move": [127]}, "a point"),
    ({"news": [[]]}, "messages"),
    ({"files_in": "C:/elsewhere"}, "folder"),
    ({"files_in": ".."}, "folder"),
    ({"file": "../a.txt"}, "file"),
    ({"give": {"name": "../a.cfg", "lines": []}}, "text file"),
    ({"copy": ["../a.ttf", "Data/a.ttf"]}, "inside the game"),
    ({"copy": ["Data/a.ttf"]}, "inside the game"),
    ({"give": {"name": "cm0102.exe", "lines": []}}, "text file"),
    ({"give": {"name": "a.cfg", "lines": [1]}}, "text file"),
    ({"news": [[3002, 1 << 31]]}, "messages"),
    ({"drag": [[45, 209], [45, 209]]}, "two points"),     # no tap: how often a held button acts is not fixed
    ({"drag": [[127, 412]]}, "two points"),
    ({"drag": [[127, 412], [127, 2.5]]}, "two points"),
    ({"wait": -1}, "number"),
    ({"until_draws": [5.5, 10]}, "until_draws"),
    ({"continue_stalls": {"at": [1, 2], "total": 60, "fruitless": 0}}, "fruitless"),
    ({"continue_stalls": {"at": [1, 2], "total": 60, "fruitless": 2.5}}, "fruitless"),
])
def test_a_malformed_step_value_is_refused_before_any_step_runs(step, why):
    with pytest.raises(rig.RigError, match=why):
        rig.check_steps([{"wait": 1}, step])


def _status_runner(tmp_path):
    runner = rig.hybrid_run.Runner.__new__(rig.hybrid_run.Runner)
    runner.status_path = tmp_path / "run-hybrid.json"
    runner.report = lambda: {"outcome": {"kind": "running"}}
    return runner


def _held_replace(monkeypatch, failures):
    """Path.replace raising as Windows does while a reader holds the target open, `failures` times; sleeps counted."""
    real, calls, sleeps = Path.replace, [], []

    def replace(self, target):
        calls.append(target)
        if len(calls) <= failures:
            raise PermissionError(5, "Access is denied")
        return real(self, target)
    monkeypatch.setattr(Path, "replace", replace)
    monkeypatch.setattr(rig.hybrid_run.time, "sleep", sleeps.append)
    return calls, sleeps


def test_a_progress_status_write_tries_once_and_the_next_catches_up(tmp_path, monkeypatch):
    """A reader of run-*.json (a poll, an indexer) blocks the rename on Windows. The progress write runs inside the
    debugger loop, so it neither sleeps nor raises; the next one, five seconds on, writes."""
    runner = _status_runner(tmp_path)
    calls, sleeps = _held_replace(monkeypatch, 1)
    runner.write_status()
    assert len(calls) == 1 and not sleeps and not runner.status_path.exists()
    runner.write_status()
    assert json.loads(runner.status_path.read_text(encoding="utf-8"))["outcome"]["kind"] == "running"


def test_the_final_status_write_waits_out_a_reader(tmp_path, monkeypatch):
    runner = _status_runner(tmp_path)
    calls, sleeps = _held_replace(monkeypatch, 3)
    runner.write_status({"outcome": {"kind": "exited"}})
    assert len(calls) == 4 and len(sleeps) == 3
    assert json.loads(runner.status_path.read_text(encoding="utf-8")) == {"outcome": {"kind": "exited"}}


def test_the_final_status_write_still_fails_loudly_while_the_file_stays_held(tmp_path, monkeypatch):
    runner = _status_runner(tmp_path)
    calls, _ = _held_replace(monkeypatch, 10**6)
    with pytest.raises(PermissionError):
        runner.write_status({"outcome": {"kind": "exited"}})
    assert len(calls) == rig.hybrid_run.FINAL_WRITE_ATTEMPTS


def test_the_run_report_and_the_capture_status_use_the_same_writer(tmp_path, monkeypatch):
    """The rig's final run-TAG.json (written after the runner's own final status) and capture record's status file
    go through the same temporary-file rename, so a reader never sees a partial file."""
    import inspect
    from cmre import capture_record
    assert "hybrid_run.write_json(out / f\"run-{tag}.json\", report, final=True)" in inspect.getsource(rig._run_in)
    recorder = capture_record.Recorder.__new__(capture_record.Recorder)
    recorder.inv = type("I", (), {"functions": {}})()
    recorder.targets, recorder.summary = [], lambda: {"done": 1}
    calls, sleeps = _held_replace(monkeypatch, 1)
    recorder._status(tmp_path / "capture.json", final=False)
    assert len(calls) == 1 and not (tmp_path / "capture.json").exists()
    recorder._status(tmp_path / "capture.json", final=True)
    assert json.loads((tmp_path / "capture.json").read_text(encoding="utf-8")) == {"summary": {"done": 1}, "functions": {}}

def test_the_debug_loop_samples_and_drains_on_time_while_events_never_stop(monkeypatch):
    """17 Dec: two originals lost 14-35M draws each in a season's continue_stalls steps. The loop sampled (and so
    drained the draw ring) only when WaitForDebugEvent timed out, after 25 ms without a debug event; pins and the
    clock kept events coming for minutes, the ring (8M entries) lapped. Sampling and status writes go by the clock."""
    from cmre import hybrid_run
    now = [100.0]
    monkeypatch.setattr(hybrid_run.time, "monotonic", lambda: now[0])

    class Kernel:
        continued = 0

        def WaitForDebugEvent(self, ref, ms):
            now[0] += 0.010                       # an event every 10 ms: the wait never times out
            ref._obj.dwDebugEventCode = 8          # OUTPUT_DEBUG_STRING_EVENT: continued, nothing else
            return 1

        def ContinueDebugEvent(self, pid, tid, status):
            Kernel.continued += 1
            return 1

    runner = object.__new__(hybrid_run.Runner)
    runner.k, runner.seconds, runner.sample_ms, runner.detach = Kernel(), 12.0, 25, False
    runner.process, runner.threads, runner.outcome = 1, {}, None
    samples, statuses = [], []
    runner.launch = lambda: None
    runner.sample = lambda: samples.append(now[0])
    runner.write_status = lambda report=None: statuses.append((now[0], report))
    runner.report = lambda: {"done": True}
    runner.run()
    assert Kernel.continued > 1000
    gaps = [b - a for a, b in zip([100.0] + samples, samples)]
    assert len(samples) >= 12 / (0.025 + 0.011) and max(gaps) < 0.025 + 0.011    # one event past the interval
    progress = [t for t, report in statuses if report is None]
    assert len(progress) >= 2 and statuses[-1] == (statuses[-1][0], {"done": True})


STEP_DRAWS = ("for i, row in enumerate(report['scenario']['log']): row.update(draws=10 * (i + 1), ended='rest')\n"
              "rows = rows[:10 * len(steps)] or rows\n")
LONG = [{"wait": 1}, {"click": [1, 2]}, {"shot": "a"}, {"wait": 3}, {"shot": "end"}]


def _long_reference(parity_dirs, tmp_path, body=STEP_DRAWS):
    base, _, steps, _ = parity_dirs
    steps.write_text(json.dumps(LONG))
    refs = tmp_path / "references"
    rig.parity(base, steps, tmp_path / "long", launcher=fake_launcher(tmp_path, body), references=refs)
    return refs, rig.save_reference(tmp_path / "long", refs)


def test_a_reference_serves_a_scenario_that_is_its_opening(parity_dirs, tmp_path):
    """The short scenarios are the season's first steps: one stored season reference checks them all, up to the draw
    count its originals had logged at the short scenario's last step."""
    base, built, _, _ = parity_dirs
    refs, saved = _long_reference(parity_dirs, tmp_path)
    assert saved["step_draws"] == [10, 20, 30, 40, 50]
    short = tmp_path / "short.json"
    short.write_text(json.dumps(LONG[:2] + [{"shot": "end"}]))
    twenty = "rows = rows[:20]"
    got = rig.parity(base, short, tmp_path / "s1", hybrid_dir=built, originals=0,
                     launcher=fake_launcher(tmp_path, twenty), references=refs)
    assert got["verdict"] == "match" and got["reference"]["opening_of"] == saved["name"]
    assert got["reference"]["draws"] == [20, 20]
    both = rig.parity(base, short, tmp_path / "s2", launcher=fake_launcher(tmp_path, twenty), references=refs)
    assert both["verdict"] == "match" and both["reference"]["identical"] is True
    # logging more or fewer draws than the reference had at that step is a difference
    for count in (19, 21):
        odd = rig.parity(base, short, tmp_path / f"s{count}", hybrid_dir=built, originals=0,
                         launcher=fake_launcher(tmp_path, f"rows = rows[:{count}]"), references=refs)
        assert odd["verdict"] == "hybrid-differs"


LABELS_READ = "report['scenario']['log'][-1]['labels'] = {}\nreport['scenario']['log'][0]['labels'] = {}\n"


@pytest.mark.parametrize("last, verdict", [
    ("'a'", "match"),
    ("'b' if tag == 'hybrid' else 'a'", "run-failed"),        # another file than the originals'
    ("'b' if tag == 'original-2' else 'a'", "run-failed"),
    ("'b'", "run-failed"),                                    # edited while every game ran
])
def test_runs_that_waited_by_different_label_files_fail(parity_dirs, tmp_path, last, verdict):
    base, built, steps, _ = parity_dirs
    steps.write_text('[{"ready": {"seconds": 5}}, {"ready": {"seconds": 5}}]')
    got = rig.parity(base, steps, tmp_path / "p", hybrid_dir=built,
                     launcher=fake_launcher(tmp_path, LABELS_READ.format(last, "'a'")))
    assert got["verdict"] == verdict
    assert ("labels_differ" in got) == (verdict == "run-failed")
    if verdict == "match":
        assert [run["labels"] for run in got["runs"]] == [["a"]] * 3


HALF = [{"ready": {"seconds": 5}}, {"ready": {"seconds": 5, "half": True}}]


def _waited(labels, keys):
    return f"log = report['scenario']['log']\nlog[0]['labels'] = log[1]['labels'] = {labels!r}\n" + (
        "" if keys is None else f"log[1]['wait_labels'] = {keys!r}\n")


@pytest.mark.parametrize("originals", [0, 2])
@pytest.mark.parametrize("labels, keys, verdict, state", [
    ("a", ["k1"], "match", "same"),
    ("b", ["k1"], "match", "same"),                      # a label added for the player: reported, and passes
    ("b", ["k1", "k2"], "run-failed", "differ"),         # the halves could end at other moments
    ("b", ["k2"], "run-failed", "differ"),
    ("a", None, "run-failed", "differ"),                 # this run does not say what it waited by
])
def test_a_reference_whose_halves_waited_by_other_labels_does_not_pass(parity_dirs, tmp_path, originals, labels, keys,
                                                                       verdict, state):
    base, built, steps, _ = parity_dirs
    steps.write_text(json.dumps(HALF))
    refs = tmp_path / "references"
    rig.parity(base, steps, tmp_path / "o", launcher=fake_launcher(tmp_path, _waited("a", ["k1"])), references=refs)
    saved = rig.save_reference(tmp_path / "o", refs)
    assert saved["wait_labels"] == ["k1"] and "run" in saved["wait_labels_source"]
    got = rig.parity(base, steps, tmp_path / "h", hybrid_dir=built, originals=originals, references=refs,
                     launcher=fake_launcher(tmp_path, _waited(labels, keys)))
    assert got["verdict"] == verdict and list(got)[-1] == "verdict"
    assert got["reference_wait_labels"]["state"] == state
    assert ("reference_labels_differ" in got) == (labels == "b")


@pytest.mark.parametrize("originals", [0, 2])
def test_a_reference_that_does_not_say_how_its_halves_waited_does_not_pass(parity_dirs, tmp_path, originals):
    """The two references of 22 Dec 2026 were stored before this was recorded. An entry made later says where it is
    from, and the report shows that."""
    base, built, steps, _ = parity_dirs
    steps.write_text(json.dumps(HALF))
    refs = tmp_path / "references"
    rig.parity(base, steps, tmp_path / "o", launcher=fake_launcher(tmp_path, _waited("a", None)), references=refs)
    saved = rig.save_reference(tmp_path / "o", refs)
    assert "wait_labels" not in saved

    def run(name, body=_waited("a", ["k1"])):
        return rig.parity(base, steps, tmp_path / name, hybrid_dir=built, originals=originals, references=refs,
                          launcher=fake_launcher(tmp_path, body))
    got = run("h1")
    assert got["verdict"] == "reference-wait-labels-unknown" and got["reference_wait_labels"]["state"] == "unknown"
    meta = refs / saved["name"] / "reference.json"
    for bad in ([], "k1", [1]):
        meta.write_text(json.dumps({**saved, "wait_labels": bad}))
        assert run("h2")["verdict"] == "reference-wait-labels-unknown"
    meta.write_text(json.dumps({**saved, "wait_labels": ["k1"]}))       # entered later, and it does not say from where
    assert run("h3")["verdict"] == "reference-wait-labels-unknown"
    meta.write_text(json.dumps({**saved, "wait_labels": ["k1"], "wait_labels_source": "the label file of e5161a2"}))
    got = run("h4")
    assert got["verdict"] == "match" and got["reference_wait_labels"] == {
        "state": "same", "reference": ["k1"], "source": "the label file of e5161a2", "runs": [["k1"]]}
    assert run("h5", _waited("a", ["k1"]) + "rows[7] = (0, 1, 2, 3) if hybrid else rows[7]\n")["verdict"] == "hybrid-differs"


@pytest.mark.parametrize("verdict, code", [("match", 0), ("run-failed", 1), ("reference-wait-labels-unknown", 1)])
def test_only_a_match_ends_the_command_with_success(monkeypatch, capsys, tmp_path, verdict, code):
    from cmre import cli
    monkeypatch.setattr(rig, "parity", lambda *a, **k: {"runs": [], "verdict": verdict})
    assert cli.main(["rig", "parity", str(tmp_path), "--steps", "s.json", "--out", str(tmp_path)]) == code
    assert verdict in capsys.readouterr().out


def test_a_run_that_ended_without_a_scenario_log_is_a_failed_run(parity_dirs, tmp_path):
    base, _, steps, _ = parity_dirs
    steps.write_text(json.dumps(HALF))
    got = rig.parity(base, steps, tmp_path / "o", launcher=fake_launcher(tmp_path, "del report['scenario']"))
    assert got["verdict"] == "run-failed" and [run["wait_labels"] for run in got["runs"]] == [[], []]


def test_a_scenario_without_a_half_needs_no_wait_labels_from_its_reference(parity_dirs, tmp_path):
    base, built, steps, _ = parity_dirs
    steps.write_text(json.dumps(HALF))
    refs, body = tmp_path / "references", STEP_DRAWS + "log = report['scenario']['log']\n"
    rig.parity(base, steps, tmp_path / "o", launcher=fake_launcher(tmp_path, body), references=refs)
    rig.save_reference(tmp_path / "o", refs)
    short = tmp_path / "short.json"
    short.write_text(json.dumps(HALF[:1]))                              # the opening before the first half
    got = rig.parity(base, short, tmp_path / "h", hybrid_dir=built, originals=0, references=refs,
                     launcher=fake_launcher(tmp_path, "rows = rows[:10]"))
    assert got["verdict"] == "match" and "reference_wait_labels" not in got


def test_a_reference_names_its_label_file_and_another_one_is_reported(parity_dirs, tmp_path):
    """A new label for the player changes the file and not the waits: a stored reference stays usable, and says so."""
    base, built, steps, _ = parity_dirs
    steps.write_text('[{"ready": {"seconds": 5}}]')
    refs, read = tmp_path / "references", "report['scenario']['log'][0]['labels'] = {}\n"
    rig.parity(base, steps, tmp_path / "o", launcher=fake_launcher(tmp_path, read.format("'a'")), references=refs)
    assert rig.save_reference(tmp_path / "o", refs)["labels"] == ["a"]
    for name, differs in (("a", None), ("b", {"reference": ["a"], "runs": ["b"]})):
        got = rig.parity(base, steps, tmp_path / name, hybrid_dir=built, originals=0, references=refs,
                         launcher=fake_launcher(tmp_path, read.format(repr(name))))
        assert got["verdict"] == "match" and got.get("reference_labels_differ") == differs
        assert list(got)[-2:] == (["reference_labels_differ", "verdict"] if differs else ["reference", "verdict"])


@pytest.mark.parametrize("steps", [
    [{"wait": 2}, {"click": [1, 2]}, {"shot": "end"}],                # another first step
    LONG + [{"wait": 9}],                                              # longer than the reference
    [{"shot": "end"}],                                                 # nothing but a screenshot
])
def test_a_scenario_that_is_not_an_opening_has_no_reference(parity_dirs, tmp_path, steps):
    base, _, _, _ = parity_dirs
    refs, _ = _long_reference(parity_dirs, tmp_path)
    other = tmp_path / "other.json"
    other.write_text(json.dumps(steps))
    got = rig.parity(base, other, tmp_path / "o", launcher=fake_launcher(tmp_path, ""), references=refs)
    assert got["reference"]["missing"]


@pytest.mark.parametrize("other", ["base", "pins", "controls", "shim", "windows", "path_length"])
def test_an_opening_needs_every_input_of_the_run_to_be_the_same(parity_dirs, tmp_path, monkeypatch, other):
    base, _, _, _ = parity_dirs
    refs, _ = _long_reference(parity_dirs, tmp_path)
    short = tmp_path / "short.json"
    short.write_text(json.dumps(LONG[:2]))
    if other == "base":
        (base / "Data" / "index.dat").write_bytes(b"other data")
    else:
        real = rig.reference_key
        monkeypatch.setattr(rig, "reference_key", lambda *a, **k: {**real(*a, **k), other: "another"})
    got = rig.parity(base, short, tmp_path / "o", launcher=fake_launcher(tmp_path, "rows = rows[:20]"), references=refs)
    assert got["reference"]["missing"]


def test_a_step_whose_draw_count_differed_between_the_originals_cannot_end_an_opening(parity_dirs, tmp_path):
    """The game was still drawing when that step was logged, so its count is not a property of the scenario."""
    base, _, _, _ = parity_dirs
    unsettled = STEP_DRAWS + "if tag == 'original-2': report['scenario']['log'][1]['draws'] = 23\n"
    refs, saved = _long_reference(parity_dirs, tmp_path, unsettled)
    assert saved["step_draws"] == [10, None, 30, 40, 50]
    short = tmp_path / "short.json"
    short.write_text(json.dumps(LONG[:2]))
    got = rig.parity(base, short, tmp_path / "o", launcher=fake_launcher(tmp_path, "rows = rows[:20]"), references=refs)
    assert got["reference"]["missing"]


@pytest.mark.parametrize("ended", [None, "time"])
def test_only_a_step_that_ended_at_rest_can_end_an_opening(parity_dirs, tmp_path, ended):
    """Two originals side by side share the machine's load, so equal counts alone do not show the game had stopped."""
    base, _, _, _ = parity_dirs
    moving = STEP_DRAWS + f"report['scenario']['log'][1]['ended'] = {ended!r}\n"
    refs, saved = _long_reference(parity_dirs, tmp_path, moving)
    assert saved["step_draws"] == [10, None, 30, 40, 50]


def test_a_reference_applies_only_with_the_same_disc_mounted(parity_dirs, tmp_path, monkeypatch):
    base, _, steps, _ = parity_dirs
    monkeypatch.setattr(rig, "mounted_discs", lambda: [{"drive": "I:\\", "label": "CM0102"}])
    key = rig.reference_key(base, steps, None)
    monkeypatch.setattr(rig, "mounted_discs", lambda: [{"drive": "J:\\", "label": "CM0102"}])
    assert rig.reference_key(base, steps, None) == key               # the letter does not matter
    monkeypatch.setattr(rig, "mounted_discs", lambda: [{"drive": "I:\\", "label": "OTHER"}])
    assert rig.reference_key(base, steps, None)["key"] != key["key"]


@pytest.mark.parametrize("damage", ["trace", "step_draws"])
def test_a_damaged_reference_ends_no_opening(parity_dirs, tmp_path, damage):
    base, _, _, _ = parity_dirs
    refs, saved = _long_reference(parity_dirs, tmp_path)
    folder = refs / saved["name"]
    if damage == "trace":
        data = bytearray((folder / "trace.bin").read_bytes())
        data[40] ^= 1
        (folder / "trace.bin").write_bytes(bytes(data))
    else:
        meta = json.loads((folder / "reference.json").read_text(encoding="utf-8"))
        (folder / "reference.json").write_text(json.dumps({**meta, "step_draws": meta["step_draws"][:-1]}))
    short = tmp_path / "short.json"
    short.write_text(json.dumps(LONG[:2]))
    with pytest.raises(rig.RigError, match="damaged"):
        rig.find_reference(refs, rig.reference_key(base, short, None), json.loads(short.read_text()))


def test_step_draws_refuses_logs_of_different_length(tmp_path):
    for i, n in ((1, 3), (2, 2)):
        log = [{"done": {"wait": 1}, "draws": 5, "ended": "rest"}] * n
        (tmp_path / f"run-original-{i}.json").write_text(json.dumps({"scenario": {"log": log}}))
    with pytest.raises(rig.RigError, match="steps"):
        rig.step_draws(tmp_path, 2)


def test_a_scenarios_own_reference_comes_before_an_opening(parity_dirs, tmp_path):
    base, _, _, _ = parity_dirs
    refs, _ = _long_reference(parity_dirs, tmp_path)
    short = tmp_path / "short.json"
    short.write_text(json.dumps(LONG[:2]))
    run = fake_launcher(tmp_path, "rows = rows[:20]")
    rig.parity(base, short, tmp_path / "own", launcher=run, references=refs)
    rig.save_reference(tmp_path / "own", refs)
    got = rig.parity(base, short, tmp_path / "again", launcher=run, references=refs)
    assert got["verdict"] == "match" and "opening_of" not in got["reference"]


def test_a_run_without_the_game_disc_is_refused_before_the_game_starts(tmp_path, monkeypatch):
    """22 Dec: with no disc mounted the game waited at "Please insert the CM01/02 CD" and the scenario clicked on."""
    (tmp_path / "cm0102.exe").write_bytes(b"x")
    monkeypatch.setattr(rig, "mounted_discs", lambda: [])
    monkeypatch.setattr(rig, "_run_in", lambda *a, **k: pytest.fail("the game was started"))
    with pytest.raises(rig.RigError, match="disc"):
        rig.run(tmp_path, [], tmp_path / "out", "original", expected_sha256=rig.env.digest(tmp_path / "cm0102.exe"))


def test_a_run_hands_the_earlier_legs_saves_to_the_run_that_drives_the_game(tmp_path, monkeypatch):
    """22 Dec: `run` read them and the function that drives the game never got them: every live run failed."""
    (tmp_path / "cm0102.exe").write_bytes(b"x")
    leg = tmp_path / "first.json"
    leg.write_text(json.dumps([{"expect_save": "end.sav"}]), encoding="utf-8")
    report = tmp_path / "run-save.json"
    report.write_text(json.dumps({"faults": [], "rig": {"inputs": {"steps": rig.env.digest(leg)}}, "scenario": {"log": [
        {"done": {"expect_save": "end.sav"}, "save": {"name": "saves/end.sav", "sha256": "a"}}]}}))
    seen = {}
    monkeypatch.setattr(rig, "mounted_discs", lambda: ["disc"])
    monkeypatch.setattr(rig, "install_shim", lambda game_dir: {})
    monkeypatch.setattr(rig, "run_inputs", lambda *a, **kw: {})
    monkeypatch.setattr(rig, "_run_in", lambda *a, **kw: seen.update(kw) or {})
    steps = [{"after_save": {"save": "end.sav", "by": "first.json"}}, {"expect_date": "2001-07-17"}]
    rig.run(tmp_path, steps, tmp_path / "out", "original", after=report, alias_root=None,
            steps_file=tmp_path / "second.json", expected_sha256=rig.env.digest(tmp_path / "cm0102.exe"))
    assert seen["earlier"] == {"saves/end.sav": "a"}


def _driven(tmp_path, monkeypatch, steps, *, lives, stopped=None, draws=0, stop_draws=0, hang=False) -> dict:
    """`_run_in` with the game, its desktop and its debug loop replaced: the game answers `lives` times that it
    runs. With `hang`, the debug loop returns while the scenario thread is still inside a step."""
    release = threading.Event()

    class Runner:
        pid, clock_pending, watch_out, environment, seconds = 1, None, None, None, 1.0

        def __init__(self, *args, **kw):
            self.stopped, self.done = stopped, threading.Event()
            self.trace_out = types.SimpleNamespace(close=lambda: None)

        def setup_pins(self, *args, **kw): ...

        def run(self):
            if not hang:
                self.done.wait(20)
            return {"rig": {"draws": draws}, "faults": [], "outcome": {"kind": "exited", "exit_code": "0x00000000"}}

        def __setattr__(self, name, value):
            super().__setattr__(name, value)
            if name == "seconds":
                self.done.set()  # the scenario thread is through

    class Live(rig.Game):
        def __init__(self, *args, **kw):
            self.asked = 0

        def alive(self):
            self.asked += 1
            return self.asked <= lives

        def window(self): return True
        def dialogs(self): return []
        def date(self): return "c200d107"
        def draws(self): return draws
        def key(self, vk):
            if hang:
                release.wait(20)

    class Thread(threading.Thread):
        def join(self, timeout=None):
            super().join(0.2 if hang else timeout)

    monkeypatch.setattr(rig, "Desktop", lambda name: types.SimpleNamespace(attach_thread=lambda: None,
                                                                           close=lambda: None))
    monkeypatch.setattr(rig, "RigRunner", Runner)
    monkeypatch.setattr(rig, "LiveGame", Live)
    monkeypatch.setattr(rig.threading, "Thread", Thread)
    monkeypatch.setattr(rig.hybrid_run, "attribution_for", lambda manifest: types.SimpleNamespace(text=None))
    monkeypatch.setattr(rig.hybrid_run, "write_json", lambda *a, **kw: None)
    monkeypatch.setattr(rig, "raise_priority", lambda target: True)
    monkeypatch.setattr(rig, "mounted_discs", lambda: [])
    try:
        return rig._run_in(tmp_path, tmp_path, steps, tmp_path / "out", "t", "0" * 64, {"exports": {}},
                           manifest=None, game_args=("-seed", "1"), virtual_clock=True, calls_per_ms=1,
                           network=False, seconds=1, stop_draws=stop_draws, startup=5, stop_row=None,
                           fixed_heap=True, reach=False, trap=False, watch=None, pins=None, capture_at=None,
                           fixed_environment=False)["scenario"]
    finally:
        release.set()


KEYS = [{"key": 1}, {"key": 2}, {"key": 3}]


def test_a_run_with_every_step_done_is_no_failure(tmp_path, monkeypatch):
    assert not _driven(tmp_path, monkeypatch, KEYS, lives=99).get("error")


@pytest.mark.parametrize("lives", (1, 2, 4))  # before the first step, during it, during the second
def test_a_run_that_ends_with_steps_left_fails_and_says_so(tmp_path, monkeypatch, lives):
    scenario = _driven(tmp_path, monkeypatch, KEYS, lives=lives)
    assert "steps not done" in scenario["error"] and "exited" in scenario["error"]


def test_a_run_whose_last_step_is_still_running_fails(tmp_path, monkeypatch):
    """The debug loop's time limit ends the game while a step still sleeps: no row says that it stopped."""
    assert "steps not done" in _driven(tmp_path, monkeypatch, KEYS, lives=99, hang=True)["error"]


@pytest.mark.parametrize("why", ({"stopped": {"row": 5}}, {"draws": 10, "stop_draws": 10}))
def test_a_run_asked_to_end_early_may_leave_steps(tmp_path, monkeypatch, why):
    assert not _driven(tmp_path, monkeypatch, KEYS, lives=2, **why).get("error")


def test_a_run_that_ended_before_its_stop_draws_fails(tmp_path, monkeypatch):
    assert "steps not done" in _driven(tmp_path, monkeypatch, KEYS, lives=2, draws=9, stop_draws=10)["error"]


@pytest.mark.parametrize("value, said", ((1, "restricted"), (0, "allowed")))
def test_the_run_report_names_the_child_process_restriction(monkeypatch, value, said):
    monkeypatch.setattr(rig, "CHILD_PROCESS_RESTRICTED", value)
    monkeypatch.setattr(rig.hybrid_run.Runner, "report", lambda self: {})
    for name in ("shim", "watch_report", "pins_report", "pins_error", "capture_report"):
        monkeypatch.setattr(rig.RigRunner, name, lambda self: None)
    runner = object.__new__(rig.RigRunner)
    for name in ("desktop", "hook", "patched", "instance", "priority_raised", "stopped", "traps", "drained", "lost",
                 "clock_started", "clock_pending", "log_end", "disagree", "disagree_rows", "unchecked"):
        setattr(runner, name, None)
    runner.trap_ranges = []
    assert runner.report()["rig"]["child_processes"] == said


@needs_windows
def test_mounted_discs_lists_only_optical_drives_holding_a_volume(monkeypatch):
    kinds = {"C:\\": 3, "I:\\": 5, "W:\\": 5}
    monkeypatch.setattr(rig, "_drives", lambda: list(kinds))
    monkeypatch.setattr(rig, "_drive_type", kinds.get)
    monkeypatch.setattr(rig, "_volume_label", lambda drive: {"C:\\": "System", "I:\\": "CM0102"}.get(drive))
    assert rig.mounted_discs() == [{"drive": "I:\\", "label": "CM0102"}]


class PollingGame(FakeGame):
    """A game whose own counters are visible. Each click starts a list of (seconds, kind) phases: "draw" logs draws,
    "work" allocates without drawing, "starved" does nothing at all (no processor), "animate" redraws for ever; after
    the last phase the game polls the clock two million times a second and does nothing else."""
    RATE = 2_000_000

    def __init__(self, *phases, date="c200d107"):
        super().__init__(swallow=0)
        self.scripts, self.today = list(phases), date
        self.polls = self.work = 0           # `polls`: clock calls since the last work or input
        self.per_ms, self.drawn = rig.CLOCK_FROZEN, 0.0

    def date(self): return self.today

    def click(self, x_, y_):
        self.clicks.append((x_, y_, round(self.time, 2)))
        self.polls = 0
        self.phases = [list(p) for p in (self.scripts.pop(0) if self.scripts else [])]

    phases: list = []

    def sleep(self, seconds):
        self.time += seconds
        while seconds > 1e-9:
            if not self.phases:
                self.polls += int(self.RATE * seconds)
                return
            step = min(seconds, self.phases[0][0])
            kind = self.phases[0][1]
            self.polls = 0 if kind in ("draw", "work", "animate") else self.polls
            self.drawn += 1000 * step if kind == "draw" else 0
            self.count = round(self.drawn)
            self.work += 1 if kind in ("work", "animate") else 0
            self.polls += int(self.RATE * step) if kind == "pause" else 0
            seconds -= step
            self.phases[0][0] -= step
            if self.phases[0][0] <= 1e-9:
                self.phases.pop(0)

    def quiet(self): return self.polls, rig.rest_calls(self.per_ms)


def test_a_rested_game_at_work_that_has_not_asked_for_the_time_yet_fails_the_run_too():
    game = PollingGame([(1, "draw")])
    game.shot = lambda name: setattr(game, "polls", 0) or {}
    with pytest.raises(rig.RigError, match="went back to work by itself"):
        steps_run(game, [LOADED, HOLD, {"shot": "a"}, {"click": [1, 2]}])


class WakingGame(PollingGame):
    """It looks at rest and goes back to work by itself while a picture is taken."""

    def __init__(self, *phases, wakes=True):
        super().__init__(*phases)
        self.wakes, self.woke = wakes, 0

    def shot(self, name):
        self.woke += self.wakes
        return super().shot(name)

    def pauses(self): return self.woke, 3_200


class StartedGame(FakeGame):
    """A new game that makes `total` draws in ten seconds and then waits for input; `total` is less than the original's count, as a
    build's own draw routine calls itself without a row in the log."""

    def __init__(self, total, date="c200d107"):
        super().__init__()
        self.total, self.day = total, date

    def date(self): return self.day
    def draws(self): return min(self.total, int(self.time * self.total / 10))
    def quiet(self): return (0 if self.time < 10 else int((self.time - 10) * 100_000), rig.REST_CALLS)


def test_waiting_for_draws_ends_when_a_started_game_rests():
    """27 Dec: 30 of the 226 million draws of world-start's setup are such calls, so the wait lost its whole half an hour."""
    game = StartedGame(195)
    row = steps_run(game, [{"until_draws": [225, 1800]}])[-1]
    assert row["ended"] == "rest" and row["draws"] == 195 and 10 <= game.time < 12


def test_waiting_for_draws_that_the_log_reaches_does_not_speak_of_rest():
    assert "ended" not in steps_run(StartedGame(225), [{"until_draws": [225, 1800]}])[-1]


@pytest.mark.parametrize("date", ["", "2800b407", "0000d107"])
def test_a_game_that_is_not_started_may_rest_before_its_first_draws(date):
    """The start-up shows timed screens during which the game only polls. Too few draws at the end of the time are an error."""
    game = StartedGame(1, date)
    with pytest.raises(rig.RigError, match="1 of 2 draws after 300 s"):
        steps_run(game, [{"until_draws": [2, 300]}])
    assert game.time >= 300


def test_a_game_that_goes_back_to_work_after_its_step_ended_at_rest_fails_the_run():
    steps = [LOADED, HOLD, {"shot": "a"}, {"click": [1, 2]}]
    game = WakingGame([(1, "draw")])
    with pytest.raises(rig.RigError, match="went back to work by itself"):
        steps_run(game, steps)
    assert len(game.clicks) == 1             # the click after it was not made
    assert len(steps_run(WakingGame([(1, "draw")], wakes=False), steps)) == 4
    after_click = [LOADED, HOLD, {"click": [1, 2]}, {"shot": "a"}, {"click": [1, 2]}]
    assert len(steps_run(WakingGame([(1, "draw")]), after_click)) == 5      # no wait said that it was at rest


HOLD = {"continue_draws": {"at": [45, 121], "more": 0, "start": 12, "hold": 600, "idle": 20}}


def test_a_hold_ends_when_the_game_is_at_rest_not_after_its_idle_seconds():
    """A game waiting for a click only polls the clock: no draw, no allocation, no redraw."""
    game = PollingGame([(10, "draw")])
    row = steps_run(game, [HOLD])[0]
    assert row["draws"] == 10_000 and row["ended"] == "rest" and "cut" not in row
    assert 10 <= game.time <= 10.1          # 20 s of quiet by the wall clock before 22 Dec


def test_a_rebuilt_game_that_polls_slowly_comes_to_rest_within_seconds():
    """w30 made 0.13 to 0.17 million clock calls a second on 22 Dec, the original 2.4 million."""
    game = PollingGame([(10, "draw")])
    game.RATE = 150_000
    row = steps_run(game, [HOLD])[0]
    assert row["ended"] == "rest" and game.time <= 10.5


@pytest.mark.parametrize("rate", [2_400_000, 150_000])
def test_a_timed_pause_of_the_match_is_not_rest(rate):
    """The longest pause seen while a match played took 126,633 clock calls: 3.2 s at 40 calls a millisecond. Rest is
    therefore also an amount of the virtual clock's time while that clock runs."""
    game = PollingGame([(5, "draw"), (150_000 / rate, "pause"), (5, "draw")])
    game.RATE, game.per_ms = rate, 40
    assert steps_run(game, [HOLD])[0]["draws"] >= 9_990          # 5,000 if the pause ended the hold
    assert rig.rest_calls(40) == 500_000 and rig.rest_calls(1) == rig.rest_calls(rig.CLOCK_FROZEN) == 20_000


@pytest.mark.parametrize("kind", ["work", "starved"])
def test_a_game_that_works_or_is_starved_without_drawing_is_not_at_rest(kind):
    """On a loaded machine (15 Dec, minute 90) 30 s without a draw ended the hold while the match still ran."""
    game = PollingGame([(5, "draw"), (45, kind), (5, "draw")])
    row = steps_run(game, [HOLD])[0]
    assert row["draws"] == 10_000 and row["ended"] == "rest"


def test_a_game_that_never_comes_to_rest_ends_a_hold_by_time():
    game = PollingGame([(5, "draw"), (10_000, "animate")])
    row = steps_run(game, [HOLD])[0]
    assert row["ended"] == "time" and "cut" not in row and 60 <= game.time <= 70


def test_a_swallowed_click_is_repeated_as_soon_as_the_game_is_at_rest():
    game = PollingGame([], [(1, "draw")])
    row = steps_run(game, [HOLD])[0]
    assert len(game.clicks) == 2 and game.clicks[1][2] < 0.1 and row["draws"] == 1000


def test_a_click_that_starts_work_without_drawing_is_not_repeated_while_it_works():
    game = PollingGame([(30, "work"), (1, "draw")])
    row = steps_run(game, [HOLD])[0]
    assert len(game.clicks) == 1 and row["draws"] == 1000 and "missed" not in row


def test_continue_stalls_clicks_when_the_game_is_at_rest():
    game = PollingGame([(4, "draw")], [(30, "work"), (4, "draw")])
    step = {"continue_stalls": {"at": [45, 121], "total": 2400, "stall": 20, "max_clicks": 60, "fruitless": 3}}
    row = steps_run(game, [step])[0]
    assert row["draws"] == 8000 and row["fruitless"] is True and len(game.clicks) == 5
    assert row["ended"] == "rest" and {c["after"] for c in row["clicks"]} == {"rest"}
    assert game.time < 60                   # 38 s of play; five waits of 20 s before


def test_a_wait_ends_at_rest_only_once_the_saved_game_is_loaded():
    """Start-up shows timed screens during which the game also only polls the clock: those waits run in full."""
    game = PollingGame([(1, "work")])
    log = steps_run(game, [{"wait": 60}, LOADED, {"click": [1, 1]}, {"wait": 8}])
    assert log[0]["s"] == 60 and 1 <= game.time - 60 <= 1.1
    assert "ended" not in log[0] and log[-1]["ended"] == "rest"


def test_a_wait_that_runs_its_full_time_says_so():
    log = steps_run(PollingGame([(100, "work")]), [LOADED, {"click": [1, 1]}, {"wait": 8}])
    assert log[-1]["ended"] == "time"


class Memory:
    """A runner's view of a game whose stand-in library counted these things."""

    def __init__(self, **counts):
        self.f = {"magic": rig.SHIM_MAGIC, "per_ms": rig.CLOCK_FROZEN, "quiet": 50_000, **counts}
        self.at = {"magic": 0, "presents": 4, "locks": 5, "per_ms": 12, "calls": 13, "refused": 15, "allocations": 20,
                   "frees": 21, "failures": 22, "other": 34, "quiet": 36, "woke": 38, "pause": 40, "inputs": 42, "message": 43,
                   "lparam": 44, "input_quiet": 45, "quiet_work": 46, "input_work": 47, "answer": 48}
        self.draws = self.f.pop("draws", 0)
        self.runner = object.__new__(rig.RigRunner)
        self.runner.process, self.runner.shim_state, self.runner.drained = 1, 0x3A0031E0, 100
        self.runner.standins, self.runner.outcome = {"GetSystemTimeAsFileTime": "cmre_filetime"}, None
        self.runner.read = self.read
        self.game = object.__new__(rig.LiveGame)
        self.game.runner = self.runner

    def read(self, address, size):
        if address == rig.LOG_VA:
            return struct.pack("<I", self.draws)
        fields = [0] * 50
        for name, value in self.f.items():
            fields[self.at[name]] = value
        return rig.SHIM_STATE.pack(*fields)[:size]


class LibraryGame:
    """A live game's view of the real stand-in library, run by an emulator. `plan` says what the game does after each
    message was posted: one entry at each look of the rig, a number of quiet clock calls, "work", "take" (the message:
    a press sets the game's held flag, a release clears it), "use" (it clears the flag itself, as its pages do with a
    press they use) or a tuple of these. The rig finds the game at rest."""

    def __init__(self, library, quiet=50_000, plan=()):
        dll, self.exports = library
        self.mu, self.plan, self.looks, self.sent = load(dll), dict(plan), [], []
        self.mu.mem_write(STOP + 0x100, b"\xc2\x04\0")
        self.held = 0
        set_state(self.mu, self.exports, per_ms=rig.CLOCK_FROZEN, rest=rig.REST_CALLS, dispatch=STOP + 0x100)
        self.runner = object.__new__(rig.RigRunner)
        self.runner.process, self.runner.shim_state = 1, self.exports["cmre_ddraw_state"]
        self.runner.standins, self.runner.outcome = {"GetSystemTimeAsFileTime": "cmre_filetime"}, None
        self.runner.read = self.read
        self.game = object.__new__(rig.LiveGame)
        self.game.runner, self.game.desktop, self.game.window = self.runner, self, lambda: 7
        self.do("work")
        self.do(quiet)

    def do(self, what):
        for one in what if isinstance(what, tuple) else (what,):
            if one == "work":
                invoke(self.mu, self.exports["cmre_wsastartup"], 0x101, HEAP)
            elif one == "take":
                message, wparam, lparam = self.sent[-1]
                self.mu.mem_write(HEAP + 0x200, struct.pack("<7I", 7, message, wparam, lparam, 0, 0, 0))
                invoke(self.mu, self.exports["cmre_dispatch_message"], HEAP + 0x200)
                self.held = {rig.WM_LBUTTONDOWN: 1, rig.WM_LBUTTONUP: 0, rig.WM_RBUTTONDOWN: 1, rig.WM_RBUTTONUP: 0}.get(message, self.held)
            elif one == "use":
                self.held = 0
            elif one == "present":
                at = self.exports["cmre_ddraw_state"] + 4 * 4
                self.mu.mem_write(at, struct.pack("<I", state(self.mu, self.exports)[4] + 1))
            elif one:                        # the first sees whatever came before, the others only count
                poll(self.mu, self.exports, 1)
                set_state(self.mu, self.exports, quiet=state(self.mu, self.exports)[QUIET] + one - 1)

    def read(self, address, size):
        if address == rig.LOG_VA:
            return bytes(4)
        right = rig.WM_RBUTTONDOWN in self.plan
        if address == rig.BUTTON_HELD + 4 * (not right):
            return bytes(8)                 # the other button
        if address == rig.BUTTON_HELD + 4 * right:
            assert size >= 8, "a number the game changes is read with what follows it"
            return struct.pack("<II", self.held, 0)
        if self.looks:
            self.do(self.looks.pop(0))
        return bytes(self.mu.mem_read(address, size))

    def post(self, window, message, wparam, lparam):
        assert not self.looks, "a message was posted before the game had taken the one before"
        self.sent.append((message, wparam, lparam))
        self.looks = [0, *self.plan[message]]


POINT = (121 << 16) | 45
# The move lights a button up, the press opens a page, the release does nothing.
PRESSED = {rig.WM_MOUSEMOVE: [0, ("take", "work"), 40, 1_500], rig.WM_LBUTTONDOWN: [0, ("take", "work", "use"), 40],
           rig.WM_LBUTTONUP: ["take", 1_500]}
IGNORED = {rig.WM_MOUSEMOVE: ["take", 1_500], rig.WM_LBUTTONDOWN: ["take", 1_500],
           rig.WM_LBUTTONUP: ["take", 1_500, 20_000]}


@pytest.fixture
def no_sleep(monkeypatch):
    slept = []
    monkeypatch.setattr(rig.time, "sleep", slept.append)
    monkeypatch.setattr(rig, "INPUT_SECONDS", 5)     # a plan that leaves the game at work fails soon
    return slept


def test_a_move_sends_one_message_and_waits_for_the_game_to_take_it(library, no_sleep):
    """A menu inside a menu opens when the mouse rests on its line; a press there closes both."""
    live = LibraryGame(library, plan={rig.WM_MOUSEMOVE: [0, ("take", "work"), 1_500]})
    live.game.move(700, 162)
    assert live.sent == [(rig.WM_MOUSEMOVE, 0, (162 << 16) | 700)]


def test_a_drag_holds_the_button_down_from_one_point_to_the_other(library, no_sleep):
    """The game moves a substitute onto a player only for a press that is still held when the pointer arrives."""
    held = [0, ("take", "work"), 1_500]        # each message lights or moves something, and the game then waits
    live = LibraryGame(library, plan={message: held for message in PRESSED})
    live.game.drag((45, 121), (127, 220))
    end = (220 << 16) | 127
    assert live.sent == [(rig.WM_MOUSEMOVE, 0, POINT), (rig.WM_LBUTTONDOWN, 1, POINT),
                         (rig.WM_MOUSEMOVE, 1, end), (rig.WM_LBUTTONUP, 0, end)]


def test_a_right_click_presses_the_other_button(library, no_sleep):
    """The tactics page opens a player's instructions for it."""
    live = LibraryGame(library, plan={rig.WM_MOUSEMOVE: PRESSED[rig.WM_MOUSEMOVE], rig.WM_RBUTTONDOWN: PRESSED[rig.WM_LBUTTONDOWN],
                                      rig.WM_RBUTTONUP: PRESSED[rig.WM_LBUTTONUP]})
    assert live.game.right_click(45, 121) == {"idle": False}
    assert live.sent == [(rig.WM_MOUSEMOVE, 0, POINT), (rig.WM_RBUTTONDOWN, 2, POINT), (rig.WM_RBUTTONUP, 0, POINT)]


def test_a_right_click_step_is_judged_like_a_click():
    game = FakeGame()
    game.right_click = lambda x, y: {"idle": (x, y) == (3, 4)}
    log = steps_run(game, [{"right_click": [1, 2]}, {"right_click": [3, 4]}])
    assert [row["idle"] for row in log] == [False, True]
    with pytest.raises(rig.RigError, match="right_click"):
        steps_run(game, [{"right_click": [1]}])


def test_a_page_that_redraws_while_the_button_is_down_gets_its_release(library, no_sleep):
    """26 Dec: a click on the button of the page that is open already. The game showed the page again and again for as
    long as the button was held, and the rig waited for it to come to rest before it let go."""
    again = [("work", "present", 2)] * (rig.HELD_PRESENTS + 5)
    live = LibraryGame(library, plan={**PRESSED, rig.WM_LBUTTONDOWN: [("take", 2), *again]})
    post = live.post

    def posting(window, message, wparam, lparam):
        if message == rig.WM_LBUTTONUP:
            live.looks = []                      # it would have gone on
        post(window, message, wparam, lparam)
    live.game.desktop.post = posting
    assert live.game.click(45, 121) == {"idle": False}
    assert [m for m, *_ in live.sent] == [rig.WM_MOUSEMOVE, rig.WM_LBUTTONDOWN, rig.WM_LBUTTONUP]


def test_one_wrong_look_does_not_let_the_button_go(library, no_sleep):
    """A number read while the game changes it can seem far too large: the release then came before the press was used."""
    live = LibraryGame(library, plan={**PRESSED, rig.WM_LBUTTONDOWN: ["take", *[("work", "present", 1)] * 5, "use", 1_500]})
    look, post, looks, held = live.game.activity, live.post, [], []

    def activity():
        state = look()
        if live.sent and live.sent[-1][0] == rig.WM_LBUTTONDOWN:
            looks.append(1)
            if len(looks) == 4:
                return dataclasses.replace(state, work=(state.work[0], state.work[1] + 1_000_000, *state.work[2:]))
        return state

    def posting(window, message, wparam, lparam):
        if message == rig.WM_LBUTTONUP:
            held.append(live.game.button_held())
        post(window, message, wparam, lparam)
    live.game.activity, live.game.desktop.post = activity, posting
    live.game.click(45, 121)
    assert len(looks) > 4 and held == [False]


FAR = (220 << 16) | 127


def test_a_drag_says_what_the_game_did_with_it(library, no_sleep):
    got = LibraryGame(library, plan=PRESSED).game.drag((45, 121), (127, 220))
    assert got == {"idle": False, "held": {"presents": 0, "allocations": 0, "frees": 0}}
    assert LibraryGame(library, plan=IGNORED).game.drag((45, 121), (127, 220))["idle"] is True


def test_a_drag_the_game_drops_fails_the_run(library, no_sleep):
    live = LibraryGame(library, plan={**IGNORED, rig.WM_LBUTTONDOWN: ["take", "use", 1_500]})
    with pytest.raises(rig.RigError, match="dropped"):
        live.game.drag((45, 121), (127, 220))


@pytest.mark.parametrize("before", [(rig.WM_MOUSEMOVE, 1, FAR), (rig.WM_LBUTTONUP, 0, FAR)])
def test_a_drag_fails_when_the_game_works_by_itself_between_its_parts(library, no_sleep, before):
    live = LibraryGame(library, plan=IGNORED)
    post = live.post

    def posting(window, message, wparam, lparam):
        if (message, wparam, lparam) == before:
            live.do("work")
        post(window, message, wparam, lparam)
    live.game.desktop.post = posting
    with pytest.raises(rig.RigError, match="came too early"):
        live.game.drag((45, 121), (127, 220))


DRAG = {"drag": [[127, 412], [127, 220]]}


def test_a_drag_step_keeps_how_the_game_took_it():
    game = FakeGame()
    game.drag = lambda start, end: {"idle": True, "unrested": True}
    row = steps_run(game, [DRAG])[0]
    assert rig.click_count(row) == {"idle": True} and rig.click_states(row) == ["unrested"]


def test_a_drag_is_judged_like_a_click():
    def log(**took):
        return [{"done": DRAG, "draws": 0, **took}]
    taken, ignored = log(idle=False), log(idle=True)
    got = rig.judge_clicks([DRAG], [taken, taken], ignored, None)
    assert got["differing"] == [{"step": 0, "at": DRAG["drag"], "originals": {"idle": False},
                                 "hybrid": {"idle": True}}]
    got = rig.judge_click_states([DRAG], [taken, log(idle=False, unrested=True)], None, None)
    assert [row["step"] for row in got["states_differ"] + got["unrested_before_load"]] == [0]


@pytest.mark.parametrize("area, ink", [
    ("found_names", "yellow"), ("found_clubs", "yellow"), ("instructions", "yellow"),
    ("ratings_names", "button"), ("ratings_off", "grey"), ("ratings_on", "orange")])
def test_the_screens_that_prove_the_player_s_actions_are_named(area, ink):
    """What each scenario of the player's actions requires at its end (`expect_screen`)."""
    (x0, y0, x1, y1), its = rig_play.AREAS[area]
    assert its == ink and ink in rig_play.INK and 0 <= x0 < x1 <= 800 and 0 <= y0 < y1 <= 600
    rig.check_steps([{"expect_screen": {"area": area, "key": "0" * 12}}])


def test_rest_ends_with_the_game_s_next_work_and_not_with_its_next_look_at_the_clock(library):
    live = LibraryGame(library)
    assert rig.at_rest(live.game) is True
    live.do("work")                          # and now it computes: no clock call
    assert rig.at_rest(live.game) is False
    live.do(20_001)
    assert rig.at_rest(live.game) is True


def test_a_clock_set_at_rest_ends_at_rest_and_the_click_after_it_is_guarded(library, no_sleep):
    """Setting the clock starts the count anew. 23 Dec: 21 of a season's clicks came right after a `clock` step and
    were made as on a working game."""
    live = LibraryGame(library, plan=PRESSED)

    def set_clock(per_ms, at_ms=None, on_draw=False):
        set_state(live.mu, live.exports, quiet=0)
        live.looks = [0, 0, 5_000, 5_000, 20_000] if per_ms == rig.CLOCK_FROZEN else []
    live.runner.set_clock = set_clock
    live.game.clock(rig.CLOCK_FROZEN, 90_000_000)
    assert rig.at_rest(live.game) is True
    assert live.game.click(45, 121) == {"idle": False}

    live.game.clock(1, 90_000_000)           # a clock that runs is not waited for: the wait would be game time
    assert rig.at_rest(live.game) is False

    live.do("work")
    before = len(no_sleep)
    live.game.clock(rig.CLOCK_FROZEN, 90_000_000)    # and a game at work is not waited for either
    assert len(no_sleep) == before


def test_a_game_that_starts_work_after_a_clock_step_that_ended_at_rest_fails_the_run():
    game = PollingGame([(1, "draw")])
    game.shot = lambda name: setattr(game, "polls", 0) or {}
    with pytest.raises(rig.RigError, match="went back to work by itself"):
        steps_run(game, [LOADED, {"click": [1, 1]}, {"wait": 8}, {"clock": {"at_ms": 5}}, {"shot": "x"},
                         {"click": [2, 2]}])


@pytest.mark.parametrize("field, value", [(QUIET, 20_000 | 0xFFFF), (QUIET_WORK, 255), ("draws", 255)])
def test_a_number_read_in_pieces_never_makes_a_game_look_at_rest(library, field, value):
    """Windows may copy a number that is being changed in pieces (23 Dec: 112 of 938,000 reads of 2 or 4 bytes)."""
    live = LibraryGame(library)
    set_state(live.mu, live.exports, quiet=100)
    plain, torn = live.runner.read, [True]

    def read(address, size):
        assert size >= 8 or address == rig.LOG_VA, "a live counter is read with the whole state"
        data = plain(address, size)
        if field == "draws" and address == rig.LOG_VA:
            return rig._u32(struct.unpack("<I", data)[0] + value)
        if field != "draws" and address != rig.LOG_VA and torn.pop():
            torn.append(False)
            fields = list(rig.SHIM_STATE.unpack(data))
            fields[field] = value
            return rig.SHIM_STATE.pack(*fields)
        return data
    live.runner.read = read
    assert rig.at_rest(live.game) is False


def test_an_answer_read_in_pieces_does_not_fail_a_good_click(library, no_sleep):
    live = LibraryGame(library, plan=PRESSED)
    activity, send, torn, released = live.runner.activity, live.game.send, [], []

    def sent(message, *args, **kw):
        got = send(message, *args, **kw)
        released.extend([1] if message == rig.WM_LBUTTONUP else [])
        return got
    live.game.send = sent

    def once():
        state = activity()
        if released and not torn:
            torn.append(state.answer)
            return dataclasses.replace(state, quiet=0, answer=0xFF00 | state.answer)
        return state
    live.runner.activity = once
    assert live.game.click(45, 121) == {"idle": False} and torn


def test_a_click_lasts_as_long_as_the_game_takes_to_see_it(library, no_sleep):
    """Move, press and release are three messages. The game empties its queue, then looks once whether the button is
    held: a release in the same round as its press would be no click."""
    live = LibraryGame(library, plan=PRESSED)
    assert live.game.click(45, 121) == {"idle": False}
    assert live.sent == [(rig.WM_MOUSEMOVE, 0, POINT), (rig.WM_LBUTTONDOWN, 1, POINT), (rig.WM_LBUTTONUP, 0, POINT)]
    assert sum(no_sleep) < 0.1               # 0.95 s before 22 Dec, whatever the game did


def test_the_button_is_let_go_as_soon_as_the_game_has_used_its_press(library, no_sleep):
    """It may be long before a clock call: the press starts work."""
    live = LibraryGame(library, plan={**PRESSED, rig.WM_LBUTTONDOWN: [("take", "work", "use")]})
    post, seen = live.post, []

    def posted(window, message, wparam, lparam):
        seen.append((message, state(live.mu, live.exports)[ANSWER]))
        post(window, message, wparam, lparam)
    live.post = posted
    assert live.game.click(45, 121) == {"idle": False}
    assert seen[-1] == (rig.WM_LBUTTONUP, rig.NO_ANSWER)     # it went out before the clock call that counts the work


@pytest.mark.parametrize("quiet", [50_000, 10])
def test_the_button_stays_down_until_the_page_has_seen_it_too(library, no_sleep, quiet):
    """A text field that is open closes first (0x005618d6), and only the page's next round finds the button under the
    cursor, if it is still held. 23 Dec: "Next" after typing a name was lost every time, and reported as taken."""
    press = [0, ("take", "work"), 40, ("work", 300), ("work", "use"), 40]
    live, let_go = LibraryGame(library, quiet=quiet, plan={**PRESSED, rig.WM_LBUTTONDOWN: press}), []
    post = live.post

    def posted(window, message, wparam, lparam):
        let_go.extend([live.held] if message == rig.WM_LBUTTONUP else [])
        post(window, message, wparam, lparam)
    live.post = posted
    assert live.game.click(45, 121) == {"idle": False, **({} if quiet > 10 else {"unrested": True})}
    assert let_go == [0]


def test_a_press_the_page_works_on_and_does_not_use_up_ends_when_it_is_quiet(library, no_sleep):
    """The arrow of a scroll bar leaves the flag up."""
    press = [0, ("take", "work"), 40, ("work", 900), ("work", 999), 5]
    assert LibraryGame(library, plan={**PRESSED, rig.WM_LBUTTONDOWN: press}).game.click(45, 121) == {"idle": False}


@pytest.mark.parametrize("press", [["take", "use", 1, 1_500], [("take", "use", 1_500)]])
def test_a_press_the_game_drops_is_an_error(library, no_sleep, press):
    """The flag is down though the rig has not let go, and nothing came of it: the page never saw the press."""
    live = LibraryGame(library, plan={**IGNORED, rig.WM_LBUTTONDOWN: press})
    with pytest.raises(rig.RigError, match="dropped the click at .45, 121."):
        live.game.click(45, 121)


def test_the_press_waits_until_the_game_is_done_with_the_move(library, no_sleep):
    """Also for a game that was not at rest: what the move lights up would pass for the press's work."""
    move = [("take", "work"), 40, ("work", 700), ("work", 1_500)]
    live, quiet = LibraryGame(library, quiet=10, plan={**PRESSED, rig.WM_MOUSEMOVE: move}), []
    post = live.post

    def posted(window, message, wparam, lparam):
        quiet.append(state(live.mu, live.exports)[QUIET])
        post(window, message, wparam, lparam)
    live.post = posted
    assert live.game.click(45, 121) == {"idle": False, "unrested": True} and quiet[1] >= 1_000


def test_a_click_the_game_takes_and_does_nothing_with_says_so(library, no_sleep):
    assert LibraryGame(library, plan=IGNORED).game.click(45, 121) == {"idle": True}


@pytest.mark.parametrize("message", [rig.WM_MOUSEMOVE, rig.WM_LBUTTONDOWN, rig.WM_LBUTTONUP])
@pytest.mark.parametrize("first", [("work", "take"), ("work", 12, "take")])
def test_each_message_of_a_click_must_find_the_game_as_the_rig_last_saw_it(library, no_sleep, message, first):
    """The game went back to work by itself after the rig had looked, and then took the message, before or after its
    next clock call: that work is not the click's, and the message reached another moment of play."""
    live = LibraryGame(library, plan={**IGNORED, message: [first, 1_500, 20_000]})
    with pytest.raises(rig.RigError, match=f"{message:#x} .* came too early"):
        live.game.click(45, 121)


@pytest.mark.parametrize("message, looks", [(rig.WM_LBUTTONDOWN, ["take", (1_300, "work", 1), 1_500]),
                                            (rig.WM_LBUTTONUP, ["take", 1_500, (3_000, "work", 1), 20_000])])
def test_work_that_comes_long_after_an_ignored_click_is_not_its_effect(library, no_sleep, message, looks):
    """A click that the game ignores, and then something else starts: it must not pass as a click that was taken."""
    live = LibraryGame(library, plan={**IGNORED, message: looks})
    with pytest.raises(rig.RigError, match="by itself"):
        live.game.click(45, 121)


def test_a_click_while_the_game_works_is_made_and_says_so(library, no_sleep):
    """Steps that click by the wall clock (an animated screen) reach a game that is not at rest."""
    plan = {**PRESSED, rig.WM_MOUSEMOVE: [("work", "take"), 1_500]}
    assert LibraryGame(library, quiet=10, plan=plan).game.click(45, 121) == {"idle": False, "unrested": True}


def test_a_click_the_game_never_takes_is_an_error(library, monkeypatch):
    live, clock = LibraryGame(library, plan={rig.WM_MOUSEMOVE: [0]}), [0.0]
    monkeypatch.setattr(rig.time, "sleep", lambda s: clock.__setitem__(0, clock[0] + 10))
    monkeypatch.setattr(rig.time, "monotonic", lambda: clock[0])
    with pytest.raises(rig.RigError, match="did not take input message 0x200 at .45, 121. in 600 s"):
        live.game.click(45, 121)


def test_a_click_ends_when_the_game_does(library, no_sleep):
    live = LibraryGame(library)
    live.post = lambda window, message, wparam, lparam: live.sent.append(message)
    live.runner.outcome = {"kind": "exited"}
    assert live.game.click(45, 121) is None


@pytest.mark.parametrize("steps", [[{"click": [1, 2]}],
                                   [{"continue_draws": {"at": [1, 2], "more": 0, "start": 2, "hold": 5}}],
                                   [{"continue_stalls": {"at": [1, 2], "total": 9}}]])
def test_a_click_that_finds_a_rested_game_at_work_fails_the_run(steps):
    """The step before, or the step itself, had just seen it at rest."""
    game = PollingGame([(1, "draw")], [(1, "draw")])
    clicked = game.click
    game.click = lambda x_, y_: clicked(x_, y_) or {"idle": False, "unrested": len(game.clicks) > 1}
    with pytest.raises(rig.RigError, match="went back to work by itself"):
        steps_run(game, [LOADED, HOLD, *steps])
    assert len(game.clicks) == 2


@pytest.mark.parametrize("read", ["shot", "expect_screen", "expect_date"])
def test_a_step_that_only_reads_the_game_keeps_the_rest_that_was_seen(read):
    """A route that reads a page between a wait and a click still has that click checked (review of 0575440)."""
    game = PollingGame([(1, "draw")], [(1, "draw")])
    clicked, frame = game.click, PagedGame().frame_of(0)
    game.click = lambda x_, y_: clicked(x_, y_) or {"idle": False, "unrested": len(game.clicks) > 1}
    game.frame = lambda: frame
    day = datetime.date(2001, 1, 1) + datetime.timedelta(int.from_bytes(bytes.fromhex(game.date()), "little") & 0xFFFF)
    value = {"shot": "page", "expect_screen": {"area": "heading", "key": _title_key(0)},
             "expect_date": day.isoformat()}[read]
    with pytest.raises(rig.RigError, match="went back to work by itself"):
        steps_run(game, [LOADED, HOLD, {read: value}, {"click": [1, 2]}])


def test_a_step_that_only_reads_the_game_does_not_change_what_a_click_records():
    """The mark comes from the click itself. With no rest seen before, it is stored as it was; a rest kept across a
    reading step can only fail a run, never turn `unrested` into rested (stored references hold these marks)."""
    game = PollingGame([(1, "draw")], [(1, "draw")])
    game.click = lambda x_, y_: {"idle": False, "unrested": True}
    log = steps_run(game, [{"shot": "a"}, {"click": [1, 2]}])
    assert log[-1]["unrested"] is True


def test_a_screen_check_waits_until_the_game_is_done_drawing():
    """A click returns when its work begins: the page may be half drawn, or still the one before."""
    game, pages = PollingGame([(3, "animate")]), PagedGame()
    game.frame = lambda: pages.frame_of(1 if game.phases else 0)
    log = steps_run(game, [LOADED, {"click": [1, 2]}, {"expect_screen": {"area": "heading", "key": _title_key(0)}}])
    assert log[-1]["screen"] == _title_key(0)
    game, pages = PollingGame([(10_000, "animate")]), PagedGame()
    game.frame = lambda: pages.frame_of(0)
    with pytest.raises(rig.RigError, match="expect_screen.*not at rest"):
        steps_run(game, [LOADED, {"click": [1, 2]}, {"expect_screen": {"area": "heading", "key": _title_key(0)}}])


def test_a_picture_is_kept_when_the_game_is_done_drawing():
    """A half-drawn page would make a right build differ."""
    game, pages = PollingGame([(3, "animate")]), PagedGame()
    game.frame = lambda: pages.frame_of(1 if game.phases else 0)
    log = steps_run(game, [LOADED, {"click": [1, 2]}, {"screen": "page"}])
    assert log[-1]["screen"] == hashlib.sha256(pages.frame_of(0).tobytes()).hexdigest()
    assert [(name, frame.tobytes()) for name, frame in game.kept] == [("page", pages.frame_of(0).tobytes())]
    game = PollingGame([(10_000, "animate")])
    game.frame = lambda: pages.frame_of(0)
    with pytest.raises(rig.RigError, match="screen.*not at rest"):
        steps_run(game, [LOADED, {"click": [1, 2]}, {"screen": "page"}])


def test_a_compared_picture_is_kept_as_a_file(tmp_path):
    """A hash alone does not say what was different (autumn-in-charge, page-19 of 27 December)."""
    game = rig.LiveGame(None, None, tmp_path / "shots", "hybrid")
    game.keep("page-19", PagedGame().frame_of(1))
    with pytest.importorskip("PIL.Image").open(tmp_path / "shots" / "hybrid-page-19.png") as picture:
        assert picture.convert("RGB").tobytes() == PagedGame().frame_of(1).tobytes()


@pytest.mark.parametrize("area", [["title"], {"a": 1}, 3])
def test_an_area_that_is_no_name_is_refused_as_such(area):
    with pytest.raises(rig.RigError, match="needs an area of the screen and the key"):
        rig.check_steps([{"expect_screen": {"area": area, "key": "000000000000"}}])


def test_a_screen_check_may_follow_the_end_of_the_draw_log():
    """It only reads, as a picture does."""
    end = {"end_on_date": ["2002-05-31", 3600]}
    rig.check_steps([end, {"expect_screen": {"area": "title", "key": "000000000000"}}, {"shot": "a"}])
    with pytest.raises(rig.RigError, match="only"):
        rig.check_steps([end, {"click": [1, 2]}])


def test_a_click_made_while_the_game_works_is_in_the_log():
    game = PollingGame([(1, "work")])
    clicked = game.click
    game.click = lambda x_, y_: clicked(x_, y_) or {"idle": False, "unrested": True}
    assert steps_run(game, [LOADED, {"click": [1, 2]}])[1]["unrested"] is True


def test_the_clock_is_not_set_while_a_thread_counts_a_call():
    """A thread stopped between reading and writing the count would write the old one over the fresh start."""
    runner, written = _clock_runner(lambda handle, runner: False)
    held = [1, 0]
    runner.read = lambda address, size: rig.SHIM_STATE.pack(*[0] * 49, held.pop(0))
    assert runner.try_clock(1, 5, False) is False and not written
    assert runner.try_clock(1, 5, False) is True and written


def test_a_click_step_says_when_the_game_did_nothing():
    game = PollingGame([(1, "work")], [])
    clicked = game.click
    game.click = lambda x_, y_: clicked(x_, y_) or {"idle": not game.phases}
    log = steps_run(game, [LOADED, {"click": [1, 1]}, {"wait": 8}, {"click": [2, 2]}])
    assert log[1]["idle"] is False and log[3]["idle"] is True


def test_live_game_reads_its_activity_from_the_draw_log_and_the_standin():
    memory = Memory(draws=123, presents=7, locks=8, calls=5_000_000, allocations=90, frees=40, refused=1, failures=2,
                    other=6, quiet=77, per_ms=40, pause=3_200, inputs=5, message=0x200, lparam=POINT, input_quiet=9, woke=3, quiet_work=277, input_work=270,
                    answer=4)
    game = memory.game
    assert memory.runner.activity() == rig.Activity(
        work=(123, 7, 8, 90, 40, 1, 2, 6), clock_calls=5_000_000, quiet=77, rest=500_000, pause_ms=3_200, inputs=5,
        last_input=(0x200, POINT), input_quiet=9, woke=3, input_work=270, answer=4)
    assert game.pauses() == (3, 3_200)
    assert game.quiet() == (77, 500_000) and rig.at_rest(game) is False
    assert game.draws() == 123              # what the game has logged, not what the debug loop has copied so far
    memory.runner.standins = {}             # --real-clock: the library never sees the game's polls
    assert game.quiet() is None and rig.at_rest(game) is None
    memory.runner.process = None            # the game has ended: every row it logged was copied
    assert game.draws() == 100


def test_the_game_and_its_rig_run_above_normal_priority(tmp_path, monkeypatch):
    """Rig runs share the machine with builds and tests; at normal priority the game got a third of a processor."""
    raised = []
    monkeypatch.setattr(rig, "raise_priority", lambda handle: raised.append(handle) or True)
    runner = object.__new__(rig.RigRunner)
    runner.process, runner.shim_state, runner.calls_per_ms, runner.pid = 77, 0x3A0031E0, 1, 5
    runner.shim = lambda: {}
    runner.write = lambda address, data: False
    with pytest.raises(rig.RigError, match="clock rate"):
        runner.patch_imports()
    assert raised == [77] and runner.priority_raised is True


def _dated(i, date):
    return struct.pack("<IIII", 0x00401000 + i, 10 + i, 0x00AB0000 + 4 * i, date)


def test_a_log_that_ends_on_a_date_keeps_only_the_draws_before_it(tmp_path, monkeypatch):
    """A game that is still playing when the run ends stops at a draw that differs from run to run. The draws made
    before a given game date are the same in every faithful run, however late the rig notices the date."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    june, july = 0x07D200B4, 0x07D200B5
    runner.end_log(july)
    _put(mem, 5, {**{i: _dated(i, june) for i in range(3)}, 3: _dated(3, july), 4: _dated(4, july)})
    runner.drain()
    _put(mem, 9, {i: _dated(i, 0x07D20001) for i in range(5, 9)})   # whatever follows is after the end
    runner.drain()
    assert (tmp_path / "trace.bin").read_bytes() == b"".join(_dated(i, june) for i in range(3))
    assert runner.drained == 9 and runner.log_rows == 3 and runner.log_ended


def test_a_log_cannot_end_on_a_date_that_it_already_holds(tmp_path, monkeypatch):
    """The cut works on rows still to come. How many later rows were copied before it was set depends on when the rig
    last looked, and a build whose date ran ahead would keep rows the cut is there to leave out."""
    runner, mem = _ring_runner(tmp_path, monkeypatch)
    june, july = 0x07D200B4, 0x07D200B5
    _put(mem, 4, {0: _dated(0, june), 1: _dated(1, july), 2: _dated(2, june), 3: _dated(3, june)})
    runner.drain()
    with pytest.raises(rig.RigError, match="already holds"):
        runner.end_log(july)
    assert runner.log_end is None
    runner.end_log(july + 1)
    assert runner.log_end == july + 1


class DatedGame(FakeGame):
    """Draws 100 times a second and turns to the next day each 10 seconds, from 14 Jul 2001."""
    ended = None

    def date(self):
        day = 0xC2 + int(self.time) // 10
        return struct.pack("<HH", day, 2001).hex()

    def draws(self): return int(self.time * 100)
    def end_log(self, date): self.ended = (date, self.time)


def test_end_on_date_waits_for_the_date_and_cuts_the_log_there():
    game = DatedGame()
    log = steps_run(game, [{"end_on_date": ["2001-07-16", 60]}, {"shot": "end"}])
    assert game.ended == ((2001 << 16) | 0xC4, 0.0)     # set before the wait: no later row may slip in
    assert 20 <= game.time < 25 and log[0]["done"] and log[1]["done"] == {"shot": "end"}


def test_end_on_date_is_refused_once_the_game_is_there():
    game = DatedGame()
    with pytest.raises(rig.RigError, match="already"):
        steps_run(game, [{"end_on_date": ["2001-07-14", 60]}])       # the game's first day here is 14 Jul


def test_end_on_date_that_never_comes_is_an_error():
    with pytest.raises(rig.RigError, match="2001-07-16"):
        steps_run(DatedGame(), [{"end_on_date": ["2001-07-16", 5]}])


@pytest.mark.parametrize("steps", [[{"end_on_date": ["16 Jul", 5]}], [{"end_on_date": "2001-07-16"}],
                                   [{"end_on_date": ["2001-07-16", 5]}, {"click": [1, 1]}]])
def test_end_on_date_is_checked_before_the_run_and_only_shots_may_follow(steps):
    with pytest.raises(rig.RigError, match="end_on_date"):
        rig.check_steps(steps)


# --- the seed is an input ------------------------------------------------------------------------------------

def test_the_seed_is_part_of_the_reference_key_and_seed_1_keeps_the_stored_keys(parity_dirs):
    base, _, steps, _ = parity_dirs
    plain = rig.reference_key(base, steps, None)
    one, seven = rig.reference_key(base, steps, None, seed=1), rig.reference_key(base, steps, None, seed=7)
    assert one == plain and "seed" not in one
    assert seven["seed"] == 7 and seven["key"] != plain["key"]
    assert rig.game_args(7) == ("-windowed", "-seed", "7")


def test_parity_gives_every_run_the_seed_and_says_it(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    launcher = fake_launcher(
        tmp_path, "report['argv_seed'] = sys.argv[sys.argv.index('--seed') + 1] if '--seed' in sys.argv else None")
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=launcher, seed=7)
    assert got["seed"] == 7 and got["reference_key"]["seed"] == 7
    assert [json.loads((out / f"run-{r['tag']}.json").read_text())["argv_seed"] for r in got["runs"]] == ["7"] * 3
    got = rig.parity(base, steps, tmp_path / "out-1", launcher=launcher)
    assert got["seed"] == 1 and "seed" not in got["reference_key"]


def test_a_reference_of_another_seed_does_not_check_a_shorter_scenario(tmp_path):
    steps = [{"wait": 1}]
    stored = tmp_path / "long-abc"
    stored.mkdir()
    (stored / "steps.json").write_text(json.dumps(steps + [{"wait": 2}]))
    (stored / "trace.bin").write_bytes(trace_bytes([(1, 2, 3, 4)] * 5))
    meta = {"name": "long-abc", "base": "b", "steps": env.digest(stored / "steps.json"), "step_draws": [3, 5],
            "trace_sha256": env.digest(stored / "trace.bin"), "seed": 7}
    (stored / "reference.json").write_text(json.dumps(meta))
    key = {"key": "k1", "name": "short-k1", "base": "b", "steps": "s"}
    assert rig.find_reference(tmp_path, key, steps) is None
    assert rig.find_reference(tmp_path, {**key, "seed": 7}, steps)[1] == 3
    (stored / "reference.json").write_text(json.dumps({k: v for k, v in meta.items() if k != "seed"}))
    assert rig.find_reference(tmp_path, key, steps)[1] == 3


def test_a_log_comparison_names_the_seeds_of_its_two_runs(tmp_path):
    for name, seed in (("a", 1), ("b", 7)):
        (tmp_path / name).mkdir()
        (tmp_path / name / "trace-x.bin").write_bytes(b"")
        (tmp_path / name / "run-x.json").write_text(json.dumps({"rig": {"seed": seed}}))
    a, b = tmp_path / "a/trace-x.bin", tmp_path / "b/trace-x.bin"
    assert rig.trace_seeds(a, b) == [1, 7]
    assert rig.trace_seeds(a, tmp_path / "elsewhere.bin") == [1, None]
    with pytest.raises(rig.RigError, match="not recorded"):
        rig.check_seed(7, [7, None], "compare")
    with pytest.raises(rig.RigError, match="seed"):
        rig.check_seed(7, [1, 7], "compare")


def test_a_reference_is_refused_when_the_asked_seed_is_not_the_runs(parity_dirs, tmp_path):
    base, _, steps, out = parity_dirs
    rig.parity(base, steps, out, launcher=fake_launcher(tmp_path, ""), seed=7)
    with pytest.raises(rig.RigError, match="seed"):
        rig.save_reference(out, tmp_path / "refs", seed=1)
    assert rig.save_reference(out, tmp_path / "refs", seed=7)["seed"] == 7


@pytest.mark.parametrize("seed", [0, 2**31, -2**31 - 1])
def test_a_seed_the_game_would_not_keep_is_refused(seed):
    """The game keeps the 32-bit number (0x0081b99e) and takes the time for 0 (0x0090d0a5)."""
    with pytest.raises(rig.RigError, match="seed"):
        rig.game_args(seed)


def test_seeds_at_the_ends_of_the_range_are_kept():
    for seed in (-2**31, -1, 2**31 - 1):
        assert rig.seed_of(rig.game_args(seed)) == seed


@pytest.mark.parametrize("args", [("-seed", "0"), ("-seed", "x"), ("-seed", "4294967297")])
def test_game_arguments_with_an_unusable_seed_are_refused(args):
    with pytest.raises(rig.RigError, match="seed"):
        rig.seed_of(args)


def test_comparing_without_a_seed_refuses_two_runs_of_different_seeds():
    with pytest.raises(rig.RigError, match="different seeds"):
        rig.check_seed(None, [1, 7], "compare")
    with pytest.raises(rig.RigError, match="seed 1"):
        rig.check_seed(None, [None, 7], "compare")
    assert rig.check_seed(None, [7, 7], "compare") is None
    assert "not recorded" in rig.check_seed(None, [None, 1], "compare")
    assert "not recorded" in rig.check_seed(None, [None, None], "compare")


def test_a_stored_reference_log_states_its_seed(tmp_path):
    (tmp_path / "trace.bin").write_bytes(b"")
    (tmp_path / "reference.json").write_text(json.dumps({"name": "x"}))
    assert rig.trace_seeds(tmp_path / "trace.bin") == [1]
    (tmp_path / "reference.json").write_text(json.dumps({"name": "x", "seed": 7}))
    assert rig.trace_seeds(tmp_path / "trace.bin") == [7]


class SaveFolderGame(FakeGame):
    def __init__(self, files):
        super().__init__()
        self.files = files

    def saves(self):
        return {name: (0, 0, path) for name, path in self.files.items()}


def _start_save(tmp_path, data=b"the save"):
    path = tmp_path / "start.sav"
    path.write_bytes(data)
    return SaveFolderGame({"saves/start.sav": path}), env.digest(path)


def test_a_route_runs_on_the_save_it_was_recorded_on(tmp_path):
    game, digest = _start_save(tmp_path)
    log = steps_run(game, [{"expect_start_save": {"name": "start.sav", "sha256": digest}}])
    assert log[0]["start_save"] == {"name": "saves/start.sav", "sha256": digest}


@pytest.mark.parametrize("files", ["other", "none"])
def test_a_route_refuses_another_save(tmp_path, files):
    game, _ = _start_save(tmp_path)
    if files == "none":
        game = SaveFolderGame({})
    with pytest.raises(rig.RigError, match="expect_start_save"):
        steps_run(game, [{"expect_start_save": {"name": "start.sav", "sha256": "0" * 64}}])


@pytest.mark.parametrize("steps", [[{"wait": 1}, {"expect_start_save": {"name": "a.sav", "sha256": "0" * 64}}],
                                   [{"expect_start_save": {"name": "a.sav", "sha256": "short"}}],
                                   [{"expect_start_save": "a.sav"}]])
def test_a_start_save_step_is_first_and_names_a_file_and_its_hash(steps):
    with pytest.raises(rig.RigError, match="expect_start_save"):
        rig.check_steps(steps)


class PagedGame(FakeGame):
    """Shows page `page`; a click turns it unless it is one of the first `lost`. `busy` clicks leave it working."""

    def __init__(self, lost=0, busy=False):
        super().__init__()
        self.lost, self.busy, self.page = lost, busy, 0

    def click(self, x_, y_):
        self.clicks.append((x_, y_))
        if len(self.clicks) > self.lost and not self.busy:
            self.page += 1

    def quiet(self):
        return (0, 10) if self.busy and self.clicks else (100, 10)

    def frame_of(self, page):
        import numpy as np
        out = np.zeros((600, 800, 3), dtype=np.uint8)
        out[90:93, 200:210 + 5 * page] = (255, 255, 0)           # the heading
        return out

    def frame(self):
        return self.frame_of(self.page)

    def sleep(self, seconds):
        super().sleep(seconds)
        if self.busy and self.time > 60:
            self.page = 1


@pytest.mark.parametrize("lost,clicks", [(0, 1), (2, 3)])
def test_a_page_click_that_the_game_dropped_is_made_again(lost, clicks):
    """With rig controls 6 the club click and a Next of the new-game pages were dropped now and then (23 Dec)."""
    game = PagedGame(lost=lost)
    log = steps_run(game, [{"next_page": [1, 2]}])
    assert len(game.clicks) == clicks and log[0]["tries"] == clicks and game.page == 1


def test_a_page_that_no_click_turns_is_an_error():
    with pytest.raises(rig.RigError, match="next_page"):
        steps_run(PagedGame(lost=99), [{"next_page": [1, 2]}])


def test_a_game_still_at_work_is_not_clicked_again():
    game = PagedGame(busy=True)
    steps_run(game, [{"next_page": [1, 2]}])
    assert len(game.clicks) == 1 and game.time > 60


def _title_key(page):
    return rig_play.mask_key(PagedGame().frame_of(page), *rig_play.AREAS["heading"])


def test_a_route_can_require_what_the_screen_says():
    """A season played on by a sacked manager reaches its end date like any other: the page must say he is employed."""
    game = PagedGame()
    log = steps_run(game, [{"expect_screen": {"area": "heading", "key": _title_key(0)}}])
    assert log[0]["screen"] == _title_key(0)


def test_a_screen_that_says_something_else_is_an_error():
    with pytest.raises(rig.RigError, match="expect_screen"):
        steps_run(PagedGame(), [{"expect_screen": {"area": "heading", "key": _title_key(1)}}])


@pytest.mark.parametrize("value", [{"area": "nowhere", "key": "0" * 12}, {"area": "title", "key": "xyz"},
                                   {"area": "title"}, "title"])
def test_an_expect_screen_step_names_an_area_and_a_key(value):
    with pytest.raises(rig.RigError, match="needs an area of the screen and the key"):
        rig.check_steps([{"expect_screen": value}])


def built_hook_runner(tmp_path, memory, value, size=4):
    from cmre import cpurec
    runner = pin_runner(tmp_path, memory)
    runner.replaced = runner.recompiled = {0x005CE2D0}
    runner.pin_hooks = {HOOK: ("fn_005ce2d0", 0x005CE830, 0x70)}
    runner.pin_built = {HOOK: (value, size)}
    memory.update({HOOK + i: b for i, b in enumerate(cpurec.pin_stub(value, size))})
    return runner


def test_a_hook_with_the_runs_value_built_in_is_armed(tmp_path):
    memory = {}
    runner = built_hook_runner(tmp_path, memory, 0x12345678)
    runner.arm_pins()
    assert memory[HOOK] == 0xCC


def test_a_build_holding_another_value_than_the_runs_catalogue_is_refused(tmp_path):
    with pytest.raises(rig.RigError, match="built"):
        built_hook_runner(tmp_path, {}, 0x99).arm_pins()


def test_a_hook_whose_code_is_not_what_the_manifest_says_is_refused(tmp_path):
    memory = {}
    runner = built_hook_runner(tmp_path, memory, 0x12345678)
    memory[HOOK + 6] = 0
    with pytest.raises(rig.RigError):
        runner.arm_pins()


def built_manifest(value="0x00000000"):
    return {"replaced": [], "pin_hooks": {"0x38001000": {
        "fn": "fn_005ce2d0", "va": "0x005ce830", "esp_disp": "0x00000070", "value": value, "size": 4}}}


def test_a_catalogue_that_is_not_the_built_one_is_refused():
    pin = rig.Pin(0x005CE830, 0x70, 0, 4, "test")
    rig.check_built_pins(built_manifest(), [pin])
    for pins in ([], [rig.Pin(0x005CE830, 0x70, 1, 4, "test")], [pin, rig.Pin(0x005CE84F, 0x70, 0, 4, "test")]):
        with pytest.raises(rig.RigError, match="built"):
            rig.check_built_pins(built_manifest(), pins)
    with pytest.raises(rig.RigError, match="built"):
        rig.check_built_pins({"replaced": []}, [pin])


def test_parity_runs_a_build_that_holds_its_pins_without_applying_them(parity_dirs, tmp_path):
    """What a player gets: the originals are pinned by the rig, the built file only by what is in it."""
    base, built, steps, out = parity_dirs
    (built / "hybrid-manifest.json").write_text(json.dumps(built_manifest()))
    pins = tmp_path / "pins.json"
    pins.write_text(json.dumps([{"va": "0x005ce830", "esp_disp": "0x70", "value": "0", "why": "test"}]))
    launcher = fake_launcher(tmp_path, "assert ('--built-in-pins' in sys.argv) == hybrid and '--pins' in sys.argv")
    got = rig.parity(base, steps, out, hybrid_dir=built, pins=pins, launcher=launcher)
    assert got["verdict"] == "match" and got["built_in_pins"] is True


def test_parity_refuses_a_catalogue_the_build_does_not_hold_before_any_game_starts(parity_dirs, tmp_path):
    base, built, steps, out = parity_dirs
    (built / "hybrid-manifest.json").write_text(json.dumps(built_manifest("0x00000001")))
    pins = tmp_path / "pins.json"
    pins.write_text(json.dumps([{"va": "0x005ce830", "esp_disp": "0x70", "value": "0", "why": "test"}]))
    with pytest.raises(rig.RigError, match="built"):
        rig.parity(base, steps, out, hybrid_dir=built, pins=pins,
                   launcher=fake_launcher(tmp_path, "pytest.fail('a run was started')"))
    assert not list(out.glob("game-*"))


@pytest.mark.parametrize("built_in", (True, False))
def test_a_run_of_a_file_that_holds_its_pins_applies_none(tmp_path, monkeypatch, built_in):
    """What `run` hands to the game: with --built-in-pins an empty catalogue, else the run's."""
    (tmp_path / "cm0102.exe").write_bytes(b"built")
    pin = rig.Pin(0x005CE830, 0x70, 0, 4, "test")
    checked, applied = [], []
    monkeypatch.setattr(rig, "mounted_discs", lambda: [{"label": "disc"}])
    monkeypatch.setattr(rig.rig_saves, "check_own", lambda folder: None)
    monkeypatch.setattr(rig.rig_saves, "digests", lambda folder: {})
    monkeypatch.setattr(rig, "check_built_pins", lambda *args: checked.append(args))
    monkeypatch.setattr(rig, "install_shim", lambda folder: "shim")
    monkeypatch.setattr(rig, "_run_in", lambda *args, **kwargs: applied.append(kwargs["pins"]))
    manifest = {"output_sha256": hashlib.sha256(b"built").hexdigest(), "pin_hooks": built_manifest()["pin_hooks"]}
    rig.run(tmp_path, [], tmp_path / "out", "hybrid", manifest=manifest, pins=[pin], built_in_pins=built_in,
            fixed_environment=True)
    assert applied == [None if built_in else [pin]]
    assert checked[0][2] == (tmp_path / "cm0102.exe" if built_in else None)


STRAY = "{'address': '0x00401000', 'thread': 7, 'return': '0x00402000', 'ms': 1}"


@pytest.mark.parametrize("entries, count, verdict", [("[]", 0, "match"), (f"[{STRAY}]", 1, "run-failed")])
def test_parity_counts_stray_entries_and_fails_the_run_on_one(parity_dirs, tmp_path, entries, count, verdict):
    base, built, steps, out = parity_dirs
    launcher = fake_launcher(tmp_path, f"if hybrid: report['stray_entries'] = {entries}")
    got = rig.parity(base, steps, out, hybrid_dir=built, launcher=launcher)
    assert got["verdict"] == verdict and [r["stray_entries"] for r in got["runs"]] == [None, None, count]


@pytest.mark.parametrize("entries, code", [([], 0), ([{"address": "0x00401000"}], 1)])
def test_a_single_run_says_its_stray_entries_and_fails_on_one(tmp_path, monkeypatch, capsys, entries, code):
    from cmre import cli
    report = {"outcome": {}, "faults": [], "scenario": {"log": [], "dialogs": []}, "stray_entries": entries,
              "rig": {"draws": 1, "draws_lost": 0, "draws_disagree": 0, "draws_complete": True,
                      "stopped": None, "gap": None, "threads_not_stopped": [],
                      "trap_fill": {"traps": []}, "pins_error": None, "write_watch": None, "capture": None}}
    monkeypatch.setattr(rig, "run", lambda *a, **k: report)
    (tmp_path / "steps.json").write_text("[]")
    assert cli.main(["rig", "run", str(tmp_path), "--steps", str(tmp_path / "steps.json"), "--out", str(tmp_path),
                     "--tag", "x"]) == code
    assert json.loads(capsys.readouterr().out)["stray_entries"] == entries


def test_the_first_call_of_a_function_has_the_date_of_the_game():
    """What runs only after the last compared day has not been compared."""
    runner = object.__new__(rig.RigRunner)
    runner.saved, runner.threads, runner.reached = {0x401000: b"\x55"}, {}, {}
    runner.write, runner.elapsed_ms, runner.date = lambda *_: None, lambda: 7, lambda: "d300d107"
    runner.on_breakpoint(type("Event", (), {"dwThreadId": 1}), 0x401000)
    assert runner.reached == {0x401000: {"first_ms": 7, "thread": 1, "date": "d300d107"}}
