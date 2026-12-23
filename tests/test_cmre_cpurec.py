"""CPU-state recompiler prototype (ADR 0033 decision 2.2): source shape on pinned functions."""
import hashlib
import json
import re
import struct
from pathlib import Path

import pytest

from cmre import cpurec, translit


def _source(va):
    src, why = cpurec.transliterate(va)
    assert src is not None, why
    return src


@pytest.mark.parametrize("va", [0x006827d0, 0x006be120])
def test_the_frame_stays_on_the_original_stack(va):
    src = _source(va)
    assert "frame[" not in src
    assert f"void cm_cpu_{va:08x}(CMCpu *cpu)" in src
    assert "CM_CPU_IN;" in src


def test_every_call_pushes_the_original_return_address_first():
    src = _source(0x006827d0)
    calls = re.findall(r"esp -= 4u; M32\(esp\) = 0x([0-9a-f]+)u; CM_CPU_OUT; cm_cpu_call\(cpu, tg, "
                       r"\(u32\)cm_land_([0-9a-f]{8}), (?:0u|\(u32\)cm_go_[0-9a-f]{8})\);", src)
    assert calls and all(int(ret, 16) == int(pad, 16) for ret, pad in calls)
    calls = [ret for ret, _ in calls]
    assert len(calls) == len(set(calls))
    assert {int(c, 16) for c in calls} == _call_returns(0x006827d0)


def _call_returns(va):
    """Return VAs of the function's calls that leave the unit: every call, __ftol included."""
    lifted = translit.facts().discover(va)
    return {a + len(r.raw) for a, r in lifted.insns.items() if translit.is_call(r)}


def test_ftol_is_a_call_into_the_original_helper():
    """The original `call __ftol` leaves its return address and the helper's frame in the dead stack, which this
    game's stale-stack reads see; an inline conversion would leave neither."""
    lifted = translit.facts().discover(0x005ce2d0)
    sites = [a for a, r in lifted.insns.items() if r.kind == "call" and r.target == translit.FTOL]
    src = _source(0x005ce2d0)
    assert sites and "long long q" not in src
    for a in sites:
        ret = a + len(lifted.insns[a].raw)
        assert (f"u32 tg = 0x{translit.FTOL:x}u; esp -= 4u; M32(esp) = 0x{ret:x}u; CM_CPU_OUT; cm_cpu_call(cpu, tg, "
                f"(u32)cm_land_{ret:08x}, (u32)cm_go_{translit.FTOL:08x});") in src


def test_a_tail_transfer_to_a_computed_or_own_target_is_refused():
    """A tail transfer has no landing to restore the dead slot a computed target would ride in, and a self tail
    would nest C frames the original loop never makes."""
    for tg in ("eax", f"0x{ORIG:x}u"):
        line = f"{{ u32 tg = {tg}; CM_CPU_OUT; cm_cpu_tail(cpu, tg); return; }}"
        with pytest.raises(translit.Refuse, match="tail transfer"):
            cpurec.route_calls(ORIG, [line])
    out, stubs = cpurec.route_calls(ORIG, [f"{{ u32 tg = 0x{O1:x}u; CM_CPU_OUT; cm_cpu_tail(cpu, tg); return; }}"])
    assert stubs == {O1} and f"cm_cpu_tail(cpu, tg, (u32)cm_go_{O1:08x});" in out[0]


def test_the_entry_leaves_through_a_real_ret_with_the_original_pop():
    src = _source(0x006827d0)
    lifted = translit.facts().discover(0x006827d0)
    pops = {int(translit.decode(lifted)[a].op_str or "0", 0) for a, r in lifted.insns.items() if r.kind == "ret"}
    for n in pops:
        assert (f'"ret ${n}\\n"' if n else '"ret\\n"') in src
    assert "jmp *0x2010000+36" not in src
    assert "__attribute__((naked)) unsigned long long cm_fn_006827d0(void)" in src


def test_a_float_return_stays_on_the_records_x87_stack():
    """The C leaves its result as ST(0) of the record; the exit thunk's FRSTOR puts the stack back on the machine."""
    src = _source(0x005d5a60)
    assert "st0" not in src and "fldt" not in src
    assert '"frstor 192(%ecx)\\n"' in src
    assert src.count("cpu->ret_slot = esp;") > 0


def test_generation_holds_the_state_lock_while_the_thunks_read_it(monkeypatch):
    """_pops is module state written by generate() and read back when the thunks are emitted."""
    seen = []
    thunks = cpurec._thunks

    def checked(*args):
        seen.append(cpurec._STATE_LOCK.locked())
        return thunks(*args)
    monkeypatch.setattr(cpurec, "_thunks", checked)
    _source(0x006827d0)
    assert seen == [True]


def test_refusals_are_results_not_guesses(monkeypatch):
    def refuse(va):
        cpurec.T.refuse("lift problem: a test refusal")
    monkeypatch.setattr(cpurec, "discover", refuse)
    src, why = cpurec.transliterate(0x0094a58c)
    assert src is None and "a test refusal" in why


@pytest.mark.parametrize("va, site, stub, callee", [(0x0094a58c, 0x0094a5d8, 0x0094a5dd, 0x0094f564),
                                                    (0x0094a5e2, 0x0094a62e, 0x0094a633, 0x0094a58c)])
def test_a_call_to_a_jump_to_an_entry_in_its_own_region_is_a_call_to_that_entry(va, site, stub, callee):
    """The runtime's terminate and unexpected end `call L; L: jmp E`. The call pushes L and the jump goes to E, which
    is what `call E` from the same place does: E is called with the original return address L, and lands at L."""
    lifted = cpurec.discover(va)
    assert lifted.insns[site].kind == "call" and lifted.insns[site].target == callee and callee in lifted.callees
    assert lifted.insns[stub].kind == "tail_jmp" and lifted.insns[stub].target == callee
    assert translit.facts().discover(va).insns[site].kind == "plain"  # lift's own record is left as it was
    assert not any("call into own region" in p for p in lifted.problems)
    src = _source(va)
    assert (f"u32 tg = 0x{callee:x}u; esp -= 4u; M32(esp) = 0x{stub:x}u; CM_CPU_OUT; cm_cpu_call(cpu, tg, "
            f"(u32)cm_land_{stub:08x}, (u32)cm_go_{callee:08x});") in src


def test_a_call_into_its_own_region_that_is_no_jump_to_an_entry_is_refused(monkeypatch):
    import dataclasses
    real = translit.facts().discover(0x0094a5e2)
    insns = dict(real.insns)
    insns[0x0094a633] = dataclasses.replace(insns[0x0094a633], kind="plain", target=None)
    fake = dataclasses.replace(real, insns=insns)
    monkeypatch.setattr(cpurec.T.facts(), "discover", lambda va: fake)
    with pytest.raises(translit.Refuse, match="call into own region at 0x0094a62e -> 0x0094a633, which is not"):
        cpurec.discover(0x0094a5e2)


def test_raise_exception_falls_through_where_ghidras_body_holds_the_next_instruction():
    """fn_009529d2, the runtime's floating-point exception raiser, reads the exception record back after
    RaiseException returns (a handler continued it). lift stops after RaiseException; Ghidra's body holds the next
    152 bytes, and followed across the call the flow decodes that body exactly."""
    lifted = cpurec.discover(0x009529d2)
    assert lifted.insns[0x00952be7].kind == "import_call" and 0x00952bed in lifted.insns
    decoded = {p for r in lifted.insns.values() for p in range(r.va, r.va + r.size)}
    assert decoded == cpurec._body_bytes(0x009529d2)
    ret = 0x00952bed
    assert (f"{{ u32 tg = M32(0x967130u); esp -= 4u; M32(esp) = 0x{ret:x}u; CM_CPU_OUT; cm_cpu_call(cpu, tg, "
            f"(u32)cm_land_{ret:08x}, 0u); CM_CPU_IN; }}\n  eax = (u32)M32((u32)(ebp + 0x8u));") in _source(0x009529d2)


def test_raise_exception_stays_final_where_ghidras_body_ends_at_the_call(monkeypatch):
    body = cpurec._body_bytes(0x009529d2)
    monkeypatch.setattr(cpurec, "_body_bytes", lambda va: {p for p in body if p < 0x00952bed})
    with pytest.raises(translit.Refuse, match="decoded 539 instruction bytes but Ghidra body is 691$"):
        cpurec.discover(0x009529d2)


def test_a_flow_followed_past_raise_exception_must_not_decode_beyond_ghidras_body(monkeypatch):
    body = cpurec._body_bytes(0x009529d2)
    last = max(body)
    monkeypatch.setattr(cpurec, "_body_bytes", lambda va: body - {last})
    with pytest.raises(translit.Refuse, match=f"followed past RaiseException, 1 decoded bytes lie outside Ghidra's "
                                              f"body \\(first {last:#010x}\\)"):
        cpurec.discover(0x009529d2)


def test_a_continued_raise_exception_below_the_entry_is_refused(monkeypatch):
    """The C places code below the entry last, so a fall-through from there would not follow its call."""
    lifted = translit.facts().discover(0x009529d2)
    body = cpurec._body_bytes(0x009529d2)
    assert cpurec._continued_raises(0x009529d2, lifted) == {0x00952be7}
    monkeypatch.setattr(cpurec, "_body_bytes", lambda va: body)
    with pytest.raises(translit.Refuse, match="RaiseException at 0x00952be7, below the entry"):
        cpurec._continued_raises(0x00952bf0, lifted)


def test_a_function_ghidra_never_disassembled_is_recompiled_from_its_flow():
    """fn_0074bbd0 (35,666 bytes, Ghidra body one byte): lift's only objection is that it cannot prove every
    extension instruction reachable, which the recompiler tolerates (its C runs only the original's edges)."""
    lifted = cpurec.discover(0x0074bbd0)
    assert len(lifted.insns) > 11000
    assert 0x0074be3f in lifted.insns            # a call over bytes Ghidra typed as data (0x0074be38..)
    ret = 0x0074be44
    assert f'extern char cm_land_{ret:08x}[] __asm__("v_{ret:08x}");' in _source(0x0074bbd0)  # its return lands


@pytest.mark.parametrize("va, site, raw", [(0x009450ec, 0x00945156, "ff6318"),   # jmp [ebx+0x18]
                                           (0x00944f2c, 0x00944f31, "ffe0")])    # jmp eax: the CRT's continuation
def test_an_indirect_jump_leaves_through_a_stub_that_repeats_it(va, site, raw):
    """A computed tail jump has no landing to restore a dead slot below ESP, so its target cannot ride there. Its
    stub repeats the original jump instead, on the original's registers: nothing is written below ESP, and the C
    does not read the operand (the replayed jump's read is the original's only one)."""
    src = _source(va)
    assert f"{{ u32 tg = 0u; CM_CPU_OUT; cm_cpu_tail(cpu, tg, (u32)cm_gj_{site:08x}_{raw}); return; }}" in src
    stub = ",".join(f"0x{raw[i:i + 2]}" for i in range(0, len(raw), 2))
    assert f'"cmgj_{site:08x}_{raw}:\\n"\n  "movl 4(%ecx), %ecx\\n"\n  ".byte {stub}\\n"' in src


@pytest.mark.parametrize("va, site, raw, tg", [(0x009450ec, 0x00945156, "ff6318", "(u32)M32((u32)(ebx + 0x18u))"),
                                               (0x00944f2c, 0x00944f31, "ffe0", "eax")])
def test_an_indirect_jump_to_a_dispatched_address_leaves_through_its_constant_stub(monkeypatch, va, site, raw, tg):
    """`jmp [edx+0x30]` through a vtable can reach a linked function (0x00583470, `ret 4`, fills 510 .rdata words).
    With a dispatch the C reads the target (the original's operand, before the registers go out) and a dispatched
    one leaves through its constant-target stub; any other still replays the original jump."""
    monkeypatch.setattr(cpurec, "DISPATCH", frozenset({0x583470, 0x5DCE00}))
    src = _source(va)
    assert f"{{ u32 tg = {tg}; CM_CPU_OUT; cm_cpu_tail(cpu, tg, (u32)cm_gj_{site:08x}_{raw}); return; }}" in src
    assert ("static void cm_cpu_tail(CMCpu *cpu, u32 tg, u32 go)\n{\n  switch (tg) {\n"
            "    case 0x583470u: go = (u32)cm_go_00583470; break;\n"
            "    case 0x5dce00u: go = (u32)cm_go_005dce00; break;\n  }\n"
            "  cm_cpu_tail_original(cpu, tg, go);") in src
    assert '"cmgo_00583470:\\n"\n  "movl 4(%ecx), %ecx\\n"\n  "jmp _cm_fn_00583470\\n"' in src


@pytest.mark.parametrize("raw", ["66ff6230",      # jmp word ptr [edx+0x30]: a 16-bit near target
                                 "ff6a30",        # jmp far [edx+0x30]
                                 "67ff6730",      # jmp [bx+0x30]: 16-bit addressing
                                 "64ff6230",      # jmp fs:[edx+0x30]
                                 "2eff6230"])     # a segment override
def test_a_tail_jump_the_c_does_not_read_exactly_is_replayed_without_a_read(monkeypatch, raw):
    import capstone
    monkeypatch.setattr(cpurec, "DISPATCH", frozenset({0x583470}))
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    ins = next(md.disasm(bytes.fromhex(raw), 0x401000))
    assert cpurec.tail_target(ins) == "0u"
    plain = next(md.disasm(bytes.fromhex("ff6230"), 0x401000))
    assert cpurec.tail_target(plain) == "(u32)M32((u32)(edx + 0x30u))"
    assert cpurec.tail_target(next(md.disasm(bytes.fromhex("ffe0"), 0x401000))) == "eax"


def test_the_production_generator_emits_no_cpu_state():
    src, why = translit.transliterate(0x006827d0)
    assert (src is None) != (why is None)
    if src:
        assert "frame[" in src and "CMCpu" not in src


def test_each_call_site_lands_on_a_pad_labelled_with_its_original_return_address():
    """A pad address left in a dead slot (a fault inside an original callee) then maps to the original VA."""
    src = _source(0x006827d0)
    pads = re.findall(r'extern char cm_land_([0-9a-f]{8})\[\] __asm__\("v_([0-9a-f]{8})"\);', src)
    assert pads and all(a == b for a, b in pads)
    assert {int(ret, 16) for ret, _ in pads} == _call_returns(0x006827d0)
    for ret, _ in pads:
        assert f'"v_{ret}:\\n"' in src
    assert '.section .text$zz' in src


def test_the_record_is_found_through_the_thread_not_a_fixed_address():
    """The gate-only placement at 0x02010000 is gone, and so is the TEB stack limit (it moves as the stack grows):
    records sit in the thread's slot of one shared table, found by the thread id with the flags kept in AX."""
    src = _source(0x006827d0)
    assert "0x2010000" not in src
    assert src.count('"movl %fs:0x24, %ecx\\n"') == 2   # the entry and the landing
    assert src.count('"movl %fs:8, %edx\\n"') == 2      # the gate's emulator: no thread id
    assert src.count('"lahf\\n"') == src.count('"sahf\\n"') == 2
    assert f'".comm {cpurec.SHADOW_SYMBOL}, {cpurec.SHADOW_SLOTS * cpurec.SHADOW_BYTES}\\n"' in src


def test_a_constant_target_is_entered_by_a_direct_jump_and_a_computed_one_through_the_dead_slot():
    src = _source(0x006827d0)
    consts = set(re.findall(r"u32 tg = 0x([0-9a-f]+)u; esp -= 4u; M32\(esp\) = 0x[0-9a-f]+u; CM_CPU_OUT; "
                            r"cm_cpu_call\(cpu, tg, \(u32\)cm_land_[0-9a-f]{8}, \(u32\)cm_go_([0-9a-f]{8})\);", src))
    assert consts and all(int(t, 16) == int(go, 16) for t, go in consts)
    for _, go in consts:
        assert f'"cmgo_{go}:\\n"\n  "movl 4(%ecx), %ecx\\n"\n  "jmp _cm_fn_{go}\\n"' in src
    computed = re.findall(r"u32 tg = (eax|\(u32\)M32\(0x[0-9a-f]+u\)|[^;]+); esp -= 4u;.*?cm_land_[0-9a-f]{8}, 0u\);", src)
    assert computed  # fn_006827d0 calls through EAX and through the import table
    assert "cm_cpu_call(cpu, tg, (u32)cm_land_" in src and not re.search(r"cm_land_[0-9a-f]{8}\);", src)


ORIG = 0x00500000  # synthetic original code page
O1, O2, B_VA, O3 = ORIG + 0x100, ORIG + 0x200, ORIG + 0x300, ORIG + 0x400
HYB = 0x00600000
STACK, STACK_SIZE, TEB, GDT, STOP = 0x02000000, 0x40000, 0x7FFDF000, 0x7FFD0000, 0x7FE00000
RET0 = "cpu->ret_slot = esp; cpu->ret_pop = 0u; esp += 4u; CM_CPU_OUT; return;"


def _call_line(tg: str, ret: int) -> str:
    return (f"{{ u32 tg = {tg}; esp -= 4u; M32(esp) = 0x{ret:x}u; CM_CPU_OUT; "
            f"cm_cpu_call(cpu, tg, (u32)cm_land_{ret:08x}); CM_CPU_IN; }}")


def _have_toolchain() -> bool:
    from cmre import env
    try:
        return all(Path(env.tool(t)).is_file() for t in ("gcc", "ld", "objcopy", "nm"))
    except Exception:  # noqa: BLE001
        return False


def _desc(base, limit, access, flags):
    return struct.pack("<HHBBBB", limit & 0xFFFF, base & 0xFFFF, (base >> 16) & 0xFF, access,
                       ((limit >> 16) & 0xF) | (flags << 4), (base >> 24) & 0xFF)


def _link_pair(tmp_path, opt):
    """A at ORIG and B at B_VA as recompiled sources, compiled and linked as a hybrid would."""
    from cmre import hybrid
    a = cpurec.emit_source(ORIG, [_call_line("0x500100u", ORIG + 5), "eax = eax + 0x10u;",
                                  _call_line("ebx", ORIG + 10), "eax = eax + edx;", RET0],
                           lands={ORIG + 5: False, ORIG + 10: False})
    b = cpurec.emit_source(B_VA, ["eax = M32(esp + 4u);", _call_line("0x500400u", B_VA + 5), RET0],
                           lands={B_VA + 5: False})
    objects, undefined = [], set()
    for va, src in ((ORIG, a), (B_VA, b)):
        path = tmp_path / f"fn_{va:08x}.c"
        path.write_text(src, encoding="utf-8", newline="\n")
        obj, names, refusal = hybrid.compile_one(hybrid.Candidate(va, path, "", 0), tmp_path, opt)
        assert refusal is None, refusal
        objects.append(obj)
        undefined |= names
    blob, symbols, _ = hybrid.link(objects, undefined, HYB, tmp_path)
    return blob, {va: symbols[f"{hybrid.ENTRY_PREFIX}{va:08x}"] for va in (ORIG, B_VA)}, symbols[cpurec.SHADOW_SYMBOL]


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("limit", ["windows-thread", "gate"])
def test_a_recompiled_function_entered_from_original_code_under_another_keeps_both_records(tmp_path, opt, limit):
    """A (recompiled) calls original O1, which calls recompiled B through B's patched entry; B calls original O3.
    A then calls original O2 through a computed target. Both activations need their own record and shadow frame;
    every return slot and the dead slot below the computed call hold what the original instructions leave.

    On Windows the TEB's stack limit is the lowest committed page, just below the deepest frame so far, and it moves
    as the stack grows (the 15 Dec trial hybrid jumped to 0xffffffff when records lived there). A Windows thread's
    records live in one table shared by every recompiled function, a slot per thread; the stack and the TEB keep only
    what the original instructions write. The gate's emulator has no thread id: its records sit at the stack limit,
    the fixed base of a stack whose pages the comparison skips."""
    import unicorn
    from unicorn import x86_const as R
    blob, entry, shadow = _link_pair(tmp_path, opt)
    code = bytearray(0x1000)

    def put(va, data):
        code[va - ORIG:va - ORIG + len(data)] = data

    def jmp(src, dst):
        return b"\xe9" + struct.pack("<i", dst - (src + 5))
    put(ORIG, jmp(ORIG, entry[ORIG]))                                        # A's patched entry
    put(O1, b"\x6a\x07" + b"\xe8" + struct.pack("<i", B_VA - (O1 + 7)) + b"\x83\xc4\x04\x40\xc3")  # push 7; call B
    put(O2, b"\xba\x00\x01\x00\x00\xc3")                                     # mov edx, 0x100; ret
    put(B_VA, jmp(B_VA, entry[B_VA]))                                        # B's patched entry
    put(O3, b"\x01\xc0\xc3")                                                 # add eax, eax; ret
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(ORIG, 0x1000)
    uc.mem_write(ORIG, bytes(code))
    uc.mem_map(HYB, (len(blob) + 0xFFF) & ~0xFFF)
    uc.mem_write(HYB, blob)
    for base, size in ((STACK, STACK_SIZE), (TEB, 0x1000), (GDT, 0x1000), (STOP, 0x1000)):
        uc.mem_map(base, size)
    stale = bytes(range(256)) * (STACK_SIZE // 256)
    uc.mem_write(STACK, stale)
    esp0 = STACK + STACK_SIZE - 0x1000
    tid = 0x1234 if limit == "windows-thread" else 0
    stack_limit = esp0 - 0x3000 if tid else STACK
    teb = bytearray(struct.pack("<IIII", 0xFFFFFFFF, STACK + STACK_SIZE, stack_limit, 0) + bytes(8) +
                    struct.pack("<I", TEB) + bytes(8) + struct.pack("<I", tid))         # thread id at fs:[0x24]
    uc.mem_write(TEB, bytes(teb))
    gdt = bytes(8) + _desc(0, 0xFFFFF, 0x9A, 0xC) + _desc(0, 0xFFFFF, 0x92, 0xC) + _desc(TEB, 0xFFF, 0x92, 0x4)
    uc.mem_write(GDT, gdt)
    uc.reg_write(R.UC_X86_REG_GDTR, (0, GDT, len(gdt) - 1, 0))
    uc.reg_write(R.UC_X86_REG_CS, 1 << 3)
    for seg in (R.UC_X86_REG_SS, R.UC_X86_REG_DS, R.UC_X86_REG_ES, R.UC_X86_REG_GS):
        uc.reg_write(seg, 2 << 3)
    uc.reg_write(R.UC_X86_REG_FS, 3 << 3)
    uc.mem_write(esp0, struct.pack("<I", STOP))
    regs = {R.UC_X86_REG_ESP: esp0, R.UC_X86_REG_EBX: O2, R.UC_X86_REG_EBP: 0x3333, R.UC_X86_REG_ESI: 0x1111,
            R.UC_X86_REG_EDI: 0x2222, R.UC_X86_REG_EAX: 0, R.UC_X86_REG_ECX: 0x5555}
    for reg, value in regs.items():
        uc.reg_write(reg, value)
    slot = shadow if tid else STACK
    tops = []                     # the shadow top while O3 runs: below both A's and B's records, in one slot
    uc.hook_add(unicorn.UC_HOOK_CODE, lambda u, *_: tops.append(struct.unpack("<I", bytes(u.mem_read(slot, 4)))[0]),
                begin=O3, end=O3)
    uc.emu_start(ORIG, STOP, count=100_000)
    assert uc.reg_read(R.UC_X86_REG_EIP) == STOP
    assert uc.reg_read(R.UC_X86_REG_EAX) == ((7 + 7) + 1 + 0x10) + 0x100
    assert uc.reg_read(R.UC_X86_REG_EDX) == 0x100
    assert uc.reg_read(R.UC_X86_REG_ESP) == esp0 + 4
    assert [uc.reg_read(r) for r in (R.UC_X86_REG_EBX, R.UC_X86_REG_EBP, R.UC_X86_REG_ESI, R.UC_X86_REG_EDI)] == \
        [O2, 0x3333, 0x1111, 0x2222]
    # what the original instructions leave below ESP: A's second return address, O1's argument, O1's return
    # address inside B's call and B's own call's return address
    words = struct.unpack("<4I", bytes(uc.mem_read(esp0 - 16, 16)))
    assert words == (B_VA + 5, O1 + 7, 7, ORIG + 10)
    # the thread's slot (the table's first, or the gate's stack base): its shadow top is back at the top, and marked
    top, mark = struct.unpack("<II", bytes(uc.mem_read(slot, 8)))
    assert (top, mark) == (slot + cpurec.SHADOW_BYTES, cpurec.SHADOW_MARK)
    assert struct.unpack("<I", bytes(uc.mem_read(shadow + 8, 4)))[0] == tid           # owned by the thread, or free
    assert len(tops) == 1 and tops[0] <= slot + cpurec.SHADOW_BYTES - 2 * cpurec.RECORD_BYTES
    # below the frames the original wrote (and above the gate's slot), the stack holds what it held; so does the TEB
    floor = 0 if tid else cpurec.SHADOW_BYTES
    assert bytes(uc.mem_read(STACK + floor, esp0 - 16 - STACK - floor)) == stale[floor:esp0 - 16 - STACK]
    assert bytes(uc.mem_read(TEB, len(teb))) == bytes(teb)


def test_the_x87_stack_is_the_records_with_a_run_time_depth():
    """fn_006a5120's static depths disagree at a join; the record model keeps the machine's TOP instead."""
    src = _source(0x006a5120)
    assert "ST(" in src and "fp0" not in src
    assert '"fnsave 192(%ecx)\\n"\n    "fldcw 192(%ecx)\\n"' in src   # the entry keeps the caller's control word
    assert src.count('"frstor 192(%ecx)\\n"') == 3                    # at the exit, before a call and a tail jump


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_x87_values_cross_the_entry_and_an_original_call_at_the_callers_precision(tmp_path, opt):
    """The caller leaves 3.0 in ST(0) and sets 53-bit precision. A loads 10.0, divides it by the caller's value and
    pops, calls an original that adds 1.0 to the value it finds in ST(0), stores ST(0) as 80 bits and returns with it
    still on the stack. The division and the addition round to 53 bits; the caller pops the result."""
    import unicorn
    from unicorn import x86_const as R
    from cmre import hybrid
    a = cpurec.emit_source(ORIG, ["FPUSH((long double)*(vf64 *)(u32)(0x500800u));", "ST(1) = ST(0) / ST(1); FPOP();",
                                  _call_line("0x500100u", ORIG + 5), "*(vf80 *)(u32)(0x500900u) = ST(0);", RET0],
                           lands={ORIG + 5: False})
    path = tmp_path / f"fn_{ORIG:08x}.c"
    path.write_text(a, encoding="utf-8", newline="\n")
    obj, names, refusal = hybrid.compile_one(hybrid.Candidate(ORIG, path, "", 0), tmp_path, opt)
    assert refusal is None, refusal
    blob, symbols, _ = hybrid.link([obj], names, HYB, tmp_path)
    entry = symbols[f"{hybrid.ENTRY_PREFIX}{ORIG:08x}"]
    code = bytearray(0x1000)

    def put(va, data):
        code[va - ORIG:va - ORIG + len(data)] = data
    put(ORIG, b"\xe9" + struct.pack("<i", entry - (ORIG + 5)))
    put(O1, b"\xd9\xe8\xde\xc1\xc3")                                         # fld1; faddp st(1); ret
    caller = ORIG + 0x700
    run = (b"\xdb\xe3" + b"\xd9\x2d" + struct.pack("<I", ORIG + 0xa20) + b"\xdd\x05" + struct.pack("<I", ORIG + 0xa28) +
           b"\xe8" + struct.pack("<i", ORIG - (caller + 19)) +
           b"\xdd\x1d" + struct.pack("<I", ORIG + 0xa00) + b"\xdf\xe0" + b"\xa3" + struct.pack("<I", ORIG + 0xa10))
    put(caller, run)              # fninit; fldcw; fld qword 3.0; call A; fstp qword; fnstsw ax; mov [..], eax
    put(ORIG + 0x800, struct.pack("<d", 10.0))
    put(ORIG + 0xa20, struct.pack("<H", 0x027F))
    put(ORIG + 0xa28, struct.pack("<d", 3.0))
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(ORIG, 0x1000)
    uc.mem_write(ORIG, bytes(code))
    uc.mem_map(HYB, (len(blob) + 0xFFF) & ~0xFFF)
    uc.mem_write(HYB, blob)
    for base, size in ((STACK, STACK_SIZE), (TEB, 0x1000), (GDT, 0x1000)):
        uc.mem_map(base, size)
    uc.mem_write(TEB, struct.pack("<IIII", 0xFFFFFFFF, STACK + STACK_SIZE, STACK, 0) + bytes(8) + struct.pack("<I", TEB))
    gdt = bytes(8) + _desc(0, 0xFFFFF, 0x9A, 0xC) + _desc(0, 0xFFFFF, 0x92, 0xC) + _desc(TEB, 0xFFF, 0x92, 0x4)
    uc.mem_write(GDT, gdt)
    uc.reg_write(R.UC_X86_REG_GDTR, (0, GDT, len(gdt) - 1, 0))
    uc.reg_write(R.UC_X86_REG_CS, 1 << 3)
    for seg in (R.UC_X86_REG_SS, R.UC_X86_REG_DS, R.UC_X86_REG_ES, R.UC_X86_REG_GS):
        uc.reg_write(seg, 2 << 3)
    uc.reg_write(R.UC_X86_REG_FS, 3 << 3)
    uc.reg_write(R.UC_X86_REG_ESP, STACK + STACK_SIZE - 0x1000)
    uc.emu_start(caller, caller + len(run), count=100_000)
    expected = 10.0 / 3.0 + 1.0                                               # each step rounded to 53 bits
    stored = bytes(uc.mem_read(ORIG + 0x900, 10))
    mantissa, sign_exp = struct.unpack("<QH", stored)
    assert mantissa & 0x7FF == 0                                              # no bits below the 53rd
    assert mantissa / 2 ** 63 * 2.0 ** ((sign_exp & 0x7FFF) - 16383) == expected
    assert struct.unpack("<d", bytes(uc.mem_read(ORIG + 0xa00, 8)))[0] == expected
    assert (struct.unpack("<I", bytes(uc.mem_read(ORIG + 0xa10, 4)))[0] >> 11) & 7 == 0   # TOP back at 0


def _x87_lines(code: bytes, ea: str = "0u") -> list[str]:
    """translit-form statements for original x87 instruction bytes, through the recompiler's decoder and emitter."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    out = []
    for ins in md.disasm(code, ORIG):
        x = cpurec.x87_decode(ins)
        out += cpurec.x87_emit(x, ins, 0, ea)[0]
    return out


def _run_x87(tmp_path, opt, body, caller, data, prepare=None):
    """A at ORIG from `body`, run from `caller` (placed at ORIG + 0x700, calling A at the given offset) with `data`
    written first; returns the emulator stopped at the caller's end. `prepare(uc, symbols)` runs just before the
    start, with the link's symbols."""
    import unicorn
    from unicorn import x86_const as R
    from cmre import hybrid
    src = cpurec.emit_source(ORIG, body + [RET0])
    path = tmp_path / f"fn_{ORIG:08x}.c"
    path.write_text(src, encoding="utf-8", newline="\n")
    obj, names, refusal = hybrid.compile_one(hybrid.Candidate(ORIG, path, "", 0), tmp_path, opt)
    assert refusal is None, refusal
    blob, symbols, _ = hybrid.link([obj], names, HYB, tmp_path)
    code = bytearray(0x1000)
    code[0:5] = b"\xe9" + struct.pack("<i", symbols[f"{hybrid.ENTRY_PREFIX}{ORIG:08x}"] - (ORIG + 5))
    start = ORIG + 0x700
    code[0x700:0x700 + len(caller)] = caller
    for va, value in data.items():
        code[va - ORIG:va - ORIG + len(value)] = value
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(ORIG, 0x1000)
    uc.mem_write(ORIG, bytes(code))
    uc.mem_map(HYB, (len(blob) + 0xFFF) & ~0xFFF)
    uc.mem_write(HYB, blob)
    for base, size in ((STACK, STACK_SIZE), (TEB, 0x1000), (GDT, 0x1000)):
        uc.mem_map(base, size)
    uc.mem_write(TEB, struct.pack("<IIII", 0xFFFFFFFF, STACK + STACK_SIZE, STACK, 0) + bytes(8) + struct.pack("<I", TEB))
    gdt = bytes(8) + _desc(0, 0xFFFFF, 0x9A, 0xC) + _desc(0, 0xFFFFF, 0x92, 0xC) + _desc(TEB, 0xFFF, 0x92, 0x4)
    uc.mem_write(GDT, gdt)
    uc.reg_write(R.UC_X86_REG_GDTR, (0, GDT, len(gdt) - 1, 0))
    uc.reg_write(R.UC_X86_REG_CS, 1 << 3)
    for seg in (R.UC_X86_REG_SS, R.UC_X86_REG_DS, R.UC_X86_REG_ES, R.UC_X86_REG_GS):
        uc.reg_write(seg, 2 << 3)
    uc.reg_write(R.UC_X86_REG_FS, 3 << 3)
    uc.reg_write(R.UC_X86_REG_ESP, STACK + STACK_SIZE - 0x1000)
    if prepare is not None:
        prepare(uc, symbols)
    uc.emu_start(start, start + len(caller), count=100_000)
    return uc


def _call_a(at: int) -> bytes:
    return b"\xe8" + struct.pack("<i", ORIG - (ORIG + 0x700 + at + 5))


FNINIT_FLDCW = b"\xdb\xe3" + b"\xd9\x2d" + struct.pack("<I", ORIG + 0xa20)        # fninit; fldcw [cw]: 53-bit, masked
CW = {ORIG + 0xa20: struct.pack("<H", 0x027F)}


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_push_onto_a_full_x87_stack_gives_the_masked_overflow_response(tmp_path, opt):
    """Eight values live at entry; A's fld is a stack overflow. With invalid-operation masked the processor writes
    the real indefinite, sets IE, SF and C1, and TOP still moves (Intel SDM vol. 1, 8.5.1.1)."""
    caller = FNINIT_FLDCW + b"\xd9\xe8" * 8
    caller += _call_a(len(caller))
    caller += b"\xdb\x3d" + struct.pack("<I", ORIG + 0xa00)                        # fstp tbyte [out]
    body = _x87_lines(b"\xdd\x05" + struct.pack("<I", ORIG + 0x800), f"0x{ORIG + 0x800:x}u")   # fld qword [2.0]
    body += _x87_lines(b"\xdd\x3d" + struct.pack("<I", ORIG + 0xa10), f"0x{ORIG + 0xa10:x}u")  # fnstsw [sw]
    uc = _run_x87(tmp_path, opt, body, caller, {**CW, ORIG + 0x800: struct.pack("<d", 2.0)})
    assert bytes(uc.mem_read(ORIG + 0xa00, 10)) == bytes(7) + b"\xc0\xff\xff"     # the real indefinite
    sw = struct.unpack("<H", bytes(uc.mem_read(ORIG + 0xa10, 2)))[0]
    assert sw & 0x41 == 0x41 and sw & 0x200 and (sw >> 11) & 7 == 7


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_reading_an_empty_x87_register_gives_the_masked_underflow_response(tmp_path, opt):
    """A's fstp reads an empty ST(0). With invalid-operation masked the processor uses the real indefinite, sets IE
    and SF, clears C1 and still pops (Intel SDM vol. 1, 8.5.1.1). Unicorn does neither, so the gate cannot show it."""
    caller = FNINIT_FLDCW
    caller += _call_a(len(caller))
    body = _x87_lines(b"\xdd\x1d" + struct.pack("<I", ORIG + 0xa00), f"0x{ORIG + 0xa00:x}u")  # fstp qword [out]
    body += _x87_lines(b"\xdd\x3d" + struct.pack("<I", ORIG + 0xa10), f"0x{ORIG + 0xa10:x}u")  # fnstsw [sw]
    uc = _run_x87(tmp_path, opt, body, caller, CW)
    assert bytes(uc.mem_read(ORIG + 0xa00, 8)) == bytes(6) + b"\xf8\xff"             # the indefinite, as a double
    sw = struct.unpack("<H", bytes(uc.mem_read(ORIG + 0xa10, 2)))[0]
    assert sw & 0x41 == 0x41 and not sw & 0x200 and (sw >> 11) & 7 == 1


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
def test_an_unmasked_stack_fault_traps(tmp_path):
    """With invalid-operation unmasked the processor would raise an exception the C does not model: it stops."""
    import unicorn
    caller = FNINIT_FLDCW
    caller += _call_a(len(caller))
    with pytest.raises(unicorn.UcError, match="UC_ERR_INSN_INVALID"):
        _run_x87(tmp_path, "-O2", _x87_lines(b"\xd9\xe0"), caller,                    # fchs on an empty stack
                 {ORIG + 0xa20: struct.pack("<H", 0x027E)})


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
def test_a_set_direction_flag_is_the_callers(tmp_path):
    """DF clear at a call boundary is the Win32 convention, not the machine's rule: entered with DF set, the C's
    `df` is set and goes back out with the other flags."""
    from unicorn import x86_const as R
    caller = b"\xfd" + _call_a(1)                                                      # std; call A
    uc = _run_x87(tmp_path, "-O2", ["eax = df;"], caller, {})
    assert uc.reg_read(R.UC_X86_REG_EAX) == 1 and uc.reg_read(R.UC_X86_REG_EFLAGS) & 0x400


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
def test_a_pending_unmasked_x87_exception_traps(tmp_path):
    """FNSAVE does not wait: an unmasked exception pending at entry would be lost, where the original's next x87
    instruction takes it. The C stops instead."""
    import unicorn
    caller = b"\xdb\xe3" + b"\xd9\x2d" + struct.pack("<I", ORIG + 0xa20)            # fninit; fldcw [cw]
    caller += b"\xd9\xee" + b"\xd9\xe8" + b"\xd8\xf1"                              # fldz; fld1; fdiv st(0), st(1)
    caller += _call_a(len(caller))
    with pytest.raises(unicorn.UcError, match="UC_ERR_INSN_INVALID"):
        _run_x87(tmp_path, "-O2", _x87_lines(b"\xd9\xe0"), caller,                    # fchs
                 {ORIG + 0xa20: struct.pack("<H", 0x027B)})                               # zero-divide unmasked


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
@pytest.mark.parametrize("insn, name", [(b"\xdd\xe1", "fucom"), (b"\xd8\xd1", "fcom")])  # fucom st(1); fcom st(1)
def test_a_compare_runs_as_the_same_instruction(tmp_path, insn, name):
    """FCOM signals invalid for a quiet NaN and FUCOM does not, so each runs as itself on the machine (Unicorn
    raises neither); both report unordered (C3 C2 C0)."""
    caller = FNINIT_FLDCW + b"\xdd\x05" + struct.pack("<I", ORIG + 0x800) + b"\xd9\xe8"   # fld [qnan]; fld1
    caller += _call_a(len(caller))
    body = _x87_lines(insn + b"\xdf\xe0") + [f"M32(0x{ORIG + 0xa10:x}u) = eax;"]          # ...; fnstsw ax
    assert body[0] == f'FCOM("{name}", ST(0), ST(1));'
    uc = _run_x87(tmp_path, "-O2", body, caller, {**CW, ORIG + 0x800: struct.pack("<d", float("nan"))})
    sw = struct.unpack("<I", bytes(uc.mem_read(ORIG + 0xa10, 4)))[0] & 0xffff
    assert sw & 0x4500 == 0x4500


def test_an_alu_operation_on_esp_is_the_operation():
    """fn_00444930 aligns its frame with `and esp, 0xfffffff8`. translit, with the flags dead, writes any ALU
    operation on ESP as an adjustment (`esp -= 0xfffffff8u`, ESP up by 8); the record model computes the
    operation."""
    src, why = cpurec.transliterate(0x00444930)
    assert src, why
    body = src[src.index(f"void cm_cpu_{0x00444930:08x}(CMCpu *cpu)\n{{"):]
    assert "esp -= 0xfffffff8u;" not in body
    assert "xr = (xa & xb) & 0xffffffffu;" in body and "esp = xr;" in body


def test_generated_sources_are_what_a_hybrid_build_takes(tmp_path, monkeypatch):
    """`cmre cpurec generate` records each source's hash under the recompiler's digest; `hybrid build --recompiled`
    reads that record back."""
    from cmre import cli, hybrid
    monkeypatch.setattr(hybrid, "check_tree", lambda path: None)
    out = tmp_path / "recomp"
    assert cli.main(["cpurec", "generate", str(out), "fn_00402090", "fn_00946fa0"]) == 0  # jecxz: refused
    assert hybrid.recompiled_sources(out) == {0x00402090: out / "fn_00402090.c"}


def test_a_pinned_read_calls_the_functions_pin_hook_with_its_slot_just_before_the_instruction():
    """A rig pin (ADR 0035 decision 7) is a breakpoint on an original instruction, which a recompiled function never
    runs. Generated with the pin catalogue, the C calls its own hook with the slot's address and the pinned VA right
    before that instruction's statements; the rig breaks on the hook. Pins of other functions add nothing."""
    pins = {0x005CE84F: 0x70, 0x005CE830: 0x70, 0x00401000: 4}
    src = cpurec.generate(0x005CE2D0, pins=pins)
    lines = [line.strip() for line in src.splitlines()]
    at = lines.index(cpurec.pin_statement(0x70, 0x005CE84F))
    assert lines[at + 1] == "ecx = (u32)M32((u32)(esp + 0x70u));"            # the read at 0x005ce84f
    assert lines.count(cpurec.pin_statement(0x70, 0x005CE830)) == 1
    assert sum(line.startswith(cpurec.PIN_HOOK_PREFIX) for line in lines) == 2
    # one hook per pinned instruction, named after the function and the pin, so a build lists exactly what it covers
    assert f'"{cpurec.PIN_HOOK_PREFIX}005ce2d0_005ce84f_00000070"' in src
    assert f'"{cpurec.PIN_HOOK_PREFIX}005ce2d0_005ce830_00000070"' in src
    assert "00401000" not in src
    assert cpurec.PIN_HOOK_PREFIX not in cpurec.generate(0x005CE2D0)


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("rig", [False, True])
def test_the_pin_hook_returns_untouched_without_the_rig_and_the_read_sees_what_the_rig_wrote(tmp_path, opt, rig):
    """Without a debugger the hook is a bare return: the read finds the stale stack word, as the original does. With
    the rig's breakpoint on it, the value written into the slot there is what the read gets (the load is not hoisted
    above the call at -O2). The call runs on the shadow stack: the original stack keeps every other byte."""
    import unicorn
    from unicorn import x86_const as R
    from cmre import hybrid
    esp0 = STACK + STACK_SIZE - 0x1000
    slot, pin_va = esp0 - 4 - 0x80 + 0x70, ORIG + 0x40
    body = ["esp -= 0x80u;", cpurec.pin_statement(0x70, pin_va), "eax = M32(esp + 0x70u);", "esp += 0x80u;"]
    seen, before = [], {}

    def prepare(uc, symbols):
        hooks = hybrid.pin_hooks(symbols, {ORIG})
        (hook,) = hooks
        assert hooks[hook] == {"fn": f"fn_{ORIG:08x}", "va": f"{pin_va:#010x}", "esp_disp": "0x00000070"}
        assert hybrid.pin_hooks(symbols, set()) == {}            # a function the build did not place lists none
        uc.mem_write(slot, struct.pack("<I", 0xDEADBEEF))
        before["stack"] = bytes(uc.mem_read(esp0 - 0x200, 0x200 - 4))

        def at_hook(u, address, size, _):
            esp = u.reg_read(R.UC_X86_REG_ESP)
            seen.append(struct.unpack("<II", bytes(u.mem_read(esp + 4, 8))))
            u.mem_write(seen[-1][0], struct.pack("<I", 0x12345678))
        if rig:
            uc.hook_add(unicorn.UC_HOOK_CODE, at_hook, begin=int(hook, 16), end=int(hook, 16))

    uc = _run_x87(tmp_path, opt, body, _call_a(0), {}, prepare)
    assert uc.reg_read(R.UC_X86_REG_EAX) == (0x12345678 if rig else 0xDEADBEEF)
    assert seen == ([(slot, pin_va)] if rig else [])
    after = bytes(uc.mem_read(esp0 - 0x200, 0x200 - 4))
    hole = slot - (esp0 - 0x200)
    assert after[:hole] + after[hole + 4:] == before["stack"][:hole] + before["stack"][hole + 4:]


def test_generate_records_the_pin_catalogue_it_was_given(tmp_path, monkeypatch):
    from cmre import cli, hybrid
    monkeypatch.setattr(hybrid, "check_tree", lambda path: None)
    pins = tmp_path / "pins.json"
    pins.write_text(json.dumps([{"va": "0x00402095", "esp_disp": "0x8", "value": "0", "why": "test"}]),
                    encoding="utf-8")
    out = tmp_path / "recomp"
    assert cli.main(["cpurec", "generate", str(out), "fn_00402090", "--pins", str(pins)]) == 0
    record = json.loads((out / "generate.json").read_text(encoding="utf-8"))
    assert record["pins"] == {"path": str(pins), "sha256": hashlib.sha256(pins.read_bytes()).hexdigest(),
                              "vas": ["0x00402095"]}
    assert hybrid.recompiled_sources(out) == {0x00402090: out / "fn_00402090.c"}


STUB = "cpurec_generate_stub:generate"


def test_generate_dir_writes_listed_sources_and_its_record(tmp_path):
    cpurec.generate_dir(tmp_path, [0xA], target=STUB)                     # an earlier run's source
    record = cpurec.generate_dir(tmp_path, [0x1, 0x2, 0x6, 0x7], pins={0x10: 0x70}, skip={0x7}, target=STUB)
    assert record["schema"] == cpurec.GENERATE_SCHEMA and record["generator"] == cpurec.generator_digest()
    rows = {r["fn"]: r for r in record["rows"]}
    assert rows["fn_00000001"]["outcome"] == "generated" and rows["fn_00000006"]["outcome"] == "generated"
    assert rows["fn_00000002"] == {"fn": "fn_00000002", "outcome": "refused", "reason": "unsupported instruction x"}
    assert rows["fn_00000007"] == {"fn": "fn_00000007", "outcome": "skipped"}
    written = sorted(p.name for p in tmp_path.glob("fn_*.c"))
    assert written == ["fn_00000001.c", "fn_00000006.c"]
    source = (tmp_path / "fn_00000001.c").read_bytes()
    assert source == b"/* fn 0x1 pins [16] */\n"                              # the pins reach the generator
    assert rows["fn_00000001"]["sha256"] == hashlib.sha256(source).hexdigest()
    assert json.loads((tmp_path / "generate.json").read_text(encoding="utf-8")) == record


def test_generate_dir_extends_each_workers_inventory_with_its_entries(tmp_path):
    record = cpurec.generate_dir(tmp_path, [0xB], jobs=1, timeout=120, target=STUB, entries={0x004C6D40: 22})
    assert record["rows"][0]["outcome"] == "generated"
    assert (tmp_path / "fn_0000000b.c").read_text(encoding="utf-8") == "/* supplementary [5008704] */\n"
    assert record["entries"] == {"0x004c6d40": 22}


def test_generate_dir_in_workers_records_a_hang_a_crash_and_an_error_and_carries_on(tmp_path):
    record = cpurec.generate_dir(tmp_path, [0x1, 0x2, 0x3, 0x4, 0x5, 0x6], jobs=2, timeout=8, target=STUB)
    outcome = {r["fn"]: r["outcome"] for r in record["rows"]}
    assert outcome == {"fn_00000001": "generated", "fn_00000002": "refused", "fn_00000003": "timeout",
                       "fn_00000004": "error", "fn_00000005": "error", "fn_00000006": "generated"}
    reasons = {r["fn"]: r.get("reason") for r in record["rows"]}
    assert reasons["fn_00000004"] == "RuntimeError: boom" and reasons["fn_00000005"] == "worker exited 3"
    assert [r["fn"] for r in record["rows"]] == sorted(outcome)

def test_generate_dir_refuses_a_directory_holding_sources_it_did_not_write(tmp_path):
    (tmp_path / "fn_00401000.c").write_text("accepted source", encoding="utf-8")
    with pytest.raises(ValueError, match="not written by the recompiler"):
        cpurec.generate_dir(tmp_path, [0x1], target=STUB)
    assert (tmp_path / "fn_00401000.c").read_text(encoding="utf-8") == "accepted source"


def test_generate_dir_replaces_only_its_own_earlier_sources(tmp_path):
    cpurec.generate_dir(tmp_path, [0x1, 0x6], target=STUB)
    cpurec.generate_dir(tmp_path, [0x6], target=STUB)
    assert sorted(p.name for p in tmp_path.glob("fn_*.c")) == ["fn_00000006.c"]


def test_generate_dir_refuses_a_source_edited_since_it_wrote_it(tmp_path):
    cpurec.generate_dir(tmp_path, [0x1], target=STUB)
    (tmp_path / "fn_00000001.c").write_text("/* edited */\n", encoding="utf-8")
    with pytest.raises(ValueError, match="edited since"):
        cpurec.generate_dir(tmp_path, [0x1], target=STUB)
    assert (tmp_path / "fn_00000001.c").read_text(encoding="utf-8") == "/* edited */\n"


def test_generate_dir_creates_nothing_under_the_recovery_tree(tmp_path, monkeypatch):
    from cmre import env
    fake = tmp_path / "recovery"                       # never the real tree: a wrong guard must only touch tmp_path
    fake.mkdir()
    monkeypatch.setattr(env, "RECOVERY", fake)
    with pytest.raises(ValueError, match="recovery"):
        cpurec.generate_dir(fake / "cpu", [0x1], target=STUB)
    assert not (fake / "cpu").exists()


def test_generate_dir_refuses_recovery_sources(tmp_path, monkeypatch):
    from cmre import env
    fake = tmp_path / "recovery"                       # never the real tree: a wrong guard must only touch tmp_path
    (fake / "c").mkdir(parents=True)
    (fake / "c" / "generate.json").write_text('{"schema": "cmre-cpurec-generate/1", "rows": []}', encoding="utf-8")
    monkeypatch.setattr(env, "RECOVERY", fake)
    with pytest.raises(ValueError, match="recovery"):
        cpurec.generate_dir(fake / "c", [0x1], target=STUB)
    assert (fake / "c" / "generate.json").exists()


def test_a_function_without_a_source_row_leaves_no_file_behind(tmp_path, monkeypatch):
    """A worker killed after writing its source (or dying before sending the row) must not leave an unlisted file,
    which would make the build refuse the whole directory."""
    monkeypatch.setenv("CPUREC_STUB_DIR", str(tmp_path))
    record = cpurec.generate_dir(tmp_path, [0x1, 0x8, 0x9], jobs=2, timeout=8, target=STUB)
    outcome = {r["fn"]: r["outcome"] for r in record["rows"]}
    assert outcome == {"fn_00000001": "generated", "fn_00000008": "timeout", "fn_00000009": "error"}
    assert sorted(p.name for p in tmp_path.iterdir()) == ["fn_00000001.c", "generate.json"]


def test_a_workers_start_up_is_not_charged_to_its_first_function(tmp_path, monkeypatch):
    monkeypatch.setenv("CPUREC_STUB_IMPORT_DELAY", "6")
    record = cpurec.generate_dir(tmp_path, [0x1], jobs=1, timeout=3, target=STUB)
    assert [r["outcome"] for r in record["rows"]] == ["generated"]


def test_skipped_rows_sort_with_the_rest(tmp_path):
    record = cpurec.generate_dir(tmp_path, [0x1, 0x6, 0x7], skip={0x1}, target=STUB)
    assert [r["fn"] for r in record["rows"]] == ["fn_00000001", "fn_00000006", "fn_00000007"]


def test_a_worker_running_another_generator_is_refused(tmp_path, monkeypatch):
    monkeypatch.setattr(cpurec, "generator_digest", lambda: "parent")
    with pytest.raises(RuntimeError, match="generator"):
        cpurec.generate_dir(tmp_path, [0x1], jobs=1, timeout=30, target=STUB)
@pytest.mark.parametrize("va, tail", [(0x0094c3a0, 0x0094c411), (0x00946540, 0x00946530), (0x00945a60, 0x00946546),
                                      (0x0094bb70, 0x0094bb90)])
def test_a_tail_shared_with_another_function_is_part_of_the_c(va, tail):
    """The runtime library's string routines jump into one another's bodies (fn_0094c3a0's copy loop is
    fn_0094c3b0's). lift stops there; the recompiler follows the flow, so the shared code runs as this C."""
    assert "outside region" in " ".join(translit.facts().discover(va).problems)
    src = _source(va)
    assert f"L_{tail:08x}:" in src
    lifted = cpurec.discover(va)
    assert tail in lifted.insns and lifted.problems == []


@pytest.mark.parametrize("va, size, passes", [
    (0x00830FE0, 768, True),    # ends c3 90: lift decodes 767, the undecoded last byte is one alignment nop
    (0x004AFBA0, 48, True),     # ends c0 c3 90
    (0x0068DA34, 396, False),   # decodes 42 of 396: the undecoded bytes are code and data, not a padding tail
])
def test_a_short_decode_is_tolerated_only_for_a_padding_tail(va, size, passes):
    """A .text gap audit ends a code unit only at a padding run of two or more bytes, so an added entry can keep the
    lone nop before the next function. lift's flow never reaches it; the body bytes it leaves undecoded must be
    exactly that trailing nop/int3 run, and every decoded byte must lie in the body."""
    from cmre import inventory
    inv = inventory.load()
    saved = dict(inv.functions), list(inv.entries_sorted), dict(inv.bodies), set(inv.supplementary)
    try:
        assert inv.extend({va: size}) == {}
        translit.facts()._lifted.pop(va, None)
        assert any("Ghidra body is" in p for p in translit.facts().discover(va).problems)
        if passes:
            lifted = cpurec.discover(va)
            assert max(i.va + i.size for i in lifted.insns.values()) == va + size - 1
        else:
            with pytest.raises(translit.Refuse, match="Ghidra body is"):
                cpurec.discover(va)
    finally:
        inv.functions.clear(), inv.functions.update(saved[0])
        inv.entries_sorted[:] = saved[1]
        inv.bodies.clear(), inv.bodies.update(saved[2])
        inv.supplementary.clear(), inv.supplementary.update(saved[3])
        inv._owner_index = None
        inv.__dict__.pop("_cpurec_entries", None)
        translit.facts()._lifted.pop(va, None)


def test_a_padding_tail_is_tolerated_only_in_a_table_free_gap_entry(monkeypatch):
    """lift's inferred-table scan can stop early without a problem, so an undecoded trailing nop may be a table
    target it never queued: a function with any jump table keeps the refusal. So does an inventory function, whose
    Ghidra body the audit did not draw."""
    from types import SimpleNamespace

    from cmre import image
    va, body = 0x00401000, {0x00401000, 0x00401001, 0x00401002}
    memory = {0x00401002: 0x90}
    monkeypatch.setattr(image, "primary", lambda: SimpleNamespace(read=lambda a, n: bytes(memory[a + i] for i in range(n))))
    monkeypatch.setattr(cpurec, "_body_bytes", lambda a: body)
    supplementary = {va}
    monkeypatch.setattr(translit, "facts", lambda: SimpleNamespace(inventory=SimpleNamespace(supplementary=supplementary)))
    problem = "decoded 2 instruction bytes but Ghidra body is 3"
    ret = SimpleNamespace(va=va, size=2)
    assert cpurec._padding_tail(SimpleNamespace(va=va, insns={va: ret}, tables={}), problem)
    assert not cpurec._padding_tail(SimpleNamespace(va=va, insns={va: ret}, tables={0x00401040: object()}), problem)
    supplementary.clear()
    assert not cpurec._padding_tail(SimpleNamespace(va=va, insns={va: ret}, tables={}), problem)
    supplementary.add(va)
    memory[0x00401002] = 0xC3
    assert not cpurec._padding_tail(SimpleNamespace(va=va, insns={va: ret}, tables={}), problem)
    memory[0x00401002] = 0x90
    outside = SimpleNamespace(va=0x00401003, size=1)
    assert not cpurec._padding_tail(SimpleNamespace(va=va, insns={va: ret, 0x00401003: outside}, tables={}), problem)


@pytest.mark.parametrize("va, size, parent, into", [
    (0x0094C212, 15, 0x0094C0FE, 0x0094C221),   # handler: mov esp,[ebp-0x18] runs on into its parent's code
    (0x0094A114, 16, 0x0094A0A3, 0x0094A0D5),   # and branches back into the parent's first range
    (0x0094E47D, 5, 0x0094E432, 0x0094E482),
])
def test_an_exception_funclet_runs_on_into_its_parents_code(va, size, parent, into):
    """An SEH filter or handler sits in a hole of its parent's Ghidra body (reached through the parent's scope
    table, never its flow) and continues into the parent's code. As a gap entry its decode runs past the audit's
    unit into the parent's body; the C holds that code too, as for a shared tail."""
    from cmre import inventory
    inv = inventory.load()
    saved = dict(inv.functions), list(inv.entries_sorted), dict(inv.bodies), set(inv.supplementary)
    try:
        assert inv.extend({va: size}) == {}
        translit.facts()._lifted.pop(va, None)
        assert f"another function {parent:#010x}" in translit.facts().discover(va).body_extension_refusal
        lifted = cpurec.discover(va)
        assert into in lifted.insns
    finally:
        inv.functions.clear(), inv.functions.update(saved[0])
        inv.entries_sorted[:] = saved[1]
        inv.bodies.clear(), inv.bodies.update(saved[2])
        inv.supplementary.clear(), inv.supplementary.update(saved[3])
        inv._owner_index = None
        inv.__dict__.pop("_cpurec_entries", None)
        translit.facts()._lifted.pop(va, None)


def test_a_gap_entry_that_falls_into_an_entry_runs_on_into_it():
    """0x0094a27a (a handler an .rdata scope table names) sets three registers and falls into inventory entry
    0x0094a282. Its C holds that entry's code too: the same instructions on the same CPU state, as a tail shared
    with another function. An inventory function falling into the next keeps lift's refusal."""
    from cmre import inventory
    inv = inventory.load()
    saved = dict(inv.functions), list(inv.entries_sorted), dict(inv.bodies), set(inv.supplementary)
    try:
        assert inv.extend({0x0094A27A: 8}) == {}
        translit.facts()._lifted.pop(0x0094A27A, None)
        assert "control flow leaves region at 0x0094a282" in translit.facts().discover(0x0094A27A).problems
        lifted = cpurec.discover(0x0094A27A)
        assert {0x0094A27A, 0x0094A282, 0x0094A298} <= set(lifted.insns)
        assert lifted.insns[0x0094A27F].kind == "plain"
    finally:
        inv.functions.clear(), inv.functions.update(saved[0])
        inv.entries_sorted[:] = saved[1]
        inv.bodies.clear(), inv.bodies.update(saved[2])
        inv.supplementary.clear(), inv.supplementary.update(saved[3])
        inv._owner_index = None
        inv.__dict__.pop("_cpurec_entries", None)
        translit.facts()._lifted.pop(0x0094A27A, None)


def test_only_a_gap_entry_runs_on_into_the_next_entry(monkeypatch):
    from types import SimpleNamespace
    fall = "control flow leaves region at 0x00401100"
    lifted = SimpleNamespace(va=0x00401000, problems=[fall], tables={}, insns={}, body_extension_refusal="")
    inv = SimpleNamespace(supplementary=set(), functions={0x00401100: None})
    monkeypatch.setattr(translit, "facts", lambda: SimpleNamespace(discover=lambda va: lifted, inventory=inv))
    across = SimpleNamespace(marker="across", insns={})
    monkeypatch.setattr(cpurec, "discover_across", lambda va, raises=frozenset(): across)
    with pytest.raises(translit.Refuse, match="leaves region"):
        cpurec.discover(0x00401000)
    inv.supplementary.add(0x00401000)
    assert cpurec.discover(0x00401000) is across
    inv.functions = {}
    with pytest.raises(translit.Refuse, match="leaves region"):
        cpurec.discover(0x00401000)


def test_a_funclet_followed_across_stays_table_free(monkeypatch):
    """Review r2: _funclet's no-table condition holds for the flow the C is made from, so a funclet whose walk
    across (into the parent's first range) meets a jump table refuses."""
    from types import SimpleNamespace
    long_ = "decoded 30 instruction bytes but Ghidra body is 15"
    out = "branch to 0x00401100 outside region at 0x00401010"
    lifted = SimpleNamespace(va=0x00401000, problems=[long_, out], tables={}, insns={}, body_extension_refusal="")
    inv = SimpleNamespace(supplementary={0x00401000}, functions={})
    monkeypatch.setattr(translit, "facts", lambda: SimpleNamespace(discover=lambda va: lifted, inventory=inv))
    monkeypatch.setattr(cpurec, "_funclet", lambda l, p: p == long_)
    across = SimpleNamespace(tables={}, insns={})
    monkeypatch.setattr(cpurec, "discover_across", lambda va, raises=frozenset(): across)
    assert cpurec.discover(0x00401000) is across
    across.tables = {0x00401200: None}
    with pytest.raises(translit.Refuse, match="jump table"):
        cpurec.discover(0x00401000)


def test_a_call_to_a_jump_stub_in_a_neighbours_region_is_a_call_to_its_entry():
    """fn_0094a58c ends `call L; L: jmp E` (the runtime's terminate stub). With its exception filter (0x0094a5c9) and
    handler (0x0094a5cd) added as gap entries, L lies in the handler's region; the call still pushes its return
    address and the jump still goes to E, so it is filed as `call E`, in the parent's walk and in the handler's."""
    from cmre import inventory
    inv = inventory.load()
    saved = dict(inv.functions), list(inv.entries_sorted), dict(inv.bodies), set(inv.supplementary)
    added = {0x0094A5C9: 4, 0x0094A5CD: 3}
    try:
        assert inv.extend(added) == {}
        for va in (0x0094A58C, *added):
            translit.facts()._lifted.pop(va, None)
        parent = cpurec.discover(0x0094A58C)
        assert parent.insns[0x0094A5D8].kind == "call" and parent.insns[0x0094A5D8].target == 0x0094F564
        assert parent.insns[0x0094A5DD].kind == "tail_jmp"   # where the call returns to: `jmp E` again
        handler = cpurec.discover(0x0094A5CD)
        assert handler.insns[0x0094A5D8].target == 0x0094F564
        assert cpurec.discover(0x0094A5C9).insns[0x0094A5CC].kind == "ret"
    finally:
        inv.functions.clear(), inv.functions.update(saved[0])
        inv.entries_sorted[:] = saved[1]
        inv.bodies.clear(), inv.bodies.update(saved[2])
        inv.supplementary.clear(), inv.supplementary.update(saved[3])
        inv._owner_index = None
        inv.__dict__.pop("_cpurec_entries", None)
        for va in (0x0094A58C, *added):
            translit.facts()._lifted.pop(va, None)


def test_a_stub_call_alone_is_followed_across(monkeypatch):
    """lift's only problem a call to `jmp E` outside the region: the walk files it as `call E` (review r1: the
    routing once counted the stub against itself and returned lift's record)."""
    from types import SimpleNamespace
    stub = "call to non-entry 0x00401100 at 0x00401010"
    lifted = SimpleNamespace(va=0x00401000, problems=[stub], tables={}, insns={}, body_extension_refusal="")
    monkeypatch.setattr(translit, "facts", lambda: SimpleNamespace(discover=lambda va: lifted,
                                                                   inventory=SimpleNamespace(supplementary=set())))
    monkeypatch.setattr(cpurec, "_stub_entry", lambda t: 0x00402000 if t == 0x00401100 else None)
    across = SimpleNamespace(marker="across")
    monkeypatch.setattr(cpurec, "discover_across", lambda va, raises=frozenset(): across)
    assert cpurec.discover(0x00401000) is across
    lifted.problems = [stub, "jump table 0x00401200 overlaps code"]
    with pytest.raises(translit.Refuse, match="overlaps code"):
        cpurec.discover(0x00401000)


def test_a_funclet_decode_is_tolerated_only_inside_its_parents_hole(monkeypatch):
    """The longer decode is tolerated only in a table-free gap entry inside a hole between two body ranges of the
    function whose body the extra bytes lie in, with every extra byte in that body."""
    from types import SimpleNamespace
    va, parent = 0x00401010, 0x00401000
    bodies = {parent: ((0x00401000, 0x00401010), (0x00401020, 0x00401030)), va: ((0x00401010, 0x00401014),)}
    supplementary = {va}
    inv = SimpleNamespace(supplementary=supplementary, bodies=bodies)
    monkeypatch.setattr(translit, "facts", lambda: SimpleNamespace(inventory=inv))
    monkeypatch.setattr(cpurec, "_body_bytes", lambda a: {q for x, y in bodies.get(a, ()) for q in range(x, y)})
    why = f"extension byte 0x00401020 lies in the body of another function {parent:#010x}"
    problem = "decoded 12 instruction bytes but Ghidra body is 4"
    insns = {va: SimpleNamespace(va=va, size=4), 0x00401020: SimpleNamespace(va=0x00401020, size=8)}

    def lifted(**kw):
        return SimpleNamespace(**{"va": va, "insns": insns, "tables": {}, "body_extension_refusal": why} | kw)
    assert cpurec._funclet(lifted(), problem)
    assert not cpurec._funclet(lifted(tables={0x00401040: object()}), problem)
    assert not cpurec._funclet(lifted(), "decoded 2 instruction bytes but Ghidra body is 4")
    assert not cpurec._funclet(lifted(body_extension_refusal="extension instruction 0x00401020 is not reachable"),
                               problem)
    stray = dict(insns) | {0x00401040: SimpleNamespace(va=0x00401040, size=2)}
    assert not cpurec._funclet(lifted(insns=stray), problem)        # an extra byte outside the parent's body
    supplementary.clear()
    assert not cpurec._funclet(lifted(), problem)                   # an inventory function keeps lift's refusal
    supplementary.add(va)
    bodies[parent] = ((0x00401000, 0x00401030),)
    assert not cpurec._funclet(lifted(), problem)                   # not in a hole of the parent's body


def test_the_largest_gap_function_generates():
    """fn_006701f0 (49.7 KB): lift's region checks were quadratic in its 341 inferred jump tables, and its case
    bodies lie outside Ghidra's body (a body-size problem the record model does not depend on)."""
    lifted = translit.facts().discover(0x006701f0)
    assert [p for p in lifted.problems if "Ghidra body" not in p] == []
    src = _source(0x006701f0)
    assert src.count("switch (") >= 300


@pytest.mark.parametrize("va, slot", [(0x00944c10, 0x0096720c), (0x00944c1c, 0x0096700c)])
def test_an_import_thunk_jumps_through_its_slot(va, slot):
    src = _source(va)
    assert f"u32 tg = M32(0x{slot:x}u); CM_CPU_OUT; cm_cpu_tail(cpu, tg, (u32)cm_gi_{slot:08x});" in src
    assert f'"cmgi_{slot:08x}:\\n"\n  "movl 4(%ecx), %ecx\\n"\n  "jmp *0x{slot:x}\\n"' in src


TEXT_START, FN_A = 0x00400F00, 0x00401000   # .text begins below the first inventory region
FN_B, FN_C = FN_A + 0x80, FN_A + 0x100
CASES = (FN_A + 0xC, FN_A + 0xD, FN_A + 0xE)


def _walk(monkeypatch, tmp_path, table, slots, declared=None, slots_at=None):
    """discover_across over a dispatch in FN_A, `cmp eax, 2; ja; jmp [eax*4 + table]`, with `slots` (dwords from
    `slots_at`, default `table`) in the image and an optional `lift_jump_tables` row in FN_A's hint."""
    from types import SimpleNamespace

    from cmre import env, image
    mem = bytearray(b"\xcc" * 0x1100)

    def put(va, raw):
        mem[va - TEXT_START:va - TEXT_START + len(raw)] = raw
    jmp = b"\xff\x24\x85" + struct.pack("<I", table)
    put(FN_A, b"\x83\xf8\x02\x77\x07" + jmp + b"\xc3\xc3\xc3")
    put(FN_B + 0x10, b"\xc3")
    for n, s in enumerate(slots):
        put((slots_at or table) + 4 * n, struct.pack("<I", s))
    img = image.Image.__new__(image.Image)
    img.sections, img.imports = [image.Section(".text", TEXT_START, len(mem), bytes(mem), 0x60000020)], {}
    entries = [FN_A, FN_B, FN_C]
    inv = SimpleNamespace(functions={e: SimpleNamespace(noreturn=False) for e in entries}, entries_sorted=entries,
                          next_entry_after=lambda a: next((e for e in entries if e > a), TEXT_START + len(mem)))
    monkeypatch.setattr(translit, "facts", lambda: SimpleNamespace(inventory=inv))
    monkeypatch.setattr(image, "primary", lambda: img)
    monkeypatch.setattr(env, "HINTS_DIR", tmp_path)
    if declared is not None:
        lo, hi = declared
        first = table + 4 * lo
        raw = bytes(mem[first - TEXT_START:first - TEXT_START + 4 * (hi - lo + 1)])
        row = {"bytes": jmp.hex(), "index_range": [lo, hi], "table_sha256": env.digest_bytes(raw), "evidence": "test"}
        (tmp_path / f"fn_{FN_A:08x}.json").write_text(
            json.dumps({"lift_jump_tables": {f"{FN_A + 5:#010x}": row}}), encoding="utf-8")
    return lambda: cpurec.discover_across(FN_A)


def test_an_inferred_table_ending_at_data_is_read_to_its_end(monkeypatch, tmp_path):
    walked = _walk(monkeypatch, tmp_path, FN_A + 0x10, [CASES[0], CASES[1], 0xCCCCCCCC])()
    assert walked.tables[FN_A + 0x10].targets == [CASES[0], CASES[1]]
    assert walked.insns[FN_A + 5].kind == "table_jmp"


@pytest.mark.parametrize("table, slots", [
    (FN_A + 0x10, [CASES[0], CASES[1], FN_B + 0x10]),
    (FN_A + 0x10, [CASES[0], CASES[1], TEXT_START + 0x80]),
    (FN_B - 8, [CASES[0], CASES[1], FN_B + 0x10]),
], ids=["target-in-neighbour-region", "target-in-text-outside-regions", "slots-run-past-the-region"])
def test_an_inferred_table_cut_off_at_a_plausible_code_target_is_refused(monkeypatch, tmp_path, table, slots):
    """The scan stops at a slot naming code outside the dispatch owner's region (or at the region's end, where the
    next dword names code): the table may continue, so the switch would trap on a real case."""
    walk = _walk(monkeypatch, tmp_path, table, slots)
    with pytest.raises(translit.Refuse, match=r"jump table .* stops at .* code"):
        walk()


@pytest.mark.parametrize("stop", [0xCCCCCCCC, FN_B + 0x10], ids=["data-after", "code-target-after"])
def test_a_declared_table_is_used_for_its_dispatch(monkeypatch, tmp_path, stop):
    walked = _walk(monkeypatch, tmp_path, FN_A + 0x10, [CASES[0], CASES[1], stop], declared=(0, 0))()
    assert {va: tb.targets for va, tb in walked.tables.items()} == {FN_A + 0x10: [CASES[0]]}


def test_a_declared_table_the_inferred_scan_disagrees_with_is_refused(monkeypatch, tmp_path):
    """Declared slots below the dispatch's displacement are slots the inferred scan never read."""
    walk = _walk(monkeypatch, tmp_path, FN_A + 0x14, [CASES[2], CASES[0], CASES[1], 0xCCCCCCCC], declared=(-1, 1),
                 slots_at=FN_A + 0x10)
    with pytest.raises(translit.Refuse, match="declared jump table .* disagree"):
        walk()


def test_a_declared_table_that_no_longer_matches_the_image_is_refused(monkeypatch, tmp_path):
    walk = _walk(monkeypatch, tmp_path, FN_A + 0x10, [CASES[0], CASES[1], 0xCCCCCCCC], declared=(0, 1))
    row = json.loads((tmp_path / f"fn_{FN_A:08x}.json").read_text(encoding="utf-8"))
    row["lift_jump_tables"][f"{FN_A + 5:#010x}"]["table_sha256"] = "0" * 64
    (tmp_path / f"fn_{FN_A:08x}.json").write_text(json.dumps(row), encoding="utf-8")
    with pytest.raises(translit.Refuse, match="declared jump table .* physical slot bytes changed"):
        walk()


# (jump bytes, register holding the slot's base, slot offset from it): memory forms read the slot, `jmp eax` reads none
TAIL_FORMS = [("ff6230", "edx", 0x30), ("ff6130", "ecx", 0x30), ("ff642404", "esp", 4), ("ffe0", None, None)]


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("raw, base, disp", TAIL_FORMS)
def test_a_recompiled_indirect_tail_jump_reaches_its_target_and_leaves_the_stack_as_the_original(tmp_path, opt, raw,
                                                                                                  base, disp):
    """A (recompiled) ends in a computed tail jump to original O3 (`pushfd; pop edx; add eax, eax; ret`), which
    returns to A's caller. The original jump reads its operand once and writes nothing, so the slot is read once,
    every byte below ESP keeps its stale value, and O3 sees A's flags and direction flag."""
    import unicorn
    from unicorn import x86_const as R
    from cmre import hybrid
    site, table = ORIG + 0x20, ORIG + 0x800
    src = cpurec.emit_source(ORIG, [cpurec.tail_replay(site, bytes.fromhex(raw))])
    path = tmp_path / f"fn_{ORIG:08x}.c"
    path.write_text(src, encoding="utf-8", newline="\n")
    obj, names, refusal = hybrid.compile_one(hybrid.Candidate(ORIG, path, "", 0), tmp_path, opt)
    assert refusal is None, refusal
    blob, symbols, _ = hybrid.link([obj], names, HYB, tmp_path)
    code = bytearray(0x1000)
    entry = symbols[f"{hybrid.ENTRY_PREFIX}{ORIG:08x}"]
    code[0:5] = b"\xe9" + struct.pack("<i", entry - (ORIG + 5))                  # A's patched entry
    code[O3 - ORIG:O3 - ORIG + 5] = b"\x9c\x5a\x01\xc0\xc3"                      # pushfd; pop edx; add eax, eax; ret
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(ORIG, 0x1000)
    for base_, size in ((HYB, (len(blob) + 0xFFF) & ~0xFFF), (STACK, STACK_SIZE), (TEB, 0x1000), (GDT, 0x1000),
                        (STOP, 0x1000)):
        uc.mem_map(base_, size)
    uc.mem_write(HYB, blob)
    stale = bytes(range(256)) * (STACK_SIZE // 256)
    uc.mem_write(STACK, stale)
    esp0 = STACK + STACK_SIZE - 0x1000
    regs = {"esp": esp0, "eax": 21, "edx": table, "ecx": table, "ebx": 0x4444, "ebp": 0x3333, "esi": 0x1111,
            "edi": 0x2222}
    if base is None:
        regs["eax"] = O3
        slot = None
    else:
        slot = regs[base] + disp
        if base != "esp":                                                         # the vtable slot; [esp+4] is below
            code[slot - ORIG:slot - ORIG + 4] = struct.pack("<I", O3)
    uc.mem_write(ORIG, bytes(code))
    uc.mem_write(TEB, struct.pack("<IIII", 0xFFFFFFFF, STACK + STACK_SIZE, STACK, 0) + bytes(8) +
                 struct.pack("<I", TEB) + bytes(12))                                  # thread id 0: the gate's slot
    gdt = bytes(8) + _desc(0, 0xFFFFF, 0x9A, 0xC) + _desc(0, 0xFFFFF, 0x92, 0xC) + _desc(TEB, 0xFFF, 0x92, 0x4)
    uc.mem_write(GDT, gdt)
    uc.reg_write(R.UC_X86_REG_GDTR, (0, GDT, len(gdt) - 1, 0))
    uc.reg_write(R.UC_X86_REG_CS, 1 << 3)
    for seg in (R.UC_X86_REG_SS, R.UC_X86_REG_DS, R.UC_X86_REG_ES, R.UC_X86_REG_GS):
        uc.reg_write(seg, 2 << 3)
    uc.reg_write(R.UC_X86_REG_FS, 3 << 3)
    uc.mem_write(esp0, struct.pack("<I", STOP) + (struct.pack("<I", O3) if base == "esp" else b""))
    for name, value in regs.items():
        uc.reg_write(getattr(R, f"UC_X86_REG_{name.upper()}"), value)
    flags_in = 0x2 | 0x1 | 0x4 | 0x10 | 0x40 | 0x80 | 0x400 | 0x800          # CF PF AF ZF SF DF OF
    uc.reg_write(R.UC_X86_REG_EFLAGS, flags_in)
    reads, writes = [], []
    if slot is not None:
        uc.hook_add(unicorn.UC_HOOK_MEM_READ, lambda u, access, addr, size, value, data: reads.append(addr),
                    begin=slot, end=slot + 3)
    # every write to the original's stack around ESP, with the instruction that made it
    uc.hook_add(unicorn.UC_HOOK_MEM_WRITE,
                lambda u, access, addr, size, value, data: writes.append((u.reg_read(R.UC_X86_REG_EIP), addr)),
                begin=esp0 - 0x40, end=esp0 + 7)
    uc.emu_start(ORIG, STOP, count=100_000)
    assert uc.reg_read(R.UC_X86_REG_EIP) == STOP
    assert uc.reg_read(R.UC_X86_REG_EAX) == 2 * regs["eax"] and uc.reg_read(R.UC_X86_REG_ESP) == esp0 + 4
    assert uc.reg_read(R.UC_X86_REG_EDX) & 0xCD5 == flags_in & 0xCD5             # O3 saw A's CF PF AF ZF SF DF OF
    assert [uc.reg_read(getattr(R, f"UC_X86_REG_{r.upper()}")) for r in ("ecx", "ebx", "ebp", "esi", "edi")] == \
        [regs[r] for r in ("ecx", "ebx", "ebp", "esi", "edi")]
    assert reads == ([] if slot is None else [slot])                              # the original's one read
    assert writes == [(O3, esp0 - 4)]                                             # only O3's own pushfd
    below = esp0 - 0x40 - STACK                                                   # O3's pushfd left its flags word
    want = stale[below:below + 0x3C] + struct.pack("<I", uc.reg_read(R.UC_X86_REG_EDX))
    assert bytes(uc.mem_read(esp0 - 0x40, 0x40)) == want


def test_short_entries_are_dispatched_from_computed_calls(monkeypatch):
    """A gap entry under the 5-byte entry jump is never patched: a computed call from recompiled code reaches its C
    through a constant-target stub instead of the original bytes; constant calls already reach it by symbol."""
    from cmre import hybrid
    assert cpurec.ENTRY_JUMP == hybrid.PATCH_SIZE
    assert cpurec.dispatch_set({0x5961C0: 3, 0x93A710: 1, 0x401000: 5}) == frozenset({0x5961C0, 0x93A710})
    monkeypatch.setattr(cpurec, "DISPATCH", frozenset({0x5961C0, 0x93A710, 0x006827D0}))
    src = _source(0x006827d0)                                  # calls through EAX and the import table
    assert ("  if (!go) switch (tg) {\n    case 0x5961c0u: go = (u32)cm_go_005961c0; break;\n"
            "    case 0x93a710u: go = (u32)cm_go_0093a710; break;\n  }\n"
            "  cm_cpu_call_original(cpu, tg, landing, go);") in src
    assert "case 0x6827d0u" not in src                         # its own entry is called directly
    for t in ("005961c0", "0093a710"):
        assert f'"cmgo_{t}:\\n"\n  "movl 4(%ecx), %ecx\\n"\n  "jmp _cm_fn_{t}\\n"' in src
    monkeypatch.setattr(cpurec, "DISPATCH", frozenset())
    assert "switch (tg)" not in _source(0x006827d0)


def test_the_generator_dispatches_the_short_entries_it_was_given(tmp_path, monkeypatch):
    from cmre import inventory
    seen = []
    monkeypatch.setattr(inventory, "load", lambda: type("I", (), {
        "extend": lambda self, e: {},
        "entry_jump_blocker": lambda self, va, size: "short" if size < 5 else None})())
    monkeypatch.setattr(cpurec, "transliterate", lambda va, pins=None: (seen.append(cpurec.DISPATCH) or "x", None))
    monkeypatch.setattr(cpurec, "_refuse_recovery", lambda out: None)
    record = cpurec.generate_dir(tmp_path / "g", [0x401000], target="cmre.cpurec:transliterate",
                                 entries={0x401000: 8, 0x5961C0: 3})
    assert seen == [frozenset({0x5961C0})]
    assert record["dispatch"] == ["0x005961c0"]
    seen.clear()
    record = cpurec.generate_dir(tmp_path / "h", [0x401000], target="cmre.cpurec:transliterate",
                                 entries={0x401000: 8, 0x5961C0: 3}, dispatch={0x42E381, 0x401000})
    assert seen == [frozenset({0x5961C0, 0x42E381, 0x401000})]     # the build's other linked functions as well
    assert record["dispatch"] == ["0x00401000", "0x0042e381", "0x005961c0"]
    handed = []
    monkeypatch.setattr(cpurec, "_generate_in_workers", lambda *args: handed.append(args[-2]) or [
        {"fn": "fn_00401000", "outcome": "generated"}])
    cpurec.generate_dir(tmp_path / "i", [0x401000], jobs=2, entries={0x401000: 8}, dispatch={0x42E381})
    assert handed == [frozenset({0x42E381})]                           # each worker adds it to its own DISPATCH


@pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")
@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("size", [1, 2, 4])
def test_a_hook_built_with_its_value_writes_it_without_the_rig(tmp_path, opt, size):
    """A player's game runs without the rig: in a file of our own the hook itself writes the catalogue's value,
    that many bytes and no more."""
    import unicorn
    from unicorn import x86_const
    from cmre import hybrid
    esp0 = STACK + STACK_SIZE - 0x1000
    slot, pin_va = esp0 - 4 - 0x80 + 0x70, ORIG + 0x40
    value = 0x12345678 & ((1 << 8 * size) - 1)
    body = ["esp -= 0x80u;", cpurec.pin_statement(0x70, pin_va, (value, size)), "eax = M32(esp + 0x70u);",
            "esp += 0x80u;"]
    before = {}

    def prepare(uc, symbols):
        ((hook, row),) = hybrid.pin_hooks(symbols, {ORIG}).items()
        assert row == {"fn": f"fn_{ORIG:08x}", "va": f"{pin_va:#010x}", "esp_disp": "0x00000070",
                       "value": f"{value:#010x}", "size": size}
        assert bytes(uc.mem_read(int(hook, 16), len(cpurec.pin_stub(value, size)))) == cpurec.pin_stub(value, size)
        uc.mem_write(slot, struct.pack("<I", 0xDEADBEEF))
        before["stack"] = bytes(uc.mem_read(esp0 - 0x200, 0x200 - 4))

    uc = _run_x87(tmp_path, opt, body, _call_a(0), {}, prepare)
    assert uc.reg_read(x86_const.UC_X86_REG_EAX) == (0xDEADBEEF & ~((1 << 8 * size) - 1) & 0xFFFFFFFF) | value
    after = bytes(uc.mem_read(esp0 - 0x200, 0x200 - 4))
    hole = slot - (esp0 - 0x200)
    assert after[:hole] + after[hole + 4:] == before["stack"][:hole] + before["stack"][hole + 4:]


def test_a_catalogue_with_values_builds_them_into_the_hooks():
    pins = {0x005CE830: (0x70, 0, 4), 0x005CE84F: 0x70}
    src = cpurec.generate(0x005CE2D0, pins=pins)
    assert f'"{cpurec.PIN_HOOK_PREFIX}005ce2d0_005ce830_00000070_4_00000000"' in src
    assert f'"{cpurec.PIN_HOOK_PREFIX}005ce2d0_005ce84f_00000070"' in src
