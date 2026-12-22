"""The .text account (cmre/account.py): the exact partition and each classification rule, on hand-made sections."""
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

def test_every_byte_is_counted_once_and_holes_are_padding_or_unknown():
    code = b"\x55\xc3" + b"\xcc\x90\x00" + b"\x01\x02" + b"\xcc" + b"\xc3"
    got = account.partition(text_of(code), [item(TVA + 8, TVA + 9), item(TVA, TVA + 2)])
    assert spans(got) == [(0, 2, "function"), (2, 5, "padding"), (5, 7, "unknown"), (7, 8, "padding"),
                          (8, 9, "function")]
    assert sum(i.end - i.start for i in got) == len(code)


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
        account.partition(text, [])


# claims from the inventory, the audit's units and the selection

def test_units_become_entries_other_code_data_padding_and_unknown():
    #       0 fn      2 pad      4 entry (with a trailing nop)  7 other   9 data   13 dead   15 unknown
    code = b"\x55\xc3" b"\xcc\xcc" b"\x5d\xc3\x90" b"\x5d\xc3" b"\x04\x10\x40\x00" b"\x5d\xc3" b"\xff\xff"
    rows = [row(TVA + 4, TVA + 7), row(TVA + 7, TVA + 9, live=True, bucket="code-live-chain"),
            row(TVA + 9, TVA + 13, kind="data-text-ptr-table", bucket="data-table-live"),
            row(TVA + 13, TVA + 15, live=False, bucket="code-unref-weak"),
            row(TVA + 15, TVA + 17, kind="unknown", bucket="unknown-live")]
    claims = account.claims(text_of(code), [(TVA, ((TVA, TVA + 2),))], rows, {TVA + 4: 3})
    got = account.partition(text_of(code), claims)
    assert spans(got) == [(0, 2, "function"), (2, 4, "padding"), (4, 6, "gap_entry"), (6, 7, "padding"),
                          (7, 9, "gap_other"), (9, 13, "data"), (13, 15, "unknown"), (15, 17, "unknown")]
    assert [i.reason for i in got if i.space == "unknown"] == ["code-unref-weak", "unknown-live"]


def test_a_trimmed_entry_leaves_the_rest_of_its_unit_outside_the_entry():
    code = b"\x5d\xc3\x33\xc0\xc3"
    got = account.partition(text_of(code), account.claims(text_of(code), [], [row(TVA, TVA + 5)], {TVA: 2}))
    assert spans(got) == [(0, 2, "gap_entry"), (2, 5, "gap_other")]


def test_a_nop_that_is_not_after_a_return_or_jump_stays_code():
    code = b"\x33\xc0\x90"
    got = account.partition(text_of(code), account.claims(text_of(code), [], [row(TVA, TVA + 3)], {}))
    assert spans(got) == [(0, 3, "gap_other")]


@pytest.mark.parametrize("entries", [{TVA + 1: 2}, {TVA: 4}])
def test_an_entry_table_that_does_not_match_the_units_is_refused(entries):
    with pytest.raises(account.AccountError, match="entries"):
        account.claims(text_of(b"\x5d\xc3\xc3"), [], [row(TVA, TVA + 3)], entries)


# classification: one test per rule

def classify(items, **evidence):
    return account.classify(items, account.Evidence(**evidence))


def test_a_jump_through_an_import_slot_is_an_api_thunk():
    code = b"\xff\x25" + struct.pack("<I", SLOT) + b"\xff\x25" + struct.pack("<I", SLOT + 4)
    text = text_of(code)
    got = account.import_jumps(text, [item(TVA, TVA + 6), item(TVA + 6, TVA + 12)], {SLOT: "K.DLL!F"})
    assert got == {TVA: "K.DLL!F"}
    assert classify([item(TVA, TVA + 6)], import_jumps=got)[TVA][:2] == ("api_thunk", "import-jmp")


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


def test_a_path_string_is_found_and_attributed_to_the_item_that_holds_its_address():
    rdata = b"\0\0\0\0E:\\dev\\cm3\\a.cpp\0plain\0"
    code = b"\x68" + struct.pack("<I", SLOT + 4) + b"\xc3\xc3"
    text = text_of(code, rdata)
    paths = account.source_paths(text)
    assert paths == {SLOT + 4: "e:\\dev\\cm3\\a.cpp"}
    assert account.path_references(text, [item(TVA, TVA + 6), item(TVA + 6, TVA + 7)], paths) == {
        TVA: ("e:\\dev\\cm3\\a.cpp",)}


def test_a_gap_item_reached_from_the_function_before_it_takes_that_functions_class():
    rows = [row(TVA + 1, TVA + 2, owner=TVA, refs=f"jmp:fn_{TVA:08x}"),
            row(TVA + 2, TVA + 3, owner=TVA, refs="data.data:00600000"),
            row(TVA + 3, TVA + 4, owner=TVA, refs="jmp:fn_00999999")]
    assert account.reached_from_owner(rows) == {TVA + 1: TVA}
    items = [item(TVA, TVA + 1), item(TVA + 1, TVA + 2, "gap_other")]
    got = classify(items, runtime={TVA: "__x"}, reached={TVA + 1: TVA})
    assert got[TVA + 1] == ("compiler_support", "reached-from-owner", f"fn_{TVA:08x}")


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
    assert got[TVA + 1] == ("unknown", "no-rule", "")


def test_the_summary_counts_and_sizes_each_class():
    text = text_of(b"\x55\xc3\xcc\x01")
    report = account.report(text, account.partition(text, [item(TVA, TVA + 2)]), account.Evidence(), "0" * 64)
    assert report["text_size"] == 4 and report["address_convention"] == env.ADDRESS_CONVENTION
    assert report["summary"]["space"] == {"function": {"count": 1, "bytes": 2}, "padding": {"count": 1, "bytes": 1},
                                          "unknown": {"count": 1, "bytes": 1}}
    assert report["summary"]["code_class"] == {"unknown": {"count": 1, "bytes": 2}}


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

    def refuse(_):
        raise account.AccountError("claims overlap at 0x00401000")

    monkeypatch.setattr(account, "build", refuse)
    assert cli.main(["account", "--out", str(tmp_path / "out"), "--gaps", str(tmp_path)]) == 1
    assert "overlap" in capsys.readouterr().err
    assert not (tmp_path / "out" / "account.json").exists()


# the real executable

needs_inputs = pytest.mark.skipif(
    not (env.TARGET.exists() and all(p.exists() for p in (*env.INVENTORY_SHA256, *env.OPTIONAL_INVENTORY_SHA256))),
    reason="needs the supplied 3.9.68 executable and the pinned inventory/body exports")


@needs_inputs
def test_the_real_text_section_partitions_exactly_and_known_code_has_its_class():
    """Without the audit's units (minutes to make) every gap is padding or unknown; the function claims, the
    partition and the classification of listed functions are the ones the full report uses."""
    from cmre import inventory

    inv = inventory.load()
    text = gaps.Text(env.target_bytes())
    bodies = gaps.listed_bodies(inv)
    items = account.partition(text, account.claims(text, bodies, [], {}))
    assert sum(i.end - i.start for i in items) == text.size == 5_656_805
    evidence = account.gather(text, inv, items, [])
    got = account.classify(items, evidence)
    assert got[0x00945640][:2] == ("compiler_support", "runtime-signature")    # __ftol
    assert got[0x00944C52][:2] == ("api_thunk", "import-jmp")                  # send
    assert got[0x00401000][:2] == ("game_logic", "source-path")
    assert len(account.source_paths(text)) == 396
