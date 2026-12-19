"""CPU-state recompiler: instruction forms translit does not emit, each run as recompiled C and as the original
bytes in the same emulator from the same state, with registers, the modelled flags and memory compared."""
import struct
from pathlib import Path

import pytest

from cmre import cpurec, lift, translit

ORIG = 0x00500000              # the recompiled function's entry (patched to jump into the C)
COPY = ORIG + 0x200            # the same bytes, run as original code
TARGET = ORIG + 0x400          # an original function an import slot names
CALLER = ORIG + 0x700
DATA = ORIG + 0x800            # 0x800 bytes of data
CW = DATA + 0x7f0
HYB = 0x00600000
STACK, STACK_SIZE, TEB, GDT = 0x02000000, 0x40000, 0x7FFDF000, 0x7FFD0000
FLAGS = 0xCC1                  # CF ZF SF DF OF: the flags the record models
EXACT = 0xCD5                  # and PF, AF: what a form run on the machine leaves
STD_FN = TARGET + 0x10         # an original function that returns with DF set: std; ret
REGS = ("EAX", "ECX", "EDX", "EBX", "ESP", "EBP", "ESI", "EDI")


def _have_toolchain() -> bool:
    from cmre import env
    try:
        return all(Path(env.tool(t)).is_file() for t in ("gcc", "ld", "objcopy", "nm"))
    except Exception:  # noqa: BLE001
        return False


pytestmark = pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")


PRE = 0x10                     # a shared tail `pre` sits this far below the entry


def _lifted(code, kinds=None, pre=b"", base=ORIG):
    """The flow of original bytes at `base` (and `pre` below it), as lift.discover would give it."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    insns = {}
    for at, blob in ((base, code), (base - PRE, pre)):
        for ins in md.disasm(blob, at):
            rec = lift.Insn(ins.address, bytes(ins.bytes), ins.mnemonic, ins.op_str)
            if ins.mnemonic.startswith("ret"):
                rec.kind = "ret"
            elif ins.mnemonic[0] in "jc" and ins.mnemonic != "cld" and ins.op_str.startswith("0x"):
                rec.kind = {"jmp": "jmp", "call": "call"}.get(ins.mnemonic, "jcc")
                rec.target = int(ins.op_str, 16)
            insns[ins.address] = rec
    assert sum(r.size for r in insns.values()) == len(code) + len(pre)
    for va, kind in (kinds or {}).items():
        insns[va].kind = kind
    return lift.Lifted(base, "", base + len(code), insns, {}, [], [], [], [], 0)


def _desc(base, limit, access, flags):
    return struct.pack("<HHBBBB", limit & 0xFFFF, base & 0xFFFF, (base >> 16) & 0xFF, access,
                       ((limit >> 16) & 0xF) | (flags << 4), (base >> 24) & 0xFF)


def _build(tmp_path, opt, lifted):
    from cmre import hybrid
    src = cpurec.source_from_lift(lifted)
    path = tmp_path / f"fn_{ORIG:08x}.c"
    path.write_text(src, encoding="utf-8", newline="\n")
    obj, names, refusal = hybrid.compile_one(hybrid.Candidate(ORIG, path, "", 0), tmp_path, opt)
    assert refusal is None, refusal
    blob, symbols, _ = hybrid.link([obj], names, HYB, tmp_path)
    return src, blob, symbols[f"{hybrid.ENTRY_PREFIX}{ORIG:08x}"]


def _emulate(blob, entry, code, target, state, data, prefix, pre=b""):
    import unicorn
    from unicorn import x86_const as R
    page = bytearray(0x1000)
    page[0:5] = b"\xe9" + struct.pack("<i", entry - (ORIG + 5))
    page[COPY - ORIG:COPY - ORIG + len(code)] = code
    page[COPY - PRE - ORIG:COPY - PRE - ORIG + len(pre)] = pre
    page[TARGET - ORIG:TARGET - ORIG + 3] = b"\x01\xc0\xc3"                      # add eax, eax; ret
    page[STD_FN - ORIG:STD_FN - ORIG + 2] = b"\xfd\xc3"                           # std; ret
    for at, fn in ((TARGET, b"\x01\xc0\xc3"), (STD_FN, b"\xfd\xc3")):             # where the copy's calls land
        page[at + COPY - ORIG - ORIG:at + COPY - ORIG - ORIG + len(fn)] = fn
    page[DATA - ORIG:DATA - ORIG + len(data)] = data
    page[CW - ORIG:CW - ORIG + 2] = struct.pack("<H", state.get("cw", 0x027F))
    caller = prefix + b"\xe8" + struct.pack("<i", target - (CALLER + len(prefix) + 5))
    page[CALLER - ORIG:CALLER - ORIG + len(caller)] = caller
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(ORIG, 0x1000)
    uc.mem_write(ORIG, bytes(page))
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
    for name in REGS:
        if name != "ESP":
            uc.reg_write(getattr(R, f"UC_X86_REG_{name}"), state.get(name.lower(), 0))
    uc.reg_write(R.UC_X86_REG_EFLAGS, 0x202 | (state.get("eflags", 0) & EXACT))
    uc.emu_start(CALLER, CALLER + len(caller), count=200_000)
    return ({n: uc.reg_read(getattr(R, f"UC_X86_REG_{n}")) for n in REGS},
            uc.reg_read(R.UC_X86_REG_EFLAGS) & EXACT, bytes(uc.mem_read(DATA, 0x7f0)))


def _same(tmp_path, opt, code, states, data=b"", prefix=b"", kinds=None, unjudged=(), pre=b"", flags=FLAGS):
    """Original bytes and recompiled C from each state: identical registers, `flags` and data (but for the
    `unjudged` (offset, length) ranges of the data)."""
    src, blob, entry = _build(tmp_path, opt, _lifted(code, kinds, pre))

    def judged(result):
        regs, fl, mem = result
        mem = bytearray(mem)
        for off, n in unjudged:
            mem[off:off + n] = bytes(n)
        return regs, fl & flags, bytes(mem)
    for state in states:
        want = judged(_emulate(blob, entry, code, COPY, state, data, prefix, pre))
        got = judged(_emulate(blob, entry, code, ORIG, state, data, prefix, pre))
        assert got == want, (state, got[:2], want[:2])
    return src


def _addr(va):
    return struct.pack("<I", va)


CF, PF, AF, ZF, SF, DF, OF = 0x1, 0x4, 0x10, 0x40, 0x80, 0x400, 0x800
VALUES = [(0x12345680, 0x00000002, 0x000000F1, 0x8000FF7F, 0),
          (0xFFFFFF7F, 0x00000081, 0x00000000, 0x00000001, CF | OF | PF | AF),
          (0x80000001, 0xFFFF8000, 0x00000021, 0x7FFFFFFF, CF | ZF | SF | AF),
          (0x00000000, 0x0000FFFF, 0x00000001, 0x00000080, ZF | OF | PF),
          (0x7FFF00FF, 0x000000FF, 0x0000001F, 0xFFFFFFFF, CF | SF | PF | AF)]
STATES = [dict(eax=a, ebx=b, ecx=c, edx=d, eflags=f, esi=DATA, edi=DATA + 0x40) for a, b, c, d, f in VALUES]
MEM = struct.pack("<IIII", 0x8001FF80, 0x7F7F0102, 0xFFFFFFFF, 0x00000001)


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("insn", [
    b"\xf6\xeb", b"\xf6\xe3", b"\xf6\xec", b"\xf6\x2d" + _addr(DATA), b"\xf6\x25" + _addr(DATA + 1),  # imul/mul r/m8
    b"\x66\xf7\xeb", b"\x66\xf7\xe3", b"\x66\xf7\x2d" + _addr(DATA + 2),                              # r/m16
], ids=["imul-bl", "mul-bl", "imul-ah", "imul-m8", "mul-m8", "imul-bx", "mul-bx", "imul-m16"])
def test_a_narrow_one_operand_multiply_is_the_machines(tmp_path, opt, insn):
    """AX = AL * r/m8 or DX:AX = AX * r/m16: CF and OF set when the high half is not the low half's sign (imul) or
    not zero (mul); the flags Intel leaves undefined are the machine's own."""
    src = _same(tmp_path, opt, insn + b"\xc3", STATES, MEM, flags=EXACT)
    assert "__asm__ volatile (\"pushl %[f]" in src


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("insn", [
    b"\xd1\xdb", b"\xd1\xd8", b"\xd3\xd3", b"\xc0\xdb\x03", b"\xd2\xdc", b"\x66\xd1\x15" + _addr(DATA),
    b"\xd3\x1d" + _addr(DATA + 4), b"\xc1\xd0\x00",
], ids=["rcr-ebx-1", "rcr-eax-1", "rcl-ebx-cl", "rcr-bl-3", "rcr-ah-cl", "rcl-m16-1", "rcr-m32-cl", "rcl-eax-0"])
def test_a_rotate_through_carry_is_the_machines(tmp_path, opt, insn):
    """fn_0094ed10 and fn_0094dac0 (64-bit division) halve a 64-bit value with `shr ecx, 1; rcr ebx, 1`: CF carries
    between the halves. A count of zero (or a masked count of zero) leaves every flag alone."""
    _same(tmp_path, opt, insn + b"\xc3", STATES, MEM, flags=EXACT)


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("insn", [
    b"\x0f\xa4\xc8\x0b", b"\x0f\xad\xc2", b"\x66\x0f\xa5\xc8", b"\x0f\xac\x05" + _addr(DATA) + b"\x04",
    b"\x0f\xa5\x1d" + _addr(DATA + 8),
], ids=["shld-imm", "shrd-cl", "shld-16-cl", "shrd-m32-imm", "shld-m32-cl"])
def test_a_double_shift_is_the_machines(tmp_path, opt, insn):
    """fn_0094bc15 builds an 80-bit value from a double with `shld eax, ecx, 0xb`."""
    _same(tmp_path, opt, insn + b"\xc3", STATES, MEM, flags=EXACT)


STRING = bytes(range(0x40, 0xC0))


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("code, state", [
    (b"\xfd\xf3\xa5\xfc", dict(esi=DATA + 0x2c, edi=DATA + 0x30, ecx=8)),          # std; rep movsd; cld
    (b"\xfd\xf3\xa4\xfc", dict(esi=DATA + 0x2f, edi=DATA + 0x33, ecx=0x13)),       # std; rep movsb; cld
    (b"\xfd\xf3\xaa", dict(edi=DATA + 0x30, ecx=5, eax=0x99)),                     # std; rep stosb (DF stays set)
    (b"\xfd\xf2\xae\xfc", dict(edi=DATA + 0x30, ecx=0x20, eax=0x45)),              # std; repne scasb; cld
    (b"\xfd\xa7\xfc", dict(esi=DATA + 0x10, edi=DATA + 0x10)),                     # std; cmpsd; cld
    (b"\xfd\xfc\xa5", dict(esi=DATA, edi=DATA + 0x40)),                            # std; cld; movsd
], ids=["movsd", "movsb", "stosb-df-out", "scasb", "cmpsd", "cld"])
def test_a_string_operation_runs_the_way_the_direction_flag_says(tmp_path, opt, code, state):
    """fn_0094ab50 (memmove) copies an overlapping range from the top down between `std` and `cld`. A function that
    leaves DF set hands it back to its caller set."""
    _same(tmp_path, opt, code + b"\xc3", [state], STRING)


FNINIT_FLDCW = b"\xdb\xe3" + b"\xd9\x2d" + _addr(CW)
DOUBLES = struct.pack("<dd", 10.0, 0.7)


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("cw", [0x027F, 0x037F, 0x0E7F, 0x067F])
@pytest.mark.parametrize("code", [
    b"\xd9\xeb" + b"\xdb\x3d" + _addr(DATA + 0x40),                                     # fldpi; fstp tbyte
    b"\xd9\xea\xd9\xe9\xd9\xec\xd9\xed" + b"\xdb\x3d" + _addr(DATA + 0x40) + b"\xdb\x3d" + _addr(DATA + 0x50) +
    b"\xdb\x3d" + _addr(DATA + 0x60) + b"\xdb\x3d" + _addr(DATA + 0x70),                 # fldl2e, l2t, lg2, ln2
    b"\xdd\x05" + _addr(DATA + 8) + b"\xdd\x05" + _addr(DATA) + b"\xd9\xf1" + b"\xdb\x3d" + _addr(DATA + 0x40),
    b"\xdd\x05" + _addr(DATA + 8) + b"\xdd\x05" + _addr(DATA) + b"\xd9\xf9" + b"\xdb\x3d" + _addr(DATA + 0x40),
], ids=["fldpi", "constants", "fyl2x", "fyl2xp1"])
def test_an_x87_constant_or_logarithm_is_the_machines_at_the_callers_control_word(tmp_path, opt, cw, code):
    """fn_00952f05 loads pi and fn_00946012 (pow) takes a base-2 logarithm, under the caller's control word: the
    constants are rounded by its rounding mode, the logarithms by its precision and rounding mode."""
    _same(tmp_path, opt, code + b"\xdf\xe0" + b"\xa3" + _addr(DATA + 0x80) + b"\xc3",   # fnstsw ax; mov [..], eax
          [dict(cw=cw)], DOUBLES, FNINIT_FLDCW)


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_fnsave_and_frstor_move_the_records_x87_state_through_memory(tmp_path, opt):
    """fn_00946012 saves the x87 state around an error report: FNSAVE writes the image and initialises the unit,
    FRSTOR brings the caller's two values back. The image's instruction and data pointers are not judged: the record
    keeps the entry's (a listed deviation) and puts them on the machine with FRSTOR, which Unicorn does not load."""
    code = (b"\x9b\xdd\x35" + _addr(DATA + 0x100) +                                     # fsave [img]
            b"\xd9\xe8\xdb\x3d" + _addr(DATA + 0x40) +                                  # fld1; fstp tbyte
            b"\xdd\x25" + _addr(DATA + 0x100) +                                         # frstor [img]
            b"\xdb\x3d" + _addr(DATA + 0x50) + b"\xdb\x3d" + _addr(DATA + 0x60) +       # fstp tbyte x2
            b"\xdd\x3d" + _addr(DATA + 0x80) + b"\xc3")                                  # fnstsw [..]
    prefix = FNINIT_FLDCW + b"\xdd\x05" + _addr(DATA) + b"\xd9\xee"                    # fld qword 10.0; fldz
    _same(tmp_path, opt, code, [dict(cw=0x027F), dict(cw=0x0F7F)], DOUBLES, prefix, unjudged=((0x10c, 4), (0x114, 4)))


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_an_import_thunk_leaves_through_its_import_slot(tmp_path, opt):
    """fn_00944c10 is `jmp [import slot]`: the C hands the registers over and jumps through the same slot."""
    src = _same(tmp_path, opt, b"\xff\x25" + _addr(DATA), [dict(eax=0x21, ebx=7, eflags=CF | SF)],
                _addr(TARGET), kinds={ORIG: "import_jmp"})
    assert f'"jmp *0x{DATA:x}\\n"' in src


def test_overlapping_or_open_flow_is_refused():
    """The C runs the instructions in address order."""
    lifted = _lifted(b"\x90\x90\xc3")
    del lifted.insns[ORIG + 1]
    with pytest.raises(translit.Refuse, match="falls through"):
        cpurec.source_from_lift(lifted)
    lifted = _lifted(b"\xb8\x01\x00\x00\x00\xc3")
    lifted.insns[ORIG + 1] = lift.Insn(ORIG + 1, b"\x01\x00", "add", "dword ptr [eax], eax")
    with pytest.raises(translit.Refuse, match="overlapping"):
        cpurec.source_from_lift(lifted)


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_code_below_the_entry_runs_only_when_reached(tmp_path, opt):
    """fn_00946540 (strchr) jumps back into the tail of the function before it. The C starts at the entry, not at
    the lowest decoded address."""
    code = b"\x40" + b"\xeb" + bytes([(-(PRE + 3)) & 0xFF])                               # inc eax; jmp pre
    _same(tmp_path, opt, code, [dict(eax=5)], pre=b"\x40\x40\xc3")                         # inc eax x2; ret


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("code", [
    b"\x68\x78\x56\x34\x12" + b"\x8f\x05" + _addr(DATA + 0x10),                                # push imm; pop [m]
    b"\x6a\x09" + b"\x8f\x44\x24\xf8" + b"\x8b\x44\x24\xf8",                                   # pop [esp-8]
], ids=["pop-m32", "pop-esp-based"])
def test_a_pop_to_memory_addresses_after_the_increment(tmp_path, opt, code):
    """fn_0094521e (the runtime's local unwind) ends its SEH frame with `pop dword ptr fs:[0]`. An ESP-based
    destination is addressed after ESP moves up (Intel SDM, POP)."""
    _same(tmp_path, opt, code + b"\xc3", [dict(eax=1)])


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("code", [
    b"\x68\x78\x56\x34\x12" + b"\x66\x8f\x05" + _addr(DATA + 0x10) + b"\x66\x8f\x05" + _addr(DATA + 0x14),
    b"\x6a\x09" + b"\x66\x8f\x44\x24\xfe" + b"\x66\x8f\x44\x24\xfe" + b"\x8b\x44\x24\xfc",
], ids=["pop-m16", "pop-m16-esp-based"])
def test_a_16_bit_pop_to_memory_moves_esp_by_two(tmp_path, opt, code):
    """`66 8F /0` pops a word: ESP moves up by two and the destination is a word (Intel SDM, POP)."""
    _same(tmp_path, opt, code + b"\xc3", [dict(eax=1)])


def test_an_import_call_that_falls_into_code_the_c_does_not_place_next_is_refused(monkeypatch):
    """A block below the entry ending in `call [slot]` returns into the entry; the C places that block last, so the
    return would fall out of the function. An import that never returns has no fall-through."""
    pre = b"\x90" * (PRE - 6) + b"\xff\x15" + _addr(DATA)                         # nops; call [slot]
    code = b"\xeb" + bytes([(-(PRE + 2)) & 0xFF])                                  # jmp pre
    kinds = {ORIG - 6: "import_call"}
    monkeypatch.setattr(cpurec, "_import_returns", lambda slot: True)
    with pytest.raises(translit.Refuse, match="falls through"):
        cpurec.source_from_lift(_lifted(code, kinds, pre))
    monkeypatch.setattr(cpurec, "_import_returns", lambda slot: slot != DATA)
    assert cpurec.FORM_MARK in cpurec.source_from_lift(_lifted(code, kinds, pre))


def _call(at, target):
    return b"\xe8" + struct.pack("<i", target - (at + 5))


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("code, state", [
    (b"\xa4", dict(esi=DATA + 0x20, edi=DATA + 0x30, eflags=DF)),                   # entered with DF set
    (_call(ORIG, STD_FN) + b"\xa4\xfc", dict(esi=DATA + 0x20, edi=DATA + 0x30)),     # a callee sets DF
    (b"\xfd" + _call(ORIG + 1, TARGET) + b"\xa4\xfc", dict(esi=DATA + 0x20, edi=DATA + 0x30)),  # a call with DF set
    (_call(ORIG, STD_FN), dict(eax=3)),                                             # DF set by a callee goes out
    (b"\x85\xc9\x74\x07\x49\xfd" + _call(ORIG + 6, ORIG) + b"\xa4",              # recursion with DF set
     dict(ecx=2, esi=DATA + 0x20, edi=DATA + 0x30)),
], ids=["entry", "callee-sets", "call-with-df", "out", "recursion"])
def test_the_direction_flag_crosses_entries_calls_and_returns(tmp_path, opt, code, state, monkeypatch):
    """DF clear at a call boundary is the Win32 convention, not the machine's rule: the C takes DF from its caller
    and from each callee, and hands it on."""
    monkeypatch.setattr(translit, "callee_noreturn", lambda t: False)
    _same(tmp_path, opt, code + b"\xc3", [state], STRING)


def _lift_result(covered, body, refusal):
    insns = {ORIG: lift.Insn(ORIG, b"\x90" * (covered - 1) + b"\xc3", "nop", "")}
    insns[ORIG].kind = "ret"
    return lift.Lifted(ORIG, "", ORIG + covered, insns, {}, [], [], [], [f"decoded {covered} instruction bytes but "
                       f"Ghidra body is {body}"], body, 0, "", refusal)


UNREACHED = (f"extension instruction {ORIG + 4:#010x} is not reachable from the entry after cutting indirect-call, "
             "import-call, non-returning-call and unproven-table edges")


class _NoGapEntries:
    supplementary = frozenset()


_NO_GAP_ENTRIES = _NoGapEntries()


@pytest.mark.parametrize("covered, body, refusal, tolerated", [
    (8, 6, UNREACHED, True),
    (6, 8, "", False),
    (8, 6, f"extension byte {ORIG + 6:#010x} lies in a Ghidra-defined data item", False),
    (8, 6, f"extension byte {ORIG + 6:#010x} lies in the body of another function 0x00400000", False),
    (8, 6, "2 Ghidra body bytes are not decoded (first 0x00500000)", False),
    (8, 6, "overlapping decoded instructions", False),
    (8, 6, "body-range export unavailable", False),
], ids=["unproven-reach", "short", "data", "other-body", "missing", "overlap", "no-export"])
def test_only_a_larger_decode_refused_for_unproven_reachability_is_tolerated(monkeypatch, covered, body, refusal,
                                                                            tolerated):
    """Code reached only over edges lift cannot vouch for runs in the C only where the original takes them (a table
    dispatch switches on the original's value and stops on any other; the code after a call runs when it returns).
    A short decode, or a larger one with bytes in another body or in data, keeps lift's refusal."""
    lifted = _lift_result(covered, body, refusal)

    class Facts:
        inventory = _NO_GAP_ENTRIES          # an inventory function: no entry the gap audit added

        def discover(self, va):
            return lifted
    monkeypatch.setattr(translit, "facts", lambda: Facts())
    if tolerated:
        assert cpurec.discover(ORIG) is lifted
    else:
        with pytest.raises(translit.Refuse, match="Ghidra body"):
            cpurec.discover(ORIG)


# ---------------------------------------------------------------- on this machine's processor
# Unicorn leaves C1 alone after FYL2X, FSQRT and the like and computes undefined flags its own way, so these forms
# are also run natively: the original bytes and the recompiled C, each called from the same 32-bit Windows harness.
NATIVE = 0x30000000
NATIVE_HARNESS = r"""
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
__attribute__((dllimport, stdcall)) void *VirtualAlloc(void *, u32, u32, u32);
__attribute__((dllimport, stdcall)) void *CreateFileA(const char *, u32, u32, void *, u32, u32, void *);
__attribute__((dllimport, stdcall)) int WriteFile(void *, const void *, u32, u32 *, void *);
__attribute__((dllimport, stdcall)) int CloseHandle(void *);
__attribute__((dllimport, stdcall)) void ExitProcess(u32);
extern char ENTRY[];
static const u8 page[0x1000] = { PAGE };
static const u32 states[NSTATES][14] = { STATES };      /* eax..edi, eflags, control word, data[0:16] */
u32 in_regs[8], out_regs[8], in_flags, out_flags, target, in_esp;
u16 cw;
static u8 out[2 * NSTATES][36 + 0x7f0];
static void run(void)
{
  __asm__ volatile (
    "pushal\n\t"
    "movl %%esp, _in_esp\n\t"
    "fninit\n\tfldcw _cw\n\t"
    "movl _in_regs+4, %%ecx\n\tmovl _in_regs+8, %%edx\n\tmovl _in_regs+12, %%ebx\n\t"
    "movl _in_regs+20, %%ebp\n\tmovl _in_regs+24, %%esi\n\tmovl _in_regs+28, %%edi\n\t"
    "pushl _in_flags\n\tpopfl\n\tmovl _in_regs, %%eax\n\t"
    "call *_target\n\t"
    "pushfl\n\tpopl _out_flags\n\tcld\n\t"
    "movl %%eax, _out_regs\n\tmovl %%ecx, _out_regs+4\n\tmovl %%edx, _out_regs+8\n\tmovl %%ebx, _out_regs+12\n\t"
    "movl %%esp, _out_regs+16\n\tmovl %%ebp, _out_regs+20\n\tmovl %%esi, _out_regs+24\n\tmovl %%edi, _out_regs+28\n\t"
    "fninit\n\tpopal" : : : "memory", "cc");
}
void start(void)
{
  u8 *m = VirtualAlloc((void *)BASE, 0x1000, 0x3000, 0x40);
  u32 i, j, k, n;
  int rel;
  void *h;
  if (m != (u8 *)BASE) ExitProcess(3);
  for (i = 0; i < NSTATES; i++)
    for (k = 0; k < 2; k++) {
      u8 *o = out[2 * i + k];
      for (j = 0; j < 0x1000; j++) m[j] = page[j];
      for (j = 0; j < 16; j++) m[0x800 + j] = ((const u8 *)&states[i][10])[j];
      rel = (int)(ENTRY - (char *)(m + 5));
      m[0] = 0xe9;
      for (j = 0; j < 4; j++) m[1 + j] = (u8)((u32)rel >> (8 * j));
      for (j = 0; j < 8; j++) in_regs[j] = states[i][j];
      in_flags = states[i][8];
      cw = (u16)states[i][9];
      target = (u32)(k ? m : m + 0x200);
      run();
      out_regs[4] -= in_esp;
      for (j = 0; j < 32; j++) o[j] = ((u8 *)out_regs)[j];
      for (j = 0; j < 4; j++) o[32 + j] = ((u8 *)&out_flags)[j];
      for (j = 0; j < 0x7f0; j++) o[36 + j] = m[0x800 + j];
    }
  h = CreateFileA(OUTPATH, 0x40000000u, 0, 0, 2, 0x80, 0);
  if (h == (void *)-1) ExitProcess(4);
  if (!WriteFile(h, out, sizeof out, &n, 0) || n != sizeof out) ExitProcess(5);
  CloseHandle(h);
  ExitProcess(0);
}
"""
KERNEL32 = ["VirtualAlloc@16", "CreateFileA@28", "WriteFile@20", "CloseHandle@4", "ExitProcess@4"]


def _native_runs(tmp_path, opt, code, states, data=b""):
    """[(original, recompiled)] per state, each (registers, EFLAGS & EXACT, data) from this machine's processor.
    `code` is built for NATIVE, its data at NATIVE + 0x800, whose first 16 bytes a state's "data" replaces (ESP is
    reported relative to the harness's). The harness
    is freestanding (the toolchain has no 32-bit C library) and imports five kernel32 functions."""
    import subprocess
    import sys
    from cmre import env, hybrid
    if sys.platform != "win32":
        pytest.skip("runs 32-bit Windows code")
    src = cpurec.source_from_lift(_lifted(code, base=NATIVE))
    path = tmp_path / f"fn_{NATIVE:08x}.c"
    path.write_text(src, encoding="utf-8", newline="\n")
    obj, names, refusal = hybrid.compile_one(hybrid.Candidate(NATIVE, path, "", 0), tmp_path, opt)
    assert refusal is None and not names, (refusal, names)
    page = bytearray(0x1000)
    page[0x200:0x200 + len(code)] = code
    page[0x800:0x800 + len(data)] = data
    rows = [[st.get(r.lower(), 0) for r in REGS] + [0x202 | (st.get("eflags", 0) & EXACT), st.get("cw", 0x027F)] +
            list(struct.unpack("<4I", st.get("data", bytes(page[0x800:0x810])))) for st in states]
    out = tmp_path / "out.bin"
    harness = (NATIVE_HARNESS.replace("ENTRY", f"{hybrid.ENTRY_PREFIX[1:]}{NATIVE:08x}")
               .replace("BASE", f"0x{NATIVE:x}u").replace("NSTATES", str(len(states)))
               .replace("PAGE", ", ".join(str(b) for b in page))
               .replace("STATES", ", ".join("{" + ", ".join(f"0x{v:x}u" for v in row) + "}" for row in rows))
               .replace("OUTPATH", '"' + str(out).replace("\\", "/") + '"'))
    (tmp_path / "harness.c").write_text(harness, encoding="utf-8", newline="\n")
    (tmp_path / "k32.def").write_text("LIBRARY kernel32.dll\nEXPORTS\n" + "\n".join(KERNEL32) + "\n", encoding="utf-8")
    bin_dir = Path(env.tool("gcc")).parent
    exe = tmp_path / "native.exe"
    for args in ([env.tool("gcc"), "-m32", "-c", "-O1", "-ffreestanding", "-fno-builtin", "-fno-asynchronous-unwind-tables",
                  "-fno-tree-loop-distribute-patterns", str(tmp_path / "harness.c"), "-o", str(tmp_path / "harness.o")],
                 [str(bin_dir / "dlltool.exe"), "-m", "i386", "--as-flags=--32", "-k", "-d", str(tmp_path / "k32.def"),
                  "-l", str(tmp_path / "libk32.a")],
                 [env.tool("ld"), "-mi386pe", "--entry", "_start", "-o", str(exe), str(tmp_path / "harness.o"), str(obj),
                  str(tmp_path / "libk32.a")]):
        built = env.run_tool(args)
        assert built.returncode == 0, built.stderr
    run = subprocess.run([str(exe)], capture_output=True, timeout=60)
    assert run.returncode == 0, run
    raw, size, results = out.read_bytes(), 36 + 0x7f0, []
    for k in range(0, len(raw), size):
        regs = struct.unpack_from("<8I", raw, k)
        flags = struct.unpack_from("<I", raw, k + 32)[0] & EXACT
        results.append((regs, flags, raw[k + 36:k + size]))
    assert len(results) == 2 * len(states)
    return list(zip(results[0::2], results[1::2]))


def _n(off):
    return struct.pack("<I", NATIVE + 0x800 + off)


LOGS = [struct.pack("<dd", a, b) for a, b in ((10.0, 0.7), (3.0, 1.0), (0.3, 7.0), (0.1, 1.0), (5.0, 3.0),
                                              (2.0 ** 0.5, 9.0), (1e-3, 2.5), (7.0, 0.1))]
ONE_INPUT = (b"\xd9\xfa", b"\xd9\xf0", b"\xd9\xfc")


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("op", [b"\xd9\xf1", b"\xd9\xf9", b"\xd9\xf3", b"\xd9\xfa", b"\xd9\xf0", b"\xd9\xfc"],
                         ids=["fyl2x", "fyl2xp1", "fpatan", "fsqrt", "f2xm1", "frndint"])
def test_an_executed_x87_instruction_leaves_the_machines_condition_codes(tmp_path, opt, op):
    """C1 after FYL2X (and the other executed forms) says whether the result was rounded up (Intel SDM vol. 1,
    8.1.3.3): the record takes the machine's condition codes, which FNSTSW then reads."""
    pops = b"\xdd\xd8" if op in ONE_INPUT else b""                                       # fstp st(0)
    code = (b"\xdd\x05" + _n(8) + b"\xdd\x05" + _n(0) + op + b"\xdf\xe0" + b"\xa3" + _n(0x80) +   # fnstsw ax; mov
            b"\xdb\x3d" + _n(0x40) + pops + b"\xc3")
    states = [dict(cw=cw, data=data) for data in LOGS for cw in (0x027F, 0x037F, 0x0B7F)]
    rounded_up = 0
    for state, ((ro, fo, mo), (rc, fc, mc)) in zip(states, _native_runs(tmp_path, opt, code, states)):
        assert (rc, fc, mc) == (ro, fo, mo), (state, hex(mo[0x81]), hex(mc[0x81]))
        rounded_up += bool(mo[0x81] & 0x02)
    assert rounded_up, "no input rounded up: the test would not see C1"


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("insn", [b"\xf6\xeb", b"\xf6\xe3", b"\x66\xf7\xeb", b"\x66\xf7\xe3", b"\x0f\xa4\xc8\x0b",
                                  b"\x0f\xad\xc2", b"\x66\x0f\xa5\xc8", b"\xd1\xdb", b"\xd3\xd3"],
                         ids=["imul-bl", "mul-bl", "imul-bx", "mul-bx", "shld-imm", "shrd-cl", "shld-16-cl",
                              "rcr-ebx-1", "rcl-ebx-cl"])
def test_a_machine_form_leaves_this_processors_flags(tmp_path, opt, insn):
    """The flags Intel leaves undefined after a multiply or a double shift (AF, and PF, SF, ZF after MUL) are
    whatever the processor leaves: the C runs the instruction itself and keeps every one."""
    states = [dict(eax=a, ebx=b, ecx=c, edx=d, eflags=f) for a, b, c, d, f in VALUES]
    for (ro, fo, mo), (rc, fc, mc) in _native_runs(tmp_path, opt, insn + b"\xc3", states):
        assert (rc, fc, mc) == (ro, fo, mo)


@pytest.mark.parametrize("covers", [True, False], ids=["covered", "bytes-left"])
def test_a_short_decode_stopped_at_a_shared_tail_must_cover_the_body_once_followed(monkeypatch, covers):
    """lift stops at a branch into another function's body, so its decode is shorter than Ghidra's body (which holds
    the shared tail). Followed across, the flow must then decode every byte of the body."""
    lifted = _lift_result(4, 6, "")
    lifted.problems.insert(0, f"branch to {ORIG + 8:#010x} outside region at {ORIG:#010x}")
    across = _lift_result(8, 6, "")

    class Facts:
        inventory = _NO_GAP_ENTRIES          # an inventory function: no entry the gap audit added

        def discover(self, va):
            return lifted
    monkeypatch.setattr(translit, "facts", lambda: Facts())
    monkeypatch.setattr(cpurec, "discover_across", lambda va, raises=frozenset(): across)
    monkeypatch.setattr(cpurec, "_body_bytes", lambda va: set(range(ORIG, ORIG + (6 if covers else 10))))
    if covers:
        assert cpurec.discover(ORIG) is across
    else:
        with pytest.raises(translit.Refuse, match="still not decoded"):
            cpurec.discover(ORIG)
