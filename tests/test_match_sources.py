"""What goes to git as match/game is C++ and nothing else: no comments, byte tables, texts of the game or assembly."""
import functools
import re
import sys
import time
from dataclasses import dataclass
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import match  # noqa: E402



@dataclass(frozen=True)
class Source:
    """A stored function, with what a file of its own would answer"""
    stem: str
    text: str

    @property
    def name(self) -> str:
        return self.stem + ".cpp"


@functools.cache
def stored(kind: str | None = None) -> tuple[Source, ...]:
    return tuple(Source(f"fn_{va:08x}", text) for va, text in match.files.Store(match.HERE).load(kind).items())


def source(stem: str) -> Source:
    return next(s for s in stored() if s.stem == stem)


def test_the_rules_below_see_every_function():
    """They would find nothing wrong in no sources at all."""
    assert len(stored("exact")) >= 5264 and len(stored()) == 7079
    assert {p.suffix for p in (match.HERE / "game").iterdir()} == {".cpp"}


PLAIN = re.compile(r"^#(?:pragma pack\((?:push, ?\d+|pop|\d+|)\)$|define (?!.*#))", re.M)     # `##` could join the parts of a refused word
# Every function of the game starts at a multiple of 16. From here on they do not: import thunks and Microsoft's runtime library, compiled for size.
RUNTIME = 0x00944C10
ADDRESS = r"(?:fn|g)_[0-9a-f]{8}"
DECLARED = re.compile(r"^ *(?:extern )?\w[\w ()*]*[ *](\w+)(?:\(.*\)(?: throw\(\))?|\[\w*\])?;$")
INCLUDES = re.compile(r'^#include "(?:match|classes|records|disc|never_set|game)\.h"$', re.M)


def unfit(text: str, address: int = 0) -> str:
    """Why a source must not be stored, or an empty text."""
    if address >= RUNTIME:
        text = re.sub(r'^#pragma optimize\("s", on\)$', "", text, count=1, flags=re.M)
    text = re.sub(r'\bextern "C"', "extern", INCLUDES.sub("", text))
    text = re.sub(r"'(?:[^'\\\n]|\\x[0-9a-f]{1,2}|\\.)'", "0", text)  # a single character is a number
    # `// number 0x...` tells match.py that a value which looks like an address is a number, `// guard 0x...` where a hidden byte stands.
    text = re.sub(r"^ *// (?:number|guard)(?: 0x[0-9a-f]+)+$", "", text, flags=re.M)
    # a declaration has the address of that function or variable behind it, or its name behind an address
    text = re.sub(r"(?m)^([^/\n]*;)  // (\w+)$", lambda m: m[1] if DECLARED.search(m[1]) and
                  bool(re.fullmatch(ADDRESS, m[2])) != bool(re.fullmatch(ADDRESS, DECLARED.search(m[1])[1])) and m[2] == m[2].lower() else m[0], text)
    # so has the title of a function, a class and a member: match.spelled reads these
    text = re.sub(r"(?m)^.*  // .*$", lambda m: m[0].split("  // ")[0] if match.TOLD.match(m[0]) and (" = " not in m[0] or m[0].startswith("    static ")) else m[0], text)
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
    ('#include "game.h"\nint a;', ""),
    ('#include "match.h"\n#include "records.h"\nint a;', ""),
    ('extern "C" void fn_00401000(s32 a);  // count_teams\nextern "C" u8 g_00401000[];  // teams\n', ""),
    ('extern "C" u8 teams[];  // g_00401000\nextern "C" __declspec(noreturn) void stop(s32);  // fn_00401000\n', ""),
    ('extern "C" void fn_00401000(s32 a);  // push ebp\n', "comment"),
    ("int a = 5;  // fn_00401000\n", "comment"),
    ("struct List {  // fn_00401000_00401020\n    virtual void add(s32);  // fn_00401030\n};\nvoid fill(s32 a)  // fn_00401040\n{\n    static s16 green = a;  // g_00987000\n}\n", ""),
    ("struct List {  // push ebp\n};\n", "comment"),
    ("teams;  // g_00401000\n", "comment"),
    ('extern "C" u8 a[];  // teams\n', "comment"),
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
    found = {s.name: why for s in stored("exact") if (why := unfit(s.text, int(s.stem[3:], 16)))}
    assert not found


@functools.cache
def told(path: Source) -> str:
    """A stored source for the rules below"""
    return in_one_way(match.addressed(re.sub(r"(?m)  // (?:fn|g)_\w+$", "", match.spelled(path.text))))


SIZE = {"char": 1, "s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "float": 4, "double": 8}


def in_one_way(text: str) -> str:
    """Each local array and each frame with named parts as a buffer of bytes, and a place in it as `(buffer + 4)`: `name[2]` of a `s16 name[4]`
    is `*(s16 *)(name + 4)`"""
    def place(m: re.Match) -> str:
        kind, at, index = *parts.get(m["part"], ("", 0)), m["index"]
        if not kind:
            return m[0]
        if index and index.isdigit():
            at, index = at + int(index) * SIZE[kind], None
        where = f"({m['name']} + {at}" + (f" + ({index}) * {SIZE[kind]}" if index else "") + ")"
        return where if m["address"] or m["part"] in arrays and m["index"] is None else f"*({kind} *){where}"

    for frame in re.findall(r"(?m)^ +struct ?\w* ?\{\n(?:(?! +\}).*\n)+ +\} frame;$", text):
        parts, arrays, at = {}, set(), 0
        for kind, name, many in re.findall(r"^ +(\w+) (\w+)(?:\[(\d+)\])?;$", frame, re.M):
            parts[name], at = (kind, at), at + SIZE[kind] * int(many or 1)
            if many:
                arrays.add(name)
        text = text.replace(frame, f"    u8 frame[{at}];")
        text = re.sub(r"(?P<address>(?<![\w)\]] )&)?\b(?P<name>frame)\.(?P<part>\w+)\b(?:\[(?P<index>[^\[\]]+)\])?", place, text)
    parts, arrays = {}, set()
    body = text.find("\n{\n")
    for kind, name in re.findall(r"^ +(\w+) (\w+)\[\d+\];$", text[body:], re.M):
        if kind in SIZE and parts.setdefault(name, (kind, 0)) == (kind, 0):
            arrays.add(name)
    if not arrays:
        return text
    out = []
    for line in text[body:].split("\n"):
        if m := re.match(r"( +)(\w+) (\w+)\[(\d+)\];$", line):
            out.append(f"{m[1]}u8 {m[3]}[{int(m[4]) * SIZE[m[2]]}];" if m[2] in SIZE else line)
        else:
            out.append(re.sub(rf"(?P<address>(?<![\w)\]] )&)?(?<![\w.>])(?P<name>(?P<part>{'|'.join(sorted(arrays))}))\[(?P<index>[^\[\]]+)\]", place, line))
    return text[:body] + "\n".join(out)


def test_places_in_buffers_are_told_in_one_way():
    text = "\n{\n    char name[8];\n    s16 days[4];\n    *(s32 *)&name[4] = 1;\n    days[2] = other[1];\n    a->name[1] = days[i];\n    fn((u32)days);\n"
    assert in_one_way(text) == ("\n{\n    u8 name[8];\n    u8 days[8];\n    *(s32 *)(name + 4) = 1;\n    *(s16 *)(days + 4) = other[1];\n"
                                "    a->name[1] = *(s16 *)(days + 0 + (i) * 2);\n    fn((u32)days);\n")
    frame = "\n{\n    struct Frame {\n        s16 day;\n        char name[6];\n        s32 id;\n    } frame;\n    frame.id = frame.day;\n    fn((u32)frame.name, &frame.name[2], frame.name[1]);\n"
    assert in_one_way(frame) == "\n{\n    u8 frame[12];\n    *(s32 *)(frame + 8) = *(s16 *)(frame + 0);\n    fn((u32)(frame + 2), (frame + 4), *(char *)(frame + 3));\n"


def test_many_records_before_a_frame_take_no_time():
    """1 Jan: a search that could begin at each record and end behind any other ran for half an hour"""
    records = "".join(f"    struct Piece{n} {{\n" + "        s32 part;\n" * 40 + f"    }} piece_{n};\n" for n in range(60))
    begun = time.monotonic()
    assert in_one_way(f"\n{{\n{records}}}\n") == f"\n{{\n{records}}}\n"
    assert time.monotonic() - begun < 2


def test_the_rules_see_addresses():
    """29 Dec: the sources got names, and a rule that looks for `fn_00785790(` would have found nothing and passed."""
    texts = [told(p) for p in stored("plays")]
    for wanted in ("fn_00785790", "fn_00729600", "fn_0068d040", "fn_004ae660", "fn_00450a90", "fn_0090d130", "fn_00944c9f", "fn_0066f4e0"):
        assert sum(f"{wanted}(" in text for text in texts) > 2, wanted


def test_a_sum_of_money_is_not_written_as_an_address():
    """10,000,000 pounds is 0x989680, where the game's texts stand. While the data keeps its place the two are equal, so no run
    of the game shows it; where the data moves, the transfer fee moves with it."""
    wrong = {p.name for p in stored()
             if any(int(address, 16) % 500_000 == 0 for address in re.findall(r"\bg_([0-9a-f]{8})\b", told(p)))}
    assert wrong == set()


def test_a_length_less_one_is_compared_with_its_sign():
    """`n <= strlen(text) - 1` is true for every n when the text is empty; the game compares with a sign (jle) and stops."""
    wrong = {p.name for p in stored()
             if re.search(r"(?<!\(s32\))(?<!\(s32\)\()\bstrlen\([^;{}]*\) - 1\)+(?:;| \{)", told(p))}
    assert wrong == set()


def written_only(source: str) -> list[str]:
    """Buffers that get a field of one or two bytes and that nothing reads: the game writes it into a record that stands under another name"""
    body = source[source.find("\n{\n"):]
    found = []
    for name in dict.fromkeys(re.findall(r"^ +u8 (\w+)\[\d+\];$", body, re.M)):
        uses = [line.strip() for line in body.split("\n") if re.search(rf"\b{name}\b", line)][1:]
        write = re.compile(rf"(?:\*&\()?\*\(([su]\d+) \*\)\(*(?:\(u8 \*\)&)?{name}(?: \+ \d+)?\)* = (?!.*\b{name}\b)")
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
    # 00742de0 looked for a key whose date alone was the key: the manager's answer to a player was lost (manager-season)
    assert written_only(apart.replace("*(s8 *)(other + 4) = 1", "*&(*(s16 *)(other + 4)) = 1")) == ["other"]
    assert {p.stem: names for p in stored() if (names := written_only(told(p)))} == {}


WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "float": 4, "double": 8}


def past_the_end(source: str) -> list[tuple[str, int]]:
    """Fixed places of local buffers that end behind the buffer: only a lucky order of the locals makes these work"""
    sizes = dict(re.findall(r"^ +u8 (\w+)\[(\d+)\];$", source, re.M))
    found = re.findall(r"\*\((\w+) \*\)\((\w+) \+ (\d+)\)", source)
    return sorted({(name, int(at)) for kind, name, at in found if name in sizes and int(at) + WIDTH.get(kind, 1) > int(sizes[name])})


def test_no_place_lies_past_the_end_of_its_buffer():
    """004a1c50 gave a message to a list from a buffer of 8 bytes; the other 616 stood in the next one."""
    assert past_the_end("    u8 frame[8];\n    *(s32 *)(frame + 7) = v1;\n") == [("frame", 7)]
    assert past_the_end("    u8 frame[8];\n    *(s32 *)(frame + 4) = v1;\n") == []
    assert {p.stem: places for p in stored() if (places := past_the_end(told(p)))} == {}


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
    for name, offset in re.findall(r"fn_00729600\(.*?, \((?:u32|s32|\w+ \*)\)\(*(?:\(u8 \*\))?&?(\w+)(?: \+ (\d+))?\)", source):
        if place := re.search(rf"^ +(\w+) {name}(?:\[(\d+)\])?;$", source, re.M):
            found.append(bytes_of(source, place[1]) * int(place[2] or 1) - int(offset or 0))
    return found


def test_a_played_match_has_room_for_all_its_bytes():
    """00769c70 gave 287 bytes, then 3433: the copy went over its return address (tour-august stopped inside 0056fab0)."""
    small = "    u8 frame__98[799];\n    if (((T *)g_00b6b7c0)->fn_00729600(v26, (u32)((u8 *)&frame__98 + 512)) == 0) {\n"
    assert played_match_places(small) == [287]
    record = "struct Side { u8 body[0x625]; Side(); };\nstruct Played { u8 head[287]; Side sides[2]; };\n    Played played;\n    fn_00729600(v26, (u32)&played);\n"
    assert played_match_places(record) == [3433]
    assert played_match_places(record.replace("(u32)&", "(Match *)&")) == [3433]
    found = {p.stem: played_match_places(told(p)) for p in stored()}
    assert found["fn_00769c70"] and found["fn_005a69b0"]
    assert {stem: sizes for stem, sizes in found.items() if any(size < PLAYED for size in sizes)} == {}


# The original compares these values before it rounds them to a float (fst, then fcomp): function and limit
WIDE = [("fn_00546ab0", "8.0"), ("fn_006f4aa0", "0.65"), ("fn_00849d60", "1.5")]


def compared_rounded(source, limit):
    """Floats that a source compares with a limit in the statement after the one that rounds them"""
    floats = set(re.findall(r"^ +float (\w+)(?: = .*)?;$", source, re.M))
    pairs = re.findall(rf"^ *(?:float )?(\w+) = .*;\n *if \((\w+) [<>]=? {re.escape(limit)}\b", source, re.M)
    return [a for a, b in pairs if a == b and a in floats]


def test_a_value_is_compared_with_its_limit_before_it_is_rounded():
    """13 of 20 is 0.65, but 0.64999998 as a float: the original does not find it below 0.65."""
    rounded = "    float v1;\n    v1 = (double)a / (double)b;\n    if (v1 < 0.65) {\n"
    assert compared_rounded(rounded, "0.65") == ["v1"]
    assert compared_rounded(rounded.replace("float", "double"), "0.65") == []
    assert compared_rounded("    float share = a / b;\n    if (share < 0.65) {\n", "0.65") == ["share"]
    found = {stem: compared_rounded(told(source(stem)), limit) for stem, limit in WIDE}
    assert {stem: names for stem, names in found.items() if names} == {}


# A callee and its argument that it reads, or that it does not write on every way
READS = {("fn_004ae660", 0), ("fn_004ae8a0", 0), ("fn_009466d0", 1), ("fn_00591840", 1), ("fn_00417c10", 1), ("memcpy", 1),
         ("fn_005465a0", 3), ("fn_00542100", 2), ("fn_00775610", 2), ("fn_008aa830", 1)}


def argument(line, at):
    """(callee, number of the argument) of the innermost call around a place of a line"""
    if re.match(r"\w+\)*(?:->|\.)", line[at:]):
        return None                                 # the object of a call
    depth = number = 0
    for i in range(at, -1, -1):
        if line[i] == ")":
            depth += 1
        elif line[i] == "(" and depth:
            depth -= 1
        elif line[i] == "(":
            if called := re.search(r"(\w+)$", line[:i]):
                return called[1], number
            number = 0
        elif line[i] == "," and not depth:
            number += 1
    return None


def read_unwritten(source):
    """Local buffers whose first use is a call that reads them"""
    lines, found = source.split("\n"), []
    for n, line in enumerate(lines):
        if declared := re.match(r" *u8 (\w+)\[\d+\];$", line):
            name, use = declared[1], re.compile(rf"\b{declared[1]}\b")
            if used := next((k for k in range(n + 1, len(lines)) if use.search(lines[k])), None):
                if argument(lines[used], use.search(lines[used]).start()) in READS:
                    found.append(name)
    return found


def test_a_buffer_is_filled_before_it_is_read():
    """0041b030 wrote its text into one buffer and handed over another: right only while the compiler gives both the same place."""
    named = "    u8 title[100];\n    ((T *)a3)->fn_004ae660((u32)title);\n"
    assert read_unwritten(named) == ["title"] and read_unwritten(named.replace("((T *)a3)->", "fn(((T *)title)->init(1));\n    ((T *)a3)->")) == []
    split = "    {\n        u8 local_64[100];\n        fn_0066f4e0((u32)local_64, v1);\n    }\n    {\n        u8 local_64_1[100];\n        ((T *)a3)->fn_004ae660((u32)local_64_1);\n    }\n"
    assert read_unwritten(split) == ["local_64_1"]
    assert read_unwritten(split.replace("    }\n    {\n        u8 local_64_1[100];\n", "").replace("local_64_1", "local_64")) == []
    found = {p.stem: read_unwritten(told(p)) for p in stored("plays")}      # an exact source reads what the game reads
    # The two make a name that these callees write on every way that leads here
    assert {stem: names for stem, names in found.items() if names} == {"fn_00778fd0": ["old_squad_name", "squad_name"], "fn_007d4460": ["frame"]}


WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "float": 4, "s64": 8, "u64": 8, "double": 8}
CAST = re.compile(r"(?:\((?:u32|s32|(?:u8|s8|s16|u16|s32|u32|float|double|s64) \*)\)|&)$")
ACCESS = re.compile(r"\*\((\w+) \*\)$")


def uses_of(name, line):
    """(`read`, `write`, `given` or `some`, first byte, end) of each use of a buffer; `given`: its address leaves, `some`: an index picks the place"""
    for m in re.finditer(rf"\b{name}\b", line):
        a, b, at = m.start(), m.end(), 0
        while True:
            before = line[:a]
            if before.endswith("(") and (plus := re.match(r" \+ (\d+)\)", line[b:])):
                at, a, b = at + int(plus[1]), a - 1, b + plus.end()
            elif before.endswith("(") and line[b:b + 1] == ")" and not re.search(r"\w\($", before):
                a, b = a - 1, b + 1
            elif cast := re.search(r"\*\(u8 \(\*\)\[\d+\]\)$", before) or not ACCESS.search(before) and CAST.search(before):
                a = cast.start()
            else:
                break
        access = ACCESS.search(before)
        indexed = re.search(r"\*\(\w+ \*\)\($", before)
        if re.search(r"\bnew $", before) and line[b:].startswith(" Date"):
            yield "write", at, at + 8                                       # a Date sets its own eight bytes, not what stands behind it
            continue
        if access and access[1] in WIDTH:
            store = not line[:access.start()].strip() and line[b:].startswith(" = ")
            address = re.search(r"&\(?$", line[:access.start()])
            yield "given" if address else "write" if store else "read", at, at + WIDTH[access[1]]
        elif indexed and line[b:].startswith(" + "):
            end, depth = b, 1
            while end < len(line) and depth:
                depth += (line[end] == "(") - (line[end] == ")")
                end += 1
            yield "given" if not line[:indexed.start()].strip() and line[end:].startswith(" = ") else "some", at, 0
        else:
            yield "given", at, 0


def read_unset(source):
    """Fixed places of local buffers that are read although no line before writes there or hands the buffer over"""
    lines, found = re.sub(r"\bNEVER_SET\((.*), (\w+)\);", r"\1 = \2;", source).split("\n"), set()
    for n, line in enumerate(lines):
        if declared := re.match(r" *u8 (\w+)\[\d+\];$", line):
            done = []
            for later in lines[n + 1:]:
                for kind, a, b in sorted(uses_of(declared[1], later), key=lambda use: use[0] == "write") if declared[1] in later else ():
                    if kind == "read" and not any(x < b and a < y for x, y in done):
                        found.add((declared[1], a))
                    elif kind in ("write", "given"):
                        done.append((a, b) if kind == "write" else (0, 1 << 30))
    return sorted(found)


# The original reads these before anything sets them
NEVER_SET_THERE = {
    "fn_0044c650": [("values", 0)],                                 # these three behind an error message
    "fn_004a7f50": [("frame", 7)],
    "fn_008c2180": [("text", 0)],
    "fn_0051cb90": [("fixture", 77)],                               # flags of which these three clear some bits
    "fn_005c5f40": [("fixture", 77)],
    "fn_006835c0": [("frame", 105)],
    "fn_006ae2a0": [("o_frame_44_plain", 0)],                       # carried into a loop that sets the variable before it needs it
    "fn_006b7f20": [("o_frame_28_plain", 0)],
    "fn_007942c0": [("values", 2)],                                 # these three have the original's bytes
    "fn_007cd630": [("values", 2)],
    "fn_007d3be0": [("values", 2)],
}


def test_a_place_in_a_buffer_is_set_before_it_is_read():
    """0077bc80 wrote three of six countries into one buffer and read all six from another: a crash on the page of host bids."""
    split = "    u8 local_60[31];\n    u8 record_1[298];\n    *(s32 *)(local_60 + 4) = v1;\n    v2 = *(s32 *)((u8 *)&(*(u8 (*)[290])(record_1 + 8)) + 14);\n"
    assert read_unset(split) == [("record_1", 22)]
    assert read_unset(split.replace("(u8 *)&(*(u8 (*)[290])(record_1 + 8)) + 14", "local_60 + 4")) == []
    # 00782b70 kept two half-words of a date in one buffer and read them behind the Date in another: news of an old data file went astray
    made = "    u8 record_5b[20];\n    Date &d = *new (record_5b) Date;\n    v1 = *(s32 *)&(*(u8 (*)[12])(record_5b + 8));\n"
    assert read_unset(made) == [("record_5b", 8)]
    assert read_unset(made.replace("    v1", "    *(s16 *)(record_5b + 8) = v2;\n    v1")) == []
    assert read_unset("    u8 a[8];\n    if (fn(v1, (u32)a) != 0 && *(s32 *)a == 0) {\n") == []
    found = {p.stem: read_unset(told(p)) for p in stored()}
    assert {stem: places for stem, places in found.items() if places} == NEVER_SET_THERE


def test_a_source_that_sets_a_leftover_compiles():
    """Without the header the function is left out of the build, and the game matches with the original instructions."""
    texts = {p.name: told(p) for p in stored()}
    assert [n for n, t in texts.items() if "NEVER_SET(" in t and '#include "never_set.h"' not in t] == []


def test_a_negated_byte_has_a_variable_of_its_own():
    """Visual C++ 6 makes `a + (s8)-b` into `a - b`: 004cb250 lost the overflow of -128. As an argument the byte is safe."""
    dropped = re.compile(r"(?<!\()(?<!, )\((?:s8|s16)\)-(?!\d)")
    assert dropped.search("v12 = v11 + (s8)-v1;") and not dropped.search("fn(v1, (s8)-v2, v3)") and not dropped.search("fn((s8)-v2)")
    found = [f"{p.stem}: {line.strip()[:80]}" for p in stored()
             for line in told(p).split("\n") if dropped.search(line)]
    assert found == []


def test_no_call_through_a_table_takes_a_float():
    """0068ac40 passed a share of points that lay in the place of the best rank: a team was never second there (regional-2002-03-02)."""
    taken = re.compile(r"virtual \w+ call\([^)]*\b(?:float|double)\b")
    assert taken.search("virtual void call(s32, s8, float, s32, s32);")
    assert [p.stem for p in stored() if taken.search(told(p))] == []


def set_in_one_branch(text: str) -> list[str]:
    """The slots `o_frame_N_plain` that a line reads though every write before it stands in a block that has ended by then, and
    another such block has the slot as an object `o_frame_N`, which the read does not see. fn_004deac0 kept a sum of money in the slot in
    both branches of an `if`, once in the object and once in the slot."""
    found, blocks, count, writes, objects = [], [0], 0, {}, set()
    for line in text.splitlines():
        objects.update(re.findall(r"^\s*\w+ (o_\w+)(?:\(.*\))?;$", line))
        for name in re.findall(r"\b\w+_plain\b", line):
            if re.match(r"\s*u(8|32) \w+_plain\[", line):
                continue
            read = re.search(rf"[=(,<>|&-] ?(\(\w+\))?\*\(\w+ \*\)(&|\(\(u8 \*\)&){name}\b(?!.* = )", line)
            twin = name.removesuffix("_plain")
            if read and twin in objects and not writes.get(name, set()) & set(blocks):
                found.append(f"{name}: {line.strip()[:80]}")
            elif not read:
                writes.setdefault(name, set()).add(blocks[-1])
        for c in re.sub(r'"[^"]*"|\'[^\']*\'|//.*', "", line):
            if c == "{":
                count += 1
                blocks.append(count)
            elif c == "}" and len(blocks) > 1:
                blocks.pop()
    return found


def test_a_slot_that_is_read_is_not_set_in_one_branch_only():
    one = "void f() {\n if (a) {\n Money o_frame_8(v);\n } else {\n *(s32 *)&o_frame_8_plain = w;\n }\n v14 = *(s32 *)&o_frame_8_plain;\n}"
    assert set_in_one_branch(one) == ["o_frame_8_plain: v14 = *(s32 *)&o_frame_8_plain;"]
    assert set_in_one_branch(one.replace("Money o_frame_8(v)", "*(s32 *)&o_frame_8_plain = v")) == []
    assert set_in_one_branch(one.replace(" if (a)", " *(s32 *)&o_frame_8_plain = 0;\n if (a)")) == []
    # Read beside the game's own code: it reads the same four numbers of a rectangle there, which it copies for a chosen row only.
    right = {"fn_0089f710"}
    wrong = {path.stem: found for path in stored("plays") if (found := set_in_one_branch(told(path)))}
    assert {name: found for name, found in wrong.items() if name not in right} == {}


@pytest.mark.skipif(not match.GAME.exists(), reason="the game is not here")
def test_a_constructor_that_the_original_calls_is_called():
    """fn_00450a90 sets an amount of money. `Money o(v)` does the same inline, and the check of calls then finds the original's call missing."""
    game, at, missing = match.game(), 0x00450A90, []
    for path in stored("plays"):
        va = int(path.stem[3:], 16)
        code = game.read(va, game.functions[va])
        calls = [i for i in range(len(code) - 4) if code[i] == 0xE8 and (va + i + 5 + int.from_bytes(code[i + 1:i + 5], "little")) & 0xFFFFFFFF == at]
        if len(calls) != told(path).count("->fn_00450a90("):
            missing.append(path.stem)
    assert missing == []


def destroyed_twice(source: str) -> list[str]:
    """Objects whose destructor (`List`: 0068d040, `Text`: 004ae630) is called by name, although the compiler calls it at the end of their block"""
    found = []
    for kind, name in re.findall(r"^ +(List|Text) (\w+)[;(]", source, re.M):
        names = {name} | {a for a, b in re.findall(r"\b(\w+) = [^;=]*\b(\w+)\)*;", source) if b == name}
        gone = {"List": "0068d040", "Text": "004ae630"}[kind]
        found += [name for a in sorted(names) if re.search(rf"\b{a}\)*(?:->|\.)fn_{gone}\(\);", source)]
    return found


def test_an_object_is_destroyed_once():
    """00468c10 and 005a69b0 called the destructor of their list and left the block, which called it again (28 Dec, found by the emulator)."""
    twice = "    List o_frame_30;\n    v18 = (u32)(u8 *)&o_frame_30;\n    ((T *)v18)->fn_0068d040();\n"
    assert destroyed_twice(twice) == ["o_frame_30"]
    assert destroyed_twice(twice.replace("    ((T *)v18)->fn_0068d040();\n", "")) == []
    assert destroyed_twice(twice.replace("v18", "all").replace("o_frame_30", "clubs")) == ["clubs"]
    assert destroyed_twice("    List clubs;\n    ((ArrayList *)&clubs)->fn_0068d040();\n") == ["clubs"]
    assert {p.stem: names for p in stored() if (names := destroyed_twice(told(p)))} == {}


def test_an_error_report_gets_all_its_arguments():
    """fn_0090d130 takes nothing. 00931690 gave it the file name, type and line that belong to the report around it (28 Dec, found by the emulator)."""
    wrong = {p.stem for p in stored() if re.search(r"^ +.*\bfn_0090d130\([^)]", told(p), re.M)}
    assert wrong == set()


def signed_for_a_word(source: str) -> list[str]:
    """Half-words and bytes that go into a message (00785790 stores all four bytes) with a sign, where the form `*(s16 *)(s32 *)` says that
    the game takes a whole word and clears its upper part"""
    return [line.strip() for line in source.split("\n") if re.search(r"fn_00785790\(\w+, \*\(s(8|16) \*\)\(s32 \*\)", line)]


def test_a_cleared_upper_half_stays_clear():
    """0051ebe0 and 00685640 put two half-words of a match into a message with `and eax, 0xffff`; ours carried the sign (28 Dec, found by the emulator)."""
    call = "    fn_00785790(5, *(s16 *)(s32 *)(local_33c + 42));\n"
    assert signed_for_a_word(call) == ["fn_00785790(5, *(s16 *)(s32 *)(local_33c + 42));"]
    assert signed_for_a_word(call.replace("*(s16 *)(s32 *)", "*(u16 *)")) == []
    assert {p.stem: lines for p in stored() if (lines := signed_for_a_word(told(p)))} == {}


def reports_into_the_next_case(source: str) -> list[str]:
    """Error reports whose text is made and that go on into the next case of a `switch`: the game shows each (005e8290) before it goes on"""
    return re.findall(r"\b(?:fn_00944c9f\((?:\(\w+\))?g_00ae24d0,[^\n]*|REPORT_ERROR\(.*,) (\w+)\);\n(?:[ }]*\n)*? *(?:case \d+|default):", source)


def test_an_error_report_is_shown():
    """The last case of two `switch`es in 0069ebc0 went on into `default` instead (28 Dec, found by the emulator)."""
    report = "    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), a, b, 0x34c2);\n    }\n    }\ndefault:\n    if (x != 0) {\n"
    assert reports_into_the_next_case(report) == ["0x34c2"]
    assert reports_into_the_next_case(report.replace("default:", "    break;\ndefault:")) == []
    assert reports_into_the_next_case(report.replace("(u32)g_00ae24d0", "g_00ae24d0")) == ["0x34c2"]
    assert reports_into_the_next_case("        REPORT_ERROR(club_source, 812);\n    }\n    case 3:\n") == ["812"]
    assert {p.stem: lines for p in stored() if (lines := reports_into_the_next_case(told(p)))} == {}


def test_two_dates_of_one_object_do_not_overlap():
    """In 007a3a10 one class stood for objects of four places: dates at 4, 8 and 10, eight bytes each (28 Dec, found by the emulator)."""
    def overlapping(source: str) -> list[str]:
        at = lambda name: [int(n, 16) for n in name.partition("t")[0].split("x")]
        return [name for name in re.findall(r"\bstruct Held([0-9a-fx]+(?:t[0-9a-f]+)?) \{", source) if any(b - a < 8 for a, b in zip(at(name), at(name)[1:]))]
    assert overlapping("struct Held4x8x10t1a {") == ["4x8x10t1a"] and overlapping("struct Held8x10t1c {") == []
    assert {p.stem: names for p in stored() if (names := overlapping(told(p)))} == {}


def test_a_number_that_stays_in_a_register_is_not_rounded_to_a_float():
    """0085e960 cuts a price to a whole number and 00864550 multiplies one; the game keeps both as doubles where ours had floats (28 Dec)."""
    price = source("fn_0085e960").text
    points = source("fn_00864550").text
    name = re.search(r"\b(\w+) = \(\1 - 250\.0\) \* 0\.15 \+ 250\.0;", price)[1]
    assert f"\n    double {name};\n" in price and f"= (s32){name};" in price
    assert not re.search(r"\n    float days_since;", points) and "\n    double days_since;" in points


def test_the_address_behind_a_name_is_that_of_the_headers():
    """The address in the source is for the reader and the compiler, so it must not say something else than a header"""
    _, wrong = match.all_spelled({path.name: path.text for path in stored()})
    assert wrong == {}


def test_deeply_indented_lines_do_not_stop_the_search_for_declarations(tmp_path):
    """29 Dec: with a line 4,000 characters in, one search took four minutes, in every process that asked."""
    import time

    import declared
    (tmp_path / "fn_00401000.cpp").write_text("s32 fn_00402000(s32, u8 *);\nvoid fn_00401000(s32 a1)\n{\n" + (" " * 4000 + "a = b\n") * 3 + "}\n")
    begun = time.time()
    found = declared.read_all(tmp_path)
    assert found[0x402000]["callers"] == [["s32", ["s32", "u32"]]] and found[0x401000]["own"] == ["void", ["s32"]] and time.time() - begun < 2


GLOBAL = re.compile(r"(?m)^extern [^;(]*?\b([A-Za-z_]\w*)(?:\[[^\]]*\])*;")
RECORD = re.compile(r"(?ms)^struct (\w+)(?: : (?:public )?(\w+))? \{\n(.*?)^\};")
METHOD_OF = re.compile(r"(?m)^[^\s/#].*?\b(\w+)::\w+\([^;]*\)\n\{")


def hidden(source, fields, named):
    """Globals that a method names although its class has a field of that name: the compiler takes the field"""
    of = METHOD_OF.search(source)
    text = re.sub(r"//.*", "", source)
    return sorted(w for w in fields.get(of[1], set()) & named if re.search(rf"(?<![\w.:>]){w}\b", text[of.end():])) if of else []


def test_a_field_does_not_hide_a_global():
    """`records = (char *)officials` in a method of OfficialsManager read this->officials: the game crashed in 0079c7b0 when it picked a referee"""
    head = "u8 Manager::pick(s32 n)\n{\n    "
    fields, named = {"Manager": {"officials"}}, {"officials"}
    assert hidden(head + "return *(char *)officials;\n}\n", fields, named) == ["officials"]
    assert hidden(head + "return *::officials + this->officials[n] + self->officials[n];\n}\n", fields, named) == []
    records, named = (match.HERE / "records.h").read_text(encoding="utf-8"), set(GLOBAL.findall((match.HERE / "globals.h").read_text(encoding="utf-8")))
    own, base = {}, {}
    for name, parent, body in RECORD.findall(records):
        own[name], base[name] = set(re.findall(r"(?m)\b(\w+)(?:\[[^\]]*\])*;(?: *//.*)?$", body)), parent
    fields = {name: own[name] | own.get(base[name], set()) for name in own}
    assert len(fields) > 700 and len(named) > 3000
    assert {s.stem: found for s in stored() if (found := hidden(s.text, fields, named))} == {}


# What the code of the game compares, stores or hands over as a number, although it would be a place in the data: where it stands, and as what
NUMBERS = {range(0x98ec54, 0x98ec5f): ("fn_005b5d10", "fn_005b6900", "fn_005b8600"),        # 10021972 to 10021982: versions of a formation file
           range(0xca0000, 0xca0001): ("fn_005e2620",),                                     # the style of a window with a title
           range(0xc520c2, 0xc520c3): ("fn_006dbc50",), range(0xc100c0, 0xc100c1): ("fn_0083cb40",),     # flags for the choice of players
           range(0xa520c2, 0xa520c3): ("fn_006dbc50",),
           range(0x800000, 0x800001): ("fn_00403760", "fn_0069b790", "fn_006d10a0", "fn_00806450", "fn_008064d0", "fn_00867b70", "fn_00867c50",
                                       "fn_008a5330", "fn_008ade80")}                                       # bit 23, which is also where a function begins


def test_a_number_that_looks_like_an_address_is_a_number():
    """It would go wrong as soon as the data moved"""
    headers, wrong = "\n".join(match.headers()), []
    for numbers, stems in NUMBERS.items():
        for va in numbers:
            names = {f"g_{va:08x}", f"fn_{va:08x}", *re.findall(rf"\b(\w+)(?:\[\w*\]|\([^;\n]*\)); // (?:fn|g)_{va:08x}\b", headers)}
            wrong += [(stem, name) for stem in stems for name in names & set(re.findall(r"\w+", source(stem).text))]
    assert wrong == []
