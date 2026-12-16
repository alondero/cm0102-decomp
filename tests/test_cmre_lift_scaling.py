"""lift.discover's whole-region checks stay linear: fn_006701f0 (49.7 KB, large jump tables) never finished."""
import struct
import time

from cmre import lift

BASE = 0x00500000


def _program(n_code, n_slots, n_refs):
    """n_code `mov eax, imm32` instructions, the last n_refs of which point into a data area after a jump table of
    n_slots dwords; every data word is its own referenced start."""
    insns, tables = {}, {}
    code_end = BASE + 5 * n_code
    table = code_end
    data = table + 4 * n_slots
    for k in range(n_code):
        va = BASE + 5 * k
        value = data + 4 * (k - (n_code - n_refs)) if k >= n_code - n_refs else 0x1000
        insns[va] = lift.Insn(va, b"\xb8" + struct.pack("<I", value), "mov", f"eax, {value:#x}")
    tables[table] = lift.Table(table, [BASE] * n_slots)
    return insns, tables, data + 4 * n_refs


class _Image:
    def read(self, va, n):
        return bytes(n)


def test_the_region_checks_agree_with_their_definitions_on_a_small_program():
    insns, tables, end = _program(40, 8, 10)
    problems = []
    lift._check_self_references(lift._cs(), insns, tables, BASE, end, problems)
    runs = lift._data_runs(_Image(), insns, tables, BASE, end, problems)
    assert problems == []
    assert [r.va for r in runs] == [BASE + 5 * 40 + 32 + 4 * k for k in range(10)]
    assert lift._tables_overlapping_code(tables, insns) == []
    inside = dict(insns)
    inside[BASE + 5 * 40 + 4] = lift.Insn(BASE + 5 * 40 + 4, b"\x90", "nop", "")
    assert lift._tables_overlapping_code(tables, inside) == [BASE + 5 * 40]
    problems = []
    clash = {BASE: lift.Insn(BASE, b"\xb8" + struct.pack("<I", BASE + 7), "mov", ""),
             BASE + 5: lift.Insn(BASE + 5, b"\xb8" + struct.pack("<I", 0), "mov", "")}
    lift._check_self_references(lift._cs(), clash, {}, BASE, BASE + 10, problems)
    assert problems == [f"{BASE:#010x} references inside instruction at {BASE + 7:#010x}"]


def test_the_region_checks_are_linear_in_the_region():
    insns, tables, end = _program(20000, 4000, 4000)
    t = time.perf_counter()
    problems = []
    lift._check_self_references(lift._cs(), insns, tables, BASE, end, problems)
    runs = lift._data_runs(_Image(), insns, tables, BASE, end, problems)
    assert lift._tables_overlapping_code(tables, insns) == []
    assert problems == [] and len(runs) == 4000
    assert time.perf_counter() - t < 10
