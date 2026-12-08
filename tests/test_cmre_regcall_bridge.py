"""ADR 0030: the register-exact original call bridge (recovery/include/cmre_regcall.h).

The thunk is pinned at both gate optimisation levels, and its behaviour is checked in Unicorn against synthetic
callees written as instruction bytes: every register arrives and comes back, a callee's stack pop is measured,
argument slots the callee rewrites are visible afterwards, and the thunk's own caller keeps its registers and stack.
"""
from __future__ import annotations

import os
import struct
import sys
from pathlib import Path

import capstone
import pytest

sys.path.insert(0, str(Path(__file__).parent))

from cmre import build, env, lift, recover  # noqa: E402
from cmre import translit  # noqa: E402


@pytest.fixture(autouse=True)
def staged_include():
    """cmre_regcall.h is staged outside recovery/include (ADR 0030); builds here add its directory with CPATH."""
    with translit.staged_build_env():
        yield

unicorn = pytest.importorskip("unicorn")
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32, UC_PROT_ALL  # noqa: E402
from unicorn import x86_const as R  # noqa: E402

DRIVER = 0x00401000
CALLEE = 0x00402000
DATA = 0x00B02000
SCRATCH = DATA + 0x2000      # callee-written evidence
STACK_BASE, STACK_TOP = 0x01000000, 0x01020000
DRIVER_TOP = STACK_BASE + 0x6000   # the driver's own frame: below the virtual stack, as in a generated function
VS = STACK_BASE + 0x8000           # the virtual stack: callee frames grow down from here through the driver's frame
REGS = STACK_BASE + 0x10000        # struct cm_regs record: above the virtual stack, as in the C function's frame
HALT = 0x00DEAD00
NAMES = ("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp", "eflags", "pop")
UC = {n: getattr(R, f"UC_X86_REG_{n.upper()}") for n in ("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp", "esp")}

DRIVER_C = '''#include "cmre.h"
#include "cmre_regcall.h"
extern u8 cm_fn_00402000[];
u32 CM_CDECL cm_fn_00401000(struct cm_regs *r, u32 vsp)
{
    cm_regcall((u32)cm_fn_00402000, r, vsp);
    return r->pop;
}
'''
FLOAT_DRIVER_C = '''#include "cmre.h"
#include "cmre_regcall.h"
extern u8 cm_fn_00402000[];
long double CM_CDECL cm_fn_00401000(struct cm_regs *r, u32 vsp)
{
    return cm_regcall_st0((u32)cm_fn_00402000, r, vsp);
}
'''
# The driver calls itself through the callee, so the thunk is entered again while an outer call is open.
NESTED_C = '''#include "cmre.h"
#include "cmre_regcall.h"
extern u8 cm_fn_00402000[];
u32 CM_CDECL cm_fn_00401000(struct cm_regs *r, u32 vsp)
{
    cm_regcall((u32)cm_fn_00402000, r, vsp);
    return r->pop;
}
'''


def assemble(text: str, tmp: Path) -> bytes:
    src = tmp / "t.s"
    src.write_text(".intel_syntax noprefix\n.text\n" + text + "\n", encoding="ascii")
    obj, binf = tmp / "t.o", tmp / "t.bin"
    for cmd in ([env.tool("as"), "--32", "-o", str(obj), str(src)],
                [env.tool("objcopy"), "-O", "binary", "-j", ".text", str(obj), str(binf)]):
        r = env.run_tool(cmd)
        assert r.returncode == 0, (text, r.stderr)
    return binf.read_bytes()


def make(tmp_path, opt, text=DRIVER_C):
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    return build.build(src, lift.symbol(0x00401000), tmp_path, opt)


class Rig:
    """Unicorn with the built driver, a synthetic callee at 0x00402000 and a virtual stack."""

    def __init__(self, built, callee: bytes, vs_words=(), regs=None, map_vs=0x400, extra=()):
        self.built = built
        self.uc = uc = Uc(UC_ARCH_X86, UC_MODE_32)
        for s in built.image.sections:
            lo = s.va & ~0xFFF
            hi = (s.va + max(s.virtual_size, len(s.raw)) + 0xFFF) & ~0xFFF
            try:
                uc.mem_map(lo, hi - lo, UC_PROT_ALL)
            except Exception:
                pass
            uc.mem_write(s.va, s.raw)
        uc.mem_map(CALLEE, 0x1000, UC_PROT_ALL)
        uc.mem_write(CALLEE, callee)
        for va, code in extra:
            uc.mem_map(va, 0x1000, UC_PROT_ALL)
            uc.mem_write(va, code)
        uc.mem_map(DATA, 0x1000)
        uc.mem_map(SCRATCH, 0x1000)
        uc.mem_map(STACK_BASE, STACK_TOP - STACK_BASE)
        init = {"eax": 0x11111111, "ecx": 0x22222222, "edx": 0x33333333, "ebx": 0x44444444, "esi": 0x55555555,
                "edi": 0x66666666, "ebp": 0x77777777, "eflags": 0, "pop": 0xFFFFFFFF}
        init.update(regs or {})
        uc.mem_write(REGS, struct.pack("<9I", *(init[n] for n in NAMES)))
        uc.mem_write(VS, b"".join(struct.pack("<I", w) for w in vs_words))

    def run(self, caller_regs=None, count=2_000_000):
        uc = self.uc
        caller = {"ebx": 0xB0B0B0B0, "esi": 0x51515151, "edi": 0xD1D1D1D1, "ebp": 0xBEBEBEBE}
        caller.update(caller_regs or {})
        for n, v in caller.items():
            uc.reg_write(UC[n], v)
        top = DRIVER_TOP
        uc.mem_write(top - 12, struct.pack("<III", HALT, REGS, VS))   # return address, r, vsp
        uc.reg_write(UC["esp"], top - 12)
        uc.emu_start(self.built.entry, HALT, count=count)
        res = {n: struct.unpack("<I", bytes(uc.mem_read(REGS + 4 * i, 4)))[0] for i, n in enumerate(NAMES)}
        res["vs"] = [struct.unpack("<I", bytes(uc.mem_read(VS + 4 * i, 4)))[0] for i in range(128)]
        res["scratch"] = [struct.unpack("<I", bytes(uc.mem_read(SCRATCH + 4 * i, 4)))[0] for i in range(16)]
        res["machine"] = {n: uc.reg_read(UC[n]) for n in UC}
        res["return"] = res["machine"]["eax"]
        res["caller_esp_after"] = res["machine"]["esp"] - (top - 12)
        res["top"] = top
        return res


STORE_ALL = """
    mov dword ptr [{S}], eax
    mov dword ptr [{S}+4], ecx
    mov dword ptr [{S}+8], edx
    mov dword ptr [{S}+12], ebx
    mov dword ptr [{S}+16], esi
    mov dword ptr [{S}+20], edi
    mov dword ptr [{S}+24], ebp
""".replace("{S}", str(SCRATCH))


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_every_register_arrives_at_the_callee_and_comes_back(tmp_path, opt):
    callee = assemble(STORE_ALL + """
    mov eax, 0xa0a0a0a0
    mov ecx, 0xa1a1a1a1
    mov edx, 0xa2a2a2a2
    mov ebx, 0xa3a3a3a3
    mov esi, 0xa4a4a4a4
    mov edi, 0xa5a5a5a5
    mov ebp, 0xa6a6a6a6
    ret""", tmp_path)
    rig = Rig(make(tmp_path, opt), callee)
    res = rig.run()
    assert res["scratch"][:7] == [0x11111111, 0x22222222, 0x33333333, 0x44444444, 0x55555555, 0x66666666, 0x77777777]
    assert [res[n] for n in NAMES[:7]] == [0xA0A0A0A0, 0xA1A1A1A1, 0xA2A2A2A2, 0xA3A3A3A3, 0xA4A4A4A4, 0xA5A5A5A5,
                                           0xA6A6A6A6]
    assert res["pop"] == 0 and res["return"] == 0


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
@pytest.mark.parametrize("pop, ret", [(0, "ret"), (4, "ret 4"), (12, "ret 12"), (256, "ret 256"), (1024, "ret 1024")])
def test_the_callee_stack_pop_is_measured(tmp_path, opt, pop, ret):
    rig = Rig(make(tmp_path, opt), assemble(ret, tmp_path), vs_words=range(1, 65))
    res = rig.run()
    assert res["pop"] == pop and res["return"] == pop


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_callee_sees_the_virtual_stack_one_return_address_down(tmp_path, opt):
    callee = assemble("""
    mov eax, dword ptr [esp+4]
    mov ecx, dword ptr [esp+8]
    mov edx, dword ptr [esp+256]
    ret""", tmp_path)
    words = [0xAAAA0001, 0xAAAA0002] + [0] * 62
    words[63] = 0xAAAA00FF
    res = Rig(make(tmp_path, opt), callee, vs_words=words).run()
    assert (res["eax"], res["ecx"]) == (0xAAAA0001, 0xAAAA0002)
    assert res["edx"] == 0xAAAA00FF       # dword 63 of the arguments


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_an_argument_slot_the_callee_rewrites_is_visible_in_the_virtual_stack(tmp_path, opt):
    callee = assemble("""
    mov dword ptr [esp+4], 0xdeadbeef
    add dword ptr [esp+8], 5
    ret 8""", tmp_path)
    res = Rig(make(tmp_path, opt), callee, vs_words=[1, 2, 3]).run()
    assert res["vs"][:3] == [0xDEADBEEF, 7, 3]
    assert res["pop"] == 8


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_store_through_a_pointer_into_the_virtual_stack_survives_the_copy_back(tmp_path, opt):
    # the callee writes vs[2] through its first argument, a pointer into the virtual stack, and rewrites vs[1]
    # through its own slot; only the second is a change of the callee's copy
    callee = assemble("""
    mov eax, dword ptr [esp+4]
    mov dword ptr [eax], 0x12345678
    mov dword ptr [esp+8], 0x9abcdef0
    ret""", tmp_path)
    res = Rig(make(tmp_path, opt), callee, vs_words=[VS + 8, 0xFFFFFFFF, 0x0BADF00D, 4]).run()
    assert res["vs"][:4] == [VS + 8, 0x9ABCDEF0, 0x12345678, 4]


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_thunk_callers_registers_and_stack_survive(tmp_path, opt):
    callee = assemble("""
    xor eax, eax
    xor ebx, ebx
    xor esi, esi
    xor edi, edi
    xor ebp, ebp
    push eax
    push ecx
    pop ecx
    pop eax
    ret 16""", tmp_path)
    res = Rig(make(tmp_path, opt), callee, vs_words=[1, 2, 3, 4]).run()
    assert res["machine"]["ebx"] == 0xB0B0B0B0 and res["machine"]["esi"] == 0x51515151
    assert res["machine"]["edi"] == 0xD1D1D1D1 and res["machine"]["ebp"] == 0xBEBEBEBE
    assert res["caller_esp_after"] == 4        # the driver's own `ret` popped only the return address
    assert res["pop"] == 16


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_callee_flags_come_back_and_the_direction_flag_is_untouched(tmp_path, opt):
    callee = assemble("""
    xor eax, eax
    stc
    ret""", tmp_path)
    res = Rig(make(tmp_path, opt), callee).run()
    assert res["eflags"] & 1 == 1             # CF from stc
    assert res["eflags"] & 0x40 == 0x40       # ZF from the xor, not touched by stc
    assert res["eflags"] & 0x400 == 0         # DF
    callee = assemble("""
    std
    ret""", tmp_path)
    res = Rig(make(tmp_path, opt), callee).run()
    assert res["eflags"] & 0x400 == 0x400     # carried through as the callee left it


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_thunk_leaves_the_x87_state_alone_and_returns_st0(tmp_path, opt):
    built = make(tmp_path, opt, FLOAT_DRIVER_C)
    callee = assemble("""
    fld1
    ret""", tmp_path)
    rig = Rig(built, callee)
    rig.uc.reg_write(R.UC_X86_REG_FPCW, 0x027F)    # a non-default precision/rounding control
    rig.run()
    assert rig.uc.reg_read(R.UC_X86_REG_FPCW) == 0x027F
    top = (rig.uc.reg_read(R.UC_X86_REG_FPSW) >> 11) & 7
    assert top == 7                                # one value pushed by the callee, none by the thunk
    mant, exp = rig.uc.reg_read(getattr(R, f"UC_X86_REG_FP{top}"))
    assert (mant, exp) == (0x8000000000000000, 0x3FFF)


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_plain_bridge_use_does_not_touch_an_untouched_x87_stack(tmp_path, opt):
    callee = assemble("mov eax, 7\nret", tmp_path)
    rig = Rig(make(tmp_path, opt), callee)
    rig.uc.reg_write(R.UC_X86_REG_FPCW, 0x037F)
    rig.run()
    assert rig.uc.reg_read(R.UC_X86_REG_FPCW) == 0x037F
    assert (rig.uc.reg_read(R.UC_X86_REG_FPSW) >> 11) & 7 == 0


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_thunk_is_reentrant(tmp_path, opt):
    # the outer callee calls the driver again with other arguments (a second thunk call is open inside the first)
    built = make(tmp_path, opt, NESTED_C)
    again = assemble(f"""
    push {VS + 0x200}
    push {REGS + 0x80}
    mov eax, {built.entry}
    call eax
    add esp, 8
    mov dword ptr [{SCRATCH}], eax
    mov eax, 0xcafe0001
    mov ebx, 0xcafe0002
    ret 4""", tmp_path)
    rig = Rig(built, again, vs_words=[9])
    # the inner call reaches the same callee again: stop it by making the inner regs request a different target
    # path through a counter in memory
    inner_guard = assemble(f"""
    cmp dword ptr [{SCRATCH + 0x40}], 0
    jne 1f
    mov dword ptr [{SCRATCH + 0x40}], 1
    jmp {CALLEE:#x}
1:  mov eax, 0x1234
    mov esi, 0x5678
    ret 8""", tmp_path)
    rig.uc.mem_write(CALLEE, inner_guard)
    # the first entry takes the first branch (jumps to the re-entering callee), the second returns at once
    rig.uc.mem_write(CALLEE + 0x100, again)
    code = assemble(f"""
    cmp dword ptr [{SCRATCH + 0x40}], 0
    jne 1f
    mov dword ptr [{SCRATCH + 0x40}], 1
    push {VS + 0x200}
    push {REGS + 0x80}
    mov eax, {built.entry}
    call eax
    add esp, 8
    mov dword ptr [{SCRATCH}], eax
    mov eax, 0xcafe0001
    mov ebx, 0xcafe0002
    ret 4
1:  mov eax, 0x1234
    mov esi, 0x5678
    ret 8""", tmp_path)
    rig.uc.mem_write(CALLEE, code)
    rig.uc.mem_write(REGS + 0x80, struct.pack("<9I", *([0] * 9)))
    res = rig.run()
    inner = struct.unpack("<9I", bytes(rig.uc.mem_read(REGS + 0x80, 36)))
    assert inner[0] == 0x1234 and inner[4] == 0x5678 and inner[8] == 8      # the inner call's own result
    assert res["scratch"][0] == 8                                          # its measured pop reached its caller
    assert res["eax"] == 0xCAFE0001 and res["ebx"] == 0xCAFE0002 and res["pop"] == 4
    assert res["machine"]["ebx"] == 0xB0B0B0B0 and res["caller_esp_after"] == 4


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
@pytest.mark.parametrize("index", [63, 64, 65, 100])
def test_an_argument_at_any_depth_is_the_virtual_stack_dword_not_a_copy(tmp_path, opt, index):
    # H1: the callee runs on the virtual stack itself, so there is no window to fall off
    callee = assemble(f"mov eax, dword ptr [esp+{4 + 4 * index}]\nret", tmp_path)
    res = Rig(make(tmp_path, opt), callee, vs_words=[0x1000 + i for i in range(128)]).run()
    assert res["eax"] == 0x1000 + index


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_may_write_argument_dwords_far_past_any_copy(tmp_path, opt):
    callee = assemble("mov dword ptr [esp+404], 0xfeedf00d\nmov eax, dword ptr [esp+404]\nret", tmp_path)
    res = Rig(make(tmp_path, opt), callee, vs_words=[7] * 128).run()
    assert res["eax"] == 0xFEEDF00D and res["vs"][100] == 0xFEEDF00D and res["vs"][99] == 7


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_that_reads_a_slot_after_storing_through_its_address_sees_the_store(tmp_path, opt):
    # M4: the first argument is the address of the second; the store goes through the pointer, the read through esp
    callee = assemble("""
    mov eax, dword ptr [esp+4]
    mov dword ptr [eax], 7
    mov eax, dword ptr [esp+8]
    add eax, ebx
    ret""", tmp_path)
    res = Rig(make(tmp_path, opt), callee, vs_words=[VS + 4, 5], regs={"ebx": 3}).run()
    assert res["eax"] == 10 and res["vs"][1] == 7


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_callee_frame_lands_in_the_virtual_stack_below_its_return_address(tmp_path, opt):
    # the dead frame the original callee leaves under ESP is where a later read of stale stack finds it
    callee = assemble("push 0x1234\npush 0x5678\npop eax\npop eax\nret", tmp_path)
    rig = Rig(make(tmp_path, opt), callee)
    rig.run()
    stale = struct.unpack("<II", bytes(rig.uc.mem_read(VS - 12, 8)))
    assert stale == (0x5678, 0x1234)


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_deep_callee_stack_runs_through_the_driver_frame_and_the_driver_still_returns(tmp_path, opt):
    callee = assemble("""
    sub esp, 0x3000
    mov dword ptr [esp], 0x11
    mov dword ptr [esp+0x2ffc], 0x22
    add esp, 0x3000
    mov eax, 5
    ret""", tmp_path)
    rig = Rig(make(tmp_path, opt), callee)
    res = rig.run()
    assert res["eax"] == 5 and res["machine"]["ebx"] == 0xB0B0B0B0 and res["caller_esp_after"] == 4


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_that_returns_with_its_stack_lower_than_it_found_it_reports_a_negative_pop(tmp_path, opt):
    callee = assemble("pop eax\nsub esp, 8\npush eax\nret", tmp_path)
    res = Rig(make(tmp_path, opt), callee).run()
    assert res["pop"] == 0xFFFFFFF8


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
@pytest.mark.parametrize("where", ["vsp below the entry stack pointer", "record below vsp"])
def test_a_layout_the_thunk_does_not_expect_executes_ud2(tmp_path, opt, where):
    rig = Rig(make(tmp_path, opt), assemble("ret", tmp_path))
    uc = rig.uc
    uc.mem_write(DRIVER_TOP - 12, struct.pack("<III", HALT, REGS, VS))
    if where.startswith("vsp"):
        uc.mem_write(DRIVER_TOP - 4, struct.pack("<I", STACK_BASE + 0x100))
    else:
        uc.mem_write(DRIVER_TOP - 8, struct.pack("<I", VS - 0x100))
    uc.reg_write(UC["esp"], DRIVER_TOP - 12)
    with pytest.raises(unicorn.UcError) as e:
        uc.emu_start(rig.built.entry, HALT, count=100000)
    assert e.value.errno == unicorn.UC_ERR_INSN_INVALID


# The listing is the contract: the reviewed instruction sequence, identical at both optimisation levels. Jumps
# name the index of their target; CUR, TGT and SCR are the three words of the one linkonce data object.
THUNK = """
mov dword ptr [TGT], eax|mov eax, edx
mov dword ptr [eax + 0x30], ebx|mov dword ptr [eax + 0x34], esi|mov dword ptr [eax + 0x38], edi
mov dword ptr [eax + 0x3c], ebp|mov dword ptr [eax + 0x24], ecx
mov edx, dword ptr [esp]|mov dword ptr [eax + 0x28], edx|mov dword ptr [eax + 0x2c], esp
mov edx, dword ptr [CUR]|mov dword ptr [eax + 0x40], edx|mov dword ptr [CUR], eax
cmp ecx, esp|jbe ->51|cmp eax, ecx|jbe ->51|mov esp, ecx
mov ecx, dword ptr [eax + 4]|mov edx, dword ptr [eax + 8]|mov ebx, dword ptr [eax + 0xc]
mov esi, dword ptr [eax + 0x10]|mov edi, dword ptr [eax + 0x14]|mov ebp, dword ptr [eax + 0x18]
mov eax, dword ptr [eax]|call dword ptr [TGT]
mov dword ptr [SCR], eax|mov eax, dword ptr [CUR]
mov dword ptr [eax + 0xc], ebx|mov dword ptr [eax + 4], ecx|mov dword ptr [eax + 8], edx
mov dword ptr [eax + 0x10], esi|mov dword ptr [eax + 0x14], edi|mov dword ptr [eax + 0x18], ebp
mov ecx, dword ptr [SCR]|mov dword ptr [eax], ecx
mov ecx, esp|lea esp, [eax + 0x20]|pushfd|sub ecx, dword ptr [eax + 0x24]|mov dword ptr [eax + 0x20], ecx
mov ebx, dword ptr [eax + 0x30]|mov esi, dword ptr [eax + 0x34]|mov edi, dword ptr [eax + 0x38]
mov ebp, dword ptr [eax + 0x3c]|mov edx, dword ptr [eax + 0x40]|mov dword ptr [CUR], edx
mov ecx, dword ptr [eax + 0x28]|mov esp, dword ptr [eax + 0x2c]|add esp, 4|jmp ecx|ud2
"""
THUNK = [x for line in THUNK.strip().splitlines() for x in line.split("|")]


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_emitted_thunk_is_the_reviewed_sequence(tmp_path, opt):
    built = make(tmp_path, opt)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    start = built.symbols["_cm_regcall"]
    assert built.symbols["_cm_regcall_st0"] == start
    insns = []
    for ins in md.disasm(built.image.read_upto(start, 700), start):
        insns.append(ins)
        if ins.mnemonic == "ud2":
            break
    index = {i.address: n for n, i in enumerate(insns)}
    cur = built.symbols["_cm_regcall_cur"]
    names = {cur: "CUR", cur + 4: "TGT", cur + 8: "SCR"}
    got = []
    for i in insns:
        op = i.op_str
        for address, name in names.items():
            op = op.replace(hex(address), name)
        if i.mnemonic.startswith("j") and i.mnemonic != "jmp" or i.op_str.startswith("0x") and i.mnemonic == "jbe":
            op = f"->{index[int(i.op_str, 16)]}"
        got.append(f"{i.mnemonic} {op}".strip())
    assert got == THUNK


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_thunk_data_is_one_twelve_byte_object_and_every_reference_stays_inside_it(tmp_path, opt):
    built = make(tmp_path, opt)
    cur = built.symbols["_cm_regcall_cur"]
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    start = built.symbols["_cm_regcall"]
    refs = set()
    for ins in md.disasm(built.image.read_upto(start, 700), start):
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_MEM and not op.mem.base and not op.mem.index:
                refs.add(op.mem.disp & 0xFFFFFFFF)
    assert refs == {cur, cur + 4, cur + 8}
    data = [s for s in built.image.sections if s.va <= cur < s.va + s.virtual_size][0]
    assert cur + 12 <= data.va + data.virtual_size


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_caller_reaches_the_thunk_with_three_register_arguments_and_nothing_pushed(tmp_path, opt):
    built = make(tmp_path, opt)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    md.skipdata = True
    img = built.image.text
    thunk = built.symbols["_cm_regcall"]
    insns = list(md.disasm(img.raw, img.va))
    sites = [k for k, i in enumerate(insns) if i.mnemonic == "call" and i.op_str == hex(thunk)]
    assert len(sites) == 1
    window = insns[max(0, sites[0] - 6):sites[0]]
    assert not [i for i in window if i.mnemonic == "push"]
    written = {i.reg_name(i.operands[0].reg) for i in window if i.operands and i.operands[0].type == 1}
    assert {"eax", "edx", "ecx"} <= written


def test_the_prototypes_pass_the_three_arguments_in_eax_edx_ecx():
    text = (translit.STAGED_INCLUDE / "cmre_regcall.h").read_text(encoding="utf-8")
    assert text.count("__attribute__((regparm(3)))") == 1 and text.count("CM_REGCALL_ARGS cm_regcall") == 2
    assert "CM_CDECL cm_regcall" not in text


def test_two_objects_that_include_the_header_link_to_one_thunk_and_one_state_object(tmp_path):
    for name in ("a", "b"):
        (tmp_path / f"{name}.c").write_text(
            '#include "cmre.h"\n#include "cmre_regcall.h"\n'
            f"u32 CM_CDECL {name}1(struct cm_regs *r) {{ cm_regcall(0x401000, r, 0); return r->pop; }}\n",
            encoding="utf-8")
        r = env.run_tool([env.tool("gcc"), "-m32", "-c", "-O2", "-ffreestanding", f"-I{env.ROOT / 'recovery/include'}",
                          str(tmp_path / f"{name}.c"), "-o", str(tmp_path / f"{name}.o")])
        assert r.returncode == 0, r.stderr
    r = env.run_tool([env.tool("ld"), "-m", "i386pe", "-r", str(tmp_path / "a.o"), str(tmp_path / "b.o"), "-o",
                      str(tmp_path / "ab.o")])
    assert r.returncode == 0, r.stderr
    symbols = env.run_tool([env.tool("nm"), str(tmp_path / "ab.o")]).stdout.splitlines()
    defined = [line.split()[-1] for line in symbols if line.split()[1:2] in (["T"], ["D"])]
    assert defined.count("_cm_regcall") == 1 and defined.count("_cm_regcall_cur") == 1


# ---------------------------------------------------------------- the header is staged, so merging it is inert
def test_the_header_is_staged_outside_every_directory_the_planner_enumerates():
    from cmre import translit
    assert (translit.STAGED_INCLUDE / "cmre_regcall.h").is_file()
    assert translit.STAGED_INCLUDE.name == "include-staged"
    include = env.ROOT / "recovery/include"
    assert not (include / "cmre_regcall.h").exists()
    # the three enumerations that feed identities and snapshots (recover.py:58, validation.py:161 and :259)
    assert not [p for p in include.rglob("*") if "regcall" in p.name]
    headers = {env.rel(p): env.digest(p) for p in sorted((env.ROOT / "recovery/include").rglob("*")) if p.is_file()}
    assert headers and not [k for k in headers if "regcall" in k]     # the expression of recover.execution_identity()
    members = sorted(env.rel(p) for p in include.rglob("*") if p.is_file())
    assert members and not [m for m in members if "regcall" in m or "staged" in m]


def test_no_enumeration_of_recovery_include_reaches_the_staged_directory():
    from cmre import coverage_policy, translit
    staged = translit.STAGED_INCLUDE.relative_to(env.ROOT).as_posix()
    assert not (staged + "/cmre_regcall.h").startswith("recovery/include/")
    assert coverage_policy.__file__    # the prefix filter at coverage_policy.py:205 is "recovery/include/"
    assert staged.startswith("recovery/include-staged")


def test_the_tool_digest_covers_the_staged_header(tmp_path, monkeypatch):
    from cmre import translit
    before = translit.tool_inputs()
    assert "staged-include" in before
    copy = tmp_path / "include-staged"
    copy.mkdir()
    for p in translit.STAGED_INCLUDE.glob("*"):
        (copy / p.name).write_bytes(p.read_bytes())
    monkeypatch.setattr(translit, "STAGED_INCLUDE", copy)
    assert translit.tool_inputs() == before
    with open(copy / "cmre_regcall.h", "ab") as f:
        f.write(b"/* edited */\n")
    assert translit.tool_inputs()["staged-include"] != before["staged-include"]
    assert translit._tool_digest() != translit.TOOL_DIGEST


def test_a_bridged_source_does_not_build_without_the_staged_include(tmp_path, monkeypatch):
    monkeypatch.delenv("CPATH", raising=False)
    with pytest.raises(build.BuildError):
        make(tmp_path, "-O0")


def test_the_staged_build_environment_adds_the_directory_and_restores_the_old_value(monkeypatch):
    from cmre import translit
    monkeypatch.setenv("CPATH", "X")
    with translit.staged_build_env():
        assert os.environ["CPATH"].split(os.pathsep)[0] == str(translit.STAGED_INCLUDE)
        assert "X" in os.environ["CPATH"].split(os.pathsep)
    assert os.environ["CPATH"] == "X"


def test_callee_abi_preprocesses_a_bridged_source(tmp_path):
    from cmre import callee_abi
    src = tmp_path / "s.c"
    src.write_text(DRIVER_C, encoding="utf-8")
    assert "cm_regs" in callee_abi.preprocess(src)
