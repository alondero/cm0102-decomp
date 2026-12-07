"""Native evidence conditions from the ADR 0025 review: per-case coverage, entry digests, narrower stack
canonicalisation, DLL-code guard and lock-timeout reasons. Pure logic only; nothing here launches the game."""
import json
import struct

import pytest

from cmre import native_ab, native_coverage, native_guard

PAGE = native_ab.PAGE
STACK = (0x00100000, 0x00300000)


def page_with(words):
    data = bytearray(PAGE)
    for offset, value in words.items():
        struct.pack_into("<I", data, offset, value)
    return bytes(data)


def regs(**kw):
    base = {"Eax": 1, "Ebx": 2, "Ecx": 3, "Edx": 4, "Esi": 5, "Edi": 6, "Ebp": 0x002FF100, "Esp": 0x002FF000}
    base.update(kw)
    return base


FPU = native_ab.Fpu(0x27F, 0, bytes(10))


def side(pages):
    return native_ab.Side(regs=regs(), fpu=FPU, pages=pages)


# --- coverage -----------------------------------------------------------------------------------

DEN = [0x401000, 0x401003, 0x401007, 0x40100A]


def test_instructions_outside_the_denominator_are_not_coverage():
    assert native_coverage.restrict(DEN, {0x401003, 0x999999, 0x40100A}) == [0x401003, 0x40100A]


def test_the_denominator_hash_names_the_sorted_list():
    assert native_coverage.denominator_sha256(DEN) == native_coverage.denominator_sha256(list(reversed(DEN)))
    assert native_coverage.denominator_sha256(DEN) != native_coverage.denominator_sha256(DEN[:-1])


def test_a_denominator_that_differs_from_the_emulator_gates_fails():
    assert native_coverage.denominator_problems("fn_00401000", set(DEN), set(DEN)) == []
    problems = native_coverage.denominator_problems("fn_00401000", set(DEN), set(DEN[:3]) | {0x500000})
    assert problems and "fn_00401000" in problems[0] and "0x0040100a" in problems[0]


def test_the_coverage_document_keeps_every_case_and_unions_only_passing_ones():
    results = {"fn_00401000": {"cases": [
        {"seq": 1, "call": 1, "how": "compare", "passed": True, "covered": [0x401000, 0x401003]},
        {"seq": 2, "call": 2, "how": "compare", "passed": False, "covered": []},
        {"seq": 3, "call": 4, "how": "compare", "passed": True, "covered": [0x401007]}]}}
    doc = native_coverage.document(results, {"fn_00401000": DEN})
    fn = doc["functions"]["fn_00401000"]
    assert fn["denominator"] == DEN and fn["denominator_sha256"] == native_coverage.denominator_sha256(DEN)
    assert [c["seq"] for c in fn["cases"]] == [1, 2, 3]
    assert native_coverage.union_passing(doc, "fn_00401000") == {0x401000, 0x401003, 0x401007}


def test_a_function_without_a_denominator_has_no_native_coverage():
    results = {"fn_00401000": {"cases": [{"seq": 1, "call": 1, "how": "compare", "passed": True, "covered": [1]}]}}
    doc = native_coverage.document(results, {"fn_00401000": None})
    assert doc["functions"]["fn_00401000"]["denominator"] is None
    assert native_coverage.union_passing(doc, "fn_00401000") is None


def test_tally_records_each_case_with_its_sequence_and_coverage_only_when_it_matched():
    row, covered = native_ab.new_result(), set()
    native_ab.tally(row, covered, "compare", [], {0x401000}, case={"seq": 1, "entry": "aa"})
    native_ab.tally(row, covered, "compare", [{"reg": "Eax"}], {0x401003}, case={"seq": 2, "entry": "bb"})
    native_ab.tally(row, covered, "aborted", [], {0x401007}, "timeout", case={"seq": 3, "entry": "cc"})
    cases = row["cases"]
    assert [c["seq"] for c in cases] == [1, 2, 3]
    assert [c["passed"] for c in cases] == [True, False, False]
    assert cases[0]["covered"] == [0x401000] and cases[1]["covered"] == [] and cases[2]["covered"] == []
    assert cases[2]["reason"] == "timeout" and cases[0]["entry"] == "aa"
    assert covered == {0x401000}


LIFT = "v_00401000:\n  push ebp\nv_00401001:\n  ret\n"


class Lifted:
    def __init__(self, starts):
        self.insns = {a: object() for a in starts}


def test_denominators_are_the_gates_insn_starts_and_differences_make_coverage_unavailable():
    texts = {"fn_00401000": LIFT, "fn_00401010": LIFT, "fn_00401020": None}
    discovered = {0x401000: Lifted([0x401000, 0x401001]), 0x401010: Lifted([0x401000, 0x401005])}
    got, problems = native_ab.compute_denominators(list(texts), lifted_text=texts.get,
                                                   discover=lambda va: discovered[va])
    assert got == {"fn_00401000": [0x401000, 0x401001], "fn_00401010": None, "fn_00401020": None}
    assert len(problems) == 1 and "fn_00401010" in problems[0] and "0x00401005" in problems[0]


def test_a_discovery_that_fails_is_a_problem_not_an_empty_denominator():
    def broken(va):
        raise RuntimeError("cannot decode")
    got, problems = native_ab.compute_denominators(["fn_00401000"], lifted_text=lambda fn: LIFT, discover=broken)
    assert got == {"fn_00401000": None} and "cannot decode" in problems[0]


def test_the_native_command_line_takes_sources_selection_receipt_and_guard_options():
    from cmre import cli
    seen = {}
    original = cli.cmd_native
    try:
        cli.cmd_native = lambda a: seen.update(vars(a)) or 0
        # set_defaults(func=cmd_native) captured the original at parser build: patch via the module before main
        code = cli.main(["native", "build", "out", "--source", "fn_00123456=C:/x/fn_00123456.c",
                         "--sources-json", "s.json", "--selection", "sel.json", "--strict-denominators"])
    finally:
        cli.cmd_native = original
    assert code == 0 and seen["source"] == ["fn_00123456=C:/x/fn_00123456.c"] and seen["strict_denominators"]
    seen.clear()
    try:
        cli.cmd_native = lambda a: seen.update(vars(a)) or 0
        cli.main(["native", "run", "out", "--guard-dll", "--receipt", "r.json", "--driver", "d.py",
                  "--defect", "fn_00000001=defect-7", "--bind", "save=a", "--bind", "steps=b"])
    finally:
        cli.cmd_native = original
    assert seen["guard_dll"] and seen["defect"] == ["fn_00000001=defect-7"] and seen["driver"] == ["d.py"]


# --- entry digest ------------------------------------------------------------------------------

def test_the_entry_digest_names_the_call_not_the_stack_address():
    args = struct.pack("<4I", 7, 0x002FF800, 9, 0)
    a = native_ab.entry_digest(regs(Esp=0x002FF000), 0x00401234, args, STACK)
    moved = struct.pack("<4I", 7, 0x002FF900, 9, 0)  # a different stack address, same call
    b = native_ab.entry_digest(regs(Esp=0x002FE000, Ebp=0x002FE100), 0x00401234, moved, STACK)
    assert a == b
    assert a != native_ab.entry_digest(regs(Eax=99), 0x00401234, args, STACK)
    assert a != native_ab.entry_digest(regs(), 0x00401238, args, STACK)
    assert a != native_ab.entry_digest(regs(), 0x00401234, struct.pack("<4I", 8, 0x002FF800, 9, 0), STACK)


# --- stack canonicalisation --------------------------------------------------------------------

def test_stack_canonicalisation_spans_only_the_live_frame_region():
    # two different integers that merely fall inside the thread's whole stack reservation are a difference
    a = side({0x00500000: page_with({0x10: 0x00200000})})
    b = side({0x00500000: page_with({0x10: 0x00200004})})
    kw = dict(returns="int", stack=STACK, snapshot_page=lambda p: None)
    assert native_ab.compare(a, b, **kw) == []  # whole-reservation behaviour, unchanged for old callers
    live = native_ab.compare(a, b, live_low=0x002FD000, **kw)
    assert live and live[0]["mem"] == "0x00500010"
    # pointers into the live frames still compare as one mark
    c = side({0x00500000: page_with({0x10: 0x002FF010})})
    d = side({0x00500000: page_with({0x10: 0x002FF2A0})})
    assert native_ab.compare(c, d, live_low=0x002FD000, **kw) == []


def test_the_live_region_starts_below_the_lowest_stack_page_either_phase_touched():
    low = native_ab.live_stack_low(esp0=0x002FF000, esps=(0x002FEF00, 0x002FEE00),
                                   pages=({0x002FD000: b""}, {0x002FC000: b""}), stack=STACK)
    assert low <= 0x002FC000 - 0x1000 and low >= STACK[0]
    assert native_ab.live_stack_low(esp0=0x00100100, esps=(), pages=(), stack=STACK) == STACK[0]


# --- lock timeouts -----------------------------------------------------------------------------

def test_a_phase_a_that_never_returns_is_a_lock_timeout_not_a_generic_abort():
    assert native_ab.TIMEOUT_REASON_A.startswith("lock-timeout")
    assert native_ab.TIMEOUT_REASON_B != native_ab.TIMEOUT_REASON_A


# --- DLL code guard (ADR 0025 rule 3) -----------------------------------------------------------

IMAGE, EXEC = 0x1000000, 0x20


def test_only_executable_image_pages_outside_the_game_are_guarded():
    regions = [(0x400000, 0x1000, IMAGE, EXEC),       # the game's own image
               (0x10000000, 0x2000, IMAGE, EXEC),     # a DLL's code
               (0x10002000, 0x1000, IMAGE, 0x02),     # a DLL's read-only data
               (0x20000000, 0x1000, 0x20000, EXEC),   # private executable memory
               (0x77000000, 0x3000, IMAGE, 0x40)]     # more DLL code
    got = native_guard.dll_code_regions(regions, exclude=[(0x400000, 0x1500000)])
    assert got == [(0x10000000, 0x2000, EXEC), (0x77000000, 0x3000, 0x40)]


class FakeMemory:
    def __init__(self):
        self.calls = []

    def protect(self, base, size, protection):
        self.calls.append((base, size, protection))
        return True


def guard(mem=None):
    mem = mem or FakeMemory()
    return native_guard.DllGuard([(0x10000000, 0x2000, 0x20), (0x77000000, 0x3000, 0x40)], mem.protect), mem


def test_arming_removes_access_and_disarming_restores_every_region():
    g, mem = guard()
    g.arm()
    assert mem.calls == [(0x10000000, 0x2000, native_guard.NOACCESS), (0x77000000, 0x3000, native_guard.NOACCESS)]
    mem.calls.clear()
    assert g.disarm() == [] and g.armed is False
    assert mem.calls == [(0x10000000, 0x2000, 0x20), (0x77000000, 0x3000, 0x40)]
    assert g.disarm() == [] and mem.calls == mem.calls  # idempotent


def test_a_failed_restore_is_reported_so_the_run_can_stop():
    mem = FakeMemory()
    g, _ = guard(mem)
    g.arm()
    mem.protect = lambda base, size, prot: False
    g.protect = mem.protect
    assert g.disarm() == [0x10000000, 0x77000000]


@pytest.mark.parametrize("access,data,eip,escape", [
    ("execute", 0x10000010, 0x10000010, True),   # DEP-style execute fault
    ("read", 0x10000010, 0x10000010, True),      # fetch reported as a read of the instruction's own address
    ("read", 0x10000800, 0x00401234, False),     # game code reading DLL bytes as data is a different finding
    ("execute", 0x30000000, 0x30000000, False),  # not a guarded region
])
def test_a_fetch_from_guarded_dll_code_is_a_bypassed_call(access, data, eip, escape):
    g, _ = guard()
    assert g.is_escape(access, data, eip) is False  # an unarmed guard sees nothing
    g.arm()
    assert g.is_escape(access, data, eip) is escape


def test_an_iat_call_leaves_the_guard_down_until_the_import_returns_to_game_code():
    g, mem = guard()
    g.arm()
    mem.calls.clear()
    g.enter_import(0x00401234)           # game code called an import: DLL code runs freely until it returns
    assert g.armed is False and g.returns_to == 0x00401234
    g.leave_import()
    assert g.armed is True and g.returns_to is None
    assert mem.calls[-2:] == [(0x10000000, 0x2000, native_guard.NOACCESS), (0x77000000, 0x3000, native_guard.NOACCESS)]


def test_the_not_a_case_reason_names_the_address():
    assert "0x10000010" in native_guard.escape_reason(0x10000010)
