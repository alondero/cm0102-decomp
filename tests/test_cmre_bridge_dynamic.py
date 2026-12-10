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
    """An original address whose first byte is RET: a callee for the thunk that does nothing."""
    text = image.primary().text
    return text.va + text.raw.index(b"\xc3")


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


@pytest.mark.parametrize("opt", recover.C_OPT_LEVELS)
def test_the_thunk_extent_is_its_symbol_to_the_next_text_symbol(tmp_path, opt):
    built = link(tmp_path, DIRECT, opt)
    start = built.symbols["_cm_regcall"]
    extents = emu.thunk_extents(built.symbols, built.image.text.end)
    assert extents is not None and extents[0] == start and start < extents[1] <= built.image.text.end
    assert extents[1] - start < 0x400


def test_missing_thunk_symbols_give_no_extent():
    assert emu.thunk_extents({"v_00401000": 0x6E5D1000}, 0x6E5D2000) is None
    assert emu.thunk_extents({"_cm_regcall": 0x6E5D1000}, 0x6E5D1000) is None
