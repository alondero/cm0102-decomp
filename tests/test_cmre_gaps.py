"""The .text gap audit and gap entry selection (cmre/gaps.py), on hand-made code."""
import struct
from types import SimpleNamespace

import pytest

from cmre import env, gaps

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


FN = b"\x55\x8b\xec\x5d\xc3"   # push ebp; mov ebp,esp; pop ebp; ret


def test_the_sweep_steps_over_a_jump_table_listed_code_reads():
    """0x0042e340: fn_0042de50's `jmp [eax*4+table]` reads a table in the gap after it. Decoded as instructions the
    table runs the sweep off by a byte, through the padding and into the function after it (0x0042e380, named by an
    .rdata word): its start was never an instruction start, so never a unit. The sweep takes the table's words as
    data and resumes after them."""
    code = (b"\xff\x24\x85" + struct.pack("<I", 0x401008) + b"\xc3"        # 0x401000 listed: jmp [eax*4+0x401008]
            + struct.pack("<3I", 0x401014, 0x401014, 0x401014) + FN + b"\xcc" * 8)
    text = text_of(code, rdata=struct.pack("<I", 0x401014))
    units = {u.start: u for u in gaps.audit(text, [(0x401000, ((0x401000, 0x401008),))])}
    assert units[0x401014].kind == "code" and units[0x401014].entered >= {"data"}
    assert units[0x401008].kind == "data-text-ptr-table" and units[0x401008].end == 0x401014


def test_only_a_scale_4_read_by_listed_code_makes_a_table():
    """Review r2: a word-indexed or byte-indexed lookup is no table of pointers, in listed code as in gap code."""
    for scale, sib in ((4, b"\x85"), (2, b"\x45"), (1, b"\x05"), (8, b"\xc5")):
        code = (b"\x0f\xb7\x04" + sib + struct.pack("<I", 0x401009) + b"\xc3"   # movzx eax, word [eax*S+0x401009]
                + struct.pack("<2I", 0x401011, 0x401011) + FN + b"\xcc" * 8)
        units = {u.start: u for u in gaps.audit(text_of(code), [(0x401000, ((0x401000, 0x401009),))])}
        assert (units[0x401009].kind == "data-text-ptr-table") == (scale == 4), scale


def test_the_sweep_steps_over_a_jump_table_gap_code_reads():
    """0x00640560: gap code (0x00640480) reads the table after it; the function after the table (0x00640590, which
    listed code pushes) starts a unit."""
    code = (b"\x68" + struct.pack("<I", 0x401019) + b"\xc3"                # 0x401000 listed: push 0x401019; ret
            + b"\xff\x24\x8d" + struct.pack("<I", 0x40100D)               # 0x401006 gap: jmp [ecx*4+0x40100d]
            + struct.pack("<3I", 0x401019, 0x401019, 0x401019) + FN + b"\xcc" * 8)
    text = text_of(code)
    units = {u.start: u for u in gaps.audit(text, [(0x401000, ((0x401000, 0x401006),))])}
    assert units[0x401019].kind == "code" and "imm" in units[0x401019].entered
    assert units[0x40100D].kind == "data-text-ptr-table" and units[0x40100D].end == 0x401019


def test_the_sweep_resyncs_where_an_instruction_swallows_alignment_padding():
    """0x007e5c00: decoding a byte index table lands a `02 90 <disp32>` that eats the nop padding before the next
    function and its first bytes. An instruction that holds two or more padding bytes just before a 16-aligned
    address it crosses ends there: the padding is a run, the function after it a unit."""
    code = (b"\x68" + struct.pack("<I", 0x401010) + b"\xc3"               # 0x401000 listed: push 0x401010; ret
            + b"\x02" * 7 + b"\x90" * 3 + FN + b"\xcc" * 11)                 # 0x401006 gap; 0x401010: FN
    text = text_of(code)
    units = {u.start: u for u in gaps.audit(text, [(0x401000, ((0x401000, 0x401006),))])}
    assert units[0x401010].kind == "code" and "imm" in units[0x401010].entered
    assert not any(u.start < 0x401010 < u.end for u in units.values())


def test_a_whole_unit_ending_in_a_jump_before_one_pad_byte_is_code():
    """0x00953b85, a C++ exception handler stub (`mov eax, funcinfo; jmp __CxxFrameHandler`) a game function pushes
    as its frame's handler, keeps the one int3 before the next function: a padding run needs two bytes. Windows calls
    it while a C++ exception unwinds, so it must be code; its own last instruction but that byte ends it."""
    for pad in (b"\xcc", b"\x90"):
        stub = b"\xb8" + struct.pack("<I", 0x401100) + b"\xe9" + struct.pack("<i", 0x401000 - 0x401015)
        code = (b"\x68" + struct.pack("<I", 0x40100B) + b"\xc3"               # 0x401000 listed: push 0x40100b
                + b"\xcc" * 5 + stub + pad + FN + b"\xcc" * 11)               # 0x40100b: stub + pad; 0x401016 listed
        units = {u.start: u for u in gaps.audit(text_of(code), [(0x401000, ((0x401000, 0x401006),)),
                                                                (0x401016, ((0x401016, 0x40101B),))])}
        assert units[0x40100B].kind == "code" and units[0x40100B].end == 0x401016, pad


def test_a_unit_ending_in_a_call_that_never_returns_before_one_pad_byte_is_code():
    """0x00937d70, a callback fn_009375d0 stores, ends `push 0x1101; push eax; call 0x0094791c`, which never
    returns (the inventory says so). An indirect call names no target."""
    listed = [(0x401000, ((0x401000, 0x401006),)), (0x401020, ((0x401020, 0x401025),))]
    code = (b"\x68" + struct.pack("<I", 0x40100B) + b"\xc3"
            + b"\xcc" * 5 + b"\x68\x01\x11\x00\x00\xe8" + struct.pack("<i", 0x401020 - 0x401015)
            + b"\x90" + b"\xcc" * 10 + FN + b"\xcc" * 11)                     # call, one nop, then int3 padding
    assert {u.start: u for u in gaps.audit(text_of(code), listed)}[0x40100B].kind == "unknown"
    units = {u.start: u for u in gaps.audit(text_of(code), listed, noreturn={0x401020})}
    assert units[0x40100B].kind == "code" and units[0x40100B].end == 0x401016
    code = (b"\x68" + struct.pack("<I", 0x40100B) + b"\xc3"
            + b"\xcc" * 5 + b"\x68\x01\x11\x00\x00\xff\xd0"                      # push 0x1101; call eax
            + b"\x90" + b"\xcc" * 13 + FN + b"\xcc" * 11)
    assert {u.start: u for u in gaps.audit(text_of(code), listed, noreturn={0x401020, 0})}[0x40100B].kind == "unknown"


def test_a_jump_ended_run_holding_another_named_start_stays_unknown():
    """Review r3 (gap tails): data D decoding as fall-through into a named fragment A that ends `jmp; int3` must not
    become code through A's ending. A whole unit is promoted only when nothing names an address inside it, so D, A
    and the run they form all stay unknown, and so does a unit running on into the entry after it (0x005752e0, and a
    byte table such as 0x008b9700 that decodes up to fn_008b9740)."""
    frag = b"\xb8" + struct.pack("<I", 0x401100) + b"\xe9" + struct.pack("<i", 0x401000 - 0x40101A)
    code = (b"\x68" + struct.pack("<I", 0x401015) + b"\xc3"                   # 0x401000 listed: push 0x401015 (A)
            + b"\xcc" * 5 + b"\x02\x02\x02\x02\x02\x02\x02\x02\x02\x02"    # 0x40100b: D, `add al, [edx]` x5
            + frag + b"\xcc" + b"\xcc" * 5 + FN + b"\xcc" * 11)              # 0x401015: A + pad; 0x401020 listed
    listed = [(0x401000, ((0x401000, 0x401006),)), (0x401020, ((0x401020, 0x401025),))]
    rdata = struct.pack("<I", 0x40100B)                                       # a data word names D
    units = {u.start: u for u in gaps.audit(text_of(code, rdata=rdata), listed)}
    assert all(u.kind == "unknown" for a, u in units.items() if 0x40100B <= a < 0x401020), \
        {hex(a): u.kind for a, u in units.items()}
    runon = (b"\x68" + struct.pack("<I", 0x40100B) + b"\xc3"
             + b"\xcc" * 5 + b"\xb8\x01\x00\x00\x00" + FN + b"\xcc" * 11)     # mov eax, 1; runs on into 0x401010
    entry = [(0x401000, ((0x401000, 0x401006),)), (0x401010, ((0x401010, 0x401015),))]
    assert {u.start: u for u in gaps.audit(text_of(runon), entry)}[0x40100B].kind == "unknown"


def test_a_jump_ended_run_entered_inside_by_gap_code_stays_unknown():
    """Review r1 (unit tails): a direct jump from gap code, or any other reference, into a run's interior names a
    fragment there as surely as listed code does, so data D falling into a fragment A that gap code jumps to stays
    unknown."""
    a = 0x401021
    frag = b"\xb8" + struct.pack("<I", 0x401100) + b"\xe9" + struct.pack("<i", 0x401000 - (a + 10))
    code = (b"\xc3" + b"\xcc" * 15                                            # 0x401000 listed: ret
            + b"\xe9" + struct.pack("<i", a - 0x401015) + b"\xcc\xcc"          # 0x401010 G: jmp A
            + b"\x02" * 10 + frag + b"\xcc" + FN + b"\xcc" * 11)              # 0x401017 D; 0x401021 A + pad; FN
    listed = [(0x401000, ((0x401000, 0x401001),)), (0x40102C, ((0x40102C, 0x401031),))]
    units = {u.start: u for u in gaps.audit(text_of(code, rdata=struct.pack("<2I", 0x401010, 0x401017)), listed)}
    assert units[0x401010].kind == "code"
    assert all(u.kind == "unknown" for at, u in units.items() if 0x401017 <= at < 0x40102C), \
        {hex(at): u.kind for at, u in units.items()}


def test_a_table_read_needs_two_text_words():
    """A read through `[reg*4+T]` whose first two words are not both .text addresses is not taken as a table: the
    sweep decodes on (a scaled read of a data array, or a misdecoded displacement)."""
    code = (b"\xff\x24\x85" + struct.pack("<I", 0x401008) + b"\xc3"
            + struct.pack("<I", 0x401014) + b"\x90\x90\x90\x90" + b"\x90" * 4 + FN + b"\xcc" * 8)
    text = text_of(code)
    units = {u.start: u for u in gaps.audit(text, [(0x401000, ((0x401000, 0x401008),))])}
    assert not any(u.kind == "data-text-ptr-table" and u.start == 0x401008 and u.end == 0x40100C
                   for u in units.values())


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


def test_a_dead_unit_is_no_candidate():
    table = rows(a401000="call")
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


def test_a_unit_that_may_be_data_is_dropped_itself_never_the_entry_after_it():
    """0x0042e379 starts on Ghidra-defined data (`weak`): decoded as code it runs into 0x0042e381, a real entry
    (named by an immediate). Its refusal drops itself; only a unit that can be code may name a cutter."""
    cands = {0x42E379, 0x42E381, 0x401000, 0x401080}
    entries = sorted(cands)
    refusals = {0x42E379: "lift problem: control flow leaves region at 0x0042e381",
                0x401000: "lift problem: control flow leaves region at 0x00401080"}
    drop, _ = gaps.decide(refusals, cands, set(cands), set(), entries=entries, weak={0x42E379},
                          firm={0x42E381, 0x401080})
    assert drop == {0x42E379, 0x401080}


def test_a_weak_unit_keeps_the_cutter_rule_against_anything_but_a_firm_entry():
    """Weakness only settles a boundary against a firm entry (direct evidence, not on defined data): a weak flow
    running into a word-held candidate drops that cutter."""
    cands = {0x46DD20, 0x46DD57}
    refusals = {0x46DD20: "lift problem: control flow leaves region at 0x0046dd57"}
    drop, add = gaps.decide(refusals, cands, set(cands), set(), entries=sorted(cands), weak={0x46DD20}, firm=set())
    assert drop == {0x46DD57} and add == set()


def test_a_call_decoded_from_a_weak_unit_adds_nothing():
    """A weak unit may be data: a call decoded from it is no evidence for its callee. Refused for it, the weak
    unit goes; a unit that can be code still adds the unit it calls."""
    cands = {0x500000, 0x600000}
    refusals = {0x500000: "lift problem: call to non-entry 0x00500100 at 0x00500010",
                0x600000: "lift problem: call to non-entry 0x00600100 at 0x00600010"}
    drop, add = gaps.decide(refusals, cands, set(cands) | {0x500100, 0x600100}, set(), entries=sorted(cands),
                            weak={0x500000}, firm=set())
    assert drop == {0x500000} and add == {0x600100}


def test_a_weak_flows_immediates_name_no_entry(monkeypatch):
    """A weak flow's constants are no evidence either: only a flow that can be code names a unit (flow-imm)."""
    from cmre import inventory
    table = rows(a401000="imm", a401100="imm") + [{**rows(a401200="")[0], "live": "False"},
                                                   {**rows(a401300="")[0], "live": "False"}]
    inv = type("I", (), {"functions": {0x400F00: None},
                         "in_defined_data": lambda self, va: 0x401100 <= va < 0x401104})()
    monkeypatch.setattr(inventory, "load", lambda: inv)
    monkeypatch.setattr(gaps, "_extend_refusals", lambda entries: {})
    names = {0x401000: [0x401200], 0x401100: [0x401300]}
    monkeypatch.setattr(gaps, "_discover_all",
                        lambda entries, vas, jobs, probes=None: {va: (None, [], [], names.get(va, [])) for va in vas})
    assert set(gaps.select(table, jobs=1)) == {0x401000, 0x401100, 0x401200}


def test_a_unit_starting_inside_an_instruction_a_pointer_names_is_refused():
    """0x0042e381 decoded as a unit start (a misaligned sweep over a jump table and padding), but an .rdata word
    names 0x0042e380, whose `mov edx,[ecx+0x2c]` covers it: an entry jump there would overwrite that instruction.
    Only a data-section word or listed code's call, jmp or imm counts (a .text word may be an immediate's bytes)."""
    code = b"\x90" * 8 + b"\x8b\x51\x2c\x8b\x41\x30\xc3"
    text = text_of(code)
    unit = lambda s, e, *ext: gaps.Unit(s, e, "code", "none", "entry-ref", 0x400000, ext=list(ext))
    units = [unit(0x401000, 0x401009, ("data.rdata", "00500000", 0x401008)),
             unit(0x401009, 0x40100C),
             unit(0x40100C, 0x40100F, ("text-dword", "00401100", 0x40100B))]
    got = gaps.straddled_starts(text, units)
    assert set(got) == {0x401009}
    assert "0x00401008" in got[0x401009] and "00500000" in got[0x401009]
    assert gaps.straddled_starts(None, []) == {}
    # a start the initialiser split adds after the audit is asked too
    assert set(gaps.straddled_starts(text, units, starts={0x401000, 0x40100A, 0x40100C})) == {0x40100A}


def test_select_never_takes_a_refused_start(monkeypatch):
    from cmre import inventory
    table = rows(a401000="imm", a401100="imm")
    inv = type("I", (), {"functions": {0x400F00: None}, "in_defined_data": lambda self, va: False})()
    monkeypatch.setattr(inventory, "load", lambda: inv)
    monkeypatch.setattr(gaps, "_extend_refusals", lambda entries: {})
    monkeypatch.setattr(gaps, "_discover_all", lambda entries, vas, jobs, probes=None: {va: (None, [], [], []) for va in vas})
    log = []
    assert set(gaps.select(table, jobs=1, log=log, refuse={0x401100: "inside 0x004010ff"})) == {0x401000}
    assert log[0]["refused_starts"] == {"0x00401100": "inside 0x004010ff"}


def test_select_trims_a_candidate_to_the_prefix_its_flow_decodes(monkeypatch):
    """0x0094b7a1 (exp's entry in the runtime's x87 module): the audit's unit runs on over code no reference names,
    so the flow decodes 69 of its 255 bytes and cpurec refuses the short decode. The candidate is tried again cut to
    the decoded prefix; what follows stays original code, for the residue to judge."""
    from cmre import inventory
    table = rows(a401000="imm")
    inv = type("I", (), {"functions": {0x400F00: None}, "in_defined_data": lambda self, va: False})()
    monkeypatch.setattr(inventory, "load", lambda: inv)
    monkeypatch.setattr(gaps, "_extend_refusals", lambda entries: {})
    short = "lift problem: decoded 5 instruction bytes but Ghidra body is 16"

    def discover(entries, vas, jobs, probes=None):
        return {va: ((short, [], [], [], 5) if entries.get(va) == 16 else (None, [], [], [])) for va in vas}
    monkeypatch.setattr(gaps, "_discover_all", discover)
    log = []
    assert gaps.select(table, jobs=1, log=log) == {0x401000: 5}
    assert log[1]["detail"]["trimmed"] == {"0x00401000": 5}


@pytest.mark.skipif(
    not (env.TARGET.is_file() and all(p.is_file() for p in (*env.INVENTORY_SHA256, *env.OPTIONAL_INVENTORY_SHA256))),
    reason="needs the supplied primary executable and the pinned inventory/body exports")
def test_a_short_decode_names_its_prefix_only_where_contiguous_and_table_free():
    from cmre import inventory, translit
    inv = inventory.load()
    saved = dict(inv.functions), list(inv.entries_sorted), dict(inv.bodies), set(inv.supplementary)
    try:
        gaps._extend({0x0094B7A1: 255})
        translit.facts()._lifted.pop(0x0094B7A1, None)
        why, *_, prefix = gaps._discover_one(0x0094B7A1)
        assert "decoded 69 instruction bytes but Ghidra body is 255" in why and prefix == 69
    finally:
        inv.functions.clear(), inv.functions.update(saved[0])
        inv.entries_sorted[:] = saved[1]
        inv.bodies.clear(), inv.bodies.update(saved[2])
        inv.supplementary.clear(), inv.supplementary.update(saved[3])
        inv._owner_index = None
        inv.__dict__.pop("_cpurec_entries", None)
        translit.facts()._lifted.pop(0x0094B7A1, None)


def test_a_prefix_with_a_computed_jump_is_not_trimmed(monkeypatch):
    """A computed jump or call in the prefix may reach the bytes after it (reviews r1, r2), so no prefix is named."""
    from types import SimpleNamespace
    from cmre import cpurec
    insn = lambda va, size, kind: SimpleNamespace(va=va, size=size, kind=kind)
    why = "lift problem: decoded 7 instruction bytes but Ghidra body is 16"
    flow = {0x401000: insn(0x401000, 2, "plain"), 0x401002: insn(0x401002, 5, "plain")}
    lifted = SimpleNamespace(problems=["decoded 7 instruction bytes but Ghidra body is 16"], tables={}, insns=flow)
    monkeypatch.setattr(cpurec, "T", SimpleNamespace(facts=lambda: SimpleNamespace(discover=lambda va: lifted)))
    assert gaps._decoded_prefix(0x401000, why) == 7
    for kind in ("indirect_jmp", "table_jmp", "indirect_call"):
        lifted.insns = dict(flow) | {0x401002: insn(0x401002, 5, kind)}
        assert gaps._decoded_prefix(0x401000, why) == 0, kind


def test_a_unit_the_recompiler_found_called_is_firm(monkeypatch):
    """A direct call the recompiler found in a flow that can be code is direct evidence: the unit it added is firm
    against a weak flow."""
    from cmre import inventory
    table = rows(a401000="imm", a401100="")
    inv = type("I", (), {"functions": {0x400F00: None}, "in_defined_data": lambda self, va: False})()
    monkeypatch.setattr(inventory, "load", lambda: inv)
    monkeypatch.setattr(gaps, "_extend_refusals", lambda entries: {})
    firms = []

    def discover(entries, vas, jobs, probes=None):
        return {va: ("lift problem: call to non-entry 0x00401100 at 0x00401002" if va == 0x401000 and
                     0x401100 not in entries else None, [], [], []) for va in vas}

    def decide(refusals, cands, code, dropped, entries, weak=frozenset(), firm=frozenset()):
        firms.append(set(firm))
        return gaps.__dict__["_decide"](refusals, cands, code, dropped, entries, weak, firm)
    monkeypatch.setattr(gaps, "_decide", gaps.decide, raising=False)
    monkeypatch.setattr(gaps, "decide", decide)
    monkeypatch.setattr(gaps, "_discover_all", discover)
    gaps.select(table, jobs=1)
    assert 0x401100 in firms[-1]


def test_a_short_unit_is_weak_only_for_defined_data_inside_it():
    from cmre import inventory
    table = [{**rows(a401000="imm")[0], "end": "00401003", "size": "3"}, *rows(a401010="imm")]
    inv = type("I", (), {"in_defined_data": lambda self, va: va in (0x401003, 0x401012)})()
    assert gaps.weak_units(table, inv) == {0x401010}


def test_select_names_the_units_that_start_on_defined_data_weak(monkeypatch):
    from cmre import inventory
    table = rows(a401000="imm", a401100="imm")
    inv = type("I", (), {"functions": {0x400F00: None},
                         "in_defined_data": lambda self, va: 0x401102 <= va < 0x401110})()
    monkeypatch.setattr(inventory, "load", lambda: inv)
    monkeypatch.setattr(gaps, "_extend_refusals", lambda entries: {})
    seen = {}

    def decide(refusals, cands, code, dropped, entries, weak=frozenset(), firm=frozenset()):
        seen["weak"], seen["firm"] = weak, firm
        return set(), set()
    monkeypatch.setattr(gaps, "decide", decide)
    monkeypatch.setattr(gaps, "_discover_all", lambda entries, vas, jobs, probes=None: {va: (None, [], [], []) for va in vas})
    gaps.select(table, jobs=1)
    assert seen["weak"] == {0x401100} and seen["firm"] == {0x401000}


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


def test_a_candidate_kept_for_a_text_word_a_later_jump_table_covers_is_stale():
    table = rows(a401000="call", a401300="text-dword", a401400="text-dword;data", a401500="text-dword")
    cands = {0x401000, 0x401300, 0x401400, 0x401500}
    covered = [(0x401ff0, 0x402010)]
    assert gaps.stale(table, cands, covered, called={0x401500}) == {0x401300}
    assert gaps.stale(table, cands, [], called=set()) == set()


def test_the_gaps_cannot_be_told_without_every_function_s_body_ranges():
    class Inv:
        functions = {0x401000: None, 0x401050: None}
        bodies = {0x401000: ((0x401000, 0x401010),)}
    with pytest.raises(ValueError, match="no body ranges"):
        gaps.listed_bodies(Inv())
    Inv.bodies[0x401050] = ((0x401050, 0x401060), (0x401070, 0x401080))
    assert gaps.listed_bodies(Inv()) == [(0x401000, ((0x401000, 0x401010),)),
                                         (0x401050, ((0x401050, 0x401060), (0x401070, 0x401080)))]


# the CRT's initialiser walk: for (p = begin; p < end; ++p) if (*p) (*p)();
WALK = bytes.fromhex("57" "8b7c2408" "3b7c240c" "730d" "8b17" "85d2" "7402" "ffd2" "83c704" "ebed" "5f" "c3")


def walk_text(table_words, walk=WALK):
    # 0x401000 caller: push end; push begin; call 0x401100; ret. 0x401100 the walk. 0x401200.. gap code.
    begin, end = 0x500000, 0x500000 + 4 * len(table_words)
    code = bytearray(b"\xcc" * 0x300)
    caller = b"\x68" + struct.pack("<I", end) + b"\x68" + struct.pack("<I", begin)
    caller += b"\xe8" + struct.pack("<i", 0x401100 - (TVA + len(caller) + 5)) + b"\xc3"
    code[0:len(caller)] = caller
    code[0x100:0x100 + len(walk)] = walk
    code[0x200:0x21e] = BODY * 6
    text = text_of(bytes(code), rdata=struct.pack(f"<{len(table_words)}I", *table_words))
    bodies = [(0x401000, ((0x401000, 0x401000 + len(caller)),)), (0x401100, ((0x401100, 0x401100 + len(walk)),))]
    return text, bodies


def test_the_crt_initialiser_walk_is_recognised_by_its_instructions():
    text, bodies = walk_text([0])
    assert gaps.initialiser_walks(text, bodies) == {0x401100}
    stride8 = WALK.replace(bytes.fromhex("83c704"), bytes.fromhex("83c708"))
    no_test = WALK.replace(bytes.fromhex("85d2" "7402"), bytes.fromhex("9090" "9090"))
    for other in (stride8, no_test):
        text, bodies = walk_text([0], walk=other)
        assert gaps.initialiser_walks(text, bodies) == set()


def test_every_word_of_a_table_the_walk_is_given_is_an_entry():
    text, bodies = walk_text([0, 0x401000, 0x40120a, 0x401200])
    rows = [{"start": "00401200", "end": "0040121e", "size": "30", "live": "True", "kind": "code",
             "owner_fn": "fn_00401100", "entered": "data", "text_words": ""}]
    assert gaps.initialiser_entries(text, bodies, rows) == {
        0x40120a: "initialiser table 0x00500000..0x00500010 walked by fn_00401100",
        0x401200: "initialiser table 0x00500000..0x00500010 walked by fn_00401100"}


def test_a_table_entry_inside_a_unit_splits_it_and_marks_both_rows():
    table = rows(a401100="data")
    table[0].update(end="00401140", size="64")
    out = {r["start"]: r for r in gaps.split_rows(table, {0x401100: "initialiser table", 0x401120: "initialiser table"})}
    assert (out["00401100"]["end"], out["00401100"]["evidence"]) == ("00401120", "initialiser table")
    assert "init" in out["00401100"]["entered"].split(";")
    assert (out["00401120"]["end"], out["00401120"]["size"], out["00401120"]["entered"]) == ("00401140", "32", "init")
    assert gaps.candidates(list(out.values())) == {0x401100, 0x401120}


def test_a_candidate_whose_flow_falls_back_into_its_entry_is_refused_as_the_generator_would(monkeypatch):
    from types import SimpleNamespace
    from cmre import cpurec
    insn = lambda va, size, kind="plain", target=None: SimpleNamespace(va=va, size=size, kind=kind, target=target,
                                                                       mnemonic=kind, op_str="", raw=b"\x90" * size)
    # a loop head below the entry that falls into it: the C runs the entry first, so nothing follows it there
    looped = {0x400ffe: insn(0x400ffe, 2), 0x401000: insn(0x401000, 2, "jcc", 0x400ffe), 0x401002: insn(0x401002, 1, "ret")}
    monkeypatch.setattr(cpurec, "discover", lambda va: SimpleNamespace(insns=looped, tables={}))
    why, targets, *_ = gaps._discover_one(0x401000)
    assert "falls through to 0x00401000" in why
    straight = {0x401000: insn(0x401000, 2, "jcc", 0x401003), 0x401002: insn(0x401002, 1), 0x401003: insn(0x401003, 1, "ret")}
    monkeypatch.setattr(cpurec, "discover", lambda va: SimpleNamespace(insns=straight, tables={}))
    assert gaps._discover_one(0x401000)[:3] == (None, [0x401003], [])


def test_a_candidate_another_flow_branches_into_past_its_start_is_cut():
    seen = {0x403000: {0x401003, 0x402000, 0x402005}, 0x402000: {0x402003}}  # 0x402000's own branch is a label in its C
    assert gaps.window_cut({0x401000, 0x402000}, seen) == {0x401000}


def test_the_order_check_is_asked_for_the_extended_entries_only(monkeypatch):
    import concurrent.futures as cf
    asked = []

    class Pool:
        def __init__(self, jobs, initializer, initargs):
            pass

        def __enter__(self):
            return self

        def __exit__(self, *exc):
            return False

        def map(self, fn, *iterables, chunksize=1):
            return [fn(*args) for args in zip(*iterables)]

    monkeypatch.setattr(cf, "ProcessPoolExecutor", Pool)
    monkeypatch.setattr(gaps, "_discover_one", lambda va, check_order=True: asked.append((va, check_order)) or (None, [], []))
    gaps._discover_all({0x401050: 16}, [0x401000, 0x401050], 2)
    assert asked == [(0x401000, False), (0x401050, True)]


def test_a_table_outside_every_data_section_is_ignored():
    text, bodies = walk_text([0x401200])
    caller = b"\x68" + struct.pack("<I", 0x900010) + b"\x68" + struct.pack("<I", 0x900000)
    caller += b"\xe8" + struct.pack("<i", 0x401100 - (TVA + len(caller) + 5)) + b"\xc3"
    text.bytes = caller + text.bytes[len(caller):]
    rows = [{"start": "00401200", "end": "0040121e", "size": "30", "live": "True", "kind": "code",
             "owner_fn": "fn_00401100", "entered": "data", "text_words": ""}]
    assert gaps.initialiser_entries(text, bodies, rows) == {}


def test_a_walk_with_a_segment_override_or_a_narrow_read_is_not_the_walk():
    fs_read = WALK.replace(bytes.fromhex("8b17"), bytes.fromhex("648b17"))
    word_read = WALK.replace(bytes.fromhex("8b17" "85d2"), bytes.fromhex("668b17" "85d2"))
    for other in (fs_read, word_read):
        text, bodies = walk_text([0], walk=other)
        assert gaps.initialiser_walks(text, bodies) == set()


def test_loop_and_jecxz_targets_count_for_the_window(monkeypatch):
    from types import SimpleNamespace
    from cmre import cpurec
    insn = lambda va, raw, mnemonic: SimpleNamespace(va=va, size=len(raw), kind="plain", target=None, mnemonic=mnemonic,
                                                     op_str="", raw=raw)
    insns = {0x401000: insn(0x401000, b"\xe2\x10", "loop"),          # to 0x401012
             0x401002: insn(0x401002, b"\xe3\xf0", "jecxz"),         # back to 0x400ff4
             0x401004: insn(0x401004, b"\x67\xe3\x05", "jcxz"),     # to 0x40100c
             0x401007: SimpleNamespace(va=0x401007, size=1, kind="ret", target=None, mnemonic="ret", op_str="", raw=b"\xc3")}
    monkeypatch.setattr(cpurec, "discover", lambda va: SimpleNamespace(insns=insns, tables={}))
    assert gaps._discover_one(0x401000)[:3] == (None, [0x400FF4, 0x40100C, 0x401012], [])


def test_a_flow_the_order_check_refuses_still_names_its_targets(monkeypatch):
    from types import SimpleNamespace
    from cmre import cpurec
    insn = lambda va, size, kind="plain", target=None: SimpleNamespace(va=va, size=size, kind=kind, target=target,
                                                                       mnemonic=kind, op_str="", raw=b"")
    looped = {0x400ffe: insn(0x400ffe, 2), 0x401000: insn(0x401000, 2, "jcc", 0x400ffe), 0x401002: insn(0x401002, 1, "ret")}
    monkeypatch.setattr(cpurec, "discover", lambda va: SimpleNamespace(insns=looped, tables={}))
    why, targets, *_ = gaps._discover_one(0x401000)
    assert "falls through" in why and targets == [0x400ffe]


def test_only_a_candidate_s_own_flow_takes_the_generator_s_order_check(monkeypatch):
    from types import SimpleNamespace
    from cmre import cpurec
    insn = lambda va, size, kind="plain", target=None: SimpleNamespace(va=va, size=size, kind=kind, target=target,
                                                                       mnemonic=kind, op_str="", raw=b"\x90" * size)
    looped = {0x400ffe: insn(0x400ffe, 2), 0x401000: insn(0x401000, 2, "jcc", 0x400ffe), 0x401002: insn(0x401002, 1, "ret")}
    monkeypatch.setattr(cpurec, "discover", lambda va: SimpleNamespace(insns=looped, tables={}))
    assert gaps._discover_one(0x401000, check_order=False)[0] is None   # a listed function the build would judge itself
    assert "falls through" in gaps._discover_one(0x401000, check_order=True)[0]


def test_initialiser_entries_are_taken_unless_turned_off(tmp_path, monkeypatch):
    from cmre import cli, env, inventory
    asked, split = [], []
    row = {"start": "00401000", "end": "00401010", "size": "16", "live": "True", "kind": "code", "entered": "call"}
    monkeypatch.setattr(env, "target_bytes", lambda: b"")
    monkeypatch.setattr(gaps, "Text", lambda data: None)
    monkeypatch.setattr(inventory, "load", lambda: SimpleNamespace(functions={
        0x401020: SimpleNamespace(noreturn=True), 0x401030: SimpleNamespace(noreturn=False)}))
    monkeypatch.setattr(gaps, "listed_bodies", lambda inv: [])
    seen = []
    monkeypatch.setattr(gaps, "audit", lambda text, bodies, noreturn=frozenset(): seen.append(set(noreturn)) or [])
    monkeypatch.setattr(gaps, "write_units", lambda path, units, text: path.write_bytes(b""))   # the command
    monkeypatch.setattr(env, "pinned_inputs", dict)                              # hashes what it wrote
    monkeypatch.setattr(gaps, "read_units", lambda path: [dict(row)])
    monkeypatch.setattr(gaps, "initialiser_entries", lambda text, bodies, rows: asked.append(1) or {0x401008: "table"})
    monkeypatch.setattr(gaps, "split_rows", lambda rows, evidence: split.append(evidence) or rows)
    asked_starts = []
    monkeypatch.setattr(gaps, "straddled_starts",
                        lambda text, units, starts=None: asked_starts.append(starts) or {})
    monkeypatch.setattr(gaps, "select", lambda rows, jobs, log, refuse: {})
    monkeypatch.setattr(gaps, "write_entries", lambda path, rows, entries: path.write_bytes(b""))
    assert cli.main(["gaps", "--out", str(tmp_path / "a"), "--no-initialiser-entries"]) == 0
    assert (asked, split) == ([], [{}])
    assert cli.main(["gaps", "--out", str(tmp_path / "b")]) == 0
    assert (asked, split[-1]) == ([1], {0x401008: "table"})
    assert asked_starts[-1] == {0x401000}   # the starts select sees, after the initialiser split (here the stub's rows)
    assert seen[-1] == {0x401020}           # the inventory's noreturn functions reach the audit


def test_a_short_live_code_unit_is_a_candidate():
    """Under the 5-byte entry jump it is linked, never patched (the build), so the bytes after it do not matter."""
    short = {**rows(a5961c0="imm")[0], "size": "3", "end": "005961c3"}
    assert gaps.candidates([short]) == {0x5961c0}
    assert gaps.candidates([{**short, "end": "005961c0"}]) == set()            # empty: nothing to enter


def test_a_unit_a_decoded_flow_names_as_a_constant_is_a_candidate():
    """`push 0x453bb0` in an initialiser's flow (an exit callback for atexit): the audit's linear sweep of a unit that
    starts with a jump table never decodes it, so the unit is marked unreferenced; the decoded flow names it."""
    table = [{**rows(a453bb0="imm")[0], "live": "False", "entered": "", "end": "00453bba", "size": "10"},
             {**rows(a453bc0="imm")[0], "live": "False", "entered": "", "kind": "data", "end": "00453bd0",
              "size": "16"}]
    assert gaps.constant_entries(table, {0x453BB0, 0x453BC0, 0x453BB4, 7}) == {0x453BB0}


def test_a_flows_immediates_are_its_typed_immediate_operands():
    from cmre import lift
    def imm(raw):
        return gaps._immediates(lift.Insn(0x401000, bytes.fromhex(raw), "", ""))
    assert imm("68b03b4500") == {0x453BB0}                       # push 0x453bb0
    assert imm("c7442404c03b4500") == {0x453BC0}                 # mov dword ptr [esp + 4], 0x453bc0
    assert imm("c705b03b450001000000") == {1}                    # mov dword ptr [0x453bb0], 1: a displacement
    assert imm("83c0cc") == {0xFFFFFFCC}                         # add eax, -0x34
    assert imm("e8ab2b0500") == set()                            # call 0x453bb0: a branch target, not a constant
    assert imm("e9ab2b0500") == set() and imm("e2fe") == set() and imm("e3fe") == set()
    assert imm("ea b03b4500 1b00".replace(" ", "")) == set()     # a far jump's pointer


def test_a_refused_discovery_has_the_same_fields_as_a_decoded_one(monkeypatch):
    from cmre import cpurec
    monkeypatch.setattr(cpurec, "discover", lambda va: (_ for _ in ()).throw(ValueError("no")))
    assert gaps._discover_one(0x401000) == ("no", [], [], [])


def test_a_unit_only_a_flow_constant_names_is_selected_and_reaches_the_build(tmp_path, monkeypatch):
    """Named by `push imm` in a listed function's flow and by nothing the audit saw: selected, kept in the rounds
    after (it is not stale), marked live in the entries table with the evidence, and read back for the build."""
    from cmre import inventory
    table = [{**rows(a401100="imm")[0], "live": "False", "entered": ""}]
    monkeypatch.setattr(inventory, "load", lambda: type("I", (), {"functions": {0x401000: None},
                                                                  "in_defined_data": lambda self, va: False})())
    monkeypatch.setattr(gaps, "_extend_refusals", lambda entries: {})
    monkeypatch.setattr(gaps, "_discover_all", lambda entries, vas, jobs, probes=None: {
        va: (None, [], [], [0x401100] if va == 0x401000 else []) for va in vas})
    assert gaps.select(table, jobs=1) == {0x401100: 16}
    assert table[0]["live"] == "True" and "flow-imm" in table[0]["entered"].split(";")
    gaps.write_entries(tmp_path / "entries.tsv", table, {0x401100: 16})
    assert inventory.code_units(tmp_path / "entries.tsv") == {0x401100: 16}
def test_discovery_names_a_flows_immediate_operands(monkeypatch):
    from cmre import cpurec, lift
    insns = {0x401000: lift.Insn(0x401000, bytes.fromhex("68b03b4500"), "push", "0x453bb0"),
             0x401005: lift.Insn(0x401005, bytes.fromhex("8b0d10204000"), "mov", "ecx, dword ptr [0x402010]"),
             0x40100b: lift.Insn(0x40100b, bytes.fromhex("c7442404c03b4500"), "mov", "dword ptr [esp + 4], 0x453bc0"),
             0x401013: lift.Insn(0x401013, bytes.fromhex("c3"), "ret", "")}
    monkeypatch.setattr(cpurec, "discover", lambda va: type("L", (), {"insns": insns, "tables": {}})())
    monkeypatch.setattr(cpurec, "_check_flow", lambda order, insns: None)
    monkeypatch.setattr(cpurec, "_emission_order", lambda va, insns: [])
    why, targets, ranges, constants = gaps._discover_one(0x401000)
    assert constants == [0x453BB0, 0x453BC0]                     # the displacement 0x402010 is no constant


def residue_case(rdata=b"", flow_extra=b"", stray=b"", kinds=None, stray_kind=None, more_flows=None):
    """0x401000 flow: push 0x401020; [flow_extra]; ret. Uncovered: A 0x401020 (the flow pushes it), B 0x401030 (an
    .rdata word at 0x500000 names it), C 0x401040 (nothing names it), D 0x401050 `jmp [eax*4+0x500010]` with cases
    at 0x401057 and 0x401058 listed in .rdata at 0x500010, and `stray` at 0x401070 (a unit of `stray_kind`, else in
    no unit, so data-like). Returns live bytes by unit start."""
    flow = b"\x68" + struct.pack("<I", 0x401020) + flow_extra + b"\xc3"
    code = bytearray(b"\xcc" * 0x80)
    code[0:len(flow)] = flow
    for at in (0x20, 0x30, 0x40):
        code[at:at + 5] = BODY
    code[0x50:0x59] = b"\xff\x24\x85" + struct.pack("<I", 0x500010) + b"\xc3\xc3"
    code[0x70:0x70 + len(stray)] = stray
    kinds = kinds or {}
    row = lambda s, e: {"start": f"{s:08x}", "end": f"{e:08x}", "size": str(e - s), "live": "True",
                        "kind": kinds.get(s, "code")}
    rows = [row(0x401020, 0x401025), row(0x401030, 0x401035), row(0x401040, 0x401045), row(0x401050, 0x401059)]
    if stray_kind:
        rows.append({**row(0x401070, 0x401070 + len(stray)), "kind": stray_kind})
    flows = {0x401000: [(0x401000, 0x401000 + len(flow))]} | (more_flows or {})
    got = gaps.residue(text_of(bytes(code), rdata=rdata), flows, rows)
    return {int(k, 16) if k.startswith("0x") else k: v["live"] for k, v in got["live"].items()}, got


TABLE = struct.pack("<4I", 0x401030, 0, 0, 0) + struct.pack("<2I", 0x401057, 0x401058)


def test_residue_seeds_flow_operands_and_data_words():
    live, got = residue_case(rdata=TABLE)
    assert live.get(0x401020) == 5 and live.get(0x401030) == 5 and 0x401040 not in live
    assert got["summary"]["uncovered_bytes"] == 0x80 - 6


def test_residue_leaves_a_table_only_its_own_unreachable_code_reads_out():
    """0x00950257 (the runtime's FDIV dispatcher): nothing names its entry; its case table in .data names its
    interior, and only its own `jmp [eax*4+table]` reads that table. The island is unreachable."""
    live, _ = residue_case(rdata=TABLE)
    assert 0x401050 not in live


def test_residue_releases_a_table_once_anything_else_names_a_slot_or_its_head():
    """An SEH scope table: the parent pushes the record's head (its level dword), not the code words after it."""
    for named in (0x500008, 0x50000C, 0x500014):
        live, _ = residue_case(rdata=TABLE, flow_extra=b"\x68" + struct.pack("<I", named))
        assert live.get(0x401050) == 2, hex(named)   # both cases
    live, _ = residue_case(rdata=TABLE, flow_extra=b"\x68" + struct.pack("<I", 0x500012))
    assert 0x401050 not in live                      # not a slot of the table


def test_residue_releases_a_table_once_its_reader_is_reached():
    """The fixed point: D's own jump reads its table; once something reaches D, D's cases are live too."""
    live, _ = residue_case(rdata=TABLE, flow_extra=b"\x68" + struct.pack("<I", 0x401050))
    assert live.get(0x401050) == 9


def test_residue_releases_a_table_nothing_names_at_all():
    """A table whose reader cannot be found (no flow, word or uncovered code names it) is taken as read."""
    live, _ = residue_case(rdata=TABLE + struct.pack("<2I", 0, 0) + struct.pack("<2I", 0x401040, 0x401040))
    assert live.get(0x401040) == 5


def test_residue_follows_references_out_of_reached_code_only():
    """An immediate inside uncovered code names another unit only once that code is reached, and a branch inside
    unreached bytes is no reference (review r1: references out of uncovered code need a fixed point)."""
    pusher = b"\x68" + struct.pack("<I", 0x401040) + b"\xc3"            # at 0x401070: push 0x401040; ret
    live, _ = residue_case(rdata=TABLE, stray=pusher, stray_kind="code")
    assert 0x401040 not in live
    reach = b"\x68" + struct.pack("<I", 0x401070)
    live, _ = residue_case(rdata=TABLE, stray=pusher, stray_kind="code", flow_extra=reach)
    assert live.get(0x401040) == 5 and live.get(0x401070) == 6
    looper = b"\xe2" + bytes([(0x401040 - 0x401072) & 0xFF]) + b"\xc3"   # loop 0x401040
    live, _ = residue_case(rdata=TABLE, stray=looper, stray_kind="code", flow_extra=reach)
    assert live.get(0x401040) == 5
    live, _ = residue_case(rdata=TABLE, stray=pusher)                     # data-like bytes: any word counts
    assert live.get(0x401040) == 5


def test_residue_takes_a_flows_data_read_as_no_transfer_but_its_lea_as_one():
    """`movzx ecx, byte [eax+T]` reads a byte table (0x00741f20's); `lea eax, [T]` takes an address."""
    live, _ = residue_case(rdata=TABLE, flow_extra=b"\x0f\xb6\x88" + struct.pack("<I", 0x401040))
    assert 0x401040 not in live
    live, _ = residue_case(rdata=TABLE, flow_extra=b"\x8d\x05" + struct.pack("<I", 0x401040))
    assert live.get(0x401040) == 5


def test_residue_reads_a_flows_words_only_at_its_instruction_boundaries():
    """A dword spanning a flow's instructions is no reference: `mov ah, 0x40; adc [eax+0], al` (b4 40 10 40 00)
    spells 0x401040 only across an instruction boundary."""
    extra = b"\xb4\x40\x10\x40\x00"
    assert struct.pack("<I", 0x401040) in extra
    live, _ = residue_case(rdata=TABLE, flow_extra=extra)
    assert 0x401040 not in live


def test_residue_counts_what_only_seeds_into_a_flow_read_table_reach_apart():
    """fn_004ba8f0's switch table at 0x004bb390: a flow reads it, and unaligned .data words name bytes inside it.
    The table's length is not proven (review r2), so its bytes stay uncovered and such a seed still counts, but
    what only seeds into it reach is reported apart."""
    table = struct.pack("<3I", 0x401020, 0x401020, 0x401020)              # at 0x401070, read by the flow
    read = b"\xff\x24\x85" + struct.pack("<I", 0x401070)
    live, got = residue_case(rdata=TABLE + struct.pack("<2I", 0, 0x401074), stray=table, flow_extra=read)
    assert got["summary"]["uncovered_bytes"] == 0x80 - 6 - len(read)
    assert live.get("outside units") and got["summary"]["live_only_from_seeds_into_flow_tables"] > 0


def test_residue_reports_every_computed_transfer_in_the_flows():
    """Review r2: computed calls too; an absolute `jmp [m]` is an import thunk only at an import slot, and an
    indexed `jmp [r*4+T]` a table only where T holds .text words."""
    flows = lambda extra: residue_case(rdata=TABLE, flow_extra=extra)[1]["summary"]["computed_transfers_in_flows"]
    assert flows(b"\xff\xd0") == 1                                          # call eax
    assert flows(b"\xff\x25" + struct.pack("<I", 0x500000)) == 1            # jmp [0x500000], no import slot
    assert flows(b"\xff\x24\x85" + struct.pack("<I", 0x401040)) == 1       # jmp [eax*4+T], T holds no .text word
    assert flows(b"\xff\x24\x85" + struct.pack("<I", 0x500010)) == 0       # its words are dwords
    _, got = residue_case(rdata=TABLE, stray=struct.pack("<2I", 0x401020, 0x401020),
                          flow_extra=b"\xff\x24\x85" + struct.pack("<I", 0x401070))
    assert got["summary"]["computed_transfers_in_flows"] == 0               # a .text table: its words seed


def test_residue_decodes_an_overlapping_instruction_stream():
    """Review r2: a seed into the middle of an instruction already reached decodes its own stream.
    0x401070: b8 e9 ca ff ff (mov eax, imm32) hides 0x401071: e9 ca ff ff ff (jmp 0x401040)."""
    stray = b"\xb8\xe9\xca\xff\xff\xff\xc3"
    extra = b"\x68" + struct.pack("<I", 0x401071) + b"\x68" + struct.pack("<I", 0x401070)
    live, _ = residue_case(rdata=TABLE, stray=stray, stray_kind="code", flow_extra=extra)
    assert live.get(0x401040) == 5


def test_residue_decodes_each_flow_on_its_own():
    """Review r3: two recompiled flows can overlap at different alignments. 0x401005: b8 e8 35 00 00 (one flow's
    mov eax, imm32) hides 0x401006: e8 35 00 00 00, another flow's call 0x401040."""
    extra = b"\xb8\xe8\x35\x00\x00\x00"
    live, _ = residue_case(rdata=TABLE, flow_extra=extra)
    assert 0x401040 not in live
    live, _ = residue_case(rdata=TABLE, flow_extra=extra, more_flows={0x401006: [(0x401006, 0x40100B)]})
    assert live.get(0x401040) == 5


def test_residue_counts_original_bytes_inside_a_recompiled_body():
    """Review r3: a build patches only a recompiled function's entry; the rest of its original bytes stay. Reached
    original code that jumps into the body runs those bytes, and so does a computed transfer to an address a flow
    takes; its own branch targets and table cases are its C's, and an entry is the patched jump into C."""
    extra = b"\x90\x90"                                                     # 0x40100a: nop; nop; then ret
    reach = b"\x68" + struct.pack("<I", 0x401070)
    into = b"\xe9" + struct.pack("<i", 0x40100A - 0x401075)
    _, got = residue_case(rdata=TABLE, flow_extra=reach + extra, stray=into, stray_kind="code")
    assert got["summary"]["live_in_recompiled_bodies"] == 3                # nop; nop; ret
    assert got["summary"]["live_only_via_recompiled_bodies"] == 3            # reported apart
    assert got["summary"]["live_from_aligned_references"] == 10 + 5          # A, B and the jmp at 0x401070
    falls = b"\x90" * 0x10                                                  # 0x401070..: runs on to 0x401080
    _, got = residue_case(rdata=TABLE, more_flows={0x401078: [(0x401078, 0x40107c)]}, stray=falls,
                          stray_kind="code", flow_extra=reach)
    assert got["summary"]["live_from_aligned_references"] == 10 + 8          # A, B, and nops up to the entry
    _, got = residue_case(rdata=TABLE, flow_extra=b"\x8d\x05" + struct.pack("<I", 0x401006))
    assert got["summary"]["live_in_recompiled_bodies"] > 0                  # lea eax, [interior]
    _, got = residue_case(rdata=TABLE, flow_extra=b"\xeb\x00")               # jmp +0: its own branch
    assert got["summary"]["live_in_recompiled_bodies"] == 0
    _, got = residue_case(rdata=TABLE, flow_extra=b"\x8d\x05" + struct.pack("<I", 0x401000))
    assert got["summary"]["live_in_recompiled_bodies"] == 0                 # its entry: the patched jump


def test_residue_counts_unaligned_words_apart():
    """A word at an unaligned address still seeds (a packed record may hold a pointer) but what only such words
    reach is reported apart: in the stored .data those are mostly coincidences."""
    _, got = residue_case(rdata=TABLE + b"\x00" + struct.pack("<I", 0x401040))
    assert got["summary"]["live_original_bytes"] == 15
    assert got["summary"]["live_only_from_unaligned_words"] == 5


def test_residue_lists_a_flows_computed_jumps():
    _, got = residue_case(rdata=TABLE, flow_extra=b"\xff\xe0")             # jmp eax
    assert got["summary"]["computed_transfers_in_flows"] == 1


def test_reading_immediates_builds_one_decoder(monkeypatch):
    """A probe read each instruction's immediates through a decoder of its own: 44,576 decoders for 119 flows, 42%
    of the probes' time (21 Dec profile)."""
    from cmre import lift
    built = []
    real = gaps.capstone.Cs
    monkeypatch.setattr(gaps.capstone, "Cs", lambda *args: built.append(args) or real(*args))
    gaps._decoder.cache_clear()
    try:
        found = [gaps._immediates(lift.Insn(0x401000 + 5 * n, bytes.fromhex(raw), "", ""))
                 for n, raw in enumerate(["6800104000", "e8fb0f0000", "b878563412", "c3", "6800104000"])]
    finally:
        gaps._decoder.cache_clear()
    assert found == [{0x401000}, set(), {0x12345678}, set(), {0x401000}]
    assert len(built) == 1
