"""match/tidy/retype.py: the right record for a parameter, a result or a field"""
import sys
from pathlib import Path

import pytest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match"), str(Path(__file__).resolve().parents[1] / "match/tidy")]
import retype  # noqa: E402

HEADER = """struct Finance;
struct Font {
    s32 size;
    Finance *pool; // +0x4
};
class Loader {
public:
    s32 read(Finance *pool, s32 length); // fn_00401000
    Finance *open(s32, Finance *pool); // fn_00401010
};
class Other {
public:
    s32 read(Finance *pool, s32 length); // fn_00401020
};"""


def types(*lines):
    return retype.Types(list(lines))


def test_a_parameter_a_result_and_a_field_get_the_record():
    text = types("A 00401000 0 MemoryPool", "R 00401010 MemoryPool", "F Font pool MemoryPool").header(HEADER)
    assert "    s32 read(MemoryPool *pool, s32 length); // fn_00401000" in text
    assert "    MemoryPool *open(s32, Finance *pool); // fn_00401010" in text
    assert "    MemoryPool *pool; // +0x4" in text


def test_two_methods_of_one_name_are_told_apart_by_their_address():
    found = types("A 00401000 0 MemoryPool", "A 00401020 0 Club")
    text = found.header(HEADER)
    assert "read(MemoryPool *pool, s32 length); // fn_00401000" in text and "read(Club *pool, s32 length); // fn_00401020" in text
    assert found.found == {"00401000", "00401020"} and found.often["read"] == 2


def test_an_address_may_stand_as_a_number_but_nothing_narrower():
    assert types().another("s32 ", "Club") == "Club *" and types().another("const Finance *", "Club") == "const Club *"
    with pytest.raises(SystemExit):
        types().another("s8 ", "Club")


def test_a_new_record_stands_before_the_first_one():
    found = types("S MemoryPool start:s32 blocks:s32* jump:u8[64]")
    assert found.known(HEADER).startswith("struct MemoryPool;\nstruct Finance;")
    text = found.header(HEADER)
    assert "struct MemoryPool {\n    s32 start;\n    s32 *blocks;\n    u8 jump[64];\n};\nstruct Font {" in text


def test_a_line_that_says_nothing_known_stops_the_tool():
    with pytest.raises(SystemExit):
        types("X 00401000 0 MemoryPool")


POOL = """#include "game.h"

struct T {
    void clear(s32);  // fn_00401000
};

"""


def rewritten(monkeypatch, head, body, lines=("A 009443a0 0 FontFace",), off=(), va=0x401000):
    monkeypatch.setattr(retype, "TYPES", types(*lines))
    import match
    retype.TYPES.header(match.header("functions.h"))
    retype.TYPES.header(match.header("records.h"))
    return retype.Retyped(va, head + "{\n" + body + "}\n", frozenset(off)).run()


def test_this_of_a_stand_in_keeps_its_cast(monkeypatch):
    text = rewritten(monkeypatch, POOL + "void T::clear(s32 n)\n", "    Finance *self = (Finance *)this;\n    use(self, n);\n", va=0x5968d0)
    assert "Finance *self = (Finance *)this;" in text


def test_the_own_stand_in_gets_the_new_parameter(monkeypatch):
    text = rewritten(monkeypatch, POOL + "void T::clear(s32 club)\n", "    if (club == 0) {\n        return;\n    }\n", ["A 00401000 0 Club"])
    assert "    void clear(Club *);  // fn_00401000" in text and "void T::clear(Club *club)" in text and "if (club == 0) {" in text


def test_a_method_that_the_source_declares_itself_keeps_its_arguments(monkeypatch):
    own = POOL.replace("clear(s32);  // fn_00401000", "allocate_guarded_memory(s32, s32);  // fn_009443a0")
    body = "    ((T *)club)->allocate_guarded_memory((u32)club, 4);\n"
    assert body in rewritten(monkeypatch, own + "void f(Club *club)\n", body)


def test_a_source_without_the_records_keeps_its_numbers(monkeypatch):
    raw = '#include "match.h"\n\nextern "C" s32 fn_00401000(s32 club)\n'
    assert rewritten(monkeypatch, raw, "    return club;\n", ["A 00401000 0 Club"]) == raw + "{\n    return club;\n}\n"


def test_a_variable_gets_the_record_it_is_told(monkeypatch):
    text = rewritten(monkeypatch, '#include "game.h"\n\nvoid f(s32 n)\n', "    Finance *club;\n    club = (Finance *)n;\n", ["V 00401000 club Club"])
    assert "    Club *club;\n    club = (Club *)n;\n" in text


def test_what_is_stored_fits_the_field(monkeypatch):
    """An earlier cast, a variable of another type and a place behind a pointer"""
    lines = ["A 00401000 0 FontFace", "A 00401000 1 Glyph"]
    text = rewritten(monkeypatch, '#include "game.h"\n\nvoid f(Finance *face, Finance *glyph, Club *other, Finance **out)\n',
                     "    *out = glyph;\n    face->competition = glyph;\n    face->competition = (Club *)other;\n", lines)
    assert "    *out = (Finance *)glyph;\n" in text


def test_a_call_of_itself_has_the_new_parameter(monkeypatch):
    text = rewritten(monkeypatch, '#include "match.h"\n#include "records.h"\nstruct T {\n    void schedule_fixture(s32);  // fn_005aa680\n};\n\nvoid T::schedule_fixture(s32 fixture)\n',
                     "    s32 next = fixture;\n    this->schedule_fixture(next);\n", ["A 005aa680 0 MatchFixture"], va=0x5aa680)
    assert "this->schedule_fixture((MatchFixture *)next);" in text


def test_a_return_declares_nothing(monkeypatch):
    lines = ["A 00401000 0 FontFace"]
    text = rewritten(monkeypatch, '#include "game.h"\n\ns32 f(Finance *pool, s32 n)\n', "    Club *header = (Club *)n;\n    header->division = pool;\n    return header;\n", lines)
    assert "header->division = (Competition *)pool;" in text


def test_a_record_that_nothing_uses_can_go():
    text = types("X Font").header(HEADER)
    assert "struct Font {" not in text and "class Loader {" in text
