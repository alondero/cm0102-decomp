"""Emulator regressions. Fixtures are real functions in the pinned primary executable."""
import pytest

from cmre import emu, image

SCRATCH = 0x05000000


@pytest.fixture(scope="module")
def machine():
    return emu.Machine(image.primary(), watch=(0x00450A70, 0x00450A74))


def case(**regs):
    return emu.Case({"eflags": 0x202, **regs}, [0] * 4, bytes(emu.ARENA_SIZE))


def test_return_reaches_stop_with_flat_segments(machine):
    # 0x004671B0: lea eax, [ecx + 0x20]; ret
    r = machine.run(0x004671B0, case(ecx=0x1234), 100)
    assert r.outcome == "return"
    assert r.regs[0] == 0x1254


def test_fs_segment_reads_teb_seh_terminator(machine):
    machine.uc.mem_map(SCRATCH, 0x1000)
    machine.uc.mem_write(SCRATCH, bytes.fromhex("64a100000000c3"))  # mov eax, fs:[0]; ret
    r = machine.run(SCRATCH, case(), 100)
    assert r.outcome == "return"
    assert r.regs[0] == 0xFFFFFFFF


def test_unmapped_write_is_a_fault_not_a_crash(machine):
    # 0x00412EF0: mov dword ptr [ecx], imm; ret
    r = machine.run(0x00412EF0, case(ecx=0x10), 100)
    assert r.outcome == "fault"


def test_faulting_instruction_is_not_covered(machine):
    # 0x00450A70: mov ax, word ptr [ecx]; ret  -- faults immediately when ecx is unmapped
    r = machine.run(0x00450A70, case(ecx=0), 100)
    assert r.outcome == "fault"
    assert r.covered == set()


def test_completed_instructions_are_covered(machine):
    r = machine.run(0x00450A70, case(ecx=emu.ARENA), 100)
    assert r.outcome == "return"
    assert r.covered == {0x00450A70, 0x00450A73}


def test_cases_are_isolated_by_pristine_reset(machine):
    first = machine.run(0x00412EF0, case(ecx=emu.ARENA), 100)
    second = machine.run(0x00450A70, case(ecx=emu.ARENA), 100)
    assert first.outcome == second.outcome == "return"
    assert second.regs[0] & 0xFFFF == 0  # arena rewritten from the case, not left over


def test_code_section_is_not_writable(machine):
    # .text is read/execute in the real process; a store into it must fault on both sides.
    machine.uc.mem_map(SCRATCH + 0x1000, 0x1000)
    machine.uc.mem_write(SCRATCH + 0x1000, bytes.fromhex("a300104000c3"))  # mov [0x401000], eax; ret
    r = machine.run(SCRATCH + 0x1000, case(), 100)
    assert r.outcome == "fault"
    assert 0x00401000 not in r.memory  # the faulted store changed nothing, so nothing is reported


def _slot(name):
    return next(slot for slot, n in image.primary().imports.items() if n == name)


def _code(machine, offset, blob):
    machine.uc.mem_map(SCRATCH + offset, 0x1000)
    machine.uc.mem_write(SCRATCH + offset, blob)
    return SCRATCH + offset


def test_import_stub_pops_stdcall_args_and_records_the_call(machine):
    import struct

    # push 7; push 9; call [GetDeviceCaps]; ret
    entry = _code(machine, 0x2000, bytes.fromhex("6a076a09ff15") + struct.pack("<I", _slot("GDI32.dll!GetDeviceCaps")) + b"\xc3")
    r = machine.run(entry, emu.Case({"eflags": 0x202}, [0] * 4, bytes(emu.ARENA_SIZE), import_seed=5), 100)
    assert r.outcome == "return"  # stub popped both arguments, so ret reached STOP
    calls = [e for e in r.events if e[0] == "c"]
    assert calls == [("c", "GDI32.dll!GetDeviceCaps", 2, (9, 7))]


def test_import_stub_result_is_seeded(machine):
    import struct

    entry = _code(machine, 0x3000, bytes.fromhex("ff15") + struct.pack("<I", _slot("KERNEL32.dll!GetLastError")) + b"\xc3")
    a = machine.run(entry, emu.Case({"eflags": 0x202}, [0] * 4, bytes(emu.ARENA_SIZE), import_seed=1), 100)
    b = machine.run(entry, emu.Case({"eflags": 0x202}, [0] * 4, bytes(emu.ARENA_SIZE), import_seed=1), 100)
    assert a.regs[0] == b.regs[0]
    values = {machine.run(entry, emu.Case({"eflags": 0x202}, [0] * 4, bytes(emu.ARENA_SIZE), import_seed=s), 100).regs[0]
              for s in range(16)}
    assert len(values) > 2


def test_terminal_imports_still_end_the_case(machine):
    import struct

    entry = _code(machine, 0x4000, bytes.fromhex("6a00ff15") + struct.pack("<I", _slot("KERNEL32.dll!ExitProcess")) + b"\xc3")
    r = machine.run(entry, case(), 100)
    assert r.outcome == "import"


@pytest.mark.parametrize('name', ['KERNEL32.dll!ExitProcess', 'KERNEL32.dll!TerminateProcess'])
def test_process_exit_records_its_arguments_before_the_case_ends(machine, name):
    # ADR 0014 review: the trap stopped before recording the call, so a C build that
    # passed exit status 0 instead of -1 matched the original.
    import struct
    from cmre import imports

    def run(status, offset):
        pushes = b''.join(bytes.fromhex('68') + struct.pack('<I', v)
                          for v in reversed((0x1234, status)[-imports.STDCALL_ARGS[name]:]))
        entry = _code(machine, offset, pushes + bytes.fromhex('ff15') + struct.pack('<I', _slot(name)) + b'\xc3')
        return machine.run(entry, case(), 100)

    base = 0x10000 if name.endswith('ExitProcess') else 0x12000   # the module machine keeps its pages
    failed, succeeded = run(0xFFFFFFFF, base), run(0, base + 0x1000)
    assert failed.outcome == succeeded.outcome == 'import'
    assert [e for e in failed.events if e[0] == 'c'][-1][1:3] == (name, imports.STDCALL_ARGS[name])
    assert [e for e in failed.events if e[0] == 'c'] != [e for e in succeeded.events if e[0] == 'c']


def test_untouched_input_pages_are_not_reported(machine):
    # 0x004671B0 only computes a register; no arena/stack page content changes.
    arena = bytes(range(256)) * (emu.ARENA_SIZE // 256)
    r = machine.run(0x004671B0, emu.Case({"ecx": emu.ARENA, "eflags": 0x202}, [1, 2, 3], arena), 100)
    assert r.outcome == "return"
    assert not any(emu.ARENA <= p < emu.ARENA + emu.ARENA_SIZE for p in r.memory)


def test_changed_input_page_is_reported_against_case_content(machine):
    # 0x00412EF0 stores into [ecx]; the arena page must be reported because it changed.
    r = machine.run(0x00412EF0, emu.Case({"ecx": emu.ARENA + 0x2000, "eflags": 0x202}, [0] * 4, b"\xaa" * emu.ARENA_SIZE), 100)
    assert emu.ARENA + 0x2000 in r.memory


@pytest.mark.parametrize('entry,divide', [(0x0094DAC0, 0x0094DAD4), (0x0094ED10, 0x0094ED23)])
def test_repeated_divide_errors_match_fresh_machines(entry, divide):
    import unicorn

    reused = emu.Machine(image.primary(), watch=(entry, entry + 0x75))
    for numerator, flags in ((0, 0x202), (0, 0x603), (1, 0x202), (0xFFFFFFFF, 0x246)):
        incoming = emu.Case({'ebx': emu.STACK_TOP + 4, 'esi': 0xFFFFFFFF, 'eflags': flags},
                            [numerator, 0, 0, 0], bytes(emu.ARENA_SIZE))
        fresh = emu.Machine(image.primary(), watch=(entry, entry + 0x75))
        expected = fresh.run(entry, incoming, 1000)
        actual = reused.run(entry, incoming, 1000)
        assert expected.outcome == 'error'
        assert expected.detail == (unicorn.UC_ERR_EXCEPTION, divide)
        assert actual == expected

    incoming = emu.Case({'eflags': 0x202}, [21, 0, 3, 0], bytes(emu.ARENA_SIZE))
    fresh = emu.Machine(image.primary(), watch=(entry, entry + 0x75))
    actual = reused.run(entry, incoming, 1000)
    assert actual == fresh.run(entry, incoming, 1000)
    assert actual.outcome == 'return'
    assert actual.regs[0] == (7 if entry == 0x0094DAC0 else 0)


def test_cpu_reset_keeps_real_budget_stops_distinct_from_divide_errors():
    vm = emu.Machine(image.primary())
    # A genuine instruction-budget stop remains a budget stop after a CPU error.
    vm.uc.mem_map(SCRATCH, 0x1000)
    vm.uc.mem_write(SCRATCH, bytes.fromhex('ebfe'))  # jmp to itself
    zero = emu.Case({'eflags': 0x202}, [0] * 4, bytes(emu.ARENA_SIZE))
    assert vm.run(0x0094DAC0, zero, 1000).outcome == 'error'
    result = vm.run(SCRATCH, case(), 10)
    assert result.outcome == 'budget'
    assert result.detail == (SCRATCH,)


def test_original_fpcw_is_an_explicit_fixture_input_and_resets(monkeypatch):
    import json
    from pathlib import Path
    from cmre import difftest, env

    va = 0x006EC010
    captured = json.loads((Path(__file__).parent / 'fixtures/fpcw/fn_006ec010.json').read_text())
    assert captured['target_sha256'] == env.TARGET_SHA256
    fixture = captured['fixture']
    templates = difftest.arena_templates()
    default = difftest._fixture_case(fixture, templates, 10)
    supplied = difftest._fixture_case({**fixture, 'fpcw': 0x007F}, templates, 10)
    vm = emu.Machine(image.primary(), watch=(va, 0x006EECAA))
    # Original code observes the incoming control word. Neither outcome is
    # replaced by a model of native RaiseException or a default FP mask.
    first = vm.run(va, default, 200000)
    assert first.outcome == 'import'
    assert first.detail == ('KERNEL32.dll!RaiseException',)
    assert vm.run(va, supplied, 200000).outcome == 'return'
    after = vm.run(va, default, 200000)
    fresh = emu.Machine(image.primary(), watch=(va, 0x006EECAA))
    assert after == first == fresh.run(va, default, 200000)

    explanations = []
    for incoming in (default, supplied):
        monkeypatch.setattr(difftest, 'make_case', lambda *args, incoming=incoming: incoming)
        explanations.append(difftest.explain(va, (va, 0x006EECAA), set(), None, {},
                                            difftest.Options.for_function(va), 'exact', 0))
    assert explanations[0]['regs_in'] == explanations[1]['regs_in']
    assert explanations[0]['stack_in'] == explanations[1]['stack_in']
    assert explanations[0]['fpcw_in'] is None
    assert explanations[1]['fpcw_in'] == 0x007F
    assert [item['original']['outcome'] for item in explanations] == ['import', 'return']


INTERIOR = 0x00873401  # inside an original routine, not a function entry
ENTRY = 0x004671B0     # lea eax, [ecx + 0x20]; ret


def slot_machine(code: bytes, words: int = 2):
    """A machine stopping before the indirect CALL/JMP at SCRATCH + offset sites."""
    m = emu.Machine(image.primary())
    m.uc.mem_map(SCRATCH, 0x1000)
    m.uc.mem_write(SCRATCH, code)
    return m


def call_eax(target: int) -> bytes:
    # mov eax, target; push 7; mov ecx, 0x1234; call eax; add esp, 4; ret
    return (b"\xb8" + target.to_bytes(4, "little") + b"\x6a\x07\xb9\x34\x12\x00\x00\xff\xd0\x83\xc4\x04\xc3")


CALL_SITE = SCRATCH + 12


@pytest.mark.parametrize("target, outcome", [
    (INTERIOR, "interior"),
    (0x00000010, "bad-target"),       # no code there
    (emu.ARENA, "bad-target"),        # data, not code
])
def test_indirect_call_to_an_uncomparable_target_stops_before_the_call(target, outcome):
    m = slot_machine(call_eax(target))
    m.stop_indirect({CALL_SITE: None}, frozenset({ENTRY}), ((SCRATCH, SCRATCH + 0x1000),), 2)
    r = m.run(SCRATCH, case(), 100)
    assert r.outcome == outcome
    target_, site, ecx, words, shape = r.detail
    assert (target_, site, ecx, words[0], shape) == (target, CALL_SITE, 0x1234, 7, None)


@pytest.mark.parametrize("target", [ENTRY, SCRATCH + 0x40])
def test_indirect_call_to_an_entry_or_own_code_runs(target):
    code = call_eax(target)
    m = slot_machine(code + bytes(0x40 - len(code)) + b"\xc3")
    m.stop_indirect({CALL_SITE: None}, frozenset({ENTRY}), ((SCRATCH, SCRATCH + 0x1000),), 2)
    assert m.run(SCRATCH, case(), 100).outcome == "return"


def test_indirect_call_through_memory_reads_the_slot():
    # mov eax, [ecx]; push 1; call [eax + 0x3c]; ret  -- the vtable aliases the object
    m = slot_machine(bytes.fromhex("8b016a01ff503cc3"))
    m.stop_indirect({SCRATCH + 4: None}, frozenset(), ((SCRATCH, SCRATCH + 0x1000),), 1)
    arena = bytearray(emu.ARENA_SIZE)
    arena[0:4] = emu.ARENA.to_bytes(4, "little")
    arena[0x3c:0x40] = INTERIOR.to_bytes(4, "little")
    r = m.run(SCRATCH, emu.Case({"eflags": 0x202, "ecx": emu.ARENA}, [0] * 4, bytes(arena)), 100)
    assert (r.outcome, r.detail[0], r.detail[3]) == ("interior", INTERIOR, (1,))


def test_unreadable_slot_still_faults_on_the_read():
    m = slot_machine(bytes.fromhex("8b016a01ff503cc3"))
    m.stop_indirect({SCRATCH + 4: None}, frozenset(), ((SCRATCH, SCRATCH + 0x1000),), 1)
    r = m.run(SCRATCH, case(ecx=emu.ARENA), 100)  # zero vtable pointer: [0x3c] is unmapped
    assert r.outcome == "fault" and r.detail[0][:2] == (19, 0x3c)


def test_tail_jump_arguments_start_above_the_return_address():
    # push 9; push 0x55; jmp eax  (the 0x55 stands in for a return address)
    m = slot_machine(bytes.fromhex("6a096a55ffe0"))
    m.stop_indirect({SCRATCH + 4: None}, frozenset(), ((SCRATCH, SCRATCH + 0x1000),), 1)
    r = m.run(SCRATCH, case(eax=INTERIOR), 100)
    assert (r.outcome, r.detail[3]) == ("interior", (9,))


def test_without_indirect_stops_the_interior_target_executes():
    m = slot_machine(call_eax(INTERIOR))
    assert m.run(SCRATCH, case(), 100).outcome != "interior"


def _find_next_entry(machine, offset):
    import struct

    # push buffer; push 1; call [FindNextFileA]; ret
    return _code(machine, offset, bytes.fromhex("68") + struct.pack("<I", emu.ARENA + 0x100) + bytes.fromhex("6a01ff15")
                 + struct.pack("<I", _slot("KERNEL32.dll!FindNextFileA")) + b"\xc3")


def test_successful_find_next_writes_the_same_find_data_for_the_same_seed(machine):
    from cmre import imports

    entry = _find_next_entry(machine, 0x5000)
    seeds = [s for s in range(64) if imports.result(s, 0, emu.ARENA, emu.ARENA_SIZE) != 0]
    assert seeds
    for seed in seeds[:4]:
        arena = bytes([0xEE]) * emu.ARENA_SIZE  # garbage the stub must overwrite, not preserve
        r = machine.run(entry, emu.Case({"eflags": 0x202}, [0] * 4, arena, import_seed=seed), 100)
        page = r.memory[(emu.ARENA + 0x100) & ~0xFFF]
        offset = (emu.ARENA + 0x100) & 0xFFF
        assert page[offset:offset + 320] == imports.find_data(seed, 0)


def test_failed_find_next_leaves_the_buffer_alone(machine):
    from cmre import imports

    entry = _find_next_entry(machine, 0x6000)
    seed = next(s for s in range(256) if imports.result(s, 0, emu.ARENA, emu.ARENA_SIZE) == 0)
    arena = bytes([0xEE]) * emu.ARENA_SIZE
    r = machine.run(entry, emu.Case({"eflags": 0x202}, [0] * 4, arena, import_seed=seed), 100)
    assert r.regs[0] == 0
    assert (emu.ARENA + 0x100) & ~0xFFF not in r.memory  # nothing written, so no dirty page


def test_packed_events_behave_like_the_tuple_list_they_replace():
    events = emu.PackedEvents()
    expected = [("w", 0x1000, 4, 0xDEADBEEF), ("r", 0x1004, 1, 0), ("c", "Sleep", 1, (5,)),
                ("w", 0x2000, 10, (1 << 79) + 3), ("r", 0x3000, 8, (1 << 64) - 1)]
    for event in expected:
        events.append(event)
    assert len(events) == len(expected)
    assert list(events) == expected
    assert events[3] == expected[3] and events[-1] == expected[-1]
    assert events[1:4] == expected[1:4]
    assert events == expected and expected == list(events)
    other = emu.PackedEvents()
    for event in expected:
        other.append(event)
    assert events == other
    other.append(("r", 0, 1, 0))
    assert events != other
    assert not emu.PackedEvents() and events


def _mixed_events():
    items = [("w", 0x1000, 4, 0xDEADBEEF), ("r", 0x1004, 1, 0), ("c", "Sleep", 1, (5,)),
             ("w", 0x2000, 10, (1 << 79) + 3), ("r", 0x1004, 1, 0), ("r", 0x3000, 8, (1 << 64) - 1)]
    events = emu.PackedEvents()
    for item in items:
        events.append(item)
    return events, items


def test_packed_events_index_count_contains_and_reversed_match_the_list():
    events, items = _mixed_events()
    for item in items + [("r", 9, 9, 9)]:
        assert (item in events) == (item in items)
        assert events.count(item) == items.count(item)
    assert events.index(("r", 0x1004, 1, 0)) == 1
    assert events.index(("r", 0x1004, 1, 0), 2) == 4
    assert events.index(("c", "Sleep", 1, (5,)), 0, 3) == 2
    assert events.index(("r", 0x3000, 8, (1 << 64) - 1), -1) == 5
    for args in ((("r", 0x1004, 1, 0), 5), (("c", "Sleep", 1, (5,)), 0, 2), (("x", 0, 0, 0),)):
        with pytest.raises(ValueError):
            events.index(*args)
    assert list(reversed(events)) == list(reversed(items))


def test_packed_events_repr_and_str_equal_the_list_repr():
    events, items = _mixed_events()
    assert repr(events) == repr(items) and str(events) == str(items)
    assert repr(emu.PackedEvents()) == "[]"


def test_a_long_loop_keeps_event_memory_bounded_per_event(machine):
    import tracemalloc
    machine.uc.mem_map(SCRATCH + 0x30000, 0x1000)
    # L: mov [eax], ecx; dec ecx; jnz L; ret
    machine.uc.mem_write(SCRATCH + 0x30000, bytes.fromhex("8908" "49" "75fb" "c3"))

    def retained(iterations):
        machine.run(SCRATCH + 0x30000, case(eax=emu.ARENA, ecx=1), 100)  # drop the previous run's events
        tracemalloc.start()
        try:
            before = tracemalloc.get_traced_memory()[0]
            r = machine.run(SCRATCH + 0x30000, case(eax=emu.ARENA, ecx=iterations), 1_000_000)
            grown = tracemalloc.get_traced_memory()[1] - before
        finally:
            tracemalloc.stop()
        assert r.outcome == "return" and r.events[0] == ("w", emu.ARENA, 4, iterations)
        return grown, len(r.events)

    small, small_events = retained(10000)
    large, large_events = retained(40000)
    # A tuple of four with two boxed ints costs over 100 bytes; the packed form stays small.
    assert (large - small) / (large_events - small_events) < 40


def test_packed_events_calls_equal_the_filtered_list():
    events, items = _mixed_events()
    events.append(("c", "GetTickCount", 0, ()))
    events.append(("w", 0x1000, 4, 7))
    events.append(("q", "odd-kind", 0, ()))
    items += [("c", "GetTickCount", 0, ()), ("w", 0x1000, 4, 7), ("q", "odd-kind", 0, ())]
    assert events.calls() == [e for e in items if e[0] == "c"]
    assert events.calls() == [e for e in events if e[0] == "c"]
    assert emu.PackedEvents().calls() == []


def test_access_hook_records_the_same_events_as_append():
    import unicorn
    machine = emu.Machine.__new__(emu.Machine)
    machine.pristine, machine.dirty, machine.written = {0x1000: b""}, set(), set()
    machine._stale = machine.jump_runtime = None
    machine.attribute_reads = machine.track_dead_stack_reads = False
    machine.events = emu.PackedEvents()
    machine._read_value = lambda address, size: {0x2000: 0x11, 0x2008: (1 << 64) - 1}[address]
    expected = emu.PackedEvents()
    machine._access(None, unicorn.UC_MEM_WRITE, 0x1FFE, 4, -1, None)
    expected.append(("w", 0x1FFE, 4, 0xFFFFFFFF))
    machine._access(None, unicorn.UC_MEM_WRITE, 0x5000, 10, (1 << 79) + 3, None)
    expected.append(("w", 0x5000, 10, (1 << 79) + 3))
    machine._access(None, unicorn.UC_MEM_READ, 0x2000, 1, 0, None)
    expected.append(("r", 0x2000, 1, 0x11))
    machine._access(None, unicorn.UC_MEM_READ, 0x2008, 8, 0, None)
    expected.append(("r", 0x2008, 8, (1 << 64) - 1))
    assert machine.events == expected and list(machine.events) == list(expected)
    assert machine.dirty == machine.written == {0x1000}
    machine.pristine = {0x3000: b"", 0x7000: b""}
    machine.dirty, machine.written = set(), set()
    machine._access(None, unicorn.UC_MEM_WRITE, 0x2FFE, 4, 5, None)
    expected.append(("w", 0x2FFE, 4, 5))
    assert machine.dirty == machine.written == {0x3000}
    machine._access(None, unicorn.UC_MEM_WRITE, 0x6FF9, 8, -2, None)
    expected.append(("w", 0x6FF9, 8, (1 << 64) - 2))
    machine._access(None, unicorn.UC_MEM_WRITE, 0x7000, 0, 9, None)
    expected.append(("w", 0x7000, 0, 0))
    assert machine.dirty == machine.written == {0x3000, 0x7000}
    assert machine.events == expected and list(machine.events) == list(expected)
