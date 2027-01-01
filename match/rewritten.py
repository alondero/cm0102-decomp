"""Does every rewrite since a commit rest on something? Run it after `play.py carry` and before a commit of rewritten C++.

    rewritten.py [COMMIT]                       what has other machine code than in COMMIT (HEAD), and what speaks for it
    rewritten.py read fn_... BRANCH[,..] WHY    somebody has read these branches beside the listing, and says what was checked

`proven`: only the registers are others; or both texts give the same code without the optimizer, which writes down each statement as it stands;
or tidy/paths.py finds the same steps on every path, either the same words (`alike`) or the same values with all that it does not read alike.
`played`: every branch that the rewrite touches ran in a game that matched (branches.py), those of the text before it too, since a way that was
taken out has none in the new one. `read`: the others of them were read, in match/plays/read.tsv. `open`: neither; the branches are named (`was3`
is one of the earlier text), with the scenarios that ran the most of the earlier text. `plays` in seen.tsv is not enough: a function plays when a
game enters it, and in December 2026 five of 447 rewrites had lost a path that no game had gone (docs/adr/0042). Rename in one commit and
rewrite in another: where the earlier text gives other code with the headers of today, every branch is touched."""
from __future__ import annotations

import contextlib
import difflib
import re
import sys
import tempfile
from collections import Counter
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

import branches
import match
import play

sys.path.insert(0, str(match.HERE / "tidy"))
import paths  # noqa: E402
from tidy import LITERAL  # noqa: E402

READ = match.HERE / "plays/read.tsv"
RECORD = re.compile(r"\s*(?:struct|union|class)\b[^;]*\{$")
LOCAL = re.compile(r"(?!return\b|goto\b|delete\b|else\b|case\b)((?:(?:struct|union|const|volatile|static|unsigned|signed|extern)\s+)*[A-Za-z_]\w*(?:\s*[*&]+\s*|\s+))"
                   r"((?:const\s+)?\w+\b(?!\s+\w).*);")
SETS = re.compile(r"(?<![\w.>])(\w+)(?:\[[^\]]*\])*\s*(?:[-+*/%&|^]|<<|>>)?=(?!=)|(?:\+\+|--)(\w+)|(?<![\w.>])(\w+)(?:\+\+|--)|&(\w+)")
JUMPS = re.compile(r"\b(?:break|continue);")
UNMARKED = re.compile(r"(?:\} )?(?:else )?(?:if|for|while)\b.*;|else\b.*;")      # a way that has no brace, and so no mark
STEPS = 15000                   # of a proof, some ten seconds; a longer one is `paths.py` on its own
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


def legible(old: str, new: str) -> bool:
    """Whether the texts are alike in all that paths.py does not read: what stands before the function, types, records and texts"""
    a, b = Text(old), Text(new)
    only = [Counter(kind for name, kinds in x.locals.items() if name not in y.locals for kind in kinds) for x, y in ((a, b), (b, a))]
    return (a.outside == b.outside and a.other == b.other and only[0] == only[1]
            and all(sorted(a.locals[name]) == sorted(b.locals[name]) for name in a.locals.keys() & b.locals.keys())
            and [a.code[n] for n in sorted(a.records)] == [b.code[n] for n in sorted(b.records)])


def moved_only(old: str, new: str) -> bool:
    with contextlib.suppress(ValueError, IndexError, RecursionError):
        return legible(old, new) and not paths.alike(old, new)
    return False


def judge(old: str, new: str, ran: set[int], read: set[int], differs, kept: bool, literal: bool = False) -> tuple[str, set[int]]:
    """(`proven`, `played`, `read` or `open`, the branches that neither a proof nor a game speaks for). `ran` and `read` name a branch of the
    old text by -1 less its number. `kept`: the declarations of today mean the same to the old text as those that it was written with. `literal`: both give the same code without the optimizer."""
    if old and kept and (literal or moved_only(old, new)):
        return "proven", set()
    if branches.marked(new, 0) is None:
        return ("read" if 0 in read else "open"), {0}
    every = Text(new).every
    if old and not kept:
        asked, blind = every, set()
    elif old and list(filter(None, code_of(old))) == list(filter(None, code_of(new))):
        return "proven", set()                                  # the same text and declarations: only the registers are others
    else:
        with contextlib.suppress(ValueError, IndexError, RecursionError):
            if old and legible(old, new) and not differs(old, new):
                return "proven", set()
        asked, blind = compared(old, new)
    left = asked - (ran - blind)
    return ("played" if not left else "read" if left <= read else "open"), left


def answer(work: tuple) -> tuple[str, set[int]]:
    *texts, ran, read, renamed, kept, literal = work
    return judge(*texts, ran, read, lambda old, new: paths.differs(old, new, renamed, STEPS), kept, literal)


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


def literal_too(kept: dict[int, str], pairs: dict[int, tuple[str, str]]) -> set[int]:
    """Those whose two texts give the same code without the optimizer, with the headers of today"""
    old, new = play.machine_code(kept, LITERAL), play.machine_code({va: pairs[va][1] for va in kept}, LITERAL)
    return {va for va in old.keys() & new.keys() if old[va] == new[va]}


def main() -> None:
    if sys.argv[1:2] == ["read"]:
        return note(int(sys.argv[2].removeprefix("fn_"), 16), sys.argv[3], " ".join(sys.argv[4:]))
    renamed, read, words, work, table = paths.names_of_today(), readers(), Counter(), {}, branches.table()
    with tempfile.TemporaryDirectory() as folder:
        before = play.copy_of(sys.argv[1] if len(sys.argv) > 1 else "HEAD", Path(folder))
        pairs, kept, lost = changed(before)
        rows = branches.read((before / "plays/branches.tsv").read_text(encoding="utf-8")) if (before / "plays/branches.tsv").exists() else {}
        rows |= table                           # a text that is gone has its row in the commit before
        with play.headers_of(before):
            keys = {va: play.Verdicts.key(va, old) for va, (old, _) in pairs.items()}
        today, literal = play.answers(), literal_too(kept, pairs)
        for va, (old, new) in sorted(pairs.items()):
            ran = branches.ran(rows, play.Verdicts.key(va, new), new, today) | {-1 - n for n in branches.ran(rows, keys[va], old, today)}
            work[va] = old, new, ran, read.get(play.Verdicts.key(va, new), set()), renamed, va in kept, va in literal
    print(f"{len(pairs)} functions have other machine code", flush=True)
    with ProcessPoolExecutor(6) as pool:
        answers = list(pool.map(answer, work.values(), chunksize=4))
    for va, why in sorted(lost.items()):
        words["open"] += 1
        print(f"fn_{va:08x} open: {why}")
    for (va, (old, new)), (word, left) in zip(sorted(pairs.items()), answers):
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
