"""Functions and pieces of functions, told apart by how the code reaches them."""
import struct
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("capstone")
import entries  # noqa: E402
import match  # noqa: E402

LOW, DATA = 0x00401000, 0x00402000


def near(at: int, target: int) -> bytes:
    return struct.pack("<i", target - at - 5)


def image(pieces: dict[int, bytes], data: dict[int, bytes] = {}):
    code, held = bytearray(b"\xcc" * 0x400), bytearray(0x200)
    for at, b in pieces.items():
        code[at - LOW:at - LOW + len(b)] = b
    for at, b in data.items():
        held[at - DATA:at - DATA + len(b)] = b
    return match.Image([(LOW, bytes(code)), (DATA, bytes(held))], {}, {LOW: 1})


def kinds(img, *found: int, leaves=()) -> entries.Sorted:
    return entries.sort(img, LOW, LOW + 0x400, {LOW}, set(found), set(leaves))


def test_called_and_named_and_passed_entries_are_functions():
    called, named, passed, second = LOW + 0x40, LOW + 0x60, LOW + 0x80, LOW + 0xA0
    img = image({LOW: b"\xe8" + near(LOW, called) + b"\x68" + struct.pack("<I", passed) + b"\xc3", called: b"\xc3", named: b"\x33\xc0\xc3",
                 passed: b"\xe8" + near(passed, second) + b"\xc3", second: b"\xc3"}, {DATA + 8: struct.pack("<I", named)})
    s = kinds(img, called, named, passed, second)
    assert {s.kinds[e] for e in (called, named, passed, second)} == {"function"}
    assert s.sizes[named] == 3 and s.sizes[LOW] == 11 and s.code == 11 + 1 + 3 + 6 + 1


def test_what_is_only_jumped_to_is_a_part():
    part = LOW + 0x40
    s = kinds(image({LOW: b"\x85\xc0\x0f\x84" + struct.pack("<i", part - LOW - 8) + b"\xc3", part: b"\x33\xc0\xc3"}), part)
    assert s.kinds[part] == "part" and s.owners[part] == LOW and s.sizes[LOW] == 0x43


def test_jump_table_leads_to_parts():
    part, table = LOW + 0x40, LOW + 0x20
    s = kinds(image({LOW: b"\xff\x24\x85" + struct.pack("<I", table), table: struct.pack("<2I", part, LOW + 0x30), LOW + 0x30: b"\xc3", part: b"\xc3"}), part)
    assert s.kinds[part] == "part"


def test_exception_table_names_pieces():
    handler, cleanup, catch, info = LOW + 0x40, LOW + 0x50, LOW + 0x60, DATA
    img = image({LOW: b"\x68" + struct.pack("<I", handler) + b"\xc3", handler: b"\xb8" + struct.pack("<I", info) + b"\xe9" + near(handler + 5, LOW + 0x70),
                 cleanup: b"\xc3", catch: b"\xb8" + struct.pack("<I", LOW + 5) + b"\xc3", LOW + 0x70: b"\xc3"},
                {info: struct.pack("<7I", entries.MAGIC, 1, DATA + 0x40, 1, DATA + 0x50, 0, 0), DATA + 0x40: struct.pack("<iI", -1, cleanup),
                 DATA + 0x50: struct.pack("<5I", 0, 0, 1, 1, DATA + 0x80), DATA + 0x80: struct.pack("<4I", 0, 0, 0, catch)})
    s = kinds(img, handler, cleanup, catch)
    assert [s.kinds[e] for e in (handler, cleanup, catch)] == ["handler", "cleanup", "catch"] and s.owners[catch] == LOW


def test_one_jump_is_a_thunk_and_nothing_known_stays_unknown():
    thunk, lost = LOW + 0x40, LOW + 0x60
    s = kinds(image({LOW: b"\xe8" + near(LOW, thunk) + b"\xc3", thunk: b"\xff\x25" + struct.pack("<I", DATA), lost: b"\xc3"}), thunk, lost)
    assert s.kinds[thunk] == "thunk" and s.kinds[lost] == "unknown"


def test_text_that_looks_like_an_address_is_no_reference():
    part = LOW + 0x45
    img = image({LOW: b"\x85\xc0\x0f\x84" + struct.pack("<i", part - LOW - 8) + b"\xc3", part: b"\x33\xc0\xc3"}, {DATA + 8: struct.pack("<I", part)})
    assert kinds(img, part).kinds[part] == "part"


def test_part_of_a_listed_function_is_none_itself():
    img = image({LOW: b"\x33\xc0\xc3" + b"\x90" * 0x1D + b"\xc3"}, {DATA + 8: struct.pack("<I", LOW + 0x10)})
    img.functions[LOW] = 0x21       # the bytes from 0x03 on are never reached
    assert kinds(img, LOW + 0x10).kinds[LOW + 0x10] == "part"


def test_cleanup_code_counts_with_its_function():
    handler, cleanup, info = LOW + 0x40, LOW + 0x50, DATA
    img = image({LOW: b"\x68" + struct.pack("<I", handler) + b"\xc3", handler: b"\xb8" + struct.pack("<I", info) + b"\xe9" + near(handler + 5, LOW + 0x70),
                 cleanup: b"\x33\xc0\xc3", LOW + 0x70: b"\xc3"},
                {info: struct.pack("<7I", entries.MAGIC, 1, DATA + 0x40, 0, 0, 0, 0), DATA + 0x40: struct.pack("<iI", -1, cleanup)})
    img.functions[LOW + 0x70] = 1
    s = entries.sort(img, LOW, LOW + 0x400, {LOW, LOW + 0x70}, set(), set())
    assert s.sizes[LOW] == 6 and s.elsewhere == {LOW: 13} and s.code == 6 + 13 + 1


def test_a_function_that_runs_on_into_the_next_entry_is_cut_wrongly():
    """26 Dec: 00434050 was listed as three functions, cut behind a `push`, and 005752f0 began 16 bytes too late."""
    one = image({LOW: bytes.fromhex("6a01"), LOW + 2: bytes.fromhex("6a025959c3")})
    one.functions = {LOW: 2, LOW + 2: 5}
    assert entries.cut_wrongly(one) == [(LOW, "runs on into 00401002")]
    late = image({LOW: b"\xc3" + b"\x90" * 3 + bytes.fromhex("53558b2c90"), LOW + 9: bytes.fromhex("5e5d5bc3")})
    late.functions = {LOW: 1, LOW + 9: 4}
    assert entries.cut_wrongly(late) == [(LOW + 9, "code from 00401004 on runs into it")]


def test_a_jump_table_or_filling_between_two_functions_is_no_part_of_the_next_one():
    table = struct.pack("<2I", LOW, LOW + 1)
    one = image({LOW: b"\x90\xc3\x8b\xff" + table + b"\x00\x01" + b"\x90" * 2, LOW + 0x10: b"\xc3", LOW + 0x11: b"\xcc" * 15, LOW + 0x20: b"\xc3"})
    one.functions = {LOW: 2, LOW + 0x10: 1, LOW + 0x20: 1}
    assert entries.cut_wrongly(one) == []


def test_no_function_of_the_game_is_cut_wrongly():
    if not match.GAME.exists():
        pytest.skip("needs the game's cm0102.exe")
    assert [va for va, _ in entries.cut_wrongly(match.game()) if va < 0x00944b00] == []
