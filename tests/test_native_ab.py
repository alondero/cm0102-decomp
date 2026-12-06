"""Native in-situ A/B cases (ADR 0025, proposed): the comparison and scheduling logic of one sampled real call."""
import struct

from cmre import native_ab

PAGE = native_ab.PAGE
STACK = (0x00100000, 0x00300000)  # the sampled thread's whole stack allocation
ESP = 0x0019F000                  # final ESP after the call returned


def regs(**kw):
    base = {"Eax": 1, "Ebx": 2, "Ecx": 3, "Edx": 4, "Esi": 5, "Edi": 6, "Ebp": 0x0019F100, "Esp": ESP}
    base.update(kw)
    return base


FPU = native_ab.Fpu(control=0x027F, top=0, st0=bytes(10))


def page_with(words: dict[int, int], fill: int = 0) -> bytes:
    data = bytearray(struct.pack("<I", fill) * (PAGE // 4))
    for offset, value in words.items():
        struct.pack_into("<I", data, offset, value)
    return bytes(data)


def side(registers=None, fpu=FPU, pages=None, events=(), exceptions=()):
    return native_ab.Side(regs=registers or regs(), fpu=fpu, pages=pages or {}, events=tuple(events),
                          exceptions=tuple(exceptions))


def compare(a, b, returns="int", snapshot=None, arg_slots=None):
    return native_ab.compare(a, b, returns=returns, stack=STACK, snapshot_page=(snapshot or {}).get,
                             arg_slots=arg_slots)


def test_native_case_compares_under_the_gate_contract():
    # Return registers follow the declared return kind (difftest._normalize_semantic).
    assert compare(side(regs(Eax=7)), side(regs(Eax=9)), returns="void") == []
    assert compare(side(regs(Eax=0x0000FFFF)), side(regs(Eax=0xFFFFFFFF)), returns="int")[0]["reg"] == "Eax"
    assert compare(side(regs(Eax=0x1234FFFF)), side(regs(Eax=0x9999FFFF)), returns="int16") == []
    assert compare(side(regs(Eax=0x12)), side(regs(Eax=0x13)), returns="int8")[0]["reg"] == "Eax"
    assert compare(side(regs(Edx=1)), side(regs(Edx=2)), returns="int") == []
    assert compare(side(regs(Edx=1)), side(regs(Edx=2)), returns="int64")[0]["reg"] == "Edx"
    # Callee-saved registers and ESP always count; ECX never does.
    assert compare(side(regs(Esi=5)), side(regs(Esi=6)))[0]["reg"] == "Esi"
    assert compare(side(regs(Esp=ESP)), side(regs(Esp=ESP + 4)))[0]["reg"] == "Esp"
    assert compare(side(regs(Ecx=1)), side(regs(Ecx=2))) == []
    # A returned stack address canonicalises like the gate's STACK_MARK.
    assert compare(side(regs(Eax=0x0019C9E0)), side(regs(Eax=0x0019F500))) == []
    # FPU: control word and depth always; ST(0) only for a float return.
    other_cw = native_ab.Fpu(control=0x037F, top=0, st0=bytes(10))
    assert compare(side(fpu=FPU), side(fpu=other_cw), returns="void")[0]["fpu"]
    other_st0 = native_ab.Fpu(control=0x027F, top=0, st0=b"\x01" + bytes(9))
    assert compare(side(fpu=FPU), side(fpu=other_st0), returns="int") == []
    assert compare(side(fpu=FPU), side(fpu=other_st0), returns="float")[0]["fpu"] == "ST(0)"


def test_native_memory_comparison_canonicalises_stack_words_and_skips_dead_stack():
    heap = 0x02000000
    # Two pointers into the live stack compare equal; a non-stack word does not.
    a = side(pages={heap: page_with({0x28: 0x0019C9E0, 0x40: 7})})
    b = side(pages={heap: page_with({0x28: 0x0019F500, 0x40: 7})})
    assert compare(a, b) == []
    b = side(pages={heap: page_with({0x28: 0x0019F500, 0x40: 8})})
    diff = compare(a, b)
    assert diff == [{"mem": "0x02000040", "dwords": 1, "last": "0x02000040",
                     "A": "0700000000000000", "B": "0800000000000000"}]
    # A stack address on one side only is a real difference.
    b = side(pages={heap: page_with({0x28: 0x00500000, 0x40: 7})})
    assert compare(a, b)[0]["mem"] == "0x02000028"
    # Dead stack below the final ESP is compiler layout; live stack at or above ESP is compared.
    dead = ESP - 2 * PAGE
    assert compare(side(pages={dead: page_with({0: 1})}), side(pages={dead: page_with({0: 2})})) == []
    live = ESP & ~(PAGE - 1)
    a = side(pages={live: page_with({ESP - live + 8: 1})})
    b = side(pages={live: page_with({ESP - live + 8: 2})})
    assert compare(a, b)[0]["mem"] == f"{ESP + 8:#010x}"
    # A page changed on one side only compares against the snapshot.
    snap = {heap: page_with({0x40: 7})}
    assert compare(side(pages={heap: page_with({0x40: 9})}), side(), snapshot=snap)[0]["mem"] == "0x02000040"
    assert compare(side(pages={heap: page_with({0x40: 7})}), side(), snapshot=snap) == []


def test_lifted_instruction_starts_skip_data_directives_but_keep_byte_fallback_instructions():
    text = "\n".join([
        "/* header */", "    .intel_syntax noprefix", "_cm_fn_00401000:",
        "v_00401000:", "    push ebp",
        "v_00401001:", "    mov ebp, esp",
        "v_00401003:", "    .byte 0xcc, 0xcc",
        "v_00401005:", "    .long v_00401000",
        "v_00401009:", "    .byte 0x66, 0x3d, 0xff, 0xff  /* cmp ax, 0xffff */",
        "v_0040100d:", "    ret",
    ])
    assert native_ab.lifted_instruction_starts(text) == [0x00401000, 0x00401001, 0x00401009, 0x0040100D]


def test_sampling_takes_the_first_calls_then_spreads_out():
    picks = [n for n in range(1, 300) if native_ab.should_sample(n, done=0, limit=40)]
    assert picks[:8] == list(range(1, 9))
    assert {16, 32, 64, 128, 256, 97, 194, 291} <= set(picks)
    assert not native_ab.should_sample(9, done=0, limit=40)
    assert not native_ab.should_sample(1, done=40, limit=40)


def test_only_process_local_imports_are_repeatable():
    from cmre import imports
    assert native_ab.repeatable("KERNEL32.dll!HeapAlloc")
    assert native_ab.repeatable("KERNEL32.dll!MultiByteToWideChar")
    for name in ("KERNEL32.dll!GetSystemTimeAsFileTime", "KERNEL32.dll!ReadFile", "WSOCK32.dll!send",
                 "ADVAPI32.dll!RegQueryValueExA", "DSOUND.dll!#1", "KERNEL32.dll!VirtualAlloc",
                 "USER32.dll!PeekMessageA", "KERNEL32.dll!NotAnImport",
                 "KERNEL32.dll!GetProcAddress", "KERNEL32.dll!LoadLibraryA",  # resolved pointers bypass traps
                 "KERNEL32.dll!IsBadWritePtr", "KERNEL32.dll!IsBadReadPtr"):  # probes consume guard-page state
        assert not native_ab.repeatable(name), name
    # Every repeatable name is a real import of the pinned primary with a known argument count.
    assert native_ab.REPEATABLE <= set(imports.STDCALL_ARGS)


def test_import_call_streams_compare_like_the_gate_events():
    heap = ("KERNEL32.dll!HeapAlloc", (0x00130000, 0, 0x20))
    a = side(events=[heap, ("KERNEL32.dll!GetLastError", ())])
    assert compare(a, side(events=[heap, ("KERNEL32.dll!GetLastError", ())])) == []
    assert compare(a, side(events=[heap]))[0]["events"]
    assert compare(a, side(events=[("KERNEL32.dll!HeapAlloc", (0x00130000, 0, 0x24)),
                                   ("KERNEL32.dll!GetLastError", ())]))[0]["events"]
    # Stack-address arguments canonicalise, as in difftest's event tuples.
    on_stack = side(events=[("KERNEL32.dll!MultiByteToWideChar", (0, 0, 0x0019C000, -1 & 0xFFFFFFFF, 0, 0))])
    other = side(events=[("KERNEL32.dll!MultiByteToWideChar", (0, 0, 0x0019D000, -1 & 0xFFFFFFFF, 0, 0))])
    assert compare(on_stack, other) == []


def test_exception_sequences_must_match_with_fault_details():
    read_heap = (0xC0000005, "read", 0x02000010, 4)
    assert compare(side(exceptions=[read_heap]), side(exceptions=[read_heap])) == []
    assert compare(side(exceptions=[read_heap]), side())[0]["exceptions"]
    # The gate's fault detail: access kind, canonical data address and access size.
    assert compare(side(exceptions=[read_heap]), side(exceptions=[(0xC0000005, "write", 0x02000010, 4)]))
    assert compare(side(exceptions=[read_heap]), side(exceptions=[(0xC0000005, "read", 0x02000014, 4)]))
    assert compare(side(exceptions=[read_heap]), side(exceptions=[(0xC0000005, "read", 0x02000010, 1)]))
    on_stack = side(exceptions=[(0xC0000005, "write", 0x0019C000, 2)])
    assert compare(on_stack, side(exceptions=[(0xC0000005, "write", 0x0019D000, 2)])) == []
    # Execute-fault targets are locations, not data: never stack-canonicalised (difftest DATA_FAULTS).
    run_stack = side(exceptions=[(0xC0000005, "execute", 0x0019C000, None)])
    assert compare(run_stack, side(exceptions=[(0xC0000005, "execute", 0x0019D000, None)]))


def test_bindings_must_name_the_scenario_steps_and_the_save():
    assert native_ab.binding_gap({}) == ["save", "steps"]
    assert native_ab.binding_gap({"unrelated": "ab"}) == ["save", "steps"]
    assert native_ab.binding_gap({"steps": "ab", "save": "cd"}) == []


def test_fault_access_size_comes_from_the_faulting_instruction():
    assert native_ab.access_size(bytes.fromhex("8b4304"), 0x00401000) == 4      # mov eax, [ebx+4]
    assert native_ab.access_size(bytes.fromhex("c60000"), 0x00401000) == 1      # mov byte [eax], 0
    assert native_ab.access_size(bytes.fromhex("66894204"), 0x00401000) == 2    # mov [edx+4], ax
    assert native_ab.access_size(bytes.fromhex("dd00"), 0x00401000) == 8        # fld qword [eax]
    assert native_ab.access_size(bytes.fromhex("90"), 0x00401000) is None       # nop: no memory operand
    assert native_ab.access_size(b"", 0x00401000) is None
    # Implicit stack and string accesses.
    assert native_ab.access_size(bytes.fromhex("50"), 0x00401000) == 4          # push eax
    assert native_ab.access_size(bytes.fromhex("6650"), 0x00401000) == 2        # push ax
    assert native_ab.access_size(bytes.fromhex("58"), 0x00401000) == 4          # pop eax
    assert native_ab.access_size(bytes.fromhex("e800000000"), 0x00401000) == 4  # call rel32
    assert native_ab.access_size(bytes.fromhex("c3"), 0x00401000) == 4          # ret
    assert native_ab.access_size(bytes.fromhex("aa"), 0x00401000) == 1          # stosb
    assert native_ab.access_size(bytes.fromhex("66a5"), 0x00401000) == 2        # movsw
    assert native_ab.access_size(bytes.fromhex("a5"), 0x00401000) == 4          # movsd


def test_mapped_writes_are_external_and_never_restored():
    assert native_ab.mapped_verdict(a_wrote=False, b_wrote=False) is None
    assert native_ab.mapped_verdict(a_wrote=True, b_wrote=False) == "not comparable"
    assert native_ab.mapped_verdict(a_wrote=True, b_wrote=True) == "not comparable"
    assert native_ab.mapped_verdict(a_wrote=False, b_wrote=True) == "mismatch"


def test_native_comparison_covers_every_gate_rule():
    """P-NATIVE-AB done-test: one difference of each kind the comparison must report, and one equivalence of
    each kind it must not."""
    heap, live = 0x02000000, ESP & ~(PAGE - 1)
    base = side(regs(Eax=0x0019C000), events=[("KERNEL32.dll!HeapAlloc", (1, 0, 0x0019C010))],
                exceptions=[(0xC0000005, "read", 0x0019C020, 4)],
                pages={heap: page_with({0: 0x0019C030}), live: page_with({4: 9})})
    same = side(regs(Eax=0x0019D000), events=[("KERNEL32.dll!HeapAlloc", (1, 0, 0x0019D010))],
                exceptions=[(0xC0000005, "read", 0x0019D020, 4)],
                pages={heap: page_with({0: 0x0019D030}), live: page_with({4: 8})})
    assert compare(base, same, arg_slots=(ESP + 4, ESP + 8)) == []  # stack values canonical; arg slot ignored
    kinds = {
        "reg": side(regs(Eax=0x0019C000, Edi=1), events=base.events, exceptions=base.exceptions, pages=base.pages),
        "events": side(regs(Eax=0x0019C000), events=(), exceptions=base.exceptions, pages=base.pages),
        "exceptions": side(regs(Eax=0x0019C000), events=base.events, exceptions=(), pages=base.pages),
        "mem": side(regs(Eax=0x0019C000), events=base.events, exceptions=base.exceptions,
                    pages={heap: page_with({0: 0x0019C030, 8: 1}), live: page_with({4: 9})}),
    }
    kinds["fpu"] = side(regs(Eax=0x0019C000), fpu=native_ab.Fpu(control=0x037F, top=0, st0=bytes(10)),
                        events=base.events, exceptions=base.exceptions, pages=base.pages)
    for kind, other in kinds.items():
        diff = compare(base, other, arg_slots=(ESP + 4, ESP + 8))
        assert [k for k in ("reg", "fpu", "events", "exceptions", "mem") if any(k in d for d in diff)] == [kind]
    unreadable = side(regs(Eax=0x0019C000), events=base.events, exceptions=base.exceptions,
                      pages={heap: None, live: page_with({4: 9})})
    assert compare(base, unreadable, arg_slots=(ESP + 4, ESP + 8)) == [{"mem": "0x02000000", "unreadable": "B"}]


def test_post_state_reads_x87_bytes_unsigned_from_a_thread_context():
    from cmre.capture_record import _Wow64Context
    ctx = _Wow64Context()
    one = bytes([0, 0, 0, 0, 0, 0, 0, 0x80, 0xFF, 0x3F])  # ST(0) = 1.0
    for i, b in enumerate(one):
        ctx.FloatSave.RegisterArea[i] = b - 256 if b > 127 else b
    ctx.FloatSave.ControlWord, ctx.FloatSave.StatusWord = 0x027F, 7 << 11
    ctx.Eax, ctx.Esp = 5, ESP
    s = native_ab.side_from_context(ctx, {}, (), ())
    assert s.fpu == native_ab.Fpu(control=0x027F, top=7, st0=one)
    assert s.regs["Eax"] == 5 and s.regs["Esp"] == ESP


def test_stale_debug_events_are_recognised_by_the_thread_position():
    assert native_ab.event_is_current(0x00401000, eip=0x00401001)
    assert not native_ab.event_is_current(0x00401000, eip=0x00402000)  # context replaced since the trap


def test_unreadable_pages_are_differences_not_snapshot_bytes():
    heap = 0x02000000
    snap = {heap: page_with({0x40: 7})}
    diff = compare(side(pages={heap: None}), side(), snapshot=snap)
    assert diff == [{"mem": "0x02000000", "unreadable": "A"}]


def test_incoming_argument_slots_belong_to_the_callee():
    live = ESP & ~(PAGE - 1)
    slot = ESP + 4  # first stack argument after a cdecl return
    a = side(pages={live: page_with({slot - live: 1, slot - live + 8: 5})})
    b = side(pages={live: page_with({slot - live: 2, slot - live + 8: 5})})
    assert compare(a, b, arg_slots=(slot, slot + 8)) == []
    assert compare(a, b)[0]["mem"] == f"{slot:#010x}"
    b = side(pages={live: page_with({slot - live: 2, slot - live + 8: 6})})
    assert compare(a, b, arg_slots=(slot, slot + 8))[0]["mem"] == f"{slot + 8:#010x}"


def test_stack_argument_bytes_follow_the_declared_convention():
    f = native_ab.stack_arg_bytes
    assert f("u32 CM_CDECL cm_fn_00401000(u32 a, u16 b)\n{\n  return a;\n}\n", 0x00401000) == 8
    assert f("void CM_THISCALL cm_fn_00401000(int *self, short *p, u32 x, char c) {}", 0x00401000) == 12
    assert f("void CM_STDCALL cm_fn_00401000(void) {}", 0x00401000) == 0
    assert f("u32 cm_fn_00401000(u32 a);\nu32 CM_FASTCALL cm_fn_00401000(u32 a, u32 b, u32 c) { return c; }",
             0x00401000) == 4
    assert f("u32 CM_CDECL cm_fn_00401000(struct big v) { return 0; }", 0x00401000) is None
    assert f("u32 CM_CDECL cm_fn_00402000(u32 a) { return a; }", 0x00401000) is None


def test_only_matching_samples_add_coverage():
    row, covered = native_ab.new_result(), set()
    native_ab.tally(row, covered, "compare", [{"reg": "Eax"}], {1, 2, 3})
    native_ab.tally(row, covered, "fault", [{"fault": "x"}], {4})
    native_ab.tally(row, covered, "external", [], {5})
    assert covered == set() and row["mismatch"] == 2 and row["external"] == 1
    native_ab.tally(row, covered, "compare", [], {6, 7})
    assert covered == {6, 7} and row["match"] == 1 and row["compared"] == 3


def test_a_breakpoint_at_a_restored_byte_was_ours():
    assert native_ab.stale_trap(b"\x55")
    assert not native_ab.stale_trap(b"\xcc")
    assert not native_ab.stale_trap(None)


RET = 0x00803192  # fn_00802f80's return site after its call of fn_00564080: `pop edi` (1 byte)


def _runner_at_return(monkeypatch, stage_a_end):
    """A runner whose phase-A sample of fn_00564080 just hit its return trap (no game process or game files)."""
    from pathlib import Path

    from cmre import hybrid_run
    monkeypatch.setattr(hybrid_run, "attribution_for", lambda manifest: None)
    manifest = {"section_va": "0x00b00000", "section_bytes": 0x100, "output_sha256": "0" * 64,
                "candidates": [{"fn": "fn_00564080", "compiled_va": "0x00b00000", "returns": "int",
                                "stack_arg_bytes": 0}]}
    runner = native_ab.make_runner(Path("cm0102.exe"), manifest, {}, seconds=1, status_path=None)
    memory, contexts = {RET: b"\xcc"}, []
    runner.write = lambda va, data: memory.__setitem__(va, data) or True
    runner.read = lambda va, n: memory.get(va)
    runner.changed_pages = lambda snap: {}
    runner.layout = lambda stack=None: ()
    runner.set_ctx = lambda handle, ctx: contexts.append(ctx.Eip)
    ctx = hybrid_run._Wow64Context()
    ctx.Eip, ctx.Esp = RET, 0x0019F004  # on_breakpoint has already moved Eip back onto the trap
    runner.phase = {"fva": 0x00564080, "tid": 1, "handle": 7, "others": [], "snap": {}, "mapsnap": {},
                    "ctx0": runner.copy_ctx(ctx), "esp0": 0x0019F000, "ret": RET, "stage": "A", "cov": set(),
                    "traps": {RET: ("ret", b"\x5f")}, "t0": 0.0, "stack": (0, 1), "layout0": (), "full0": (),
                    "eventsA": [], "eventsB": [], "excA": [], "excB": [], "arg_slots": None, **stage_a_end}
    return runner, ctx, memory, contexts


def test_a_sample_that_ends_in_phase_a_resumes_the_game_on_the_return_site(monkeypatch):
    """Run 2026-12-06 (native1/native2): an external sample left Eip one byte past the restored `pop edi`."""
    for stage_a_end in ({"external": "USER32.dll!PeekMessageA"}, {"tainted": "a new thread ran"}):
        runner, ctx, memory, contexts = _runner_at_return(monkeypatch, stage_a_end)
        runner.on_return(7, ctx)
        assert memory[RET] == b"\x5f" and runner.phase is None
        assert contexts and contexts[-1] == RET, stage_a_end
