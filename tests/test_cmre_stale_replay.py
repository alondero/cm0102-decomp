"""Stale-stack replay (C tier): an original callee that reads stack bytes left over by an
earlier, finished frame sees values that follow the caller's frame layout. The original
run records those reads; a mismatching C case is re-run with the same leftover values
supplied to the same callee reads, and passes only if everything compared then agrees.
Authored instructions and results only; no supplied executable required."""
from types import SimpleNamespace

from cmre import difftest, emu, env, image

PAGE = 0x1000
CODE = 0x401000
GLOBAL = 0x402000


def _image(code: bytes):
    return SimpleNamespace(base=0x400000, headers=bytes(PAGE), imports={},
                           sections=[image.Section('.text', CODE, PAGE, code, 0x60000000),
                                     image.Section('.data', GLOBAL, PAGE, bytes(PAGE), 0xc0000000)])


def _call(at: int, target: int) -> bytes:
    return b'\xe8' + ((target - (at + 5)) & 0xFFFFFFFF).to_bytes(4, 'little')


def _program(functions: dict[int, bytes]) -> bytes:
    """Place each function's bytes at CODE + offset."""
    blob = bytearray(b'\xcc' * PAGE)
    for offset, body in functions.items():
        blob[offset:offset + len(body)] = body
    return bytes(blob)


A = 0x100   # writer: sub esp,8; mov dword [esp+4],0x7b; add esp,8; ret
B = 0x140   # reader: sub esp,8; mov eax,[esp+4]; add esp,8; ret   (eax = leftover)
Z = 0x180   # other writer, same frame shape as A: leaves 0x99
SAME = 0x1c0  # same-frame reuse: sub esp,4; mov [esp],0x7b; add esp,4; sub esp,4; mov eax,[esp]; add esp,4; ret
B_READ = CODE + B + 3

WRITER = bytes.fromhex('83ec08' 'c74424047b000000' '83c408' 'c3')
READER = bytes.fromhex('83ec08' '8b442404' '83c408' 'c3')
OTHER = bytes.fromhex('83ec08' 'c744240499000000' '83c408' 'c3')
SAME_FRAME = bytes.fromhex('83ec04' 'c704247b000000' '83c404' '83ec04' '8b0424' '83c404' 'c3')


def _f(offset: int, *callees: int, prologue: bytes = b'', epilogue: bytes = b'') -> bytes:
    body = bytearray(prologue)
    for target in callees:
        body += _call(CODE + offset + len(body), CODE + target)
    return bytes(body + epilogue + b'\xc3')


def _machine(functions: dict[int, bytes]):
    return emu.Machine(_image(_program({A: WRITER, B: READER, Z: OTHER, SAME: SAME_FRAME, **functions})))


def _case():
    return emu.Case({'eflags': 0x202}, [], bytes(emu.ARENA_SIZE))


def _record(machine, entry, region):
    machine.track_stale_reads, machine.stale_exclude = True, (region,)
    try:
        return machine.run(entry, _case(), 200)
    finally:
        machine.track_stale_reads, machine.stale_exclude = False, ()


def _replay(machine, entry, region, records):
    machine.stale_replay, machine.stale_exclude = list(records), (region,)
    try:
        return machine.run(entry, _case(), 200)
    finally:
        machine.stale_replay, machine.stale_exclude = None, ()


F = 0x000
F_REGION = (CODE + F, CODE + F + 0x40)


# recording ----------------------------------------------------------------------------------

def test_a_callee_read_of_an_earlier_callees_leftover_is_recorded():
    machine = _machine({F: _f(F, A, B)})
    result = _record(machine, CODE + F, F_REGION)
    assert result.regs[0] == 0x7b
    [(eip, size, rel, mask, value)] = [r[:5] for r in result.stale_reads]
    assert (eip, size, rel, mask, value) == (B_READ, 4, (-4, -3, -2, -1), 0xF, (0x7b).to_bytes(4, 'little'))


def test_a_slot_written_and_reread_inside_one_activation_is_not_stale():
    """Review of the ESP-rise rule: add esp / sub esp inside one frame does not end it."""
    machine = _machine({F: _f(F, SAME)})
    result = _record(machine, CODE + F, F_REGION)
    assert result.regs[0] == 0x7b and result.stale_reads == ()


def test_bytes_a_live_caller_wrote_before_the_callee_started_are_leftovers_in_its_frame():
    # F: sub esp,8; mov dword [esp],0x55; add esp,8; call B'  where B' reads [esp] after sub esp,4
    reader = bytes.fromhex('83ec04' '8b0424' '83c404' 'c3')
    machine = _machine({F: _f(F, 0x200, prologue=bytes.fromhex('83ec08' 'c7042455000000' '83c408')),
                        0x200: reader})
    result = _record(machine, CODE + F, F_REGION)
    assert result.regs[0] == 0x55
    assert [(r[0], r[2], r[4]) for r in result.stale_reads] == [(CODE + 0x203, (-4, -3, -2, -1), (0x55).to_bytes(4, 'little'))]


def test_reads_by_the_function_under_test_are_not_recorded():
    # F itself: sub esp,8; add esp,8; mov eax,[esp-8]: its own leftover read is the C's job
    machine = _machine({F: bytes.fromhex('83ec08' '83c408' '8b4424f8' 'c3')})
    assert _record(machine, CODE + F, F_REGION).stale_reads == ()


def test_excluded_reader_ranges_are_not_recorded():
    machine = _machine({F: _f(F, A, B)})
    machine.track_stale_reads, machine.stale_exclude = True, (F_REGION, (CODE + B, CODE + B + 0x10))
    assert machine.run(CODE + F, _case(), 200).stale_reads == ()


def test_stack_arguments_and_return_addresses_are_not_stale():
    # F: push 7; call R; add esp,4; ret   R: mov eax,[esp+4]; ret
    machine = _machine({F: bytes.fromhex('6a07') + _call(CODE + 2, CODE + 0x200) + bytes.fromhex('83c404c3'),
                        0x200: bytes.fromhex('8b442404c3')})
    result = _record(machine, CODE + F, F_REGION)
    assert result.regs[0] == 7 and result.stale_reads == ()


def test_tracking_is_off_unless_requested_and_switches_on_after_untracked_runs():
    machine = _machine({F: _f(F, A, B)})
    assert machine.run(CODE + F, _case(), 200).stale_reads == ()
    assert len(_record(machine, CODE + F, F_REGION).stale_reads) == 1
    assert machine.run(CODE + F, _case(), 200).stale_reads == ()


def test_tracking_does_not_change_the_run():
    machine = _machine({F: _f(F, A, B)})
    plain = machine.run(CODE + F, _case(), 200)
    tracked = _record(machine, CODE + F, F_REGION)
    assert (plain.outcome, plain.detail, plain.regs, plain.events) == \
        (tracked.outcome, tracked.detail, tracked.regs, tracked.events)


# replay -------------------------------------------------------------------------------------

G = 0x040   # the "recovered" caller: a different earlier callee leaves 0x99 in the same slot
G_REGION = F_REGION


def test_replay_supplies_the_original_leftover_to_the_same_callee_read():
    machine = _machine({F: _f(F, A, B), G: _body(G, ('call', A), SHIFT_IN, ('call', B), SHIFT_OUT)})
    records = _record(machine, CODE + F, F_REGION).stale_reads
    replayed = _replay(machine, CODE + G, (CODE + G, CODE + G + 0x40), records)
    # the read event reports the replayed value
    assert [e for e in replayed.events if e[0] == 'r' and e[2] == 4 and e[3] == 0x7b]


A2 = 0x240  # writer of a caller-supplied value: sub esp,8; mov [esp+4],ecx; add esp,8; ret
STORE_ECX = bytes.fromhex('83ec08' '894c2404' '83c408' 'c3')
F2, G2 = 0x080, 0x0c0
F2_REGION, G2_REGION = (CODE + F2, CODE + F2 + 0x40), (CODE + G2, CODE + G2 + 0x40)


def _body(offset: int, *parts) -> bytes:
    """Concatenate raw bytes and ('call', target) parts at CODE + offset, then ret."""
    body = bytearray()
    for part in parts:
        body += _call(CODE + offset + len(body), CODE + part[1]) if isinstance(part, tuple) else part
    return bytes(body + b'\xc3')


def _mov_ecx(value: int) -> bytes:
    return b'\xb9' + value.to_bytes(4, 'little')


SHIFT_IN, SHIFT_OUT = bytes.fromhex('83ec04'), bytes.fromhex('83c404')


def test_replay_passes_when_the_same_writer_wrote_the_same_bytes_in_a_different_layout():
    # Original: call A; call B (B reads A's leftover). C: call A; sub esp,4; call B; add esp,4,
    # so B's frame sits 4 bytes lower and reads a slot A never wrote.
    machine = _machine({F: _f(F, A, B), G: _body(G, ('call', A), SHIFT_IN, ('call', B), SHIFT_OUT)})
    records = _record(machine, CODE + F, F_REGION).stale_reads
    assert machine.run(CODE + G, _case(), 200).regs[0] == 0
    replayed = _replay(machine, CODE + G, (CODE + G, CODE + G + 0x40), records)
    assert replayed.regs[0] == 0x7b
    assert replayed.stale_replay == {'records': 1, 'consumed': 1, 'complete': True}


def test_replay_refuses_leftovers_from_a_writer_the_recovered_run_never_ran():
    # Review 2026-12-04: a C calling Z instead of A must not inherit A's leftover.
    machine = _machine({F: _f(F, A, B), G: _f(G, Z, B)})
    records = _record(machine, CODE + F, F_REGION).stale_reads
    assert _replay(machine, CODE + G, (CODE + G, CODE + G + 0x40), records).stale_replay['complete'] is False


def test_replay_refuses_a_leftover_whose_writer_got_a_different_value_from_the_c():
    # Review 2026-12-04 false pass: the C feeds the earlier callee 0x55 instead of 0x7b.
    machine = _machine({F2: _body(F2, _mov_ecx(0x7b), ('call', A2), ('call', B)),
                        G2: _body(G2, _mov_ecx(0x55), ('call', A2), ('call', B)), A2: STORE_ECX})
    records = _record(machine, CODE + F2, F2_REGION).stale_reads
    assert machine.run(CODE + G2, _case(), 200).regs[0] == 0x55
    replayed = _replay(machine, CODE + G2, G2_REGION, records)
    assert replayed.stale_replay['complete'] is False and replayed.regs[0] == 0x55


def test_replay_accepts_a_caller_supplied_value_the_c_supplies_identically():
    machine = _machine({F2: _body(F2, _mov_ecx(0x7b), ('call', A2), ('call', B)),
                        G2: _body(G2, _mov_ecx(0x7b), ('call', A2), SHIFT_IN, ('call', B), SHIFT_OUT),
                        A2: STORE_ECX})
    records = _record(machine, CODE + F2, F2_REGION).stale_reads
    replayed = _replay(machine, CODE + G2, G2_REGION, records)
    assert replayed.stale_replay['complete'] is True and replayed.regs[0] == 0x7b


def test_replay_refuses_a_leftover_the_function_under_test_wrote_itself():
    # The function's own dead-stack write read by a callee: its value is the C's job.
    reader = bytes.fromhex('83ec04' '8b0424' '83c404' 'c3')
    own = _f(F, 0x200, prologue=bytes.fromhex('83ec08' 'c7042455000000' '83c408'))
    machine = _machine({F: own, 0x200: reader})
    records = _record(machine, CODE + F, F_REGION).stale_reads
    assert records
    assert _replay(machine, CODE + F, F_REGION, records).stale_replay['complete'] is False


def test_a_record_keys_every_stale_byte_by_its_own_owner_offset():
    machine = _machine({F: _f(F, A, B)})
    [record] = _record(machine, CODE + F, F_REGION).stale_reads
    assert record[2] == (-4, -3, -2, -1)


def test_a_get_eip_call_does_not_turn_the_callees_own_slots_into_leftovers():
    # callee: call $+5; pop eax; sub esp,4; mov [esp],0x7b; mov eax,[esp]; add esp,4; ret
    getter = bytes.fromhex('e800000000' '58' '83ec04' 'c704247b000000' '8b0424' '83c404' 'c3')
    machine = _machine({F: _f(F, 0x280), 0x280: getter})
    result = _record(machine, CODE + F, F_REGION)
    assert result.regs[0] == 0x7b and result.stale_reads == ()


def _saved_register_case(writer: bytes, set_register: bytes, original: int, recovered: int,
                         reader: int = B):
    """F2/G2 set a register to different values, call `writer` (which saves it), then `reader`."""
    load = lambda value: set_register + value.to_bytes(4, 'little')
    machine = _machine({F2: _body(F2, load(original), ('call', 0x2c0), ('call', reader)),
                        G2: _body(G2, load(recovered), ('call', 0x2c0), ('call', reader)), 0x2c0: writer,
                        0x340: READ_SECOND_SLOT})
    records = _record(machine, CODE + F2, F2_REGION).stale_reads
    assert records and records[0][4] == original.to_bytes(4, 'little')
    return machine, records


ENTER_WRITER = bytes.fromhex('c8080000' 'c745fc7b000000' 'c9' 'c3')   # enter 8,0; mov [ebp-4],0x7b; leave; ret
PUSH_ESI_WRITER = bytes.fromhex('56' '83ec04' '83c404' '5e' 'c3')     # push esi; sub esp,4; add esp,4; pop esi; ret
READ_SECOND_SLOT = bytes.fromhex('83ec08' '8b0424' '83c408' 'c3')   # sub esp,8; mov eax,[esp]; add esp,8; ret
PUSH_ECX_WRITER = bytes.fromhex('51' '83ec04' '83c404' '59' 'c3')     # push ecx; ...; pop ecx; ret


def test_a_callee_saved_register_save_replays_like_layout():
    # 2026-12-04 measurement: every blocked byte of fn_0078a5b0 was callee 0x0078ac90's
    # `push esi`. Callee-saved register contents at a call are register allocation, which
    # faithful C must not steer; the same save at the same frame offset still must run.
    machine, records = _saved_register_case(PUSH_ESI_WRITER, b'\xbe', 0x1111, 0x2222)
    replayed = _replay(machine, CODE + G2, G2_REGION, records)
    assert replayed.stale_replay['complete'] is True and replayed.regs[0] == 0x1111


def test_an_enter_saved_ebp_replays_like_layout():
    machine, records = _saved_register_case(ENTER_WRITER, b'\xbd', 0x1111, 0x2222)
    assert _replay(machine, CODE + G2, G2_REGION, records).stale_replay['complete'] is True


def test_a_saved_ecx_is_still_a_value_because_it_carries_the_thiscall_receiver():
    machine, records = _saved_register_case(PUSH_ECX_WRITER, b'\xb9', 0x1111, 0x2222)
    assert _replay(machine, CODE + G2, G2_REGION, records).stale_replay['complete'] is False


def test_a_push_of_a_changed_callee_saved_register_is_still_a_value():
    # Review round 2 (2026-12-04): push ebx; mov ebx,ecx; push ebx; add esp,4; pop ebx; ret.
    # The second push carries ECX (an argument) and must not count as a save.
    laundering = bytes.fromhex('53' '89cb' '53' '83c404' '5b' 'c3')
    machine, records = _saved_register_case(laundering, b'\xb9', 0x7b, 0x55, reader=0x340)
    replayed = _replay(machine, CODE + G2, G2_REGION, records)
    assert replayed.stale_replay['complete'] is False and replayed.regs[0] == 0x55


def test_only_the_first_push_of_a_register_per_activation_is_a_save():
    # Review round 3: push esi; push esi (still the entry value) - the second is an input copy.
    twice = bytes.fromhex('56' '56' '83c404' '5e' 'c3')
    machine, records = _saved_register_case(twice, b'\xbe', 0x1111, 0x2222, reader=0x340)
    assert _replay(machine, CODE + G2, G2_REGION, records).stale_replay['complete'] is False


def test_enter_with_a_nesting_level_is_not_a_save():
    enter_level = bytes.fromhex('c8080001' 'c9' 'c3')   # enter 8,1; leave; ret
    machine = _machine({F2: _body(F2, b'\xbd' + (0x1111).to_bytes(4, 'little'), ('call', 0x2c0), ('call', B)),
                        G2: _body(G2, b'\xbd' + (0x2222).to_bytes(4, 'little'), ('call', 0x2c0), ('call', B)),
                        0x2c0: enter_level})
    records = _record(machine, CODE + F2, F2_REGION).stale_reads
    assert _replay(machine, CODE + G2, G2_REGION, records).stale_replay['complete'] is False


def test_pushad_is_still_a_value():
    pushad_writer = bytes.fromhex('60' '61' 'c3')   # pushad; popad; ret
    machine = _machine({F2: _body(F2, _mov_ecx(0x7b), ('call', 0x2c0), ('call', 0x300)),
                        G2: _body(G2, _mov_ecx(0x55), ('call', 0x2c0), ('call', 0x300)),
                        0x2c0: pushad_writer,
                        0x300: bytes.fromhex('83ec20' '8b442418' '83c420' 'c3')})   # reads the saved ECX
    records = _record(machine, CODE + F2, F2_REGION).stale_reads
    assert records
    assert _replay(machine, CODE + G2, G2_REGION, records).stale_replay['complete'] is False


def test_a_saved_register_replay_still_needs_the_same_save_to_run():
    machine, records = _saved_register_case(PUSH_ESI_WRITER, b'\xbe', 0x1111, 0x2222)
    machine2 = _machine({G2: _body(G2, b'\xbe' + (0x2222).to_bytes(4, 'little'), ('call', A), ('call', B))})
    assert _replay(machine2, CODE + G2, G2_REGION, records).stale_replay['complete'] is False


class _FakeUc:
    def __init__(self, eip):
        self.eip, self.memory = eip, {}

    def reg_read(self, _register):
        return self.eip

    def mem_read(self, address, size):
        return bytes(self.memory.get(address + i, 0) for i in range(size))

    def mem_write(self, address, blob):
        for i, value in enumerate(blob):
            self.memory[address + i] = value


def test_host_import_writes_are_never_replayable_provenance():
    stale = emu._StaleStack([(CODE, CODE + PAGE)], (), None)
    slot = emu.STACK_TOP - 0x100
    stale.wrote(CODE + 0x10, slot, 4, 0x7b, host=True)
    stale.activations.append((slot + 0x40, stale.seq))   # a later callee owns the slot
    stale.read(_FakeUc(CODE + 0x20), slot, 4)
    [record] = stale.records
    assert record[5] == (False, False, False, False)


def test_replay_with_an_extra_stale_read_is_incomplete():
    machine = _machine({F: _f(F, A, B), G: _f(G, Z, B, B)})
    records = _record(machine, CODE + F, F_REGION).stale_reads
    assert _replay(machine, CODE + G, G_REGION, records).stale_replay['complete'] is False


def test_replay_with_an_unconsumed_record_is_incomplete():
    machine = _machine({F: _f(F, A, B), G: _f(G, Z)})
    records = _record(machine, CODE + F, F_REGION).stale_reads
    assert _replay(machine, CODE + G, G_REGION, records).stale_replay == \
        {'records': 1, 'consumed': 0, 'complete': False}


def test_replay_does_not_touch_a_read_the_recovered_side_initialized():
    # G writes B's slot from inside B's own activation? No: B' writes then reads (not stale)
    machine = _machine({F: _f(F, A, B), G: _f(G, SAME)})
    records = _record(machine, CODE + F, F_REGION).stale_reads
    replayed = _replay(machine, CODE + G, G_REGION, records)
    assert replayed.stale_replay['complete'] is False


def test_replay_state_does_not_leak_into_the_next_run():
    machine = _machine({F: _f(F, A, B), G: _f(G, Z, B)})
    records = _record(machine, CODE + F, F_REGION).stale_reads
    _replay(machine, CODE + G, G_REGION, records)
    plain = machine.run(CODE + G, _case(), 200)
    assert plain.regs[0] == 0x99 and plain.stale_replay is None


# classification within a whole gate run ------------------------------------------------------

def _result(eax, *, stale=(), replay=None, covered=(), events=None):
    events = [('c', 'x', 1, (1,))] if events is None else events
    return emu.Result('return', (), (eax,) + (0,) * 8, events, {}, set(covered),
                      stale_reads=tuple(stale), stale_replay=replay)


RECORD = (CODE + 0x143, 4, (-4, -3, -2, -1), 0xF, b'\x7b\0\0\0', (None,) * 4)


class _Machine:
    """Stub: `plain` per case; with tracking on, the recorded re-run; with replay, `replayed`."""

    def __init__(self, plain, tracked=None, replayed=None):
        self.plain, self.tracked, self.replayed = plain, tracked or {}, replayed or {}
        self.track_stale_reads, self.stale_replay, self.stale_exclude = False, None, ()
        self.track_dead_stack_reads = False
        self.uc, self.logical_budget, self.calls, self.seen = None, False, 0, []

    def run(self, *args):
        if self.stale_replay is not None:
            self.seen.append(('replay', self.calls - 1, tuple(self.stale_replay)))
            return self.replayed[self.calls - 1]
        if self.track_stale_reads or self.track_dead_stack_reads:
            self.seen.append(('tracked', self.calls - 1))
            return self.tracked.get(self.calls - 1, self.plain[self.calls - 1])
        self.calls += 1
        self.seen.append(('plain', self.calls - 1))
        return self.plain[self.calls - 1]


def _gate(monkeypatch, original, recovered, cases=10, profile='semantic'):
    stubs = iter([original, recovered])
    monkeypatch.setattr(emu, 'Machine', lambda *args, **kwargs: next(stubs))
    monkeypatch.setattr(image, 'primary', lambda: SimpleNamespace())
    monkeypatch.setattr(difftest, 'make_case', lambda *args: emu.Case({}, [], b''))
    monkeypatch.setattr(difftest, 'arena_templates', lambda: ())
    monkeypatch.setattr(difftest, 'semantic_fp', lambda *args: ())
    built = SimpleNamespace(entry=env.LINK_BASE + 0x1000, symbols={}, image=SimpleNamespace(
        text=SimpleNamespace(va=env.LINK_BASE + 0x1000, end=env.LINK_BASE + 0x2000), x87_bindings=()))
    options = difftest.Options(**{**difftest.DEFAULTS, 'cases': cases, 'discovery': 0}, seed=1, hints={})
    return difftest.run(CODE, (CODE, CODE + 16), {CODE, CODE + 1}, built, {}, options, profile)


def _pair(cases=10, differing=(3,), covered=None, tracked_stale=True, replayed_eax=0x7b,
          replay_state=None, tracked_override=None):
    covered = covered or {}
    plain = [_result(0x7b, covered=covered.get(n, {CODE})) for n in range(cases)]
    tracked = {n: _result(0x7b, covered=covered.get(n, {CODE}), stale=[RECORD] if tracked_stale else ())
               for n in differing}
    tracked.update(tracked_override or {})
    state = replay_state or {'records': 1, 'consumed': 1, 'complete': True}
    recovered_plain = [_result(0x99 if n in differing else 0x7b) for n in range(cases)]
    replayed = {n: _result(replayed_eax, replay=state) for n in differing}
    return _Machine(plain, tracked), _Machine(recovered_plain, replayed=replayed)


def test_a_case_that_agrees_once_the_leftover_is_replayed_passes_and_counts_coverage(monkeypatch):
    original, recovered = _pair(covered={3: {CODE, CODE + 1}})
    result = _gate(monkeypatch, original, recovered)
    assert result['mismatches'] == [] and result['inconclusive'] == 0
    assert result['stale_replay_cases'] == 1 and result['stale_replay_examples'] == [3]
    assert result['coverage'] == 1.0
    assert ('replay', 3, (RECORD,)) in recovered.seen


def test_a_replayed_case_that_still_differs_is_a_mismatch(monkeypatch):
    original, recovered = _pair(replayed_eax=0x55)
    result = _gate(monkeypatch, original, recovered)
    assert [m['case'] for m in result['mismatches']] == [3]
    assert 'stale_replay_cases' not in result


def test_an_incomplete_replay_is_a_mismatch(monkeypatch):
    original, recovered = _pair(replay_state={'records': 1, 'consumed': 0, 'complete': False})
    result = _gate(monkeypatch, original, recovered)
    assert [m['case'] for m in result['mismatches']] == [3]


def test_no_recorded_stale_read_means_no_replay(monkeypatch):
    original, recovered = _pair(tracked_stale=False)
    result = _gate(monkeypatch, original, recovered)
    assert [m['case'] for m in result['mismatches']] == [3]
    assert not any(call[0] == 'replay' for call in recovered.seen)


def test_a_recording_rerun_that_differs_from_the_first_run_is_ignored(monkeypatch):
    diverged = {3: _result(0x7b, stale=[RECORD], events=[('c', 'x', 1, (9,))])}
    original, recovered = _pair(tracked_override=diverged)
    result = _gate(monkeypatch, original, recovered)
    assert [m['case'] for m in result['mismatches']] == [3]
    assert not any(call[0] == 'replay' for call in recovered.seen)


def test_equal_cases_never_pay_for_tracking_or_replay(monkeypatch):
    original, recovered = _pair(differing=())
    result = _gate(monkeypatch, original, recovered)
    assert result['mismatches'] == [] and 'stale_replay_cases' not in result
    assert all(call[0] == 'plain' for call in original.seen + recovered.seen)


def test_the_abi_profile_never_replays(monkeypatch):
    original, recovered = _pair()
    _gate(monkeypatch, original, recovered, profile='abi')
    assert not any(call[0] in ('replay', 'tracked') for call in original.seen + recovered.seen)


def test_the_acceptance_record_keeps_the_replayed_cases(tmp_path):
    from cmre import recover
    source = tmp_path / 'fn.c'
    source.write_text('int x;')
    difftest_report = {'profile': 'semantic', 'returns': 'int', 'inputs': 'v2', 'cases': 600, 'seed': 1,
                       'outcomes': {'return': 600}, 'coverage': 1.0, 'inconclusive': 0, 'result_digest': 'd',
                       'stale_replay_cases': 2, 'stale_replay_examples': [5, 9]}
    report = {'tier': 'c', 'harness_version': 1, 'harness_sha256': 'h', 'toolchain': {}, 'key': 'k',
              'source_dependencies': [], 'preprocessed_sha256': 'p',
              'builds': {'-O0': {'difftest': difftest_report}}}
    record = recover._tier_record(report, source)
    assert record['validation']['-O0']['stale_replay_cases'] == 2
    assert record['validation']['-O0']['stale_replay_examples'] == [5, 9]


def test_writes_inside_a_long_run_do_not_grow_the_replay_tag_table():
    # `produced` answers "did the recovered run make this tag?" for tags a replay record names;
    # keeping every tag of every write made memory grow with the instructions executed.
    slot = emu.STACK_TOP - 0x100
    recording = emu._StaleStack([(CODE, CODE + PAGE)], (), None)
    for _ in range(2000):
        recording.wrote(CODE + 0x10, slot, 4, 0x7b)
    assert len(recording.produced) == 0
    wanted = (CODE + 0x10, slot - emu.STACK_TOP, 5, False)
    replay = emu._StaleStack([(CODE, CODE + PAGE)], (),
                             [(CODE + 0x20, 4, (None,) * 4, 15, bytes(4), (wanted,) * 4)])
    for _ in range(2000):
        replay.wrote(CODE + 0x10, slot, 4, 0x7b)
    assert set(replay.produced) == {wanted}


def _tagged_replay(written_value):
    """A replay whose only record names the tag the first write of byte 0 produces."""
    slot = emu.STACK_TOP - 0x100
    tag = (CODE + 0x10, slot - emu.STACK_TOP, 0, False)
    record = (CODE + 0x20, 1, (-0x40,), 1, bytes([0x7b]), (tag,))
    replay = emu._StaleStack([(CODE, CODE + PAGE)], (), [record])
    replay.wrote(CODE + 0x10, slot, 1, written_value)
    replay.activations.append((slot + 0x40, replay.seq))   # a later callee owns the slot
    replay.read(_FakeUc(CODE + 0x20), slot, 1)
    return replay


def test_replay_consumes_a_tag_the_recovered_run_produced_with_the_same_byte():
    replay = _tagged_replay(0x7b)
    assert replay.produced == {(CODE + 0x10, emu.STACK_TOP - 0x100 - emu.STACK_TOP, 0, False): 0x7b}
    assert replay.replay_state() == {'records': 1, 'consumed': 1, 'complete': True}


def test_replay_diverges_when_the_produced_tag_carries_another_byte():
    replay = _tagged_replay(0x55)
    assert replay.replay_state() == {'records': 1, 'consumed': 0, 'complete': False}
