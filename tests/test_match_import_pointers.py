"""The pointer to a function of Windows, loaded into a register in front of a loop, is that function in the loop too."""
import struct
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import lift  # noqa: E402
import match  # noqa: E402
import windows  # noqa: E402

VA, SLOT = 0x401000, 0x987010
LOAD = b"\x8b\x35" + struct.pack("<I", SLOT)          # mov esi, [slot]


@pytest.mark.parametrize("before, name", [
    (LOAD + b"\x31\xdb", "Beep"),                      # xor ebx, ebx: another register
    (LOAD + b"\x89\xc6", None),                        # mov esi, eax: overwritten
    (LOAD + b"\x66\x89\xc6", None),                    # mov si, ax: its lower half
    (b"\x8b\x35" + struct.pack("<I", SLOT + 4), None), # not the address of an import
    (b"", None),
])
def test_what_a_register_calls(monkeypatch, before, name):
    code = before + b"\xff\xd6\x4f\x75\xfb\xc3"        # call esi / dec edi / jne back to the call / ret
    img = match.Image([(VA, code.ljust(64, b"\xcc")), (0x987000, bytes(64))], {"Beep": SLOT}, {VA: len(code)})
    monkeypatch.setattr(match, "game", lambda: img)
    flow = lift.Flow(VA, False, {})
    call = next(i for i in match.detail().disasm(code, VA) if i.mnemonic == "call")
    lost = type("State", (), {"regs": {"esi": None}})()             # what the state knows where the ways meet
    assert flow.imported(call, call.operands[0], lost) == name


def test_a_register_that_a_call_destroys_is_not_followed(monkeypatch):
    code = b"\xa1" + struct.pack("<I", SLOT) + b"\xff\xd0\xff\xd0\xc3"     # mov eax, [slot] / call eax / call eax
    img = match.Image([(VA, code.ljust(64, b"\xcc")), (0x987000, bytes(64))], {"Beep": SLOT}, {VA: len(code)})
    monkeypatch.setattr(match, "game", lambda: img)
    assert lift.Flow(VA, False, {}).loaded_before(VA + 7, "eax") is None


HEAD = '#include "match.h"\n\nextern "C" u8 g_00987010[];\nextern "C" u8 g_00987014[];\nextern "C" u8 g_00987018[];\n'
BEEP = "(*(s32 (__stdcall **)(s32, s32))g_00987010)"


@pytest.fixture
def own_imports(monkeypatch):
    img = match.Image([(VA, bytes(64))], {"Beep": SLOT, "Sleep": SLOT + 4}, {VA: 8})
    monkeypatch.setattr(match, "game", lambda: img)
    windows.names.cache_clear()
    yield
    windows.names.cache_clear()


def test_a_function_of_windows_is_called_by_its_name(own_imports):
    text = windows.named(HEAD + f"void f()\n{{\n    {BEEP}(1, 2);\n    if ({BEEP}(3, 4)) return;\n}}\n")
    assert text.count(" Beep(") == 2 and "    Beep(1, 2);" in text and "if (Beep(3, 4))" in text
    assert 'extern "C" __declspec(dllimport) s32 __stdcall Beep(s32, s32);' in text and "g_00987010" not in text


def test_what_is_no_import_or_has_two_shapes_stays_a_pointer(own_imports):
    other = "(*(void (__stdcall **)(s32))g_00987018)(1);"
    two = "(*(void (__stdcall **)(s32))g_00987014)(1); (*(s32 (__stdcall **)(s32))g_00987014)(1);"
    text = HEAD + f"void f()\n{{\n    {other} {two}\n}}\n"
    assert windows.named(text) == text


def test_the_pointer_itself_stays_declared_where_it_is_used(own_imports):
    text = windows.named(HEAD + f"s32 f()\n{{\n    {BEEP}(1, 2);\n    return *(s32 *)g_00987010;\n}}\n")
    assert 'extern "C" u8 g_00987010[];' in text and "dllimport" in text and "return *(s32 *)g_00987010;" in text
