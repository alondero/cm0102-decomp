"""CPU-state recompiler prototype (ADR 0033 decision 2.2): source shape on pinned functions."""
import re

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
                       r"\(u32\)cm_land_([0-9a-f]{8})\);", src)
    assert calls and all(int(ret, 16) == int(pad, 16) for ret, pad in calls)
    calls = [ret for ret, _ in calls]
    lifted = translit.facts().discover(0x006827d0)
    sites = {a + len(r.raw) for a, r in lifted.insns.items() if translit.is_call(r)}
    assert {int(c, 16) for c in calls} <= sites


def test_the_entry_leaves_through_a_real_ret_with_the_original_pop():
    src = _source(0x006827d0)
    lifted = translit.facts().discover(0x006827d0)
    pops = {int(translit.decode(lifted)[a].op_str or "0", 0) for a, r in lifted.insns.items() if r.kind == "ret"}
    for n in pops:
        assert (f'"ret ${n}\\n"' if n else '"ret\\n"') in src
    assert "jmp *0x2010000+36" not in src
    assert "__attribute__((naked)) unsigned long long cm_fn_006827d0(void)" in src


def test_a_float_return_crosses_through_the_record():
    src = _source(0x006be120)
    assert "_Static_assert(__builtin_offsetof(CMCpu, st0) == 64" in src


def test_refusals_are_results_not_guesses():
    src, why = cpurec.transliterate(0x006a5120)
    assert src is None and "x87 stack depth" in why


def test_the_production_generator_is_unchanged_by_the_cpu_mode():
    src, why = translit.transliterate(0x006827d0)
    assert (src is None) != (why is None)
    if src:
        assert "frame[" in src and "CMCpu" not in src


def test_each_call_site_lands_on_a_pad_labelled_with_its_original_return_address():
    """A pad address left in a dead slot (a fault inside an original callee) then maps to the original VA."""
    src = _source(0x006827d0)
    pads = re.findall(r'extern char cm_land_([0-9a-f]{8})\[\] __asm__\("v_([0-9a-f]{8})"\);', src)
    assert pads and all(a == b for a, b in pads)
    for ret, _ in pads:
        assert f'"v_{ret}:\\n"' in src
    assert '.section .text$zz' in src
