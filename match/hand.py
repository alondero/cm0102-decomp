"""Write the source of one function by hand, with the draft and the game's code beside it. docs/agent/MATCHING-BY-HAND.md

    hand.py open VA          draft it, list the game's code, show what differs; the source to edit is partial/hand/fn_VA.cpp
    hand.py test VA [-n N]   compile that source and show the first N differing places (default 3)
    hand.py store VA         an exact source goes to src/
    hand.py leave VA NOTE    stop: the closest source is put back, with a note of what remains
    hand.py log              what each function took

A test tries alternatives in one go: `<<<x = 0;|||x = y;>>>` stands for either text. Each combination is compiled and the
closest is kept in the source."""
from __future__ import annotations

import argparse
import difflib
import itertools
import os
import re
import time
from pathlib import Path

import match
import places

FOLDER = match.PARTIAL / "hand"
CHOICE = re.compile(r"<<<(.*?)>>>", re.S)
MOST = 64           # combinations in one test
BROKEN = 1 << 20    # places of a source that does not compile: it ranks last


def source_path(va: int):
    return FOLDER / f"fn_{va:08x}.cpp"


def best_path(va: int):
    return FOLDER / f"fn_{va:08x}.best.cpp"


def versions(text: str) -> list[str]:
    """Every combination of the alternatives in a source."""
    choices = [part.split("|||") if n % 2 else [part] for n, part in enumerate(CHOICE.split(text))]
    return ["".join(c) for c in itertools.product(*choices)]


def measure(va: int, result) -> tuple[int, int, int]:
    """(places that differ, instructions that differ, bytes that differ); lower is closer, zero places need not be exact."""
    if result.status == "EXACT":
        return 0, 0, 0
    if not result.code:
        return BROKEN, 0, 0
    theirs, ours = [t for _, t in match.original_tokens(va)], [t for _, t in match.tokens(result.code, va)]
    return len(places.places(theirs, ours)), match.distance(result.code, va), max(1, len(result.offsets))


def try_all(va: int, sources: list[str]) -> list[tuple]:
    """[(measure, result, source)] in the order given."""
    out = []
    with match.ThreadPoolExecutor(min(4, len(sources))) as pool:
        for source, result in zip(sources, pool.map(lambda s: match.check({va: s})[va], sources)):
            out.append((measure(va, result), result, source))
    return out


def side_by_side(va: int, code: bytes, most: int, around: int = 4) -> list[str]:
    """The first places that differ, the game on the left. Without any, the instructions with another register or number."""
    a, b = match.original_tokens(va), match.tokens(code, va)
    theirs, ours = [t for _, t in a], [t for _, t in b]

    def changes(x: list, y: list) -> list:
        return [c for c in difflib.SequenceMatcher(None, x, y, autojunk=False).get_opcodes() if c[0] != "equal"]

    found = changes([places.neutral(t) for t in theirs], [places.neutral(t) for t in ours]) or changes(theirs, ours)
    lines = []
    for _, i, j, k, n in found[:most]:
        lines.append(f"== {va + a[min(i, len(a) - 1)][0]:08x}")
        lines += [f"  {x:52}| {y}" for x, y in itertools.zip_longest(theirs[max(0, i - around):j + around], ours[max(0, k - around):n + around], fillvalue="")]
    if len(found) > most:
        lines.append(f"and {len(found) - most} more")
    return lines


def text_at(address: int) -> str:
    """The text the game has at an address, if it is one."""
    img = match.game()
    if not img.low <= address < img.high:
        return ""
    raw = img.read(address, 60).split(b"\0")[0]
    return f'   ; "{raw.decode("latin-1")}"' if len(raw) > 2 and all(32 <= c < 127 or c in (9, 10, 13) for c in raw) else ""


def listing(va: int) -> str:
    img = match.game()
    size, lines, end = img.functions[va], [], va + img.functions[va]
    code = list(match.fast().disasm(img.read(va, size), va))
    targets = {int(i.op_str, 16) for i in code if i.mnemonic[0] == "j" and i.op_str.startswith("0x")}
    for i in code:
        if i.address >= end:
            break
        if i.mnemonic == "jmp" and (m := re.search(r"\*4 \+ (0x[0-9a-f]+)\]$", i.op_str)) and i.address < int(m[1], 16) < end:
            end = int(m[1], 16)
        note = text_at(int(i.op_str, 16)) if i.mnemonic == "push" and re.fullmatch("0x[0-9a-f]{6}", i.op_str) else ""
        lines.append(f"{'>' if i.address in targets else ' '}{i.address:08x} {i.mnemonic} {i.op_str}{note}")
    if end < va + size:
        words = [int.from_bytes(img.read(at, 4), "little") for at in range(end, va + size - 3, 4)]
        lines += [f" {end + 4 * n:08x} table {w:08x}" for n, w in enumerate(words)]
    return "\n".join(lines) + "\n"


def beginning(va: int) -> tuple[str, str]:
    """(source, where it is from): the closest draft of a former run, or a quick one without looking for the best form."""
    for folder in filter(None, (match.PARTIAL, os.environ.get("MATCH_DRAFTS"))):
        if (path := Path(folder, f"fn_{va:08x}.cpp")).exists():
            return path.read_text(encoding="utf-8"), f"draft of a former run: {path}"
    import decomp
    import lift

    hinted = lift.signatures()[va].ret
    for ret in dict.fromkeys((hinted if hinted in lift.INTEGERS else "s32", "s32", "void", "float", "double")):
        found, why = decomp.drafts(va, [{"ret": ret}], set(), {})
        if found:
            return found[0][0], "a quick new draft"
    return "", f"no draft: {why}. Write the source from the listing."


def write(path, text: str) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text, encoding="utf-8", newline="\n")


def record(va: int, event: str, compiles: int, found: int, note: str = "") -> None:
    FOLDER.mkdir(parents=True, exist_ok=True)
    with open(FOLDER / "log.tsv", "a", encoding="utf-8", newline="\n") as f:
        f.write(f"{int(time.time())}\t{va:08x}\t{event}\t{compiles}\t{found}\t{' '.join(note.split())}\n")


def shown(found: int) -> str:
    return str(found) if found < BROKEN else "broken"


def summary(rows: list[str], sizes: dict) -> list[str]:
    """One line per function: bytes, minutes from the first line to the last, compiles, places first and last, result, note."""
    by: dict = {}
    for row in rows:
        when, va, event, compiles, found, note = row.split("\t")
        by.setdefault(va, []).append((int(when), event, int(compiles), int(found), note))
    out = ["function\tbytes\tminutes\tcompiles\tplaces before\tplaces after\tresult\tnote"]
    for va, all_ in by.items():
        counted = [r[3] for r in all_ if r[1] != "leave"] or [0]
        last = all_[-1]
        out.append(f"{va}\t{sizes.get(int(va, 16), 0)}\t{(last[0] - all_[0][0]) / 60:.0f}\t{sum(r[2] for r in all_)}\t{shown(counted[0])}\t{shown(min(counted))}\t"
                   f"{ {'store': 'exact', 'leave': 'left'}.get(last[1], 'open')}\t{last[4]}")
    return out


def report(va: int, best: tuple, most: int) -> None:
    (found, instructions, count), result, _ = best
    if not result.code or result.status == "EXACT":
        print(result.status, result.why)
        return
    print(f"{result.status} {result.why}: {found} places, {instructions} of {len(match.original_tokens(va))} instructions")
    print("\n".join(side_by_side(va, result.code, most)))


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("command", choices=("open", "test", "store", "leave", "log"))
    parser.add_argument("va", nargs="?")
    parser.add_argument("note", nargs="*")
    parser.add_argument("-n", type=int, default=3)
    args = parser.parse_args()
    match.in_background()
    if args.command == "log":
        rows = (FOLDER / "log.tsv").read_text(encoding="utf-8").splitlines() if (FOLDER / "log.tsv").exists() else []
        return print("\n".join(summary(rows, match.game().functions)))
    if not args.va:
        parser.error("which function?")
    va = int(args.va.removeprefix("fn_"), 16)
    path, best = source_path(va), best_path(va)
    if args.note and args.command != "leave":
        parser.error(f"{args.command} takes no more than the address; it reads {path}")
    if va not in match.game().functions:
        parser.error(f"no function starts at {va:08x}")
    if args.command == "open":
        if (match.SRC / path.name).exists():
            return print(f"{va:08x} is exact already: {match.SRC / path.name}")
        if not path.exists():
            source, origin = beginning(va)
            print(origin)
            write(path, source or '#include "match.h"\n')
        write(path.with_suffix(".asm"), listing(va))
        print(f"{match.game().functions[va]} bytes\nsource   {path}\nlisting  {path.with_suffix('.asm')}")
        row = try_all(va, [path.read_text(encoding="utf-8")])[0]
        record(va, "open", 1, row[0][0])
        if row[0][0] < BROKEN and not best.exists():
            write(best, row[2])
        return report(va, row, args.n)
    if not path.exists():
        parser.error(f"open {va:08x} first")
    text = path.read_text(encoding="utf-8")
    if args.command == "test":
        sources = versions(text)
        if len(sources) > MOST:
            parser.error(f"{len(sources)} combinations; at most {MOST}")
        rows = try_all(va, sources)
        row = min(rows, key=lambda r: r[0])
        if len(sources) > 1:
            print(" ".join(f"{n + 1}:{'exact' if r[1].status == 'EXACT' else r[1].status.lower() if not r[1].code else r[0]}" for n, r in enumerate(rows)))
            print(f"number {rows.index(row) + 1} is kept in the source")
            write(path, row[2])
        record(va, "test", len(sources), row[0][0])
        old = best.read_text(encoding="utf-8") if best.exists() else ""
        if row[0][0] < BROKEN and (not old or row[0] <= measure(va, match.check({va: old})[va])):
            write(best, row[2])
        return report(va, row, args.n)
    if args.command == "store":
        result = match.check({va: text})[va]
        if result.status != "EXACT":
            raise SystemExit(f"not stored: {result.status} {result.why}")
        write(match.SRC / path.name, text)
        (match.PARTIAL / path.name).unlink(missing_ok=True)
        record(va, "store", 0, 0)
        return print(f"stored {match.SRC / path.name}")
    if not args.note:
        parser.error("a note of what remains is needed")
    texts = [text, *([best.read_text(encoding="utf-8")] if best.exists() else [])]
    (found, *_), _, text = min(try_all(va, texts), key=lambda r: r[0])
    write(path, text)
    record(va, "leave", 0, found, " ".join(args.note))
    print(f"left with {shown(found)} places: {path}")


if __name__ == "__main__":
    main()
