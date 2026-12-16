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
REGS = ("EAX", "ECX", "EDX", "EBX", "ESP", "EBP", "ESI", "EDI")


def _have_toolchain() -> bool:
    from cmre import env
    try:
        return all(Path(env.tool(t)).is_file() for t in ("gcc", "ld", "objcopy", "nm"))
    except Exception:  # noqa: BLE001
        return False


pytestmark = pytest.mark.skipif(not _have_toolchain(), reason="needs the 32-bit MinGW toolchain")


PRE = 0x10                     # a shared tail `pre` sits this far below the entry


def _lifted(code, kinds=None, pre=b""):
    """The flow of original bytes at ORIG (and `pre` below it), as lift.discover would give it."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    insns = {}
    for at, blob in ((ORIG, code), (ORIG - PRE, pre)):
        for ins in md.disasm(blob, at):
            rec = lift.Insn(ins.address, bytes(ins.bytes), ins.mnemonic, ins.op_str)
            if ins.mnemonic.startswith("ret"):
                rec.kind = "ret"
            elif ins.mnemonic.startswith("j") and ins.op_str.startswith("0x"):
                rec.kind, rec.target = ("jmp" if ins.mnemonic == "jmp" else "jcc"), int(ins.op_str, 16)
            insns[ins.address] = rec
    assert sum(r.size for r in insns.values()) == len(code) + len(pre)
    for va, kind in (kinds or {}).items():
        insns[va].kind = kind
    return lift.Lifted(ORIG, "", ORIG + len(code), insns, {}, [], [], [], [], 0)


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
    uc.reg_write(R.UC_X86_REG_EFLAGS, 0x202 | (state.get("eflags", 0) & 0x8D5))
    uc.emu_start(CALLER, CALLER + len(caller), count=200_000)
    return ({n: uc.reg_read(getattr(R, f"UC_X86_REG_{n}")) for n in REGS},
            uc.reg_read(R.UC_X86_REG_EFLAGS) & FLAGS, bytes(uc.mem_read(DATA, 0x7f0)))


def _same(tmp_path, opt, code, states, data=b"", prefix=b"", kinds=None, unjudged=(), pre=b""):
    """Original bytes and recompiled C from each state: identical registers, modelled flags and data (but for the
    `unjudged` (offset, length) ranges of the data)."""
    src, blob, entry = _build(tmp_path, opt, _lifted(code, kinds, pre))

    def judged(result):
        regs, flags, mem = result
        mem = bytearray(mem)
        for off, n in unjudged:
            mem[off:off + n] = bytes(n)
        return regs, flags, bytes(mem)
    for state in states:
        want = judged(_emulate(blob, entry, code, COPY, state, data, prefix, pre))
        got = judged(_emulate(blob, entry, code, ORIG, state, data, prefix, pre))
        assert got == want, (state, got[:2], want[:2])
    return src


def _addr(va):
    return struct.pack("<I", va)


CF, ZF, SF, OF = 0x1, 0x40, 0x80, 0x800
VALUES = [(0x12345680, 0x00000002, 0x000000F1, 0x8000FF7F, 0),
          (0xFFFFFF7F, 0x00000081, 0x00000000, 0x00000001, CF | OF),
          (0x80000001, 0xFFFF8000, 0x00000021, 0x7FFFFFFF, CF | ZF | SF),
          (0x00000000, 0x0000FFFF, 0x00000001, 0x00000080, ZF | OF),
          (0x7FFF00FF, 0x000000FF, 0x0000001F, 0xFFFFFFFF, CF | SF)]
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
    src = _same(tmp_path, opt, insn + b"\xc3", STATES, MEM)
    assert "__asm__ volatile (\"pushl %[f]" in src


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("insn", [
    b"\xd1\xdb", b"\xd1\xd8", b"\xd3\xd3", b"\xc0\xdb\x03", b"\xd2\xdc", b"\x66\xd1\x15" + _addr(DATA),
    b"\xd3\x1d" + _addr(DATA + 4), b"\xc1\xd0\x00",
], ids=["rcr-ebx-1", "rcr-eax-1", "rcl-ebx-cl", "rcr-bl-3", "rcr-ah-cl", "rcl-m16-1", "rcr-m32-cl", "rcl-eax-0"])
def test_a_rotate_through_carry_is_the_machines(tmp_path, opt, insn):
    """fn_0094ed10 and fn_0094dac0 (64-bit division) halve a 64-bit value with `shr ecx, 1; rcr ebx, 1`: CF carries
    between the halves. A count of zero (or a masked count of zero) leaves every flag alone."""
    _same(tmp_path, opt, insn + b"\xc3", STATES, MEM)


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("insn", [
    b"\x0f\xa4\xc8\x0b", b"\x0f\xad\xc2", b"\x66\x0f\xa5\xc8", b"\x0f\xac\x05" + _addr(DATA) + b"\x04",
    b"\x0f\xa5\x1d" + _addr(DATA + 8),
], ids=["shld-imm", "shrd-cl", "shld-16-cl", "shrd-m32-imm", "shld-m32-cl"])
def test_a_double_shift_is_the_machines(tmp_path, opt, insn):
    """fn_0094bc15 builds an 80-bit value from a double with `shld eax, ecx, 0xb`."""
    _same(tmp_path, opt, insn + b"\xc3", STATES, MEM)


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
    """fn_00952f05 loads pi and fn_00946012 (pow) takes a base-2 logarithm: the constants are rounded to the
    control word's precision and rounding mode, which the C runs under."""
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
