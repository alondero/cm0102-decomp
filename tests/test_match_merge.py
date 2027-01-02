"""match/tidy/merge.py: a record that is another one under a made-up name takes that one's place"""
import sys
from pathlib import Path

import pytest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match"), str(Path(__file__).resolve().parents[1] / "match/tidy")]
import merge  # noqa: E402

RECORDS = """struct Row9;
struct Club;
struct Club {
    s32 id;
    u8 unknown_4[4];
    s16 points;
    void add(s32 n); // fn_00401000
};
struct Row9 {
    s32 field_0;
    u8 unknown_4[4];
    u16 field_8;
    Row9 *next(); // fn_00401010
    void add(s32 n); // fn_00401000
};
struct Row5 {
    s32 field_0;
    s8 field_4;
};
struct Row7 {
    u8 unknown_0[2];
};
"""


def test_the_fields_get_the_names_of_the_other_record():
    assert merge.fields(merge.shapes_of(RECORDS), "Row9", "Club") == {"field_0": "id", "field_8": "points"}


def test_a_field_that_the_other_record_does_not_have_is_named():
    with pytest.raises(merge.Refused, match="field_4"):
        merge.fields(merge.shapes_of(RECORDS), "Row5", "Club", used={"field_4"})
    assert merge.fields(merge.shapes_of(RECORDS), "Row5", "Club", used={"field_0"}) == {"field_0": "id"}


def test_the_header_has_the_record_once_with_every_method():
    text = merge.header(RECORDS, {"Row9": "Club"})
    assert "Row9" not in text and text.count("void add(s32 n); // fn_00401000") == 1
    assert "    void add(s32 n); // fn_00401000\n    Club *next(); // fn_00401010\n};" in text


def test_the_source_uses_the_names_of_the_other_record():
    pytest.importorskip("tree_sitter", reason="needs tree-sitter and tree-sitter-cpp")
    va, name = next((int(a, 16), name) for a, (owner, name, *_) in merge.kinds.shapes().owner.items() if not owner and name.isidentifier())
    text = f"#include \"game.h\"\n\ns32 {name}(Row9 *row)\n{{\n    return row->field_0 + ((Row9 *)(row->field_8 + 4))->field_8 + other->field_0;\n}}\n"
    new = merge.source(va, text, {"Row9": "Club"}, {"Row9": {"field_0": "id", "field_8": "points"}}, merge.shapes_of(RECORDS))
    assert f"s32 {name}(Club *row)" in new and "return row->id + ((Club *)(row->points + 4))->points + other->field_0;" in new


def test_a_chain_ends_at_the_last_record():
    assert merge.ends({"Row5": "Row9", "Row9": "Club"}) == {"Row5": "Club", "Row9": "Club"}
    with pytest.raises(merge.Refused):
        merge.ends({"Row5": "Row9", "Row9": "Row5"})


def test_only_an_exact_source_that_changes_speaks_against_a_pair():
    sources = {1: ("a", True), 2: ("b", True), 3: ("c", False), 4: ("d", False), 5: ("e", True)}
    new = {1: "a2", 2: "b", 3: "c2", 4: "d2", 5: "e2"}
    assert merge.lost(sources, new, dict.fromkeys(sources, b"x"), {1: b"y", 2: b"y", 3: b"y", 4: None, 5: b"x"}) == [1, 4]
