"""Native night-run tooling (ADR 0025): x87 bridge build, candidate selection, hash-bound run receipts."""
import copy
import hashlib
import json
from pathlib import Path

import pytest

from cmre import env, hybrid, native_ab, native_receipt, native_select

BRIDGE_SOURCE = '''#include "cmre.h"
#include "cmre_x87.h"
long double CM_CDECL cm_fn_005d5a20(double base, double exponent)
{
    return cm_x87_CIpow((long double)base, (long double)exponent);
}
'''
needs_toolchain = pytest.mark.skipif(not Path(env.tool("gcc")).is_file(), reason="MinGW toolchain not installed")


def sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


# --- x87 bridge ----------------------------------------------------------------------------------

def test_native_builds_admit_the_bridge_header_but_not_owned_site_markers():
    assert hybrid.vm_only_reason(BRIDGE_SOURCE) == "x87 transport"
    assert hybrid.vm_only_reason(BRIDGE_SOURCE, x87_bridge=True) is None
    owned = 'asm("v_0043f460: cmre_x87_0043f460: fild dword ptr [ecx]");'
    assert hybrid.vm_only_reason(owned, x87_bridge=True) is not None
    assert hybrid.vm_only_reason('CM_ORIGINAL_CALL(0043f46a,0043f46f,00945640)', x87_bridge=True) \
        == "original-call transport"


def test_a_bridge_thunk_that_follows_its_text_extends_the_compiled_range():
    base = r"C:\w\fn_005d5a20.hybrid.o"
    text = (" .text          0x01500000       0x4c " + base + "\n"
            " *(SORT_BY_NAME(.text$*))\n"
            " .text$cm_x87_CIpow\n"
            "                0x0150004c       0x10 " + base + "\n")
    assert hybrid.text_ranges(text) == {0x5d5a20: (0x01500000, 0x0150005c)}


@needs_toolchain
def test_the_native_build_compiles_the_bridge_to_the_gate_thunk_calling_the_original_helper(tmp_path):
    source = tmp_path / "fn_005d5a20.c"
    source.write_text(BRIDGE_SOURCE, encoding="utf-8")
    objects, undefined, kept, refused = native_ab.compile_candidates(tmp_path / "work", {0x5d5a20: source}, opt="-O0")
    assert refused == {} and [c.va for c in kept] == [0x5d5a20]
    assert undefined == {"_cm_fn_00945ff0"}
    blob, symbols, _ = hybrid.link(objects, undefined, 0x01500000, tmp_path / "work")
    thunk = symbols["_cm_x87_CIpow"] - 0x01500000
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    text = [(i.mnemonic, i.op_str) for i in md.disasm(blob[thunk:thunk + 16], symbols["_cm_x87_CIpow"])]
    assert text[:4] == [("fld", "xword ptr [esp + 4]"), ("fld", "xword ptr [esp + 0x10]"), ("call", "0x945ff0"),
                    ("ret", "")]
    assert symbols["_cmre_hybrid_005d5a20"] != symbols["_cm_x87_CIpow"]
    assert "-mno-sse3" in hybrid.gate_c_flags("-O0")  # float-to-int casts stay FISTP, as in the gate


@needs_toolchain
def test_the_bridge_stays_refused_when_native_transport_is_switched_off(tmp_path):
    source = tmp_path / "fn_005d5a20.c"
    source.write_text(BRIDGE_SOURCE, encoding="utf-8")
    with pytest.raises(hybrid.HybridError):
        native_ab.compile_candidates(tmp_path / "work", {0x5d5a20: source}, opt="-O0", x87_bridge=False)


# --- sources ------------------------------------------------------------------------------------

def test_source_arguments_and_json_name_candidates_outside_recovery_c(tmp_path):
    farm = tmp_path / "src" / "fn_00123456.c"
    assert native_ab.parse_source_args([f"fn_00123456={farm}"]) == {0x123456: farm}
    with pytest.raises(ValueError):
        native_ab.parse_source_args(["fn_00123456"])
    listing = tmp_path / "sources.json"
    listing.write_text(json.dumps({"fn_00123456": str(farm), "fn_00123457": "recovery/c/fn_00123457.c"}))
    got = native_ab.load_sources_json(listing)
    assert got[0x123456] == farm and got[0x123457] == env.ROOT / "recovery/c/fn_00123457.c"


def test_a_selection_file_feeds_the_build_with_roles(tmp_path):
    selection = {"schema": native_select.SCHEMA, "candidates": [{"fn": "fn_00000010", "source": "a/fn_00000010.c"}],
                 "controls": [{"fn": "fn_00000020", "source": "b/fn_00000020.c"}]}
    path = tmp_path / "selection.json"
    path.write_text(json.dumps(selection))
    sources, roles = native_ab.load_selection(path)
    assert set(sources) == {0x10, 0x20}
    assert roles == {0x10: "candidate", 0x20: "control"}


# --- selection ----------------------------------------------------------------------------------

def farm_state(root: Path, *names: str) -> dict:
    out = {}
    for name in names:
        path = root / "farm" / "src" / f"{name}.c"
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(f"/* {name} */\n".encode())
        out[name] = {"source": str(path.relative_to(root)).replace("/", "\\")}
    return {"input_needed": out}


def test_selection_lists_authored_farm_and_control_functions(tmp_path):
    state = farm_state(tmp_path, "fn_00000100", "fn_00000200", "fn_00000300")
    authored = {}
    for va in (0x400, 0x200):
        path = tmp_path / f"fn_{va:08x}.c"
        path.write_text("int x;\n", encoding="utf-8")
        authored[va] = path
    ctrl_path = tmp_path / "fn_00000900.c"
    ctrl_path.write_text("int y;\n", encoding="utf-8")
    accepted = {0x300: {"source": "x.c", "source_sha256": "0" * 64},
                0x900: {"source": str(ctrl_path), "source_sha256": sha(ctrl_path.read_bytes())}}
    selection = native_select.make_selection(
        accepted=accepted, authored_sources=authored, farm_state=state, root=tmp_path, controls=1,
        bodies={0x100: 10, 0x200: 20, 0x400: 40, 0x900: 90}, state_path=tmp_path / "state.json")
    got = {row["fn"]: row for row in selection["candidates"]}
    assert set(got) == {"fn_00000100", "fn_00000200", "fn_00000400"}
    assert got["fn_00000100"]["origin"] == "farm-input-needed"
    assert got["fn_00000200"]["origin"] == "farm-input-needed"  # the farm's live attempt wins over recovery/c
    assert got["fn_00000200"]["shadowed"] == str(authored[0x200])
    assert got["fn_00000400"]["origin"] == "recovery/c"
    assert got["fn_00000100"]["source_sha256"] == sha(b"/* fn_00000100 */\n")
    assert selection["skipped"]["fn_00000300"] == "accepted C exists"
    assert [r["fn"] for r in selection["controls"]] == ["fn_00000900"]
    assert selection["controls"][0]["accepted_source_sha256"] == accepted[0x900]["source_sha256"]


def test_controls_are_fixed_by_name_and_skip_sources_that_drifted_from_acceptance(tmp_path):
    accepted, bodies = {}, {}
    for va in range(0x1000, 0x1010):
        path = tmp_path / f"fn_{va:08x}.c"
        path.write_text(f"int v{va};\n", encoding="utf-8")
        accepted[va] = {"source": str(path), "source_sha256": sha(path.read_bytes())}
        bodies[va] = 100
    drifted = tmp_path / "fn_00001000.c"
    drifted.write_text("changed\n", encoding="utf-8")
    kwargs = dict(accepted=accepted, authored_sources={}, farm_state=None, root=tmp_path, bodies=bodies)
    a = native_select.make_selection(controls=5, **kwargs)
    b = native_select.make_selection(controls=5, **kwargs)
    assert a["controls"] == b["controls"] and len(a["controls"]) == 5
    assert "fn_00001000" not in {r["fn"] for r in a["controls"]}
    assert a["skipped"]["fn_00001000"] == "accepted source changed since acceptance"
    named = native_select.make_selection(controls=0, control_ids=[0x1003, 0x1004], **kwargs)
    assert [r["fn"] for r in named["controls"]] == ["fn_00001003", "fn_00001004"]


def test_the_farm_state_is_only_read(tmp_path):
    state_path = tmp_path / "state.json"
    state_path.write_text(json.dumps(farm_state(tmp_path, "fn_00000100")), encoding="utf-8")
    before = state_path.read_bytes()
    state, digest = native_select.read_farm_state(state_path)
    assert digest == sha(before) and "fn_00000100" in state["input_needed"]
    assert state_path.read_bytes() == before


# --- receipt ------------------------------------------------------------------------------------

def result(**kw):
    base = {"calls": 10, "compared": 5, "match": 5, "mismatch": 0, "external": 0, "aborted": 0, "examples": [],
            "not_compared": {}, "returns": "int", "native_insns": [3, 10]}
    base.update(kw)
    if "cases" not in base:  # one distinct call per sample, passing first
        passed = [{"seq": i + 1, "call": i + 1, "entry": f"d{i}", "how": "compare", "passed": True, "reason": None}
                  for i in range(base["match"])]
        failed = [{"seq": 100 + i, "call": 100 + i, "entry": f"x{i}", "how": "compare", "passed": False,
                   "reason": None} for i in range(base["mismatch"])]
        base["cases"] = passed + failed
    return base


def fixture(tmp_path, *, control=None, candidate=None, **report_kw):
    ctrl = tmp_path / "fn_00000020.c"
    cand = tmp_path / "fn_00000010.c"
    ctrl.write_text("int c;\n", encoding="utf-8")
    cand.write_text("int d;\n", encoding="utf-8")
    hints = tmp_path / "fn_00000010.json"
    hints.write_text("{}", encoding="utf-8")
    manifest = {"schema": native_ab.SCHEMA, "target_sha256": env.TARGET_SHA256, "output_sha256": "e" * 64,
                "opt": "-O0", "candidates": [
                    {"fn": "fn_00000010", "role": "candidate", "source": str(cand), "source_sha256": sha(cand.read_bytes()),
                     "hints": str(hints), "hints_sha256": sha(hints.read_bytes()), "returns": "int"},
                    {"fn": "fn_00000020", "role": "control", "source": str(ctrl), "source_sha256": sha(ctrl.read_bytes()),
                     "accepted_source_sha256": sha(ctrl.read_bytes()), "returns": "int"}]}
    report = {"schema": native_ab.SCHEMA, "exe_sha256": "e" * 64, "manifest_output_sha256": "e" * 64, "pid": 7,
              "outcome": {"kind": "deadline", "ms": 5}, "inputs": {"save": "a" * 64, "steps": "b" * 64},
              "unbound": [], "disabled": None, "corrupted": None, "restore_failures": [], "faults": [],
              "external": {}, "watch": {}, "results": {"fn_00000010": candidate or result(),
                                                       "fn_00000020": control or result()}}
    report.update(report_kw)
    return manifest, report


def receipt_for(tmp_path, **kw):
    defects = kw.pop("defects", None)
    manifest, report = fixture(tmp_path, **kw)
    return native_receipt.build(report, manifest, manifest_sha256="f" * 64, harness="h1",
                                run_report_sha256="9" * 64, defects=defects), manifest, report


def test_a_clean_run_with_matching_controls_is_valid_evidence(tmp_path):
    receipt, _, _ = receipt_for(tmp_path)
    assert receipt["valid"] is True and receipt["reasons"] == []
    assert receipt["harness_digest"] == "h1" and receipt["exe_sha256"] == "e" * 64
    row = {r["fn"]: r for r in receipt["functions"]}
    assert row["fn_00000010"]["verdict"] == "matched" and row["fn_00000010"]["role"] == "candidate"
    assert row["fn_00000010"]["source_sha256"] and row["fn_00000010"]["hints_sha256"]
    assert receipt["inputs"] == {"save": "a" * 64, "steps": "b" * 64}


def test_a_mismatching_control_voids_the_run_unless_it_is_a_listed_open_defect(tmp_path):
    bad = result(match=3, mismatch=2, examples=[[{"mem": "0x00401000", "dwords": 1, "A": "00" * 8, "B": "deadbeefcafef00d"}]])
    receipt, _, _ = receipt_for(tmp_path, control=bad)
    assert not receipt["valid"] and any("fn_00000020" in r for r in receipt["reasons"])
    dumped = json.dumps(receipt)
    assert "deadbeefcafef00d" not in dumped  # raw memory bytes of a diff stay in the local report
    listed, _, _ = receipt_for(tmp_path, control=bad, defects={"fn_00000020": "defect-0042"})
    assert listed["valid"] and listed["accepted_defects"] == {"fn_00000020": "defect-0042"}


@pytest.mark.parametrize("change", [
    {"unbound": ["steps"]}, {"corrupted": "restore failed"}, {"restore_failures": ["0x1000"]},
    {"outcome": {"kind": "not-detached", "ms": 1}}, {"exe_sha256": "0" * 64}])
def test_a_run_that_is_not_clean_or_not_the_built_exe_is_not_evidence(tmp_path, change):
    receipt, _, _ = receipt_for(tmp_path, **change)
    assert not receipt["valid"] and receipt["reasons"]


def test_a_run_with_no_exercised_control_proves_nothing(tmp_path):
    receipt, _, _ = receipt_for(tmp_path, control=result(calls=0, compared=0, match=0))
    assert not receipt["valid"] and "no control" in " ".join(receipt["reasons"])
    assert native_receipt.build(*(lambda m, r: (r, m))(*fixture(tmp_path, control=result(calls=0, compared=0, match=0))),
                                manifest_sha256="f" * 64, harness="h1", run_report_sha256="9" * 64,
                                min_controls=0)["valid"]


def test_a_control_needs_enough_matched_samples_and_distinct_calls_to_count(tmp_path):
    few = result(match=2, compared=2)
    assert "no control" in " ".join(receipt_for(tmp_path, control=few)[0]["reasons"])
    same = result(match=5, cases=[{"seq": i, "call": i, "entry": "same", "how": "compare", "passed": True,
                                   "reason": None} for i in range(5)])
    reasons = " ".join(receipt_for(tmp_path, control=same)[0]["reasons"])
    assert "no control" in reasons and "distinct" in reasons
    manifest, report = fixture(tmp_path, control=few)
    relaxed = native_receipt.build(report, manifest, manifest_sha256="f" * 64, harness="h1",
                                   run_report_sha256="9" * 64, min_control_samples=2, min_control_digests=2)
    assert relaxed["valid"] and relaxed["min_control_samples"] == 2 and relaxed["min_control_digests"] == 2
    assert native_receipt.build(report, manifest, manifest_sha256="f" * 64, harness="h1",
                                run_report_sha256="9" * 64)["min_control_samples"] == 3


def test_a_control_must_be_bound_to_the_source_that_was_accepted(tmp_path):
    manifest, report = fixture(tmp_path)
    manifest["candidates"][1].pop("accepted_source_sha256")
    receipt = native_receipt.build(report, manifest, manifest_sha256="f" * 64, harness="h1", run_report_sha256="9" * 64)
    assert not receipt["valid"] and "accepted" in " ".join(receipt["reasons"])
    manifest["candidates"][1]["accepted_source_sha256"] = "1" * 64  # a swapped source
    receipt = native_receipt.build(report, manifest, manifest_sha256="f" * 64, harness="h1", run_report_sha256="9" * 64)
    assert not receipt["valid"] and "fn_00000020" in " ".join(receipt["reasons"])


def test_restore_failures_and_unbound_inputs_are_in_the_receipt_so_a_verifier_rejudges(tmp_path):
    receipt, _, _ = receipt_for(tmp_path, restore_failures=["0x1000"], unbound=["steps"])
    assert receipt["restore_failures"] == ["0x1000"] and receipt["unbound"] == ["steps"] and not receipt["valid"]
    forged = copy.deepcopy(receipt)
    forged["valid"], forged["reasons"] = True, []
    forged["receipt_sha256"] = native_receipt.seal(forged)
    assert any("valid" in p for p in native_receipt.verify(forged, harness="h1"))


def test_empty_scenario_inputs_are_not_bindings(tmp_path):
    empty = sha(b"")
    receipt, _, _ = receipt_for(tmp_path, inputs={"save": empty, "steps": "b" * 64})
    assert not receipt["valid"] and "save" in " ".join(receipt["reasons"])


def test_verify_recomputes_the_files_a_receipt_names(tmp_path):
    run = tmp_path / "run"
    run.mkdir()
    for name, data in (("native-ab-manifest.json", b"m"), ("native-run-report.json", b"r"),
                       ("native-coverage.json", b"c"), ("native-denominators.json", b"d"), ("cm0102.exe", b"x")):
        (run / name).write_bytes(data)
    (run / "ddraw.dll").write_bytes(b"dll")
    driver = tmp_path / "driver.py"
    driver.write_bytes(b"print(1)")
    manifest, report = fixture(tmp_path)
    report["inputs"]["denominators"] = sha(b"d")
    receipt = native_receipt.build(report, manifest, manifest_sha256=sha(b"m"), harness="h1",
                                   run_report_sha256=sha(b"r"), coverage_sha256=sha(b"c"),
                                   drivers={str(driver): sha(b"print(1)")}, game=native_receipt.game_files(run))
    assert native_receipt.verify(receipt, harness="h1", directory=run) == []
    for name, data, word in (("native-ab-manifest.json", b"m2", "manifest"), ("native-run-report.json", b"r2", "run report"),
                             ("native-coverage.json", b"c2", "coverage"), ("native-denominators.json", b"d2", "denominators"),
                             ("ddraw.dll", b"dll2", "game file")):
        (run / name).write_bytes(data)
        assert any(word in p for p in native_receipt.verify(receipt, harness="h1", directory=run)), name
        (run / name).write_bytes({"native-ab-manifest.json": b"m", "native-run-report.json": b"r",
                                  "native-coverage.json": b"c", "native-denominators.json": b"d",
                                  "ddraw.dll": b"dll"}[name])
    driver.write_bytes(b"print(2)")
    assert any("driver" in p for p in native_receipt.verify(receipt, harness="h1", directory=run))


def test_a_receipt_names_the_runner_code_it_ran_and_verify_notices_a_change(tmp_path):
    receipt, _, _ = receipt_for(tmp_path)
    assert receipt["runner_digest"] == native_ab.runner_digest()
    assert native_receipt.verify(receipt, harness="h1", runner="other") == [
        "runner changed: receipt " + receipt["runner_digest"] + ", now other"]


def test_the_runner_digest_covers_every_runner_module(tmp_path):
    names = ("native_ab", "native_receipt", "native_coverage", "native_guard", "hybrid", "hybrid_run")
    (tmp_path / "cmre").mkdir()
    for n in names:
        (tmp_path / "cmre" / f"{n}.py").write_text(n, encoding="utf-8")
    base = native_ab.runner_digest(tmp_path)
    for n in names:
        (tmp_path / "cmre" / f"{n}.py").write_text(n + "!", encoding="utf-8")
        assert native_ab.runner_digest(tmp_path) != base, n
        (tmp_path / "cmre" / f"{n}.py").write_text(n, encoding="utf-8")
    assert native_ab.runner_digest(tmp_path) == base


# --- control binding through the manifest and the selection ---------------------------------------

def test_a_manifest_row_carries_the_accepted_hash_of_a_control(tmp_path):
    source = tmp_path / "fn_00000020.c"
    source.write_text('#include "cmre.h"\nint CM_CDECL cm_fn_00000020(void) { return 1; }\n', encoding="utf-8")
    c = hybrid.Candidate(0x20, source, sha(source.read_bytes()), 0)
    row = native_ab.manifest_row(c, symbols={"_cmre_hybrid_00000020": 0x1500000}, placed={0x20: (0x1500000, 0x1500010)},
                                 roles={0x20: "control"}, accepted={0x20: "a" * 64})
    assert row["role"] == "control" and row["accepted_source_sha256"] == "a" * 64
    plain = native_ab.manifest_row(c, symbols={"_cmre_hybrid_00000020": 0x1500000},
                                   placed={0x20: (0x1500000, 0x1500010)}, roles={}, accepted={})
    assert plain["role"] == "candidate" and plain["accepted_source_sha256"] is None


def test_selection_files_carry_the_accepted_hashes_into_the_build(tmp_path):
    (tmp_path / "fn_00000900.c").write_bytes(b"int y;\n")
    selection = native_select.make_selection(
        accepted={0x900: {"source": str(tmp_path / "fn_00000900.c"), "source_sha256": sha(b"int y;\n")}},
        authored_sources={}, farm_state=None, root=tmp_path, controls=1, bodies={})
    path = tmp_path / "selection.json"
    path.write_text(json.dumps(selection), encoding="utf-8")
    assert native_ab.load_selection_accepted(path) == {0x900: sha(b"int y;\n")}


def test_extra_sources_cannot_replace_a_selected_control(tmp_path):
    sources, roles = {0x20: Path("a/fn_00000020.c"), 0x10: Path("a/fn_00000010.c")}, {0x20: "control", 0x10: "candidate"}
    merged = native_ab.combine_sources(sources, roles, {0x30: Path("b/fn_00000030.c"), 0x10: Path("b/fn_00000010.c")})
    assert merged[0x10] == Path("b/fn_00000010.c") and merged[0x30] == Path("b/fn_00000030.c")
    with pytest.raises(ValueError, match="fn_00000020"):
        native_ab.combine_sources(sources, roles, {0x20: Path("b/fn_00000020.c")})


# --- thunk placement ----------------------------------------------------------------------------

def test_bridge_thunks_that_the_linker_places_apart_are_listed_not_merged_into_the_text_range():
    one, two = r"C:\w\fn_005d5a20.hybrid.o", r"C:\w\fn_00444930.hybrid.o"
    text = (" .text          0x01500000       0x4c " + one + "\n"
            " .text          0x0150004c       0x30 " + two + "\n"
            " *(SORT_BY_NAME(.text$*))\n"
            " .text$cm_x87_CIpow\n"
            "                0x0150007c       0x10 " + one + "\n"
            " .text$cm_x87_CIpow\n"
            "                0x0150008c       0x10 " + two + "\n")
    assert hybrid.text_ranges(text) == {0x5d5a20: (0x01500000, 0x0150004c), 0x444930: (0x0150004c, 0x0150007c)}
    assert hybrid.text_pieces(text) == {0x5d5a20: [(0x0150007c, 0x0150008c)], 0x444930: [(0x0150008c, 0x0150009c)]}


def test_a_candidate_mismatch_is_a_finding_not_an_invalid_run(tmp_path):
    receipt, _, _ = receipt_for(tmp_path, candidate=result(match=1, mismatch=4))
    assert receipt["valid"]
    assert {r["fn"]: r["verdict"] for r in receipt["functions"]}["fn_00000010"] == "mismatch"


def test_the_verifier_accepts_a_fresh_receipt_and_rejects_drift_and_tampering(tmp_path):
    receipt, manifest, _ = receipt_for(tmp_path)
    assert native_receipt.verify(receipt, harness="h1") == []
    assert any("harness" in p for p in native_receipt.verify(receipt, harness="h2"))
    (tmp_path / "fn_00000010.c").write_text("int changed;\n", encoding="utf-8")
    assert any("fn_00000010" in p and "source" in p for p in native_receipt.verify(receipt, harness="h1"))
    forged = copy.deepcopy(receipt)
    forged["functions"][1]["verdict"] = "matched"
    forged["functions"][1]["mismatch"] = 9
    assert any("receipt" in p for p in native_receipt.verify(forged, harness="h1"))
    sealed = copy.deepcopy(receipt)
    sealed["valid"] = False
    sealed["receipt_sha256"] = native_receipt.seal(sealed)
    assert any("valid" in p for p in native_receipt.verify(sealed, harness="h1"))
    exe = tmp_path / "cm0102.exe"
    exe.write_bytes(b"not the built exe")
    assert any("exe" in p for p in native_receipt.verify(receipt, harness="h1", exe=exe))


def test_receipts_round_trip_through_a_file(tmp_path):
    receipt, _, _ = receipt_for(tmp_path)
    path = tmp_path / "receipt.json"
    native_receipt.write(receipt, path)
    assert json.loads(path.read_text(encoding="utf-8"))["receipt_sha256"] == receipt["receipt_sha256"]
    assert native_receipt.verify(native_receipt.read(path), harness="h1") == []


def test_entry_trap_is_disarmed_once_the_function_can_never_be_sampled_again():
    # A capped function's entry trap would otherwise cost two debug events on every later call.
    assert native_ab.entry_action(1, done=0, limit=40) == "sample"
    assert native_ab.entry_action(9, done=8, limit=40) == "step"
    assert native_ab.entry_action(16, done=8, limit=40) == "sample"
    assert native_ab.entry_action(5000, done=40, limit=40) == "disarm"


@pytest.mark.parametrize("limit", [1, 8, 40])
def test_disarming_keeps_the_sampled_call_numbers_of_the_always_armed_runner(limit):
    def replay(rule, calls=20000):
        sampled, done, n, disarmed_at = [], 0, 0, None
        for _ in range(calls):
            if disarmed_at is not None:  # the trap is gone: the call is neither seen nor counted
                continue
            action = rule(n + 1, done)
            if action == "disarm":  # decided before the call is counted
                disarmed_at = n
                continue
            n += 1
            if action == "sample":
                sampled.append(n)
                done += 1
        return sampled, disarmed_at

    old, _ = replay(lambda n, done: "sample" if native_ab.should_sample(n, done=done, limit=limit) else "step")
    new, disarmed_at = replay(lambda n, done: native_ab.entry_action(n, done=done, limit=limit))
    assert new == old and len(new) == limit
    assert disarmed_at == old[-1]


def test_runner_digest_hashes_the_runner_code_that_is_executing(monkeypatch, tmp_path):
    # A worktree runner may point env.ROOT at another checkout for data; the receipt must name the code that ran.
    running = Path(native_ab.__file__).resolve().parent.parent
    monkeypatch.setattr(env, "ROOT", tmp_path)
    assert native_ab.runner_digest() == native_ab.runner_digest(running)


FVA = 0x00564080


def _bookkeeping_runner(monkeypatch, limit=1):
    """A real Runner (no game process or files) whose memory, thread context and snapshot access are stubs."""
    from cmre import hybrid_run
    monkeypatch.setattr(hybrid_run, "attribution_for", lambda manifest: None)
    manifest = {"section_va": "0x00b00000", "section_bytes": 0x100, "output_sha256": "0" * 64,
                "candidates": [{"fn": f"fn_{FVA:08x}", "compiled_va": "0x00b00000", "returns": "int",
                                "stack_arg_bytes": 0}]}
    runner = native_ab.make_runner(Path("cm0102.exe"), manifest, {}, seconds=1, status_path=None, limit=limit)
    memory, stepped = {FVA: b"\xcc"}, []
    runner.entry_saved[FVA] = b"\x55"
    runner.write = lambda va, data: memory.__setitem__(va, data) or True
    runner.read = lambda va, n: None  # a call whose stack cannot be read is run untouched and tallied as aborted
    runner.set_ctx = lambda handle, ctx: None
    runner.layout = lambda stack=None: ()
    runner.snapshot = lambda: None
    runner.step_over = lambda tid, handle, ctx, va, old: stepped.append(va)
    monkeypatch.setattr(native_ab, "allocation_range", lambda *a: (0, 1))
    ctx = hybrid_run._Wow64Context()
    ctx.Eip, ctx.Esp = FVA, 0x0019F000
    return runner, ctx, memory, stepped, runner.results[f"fn_{FVA:08x}"]


def _finish_a_sample(runner, res):
    res["calls"] += 1  # what on_entry did when it took the sample
    runner.phase = {"fva": FVA, "tid": 1, "handle": 7, "others": [], "stage": "A", "cov": set(), "traps": {},
                    "t0": 0.0}
    runner.finish(7, "external", reason="USER32.dll!PeekMessageA")


def test_a_quota_filled_by_a_finished_sample_disarms_without_counting_stale_traps(monkeypatch):
    runner, ctx, memory, stepped, res = _bookkeeping_runner(monkeypatch)
    _finish_a_sample(runner, res)
    assert FVA in runner.disarmed and memory[FVA] == b"\x55" and not runner.should_rearm(FVA)
    assert res["calls"] == res["disarmed_at_call"] == 1
    memory[FVA] = b"\xcc"  # an INT3 queued before the disarm lands afterwards
    assert runner.on_entry(1, 7, ctx, FVA) is not None
    assert res["calls"] == res["disarmed_at_call"] == 1 and memory[FVA] == b"\x55" and not stepped
    assert ctx.Eip == FVA and not runner.should_rearm(FVA)


def test_a_quota_filled_by_an_aborted_tally_disarms_on_the_next_entry_uncounted(monkeypatch):
    runner, ctx, memory, stepped, res = _bookkeeping_runner(monkeypatch)
    runner.on_entry(1, 7, ctx, FVA)  # call 1: sampled, but the stack read fails, so it is aborted
    assert res["aborted"] == 1 and res["calls"] == 1 and "disarmed_at_call" not in res and stepped == [FVA]
    runner.on_entry(1, 7, ctx, FVA)  # call 2 is the unsampled one: the trap goes without counting it
    assert FVA in runner.disarmed and res["calls"] == res["disarmed_at_call"] == 1
    runner.on_entry(1, 7, ctx, FVA)
    assert res["calls"] == res["disarmed_at_call"] == 1 and memory[FVA] == b"\x55"


def test_disabling_after_a_disarm_does_not_lose_the_entry_bookkeeping(monkeypatch):
    runner, ctx, memory, stepped, res = _bookkeeping_runner(monkeypatch)
    _finish_a_sample(runner, res)
    runner.disable("stop")  # clears entry_saved
    runner.on_entry(1, 7, ctx, FVA)  # a stale trap after both: no KeyError, nothing counted
    runner.disarm(FVA, res)
    assert res["calls"] == res["disarmed_at_call"] == 1


def test_receipts_carry_the_disarm_point_or_none(tmp_path):
    base = result()
    base.pop("disarmed_at_call", None)
    receipt, _, _ = receipt_for(tmp_path, candidate=result(disarmed_at_call=7), control=base)
    row = {r["fn"]: r for r in receipt["functions"]}
    assert row["fn_00000010"]["disarmed_at_call"] == 7 and row["fn_00000020"]["disarmed_at_call"] is None


def test_layout_diff_names_the_regions_that_appeared_and_disappeared():
    before = ((0x1000, 0x4000, False), (0x9000, 0x1000, True))
    after = ((0x1000, 0x1000, False), (0x2000, 0x3000, False), (0x9000, 0x1000, True))
    d = native_ab.layout_diff(before, after)
    assert d == {"gone": [["0x00001000", 0x4000, False]],
                 "new": [["0x00001000", 0x1000, False], ["0x00002000", 0x3000, False]]}
    assert native_ab.layout_diff(before, before) == {"gone": [], "new": []}
