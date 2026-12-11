"""ADR 0030, round 5: the two properties the state-object exclusion rests on are checked while the recovered image runs.

Write provenance: the 12-byte `_cm_regcall_cur` object is left out of the memory comparison only if every write to
it came from an instruction inside the thunk's own code. Call provenance: the thunk is entered only by a direct
`call rel32` that targets it. Both are enforced by the emulator on real builds; the static scans are defence in depth.
"""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parent))

from cmre import build, difftest, emu, image, lift, recover  # noqa: E402

HEADER = '#include "cmre.h"\n#include "cmre_regcall.h"\n'


def _return_instruction_va() -> int:
    """An original function entry (inventory) whose first byte is RET: a callee for the thunk that does nothing."""
    from cmre import inventory
    text = image.primary().text
    return min(va for va in inventory.load().functions if text.va <= va < text.end and text.raw[va - text.va] == 0xC3)


def _driver(call: str, prelude: str = "", after: str = "") -> str:
    va = _return_instruction_va()
    return (HEADER + "u32 cm_fn_00401000(u32 a) {\n    struct cm_regs rg;\n" + prelude +
            "    volatile u32 size = 16;\n"
            "    volatile u8 *frame = (volatile u8 *)(((u32)__builtin_alloca(size + 15) + 15) & ~15u);\n"
            "    rg.eax = a; rg.ecx = 0; rg.edx = 0; rg.ebx = 0; rg.esi = 0; rg.edi = 0; rg.ebp = 0;\n"
            + call.replace("TARGET", f"{va:#x}") + "\n" + after + "    return rg.eax;\n}\n")


DIRECT = _driver("    cm_regcall(TARGET, &rg, (u32)frame);")
INDIRECT_ARITHMETIC = _driver(
    "    indirect(TARGET, &rg, (u32)frame);",
    prelude="    volatile u32 off = 4;\n"
            "    void (CM_REGCALL_ARGS * indirect)(u32, struct cm_regs *, u32) = "
            "(void (CM_REGCALL_ARGS *)(u32, struct cm_regs *, u32))(((u32)cm_regcall - off) + off);\n")
# defined in this source, written by compiled C outside the thunk
FORGED_WRITE = HEADER + "extern u32 cm_regcall_cur;\nu32 cm_fn_00401000(u32 a) { cm_regcall_cur = a | 1; return a; }\n"


def link(tmp_path, text, opt):
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    return build.build(src, lift.symbol(0x00401000), tmp_path, opt)


def execute(built, **regs):
    machine = emu.Machine(image.primary(), built.image, symbols=built.symbols)
    case = emu.Case({"eflags": 0x202, **regs}, [0] * 8, bytes(emu.ARENA_SIZE))
    return machine, machine.run(built.entry, case, 200_000)


def amap_of(built):
    text = built.image.text
    return emu.AddressMap(built.symbols, {}, text.va, text.end)


def state_page_compared(result, built):
    page = built.symbols["_cm_regcall_cur"] & ~0xFFF
    return page in difftest._normalize(result, amap_of(built), "semantic", "int")[4]


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_direct_bridged_call_keeps_the_exclusion(tmp_path, opt):
    built = link(tmp_path, DIRECT, opt)
    machine, result = execute(built)
    assert result.outcome == "return", result.detail
    assert machine.bridge_entries == 1
    assert result.scratch_verified is True
    assert not state_page_compared(result, built)


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_write_to_the_state_object_from_outside_the_thunk_is_compared(tmp_path, opt):
    built = link(tmp_path, FORGED_WRITE, opt)
    _, result = execute(built, ecx=0x1234)
    assert result.scratch_verified is False
    assert state_page_compared(result, built)


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_entering_the_thunk_at_a_computed_address_stops_the_run_as_an_error(tmp_path, opt):
    built = link(tmp_path, INDIRECT_ARITHMETIC, opt)
    machine, result = execute(built)
    assert result.outcome == "error" and "bridge thunk" in str(result.detail), (result.outcome, result.detail)
    assert result.scratch_verified is False


def test_without_the_symbol_table_nothing_is_verified(tmp_path):
    built = link(tmp_path, DIRECT, "-O0")
    machine = emu.Machine(image.primary(), built.image)
    case = emu.Case({"eflags": 0x202}, [0] * 8, bytes(emu.ARENA_SIZE))
    assert machine.run(built.entry, case, 200_000).scratch_verified is False


THUNK_LENGTH = 0xA3          # the reviewed thunk: its first byte to the end of its UD2
SCRATCH = 0x05000000


def run_code(built, code: bytes, data: bytes = b"", budget=2000):
    """Run machine code placed in a scratch page on a machine that guards the real build's thunk."""
    machine = emu.Machine(image.primary(), built.image, symbols=built.symbols)
    machine.uc.mem_map(SCRATCH, 0x1000)
    machine.uc.mem_write(SCRATCH, code)
    machine.uc.mem_write(SCRATCH + 0x100, data)
    machine._pristine_cpu = machine.uc.context_save()
    case = emu.Case({"eflags": 0x202}, [0] * 8, bytes(emu.ARENA_SIZE))
    return machine.run(SCRATCH, case, budget)


def imm(value):
    return value.to_bytes(4, "little")


def write_forms(cur):
    return {
        "rep stosd": b"\xbf" + imm(cur) + b"\xb9" + imm(3) + b"\xb8" + imm(0x1234) + b"\xf3\xab\xc3",
        "rep movsd": b"\xbf" + imm(cur) + b"\xbe" + imm(SCRATCH + 0x100) + b"\xb9" + imm(3) + b"\xf3\xa5\xc3",
        "push through the object": b"\x89\xe2\xbc" + imm(cur + 12) + b"\xb8" + imm(0x77) + b"\x50\x89\xd4\xc3",
        "store straddling the end": b"\xc7\x05" + imm(cur + 10) + imm(0x11223344) + b"\xc3",
        "x87 store": b"\xd9\xe8\xdd\x1d" + imm(cur) + b"\xc3",
        "fnsave": b"\xd9\xe8\xdd\x35" + imm(cur) + b"\xc3",
        "fxsave": b"\xd9\xe8\x0f\xae\x05" + imm(cur) + b"\xc3",
        "cmpxchg8b": b"\xbb" + imm(0x11) + b"\xb9" + imm(0x22) + b"\x0f\xc7\x0d" + imm(cur) + b"\xc3",
        "pop to memory": b"\x6a\x55\x8f\x05" + imm(cur + 4) + b"\xc3",
        "sse store": b"\xb8" + imm(0x5555) + b"\x66\x0f\x6e\xc0\x0f\x11\x05" + imm(cur) + b"\xc3",
    }


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
@pytest.mark.parametrize("form", sorted(write_forms(0)))
def test_every_listed_write_form_into_the_state_object_from_outside_the_thunk_is_compared(tmp_path, opt, form):
    built = link(tmp_path, DIRECT, opt)
    cur = built.symbols["_cm_regcall_cur"]
    result = run_code(built, write_forms(cur)[form], data=imm(0xA1A2A3A4) * 3)
    assert result.scratch_verified is False
    assert state_page_compared(result, built), form


def thunk_of(built):
    return built.symbols["_cm_regcall"]


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
@pytest.mark.parametrize("offset", [0x25, 0x4B, 0x51, 0x9F])
def test_a_jump_into_the_interior_of_the_thunk_stops_the_run_as_an_error(tmp_path, opt, offset):
    built = link(tmp_path, DIRECT, opt)
    result = run_code(built, b"\xb8" + imm(thunk_of(built) + offset) + b"\xff\xe0")
    assert result.outcome == "error" and "bridge thunk" in str(result.detail), (result.outcome, result.detail)
    assert result.scratch_verified is False


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_jump_to_the_entry_with_a_copied_legitimate_return_address_is_an_error(tmp_path, opt):
    built = link(tmp_path, DIRECT, opt)
    entry, text = thunk_of(built), built.image.text
    sites = [text.va + k for k in range(len(text.raw) - 4)
             if text.raw[k] == 0xE8 and (text.va + k + 5 + int.from_bytes(text.raw[k + 1:k + 5], "little", signed=True)) & 0xFFFFFFFF == entry]
    assert sites, "the driver has a direct call to the thunk"
    code = b"\x68" + imm(sites[0] + 5) + b"\xb8" + imm(entry) + b"\xff\xe0"
    result = run_code(built, code)
    assert result.outcome == "error" and "bridge thunk" in str(result.detail), (result.outcome, result.detail)


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_thunk_extent_is_the_reviewed_bytes_from_its_symbol(tmp_path, opt):
    built = link(tmp_path, DIRECT, opt)
    start = built.symbols["_cm_regcall"]
    assert emu.thunk_extent(built.symbols, built.image.text) == (start, start + THUNK_LENGTH)


def test_a_changed_thunk_byte_gives_no_extent(tmp_path):
    import types
    built = link(tmp_path, DIRECT, "-O0")
    text, start = built.image.text, built.symbols["_cm_regcall"]
    for offset in (0, 0x30, THUNK_LENGTH - 1):
        raw = bytearray(text.raw)
        raw[start - text.va + offset] ^= 0x01
        assert emu.thunk_extent(built.symbols, types.SimpleNamespace(va=text.va, raw=bytes(raw), end=text.end)) is None


def test_a_state_field_pointing_elsewhere_is_refused(tmp_path):
    import types
    built = link(tmp_path, DIRECT, "-O0")
    text, start = built.image.text, built.symbols["_cm_regcall"]
    state = built.symbols["_cm_regcall_cur"]
    extent = (start, start + THUNK_LENGTH)
    assert emu.thunk_fields_name_state(state, text, extent)
    raw = bytearray(text.raw)
    field = start - text.va + 0x21
    raw[field:field + 4] = (int.from_bytes(raw[field:field + 4], "little") + 4).to_bytes(4, "little")
    assert not emu.thunk_fields_name_state(state, types.SimpleNamespace(va=text.va, raw=bytes(raw)), extent)


def test_the_pinned_thunk_is_what_the_header_assembles_to(tmp_path):
    """The pattern in emu.py is regenerated from the header by the toolchain: a header edit fails here."""
    import re
    from cmre import env
    src = tmp_path / "t.c"
    src.write_text('#include "cmre.h"\n#include "cmre_regcall.h"\nu32 f(u32 a) { return a; }\n', encoding="utf-8")
    obj = tmp_path / "t.o"
    assert env.run_tool([env.tool("gcc"), "-m32", "-c", f"-I{env.ROOT / 'recovery/include'}", str(src), "-o", str(obj)]).returncode == 0
    dump = env.run_tool([env.tool("objdump"), "-s", "-j", ".text$cm_regcall", str(obj)]).stdout
    data = b"".join(bytes.fromhex(m.group(1).replace(" ", ""))
                    for m in (re.match(r"^ [0-9a-f]{4} ((?:[0-9a-f]{2,8} ?){1,4})", l) for l in dump.splitlines()) if m)[:THUNK_LENGTH]
    relocs = env.run_tool([env.tool("objdump"), "-r", "-j", ".text$cm_regcall", str(obj)]).stdout
    fields = sorted(int(m.group(1), 16) for m in re.finditer(r"^([0-9a-f]{8}) dir32\s+_cm_regcall_cur", relocs, re.M))
    assert tuple((f, int.from_bytes(data[f:f + 4], "little")) for f in fields) == emu.THUNK_FIELDS
    masked = bytearray(data)
    for f in fields:
        masked[f:f + 4] = bytes(4)
    assert bytes(masked) == emu.THUNK_PATTERN and len(data) == THUNK_LENGTH
    assert data[emu.THUNK_RETURN_SITE - 6:emu.THUNK_RETURN_SITE - 4] == b"\xff\x15"


def test_missing_thunk_symbols_give_no_extent():
    import types
    text = types.SimpleNamespace(va=0x6E5D1000, raw=bytes(0x1000), end=0x6E5D2000)
    assert emu.thunk_extent({"v_00401000": 0x6E5D1000}, text) is None
    assert emu.thunk_extent({"_cm_regcall": 0x6E5D1000}, text) is None


def test_a_write_starting_before_the_object_is_not_the_thunks(tmp_path):
    """The object starts a page, so a real store at cur-2 would fault; the hook itself is what is checked."""
    from unicorn import UC_MEM_WRITE
    from unicorn import x86_const as R
    built = link(tmp_path, DIRECT, "-O0")
    cur = built.symbols["_cm_regcall_cur"]
    machine = emu.Machine(image.primary(), built.image, symbols=built.symbols)
    machine._bridge_clean = True
    machine.uc.reg_write(R.UC_X86_REG_EIP, built.entry)
    machine._access(machine.uc, UC_MEM_WRITE, cur - 2, 4, 0xAABBCCDD, None)
    assert machine._bridge_clean is False


def test_a_write_the_hooks_never_saw_is_caught_by_the_end_of_run_value_check(tmp_path):
    """A host-side write (no memory hook fires) into the object: the final bytes differ from the thunk's last values."""
    import unicorn
    built = link(tmp_path, DIRECT, "-O0")
    cur = built.symbols["_cm_regcall_cur"]
    machine = emu.Machine(image.primary(), built.image, symbols=built.symbols)
    fired = []

    def sneak(uc, address, size, _):
        if not fired:
            fired.append(1)
            uc.mem_write(cur + 8, b"\x99\x98\x97\x96")        # outside every memory hook
    last_instruction = built.symbols["_cm_regcall"] + 0x9F       # the thunk's closing `jmp *%ecx`: after its last store
    machine.uc.hook_add(unicorn.UC_HOOK_CODE, sneak, begin=last_instruction, end=last_instruction)
    case = emu.Case({"eflags": 0x202}, [0] * 8, bytes(emu.ARENA_SIZE))
    result = machine.run(built.entry, case, 200_000)
    assert result.scratch_verified is False and state_page_compared(result, built)


# the re-entered return site: control reaches the thunk's return site while an outer call is pending --------------

def callee_run(built, callee: bytes, targets=None):
    """Run the driver whose bridged call targets SCRATCH, where `callee` is placed as the original routine."""
    machine = emu.Machine(image.primary(), built.image, symbols=built.symbols,
                          bridge_targets=frozenset({SCRATCH}) if targets is None else targets)
    machine.uc.mem_map(SCRATCH, 0x1000)
    machine.uc.mem_write(SCRATCH, callee)
    machine._pristine_cpu = machine.uc.context_save()
    case = emu.Case({"eflags": 0x202}, [0] * 8, bytes(emu.ARENA_SIZE))
    return machine.run(built.entry, case, 200_000)


SCRATCH_CALL = DIRECT.replace(f"{_return_instruction_va():#x}", f"{SCRATCH:#x}")


def site_of(built):
    return built.symbols["_cm_regcall"] + emu.THUNK_RETURN_SITE


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_that_simply_returns_keeps_the_exclusion(tmp_path, opt):
    built = link(tmp_path, SCRATCH_CALL, opt)
    result = callee_run(built, b"\xc3")
    assert result.outcome == "return" and result.scratch_verified is True


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_that_returns_with_a_stack_adjustment_keeps_the_exclusion(tmp_path, opt):
    built = link(tmp_path, SCRATCH_CALL, opt)
    result = callee_run(built, b"\xc2\x00\x00")
    assert result.outcome == "return" and result.scratch_verified is True


def reentry_forms(site):
    return {
        "jump to the return site": b"\xb8" + imm(site) + b"\xff\xe0",
        "call to the return site": b"\xb8" + imm(site) + b"\xff\xd0",
        "return to the return site with the stack as it was": b"\x68" + imm(site) + b"\xc3",
    }


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
@pytest.mark.parametrize("form", sorted(reentry_forms(0)))
def test_reaching_the_return_site_other_than_by_the_callee_returning_is_an_error(tmp_path, opt, form):
    built = link(tmp_path, SCRATCH_CALL, opt)
    result = callee_run(built, reentry_forms(site_of(built))[form])
    assert result.outcome == "error" and "bridge thunk" in str(result.detail), (result.outcome, result.detail)
    assert result.scratch_verified is False


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
@pytest.mark.parametrize("offset", [0, 0x25, 0x2C, emu.THUNK_RETURN_SITE, 0x7D])
def test_the_thunks_closing_jump_cannot_land_inside_the_thunk(tmp_path, opt, offset):
    """The callee corrupts the saved return field (regs->ret, through the thunk's record pointer) so `jmp *%ecx` lands
    inside the extent: whatever the address, the flow left the thunk's own edges."""
    built = link(tmp_path, SCRATCH_CALL, opt)
    cur = built.symbols["_cm_regcall_cur"]
    landing = built.symbols["_cm_regcall"] + offset
    callee = b"\xa1" + imm(cur) + b"\xc7\x40\x28" + imm(landing) + b"\xc3"   # mov eax,[cur]; mov [eax+40],landing; ret
    result = callee_run(built, callee)
    assert result.outcome == "error" and "bridge thunk" in str(result.detail), (result.outcome, result.detail)
    assert result.scratch_verified is False


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_that_pops_its_argument_with_ret_4_keeps_the_exclusion(tmp_path, opt):
    """A stdcall callee: the thunk measures the pop (regs->pop) and a real `ret 4` still verifies."""
    built = link(tmp_path, SCRATCH_CALL, opt)
    result = callee_run(built, b"\xc2\x04\x00")
    assert result.outcome == "return" and result.scratch_verified is True


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_that_overwrites_the_saved_record_pointer_is_an_error(tmp_path, opt):
    """regs->prev is callee-writable; the thunk's epilogue writes it back into the state object. The value must be the
    one the object held at this call's entry."""
    built = link(tmp_path, SCRATCH_CALL, opt)
    cur = built.symbols["_cm_regcall_cur"]
    callee = b"\xa1" + imm(cur) + b"\xc7\x40\x40" + imm(0x1234) + b"\xc3"      # mov eax,[cur]; mov [eax+64],0x1234; ret
    result = callee_run(built, callee)
    assert result.outcome == "error" and "bridge thunk" in str(result.detail), (result.outcome, result.detail)
    assert result.scratch_verified is False and state_page_compared(result, built)


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_callee_that_is_not_an_original_function_entry_is_an_error(tmp_path, opt):
    built = link(tmp_path, SCRATCH_CALL, opt)
    result = callee_run(built, b"\xc3", targets=frozenset())
    assert result.outcome == "error" and "bridge thunk" in str(result.detail), (result.outcome, result.detail)
    assert result.scratch_verified is False


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_a_target_inside_the_recovered_text_is_an_error(tmp_path, opt):
    """Aim the bridged call at the driver's own entry in the recovered image."""
    first = link(tmp_path, DIRECT, opt)
    text = DIRECT.replace(f"{_return_instruction_va():#x}", f"{first.entry:#x}")
    (tmp_path / "second").mkdir()
    built = link(tmp_path / "second", text, opt)
    machine, result = execute(built)
    assert result.outcome == "error" and "bridge thunk" in str(result.detail), (result.outcome, result.detail)
    assert result.scratch_verified is False


def test_the_pinned_thunk_restores_the_record_at_the_marked_instruction():
    assert emu.THUNK_PATTERN[emu.THUNK_RESTORE_WRITE:emu.THUNK_RESTORE_WRITE + 2] == b"\x89\x15"
    assert (emu.THUNK_RESTORE_WRITE + 2, 0) in emu.THUNK_FIELDS
