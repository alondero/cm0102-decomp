"""Decoded bytes beyond the Ghidra body: the extension rule on synthetic images.

The rule (cmre.lift._extension_refusal) accepts decoded > body only when the body
address set is fully decoded, no extension byte belongs to another function or to
Ghidra-defined data, and every extension instruction is reachable from the entry
with fall-through cut after indirect calls, import calls and calls that do not
return, and with inferred jump-table edges cut. Nothing here needs the game.
"""
import json
from types import SimpleNamespace

import pytest

from cmre import env, image, inventory, lift

F = 0x1000
G = 0x1100
END = 0x1200
IAT = 0x2000


class FakeImage:
    def __init__(self, blobs, imports=None):
        self.mem = bytearray(END - F)
        for va, raw in blobs.items():
            self.mem[va - F:va - F + len(raw)] = raw
        self.imports = imports or {}
        self.text = SimpleNamespace(end=END)

    def read(self, va, size):
        return bytes(self.mem[va - F:va - F + size])

    def read_upto(self, va, size):
        return self.read(va, min(size, END - va))

    def dword(self, va):
        return int.from_bytes(self.read(va, 4), "little")


def build(monkeypatch, tmp_path, blobs, body, g_body=((G, G + 1),), imports=None,
          data=(), noreturn=(), with_bodies=True):
    """F at 0x1000 whose Ghidra body is the ranges `body`; G at 0x1100 owns `g_body`."""
    blobs = {G: b"\xc3", **blobs}
    functions = {
        F: inventory.Function(F, "f", sum(b - a for a, b in body), "void f(void)", F in noreturn),
        G: inventory.Function(G, "g", sum(b - a for a, b in g_body), "void g(void)", G in noreturn),
    }
    inv = inventory.Inventory(
        functions=functions, callees={}, modules={}, entries_sorted=[F, G],
        bodies={F: tuple(body), G: tuple(g_body)} if with_bodies else {},
        data_ranges=tuple(data))
    monkeypatch.setattr(inventory, "load", lambda: inv)
    monkeypatch.setattr(image, "primary", lambda: FakeImage(blobs, imports))
    monkeypatch.setattr(env, "HINTS_DIR", tmp_path / "hints")
    return inv


def refused(lifted):
    return [p for p in lifted.problems if "Ghidra body" in p]


XOR_JMP = bytes.fromhex("31c0eb0c")  # 0x1000 xor eax,eax ; jmp 0x1010
EXT = bytes.fromhex("31c9c3")        # 0x1010 xor ecx,ecx ; ret


def test_direct_flow_into_unowned_bytes_is_accepted(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 4)])
    lifted = lift.discover(F)
    assert lifted.problems == []
    assert lifted.instruction_bytes == 7 and lifted.body_extension_bytes == 3
    assert "3 bytes" in lifted.body_extension_evidence


def test_indirect_call_fall_through_is_not_proof(monkeypatch, tmp_path):
    # call dword ptr [eax] ; ret -- the original may never come back from the call.
    build(monkeypatch, tmp_path, {F: bytes.fromhex("ff10c3")}, [(F, F + 2)])
    lifted = lift.discover(F)
    assert refused(lifted) and lifted.body_extension_bytes == 0
    assert "indirect" in lifted.body_extension_refusal


def test_import_call_fall_through_is_not_proof(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: bytes.fromhex("ff1500200000c3")}, [(F, F + 6)],
          imports={IAT: "KERNEL32.dll!TerminateProcess"})
    lifted = lift.discover(F)
    assert refused(lifted) and lifted.body_extension_bytes == 0
    assert "import" in lifted.body_extension_refusal


def test_inferred_table_target_into_extension_is_refused(monkeypatch, tmp_path):
    # jmp [eax*4 + 0x1040]; the dword at 0x1040 points at a ret outside the body.
    build(monkeypatch, tmp_path, {F: bytes.fromhex("ff24854010000" "0"), F + 0x20: b"\xc3",
                                  F + 0x40: (F + 0x20).to_bytes(4, "little")}, [(F, F + 7)])
    lifted = lift.discover(F)
    assert refused(lifted) and lifted.body_extension_bytes == 0
    assert "table" in lifted.body_extension_refusal


def test_declared_table_target_into_extension_is_accepted(monkeypatch, tmp_path):
    raw = bytes.fromhex("ff2485401000" "00")
    slot = (F + 0x20).to_bytes(4, "little")
    build(monkeypatch, tmp_path, {F: raw, F + 0x20: b"\xc3", F + 0x40: slot}, [(F, F + 7)])
    hints = tmp_path / "hints"
    hints.mkdir()
    (hints / f"fn_{F:08x}.json").write_text(json.dumps({"lift_jump_tables": {f"{F:#010x}": {
        "bytes": raw.hex(), "index_range": [0, 0], "table_sha256": env.digest_bytes(slot),
        "evidence": "synthetic one-slot domain"}}}), encoding="utf-8")
    lifted = lift.discover(F)
    assert lifted.problems == [] and lifted.body_extension_bytes == 1


def test_missing_ghidra_range_cannot_hide_behind_extra_decode(monkeypatch, tmp_path):
    # Body is two ranges (8 bytes). The decode finds 4 of them plus 6 other bytes: 10 > 8,
    # but 0x1030-0x1034 of the body is never decoded.
    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: bytes.fromhex("9090909090c3"),
                                  F + 0x30: b"\x90\x90\x90\x90"}, [(F, F + 4), (F + 0x30, F + 0x34)])
    lifted = lift.discover(F)
    assert lifted.instruction_bytes == 10
    assert refused(lifted) and lifted.body_extension_bytes == 0
    assert "not decoded" in lifted.body_extension_refusal


def test_extension_byte_in_defined_data_is_refused(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 4)], data=[(F + 0x11, F + 0x12)])
    lifted = lift.discover(F)
    assert refused(lifted) and lifted.body_extension_bytes == 0
    assert "defined data" in lifted.body_extension_refusal


def test_extension_byte_in_another_functions_body_is_refused(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 4)],
          g_body=((G, G + 1), (F + 0x12, F + 0x13)))
    lifted = lift.discover(F)
    assert refused(lifted) and lifted.body_extension_bytes == 0
    assert "another function" in lifted.body_extension_refusal


def test_call_to_a_callee_that_never_returns_cuts_fall_through(monkeypatch, tmp_path):
    # call 0x1100 ; ret, where 0x1100 is `jmp $`.
    build(monkeypatch, tmp_path, {F: bytes.fromhex("e8fb000000c3"), G: bytes.fromhex("ebfe")},
          [(F, F + 5)], g_body=((G, G + 2),))
    lifted = lift.discover(F)
    assert refused(lifted) and lifted.body_extension_bytes == 0
    assert "call" in lifted.body_extension_refusal


def test_call_to_a_returning_callee_keeps_fall_through(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: bytes.fromhex("e8fb000000c3")}, [(F, F + 5)])
    lifted = lift.discover(F)
    assert lifted.problems == [] and lifted.body_extension_bytes == 1


def test_missing_body_export_refuses_every_extension(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 4)], with_bodies=False)
    lifted = lift.discover(F)
    assert refused(lifted) and lifted.body_extension_bytes == 0
    assert lifted.body_extension_refusal == "body-range export unavailable"


def test_decoding_fewer_bytes_than_the_body_is_still_refused(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: bytes.fromhex("c3")}, [(F, F + 4)])
    assert refused(lift.discover(F))


def test_acceptance_lift_summary_records_the_extension(monkeypatch, tmp_path):
    from cmre import recover

    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 4)])
    summary = recover._lift_summary(lift.discover(F))
    assert summary["body_extension_bytes"] == 3 and "3 bytes" in summary["body_extension_evidence"]


def test_acceptance_lift_summary_is_unchanged_without_an_extension(monkeypatch, tmp_path):
    from cmre import recover

    build(monkeypatch, tmp_path, {F: bytes.fromhex("31c0c3")}, [(F, F + 3)])
    summary = recover._lift_summary(lift.discover(F))
    assert "body_extension_bytes" not in summary and "body_extension_evidence" not in summary
