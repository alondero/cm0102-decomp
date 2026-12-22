"""The .text account (cmre/account.py): the exact partition and each classification rule, on hand-made sections."""
import json
import shutil
import struct

import pytest

from cmre import account, env, gaps

TVA = 0x401000
SLOT = 0x500000


def text_of(code: bytes, rdata: bytes = b"") -> gaps.Text:
    t = gaps.Text.__new__(gaps.Text)
    t.va, t.size, t.end, t.bytes = TVA, len(code), TVA + len(code), code
    t.data_sections = [(".rdata", SLOT, rdata), (".data", 0x600000, b""), (".rsrc", 0x700000, b"")]
    t.imports = {SLOT}
    return t


def item(start, end, space="function", key=None):
    return account.Item(start, end, space, key if key is not None else start)


def row(start, end, kind="code", bucket="code-live-called", live=True, owner=TVA, refs=""):
    return {"start": f"{start:08x}", "end": f"{end:08x}", "kind": kind, "bucket": bucket, "live": str(live),
            "owner_fn": f"fn_{owner:08x}", "first_referrers": refs}


def spans(items):
    return [(i.start - TVA, i.end - TVA, i.space) for i in items]


# the partition

def test_every_byte_is_counted_once_and_a_repeated_fill_run_between_claims_is_padding():
    code = b"\x55\xc3" + b"\xcc\xcc\xcc\x90\x90" + b"\xc3"
    got = account.partition(text_of(code), [item(TVA + 7, TVA + 8), item(TVA, TVA + 2)])
    assert spans(got) == [(0, 2, "function"), (2, 7, "padding"), (7, 8, "function")]
    assert sum(i.end - i.start for i in got) == len(code)


@pytest.mark.parametrize("hole", [b"\x01\x02", b"\xcc", b"\xcc\x90", b"\x00\x00", b"\x5d\xc3"])
def test_a_hole_the_audit_would_not_leave_is_an_error_naming_it(hole):
    code = b"\x55\xc3" + hole + b"\xc3"
    claims = [item(TVA, TVA + 2), item(TVA + 2 + len(hole), TVA + len(code))]
    with pytest.raises(account.AccountError, match=f"{TVA + 2:#010x}..{TVA + 2 + len(hole):#010x}"):
        account.partition(text_of(code), claims)


@pytest.mark.parametrize("claims", [[(0, 2)], [(2, 4)]])
def test_a_missing_row_at_either_end_of_the_section_is_an_error(claims):
    with pytest.raises(account.AccountError, match="no row covers"):
        account.partition(text_of(b"\x55\xc3\x55\xc3"), [item(TVA + a, TVA + b) for a, b in claims])


def test_bytes_the_audit_cuts_off_before_a_jump_table_are_unknown():
    code = b"\xc3" + b"\x1b\x1c\x00" + b"\x00\x10\x40\x00"
    table = account.Item(TVA + 4, TVA + 8, "data", TVA + 4, "data-table-live")
    got = account.partition(text_of(code), [item(TVA, TVA + 1), table])
    assert spans(got)[1] == (1, 4, "unknown") and got[1].reason == "cut short of a jump table"


def test_the_rest_of_an_instruction_a_body_cuts_is_unknown():
    code = b"\x33\xc0" + b"\xc3"  # the body holds one byte of `xor eax, eax`
    got = account.partition(text_of(code), [item(TVA, TVA + 1), item(TVA + 2, TVA + 3, "gap_other")])
    assert spans(got)[1] == (1, 2, "unknown") and got[1].reason == "rest of an instruction the body cuts"


def test_overlapping_claims_are_refused():
    with pytest.raises(account.AccountError, match="overlap"):
        account.partition(text_of(b"\xc3" * 8), [item(TVA, TVA + 4), item(TVA + 3, TVA + 8, "data")])


@pytest.mark.parametrize("start,end", [(TVA - 1, TVA + 1), (TVA + 7, TVA + 9), (TVA + 2, TVA + 2)])
def test_a_claim_outside_the_section_or_empty_is_refused(start, end):
    with pytest.raises(account.AccountError, match="outside|empty"):
        account.partition(text_of(b"\xc3" * 8), [item(start, end)])


def test_a_total_that_differs_from_the_section_size_is_refused():
    text = text_of(b"\xc3" * 8)
    text.size = 9
    with pytest.raises(account.AccountError, match="sum"):
        account.partition(text, [item(TVA, TVA + 8)])


@pytest.mark.parametrize("tail", [b"\x90\x90\x90\x90", b"\xcc\xcc\xcc\xcc"])
def test_an_instruction_tail_made_of_fill_values_is_not_padding(tail):
    code = b"\xb8" + tail + b"\xc3"  # the body holds the opcode of `mov eax, imm32` alone
    got = account.partition(text_of(code), [item(TVA, TVA + 1), item(TVA + 5, TVA + 6)])
    assert spans(got)[1] == (1, 5, "unknown") and got[1].reason == "rest of an instruction the body cuts"


# claims from the inventory, the audit's units and the selection

def test_units_become_entries_other_code_data_padding_and_unknown():
    #       0 fn      2 fill     4 entry   6 other   8 data            12 dead   14 unknown
    code = b"\x55\xc3" b"\xcc\xcc" b"\x5d\xc3" b"\x5d\xc3" b"\x04\x10\x40\x00" b"\x5d\xc3" b"\xff\xff"
    rows = [row(TVA + 4, TVA + 6), row(TVA + 6, TVA + 8, live=True, bucket="code-live-chain"),
            row(TVA + 8, TVA + 12, kind="data-text-ptr-table", bucket="data-table-live"),
            row(TVA + 12, TVA + 14, live=False, bucket="code-unref-weak"),
            row(TVA + 14, TVA + 16, kind="unknown", bucket="unknown-live")]
    claims = account.claims(text_of(code), [(TVA, ((TVA, TVA + 2),))], rows, {TVA + 4: 2})
    got = account.partition(text_of(code), claims)
    assert spans(got) == [(0, 2, "function"), (2, 4, "padding"), (4, 6, "gap_entry"), (6, 8, "gap_other"),
                          (8, 12, "data"), (12, 14, "unknown"), (14, 16, "unknown")]
    assert [i.reason for i in got if i.space == "unknown"] == ["code-unref-weak", "unknown-live"]


def test_the_rest_of_a_cut_entry_is_unknown_and_listed_with_the_largest_unknown_spans():
    code = b"\x5d\xc3\x33\xc0\xc3"
    text = text_of(code)
    got = account.partition(text, account.claims(text, [], [row(TVA, TVA + 5)], {TVA: 2}))
    assert spans(got) == [(0, 2, "gap_entry"), (2, 5, "unknown")] and got[1].reason == "after a cut entry"
    made = account.report(text, got, account.Evidence(), "0" * 64)
    assert made["summary"]["unknown_reason"] == {"after a cut entry": {"count": 1, "bytes": 3}}
    assert made["largest_unknown_spans"][0]["reason"] == "after a cut entry"


def test_a_fill_byte_after_a_return_is_padding_only_up_to_an_alignment_boundary():
    aligned = b"\x90" * 13 + b"\x5d\xc3\x90"
    rows = [row(TVA + 13, TVA + 16)]
    got = account.claims(text_of(aligned), [], rows, {})
    assert sorted(spans(got)) == [(13, 15, "gap_other"), (15, 16, "padding")]
    off = b"\x5d\xc3\x90"
    assert spans(account.claims(text_of(off), [], [row(TVA, TVA + 3)], {})) == [(0, 3, "gap_other")]


def test_a_nop_that_is_not_after_a_return_or_jump_stays_code():
    code = b"\x90" * 13 + b"\x33\xc0\x90"
    got = account.claims(text_of(code), [], [row(TVA + 13, TVA + 16)], {})
    assert spans(got) == [(13, 16, "gap_other")]


@pytest.mark.parametrize("refs,space", [({}, "padding"), ({"n_ext": "1"}, "unknown"),
                                        ({"entered": "data"}, "unknown"), ({"live": "True"}, "unknown")])
def test_a_fill_row_is_padding_only_when_nothing_refers_to_it(refs, space):
    fill = {**row(TVA, TVA + 2, kind="padding", bucket="padding-only", live=False), **refs}
    assert spans(account.claims(text_of(b"\xcc\xcc"), [], [fill], {})) == [(0, 2, space)]


@pytest.mark.parametrize("kind,byte", [("padding", b"\xcc"), ("padding", b"\x90"), ("zero-fill", b"\x00")])
def test_a_solitary_fill_byte_is_unknown(kind, byte):
    fill = row(TVA, TVA + 1, kind=kind, bucket="padding-only", live=False)
    got = account.claims(text_of(byte), [], [fill], {})
    assert spans(got) == [(0, 1, "unknown")] and got[0].reason == "single fill byte"


def test_an_empty_row_is_an_error():
    with pytest.raises(account.AccountError, match=f"empty.*{TVA:#010x}"):
        account.claims(text_of(b"\xc3"), [], [row(TVA, TVA)], {})


@pytest.mark.parametrize("entries", [{TVA + 1: 2}, {TVA: 4}])
def test_an_entry_table_that_does_not_match_the_units_is_refused(entries):
    with pytest.raises(account.AccountError, match="entries"):
        account.claims(text_of(b"\x5d\xc3\xc3"), [], [row(TVA, TVA + 3)], entries)


# the entry table against the units and the selection log

def table_row(start, end, **over):
    return {**row(start, end), "size": str(end - start), "head": "5dc3", "prologue": "weak", "split": "whole",
            "entry_hit": "True", "via": "ext", "n_ext": "1", "entered": "call", "text_words": "", **over}


UNITS = [table_row(TVA, TVA + 4), table_row(TVA + 4, TVA + 8)]


def selection_log(candidates, trimmed=None, refused=None):
    return [{"initialiser_entries": {}}, {"refused_starts": refused or {}},
            {"candidates": candidates, "detail": {"trimmed": trimmed or {}}}, {"candidates": candidates}]


def test_an_entry_table_that_is_a_live_code_row_of_the_units_is_taken():
    entries, unchecked = account.check_entries(UNITS, [UNITS[0]], selection_log(1))
    assert entries == {TVA: 4} and not any("no selection log" in note for note in unchecked)


def test_without_a_selection_log_the_report_says_what_could_not_be_checked():
    short = {**UNITS[0], "end": f"{TVA + 2:08x}", "size": "2"}
    entries, unchecked = account.check_entries(UNITS, [short], None)
    assert entries == {TVA: 2} and any("selection log" in note for note in unchecked)


@pytest.mark.parametrize("over", [
    {"kind": "data-text-ptr-table"}, {"live": "False"}, {"head": "cccc"}, {"owner_fn": "fn_00999999"},
    {"first_referrers": "call:fn_00999999"}, {"bucket": "code-live-chain"}, {"size": "3"}])
def test_an_entry_row_that_disagrees_with_its_unit_is_refused(over):
    units = [{**UNITS[0], "live": "True"}]
    if over == {"live": "False"}:
        units, over = [{**UNITS[0], "live": "False"}], {}
    with pytest.raises(account.AccountError, match=f"entries.*{TVA:#010x}"):
        account.check_entries(units, [{**units[0], **over}], None)


def test_an_entry_the_selection_marked_live_by_a_flow_constant_is_taken():
    unit = {**UNITS[0], "live": "False"}
    named = {**unit, "live": "True", "entered": "call;flow-imm"}
    assert account.check_entries([unit], [named], None)[0] == {TVA: 4}


@pytest.mark.parametrize("entries,log", [
    ([UNITS[0]], selection_log(2)),                                           # not as many as the log settled on
    (UNITS, selection_log(2, refused={f"{TVA + 4:#010x}": "straddles"})),     # a start the selection refused
    ([{**UNITS[0], "end": f"{TVA + 2:08x}", "size": "2"}], selection_log(1)),  # cut, and the log cut nothing
    ([UNITS[0]], selection_log(1, trimmed={f"{TVA:#010x}": 2})),              # the log cut it, the table did not
    (UNITS + [UNITS[1]], selection_log(3))])                                  # one start twice
def test_an_entry_table_the_selection_log_contradicts_is_refused(entries, log):
    with pytest.raises(account.AccountError, match="entries"):
        account.check_entries(UNITS, entries, log)


# initialiser words split the units whether or not the selection took them

def test_an_initialiser_word_splits_its_unit_unless_it_lies_inside_a_selected_entry():
    rows = [table_row(TVA, TVA + 4), table_row(TVA + 4, TVA + 8)]
    got, inside = account.name_initialisers(rows, {TVA + 2: "t", TVA + 6: "t"}, {TVA: 4})
    assert [int(r["start"], 16) - TVA for r in got] == [0, 4, 6] and inside == [TVA + 2]


# classification: one test per rule

def classify(items, **evidence):
    return account.classify(items, account.Evidence(**evidence))


def test_a_jump_through_an_import_slot_is_an_api_thunk():
    code = b"\xff\x25" + struct.pack("<I", SLOT) + b"\xff\x25" + struct.pack("<I", SLOT + 4)
    text = text_of(code)
    got = account.import_jumps(text, [item(TVA, TVA + 6), item(TVA + 6, TVA + 12)], {SLOT: "K.DLL!F"})
    assert got == {TVA: "K.DLL!F"}
    assert classify([item(TVA, TVA + 6)], import_jumps=got)[TVA][:2] == ("api_thunk", "import-jmp")
    assert classify([item(TVA, TVA + 6)], import_jumps=got)[TVA][3] is False


@pytest.mark.parametrize("field,value,rule", [
    ("eh", {TVA: "unwind-funclet"}, "eh-metadata"),
    ("initialisers", {TVA: "initialiser table"}, "static-initialiser"),
    ("runtime", {TVA: "__ftol"}, "runtime-signature")])
def test_metadata_tables_and_signatures_name_compiler_support(field, value, rule):
    assert classify([item(TVA, TVA + 1)], **{field: value})[TVA][:2] == ("compiler_support", rule)


def test_runtime_names_are_the_compilers_own_and_never_ghidra_defaults():
    assert account.runtime_names({1: "__ftol", 2: "_malloc", 3: "operator_new", 4: "entry", 5: "FUN_00401000",
                                  6: "thunk_FUN_00947299", 7: "send", 8: "Unwind@00953480"}) == {
        1: "__ftol", 2: "_malloc", 3: "operator_new", 4: "entry", 8: "Unwind@00953480"}


def test_a_source_path_reference_is_game_logic_in_the_developers_tree_and_third_party_outside_it():
    own, other = "e:\\dev\\cm3\\a\\code\\x.cpp", "c:\\zlib\\inflate.c"
    paths = {TVA: (own,), TVA + 1: (other,)}
    got = classify([item(TVA, TVA + 1), item(TVA + 1, TVA + 2)], paths=paths)
    assert got[TVA][:2] == ("game_logic", "source-path")
    assert got[TVA + 1][:2] == ("third_party", "source-path")


def test_a_path_string_an_instruction_names_is_kept_apart_from_one_the_raw_bytes_only_hold():
    rdata = b"\0\0\0\0E:\\dev\\cm3\\a.cpp\0plain\0"
    path = struct.pack("<I", SLOT + 4)
    pushed = b"\x68" + path + b"\xc3"                       # push offset path: an operand
    buried = b"\xb8\x00" + path[:3] + path[3:] + b"\x90\xc3"  # mov eax, ?; the address straddles two instructions
    text = text_of(pushed + buried, rdata)
    paths = account.source_paths(text)
    assert paths == {SLOT + 4: "e:\\dev\\cm3\\a.cpp"}
    items = [item(TVA, TVA + 6), item(TVA + 6, TVA + len(pushed + buried))]
    assert account.path_references(text, items, paths) == (
        {TVA: ("e:\\dev\\cm3\\a.cpp",)}, {TVA + 6: ("e:\\dev\\cm3\\a.cpp",)})


def test_a_raw_path_match_is_a_weaker_rule_counted_as_inferred_and_places_no_neighbour():
    a = "e:\\dev\\cm3\\a.cpp"
    items = [item(TVA + i, TVA + i + 1) for i in range(3)]
    got = classify(items, raw_paths={TVA: (a,), TVA + 2: (a,)})
    assert got[TVA][:2] == ("game_logic", "source-path-raw") and got[TVA][3] is True
    assert got[TVA + 1][:2] == ("unknown", "no-rule") and got[TVA + 1][3] is None


def test_a_gap_item_is_reached_from_its_owner_by_a_jump_or_fall_through_never_a_table_address():
    rows = [row(TVA + 1, TVA + 2, owner=TVA, refs=f"jmp:fn_{TVA:08x}"),
            row(TVA + 2, TVA + 3, owner=TVA, refs="data.data:00600000"),
            row(TVA + 3, TVA + 4, owner=TVA, refs="jmp:fn_00999999"),
            row(TVA + 4, TVA + 5, owner=TVA, refs=f"tblmem:fn_{TVA:08x}"),
            row(TVA + 5, TVA + 6, owner=TVA, refs=f"jmp:fn_{TVA:08x};fallthrough:fn_{TVA:08x}")]
    assert account.reached_from_owner(rows) == {TVA + 1: (TVA, "jmp"), TVA + 5: (TVA, "fallthrough")}


@pytest.mark.parametrize("how,inferred", [("fallthrough", False), ("jmp", True)])
def test_only_fall_through_passes_a_direct_class_on_as_direct(how, inferred):
    items = [item(TVA, TVA + 1), item(TVA + 1, TVA + 2, "gap_other")]
    got = classify(items, runtime={TVA: "__x"}, reached={TVA + 1: (TVA, how)})
    assert got[TVA + 1] == ("compiler_support", "reached-from-owner",
                            f"fn_{TVA:08x} (runtime-signature, by {how})", inferred)


def test_an_item_reached_from_an_inferred_owner_is_inferred_too():
    items = [item(TVA + i, TVA + i + 1) for i in range(3)] + [item(TVA + 3, TVA + 4, "gap_other")]
    a = "e:\\dev\\cm3\\a.cpp"
    got = classify(items, paths={TVA: (a,), TVA + 2: (a,)}, reached={TVA + 3: (TVA + 1, "fallthrough")})
    assert got[TVA + 3] == ("game_logic", "reached-from-owner",
                            f"fn_{TVA + 1:08x} (neighbour-same-file, by fallthrough)", True)


def test_code_between_two_runtime_signatures_after_the_last_source_path_is_runtime_library():
    items = [item(TVA + i, TVA + i + 1) for i in range(6)]
    got = classify(items, paths={TVA + 1: ("e:\\dev\\cm3\\a.cpp",)},
                   runtime={TVA: "__early", TVA + 2: "__a", TVA + 4: "__b"})
    assert got[TVA + 3][:2] == ("compiler_support", "runtime-link-region")
    assert got[TVA + 5][0] == "unknown"


def test_code_between_two_references_to_one_source_file_belongs_to_that_file():
    items = [item(TVA + i, TVA + i + 1) for i in range(5)]
    a, b = "e:\\dev\\cm3\\a.cpp", "e:\\dev\\cm3\\b.cpp"
    got = classify(items, paths={TVA: (a,), TVA + 2: (a,), TVA + 4: (b,)})
    assert got[TVA + 1][:2] == ("game_logic", "neighbour-same-file")
    assert got[TVA + 3][:2] == ("game_logic", "between-first-party-files")


def test_a_header_path_places_no_neighbour_and_no_rule_means_unknown():
    items = [item(TVA + i, TVA + i + 1) for i in range(3)]
    got = classify(items, paths={TVA: ("e:\\dev\\cm3\\a.h",), TVA + 2: ("e:\\dev\\cm3\\a.h",)})
    assert got[TVA][:2] == ("game_logic", "source-path")
    assert got[TVA + 1] == ("unknown", "no-rule", "", None)


def test_the_summary_sets_inferred_totals_beside_direct_ones():
    text = text_of(b"\x55\xc3\x55\xc3\x55\xc3\xcc\xcc")
    a = "e:\\dev\\cm3\\a.cpp"
    items = account.partition(text, [item(TVA + i, TVA + i + 2) for i in (0, 2, 4)])
    got = account.report(text, items, account.Evidence(paths={TVA: (a,), TVA + 4: (a,)}), "0" * 64)
    assert got["text_size"] == 8 and got["address_convention"] == env.ADDRESS_CONVENTION
    assert got["summary"]["space"] == {"function": {"count": 3, "bytes": 6}, "padding": {"count": 1, "bytes": 2}}
    assert got["summary"]["code_class"] == {"game_logic": {"direct": {"count": 2, "bytes": 4},
                                                           "inferred": {"count": 1, "bytes": 2}}}
    assert got["code_bytes"] == 6
    table = account.summary_table(got)
    assert "game_logic" in table and "not verified" not in table.splitlines()[0]


def test_unknown_code_stands_on_its_own_line_and_under_no_evidence():
    text = text_of(b"\x55\xc3")
    got = account.report(text, account.partition(text, [item(TVA, TVA + 2)]), account.Evidence(), "0" * 64)
    assert got["summary"]["code_class"] == {} and got["summary"]["unknown_code"] == {"count": 1, "bytes": 2}
    assert got["items"][0]["inferred"] is None
    lines = [x for x in account.summary_table(got).splitlines() if "with no class" in x]
    assert len(lines) == 1 and lines[0].split()[-2:] == ["1", "2"]


def test_a_report_on_unverified_tables_says_so_in_its_first_line():
    text = text_of(b"\x55\xc3")
    got = account.report(text, account.partition(text, [item(TVA, TVA + 2)]), account.Evidence(), "0" * 64,
                         verified=False)
    assert got["tables_verified"] is False
    assert account.summary_table(got).splitlines()[0].startswith("tables not verified")


# the tables against what the selection recorded it rests on

def gap_tables(tmp_path, monkeypatch):
    monkeypatch.setattr(env, "pinned_inputs", lambda: {env.ROOT / "functions.tsv": "a" * 64})
    (tmp_path / "units.tsv").write_bytes(b"units\n")
    (tmp_path / "entries.tsv").write_bytes(b"entry one\n")
    return [{"initialiser_entries": {}, "rests_on": account.rests_on(tmp_path)}, {"candidates": 1}]


def test_tables_that_match_what_the_log_records_are_verified(tmp_path, monkeypatch):
    log = gap_tables(tmp_path, monkeypatch)
    assert log[0]["rests_on"]["target_sha256"] == env.TARGET_SHA256
    assert account.verify_tables(tmp_path, log, False) is True


@pytest.mark.parametrize("name", ["units.tsv", "entries.tsv"])
def test_a_table_exchanged_for_another_is_refused_with_or_without_the_option(tmp_path, monkeypatch, name):
    log = gap_tables(tmp_path, monkeypatch)
    (tmp_path / name).write_bytes(b"entry two\n")
    for option in (False, True):
        with pytest.raises(account.AccountError, match=f"{name.split('.')[0]}_tsv"):
            account.verify_tables(tmp_path, log, option)


@pytest.mark.parametrize("field", ["target_sha256", "inventory"])
def test_a_log_of_another_executable_or_inventory_is_refused(tmp_path, monkeypatch, field):
    log = gap_tables(tmp_path, monkeypatch)
    log[0]["rests_on"][field] = "other"
    with pytest.raises(account.AccountError, match=field):
        account.verify_tables(tmp_path, log, True)


@pytest.mark.parametrize("log", [None, [{"initialiser_entries": {}}, {"candidates": 1}]])
def test_tables_no_log_vouches_for_are_refused_unless_the_option_is_given(tmp_path, log):
    with pytest.raises(account.AccountError, match="--unverified-tables"):
        account.verify_tables(tmp_path, log, False)
    assert account.verify_tables(tmp_path, log, True) is False


def test_a_changed_jump_table_declaration_is_refused_and_other_hint_edits_are_not(tmp_path, monkeypatch):
    hints = tmp_path / "hints"
    hints.mkdir()
    monkeypatch.setattr(env, "HINTS_DIR", hints)
    hint = hints / "fn_00401000.json"
    hint.write_text('{"auto": true}', encoding="utf-8")
    log = gap_tables(tmp_path, monkeypatch)
    hint.write_text('{"auto": false}', encoding="utf-8")            # nothing the selection reads
    assert account.verify_tables(tmp_path, log, False) is True
    hint.write_text('{"lift_jump_tables": {"0x00401004": {}}}', encoding="utf-8")
    with pytest.raises(account.AccountError, match="jump_table_hints"):
        account.verify_tables(tmp_path, log, True)


@pytest.mark.parametrize("during", [False, True])
def test_cmre_gaps_adds_what_the_run_rests_on_and_changes_no_table(monkeypatch, tmp_path, during):
    from cmre import cli, hybrid, inventory

    monkeypatch.setattr(env, "pinned_inputs", lambda: {env.ROOT / "functions.tsv": "a" * 64})
    monkeypatch.setattr(env, "target_bytes", lambda: b"")
    monkeypatch.setattr(hybrid, "check_tree", lambda _: None)
    monkeypatch.setattr(inventory, "load", lambda: type("I", (), {"functions": {}}))
    monkeypatch.setattr(gaps, "Text", lambda _: None)
    monkeypatch.setattr(gaps, "listed_bodies", lambda _: [])
    monkeypatch.setattr(gaps, "audit", lambda *a, **k: [])
    monkeypatch.setattr(gaps, "write_units", lambda path, *a: path.write_bytes(b"units\n"))
    monkeypatch.setattr(gaps, "read_units", lambda _: [])
    monkeypatch.setattr(gaps, "split_rows", lambda rows, evidence: rows)
    monkeypatch.setattr(gaps, "straddled_starts", lambda *a, **k: {})

    hints = tmp_path / "hints"
    hints.mkdir()
    monkeypatch.setattr(env, "HINTS_DIR", hints)
    started = account.hints_digest()

    def select(rows, jobs, log, refuse):
        if during:  # declared while the selection ran: the log keeps what it started on, so the tables are refused
            (hints / "fn_00401000.json").write_text('{"lift_jump_tables": {"0x1": {}}}', encoding="utf-8")
        log.append({"candidates": 0})
        return {}

    monkeypatch.setattr(gaps, "select", select)
    monkeypatch.setattr(gaps, "write_entries", lambda path, *a: path.write_bytes(b"entries\n"))
    out = tmp_path / "out"
    assert cli.main(["gaps", "--out", str(out), "--no-initialiser-entries"]) == 0
    log = json.loads((out / "selection-log.json").read_text(encoding="utf-8"))
    assert log[0]["rests_on"]["jump_table_hints"] == started and log[-1] == {"candidates": 0}
    assert (log[0]["rests_on"] == account.rests_on(out)) is not during
    assert (out / "units.tsv").read_bytes() == b"units\n" and (out / "entries.tsv").read_bytes() == b"entries\n"




def test_eh_and_seh_metadata_name_stubs_actions_filters_and_handlers(monkeypatch):
    from cmre import generated, image

    info, unwind, table = 0x900000, 0x900100, 0x900200
    words = {info + 4: struct.pack("<iI", 1, unwind), unwind: struct.pack("<iI", -1, TVA + 1),
             table: struct.pack("<iII", -1, TVA + 2, TVA + 3), table + 12: struct.pack("<iII", 9, 0, 0)}

    class Fake:
        text = type("S", (), {"va": TVA, "end": TVA + 16})

        def read(self, va, size):
            return words[va][:size]

        def section_at(self, va):
            return self.text

    monkeypatch.setattr(image, "primary", Fake)
    monkeypatch.setattr(generated, "_cxx", lambda: {info: (TVA, TVA + 8)})
    monkeypatch.setattr(generated, "_seh", lambda: {table: TVA + 9})
    assert account.eh_targets() == {TVA: "eh-handler-stub", TVA + 1: "unwind-funclet", TVA + 2: "seh-filter",
                                    TVA + 3: "seh-handler"}


def test_the_command_exits_non_zero_when_the_partition_is_refused(monkeypatch, tmp_path, capsys):
    from cmre import cli

    def refuse(_, unverified):
        raise account.AccountError("claims overlap at 0x00401000")

    monkeypatch.setattr(account, "build", refuse)
    assert cli.main(["account", "--out", str(tmp_path / "out"), "--gaps", str(tmp_path)]) == 1
    assert "overlap" in capsys.readouterr().err
    assert not (tmp_path / "out" / "account.json").exists()


# the real executable

needs_inputs = pytest.mark.skipif(
    not (env.TARGET.exists() and all(p.exists() for p in (*env.INVENTORY_SHA256, *env.OPTIONAL_INVENTORY_SHA256))),
    reason="needs the supplied 3.9.68 executable and the pinned inventory/body exports")


def gap_folder():
    """The newest complete `cmre gaps` output folder in the analysis area, or None."""
    found = sorted((env.ANALYSIS / "cmre").glob("gap-select-*/selection-log.json"))
    return found[-1].parent if found else None


@needs_inputs
def test_listed_code_has_its_class_on_the_real_executable():
    from cmre import inventory

    inv = inventory.load()
    text = gaps.Text(env.target_bytes())
    assert text.size == 5_656_805 and len(account.source_paths(text)) == 396
    items = account.claims(text, gaps.listed_bodies(inv), [], {})
    got = account.classify(items, account.gather(text, inv, items, []))
    assert got[0x00945640][:2] == ("compiler_support", "runtime-signature")    # __ftol
    assert got[0x00944C52][:2] == ("api_thunk", "import-jmp")                  # send
    assert got[0x00401000][:2] == ("game_logic", "source-path")


@needs_inputs
def test_a_real_selection_partitions_exactly_and_a_foreign_entries_table_is_refused(tmp_path):
    folder = gap_folder()
    if folder is None:
        pytest.skip("no `cmre gaps` output folder in the analysis area")
    for name in ("units.tsv", "entries.tsv", "selection-log.json"):
        shutil.copy(folder / name, tmp_path / name)
    log = json.loads((tmp_path / "selection-log.json").read_text(encoding="utf-8"))
    log[0]["rests_on"] = account.rests_on(tmp_path)  # as `cmre gaps` records it
    (tmp_path / "selection-log.json").write_text(json.dumps(log), encoding="utf-8")
    got = account.build(tmp_path)
    assert got["tables_verified"] is True
    assert sum(t["bytes"] for t in got["summary"]["space"].values()) == got["text_size"] == 5_656_805
    # exchange one entry for another unit of the same kind and size that was not taken: every row check passes
    taken = gaps.read_units(tmp_path / "entries.tsv")
    starts = {r["start"] for r in taken}
    other = next(r for r in gaps.read_units(tmp_path / "units.tsv")
                 if r["kind"] == "code" and r["live"] == "True" and r["start"] not in starts)
    lines = (tmp_path / "entries.tsv").read_text(encoding="utf-8").splitlines(keepends=True)
    lines[-1] = "\t".join(other.get(c, "") for c in lines[0].rstrip("\n").split("\t")) + "\n"
    (tmp_path / "entries.tsv").write_text("".join(lines), encoding="utf-8", newline="\n")
    with pytest.raises(account.AccountError, match="entries_tsv"):
        account.build(tmp_path)


def test_a_verified_report_does_not_say_its_tables_carry_no_hash():
    unchecked = ["the tables carry no hash of the executable", "the log records how many entries, not which"]
    assert account.not_checked(unchecked, False) == unchecked
    assert account.not_checked(unchecked, True) == []
