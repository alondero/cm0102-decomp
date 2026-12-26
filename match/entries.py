"""Where the game's code is, found by following it: which entries are functions, and which are pieces of one.

    entries.py            compare functions.tsv with the code
    entries.py --add FILE  also sort the entries of FILE (first column an address) and write the functions to functions.tsv

A function is called, or its address stands in a table of the game or is passed on as a value; text can look like an address, so a table counts only for an entry
at a multiple of 16 that no code runs or jumps into. What the exception tables
name is a catch block, a cleanup or a handler; what is only jumped to is a part of the function that jumps there."""
from __future__ import annotations

import bisect
import re
import struct
import sys
from collections import Counter, defaultdict
from dataclasses import dataclass, field

import match

MAGIC = 0x19930520
ADDRESS = re.compile(r"0x[0-9a-f]{5,8}\b")
TABLE = re.compile(r"\*4 \+ (0x[0-9a-f]+)\]")


@dataclass
class Code:
    """What is reached from one entry without entering another function."""
    entry: int
    seen: dict[int, int] = field(default_factory=dict)      # address -> size of the instruction
    calls: set[int] = field(default_factory=set)
    jumps: set[int] = field(default_factory=set)
    values: set[int] = field(default_factory=set)
    tables: dict[int, int] = field(default_factory=dict)    # address of a jump table -> its length
    first: str = ""


def follow(img, entry: int, functions: set[int], leaves: set[int], more=(), low: int = 0, high: int = 1 << 32) -> Code:
    """`leaves` are the functions that do not return; `more` are further places to start, as the catch blocks."""
    out, todo, md = Code(entry), [entry, *more], match.detail()
    while todo:
        at = todo.pop()
        while at not in out.seen and low <= at < high:
            i = next(md.disasm(img.read(at, 16), at, 1), None)
            if i is None:
                break
            out.seen[at] = i.size
            name, text = i.mnemonic, i.op_str
            out.first = out.first or f"{name} {text}"
            target = int(text, 16) if re.fullmatch("0x[0-9a-f]+", text) else None
            if name == "call" and target is not None:
                out.calls.add(target)
                if target in leaves:
                    break
            elif name[0] == "j" or name.startswith("loop"):
                if target is not None:
                    out.jumps.add(target)
                    if target == entry or target not in functions:
                        todo.append(target)
                elif m := TABLE.search(text):
                    table, n = int(m[1], 16), 0
                    while low <= (place := struct.unpack("<I", (img.read(table + 4 * n, 4) or b"").ljust(4, b"\0"))[0]) < high \
                            and entry <= place and abs(place - at) < 0x20000 and not (n and table + 4 * n in out.seen):
                        todo.append(place)
                        out.jumps.add(place)
                        n += 1
                    out.tables[table] = 4 * n
                if name == "jmp":
                    break
            elif name in ("ret", "int3"):
                break
            else:
                out.values |= {int(x, 16) for x in ADDRESS.findall(re.sub(r"\[[^\]]*\]", "", text))}
            at += i.size
    return out


def exception_data(img, low: int, high: int) -> tuple[dict[int, set[int]], dict[int, set[int]], set[int]]:
    """(table -> its catch blocks, table -> its cleanup blocks, the places that hold these addresses)"""
    catches, cleanups, places = {}, {}, set()
    word = lambda at: struct.unpack("<I", (img.read(at, 4) or b"").ljust(4, b"\0"))[0]
    for start, data in img.sections:
        if start == low:
            continue
        at = data.find(struct.pack("<I", MAGIC))
        while at >= 0:
            info = start + at
            states, unwind, tries, blocks = (word(info + 4 * k) for k in range(1, 5))
            if at % 4 == 0 and states < 5000 and tries < 500:
                catches[info], cleanups[info] = set(), set()
                for k in range(states):
                    places.add(unwind + 8 * k + 4)
                    if low <= word(unwind + 8 * k + 4) < high:
                        cleanups[info].add(word(unwind + 8 * k + 4))
                for k in range(tries):
                    count, handlers = word(blocks + 20 * k + 12), word(blocks + 20 * k + 16)
                    for h in range(count if count < 100 else 0):
                        places.add(handlers + 16 * h + 12)
                        catches[info].add(word(handlers + 16 * h + 12))
            at = data.find(struct.pack("<I", MAGIC), at + 1)
    return catches, cleanups, places


def stubs(img, low: int, high: int, infos) -> dict[int, int]:
    """handler -> exception table, for each `mov eax, table; jmp`"""
    data, out = next(d for s, d in img.sections if s == low), {}
    for info in infos:
        mark = b"\xb8" + struct.pack("<I", info) + b"\xe9"
        at = data.find(mark)
        while at >= 0:
            out[low + at] = info
            at = data.find(mark, at + 1)
    return out


def pointers(img, low: int, high: int, but: set[int]) -> dict[int, int]:
    """address in the code -> how often a table of the game holds it"""
    out = Counter()
    for start, data in img.sections:
        if start != low:
            for k, value in enumerate(struct.unpack(f"<{len(data) // 4}I", data[:len(data) // 4 * 4])):
                if low <= value < high and start + 4 * k not in but:
                    out[value] += 1
    return out


@dataclass
class Sorted:
    kinds: dict[int, str]              # entry -> function, thunk, catch, cleanup, handler, part or unknown
    owners: dict[int, int]              # part or catch block -> its function
    sizes: dict[int, int]               # function -> bytes from its entry to the end of its last instruction
    elsewhere: dict[int, int]           # function -> bytes of its code outside this range: catch blocks, cleanups, the handler
    code: int                           # bytes of all instructions reached
    codes: dict[int, Code]


def within(img, at: int) -> int | None:
    """The listed function whose range holds the address behind its start."""
    f = img.entries[max(0, bisect.bisect_right(img.entries, at) - 1)]
    return f if f < at < f + img.functions[f] else None


def sort(img, low: int, high: int, listed: set[int], entries: set[int], leaves: set[int]) -> Sorted:
    catches, cleaned, places = exception_data(img, low, high)
    cleanups = {a for s in cleaned.values() for a in s}
    handlers = stubs(img, low, high, catches)
    named = pointers(img, low, high, places)
    special = {**{a: "handler" for a in handlers}, **{a: "cleanup" for a in cleanups}, **{a: "catch" for s in catches.values() for a in s}}
    functions = set(listed) - set(special)
    codes, open_ones = {}, functions | cleanups | set(handlers)
    while True:         # each function found may call the next, and ends the code of others that jump to it
        for f in sorted(open_ones):
            codes[f] = follow(img, f, functions, leaves, (), low, high)
            blocks = {b for h in codes[f].values & set(handlers) for b in catches[handlers[h]]}
            if blocks:
                codes[f] = follow(img, f, functions, leaves, blocks, low, high)
        inside = {a: f for f, c in codes.items() for a in c.seen}
        called = {a for c in codes.values() for a in c.calls}
        passed = {a for c in codes.values() for a in c.values}
        new = {e for e in entries - functions - set(special) if within(img, e) is None and (e in called or e not in inside and (e in passed or e in named and e % 16 == 0))}
        if not new:
            break
        functions |= new
        open_ones = new | {f for f, c in codes.items() if c.jumps & new}
    kinds, owners, sizes = {}, {}, {}
    ordered = sorted(functions)
    for k, f in enumerate(ordered):
        kinds[f] = "thunk" if len(codes[f].seen) == 1 and codes[f].first.startswith("jmp") else "function"
        behind = ordered[k + 1] if k + 1 < len(ordered) else high
        sizes[f] = max(a + n for a, n in codes[f].seen.items() if f <= a < behind) - f
    for e in entries - functions:
        owner = inside.get(e, within(img, e))
        kinds[e] = special.get(e) or ("part" if owner else "unknown")
        if owner and owner != e:
            owners[e] = owner
    covered, elsewhere = {a: n for c in codes.values() for a, n in c.seen.items()}, Counter()
    whose = {h: f for f in functions for h in codes[f].values & set(handlers)}
    behind = {cleanup: h for h, info in handlers.items() for cleanup in cleaned[info]}
    for a, n in covered.items():
        f = inside[a]
        f = whose.get(behind.get(f, f), f)
        if f in functions and not f <= a < f + sizes[f]:
            elsewhere[f] += n
    return Sorted(kinds, owners, sizes, dict(elsewhere), sum(covered.values()), codes)


ENDS = ("ret", "jmp", "int3")
FILLING = (b"\x8d\xa4\x24\0\0\0\0", b"\x8d\x64\x24\0", b"\x8d\x49\0", b"\x8b\xff", b"\x90", b"\xcc")


def cut_wrongly(img) -> list[tuple[int, str]]:
    """Listed functions whose code goes on behind their last byte, or begins before their first."""
    import importer

    out = []

    def runs_on(start: int, end: int) -> bool:
        last = None
        for last in match.detail().disasm(img.read(start, end - start), start):
            pass
        return last is not None and last.address + last.size == end and last.mnemonic not in ENDS \
            and not (last.mnemonic == "call" and last.operands[0].type == 2 and last.operands[0].imm in importer.NORETURN)
    every = sorted(img.functions)
    for va, following in zip(every, every[1:]):
        end = va + img.functions[va]
        if end == following and runs_on(va, end):
            out.append((va, f"runs on into {following:08x}"))

        def table() -> bool:
            return following - end >= 4 and va <= struct.unpack("<I", img.read(end, 4))[0] < following
        while not table() and (filling := next((f for f in FILLING if img.read(end, following - end).startswith(f)), None)):
            end += len(filling)
        if following > end and not table() and max(img.read(end, min(following - end, 8))) >= 0x40 and runs_on(end, following):
            out.append((following, f"code from {end:08x} on runs into it"))
    return out


def main() -> None:
    import importer

    img = match.game()
    low, data = img.sections[0]
    path = match.HERE / "functions.tsv"
    found = set()
    if "--add" in sys.argv:
        lines = open(sys.argv[sys.argv.index("--add") + 1], encoding="utf-8").read().splitlines()
        found = {int(line.split("\t")[0], 16) for line in lines if re.match(r"(?:0x)?[0-9a-f]{6,8}\t", line)}
    result = sort(img, low, low + len(data), set(img.functions), found, set(importer.NORETURN))
    print(Counter(result.kinds[e] for e in sorted(found)) or "", f"{result.code} bytes of code")
    for va in sorted(set(img.functions) & set(result.sizes)):
        if result.sizes[va] > img.functions[va]:
            print(f"{va:08x} is listed with {img.functions[va]} bytes, its code has {result.sizes[va]}")
    for va, why in cut_wrongly(img):
        print(f"{va:08x}: {why}")
    if found:
        rows = ["# address\tbytes\tbytes elsewhere: cleanups, catch blocks and the handler"]
        for va in sorted(result.sizes):
            rows.append(f"{va:08x}\t{img.functions.get(va, result.sizes[va])}\t{result.elsewhere.get(va, 0)}")
        path.write_text("\n".join(rows) + "\n", encoding="utf-8", newline="\n")


if __name__ == "__main__":
    main()
