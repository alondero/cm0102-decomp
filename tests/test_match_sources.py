"""What goes to git as match/src is C++ and nothing else: no comments, byte tables, texts of the game or assembly."""
import re
from pathlib import Path

import pytest

SRC = Path(__file__).resolve().parents[1] / "match/src"
PLAIN = re.compile(r"^#(?:pragma pack\((?:push, ?\d+|pop|\d+|)\)$|define (?!.*#))", re.M)     # `##` could join the parts of a refused word
# Every function of the game starts at a multiple of 16. From here on they do not: import thunks and Microsoft's runtime library, compiled for size.
RUNTIME = 0x00944C10
INCLUDES = re.compile(r'^#include "(?:match|classes|disc|never_set)\.h"$', re.M)


def unfit(text: str, address: int = 0) -> str:
    """Why a source must not be stored, or an empty text."""
    if address >= RUNTIME:
        text = re.sub(r'^#pragma optimize\("s", on\)$', "", text, count=1, flags=re.M)
    text = re.sub(r'\bextern "C"', "extern", INCLUDES.sub("", text))
    text = re.sub(r"'(?:[^'\\\n]|\\x[0-9a-f]{1,2}|\\.)'", "0", text)  # a single character is a number
    # `// number 0x...` tells match.py that a value which looks like an address is a number, `// guard 0x...` where a hidden byte stands.
    text = re.sub(r"^ *// (?:number|guard)(?: 0x[0-9a-f]+)+$", "", text, flags=re.M)
    if "#" in PLAIN.sub("", text) or "\\\n" in text:
        return "directive"
    if "//" in text or "/*" in text:
        return "comment"
    if '"' in text or "'" in text:
        return "text"
    if re.search(r"\b_{0,2}(?:asm|emit)(?:__)?\b", text):
        return "assembly"
    if re.search(r"\{\s*-?(?:0x[0-9a-fA-F]+|\d+)[uUlL]*\s*(?:,\s*-?(?:0x[0-9a-fA-F]+|\d+)[uUlL]*\s*){7,},?\s*\}", text):
        return "table of numbers"
    return ""


@pytest.mark.parametrize("text, why", [
    ('#include "match.h"\n#include "classes.h"\nextern "C" u32 fn_00401000();\nu32 fn_00401000() { return 1; }\n', ""),
    ('#include "match.h"\n#include "disc.h"\nint a;', ""),
    ('#include "match.h"\n#include "never_set.h"\nint a;', ""),
    ("// number 0x00401000\nint a;", ""),
    ("// guard 0xadab40\nint a;", ""),
    ("void f() {\n    // guard 0xadab40\n}", ""),
    ("int a; // guard 0xadab40", "comment"),
    ("int a; // 00401000 push ebp", "comment"),
    ("/* push ebp */ int a;", "comment"),
    ('char a[] = "Text";', "text"),
    ("#include \"windows.h\"\n", "directive"),
    ("#include <windows.h>\n", "directive"),
    ("#define P(a, b) a##b\nvoid f() { P(__as, m) { nop } }", "directive"),
    ("#pragma pack(1)\n#define TEAM (*(s32 *)(self + 8))\nint a;", ""),
    ("#pragma code_seg(\".x\")\n", "directive"),
    ("#pragma pack(push, 1)\nstruct A { s8 b; };\n#pragma pack(pop)\n", ""),
    ("#pragma pack(push,1)\nstruct A { s8 b; };\n#pragma pack(pop)\n", ""),
    ("#pragma pack(1)\nstruct A { s8 b; };\n#pragma pack()\n", ""),
    ("#pragma pack(show)\n", "directive"),
    ("void f() { __as\\\nm { nop } }", "directive"),
    ("char a = 'xy';", "text"),
    ("if (a == '\\x1f' || a == '\"' || a == '/' || a == '\\'') { }", ""),
    ("void f() { __asm { nop } }", "assembly"),
    ("void f() { __emit 0x90; }", "assembly"),
    ("u8 a[] = { 0x55, 0x8b, 0xec, 0x83, 0xec, 0x10, 0x53, 0x56 };", "table of numbers"),
    ("u8 a[4] = { 1, 2, 3, 4 };", ""),
])
def test_what_is_unfit(text, why):
    assert unfit(text) == why


@pytest.mark.parametrize("address, why", [(0x00944c10, ""), (0x0094860a, ""), (0x009448b0, "directive"), (0x00401000, "directive"), (0, "directive")])
def test_only_the_runtime_library_was_compiled_for_size(address, why):
    assert unfit('#include "match.h"\n#pragma optimize("s", on)\nint a;', address) == why
    assert unfit('#pragma optimize("", off)\nint a;', address) == "directive"


def test_every_stored_source_is_plain():
    found = {p.name: why for p in SRC.glob("*")
             if (why := unfit(p.read_text(encoding="utf-8"), int(p.stem[3:11], 16)) if p.suffix == ".cpp" else "no source")}
    assert not found


def test_a_sum_of_money_is_not_written_as_an_address():
    """10,000,000 pounds is 0x989680, where the game's texts stand. While the data keeps its place the two are equal, so no run
    of the game shows it; where the data moves, the transfer fee moves with it."""
    wrong = {p.name for folder in (SRC, SRC.parent / "plays") for p in folder.glob("fn_*.cpp")
             if any(int(address, 16) % 500_000 == 0 for address in re.findall(r"\bg_([0-9a-f]{8})\b", p.read_text(encoding="utf-8")))}
    assert wrong == set()


def test_a_length_less_one_is_compared_with_its_sign():
    """`n <= strlen(text) - 1` is true for every n when the text is empty; the game compares with a sign (jle) and stops."""
    wrong = {p.name for folder in (SRC, SRC.parent / "plays") for p in folder.glob("fn_*.cpp")
             if re.search(r"(?<!\(s32\))(?<!\(s32\)\()\bstrlen\([^;{}]*\) - 1\)+(?:;| \{)", p.read_text(encoding="utf-8"))}
    assert wrong == set()


def written_only(source: str) -> list[str]:
    """Buffers that get a field of one or two bytes and that nothing reads: the game writes it into a record that stands under another name"""
    body = source[source.find("\n{\n"):]
    found = []
    for name in dict.fromkeys(re.findall(r"^ +u8 (\w+)\[\d+\];$", body, re.M)):
        uses = [line.strip() for line in body.split("\n") if re.search(rf"\b{name}\b", line)][1:]
        write = re.compile(rf"\*\(([su]\d+) \*\)\(*(?:\(u8 \*\)&)?{name}(?: \+ \d+)?\)* = (?!.*\b{name}\b)")
        writes = [write.match(line) for line in uses]
        if uses and all(writes) and any(m[1] in ("s8", "u8", "s16", "u16") for m in writes):
            found.append(name)
    return found


def test_no_field_is_written_beside_its_record():
    """005ab510 put two fields of a record into a buffer of their own; world-start then read them from the list and stopped with a fault."""
    apart = "\n{\n    u8 record[15];\n    u8 other[15];\n    *(s32 *)record = a1;\n    *(s8 *)(other + 4) = 1;\n    fn_0068d0d0((u32)record, 15);\n}\n"
    assert written_only(apart) == ["other"]
    assert written_only(apart.replace("other + 4", "record + 4")) == []
    assert written_only(apart.replace("s8 *)(other + 4) = 1", "s32 *)(other + 4) = self")) == []        # the compiler parks a pointer
    assert {p.stem: names for p in sorted(SRC.parent.glob("*/fn_*.cpp")) if (names := written_only(p.read_text(encoding="utf-8")))} == {}


PLAYED = 0xd7a          # the bytes fn_00729600 reads into the place it is given: one played match


def bytes_of(source, kind):
    """Size of a type of a source whose fields are bytes, or records of bytes"""
    if kind == "u8":
        return 1
    body = re.search(rf"^struct {kind} {{ (.*) }};$", source, re.M)[1]
    return sum(bytes_of(source, part) * int(count, 0) for part, count in re.findall(r"(\w+) \w+\[(\w+)\];", body))


def played_match_places(source):
    """Size of each local place that a source gives to fn_00729600"""
    found = []
    for name, offset in re.findall(r"fn_00729600\(.*?, \(u32\)\(*(?:\(u8 \*\))?&?(\w+)(?: \+ (\d+))?\)", source):
        if place := re.search(rf"^ +(\w+) {name}(?:\[(\d+)\])?;$", source, re.M):
            found.append(bytes_of(source, place[1]) * int(place[2] or 1) - int(offset or 0))
    return found


def test_a_played_match_has_room_for_all_its_bytes():
    """00769c70 gave 287 bytes, then 3433: the copy went over its return address (tour-august stopped inside 0056fab0)."""
    small = "    u8 frame__98[799];\n    if (((T *)g_00b6b7c0)->fn_00729600(v26, (u32)((u8 *)&frame__98 + 512)) == 0) {\n"
    assert played_match_places(small) == [287]
    record = "struct Side { u8 body[0x625]; Side(); };\nstruct Played { u8 head[287]; Side sides[2]; };\n    Played played;\n    fn_00729600(v26, (u32)&played);\n"
    assert played_match_places(record) == [3433]
    found = {p.stem: played_match_places(p.read_text(encoding="utf-8")) for p in sorted(SRC.parent.glob("*/fn_*.cpp"))}
    assert found["fn_00769c70"] and found["fn_005a69b0"]
    assert {stem: sizes for stem, sizes in found.items() if any(size < PLAYED for size in sizes)} == {}
