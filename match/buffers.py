"""Which variables and buffers a function has, where they are declared and how long they are: single changes to a draft's text.

    buffers.py VA...        (tries the kept drafts, keeps what comes closer)

The compiler sorts what lies on the stack by its uses in the text divided by its size, and lets buffers of separate blocks share a
place if the smaller one has at least half the size of the other. So a buffer declared in another block, two buffers that are one,
or a wrong length move everything else. The instructions do not show which it is; the compiler's answer does.

Variables lie below that: bytes first, then 4 bytes, then 8. Among equals the one with the most uses in the text is the lowest, and
of two with as many uses the one used first. Names and the order of the declarations do not count. So one variable in place of
two, or two in place of one, changes the order as well."""
from __future__ import annotations

import functools
import itertools
import re
import sys
import time

import lives
import match
import meaning
import rewrite
import same

ARRAY = re.compile(r"^( *)u8 (\w+)\[(\w+)\];$")
DECLARED = re.compile(r"^ *(?:u8|s8|s16|s32|u16|u32|[A-Z]\w*) (\w+)(?:\[\w+\])*(?:\(.*\)| = .*)?;$")
WIDTHS = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4}
LEAST = 5           # bytes: what is shorter is a variable
PART = 40           # drafts compiled together
PAIRS = 400         # variables tried as one
NEAR = 12           # so close, changes are also tried two at a time
WORSE = 8           # what a change may cost at first, if a second one follows
SIMPLE = re.compile(r" *(?!return\b|goto\b|break\b|continue\b|case\b|default\b)[^{}:]*[^{}: ];$")
VALUE = re.compile(r"^( *)(\w+) = (?:-?\w+|\(\w+\)\w+);$")
FRONT = "void before() {}\n"
VARIABLE = re.compile(r"^    (s8|u8|s16|u16|s32|u32|float|double) (\w+);$")


def blocks(lines: list[str]) -> tuple[dict, dict]:
    """Line -> the line that opens the block around it (-1: none); and the opening line -> the closing one."""
    opened, inside, ends = [-1], {}, {}
    for n, line in enumerate(lines):
        if "{" not in line and "}" not in line:
            inside[n] = opened[-1]
            continue
        started = len(line) - len(line.lstrip(" }"))
        for at, letter in enumerate(line):
            if at == started:
                inside[n] = opened[-1]
            if letter == "{":
                opened.append(n)
            elif letter == "}" and len(opened) > 1 and (begin := opened.pop()) != n:
                ends[begin] = n
        inside.setdefault(n, opened[-1])
    return inside, ends


def arrays(lines: list[str]) -> dict[str, tuple[int, int]]:
    """Name -> (line, length)"""
    found = {m[2]: (n, int(m[3], 0)) for n, line in enumerate(lines) if (m := ARRAY.match(line))}
    return {name: x for name, x in found.items() if x[1] >= LEAST}


def used(lines: list[str], name: str) -> list[int]:
    """The lines behind its declaration, or all where it has none: a method can have the same name."""
    word, some = re.compile(rf"\b{name}\b"), [n for n, line in enumerate(lines) if name in line]
    declared = [n for n in some if (m := DECLARED.match(lines[n])) and m[1] == name]
    return [n for n in some if n > min(declared, default=-1) and n not in declared and word.search(lines[n])]


def smallest(lines: list[str], some: list[int]) -> tuple[int, int, int]:
    """(first line, last line, line that opens the block): the statements of the smallest block that holds these lines"""
    inside, ends = blocks(lines)
    opened = {end: begin for begin, end in ends.items()}
    around = lambda n: [n, *around(inside[n])] if n in inside else [n]  # noqa: E731
    low, high = min(some), max(some)
    block = next(b for b in around(inside[low]) if b in around(inside[high]))
    low, high = (next(x for x in around(n) if inside[x] == block) for n in (low, high))
    while low in opened:
        low = opened[low]
    while high in ends:
        high = ends[high]
    return low, high, block


def put(lines: list[str], name: str, text: str, top: bool = False) -> str | None:
    """The text with the buffer or variable declared in the smallest block that holds all its uses; `top`: at the top of the function."""
    some = used(lines, name)
    if not some:
        return None
    low, high, block = smallest(lines, some)
    first = next(n for n, line in enumerate(lines) if line == "{" or re.match(r"\S.*\) *\{$", line))
    before = len(lines[low]) - len(lines[low].lstrip())
    if top or block < first:
        block = first
    whole = block == first and not top or lines[block].lstrip().startswith(("switch", "case ", "default:"))
    if not whole:
        return "\n".join([*lines[:block + 1], " " * (len(lines[block]) - len(lines[block].lstrip()) + 4) + text, *lines[block + 1:]])
    inside, _ = blocks(lines)
    labels = {m[1]: n for n, line in enumerate(lines) if (m := re.match(r"\s*(\w+):", line))}
    if lines[high].rstrip()[-1] not in ";}" or re.match(r"\s*(case\b.*|default):", lines[low]) \
            or any(DECLARED.match(lines[n]) and inside[n] == inside[low] for n in range(low, high + 1)) \
            or any(low <= labels.get(m[1], -1) <= high and not low <= n <= high for n, line in enumerate(lines) if (m := re.search(r"\bgoto (\w+);", line))):
        return None                 # braces here would hide a declaration, or something jumps into them
    pad = " " * before
    return "\n".join([*lines[:low], pad + "{", f"{pad}    {text}", *("    " + x for x in lines[low:high + 1]), pad + "}", *lines[high + 1:]])


def closer(text: str, name: str, top: bool = False) -> str | None:
    lines = text.split("\n")
    n = next(n for n, line in enumerate(lines) if (m := DECLARED.match(line)) and m[1] == name)
    return put(lines, name, lines.pop(n).strip(), top)


def joined(text: str, names: list[str], top: bool = False) -> str | None:
    """One buffer in place of several of the same length."""
    lines = text.split("\n")
    found = arrays(lines)
    if len({found[name][1] for name in names}) > 1:
        return None
    for n in sorted((found[name][0] for name in names), reverse=True):
        del lines[n]
    lines = re.sub(rf"\b(?:{'|'.join(names)})\b", names[0], "\n".join(lines)).split("\n")
    return put(lines, names[0], f"u8 {names[0]}[{found[names[0]][1]}];", top)


def resized(text: str, names: list[str], length: int) -> str:
    return re.sub(rf"(?m)^( *u8 (?:{'|'.join(names)}))\[\w+\];$", rf"\1[{length}];", text)


def glued(text: str, first: str, second: str, at: int) -> str | None:
    """What lies directly behind a buffer is its end: one buffer."""
    lines = text.split("\n")
    n = next(n for n, line in enumerate(lines) if (m := DECLARED.match(line)) and m[1] == first)
    k = next(n for n, line in enumerate(lines) if (m := DECLARED.match(line)) and m[1] == second)
    head, tail = (re.match(r" *(\w+) \w+(?:\[(\w+)\])?;$", lines[x]) for x in (n, k))
    if not head or not tail or head[1] not in WIDTHS or tail[1] not in WIDTHS or head[2] and head[1] != "u8" or tail[2] and tail[1] != "u8":
        return None
    length = at + (int(tail[2], 0) if tail[2] else WIDTHS[tail[1]])
    lines[n] = re.sub(r"\w+ \w+(?:\[\w+\])?;$", f"u8 {first}[{length}];", lines[n])
    del lines[k]
    text = "\n".join(lines)
    text = re.sub(rf"\b{second}\b", f"({first} + {at})" if tail[2] else f"*({tail[1]} *)({first} + {at})", text)
    if not head[2]:
        text = re.sub(rf"(?<!u8 )\b{first}\b(?! \+ {at}\))", f"*({head[1]} *){first}", text)
    return text


def variables(lines: list[str]) -> dict[str, tuple[str, list[int]]]:
    """Name -> (type, lines that use it), for the variables declared at the top"""
    found = {m[2]: m[1] for line in lines if (m := VARIABLE.match(line))}
    return {name: (kind, some) for name, kind in found.items() if (some := used(lines, name))}


def stored(line: str, name: str) -> bool:
    """A new value that does not need the old one"""
    return bool(m := re.match(rf"\s*{name} = (.*);$", line)) and not re.search(rf"\b{name}\b", m[1])


def pairs(lines: list[str]) -> list[tuple[str, str]]:
    """Variables of one type of which the second begins, with a store, behind the last use of the first."""
    rows = sorted(((some[0], some[-1], name, kind) for name, (kind, some) in variables(lines).items() if stored(lines[some[0]], name)))
    out = [(b[0] - a[1], a[2], b[2]) for i, a in enumerate(rows) for b in rows[i + 1:] if a[3] == b[3] and a[1] < b[0]]
    return [(a, b) for _, a, b in sorted(out)[:PAIRS]]


def apart(text: str, name: str, nearest: bool) -> str | None:
    """The buffer declared anew in each block that uses it: the smallest ones, or the largest below that of the function. The compiler
    joins equal ends of two cases only if they use the same buffer."""
    lines = text.split("\n")
    (declared, _), some = arrays(lines)[name], used(lines, name)
    inside, ends = blocks(lines)
    switches = {n for n in ends if re.search(r"\bswitch\b", lines[n])}
    around = lambda n: [n, *around(inside[n])] if n in ends else []  # noqa: E731
    entered = set()             # a jump to a case leads into these blocks
    for n, line in enumerate(lines):
        if re.match(r"\s*(case\b.*|default):", line):
            entered.update(itertools.takewhile(lambda b: b not in switches, around(inside[n])))
    outer, found = around(inside[declared]), set()
    for n in some:
        ways = [b for b in around(inside[n]) if b not in outer and b not in switches and b not in entered]
        if not ways:
            return None
        found.add(ways[0 if nearest else -1])
    found = {b for b in found if not found & {*around(b)[1:]}}
    if len(found) < 2:
        return None
    for b in sorted(found, reverse=True):
        lines.insert(b + 1, " " * (len(lines[b]) - len(lines[b].lstrip()) + 4) + lines[declared].strip())
    del lines[declared]
    return "\n".join(lines)


def cleft(text: str, name: str) -> str | None:
    """A number and a text buffer that only share their place on the stack"""
    word = re.compile(rf"\*\(s32 \*\){name}\b")
    if not word.search(text) or not re.search(rf"\((?:u32|s8 \*)\){name}\b", text):
        return None
    lines = word.sub(f"{name}_n", text).split("\n")
    first = next(n for n, line in enumerate(lines) if line == "{" or re.match(r"\S.*\) *\{$", line))
    return "\n".join([*lines[:first + 1], f"    s32 {name}_n;", *lines[first + 1:]])


def turned(text: str) -> str:
    """The first function of a file gets other code than a later one in some cases: the line in front added, or taken away."""
    if FRONT in text:
        return text.replace(FRONT, "", 1)
    end = [0, *(m.end() for m in re.finditer(r'^#include "\w+\.h"\n', text, re.M))][-1]
    return text[:end] + FRONT + text[end:]


def settled(va: int, text: str, best: int) -> tuple[int, str]:
    """(score, text) of the nearer of both forms, each compiled alone: among others a draft is a later function, stored it is the first."""
    rows = [(score, n, t) for n, t in enumerate((text, turned(text))) if (score := rewrite.trial(va, [t])[0]) is not None]
    return (min(rows)[0], min(rows)[2]) if rows else (best, text)


@functools.lru_cache(64)
def flow(text: str) -> tuple[dict, set] | None:
    """(name -> for each separate part of the variable the lines that use it, pairs of variables that are needed at the same time),
    or None where the function cannot be read as C or is so long that this would take minutes"""
    found = meaning.read(text)
    if not found:
        return None
    fn, first = rewrite.function(found[0]), found[1]
    lines = {name: [{first + n.coord.line - 1 for n in part} for part in some] for name, some in lives.webs(found[0]).items()}
    return lines, lives.in_each_others_way(fn, set(lives.plain(fn)))


def keeps(good: bool, why: str) -> None:
    if not good:
        raise ValueError(f"{why}: another meaning")


def shared(text: str, first: str, second: str) -> str:
    """One variable in place of two, neither of which is set while the other is needed. Without that condition the search found
    texts nearer to the game that did something else."""
    keeps((known := flow(text)) is not None and first in known[0] and second in known[0] and (first, second) not in known[1], first)
    lines = text.split("\n")
    some = used(lines, second)
    for n in some:
        lines[n] = re.sub(rf"\b{second}\b", first, lines[n])
    if some:
        del lines[next(n for n, line in enumerate(lines) if (m := VARIABLE.match(line)) and m[2] == second)]
    return "\n".join(lines)


def parts(lines: list[str]) -> list[tuple[str, int]]:
    """(variable, line): a store in whose block all the later uses lie."""
    inside, ends = blocks(lines)
    return [(name, n) for name, (_, some) in variables(lines).items() for n in some[1:]
            if stored(lines[n], name) and some[-1] < ends.get(inside[n], len(lines))]


def parted(text: str, name: str, line: int) -> str:
    """Two variables: the later uses get their own, if no value from before reaches them, nor one from them the uses before."""
    known = flow(text)
    keeps(known is not None and all(min(part) >= line or max(part) < line for part in known[0].get(name, [{line, -1}])), name)
    lines, k = text.split("\n"), 2
    if not re.search(rf"\b{name}\b", lines[line]):
        raise ValueError(name)          # the lines have moved
    while re.search(rf"\b{name}_{k}\b", text):
        k += 1
    n = next(n for n, x in enumerate(lines) if (m := VARIABLE.match(x)) and m[2] == name)
    lines[line:] = re.sub(rf"\b{name}\b", f"{name}_{k}", "\n".join(lines[line:])).split("\n")
    return "\n".join([*lines[:n + 1], lines[n].replace(f"{name};", f"{name}_{k};"), *lines[n + 1:]])


def once(lines: list[str], name: str, some: list[int]) -> str | None:
    """The value of a variable that gets only one, and not from a call."""
    value = re.match(rf"\s*{name} = (.*);$", lines[some[0]])
    if not value or len(some) < 2 or re.search(rf"[\w\]>]\(|=|\b{name}\b", value[1]):
        return None
    changes = re.compile(rf"\b{name} (?:[-+*/%&|^]|<<|>>)?= |&{name}\b|\b{name}(?:\+\+|--)|(?:\+\+|--){name}\b")
    return None if any(changes.search(lines[n]) for n in some[1:]) else value[1]


def single(lines: list[str]) -> list[tuple[str, int, list[int]]]:
    """(name, line that sets it, lines that use it)"""
    return [(name, some[0], some[1:]) for name, (_, some) in variables(lines).items() if once(lines, name, some)]


def inlined(text: str, name: str, line: int | None = None) -> str:
    """The value in place of the variable, in one line or everywhere. What it reads from memory may have changed on the way:
    only the comparison with the game tells."""
    lines = text.split("\n")
    at, *some = used(lines, name)
    if not (value := once(lines, name, [at, *some])):
        raise ValueError(name)
    value = f"({value})"
    if line is not None and line not in some:
        raise ValueError(line)          # the lines have moved
    for n in some if line is None else [line]:
        lines[n] = re.sub(rf"\b{name}\b", lambda _: value, lines[n])
    if line is None or len(some) == 1:
        del lines[at]
        del lines[next(n for n, x in enumerate(lines) if (m := VARIABLE.match(x)) and m[2] == name)]
    keeps(meaning.keeps_meaning(text, "\n".join(lines)), name)
    return "\n".join(lines)


def branches(lines: list[str], n: int) -> list[int] | None:
    """The lines that close the branches of the if that ends in line n; None if a way leads past all of them."""
    opened = {end: begin for begin, end in blocks(lines)[1].items()}
    out = []
    while n in opened:
        out.append(n)
        n = opened[n]
        if not lines[n].lstrip().startswith("} else"):
            break
    ways = len(out) > 1 and re.match(r" *if \(.*\{$", lines[n]) and lines[opened[out[0]]].strip() == "} else {"
    return out if ways else None


def following(lines: list[str]) -> list[int]:
    """Statements directly behind an if with an else"""
    return [n for n in range(1, len(lines)) if SIMPLE.match(lines[n]) and not DECLARED.match(lines[n]) and lines[n - 1].strip() == "}" and branches(lines, n - 1)]


def spread(text: str, n: int) -> str:
    """The statement in line n at the end of each branch before it"""
    lines = text.split("\n")
    for end in branches(lines, n - 1):
        lines.insert(end, "    " + lines[n])
        n += 1
    del lines[n]
    return "\n".join(lines)


def equal_ends(lines: list[str]) -> list[int]:
    """Ends of an if with an else whose branches all end with the same statement"""
    return [n for n, line in enumerate(lines) if line.strip() == "}" and (found := branches(lines, n)) and SIMPLE.match(lines[n - 1])
            and len({lines[end - 1] for end in found}) == 1]


def gathered(text: str, n: int) -> str:
    lines = text.split("\n")
    if n not in equal_ends(lines):
        raise ValueError(n)             # the lines have moved
    lines.insert(n + 1, lines[n - 1][4:])
    for end in branches(lines, n):
        del lines[end - 1]
    return "\n".join(lines)


def values(lines: list[str]) -> list[int]:
    """The first of two neighbouring stores of a constant"""
    return [n for n in range(len(lines) - 1) if (a := VALUE.match(lines[n])) and (b := VALUE.match(lines[n + 1])) and a[1] == b[1] and a[2] != b[2]]


def swapped(text: str, n: int) -> str:
    lines = text.split("\n")
    lines[n], lines[n + 1] = lines[n + 1], lines[n]
    return "\n".join(lines)


def place(name: str) -> int | None:
    m = re.match(r"local_([0-9a-f]+?)(?:__([0-9a-f]+))?(?:_\d+)?$", name)
    return int(m[2] or "0", 16) - int(m[1], 16) if m else None


def moves(text: str) -> list[tuple]:
    """(what, change of a text) for each buffer; a change also fits texts to which others were made before."""
    lines = text.split("\n")
    found, out, groups = arrays(lines), [], {}
    inside, _ = blocks(lines)
    for name in found:
        out.append((f"{name} in its block", lambda t, x=name: closer(t, x)))
        out += [(f"{name} in each block{', the smallest' * near}", lambda t, x=name, y=near: apart(t, x, y)) for near in (False, True)]
        out.append((f"{name} without the number in it", lambda t, x=name: cleft(t, x)))
        groups.setdefault(name if place(name) is None else place(name), []).append(name)
    for names in groups.values():
        if len(names) == 1:
            out.append((f"{names[0]} at the top", lambda t, x=names[0]: closer(t, x, True)))
            continue
        out.append((f"{names[0]} and {len(names) - 1} more, at the top", lambda t, x=names: joined(t, x, True)))
        around: dict = {}
        for name in names:
            n = inside[found[name][0]]
            while n in inside:
                around.setdefault(n, []).append(name)
                n = inside[n]
        for some in {tuple(x) for x in around.values() if len(x) > 1}:
            out.append((f"{len(some)} copies of {some[0]}", lambda t, x=list(some): joined(t, x)))
    top = min(inside[n] for n, line in enumerate(lines) if DECLARED.match(line)) if found or any(map(DECLARED.match, lines)) else -1
    for n, line in enumerate(lines):
        if (m := re.match(r" +(\w+) (\w+);$", line)) and m[1] in WIDTHS and re.search(rf"&{m[2]}\b", text):
            up = inside[n] != top
            out.append((f"{m[2]} {'at the top' if up else 'in its block'}", lambda t, x=m[2], y=up: closer(t, x, y)))
    taken = {}
    for line in lines:
        if (m := re.match(r" +(\w+) (local_\w+?)(?:\[(\w+)\])?;$", line)) and m[1] in WIDTHS and place(m[2]) is not None:
            taken.setdefault(place(m[2]), []).append((m[2], int(m[3], 0) if m[3] else WIDTHS[m[1]]))
    for at, names in taken.items():
        length = max(n for _, n in names)
        behind = taken.get(at + length, [])
        if len(names) == len(behind) == 1:
            out.append((f"{names[0][0]} with {behind[0][0]}", lambda t, x=names[0], y=behind[0]: glued(t, x[0], y[0], x[1])))
        if length >= LEAST:
            for end in [p for p in sorted(taken) if p > at][:3] + [-12, 0]:
                if LEAST <= end - at != length:
                    out.append((f"{names[0][0]}[{end - at}]", lambda t, x=[n for n, _ in names], y=end - at: resized(t, x, y)))
    out += [(f"one variable for {a} and {b}", lambda t, x=a, y=b: shared(t, x, y)) for a, b in pairs(lines)]
    out += [(f"{name} from line {n} on", lambda t, x=name, y=n: parted(t, x, y)) for name, n in parts(lines)]
    for name, _, some in single(lines):
        out.append((f"{name} written out", lambda t, x=name: inlined(t, x)))
        if len(some) > 1:
            out += [(f"{name} written out in line {n}", lambda t, x=name, y=n: inlined(t, x, y)) for n in some]
    out += [(f"line {n} in all branches", lambda t, x=n: spread(t, x)) for n in following(lines)]
    out += [(f"equal ends at line {n} once", lambda t, x=n: gathered(t, x)) for n in equal_ends(lines)]
    out += [(f"lines {n} and {n + 1} swapped", lambda t, x=n: swapped(t, x)) for n in values(lines)]
    return out


def changed(text: str, change) -> str | None:
    try:
        return change(text)
    except (StopIteration, KeyError, ValueError, IndexError, TypeError):
        return None


def two(va: int, new: list, scores: list, best: int, until: float, seen: set) -> tuple | None:
    """(score, text, what) of the best two changes that help only together, those first that cost the least alone."""
    alone = sorted((score, i) for i, score in enumerate(scores) if score is not None and score <= best + WORSE)
    rows = []
    for a, (_, i) in enumerate(alone):
        for _, j in alone[:a]:
            for first, second in ((i, j), (j, i)):          # a change that moves lines spoils the numbers of the other
                if (t := changed(new[first][2], new[second][1])) and t not in seen:
                    seen.add(t)
                    rows.append((t, f"{new[first][0]} and {new[second][0]}"))
    for at in range(0, len(rows), PART):
        if time.time() > until:
            break
        good = [(score, k) for k, score in enumerate(rewrite.trial(va, [t for t, _ in rows[at:at + PART]]), at) if score is not None and score < best]
        if good:
            score, k = min(good)
            return score, *rows[k]
    return None


def search(va: int, text: str, best: int, seconds: float = 60, log: list | None = None) -> tuple[int, str]:
    """(score, text) after the changes that bring the draft closer: each alone, then the good ones together.
    A draft that is not shown to do something else than the game's function stays one."""
    until, seen = time.time() + seconds, {text}
    differs = functools.cache(lambda t: same.compared(va, t)[0] == "different")
    start = text
    allowed = lambda t: not differs(t) or differs(start)  # noqa: E731
    while best and time.time() < until:
        new = [(what, change, t) for what, change in moves(text) if (t := changed(text, change)) and t not in seen]
        seen |= {t for *_, t in new}
        scores: list = []
        for at in range(0, len(new), PART):
            if time.time() < until:
                scores += rewrite.trial(va, [t for *_, t in new[at:at + PART]])
        good = sorted((score, i) for i, score in enumerate(scores) if score is not None and score < best)
        if not good:
            if best % 10_000 > NEAR or not (found := two(va, new, scores, best, until, seen)) or not allowed(found[1]):
                break
            best, text, what = found
            if log is not None:
                log.append(f"{what} -> {best}")
            continue
        steps, t = [], text
        for _, i in good:           # one after the other in the same text; every stage is tried
            if (following := changed(t, new[i][1])) and following != t:
                t = following
                steps.append((new[i][0], t))
        tried = rewrite.trial(va, [t for _, t in steps]) if len(steps) > 1 else []
        whole = min(((score, i) for i, score in enumerate(tried) if score is not None), default=(best, 0))
        forms = [(score, new[i][2], new[i][0]) for score, i in good]
        if whole[0] < good[0][0]:
            forms.insert(0, (whole[0], steps[whole[1]][1], f"{whole[1] + 1} together: {steps[0][0]}, ..."))
        if not (form := next((form for form in forms if allowed(form[1])), None)):
            break
        best, text, what = form
        if log is not None:
            log.append(f"{what} -> {best}")
    return best, text


def main() -> None:
    match.in_background()
    for va in (int(a, 16) for a in sys.argv[1:]):
        text = (match.PARTIAL / f"fn_{va:08x}.cpp").read_text(encoding="utf-8")
        first, log = rewrite.trial(va, [text])[0], []
        if first is None:
            continue
        score, text = search(va, text, first, log=log)
        print(f"fn_{va:08x} {first} -> {score} {match.keep({va: text})[va].status} {log}", flush=True)


if __name__ == "__main__":
    main()
