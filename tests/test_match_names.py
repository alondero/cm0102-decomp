"""Readable names: a line of the common headers says which address a name stands for."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import match  # noqa: E402

HEADER = """// functions
struct League {
    s32 count_teams(s8 division); // fn_00401000
    void fn_00402000();
};
struct Cup : public League {
    s32 count_teams(s8); // fn_00403000
};
#define DATE_METHODS \\
    void add_days(s32 days); /* fn_00417c10 */    \\
    s32 year(); /* fn_0054a110 */
Club *find_club(s32 id); // fn_00404000
extern "C" char *copy_text(char *, char *); // fn_00944000
extern Club *clubs; // g_00ae23b4
extern u8 buffer[]; // g_00ae24d0
"""


def test_a_symbol_is_known_by_its_address():
    told = match.by_address(HEADER)
    for name, address in {
        "?count_teams@League@@QAEHC@Z": "?fn_00401000@League@@QAEHC@Z",
        "?count_teams@Cup@@QAEHC@Z": "?fn_00403000@Cup@@QAEHC@Z",
        "?add_days@Date@@QAEXH@Z": "?fn_00417c10@Date@@QAEXH@Z",
        "?year@Date@@QAEHXZ": "?fn_0054a110@Date@@QAEHXZ",
        "?find_club@@YAPAUClub@@H@Z": "?fn_00404000@@YAPAUClub@@H@Z",
        "?clubs@@3PAUClub@@A": "?g_00ae23b4@@3PAUClub@@A",
        "?buffer@@3PAEA": "?g_00ae24d0@@3PAEA",
        "_copy_text": "_fn_00944000",
        "?table@?1??count_teams@League@@QAEHC@Z@4PAHA": "?table@?1??fn_00401000@League@@QAEHC@Z@4PAHA",
    }.items():
        assert told(name) == address


def test_what_no_header_names_stays_as_it_is():
    told = match.by_address(HEADER)
    for name in ("?count_teams@T@@QAEHC@Z", "?fn_00402000@League@@QAEXXZ", "_memcpy", "??_7League@@6B@", "$L100", "__real@8@4000", "_clubs_2"):
        assert told(name) == name


def test_a_name_that_stands_for_two_addresses_is_an_error():
    with pytest.raises(ValueError, match="find_club"):
        match.by_address(HEADER + "s32 find_club(s8); // fn_00405000\n")


@pytest.fixture
def headers(monkeypatch, tmp_path):
    """A folder of headers: write(name, text)"""
    monkeypatch.setattr(match, "HERE", tmp_path)
    match.header.cache_clear()

    def write(name: str, text: str) -> None:
        (tmp_path / name).write_text(text)
        match.header.cache_clear()
    write("match.h", "")
    write("game.h", '#include "match.h"\n#include "records.h"\n#include "functions.h"\n#include "globals.h"\n')
    write("records.h", '#include "classes.h"\n')
    for name in ("classes.h", "functions.h", "globals.h", "disc.h"):
        write(name, "")
    yield write
    match.header.cache_clear()


@pytest.mark.parametrize("name", ["match.h", "classes.h", "records.h", "functions.h", "globals.h"])
def test_a_header_behind_another_header_changes_the_key(headers, name):
    """28 Dec: `game.h` alone stood in the sources, and a changed record gave the answers and the object of the old one."""
    source = '#include "game.h"\nvoid fn_00401000() {}\n'
    before = match.key(source)
    headers(name, match.header(name) + "// changed\n")
    assert match.key(source) != before


def test_a_header_that_is_not_reached_changes_no_key(headers):
    source, plain = '#include "game.h"\nvoid fn_00401000() {}\n', '#include "match.h"\nvoid fn_00401000() {}\n'
    before = match.key(source), match.key(plain)
    headers("disc.h", "// changed\n")
    assert (match.key(source), match.key(plain)) == before
    headers("records.h", "// changed\n")
    assert match.key(plain) == before[1]


def test_a_source_gets_its_addresses_back(headers):
    headers("records.h", "struct League {\n    s32 count; // not a function\n    s32 rank(s8 a); // fn_00000001\n    void begin(); // fn_00000002\n};\n")
    headers("functions.h", "s32 count(s32 a); // fn_00000003\nvoid begin(); // fn_00000004\n")
    headers("globals.h", 'extern "C" League *leagues; // g_00000005\n')
    assert match.addressed("n = leagues->rank(count(2)) + league->count; begin(); sort(count);") == \
        "n = g_00000005->fn_00000001(fn_00000003(2)) + league->count; begin(); sort(fn_00000003);"


def test_a_method_of_the_class_t_is_known_by_a_name_that_one_function_alone_has(headers):
    """`T` stands in a source for a class whose own declaration would change the code."""
    headers("records.h", "struct League {\n    s32 rank(s8 a); // fn_00000001\n    void begin(); // fn_00000002\n};\nstruct Cup {\n    void begin(); // fn_00000003\n};\n")
    told = match.by_address(*match.headers())
    assert told("?rank@T@@QAEHH@Z") == "?fn_00000001@T@@QAEHH@Z"
    assert told("?begin@T@@QAEXXZ") == "?begin@T@@QAEXXZ"            # one of two
    assert told("?rank@Other@@QAEHH@Z") == "?rank@Other@@QAEHH@Z"


def test_a_source_that_declares_a_function_by_name_has_a_key_that_knows_its_address(headers):
    """29 Dec, found in review: `match.h` alone stood in the source, and a header that moved the name changed no key."""
    headers("functions.h", "void stop(s32 a); // fn_00000003\n")
    source = '#include "match.h"\nextern "C" void stop(s32);  // fn_00000003\nvoid fn_00401000()\n{\n    stop(1);\n}\n'
    before = match.key(source)
    headers("functions.h", "void stop(s32 a, s32 b); // fn_00000003\n")
    assert match.key(source) == before
    headers("functions.h", "void stop(s32 a); // fn_00000004\n")
    assert match.key(source) != before


@pytest.mark.skipif(not match.GAME.exists() or not (match.COMPILER / "Bin/CL.EXE").exists(), reason="needs the game and the compiler")
def test_a_helper_with_the_name_of_the_function_is_not_taken_for_it():
    """29 Dec, found in review: the first symbol with the address was compared, so a right copy in class `T` hid a wrong function."""
    source = '#include "match.h"\nstruct T {\n    s32 rank();\n    s32 fn_00401000();\n};\n__declspec(noinline) s32 T::%s()\n{\n    return 5;\n}\ns32 fn_00401000()\n{\n    return 6;\n}\n'
    source = source.replace("__declspec(noinline) ", "")
    data, error = match.run_compiler({"a": source % "fn_00401000"}, match.FLAGS)["a"]
    assert data, error
    assert match.Coff(data).function(0x401000) is None
    data, error = match.run_compiler({"a": source % "rank"}, match.FLAGS)["a"]
    assert data and match.Coff(data).function(0x401000).name.startswith("?fn_00401000@@")
