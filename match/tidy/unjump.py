"""Structure in place of jumps, where the machine code may change but the steps may not.

    py -3.13 match/tidy/unjump.py OUT [--only LIST] [--all]      write the sources that became better to OUT/plays; then `fields.py OUT --take`

flow.py takes out a jump only if the compiler still gives the same code. This one is for functions that are judged by playing. It changes no
statement; it only moves and copies them: what a jump passes over goes into the `else`, an end that one jump reaches goes to that jump, a short
end is copied. So both texts have to be alike step by step, and `moved.alike` proves that for each function, however large. What is not proven is
not written. The machine code is another one, so the functions have to play again; `rewritten.py` calls them `proven`."""
from __future__ import annotations

import argparse
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import match  # noqa: E402
import moved  # noqa: E402
import paths  # noqa: E402

ENDS = ("goto", "return", "break", "continue")
LINES, COPIES = 6, 60                     # lines of an end that is copied, and lines that all copies of one end may add
DEEP = 9                                # no block gets deeper than this by a rewrite
DECLARES = re.compile(r"(?:static |const |struct |unsigned |signed )*[A-Za-z_]\w*(?:::\w+)? [*&]*\w+(?:\[[^;=]*\])*(?: = .*|\(.*\)|, .*)?;$", re.S)


class Node:
    __slots__ = ("kind", "text", "parts", "last")

    def __init__(self, kind: str, text: str = "", parts: list | None = None, last: str = ""):
        self.kind, self.text, self.parts, self.last = kind, text, parts or [], last     # parts: lists of nodes

    def copy(self) -> Node:
        return Node(self.kind, self.text, [[n.copy() for n in p] for p in self.parts], self.last)


class Reader:
    """Statements from text"""

    def __init__(self, text: str):
        self.text, self.at = text, 0

    def space(self) -> None:
        while self.at < len(self.text) and self.text[self.at].isspace():
            self.at += 1

    def rows(self) -> list[Node]:
        out = []
        while True:
            self.space()
            if self.at >= len(self.text) or self.text[self.at] == "}":
                return out
            out += self.one()

    def until(self, mark: str) -> str:
        """Up to the `mark` that stands in no bracket"""
        begin, i = self.at, self.at
        while self.text[i] != mark:
            i = paths.closing(self.text, i) + 1 if self.text[i] in "([{\"'" else i + 1
        self.at = i + 1
        return self.text[begin:self.at]

    def block(self) -> list[Node]:
        self.space()
        if self.text[self.at] != "{":
            return self.one()
        self.at += 1
        out = self.rows()
        self.at += 1
        return out

    def head(self) -> str:
        self.space()
        end = paths.closing(self.text, self.at) + 1
        found, self.at = self.text[self.at:end], end
        return found

    def one(self) -> list[Node]:
        t, at = self.text, self.at
        if t.startswith("//", at):
            self.at = t.find("\n", at) if "\n" in t[at:] else len(t)
            return [Node("remark", t[at:self.at])]
        if t[at] == "{":
            return [Node("block", parts=[self.block()])]
        if t[at] == "#":
            raise paths.Unread("a line for the preprocessor")
        m = re.compile(r"(if|while|for|switch|do|else)\b|(case\b|default\s*:)|(\w+):(?!:)").match(t, at)
        if not m:
            text = self.until(";")
            word = re.match(r"\w*", text)[0]
            return [Node(word if word in ENDS else "step", text.strip())] if text.strip() != ";" else []
        if m[2]:
            while True:                     # `case A::b:`
                self.until(":")
                if t[self.at:self.at + 1] != ":":
                    return [Node("case", t[at:self.at])]
                self.at += 1
        self.at = m.end()
        if m[3]:
            return [Node("label", m[3])]
        if m[1] == "do":
            inside = self.block()
            return [Node("do", parts=[inside], last=self.until(";").strip())]
        if m[1] == "else":
            raise paths.Unread("else")
        head = self.head()
        if m[1] != "if":
            return [Node(m[1], head, [self.block()])]
        yes, no = self.block(), []
        self.space()
        if re.compile(r"else\b").match(t, self.at):
            self.at += 4
            no = self.block()
        return [Node("if", head, [yes, no])]


def printed(rows: list[Node], deep: int = 1) -> list[str]:
    out, pad = [], "    " * deep
    for n in rows:
        if n.kind == "if":
            out.append(f"{pad}if {n.text} {{")
            out += printed(n.parts[0], deep + 1)
            while len(n.parts[1]) == 1 and n.parts[1][0].kind == "if":
                n = n.parts[1][0]
                out.append(f"{pad}}} else if {n.text} {{")
                out += printed(n.parts[0], deep + 1)
            if n.parts[1]:
                out += [f"{pad}}} else {{", *printed(n.parts[1], deep + 1)]
            out.append(f"{pad}}}")
        elif n.kind in ("while", "for", "switch"):
            out += [f"{pad}{n.kind} {n.text} {{", *printed(n.parts[0], deep + (n.kind != "switch")), f"{pad}}}"]
        elif n.kind == "do":
            out += [f"{pad}do {{", *printed(n.parts[0], deep + 1), f"{pad}}} {n.last}"]
        elif n.kind == "block":
            out += [f"{pad}{{", *printed(n.parts[0], deep + 1), f"{pad}}}"]
        elif n.kind == "label":
            out.append(f"{pad}{n.text}:;")
        else:
            out.append(pad + n.text)
        if n.kind == "case":
            pad = "    " * (deep + 1)
            inner = []
            for k in rows[rows.index(n) + 1:]:
                if k.kind == "case":
                    break
                inner.append(k)
            if inner:
                out += printed(inner, deep + 1)
                rest = rows[rows.index(n) + 1 + len(inner):]
            else:
                rest = rows[rows.index(n) + 1:]
            if not rest and all(k.kind == "remark" for k in inner):
                out.append(pad + "break;")              # the language wants a statement there
            return out + printed(rest, deep)
    return out


def inside(rows: list[Node]):
    for n in rows:
        yield n
        for p in n.parts:
            yield from inside(p)


def size(rows: list[Node]) -> int:
    return sum(1 for n in inside(rows) if n.kind not in ("label", "remark"))


def ended(rows: list[Node]) -> bool:
    """Does nothing ever come out at the end of these?"""
    n = next((n for n in reversed(rows) if n.kind != "remark"), None)
    return n is not None and (n.kind in ENDS or n.kind == "block" and ended(n.parts[0]) or n.kind == "if" and all(ended(p) for p in n.parts))


def loose(rows: list[Node], loop: bool = False, switch: bool = False) -> set[str]:
    """`break` and `continue` that mean a loop or switch around these rows"""
    out = set()
    for n in rows:
        if n.kind == "break" and not loop and not switch or n.kind == "continue" and not loop:
            out.add(n.kind)
        for p in n.parts:
            out |= loose(p, loop or n.kind in ("while", "for", "do"), switch or n.kind == "switch")
    return out


def either(e: str) -> str:
    """`e` as a part of `... || ...`"""
    return f"({e})" if paths.split(e, ("?", ",", " = ")) else e


def both(e: str) -> str:
    """`e` as a part of `... && ...`"""
    return f"({e})" if paths.split(e, ("||", "?", ",", " = ")) else e


def opposite(head: str) -> str:
    from polish import opposite as turned
    inner = head[1:-1].strip()
    if paths.split(inner, ("&&", "||", "?", ",", " = ")) is None and (m := paths.split(inner, (" == ", " != "))) and len(m) == 3:
        return f"({m[0]}{' != ' if m[1] == ' == ' else ' == '}{m[2]})"
    return f"({turned(inner)})"


class Unjump:
    def __init__(self, rows: list[Node], ends: frozenset = frozenset()):
        self.rows, self.left = rows, 4000
        self.lives = re.compile(rf"(?:\w+ )*(?:\w+::)*(?:{'|'.join(sorted(ends)) or '(?!)'}) ")        # objects with an end: nothing goes in or out there
        self.added: dict[str, int] = {}

    def run(self) -> list[Node]:
        while self.left > 0 and self.round():
            self.left -= 1
        return self.rows

    def round(self) -> bool:
        self.uses: dict[str, int] = {}
        for n in inside(self.rows):
            if n.kind == "goto":
                self.uses[self.aim(n)] = self.uses.get(self.aim(n), 0) + 1
        self.place: dict[str, tuple] = {}
        self.gotos: list[tuple] = []
        self.scan(self.rows, (None, None), frozenset(), ())
        return self.one_place() or self.all_of(self.unused, self.rows) or self.all_of(self.over, self.rows, {"return"}) or self.all_of(self.fall, self.rows, {"return"}, set(), set()) or self.bring()

    @staticmethod
    def all_of(step, *given) -> bool:
        """Takes the step at these rows until there is none: a large function is not read again from its start for each"""
        count = 0
        while step(*given):
            count += 1
        return count > 0

    @staticmethod
    def aim(n: Node) -> str:
        return n.text[4:-1].strip()

    def scan(self, rows, around, _, way) -> None:
        """Where each label stands: (rows, index, the loop or switch around it, the rows around it)"""
        for i, n in enumerate(rows):
            if n.kind == "label":
                self.place[n.text] = rows, i, around, way
            elif n.kind == "goto":
                self.gotos.append((rows, i, around, way))
            for p in n.parts:
                here = (id(n), id(n)) if n.kind in ("while", "for", "do") else (id(n), around[1]) if n.kind == "switch" else around
                self.scan(p, here, _, (*way, (rows, i)))

    def one_place(self) -> bool:
        """Labels that stand together, or before a jump, are one."""
        same = {}
        for name, (rows, i, _, _) in self.place.items():
            n = next((r for r in rows[i + 1:] if r.kind != "remark"), None)
            if n is not None and n.kind in ("label", "goto"):
                same[name] = n.text if n.kind == "label" else self.aim(n)
        changed = False
        for rows, i, _, _ in self.gotos:
            to, seen = self.aim(rows[i]), set()
            while to in same and to not in seen:
                seen.add(to)
                to = same[to]
            if to not in seen and seen:
                rows[i] = Node("goto", f"goto {to};")
                changed = True
        return changed

    def unused(self, rows) -> bool:
        for i, n in enumerate(rows):
            if n.kind == "label" and n.text not in self.uses:
                del rows[i]
                return True
            if n.kind in ENDS:                           # what follows is reached by nothing, up to the next label
                end = next((k for k in range(i + 1, len(rows)) if rows[k].kind in ("label", "case") or self.entered(rows[k:k + 1])), len(rows))
                if any(r.kind != "remark" for r in rows[i + 1:end]):
                    del rows[i + 1:end]
                    return True
            if any([self.all_of(self.unused, p) for p in n.parts]):
                return True
            if n.kind == "if" and not n.parts[0] and n.parts[1]:
                n.text, n.parts = opposite(n.text), [n.parts[1], []]
                return True
        return False

    def entered(self, rows) -> bool:
        return any(n.kind in ("label", "case") for n in inside(rows))

    def behind(self, rows, i, after: set) -> set:
        """The labels to which the end of statement `i` leads by itself"""
        out = set()
        for n in rows[i + 1:]:
            if n.kind == "label":
                out.add(n.text)
            elif n.kind == "goto":
                return out | {self.aim(n)}
            elif n.kind == "return" and n.text == "return;":
                return out | {"return"}
            elif n.kind != "remark":
                return out
        return out | after

    def fall(self, rows, after, leave, again) -> bool:
        """A jump to where the way leads anyway; `break` and `continue`"""
        for i, n in enumerate(rows):
            behind = self.behind(rows, i, after)
            if n.kind == "goto" or n.kind == "return" and n.text == "return;":
                to = self.aim(n) if n.kind == "goto" else "return"
                if to in behind and not any(r.kind == "case" for r in rows[i + 1:]):
                    if n.kind == "return" and behind == after and rows[i + 1:] == [] and rows is self.rows:
                        del rows[i]
                        return True
                    if n.kind == "goto" or rows is not self.rows:
                        del rows[i]
                        return True
                if n.kind == "goto" and (word := "break" if to in leave else "continue" if to in again else ""):
                    rows[i] = Node(word, word + ";")
                    return True
            if n.kind in ("if", "block") and any([self.all_of(self.fall, p, behind, leave, again) for p in n.parts]):
                return True
            if n.kind in ("while", "for", "do"):
                ends = self.labels_at_end(n.parts[0])
                if self.all_of(self.fall, n.parts[0], ends, behind, ends):
                    return True
            if n.kind == "switch" and self.all_of(self.fall, n.parts[0], behind, behind, again):
                return True
        return False

    @staticmethod
    def labels_at_end(rows) -> set:
        out = set()
        for n in reversed(rows):
            if n.kind == "label":
                out.add(n.text)
            elif n.kind != "remark":
                break
        return out

    def leaves(self, n: Node) -> list[list]:
        """The ends of an `if`: lists of rows behind which its way goes on"""
        out = []
        for p in n.parts:
            last = next((r for r in reversed(p) if r.kind != "remark"), None)
            out += self.leaves(last) if last is not None and last.kind == "if" else [p]
        return out

    def over(self, rows, after: set, deep: int = 1) -> bool:
        """if (a) { b; goto L; } c; L:    as    if (a) { b; } else { c; } L:        where L may also stand where these rows lead to"""
        for i, n in enumerate(rows):
            if n.kind == "if" and self.past(rows, i, after, deep):
                return True
            if n.kind in ("if", "block"):
                behind = self.behind(rows, i, after)
                if any([self.all_of(self.over, p, behind, deep + 1) for p in n.parts]):
                    return True
            elif n.parts and self.all_of(self.over, n.parts[0], self.labels_at_end(n.parts[0]) if n.kind != "switch" else set(), deep + 1):
                return True
        return False

    def past(self, rows, i: int, after: set, deep: int) -> bool:
        leaves = self.leaves(rows[i])
        aims = {self.aim(p[-1]) for p in leaves if p and p[-1].kind == "goto"}
        for j in range(i + 2, len(rows) + 1):
            if j < len(rows) and (rows[j].kind == "case" or rows[j].kind == "label" and rows[j].text not in aims):
                return False
            if j < len(rows) and rows[j].kind != "label" or j == len(rows) and not aims & after:
                continue
            moved = rows[i + 1:j]
            if any(r.kind == "step" and DECLARES.match(r.text) for r in moved) or all(r.kind == "remark" for r in moved):
                return False
            there = {rows[j].text} if j < len(rows) else aims & after
            open_ = [p for p in leaves if not ended(p)]
            if ended(moved) and all(self.uses.get(a, 0) == 1 for a in there):         # better brought to its jump
                return False
            if not (len(open_) == 1 and any(len(p) > 1 for p in leaves)) and deep + self.depth(moved) < DEEP + 2 and (one := self.joined(rows[i], there)):
                rows[i:j] = [Node("if", f"({one[0]})", [moved, one[1]])]
                return True
            if len(open_) == 1 and deep + self.depth(moved) < DEEP + 2 or open_ and size(moved) * len(open_) <= 4 and not self.entered(moved):
                del rows[i + 1:j]
                for p in open_:
                    p += [r.copy() for r in moved] if len(open_) > 1 else moved
                    if len(open_) > 1:
                        for r in inside(moved):
                            if r.kind == "goto":
                                self.uses[self.aim(r)] = self.uses.get(self.aim(r), 0) + 1
                return True
            return False
        return False

    def joined(self, n: Node, there: set) -> tuple[str, list] | None:
        """`if (a) { if (b) { c; goto L; } }` is (when its end is reached, what else is done): `!a || !b` and `c`"""
        others: list[list] = []

        def when(rows) -> str | None:
            rows = [r for r in rows if r.kind != "remark"]
            if not rows:
                return "1"
            if len(rows) == 1 and rows[0].kind == "if":
                yes, no = (when(p) for p in rows[0].parts)
                if yes is None or no is None:
                    return None
                test = rows[0].text[1:-1].strip()
                if yes == no:
                    return None                         # the test is asked for nothing
                if "1" == yes:
                    return test if no == "0" else f"{either(test)} || {either(no)}"
                if "0" == yes:
                    return opposite(f"({test})")[1:-1] if no == "1" else f"{both(opposite(f'({test})')[1:-1])} && {both(no)}"
                if no == "0":
                    return f"{both(test)} && {both(yes)}"
                return f"{either(opposite(f'({test})')[1:-1])} || {either(yes)}" if no == "1" else None
            if rows[-1].kind == "goto" and self.aim(rows[-1]) in there:
                if len(rows) > 1:
                    others.append(rows[:-1])
                return "0"
            return None
        said = when([n])
        if said is None or said in "01" or len(said) > 400 or len(others) > 1 or others and self.declares(others[0]):
            return None
        return said, others[0] if others else []

    @staticmethod
    def declares(rows) -> bool:
        return any(r.kind == "step" and DECLARES.match(r.text) for r in rows)

    def depth(self, rows) -> int:
        return max((1 + max((self.depth(p) for p in n.parts), default=0) for n in rows if n.parts), default=0)

    def bring(self) -> bool:
        """What a label leads to, in place of the jump: moved if only this jump goes there, copied if it is short"""
        touched: set[int] = set()                   # the places in these rows are no longer right
        for rows, i, around, way in self.gotos:
            if touched & {id(rows), *(id(r) for r, _ in way)}:
                continue
            name = self.aim(rows[i])
            if name in self.place and any(r.kind == "step" and self.lives.match(r.text) for part in {id(p): p for p in (rows, self.place[name][0], *(q for q, _ in way), *(q for q, _ in self.place[name][3]))
                                                                                                 if p is not self.rows}.values() for r in part):
                continue
            if name not in self.place:
                raise paths.Unread(f"no label {name}")
            there, k, other, above = self.place[name]
            if touched & {id(there), *(id(r) for r, _ in above)}:
                continue
            if any(r is there for r, _ in way) and any(r is there and w > k for r, w in way) or rows is there and i > k:
                continue                                                # back: a loop
            end = next((e for e in range(k + 1, len(there)) if there[e].kind in ENDS or there[e].kind in ("if", "block") and ended([there[e]]) or there[e].kind == "case"), None)
            if end is None or there[end].kind == "case":
                more = self.goes_on(there, k, other, above, end)
                tail = there[k + 1:end] if more else None
            else:
                tail, more = there[k + 1:end + 1], []
            if tail is None:
                continue
            whole = [*tail, *more]
            if around[0] != other[0] and "break" in loose(whole) or around[1] != other[1] and "continue" in loose(whole):
                continue
            if any(r.kind == "step" and DECLARES.match(r.text) for r in tail):
                continue
            before = [r for r in there[:k] if r.kind != "remark"]
            alone = self.uses[name] == 1 and bool(before) and ended(before)
            if alone and not more and not any(r is there for r, _ in way) and len(way) + self.depth(tail) < DEEP + 1:
                taken = there[k + 1:end + 1]
                del there[k:end + 1]
                at = next(x for x, n in enumerate(rows) if n.kind == "goto" and self.aim(n) == name)
                rows[at:at + 1] = taken
                touched |= {id(rows), id(there), *(id(p) for n in inside(taken) for p in n.parts)}
                continue
            lines = size(whole)
            if self.entered(tail) or lines > LINES or self.added.get(name, 0) + lines > COPIES or sum(len(n.text) for n in inside(whole)) > 420:
                continue
            self.added[name] = self.added.get(name, 0) + lines
            rows[i:i + 1] = [n.copy() for n in whole]
            touched.add(id(rows))
            for n in inside(whole):
                if n.kind == "goto":
                    self.uses[self.aim(n)] = self.uses.get(self.aim(n), 0) + 1
        return bool(touched)

    def goes_on(self, there, k, around, above, end) -> list[Node]:
        """The jump that says where the way leads behind the end of these rows; [] if no word for that is known"""
        if end is not None:
            return []
        if there is self.rows:
            return [Node("return", "return;")]
        rows, i = above[-1]
        parent = rows[i]
        if parent.kind in ("while", "for"):
            return [Node("continue", "continue;")]
        if parent.kind == "switch":
            return [Node("break", "break;")]
        if parent.kind not in ("if", "block"):
            return []
        for n in rows[i + 1:]:
            if n.kind == "label":
                return [Node("goto", f"goto {n.text};")]
            if n.kind in ENDS:
                return [n.copy()]
            if n.kind != "remark":
                return []
        return self.goes_on(rows, i, around, above[:-1], None)


def rewritten(text: str) -> str:
    """The text with fewer jumps, or as it was"""
    at = text.rindex("\n{\n") + 3
    end = text.rstrip().rindex("}")
    reader = Reader(text[at:end])
    rows = reader.rows()
    if reader.text[reader.at:].strip():
        raise paths.Unread("more than one end")
    return text[:at] + "\n".join(printed(Unjump(rows, paths.mortal(text, paths.mortal_today()).ends).run())) + "\n}\n"


def one(job: tuple[int, str]) -> tuple[int, str | None, str]:
    va, text = job
    sys.setrecursionlimit(20000)
    try:
        new = rewritten(text)
        if new.count("goto ") >= text.count("goto "):
            return va, None, "no jump less"
        return (va, None, why) if (why := moved.alike(text, new)) else (va, new, "")
    except (paths.Unread, IndexError, ValueError, RecursionError, StopIteration) as e:
        return va, None, f"not read: {e}"


def main() -> None:
    import play
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("--only", type=Path)
    a = parser.parse_args()
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    sources = {va: t for va, t in match.load(play.PLAYS).items() if "goto " in t and (wanted is None or va in wanted)}
    (a.out / "plays").mkdir(parents=True, exist_ok=True)
    (a.out / "src").mkdir(exist_ok=True)
    before = after = 0
    with ProcessPoolExecutor(8, initializer=match.in_background) as pool:
        for va, new, why in pool.map(one, sorted(sources.items(), key=lambda job: len(job[1]))):
            before += (had := sources[va].count("goto "))
            after += had if new is None else new.count("goto ")
            if new is not None:
                (a.out / "plays" / f"fn_{va:08x}.cpp").write_text(new, encoding="utf-8", newline="\n")
            elif why != "no jump less":
                print(f"fn_{va:08x} {had} jumps: {why[:160]}", flush=True)
    made = {va: text for va, text in match.load(a.out / "plays").items() if va in sources}
    for va in made.keys() - play.machine_code(made).keys():
        after += sources[va].count("goto ") - made[va].count("goto ")
        (a.out / "plays" / f"fn_{va:08x}.cpp").unlink()
        print(f"fn_{va:08x}: the new text gives no code")
    print(f"{len(sources)} sources, {len(list((a.out / 'plays').glob('*.cpp')))} better; jumps {before} -> {after}")


if __name__ == "__main__":
    main()
