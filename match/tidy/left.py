"""What is still hard to read in the stored sources, and why it stays.

    py -3.13 match/tidy/left.py                   the sums, and the functions that hold the most
    py -3.13 match/tidy/left.py FILE              every function with its counts, as a table
    py -3.13 match/tidy/left.py fn_00401000 ...   these functions"""
from __future__ import annotations

import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import match  # noqa: E402

KINDS = {
    "raw": r"\*\((?:const )?(?:s8|u8|s16|u16|s32|u32|float|double) ?\*+\)",
    "class": r"\(\(T \*\)",
    "jump": r"\bgoto\b",
    "frame": r"\bu8 whole_frame\[",
    "variable": r"\b(?:v|value_)\d+\b(?= = )",
    "field": r"(?:->|\.)field_[0-9a-f]+\b",
    "address": r"\b(?:fn|g)_[0-9a-f]{8}\b",
}
WHAT = {"raw": "memory read by number", "class": "a call of a class without a name", "jump": "jumps", "frame": "one block for all locals", "variable": "places that set a numbered variable",
        "field": "fields without a name", "address": "functions and data without a name"}
WHY = {
    "raw": ("the field would change the game's bytes, or no fact says what the value points to", "no fact says what the value points to; nothing is guessed from offsets"),
    "class": ("the class would change the game's bytes, or nobody knows it", "nobody knows the class of the object"),
    "jump": ("the structure would change the game's bytes", "moved.py cannot prove a text without them"),
    "frame": ("the pieces would change the game's bytes", "separate variables do not overlap for the compiler: its code changes and a game has to run every branch"),
    "variable": ("its readers could not tell what it holds", "its readers could not tell what it holds"),
    "field": ("the places that use it do not show what it holds", "the places that use it do not show what it holds"),
    "address": ("its use does not show what it is for", "its use does not show what it is for"),
}


def reason(kind: str, exact: bool) -> str:
    return WHY[kind][not exact]


def count(text: str) -> dict[str, int]:
    code = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    return {kind: len(re.findall(pattern, code)) for kind, pattern in KINDS.items()}


def main() -> None:
    import play

    exact, plays = match.load(match.SRC), match.load(play.PLAYS)
    found = {va: count(text) for va, text in (exact | plays).items()}
    asked = [int(word[3:], 16) for word in sys.argv[1:] if re.fullmatch(r"fn_[0-9a-f]{8}", word)]
    if unknown := [f"fn_{va:08x}" for va in asked if va not in found]:
        raise SystemExit(f"no source: {' '.join(unknown)}")
    if sys.argv[1:] and not asked:
        rows = [["function", "level", *KINDS], *([f"fn_{va:08x}", "exact" if va in exact else "plays", *map(str, row.values())] for va, row in sorted(found.items()) if any(row.values()))]
        Path(sys.argv[1]).write_text("".join("\t".join(row) + "\n" for row in rows), encoding="utf-8", newline="\n")
        print(f"{len(rows) - 1} functions")
        return
    for va in asked:
        print(f"fn_{va:08x}")
        for kind, n in found[va].items():
            if n:
                print(f"  {n:5} {WHAT[kind]}: {reason(kind, va in exact)}")
    if asked:
        return
    print(f"{sum(not any(row.values()) for row in found.values())} of {len(found)} functions have nothing of it")
    for kind in KINDS:
        rows = sorted(((row[kind], va) for va, row in found.items() if row[kind]), reverse=True)
        print(f"{sum(n for n, _ in rows):7} {WHAT[kind]} in {len(rows)} functions, {sum(n for n, va in rows if va in exact)} in exact ones; the most: "
              + ", ".join(f"fn_{va:08x} {n}" for n, va in rows[:5]))


if __name__ == "__main__":
    main()
