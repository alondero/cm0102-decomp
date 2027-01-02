"""Which branches of the stored C++ has a game run?

    branches.py build OUT [--only LIST]             the game with a mark at every branch of what plays
    branches.py run OUT SCENARIO [...] [--at-once N]  play it there, unless OUT/records has it; what matched goes into branches.tsv
    branches.py carry [COMMIT]                      after new names or fields: a text with the same branches as in that commit keeps its record
    branches.py show [fn_... | --weak N]            the branches that nothing has run, or the N functions with the most of them

`plays` in seen.tsv is said of a function when a game entered it and nothing differed. This says which ways through it were gone: behind
each `{` of an `if`, `else` or loop, behind each `case` and label, past an `if` that has no
`else`, and behind a block, since the way through it may have jumped away. A mark is one store into a file that
start-up code of our own maps into memory, so the record stays however the game ends. The numbers hold for the exact text, as in seen.tsv."""
from __future__ import annotations

import argparse
import contextlib
import hashlib
import json
import re
import shutil
import struct
import sys
import tempfile
import threading
import zlib
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from typing import NamedTuple

import match
import play

AT = 0x2C000000                 # where the record lies in the game's memory: below the rig's log at 30000000
MOST = 1 << 20                  # branches; there are some 133,000
FILE = "BRANCHES.BIN"
TABLE = match.HERE / "plays/branches.tsv"
DEFINE = f"#define BRANCH(n) (((volatile unsigned char *){AT:#x})[n] = 1)\n"
UNOPTIMIZED = '#pragma optimize("", off)\n'
LENGTH_FIRST = re.compile(r"(strlen\([\w.]+\)) \+ (\((?:u32|s32)\)&[\w.]+(?:\[\w+\])?)")
MARK = re.compile(r"\bBRANCH\((\d+)\);")
WAYS = re.compile(r"case .*:|default:|\w+:;?|do \{|(?:\} )?else \{|(?!switch\b|struct\b|union\b|class\b).*\) \{|(?:case .+|\w+): \{")
PLAIN = 2000                    # with more marks than this the optimizer runs into the compiler's time limit: such a function goes without it
NOTES = re.compile(r"\s*(?:/\*(?:(?!\*/).)*\*/|//[^\"]*)\s*$")
QUOTED = re.compile(r"""\"(?:[^\"\\]|\\.)*\"|'(?:[^'\\]|\\.)*'""")
NOTHING = re.compile(r"$|\}|else\b|while\b.*;$|case\b.*:|default:|\w+:;?$|__except\b|__finally\b")        # behind a block: has its own mark, or needs none
CASE = re.compile(r"case\b|default\b")
STARTS = re.compile(r"(?:\} else )?(if|for|while|switch)\b")


class Branch(NamedTuple):
    line: int                   # of the text, from 1
    what: str
    heads: list = ()            # (first line, last line) of each condition, loop head or `switch` that decides whether this way is gone


class Block(NamedTuple):
    kind: str                   # `if`, `for`, `while`, `do`, `switch` or "" for any other brace
    first: int                  # where its statement begins
    heads: list                 # as above; of an `else if` also those before it


def marked(source: str, first: int) -> tuple[str, list[Branch]] | None:
    """(the text with a mark at each branch, what they are, numbered from `first`); None for assembly, whose stack is its own"""
    made = parsed(source, first)
    return made and made[:2]


def parsed(source: str, first: int = 0) -> tuple[str, list[Branch], list[tuple[str, int, int]]] | None:
    """The same, and (kind, first line, last line) of every loop and `switch`"""
    if "__asm" in source or "\n{\n" not in source:
        return None
    lines, out, found, opened, ranges = source.split("\n"), [], [], [], []

    def mark(n: int, what: str, heads: list = ()) -> str:
        found.append(Branch(n + 1, what, heads))
        return f"BRANCH({first + len(found) - 1});"
    start = lines.index("{")
    begun, ended = start, True  # the line in which the present statement begins; whether the line before ended one
    was = Block("", 0, [])      # the block that was closed last
    code = [NOTES.sub("", line).strip() for line in lines]
    for n, line in enumerate(lines):
        text, indent = code[n], line[:len(line) - len(line.lstrip())]
        if n < start:
            out.append(line)
            continue
        if n == start:
            out += [line, "    " + mark(n, "entry")]
            continue
        if ended and text:
            begun = n
        ended = ended if not text else text[-1] in ";{}:"
        bare, behind = QUOTED.sub("", text), next((x for x in code[n + 1:] if x), "")
        if line == "{" and code[n - 1].endswith(")"):           # another function of the same source
            out += [line, "    " + mark(n, "entry")]
            opened.append(Block("", n, []))
            continue
        if bare.startswith("}") and opened:
            was = opened.pop()
            if was.kind not in ("", "if"):
                ranges.append((was.kind, was.first + 1, n + 1))
            if was.kind == "do":
                was.heads.append((n + 1, n + 1))
            if text == "}" and was.kind == "if" and not behind.startswith("else"):
                out.append(f"{indent}}} else {{ {mark(n, f'past the if of line {was.first + 1}', was.heads)} }}")
                continue
        out.append(line)
        more = bare.count("{") - bare.count("}") + bare.startswith("}")
        if more > 0:
            head, before = STARTS.match(code[begun]) if text.endswith(") {") else None, was.heads if re.match(r"(?:\} )?else\b", code[begun]) else []
            kind = head[1] if head else "do" if text == "do {" else ""
            opened += [Block("", n, [])] * (more - 1) + [Block(kind, begun, [*before, *([(begun + 1, n + 1)] if head else [])])]
        elif more < 0:
            del opened[more:]
        if WAYS.fullmatch(text) and not (text.endswith(") {") and code[begun].startswith("switch")):
            chosen = CASE.match(text) and next((block for block in reversed(opened) if block.kind == "switch"), None)
            out.append(f"{indent}    {mark(n, text, chosen.heads if chosen else opened[-1].heads if more > 0 else [])}")
        elif indent and (text == "}" or text.startswith("} while ")) and not NOTHING.match(behind):
            out.append(indent + mark(n, f"behind line {n + 1}", was.heads))
    return DEFINE + (UNOPTIMIZED if len(found) > PLAIN else "") + "\n".join(out), found, ranges


def addresses_first(text: str) -> str:
    """Without its optimizer Visual C++ 6 makes `strlen(a) + (u32)&b[4]` a load from b[4]; the other way round it is right."""
    return LENGTH_FIRST.sub(r"\2 + \1", text) if UNOPTIMIZED in text else text


def about(found: list) -> str:
    """Which marks a text has: a row of the table holds for exactly these."""
    return f"{len(found)}:{zlib.crc32(repr([tuple(b[:2]) for b in found]).encode()):08x}"


def unmarked(text: str) -> str:
    text = re.sub(r"\} else \{ BRANCH\(\d+\); \}", "}", text.removeprefix(DEFINE).removeprefix(UNOPTIMIZED))
    return re.sub(r"(?m)^ *BRANCH\(\d+\);\n", "", text)


def starter(at: int, entry: int, size: int) -> bytes:
    """Code for address `at` that maps the record and goes on to the game's own entry."""
    create_file, library, address = 0x967060, 0x967138, 0x9670B8           # CreateFileA, GetModuleHandleA, GetProcAddress
    names = {name: at + 256 + 32 * n for n, name in enumerate(("KERNEL32.dll", "CreateFileMappingA", "MapViewOfFileEx", FILE))}

    def push(*values) -> bytes:
        return b"".join(b"\x68" + struct.pack("<I", v) for v in reversed(values))

    def call(pointer: int) -> bytes:
        return b"\xff\x15" + struct.pack("<I", pointer)
    code = b"\x60" + push(names["KERNEL32.dll"]) + call(library) + b"\x89\xc6"                                    # pushad; esi: the library
    code += push(names["CreateFileMappingA"]) + b"\x56" + call(address) + b"\x89\xc7"                             # edi
    code += push(names["MapViewOfFileEx"]) + b"\x56" + call(address) + b"\x89\xc3"                                # ebx
    code += push(names[FILE], 0xC0000000, 3, 0, 4, 0x80, 0) + call(create_file)
    code += push(0, 4, 0, size, 0) + b"\x50\xff\xd7"                                                              # its first argument is eax
    code += push(2, 0, 0, 0, AT) + b"\x50\xff\xd3"
    code += b"\x3d" + struct.pack("<I", AT) + b"\x74\x01\xcc\x61"                                                 # cmp eax, AT; je +1; int3; popad
    code += b"\xe9" + struct.pack("<i", entry - (at + len(code) + 5))
    return code.ljust(256, b"\xcc") + b"".join(name.encode().ljust(32, b"\0") for name in names)


def with_record(exe: bytes, size: int) -> bytes:
    """The executable with that code behind its last section and as its entry."""
    import pefile

    pe = pefile.PE(data=exe, fast_load=True)
    last, header, data = pe.sections[-1], pe.OPTIONAL_HEADER, bytearray(exe)
    room = last.SizeOfRawData
    if last.PointerToRawData + room != len(exe):
        raise SystemExit("something stands behind the last section")
    rva = last.VirtualAddress + room
    code = starter(header.ImageBase + rva, header.ImageBase + header.AddressOfEntryPoint, size)
    code = code.ljust(-(-len(code) // header.FileAlignment) * header.FileAlignment, b"\0")
    at = last.get_file_offset()
    struct.pack_into("<I", data, at + 8, room + len(code))
    struct.pack_into("<I", data, at + 16, room + len(code))
    struct.pack_into("<I", data, header.get_file_offset() + 16, rva)
    struct.pack_into("<I", data, header.get_file_offset() + 56, -(-(rva + len(code)) // header.SectionAlignment) * header.SectionAlignment)
    return bytes(data + code)


def build(out: Path, wanted: set[int] | None = None) -> None:
    stored = {va: [text] for va, text in match.load(play.PLAYS).items() if wanted is None or va in wanted}
    sources, rows, count = {}, {}, 0
    for va, [text] in sorted(play.placeable(stored).items()):
        sources[va] = text
        if made := marked(text, count):
            sources[va] = addresses_first(made[0])
            rows[f"{va:08x}"] = {"key": play.Verdicts.key(va, text), "first": count, "branches": made[1]}
            count += len(made[1])
    manifest = play.write(out, sources, play.env.TARGET.read_bytes())
    if count > MOST:
        raise SystemExit(f"{count:,} branches, and the record has room for {MOST:,}")
    exe = with_record((out / "cm0102.exe").read_bytes(), count)
    (out / "cm0102.exe").write_bytes(exe)
    manifest["output_sha256"] = hashlib.sha256(exe).hexdigest()
    (out / "hybrid-manifest.json").write_text(json.dumps(manifest, indent=1), encoding="utf-8", newline="\n")
    for at in manifest["excluded"]:
        rows.pop(f"{int(at, 16):08x}", None)
    shutil.rmtree(out / "records", ignore_errors=True)          # their numbers were those of the build before
    (out / "branches.json").write_text(json.dumps(rows), encoding="utf-8")
    print(f"{len(sources) - len(manifest['excluded'])} functions, {sum(len(r['branches']) for r in rows.values()):,} branches in {len(rows)}; left out: {manifest['excluded'] or 'none'}")


def kept(seen: dict[str, set[int]], seconds: dict[str, int]) -> dict[str, set[int]]:
    """Of each branch the two shortest scenarios that run it: enough to choose what to play after a rewrite."""
    out, times = {}, {}
    for name in sorted(seen, key=lambda n: (seconds.get(n, 1 << 30), n)):
        new = {b for b in seen[name] if times.get(b, 0) < 2}
        for b in new:
            times[b] = times.get(b, 0) + 1
        if new:
            out[name] = new
    return out


def row(key: str, marks: str, seen: dict[str, set[int]]) -> str:
    return "\t".join([key, marks, *(f"{name}={sum(1 << b for b in found):x}" for name, found in sorted(seen.items()))])


def read(text: str) -> dict[str, tuple[str, dict[str, set[int]]]]:
    """key of a source -> (its marks, scenario -> the branches it ran)"""
    out = {}
    for line in text.splitlines():
        key, marks, *found = line.split("\t")
        pairs = (word.split("=") for word in found)
        out[key] = marks, {name: {b for b, bit in enumerate(reversed(f"{int(bits, 16):b}")) if bit == "1"} for name, bits in pairs}
    return out


def table() -> dict[str, tuple[str, dict[str, set[int]]]]:
    return read(TABLE.read_text(encoding="utf-8")) if TABLE.exists() else {}


WRITING = threading.Lock()


def save(known: dict, keys: set[str]) -> None:
    """Write the table in one go. While somebody reads the old one Windows refuses that, so it is tried again for a while."""
    new = TABLE.with_suffix(".new")
    new.write_text("".join(row(key, *known[key]) + "\n" for key in sorted(known) if key in keys), encoding="utf-8", newline="\n")
    match.files.replace(new, TABLE)


def learn(rows: dict, records: dict[str, bytes]) -> int:
    """Take over what runs that matched have marked: scenario -> its record. All at once, since the table is read and written each time."""
    import broken

    with WRITING:
        known, ran, today = table(), 0, play.answers()
        long = {name: broken.seconds_of(name.split("@")[0]) or 1 << 30 for name in today}
        for one in rows.values():
            marks, seen = known.get(one["key"], ("", {}))
            if marks != about(one["branches"]):                 # nothing yet, or from before branches were marked as they are now
                marks, seen = about(one["branches"]), {}
            new = {scenario: {b for b in range(len(one["branches"])) if record[one["first"] + b]} for scenario, record in records.items()}
            ran += len(set().union(*new.values()))
            seen = {name: found for name, found in seen.items() if name in today} | {name: found for name, found in new.items() if found}
            known[one["key"]] = marks, kept(seen, long)
        now = {play.Verdicts.key(va, text) for va, text in match.load(play.PLAYS).items()}
        save(known, now)
        return ran


def clear(folder: Path) -> None:
    """Delete a run of ours. What is still in use stays: that is no reason to end the queue."""
    with contextlib.suppress(OSError):
        play.remove(folder)


def run(out: Path, names: list[str], at_once: int) -> bool:
    rows = json.loads((out / "branches.json").read_text(encoding="utf-8"))

    if there := {play.dated(name): done.read_bytes() for name in names if (done := out / "records" / f"{play.dated(name)}.bin").exists()}:
        print(f"{len(there)} played before, {learn(rows, there):,} branches", flush=True)

    def one(name: str) -> bool:
        done = out / "records" / f"{play.dated(name)}.bin"
        if play.dated(name) in there:
            return True
        try:
            said = play.play(out, name)
            record = (out / f"run-{name}/game-hybrid" / FILE).read_bytes()
        except (SystemExit, Exception) as error:            # raised here, it would call off the scenarios that still wait
            print(f"{name}: not played: {error}", flush=True)
            return False
        finally:
            clear(out / f"run-{name}/game-hybrid")
        ran = learn(rows, {said["played"]: record}) if said["verdict"] == "match" else 0
        if said["verdict"] == "match":
            done.parent.mkdir(exist_ok=True)
            done.write_bytes(record)
            clear(out / f"run-{name}")                  # a season's log alone has gigabytes; what did not match stays to be looked at
        print(f"{name}: {said['verdict']}, {ran:,} branches {said['where'] or (said['error'] if said['verdict'] != 'match' else '')}", flush=True)
        return said["verdict"] == "match"
    with ThreadPoolExecutor(play.side_by_side(out, at_once)) as pool:
        return all(list(pool.map(one, names)))


def ran(rows: dict, key: str, text: str, today: set[str] | None = None) -> set[int]:
    """The branches of a text that some scenario of today ran, if its row holds for these marks"""
    marks, seen = rows.get(key, ("", {}))
    if marks != about((marked(text, 0) or ("", []))[1]):
        return set()
    today = play.answers() if today is None else today
    return set().union(*(found for name, found in seen.items() if name in today))


def state() -> dict[int, tuple[int, set[int]]]:
    """function -> (its branches, those that some scenario of today ran), for the texts of today that were asked"""
    known, out, today = table(), {}, play.answers()
    for va, text in match.load(play.PLAYS).items():
        found = (marked(text, 0) or ("", []))[1]
        if known.get(key := play.Verdicts.key(va, text), ("",))[0] == about(found):
            out[va] = len(found), ran(known, key, text, today)
    return out


def show(vas: list[int], weak: int) -> None:
    found = state()
    for va in vas:
        text = match.load(play.PLAYS, [va])[va]
        many, ran = found.get(va, (0, set()))
        print(f"fn_{va:08x}: {len(ran)} of {many} branches ran")
        for n, branch in enumerate(marked(text, 0)[1]):
            if n not in ran:
                print(f"  line {branch.line}: {branch.what}")
    if not vas:
        for va, (many, ran) in sorted(found.items(), key=lambda r: len(r[1][1]) - r[1][0])[:weak]:
            print(f"fn_{va:08x} {len(ran):5} of {many:5} branches ran")
        total, ran = sum(many for many, _ in found.values()), sum(len(r) for _, r in found.values())
        print(f"{len(found)} functions asked: {ran:,} of {total:,} branches ran ({ran / max(1, total):.0%})")


SIGNS = re.compile(r"\b(?:if|else|for|while|do|switch|case|default|goto|break|continue|return)\b|==|!=|<=|>=|&&|\|\||!|(?<![-<>])[<>](?![<>])|[{}?;]|(?<=case )-?\w+|\w+(?=:;?$)")


LOCALS = re.compile(r"(?m)^    struct Frame \{\n(?:        [^\n{}]*;\n)+    \} \w+;\n")         # no branch is in it


def frame(text: str) -> list[str]:
    """Of each line of a function what makes its branches: the words for ways, comparisons and brackets. Names, types and accesses are not in it."""
    lines = [QUOTED.sub("", NOTES.sub("", line)).strip() for line in LOCALS.sub("    one block;\n", text[text.index("\n{\n") + 1:]).split("\n")]
    return [" ".join("label" if re.fullmatch(r"(?!default)\w+:;?", line) else m[0] for m in SIGNS.finditer(line)) for line in lines]


def carry(before: Path) -> None:
    """The records of an older copy of match/ hold for the texts of today that have the same branches in the same lines. For commits whose
    rewrites were proven or gave the same code: this only says which branch is which."""
    now, old, rows, known = match.load(play.PLAYS), match.load(before / "plays"), read((before / "plays/branches.tsv").read_text(encoding="utf-8")), table()
    with play.headers_of(before):
        keys = {va: play.Verdicts.key(va, old[va]) for va in now.keys() & old.keys()}
    taken, there = 0, 0
    for va, text in now.items():
        key = play.Verdicts.key(va, text)
        there += key in known
        if key in known or va not in keys or keys[va] not in rows or frame(old[va]) != frame(text):
            continue
        a, b = marked(old[va], 0), marked(text, 0)
        if a and b and len(a[1]) == len(b[1]) and rows[keys[va]][0] == about(a[1]):
            known[key] = about(b[1]), rows[keys[va]][1]
            taken += 1
    today = {play.Verdicts.key(va, text) for va, text in now.items()}
    save(known, today)
    print(f"{there} had a record, {taken} got the one of their earlier text, {len(now) - there - taken} have none")


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("what", choices=("build", "run", "show", "carry"))
    parser.add_argument("rest", nargs="*")
    parser.add_argument("--only", type=Path, help="a file of addresses, one per line")
    parser.add_argument("--at-once", type=int, default=4)
    parser.add_argument("--weak", type=int, default=20)
    a = parser.parse_args()
    if a.what == "show":
        return show([int(x.removeprefix("fn_"), 16) for x in a.rest], a.weak)
    if a.what == "carry":
        with tempfile.TemporaryDirectory() as folder:
            return carry(play.copy_of(a.rest[0] if a.rest else "HEAD", Path(folder)))
    if a.what == "build":
        return build(Path(a.rest[0]), {int(x.removeprefix("fn_"), 16) for x in a.only.read_text().split()} if a.only else None)
    sys.exit(not run(Path(a.rest[0]), a.rest[1:], a.at_once))


if __name__ == "__main__":
    main()
