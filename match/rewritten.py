"""Does every rewrite since a commit rest on something? Run it after `play.py carry` and before a commit of rewritten C++.

    rewritten.py [COMMIT]                       what has other machine code than in COMMIT (HEAD), and what speaks for it
    rewritten.py read fn_... BRANCH[,..] WHY    somebody has read these branches beside the listing, and says what was checked

`proven`: only the registers are others; or both texts give the same code without the optimizer, which writes down each statement as it stands,
with the headers of today or each with those of its time, where the older ones may have the parameters of today that only got as narrow as `declared` allows;
or tidy/moved.py finds the same words on every path. (tidy/paths.py, which knows that two spellings are the same, finds differences but proves
nothing any more: each of three reviews got something past it.)
`declared`: nothing but declarations of called functions is different, and in them nothing but a parameter that got narrower, down to the width
that the function itself takes. It never looks at the address of the parameter and hands it to nobody who takes more, so what else was handed
over made no difference.
`played`: every branch that the rewrite touches ran in a game that matched (branches.py), those of the text before it too, since a way that was
taken out has none in the new one. `read`: the others of them were read, in match/plays/read.tsv. `open`: neither; the branches are named (`was3`
is one of the earlier text), with the scenarios that ran the most of the earlier text. `plays` in seen.tsv is not enough: a function plays when a
game enters it, and in December 2026 five of 447 rewrites had lost a path that no game had gone (docs/adr/0042). Rename in one commit and
rewrite in another: where the earlier text gives other code with the headers of today, every branch is touched."""
from __future__ import annotations

import contextlib
import difflib
import functools
import re
import shutil
import sys
import tempfile
from collections import Counter
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

import branches
import match
import play

sys.path.insert(0, str(match.HERE / "tidy"))
import moved  # noqa: E402
import paths  # noqa: E402
from tidy import LITERAL, same_layout  # noqa: E402

READ = match.HERE / "plays/read.tsv"
RECORD = re.compile(r"\s*(?:struct|union|class)\b[^;]*\{$")
LOCAL = re.compile(r"(?!return\b|goto\b|delete\b|else\b|case\b)((?:(?:struct|union|const|volatile|static|unsigned|signed|extern)\s+)*[A-Za-z_]\w*(?:\s*[*&]+\s*|\s+))"
                   r"((?:const\s+)?\w+\b(?!\s+\w).*);")
SETS = re.compile(r"(?<![\w.>])(\w+)(?:\[[^\]]*\])*\s*(?:[-+*/%&|^]|<<|>>)?=(?!=)|(?:\+\+|--)(\w+)|(?<![\w.>])(\w+)(?:\+\+|--)|&(\w+)")
JUMPS = re.compile(r"\b(?:break|continue);")
UNMARKED = re.compile(r"(?:\} )?(?:else )?(?:if|for|while)\b.*;|else\b.*;")      # a way that has no brace, and so no mark
TO_FUNCTION = re.compile(r"(?!return\b)[\w:*& ]+\((?:__\w+ )?(?:\w+::)?\*+ *\w+(?:\[[^\]]*\])*\)\(.*;")        # a variable that points to one
LABEL = re.compile(r"(?!default\b)(\w+):;?")
WORDS = re.compile(r"\w+")


def code_of(text: str) -> list[str]:
    return [branches.NOTES.sub("", line).strip() for line in text.split("\n")]


def apart(text: str) -> list[str]:
    """`a, f(b, c)` -> a and f(b, c)"""
    out, depth = [""], 0
    for c in text:
        depth += (c in "([{") - (c in ")]}")
        if c == "," and not depth:
            out.append("")
        else:
            out[-1] += c
    return out


def declares(line: str) -> dict[str, str]:
    """name -> type of the variables that a line declares"""
    if not (m := LOCAL.fullmatch(line)):
        return {}
    first, *others = apart(m[2])
    if "(" in first.split("=")[0] and not re.match(r"\w+\(", first):
        return {}
    kind, out = " ".join(m[1].replace("*", " * ").split()), {}
    for n, part in enumerate([first, *others]):
        if name := re.match(r"\s*([*&\s]*)(?:const\s+)?(\w+)\s*((?:\[[^\]]*\])*)", part):
            out[name[2]] = (kind if not n else kind.replace("*", "").strip()) + name[1].strip() + name[3]
    return out


def sets(line: str) -> set[str]:
    return {name for found in SETS.findall(line) for name in found if name}


class Text:
    """What a source consists of, as far as the rule asks"""

    def __init__(self, text: str):
        made, self.lines, self.code = branches.parsed(text), text.split("\n"), code_of(text)
        self.ways, self.blocks = (made[1], made[2]) if made else ([], [])
        self.owners = owners(made[0]) if made else []
        self.every = set(range(len(self.ways))) or {0}
        ends = [n for n, line in enumerate(self.lines) if line == "}"]
        self.start = max((n for n, line in enumerate(self.lines) if line == "{"), default=0)
        self.records = {n for first, line in enumerate(self.code) if RECORD.match(line) and self.owners and self.owners[first]
                        for n in range(first, self.end(first) + 1)}
        self.outside = [line for n, line in enumerate(self.code) if line and (n < self.start or ends and n > ends[-1])]
        self.locals: dict[str, list[str]] = {}
        for line in (line for n, line in enumerate(self.code) if n > self.start and n not in self.records):
            for name, kind in declares(line).items():
                self.locals.setdefault(name, []).append(kind)
        self.other = [line for line in self.code if line.startswith("#") or TO_FUNCTION.match(line)]

    def end(self, first: int) -> int:
        depth = 0
        for n in range(first, len(self.code)):
            depth += self.code[n].count("{") - self.code[n].count("}")
            if depth <= 0:
                return n
        return len(self.code) - 1

    def decided(self, n: int) -> set[int]:
        """The branches of line `n`: the one it stands in, and the ways that a condition in it decides"""
        return self.owners[n] | {k for k, way in enumerate(self.ways) if any(first <= n + 1 <= last for first, last in way.heads)}

    def touched(self, changed: list[int], beside: list[int]) -> set[int]:
        """`changed`: the lines that the other text lacks; `beside`: where it has something that this one lacks"""
        if not self.owners:
            return self.every
        out = set().union(*(self.owners[n] for n in beside if n < len(self.owners)))
        names: set[str] = set()
        for n in (n for n in changed if self.code[n]):
            if n >= len(self.owners) or not self.owners[n] or n in self.records:
                return self.every
            out |= self.decided(n)
            line = self.code[n]
            names |= {*declares(line), *sets(line)}
            if label := LABEL.fullmatch(line):
                out |= self.to_label(label[1])
            for _, first, last in self.blocks:
                if n + 1 in (first, last) or any(n + 1 in range(low, high + 1) and low == first for w in self.ways for low, high in w.heads):
                    out |= self.jumps(first, last)
        done: set[str] = set()
        while todo := names - done:                             # and what gets its value from them
            done |= todo
            for n, line in enumerate(self.code):
                if n > self.start and todo & set(WORDS.findall(line)):
                    out |= self.decided(n)
                    names |= sets(line) & self.locals.keys()
        return out

    def jumps(self, first: int, last: int) -> set[int]:
        return set().union(*(self.owners[n] for n in range(first - 1, last) if JUMPS.search(self.code[n])))

    def to_label(self, name: str) -> set[int]:
        return set().union(*(self.owners[n] for n, line in enumerate(self.code) if n < len(self.owners) and re.search(rf"\bgoto {name};", line)))

    def before_labels(self, lines: set[str]) -> dict[str, Counter]:
        """label -> which of these lines stand before it"""
        out, so_far = {}, Counter()
        for line in self.code:
            so_far[line] += line in lines
            if m := LABEL.fullmatch(line):
                out[m[1]] = +so_far
        return out

    def blind(self, changed: list[int]) -> set[int]:
        """The branches with a change where a mark cannot tell whether it ran: a choice inside the line, or one before it that has no mark"""
        if not self.owners:
            return self.every
        unsure = [n for n, line in enumerate(self.code) if n < len(self.owners) and UNMARKED.fullmatch(line) and not line.startswith("} while")]
        return set().union(*(self.owners[n] for n in changed if n < len(self.owners) and (
            " ? " in branches.QUOTED.sub("", self.code[n]) or any(k <= n and self.owners[k] & self.owners[n] for k in unsure))))


def owners(marked: str) -> list[set[int]]:
    """For each line of a text the branch it stands in, and for a line that ends a way also the one behind it"""
    out: list[set[int]] = []
    now: set[int] = set()
    for line in marked.removeprefix(branches.DEFINE).removeprefix(branches.UNOPTIMIZED).split("\n"):
        marks = {int(n) for n in branches.MARK.findall(line)}
        if marks and line.strip().startswith("BRANCH("):
            out[-1] |= marks
            now = marks
            continue
        out.append(now | marks)
        now = set() if line == "}" else marks or now           # between two functions no branch has the line
    return out


def compared(old: str, new: str) -> tuple[set[int], set[int]]:
    """(the branches that a rewrite touches, those of them where no mark can tell). A branch of the old text is -1 less its number: what was
    taken away has to be known too. A change of a value touches all places that get it through variables, but not those that get it from memory."""
    sides, touched, blind = (Text(old), Text(new)), set(), set()
    if not old or not sides[0].ways or not sides[1].ways:
        return sides[1].every, set()
    steps = [step for step in difflib.SequenceMatcher(None, sides[0].code, sides[1].code, autojunk=False).get_opcodes() if step[0] != "equal"]
    gone, come = ({side.code[n] for step in steps for n in range(step[at], step[at + 1])} for side, at in ((sides[0], 1), (sides[1], 3)))
    before = [side.before_labels({line for line in gone & come if WORDS.search(line)}) for side in sides]
    loops = [[Counter(line for line in side.code[:last] if line in gone & come and WORDS.search(line)) for _, _, last in sorted(side.blocks, key=lambda b: b[2])] for side in sides]
    crossed = [label for label in before[0].keys() & before[1].keys() if before[0][label] != before[1][label]]      # a jump there misses a line that moved
    for side, low, high, name in (sides[0], 1, 2, lambda n: -1 - n), (sides[1], 3, 4, lambda n: n):
        changed = [n for step in steps for n in range(step[low], step[high])]
        beside = [n for step in steps if step[low] == step[high] for n in (step[low] - 1, step[low]) if n >= 0]
        touched |= {name(n) for n in side.touched(changed, beside).union(*map(side.to_label, crossed))}
        if loops[0] != loops[1]:
            touched |= {name(n) for _, first, last in side.blocks for n in side.jumps(first, last)}
        blind |= {name(n) for n in side.blind(changed)}
    return touched | blind, blind


def touched(old: str, new: str) -> set[int]:
    """The branches of the new text that a rewrite touches"""
    return {n for n in compared(old, new)[0] if n >= 0}


def moved_only(old: str, new: str) -> bool:
    with contextlib.suppress(ValueError, IndexError, RecursionError):
        return not moved.alike(old, new)
    return False


def judge(old: str, new: str, ran: set[int], read: set[int], kept: bool, literal: bool = False, across: bool = False) -> tuple[str, set[int]]:
    """(`proven`, `played`, `read` or `open`, the branches that neither a proof nor a game speaks for). `ran` and `read` name a branch of the
    old text by -1 less its number. `kept`: the declarations of today mean the same to the old text as those that it was written with. `literal`: both give the same code without the optimizer.
    `across`: they do so each with the headers of its time, and nothing else in these could matter."""
    if old and (across or kept and (literal or moved_only(old, new))):
        return "proven", set()
    if branches.marked(new, 0) is None:
        return ("read" if 0 in read else "open"), {0}
    every = Text(new).every
    if old and not kept:
        asked, blind = every, set()
    elif old and list(filter(None, code_of(old))) == list(filter(None, code_of(new))):
        return "proven", set()                                  # the same text and declarations: only the registers are others
    else:
        asked, blind = compared(old, new)
    left = asked - (ran - blind)
    return ("played" if not left else "read" if left <= read else "open"), left


def answer(work: tuple) -> tuple[str, set[int]]:
    """`judge` with the addresses in place of the names that only a comment explains, since it leaves out comments"""
    old, new, *rest = work
    texts, wrong = match.all_spelled({"old": old, "new": new})
    return judge("" if "old" in wrong else texts["old"], texts.get("new", new), *rest)


PROTOTYPE = re.compile(r'^( *(?!return\b|else\b|delete\b|new\b|throw\b|goto\b|case\b|virtual\b)(?:extern "C" )?\w[\w *]*?[ *])(\w+)\(([\w *,]*)\);( *// (?:number |guard )?fn_([0-9a-f]{8}))?$')
TITLE = re.compile(r"^(?!extern\b)\w[\w *]*?[ *](?:\w+::)?\w+\(([\w *,]*)\)$")
WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4}


def kinds_of(params: str) -> list[str]:
    """`s32 left, char *text` -> s32, char*; a prototype may leave the names out"""
    out = []
    for param in params.split(",") if params.strip() not in ("", "void") else []:
        m = re.fullmatch(r"\s*((?:const )?\w+)\s*(\**)\s*(\w*)\s*", param)
        out.append(m[1] + m[2] if m else param)
    return out


def title_of(text: str) -> tuple[str, str] | None:
    """The parameters of the function that a stored source defines, its last one, and the body; None where its title is not a plain one"""
    head, brace, body = text.rpartition("\n{\n")
    m = TITLE.match(head.rpartition("\n")[2]) if brace else None
    return (m[1], body) if m else None


def arguments(text: str, begin: int) -> list[str]:
    """What stands between the commas behind a `(` whose inside starts at `begin`"""
    out, depth, at = [], 0, begin
    for i in range(begin, len(text)):
        c = text[i]
        if c in ",)" and not depth:
            out.append(text[at:i].strip())
            at = i + 1
            if c == ")":
                break
        depth += (c in "([") - (c in ")]")
    return out


def taken(text: str, wide=frozenset()) -> list[str] | None:
    """The types of the parameters that a stored source defines its function with. `s8 and more`: it takes the address of the parameter or
    of its neighbour, or hands it on where a declaration is narrower than the function (`wide`, by `loose`): the compiler then pushes all four bytes as they came."""
    if not (title := title_of(text)):
        return None
    params, body = title
    names = [m[1] for param in params.split(",") if (m := re.search(r"(\w+)\s*$", param))]
    body = re.sub(rf"(\b\w+ )&(?=\w+ = \(*(?:{'|'.join(names) or '-'})\b)", r"\1at_&", body)                        # a reference is an address too
    body = re.sub(r"\bat_&(\w+) = \(*(\w+)", r"\1 = &\2", body)
    plain = re.sub(rf"\*\((?:{'|'.join(WIDTH)}|float|\w+ \*+) ?\*\)&(?:{'|'.join(names) or '-'})\b", "", body)
    led_on = {name for name in names if re.search(rf"(?<!&)&\(*{name}\b", plain)}            # from there it gets to the other parameters
    out = []
    for param, kind in zip(params.split(","), kinds_of(params)):
        name = re.search(r"(\w*)\s*$", param)[1]
        if WIDTH.get(kind, 4) < 4 and name:
            own = "|".join(k for k in WIDTH if WIDTH[k] <= WIDTH[kind])
            looked_at = re.search(rf"(?<!&)&\(*{name}\b", re.sub(rf"\*\((?:{own}) \*\)&{name}\b", "", body))
            held = {name}                                                       # the variables that get something of it
            while more := {m[1] for m in re.finditer(r"\b(\w+) [-+*/%&|^]?=(?!=) ([^;]*);", body) if held & set(WORDS.findall(m[2]))} - held:
                held |= more
            handed_on = any(len(given := arguments(body, m.end())) > i and held & set(WORDS.findall(given[i]))
                            for callee, i in wide if callee + "(" in body for m in re.finditer(rf"\b{callee}\(", body))
            kind += " and more" * bool(looked_at or handed_on or led_on - {name})
        out.append(kind)
    return out


def loose(texts, takes) -> set[tuple[str, int]]:
    """(name, place) of each parameter that some declaration gives narrower than the function is defined with, or whose definition is not known"""
    out = set()
    for m in (m for text in texts for m in map(PROTOTYPE.match, text.split("\n")) if m):
        address = m[5] or (m[2][3:] if re.fullmatch(r"fn_[0-9a-f]{8}", m[2]) else "")
        real = takes(address) if address else None
        out |= {(m[2], i) for i, k in enumerate(kinds_of(m[3])) if WIDTH.get(k, 4) < 4 and (real is None or i >= len(real) or WIDTH.get(real[i], 4) > WIDTH[k])}
    return out


def only_narrower(old: str, new: str, takes) -> bool | None:
    """Are all lines of two texts the same but for prototypes whose parameters got as narrow as the function takes them? None: no line is another."""
    a, b = old.split("\n"), new.split("\n")
    if len(a) != len(b):
        return False
    found = None
    top = new[:new.rfind("\n{\n")].count("\n") if "\n{\n" in new else len(b)                 # the line of the title; from there on it is code
    if a[top:] != b[top:]:
        return False
    for x, y in ((x, y) for x, y in zip(a, b) if x != y):
        m, n = PROTOTYPE.match(x), PROTOTYPE.match(y)
        if not m or not n or (m[1], m[2], m[4]) != (n[1], n[2], n[4]):
            return False
        address = m[5] or (m[2][3:] if re.fullmatch(r"fn_[0-9a-f]{8}", m[2]) else "")
        had, has, real = kinds_of(m[3]), kinds_of(n[3]), takes(address) if address else None
        if real is None or not len(had) == len(has) == len(real) or any(
                h != k and not (h in WIDTH and k in WIDTH and WIDTH[k] < WIDTH[h] and WIDTH.get(r, 4) == WIDTH[k]) for h, k, r in zip(had, has, real)):
            return False
        found = True
    return found


def other_prototypes(old: str, new: str, takes) -> dict[str, bool] | None:
    """Two texts of a header: name -> has it only parameters as narrow as the function takes them, for each prototype that is another. None: not
    only prototypes are others."""
    a, b = old.split("\n"), new.split("\n")
    if len(a) != len(b):
        return None
    out: dict[str, bool] = {}
    for x, y in ((x, y) for x, y in zip(a, b) if x != y):
        m, n = PROTOTYPE.match(x), PROTOTYPE.match(y)
        if not m or not n or m[2] != n[2]:
            return None
        out[m[2]] = out.get(m[2], True) and bool(only_narrower(x, y, takes))
    return out


def declared(old: str, new: str, headers: dict[str, bool] | None, takes) -> bool:
    """`headers`: what `other_prototypes` says about those that the two texts were written with; what a source does not name is nothing to it"""
    own = only_narrower(old, new, takes)
    if own is False or headers is None:
        return False
    named = [fine for name, fine in headers.items() if re.search(rf"\b{name}\b", new)]
    return all(named) and bool(own or named)


def readers() -> dict[str, set[int]]:
    """key of a source -> its branches that somebody has read, those of the text before it by -1 less their number"""
    out: dict[str, set[int]] = {}
    for line in READ.read_text(encoding="utf-8").splitlines() if READ.exists() else []:
        key, numbers, _ = line.split("\t")
        out.setdefault(key, set()).update(number(n) for n in numbers.split(","))
    return out


def number(word: str) -> int:
    """`12` is a branch of the text, `was12` one of the text before it"""
    return -1 - int(word[3:]) if word.startswith("was") else int(word)


def word_of(n: int) -> str:
    return f"was{-1 - n}" if n < 0 else str(n)


def note(va: int, numbers: str, why: str) -> None:
    text = match.load(play.PLAYS, [va])[va]
    if not why.strip() or not all(re.fullmatch(r"(?:was)?\d+", n) for n in numbers.split(",")):
        raise SystemExit("which branches (their numbers), and what was checked?")
    with READ.open("a", encoding="utf-8", newline="\n") as f:
        f.write(f"{play.Verdicts.key(va, text)}\t{numbers}\t{' '.join(why.split())}\n")


def of_today(text: str, renamed: dict[str, str]) -> str:
    """`text` with the names of today. A note behind a declaration stays: match.py takes the address from it."""
    return "\n".join(paths.WORD.sub(lambda m: renamed.get(m[0], m[0]), code) + bar + note for code, bar, note in (line.partition("//") for line in text.split("\n")))


def changed(before: Path) -> tuple[dict[int, tuple[str, str]], dict[int, str], dict[int, str]]:
    """(function -> (earlier text, present text) of what only plays and has other machine code now, by its own text or by a header; those of
    them whose earlier text gives the same code with the headers of today as with its own, with this text; what cannot be asked at all, and why)"""
    match.game()                                # with the tables of today, before the older headers are in use
    if moved := [name for name in play.TABLES if play.moved_in(before / name, match.HERE / name)]:
        raise SystemExit(f"{', '.join(moved)}: a name has another address now, so the code of the older sources cannot be told")
    now, old = match.load(play.PLAYS), match.load(before / "src") | match.load(before / "plays")
    with play.headers_of(before):
        earlier = play.machine_code({va: s for va, s in old.items() if va in now})
    today = play.machine_code(now)
    lost = {va: "it has no source any more" for va in old.keys() - now.keys() - match.load(match.SRC).keys()} | {va: "it gives no code" for va in now.keys() - today.keys()}
    pairs = {va: (old.get(va, ""), s) for va, s in now.items() if va in today and (va not in earlier or earlier[va] != today[va])}
    names, kept = paths.names_of_today(), {}
    for change in (lambda text: text, lambda text: of_today(text, names)):      # as it stands, or else with the names of today
        again = {va: change(text) for va, (text, _) in pairs.items() if va in earlier and va not in kept}
        kept |= {va: again[va] for va, code in play.machine_code(again).items() if code == earlier[va]}
    return pairs, kept, lost


def twice(text: str) -> list[tuple]:
    """The data of the game that a source uses under more than one name, and the names. One that only the source gives is the address itself
    to the compiler (`match.spelled`)."""
    known, lines = match.all_addresses(*match.headers()), text.split("\n")
    told = {m[1]: m[2] for line in lines if (m := re.search(r"(\w+)(?:\[\w*\])*;\s*(?://|/\*) *(g_[0-9a-f]{8})\b", line))}
    there = set(WORDS.findall("\n".join(line for line in code_of(text) if not line.startswith("extern"))))
    names: dict[str, set[str]] = {}
    for name in there:
        for address in {told[name]} if name in told else known.get(name, {name} if re.fullmatch(r"g_[0-9a-f]{8}", name) else ()):
            if address.startswith("g_"):
                names.setdefault(address, set()).add(address if name in told and name not in known else name)
    return [(address, *sorted(found)) for address, found in sorted(names.items()) if len(found) > 1]


def symbols(texts: dict[int, str]) -> dict[int, tuple]:
    """Where the code without the optimizer uses an address of the game, and the name that it counts from: `pair[1]` and `second` may be one place,
    but the optimizer takes two names for two places"""
    out = {}
    for name, (data, _) in match.compile_all({f"fn_{va:08x}": text for va, text in texts.items()}, LITERAL).items():
        va = int(name[3:], 16)
        if data and (entry := (obj := match.Coff(data)).function(va)) is not None:
            code = [entry.section - 1, *(i for i, one in enumerate(obj.sections) if one.name.startswith(".text") and i != entry.section - 1)]  # helpers too
            found = ((i, at, match.ADDRESS.search(obj.symbols[n].name)) for i, one in enumerate(code) for at, n, _ in obj.sections[one].relocs)
            out[va] = (*((i, at, f"{m[1]}_{m[2]}") for i, at, m in found if m), *twice(texts[va]))
    return out


def literal_too(kept: dict[int, str], pairs: dict[int, tuple[str, str]]) -> set[int]:
    """Those whose two texts give the same code without the optimizer, with the headers of today"""
    texts = {va: pairs[va][1] for va in kept}
    old, new, a, b = play.machine_code(kept, LITERAL), play.machine_code(texts, LITERAL), symbols(kept), symbols(texts)
    return {va for va in old.keys() & new.keys() if old[va] == new[va] and a.get(va) == b.get(va) and same_layout(kept[va], pairs[va][1])}


PARAMETER = r"(?:const )?(\w+)[* ]*\w*"
METHOD = re.compile(rf"(?!return\b|else\b|delete\b|new\b|throw\b|goto\b|case\b)\w[\w *]*?[ *]\w+\((?:{PARAMETER}(?:, *{PARAMETER})*)?\);")
HIDDEN = re.compile(r"\b(?:volatile|const|throw|noreturn|noalias|inline|static|explicit|virtual)\b|[{}]")


def declares_method(line: str, records: set[str]) -> bool:
    """`Date *add(s32 days);` and not `Small held(i * v);`, which makes an object: each parameter begins with a type"""
    line = re.sub(r"/\*.*?\*/", "", line).rstrip("\\ ")
    if not METHOD.fullmatch(line) or HIDDEN.search(line):
        return False
    given = line[line.index("(") + 1:-2].strip()
    return not given or all((m := re.fullmatch(PARAMETER, one.strip())) and m[1] in records | {"void", "float", "double", "char", "int", *WIDTH} for one in given.split(","))


def hidden(headers: list[str]) -> list[list[str]]:
    """What the code of a function without the optimizer does not show of the headers: the insides of inline functions, macros, packing, and what a
    declaration promises. Left out are records and plain declarations, whose types and places do show."""
    out, records = [], set(re.findall(r"\b(?:struct|union|class) (\w+)", "\n".join(headers)))
    for text in headers:
        lines, depth, macro, said = [], 0, False, code_of(text)
        for at, line in enumerate(said):
            if not macro and re.fullmatch(r"#define \w+_METHODS *\\", line):                # one that only declares methods says no more than the declarations
                end = next((i for i in range(at + 1, len(said)) if not said[i].endswith("\\")), len(said) - 1)
                if all(declares_method(one, records) for one in said[at + 1:end + 1]):
                    said[at:end + 1] = [""] * (end + 1 - at)
                    lines.append(line.rstrip("\\ "))
                    continue
            if depth == 0 and line == 'extern "C" {':                                 # a block of declarations, no function
                continue
            if macro or line.startswith("#"):
                lines.append(line)
                macro = line.endswith("\\")
                continue
            record = depth == 0 and "(" not in line and RECORD.match(line)
            opened = line.count("{") - line.count("}")
            if depth > 0 or not record and line not in ("}", "};") and HIDDEN.search(line.lstrip("}")):
                lines.append(line)                      # inside a function, or something that says more than a type
            if not record:
                depth = max(0, depth + opened)
        out.append(lines)
    return [lines for lines in out if lines]


def same_records(text: str, old: list[str], new: list[str]) -> bool:
    """Whether the records of the variables and parameters are the same in both sets of headers: without the optimizer another size may not show"""
    begin = text.rindex("\n{\n")
    words, _ = moved.tokens("\n".join(line for line in text[begin:].split("\n") if not line.lstrip().startswith("#")))
    reader = moved.Reader(words, moved.mortal(text, moved.mortal_today()), moved.types_today() | moved.types_in(text + "\n".join(old + new)))
    reader.block()
    title = text[:begin]
    title = title[title.rfind("\n\n") + 1:]
    declared = [*reader.types.values(), *re.findall(r"[\w ]+(?=[,)])", title)]
    a, b = (moved.sizes(declared, moved.definitions("\n".join([*texts, text[:begin]]))) for texts in (old, new))
    return a == b


def narrowed(old: list[str], new: list[str], takes) -> list[str]:
    """Older headers with the parameters of today where these only got as narrow as the function takes them (see `declared`)"""
    today: dict[str, set[str]] = {}
    for m in (m for text in new for m in map(PROTOTYPE.match, text.split("\n")) if m and m[5]):
        today.setdefault(m[5], set()).add(", ".join(kinds_of(m[3])))

    def line(text: str) -> str:
        if not (m := PROTOTYPE.match(text)) or not m[5] or len(there := today.get(m[5], set())) != 1:
            return text
        had, has = m[3].split(","), next(iter(there)).split(", ")
        if len(had) != len(has):
            return text
        params = ",".join(re.sub(r"\b[su](?:8|16|32)\b", k, h, count=1) if k in WIDTH and kinds_of(h)[:1] != [k] and kinds_of(h)[0] in WIDTH else h for h, k in zip(had, has))
        other = text[:m.start(3)] + params + text[m.end(3):]
        return other if only_narrower(text, other, takes) else text
    return ["\n".join(map(line, text.split("\n"))) for text in old]


def literal_across(before: Path, pairs: dict[int, tuple[str, str]], kept: dict[int, str], takes=None) -> set[int]:
    """Those whose two texts give the same code without the optimizer, each with the headers of its time; the older ones may take over the narrower
    parameters of today (`narrowed`), which `declared` proves by itself"""
    asked = {va: old for va, (old, _) in pairs.items() if old and va not in kept}
    names = [name for name in match.HEADERS if (before / name).exists()]
    if takes:
        texts = [(before / name).read_text(encoding="utf-8") for name in names]
        other = narrowed(texts, [match.header(name) for name in match.HEADERS if (match.HERE / name).exists()], takes)
        if other != texts:
            first = literal_across(before, pairs, kept)
            copy = before.parent / "narrowed"
            shutil.copytree(before, copy, ignore=shutil.ignore_patterns("game", "src", "plays"))
            for name, text in zip(names, other):
                (copy / name).write_text(text, encoding="utf-8", newline="\n")
            return first | literal_across(copy, pairs, kept | dict.fromkeys(first, ""))
    with play.headers_of(before):
        then, old = [match.header(name) for name in names], play.machine_code(asked, LITERAL)
        first = symbols(asked)
    now = [match.header(name) for name in match.HEADERS if (match.HERE / name).exists()]
    if hidden(then) != hidden(now) or any(re.search(r"\b(?:typedef|define)\b[^;\n]*\bvolatile\b", text) for text in then + now):
        return set()
    texts = {va: pairs[va][1] for va in asked}
    new, second = play.machine_code(texts, LITERAL), symbols(texts)
    return {va for va in old.keys() & new.keys() if old[va] == new[va] and first.get(va) == second.get(va) and same_layout(*pairs[va]) and same_records(pairs[va][0], then, now) and same_records(pairs[va][1], then, now)}


def main() -> None:
    if sys.argv[1:2] == ["read"]:
        return note(int(sys.argv[2].removeprefix("fn_"), 16), sys.argv[3], " ".join(sys.argv[4:]))
    read, words, work, table = readers(), Counter(), {}, branches.table()
    with tempfile.TemporaryDirectory() as folder:
        before = play.copy_of(sys.argv[1] if len(sys.argv) > 1 else "HEAD", Path(folder))
        pairs, kept, lost = changed(before)
        rows = branches.read((before / "plays/branches.tsv").read_text(encoding="utf-8")) if (before / "plays/branches.tsv").exists() else {}
        rows |= table                           # a text that is gone has its row in the commit before
        with play.headers_of(before):
            keys = {va: play.Verdicts.key(va, old) for va, (old, _) in pairs.items()}
        today, literal = play.answers(), literal_too(kept, pairs)
        stored = match.load(play.PLAYS) | match.load(match.SRC)

        names = [p.name for p in match.HERE.glob("*.h")]
        plain = functools.cache(lambda address: taken(stored.get(int(address, 16), "")))
        wide = loose([*stored.values(), *map(match.header, names)], plain)
        takes = functools.cache(lambda address: taken(stored.get(int(address, 16), ""), wide))
        across = literal_across(before, pairs, kept, takes)
        says = [other_prototypes((before / n).read_text(encoding="utf-8"), match.header(n), takes) if (before / n).exists() else None for n in names]
        headers = None if None in says or {p.name for p in before.glob('*.h')} - set(names) else {name: all(s.get(name, True) for s in says) for s in says for name in s}
        narrower = {va for va, (old, new) in pairs.items() if old and declared(old, new, headers, takes)}
        for va, (old, new) in sorted(pairs.items()):
            ran = branches.ran(rows, play.Verdicts.key(va, new), new, today) | {-1 - n for n in branches.ran(rows, keys[va], old, today)}
            work[va] = old, new, ran, read.get(play.Verdicts.key(va, new), set()), va in kept, va in literal, va in across
    print(f"{len(pairs)} functions have other machine code", flush=True)
    with ProcessPoolExecutor(6) as pool:
        answers = list(pool.map(answer, work.values(), chunksize=4))
    for va, why in sorted(lost.items()):
        words["open"] += 1
        print(f"fn_{va:08x} open: {why}")
    for (va, (old, new)), (word, left) in zip(sorted(pairs.items()), answers):
        word = "declared" if va in narrower and word != "proven" else word
        words[word] += 1
        if word != "open":
            continue
        ways = [(branches.marked(text, 0) or ("", []))[1] for text in (old, new)]
        said = [f"{word_of(n)} line {way.line} {way.what}" if (way := dict(enumerate(ways[n >= 0])).get(-1 - n if n < 0 else n)) else "all of it" for n in sorted(left)]
        print(f"fn_{va:08x} open, {len(left)} branches: " + "; ".join(said[:12]) + (" ..." if len(said) > 12 else ""))
        if there := rows.get(keys[va], ("", {}))[1]:
            print("    play: " + ", ".join(name.split("@")[0] for name in sorted(there, key=lambda name: -len(there[name]))[:4]))
    print("of them " + (", ".join(f"{n} {word}" for word, n in sorted(words.items())) or "nothing to show"))
    sys.exit("open" in words)


if __name__ == "__main__":
    main()
