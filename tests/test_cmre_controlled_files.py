"""Controlled fixture file inputs: narrow deterministic bytes at import boundaries.

These tests use synthetic x86 and synthetic PE-shaped images only. They prove harness
plumbing and fixture validation; they do not model a Windows filesystem.
"""
import hashlib
import struct
from types import SimpleNamespace

import pytest

from cmre import difftest, emu, image, imports


CREATE = 0x402000
READ = 0x402004
SEEK = 0x402008
CLOSE = 0x40200C
GETTYPE = 0x402010
WRITE = 0x402014
FLUSH = 0x402018
SETEND = 0x40201C
HEAP_ALLOC = 0x402020
HEAP_FREE = 0x402024
HEAP_REALLOC = 0x402028
HEAP_SIZE = 0x40202C
ENTRY = 0x401000
DATA_PAGE = 0x402000
RESULTS = 0x402100
PATH = emu.ARENA + 0x100
OUT = emu.ARENA + 0x400
COUNT = emu.ARENA + 0x900
HANDLE = 0x4444
PATH_BYTES = b"Data\\test.bin"
HEAP_HANDLE = 0x140000
HEAP_BASE = 0x40000
HEAP_LIMIT = 0x70000
HEAP_ARENA_SIZE = 0x80000


def p32(value):
    return struct.pack("<I", value & 0xFFFFFFFF)


def push_arg(value):
    if isinstance(value, tuple) and value[0] == "mem":
        return b"\xff\x35" + p32(value[1])
    return b"\x68" + p32(value)


def call_import(slot, args):
    return b"".join(push_arg(arg) for arg in reversed(args)) + b"\xff\x15" + p32(slot)


def store_eax(address):
    return b"\xa3" + p32(address)


def open_controlled(code=b""):
    return (call_import(CREATE, [PATH, 0, 0, 0, 3, 0, 0]) + store_eax(RESULTS) + code)


def synthetic_image(code=b"", names=None):
    slots = {
        CREATE: "KERNEL32.dll!CreateFileA",
        READ: "KERNEL32.dll!ReadFile",
        SEEK: "KERNEL32.dll!SetFilePointer",
        CLOSE: "KERNEL32.dll!CloseHandle",
        GETTYPE: "KERNEL32.dll!GetFileType",
        WRITE: "KERNEL32.dll!WriteFile",
        FLUSH: "KERNEL32.dll!FlushFileBuffers",
        SETEND: "KERNEL32.dll!SetEndOfFile",
        HEAP_ALLOC: "KERNEL32.dll!HeapAlloc",
        HEAP_FREE: "KERNEL32.dll!HeapFree",
        HEAP_REALLOC: "KERNEL32.dll!HeapReAlloc",
        HEAP_SIZE: "KERNEL32.dll!HeapSize",
    }
    if names is not None:
        slots = {slot: name for slot, name in slots.items() if name in names}
    return SimpleNamespace(
        base=0x400000, headers=bytes(0x1000), imports=slots,
        sections=[
            image.Section(".text", 0x401000, 0x1000, code + bytes(0x1000 - len(code)), 0x60000000),
            image.Section(".data", DATA_PAGE, 0x1000, bytes(0x1000), 0xC0000000),
        ])


def controlled_entry(**changes):
    entry = {
        "path_hex": PATH_BYTES.hex(),
        "handle": HANDLE,
        "size": 10,
        "segments": [
            {"offset": 0, "data": "aabb"},
            {"offset": 5, "data": "ccddee"},
        ],
    }
    entry.update(changes)
    return entry


def fixture_case(file_inputs=None, seed=17):
    arena = bytearray(emu.ARENA_SIZE)
    arena[PATH - emu.ARENA:PATH - emu.ARENA + len(PATH_BYTES) + 1] = PATH_BYTES + b"\0"
    return emu.Case({"eflags": 0x202}, [], bytes(arena), {}, seed, None, None, None,
                    file_inputs)


def run_code(code, file_inputs=None, seed=17):
    machine = emu.Machine(synthetic_image(code))
    return machine, machine.run(ENTRY, fixture_case(file_inputs, seed), 1000)


def test_open_read_seek_close_and_reopen_are_deterministic_and_cursor_reset():
    code = open_controlled()
    # Two synchronous reads: the second is short at EOF; holes are zero.
    code += call_import(READ, [HANDLE, OUT, 8, COUNT, 0])
    code += call_import(READ, [HANDLE, OUT + 0x40, 8, COUNT + 4, 0])
    # Absolute and relative seeks use signed distances and move the cursor.
    code += call_import(SEEK, [HANDLE, 3, 0, 0]) + store_eax(RESULTS + 4)
    code += call_import(READ, [HANDLE, OUT + 0x100, 4, COUNT + 8, 0])
    code += call_import(SEEK, [HANDLE, 0xFFFFFFFE, 0, 1]) + store_eax(RESULTS + 8)
    code += call_import(READ, [HANDLE, OUT + 0x200, 4, COUNT + 12, 0])
    # End-of-file seek reports the declared size; GetFileType reports disk.
    code += call_import(SEEK, [HANDLE, 0, 0, 2]) + store_eax(RESULTS + 12)
    code += call_import(GETTYPE, [HANDLE]) + store_eax(RESULTS + 16)
    code += call_import(CLOSE, [HANDLE]) + store_eax(RESULTS + 20)
    # Reopening the exact path resets the cursor to the start of the fixture bytes.
    code += call_import(CREATE, [PATH, 0, 0, 0, 3, 0, 0]) + store_eax(RESULTS + 24)
    code += call_import(READ, [HANDLE, OUT + 0x300, 2, COUNT + 16, 0])
    code += b"\xc3"

    machine = emu.Machine(synthetic_image(code))
    case = fixture_case([controlled_entry()])
    first = machine.run(ENTRY, case, 1000)
    second = machine.run(ENTRY, case, 1000)
    independent = emu.Machine(synthetic_image(code)).run(ENTRY, case, 1000)
    assert first.outcome == second.outcome == independent.outcome == "return"
    assert (first.detail, first.regs, first.events, first.memory) == (
        second.detail, second.regs, second.events, second.memory) == (
        independent.detail, independent.regs, independent.events, independent.memory)

    arena = first.memory[emu.ARENA]
    assert arena[OUT - emu.ARENA:OUT - emu.ARENA + 8].hex() == "aabb000000ccddee"
    assert arena[OUT + 0x40 - emu.ARENA:OUT + 0x42 - emu.ARENA].hex() == "0000"
    assert arena[OUT + 0x100 - emu.ARENA:OUT + 0x104 - emu.ARENA].hex() == "0000ccdd"
    assert arena[OUT + 0x200 - emu.ARENA:OUT + 0x204 - emu.ARENA].hex() == "ccddee00"
    assert arena[OUT + 0x300 - emu.ARENA:OUT + 0x302 - emu.ARENA].hex() == "aabb"
    counts = struct.unpack_from("<5I", arena, COUNT - emu.ARENA)
    assert counts == (8, 2, 4, 4, 2)

    data = first.memory[DATA_PAGE]
    results = struct.unpack_from("<7I", data, RESULTS - DATA_PAGE)
    assert results == (HANDLE, 3, 5, 10, 1, 1, HANDLE)
    assert ("w", OUT, 1, 0xAA) in first.events
    assert ("c", "KERNEL32.dll!ReadFile", 5, (HANDLE, OUT, 8, COUNT, 0)) in first.events
    count_write = next(i for i, e in enumerate(first.events) if e[0] == "w" and COUNT <= e[1] < COUNT + 4)
    buffer_write = next(i for i, e in enumerate(first.events) if e[0] == "w" and OUT <= e[1] < OUT + 8)
    assert count_write < buffer_write


def test_get_file_type_on_closed_controlled_handle_is_controlled_error():
    code = open_controlled()
    code += call_import(CLOSE, [HANDLE])
    code += call_import(GETTYPE, [HANDLE])
    code += b"\xc3"

    _, result = run_code(code, [controlled_entry()])
    assert result.outcome == "error"
    assert result.detail[0].startswith("controlled file input: controlled handle is not open")


def test_overlapping_read_outputs_are_rejected_before_controlled_writes():
    code = open_controlled()
    code += call_import(READ, [HANDLE, OUT, 8, OUT + 2, 0])
    code += b"\xc3"

    _, result = run_code(code, [controlled_entry()])
    assert result.outcome == "error"
    assert result.detail[0] == "controlled file input: controlled file output ranges overlap"
    assert not any(e[0] == "w" and OUT <= e[1] < OUT + 8 for e in result.events)


def test_composition_random_cases_strip_controlled_file_inputs():
    fixture = canonical_fixture([controlled_entry()])
    opts = difftest.Options(1, 100, 0, 0, 0.0, 0, {"fixtures": [fixture], "args": []})
    templates = list(difftest.arena_templates())

    import random
    ordinary = difftest.make_case(random.Random(0), opts, [], templates)
    composition = difftest.without_controlled_files(difftest.make_case(random.Random(0), opts, [], templates))
    assert ordinary.file_inputs is not None
    assert composition.file_inputs is None


def test_controlled_open_state_is_fresh_for_each_machine_run():
    code = open_controlled() + b"\xc3"  # deliberately no CloseHandle
    machine = emu.Machine(synthetic_image(code))
    case = fixture_case([controlled_entry()])
    first = machine.run(ENTRY, case, 1000)
    second = machine.run(ENTRY, case, 1000)
    assert first.outcome == second.outcome == "return"
    assert struct.unpack_from("<I", first.memory[DATA_PAGE], RESULTS - DATA_PAGE)[0] == HANDLE
    assert struct.unpack_from("<I", second.memory[DATA_PAGE], RESULTS - DATA_PAGE)[0] == HANDLE


def test_readfile_transfer_is_capped_at_64_kibibytes():
    count_out = emu.ARENA + 0x20000
    code = open_controlled(call_import(READ, [HANDLE, OUT, 70000, count_out, 0]) + b"\xc3")
    machine = emu.Machine(synthetic_image(code))
    entry = controlled_entry(size=70000, segments=[])
    result = machine.run(ENTRY, fixture_case([entry]), 1000)
    assert result.outcome == "return"
    arena = result.memory[emu.ARENA + 0x20000]
    assert struct.unpack_from("<I", arena, count_out - (emu.ARENA + 0x20000))[0] == imports.IO_BUFFER_CAP


def read_one(target, count=COUNT, overlapped=0):
    code = open_controlled(call_import(READ, [HANDLE, target, 4, count, overlapped]) + b"\xc3")
    machine, result = run_code(code, [controlled_entry()])
    return machine, result


@pytest.mark.parametrize("target", [OUT, emu.STACK + 0x100, DATA_PAGE + 0x200])
def test_controlled_read_writes_arena_stack_and_writable_original_image(target):
    machine, result = read_one(target)
    assert result.outcome == "return"
    page = target & ~0xFFF
    blob = result.memory[page]
    offset = target - page
    assert blob[offset:offset + 4].hex() == "aabb0000"
    assert struct.unpack_from("<I", result.memory[emu.ARENA], COUNT - emu.ARENA)[0] == 4


@pytest.mark.parametrize("target", [
    ENTRY + 0x100,
    0x50000000,
    emu.ARENA + emu.ARENA_SIZE - 2,  # starts in the arena but straddles its end
    DATA_PAGE + 0xFFE,               # straddles the writable image page span
])
def test_controlled_read_refuses_read_only_unmapped_or_straddling_output(target):
    _, result = read_one(target)
    assert result.outcome == "error"
    assert result.detail[0].startswith("controlled file input:")
    assert "output range" in result.detail[0]


def test_invalid_controlled_read_writes_no_partial_output():
    _, result = read_one(ENTRY + 0x100)
    controlled_writes = [e for e in result.events if e[0] == "w"
                         and (COUNT <= e[1] < COUNT + 4 or OUT <= e[1] < OUT + 4)]
    assert controlled_writes == []
    assert emu.ARENA not in result.memory


def test_controlled_read_refuses_a_read_only_count_output():
    _, result = read_one(OUT, count=ENTRY + 0x100)
    assert result.outcome == "error"
    assert result.detail[0].startswith("controlled file input:")


def test_controlled_reads_cap_output_validation_at_zero_length_but_fail_overlapped_io():
    code = open_controlled(call_import(READ, [HANDLE, ENTRY, 0, COUNT, 0]) + b"\xc3")
    _, result = run_code(code, [controlled_entry()])
    assert result.outcome == "return"

    code = open_controlled(call_import(READ, [HANDLE, OUT, 4, COUNT, 1]) + b"\xc3")
    _, result = run_code(code, [controlled_entry()])
    assert result.outcome == "error"
    assert "overlapped" in result.detail[0]


def test_seek_beyond_end_is_allowed_and_later_reads_report_eof():
    code = open_controlled(call_import(SEEK, [HANDLE, 20, 0, 0]) + store_eax(RESULTS))
    code += call_import(READ, [HANDLE, OUT, 4, COUNT, 0]) + b"\xc3"
    machine, result = run_code(code, [controlled_entry()])
    assert result.outcome == "return"
    assert struct.unpack_from("<I", result.memory[DATA_PAGE], RESULTS - DATA_PAGE)[0] == 20
    assert struct.unpack("<I", machine.uc.mem_read(COUNT, 4))[0] == 0
    assert ("w", COUNT, 1, 0) in result.events


@pytest.mark.parametrize("slot,args,message", [
    (WRITE, [HANDLE, OUT, 4, COUNT, 0], "write"),
    (FLUSH, [HANDLE], "write"),
    (SETEND, [HANDLE], "write"),
    (SEEK, [HANDLE, 0, COUNT, 0], "high"),
    (SEEK, [HANDLE, 0xFFFFFFF6, 0, 0], "negative"),
    (SEEK, [HANDLE, 0, 0, 3], "unknown"),
])
def test_write_operations_and_nonconservative_seeks_fail_closed(slot, args, message):
    code = open_controlled(call_import(slot, args) + b"\xc3")
    _, result = run_code(code, [controlled_entry()])
    assert result.outcome == "error"
    assert result.detail[0].startswith("controlled file input:")
    assert message in result.detail[0]


def test_declared_controlled_handles_fail_closed_when_not_open():
    # Read before any open.
    code = call_import(READ, [HANDLE, OUT, 4, COUNT, 0]) + b"\xc3"
    _, result = run_code(code, [controlled_entry()])
    assert result.outcome == "error"
    assert "not open" in result.detail[0]

    # CloseHandle is not idempotent for the single controlled handle; a second close
    # or a reused stale handle is outside the narrow state machine.
    code = open_controlled(call_import(CLOSE, [HANDLE]) + call_import(CLOSE, [HANDLE]) + b"\xc3")
    _, result = run_code(code, [controlled_entry()])
    assert result.outcome == "error"
    assert "not open" in result.detail[0]


def test_unmatched_paths_and_handles_preserve_the_exact_seeded_behavior():
    other_path = b"data\\test.bin\0"  # same letters as the controlled path, different case
    other = emu.ARENA + 0x180
    code = call_import(CREATE, [other, 0, 0, 0, 3, 0, 0])
    code += call_import(READ, [0x9999, OUT, 32, COUNT, 0])
    code += call_import(CLOSE, [0x9999]) + b"\xc3"
    machine = emu.Machine(synthetic_image(code))
    arena = bytearray(fixture_case().arena)
    arena[other - emu.ARENA:other - emu.ARENA + len(other_path)] = other_path
    plain = emu.Case({"eflags": 0x202}, [], bytes(arena), {}, 99)
    controlled = emu.Case({"eflags": 0x202}, [], bytes(arena), {}, 99, None, None, None,
                          [controlled_entry()])
    empty = emu.Case({"eflags": 0x202}, [], bytes(arena), {}, 99, None, None, None, [])
    a = machine.run(ENTRY, plain, 1000)
    b = machine.run(ENTRY, controlled, 1000)
    c = machine.run(ENTRY, empty, 1000)
    assert (a.outcome, a.detail, a.regs, a.events, a.memory) == (
        b.outcome, b.detail, b.regs, b.events, b.memory) == (
        c.outcome, c.detail, c.regs, c.events, c.memory)


def controlled_heap(**changes):
    item = {"handle": HEAP_HANDLE, "base": hex(HEAP_BASE), "limit": hex(HEAP_LIMIT)}
    item.update(changes)
    return item


def heap_case(heap_inputs, seed=17, writes=(), arena_size=HEAP_ARENA_SIZE):
    arena = bytearray(arena_size)
    for offset, data in writes:
        arena[offset:offset + len(data)] = data
    return emu.Case({"eflags": 0x202}, [], bytes(arena), {}, seed,
                    heap_inputs=heap_inputs)


def run_heap_code(code, heap_inputs, seed=17, writes=(), arena_size=HEAP_ARENA_SIZE):
    machine = emu.Machine(synthetic_image(code), arena_size=arena_size)
    case = heap_case(heap_inputs, seed, writes, arena_size)
    return machine, machine.run(ENTRY, case, 1000)


def heap_alloc(flags, size, handle=HEAP_HANDLE):
    return call_import(HEAP_ALLOC, [handle, flags, size])


def test_controlled_heap_allocations_are_aligned_nonoverlapping_and_seed_independent():
    first, second, third = emu.ARENA + HEAP_BASE, emu.ARENA + HEAP_BASE + 0x10, emu.ARENA + HEAP_BASE + 0x40
    code = heap_alloc(0, 1) + store_eax(RESULTS)
    code += heap_alloc(0, 0x21) + store_eax(RESULTS + 4)
    code += call_import(HEAP_FREE, [HEAP_HANDLE, 0, first]) + store_eax(RESULTS + 8)
    code += heap_alloc(8, 0x10) + store_eax(RESULTS + 12)
    code += b"\xc3"

    machine = emu.Machine(synthetic_image(code), arena_size=HEAP_ARENA_SIZE)
    runs = [machine.run(ENTRY, heap_case(controlled_heap(), seed), 1000)
            for seed in (0, 1, 0xFFFFFFFF)]
    assert all(result.outcome == "return" for result in runs)
    assert [(r.detail, r.regs, r.events, r.memory) for r in runs[1:]] == [
        (runs[0].detail, runs[0].regs, runs[0].events, runs[0].memory)] * 2
    results = struct.unpack_from("<4I", runs[0].memory[DATA_PAGE], RESULTS - DATA_PAGE)
    assert results == (first, second, 1, third)
    assert len({first, second, third}) == 3
    assert all((pointer - emu.ARENA) % 16 == 0 for pointer in (first, second, third))


def test_controlled_heap_allocations_restart_for_every_machine_run():
    code = heap_alloc(0, 0x20) + store_eax(RESULTS) + b"\xc3"
    machine = emu.Machine(synthetic_image(code), arena_size=HEAP_ARENA_SIZE)
    case = heap_case(controlled_heap())
    first = machine.run(ENTRY, case, 1000)
    second = machine.run(ENTRY, case, 1000)
    assert first.outcome == second.outcome == "return"
    for result in (first, second):
        assert struct.unpack_from("<I", result.memory[DATA_PAGE], RESULTS - DATA_PAGE)[0] == emu.ARENA + HEAP_BASE


def test_controlled_heap_calls_consume_import_indices_and_other_handles_stay_seeded():
    seed = 123
    code = heap_alloc(0, 0x20)
    code += heap_alloc(0, 0x20, handle=0x9999) + store_eax(RESULTS) + b"\xc3"
    _, result = run_heap_code(code, controlled_heap(), seed=seed)
    assert result.outcome == "return"
    seeded = imports.result(seed, 1, emu.ARENA, emu.ARENA_SIZE)
    assert struct.unpack_from("<I", result.memory[DATA_PAGE], RESULTS - DATA_PAGE)[0] == seeded


def test_controlled_heap_zero_memory_requires_zero_bytes_and_allocation_writes_nothing():
    nonzero = [(HEAP_BASE, b"\xaa")]
    code = heap_alloc(0, 4) + b"\xc3"
    machine, result = run_heap_code(code, controlled_heap(), writes=nonzero)
    assert result.outcome == "return"
    assert bytes(machine.uc.mem_read(emu.ARENA + HEAP_BASE, 1)) == b"\xaa"

    code = heap_alloc(8, 4) + b"\xc3"
    _, result = run_heap_code(code, controlled_heap(), writes=nonzero)
    assert result.outcome == "error"
    assert "controlled heap input:" in result.detail[0]
    assert "zero" in result.detail[0]


def test_controlled_heap_exhaustion_is_a_controlled_error_never_a_null_result():
    heap = controlled_heap(limit=hex(HEAP_BASE + 0x20))
    code = heap_alloc(0, 0x18) + store_eax(RESULTS)
    code += heap_alloc(0, 1) + store_eax(RESULTS + 4) + b"\xc3"
    _, result = run_heap_code(code, heap)
    assert result.outcome == "error"
    assert result.detail[0].startswith("controlled heap input:")
    assert "exhaust" in result.detail[0]
    assert struct.unpack_from("<I", result.memory[DATA_PAGE], RESULTS - DATA_PAGE)[0] == emu.ARENA + HEAP_BASE
    assert not any(e[0] == "w" and e[1] == RESULTS + 4 for e in result.events)


def test_controlled_heap_free_requires_a_live_block_and_cannot_be_reused():
    first = emu.ARENA + HEAP_BASE
    code = call_import(HEAP_FREE, [HEAP_HANDLE, 0, first]) + b"\xc3"
    _, result = run_heap_code(code, controlled_heap())
    assert result.outcome == "error" and "unknown" in result.detail[0]

    code = heap_alloc(0, 0x20)
    code += call_import(HEAP_FREE, [HEAP_HANDLE, 0, first])
    code += call_import(HEAP_FREE, [HEAP_HANDLE, 0, first]) + b"\xc3"
    _, result = run_heap_code(code, controlled_heap())
    assert result.outcome == "error" and "unknown" in result.detail[0]


@pytest.mark.parametrize("slot,args,message", [
    (HEAP_FREE, [HEAP_HANDLE, 1, emu.ARENA + HEAP_BASE], "flags"),
    (HEAP_REALLOC, [HEAP_HANDLE, 0, emu.ARENA + HEAP_BASE, 0x20], "unsupported"),
    (HEAP_SIZE, [HEAP_HANDLE, 0, emu.ARENA + HEAP_BASE], "unsupported"),
])
def test_controlled_heap_unsupported_operations_fail_closed(slot, args, message):
    code = heap_alloc(0, 0x20) + call_import(slot, args) + b"\xc3"
    _, result = run_heap_code(code, controlled_heap())
    assert result.outcome == "error"
    assert result.detail[0].startswith("controlled heap input:")
    assert message in result.detail[0]


def test_identical_controlled_heap_failures_on_both_sides_are_still_mismatches():
    result = emu.Result(
        "error", ("controlled heap input: controlled heap is exhausted", ENTRY),
        (0,) * 9, [], {}, set())
    normalized = difftest._normalize(result, None, "exact")
    verdict, difference = difftest._classify(
        normalized, normalized, result, None, (ENTRY, ENTRY + 0x20), ())
    assert verdict == "mismatch"
    assert difference["field"] == "controlled-heap-input"


def test_identical_controlled_input_failures_on_both_sides_are_still_mismatches():
    result = emu.Result(
        "error", ("controlled file input: output range is not writable", ENTRY),
        (0,) * 9, [], {}, set())
    normalized = difftest._normalize(result, None, "exact")
    verdict, difference = difftest._classify(
        normalized, normalized, result, None, (ENTRY, ENTRY + 0x20), ())
    assert verdict == "mismatch"
    assert difference["field"] == "controlled-file-input"


def canonical_fixture(file_inputs):
    return {
        "regs": {name: 0 for name in emu.REG_NAMES},
        "stack": [],
        "arena_template": 0,
        "arena_writes": {},
        "globals": {},
        "import_seed": 0,
        "file_inputs": file_inputs,
    }


def canonical_heap_fixture(heap_inputs):
    return {
        "regs": {name: 0 for name in emu.REG_NAMES},
        "stack": [],
        "arena_template": 0,
        "arena_writes": {},
        "globals": {},
        "import_seed": 0,
        "heap_inputs": heap_inputs,
    }


def test_heap_input_schema_accepts_offsets_and_fixture_case_preserves_canonical_form():
    item = controlled_heap(base="0x40000", limit=0x70000)
    canonical = imports.validate_heap_inputs(item, HEAP_ARENA_SIZE)
    assert canonical == controlled_heap()
    fixture = canonical_heap_fixture(item)
    case = difftest._fixture_case(fixture, [bytes(HEAP_ARENA_SIZE)], 0)
    assert case.heap_inputs == canonical


@pytest.mark.parametrize("change", [
    {"handle": 0}, {"handle": 0xFFFFFFFF}, {"handle": True},
    {"base": "0x30000"}, {"base": "0x40001"}, {"base": "0x70000"},
    {"limit": "0x40000"}, {"limit": "0x80001"}, {"base": None},
])
def test_heap_input_schema_rejects_bad_handles_and_ranges(change):
    with pytest.raises(ValueError):
        imports.validate_heap_inputs(controlled_heap(**change), HEAP_ARENA_SIZE)


def test_heap_input_limit_need_not_be_aligned():
    # The contract aligns the base and every returned block. An unaligned limit
    # simply shortens the usable tail; exhaustion remains a controlled error.
    assert imports.validate_heap_inputs({"handle": 0x140000, "base": "0x40000", "limit": "0x60001"},
                                        HEAP_ARENA_SIZE)["limit"] == "0x60001"


def test_heap_input_schema_requires_exactly_handle_base_and_limit():
    valid = controlled_heap()
    for changed in (
        {k: v for k, v in valid.items() if k != "base"},
        {**valid, "extra": 1},
        [valid],
    ):
        with pytest.raises(ValueError):
            imports.validate_heap_inputs(changed, HEAP_ARENA_SIZE)


def test_heap_inputs_are_accepted_alongside_file_inputs():
    fixture = canonical_heap_fixture(controlled_heap())
    fixture["file_inputs"] = [controlled_entry()]
    provenance = {"kind": "authored-structured-entry-inputs", "tool": "input-probe/5",
                  "target_sha256": difftest.env.TARGET_SHA256, "spec_sha256": "0" * 64}
    difftest.validate_hints({"arg_count": 0, "arena_size": HEAP_ARENA_SIZE, "fixtures": [fixture],
                             "fixture_provenance": {"input-lane-test": provenance}})


def test_heap_inputs_cannot_be_combined_with_import_transcripts_or_used_top_level():
    fixture = canonical_heap_fixture(controlled_heap())
    fixture["import_transcript"] = []
    with pytest.raises(ValueError, match="import_transcript"):
        difftest.validate_hints({"arg_count": 0, "fixtures": [fixture]})
    fixture = canonical_heap_fixture(controlled_heap())
    with pytest.raises(ValueError, match="import_transcript"):
        difftest.validate_hints({"arg_count": 0, "fixtures": [fixture], "import_transcript": []})
    with pytest.raises(ValueError, match="supported fields"):
        difftest.validate_hints({"heap_inputs": controlled_heap()})


def test_composition_random_cases_strip_controlled_heap_inputs():
    fixture = canonical_heap_fixture(controlled_heap())
    opts = difftest.Options(1, 100, 0, 0, 0.0, 0,
                            {"fixtures": [fixture], "args": [], "arena_size": HEAP_ARENA_SIZE})
    templates = list(difftest.arena_templates())

    import random
    ordinary = difftest.make_case(random.Random(0), opts, [], templates)
    composition = difftest.without_controlled_files(difftest.make_case(random.Random(0), opts, [], templates))
    assert ordinary.heap_inputs is not None
    assert composition.heap_inputs is None


def test_file_input_schema_accepts_a_sparse_fixture_and_fixture_case_preserves_it():
    entry = controlled_entry(size=12, segments=[
        {"offset": 8, "data": "EEFF"},
        {"offset": 0, "data": "AA"},
    ])
    fixture = canonical_fixture([entry])
    case = difftest._fixture_case(fixture, [bytes(emu.ARENA_SIZE)], 0)
    assert case.file_inputs == imports.validate_file_inputs([entry])
    assert case.file_inputs[0]["segments"][0]["offset"] == 0


def test_file_inputs_require_controlled_input_provenance_in_hints():
    fixture = canonical_fixture([controlled_entry()])
    with pytest.raises(ValueError, match="file_inputs require"):
        difftest.validate_hints({"arg_count": 0, "fixtures": [fixture]})

    probe = {"kind": "authored-structured-entry-inputs", "tool": "input-probe/4",
             "target_sha256": difftest.env.TARGET_SHA256, "spec_sha256": "0" * 64}
    difftest.validate_hints({"arg_count": 0, "fixtures": [fixture],
                             "fixture_provenance": {"input-lane-test": probe}})
    probe["tool"] = "input-probe/5"
    difftest.validate_hints({"arg_count": 0, "fixtures": [fixture],
                             "fixture_provenance": {"input-lane-test": probe}})

    reviewed = {"kind": "reviewed-controlled-file-input", "reviewer": "independent",
                "reason": "original-instruction path and byte format reviewed",
                "target_sha256": difftest.env.TARGET_SHA256}
    difftest.validate_hints({"arg_count": 0, "fixtures": [fixture],
                             "fixture_provenance": {"review": reviewed}})


def test_file_inputs_is_a_list_when_the_optional_field_is_present():
    fixture = canonical_fixture(None)
    with pytest.raises(ValueError, match="file_inputs must be a list"):
        difftest.validate_hints({"arg_count": 0, "fixtures": [fixture]})


@pytest.mark.parametrize("change", [
    {"path_hex": ""}, {"path_hex": "00"}, {"path_hex": "41" * 261},
    {"handle": 0}, {"handle": 0xFFFFFFFF}, {"handle": True},
    {"size": -1}, {"size": 0x4000001},
])
def test_file_input_schema_rejects_bad_paths_handles_and_sizes(change):
    with pytest.raises(ValueError):
        imports.validate_file_inputs([controlled_entry(**change)])


def test_file_input_schema_rejects_unknown_missing_duplicate_and_conflicting_fields():
    valid = controlled_entry()
    for changed in (
        {k: v for k, v in valid.items() if k != "size"},
        {**valid, "extra": 1},
    ):
        with pytest.raises(ValueError):
            imports.validate_file_inputs([changed])
    with pytest.raises(ValueError, match="duplicate"):
        imports.validate_file_inputs([valid, controlled_entry(handle=HANDLE + 1)])
    with pytest.raises(ValueError, match="duplicate"):
        imports.validate_file_inputs([valid, controlled_entry(path_hex=(PATH_BYTES + b"x").hex())])
    with pytest.raises(ValueError, match="overlap"):
        imports.validate_file_inputs([controlled_entry(segments=[
            {"offset": 0, "data": "aabb"}, {"offset": 1, "data": "cc"}])])
    with pytest.raises(ValueError, match="outside"):
        imports.validate_file_inputs([controlled_entry(segments=[{"offset": 9, "data": "aabb"}])])
    with pytest.raises(ValueError):
        imports.validate_file_inputs([controlled_entry(segments=[{"offset": 0, "data": "zz"}])])


def test_file_input_schema_enforces_count_and_inline_byte_caps():
    too_many_files = [controlled_entry(handle=0x1000 + i, path_hex=(b"f%d" % i).hex())
                      for i in range(imports.MAX_FILE_INPUTS + 1)]
    with pytest.raises(ValueError, match="at most"):
        imports.validate_file_inputs(too_many_files)
    too_many_segments = [{"offset": i, "data": "aa"} for i in range(imports.MAX_FILE_INPUT_SEGMENTS + 1)]
    with pytest.raises(ValueError, match="at most"):
        imports.validate_file_inputs([controlled_entry(size=len(too_many_segments), segments=too_many_segments)])
    blob = "aa" * (imports.MAX_FILE_INPUT_BYTES + 1)
    with pytest.raises(ValueError, match="inline"):
        imports.validate_file_inputs([controlled_entry(size=len(blob) // 2,
                                                       segments=[{"offset": 0, "data": blob}])])


def test_file_inputs_cannot_be_combined_with_import_transcripts_or_used_top_level():
    entry = controlled_entry()
    fixture = canonical_fixture([entry])
    fixture["import_transcript"] = []
    with pytest.raises(ValueError, match="import_transcript"):
        difftest.validate_hints({"arg_count": 0, "fixtures": [fixture]})
    fixture = canonical_fixture([entry])
    with pytest.raises(ValueError, match="import_transcript"):
        difftest.validate_hints({"arg_count": 0, "fixtures": [fixture], "import_transcript": []})
    with pytest.raises(ValueError, match="supported fields"):
        difftest.validate_hints({"file_inputs": [entry]})


def test_no_file_inputs_case_bytes_and_default_machine_behavior_are_unchanged():
    # A golden digest pins the exact behavior of one import-only synthetic case without
    # the opt-in field. It covers outcome, registers, events and dirty memory bytes.
    other_path = b"plain.bin\0"
    code = call_import(CREATE, [PATH, 0, 0, 0, 3, 0, 0])
    code += call_import(READ, [0x9999, OUT, 32, COUNT, 0]) + b"\xc3"
    machine = emu.Machine(synthetic_image(code))
    arena = bytearray(emu.ARENA_SIZE)
    arena[PATH - emu.ARENA:PATH - emu.ARENA + len(other_path)] = other_path
    case = emu.Case({"eflags": 0x202}, [], bytes(arena), {}, 123)
    result = machine.run(ENTRY, case, 1000)
    view = (result.outcome, result.detail, result.regs, result.events,
            {page: hashlib.sha256(blob).hexdigest() for page, blob in result.memory.items()})
    assert hashlib.sha256(repr(view).encode()).hexdigest() == (
        "4d597e144bd4c984ca93aa57475de6111a40a8399c687ad67063e41e98f7f5a9")
