"""The .text gap audit and gap entry selection (cmre/gaps.py), on hand-made code."""
import struct

from cmre import gaps

TVA = 0x401000


def text_of(code: bytes, rdata: bytes = b"") -> gaps.Text:
    t = gaps.Text.__new__(gaps.Text)
    t.va, t.size, t.end, t.bytes = TVA, len(code), TVA + len(code), code
    t.data_sections = [(".rdata", 0x500000, rdata), (".data", 0x600000, b""), (".rsrc", 0x700000, b"")]
    return t


# 0x401000 listed: call 0x401010; push 0x401020; ret         (11 bytes)
# 0x40100b..0x401010 padding
# 0x401010 gap unit: push ebp; mov ebp,esp; pop ebp; ret     (called)
# 0x401015..0x401020 padding
# 0x401020 gap unit: same body                               (an address constant)
# 0x401025..0x401030 padding
# 0x401030 gap unit: same body                               (held only in .rdata)
# 0x401035..0x401040 padding
# 0x401040 gap unit: same body                               (held only in a .text word at 0x401050)
# 0x401045..0x401050 padding, then the word (listed in one test, a gap in the other)
BODY = b"\x55\x8b\xec\x5d\xc3"
CODE = (b"\xe8" + struct.pack("<i", 0x401010 - 0x401005) + b"\x68" + struct.pack("<I", 0x401020) + b"\xc3"
        + b"\xcc" * 5 + BODY + b"\xcc" * 11 + BODY + b"\xcc" * 11 + BODY + b"\xcc" * 11 + BODY + b"\xcc" * 11
        + struct.pack("<I", 0x401040))


def units_by_start():
    text = text_of(CODE, rdata=struct.pack("<I", 0x401030))
    return {u.start: u for u in gaps.audit(text, [(0x401000, ((0x401000, 0x40100B),)),
                                                   (0x401050, ((0x401050, 0x401054),))])}


def test_the_audit_records_what_enters_each_gap_unit_at_its_start():
    units = units_by_start()
    assert {va: (u.kind, u.live, u.bucket) for va, u in units.items() if u.kind == "code"} == {
        0x401010: ("code", True, "code-live-called"),
        0x401020: ("code", True, "code-live-fnptr"),
        0x401030: ("code", True, "code-live-fnptr"),
        0x401040: ("code", True, "code-live-branch-tail")}  # the original audit's class for a .text word
    assert units[0x401010].entered == {"call"} and units[0x401020].entered == {"imm"}
    assert units[0x401030].entered == {"data"}
    assert units[0x401040].entered == {"text-dword"} and units[0x401040].text_words == [0x401050]


def test_a_word_in_gap_code_enters_a_unit_and_is_recorded():
    # the word at 0x401050 lies in a gap when no listed body covers it
    text = text_of(CODE, rdata=struct.pack("<I", 0x401030))
    units = {u.start: u for u in gaps.audit(text, [(0x401000, ((0x401000, 0x40100B),))])}
    word = next(u for u in units.values() if u.start <= 0x401050 < u.end)
    assert word.kind != "code"
    assert units[0x401040].entered == {"gap-dword"} and units[0x401040].text_words == [0x401050]


def rows(**entered):
    return [{"start": f"{va:08x}", "end": f"{va + 16:08x}", "size": "16", "live": "True", "kind": "code",
             "owner_fn": "fn_00400000", "entered": kinds, "text_words": "00402000" if "dword" in kinds else ""}
            for va, kinds in ((int(k[1:], 16), v) for k, v in entered.items())]


def test_candidates_take_calls_constants_data_and_text_words_outside_jump_tables():
    table = rows(a401000="call", a401100="imm", a401200="data", a401300="text-dword", a401400="jmp")
    assert gaps.candidates(table) == {0x401000, 0x401100, 0x401200}  # no flows yet: no .text word counts
    assert gaps.candidates(table, tables=[]) == {0x401000, 0x401100, 0x401200, 0x401300}
    assert gaps.candidates(table, tables=[(0x401ff0, 0x402010)]) == {0x401000, 0x401100, 0x401200}


def test_a_small_or_dead_unit_is_no_candidate():
    table = rows(a401000="call")
    assert gaps.candidates([{**table[0], "size": "4", "end": "00401004"}]) == set()
    assert gaps.candidates([{**table[0], "live": "False"}]) == set()


def test_a_round_drops_what_the_recompiler_refuses_and_adds_what_it_calls():
    cands, code = {0x401100, 0x401200, 0x401300}, {0x401100, 0x401200, 0x401300, 0x401400, 0x401500}
    refusals = {
        0x401000: "lift problem: control flow leaves region at 0x00401100",  # its flow runs into a candidate
        0x401200: "lift problem: decoded 8 instruction bytes but Ghidra body is 16",  # a refused candidate
        0x401250: "lift problem: declared jump table at 0x00401260: unused",  # a function the candidate after cut
        0x401300: "lift problem: call to non-entry 0x00401400 at 0x00401305",  # a call to a code unit: add it
        0x401310: "lift problem: call to non-entry 0x00401500 at 0x00401315",  # already dropped: never again
    }
    entries = sorted({0x401000, 0x401250, 0x401310} | cands)
    drop, add = gaps.decide(refusals, cands, code, dropped={0x401500}, entries=entries)
    assert drop == {0x401100, 0x401200, 0x401300} and add == {0x401400}


def test_a_candidate_that_cuts_the_flow_before_it_is_dropped_not_the_function_it_cut():
    """A candidate inside an earlier unit's flow (a switch case held in a .text word, or an integer in .data that
    looks like a code address) ends that unit's region: the cut unit refuses for a branch or a jump table past its
    region end. The cutter goes; a refusal reaching only past a listed function's entry drops the refused unit."""
    cands = {0x401000, 0x401080, 0x402000, 0x403000}
    entries = sorted(cands | {0x402040})
    refusals = {0x401000: "lift problem: jump table 0x4010c0 outside the region at 0x0040107a",
                0x402000: "lift problem: branch to 0x00402100 outside region at 0x00402030",
                0x403000: "lift problem: branch to 0x00403010 outside region at 0x00403008"}
    drop, _ = gaps.decide(refusals, cands, set(cands), set(), entries=entries)
    assert drop == {0x401080, 0x402000, 0x403000}


def test_a_called_unit_too_small_for_an_entry_jump_takes_the_unit_it_runs_into(tmp_path):
    """fn_006a8810 (sub esp,0x14; ...) is called, but a .text word at its 5th byte split the audit's unit there:
    4 bytes cannot hold an entry jump. A unit entered by a call, constant or data word that runs on into the next
    unit of the same chunk becomes one entry over both; the unit it took is no candidate of its own."""
    table = rows(a401000="call", a401100="text-dword", a401200="imm")
    table[0].update(end="00401004", size="4", falls="True")
    table[1].update(start="00401004", end="00401030", size="44")
    assert gaps.candidates(table, tables=[]) == {0x401000, 0x401200}
    assert gaps.candidates([{**table[0], "falls": "False"}] + table[1:], tables=[]) == {0x401004, 0x401200}
    called = [table[0], {**table[1], "entered": "imm"}, table[2]]  # an entry of its own is not taken
    assert gaps.candidates(called, tables=[]) == {0x401004, 0x401200}
    out = tmp_path / "entries.tsv"
    gaps.write_entries(out, table, {0x401000: 0x30, 0x401200: 16})
    assert [(r["start"], r["end"], r["size"]) for r in gaps.read_units(out)] == [
        ("00401000", "00401030", "48"), ("00401200", "00401210", "16")]


def test_a_small_unit_with_a_gap_after_it_is_still_no_candidate():
    table = rows(a401000="call", a401100="imm")
    table[0].update(end="00401004", size="4", falls="True")
    assert gaps.candidates(table, tables=[]) == {0x401100}


def test_the_audit_records_a_unit_that_runs_on_into_the_next():
    # listed: call 0x401010; push 0x401014; ret, then a gap chunk: sub esp,0x14; push esi | pop esi; add esp,0x14; ret
    code = (b"\xe8" + struct.pack("<i", 0x401010 - 0x401005) + b"\x68" + struct.pack("<I", 0x401014) + b"\xc3"
            + b"\xcc" * 5 + b"\x83\xec\x14\x56" + b"\x5e\x83\xc4\x14\xc3" + b"\xcc" * 7)
    units = {u.start: u for u in gaps.audit(text_of(code), [(0x401000, ((0x401000, 0x40100B),))])}
    assert (units[0x401010].size, units[0x401010].falls, units[0x401010].entered) == (4, True, {"call"})
    assert (units[0x401014].falls, units[0x401014].entered) == (False, {"imm"})


def test_the_audit_takes_ghidra_bodies_range_by_range():
    """fn_0041bc20's body is three ranges: the hole between two ranges is a gap, and a range after the first is the
    function's own code, never a gap unit. References come from every listed range."""
    # 0x401000 range 1: call 0x401010; jmp 0x401020           (10 bytes)
    # 0x40100a..0x401010 padding; 0x401010: the hole's code (push ebp; mov ebp,esp; pop ebp; ret)
    # 0x401015..0x401020 padding; 0x401020 range 2: push 0x401030; ret   (6 bytes)
    # 0x401026..0x401030 padding; 0x401030: a gap unit entered by range 2's constant
    code = (b"\xe8" + struct.pack("<i", 0x401010 - 0x401005) + b"\xe9" + struct.pack("<i", 0x401020 - 0x40100A)
            + b"\xcc" * 6 + BODY + b"\xcc" * 11 + b"\x68" + struct.pack("<I", 0x401030) + b"\xc3" + b"\xcc" * 10
            + BODY + b"\xcc" * 11)
    units = {u.start: u for u in gaps.audit(text_of(code), [(0x401000, ((0x401000, 0x40100A), (0x401020, 0x401026)))])}
    code_units = {va: (u.entered, u.owner) for va, u in units.items() if u.kind == "code"}
    assert code_units == {0x401010: ({"call"}, 0x401000), 0x401030: ({"imm"}, 0x401000)}


def test_an_instruction_crossing_the_end_of_a_gap_is_not_the_gap_s_code():
    # listed 0x401000 (ret); gap code at 0x401010, then `push 0x401030` at 0x401015 running into listed 0x401018
    code = (b"\xc3" + b"\xcc" * 15 + BODY + b"\x68" + struct.pack("<I", 0x401030) + b"\xc3"
            + b"\xcc" * (0x401030 - 0x40101B) + BODY + b"\xcc" * 11)
    units = {u.start: u for u in gaps.audit(text_of(code), [(0x401000, ((0x401000, 0x401001),)),
                                                          (0x401018, ((0x401018, 0x40101B),))])}
    assert units[0x401030].entered == set() and not units[0x401030].live


def test_an_unaligned_pointer_table_names_the_words_it_was_judged_by():
    # gap from 0x401001: three bytes, three aligned .text pointers to 0x401040, an invalid byte
    words = struct.pack("<III", 0x401040, 0x401040, 0x401040)
    code = b"\xc3" + b"\xff" * 3 + words + b"\xff" + b"\xcc" * (0x401040 - 0x401011) + BODY + b"\xcc" * 11
    units = {u.start: u for u in gaps.audit(text_of(code), [(0x401000, ((0x401000, 0x401001),))])}
    table = next(u for u in units.values() if u.start <= 0x401004 < u.end)
    assert table.kind.startswith("data-") and "tblword" in units[0x401040].entered


def test_jump_table_ranges_that_overlap_still_cover_their_words():
    table = rows(a401300="text-dword")
    table[0]["text_words"] = "00402008"
    assert gaps.candidates(table, tables=[(0x402000, 0x402020), (0x402004, 0x402006)]) == set()
