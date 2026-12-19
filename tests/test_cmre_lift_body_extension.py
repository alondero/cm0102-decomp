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


WRITABLE = {"on": False}


class FakeImage:
    def __init__(self, blobs, imports=None):
        self.mem = bytearray(END - F)
        for va, raw in blobs.items():
            self.mem[va - F:va - F + len(raw)] = raw
        self.imports = imports or {}
        self.text = SimpleNamespace(end=END)

    def section_at(self, va):
        return SimpleNamespace(va=F, end=END, writable=WRITABLE["on"])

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
    monkeypatch.setitem(WRITABLE, "on", False)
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


def test_defined_data_does_not_count_where_ghidra_never_disassembled_the_function(monkeypatch, tmp_path):
    """A Ghidra body shorter than the entry instruction (fn_0074bbd0: one byte) means Ghidra never disassembled the
    function, so its data items over the decoded code are not evidence against it; the other clauses still hold."""
    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 1)], data=[(F + 0x11, F + 0x12)])
    lifted = lift.discover(F)
    assert lifted.problems == [] and lifted.body_extension_bytes == 6


def test_data_over_reached_code_does_not_count_in_a_gap_entry(monkeypatch, tmp_path):
    """A gap entry (`Inventory.extend`, a .text audit unit) is code Ghidra has no function for. A data item over
    instructions the entry reaches with clause iii's edges cut is Ghidra typing code it never disassembled
    (fn_004eda90: the address in `mov [0x00ae1878], eax`, a dword over `push 0; push 0`); the evidence says those
    bytes were not counted."""
    inv = build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 4)], data=[(F + 0x10, F + 0x13)])
    inv.supplementary.add(F)
    lifted = lift.discover(F)
    assert lifted.problems == [] and lifted.body_extension_bytes == 3
    assert ("3 bytes of Ghidra-defined data over code reached with those edges cut not counted"
            in lifted.body_extension_evidence)
    assert "no byte in another function's body or Ghidra-defined data" not in lifted.body_extension_evidence


def test_data_over_code_not_reached_still_counts_in_a_gap_entry(monkeypatch, tmp_path):
    # call dword ptr [eax] ; ret -- the ret after an indirect call is not reached with those edges cut (a table after a function
    # is reached no better)
    inv = build(monkeypatch, tmp_path, {F: bytes.fromhex("ff10c3")}, [(F, F + 2)], data=[(F + 2, F + 3)])
    inv.supplementary.add(F)
    lifted = lift.discover(F)
    assert refused(lifted) and "defined data" in lifted.body_extension_refusal


def test_data_still_counts_in_a_function_ghidra_disassembled(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 4)], data=[(F + 0x10, F + 0x13)])
    lifted = lift.discover(F)
    assert refused(lifted) and "defined data" in lifted.body_extension_refusal


def test_another_functions_body_still_counts_where_ghidra_never_disassembled_the_function(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: XOR_JMP, F + 0x10: EXT}, [(F, F + 1)],
          g_body=((G, G + 1), (F + 0x12, F + 0x13)))
    lifted = lift.discover(F)
    assert refused(lifted) and "another function" in lifted.body_extension_refusal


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


# --- callee return proof, recursion and overlap ---------------------------------------------

def test_callee_with_an_indirect_call_does_not_prove_return(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: bytes.fromhex("e8fb000000c3"), G: bytes.fromhex("ff10c3")},
          [(F, F + 5)], g_body=((G, G + 3),))
    lifted = lift.discover(F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_callee_with_an_import_call_does_not_prove_return(monkeypatch, tmp_path):
    build(monkeypatch, tmp_path, {F: bytes.fromhex("e8fb000000c3"), G: bytes.fromhex("ff1500200000c3")},
          [(F, F + 5)], g_body=((G, G + 7),), imports={IAT: "KERNEL32.dll!Sleep"})
    lifted = lift.discover(F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_mutually_recursive_callees_prove_nothing(monkeypatch, tmp_path):
    # F: call G ; ret      G: call F ; ret  -- neither return is reachable without the other.
    build(monkeypatch, tmp_path, {F: bytes.fromhex("e8fb000000c3"), G: bytes.fromhex("e8fbfeffffc3")},
          [(F, F + 5)], g_body=((G, G + 6),))
    lifted = lift.discover(F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_self_call_fall_through_needs_a_ret_reachable_without_the_self_call(monkeypatch, tmp_path):
    # F: call F ; ret -- a ret exists, but only after the recursive call.
    build(monkeypatch, tmp_path, {F: bytes.fromhex("e8fbffffffc3")}, [(F, F + 5)])
    lifted = lift.discover(F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_overlapping_decodes_refuse_the_extension_and_count_a_byte_set(monkeypatch, tmp_path):
    # je +2 lands inside the five-byte mov: the same bytes decode twice (11 summed, 8 distinct).
    build(monkeypatch, tmp_path, {F: bytes.fromhex("7402b890909090c3")}, [(F, F + 8)])
    lifted = lift.discover(F)
    assert lifted.instruction_bytes == 11 and refused(lifted)
    assert lifted.body_extension_bytes == 0 and "overlap" in lifted.body_extension_refusal


# --- declared tables: edges are kept only for the in-repo proven index range ----------------

DISPATCH = bytes.fromhex("ff24854010" "0000")


def declare(tmp_path, site, raw, lo, hi, slots):
    hints = tmp_path / "hints"
    hints.mkdir(exist_ok=True)
    (hints / f"fn_{F:08x}.json").write_text(json.dumps({"lift_jump_tables": {f"{site:#010x}": {
        "bytes": raw.hex(), "index_range": [lo, hi], "table_sha256": env.digest_bytes(slots[:4 * (hi - lo + 1)]),
        "evidence": "synthetic"}}}), encoding="utf-8")


def two_slots():
    return (F + 0x20).to_bytes(4, "little") + (F + 0x21).to_bytes(4, "little")


def table_function(monkeypatch, tmp_path, code, body, site, lo=0, hi=1, extra=None):
    slots = two_slots()
    blobs = {F: code, F + 0x20: b"\xc3\xc3", F + 0x40: slots, **(extra or {})}
    build(monkeypatch, tmp_path, blobs, body)
    declare(tmp_path, site, DISPATCH, lo, hi, slots)
    return lift.discover(F)


BOUNDED = bytes.fromhex("83f801" "7707") + DISPATCH + b"\xc3"  # cmp eax,1 ; ja ret ; jmp [eax*4+T] ; ret


def test_declared_table_with_a_proven_bound_keeps_its_edges(monkeypatch, tmp_path):
    lifted = table_function(monkeypatch, tmp_path, BOUNDED, [(F, F + 13)], F + 5)
    assert lifted.problems == [] and lifted.body_extension_bytes == 2


def test_declared_range_that_differs_from_the_proven_range_cuts_the_edges(monkeypatch, tmp_path):
    lifted = table_function(monkeypatch, tmp_path, BOUNDED, [(F, F + 13)], F + 5, hi=0)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_signed_compare_proves_no_bound(monkeypatch, tmp_path):
    code = bytes.fromhex("83f801" "7f07") + DISPATCH + b"\xc3"  # jg
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 13)], F + 5)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_a_write_to_the_index_between_bound_and_dispatch_proves_no_bound(monkeypatch, tmp_path):
    code = bytes.fromhex("83f801" "7709" "89d8") + DISPATCH + b"\xc3"  # mov eax, ebx between
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 15)], F + 7)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_another_entry_into_the_stretch_proves_no_bound(monkeypatch, tmp_path):
    # je 0x1007 lands on the instruction after the ja: the bound is skipped on that path.
    code = bytes.fromhex("7405" "83f801" "770a") + DISPATCH + b"\xc3" * 7
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 14), (F + 0x11, F + 0x12)], F + 7)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_unbounded_index_proves_no_bound(monkeypatch, tmp_path):
    lifted = table_function(monkeypatch, tmp_path, DISPATCH, [(F, F + 7)], F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_byte_table_form_bounds_the_dword_table_by_its_largest_entry(monkeypatch, tmp_path):
    # cmp eax,3 ; ja ret ; xor edx,edx ; mov dl,[eax+0x1060] ; jmp [edx*4+0x1040] ; ret
    dispatch = bytes.fromhex("ff249540100000")
    code = bytes.fromhex("83f803" "770f" "31d2" "8a9060100000") + dispatch + b"\xc3"
    slots = two_slots()
    blobs = {F: code, F + 0x20: b"\xc3\xc3", F + 0x40: slots, F + 0x60: bytes([0, 1, 1, 0])}
    build(monkeypatch, tmp_path, blobs, [(F, F + 21)])
    declare(tmp_path, F + 13, dispatch, 0, 1, slots)
    lifted = lift.discover(F)
    assert lifted.problems == [] and lifted.body_extension_bytes == 2
    declare(tmp_path, F + 13, dispatch, 0, 0, slots)
    assert refused(lift.discover(F))


# --- round 5: low byte registers, immutable tables, memory writes, all-or-nothing --------------

def test_high_byte_register_load_proves_no_bound(monkeypatch, tmp_path):
    # xor edx,edx ; mov dh,[eax+0x1060] : the index is 256 * entry, not entry.
    dispatch = bytes.fromhex("ff249540100000")
    code = bytes.fromhex("83f803" "770f" "31d2" "8ab060100000") + dispatch + b"\xc3"
    slots = two_slots()
    build(monkeypatch, tmp_path, {F: code, F + 0x20: b"\xc3\xc3", F + 0x40: slots, F + 0x60: bytes([0, 1, 1, 0])},
          [(F, F + 21)])
    declare(tmp_path, F + 13, dispatch, 0, 1, slots)
    lifted = lift.discover(F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_tables_in_a_writable_section_prove_nothing(monkeypatch, tmp_path):
    monkeypatch.setitem(WRITABLE, "on", False)
    lifted = table_function(monkeypatch, tmp_path, BOUNDED, [(F, F + 13)], F + 5)
    assert lifted.problems == []
    WRITABLE["on"] = True
    assert refused(lift.discover(F))


def test_byte_table_in_a_writable_section_proves_nothing(monkeypatch, tmp_path):
    dispatch = bytes.fromhex("ff249540100000")
    code = bytes.fromhex("83f803" "770f" "31d2" "8a9060100000") + dispatch + b"\xc3"
    slots = two_slots()
    build(monkeypatch, tmp_path, {F: code, F + 0x20: b"\xc3\xc3", F + 0x40: slots, F + 0x60: bytes([0, 1, 1, 0])},
          [(F, F + 21)])
    declare(tmp_path, F + 13, dispatch, 0, 1, slots)
    assert lift.discover(F).problems == []
    WRITABLE["on"] = True
    assert refused(lift.discover(F))


@pytest.mark.parametrize("between", ["895c241c", "53"])  # mov [esp+0x1c],ebx ; push ebx
def test_a_memory_write_between_the_bound_and_the_dispatch_keeps_the_bound(monkeypatch, tmp_path, between):
    # Both tables are in a non-writable section, so a store cannot change them; the index
    # register is checked separately for writes.
    extra = bytes.fromhex(between)
    code = bytes.fromhex("83f801") + extra + bytes.fromhex("77") + bytes([7]) + DISPATCH + b"\xc3"
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 13 + len(extra))], F + 5 + len(extra))
    assert lifted.problems == [] and lifted.body_extension_bytes == 2


def test_a_register_write_to_the_index_alongside_a_store_still_voids_the_bound(monkeypatch, tmp_path):
    code = bytes.fromhex("83f801" "895c241c" "7709" "89d8") + DISPATCH + b"\xc3"
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 19)], F + 11)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_an_unresolved_indirect_jump_poisons_every_proof_in_the_function(monkeypatch, tmp_path):
    # The ja target is `jmp eax` (an unresolved dispatch): the function is no longer fully resolved.
    code = bytes.fromhex("83f801" "7707") + DISPATCH + bytes.fromhex("ffe0")
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 14)], F + 5)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


# --- round 6: explicit allow-list between the bound and the dispatch, protection imports ------

@pytest.mark.parametrize("between", ["0fb14c2408", "d7", "c8080000", "93", "c9", "60", "ac", "0fa2"],
                         ids=["cmpxchg", "xlatb", "enter", "xchg", "leave", "pushad", "lodsb", "cpuid"])
def test_instructions_outside_the_allow_list_void_the_bound(monkeypatch, tmp_path, between):
    extra = bytes.fromhex(between)
    code = bytes.fromhex("83f801") + extra + bytes.fromhex("77") + bytes([7]) + DISPATCH + b"\xc3"
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 13 + len(extra))], F + 5 + len(extra))
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


@pytest.mark.parametrize("between", ["83c102", "8d5201", "0fb6d3", "f7d1", "50", "5a" ],
                         ids=["add-other-reg", "lea-other-reg", "movzx-other-reg", "not-other-reg", "push", "pop-other-reg"])
def test_allow_listed_instructions_on_other_registers_keep_the_bound(monkeypatch, tmp_path, between):
    # add ecx,2 ; lea edx,[edx+1] ; movzx edx,bl ; not ecx ; push eax ; pop edx
    extra = bytes.fromhex(between)  # after the ja: flags no longer matter
    code = bytes.fromhex("83f801" "77") + bytes([len(extra) + 7]) + extra + DISPATCH + b"\xc3"
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 13 + len(extra))], F + 5 + len(extra))
    assert lifted.problems == [], between


@pytest.mark.parametrize("between", ["83c001", "8d4001", "58", "f7d0", "0fb6c3"],
                         ids=["add-index", "lea-index", "pop-index", "not-index", "movzx-index"])
def test_allow_listed_instructions_writing_the_index_void_the_bound(monkeypatch, tmp_path, between):
    extra = bytes.fromhex(between)  # after the ja: flags no longer matter
    code = bytes.fromhex("83f801" "77") + bytes([len(extra) + 7]) + extra + DISPATCH + b"\xc3"
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 13 + len(extra))], F + 5 + len(extra))
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_a_memory_protection_import_voids_every_proof(monkeypatch, tmp_path):
    slots = two_slots()
    build(monkeypatch, tmp_path, {F: BOUNDED, F + 0x20: b"\xc3\xc3", F + 0x40: slots}, [(F, F + 13)],
          imports={IAT: "KERNEL32.dll!VirtualProtect"})
    declare(tmp_path, F + 5, DISPATCH, 0, 1, slots)
    lifted = lift.discover(F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


# --- round 7: unproven tables contribute no edges, flat dword dispatch, esp index ----------

def test_an_unproven_table_whose_body_target_falls_into_the_extension_admits_nothing(monkeypatch, tmp_path):
    # jmp [eax*4+0x1040] (no bound) ; nop (in body, the table's only target) ; ret (extension)
    code = DISPATCH + b"\x90\xc3"
    build(monkeypatch, tmp_path, {F: code, F + 0x40: (F + 7).to_bytes(4, "little")}, [(F, F + 8)])
    lifted = lift.discover(F)
    assert lifted.instruction_bytes == 9 and refused(lifted)
    assert "not reachable" in lifted.body_extension_refusal


@pytest.mark.parametrize("prefix", ["64", "66", "67"], ids=["fs", "operand-size", "address-size"])
def test_prefixed_indexed_jump_is_not_a_flat_dword_dispatch(monkeypatch, tmp_path, prefix):
    code = bytes.fromhex("83f801" "7708" + prefix) + DISPATCH + b"\xc3"
    slots = two_slots()
    build(monkeypatch, tmp_path, {F: code, F + 0x20: b"\xc3\xc3", F + 0x40: slots}, [(F, F + 14)])
    lifted = lift.discover(F)
    assert lifted.tables == {} and lifted.body_extension_bytes == 0
    assert all(r.kind != "table_jmp" for r in lifted.insns.values())


def test_esp_as_the_byte_table_index_proves_no_bound(monkeypatch, tmp_path):
    # cmp esp,3 ; ja ret ; xor edx,edx ; mov dl,[esp+0x1060] ; jmp [edx*4+0x1040] ; ret
    dispatch = bytes.fromhex("ff249540100000")
    code = bytes.fromhex("83fc03" "7710" "31d2" "8a94246010" "0000") + dispatch + b"\xc3"
    slots = two_slots()
    build(monkeypatch, tmp_path, {F: code, F + 0x20: b"\xc3\xc3", F + 0x40: slots, F + 0x60: bytes([0, 1, 1, 0])},
          [(F, F + 22)])
    declare(tmp_path, F + 14, dispatch, 0, 1, slots)
    lifted = lift.discover(F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


# --- round 8: LOOP/JECXZ edges ----------------------------------------------------------------

@pytest.mark.parametrize("branch", ["e2f7", "e3f7"], ids=["loop", "jecxz"])
def test_a_loop_family_back_edge_into_the_dispatch_voids_the_bound(monkeypatch, tmp_path, branch):
    # cmp eax,1 ; ja ret ; jmp [eax*4+T] ; loop/jecxz back to the dispatch ; ret
    code = bytes.fromhex("83f801" "7709") + DISPATCH + bytes.fromhex(branch) + b"\xc3"
    slots = (F + 0x0C).to_bytes(4, "little") + (F + 0x20).to_bytes(4, "little")
    build(monkeypatch, tmp_path, {F: code, F + 0x20: b"\xc3", F + 0x40: slots}, [(F, F + 15)])
    declare(tmp_path, F + 5, DISPATCH, 0, 1, slots)
    lifted = lift.discover(F)
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_the_same_function_without_the_back_edge_keeps_the_bound(monkeypatch, tmp_path):
    code = bytes.fromhex("83f801" "7709") + DISPATCH + bytes.fromhex("9090") + b"\xc3"
    slots = (F + 0x0C).to_bytes(4, "little") + (F + 0x20).to_bytes(4, "little")
    build(monkeypatch, tmp_path, {F: code, F + 0x20: b"\xc3", F + 0x40: slots}, [(F, F + 15)])
    declare(tmp_path, F + 5, DISPATCH, 0, 1, slots)
    lifted = lift.discover(F)
    assert lifted.problems == [] and lifted.body_extension_bytes == 1


@pytest.mark.parametrize("branch", ["e2f7", "e1f7", "e0f7", "e3f7"], ids=["loop", "loope", "loopne", "jecxz"])
def test_prover_graph_has_loop_family_edges_even_without_label_substitutions(monkeypatch, tmp_path, branch):
    code = bytes.fromhex("83f801" "7709") + DISPATCH + bytes.fromhex(branch) + b"\xc3"
    slots = (F + 0x0C).to_bytes(4, "little") + (F + 0x20).to_bytes(4, "little")
    build(monkeypatch, tmp_path, {F: code, F + 0x20: b"\xc3", F + 0x40: slots}, [(F, F + 15)])
    lifted = lift.discover(F)
    for rec in lifted.insns.values():
        rec.substitutions = {}  # the proof must not lean on the label bookkeeping
    prover = lift._BoundsProver(lift._cs(), image.primary(), F, lifted.insns,
                                {F + 5: ([F + 0x0C, F + 0x20], True, [0, 1])}, check_ranges=False)
    assert prover.dispatch_bound(F + 5) is None


# --- round 9: the decoded control flow must be closed ----------------------------------------

def test_a_loop_target_that_is_not_decoded_voids_every_proof(monkeypatch, tmp_path):
    # cmp eax,1 ; ja L ; jmp [eax*4+T] ; L: loop 0x1030 (never decoded) ; ret
    code = bytes.fromhex("83f801" "7707") + DISPATCH + bytes.fromhex("e222") + b"\xc3"
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 15)], F + 5)
    assert 0x1030 not in lifted.insns
    assert refused(lifted) and "not reachable" in lifted.body_extension_refusal


def test_the_same_function_with_a_decoded_loop_target_keeps_the_bound(monkeypatch, tmp_path):
    # loop back to the ret that follows it (decoded): the flow is closed
    code = bytes.fromhex("83f801" "7707") + DISPATCH + bytes.fromhex("e200") + b"\xc3"
    lifted = table_function(monkeypatch, tmp_path, code, [(F, F + 15)], F + 5)
    assert lifted.problems == [] and lifted.body_extension_bytes == 2
