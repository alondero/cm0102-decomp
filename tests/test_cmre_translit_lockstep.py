"""Block lockstep: every block of a generated function against its own original bytes (no game data needed)."""
from __future__ import annotations

import copy
import json
import struct
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).parent))

unicorn = pytest.importorskip("unicorn")

from cmre import env, translit, translit_lockstep as lockstep  # noqa: E402
from test_cmre_translit import BASE, Asm, FakeFacts  # noqa: E402

pytestmark = pytest.mark.skipif(not Path(env.tool("gcc")).exists(), reason="MinGW gcc not installed")

CALLEE = 0x00402000
GLOBAL = 0x00AE2418
STATES = 8


def function_with_branch_loop_global_and_call():
    a = Asm()
    a.raw("55")                                   # push ebp
    a.raw("8bec")                                 # mov ebp, esp
    a.raw("8b4508")                               # mov eax, [ebp+8]
    a.raw("33c9")                                 # xor ecx, ecx
    a.label("loop").raw("03c8")                   # add ecx, eax
    a.raw("48")                                   # dec eax
    a.jcc(0x75, "loop")                           # jnz loop
    a.raw("8b15" + struct.pack("<I", GLOBAL).hex())   # mov edx, [GLOBAL]
    a.raw("3bca")                                 # cmp ecx, edx
    a.jcc(0x7E, "skip")                           # jle skip
    a.raw("03ca")                                 # add ecx, edx
    a.label("skip").raw("51")                     # push ecx
    call_at = a.here()
    a.raw("e8" + struct.pack("<i", CALLEE - (call_at + 5)).hex())   # call CALLEE
    a.raw("83c404")                               # add esp, 4
    a.raw("5d")                                   # pop ebp
    a.raw("c3")                                   # ret
    return a.build()


CALLEE_BODY = bytes.fromhex("8b442404" "c3")      # mov eax, [esp+4]; ret


def facts_for(code):
    return FakeFacts(code, funcs={CALLEE: CALLEE_BODY})


def run(code, tmp_path, facts=None, **kw):
    kw.setdefault("states", STATES)
    with translit.use_facts(facts or facts_for(code)):
        return lockstep.check_function(BASE, workdir=tmp_path, **kw)


@pytest.fixture(scope="module")
def reference(tmp_path_factory):
    code = function_with_branch_loop_global_and_call()
    receipt = run(code, tmp_path_factory.mktemp("lockstep-ref"), states=lockstep.STATES, mutants=lockstep.MUTANTS)
    return code, receipt


def test_every_block_of_a_generated_function_is_compared_with_its_original_bytes(reference):
    code, receipt = reference
    import capstone

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    every = {i.address for i in md.disasm(code, BASE)}
    rows = {r["va"]: r for r in receipt["instructions"]}
    assert set(rows) == every
    assert lockstep.accounting_problems(receipt) == []
    compared = {va for b in receipt["blocks"] for va in b["instructions"]}
    structural = {s["va"]: s["name"] for s in receipt["structural"]}
    for va in every:
        assert (va in compared) != (va in structural), hex(va)
    assert sorted(structural.values()) == ["call", "ret"]
    assert receipt["totals"]["mismatched"] == 0
    assert receipt["totals"]["not_validated"] == 0
    assert receipt["totals"]["validated"] == receipt["totals"]["blocks"] >= 5
    assert receipt["tool_digest"] == translit.TOOL_DIGEST
    assert len(receipt["source_sha256"]) == 64
    assert receipt["optimisation_levels"] == ["-O0", "-O2"]
    assert all(b["compared_states"] >= lockstep.MIN_COMPARED for b in receipt["blocks"])
    # review a6: survivors in blocks that can fault are never argued equivalent; any incompleteness is only that
    assert all(p.startswith("survivor ") and "is unclassified" in p for p in receipt["complete_problems"]), \
        receipt["complete_problems"]


def test_the_global_access_and_the_branch_terminators_are_in_compared_blocks(reference):
    _, receipt = reference
    terms = {b["terminator"]["kind"] for b in receipt["blocks"]}
    assert {"jcc", "call", "ret", "fallthrough"} <= terms
    globals_block = next(b for b in receipt["blocks"] if any(
        i["text"].startswith("mov edx, dword ptr [0x") for i in b["instruction_detail"]))
    assert globals_block["status"] == "validated"
    jcc = [b for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc"]
    assert jcc and all(b["terminator"]["taken_compared"] for b in jcc)


def test_receipt_is_json_and_states_what_it_does_not_prove(reference):
    _, receipt = reference
    text = json.dumps(receipt)
    assert json.loads(text)["function"] == "fn_00401000"
    assert any("template" in n for n in receipt["scope"])
    assert any("call" in n for n in receipt["scope"])


def test_flags_compared_at_a_block_end_are_the_production_live_out_flags(reference):
    code, receipt = reference
    cmp_block = next(b for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc" and
                     any(i["text"].startswith("cmp ecx") for i in b["instruction_detail"]))
    assert cmp_block["flags_compared"] == ["z", "s", "o"]
    loop_block = next(b for b in receipt["blocks"] if any(
        i["text"].startswith("dec eax") for i in b["instruction_detail"]))
    assert loop_block["flags_compared"] == ["z"]


# --- the checker must be able to fail
def mutated(code, tmp_path, old, new, block=None, facts=None):
    hits = []

    def hook(block_va, opt, text):
        if (block is None or block_va == block) and old in text:
            hits.append((block_va, opt))
            return text.replace(old, new)
        return text

    receipt = run(code, tmp_path, facts=facts, fragment_hook=hook)
    assert hits, f"mutation target {old!r} is not in any fragment"
    return receipt


def only_mismatched(receipt):
    return [b for b in receipt["blocks"] if b["status"] == "mismatched"]


def test_a_wrong_constant_in_the_generated_text_is_a_mismatch(tmp_path):
    code = function_with_branch_loop_global_and_call()
    receipt = mutated(code, tmp_path, "- 1u", "- 2u")
    bad = only_mismatched(receipt)
    assert bad and receipt["totals"]["mismatched"] == len(bad)
    first = receipt["mismatches"][0]
    assert {"block", "optimisation", "seed", "item"} <= set(first)
    assert first["block"].startswith("0x004010")


def test_a_dropped_store_in_the_generated_text_is_a_mismatch(tmp_path):
    code = function_with_branch_loop_global_and_call()
    receipt = mutated(code, tmp_path, "M32(esp) = pv;", "")
    items = {m["item"] for m in receipt["mismatches"]}
    assert any(i.startswith("memory") or i.startswith("stack") for i in items), items


def test_a_wrong_flag_in_the_generated_text_is_a_mismatch(tmp_path):
    code = function_with_branch_loop_global_and_call()
    receipt = mutated(code, tmp_path, "zf = (xr == 0u);", "zf = (xr != 0u);")
    items = {m["item"] for m in receipt["mismatches"]}
    assert "flag z" in items or "terminator taken" in items, items


def test_a_wrong_jcc_target_condition_is_caught_by_the_taken_comparison(tmp_path):
    code = function_with_branch_loop_global_and_call()
    receipt = mutated(code, tmp_path, "if (!zf) goto", "if (zf) goto")
    assert any(m["item"] == "terminator taken" for m in receipt["mismatches"])


def test_a_block_silently_dropped_from_the_receipt_fails_the_accounting(reference):
    _, receipt = reference
    broken = copy.deepcopy(receipt)
    gone = broken["blocks"].pop(1)
    problems = lockstep.accounting_problems(broken)
    assert problems and any(hex(gone["instructions"][0]) in p or f"{gone['instructions'][0]:#010x}" in p for p in problems)


def test_an_instruction_listed_twice_fails_the_accounting(reference):
    _, receipt = reference
    broken = copy.deepcopy(receipt)
    broken["structural"].append({"va": broken["blocks"][0]["instructions"][0], "name": "call", "text": "x"})
    assert lockstep.accounting_problems(broken)


def test_a_block_whose_status_is_not_backed_by_counts_fails_the_accounting(reference):
    _, receipt = reference
    broken = copy.deepcopy(receipt)
    broken["blocks"][0]["compared_states"] = 0
    assert lockstep.accounting_problems(broken)


# --- not validated, never passing
def test_a_block_where_every_state_faults_is_not_validated(tmp_path):
    code = bytes.fromhex("33c9" "f7f1" "c3")                 # xor ecx, ecx; div ecx; ret
    receipt = run(code, tmp_path)
    block = receipt["blocks"][0]
    assert block["status"] == "not_validated"
    assert block["compared_states"] == 0 and block["faulted_states"] == block["states"]
    assert "faulted" in block["reason"]
    assert receipt["totals"]["validated"] == 0 and receipt["totals"]["not_validated"] == 1
    assert receipt["complete"] is False


def test_a_block_with_some_faulting_states_is_validated_on_the_others(tmp_path):
    code = bytes.fromhex("33d2" "f7f1" "c3")                 # xor edx, edx; div ecx; ret
    receipt = run(code, tmp_path, states=16)
    block = receipt["blocks"][0]
    assert block["status"] == "validated"
    assert 0 < block["faulted_states"] < block["states"]


def test_a_straight_line_block_with_stack_memory_and_flags_validates(tmp_path):
    code = bytes.fromhex("8b442404" "50" "6a05" "5b" "03c3" "894424fc" "59" "c3")
    receipt = run(code, tmp_path)
    assert receipt["totals"]["mismatched"] == 0
    assert receipt["blocks"][0]["status"] == "validated"


def test_a_function_that_the_generator_refuses_is_reported_not_validated(tmp_path):
    with translit.use_facts(FakeFacts(bytes.fromhex("ffe0"))):
        receipt = lockstep.check_function(BASE, workdir=tmp_path, states=STATES)
    assert receipt["refused"] and "indirect" in receipt["refused"]
    assert receipt["blocks"] == [] and receipt["complete"] is False


def test_x87_state_at_block_boundaries_is_compared(tmp_path):
    code = bytes.fromhex("dd442404" "dd442404" "dec1" "dd5c2404" "c3")   # fld; fld; faddp; fstp [esp+4]; ret
    receipt = run(code, tmp_path)
    assert receipt["totals"]["mismatched"] == 0
    assert receipt["blocks"][0]["status"] == "validated"
    assert receipt["blocks"][0]["x87_out"] == 0


def test_the_prelude_lines_are_the_ones_production_emits(tmp_path):
    code = function_with_branch_loop_global_and_call()
    with translit.use_facts(facts_for(code)):
        text = translit.generate(BASE)
    for line in lockstep.PRELUDE_LINES:
        assert line in text, line


def test_receipt_main_writes_a_json_file(tmp_path, monkeypatch):
    code = function_with_branch_loop_global_and_call()
    monkeypatch.setattr(translit, "facts", lambda: facts_for(code))
    out = tmp_path / "out"
    rc = lockstep.main(["fn_00401000", "--out", str(out), "--mutants", "0"])
    assert rc == 0
    data = json.loads((out / "fn_00401000.json").read_text(encoding="utf-8"))
    assert data["totals"]["mismatched"] == 0


def test_undefined_flags_a_jmp_terminator_and_a_rep_string_block(tmp_path):
    a = Asm()
    a.raw("8b4c2404")                  # mov ecx, [esp+4]
    a.raw("0fafc9")                    # imul ecx, ecx        (ZF, SF undefined)
    a.jcc(0x74, "skip")                # jz skip              (reads an undefined flag)
    a.raw("d1e1")                      # shl ecx, 1
    a.label("skip").raw("8b742408")    # mov esi, [esp+8]
    a.raw("8b7c240c")                  # mov edi, [esp+12]
    a.raw("b905000000")                # mov ecx, 5
    a.raw("f3a5")                      # rep movsd
    a.raw("eb00")                      # jmp next
    a.label("next").raw("8bc1")        # mov eax, ecx
    a.raw("c3")
    receipt = run(a.build(), tmp_path)
    assert lockstep.consistency_problems(receipt) == []
    assert receipt["totals"]["mismatched"] == 0 and receipt["totals"]["not_validated"] == 0, receipt["blocks"]
    first = receipt["blocks"][0]
    assert first["terminator"]["kind"] == "jcc" and first["terminator"]["taken_compared"] is False
    assert first["flags_undefined"] == ["z"]
    kinds = [b["terminator"]["kind"] for b in receipt["blocks"]]
    assert "jmp" in kinds


# --- follow-up: harness ranges, joins, rep
def trace_blocks(code):
    trace = {}
    with translit.use_facts(facts_for(code)):
        text = translit.generate(BASE, trace=trace)
    blocks, structural, rows = lockstep.split_blocks(trace)
    return trace, blocks, text


LOAD_THROUGH_STACK_WORD = bytes.fromhex("8b5c2404" "8b03" "c3")      # mov ebx,[esp+4]; mov eax,[ebx]; ret


@pytest.mark.parametrize("where", ["IO", "HOST", "SCRATCH", "HALT", "LINK"])
def test_a_pointer_computed_into_a_harness_range_is_ambiguous_not_a_mismatch(where):
    trace, blocks, _ = trace_blocks(LOAD_THROUGH_STACK_WORD)
    machine = lockstep._machine(trace)
    address = {"IO": lockstep.IO + 0x10, "HOST": lockstep.HOST + 0x100, "SCRATCH": lockstep.SCRATCH + 8,
               "HALT": lockstep.HALT + 0x20, "LINK": env.LINK_BASE + 0x20}[where]
    st = lockstep.draw_state(blocks[0], 1, 0)
    st["stack"][1] = address
    orig = lockstep.run_original(machine, blocks[0], st)
    assert orig["ambiguous"] and "harness" in orig["ambiguous"]


def test_ambiguous_harness_states_are_counted_in_the_receipt_and_never_compared(tmp_path, monkeypatch):
    real = lockstep.draw_state

    def forced(b, seed, index, *rest):
        st = real(b, seed, index, *rest)
        if index % 2 == 0:
            st["stack"][1] = lockstep.IO + 0x10
        return st

    monkeypatch.setattr(lockstep, "draw_state", forced)
    receipt = run(LOAD_THROUGH_STACK_WORD, tmp_path)
    block = receipt["blocks"][0]
    assert block["ambiguous_states"] >= (8 + len(lockstep.BOUNDARY)) // 2
    assert block["states"] == block["compared_states"] + block["faulted_states"] + block["ambiguous_states"]
    assert receipt["totals"]["mismatched"] == 0
    assert receipt["totals"]["ambiguous_states"] == block["ambiguous_states"]
    assert any("harness" in r for r in block["ambiguous_reasons"])


def test_the_join_check_reports_flags_and_x87_depth_a_block_reads_from_its_predecessors(tmp_path):
    a = Asm()
    a.raw("8b442404")                  # mov eax,[esp+4]
    a.raw("8b4c2408")                  # mov ecx,[esp+8]
    a.raw("3bc1")                      # cmp eax,ecx
    a.jcc(0x75, "other")               # jne other
    a.raw("83d200")                    # adc edx,0        (reads CF set before the jne)
    a.label("other").raw("8bc2")       # mov eax,edx
    a.raw("c3")
    code = a.build()
    trace, blocks, _ = trace_blocks(code)
    joins = lockstep.join_report(trace, blocks)
    adc_block = next(b for b in blocks if any("adc" in trace["insns"][x].mnemonic for x in b.body))
    assert joins[adc_block.va]["incoming_flags"] == ["c"]
    assert joins[adc_block.va]["problems"] == []
    first = blocks[0]
    assert "c" in first.flags
    receipt = run(code, tmp_path)
    assert receipt["totals"]["join_violations"] == 0
    assert all("join" in b for b in receipt["blocks"])


def test_a_join_whose_production_live_in_differs_from_what_the_text_reads_is_reported():
    a = Asm()
    a.raw("8b442404" "8b4c2408" "3bc1")
    a.jcc(0x75, "other")
    a.raw("83d200")
    a.label("other").raw("8bc2" "c3")
    trace, blocks, _ = trace_blocks(a.build())
    adc_block = next(b for b in blocks if any("adc" in trace["insns"][x].mnemonic for x in b.body))
    trace["flags_in"][adc_block.body[0]] = set()                 # production says nothing is live in
    problems = lockstep.join_report(trace, blocks)[adc_block.va]["problems"]
    assert problems and any("reads" in p for p in problems)


def test_a_predecessor_that_does_not_compare_a_live_in_flag_is_reported():
    a = Asm()
    a.raw("8b442404" "8b4c2408" "3bc1")
    a.jcc(0x75, "other")
    a.raw("83d200")
    a.label("other").raw("8bc2" "c3")
    trace, blocks, _ = trace_blocks(a.build())
    blocks[0].flags = tuple(f for f in blocks[0].flags if f != "c")
    adc_block = next(b for b in blocks if any("adc" in trace["insns"][x].mnemonic for x in b.body))
    problems = lockstep.join_report(trace, blocks)[adc_block.va]["problems"]
    assert any("predecessor" in p for p in problems)


X87_JOIN = bytes.fromhex("dd442404" "8b4c2410" "85c9" "7402" "d8c0" "dd5c2408" "c3")   # fld; test; je; fadd st,st; fstp; ret


def test_x87_depth_at_a_join_is_checked_against_the_predecessors(tmp_path):
    trace, blocks, _ = trace_blocks(X87_JOIN)
    joins = lockstep.join_report(trace, blocks)
    assert all(j["problems"] == [] for j in joins.values())
    assert any(j["incoming_x87"] == 1 for j in joins.values())
    fadd = next(b for b in blocks if any(trace["insns"][x].mnemonic.startswith("fadd") for x in b.body))
    trace["fpu_before"][fadd.compared[0]] = 0
    assert lockstep.join_report(trace, blocks)[fadd.va]["problems"]


def test_rep_blocks_with_a_computed_count_validate_and_keep_unbounded_states(tmp_path):
    code = bytes.fromhex("8b742404" "8b7c2408" "8b4c240c" "f3a5" "c3")   # esi, edi, ecx from the stack; rep movsd; ret
    receipt = run(code, tmp_path, states=12)
    block = receipt["blocks"][0]
    assert block["status"] == "validated", block
    assert block["rep_bound"] == lockstep.REP_BOUND
    assert block["unbounded_states"] > 0
    assert block["unbounded_matched"] == block["unbounded_states"] - block["unbounded_ambiguous"]
    assert block["compared_states"] >= lockstep.MIN_COMPARED
    assert block["states"] == (block["compared_states"] + block["faulted_states"] + block["ambiguous_states"] +
                               block["unbounded_states"])
    assert lockstep.consistency_problems(receipt) == []


def test_a_wrong_rep_step_in_the_generated_text_is_still_a_mismatch(tmp_path):
    code = bytes.fromhex("8b742404" "8b7c2408" "8b4c240c" "f3a5" "c3")
    receipt = mutated(code, tmp_path, "esi += 4u;", "esi += 8u;")
    assert any(b["status"] == "mismatched" for b in receipt["blocks"])


# --- review round: pinned evidence
REP_MOVSD = bytes.fromhex("8b742404" "8b7c2408" "8b4c240c" "f3a5" "c3")        # esi, edi, ecx from the stack; rep movsd; ret


def test_boundary_states_are_drawn_from_the_requested_state_count():
    _, blocks, _ = trace_blocks(LOAD_THROUGH_STACK_WORD)
    b = blocks[0]
    kinds = [lockstep.draw_state(b, 1, i, 12)["kind"] for i in range(12 + len(lockstep.BOUNDARY))]
    assert kinds == ["random"] * 12 + ["boundary"] * len(lockstep.BOUNDARY)
    a = lockstep.draw_state(b, 1, 12, 12)["regs"]
    assert set(a.values()) <= set(lockstep.BOUNDARY)


def test_a_run_with_fewer_states_than_the_default_still_executes_every_boundary_state(tmp_path):
    receipt = run(LOAD_THROUGH_STACK_WORD, tmp_path, states=8)
    block = receipt["blocks"][0]
    assert block["state_kinds"]["random"] == 8
    assert block["state_kinds"]["boundary"] == len(lockstep.BOUNDARY)
    assert block["states"] >= 8 + len(lockstep.BOUNDARY)


def test_a_generated_side_hang_in_a_bounded_state_is_a_mismatch(tmp_path):
    receipt = mutated(REP_MOVSD, tmp_path, "ecx -= 1u;", "if (ecx != 7u) ecx -= 1u;")
    assert receipt["blocks"][0]["status"] == "mismatched"
    assert any("did not finish" in m["item"] for m in receipt["mismatches"])
    assert receipt["complete"] is False


def test_a_receipt_that_ran_nothing_is_not_complete(tmp_path):
    receipt = run(function_with_branch_loop_global_and_call(), tmp_path, states=0, opts=())
    assert receipt["complete"] is False
    assert any("optimisation" in p for p in lockstep.accounting_problems(receipt))


def test_a_single_optimisation_level_or_too_few_states_is_not_complete(tmp_path):
    code = bytes.fromhex("8b442404" "50" "6a05" "5b" "03c3" "894424fc" "59" "c3")
    one = run(code, tmp_path / "one", opts=("-O0",), states=lockstep.STATES)
    assert one["complete"] is False
    assert any("optimisation" in p for p in lockstep.accounting_problems(one))
    few = run(code, tmp_path / "few", states=4)
    assert few["complete"] is False
    assert any("states" in p for p in lockstep.accounting_problems(few))


def test_a_receipt_made_with_a_fragment_hook_is_marked_and_never_complete(tmp_path):
    code = bytes.fromhex("8b442404" "50" "6a05" "5b" "03c3" "894424fc" "59" "c3")
    receipt = run(code, tmp_path, states=lockstep.STATES, fragment_hook=lambda va, opt, text: text)
    assert receipt["fragment_hook"] is True
    assert receipt["complete"] is False
    assert any("hook" in p for p in lockstep.accounting_problems(receipt))


def test_a_pinned_receipt_without_a_seed_is_not_consistent(reference):
    _, receipt = reference
    broken = copy.deepcopy(receipt)
    broken["seed"] = None
    assert any("seed" in p for p in lockstep.accounting_problems(broken))


# --- review round: directed states, one-sided jcc
def jle_after_cmp_500():
    a = Asm()
    a.raw("8b442404" "3df4010000")                # mov eax,[esp+4]; cmp eax,500
    a.jcc(0x7E, "t")                              # jle t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def jbe_after_cmp_byte_0x41():
    a = Asm()
    a.raw("8b742404" "803e41")                    # mov esi,[esp+4]; cmp byte [esi],0x41
    a.jcc(0x76, "t")                              # jbe t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


STORE_THEN_LOAD = bytes.fromhex("8b742404" "8b7c2408" "8b44240c" "8906" "8b1f" "c3")   # mov [esi],eax; mov ebx,[edi]


def test_a_jle_turned_into_jl_after_cmp_with_500_is_killed_by_the_directed_boundary_state(tmp_path):
    receipt = mutated(jle_after_cmp_500(), tmp_path, "(zf || sf != of)", "(sf != of)")
    assert any(m["item"] == "terminator taken" for m in receipt["mismatches"])


def test_a_jbe_turned_into_jb_after_a_byte_compare_through_a_pointer_is_killed(tmp_path):
    receipt = mutated(jbe_after_cmp_byte_0x41(), tmp_path, "(cf || zf)", "(cf)")
    assert any(m["item"] == "terminator taken" for m in receipt["mismatches"])


def test_a_load_reordered_before_a_store_is_killed_by_the_aliased_pointer_state(tmp_path):
    store = "M32((u32)(esi)) = (u32)(eax);"
    load = "ebx = (u32)M32((u32)(edi));"

    def hook(va, opt, text):
        i, j = text.find(store), text.find(load)
        if 0 <= i < j:
            return text[:i] + load + text[i + len(store):j] + store + text[j + len(load):]
        return text

    receipt = run(STORE_THEN_LOAD, tmp_path, fragment_hook=hook)
    assert receipt["totals"]["mismatched"] == 1, receipt["blocks"][0]["reason"]


def test_directed_states_use_the_blocks_own_constants_and_their_neighbours():
    trace, blocks, _ = trace_blocks(jle_after_cmp_500())
    b = blocks[0]
    lockstep.plan_directed(lockstep._machine(trace), trace, b, 1)
    values = {s["value"] for s in b.directed if s["kind"] == "mem"}
    assert {499, 500, 501} <= values
    first = next(i for i, s in enumerate(b.directed) if s["kind"] == "mem")
    st = lockstep.draw_state(b, 1, 8 + len(lockstep.BOUNDARY) + first, 8)
    assert st["kind"] == "directed" and st["pokes"]


def test_alias_states_make_two_pointer_values_equal_whether_registers_or_words_the_block_loads():
    trace, blocks, _ = trace_blocks(STORE_THEN_LOAD)
    b = blocks[0]
    lockstep.plan_directed(lockstep._machine(trace), trace, b, 1)
    spec_at = next(i for i, s in enumerate(b.directed) if s["kind"] == "memalias" and s["delta"] == 0)
    spec = b.directed[spec_at]
    st = lockstep.draw_state(b, 1, 8 + len(lockstep.BOUNDARY) + spec_at, 8)
    poked = dict(st["pokes"])
    word = lambda addr: struct.pack("<I", st["stack"][(addr - lockstep.ESP0) // 4])      # noqa: E731
    assert poked[spec["b"]] == word(spec["a"])
    a = Asm()
    a.raw("8b742404" "8b7c2408" "8b44240c" "85c0")      # esi, edi, eax from the stack; test eax,eax
    a.jcc(0x74, "done")                                   # jz done
    a.raw("8906" "8b1f")                                  # mov [esi],eax; mov ebx,[edi]   (esi, edi are entry values)
    a.label("done").raw("c3")
    regs_trace, regs_blocks, _ = trace_blocks(a.build())
    second = next(x for x in regs_blocks if any(regs_trace["insns"][i].mnemonic == "mov" and "[esi]" in regs_trace["insns"][i].op_str
                                                for i in x.body))
    lockstep.plan_directed(lockstep._machine(regs_trace), regs_trace, second, 1)
    reg_alias = [i for i, s in enumerate(second.directed) if s["kind"] == "alias" and s["delta"] == 0]
    assert reg_alias
    st = lockstep.draw_state(second, 1, 8 + len(lockstep.BOUNDARY) + reg_alias[0], 8)
    assert st["regs"]["esi"] == st["regs"]["edi"]


def test_every_terminating_jcc_reports_how_often_it_went_each_way(tmp_path):
    receipt = run(jle_after_cmp_500(), tmp_path)
    jcc = next(b for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc")
    assert set(jcc["taken_counts"]) == {"0", "1"} and all(v > 0 for v in jcc["taken_counts"].values())
    assert jcc["one_sided"] is False and jcc["status"] == "validated"


def bound_review(receipt, kind, reason, reviewer="tester", block=None):
    block = block or next(b["va"] for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc")
    return {"block": block, "kind": kind, "reviewer": reviewer, "reason": reason,
            "source_sha256": receipt["source_sha256"], "tool_digest": receipt["tool_digest"]}


ALWAYS_TAKEN = bytes.fromhex("8b442404" "3bc0" "7405" "b801000000" "c3")      # cmp eax,eax; jz over; mov eax,1; ret


def test_a_jcc_seen_in_one_direction_only_is_one_sided_and_not_validated(tmp_path):
    receipt = run(ALWAYS_TAKEN, tmp_path)
    jcc = next(b for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc")
    assert jcc["one_sided"] is True and jcc["status"] == "not_validated"
    assert "one direction" in jcc["reason"]
    assert receipt["complete"] is False
    assert any(r["item"] == "one-sided jcc" for r in receipt["review_items"])


def test_a_one_sided_jcc_listed_for_review_is_validated_and_stays_listed(tmp_path):
    first = run(ALWAYS_TAKEN, tmp_path / "first")
    review = bound_review(first, "one_sided", "operands are the same register, so zf is always set")
    receipt = run(ALWAYS_TAKEN, tmp_path, reviews=[review])
    jcc = next(b for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc")
    assert jcc["one_sided"] is True and jcc["status"] == "validated" and jcc["one_sided_reviewed"] is True
    assert any(r["item"] == "one-sided jcc" and r["reviewed"] for r in receipt["review_items"])
    assert jcc["reviews"][0]["reviewer"] == "tester" and receipt["review_problems"] == []
    assert receipt["reviews"] == jcc["reviews"]


def test_the_minimum_of_compared_states_is_eight_and_half_of_the_bounded_states():
    assert lockstep.MIN_COMPARED >= 8
    assert lockstep.required_compared(100, 0) == 50
    assert lockstep.required_compared(10, 0) == lockstep.MIN_COMPARED
    assert lockstep.required_compared(100, 40) == 30


# --- review round: structural instructions
def table_facts():
    from test_cmre_translit import IAT, table_function

    a, targets = table_function()
    return a.build(), FakeFacts(a.build(), tables={IAT + 0x100: targets})


def stdcall_facts(body, cleanup=False):
    code = bytes.fromhex("8b4c2404" "6a01" "e8") + struct.pack("<i", CALLEE - (BASE + 11))
    code += bytes.fromhex("83c404" if cleanup else "") + bytes.fromhex("8bc1" "c3")
    return code, FakeFacts(code, funcs={CALLEE: body})


def traced_call(body, cleanup=False):
    code, facts = stdcall_facts(body, cleanup)
    trace = {}
    with translit.use_facts(facts):
        translit.generate(BASE, trace=trace)
    call = next(a for a, r in trace["recs"].items() if r.kind == "call")
    return facts, trace, call


def static_problems(facts, trace):
    with translit.use_facts(facts):
        return lockstep.structural_static(trace)


def test_the_target_expression_of_an_indirect_call_is_compared_on_both_sides(tmp_path):
    code = bytes.fromhex("8b442404" "ff10" "c3")
    facts = FakeFacts(code)
    ok = run(code, tmp_path / "ok", facts=facts)
    probe = next(p for p in ok["structural_checks"] if p["name"] == "indirect call" and p["probe"] == "target")
    assert probe["status"] == "validated" and probe["compared_states"] >= lockstep.MIN_COMPARED
    bad = mutated(code, tmp_path / "bad", "(u32)M32((u32)(eax))", "(u32)M32((u32)(eax + 4u))", facts=facts)
    assert any(m["item"] == "structural target" for m in bad["mismatches"])
    assert bad["totals"]["structural_mismatched"] >= 1 and bad["complete"] is False


def test_the_table_jump_target_expression_is_compared_on_both_sides(tmp_path):
    code, facts = table_facts()
    ok = run(code, tmp_path / "ok", facts=facts)
    probe = next(p for p in ok["structural_checks"] if p["name"] == "table jump" and p["probe"] == "target")
    assert probe["status"] == "validated"
    bad = mutated(code, tmp_path / "bad", "eax * 4u", "eax * 8u", facts=facts)
    assert any(m["item"] == "structural target" for m in bad["mismatches"])


def test_the_argument_words_a_call_passes_are_compared_with_the_stack_at_the_call(tmp_path):
    code, facts = stdcall_facts(bytes.fromhex("8b442404c20400"))
    ok = run(code, tmp_path / "ok", facts=facts)
    probe = next(p for p in ok["structural_checks"] if p["probe"] == "arguments")
    assert probe["status"] == "validated" and probe["static_problems"] == []
    bad = mutated(code, tmp_path / "bad", "M32(esp + 0u)", "M32(esp + 4u)", facts=facts)
    assert any(m["item"] == "structural arguments" for m in bad["mismatches"])


def test_the_pop_amount_after_a_stdcall_call_is_compared_with_the_callees_ret_imm():
    facts, trace, call = traced_call(bytes.fromhex("8b442404c20400"))
    assert static_problems(facts, trace) == []
    assert "esp += 4u;" in trace["stmts"][call]
    trace["stmts"][call] = [s.replace("esp += 4u;", "esp += 8u;") for s in trace["stmts"][call]]
    assert any("pop" in p for p in static_problems(facts, trace))


def test_a_pop_after_a_cdecl_call_is_a_static_problem():
    facts, trace, call = traced_call(bytes.fromhex("8b442404c3"), cleanup=True)
    assert static_problems(facts, trace) == []
    trace["stmts"][call] = trace["stmts"][call] + ["esp += 4u;"]
    assert any("pop" in p for p in static_problems(facts, trace))


def test_a_direct_call_to_the_wrong_symbol_is_a_static_problem():
    facts, trace, call = traced_call(bytes.fromhex("8b442404c20400"))
    trace["stmts"][call] = [s.replace("cm_fn_00402000", "cm_fn_00403000") for s in trace["stmts"][call]]
    assert any("symbol" in p for p in static_problems(facts, trace))


def test_a_table_jump_whose_case_set_is_not_the_tables_is_a_static_problem():
    code, facts = table_facts()
    trace = {}
    with translit.use_facts(facts):
        translit.generate(BASE, trace=trace)
    jump = next(a for a, r in trace["recs"].items() if r.kind == "table_jmp")
    assert static_problems(facts, trace) == []
    trace["stmts"][jump] = [s.replace("case 0x401010u: goto L_00401010;", "") for s in trace["stmts"][jump]]
    assert any("case set" in p for p in static_problems(facts, trace))


CHKSTK_FUNCTION = None


def chkstk_function():
    a = Asm()
    a.raw("b800010000" "53" "e8").raw(struct.pack("<i", 0x00945610 - (a.here() + 4)).hex())
    a.raw("81c404010000" "c3")
    return a.build()


def test_the_inline_chkstk_adjustment_is_executed_and_compared(tmp_path):
    code = chkstk_function()
    facts = FakeFacts(code, funcs={0x00945610: b"\xc3"})
    ok = run(code, tmp_path / "ok", facts=facts)
    probe = next(p for p in ok["structural_checks"] if p["probe"] == "chkstk")
    assert probe["status"] == "validated"
    bad = mutated(code, tmp_path / "bad", "esp -= eax;", "esp -= eax + 4u;", facts=facts)
    assert any(m["item"] == "structural chkstk" for m in bad["mismatches"])


def test_the_inline_ftol_conversion_is_executed_and_compared(tmp_path):
    from test_cmre_translit import FTOL, ftol_function

    code = ftol_function()
    facts = FakeFacts(code, funcs={FTOL: b"\xc3"})
    ok = run(code, tmp_path / "ok", facts=facts)
    probe = next(p for p in ok["structural_checks"] if p["probe"] == "ftol")
    assert probe["status"] == "validated", probe
    bad = mutated(code, tmp_path / "bad", "(long long)(fp0)", "(long long)(fp0 + 1.0L)", facts=facts)
    assert any(m["item"] == "structural ftol" for m in bad["mismatches"])


def test_what_the_structural_probes_leave_uncompared_is_listed_by_name(tmp_path):
    code, facts = stdcall_facts(bytes.fromhex("8b442404c20400"))
    receipt = run(code, tmp_path, facts=facts)
    names = {r["item"] for r in receipt["review_items"]}
    assert {"return statement", "call result capture"} <= names
    assert all(r["instructions"] for r in receipt["review_items"] if r["item"] in ("return statement",))
    assert lockstep.UNCOMPARED_STRUCTURAL


# --- review round: joins
def test_a_consistent_but_wrong_x87_depth_table_is_caught_by_rederiving_the_predecessors_effect():
    trace, blocks, _ = trace_blocks(X87_JOIN)
    assert all(j["problems"] == [] for j in lockstep.join_report(trace, blocks).values())
    for a in trace["order"]:
        if a >= trace["order"][1]:
            trace["fpu_before"][a] = 2
    problems = [p for j in lockstep.join_report(trace, blocks).values() for p in j["problems"]]
    assert any("re-derived" in p for p in problems), problems


FSW_JOIN = bytes.fromhex("dd442404" "dd442408" "ded9" "eb00" "dfe0" "c3")        # fld; fld; fcompp; jmp; fnstsw ax; ret


def test_a_block_reading_the_x87_status_word_set_by_an_earlier_block_is_not_shown():
    trace, blocks, _ = trace_blocks(FSW_JOIN)
    joins = lockstep.join_report(trace, blocks)
    reader = next(b for b in blocks if any(trace["insns"][a].mnemonic == "fnstsw" for a in b.body))
    assert any("fsw" in n for n in joins[reader.va]["not_shown"])
    setter = blocks[0]
    assert not any("fsw" in n for n in joins[setter.va]["not_shown"])


def test_a_jcc_reading_an_undefined_flag_is_a_named_review_item(tmp_path):
    a = Asm()
    a.raw("8b4c2404" "0fafc9")
    a.jcc(0x74, "skip")
    a.raw("d1e1")
    a.label("skip").raw("8bc1" "c3")
    receipt = run(a.build(), tmp_path)
    items = [r for r in receipt["review_items"] if r["item"] == "jcc reads an undefined flag"]
    assert items and items[0]["flags"] == ["z"]


# --- review round: trace identity
def test_generate_with_and_without_trace_is_byte_identical():
    for code in (function_with_branch_loop_global_and_call(), REP_MOVSD, X87_JOIN, FSW_JOIN, STORE_THEN_LOAD):
        with translit.use_facts(facts_for(code)):
            plain = translit.generate(BASE)
            traced = translit.generate(BASE, trace={})
        assert plain == traced


def test_the_fragment_body_is_the_production_slice_for_that_block():
    for code in (function_with_branch_loop_global_and_call(), X87_JOIN, STORE_THEN_LOAD):
        trace, blocks, text = trace_blocks(code)
        for b in blocks:
            body = [s for a in b.compared for s in trace["stmts"][a]]
            slice_ = "\n".join("  " + s for s in body)
            assert slice_ in lockstep.fragment(trace, b), hex(b.va)
            assert slice_ in text, hex(b.va)


# --- review round: mutant sample
def test_mutation_candidates_cover_constants_conditions_widths_swaps_and_drops():
    trace, blocks, _ = trace_blocks(function_with_branch_loop_global_and_call())
    kinds = {c["kind"] for b in blocks for c in lockstep.mutation_candidates(trace, b)}
    assert {"const+1", "const-1", "cond", "width", "swap", "drop"} <= kinds


def test_the_mutant_sample_is_deterministic_by_seed_and_recorded_in_the_receipt(tmp_path):
    code = bytes.fromhex("8b442404" "50" "6a05" "5b" "03c3" "894424fc" "59" "c3")
    one = run(code, tmp_path / "a", mutants=8)
    two = run(code, tmp_path / "b", mutants=8)
    m = one["mutants"]
    assert m["requested"] == 8 and m["evaluated"] == m["killed"] + m["survived"] and m["evaluated"] > 0
    assert m["killed"] > 0
    assert [(s["block"], s["kind"], s["new"]) for s in m["survivors"]] == \
        [(s["block"], s["kind"], s["new"]) for s in two["mutants"]["survivors"]]
    assert (m["killed"], m["survived"], m["invalid"]) == (two["mutants"]["killed"], two["mutants"]["survived"],
                                                            two["mutants"]["invalid"])
    for s in m["survivors"]:
        assert {"block", "va", "kind", "old", "new"} <= set(s)


def test_a_function_with_surviving_mutants_lists_them_for_review(tmp_path):
    code = bytes.fromhex("8b442404" "50" "6a05" "5b" "03c3" "894424fc" "59" "c3")
    receipt = run(code, tmp_path, mutants=30)
    survived = receipt["mutants"]["survived"]
    assert survived == len(receipt["mutants"]["survivors"])
    assert sum(1 for r in receipt["review_items"] if r["item"] == "mutant survivor") == survived


def test_a_poke_that_runs_past_the_top_of_the_address_space_is_harmless():
    uc, pager = lockstep._fresh("pokes")
    lockstep._apply_pokes(uc, pager, {"pokes": [(0xFFFFFFFE, b"\x01\x02\x03\x04"), (0xFFFFFFFC, b"\x05\x06\x07\x08")]})
    trace, blocks, _ = trace_blocks(LOAD_THROUGH_STACK_WORD)
    machine = lockstep._machine(trace)
    reads = lockstep._pointer_candidates(machine, blocks[0], 1)
    assert all(r["addr"] + r["size"] <= 1 << 32 for r in reads)


def cdecl_call_function(pushes, cleanup):
    code = b"".join(bytes.fromhex("6a%02x" % (i + 1)) for i in range(pushes))
    call_at = BASE + len(code)
    code += bytes.fromhex("e8") + struct.pack("<i", CALLEE - (call_at + 5))
    code += bytes.fromhex("83c4%02x" % cleanup) + bytes.fromhex("c3")
    return code


def traced_cdecl(pushes, cleanup, proto):
    code = cdecl_call_function(pushes, cleanup)
    facts = FakeFacts(code, funcs={CALLEE: bytes.fromhex("8b442404c3")}, protos={CALLEE: proto})
    trace = {}
    with translit.use_facts(facts):
        translit.generate(BASE, trace=trace)
    call = next(a for a, r in trace["recs"].items() if r.kind == "call")
    return facts, trace, call


def test_a_cdecl_call_that_passes_fewer_arguments_than_prototype_and_cleanup_agree_on_is_a_static_problem():
    facts, trace, call = traced_cdecl(2, 8, "u32 CM_CDECL cm_fn_00402000(u32 a, u32 b)")
    assert static_problems(facts, trace) == []
    trace["stmts"][call] = [s.replace(", M32(esp + 4u)", "") for s in trace["stmts"][call]]
    assert any("stack argument" in p for p in static_problems(facts, trace))


def test_a_cdecl_call_to_a_prototype_with_pseudo_parameters_follows_the_callers_own_cleanup():
    facts, trace, call = traced_cdecl(1, 4, "u32 CM_CDECL cm_fn_00402000(u32 a, u32 pseudo_b, u32 pseudo_c)")
    assert "M32(esp + 0u))" in trace["stmts"][call][0] and "M32(esp + 4u)" not in trace["stmts"][call][0]
    assert static_problems(facts, trace) == []


def test_a_table_read_that_lands_in_the_functions_own_code_bytes_is_ambiguous_not_a_mismatch(tmp_path):
    code, facts = table_facts()
    trace = {}
    with translit.use_facts(facts):
        translit.generate(BASE, trace=trace)
    blocks, structural, _ = lockstep.split_blocks(trace)
    probe = next(p for p in lockstep.structural_probes(trace, structural) if p["probe"] == "target")
    machine = lockstep._machine(trace)
    from test_cmre_translit import IAT

    pseudo = lockstep.Block(probe["va"])
    st = lockstep.draw_state(pseudo, 1, 0, 8)
    st["regs"]["eax"] = ((machine["lo"] - (IAT + 0x100)) // 4) & 0xFFFFFFFF          # eax*4 + table wraps to the first code byte
    orig = lockstep.run_probe_original(machine, probe, st)
    assert orig["ambiguous"] and "own code" in orig["ambiguous"]


# --- condition-directed states
def add_then_compare_je():
    a = Asm()
    a.raw("8b442404" "83c003" "3d34120000")        # mov eax,[esp+4]; add eax,3; cmp eax,0x1234
    a.jcc(0x74, "t")                               # je t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def taken_counts(receipt):
    jcc = next(b for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc")
    return jcc, jcc["taken_counts"]


def test_a_compare_fed_through_an_add_is_solved_backwards_to_the_equal_case(tmp_path):
    receipt = run(add_then_compare_je(), tmp_path)
    jcc, counts = taken_counts(receipt)
    assert counts["0"] > 0 and counts["1"] > 0, counts
    assert jcc["one_sided"] is False and jcc["status"] == "validated"


def test_condition_states_put_the_edge_values_of_a_byte_compare_at_the_address_it_reads():
    a = Asm()
    a.raw("8b742404" "807e0441")                   # mov esi,[esp+4]; cmp byte [esi+4],0x41
    a.jcc(0x72, "t")                               # jb t
    a.raw("b801000000")
    a.label("t").raw("c3")
    trace, blocks, _ = trace_blocks(a.build())
    b = blocks[0]
    lockstep.plan_directed(lockstep._machine(trace), trace, b, 1)
    conds = [s for s in b.directed if s["kind"] == "cond"]
    values = {raw[0] for s in conds for _, raw in s["pokes"] if len(raw) == 1}
    assert {0x00, 0x40, 0x41, 0x42, 0x7F, 0x80, 0xFF} <= values, sorted(values)


def test_a_narrowed_push_store_is_killed_because_the_whole_stack_window_is_random(tmp_path):
    receipt = mutated(bytes.fromhex("6a03" "58" "c3"), tmp_path, "M32(esp) = pv;", "M16(esp) = pv;")
    assert receipt["totals"]["mismatched"] == 1


X87_COMPARE_BRANCH = bytes.fromhex("dd442404" "dc5c240c" "dfe0" "f6c440" "7405" "b801000000" "c3")


def test_x87_equal_less_greater_and_unordered_pairs_reach_both_directions_of_the_branch(tmp_path):
    receipt = run(X87_COMPARE_BRANCH, tmp_path)
    jcc, counts = taken_counts(receipt)
    assert counts["0"] > 0 and counts["1"] > 0 and jcc["status"] == "validated", counts
    bad = mutated(X87_COMPARE_BRANCH, tmp_path / "bad", "(xa == xb) ? 0x4000u", "(xa != xb) ? 0x4000u")
    assert bad["totals"]["mismatched"] == 1


def test_constants_are_seeded_with_one_bit_neighbours_as_well():
    trace, blocks, _ = trace_blocks(jle_after_cmp_500())
    b = blocks[0]
    lockstep.plan_directed(lockstep._machine(trace), trace, b, 1)
    values = {s["value"] for s in b.directed if s["kind"] == "mem"}
    assert {500 ^ 1, 500 >> 1} <= values


def test_a_block_that_reads_incoming_flags_gets_every_combination_of_them():
    a = Asm()
    a.raw("8b442404" "3b442408")                   # mov eax,[esp+4]; cmp eax,[esp+8]
    a.jcc(0xEB, "next")                            # jmp next
    a.label("next").jcc(0x76, "t")                 # jbe t   (reads cf, zf from the predecessor)
    a.raw("b801000000")
    a.label("t").raw("c3")
    trace, blocks, _ = trace_blocks(a.build())
    second = next(x for x in blocks if x.kind == "jcc" and x.body == [])
    lockstep.plan_directed(lockstep._machine(trace), trace, second, 1)
    combos = {tuple(sorted(s["flags"].items())) for s in second.directed if s["kind"] == "flags"}
    assert len(combos) == 4
    st = lockstep.draw_state(second, 1, 8 + len(lockstep.BOUNDARY) + next(
        i for i, s in enumerate(second.directed) if s["kind"] == "flags"), 8)
    assert st["flags"]["c"] in (0, 1)


def test_a_one_sided_block_is_classified_by_why_no_state_could_reach_the_other_direction(tmp_path):
    receipt = run(ALWAYS_TAKEN, tmp_path)
    jcc = next(b for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc")
    assert jcc["one_sided_class"] == "operands identical"


def test_the_whole_stack_window_starts_random_on_both_sides_not_just_the_words_at_esp():
    trace, blocks, _ = trace_blocks(jle_after_cmp_500())
    st = lockstep.draw_state(blocks[0], 1, 0)
    below = lockstep._initial_bytes(st, lockstep.ESP0 - 64, 64)
    far = lockstep._initial_bytes(st, lockstep.ESP0 + 0x400, 64)
    assert len(set(below)) > 8 and len(set(far)) > 8
    uc, _ = lockstep._fresh(st["name"])
    lockstep._load_state(uc, st)
    assert bytes(uc.mem_read(lockstep.ESP0 - 64, 64)) == below
    assert bytes(uc.mem_read(lockstep.ESP0 + 0x400, 64)) == far


def jz_after_test_byte_0x40():
    a = Asm()
    a.raw("8b742404" "f60640")                    # mov esi,[esp+4]; test byte [esi],0x40
    a.jcc(0x74, "t")                              # jz t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def test_a_mask_constant_changed_by_one_bit_in_a_flag_test_is_killed(tmp_path):
    receipt = mutated(jz_after_test_byte_0x40(), tmp_path, "0x40u", "0x41u")
    assert receipt["totals"]["mismatched"] >= 1



def store_forwarded_to_a_load_then_compared():
    a = Asm()
    a.raw("8b4c2404" "894c2410" "8b442410" "3d34120000")   # mov ecx,[esp+4]; mov [esp+0x10],ecx; mov eax,[esp+0x10]; cmp eax,0x1234
    a.jcc(0x74, "t")                                       # je t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def test_a_compared_value_that_went_through_a_store_and_a_load_is_placed_at_the_store_source(tmp_path):
    receipt = run(store_forwarded_to_a_load_then_compared(), tmp_path)
    jcc, counts = taken_counts(receipt)
    assert counts["0"] > 0 and counts["1"] > 0, counts


def partial_register_load_then_or_test():
    a = Asm()
    a.raw("8b742404" "8a06" "09c0")                        # mov esi,[esp+4]; mov al,[esi]; or eax,eax
    a.jcc(0x74, "t")                                       # je t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def test_a_value_built_from_a_byte_load_and_the_entry_register_upper_bytes_reaches_zero(tmp_path):
    receipt = run(partial_register_load_then_or_test(), tmp_path)
    jcc, counts = taken_counts(receipt)
    assert counts["0"] > 0 and counts["1"] > 0, counts


def push_then_store_through_a_pointer():
    a = Asm()
    a.raw("8b742404" "6a05" "c70607000000" "58" "c3")      # mov esi,[esp+4]; push 5; mov dword [esi],7; pop eax
    return a.build()


def test_states_make_a_store_through_a_pointer_collide_with_the_push_slot():
    trace, blocks, _ = trace_blocks(push_then_store_through_a_pointer())
    b = blocks[0]
    machine = lockstep._machine(trace)
    lockstep.plan_directed(machine, trace, b, 1)
    specs = [s for s in b.directed if s["kind"] == "ea"]
    assert specs, "no collision states were planned"
    hits = []
    for n, spec in enumerate(b.directed):
        if spec["kind"] != "ea":
            continue
        st = lockstep.draw_state(b, 1, lockstep.STATES + len(lockstep.BOUNDARY) + n, lockstep.STATES)
        snaps = {}
        lockstep.run_original(machine, b, st, snaps=snaps)
        accesses = lockstep._accesses(trace, b, snaps)
        push = next(x for x in accesses if x[1].mnemonic == "push")
        store = next(x for x in accesses if x[1].mnemonic == "mov" and x[5])
        hits.append(store[3] - push[3])
    assert {0, 1, -1, 4, -4} <= set(hits), hits


def test_two_stores_the_same_base_apart_are_disjoint_and_two_unrelated_bases_are_not():
    assert lockstep._disjoint("M32((u32)(esi + 0x4u)) = (u32)(eax);", "M8((u32)(esi + 0x8u)) = (u8)(eax);")
    assert not lockstep._disjoint("M32((u32)(esi + 0x4u)) = (u32)(eax);", "M8((u32)(esi + 0x7u)) = (u8)(eax);")
    assert not lockstep._disjoint("M32((u32)(esi + 0x4u)) = (u32)(eax);", "M32((u32)(edi + 0x4u)) = (u32)(eax);")
    assert not lockstep._disjoint("{ u32 pv = eax; esp -= 4u; M32(esp) = pv; }", "M32((u32)(esp + 0x4u)) = (u32)(eax);")


def test_a_register_overwritten_later_in_the_same_statement_list_is_dead_before_it():
    effects = lockstep.Effects("esp = ebp; ebp = M32(esp); esp += 4u;")
    assert "esp" not in effects.reads and effects.plain == {"esp", "ebp"} and not effects.upd


def _part_infos(statements):
    parts = []
    for text in statements:
        parts += [(text[lo:hi], lockstep.Effects(chunk, keep_locals=True)) for lo, hi, chunk in lockstep.statement_parts(text)]
    return parts


def test_the_stack_pointer_update_of_a_pop_is_dead_when_leave_overwrites_esp_next():
    parts = _part_infos(["{ u32 pv = M32(esp); esp += 4u; ebx = pv; }", "esp = ebp; ebp = M32(esp); esp += 4u;"])
    infos = [p[1] for p in parts]
    live = set(lockstep.GPR7) | {"esp"}
    names = [p[0] for p in parts]
    assert names[:3] == ["pv = M32(esp)", "esp += 4u", "ebx = pv"]
    assert lockstep._dead_stmt(infos, 1, live), "esp += 4u is overwritten by esp = ebp before anything reads it"
    assert not lockstep._dead_stmt(infos, 2, live), "ebx = pv is live out"
    assert not lockstep._dead_stmt(infos, 0, live), "pv feeds the live ebx"


def test_a_stack_slot_and_a_global_of_the_executable_cannot_collide():
    assert lockstep._disjoint("M32((u32)(esp + 0x60u)) = (u32)(ecx);", "eax = (u32)M32((u32)(0x9cf3bcu));")
    assert not lockstep._disjoint("M32((u32)(esp + 0x60u)) = (u32)(ecx);", "eax = (u32)M32((u32)(esi + 0x9cf3bcu));")


def two_register_signed_compare():
    a = Asm()
    a.raw("8b442404" "8b4c2408" "39c8")                   # mov eax,[esp+4]; mov ecx,[esp+8]; cmp eax,ecx
    a.jcc(0x7C, "t")                                       # jl t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def test_both_operands_of_a_compare_are_placed_together_with_odd_and_even_neighbours():
    trace, blocks, _ = trace_blocks(two_register_signed_compare())
    b = blocks[0]
    lockstep.plan_directed(lockstep._machine(trace), trace, b, 1)
    pairs = {s["label"] for s in b.directed if "pair" in s.get("label", "")}
    assert "cmp pair (0x1000, 0x1001)" in pairs and "cmp pair (0x1001, 0x1000)" in pairs, sorted(pairs)
    assert "cmp pair (0x1001, 0x1002)" in pairs


def shift_left_by_one_then_branch():
    a = Asm()
    a.raw("8b442404" "d1e0")                               # mov eax,[esp+4]; shl eax,1
    a.jcc(0x74, "t")                                       # jz t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def test_a_shift_gets_the_operand_that_leaves_exactly_one_bit():
    trace, blocks, _ = trace_blocks(shift_left_by_one_then_branch())
    b = blocks[0]
    lockstep.plan_directed(lockstep._machine(trace), trace, b, 1)
    values = {s.get("value") for s in b.directed if s["kind"] == "cond"}
    assert {2, 3, 1} <= values, sorted(v for v in values if v is not None)[:12]


def classified(code, kind, starts):
    trace, blocks, _ = trace_blocks(code)
    for b in blocks:
        for c in lockstep.mutation_candidates(trace, b):
            if c["kind"] == kind and c["old"].strip().startswith(starts):
                return lockstep.classify_survivor(trace, b, c)
    raise AssertionError(f"no {kind} candidate starting {starts!r}")


def test_a_mask_bit_of_a_left_shift_by_a_constant_is_unclassified_in_a_block_that_can_fault():
    verdict, klass, _ = classified(bytes.fromhex("8b442404" "c1e002" "c3"), "const-1", "xr = (xa << xc)")
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault")


def test_the_initial_value_of_the_remainder_slot_of_a_division_is_unclassified_in_a_block_that_can_fault():
    verdict, klass, _ = classified(bytes.fromhex("8b442404" "31d2" "f7742408" "c3"), "const+1", "{ u32 rm = 0u;")
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault")


def test_a_store_widened_over_a_byte_that_the_next_store_writes_is_not_equivalent():
    # review a4: a widened esp store can fault where the original completes; no planned state separates it
    code = bytes.fromhex("c644240401" "c644240502" "c3")             # mov byte [esp+4],1; mov byte [esp+5],2
    verdict, _, _ = classified(code, "width", "M8(")
    assert verdict == "unclassified"


def test_a_store_widened_over_a_byte_nothing_rewrites_is_not_called_equivalent():
    code = bytes.fromhex("c644240401" "c3")
    verdict, _, _ = classified(code, "width", "M8(")
    assert verdict == "unclassified"


def stack_address_compared():
    a = Asm()
    a.raw("8d442408" "3d34120000")                        # lea eax,[esp+8]; cmp eax,0x1234
    a.jcc(0x74, "t")                                       # je t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def test_a_compare_of_a_stack_address_does_not_try_to_place_esp(tmp_path):
    receipt = run(stack_address_compared(), tmp_path)
    jcc, counts = taken_counts(receipt)
    assert counts["0"] > 0 and jcc["status"] in ("validated", "not_validated")
    assert "address depends on esp" in str(jcc.get("one_sided_class")), jcc.get("one_sided_class")


def load_through_two_pointers_then_compare_and_branch():
    a = Asm()
    a.raw("8b442404" "8b00" "8b5c2408" "8b13" "39d0")     # mov eax,[esp+4]; mov eax,[eax]; mov ebx,[esp+8]; mov edx,[ebx]; cmp eax,edx
    a.jcc(0x74, "t")                                       # je t
    a.raw("b801000000")
    a.label("t").raw("c3")
    return a.build()


def test_a_branch_target_is_not_a_constant_that_directed_states_put_into_pointers():
    code = load_through_two_pointers_then_compare_and_branch()
    trace, blocks, _ = trace_blocks(code)
    b = blocks[0]
    machine = lockstep._machine(trace)
    target = trace["recs"][b.term].target
    assert target not in lockstep.block_constants(trace, b)
    lockstep.plan_directed(machine, trace, b, 1)
    for i in range(24 + len(lockstep.BOUNDARY) + len(b.directed)):
        res = lockstep.run_original(machine, b, lockstep.draw_state(b, 1, i))
        assert "own code bytes" not in (res.get("ambiguous") or ""), (i, res["ambiguous"])


def test_no_directed_value_lands_inside_the_functions_own_bytes():
    code = load_through_two_pointers_then_compare_and_branch()
    trace, blocks, _ = trace_blocks(code)
    b = blocks[0]
    machine = lockstep._machine(trace)
    lockstep.plan_directed(machine, trace, b, 1)
    inside = [s for s in b.directed if s["kind"] in ("reg", "mem") and machine["lo"] <= s["value"] < machine["hi"]]
    assert inside == []


REP_STOSD_IMMEDIATE_16 = bytes.fromhex("8b7c2404" "33c0" "b910000000" "f3ab" "c3")   # mov edi,[esp+4]; xor eax,eax; mov ecx,0x10; rep stosd


def test_a_rep_whose_count_is_an_immediate_in_the_block_runs_the_full_count(tmp_path):
    receipt = run(REP_STOSD_IMMEDIATE_16, tmp_path)
    block = receipt["blocks"][0]
    assert block["rep_exact"] == 16 and block["unbounded_states"] == 0 and block["rep_bound"] is None
    assert block["status"] == "validated"


@pytest.mark.parametrize("new", ["ecx = 0x11u;", "ecx = 0xfu;", "ecx = 0x8u;"])
def test_a_rep_count_changed_past_the_old_clamp_is_killed(tmp_path, new):
    receipt = mutated(REP_STOSD_IMMEDIATE_16, tmp_path, "ecx = 0x10u;", new)
    assert receipt["totals"]["mismatched"] == 1, receipt["blocks"][0]["reason"]


def test_a_rep_whose_count_comes_from_outside_the_block_is_still_clamped(tmp_path):
    receipt = run(bytes.fromhex("8b7c2404" "8b4c2408" "33c0" "f3ab" "c3"), tmp_path)
    assert receipt["blocks"][0]["rep_exact"] is None
    assert receipt["blocks"][0]["rep_bound"] == lockstep.REP_BOUND


def test_a_rep_with_an_immediate_count_above_the_limit_is_clamped(tmp_path):
    receipt = run(bytes.fromhex("8b7c2404" "33c0" "b900100100" "f3ab" "c3"), tmp_path)           # ecx = 0x11000
    assert receipt["blocks"][0]["rep_exact"] is None


LOAD_BYTE_THROUGH_STACK_POINTER = bytes.fromhex("8b742404" "8a06" "c3")      # mov esi,[esp+4]; mov al,[esi]; ret


def test_a_load_widened_under_a_mask_is_killed_by_the_read_that_ends_at_an_unmapped_page(tmp_path):
    receipt = mutated(LOAD_BYTE_THROUGH_STACK_POINTER, tmp_path, "(u8)((u32)M8((u32)(esi)))", "(u8)((u32)M32((u32)(esi)))")
    assert any(m["item"] == "fault kind" for m in receipt["mismatches"]), receipt["mismatches"][:2]


def test_page_edge_states_put_each_access_against_a_guard_page_and_the_guard_is_never_mapped():
    trace, blocks, _ = trace_blocks(LOAD_BYTE_THROUGH_STACK_POINTER)
    b = blocks[0]
    machine = lockstep._machine(trace)
    lockstep.plan_directed(machine, trace, b, 1)
    edge = [i for i, s in enumerate(b.directed) if s.get("guards")]
    assert edge
    st = lockstep.draw_state(b, 1, 8 + len(lockstep.BOUNDARY) + edge[0], 8)
    assert st["guards"]
    res = lockstep.run_original(machine, b, st)
    assert res["fault"] == 0 and all(g not in res["pages"] for g in st["guards"])


LOAD_PREFIX = "8b742404"      # mov esi,[esp+4]


def widened_load(code, at, wide=16):
    """(verdict, class, argument) for the load of the instruction `at` bytes into the code with its width widened."""
    trace, blocks, _ = trace_blocks(code)
    for b in blocks:
        for c in lockstep.mutation_candidates(trace, b):
            if c["kind"] == "width" and c["va"] == BASE + at and f"M{wide}(" in c["new"] and f"M{wide}(" not in c["old"]:
                return lockstep.classify_survivor(trace, b, c)
    raise AssertionError("no widened candidate")


def test_a_load_widened_over_bytes_an_earlier_access_already_touched_is_unclassified_in_a_block_that_can_fault():
    code = bytes.fromhex(LOAD_PREFIX + "8a6601" "8a06" "c3")           # mov ah,[esi+1]; mov al,[esi]
    verdict, klass, _ = widened_load(code, 4 + 3)
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault")


def test_a_load_widened_over_bytes_only_a_later_load_reads_is_not_equivalent():
    code = bytes.fromhex(LOAD_PREFIX + "8a06" "8a6601" "c3")           # mov al,[esi]; mov ah,[esi+1]
    assert widened_load(code, 4)[0] == "unclassified"


@pytest.mark.parametrize("name,code,at,wide", [
    ("base register changes between", bytes.fromhex(LOAD_PREFIX + "8a6601" "46" "8a06" "c3"), 4 + 3 + 1, 16),
    ("earlier access covers only part of a 32-bit widening", bytes.fromhex(LOAD_PREFIX + "8a6602" "668b06" "c3"), 4 + 3, 32),
    ("a store lies between the load and the later read", bytes.fromhex(LOAD_PREFIX + "8a06" "c60601" "8a6601" "c3"), 4, 16),
    ("the load is not cut by a narrowing cast", bytes.fromhex(LOAD_PREFIX + "8a6601" "0fb606" "c3"), 4 + 3, 16),
    ("the other access is at a different base register", bytes.fromhex(LOAD_PREFIX + "8b7c2408" "8a6701" "8a06" "c3"), 4 + 4 + 3, 16),
    ("the bytes are not touched elsewhere", bytes.fromhex(LOAD_PREFIX + "8a06" "c3"), 4, 16),
])
def test_a_widened_load_without_a_shadowing_access_stays_unclassified(name, code, at, wide):
    assert widened_load(code, at, wide)[0] == "unclassified", name


def test_a_load_at_an_absolute_address_widened_within_the_same_page_is_unclassified_in_a_block_that_can_fault():
    code = bytes.fromhex("66a1" + "7a7cae00" "c3")                       # mov ax,[0xae7c7a]
    verdict, klass, _ = widened_load(code, 0, 32)
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault")


def test_a_load_at_an_absolute_address_widened_across_a_page_end_stays_unclassified():
    code = bytes.fromhex("66a1" + "fe7fae00" "c3")                       # mov ax,[0xae7ffe]: a 32-bit read ends in the next page
    assert widened_load(code, 0, 32)[0] == "unclassified"


def test_zero_is_seeded_into_the_words_a_block_reads_even_when_the_block_has_other_constants(tmp_path):
    code = bytes.fromhex("8b442404" "6834120000" "99" "29d0" "59" "c3")
    receipt = mutated(code, tmp_path, "((s32)eax < 0)", "((s32)eax <= 0)")
    assert only_mismatched(receipt), "cdq of zero is 0, not -1"


# --- review of 2026-12-10 (Devin): claims 4, 5, 6, 8 and the named limits of 2, 3, 7
CMOV_GE = bytes.fromhex(LOAD_TWO_ARGS_ := "8b442404" "8b4c2408") + bytes.fromhex("3bc1" "0f4dc1" "c3")      # cmp eax,ecx; cmovge eax,ecx


def test_a_conditional_write_is_a_read_modify_write_for_the_effects_scan():
    e = lockstep.Effects("if ((sf == of)) { eax = xv; }")
    assert "eax" in e.upd and "eax" not in e.plain and {"eax", "xv", "sf", "of"} <= e.reads


def test_a_flipped_cmov_condition_is_never_classified_dead_dataflow():
    trace, blocks, _ = trace_blocks(CMOV_GE)
    got = []
    for b in blocks:
        for c in lockstep.mutation_candidates(trace, b):
            if c["kind"] == "cond" and "if ((sf == of))" in c["old"]:
                got.append(lockstep.classify_survivor(trace, b, c))
    assert got and all(v[0] == "unclassified" for v in got), got


def test_a_narrowed_load_under_a_mask_is_killed_when_the_wide_read_straddles_an_unmapped_page(tmp_path):
    code = bytes.fromhex("8b742404" "8b06" "25ffff0000" "c3")           # mov esi,[esp+4]; mov eax,[esi]; and eax,0xffff
    receipt = mutated(code, tmp_path, "M32((u32)(esi))", "M16((u32)(esi))")
    assert any(m["item"] == "fault kind" for m in receipt["mismatches"]), receipt["mismatches"][:2]


def test_a_narrowed_load_through_a_non_stack_register_is_not_classified_equivalent():
    code = bytes.fromhex("8b742404" "8b06" "25ffff0000" "c3")
    trace, blocks, _ = trace_blocks(code)
    verdicts = [lockstep.classify_survivor(trace, b, c)[0] for b in blocks for c in lockstep.mutation_candidates(trace, b)
                if c["kind"] == "width" and "M16(" in c["new"] and "M32(" in c["old"]]
    assert verdicts and set(verdicts) == {"unclassified"}


def test_a_write_to_another_partial_register_does_not_zero_the_one_the_compare_reads():
    code = bytes.fromhex("8b442404" "8b4c2408" "c6c000" "38e1" "7705" "b801000000" "c3")   # mov al,0 (c6c0 00 = mov al,0); cmp cl,ah; ja
    trace, blocks, _ = trace_blocks(code)
    b = next(x for x in blocks if x.kind == "jcc")
    reach, notes = lockstep._reachable(trace, b, len(b.body))
    assert (1, 0, 1, 0) in reach and not any("immediate 0" in n for n in notes)


def test_the_same_register_zeroed_still_makes_the_compare_vacuous():
    code = bytes.fromhex("8b442404" "8b4c2408" "c6c400" "38e1" "7705" "b801000000" "c3")   # mov ah,0; cmp cl,ah; ja
    trace, blocks, _ = trace_blocks(code)
    b = next(x for x in blocks if x.kind == "jcc")
    reach, notes = lockstep._reachable(trace, b, len(b.body))
    assert any("immediate 0" in n for n in notes)


def synthetic_receipt(**mutants):
    m = {"requested": 20, "evaluated": 20, "candidates": 40, "invalid": 0, "killed": 20, "survived": 0, "survivors": []}
    m.update(mutants)
    return m


def test_a_sample_the_compiler_mostly_rejected_does_not_complete_the_mutant_requirement():
    problems = lockstep.mutant_sample_problems(synthetic_receipt(evaluated=3, candidates=20, invalid=17, killed=3))
    assert problems and "rejected" in problems[0]
    assert lockstep.mutant_sample_problems(synthetic_receipt()) == []
    assert lockstep.mutant_sample_problems(synthetic_receipt(evaluated=4, candidates=8, invalid=4, killed=4, requested=20)) == []


def test_the_named_limits_of_the_comparison_are_review_items(tmp_path):
    receipt = run(bytes.fromhex("8b442404" "c3"), tmp_path)
    names = {i["item"] for i in receipt["review_items"]}
    assert "state comparison at a fault" not in names           # no faulting state in a block that cannot fault
    x87 = run(X87_SUM_THEN_COMPARE, tmp_path / "x")
    assert "x87 status word exception bits" in {i["item"] for i in x87["review_items"]}
    fadd = run(bytes.fromhex("dd442404" "dc44240c" "c3"), tmp_path / "f")                 # fld; fadd; ret (st0 left on the stack)
    assert "x87 NaN payload" in {i["item"] for i in fadd["review_items"]}


def test_a_block_with_a_faulting_state_lists_that_pre_fault_effects_are_not_compared(tmp_path):
    receipt = run(bytes.fromhex("8b442404" "31d2" "f7742408" "c3"), tmp_path)        # div by [esp+8]
    assert sum(b["faulted_states"] for b in receipt["blocks"]) > 0
    assert "state comparison at a fault" in {i["item"] for i in receipt["review_items"]}


LOAD_TWO_ARGS = "8b442404" "8b542408"        # mov eax,[esp+4]; mov edx,[esp+8]


def test_a_mask_change_on_bits_no_flag_reads_is_unclassified_in_a_block_that_can_fault():
    code = bytes.fromhex(LOAD_TWO_ARGS + "3bc2" "7c05" "b801000000" "c3")        # cmp eax,edx; jl over; mov eax,1; ret
    verdict, klass, _ = classified(code, "const-1", "xr = (xa - xb)")
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault")


@pytest.mark.parametrize("name,code", [
    ("zero test reads every bit", bytes.fromhex(LOAD_TWO_ARGS + "3bc2" "7405" "b801000000" "c3")),
    ("result stored to a register", bytes.fromhex(LOAD_TWO_ARGS + "2bc2" "c3")),
])
def test_a_mask_change_on_bits_a_later_statement_reads_stays_unclassified(name, code):
    assert classified(code, "const-1", "xr = ")[0] == "unclassified", name


PARTIAL_CLEAR_THEN_LOW_BYTE = LOAD_TWO_ARGS + "6633c9" "8ac8" "c3"       # xor cx,cx; mov cl,al


def classified_new(code, kind, new_has):
    trace, blocks, _ = trace_blocks(code)
    for b in blocks:
        for c in lockstep.mutation_candidates(trace, b):
            if c["kind"] == kind and new_has in c["new"]:
                return lockstep.classify_survivor(trace, b, c)
    raise AssertionError(f"no {kind} candidate containing {new_has!r}")


def test_a_partial_register_value_overwritten_before_it_is_read_is_unclassified_in_a_block_that_can_fault():
    verdict, klass, _ = classified_new(bytes.fromhex(PARTIAL_CLEAR_THEN_LOW_BYTE), "const+1", "(u16)(1u)")
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault")


def test_a_partial_register_value_kept_in_a_bit_that_stays_live_is_unclassified():
    code = bytes.fromhex(LOAD_TWO_ARGS + "6633c9" "88c5" "c3")            # xor cx,cx; mov ch,al: bit 0 of ecx survives
    assert classified_new(code, "const+1", "(u16)(1u)")[0] == "unclassified"


def test_a_mask_over_bits_a_partial_write_already_cleared_is_unclassified_in_a_block_that_can_fault():
    verdict, klass, _ = classified(bytes.fromhex(PARTIAL_CLEAR_THEN_LOW_BYTE), "const-1", "ecx = (ecx & 0xffffff00u)")
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault")


@pytest.mark.parametrize("name,code", [
    ("nothing is known about the register", bytes.fromhex(LOAD_TWO_ARGS + "8b4c240c" "8ac8" "c3")),
    ("only the low byte is known zero", bytes.fromhex(LOAD_TWO_ARGS + "32c9" "8ac8" "c3")),
])
def test_a_mask_over_bits_not_known_to_be_zero_stays_unclassified(name, code):
    assert classified(code, "const-1", "ecx = (ecx & 0xffffff00u)")[0] == "unclassified", name


LOAD_WORD_ARG = "668b442404"                   # mov ax,[esp+4]


def test_a_width_mask_widened_in_a_compare_against_the_all_ones_sentinel_is_unclassified_in_a_block_that_can_fault():
    code = bytes.fromhex(LOAD_WORD_ARG + "6683f8ff" "7405" "b801000000" "c3")      # cmp ax,-1; je over; mov eax,1; ret
    verdict, klass, _ = classified(code, "const+1", "xr = (xa - xb)")
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault")


@pytest.mark.parametrize("name,code", [
    ("the constant is not the all-ones value", bytes.fromhex(LOAD_WORD_ARG + "6683f805" "7405" "b801000000" "c3")),
    ("the sign of the difference is read", bytes.fromhex(LOAD_WORD_ARG + "6683f8ff" "7805" "b801000000" "c3")),
    ("the operands are 32 bits wide", bytes.fromhex("8b442404" "83f8ff" "7405" "b801000000" "c3")),
])
def test_a_widened_width_mask_outside_the_sentinel_idiom_stays_unclassified(name, code):
    assert classified(code, "const+1", "xr = (xa - xb)")[0] == "unclassified", name


# --- condition separation
def conditions_of(receipt):
    jcc = next(b for b in receipt["blocks"] if b["terminator"]["kind"] == "jcc")
    return jcc, jcc["conditions"]


def test_every_condition_reports_the_flag_tuples_it_saw_and_what_it_was_separated_from(tmp_path):
    receipt = run(jle_after_cmp_500(), tmp_path)
    jcc, conds = conditions_of(receipt)
    assert len(conds) == 1 and conds[0]["cc"] == "le" and conds[0]["flags"] == ["z", "s", "o"]
    assert conds[0]["unseparated"] == [] and "z=1" in " ".join(conds[0]["observed"]).replace("c=0 ", "") or conds[0]["observed"]
    assert any(t.startswith("c=0 z=1") for t in conds[0]["observed"]), conds[0]["observed"]
    assert receipt["totals"]["condition_unseparated_blocks"] == 0


SQUARE_COMPARE = bytes.fromhex("8b442404" "0fafc0" "3d6a180000" "7e05" "b801000000" "c3")   # eax = [esp+4]^2; cmp eax,0x186a; jle


def test_a_condition_whose_terms_cannot_be_separated_is_not_validated_until_a_bound_review_accepts_it(tmp_path):
    receipt = run(SQUARE_COMPARE, tmp_path / "a")
    jcc, conds = conditions_of(receipt)
    assert conds[0]["unseparated"], conds
    assert jcc["status"] == "not_validated" and "condition terms not separated" in jcc["reason"]
    assert receipt["complete"] is False
    assert receipt["totals"]["condition_unseparated_blocks"] == 1
    review = bound_review(receipt, "unseparated", "0x186a is not a perfect square, so zf is unreachable")
    accepted = run(SQUARE_COMPARE, tmp_path / "b", reviews=[review])
    jcc2, _ = conditions_of(accepted)
    assert jcc2["status"] == "validated" and jcc2["reviews"][0]["kind"] == "unseparated"
    assert accepted["review_problems"] == []


@pytest.mark.parametrize("change", [{"source_sha256": "0" * 64}, {"tool_digest": "x"}, {"reviewer": ""}, {"reason": " "}])
def test_a_review_that_is_not_bound_to_this_source_and_tool_and_a_named_reviewer_is_refused(tmp_path, change):
    receipt = run(SQUARE_COMPARE, tmp_path / "a")
    review = {**bound_review(receipt, "unseparated", "because"), **change}
    refused = run(SQUARE_COMPARE, tmp_path / "b", reviews=[review])
    jcc, _ = conditions_of(refused)
    assert jcc["status"] == "not_validated" and refused["review_problems"] and refused["complete"] is False


def test_a_separation_no_reachable_flag_tuple_can_make_is_vacuous_with_its_argument(tmp_path):
    receipt = run(bytes.fromhex("8b442404" "85c0" "7c05" "b801000000" "c3"), tmp_path)        # test eax,eax; jl
    jcc, conds = conditions_of(receipt)
    vac = {v["neighbour"]: v["argument"] for v in conds[0]["vacuous"]}
    assert "s" in vac and "test" in vac["s"], conds[0]["vacuous"]
    assert conds[0]["unseparated"] == [] and jcc["status"] == "validated"


def vacuous_neighbours(code, tmp_path):
    receipt = run(code, tmp_path)
    jcc, conds = conditions_of(receipt)
    cond = next(c for c in conds if c["text"].startswith("j"))
    return jcc, cond, {v["neighbour"]: v["argument"] for v in cond["vacuous"]}


def test_a_byte_set_by_setcc_has_a_clear_sign_bit_for_the_test_that_follows(tmp_path):
    code = bytes.fromhex("8b442404" "3b442408" "0f95c0" "84c0" "7405" "b801000000" "c3")     # cmp eax,[esp+8]; setne al; test al,al; je
    jcc, cond, vac = vacuous_neighbours(code, tmp_path)
    assert "le" in vac and "setne" in vac["le"], cond
    assert cond["unseparated"] == [] and jcc["status"] == "validated"


def test_the_sign_of_a_register_wider_than_the_setcc_byte_is_not_known(tmp_path):
    code = bytes.fromhex("8b442404" "3b442408" "0f95c0" "85c0" "7405" "b801000000" "c3")     # test eax,eax after setne al
    assert "le" not in vacuous_neighbours(code, tmp_path)[2]


def test_a_register_masked_below_the_tested_sign_bit_is_not_negative(tmp_path):
    code = bytes.fromhex("8b442404" "2580080000" "6685c0" "7405" "b801000000" "c3")        # and eax,0x880; test ax,ax; je
    jcc, cond, vac = vacuous_neighbours(code, tmp_path)
    assert "le" in vac and "and" in vac["le"], cond
    assert cond["unseparated"] == [] and jcc["status"] == "validated"


def test_a_mask_that_keeps_the_tested_sign_bit_leaves_the_sign_open(tmp_path):
    code = bytes.fromhex("8b442404" "2580880000" "6685c0" "7405" "b801000000" "c3")        # and eax,0x8880; test ax,ax
    assert "le" not in vacuous_neighbours(code, tmp_path)[2]


def test_a_compare_of_a_register_with_its_own_lea_of_a_constant_never_sets_zf_or_a_changing_sign(tmp_path):
    code = bytes.fromhex("8b442404" "8d48f0" "3bc8" "7d05" "b801000000" "c3")             # lea ecx,[eax-0x10]; cmp ecx,eax; jge
    jcc, cond, vac = vacuous_neighbours(code, tmp_path)
    assert "g" in vac and "lea" in vac["g"], cond
    assert cond["unseparated"] == [] and jcc["status"] == "validated"


@pytest.mark.parametrize("name,code", [
    ("an index term", bytes.fromhex("8b442404" "8d0c40" "3bc8" "7d05" "b801000000" "c3")),
    ("the register is changed between", bytes.fromhex("8b442404" "8d48f0" "40" "3bc8" "7d05" "b801000000" "c3")),
])
def test_a_lea_that_is_not_a_constant_offset_of_the_compared_register_leaves_zf_open(tmp_path, name, code):
    assert "g" not in vacuous_neighbours(code, tmp_path)[2], name


X87_SUM_THEN_COMPARE = bytes.fromhex("dd442404" "dc44240c" "dc5c2414" "dfe0" "9e" "7605" "b801000000" "c3")   # fld; fadd; fcomp; fnstsw ax; sahf; jbe


def test_an_x87_compare_of_a_value_computed_in_the_block_is_driven_to_equal_by_learning_that_value(tmp_path):
    receipt = run(X87_SUM_THEN_COMPARE, tmp_path)
    jcc, conds = conditions_of(receipt)
    seen = " | ".join(conds[0]["observed"])
    assert "c=0 z=1" in seen and "c=1 z=1" in seen and "c=1 z=0" in seen and "c=0 z=0" in seen, seen
    assert conds[0]["unseparated"] == [] and jcc["status"] == "validated"
    bad = mutated(X87_SUM_THEN_COMPARE, tmp_path / "bad", "if ((cf || zf))", "if ((cf))")
    assert bad["totals"]["mismatched"] == 1


def test_a_setcc_inside_a_block_is_a_condition_site_too(tmp_path):
    receipt = run(bytes.fromhex("8b442404" "3b442408" "0f94c0" "c3"), tmp_path)             # cmp eax,[esp+8]; sete al
    block = receipt["blocks"][0]
    assert [c["cc"] for c in block["conditions"]] == ["e"] and block["conditions"][0]["unseparated"] == []
    assert any(t.startswith("c=0 z=1") for t in block["conditions"][0]["observed"])
    bad = mutated(bytes.fromhex("8b442404" "3b442408" "0f94c0" "c3"), tmp_path / "bad", "(u8)((zf) ? 1u : 0u)", "(u8)((sf) ? 1u : 0u)")
    assert bad["totals"]["mismatched"] == 1


# Synthetic: mov eax,[esp+4]; mov edx,[esp+8]; mov ecx,eax; neg ecx; shl ecx,3; sub ecx,eax; lea eax,[ecx+ecx*2];
# lea ecx,[eax+edx]; lea eax,[ecx+eax*2]; cmp eax,0x3039; jle
AFFINE_CHAIN_COMPARE = bytes.fromhex("8b442404" "8b542408" "8bc8" "f7d9" "c1e103" "2bc8" "8d0449" "8d0c10" "8d0441" "3d39300000" "7e05" "b801000000" "c3")


def test_an_operand_that_is_an_affine_function_of_an_input_is_solved_by_probing(tmp_path):
    receipt = run(AFFINE_CHAIN_COMPARE, tmp_path)
    jcc, conds = conditions_of(receipt)
    assert conds[0]["unseparated"] == [] and jcc["status"] == "validated", conds
    bad = mutated(AFFINE_CHAIN_COMPARE, tmp_path / "bad", "xb = 0x3039u", "xb = 0x303au")
    assert bad["totals"]["mismatched"] == 1


# --- complete enforces the rule
def test_a_receipt_without_a_mutant_sample_is_not_complete_and_says_why(tmp_path):
    receipt = run(jle_after_cmp_500(), tmp_path)
    assert receipt["complete"] is False
    assert any("mutant sample" in p for p in lockstep.complete_problems(receipt)), lockstep.complete_problems(receipt)


def test_a_function_whose_survivors_are_all_equivalent_is_complete_with_the_sample(tmp_path):
    receipt = run(jle_after_cmp_500(), tmp_path, mutants=lockstep.MUTANTS)
    blocking = [s for s in receipt["mutants"]["survivors"] if s["verdict"] != "equivalent"]
    assert receipt["mutants"]["evaluated"] > 0
    assert receipt["complete"] is (not blocking), (lockstep.complete_problems(receipt), blocking)


def survivor_receipt(tmp_path):
    receipt = run(jle_after_cmp_500(), tmp_path, mutants=lockstep.MUTANTS)
    receipt = copy.deepcopy(receipt)
    receipt["mutants"]["survivors"] = [{"block": receipt["blocks"][0]["va"], "va": receipt["blocks"][0]["instructions"][0],
                                        "kind": "const+1", "old": "x", "new": "y", "verdict": "unclassified", "class": None,
                                        "argument": None, "id": "0x401000:const+1:abcd1234"}]
    receipt["mutants"]["survived"] = 1
    return receipt


def test_an_unclassified_survivor_blocks_completion_until_a_bound_review_accepts_it(tmp_path):
    receipt = survivor_receipt(tmp_path)
    assert any("survivor" in p for p in lockstep.complete_problems(receipt))
    review = bound_review(receipt, "survivor", "the constant is never compared", block=receipt["blocks"][0]["va"])
    review["id"] = "0x401000:const+1:abcd1234"
    applied, problems = lockstep.bind_reviews([review], receipt["source_sha256"])
    assert problems == [] and len(applied) == 1
    receipt["survivor_reviews"] = list(applied.values())
    assert not any("survivor" in p for p in lockstep.complete_problems(receipt))


def test_a_validated_block_with_a_join_problem_is_an_accounting_problem(tmp_path):
    receipt = copy.deepcopy(run(jle_after_cmp_500(), tmp_path))
    receipt["blocks"][0]["join"]["problems"] = ["predecessor does not compare flag z"]
    assert any("join" in p for p in lockstep.consistency_problems(receipt))


def test_ambiguous_states_are_counted_by_reason_in_the_receipt(tmp_path):
    receipt = run(LOAD_THROUGH_STACK_WORD, tmp_path)
    by = receipt["totals"]["ambiguous_by_reason"]
    assert isinstance(by, dict) and sum(by.values()) == receipt["totals"]["ambiguous_states"]
    assert all(set(b["ambiguous_by_reason"]) <= set(by) for b in receipt["blocks"])


def test_a_validated_block_with_mostly_ambiguous_unbounded_states_is_refused():
    block = {"status": "validated", "states": 60, "compared_states": 40, "faulted_states": 0, "ambiguous_states": 0,
             "unbounded_states": 20, "unbounded_matched": 5}
    assert lockstep.unbounded_problem(block) is not None
    block["unbounded_matched"] = 15
    assert lockstep.unbounded_problem(block) is None


# --- classifier gaps found by review
STORE_THEN_FS_ZERO = bytes.fromhex("8b5c2404" "8b442408" "8903" "64891d00000000" "c3")    # mov [ebx],eax; mov fs:[0],ebx


def test_a_store_swapped_with_an_fs_store_is_killed_by_the_state_that_points_the_other_store_at_fs_zero(tmp_path):
    store = "M32((u32)(ebx)) = (u32)(eax);"
    fs = "CM_FS(u32, (u32)(0x0u)) = (u32)(ebx);"

    def hook(va, opt, text):
        i, j = text.find(store), text.find(fs)
        if 0 <= i < j:
            return text[:i] + fs + text[i + len(store):j] + store + text[j + len(fs):]
        return text

    receipt = run(STORE_THEN_FS_ZERO, tmp_path, fragment_hook=hook)
    assert receipt["totals"]["mismatched"] == 1, receipt["blocks"][0]["reason"]


FOLD_CASE_COMPARE = bytes.fromhex(
    "8b442404" "2c41" "3c1a" "1ac9" "80e120" "00c8" "0441" "86c4" "2c41" "3c1a" "1ac9" "80e120" "00c8" "0441" "38e0" "7405"
    "b801000000" "c3")


def test_a_mask_constant_in_the_second_of_two_case_folds_is_killed_by_a_state_with_the_same_letter_in_both_bytes(tmp_path):
    def hook(va, opt, text):
        first = text.find("xb = 0x20u")
        second = text.find("xb = 0x20u", first + 1)
        return text if second < 0 else text[:second] + "xb = 0x1fu" + text[second + len("xb = 0x20u"):]

    receipt = run(FOLD_CASE_COMPARE, tmp_path, fragment_hook=hook)
    assert receipt["totals"]["mismatched"] == 1, receipt["blocks"][0]["reason"]


def test_a_byte_constant_is_also_seeded_into_every_lane_of_a_register():
    trace, blocks, _ = trace_blocks(FOLD_CASE_COMPARE)
    b = blocks[0]
    lockstep.plan_directed(lockstep._machine(trace), trace, b, 1)
    values = {s["value"] for s in b.directed if s["kind"] == "reg"}
    assert 0x4141 in values and 0x41414141 in values


PUSH_THEN_OVERWRITE = bytes.fromhex("6aff" "6a05" "c744240400000000" "58" "58" "c3")      # push -1; push 5; mov dword [esp+4],0; pop eax; pop eax


def test_a_pushed_constant_overwritten_later_in_the_block_is_unclassified_in_a_block_that_can_fault(tmp_path):
    trace, blocks, _ = trace_blocks(PUSH_THEN_OVERWRITE)
    b = blocks[0]
    cand = next(c for c in lockstep.mutation_candidates(trace, b) if c["kind"] == "const-1" and "0xffffffffu" in c["old"])
    verdict, klass, why = lockstep.classify_survivor(trace, b, cand)
    assert (verdict, klass) == ("unclassified", "survivor in a block that can fault"), (verdict, klass, why)


def test_a_pushed_constant_that_is_read_back_before_it_is_rewritten_is_not_equivalent():
    trace, blocks, _ = trace_blocks(bytes.fromhex("6aff" "8b0424" "c7042400000000" "58" "c3"))     # push -1; mov eax,[esp]; mov [esp],0; pop eax
    b = blocks[0]
    cand = next(c for c in lockstep.mutation_candidates(trace, b) if c["kind"] == "const-1" and "0xffffffffu" in c["old"])
    assert lockstep.classify_survivor(trace, b, cand)[0] == "unclassified"


def test_a_compile_diagnostic_is_classified_by_its_warning_flag_or_message():
    warn = "x.c:3:5: error: left shift count >= width of type [-Werror=shift-count-overflow]\n  3 | ..."
    assert lockstep.diagnostic_class(warn) == "-Werror=shift-count-overflow"
    plain = "x.c:3:5: error: invalid operands to binary + (have 'u32' and 'struct s')\n"
    assert lockstep.diagnostic_class(plain).startswith("error: invalid operands")
    assert lockstep.diagnostic_class("") == "no diagnostic"


def test_the_mutant_report_counts_compiler_rejected_mutants_by_diagnostic_class(tmp_path):
    receipt = run(jle_after_cmp_500(), tmp_path, mutants=lockstep.MUTANTS)
    m = receipt["mutants"]
    assert isinstance(m["invalid_by_diagnostic"], dict) and sum(m["invalid_by_diagnostic"].values()) == m["invalid"]
    assert m["denominator"].startswith("killed / (killed + survived)")


def test_an_adc_that_ignores_the_incoming_carry_is_killed(tmp_path):
    code = bytes.fromhex("8b442404" "13442408" "c3")               # mov eax,[esp+4]; adc eax,[esp+8]; ret
    receipt = mutated(code, tmp_path, "u32 xc = cf;", "u32 xc = 0u;")
    assert receipt["totals"]["mismatched"] == 1


def test_an_x87_store_of_the_wrong_stack_slot_is_killed(tmp_path):
    code = bytes.fromhex("dd442404" "dd44240c" "dd5c2414" "c3")      # fld q [esp+4]; fld q [esp+12]; fstp q [esp+20]; ret
    receipt = mutated(code, tmp_path, "= (double)fp1;", "= (double)fp0;")
    assert receipt["totals"]["mismatched"] == 1


def test_a_block_that_names_only_byte_registers_still_gets_its_constants_seeded():
    trace, blocks, _ = trace_blocks(FOLD_CASE_COMPARE[4:])           # starts at sub al,0x41: only al, ah and cl are named
    b = blocks[0]
    lockstep.plan_directed(lockstep._machine(trace), trace, b, 1)
    named, _ = lockstep._block_registers(trace, b)
    assert "eax" in named and "ecx" in named
    values = {s["value"] for s in b.directed if s["kind"] == "reg"}
    assert 0x4141 in values and 0x40 in values


def test_a_compare_with_zero_never_carries_or_overflows_so_ja_and_jne_are_not_told_apart(tmp_path):
    receipt = run(bytes.fromhex("8b442404" "83f800" "7505" "b801000000" "c3"), tmp_path)        # cmp eax,0; jne
    jcc, conds = conditions_of(receipt)
    vac = {v["neighbour"]: v["argument"] for v in conds[0]["vacuous"]}
    assert "a" in vac and "cmp" in vac["a"], conds[0]
    assert conds[0]["unseparated"] == [] and jcc["status"] == "validated"


def test_a_compare_with_a_register_zeroed_earlier_in_the_block_is_a_compare_with_zero(tmp_path):
    code = bytes.fromhex("8b442404" "31f6" "39f0" "7505" "b801000000" "c3")      # mov eax,[esp+4]; xor esi,esi; cmp eax,esi; jne
    receipt = run(code, tmp_path)
    jcc, conds = conditions_of(receipt)
    assert conds[0]["unseparated"] == [] and jcc["status"] == "validated", conds[0]


def test_a_rep_count_above_the_exact_bound_is_not_validated(tmp_path):
    code = bytes.fromhex("8b7c2404" "33c0" "b900200000" "f3ab" "c3")        # mov ecx,0x2000; rep stosd
    receipt = run(code, tmp_path)
    block = receipt["blocks"][0]
    assert block["status"] == "not_validated" and "above" in block["reason"] and "4096" in block["reason"], block
    assert receipt["complete"] is False


def test_a_rep_count_from_outside_the_block_needs_a_bound_review_to_be_complete(tmp_path):
    code = bytes.fromhex("8b7c2404" "8b4c2408" "33c0" "f3ab" "c3")           # ecx from the stack: compared only up to the clamp
    receipt = run(code, tmp_path)
    block = receipt["blocks"][0]
    assert block["rep_clamped"] is True
    assert any("rep count" in p for p in lockstep.complete_problems(receipt))
    review = bound_review(receipt, "rep_clamped", "the count is a small table size", block=block["va"])
    reviewed = run(code, tmp_path, reviews=[review])
    assert not any("rep count" in p for p in lockstep.complete_problems(reviewed))
    assert reviewed["blocks"][0]["reviews"]


def test_an_exact_rep_is_not_marked_clamped(tmp_path):
    assert run(REP_STOSD_IMMEDIATE_16, tmp_path)["blocks"][0]["rep_clamped"] is False


def test_a_byte_register_zeroed_earlier_is_not_a_zero_operand_of_a_wider_compare(tmp_path):
    code = bytes.fromhex("8b442404" "8b5c2408" "b300" "39d8" "7705" "b801000000" "c3")    # mov eax,[esp+4]; mov ebx,[esp+8]; mov bl,0; cmp eax,ebx; ja
    receipt = run(code, tmp_path)
    jcc, conds = conditions_of(receipt)
    assert conds[0]["vacuous"] == [], conds[0]


def test_a_byte_register_zeroed_earlier_is_a_zero_operand_of_a_byte_compare(tmp_path):
    code = bytes.fromhex("8a442404" "b300" "38d8" "7505" "b801000000" "c3")    # mov al,[esp+4]; mov bl,0; cmp al,bl; jne
    receipt = run(code, tmp_path)
    jcc, conds = conditions_of(receipt)
    assert any(v["neighbour"] == "a" for v in conds[0]["vacuous"]), conds[0]


def test_an_unused_label_compile_diagnostic_is_classified():
    err = "x.c:9:1: error: label 'L_00401010' defined but not used [-Werror=unused-label]\n"
    assert lockstep.diagnostic_class(err) == "-Werror=unused-label"
def test_two_cdecl_calls_sharing_one_cleanup_are_not_flagged_for_a_prototype_that_counts_register_parameters():
    from test_cmre_translit import _rel
    inner = 0x00404000
    code = bytes.fromhex("6a02" "6a01" "e8") + bytes.fromhex(_rel(BASE + 9, CALLEE)) + \
        bytes.fromhex("6a04" "6a03" "e8") + bytes.fromhex(_rel(BASE + 18, inner)) + bytes.fromhex("83c410" "c3")
    protos = {CALLEE: "u32 CM_CDECL cm_fn_00402000(u32 eax_in, u32 edx_in, u32 a, u32 b)",
              inner: "u32 CM_CDECL cm_fn_00404000(u32 eax_in, u32 edx_in, u32 a, u32 b)"}
    facts = FakeFacts(code, funcs={CALLEE: b"\xc3", inner: b"\xc3"}, protos=protos)
    trace = {}
    with translit.use_facts(facts):
        translit.generate(BASE, trace=trace)
    assert all("cm_fn_00402000(M32(esp + 0u), M32(esp + 4u))" in " ".join(s) or "cm_fn_00404000(M32(esp + 0u), M32(esp + 4u))" in " ".join(s)
               for a, s in trace["stmts"].items() if trace["recs"][a].kind == "call")
    assert static_problems(facts, trace) == []


def _two_call_group():
    from test_cmre_translit import _rel
    inner = 0x00404000
    code = bytes.fromhex("6a02" "6a01" "e8") + bytes.fromhex(_rel(BASE + 9, CALLEE)) + \
        bytes.fromhex("6a04" "6a03" "e8") + bytes.fromhex(_rel(BASE + 18, inner)) + bytes.fromhex("83c410" "c3")
    protos = {CALLEE: "u32 CM_CDECL cm_fn_00402000(u32 a, u32 b)", inner: "u32 CM_CDECL cm_fn_00404000(u32 a, u32 b)"}
    facts = FakeFacts(code, funcs={CALLEE: b"\xc3", inner: b"\xc3"}, protos=protos)
    trace = {}
    with translit.use_facts(facts):
        translit.generate(BASE, trace=trace)
    return facts, trace, inner


@pytest.mark.parametrize("old, new", [
    ("cm_fn_00404000(M32(esp + 0u), M32(esp + 4u))", "cm_fn_00404000(M32(esp + 0u))"),
    ("cm_fn_00404000(M32(esp + 0u), M32(esp + 4u))", "cm_fn_00404000(M32(esp + 0u), M32(esp + 4u), M32(esp + 8u))"),
])
def test_a_group_whose_generated_arguments_do_not_add_up_to_the_cleanup_is_flagged(old, new):
    facts, trace, inner = _two_call_group()
    assert static_problems(facts, trace) == []
    call = next(a for a, r in trace["recs"].items() if r.kind == "call" and trace["callee_at"][a].va == inner)
    trace["stmts"][call] = [x.replace(old, new) for x in trace["stmts"][call]]
    assert any("cleanup releases 4 dword" in x for x in static_problems(facts, trace))


def test_a_group_with_a_bridged_cdecl_call_is_not_flagged_for_words_the_bridge_measures_itself():
    facts, trace, inner = _two_call_group()
    first = next(a for a, r in trace["recs"].items() if r.kind == "call" and trace["callee_at"][a].va != inner)
    # the production text of a bridged site: the arguments travel through the virtual stack, none show in a call
    trace["stmts"][first] = ["{", "struct cm_regs rg;", "cm_regcall((u32)cm_fn_00402000, &rg, esp);", "}"]
    assert [p for p in static_problems(facts, trace) if "cleanup releases" in p] == []
    call = next(a for a, r in trace["recs"].items() if r.kind == "call" and trace["callee_at"][a].va == inner)
    trace["stmts"][call] = [x.replace("cm_fn_00404000(M32(esp + 0u), M32(esp + 4u))",
                                      "cm_fn_00404000(M32(esp + 0u), M32(esp + 4u), M32(esp + 8u), M32(esp + 12u), "
                                      "M32(esp + 16u))") for x in trace["stmts"][call]]
    assert any("cleanup releases 4 dword" in x for x in static_problems(facts, trace))   # too many words still shows


def test_a_bridged_call_site_is_checked_for_the_original_targets_symbol_not_reported_as_missing():
    facts, trace, inner = _two_call_group()
    first = next(a for a, r in trace["recs"].items() if r.kind == "call" and trace["callee_at"][a].va != inner)
    good = ["{", "struct cm_regs rg;", "cm_regcall((u32)cm_fn_00402000, &rg, esp);", "}"]
    trace["stmts"][first] = good
    assert static_problems(facts, trace) == []
    trace["stmts"][first] = [x.replace("cm_fn_00402000", "cm_fn_00402010") for x in good]
    assert any("does not use the symbol cm_fn_00402000" in x for x in static_problems(facts, trace))


@pytest.mark.parametrize("thunk, target", [
    ("cm_regcall((u32)cm_fn_00402000, &rg, esp)", None),
    ("cm_regcall_st0((u32)cm_fn_00402000, &rg, esp)", None),
    ("cm_regcall(tg, &rg, esp)", "indirect"),
])
def test_every_form_of_a_bridged_call_site_passes_the_structural_check(thunk, target):
    facts, trace, inner = _two_call_group()
    first = next(a for a, r in trace["recs"].items() if r.kind == "call" and trace["callee_at"][a].va != inner)
    if target:
        trace["recs"][first].kind = "indirect_call"
        trace["callee_at"][first] = copy.copy(trace["callee_at"][first])
        trace["callee_at"][first].kind = "indirect"
    trace["stmts"][first] = ["{", "struct cm_regs rg;", f"unsigned long long cr = {thunk};", "}"]
    assert [p for p in static_problems(facts, trace) if "no call expression" in p] == []


def test_a_bridged_site_with_a_cleanup_has_its_thunk_words_counted_in_the_group_sum():
    facts, trace, inner = _two_call_group()
    first = next(a for a, r in trace["recs"].items() if r.kind == "call" and trace["callee_at"][a].va != inner)
    trace["stmts"][first] = ["{", "struct cm_regs rg;", "cm_regcall((u32)cm_fn_00402000, &rg, esp);", "}"]
    trace["cdecl_words"] = {first: 2}
    assert [p for p in static_problems(facts, trace) if "cleanup releases" in p] == []
    trace["cdecl_words"] = {first: 1}
    assert any("cleanup releases 4 dword" in p for p in static_problems(facts, trace))


def test_the_generated_trace_carries_the_words_of_a_bridged_site_that_has_a_cleanup():
    code = bytes.fromhex("bb05000000" "6a02" "6a01" "e8") + bytes.fromhex(__import__("test_cmre_translit")._rel(BASE + 14, CALLEE)) + \
        bytes.fromhex("83c408" "c3")
    protos = {CALLEE: "u32 CM_CDECL cm_fn_00402000(u32 a, u32 b)"}
    facts = FakeFacts(code, funcs={CALLEE: bytes.fromhex("8bc3" "c3")}, protos=protos)
    trace = {}
    with translit.use_facts(facts):
        text = translit.generate(BASE, trace=trace)
    assert "cm_regcall" in text and list(trace["cdecl_words"].values()) == [2]
    assert static_problems(facts, trace) == []


def test_a_store_through_another_register_aimed_at_the_guard_page_exposes_a_widened_earlier_load(tmp_path):
    code = bytes.fromhex("8b742404" "8b7c2408" "8a06" "c60701" "8a6601" "c3")     # mov al,[esi]; mov byte [edi],1; mov ah,[esi+1]
    receipt = mutated(code, tmp_path, "M8((u32)(esi))", "M16((u32)(esi))")
    assert any(m["item"] == "fault kind" for m in receipt["mismatches"]), receipt["mismatches"][:2]
    trace, blocks, _ = trace_blocks(code)
    verdicts = [lockstep.classify_survivor(trace, blocks[0], c)[0] for c in lockstep.mutation_candidates(trace, blocks[0])
                if c["kind"] == "width" and "M16(" in c["new"] and "(esi))" in c["new"] and "esi + 0x1u" not in c["new"]]
    assert verdicts and "equivalent" not in verdicts, "a store between the loads blocks the shadow argument"


def test_an_and_into_another_byte_of_the_register_does_not_clear_the_sign_of_the_byte_tested(tmp_path):
    code = bytes.fromhex("8b442404" "80e47f" "84c0" "7405" "b801000000" "c3")      # and ah,0x7f; test al,al; je
    assert "le" not in vacuous_neighbours(code, tmp_path)[2]


def test_an_and_into_the_same_byte_register_still_clears_its_sign(tmp_path):
    code = bytes.fromhex("8b442404" "247f" "84c0" "7405" "b801000000" "c3")        # and al,0x7f; test al,al; je
    jcc, cond, vac = vacuous_neighbours(code, tmp_path)
    assert "le" in vac and cond["unseparated"] == []


# --- review of 2026-12-10 (Devin round 3)
def test_a_write_between_the_compare_and_its_consumer_does_not_zero_the_compare_operand():
    code = bytes.fromhex("8b442404" "8b4c2408" "38e1" "c6c400" "7705" "b801000000" "c3")   # cmp cl,ah; mov ah,0; ja
    trace, blocks, _ = trace_blocks(code)
    b = next(x for x in blocks if x.kind == "jcc")
    reach, notes = lockstep._reachable(trace, b, len(b.body))
    assert (1, 0, 1, 0) in reach and not any("immediate 0" in n for n in notes)


def test_an_and_that_keeps_the_high_byte_sign_bit_does_not_clear_the_sign_of_a_test_on_that_byte():
    code = bytes.fromhex("8b442404" "66257f80" "84e4" "7405" "b801000000" "c3")   # and ax,0x807f; test ah,ah; je
    trace, blocks, _ = trace_blocks(code)
    b = next(x for x in blocks if x.kind == "jcc")
    reach, notes = lockstep._reachable(trace, b, len(b.body))
    assert any(t[2] for t in reach) and not any("sign bit" in n for n in notes), notes


def test_an_and_that_clears_the_high_byte_sign_bit_still_clears_the_sign_of_a_test_on_that_byte():
    code = bytes.fromhex("8b442404" "6625ff7f" "84e4" "7405" "b801000000" "c3")   # and ax,0x7fff; test ah,ah; je
    trace, blocks, _ = trace_blocks(code)
    b = next(x for x in blocks if x.kind == "jcc")
    reach, notes = lockstep._reachable(trace, b, len(b.body))
    assert not any(t[2] for t in reach) and any("sign bit" in n for n in notes), notes


def test_a_narrowed_stack_load_under_a_mask_is_not_classified_equivalent():
    code = bytes.fromhex("8b442404" "25ffff0000" "c3")           # mov eax,[esp+4]; and eax,0xffff
    trace, blocks, _ = trace_blocks(code)
    verdicts = [lockstep.classify_survivor(trace, b, c)[0] for b in blocks for c in lockstep.mutation_candidates(trace, b)
                if c["kind"] == "width" and "M16(" in c["new"] and "M32(" in c["old"]]
    assert verdicts and set(verdicts) == {"unclassified"}


def test_a_widened_stack_load_under_a_mask_is_not_classified_equivalent():
    # review a4: movzx eax, word [esp+4]; and eax,0xffff - the M16 -> M32 mutant can fault where the original
    # completes, and no planned state can put an esp access on a page edge
    code = bytes.fromhex("0fb7442404" "25ffff0000" "c3")
    trace, blocks, _ = trace_blocks(code)
    verdicts = [lockstep.classify_survivor(trace, b, c)[0] for b in blocks for c in lockstep.mutation_candidates(trace, b)
                if c["kind"] == "width" and lockstep._widened_access(c) is not None]
    assert verdicts and "equivalent" not in set(verdicts), verdicts


def _verdicts(code, keep):
    trace, blocks, _ = trace_blocks(code)
    return [lockstep.classify_survivor(trace, b, c) for b in blocks for c in lockstep.mutation_candidates(trace, b) if keep(c)]


def test_a_dropped_load_whose_destination_is_overwritten_is_not_equivalent():
    # review a5: mov eax,[ecx]; mov eax,1; ret - the original load can fault where the mutant completes
    got = _verdicts(bytes.fromhex("8b01" "b801000000" "c3"), lambda c: c["kind"] == "drop" and "M32(" in c["old"])
    assert got and all(v[0] != "equivalent" for v in got), got


def test_a_dropped_stack_store_rewritten_later_is_not_equivalent():
    # review a5: mov dword [esp+4],1; mov dword [esp+4],2; ret
    got = _verdicts(bytes.fromhex("c744240401000000" "c744240402000000" "c3"),
                    lambda c: c["kind"] == "drop" and "M32(" in c["old"])
    assert got and all(v[0] != "equivalent" for v in got), got


def test_a_swap_of_two_loads_is_not_equivalent():
    # review a5: mov eax,[ecx]; mov edx,[ecx+0x1000]; ret - which load faults first changes
    got = _verdicts(bytes.fromhex("8b01" "8b9100100000" "c3"), lambda c: c["kind"] == "swap")
    assert got and all(v[0] != "equivalent" for v in got), got


def test_a_swap_of_a_load_with_a_register_statement_is_not_equivalent():
    # mov eax,[ecx]; mov edx,5; ret - the register state at the fault differs
    got = _verdicts(bytes.fromhex("8b01" "ba05000000" "c3"), lambda c: c["kind"] == "swap")
    assert got and all(v[0] != "equivalent" for v in got), got


def test_a_constant_inside_a_load_address_is_not_equivalent_by_dead_dataflow():
    # mov eax,[ecx+8]; mov eax,1; ret - the mutated displacement changes the address accessed
    got = _verdicts(bytes.fromhex("8b4108" "b801000000" "c3"),
                    lambda c: c["kind"] in ("const-1", "const+1") and "M32(" in c["old"])
    assert got and all(v[0] != "equivalent" for v in got), got


def test_a_survivor_in_a_block_with_an_x87_qword_load_is_not_equivalent():
    # review a6: fild qword [esi]; fild qword [esi+8] - emitted through vs64, which the old net missed
    got = _verdicts(bytes.fromhex("8b742404" "df2e" "df6e08" "ddd8" "ddd8" "c3"), lambda c: True)
    assert all(v[0] != "equivalent" for v in got), got


def test_a_dead_register_feeding_a_later_load_address_is_not_equivalent():
    # review a6: mov eax,8; mov ecx,[esp+eax]; mov eax,1; mov ecx,2; ret - the constant re-addresses the load
    got = _verdicts(bytes.fromhex("b808000000" "8b0c04" "b801000000" "b902000000" "c3"),
                    lambda c: c["kind"] in ("const-1", "const+1"))
    assert got and all(v[0] != "equivalent" for v in got), got


def test_a_block_with_no_faultable_statement_still_has_equivalences():
    # mov eax,[esp+4] is in another block? no: keep a register-only block: mov eax,1; mov eax,2; ret
    got = _verdicts(bytes.fromhex("b801000000" "b802000000" "c3"), lambda c: True)
    assert any(v[0] == "equivalent" for v in got), got


def test_a_live_flag_its_definer_left_undefined_is_live_out_for_the_classifier():
    # review a7: a successor's setcc/cmovcc can read a flag the block left architecturally undefined
    from types import SimpleNamespace
    flag = lockstep.FLAG_ORDER[0]
    b = SimpleNamespace(flags=(), undefined=(flag,))
    assert lockstep.FLAG_VARS[flag] in lockstep._live_out(b)


def test_a_live_undefined_flag_crossing_into_a_setcc_is_a_named_review_item(tmp_path):
    # review a8: imul leaves ZF undefined; the block ends (jmp) and the successor's sete reads it
    a = Asm()
    a.raw("8b4c2404" "0fafc9" "eb00")
    a.raw("0f94c0" "c3")
    receipt = run(a.build(), tmp_path)
    items = [r for r in receipt["review_items"] if r["item"] == "live undefined flag leaves the block"]
    assert items and "z" in items[0]["flags"], receipt["review_items"]


def test_a_receipt_for_a_source_with_a_bridged_call_is_never_complete(tmp_path):
    # release review r1: lockstep does not compare, probe or mutate the bridge's register/flag/pop handoff
    receipt = run(jle_after_cmp_500(), tmp_path, mutants=lockstep.MUTANTS)
    assert receipt["bridged_calls"] == []
    assert not any("bridged call" in p for p in lockstep.complete_problems(receipt))
    receipt["bridged_calls"] = ["0x00401005"]
    problems = lockstep.complete_problems(receipt)
    assert any("bridged call" in p and "0x00401005" in p for p in problems), problems
