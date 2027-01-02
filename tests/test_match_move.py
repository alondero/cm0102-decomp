"""match/tidy/move.py: a method goes to the class of its objects, and fields keep their places in a new layout"""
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
import move  # noqa: E402

OLD = """struct Search {
    s32 chosen;
    s16 seat;
    void add_button(s32 left); // fn_00401000
    void look(); // fn_00401010
};
struct Row9 {
    s32 field_0;
    s8 field_4;
};
struct Screens {
    s32 mode;
    s16 current_seat;
    u8 unknown_6[2];
    s32 field_8;
    s32 field_c;
    s8 field_10;
    void draw(); // fn_00401020
};
"""
LAYOUT = """struct Search {
    s32 chosen;
    s16 seat;
    void add_button(s32 left); // fn_00401000
    void look(); // fn_00401010
};
struct Row9 {
    s32 field_0;
    s8 field_4;
};
struct Pair {
    s32 left;
    s32 size;
};
struct Widget {
    s32 left;
    char text[4];
};
struct Screens {
    s32 mode;
    s16 current_seat;
    u8 unknown_6[2];
    s32 first;
    Widget widgets[3];
    void draw(); // fn_00401020
};
"""
OTHERS = {"functions.h": "void use(Row9 *row); // fn_00401030\n", "globals.h": "extern Screens screens; // g_00ae0000\n"}
LINES = move.Lines(["M 00401000 Screens", "= Row9 Pair", "# a remark"])


def moved(monkeypatch, va: int, source: str, lines=LINES) -> str:
    old = kinds.Shapes({"records.h": OLD, **OTHERS}.__getitem__)
    monkeypatch.setattr(kinds, "shapes", lambda: old)
    monkeypatch.setattr(kinds, "alone", lambda: {"use": "fn_00401030"})
    monkeypatch.setattr(move.merge.match, "header", lambda name: OTHERS[name])
    return move.Moved(va, source, facts._PARSER, lines, old, move.merge.shapes_of(move.header(LAYOUT, lines))).run()


def test_the_method_stands_in_the_other_class():
    text = move.header(LAYOUT, LINES)
    assert "struct Row9" not in text and text.index("struct Screens") < text.index("fn_00401000")
    with pytest.raises(SystemExit, match="another"):
        move.header(LAYOUT.replace("void draw()", "void add_button()"), LINES)


def test_a_moved_method_uses_the_fields_of_its_new_class(monkeypatch):
    source = "void Search::add_button(s32 left)\n{\n    Search *self = this;\n    this->chosen = self->seat;\n    look();\n}\n"
    assert moved(monkeypatch, 0x401000, source) == (
        "void Screens::add_button(s32 left)\n{\n    Screens *self = this;\n    this->mode = self->current_seat;\n    ((Search *)this)->look();\n}\n")


@pytest.mark.parametrize("step", ["row + 1", "row++", "&row[v]", "&row[1]", "row - 2"])
def test_a_step_over_rows_of_another_size_is_refused(monkeypatch, step):
    """`row + 1` goes on by the size of the record, so another record means another address"""
    source = f"void use(Row9 *row)\n{{\n    s32 v;\n    print({step});\n}}\n"
    with pytest.raises(move.fields.Refused, match="Row9"):
        moved(monkeypatch, 0x401030, source)
    same = LAYOUT.replace("    s32 size;\n", "    s8 size;\n")                     # five bytes, as before
    monkeypatch.setitem(globals(), "LAYOUT", same)
    assert step in moved(monkeypatch, 0x401030, source)


def test_a_stand_in_keeps_its_calls(monkeypatch):
    source = "struct T {\n    void add_button(u32 left);  // fn_00401000\n};\nvoid use(Row9 *row)\n{\n    ((T *)&screens)->add_button(3u);\n}\n"
    assert "((T *)&screens)->add_button(3u);" in moved(monkeypatch, 0x401030, source)


@pytest.mark.parametrize("before, now", [
    ("row[2].field_4 = 1;", "row[1].left = 1;"),                 # 2 * 5 + 4 is the first byte behind a row of 14
    ("big->field_10 = 1;", "big[1].low = 1;"),                  # a field that stood in a later row
    ("row[i].field_0 = 1;", None),                                # nobody can count that again
])
def test_rows_of_another_size_are_counted_again(monkeypatch, before, now):
    layout = LAYOUT.replace("    s32 size;\n", "    s32 size;\n    u8 unknown_8[6];\n").replace("struct Pair {\n    s32 left;", "struct Pair {\n    s8 left;\n    u8 unknown_1[1];\n    s8 low;\n    u8 unknown_3[1];")
    monkeypatch.setitem(globals(), "LAYOUT", layout)
    lines = move.Lines(["M 00401000 Screens", "= Row9 Pair", "V 00401030 big Pair"])
    source = f"void use(Row9 *row)\n{{\n    s32 i;\n    Screens *big;\n    {before}\n}}\n"
    if now is None:
        with pytest.raises(move.fields.Refused):
            moved(monkeypatch, 0x401030, source, lines)
    else:
        assert now in moved(monkeypatch, 0x401030, source, lines)


@pytest.mark.parametrize("before, now", [
    ("((Search *)&screens)->add_button(3);", "screens.add_button(3);"),
    ("((Search *)row)->add_button(3);", "((Screens *)row)->add_button(3);"),
    ("((Search *)&screens)->look();", "((Search *)&screens)->look();"),
    ("row->field_0 = 1;", "row->left = 1;"),
    ("v = ((Row9 *)v)->field_0;", "v = ((Pair *)v)->left;"),
    ("v = screens.field_8 + screens.field_c;", "v = screens.first + screens.widgets[0].left;"),
    ("v = screens.field_10;", "v = (s8)screens.widgets[0].text[0];"),
    ("v = row->field_4;", "v = *(s8 *)&row->size;"),
    ("v = *(s32 *)&row->field_4;", "v = row->size;"),
    ("print((Widget *)&screens.field_c);", "print(screens.widgets);"),
    ("print((s32)&screens.field_10);", "print((s32)screens.widgets[0].text);"),
])
def test_uses(monkeypatch, before, now):
    text = moved(monkeypatch, 0x401030, f"void use(Row9 *row)\n{{\n    s32 v;\n    {before}\n}}\n")
    assert text.startswith("void use(Pair *row)") and text.splitlines()[-2].strip() == now
