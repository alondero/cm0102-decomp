"""New names for records, fields and globals: what a source and the headers say afterwards"""
import sys
from pathlib import Path

import pytest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match" / "tidy"), str(Path(__file__).resolve().parents[1] / "match")]
import facts  # noqa: E402

try:
    facts.start()
except ImportError:
    pytest.skip("needs tree-sitter and tree-sitter-cpp", allow_module_level=True)
import kinds  # noqa: E402
import rename  # noqa: E402

HEADERS = {
    "records.h": "struct Block2 {\n    s32 field_0;\n    s16 field_4;\n    s16 goals;\n};\nstruct Row9 {\n    s32 field_0;\n    Block2 *field_4;\n};\n",
    "functions.h": 'extern "C" s32 play(Block2 *match); // fn_00401000\n',
    "globals.h": "extern u8 g_00ae0000[];\nextern s32 g_00ae0004;\n",
    "game.h": "#define X g_00ae0004\n",
}
NAMES = ["R Block2 Fixture", "R Row9 Fixture", "C Block2 field_0 club_id", "C Block2 field_4 goals", "C Row9 field_4 fixture", "C Row9 field_0 int", "G 00ae0004 count", "N 00ae0008 Fixture * fixtures"]


@pytest.fixture
def names(monkeypatch):
    s = kinds.Shapes(HEADERS.__getitem__)
    monkeypatch.setattr(kinds, "shapes", lambda: s)
    monkeypatch.setattr(kinds, "alone", lambda: {"play": "fn_00401000"})
    return rename.Names(NAMES, s, set())


def printed(names, body: str, own="", off=frozenset()) -> str:
    declared = {"count": ("s32", False), "fixtures": ("Fixture*", False), "g_00ae0000": ("u8", True)}
    source = f'#include "game.h"\n{own}\ns32 play(Block2 *match)\n{{\n    {body}\n}}\n'
    return rename.Renamer(0x401000, source, facts._PARSER, names, declared, off).run()


def test_two_records_or_fields_never_share_a_name(names):
    assert names.records == {"Block2": "Fixture", "Row9": "Fixture2"}
    assert names.fields == {("Block2", "field_0"): "club_id", ("Block2", "field_4"): "goals_2", ("Row9", "field_4"): "fixture"}


def test_the_headers_say_the_new_names_and_the_addresses(names):
    said = rename.headers(names, HEADERS.__getitem__)
    assert "struct Fixture {\n    s32 club_id;\n    s16 goals_2;" in said["records.h"] and "    Fixture *fixture;" in said["records.h"]
    assert said["functions.h"] == 'extern "C" s32 play(Fixture *match); // fn_00401000\n'
    assert said["globals.h"] == "extern u8 g_00ae0000[];\nextern s32 count; // g_00ae0004\nextern Fixture *fixtures; // g_00ae0008\n"
    assert said["game.h"] == "#define X count\n"


def test_a_field_gets_the_name_of_its_record(names):
    text = printed(names, "((Row9 *)match)->field_4->field_4 = (s32)&match->field_0 + ((T *)match)->field_4;")
    assert "((Fixture2 *)match)->fixture->goals_2 = (s32)&match->club_id + ((T *)match)->field_4;" in text


@pytest.mark.parametrize("own, before, now", [
    ('extern "C" u8 g_00ae0008[];\n', "f(*(s32 *)g_00ae0008);", "f(*(s32 *)&fixtures);"),
    ('extern "C" s32 g_00ae0008;\n', "f(g_00ae0008);", "f(*(s32 *)&fixtures);"),
    ('extern "C" s32 g_00ae0004;\n', "f(g_00ae0004);", "f(count);"),
])
def test_the_global_of_the_headers_takes_the_place_of_the_own_one(names, own, before, now):
    text = printed(names, before, own)
    assert now in text and "extern" not in text


def test_a_site_that_is_switched_off_keeps_the_own_global(names):
    own = 'extern "C" u8 g_00ae0008[], g_00ae0004[];\n'
    text = printed(names, "f(*(s32 *)g_00ae0008, *(s32 *)g_00ae0004);", own, off=frozenset({"own g_00ae0008"}))
    assert 'extern "C" u8 g_00ae0008[];' in text and "f(*(s32 *)g_00ae0008, *(s32 *)&count);" in text


def test_variables_get_names_that_nothing_else_in_the_source_has(names):
    names.variables[0x401000] = {"value_7": "goals", "match": "fixture", "v2": "goals"}
    text = printed(names, "s32 value_7 = 1;\n    s32 v2 = 2;\n    s32 v3 = match->goals;\n    f(value_7, v2, x->v2, v3);")
    assert "s32 play(Fixture *fixture)" in text and "s32 v3 = fixture->goals;" in text
    assert "s32 goals_2 = 1;" in text and "s32 goals_3 = 2;" in text and "f(goals_2, goals_3, x->v2, v3);" in text


def test_a_part_of_the_stack_record_gets_its_name_too(names):
    names.variables[0x401000] = {"value": "goals", "text_8": "line", "v2": "count", "gone": "other"}
    frame = "struct Frame {\n        s32 value;\n        u8 unused[4];\n        char text_8[20];\n    } locals;\n    "
    text = printed(names, frame + "s32 v2 = locals.value;\n    f(&locals.text_8[1], x->value, v2);")
    assert "        s32 goals;\n        u8 unused[4];\n        char line[20];\n    } locals;\n" in text
    assert "s32 count = locals.goals;" in text and "f(&locals.line[1], x->value, count);" in text
    assert printed(names, frame + "f(locals.value);", off=frozenset({"part value", "part text_8"})).count("value") == 2


def test_the_class_of_a_call_or_field_stays(names):
    text = printed(names, "f(*(s32 *)((T *)&list)->next(), *(s32 *)((T *)match)->name, *(s32 *)((u8 *)&fixtures));")
    assert "f(*(s32 *)((T *)&list)->next(), *(s32 *)((T *)match)->name, *(s32 *)&fixtures);" in text


def test_a_static_variable_of_the_function_keeps_its_address(names):
    assert "static s32 g_00ae0004 = f();\n    g(g_00ae0004);" in printed(names, "static s32 g_00ae0004 = f();\n    g(g_00ae0004);")


def test_a_field_does_not_hide_a_global(monkeypatch):
    s = kinds.Shapes({**HEADERS, "globals.h": "extern s32 goals_total; // g_00ae0010\n"}.__getitem__)
    assert rename.Names(["C Block2 field_0 goals_total", "G 00ae0014 club_id", "C Row9 field_0 club_id"], s, set()).fields == {
        ("Block2", "field_0"): "goals_total_2", ("Row9", "field_0"): "club_id_2"}


def test_a_global_that_no_header_declares_keeps_its_address(names):
    names.globals["g_00ae0020"] = "filter"
    text = printed(names, "return g_00ae0020(match);", 'extern "C" s32 (__stdcall *g_00ae0020)(Block2 *);')
    assert "(__stdcall *g_00ae0020)" in text and "return g_00ae0020(match);" in text


def test_sources_with_the_headers_one_by_one_are_renamed_too():
    sources = {1: ('#include "game.h"\n', True), 2: ('#include "match.h"\n#include "records.h"\n', False), 3: ('#include "match.h"\n', True), 4: ('#include "match.h"\n', True)}
    assert set(rename.chosen(sources, {3: {"v1": "goals"}})) == {1, 2, 3}
