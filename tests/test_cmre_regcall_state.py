"""ADR 0030: the bridge thunk's own state object is not game memory.

`_cm_regcall_cur` (12 bytes, one linkonce data object of the recovered image) is written by the recovered side only:
the original code has no such object. The gate compared its page and failed every bridged function whose run
reached a bridged call (the first-mismatch pages 0x6e5d2000.. of the 10 Dec diagnostic). Only that exact object is
left out of the comparison; every other byte of the page, and every other recovered-image page, is still compared.
"""
from __future__ import annotations

import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))

from cmre import difftest, emu  # noqa: E402

PAGE = 0x6E5D2000
OBJECT = PAGE + 0x40            # where the linker placed _cm_regcall_cur in this synthetic image
TEXT = (0x6E5D1000, 0x6E5D2000)


def _amap(with_state: bool = True) -> emu.AddressMap:
    symbols = {"v_00401000": TEXT[0]}
    if with_state:
        symbols["_cm_regcall_cur"] = OBJECT
    return emu.AddressMap(symbols, {}, *TEXT)


def _result(**changes) -> emu.Result:
    """A finished run whose recovered-image data page changed at the given offsets."""
    initial = bytes(0x1000)
    page = bytearray(initial)
    for offset, value in changes.items():
        page[int(offset[1:])] = value
    return emu.Result("return", (), (0,) * len(emu.REG_NAMES), [], {PAGE: bytes(page)}, set(),
                      {PAGE: initial})


def _memory(result: emu.Result, amap) -> dict:
    return difftest._normalize(result, amap, "semantic", "int")[4]


def test_the_thunks_state_object_is_not_compared():
    offsets = {f"o{OBJECT - PAGE + i}": 0x11 + i for i in range(12)}
    assert _memory(_result(**offsets), _amap()) == {}


def test_a_write_just_past_the_state_object_is_still_compared():
    assert PAGE in _memory(_result(**{f"o{OBJECT - PAGE + 12}": 1}), _amap())


def test_a_write_just_before_the_state_object_is_still_compared():
    assert PAGE in _memory(_result(**{f"o{OBJECT - PAGE - 1}": 1}), _amap())


def test_a_write_beside_the_state_object_in_the_same_page_is_still_compared():
    offsets = {f"o{OBJECT - PAGE}": 7, "o8": 9}
    memory = _memory(_result(**offsets), _amap())
    assert list(memory) == [PAGE]
    assert memory[PAGE][8] == 9 and memory[PAGE][OBJECT - PAGE] == 0   # the object bytes are restored, the rest kept


def test_without_the_state_symbol_nothing_is_left_out():
    assert PAGE in _memory(_result(**{f"o{OBJECT - PAGE}": 1}), _amap(with_state=False))


def test_the_original_side_has_no_exclusion():
    assert PAGE in _memory(_result(**{f"o{OBJECT - PAGE}": 1}), None)


def test_the_abi_profile_leaves_the_state_object_out_too():
    offsets = {f"o{OBJECT - PAGE}": 5}
    assert difftest._normalize(_result(**offsets), _amap(), "abi")[4] == {}
