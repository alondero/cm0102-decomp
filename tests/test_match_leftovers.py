"""The game's own code on a stack full of something else shows which bytes of a save it never sets."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("capstone")
unicorn = pytest.importorskip("unicorn")
import leftovers  # noqa: E402

# sub esp, 8; mov eax, [esp + 12]; mov ecx, [esp]; add esp, 8; ret: gives back its argument, and in ecx what lay on the stack before
CODE = bytes.fromhex("83ec08 8b44240c 8b0c24 83c408 c3".replace(" ", ""))
VA, AT, STACK = 0x401000, 0x500000, 0x108000


def execute(entry: int, code: bytes) -> dict:
    from unicorn import x86_const as x
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    for low in (0x401000, 0x500000, 0x600000):
        uc.mem_map(low, 0x1000)
    uc.mem_map(0x100000, 0x10000)
    uc.mem_write(VA, CODE)
    uc.mem_write(AT, code)
    uc.mem_write(STACK, (0x600000).to_bytes(4, "little") + (77).to_bytes(4, "little"))
    before = {"ESP": STACK, "EBX": 1, "ESI": 2, "EDI": 3, "EBP": 4}
    for name, value in before.items():
        uc.reg_write(getattr(x, f"UC_X86_REG_{name}"), value)
    uc.emu_start(entry, 0x600000, count=10_000)
    assert all(uc.reg_read(getattr(x, f"UC_X86_REG_{name}")) == value + 4 * (name == "ESP") for name, value in before.items())
    return {"result": uc.reg_read(x.UC_X86_REG_EAX), "leftover": uc.reg_read(x.UC_X86_REG_ECX)}


def test_the_stub_changes_only_what_a_function_finds_on_the_stack():
    taken = leftovers.head(CODE, VA, 5)
    assert taken == 7                   # whole instructions, at least the five bytes of a jump
    code = leftovers.stub(CODE[:taken], VA, AT, 0x5A5A5A5A)
    assert execute(VA, b"") == {"result": 77, "leftover": 0}
    assert execute(AT, code) == {"result": 77, "leftover": 0x5A5A5A5A}


@pytest.mark.parametrize("code", ["e8000000009090c3", "558becebfc", "c3"])
def test_a_function_whose_start_cannot_be_moved_is_left_alone(code):
    """A call counts from its own address; a jump back into the first bytes would land in the middle of the new jump."""
    assert leftovers.head(bytes.fromhex(code), VA, 5) == 0
