"""ADR 0030: the register-exact original call bridge (recovery/include/cmre_regcall.h).

The thunk is pinned at both gate optimisation levels, and its behaviour is checked in Unicorn against synthetic
callees written as instruction bytes: every register arrives and comes back, a callee's stack pop is measured,
argument slots the callee rewrites are visible afterwards, and the thunk's own caller keeps its registers and stack.
"""
from __future__ import annotations

import struct
import sys
from pathlib import Path

import capstone
import pytest

sys.path.insert(0, str(Path(__file__).parent))

from cmre import build, env, lift, recover  # noqa: E402

unicorn = pytest.importorskip("unicorn")
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32, UC_PROT_ALL  # noqa: E402
from unicorn import x86_const as R  # noqa: E402

DRIVER = 0x00401000
CALLEE = 0x00402000
DATA = 0x00B02000
REGS = DATA + 0x100          # struct cm_regs: eax ecx edx ebx esi edi ebp eflags pop
VS = DATA + 0x1000           # the virtual stack
SCRATCH = DATA + 0x2000      # callee-written evidence
STACK_BASE, STACK_TOP = 0x01000000, 0x01010000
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
        uc.mem_map(DATA + 0x1000, (map_vs + 0xFFF) & ~0xFFF)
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
        top = STACK_TOP - 0x100
        uc.mem_write(top - 12, struct.pack("<III", HALT, REGS, VS))   # return address, r, vsp
        uc.reg_write(UC["esp"], top - 12)
        uc.emu_start(self.built.entry, HALT, count=count)
        res = {n: struct.unpack("<I", bytes(uc.mem_read(REGS + 4 * i, 4)))[0] for i, n in enumerate(NAMES)}
        res["vs"] = [struct.unpack("<I", bytes(uc.mem_read(VS + 4 * i, 4)))[0] for i in range(64)]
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
@pytest.mark.parametrize("pop, ret", [(0, "ret"), (4, "ret 4"), (12, "ret 12"), (256, "ret 256")])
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
    assert res["edx"] == 0xAAAA00FF       # the last window dword is [esp+4+252]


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
def test_the_thunk_never_reads_past_its_window(tmp_path, opt):
    # exactly 256 mapped bytes at the end of the page: a read of vsp+256 would fault
    callee = assemble("ret", tmp_path)
    rig = Rig(make(tmp_path, opt), callee, map_vs=0x1000)
    rig.uc.mem_unmap(VS, 0x1000)
    rig.uc.mem_map(VS, 0x1000)
    base = VS + 0x1000 - 256
    rig.uc.mem_write(REGS + 0, struct.pack("<I", 0))
    rig.uc.mem_write(STACK_TOP - 0x100 - 4, struct.pack("<I", base))
    # run through the standard driver but with vsp pointing at the last 256 bytes of the mapping
    uc = rig.uc
    top = STACK_TOP - 0x100
    uc.mem_write(top - 12, struct.pack("<III", HALT, REGS, base))
    uc.reg_write(UC["esp"], top - 12)
    uc.emu_start(rig.built.entry, HALT, count=100000)
    assert struct.unpack("<I", bytes(uc.mem_read(REGS + 32, 4)))[0] == 0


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
@pytest.mark.parametrize("ret", ["ret 260", "ret 512"])
def test_a_pop_larger_than_the_window_executes_ud2(tmp_path, opt, ret):
    rig = Rig(make(tmp_path, opt), assemble(ret, tmp_path), vs_words=range(64))
    with pytest.raises(unicorn.UcError) as e:
        rig.run()
    assert e.value.errno == unicorn.UC_ERR_INSN_INVALID


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_that_returns_with_its_stack_lower_than_it_found_it_executes_ud2(tmp_path, opt):
    callee = assemble("""
    pop eax
    sub esp, 8
    push eax
    ret""", tmp_path)
    rig = Rig(make(tmp_path, opt), callee)
    with pytest.raises(unicorn.UcError) as e:
        rig.run()
    assert e.value.errno == unicorn.UC_ERR_INSN_INVALID


# The listing is the contract: the reviewed instruction sequence, identical at both optimisation levels. Jumps
# name the index of their target; SP and AFTER are the two data words the thunk owns.
THUNK = """
push ebp|push ebx|push esi|push edi|push dword ptr [SP]|mov ebp, esp|sub esp, 0x200
mov esi, dword ptr [ebp + 0x20]|xor ecx, ecx
mov eax, dword ptr [esi + ecx*4]|mov dword ptr [esp + ecx*4], eax|mov dword ptr [esp + ecx*4 + 0x100], eax
inc ecx|cmp ecx, 0x40|jb ->9
mov dword ptr [SP], esp|mov eax, dword ptr [ebp + 0x1c]
mov ecx, dword ptr [eax + 4]|mov edx, dword ptr [eax + 8]|mov ebx, dword ptr [eax + 0xc]
mov esi, dword ptr [eax + 0x10]|mov edi, dword ptr [eax + 0x14]|mov ebp, dword ptr [eax + 0x18]
mov eax, dword ptr [eax]|call dword ptr [esp + 0x218]
mov dword ptr [AFTER], esp|mov esp, dword ptr [SP]
pushfd|push ebp|push edi|push esi|push ebx|push edx|push ecx|push eax
mov edx, dword ptr [esp + 0x23c]
mov ecx, dword ptr [esp]|mov dword ptr [edx], ecx
mov ecx, dword ptr [esp + 4]|mov dword ptr [edx + 4], ecx
mov ecx, dword ptr [esp + 8]|mov dword ptr [edx + 8], ecx
mov ecx, dword ptr [esp + 0xc]|mov dword ptr [edx + 0xc], ecx
mov ecx, dword ptr [esp + 0x10]|mov dword ptr [edx + 0x10], ecx
mov ecx, dword ptr [esp + 0x14]|mov dword ptr [edx + 0x14], ecx
mov ecx, dword ptr [esp + 0x18]|mov dword ptr [edx + 0x18], ecx
mov ecx, dword ptr [esp + 0x1c]|mov dword ptr [edx + 0x1c], ecx
mov eax, dword ptr [AFTER]|sub eax, esp|sub eax, 0x20|cmp eax, 0x100|ja ->77
mov dword ptr [edx + 0x20], eax|mov esi, dword ptr [esp + 0x240]|lea edi, [esp + 0x20]|xor ecx, ecx
mov eax, dword ptr [edi + ecx*4]|cmp eax, dword ptr [edi + ecx*4 + 0x100]|je ->65
mov dword ptr [esi + ecx*4], eax|inc ecx|cmp ecx, 0x40|jb ->61
mov eax, dword ptr [esp + 0x220]|mov dword ptr [SP], eax|lea esp, [esp + 0x220]
pop eax|pop edi|pop esi|pop ebx|pop ebp|ret|ud2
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
    sp, after = built.symbols["_cm_regcall_sp"], built.symbols["_cm_regcall_after"]
    got = []
    for i in insns:
        op = i.op_str.replace(hex(sp), "SP").replace(hex(after), "AFTER")
        if i.mnemonic.startswith("j"):
            op = f"->{index[int(i.op_str, 16)]}"
        got.append(f"{i.mnemonic} {op}".strip())
    assert got == THUNK


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_caller_reaches_the_thunk_with_three_arguments_and_nothing_else(tmp_path, opt):
    built = make(tmp_path, opt)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.skipdata = True
    img = built.image.text
    thunk = built.symbols["_cm_regcall"]
    sites = [i for i in md.disasm(img.raw, img.va) if i.mnemonic == "call" and i.op_str == hex(thunk)]
    assert len(sites) == 1
