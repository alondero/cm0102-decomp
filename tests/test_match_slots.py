"""The comparison of two stacks, on hand-written instructions."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import lift  # noqa: E402
import match  # noqa: E402
import places  # noqa: E402
import slots  # noqa: E402

VA, ONE = 0x00401000, 0x00401100


def test_instructions_pair_up_whatever_their_stack_offsets(monkeypatch):
    def code(size: int, at: int) -> bytes:      # sub esp / lea eax / push eax / call / add esp / ret
        head = bytes([0x83, 0xEC, size, 0x8D, 0x44, 0x24, at, 0x50, 0xE8])
        return head + (ONE - VA - len(head) - 4).to_bytes(4, "little") + bytes([0x83, 0xC4, size + 4, 0xC3])

    game, ours = code(16, 8), code(8, 0)
    img = match.Image([(VA, game.ljust(0x100, b"\xcc") + b"\xc3".ljust(0x40, b"\xcc")), (0x00987000, b"\0" * 0x100)], {}, {VA: len(game), ONE: 1})
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(ret="void"), ONE: lift.Signature(args=["s32"], ret="void")})
    monkeypatch.setattr(lift.eh, "frame", lambda *_: None)
    c = slots.compare(VA, ours)
    assert (c.game.size, c.ours.size, c.neutral) == (20, 12, pytest.approx(1))
    assert {k: dict(v) for k, v in c.pairs.items()} == {-8: {-8: 1}}


def test_differing_places_are_reduced_to_their_form():
    game = ["mov eax, dword ptr [esp + 0x10]", "push 1", "xor ecx, ecx", "call 0x401100", "movsx edx, ax", "ret "]
    ours = ["mov ecx, dword ptr [esp + 0x20]", "xor ecx, ecx", "push 1", "call 0x401100", "ret "]
    assert sorted(map(places.shape, places.places(game, ours))) == ["moved: xor R, R", "movsx R, r16   ->   -"]
