"""ADR 0030 release step (b): the header move into recovery/include carries every unaffected C tier.

A tier whose preprocessed text is unchanged builds the same object code, so a new member of recovery/include
that its compiler never selects is not a change to it. The proof is closed: one named member, tiers that do not
use the bridge, and an identity transition limited to the planner and the additive scratch-mask edit.
"""
from __future__ import annotations

import copy
import json
from pathlib import Path

import pytest

from cmre import env, include_compat as p, validation as v, validation_compat

HEADER = "recovery/include/cmre_regcall.h"
MEMBERS = ["recovery/include/cmre.h", "recovery/include/cmre_x87.h"]


@pytest.fixture
def world(tmp_path, monkeypatch):
    monkeypatch.setattr(env, "ROOT", tmp_path)
    source = tmp_path / "recovery/c/fn_00401000.c"
    source.parent.mkdir(parents=True)
    source.write_text('#include "cmre.h"\nu32 cm_fn_00401000(void) { return 1; }\n')
    before = {"options": {"cases": 600}, "source": "s" * 64, "source_path": "recovery/c/fn_00401000.c",
              "hints_path": "recovery/hints/fn_00401000.json", "profile": "semantic",
              "optimizations": ["-O0", "-O2"], "boundary": "outside callees execute pinned original code",
              "accepted": {"run_key": "k" * 16},
              "build": {"files": {"recovery/c/fn_00401000.c": "s" * 64, "recovery/include/cmre.h": "h" * 64},
                        "preprocessed": {"-O0": "0" * 64, "-O2": "2" * 64}},
              "include_members": list(MEMBERS), "jump_contract": None, "x87_contract": None}
    after = copy.deepcopy(before)
    after["include_members"] = sorted(MEMBERS + [HEADER])
    return {"before": before, "after": after, "source": source}


def test_a_tier_that_only_sees_the_new_member_listed_is_unchanged(world):
    assert p.same_inputs(world["before"], world["after"])


def test_identical_inputs_are_unchanged(world):
    assert p.same_inputs(world["before"], copy.deepcopy(world["before"]))


@pytest.mark.parametrize("other", ["recovery/include/other.h", "recovery/include/cmre_regcall.hh"])
def test_any_other_member_difference_forces_execution(world, other):
    world["after"]["include_members"] = sorted(MEMBERS + [other])
    assert not p.same_inputs(world["before"], world["after"])


def test_a_removed_member_forces_execution(world):
    world["after"]["include_members"] = MEMBERS[:1]
    assert not p.same_inputs(world["before"], world["after"])


@pytest.mark.parametrize("key,value", [
    ("source", "x" * 64), ("profile", "abi"), ("options", {"cases": 601}), ("optimizations", ["-O0"]),
    ("jump_contract", {"path": "p"}), ("x87_contract", {"path": "p"}), ("accepted", {"run_key": "z" * 16}),
    ("boundary", "other"), ("hints_path", "recovery/hints/other.json")])
def test_any_other_input_difference_forces_execution(world, key, value):
    world["after"][key] = value
    assert not p.same_inputs(world["before"], world["after"])


def test_a_changed_preprocessed_text_forces_execution(world):
    world["after"]["build"]["preprocessed"]["-O2"] = "3" * 64
    assert not p.same_inputs(world["before"], world["after"])


def test_a_changed_selected_file_forces_execution(world):
    world["after"]["build"]["files"]["recovery/include/cmre.h"] = "i" * 64
    assert not p.same_inputs(world["before"], world["after"])


def test_a_tier_that_selects_the_bridge_header_is_never_carried(world):
    for side in ("before", "after"):
        world[side]["build"]["files"][HEADER] = "r" * 64
    assert not p.same_inputs(world["before"], world["after"])


@pytest.mark.parametrize("text", ["u32 x = cm_regcall;", '#include "cmre_regcall.h"', "cm_regcall_st0(0,0,0);"])
def test_a_source_that_mentions_the_bridge_is_never_carried(world, text):
    world["source"].write_text(text)
    assert not p.same_inputs(world["before"], world["after"])


def test_an_unreadable_source_fails_closed(world):
    world["source"].unlink()
    assert not p.same_inputs(world["before"], world["after"])


@pytest.mark.parametrize("bad", [None, [], "x", {}, {"include_members": []}])
def test_malformed_dependencies_are_not_unchanged(world, bad):
    assert not p.same_inputs(world["before"], bad)
    assert not p.same_inputs(bad, world["after"])


# identity transition ------------------------------------------------------

def identity(**changes):
    base = {"harness": "h", "components": {"emu.py": "e0", "difftest.py": "d0", "recover.py": "r"},
            "planner": "p0", "dispatch_sources": {"difftest.py": "d", "recover.py": "r"},
            "target": "pinned", "python": "3.13", "build_environment": {}, "workspace": "w"}
    return {**copy.deepcopy(base), **changes}


def test_the_planner_alone_may_change():
    p.transition(identity(), identity(planner="p1", harness="h2"))


def test_the_allowed_scratch_components_may_change_when_proven(monkeypatch):
    monkeypatch.setattr(p, "scratch_only", lambda name, old, new: None)
    before = identity()
    after = identity(components={"emu.py": "e1", "difftest.py": "d1", "recover.py": "r"}, planner="p1")
    p.transition(before, after, old_sources={"emu.py": "old", "difftest.py": "d"})


def test_a_scratch_proof_failure_rejects_the_transition(monkeypatch):
    def refuse(name, old, new):
        raise ValueError("not additive")
    monkeypatch.setattr(p, "scratch_only", refuse)
    after = identity(components={"emu.py": "e1", "difftest.py": "d0", "recover.py": "r"})
    with pytest.raises(ValueError, match="not additive"):
        p.transition(identity(), after, old_sources={"emu.py": "old"})


@pytest.mark.parametrize("name", ["recover.py", "build.py", "emu.py"])
def test_any_other_component_change_is_rejected(name):
    comps = {"emu.py": "e0", "difftest.py": "d0", "recover.py": "r"}
    comps[name] = "changed"
    with pytest.raises(ValueError):
        p.transition(identity(), identity(components=comps))


@pytest.mark.parametrize("field,value", [("target", "other"), ("python", "3.12"), ("workspace", "x"),
                                          ("build_environment", {"CPATH": "x"})])
def test_global_drift_is_rejected(field, value):
    with pytest.raises(ValueError):
        p.transition(identity(), identity(**{field: value}))


# the additive scratch-mask edit -------------------------------------------

EMU_OLD = '''
class AddressMap:
    def __init__(self, symbols, lo, hi):
        self.lo, self.hi = lo, hi

    def location(self, addr):
        return addr
'''
EMU_NEW = '''
REGCALL_STATE, REGCALL_STATE_SIZE = "_cm_regcall_cur", 12


class AddressMap:
    def __init__(self, symbols, lo, hi):
        self.lo, self.hi = lo, hi
        state = symbols.get(REGCALL_STATE)
        self.scratch = ((state, state + REGCALL_STATE_SIZE),) if state is not None else ()

    def mask_scratch(self, page: int, blob: bytes, pristine: bytes | None) -> bytes:
        """`blob` with the bytes of the recovered side's own scratch objects reset to their image content."""
        for lo, hi in self.scratch:
            a, b = max(lo, page), min(hi, page + len(blob))
            if a < b:
                blob = blob[:a - page] + (pristine[a - page:b - page] if pristine else bytes(b - a)) + blob[b - page:]
        return blob

    def location(self, addr):
        return addr
'''
DIFF_OLD = '''
def _normalize(result, amap):
    memory = {}
    for page, blob in result.memory.items():
        if amap is not None and amap.lo <= page < amap.hi:
            continue
        memory[page] = blob
    return memory


def _normalize_semantic(result, amap):
    memory = {}
    for page, blob in result.memory.items():
        if amap is not None and amap.lo <= page < amap.hi:
            continue
        memory[page] = blob
    return memory
'''
DIFF_NEW = '''
def _without_scratch(result: emu.Result, amap: emu.AddressMap | None, page: int, blob: bytes) -> bytes:
    """Reset the recovered side's own scratch objects (the bridge thunk's state, ADR 0030) to their image bytes.
    Exact bytes of the object the linker placed, from the built image's symbols: the rest of the page stays compared."""
    return amap.mask_scratch(page, blob, result.pristine.get(page)) if amap is not None and amap.scratch else blob


def _normalize(result, amap):
    memory = {}
    for page, blob in result.memory.items():
        if amap is not None and amap.lo <= page < amap.hi:
            continue
        masked = _without_scratch(result, amap, page, blob)
        if masked is not blob and masked == result.pristine.get(page):
            continue
        blob = masked
        memory[page] = blob
    return memory


def _normalize_semantic(result, amap):
    memory = {}
    for page, blob in result.memory.items():
        if amap is not None and amap.lo <= page < amap.hi:
            continue
        masked = _without_scratch(result, amap, page, blob)
        if masked is not blob and masked == result.pristine.get(page):
            continue
        blob = masked
        memory[page] = blob
    return memory
'''


def test_the_additive_edit_of_each_module_is_recognised():
    p.scratch_only("emu.py", EMU_OLD, EMU_NEW)
    p.scratch_only("difftest.py", DIFF_OLD, DIFF_NEW)


@pytest.mark.parametrize("name,old,new,find,replace", [
    ("emu.py", EMU_OLD, EMU_NEW, "return addr", "return addr + 1"),
    ("emu.py", EMU_OLD, EMU_NEW, "(state, state + REGCALL_STATE_SIZE)", "(state, state + 99)"),
    ("emu.py", EMU_OLD, EMU_NEW, "bytes(b - a)) + blob", "bytes(b - a)) + blob[:1]"),
    ("difftest.py", DIFF_OLD, DIFF_NEW, "memory[page] = blob", "memory[page] = blob[:8]"),
    ("difftest.py", DIFF_OLD, DIFF_NEW, "if masked is not blob and masked ==", "if masked =="),
    ("difftest.py", DIFF_OLD, DIFF_NEW, "continue\n        masked", "break\n        masked"),
    ("difftest.py", DIFF_OLD, DIFF_NEW, "amap.lo <= page", "amap.lo < page")])
def test_any_other_edit_is_rejected(name, old, new, find, replace):
    assert find in new
    with pytest.raises(ValueError):
        p.scratch_only(name, old, new.replace(find, replace))


def test_an_unlisted_module_is_rejected():
    with pytest.raises(ValueError):
        p.scratch_only("recover.py", EMU_OLD, EMU_NEW)


# receipt and planner ------------------------------------------------------

def test_the_planner_treats_a_carried_tier_as_unchanged(world):
    class Carried(set):
        include = True
    carried = Carried({"00401000-c"})
    assert v.inputs_unchanged(carried, "00401000-c", world["before"], world["after"])
    assert not v.inputs_unchanged(carried, "00401000-c", world["before"], {**world["after"], "profile": "abi"})
    assert not v.inputs_unchanged(carried, "00401001-c", world["before"], world["after"])
    assert not v.inputs_unchanged(set(), "00401000-c", world["before"], world["after"])


def test_validation_compat_dispatches_the_include_schema(tmp_path, monkeypatch):
    seen = []
    monkeypatch.setattr(p, "check", lambda data, prior, identity: seen.append((data, prior, identity)) or {"ok"})
    path = tmp_path / "r.json"
    path.write_text(json.dumps({"schema": p.SCHEMA}))
    assert validation_compat.check(path, {"identity": 1}, {"x": 2}) == {"ok"}
    assert seen[0][1:] == ({"identity": 1}, {"x": 2})


# extension: another harness edit joins by data ----------------------------------------------------------------

def test_another_pinned_edit_is_a_data_change(monkeypatch):
    old = "def f():\n    return 1\n\ndef g():\n    return 2\n"
    new = "def f():\n    return 1\n\ndef g():\n    return 3\n\ndef extra():\n    return 9\n"
    with pytest.raises(ValueError):
        p.scratch_only("lift.py", old, new)
    monkeypatch.setattr(p, "PINNED_EDITS", p.PINNED_EDITS + [
        {"id": "x", "module": "lift.py", "added": [("def extra():\n    return 9", 1)],
         "rewritten": [("def g():\n    return 3", "def g():\n    return 2")]}])
    p.scratch_only("lift.py", old, new)
    assert "lift.py" in p.pinned_modules()
    with pytest.raises(ValueError):
        p.scratch_only("lift.py", old, new.replace("return 3", "return 4"))
    with pytest.raises(ValueError):
        p.scratch_only("lift.py", old, new + "\ndef extra2():\n    return 1\n")


def test_a_pinned_module_may_change_in_the_transition(monkeypatch):
    monkeypatch.setattr(p, "PINNED_EDITS", p.PINNED_EDITS + [{"id": "x", "module": "lift.py", "added": []}])
    monkeypatch.setattr(p, "scratch_only", lambda name, old, new: None)
    comps = {"emu.py": "e0", "difftest.py": "d0", "recover.py": "r", "lift.py": "changed"}
    before = identity(components={**comps, "lift.py": "l0"})
    p.transition(before, identity(components=comps), old_sources={"lift.py": "old"})


# command line ---------------------------------------------------------------------------------------------------

def test_the_command_line_names_the_proof_and_passes_the_old_sources(monkeypatch, tmp_path, capsys):
    from cmre import cli
    seen = {}

    def create(before, after, regressions, reviewer, reason, output, old_sources):
        seen.update(before=before, old=old_sources, reviewer=reviewer)
        return {"scope": {"a": 1}, "excluded": {}}

    monkeypatch.setattr(p, "create", create)
    args = ["include-compatibility", "--before", "b.json", "--after", "a.json", "--regressions", "r.json",
            "--reviewer", "R", "--reason", "why", "--output", str(tmp_path / "o.json"),
            "--old-source", "emu.py=/x/emu.py", "--old-source", "difftest.py=/x/difftest.py"]
    monkeypatch.setattr("cmre.coordination.writer", lambda *a, **k: __import__("contextlib").nullcontext())
    assert cli.main(args) == 0
    assert seen["old"] == {"emu.py": "/x/emu.py", "difftest.py": "/x/difftest.py"} and seen["reviewer"] == "R"
    assert "1 carried tiers" in capsys.readouterr().out


def test_a_malformed_old_source_is_rejected():
    import argparse
    with pytest.raises(ValueError):
        p.command(argparse.Namespace(old_source=["emu.py"], before="", after="", regressions="", reviewer="",
                                     reason="", output=""))
