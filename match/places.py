"""Rank what separates our sources from the game by all places where they differ, not by the first one.

    places.py [--min B] [--max B] [--top N] [--out FILE]   every open function with a source in partial/
    places.py --sample [--fresh]                           the fixed sample of large functions: one progress figure
    places.py VA...                                        the places of these functions

The instructions of both sides are aligned with stack offsets and register names left out. What remains falls into
separate places; each is reduced to its form: the operations and the kinds of their operands on both sides. A form
counts once for each function. --fresh drafts the functions again first and keeps the drafts in partial/. `moved` is an instruction that stands a little earlier or later in the draft."""
from __future__ import annotations

import argparse
import difflib
import re
from collections import Counter, defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

import match

WIDE = re.compile(r"\be(?:[abcd]x|[sd]i|bp)\b")
HALF = re.compile(r"\b(?:[abcd]x|[sd]i|bp)\b")
BYTE = re.compile(r"\b[abcd][lh]\b")
STACK = re.compile(r"\[esp(?: \+ (?:0x)?[0-9a-f]+)?\]")
INDEXED = re.compile(r"\[esp [^]]*\]")
NEAR = 12           # instructions: how far apart the two halves of a move may stand
SAMPLE = match.HERE / "sample.txt"


def neutral(text: str) -> str:
    text = INDEXED.sub("[S+R]", STACK.sub("[S]", text))
    if text.startswith(("sub esp", "add esp")):
        text = text[:7]
    return BYTE.sub("r8", HALF.sub("r16", WIDE.sub("R", text)))


def form(text: str) -> str:
    return re.sub(r"0x[0-9a-f]+|\b\d+\b", "#", text).replace("dword ptr ", "").strip()


def places(theirs: list[str], ours: list[str]) -> list[tuple]:
    """(position in the game, instructions of the game, instructions of ours in their place), registers and stack offsets left out."""
    a, b = [neutral(t) for t in theirs], [neutral(t) for t in ours]
    found = [(i, a[i:j], b[k:n]) for op, i, j, k, n in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes() if op != "equal"]
    out, used = [], set()
    for n, (at, x, y) in enumerate(found):
        if n in used:
            continue
        other = next((m for m in range(n + 1, len(found)) if m not in used and found[m][0] - at <= NEAR and found[m][1:] == (y, x)), None) \
            if bool(x) != bool(y) else None
        if other is not None:
            used.add(other)
            x, y = ["moved", *(x or y)], []
        out.append((at, x, y))
    return out


def shape(place: tuple) -> str:
    def side(rows: list[str]) -> str:
        rows = [form(r) for r in rows]
        return " / ".join(rows if len(rows) <= 4 else [*rows[:3], f"and {len(rows) - 3} more"]) or "-"

    _, x, y = place
    return "moved: " + side(x[1:]) if x[:1] == ["moved"] else side(x) + "   ->   " + side(y)


def one(va: int) -> tuple:
    """(address, instructions, instructions equal, places, registers differ) or a reason."""
    source = next((p.read_text(encoding="utf-8") for d in (match.SRC, match.PARTIAL) if (p := d / f"fn_{va:08x}.cpp").exists()), None)
    return (va, "no source") if source is None else one_source(va, source)


def one_source(va: int, source: str) -> tuple:
    result = match.check({va: source})[va]
    theirs = [t for _, t in match.original_tokens(va)]
    if result.status == "EXACT":
        return va, (len(theirs), len(theirs), [], False)
    if not result.code:
        return va, f"{result.status} {result.why}"[:60]
    ours = [t for _, t in match.tokens(result.code, va)]
    equal = match.common([neutral(t) for t in theirs], [neutral(t) for t in ours])
    return va, (max(len(theirs), len(ours)), equal, places(theirs, ours), theirs != ours)


def fresh(va: int) -> tuple:
    import decomp

    source, why = decomp.solve((va, 0))[3:5]
    if not source:
        (match.PARTIAL / f"fn_{va:08x}.cpp").unlink(missing_ok=True)
        return va, why[:60]
    (match.PARTIAL / f"fn_{va:08x}.cpp").write_text(source, encoding="utf-8", newline="\n")
    return one(va)


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("va", nargs="*")
    parser.add_argument("--min", type=int, default=0)
    parser.add_argument("--max", type=int, default=1 << 30)
    parser.add_argument("--top", type=int, default=40)
    parser.add_argument("--sample", action="store_true")
    parser.add_argument("--fresh", action="store_true")
    parser.add_argument("--workers", type=int, default=4)
    parser.add_argument("--out", type=Path)
    args = parser.parse_args()
    sizes = match.game().functions
    if args.va:
        for va in (int(a, 16) for a in args.va):
            _, row = one(va)
            print(f"{va:08x}", row if isinstance(row, str) else f"{len(row[2])} places, {row[1]} of {row[0]} instructions equal")
            for place in () if isinstance(row, str) else row[2]:
                print(f"  {match.original_tokens(va)[min(place[0], len(match.original_tokens(va)) - 1)][0] + va:08x}  {shape(place)}")
        return
    if args.sample:
        wanted = [int(line, 16) for line in SAMPLE.read_text().split()]
    else:
        wanted = [int(p.stem[3:], 16) for p in sorted(match.PARTIAL.glob("fn_*.cpp"))]
        wanted = [va for va in wanted if args.min <= sizes.get(va, 0) < args.max and not (match.SRC / f"fn_{va:08x}.cpp").exists()]
    match.in_background()
    with ProcessPoolExecutor(args.workers) as pool:
        rows = list(pool.map(fresh if args.fresh else one, sorted(wanted, key=sizes.get, reverse=True), chunksize=1 if args.fresh else 8))
    good = [(va, r) for va, r in rows if not isinstance(r, str)]
    total = sum(r[0] for _, r in good)
    print(f"{len(good)} of {len(rows)} functions compared, {total} instructions, {sum(r[1] for _, r in good) / max(total, 1):.1%} equal; "
          f"{sum(len(r[2]) for _, r in good)} differing places; {sum(not r[2] for _, r in good)} without any, "
          f"{sum(not r[2] and not r[3] for _, r in good)} of them equal")
    counts, users = Counter(), defaultdict(set)
    for va, (_, _, found, _) in good:
        for place in found:
            counts[shape(place)] += 1
            users[shape(place)].add(va)
    lines = [f"{len(users[s])}\t{sum(map(sizes.get, users[s]))}\t{counts[s]}\t{s}\t" + " ".join(f"{v:08x}:{sizes[v]}" for v in sorted(users[s], key=sizes.get)[:4])
             for s in sorted(users, key=lambda s: (-counts[s] if args.sample else -len(users[s]), -counts[s], s))]
    if args.out:
        args.out.write_text("functions\tbytes\tplaces\tgame   ->   ours\tsmallest functions\n" + "\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    for line in lines[:args.top]:
        print(line[:230])


if __name__ == "__main__":
    main()
