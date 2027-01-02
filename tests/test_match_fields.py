"""Raw accesses become fields: what the editor prints, what it takes for a record, and which records it makes itself."""
import collections
import sys
from pathlib import Path

import pytest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match" / "tidy"), str(Path(__file__).resolve().parents[1] / "match")]
import facts  # noqa: E402

try:
    facts.start()
except ImportError:
    pytest.skip("needs tree-sitter and tree-sitter-cpp", allow_module_level=True)
import fields  # noqa: E402
import grow  # noqa: E402
import kinds  # noqa: E402

VA = 0x00401000
HEADERS = {
    "records.h": """struct Club {
    s32 id;
    char name[51];
    s8 name_gender;
    u8 unknown_38[4];
    Club *rival;
    s32 cash;
    Date founded;
    s32 squad[5];
    s32 total(s32 kind); // fn_00402000
};
struct League {
    s32 field_0;
    s16 team_count;
    char *table;
};
""",
    "functions.h": """void use_club(s32 club); // fn_00401000
Club *find_club(s32 id); // fn_00403000
void sell(Club *club, s32 price); // fn_00404000
""",
    "globals.h": """extern Club *clubs; // g_00ae0000
extern s32 current; // g_00ae0004
extern char pages[]; // g_00ae0008
""",
}


@pytest.fixture(autouse=True)
def shapes(monkeypatch):
    s = kinds.Shapes(HEADERS.__getitem__)
    monkeypatch.setattr(kinds, "shapes", lambda: s)
    monkeypatch.setattr(kinds, "alone", lambda: {"use_club": "fn_00401000", "find_club": "fn_00403000", "sell": "fn_00404000"})
    return s


def solved(known=None, new=None):
    out = kinds.Solved.__new__(kinds.Solved)
    out.s, out.names, out.fixed, out.numbers, out.found, out.refused = new or kinds.shapes(), {}, set(), set(), {}, set()
    out.known = {("L", "00401000", name): record for name, record in (known or {}).items()} | {("G", "clubs"): "Club", ("M", "Club", 60): "Club"}
    return out


def printed(body: str, known=None, off=(), new=None) -> str:
    source = f"void use_club(s32 club)\n{{\n    {body}\n}}\n"
    text = fields.Editor(VA, source, facts._PARSER, solved(known, new), frozenset(off)).run()
    return "\n".join(line.strip() for line in text.split("{\n", 1)[1].rsplit("}", 1)[0].splitlines())


def test_the_headers_are_read(shapes):
    assert shapes.sizes["Club"] == 4 + 51 + 1 + 4 + 4 + 4 + 8 + 20
    assert shapes.at("Club", 64) == (64, "s32", "cash", 0)
    assert shapes.at("Club", 80) == (76, "s32", "squad", 5)
    assert shapes.owner["00402000"] == ("Club", "total", "s32", [("s32", "kind")])
    assert shapes.globals["clubs"] == ("Club*", False) and shapes.globals["pages"] == ("char", True)


@pytest.mark.parametrize("before, now", [
    ("*(s32 *)(club + 64) = 5;", "((Club *)club)->cash = 5;"),
    ("s32 v = *(s8 *)(*(s32 *)(club + 60) + 55);", "s32 v = ((Club *)club)->rival->name_gender;"),
    ("s32 v = *(s16 *)(club + 70);", "s32 v = ((Club *)club)->founded.year;"),
    ("s32 v = *(s32 *)(club + i * 4 + 80);", "s32 v = ((Club *)club)->squad[i + 1];"),
    ("s32 v = *(s32 *)(*(s32 *)&clubs + i * 96 + 64);", "s32 v = clubs[i].cash;"),
    ("s32 v = *(s16 *)(club + 65);", "s32 v = *(s16 *)(club + 65);"),                  # cuts across a field
    ("s32 v = *(s32 *)(club + 56);", "s32 v = *(s32 *)(club + 56);"),                  # nothing is known there
    ("sell((Club *)club, 1);", "sell((Club *)club, 1);"),
])
def test_an_offset_is_the_field_of_its_record(before, now):
    assert printed("s32 i;\n" + before, {"club": "Club"}, off={"var club"}).splitlines()[-1] == now


def test_a_variable_that_holds_an_address_gets_its_type():
    said = printed("s32 v = (s32)find_club(3);\nif (v != 0) {\n*(s32 *)(v + 64) += 1;\nsell((Club *)v, v);\n}\nv = v + 96;", {"v": "Club"})
    assert said.splitlines() == ["Club *v = find_club(3);", "if (v != 0) {", "v->cash += 1;", "sell(v, (s32)v);", "}", "v = v + 1;"]


def test_an_address_in_a_record_is_the_address_of_its_field():
    assert printed("s32 i;\nprint(*(s32 *)&clubs + i * 96 + 4);").splitlines()[-1] == "print((s32)clubs[i].name);"


SCREEN = """struct Widget {
    s32 id;
    s16 colours[3];
    u8 unknown_a[2];
};
struct Line {
    s16 first;
    Widget parts[2];
};
struct Screen {
    s32 mode;
    Widget widgets[10];
    Line lines[5];
    s16 count;
};
"""


@pytest.mark.parametrize("before, now", [
    ("v = *(s32 *)(screen + i * 12 + 4);", "v = screen->widgets[i].id;"),
    ("v = *(s16 *)(screen + i * 12 + j * 2 + 10);", "v = screen->widgets[i].colours[j + 1];"),
    ("v = *(s32 *)(screen + i * 12 + 16);", "v = screen->widgets[i + 1].id;"),
    ("v = *(s32 *)(screen + i * 12 - 8);", "v = screen->widgets[i - 1].id;"),
    ("v = *(s32 *)(screen + 28);", "v = screen->widgets[2].id;"),
    ("v = *(s32 *)(screen + i * 26 + j * 12 + 126);", "v = screen->lines[i].parts[j].id;"),
    ("v = *(s32 *)(screen + i * 12 + 12);", "v = *(s32 *)((s32)screen + i * 12 + 12);"),              # cuts across what nobody knows
    ("v = *(s16 *)(screen + i * 2 + 4);", "v = *(s16 *)((s32)screen + i * 2 + 4);"),                   # not the step of the table
    ("v = *(s32 *)(screen + 256);", "v = screen[1].mode;"),
    ("v = *(s32 *)(block + 256);", "v = *(s32 *)((s32)block + 256);"),                         # an early tool's record
    ("print(screen + i * 12 + 4);", "print((s32)&screen->widgets[i]);"),
    ("print(screen + i * 12 - 8);", "print((s32)&screen->widgets[i - 1]);"),
    ("print(screen + i * 12 + 6);", "print((s32)screen + i * 12 + 6);"),
])
def test_rows_of_a_table_in_a_record(monkeypatch, before, now):
    block = SCREEN[SCREEN.index("struct Screen"):].replace("Screen", "Block1")
    s = kinds.Shapes({**HEADERS, "records.h": HEADERS["records.h"] + SCREEN + block}.__getitem__)
    monkeypatch.setattr(kinds, "shapes", lambda: s)
    assert s.sizes["Screen"] == 256
    body = "s32 i;\ns32 j;\ns32 v;\nScreen *screen;\nBlock1 *block;\n" + before.replace("(screen", "((s32)screen").replace("(block", "((s32)block")
    assert printed(body).splitlines()[-1] == now


def test_a_variable_that_is_counted_with_keeps_its_type():
    editor_says = fields.Editor(VA, "void use_club(s32 club)\n{\n    s32 v;\n    v *= 3;\n    v++;\n}\n", facts._PARSER, solved({"v": "Club"}), frozenset())
    with pytest.raises(fields.Refused):
        editor_says.run()


def test_a_site_that_is_switched_off_stays_as_it_was():
    source = "void use_club(s32 club)\n{\n    *(s32 *)(club + 64) = 5;\n}\n"
    editor = fields.Editor(VA, source, facts._PARSER, solved({"club": "Club"}), frozenset())
    editor.run()
    assert fields.Editor(VA, source, facts._PARSER, solved({"club": "Club"}), frozenset(editor.sites)).run() == source


@pytest.mark.parametrize("head", ["ClubObject::ClubObject(s32 club)\n    : Base(2)", "ClubObject::~ClubObject()"])
def test_a_constructor_and_a_destructor_are_read(head):
    source = f"struct ClubObject {{\n    ClubObject(s32);\n}};\n\n{head}\n{{\n    print(*(s32 *)(*(s32 *)&clubs + 64));\n}}\n"
    assert "print(clubs->cash);" in fields.Editor(0x405000, source, facts._PARSER, solved(), frozenset()).run()


def test_the_condition_at_the_end_of_a_loop_keeps_its_brackets():
    assert printed("do {\nprint(1);\n} while (0);").splitlines()[-1] == "} while (0);"
    assert "} __except (1) {" in printed("__try {\nprint(1);\n} __except (1) {\n}")


def test_the_size_of_a_record_keeps_its_brackets():
    assert printed("print(sizeof(Club), sizeof(s32));") == "print(sizeof(Club), sizeof(s32));"


def test_an_assignment_that_stands_alone_gets_no_cast():
    assert printed("*(s32 *)(club + 60) = 0;", {"club": "Club"}) == "((Club *)club)->rival = 0;"


def test_new_types_of_the_headers_reach_the_head_and_the_casts():
    new = kinds.Shapes({**HEADERS, "functions.h": HEADERS["functions.h"].replace("use_club(s32 club)", "use_club(Club *club)"),
                        "globals.h": HEADERS["globals.h"].replace("s32 current", "Club *current")}.__getitem__)
    source = "void use_club(s32 club)\n{\n    current = club;\n    s32 v = current;\n    print(*(s32 *)(club + 64));\n    current += 5;\n}\n"
    text = fields.Editor(VA, source, facts._PARSER, solved(new=new), frozenset()).run()
    assert text == ("void use_club(Club *club)\n{\n    current = club;\n    s32 v = (s32)current;\n    print(*(s32 *)((s32)club + 64));\n"
                    "    *(s32 *)&current += 5;\n}\n")


def group(uses, step=0, names=("v",)):
    return grow.Group(("L", "00401000", names[0]), collections.Counter(uses), step)


def test_uses_that_cut_across_fields_clash():
    size = kinds.shapes().size
    a = collections.Counter({(0, "s32"): 5, (4, "s16"): 5})
    assert grow.clash(a, collections.Counter({(0, "s32"): 1, (8, "s8"): 1}), size) == 0
    assert grow.clash(a, collections.Counter({(2, "s32"): 1}), size) == 1


def growth(monkeypatch, steps=()):
    g = grow.Growth.__new__(grow.Growth)
    g.s, g.steps = kinds.shapes(), list(steps)
    return g


def test_a_group_gets_the_record_that_it_fits(monkeypatch):
    g = growth(monkeypatch)
    assert g.like(group({(0, "s32"): 2, (55, "s8"): 2, (60, "s32"): 2, (64, "s32"): 2})) == "Club"
    assert g.like(group({(0, "s32"): 2, (54, "s16"): 2, (62, "s32"): 2, (65, "s32"): 2})) is None


def test_fields_at_equal_distances_are_rows_of_a_table(monkeypatch):
    uses = {(row * 52 + at, kind): 3 for row in range(4) for at, kind in ((0, "s32"), (4, "s16"), (7, "s8"), (9, "s16"), (28, "s16"))}
    assert growth(monkeypatch, (13, 52, 100)).periodic(group(uses)) == 52


def test_words_in_a_row_are_a_table_of_addresses(monkeypatch):
    g = growth(monkeypatch)
    assert g.table(group({(0, "s32"): 1, (4, "s32"): 1, (8, "u32"): 1, (52, "s32"): 1}))
    assert not g.table(group({(0, "s32"): 1, (4, "s32"): 1, (8, "s16"): 1, (52, "s32"): 1}))


def test_a_new_record_has_its_gaps_named(monkeypatch):
    text = growth(monkeypatch).make(group({(0, "s32"): 3, (6, "u16"): 1, (7, "s8"): 1}, step=10), "Row10")
    assert text == "struct Row10 {\n    s32 field_0;\n    u8 unknown_4[2];\n    u16 field_6;\n    u8 unknown_8[2];\n};\n"


@pytest.mark.parametrize("name, said", [("id", True), ("club_id", True), ("team_count_2", True), ("table", False), ("person_contract_index", False)])
def test_a_name_that_says_number_is_no_address(name, said):
    assert bool(kinds.NUMERIC.fullmatch(name)) == said


def test_a_retyped_pointer_keeps_its_brackets_before_an_index(monkeypatch):
    old = kinds.Shapes({**HEADERS, "functions.h": HEADERS["functions.h"].replace("use_club(s32 club)", "use_club(u8 *club)")}.__getitem__)
    monkeypatch.setattr(kinds, "shapes", lambda: old)
    new = kinds.Shapes({**HEADERS, "functions.h": HEADERS["functions.h"].replace("use_club(s32 club)", "use_club(Club *club)")}.__getitem__)
    source = "void use_club(u8 *club)\n{\n    print(club[64]);\n}\n"
    assert "((u8 *)club)[64]" in fields.Editor(VA, source, facts._PARSER, solved(new=new), frozenset()).run()


def test_rows_that_are_also_reached_by_an_index_have_the_size_of_its_step(monkeypatch):
    uses = {(row * 104 + at, kind): 3 for row in range(4) for at, kind in ((0, "s32"), (4, "s16"), (28, "s16"), (52, "s32"), (56, "s16"), (80, "s16"))}
    g = growth(monkeypatch, (52, 104))
    known, other = group(uses), group(uses)
    known.near[104] += 1
    assert g.periodic(known) == 104
    assert g.periodic(other) == 52


def test_directives_among_the_statements_keep_their_lines():
    body = "#pragma pack(push, 1)\n    struct {\n        s8 a;\n    } frame;\n#pragma pack(pop)\n    s16 b;"
    source = f"void use_club(s32 club)\n{{\n{body}\n}}\n"
    assert fields.Editor(VA, source, facts._PARSER, solved(), frozenset()).run() == source


def test_a_result_stays_a_number_where_the_head_does():
    text = {**HEADERS, "functions.h": HEADERS["functions.h"].replace("void use_club(s32 club)", "u32 use_club(s32 club)")}
    new = kinds.Shapes({**text, "functions.h": text["functions.h"].replace("u32 use_club", "Club *use_club")}.__getitem__)
    source = "s32 use_club(s32 club)\n{\n    return ((Club *)club)->cash;\n}\n"
    kinds.shapes().owner["00401000"] = ("", "use_club", "u32", [("s32", "club")])
    assert fields.Editor(VA, source, facts._PARSER, solved(new=new), frozenset()).run() == source


@pytest.mark.parametrize("name, record, said", [
    ("contract_2", "Person", True), ("person", "Person", False), ("home_club", "Club", False), ("disliked_club", "Competition", True), ("fixture", "Preferences", True),
    ("contract", "StaffContracts", False), ("national_team", "Club", False), ("holder", "Club", False), ("contract", "Row12", False), ("is_big", "Club", True)])
def test_a_name_may_speak_against_a_record(name, record, said):
    assert kinds.speaks_against(name, record) == said


@pytest.mark.parametrize("name, record, said", [("find_contract", "Person", True), ("rewind_stream", "Club", True), ("pick_rival_club", "Club", False), ("open_page", "Display", False)])
def test_a_function_that_gives_a_club_says_so(name, record, said):
    assert kinds.speaks_against(name, record, result=True) == said


def test_a_variable_with_the_wrong_record_gets_the_right_one():
    source = "void use_club(s32 club)\n{\n    League *contract = (League *)club;\n    contract->team_count = 3;\n    print(contract->table);\n}\n"
    text = kinds.Shapes({**HEADERS, "records.h": HEADERS["records.h"] + "struct Deal {\n    s32 person;\n    s16 wage;\n    s8 kind;\n};\n"}.__getitem__)
    editor = fields.Editor(VA, source, facts._PARSER, solved({"contract": "Deal"}, new=text), frozenset())
    editor.wrong = lambda name, kind: name == "contract"
    assert editor.run() == ("void use_club(s32 club)\n{\n    Deal *contract = (Deal *)club;\n    contract->wage = 3;\n    print(((League *)contract)->table);\n}\n")


def test_the_result_is_what_the_source_says_when_the_header_says_more():
    kinds.shapes().owner["00401000"] = ("", "use_club", "Club*", [("s32", "club")])
    source = "s32 use_club(s32 club)\n{\n    return ((Club *)club)->cash;\n}\n"
    new = kinds.Shapes({**HEADERS, "records.h": HEADERS["records.h"].replace("s32 cash", "Club *cash"), "functions.h": HEADERS["functions.h"].replace("void use_club", "Club *use_club")}.__getitem__)
    assert "return (s32)((Club *)club)->cash;" in fields.Editor(VA, source, facts._PARSER, solved(new=new), frozenset()).run()


def test_a_group_without_a_place_that_can_be_a_field_gets_no_record(monkeypatch):
    assert growth(monkeypatch).make(group({(-4, "s32"): 9, (-8, "s32"): 9, (-12, "s16"): 3}), "Block1") == ""


def test_a_new_record_never_takes_the_name_of_one_that_is_there(monkeypatch):
    g = growth(monkeypatch)
    g.s.fields["Block1"] = {}
    assert grow.unused(1, g.s.fields, {}, {"Block2"}) == "Block3"


def test_what_the_parser_did_not_understand_is_not_dropped():
    """The parser has no comma in the brackets of `__except`, so it put half of them aside, and fn_00947a13 lost the code of the exception"""
    body = "__try {\nprint(1);\n} __except (club = fetch(), print(club, (u32)fetch())) {\n}"
    assert "__except (club = fetch(), print(club, (u32)fetch())) {" in printed(body)
