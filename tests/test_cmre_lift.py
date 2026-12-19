"""Lifter/build regressions on real functions from the pinned primary executable."""
import json
import os
from pathlib import Path

import pytest

from cmre import build, env, image, inventory, lift


@pytest.fixture
def workdir(tmp_path):
    return tmp_path


def test_labels_survive_linking_and_round_trip(workdir):
    # PE/COFF GAS drops labels starting with "L"; labels must stay in the symbol table.
    lifted, text, built = build.lift_and_build(0x004671B0, workdir)
    assert built is not None, lifted.problems
    assert "v_004671b0" in built.symbols
    assert build.round_trip(lifted, built) == []


def test_immediate_self_reference_uses_offset(workdir):
    # 0x00414C20 pushes an address inside its own region; a bare symbol would be a memory read.
    lifted, text, built = build.lift_and_build(0x00414C20, workdir)
    assert built is not None, lifted.problems
    assert "push offset v_00414cf0" in text


def test_jump_table_entries_become_labels(workdir):
    lifted, text, built = build.lift_and_build(0x0053AC40, workdir)
    assert built is not None, lifted.problems
    assert "jmp dword ptr [eax*4 + v_0053acc8]" in text
    assert "    .long v_0053ac83" in text


def test_data_after_code_copies_to_region_end():
    # 0x00449590 indexes a byte table that follows its jump table; its length is unknown,
    # so the rest of the region must be copied, not one byte.
    lifted = lift.discover(0x00449590)
    assert not lifted.problems
    run = next(d for d in lifted.data if d.va == 0x004496A8)
    assert run.va + len(run.raw) == lifted.region_end


def test_build_ignores_hostile_path(workdir, monkeypatch):
    # Git Bash puts devkitPro's `as` first; gcc then fails silently unless the toolchain PATH is pinned.
    monkeypatch.setenv("PATH", "C:/devkitPro/msys2/usr/bin" + os.pathsep + os.environ["PATH"])
    lifted, text, built = build.lift_and_build(0x004671B0, workdir)
    assert built is not None, lifted.problems


def test_decode_window_is_clamped_at_section_end():
    text = image.primary().text
    assert len(image.primary().read_upto(text.end - 3, 16)) == 3


def test_problems_block_instead_of_guessing():
    lifted = lift.discover(0x004671B0)
    assert lifted.problems == []
    assert lifted.instruction_bytes == lifted.ghidra_body_bytes


def test_render_is_deterministic():
    assert lift.render(lift.discover(0x00449590)) == lift.render(lift.discover(0x00449590))


def test_last_inventory_entry_region_ends_at_text_end():
    # 0x009660D0 is the last pinned entry; .text ends at 0x00967000, not image base + 0x566000.
    inv = inventory.load()
    last = inv.entries_sorted[-1]
    assert last == 0x009660D0
    assert inv.next_entry_after(last) == image.primary().text.end == 0x00967000
    lifted = lift.discover(last)
    assert lifted.instruction_bytes == inv.functions[last].body_bytes, lifted.problems


needs_inputs = pytest.mark.skipif(
    not (env.TARGET.exists() and all(p.exists() for p in (*env.INVENTORY_SHA256, *env.OPTIONAL_INVENTORY_SHA256))),
    reason="needs the supplied 3.9.68 executable and the pinned inventory/body exports")

BODY_EXTENSION_CLEAN = {
    # Fall-through Ghidra left undefined, after a call to a callee proven to return (0x71f7c7)
    # and after a range check (0x880013).
    0x0071F500: 3610, 0x0087DD80: 31275,
    # Case bodies of indexed jumps Ghidra did not resolve; the declared tables carry a range
    # that the in-repo prover derives from the cmp/ja guards (hints are local, not in git).
    0x006C9CD0: 6030, 0x006D4B70: 3399, 0x006F09F0: 14547, 0x006F6C00: 12727, 0x0070EC80: 5610,
    0x00716C90: 350, 0x00717470: 1952, 0x00736720: 1077, 0x0077BC80: 28263,
}
# Larger decodes whose dispatch index has no unsigned bound in the code.
BODY_EXTENSION_UNPROVEN_TABLES = [0x0041BC20]


@needs_inputs
@pytest.mark.parametrize("va,decoded", sorted(BODY_EXTENSION_CLEAN.items()))
def test_decoded_bytes_beyond_ghidra_body_are_accepted_when_flow_owns_them(va, decoded, monkeypatch, tmp_path):
    # Tables are declared from the in-repo prover's own ranges (hints are local, not in git).
    rows = lift.derive_table_declarations(va) if va not in (0x0071F500, 0x0087DD80) else None
    if rows:
        monkeypatch.setattr(env, "HINTS_DIR", tmp_path)
        (tmp_path / f"fn_{va:08x}.json").write_text(json.dumps({"lift_jump_tables": rows}), encoding="utf-8")
    lifted = lift.discover(va)
    assert lifted.problems == []
    assert lifted.instruction_bytes == decoded > lifted.ghidra_body_bytes
    assert lifted.body_extension_bytes == decoded - lifted.ghidra_body_bytes
    assert lifted.body_extension_evidence
    assert lifted.ghidra_body_bytes == inventory.load().functions[va].body_bytes


@needs_inputs
@pytest.mark.parametrize("va", BODY_EXTENSION_UNPROVEN_TABLES)
def test_extension_behind_an_unproven_table_index_is_refused(va, monkeypatch, tmp_path):
    rows = lift.derive_table_declarations(va)
    if rows:
        monkeypatch.setattr(env, "HINTS_DIR", tmp_path)
        (tmp_path / f"fn_{va:08x}.json").write_text(json.dumps({"lift_jump_tables": rows}), encoding="utf-8")
    lifted = lift.discover(va)
    assert lifted.instruction_bytes > lifted.ghidra_body_bytes and lifted.body_extension_bytes == 0
    assert any("Ghidra body" in p for p in lifted.problems)
    assert "not reachable" in lifted.body_extension_refusal


@needs_inputs
def test_unbounded_dispatch_index_has_no_derivable_declaration():
    assert lift.derive_table_declarations(0x0041BC20) is None


@needs_inputs
@pytest.mark.parametrize("va", [0x00408630, 0x00947B09])
def test_extension_behind_an_unproven_call_is_refused(va):
    # fn_00947b09: the bytes after `call [0xad6c40]` (Ghidra: COMPUTED_CALL_TERMINATOR).
    lifted = lift.discover(va)
    assert lifted.body_extension_bytes == 0 and any("Ghidra body" in p for p in lifted.problems)
    assert "not reachable" in lifted.body_extension_refusal


@needs_inputs
def test_one_byte_ghidra_body_is_refused_only_for_unproven_reach():
    # fn_0074bbd0: Ghidra's body is one byte, shorter than its entry `push -1`, so Ghidra never disassembled it and
    # its data items over the decode (0x0074bbd1, 0x0074be38..) do not count; lift still cannot prove every
    # extension instruction reachable, so it keeps the refusal (cpurec tolerates exactly that one).
    lifted = lift.discover(0x0074BBD0)
    assert lifted.ghidra_body_bytes == 1 and lifted.body_extension_bytes == 0
    assert any("Ghidra body" in p for p in lifted.problems)
    assert "defined data" not in lifted.body_extension_refusal and "not reachable" in lifted.body_extension_refusal


@needs_inputs
def test_pinned_body_ranges_match_the_pinned_function_sizes():
    inv = inventory.load()
    assert set(inv.bodies) == set(inv.functions)
    for va, fn in inv.functions.items():
        assert sum(b - a for a, b in inv.bodies[va]) == fn.body_bytes
    assert inv.body_owner(0x0074BBD0) == 0x0074BBD0 and inv.in_defined_data(0x0074BE3B)


@needs_inputs
def test_decoded_fewer_than_ghidra_body_stays_a_problem():
    lifted = lift.discover(0x009529D2)
    assert lifted.instruction_bytes < lifted.ghidra_body_bytes
    assert any("decoded" in p and "Ghidra body" in p for p in lifted.problems)


@needs_inputs
def test_extension_is_refused_when_the_call_cut_removes_the_fall_through(monkeypatch):
    # Same decode as the clean lift (the call is not marked noreturn), but the callee is not
    # proven to return: clause (iii) must cut the fall-through at 0x71f7c7, not discovery.
    monkeypatch.setattr(lift, "_callee_returns", lambda *a, **k: False)
    lifted = lift.discover(0x0071F500)
    assert lifted.instruction_bytes == 3610 > lifted.ghidra_body_bytes
    assert lifted.body_extension_bytes == 0 and "not reachable" in lifted.body_extension_refusal
    assert any("Ghidra body" in p for p in lifted.problems)


@needs_inputs
def test_inventory_noreturn_callee_stops_discovery_before_the_extension(monkeypatch):
    inv = inventory.load()
    callee = 0x0066F4E0
    flagged = {a: (f if a != callee else type(f)(f.va, f.name, f.body_bytes, f.signature, True))
               for a, f in inv.functions.items()}
    monkeypatch.setattr(inv, "functions", flagged)
    monkeypatch.setattr(inventory, "load", lambda: inv)
    lifted = lift.discover(0x0071F500)
    assert lifted.instruction_bytes < 3610 and any("Ghidra body" in p for p in lifted.problems)
