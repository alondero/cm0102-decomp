"""ADR 0030 release step (e): the bridge layout check is part of the gate, not only of the generator's tooling.

`cmre/bridge_layout.py` is a harness module: `recover.test_c` fails a build whose bridged function violates the
virtual-stack layout the thunk relies on, and fails closed when the check cannot be made.
"""
from __future__ import annotations

import ast
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parent))

from cmre import bridge_layout, build, lift, recover  # noqa: E402

PLAIN = '#include "cmre.h"\nu32 cm_fn_00401000(u32 a) { return a + 1; }\n'
BRIDGED = '''#include "cmre.h"
#include "cmre_regcall.h"
u32 cm_fn_00401000(u32 a) {
    struct cm_regs rg;
    volatile u32 size = 16;
    volatile u8 *frame = (volatile u8 *)(((u32)__builtin_alloca(size + 15) + 15) & ~15u);
    rg.eax = a; rg.ecx = 0; rg.edx = 0; rg.ebx = 0; rg.esi = 0; rg.edi = 0; rg.ebp = 0;
    cm_regcall(0x00402000, &rg, (u32)frame);
    if (rg.pop != 0) __builtin_trap();
    return rg.eax;
}
'''


def built(tmp_path, text, opt="-O0"):
    src = tmp_path / "cm_fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    return build.build(src, lift.symbol(0x00401000), tmp_path, opt)


def test_a_source_without_the_bridge_has_no_layout_problems(tmp_path):
    assert bridge_layout.source_problems(PLAIN, built(tmp_path, PLAIN)) == []


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_well_formed_bridged_build_has_no_layout_problems(tmp_path, opt):
    assert bridge_layout.source_problems(BRIDGED, built(tmp_path, BRIDGED, opt)) == []


def test_a_layout_violation_is_reported(tmp_path, monkeypatch):
    monkeypatch.setattr(bridge_layout, "bridged_layout_problems", lambda *a, **k: ["live value below the block"])
    assert bridge_layout.source_problems(BRIDGED, built(tmp_path, BRIDGED)) == ["live value below the block"]


def test_a_check_that_cannot_run_fails_closed(tmp_path, monkeypatch):
    def broken(*a, **k):
        raise RuntimeError("cannot disassemble")
    monkeypatch.setattr(bridge_layout, "bridged_layout_problems", broken)
    problems = bridge_layout.source_problems(BRIDGED, built(tmp_path, BRIDGED))
    assert problems and "cannot disassemble" in problems[0]


def test_a_bridged_source_whose_build_lacks_the_thunk_fails_closed(tmp_path):
    problems = bridge_layout.source_problems(BRIDGED, built(tmp_path, PLAIN))
    assert problems == ["bridge symbol missing from the build"]


def test_the_gate_runs_the_layout_check_for_every_built_level():
    tree = ast.parse(Path(recover.__file__).read_text(encoding="utf-8"))
    test_c = next(n for n in ast.walk(tree) if isinstance(n, ast.FunctionDef) and n.name == "test_c")
    calls = [ast.unparse(n.func) for n in ast.walk(test_c) if isinstance(n, ast.Call)]
    assert "bridge_layout.source_problems" in calls


def test_the_layout_check_is_a_harness_module():
    assert "bridge_layout.py" in recover.HARNESS_MODULES
