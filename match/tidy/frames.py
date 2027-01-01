"""One block for all locals, `u8 whole_frame[1664]`, becomes a `struct Frame` with a field for each piece that the source names.

    py -3.13 match/tidy/frames.py OUT [--only LIST]         then `fields.py OUT --take`

The source itself says where a piece begins and how long it is: `*(u8 (*)[200])(whole_frame + 4)`. Pieces that cross, and a block that is also
used as a whole, stay as they are. Each place in the block stays where it was, so only a source that gives the same code is taken."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import kinds  # noqa: E402

WIDTH = {"s8": 1, "u8": 1, "char": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "float": 4, "s64": 8, "u64": 8, "double": 8}
BLOCK = re.compile(r"(?m)^ +(\w+) whole_frame\[(\w+)\];\n")
NUMBER = r"(0x[0-9a-fA-F]+|\d+)"
PLACE = rf"(?:\(s32\)|\(u32\))?(?:\((\([su]32\))?whole_frame \+ {NUMBER}\)|&whole_frame\[{NUMBER}\]|whole_frame\b(?!\[| \+))"
ARRAY = re.compile(rf"\*\((\w+) \(\*\)\[{NUMBER}\]\){PLACE}")
SINGLE = re.compile(rf"\*\((\w+) \*\){PLACE}")
ADDRESS = re.compile(rf"&whole_frame\[{NUMBER}\]")
ELEMENT = re.compile(rf"(?<!&)\bwhole_frame\[{NUMBER}\]")
MARK = re.compile(r"\(\x01(\d+)\x02\)|\x01(\d+)\x02")


def emit(job: tuple[int, str, frozenset]) -> tuple[str | None, set[str], str]:
    _, source, off = job
    sites: set[str] = set()
    if not (block := BLOCK.search(source)) or len(BLOCK.findall(source)) > 1 or "struct Frame" in source or block[1] not in WIDTH:
        return None, sites, "no block, or one that is known"
    step = WIDTH[block[1]]
    size = int(block[2], 0) * step
    if len(re.findall(r"\bwhole_frame\b", source)) == 1:
        sites.add("frame")
        name = next(n for n in ("unused", *(f"unused_{i}" for i in range(2, 99))) if not re.search(rf"\b{n}\b", source))
        line = block[0].replace("u8 whole_frame", f"char {name}").replace("whole_frame", name)
        return source if "frame" in off else source[:block.start()] + line + source[block.end():], sites, ""
    called = "locals" if re.search(r"\bframe\b", source) else "frame"
    pieces: dict[int, tuple[str, int]] = {}
    clash = []

    def piece(at: int, kind: str, many: int) -> str:
        if kind not in WIDTH or pieces.setdefault(at, (kind, many)) != (kind, many):
            clash.append(at)
        return f"\x01{at}\x02"

    def place(m: re.Match, first: int) -> int:
        return int(m[first + 1] or m[first + 2] or "0", 0) * (1 if m[first] else step)        # behind a cast to a number it counts bytes
    head, body = source[:block.start()], source[block.end():]
    body = ARRAY.sub(lambda m: piece(place(m, 3), m[1], int(m[2], 0)), body)
    body = SINGLE.sub(lambda m: piece(place(m, 2), m[1], 1), body)
    body = ELEMENT.sub(lambda m: piece(int(m[1], 0) * step, block[1], 1), body)
    body = ADDRESS.sub(lambda m: f"&\x01{at}\x02" if (at := int(m[1], 0) * step) in pieces else m[0], body)
    if re.search(r"\bwhole_frame\b", body):
        return None, sites, "used as a whole"
    rows = sorted((at, at + WIDTH.get(kind, 0) * many) for at, (kind, many) in pieces.items())
    if clash or not rows or rows[-1][1] > size or any(end > after for (_, end), (after, _) in zip(rows, rows[1:])):
        return None, sites, "pieces that cross"
    sites.add("frame")
    if "frame" in off:
        return source, sites, ""
    fields, at = [], 0
    for begin, end in rows:
        kind, many = pieces[begin]
        if begin > at:
            fields.append(f"u8 unused_{at:x}[{begin - at}];")
        if many > 1 and kind == "u8" and (numbers := as_numbers(body, begin, many, sites, off)):
            body, kind, many = numbers
        name = f"{'part' if many == 1 else 'text' if kind in ('u8', 'char') and many >= 8 else 'bytes' if WIDTH[kind] == 1 else 'values'}_{begin:x}"
        body = re.sub(rf"\(\x01{begin}\x02\)|\x01{begin}\x02", f"{called}.{name}", body)
        fields.append(f"{'char' if kind == 'u8' and many >= 8 else kind} {name}{f'[{many}]' if many > 1 else ''};")
        at = end
    if size > at:
        fields.append(f"u8 unused_{at:x}[{size - at}];")
    if "#pragma pack(1)" not in head:
        start = head.rfind("\n\n") + 1
        head = head[:start] + "#pragma pack(1)\n" + head[start:]
    return head + "    struct Frame {\n        " + "\n        ".join(fields) + f"\n    }} {called};\n" + body, sites, ""


def as_numbers(body: str, begin: int, many: int, sites: set[str], off: frozenset) -> tuple[str, str, int] | None:
    """A piece that is read and written as `*(s32 *)(piece + 4)` and `*(s32 *)((u32)piece + i * 4)` only, in one width, is an array of numbers.
    Its address may be handed on."""
    plain = f"\x01{begin}\x02"
    mark = rf"\(?{plain}\)?"
    use = re.compile(rf"\*\((s16|u16|s32|u32|float|double) \*\)(?:\({mark} \+ {NUMBER}\)|\(\([su]32\){mark} \+ (\w+) \* (\d+)\)|&?{mark}(?! \+))")
    handed = re.compile(rf"\([su]32\){mark}(?=,|\))")
    found = list(use.finditer(body))
    kinds_of = {m[1] for m in found}
    if len(kinds_of) != 1 or len(found) + len(handed.findall(use.sub("", body))) != body.count(plain):
        return None
    kind = kinds_of.pop()
    width = WIDTH[kind]
    if many % width or any(m[0].count("(") != m[0].count(")") or m[4] and int(m[4]) != width or int(m[2] or "0", 0) % width or int(m[2] or "0", 0) >= many for m in found):
        return None
    sites.add(f"numbers {begin:x}")
    if f"numbers {begin:x}" in off:
        return None
    one = many == width
    if one and any(m[3] for m in found):
        return None
    body = handed.sub(lambda m: m[0].replace(plain, "&" + plain) if one else m[0], body) if one else body
    return use.sub(lambda m: plain + ("" if one else f"[{m[3] or int(m[2] or '0', 0) // width}]"), body), kind, many // width


def main() -> None:
    import tidy
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("--only", type=Path)
    parser.add_argument("--rounds", type=int, default=20)
    a = parser.parse_args()
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    sources = {va: s for va, s in kinds.sources().items() if "whole_frame" in s[0] and (wanted is None or va in wanted)}
    report = tidy.run(sources, a.out, a.rounds, emitting_with=(emit, kinds.shapes, ()))
    new = {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in a.out.glob("*/fn_*.cpp")}
    print(f"{sum(new[va] != sources[va][0] for va in new)} of {len(sources)} sources changed")
    print(collections.Counter(re.sub(r"\d+|'[^']*'", "~", r.get("why", ""))[:100] for r in report.values() if not r.get("done")).most_common(12))
    print("left off:", collections.Counter(s.split()[0] for r in report.values() for s in r.get("off", ())).most_common())


if __name__ == "__main__":
    main()
