"""The game's own code on a stack full of something else, and with a shifted heap, shows what in a save means nothing."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("capstone")
pytest.importorskip("pycparser")
unicorn = pytest.importorskip("unicorn")
import leftovers  # noqa: E402

# sub esp, 8; mov eax, [esp + 12]; mov ecx, [esp]; add esp, 8; ret: gives back its argument, and in ecx what lay on the stack before
CODE = bytes.fromhex("83ec088b44240c8b0c2483c408c3")
VA, AT, STACK = 0x401000, 0x500000, 0x108000


def execute(entry: int, code: bytes) -> dict:
    from unicorn import x86_const as x
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    for low in (0x401000, 0x500000, 0x600000, leftovers.NEW & ~0xFFF):
        uc.mem_map(low, 0x1000)
    uc.mem_map(0x100000, 0x10000)
    uc.mem_write(VA, CODE)
    uc.mem_write(AT, code)
    # `new`: mov ecx, [esp + 4]; mov [0x600100], ecx; xor eax, eax; ret
    uc.mem_write(leftovers.NEW, bytes.fromhex("8b4c2404890d0001600031c0c3"))
    uc.mem_write(STACK, (0x600000).to_bytes(4, "little") + (77).to_bytes(4, "little"))
    before = {"ESP": STACK, "EBX": 1, "ESI": 2, "EDI": 3, "EBP": 4}
    for name, value in before.items():
        uc.reg_write(getattr(x, f"UC_X86_REG_{name}"), value)
    uc.emu_start(entry, 0x600000, count=10_000)
    assert all(uc.reg_read(getattr(x, f"UC_X86_REG_{name}")) == value + 4 * (name == "ESP") for name, value in before.items())
    return {"result": uc.reg_read(x.UC_X86_REG_EAX), "leftover": uc.reg_read(x.UC_X86_REG_ECX), "taken": int.from_bytes(uc.mem_read(0x600100, 4), "little")}


@pytest.mark.parametrize("shift", [0, 0x10100])
def test_the_stub_changes_only_what_a_function_finds_on_the_stack(shift):
    taken = leftovers.head(CODE, VA, 5)
    assert taken == 7                   # whole instructions, at least the five bytes of a jump
    code = leftovers.stub(CODE[:taken], VA, AT, 0x5A5A5A5A, 64, shift)
    assert execute(VA, b"") == {"result": 77, "leftover": 0, "taken": 0}
    assert execute(AT, code) == {"result": 77, "leftover": 0x5A5A5A5A, "taken": shift}


@pytest.mark.parametrize("code", ["e8000000009090c3", "558becebfc", "c3"])
def test_a_function_whose_start_cannot_be_moved_is_left_alone(code):
    """A call counts from its own address; a jump back into the first bytes would land in the middle of the new jump."""
    assert leftovers.head(bytes.fromhex(code), VA, 5) == 0


@pytest.mark.parametrize("code, room", [("83ec08c3", 8), ("5151c3", 8), ("b8740f0000c3", 0), ("b874100000e800000000c3", 0x1074), ("8b442404c3", 0)])
def test_the_room_for_local_variables(code, room):
    assert leftovers.frame(bytes.fromhex(code), VA) == room


def save(address: int, stale: int, points: float = 104.66) -> bytes:
    """A record: an address, a byte whose bit 0x40 is a leftover, a number whose bytes look like an address."""
    import struct
    return struct.pack("<IBf", address, stale, points)


def pairs(other: bytes, first: bytes = save(0x42D15310, 0x41)):
    places = {("a.dat", n) for n in range(len(first)) if first[n] != other[n]}
    return places, {"a.dat": (first, other)}


KNOWN = leftovers.learn([pairs(save(0x42D15310, 0x01))], [(*pairs(save(0x42D15310 + s, 0x41)), s) for s in leftovers.SHIFTS])


def test_what_the_original_runs_teach():
    assert KNOWN == {"bits": {"a.dat": {"4": 0x40}}, "addresses": {"a.dat": [0]}}


@pytest.mark.parametrize("other, left", [
    (save(0x42D153E8, 0x01), 0),            # another heap address, another leftover
    (save(0x42D15310, 0x03), 1),            # the bit beside the leftover was set by the game
    (save(0, 0x41), 4),                     # no address where the original has one
    (save(0x42D15310, 0x41, 104.67), 2)])   # a number that is as large as an address stays a number
def test_only_what_means_nothing_may_differ(other, left):
    assert len(leftovers.meant(*pairs(other), KNOWN)) == left


def test_a_value_that_moves_otherwise_than_the_heap_is_no_address():
    known = leftovers.learn([], [(*pairs(save(0x42D15310 + s + 8, 0x41)), s) for s in leftovers.SHIFTS])
    assert known["addresses"] == {}


def two(first: int, second: int) -> bytes:
    return save(first, 0x41) + save(second, 0x41)


@pytest.mark.parametrize("ours, passes", [((0x42D153E8, 0x42D20000), True), ((0x42D153E8, 0x42D153E8), False)])
def test_two_objects_of_the_original_are_two_of_ours(ours, passes):
    """A pointer to another club is an address too: each of the original's stands for one of ours, and the reverse (review, 25 Dec)."""
    original = two(0x42D15310, 0x42D20000)
    known = {"bits": {}, "addresses": {"a.dat": [0, 9]}}
    assert (not leftovers.meant(*pairs(two(*ours), original), known)) == passes
    assert (not leftovers.meant(*pairs(original, two(*ours)), known)) == passes
