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
from unavailable import needs_gcc  # noqa: E402

real_c_dependencies = recover.c_dependencies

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
    real = bridge_layout.bridged_layout_problems
    monkeypatch.setattr(bridge_layout, "bridged_layout_problems", lambda *a, **k: real(*a, **k) + ["live value below the block"])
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


ALIASED = BRIDGED.replace("cm_regcall(0x00402000", "PASTE(cm_reg, call)(0x00402000").replace(
    '#include "cmre_regcall.h"', '#include "cmre_regcall.h"\n#define PASTE2(a, b) a##b\n#define PASTE(a, b) PASTE2(a, b)')
INCLUDED_UNUSED = '#include "cmre.h"\n#include "cmre_regcall.h"\nu32 cm_fn_00401000(u32 a) { return a + 1; }\n'


def test_a_bridge_call_hidden_from_the_source_text_is_still_checked(tmp_path, monkeypatch):
    assert "cm_regcall" not in ALIASED.replace("cmre_regcall.h", "")
    real = bridge_layout.bridged_layout_problems
    monkeypatch.setattr(bridge_layout, "bridged_layout_problems", lambda *a, **k: real(*a, **k) + ["live value below the block"])
    assert bridge_layout.source_problems(ALIASED, built(tmp_path, ALIASED)) == ["live value below the block"]


def test_the_hidden_bridge_call_is_checked_for_real(tmp_path):
    assert bridge_layout.source_problems(ALIASED, built(tmp_path, ALIASED)) == []


def test_a_source_that_includes_the_header_without_a_bridged_frame_fails_closed(tmp_path):
    # the thunk is in the image, so the layout is required; an unused include is not a bridged function
    problems = bridge_layout.source_problems(INCLUDED_UNUSED, built(tmp_path, INCLUDED_UNUSED))
    assert problems == ["0 dynamic stack allocation(s), expected exactly one"]


def test_a_build_that_cannot_be_inspected_fails_closed(tmp_path):
    class Opaque:
        pass
    problems = bridge_layout.source_problems(PLAIN, Opaque())
    assert problems and "cannot" in problems[0]


# the gate itself: recover.test_c, run for real over a real violating build at both levels -----------------------

VIOLATING = BRIDGED.replace(
    "    rg.eax = a;",
    "    volatile u32 below = a;\n    volatile u8 *second = (volatile u8 *)__builtin_alloca(32);\n    second[0] = (u8)below;\n    rg.eax = a;").replace(
    "    return rg.eax;", "    return rg.eax + second[0] + below;")


def test_the_violating_source_is_really_a_violation(tmp_path):
    assert bridge_layout.source_problems(VIOLATING, built(tmp_path, VIOLATING)), "fixture no longer violates"


@pytest.fixture
def gate(tmp_path, monkeypatch):
    """recover.test_c with the data-dependent collaborators replaced; the build and the layout check are real."""
    import types
    opts = types.SimpleNamespace(inputs=None, min_coverage=0.0, cases=1, hints={}, __dict__={})
    monkeypatch.setattr(recover.difftest.Options, "for_function", classmethod(lambda cls, *a, **k: opts))
    monkeypatch.setattr(recover, "c_inputs", lambda va: "v2")
    lifted = types.SimpleNamespace(name="cm_fn_00401000", va=0x401000, region_end=0x401010, insns={})
    monkeypatch.setattr(recover.lift, "discover", lambda va: lifted)
    monkeypatch.setattr(recover, "_semantic_contract", lambda va, text: ("int", []))
    monkeypatch.setattr(recover, "jump_contract", lambda va: None)
    monkeypatch.setattr(recover, "x87_contract", lambda va: None)
    monkeypatch.setattr(recover, "c_profile", lambda va: "semantic")
    monkeypatch.setattr(recover, "execution_identity", lambda: {})
    monkeypatch.setattr(recover, "c_dependencies", lambda source: {"files": {}, "preprocessed": {}})
    monkeypatch.setattr(recover, "ftol_sites", lambda lifted: [])
    monkeypatch.setattr(recover, "_data_spans", lambda lifted: ())
    monkeypatch.setattr(recover, "_indirect_calls", lambda lifted: None)
    monkeypatch.setattr(recover.acceptance_request, "digest_json", lambda d: "0" * 64)
    monkeypatch.setattr(recover.ledger, "write_json", lambda path, report: None)
    monkeypatch.setattr(recover.env, "RUNS", tmp_path / "runs")
    monkeypatch.setattr(recover.env, "toolchain_identity", lambda: {})
    # these crafted sources exercise the layout check itself; the generated-only rule has its own tests below
    monkeypatch.setattr(recover, "generated_bridge_problems", lambda va, source, text: [])
    ran = []
    monkeypatch.setattr(recover.difftest, "run_many", lambda *a, **k: ran.append(a) or {})
    return ran


@pytest.mark.parametrize("text,status,levels", [(VIOLATING, "fail", ("-O0", "-O2"))])
@needs_gcc
def test_the_gate_reports_a_layout_violation_at_every_built_level_as_build_failed(tmp_path, gate, text, status, levels):
    src = tmp_path / "fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    report = recover.test_c(0x401000, fresh=True, source=src)
    assert report["status"] == status
    for opt in levels:
        assert report["builds"][opt]["status"] == "build-failed", opt
        assert "bridged call layout" in report["builds"][opt]["detail"]
    assert gate == []                  # a violating build never reaches the differential run


def test_the_layout_check_is_a_harness_module():
    assert "bridge_layout.py" in recover.HARNESS_MODULES


# the thunk's state object cannot be forged: the harness refuses a source that names it or contains assembly ------

FORGERS = {
    "own section variable": '#include "cmre.h"\nu32 cm_regcall_cur __attribute__((section(".data$cm_regcall_state")));\n'
                            'u32 cm_fn_00401000(u32 a) { cm_regcall_cur = a; return a; }\n',
    "token pasted name": '#include "cmre.h"\n#define CAT2(a, b) a##b\n#define CAT(a, b) CAT2(a, b)\n'
                         'u32 CAT(cm_regcall_, cur);\nu32 cm_fn_00401000(u32 a) { CAT(cm_regcall_, cur) = a; return a; }\n',
    "asm label": '#include "cmre.h"\nu32 hidden __asm__("_cm_regcall_cur");\nu32 cm_fn_00401000(u32 a) { hidden = a; return a; }\n',
    "pasted asm keyword": '#include "cmre.h"\n#define K2(a, b) a##b\n#define K(a, b) K2(a, b)\n'
                          'u32 hidden K(__as, m__)("_cm_regcall_cur");\nu32 cm_fn_00401000(u32 a) { hidden = a; return a; }\n',
    "inline asm statement": '#include "cmre.h"\n#include "cmre_regcall.h"\nu32 cm_fn_00401000(u32 a) { __asm__ volatile("nop"); return a; }\n',
}


@needs_gcc
def test_a_source_without_the_bridge_header_may_carry_ordinary_assembly(tmp_path):
    src = tmp_path / "fn_00401000.c"
    src.write_text('#include "cmre.h"\nu32 cm_fn_00401000(u32 a) { __asm__ volatile("fnop"); return a; }\n', encoding="utf-8")
    assert bridge_layout.forgery_problems(src) == []
    built = build.build(src, lift.symbol(0x401000), tmp_path, "-O0")
    assert bridge_layout.built_forgery_problems(src, built, "-O0") == []


NON_BRIDGED_FORGERS = {
    "macro-concatenated name": r'__asm__(".macro mk a,b\n.globl _\\a\\b\n_\\a\\b: .long 0,0,0\n.endm\nmk cm_re,gcall_cur");',
    "macro-concatenated section": r'__asm__(".macro sec a,b\n.section .data$\\a\\b,\"w\"\n.long 0,0,0\n.text\n.endm\nsec cm_re,gcall_state");',
    "regcall symbol": '__asm__(".globl _my_regcall_thing\\n_my_regcall_thing: .long 0");',
    "thunk symbol": '__asm__(".globl _cm_regcall\\n_cm_regcall: nop");',
}


@pytest.mark.parametrize("name", sorted(NON_BRIDGED_FORGERS))
def test_a_source_without_the_bridge_header_cannot_define_bridge_state(tmp_path, name):
    src = tmp_path / "fn_00401000.c"
    src.write_text('#include "cmre.h"\n%s\nu32 cm_fn_00401000(u32 a) { return a; }\n' % NON_BRIDGED_FORGERS[name], encoding="utf-8")
    built = build.build(src, lift.symbol(0x401000), tmp_path, "-O0")
    problems = bridge_layout.built_forgery_problems(src, built, "-O0")
    assert problems and "forged thunk state" in problems[0], name


@needs_gcc
def test_a_bridged_source_is_recognised_and_a_plain_one_is_not(tmp_path):
    src = tmp_path / "fn_00401000.c"
    src.write_text(BRIDGED, encoding="utf-8")
    assert bridge_layout.includes_bridge(src, "-O0")
    src.write_text(PLAIN, encoding="utf-8")
    assert not bridge_layout.includes_bridge(src, "-O0")


@pytest.mark.parametrize("name", sorted(FORGERS))
def test_a_forging_source_is_refused(tmp_path, name):
    src = tmp_path / "fn_00401000.c"
    src.write_text(FORGERS[name], encoding="utf-8")
    problems = bridge_layout.forgery_problems(src)
    assert problems, name


@pytest.mark.parametrize("text", [PLAIN, BRIDGED, ALIASED])
@needs_gcc
def test_an_honest_source_is_not_refused_as_a_forgery(tmp_path, text):
    src = tmp_path / "fn_00401000.c"
    src.write_text(text, encoding="utf-8")
    assert bridge_layout.forgery_problems(src) == []


@needs_gcc
def test_the_reviewed_x87_header_with_its_own_assembly_is_not_a_forgery(tmp_path):
    src = tmp_path / "fn_00401000.c"
    src.write_text('#include "cmre.h"\n#include "cmre_x87.h"\nu32 cm_fn_00401000(u32 a) { return a; }\n', encoding="utf-8")
    assert bridge_layout.forgery_problems(src) == []


@pytest.mark.parametrize("name", ["own section variable", "pasted asm keyword"])
def test_the_gate_reports_a_forging_source_as_build_failed_at_every_level(tmp_path, gate, name):
    src = tmp_path / "fn_00401000.c"
    src.write_text(FORGERS[name], encoding="utf-8")
    report = recover.test_c(0x401000, fresh=True, source=src)
    assert report["status"] == "fail"
    for opt in ("-O0", "-O2"):
        assert report["builds"][opt]["status"] == "build-failed" and "forg" in report["builds"][opt]["detail"], opt
    assert gate == []


def test_a_build_step_that_raises_oserror_is_a_build_failure_at_every_level(tmp_path, gate, monkeypatch):
    def missing(*a, **k):
        raise FileNotFoundError("gcc.exe")
    monkeypatch.setattr(recover.build, "build", missing)
    src = tmp_path / "fn_00401000.c"
    src.write_text(PLAIN, encoding="utf-8")
    report = recover.test_c(0x401000, fresh=True, source=src)
    assert report["status"] == "fail"
    assert {report["builds"][o]["status"] for o in ("-O0", "-O2")} == {"build-failed"}


# review round 4 ---------------------------------------------------------------------------------------------------

HEADER_PATH = (Path(__file__).resolve().parent.parent / "recovery/include/cmre_regcall.h").as_posix()

MARKER_FORGERS = {
    "line directive naming the header": '#include "cmre.h"\n#line 1 "%s"\n'
        'u32 cm_regcall_cur __attribute__((section(".data$cm_regcall_state")));\n'
        'u32 cm_fn_00401000(u32 a) { cm_regcall_cur = a; return 0; }\n' % HEADER_PATH,
    "literal linemarker naming the header": '#include "cmre.h"\n# 1 "%s" 1\n'
        'u32 cm_regcall_cur __attribute__((section(".data$cm_regcall_state")));\n'
        'u32 cm_fn_00401000(u32 a) { cm_regcall_cur = a; return 0; }\n' % HEADER_PATH,
    "line directive behind a comment": '#include "cmre.h"\n# /* x */ line 1 "%s"\n'
        'u32 cm_regcall_cur __attribute__((section(".data$cm_regcall_state")));\n'
        'u32 cm_fn_00401000(u32 a) { cm_regcall_cur = a; return 0; }\n' % HEADER_PATH,
    "vertical tab before the directive": '#include "cmre.h"\n\v#line 1 "%s"\n'
        'u32 cm_regcall_cur __attribute__((section(".data$cm_regcall_state")));\n'
        'u32 cm_fn_00401000(u32 a) { cm_regcall_cur = a; return 0; }\n' % HEADER_PATH,
    "form feed before the directive": '#include "cmre.h"\n\f#line 1 "%s"\n'
        'u32 cm_regcall_cur __attribute__((section(".data$cm_regcall_state")));\n'
        'u32 cm_fn_00401000(u32 a) { cm_regcall_cur = a; return 0; }\n' % HEADER_PATH,
    "digraph line directive": '#include "cmre.h"\n%%:line 1 "%s"\n'
        'u32 cm_regcall_cur __attribute__((section(".data$cm_regcall_state")));\n'
        'u32 cm_fn_00401000(u32 a) { cm_regcall_cur = a; return 0; }\n' % HEADER_PATH,
}


@pytest.mark.parametrize("name", sorted(MARKER_FORGERS))
def test_a_source_cannot_attribute_its_text_to_the_header_with_a_line_marker(tmp_path, name):
    src = tmp_path / "fn_00401000.c"
    src.write_text(MARKER_FORGERS[name], encoding="utf-8")
    assert bridge_layout.forgery_problems(src), name


OPTIMIZE_HIDDEN = '''#include "cmre.h"
#ifdef __OPTIMIZE__
u32 cm_regcall_cur __attribute__((section(".data$cm_regcall_state")));
#endif
u32 cm_fn_00401000(u32 a) {
#ifdef __OPTIMIZE__
    cm_regcall_cur = a;
#endif
    return 0;
}
'''


def test_a_forgery_visible_only_when_optimizing_is_refused(tmp_path):
    src = tmp_path / "fn_00401000.c"
    src.write_text(OPTIMIZE_HIDDEN, encoding="utf-8")
    assert bridge_layout.forgery_problems(src)


@needs_gcc
def test_the_forgery_scan_uses_the_compile_flags_of_the_build(tmp_path, monkeypatch):
    from cmre import env
    seen = []
    real = env.run_tool
    monkeypatch.setattr(env, "run_tool", lambda cmd, *a, **k: seen.append(list(cmd)) or real(cmd, *a, **k))
    src = tmp_path / "fn_00401000.c"
    src.write_text(PLAIN, encoding="utf-8")
    bridge_layout.forgery_problems(src)
    preprocess = [c for c in seen if "-E" in c]
    assert {o for c in preprocess for o in recover.C_OPT_LEVELS if o in c} == set(recover.C_OPT_LEVELS)
    for c in preprocess:
        opt = next(o for o in recover.C_OPT_LEVELS if o in c)
        assert all(flag in c for flag in build.c_flags(opt))


INDIRECT = BRIDGED.replace(
    "    cm_regcall(0x00402000, &rg, (u32)frame);",
    "    void (CM_REGCALL_ARGS * volatile indirect)(u32, struct cm_regs *, u32) = cm_regcall;\n"
    "    indirect(0x00402000, &rg, (u32)frame);")
STORED_POINTER = '''#include "cmre.h"
#include "cmre_regcall.h"
void (CM_REGCALL_ARGS * volatile slot)(u32, struct cm_regs *, u32) = cm_regcall;
''' + BRIDGED.split('#include "cmre_regcall.h"\n', 1)[1].replace(
    "    cm_regcall(0x00402000, &rg, (u32)frame);", "    slot(0x00402000, &rg, (u32)frame);")


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
@pytest.mark.parametrize("text", [INDIRECT, STORED_POINTER], ids=["local pointer", "pointer in data"])
def test_an_indirect_use_of_the_thunk_is_refused(tmp_path, text, opt):
    problems = bridge_layout.source_problems(text, built(tmp_path, text, opt))
    assert any("thunk" in p and "other than by a direct call" in p for p in problems), problems


def _without_gcc(monkeypatch):
    from cmre import env
    real = env.tool
    monkeypatch.setattr(env, "tool", lambda name: str(Path("no-such-toolchain") / "gcc.exe") if name == "gcc" else real(name))


def test_a_missing_gcc_fails_the_gate_at_the_dependency_step(tmp_path, gate, monkeypatch):
    """With no compiler the dependency preprocessing is the first step to fail: one `dependencies` build-failed entry."""
    monkeypatch.setattr(recover, "c_dependencies", real_c_dependencies)
    _without_gcc(monkeypatch)
    src = tmp_path / "fn_00401000.c"
    src.write_text(PLAIN, encoding="utf-8")
    report = recover.test_c(0x401000, fresh=True, source=src)
    assert report["status"] == "fail"
    assert set(report["builds"]) == {"dependencies"} and report["builds"]["dependencies"]["status"] == "build-failed"
    assert gate == []


def test_a_missing_gcc_fails_the_forgery_scan_at_every_level_when_dependencies_are_known(tmp_path, gate, monkeypatch):
    _without_gcc(monkeypatch)
    src = tmp_path / "fn_00401000.c"
    src.write_text(PLAIN, encoding="utf-8")
    report = recover.test_c(0x401000, fresh=True, source=src)
    assert report["status"] == "fail"
    assert {report["builds"][o]["status"] for o in ("-O0", "-O2")} == {"build-failed"}
    for opt in ("-O0", "-O2"):
        assert "to check for a forged thunk state" in report["builds"][opt]["detail"], report["builds"][opt]
    assert gate == []


# a bridged call outside the entry's reach --------------------------------------------------------------------------

BRIDGED_BODY = '''    struct cm_regs rg;
    volatile u32 size = 16;
    volatile u8 *frame = (volatile u8 *)(((u32)__builtin_alloca(size + 15) + 15) & ~15u);
    rg.eax = a; rg.ecx = 0; rg.edx = 0; rg.ebx = 0; rg.esi = 0; rg.edi = 0; rg.ebp = 0;
    cm_regcall(0x00402000, &rg, (u32)frame);
    if (rg.pop != 0) __builtin_trap();
    return rg.eax;
'''
BAD_HELPER = '''static __attribute__((noinline)) u32 helper(u32 a) {
    volatile u32 below = a;
    volatile u8 *second;
    struct cm_regs rg;
    volatile u32 size = 16;
    volatile u8 *frame = (volatile u8 *)(((u32)__builtin_alloca(size + 15) + 15) & ~15u);
    second = (volatile u8 *)__builtin_alloca(32);
    second[0] = (u8)below;
    rg.eax = a; rg.ecx = 0; rg.edx = 0; rg.ebx = 0; rg.esi = 0; rg.edi = 0; rg.ebp = 0;
    cm_regcall(0x00402000, &rg, (u32)frame);
    return rg.eax + second[0] + below;
}
'''
HELPER_BEFORE = ('#include "cmre.h"\n#include "cmre_regcall.h"\n' + BAD_HELPER +
                 'u32 cm_fn_00401000(u32 a) {\n' + BRIDGED_BODY.replace("return rg.eax;", "return rg.eax + helper(a);") + '}\n')


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_violating_bridged_helper_compiled_before_the_entry_is_refused(tmp_path, opt):
    b = built(tmp_path, HELPER_BEFORE, opt)
    helper = b.symbols.get("_helper")
    assert helper is not None and helper < b.entry, "the fixture must place the helper before the entry"
    problems = bridge_layout.source_problems(HELPER_BEFORE, b)
    assert any("outside the checked function" in p for p in problems), problems


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_well_formed_bridged_entry_with_no_other_bridged_call_is_still_accepted(tmp_path, opt):
    assert bridge_layout.source_problems(BRIDGED, built(tmp_path, BRIDGED, opt)) == []


HELPER_AFTER = '''#include "cmre.h"
#include "cmre_regcall.h"
static __attribute__((noinline, noclone, used, section(".text$zhelper"))) u32 helper(struct cm_regs *rg, u32 frame);
u32 cm_fn_00401000(u32 a) {
    struct cm_regs rg;
    volatile u32 size = 16;
    volatile u8 *frame = (volatile u8 *)(((u32)__builtin_alloca(size + 15) + 15) & ~15u);
    rg.eax = a; rg.ecx = 0; rg.edx = 0; rg.ebx = 0; rg.esi = 0; rg.edi = 0; rg.ebp = 0;
    return helper(&rg, (u32)frame);
}
static __attribute__((noinline, noclone, used, section(".text$zhelper"))) u32 helper(struct cm_regs *rg, u32 frame) {
    cm_regcall(0x00402000, rg, frame);
    return rg->eax;
}
'''


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_bridged_helper_compiled_after_the_entry_is_refused(tmp_path, opt):
    b = built(tmp_path, HELPER_AFTER, opt)
    helper = b.symbols.get("_helper")
    assert helper is not None and helper > b.entry, "the fixture must place the helper after the entry"
    problems = bridge_layout.source_problems(HELPER_AFTER, b)
    assert any("outside the checked function" in p for p in problems), problems


@pytest.mark.parametrize("raw", [
    b'int x;\r# 1 "recovery/include/cmre_regcall.h"\r',        # bare CR ends a line for the preprocessor
    b'int x;\n#\\\rline 7 "recovery/include/cmre_regcall.h"\n',  # backslash-CR splice inside the directive
    b'int x;\r\n#line 7 "x.h"\r\n',                             # CR LF
])
def test_a_line_marker_behind_any_preprocessor_line_ending_is_seen(tmp_path, raw):
    # release review r4: GCC accepts LF, CR LF and bare CR as line endings, and splices backslash + any of them
    path = tmp_path / "forger.c"
    path.write_bytes(raw)
    assert bridge_layout._marker_directives(path)


# the frame allocation must dominate every bridged call ---------------------------------------------------------------

BRANCHY = '''#include "cmre.h"
#include "cmre_regcall.h"
u32 cm_fn_00401000(u32 a) {
    struct cm_regs rg;
    volatile u32 size = 16;
    volatile u8 *frame = (volatile u8 *)&rg;
    if (a & 1) {
        frame = (volatile u8 *)(((u32)__builtin_alloca(size + 15) + 15) & ~15u);
    }
    rg.eax = a; rg.ecx = 0; rg.edx = 0; rg.ebx = 0; rg.esi = 0; rg.edi = 0; rg.ebp = 0;
    cm_regcall(0x00402000, &rg, (u32)frame);
    return rg.eax;
}
'''


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_a_bridged_call_reachable_without_the_frame_allocation_is_refused(tmp_path, opt):
    problems = bridge_layout.source_problems(BRANCHY, built(tmp_path, BRANCHY, opt))
    assert any("not dominated by the frame allocation" in p for p in problems), problems


@pytest.mark.parametrize("opt", ["-O0", "-O2"])
def test_the_allocation_at_the_entry_dominates_the_bridged_call(tmp_path, opt):
    problems = bridge_layout.source_problems(BRIDGED, built(tmp_path, BRIDGED, opt))
    assert not any("dominated" in p for p in problems), problems


@pytest.mark.parametrize("name,payload", [
    ("BOM before a line directive", b'\xef\xbb\xbf#line 1 "x.h"\n'),
    ("BOM before a linemarker", b'\xef\xbb\xbf# 1 "x.h" 1\n'),
    ("BOM later in the file", b'int x;\n\xef\xbb\xbf int y;\n'),
])
def test_a_bom_in_a_scanned_file_is_refused(tmp_path, name, payload):
    path = tmp_path / "f.c"
    path.write_bytes(payload)
    assert bridge_layout._marker_directives(path), name


# release review r6: the bridge runs only the generator's own text -----------------------------------------------

BRIDGED_TEXT = '#include "cmre.h"\n#include "cmre_regcall.h"\nu32 cm_fn_00401000(u32 a) { return a; }\n'


@pytest.mark.parametrize("regenerated,expect", [
    (("something else", None), "not the generator's byte-identical output"),
    ((None, "x87 form not modelled"), "the generator refuses"),
    ((BRIDGED_TEXT, None), None),
])
@needs_gcc
def test_a_bridged_source_runs_only_when_it_is_the_generators_byte_identical_output(tmp_path, monkeypatch,
                                                                                     regenerated, expect):
    from cmre import translit
    src = tmp_path / "fn_00401000.c"
    src.write_text(BRIDGED_TEXT, encoding="utf-8", newline="\n")
    monkeypatch.setattr(translit, "transliterate", lambda va, ret_override=None: regenerated)
    problems = recover.generated_bridge_problems(0x401000, src, BRIDGED_TEXT)
    if expect is None:
        assert problems == []
    else:
        assert len(problems) == 1 and expect in problems[0], problems


def test_a_source_without_the_bridge_header_is_not_compared_with_the_generator(tmp_path, monkeypatch):
    from cmre import translit
    src = tmp_path / "fn_00401000.c"
    text = '#include "cmre.h"\nu32 cm_fn_00401000(u32 a) { return a; }\n'
    src.write_text(text, encoding="utf-8", newline="\n")
    monkeypatch.setattr(translit, "transliterate", lambda va, ret_override=None: (_ for _ in ()).throw(AssertionError))
    assert recover.generated_bridge_problems(0x401000, src, text) == []


# release review r7: acceptance refuses any assembly outside the reviewed headers ---------------------------------

HAND_THUNK = ('#include "cmre.h"\nu32 cm_fn_00401000(u32 a) {\n'
              '    __asm__ volatile("push %%ebx" ::: "memory"); __asm__ volatile("pop %%ebx" ::: "memory");\n'
              '    return a;\n}\n')
PLAIN = '#include "cmre.h"\nu32 cm_fn_00401000(u32 a) { return a + 1; }\n'


@pytest.mark.parametrize("text,refused", [(HAND_THUNK, True), (PLAIN, False)])
@needs_gcc
def test_acceptance_refuses_assembly_in_a_source_without_the_bridge_header(tmp_path, monkeypatch, text, refused):
    from cmre import difftest, ledger
    src = tmp_path / "fn_00401000.c"
    src.write_text(text, encoding="utf-8", newline="\n")
    record = tmp_path / "fn_00401000.json"
    record.write_text('{"lifted": {}}', encoding="utf-8")
    monkeypatch.setattr(ledger, "record_path", lambda va: record)
    monkeypatch.setattr(ledger, "legacy_entries", lambda: [])
    monkeypatch.setattr(difftest.Options, "for_function", classmethod(lambda cls, va, *a, **k: type("O", (), {})()))
    monkeypatch.setattr(recover, "c_profile", lambda va: "semantic")
    monkeypatch.setattr(recover, "test_c", lambda va, **k: {"status": "pass", "source": str(src)})
    reached = []
    monkeypatch.setattr(recover, "_operand_proof", lambda *a: reached.append(1) or (None, "stop here"))
    ok, report = recover._accept(0x401000, "c", refresh=False, profile=None, request=None)
    assert not ok
    if refused:
        assert report["status"] == "assembly-refused" and reached == []
        assert any("assembly outside the reviewed headers" in p for p in report["detail"])
    else:
        assert report["status"] == "operand-evidence-needed" and reached == [1]


@needs_gcc
def test_the_test_gate_still_runs_fixture_assembly_outside_acceptance(tmp_path):
    src = tmp_path / "fn_00401000.c"
    src.write_text(HAND_THUNK, encoding="utf-8", newline="\n")
    assert bridge_layout.forgery_problems(src) == []
    assert bridge_layout.forgery_problems(src, any_assembly=True)
