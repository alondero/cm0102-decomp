"""Stores of one constant that the compiler pulled together stand apart in the source.

    game:    p->a = 3; p->b = 3; p->c = 3; p->d = 2; p->e = 2;      3 in cl, 2 in al: both are needed at the same time
    source:  p->a = 3; p->d = 2; p->b = 3; p->c = 3; p->e = 2;

A draft has the order of the instructions, where every constant has its own piece and one register is enough for all.
rewrite.store_places moves one store at a time, and most of these steps are not nearer; here the last stores of a group
move together, and the search goes on from forms that are not nearer."""
from __future__ import annotations

import random
import re
import time

import match
import rewrite

STORE = re.compile(r"^(\s*)\*\((?:s|u)(8|16|32) \*\)\((\w+) \+ (\d+)\) = (-?(?:0x[0-9a-fA-F]+|\d+));$")
MOST = 40           # farther drafts have another cause
KEPT, TRIES, ROUNDS = 40, 7000, 3


def runs(lines: list[str]) -> list[tuple[int, int]]:
    """(first, behind the last) of the neighbouring stores of constants to one object, where two neighbours store the same"""
    out, i = [], 0
    while i < len(lines):
        first, e = STORE.match(lines[i]), i
        while first and e < len(lines) and (m := STORE.match(lines[e])) and (m[1], m[3]) == (first[1], first[3]):
            e += 1
        values = [STORE.match(s)[5] for s in lines[i:e]]
        if len(set(values)) > 1 and any(a == b for a, b in zip(values, values[1:])):
            out.append((i, e))
        i = max(e, i + 1)
    return out


def meet(a: str, b: str) -> bool:
    """Do two of these stores write a byte in common?"""
    (p, m), (q, n) = ((int(x[4]), int(x[2]) // 8) for x in (STORE.match(a), STORE.match(b)))
    return p < q + n and q < p + m


def later(lines: list[str]) -> list[list[str]]:
    """The text with some neighbours of an equal group set behind stores that follow"""
    out = []
    for low, high in runs(lines):
        i = low
        while i < high:
            e = i + 1
            while e < high and STORE.match(lines[e])[5] == STORE.match(lines[i])[5]:
                e += 1
            for j in range(i, e if e > i + 1 else i):
                for f in range(j + 1, e + 1):
                    for k in range(f + 1, high + 1):
                        if any(meet(a, lines[k - 1]) for a in lines[j:f]):
                            break
                        new = lines[:j] + lines[f:k] + lines[j:f] + lines[k:]
                        if new != lines:
                            out.append(new)
            i = e
    return out


def places(va: int) -> list[int]:
    """The offset of each store to memory in the game's function, without those on the stack"""
    code = match.fast().disasm_lite(match.game().read(va, match.game().functions[va]), va)
    found = [re.match(r"\w+ ptr \[e(?!sp)\w\w(?: \+ (0x[0-9a-f]+|\d+))?\], ", o) for _, _, m, o in code if m == "mov"]
    return [int(m[1] or "0", 0) for m in found if m]


def as_game(va: int, lines: list[str]) -> list[str]:
    """The stores in the order of the game's instructions, where each is found there once"""
    lines, there = list(lines), places(va)
    for low, high in runs(lines):
        part = lines[low:high]
        offsets = [int(STORE.match(s)[4]) for s in part]
        if any(there.count(n) != 1 for n in offsets) or any(meet(a, b) for i, a in enumerate(part) for b in part[:i]):
            continue
        lines[low:high] = [s for _, s in sorted(zip(offsets, part), key=lambda r: there.index(r[0]))]
    return lines


def search(va: int, source: str, best: int, log: list | None = None, seconds: float = 60) -> tuple[int, str]:
    """(score, source) of the nearest order found in that time"""
    lines = source.split("\n")
    if not best or best > MOST or not runs(lines):
        return best, source
    start, chance, seen = best, random.Random(va), {source}
    # each start on its own: the first steps from the other one would all be nearer, and nothing of this one would be kept
    starts = [form for i, form in enumerate((as_game(va, lines), lines)) if i or form != lines]
    for form in starts:
        end, kept = time.monotonic() + seconds / len(starts), [form]
        for _ in range(ROUNDS):
            texts = [t for form in kept for new in [form, *later(form)] if (t := "\n".join(new)) not in seen and not seen.add(t)]
            chance.shuffle(texts)
            scored = []
            for k in range(0, min(len(texts), TRIES), 60):
                if time.monotonic() >= end:
                    break
                part = texts[k:k + 60]
                scored += [(score, t) for score, t in zip(rewrite.trial(va, part), part) if score is not None]
                if any(score == 0 for score, _ in scored[-60:]):
                    break
            if not scored:
                break
            scored.sort(key=lambda r: r[0])         # equal ones stay in the order of chance
            if scored[0][0] < best:
                best, source = scored[0]
            if not best or time.monotonic() >= end:
                break
            kept = [t.split("\n") for _, t in scored[:KEPT]]
        if not best:
            break
    if log is not None and best < start:
        log.append(f"equal constants apart -> {best}")
    return best, source
