"""Do two texts of a function take the same paths? A rewrite without `goto` has to do the same steps in the same order.

    py -3.13 match/tidy/paths.py OLD NEW [VA ...]      two folders of fn_<va>.cpp, or a copy of match/ for its stored texts

Both texts become charts: steps, conditions, switches and returns, with every jump followed. The charts are walked side by side from the
entry, and what others can see has to be the same in the same order: calls, writes to memory, results. Which of `if (!a) goto x`, `else` or
`break` led there does not count, nor whether a tail stands there once or three times, nor a value that is only kept in a variable: the walk
carries such values along, with what the conditions passed so far say. A condition that only one text asks is tried with both answers; the
new text may ask none about memory that the old one did not ask there, for that could be `p->x` where `p` is 0.

`same` is a proof as far as this reader understands C++, but for comparisons with a floating-point number that is no number. `differs` names
the first pair that is not alike: a fault, or something the walk cannot follow. It stops there, so `rows` then looks at the whole text: which
rows of calls and writes only one of the two can make. Somebody has to read each place that either names. In 447 rewrites five lost paths
passed the emulator (00412380, 00584550, 006306e0, 0074b060, 008e8800); the fourth also passed a reader who knew only the first place."""
from __future__ import annotations

import functools
import re
import sys
import zlib
from pathlib import Path
from typing import NamedTuple

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

FLIP = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}
DECLARED = re.compile(r"(?:static |const |struct |unsigned |signed )*[A-Za-z_]\w*(?:::\w+)?(?: [*&]*| \(\*)\w+(?:\[[^;=]*\])*(?:\)\([^;]*\))?;$")
WORDS = ("return", "goto", "break", "continue", "delete", "else", "throw")


class Unread(ValueError):
    """The text holds something that this reader does not know."""


def strip_outer(e: str) -> str:
    e = e.strip()
    while e.startswith("(") and closing(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    return e


def closing(text: str, at: int) -> int:
    """Where the bracket that opens at `at` closes; texts and letters in quotes are passed over."""
    depth, i = 0, at
    while i < len(text):
        c = text[i]
        if c == '"' or c == "'" and not text[i - 1:i].isalnum():       # `was1'` is an earlier value
            i += 1
            while text[i] != c:
                i += 2 if text[i] == "\\" else 1
        elif c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
            if not depth:
                return i
        i += 1
    raise Unread(f"no end of {text[at:at + 40]}")


def split(e: str, marks: tuple[str, ...]) -> list[str] | None:
    """The parts of `e` between the marks that stand in no bracket, with the marks between them; None if there is none."""
    parts, at, i = [], 0, 0
    while i < len(e):
        if e[i] in "([{\"" or e[i] == "'" and not (i and e[i - 1].isalnum()):            # `was1'` is an earlier value, and no text begins there
            i = closing(e, i) + 1 if e[i] in "([{" else e.index(e[i], i + 1) + 1
            continue
        found = next((m for m in marks if e.startswith(m, i)), None)
        if found:
            parts += [e[at:i], found]
            i = at = i + len(found)
            continue
        i += 1
    return [*parts, e[at:]] if parts else None


RECORD = re.compile(r"(?=\b(?:struct|class|union)\b ?(\w*)([^;{}()]*)\{)")
DECLARE = re.compile(r"((?:static |const |volatile |struct |class )*)(?:::)?(?:\w+::)*(\w+) ([^*&;=][^;]*);$")       # a variable of a class: not a pointer or a reference


def declared(rest: str) -> list[str]:
    """The declarators of one declaration, as written: `h[3]`, `h(1)`, `h, k`."""
    return [part.strip() for part in (split(rest, (",",)) or [rest])[::2] if part.strip() and part.strip()[0] not in "*&"]


class Kinds(NamedTuple):
    """What the classes of a text do by themselves. `ends`: a destructor that is not empty, their own, of a base or of a member; `makes`: the
    same of constructors; `gives`: the functions that return one with such a destructor."""
    ends: frozenset = frozenset()
    makes: frozenset = frozenset()
    gives: frozenset = frozenset()


def mortal(text: str, known: Kinds = Kinds()) -> Kinds:
    """A class counts as holding each type that stands before a name in it, the results of its functions too: rather one too many."""
    text = re.sub(r"//[^\n]*|/\*.*?\*/", "", re.sub(r'"(?:[^"\\\n]|\\.)*"', '""', text), flags=re.S)
    ends = known.ends | {name for name, rest in re.findall(r"~(\w+)\(\s*(?:void)?\s*\)([^;\n]*)", text) if not re.match(r"\s*\{\s*\}", rest)}
    makes, records = set(known.makes), [(new, {old}) for old, new in re.findall(r"\btypedef (?:struct |class )?(?:::)?(\w+) (\w+);", text)]
    for m in RECORD.finditer(text):
        begin = m.end(2) + 1
        end = closing(text, begin - 1)
        inside = text[begin:end]
        holds = set(WORD.findall(m[2].replace("::", " "))) | set(re.findall(r"(\w+)(?:<[^;<>]*>)? (?=\w)", inside))
        records += [(name, holds) for name in (m[1], *re.findall(r"\A\s*(\w+)", text[end + 1:end + 80])) if name]
        if m[1] and any(not re.match(r"\s*\{\s*\}", inside[closing(inside, c.end() - 1) + 1:]) for c in re.finditer(rf"(?<![~\w]){m[1]}\(", inside)):
            makes.add(m[1])
    for found in (ends := set(ends)), makes:
        while more := {name for name, holds in records if holds & found} - found:
            found |= more
    gives = {name for kind, name in re.findall(r"\b(\w+) (?:__\w+ )?(?:\w+::)*(\w+)\(", text) if kind in ends}
    return Kinds(frozenset(ends), frozenset(makes), known.gives | gives)


@functools.cache
def mortal_today() -> Kinds:
    return mortal("\n".join(path.read_text(encoding="utf-8") for path in sorted(Path(__file__).resolve().parents[1].glob("*.h"))))


class Chart:
    """Nodes: (kind, text, targets). Targets are numbers of nodes; `jump` nodes only lead on. `kinds`: the types whose objects do something
    when they are made, or where their block is left, on whatever way; both are steps like a call. Where an object is made that this reader
    cannot follow to its end, it refuses."""

    def __init__(self, body: list[str], kinds: Kinds = Kinds(), types: dict[str, str] | None = None):
        self.kinds = kinds
        self.lost = re.compile(rf"(?<![\w~])(?:{'|'.join(sorted(kinds.ends | kinds.gives)) or '(?!)'})(?: \w|\()")
        self.types = types or {}                        # the variables that no pointer and no other name reaches
        self.alive: list[tuple[int, str]] = []          # the objects of the blocks that are open: (line, name)
        self.deep: list[int] = []                       # for each node, how many there were
        self.left: dict[int, list] = {}                 # goto -> those alive there
        self.under: dict[str, list] = {}                # label -> the same
        self.nodes: list[list] = []
        self.labels: dict[str, int] = {}
        self.lines, self.at = body, 0
        self.end = self.node("return", "return", [])
        self.start = self.block(self.end, None, None)
        for at, node in enumerate(list(self.nodes)):
            if node[0] == "goto":
                if node[1] not in self.labels:
                    raise Unread(f"no label {node[1]}")
                here, there = self.left[at], self.under[node[1]]
                stay = next((k for k, (a, b) in enumerate(zip(here, there)) if a != b), min(len(here), len(there)))
                node[0], node[2] = "jump", [self.ended(here[stay:], self.labels[node[1]])]

    def ended(self, objects: list, after: int) -> int:
        for _, name in objects:                         # the last one made goes first
            after = self.node("step", f"ended({name})", [after])
        return after

    def node(self, kind: str, text: str, to: list) -> int:
        self.deep.append(len(self.alive))
        self.nodes.append([kind, text, to])
        return len(self.nodes) - 1

    # --- statements: each is read forwards and gets its way out as a node made before it ---
    def block(self, after: int, leave: int | None, again: int | None, cases: list | None = None) -> int:
        """Reads up to the closing bracket, which stays; the node of the first statement."""
        first = link = self.node("jump", "", [after])
        outside = len(self.alive)

        def add(begin: int, way_out: int) -> None:
            nonlocal link
            self.nodes[link][2] = [begin]
            link = way_out
        while self.at < len(self.lines) and not self.lines[self.at].startswith("}"):
            line = self.lines[self.at]
            self.at += 1
            if re.match(r"(?:if|for|while|else)\b.*;$", line) or re.match(r"(?:if|for|while) \(", line) and not line.endswith("{"):
                raise Unread(line)                                               # a statement without braces
            out = self.node("jump", "", [after])
            if (m := DECLARE.match(line)) and m[2] in self.kinds.ends | self.kinds.makes and not line.startswith(WORDS):
                if m[2] in self.kinds.ends and "static " not in m[1]:            # a static one lives on
                    self.alive += [(self.at, name) for name in declared(m[3])]
                add(self.node("step", plain(line[:-1]), [out]), out)
            elif m := re.match(r"(case ([^:]+)|default):$", line):
                if cases is None:
                    raise Unread(line)
                cases.append((m[2], out))
                add(out, out)
            elif m := re.match(r"(\w+):;?$", line):
                self.labels[m[1]], self.under[m[1]] = out, list(self.alive)
                add(out, out)
            elif line == ";" or DECLARED.match(line) and not line.startswith(WORDS):
                add(out, out)
            elif line == "{":
                add(self.block(out, leave, again, cases), out)
                self.close("}")
            elif m := re.match(r"(if|while|switch) (\(.*\)) \{$", line):
                add(getattr(self, m[1] + "_")(m[2][1:-1], out, leave, again), out)
            elif m := re.match(r"for \((.*)\) \{$", line):
                add(self.for_(m[1], out), out)
            elif line == "do {":
                test = self.node("jump", "", [])
                begin = self.block(test, out, test)
                if not (m := re.match(r"\} while \((.*)\);$", self.lines[self.at])):
                    raise Unread(self.lines[self.at])
                self.at += 1
                self.nodes[test][2] = [self.condition(m[1], begin, out)]
                add(begin, out)
            elif line in ("break;", "continue;"):
                to = leave if line == "break;" else again
                if to is None:
                    raise Unread(line)
                add(self.node("jump", "", [self.ended(self.alive[self.deep[to]:], to)]), out)
            elif m := re.match(r"goto (\w+);$", line):
                add(goto := self.node("goto", m[1], []), out)
                self.left[goto] = list(self.alive)
            elif m := re.match(r"return\b ?(.*);$", line):
                if not self.alive:
                    add(self.value("return", m[1], None), out)
                elif not self.plain(m[1]):
                    raise Unread(line)                                           # a destructor may change what is read here
                else:
                    add(self.ended(self.alive, self.value("return", m[1], None)), out)
            elif line.endswith(";"):
                add(self.step(line[:-1], out), out)
            else:
                raise Unread(line)
        self.nodes[link][2] = [self.ended(self.alive[outside:], self.nodes[link][2][0])]
        del self.alive[outside:]
        return first

    def plain(self, value: str) -> bool:
        """Whether a destructor cannot change what `value` reads: numbers and variables of their own, not reached by a name or through a
        pointer. A pointer itself is such a variable; what it points to is not."""
        if re.search(r"[(\[*&.>'\"]", value):
            return False
        return all(name in self.types and "&" not in self.types[name] and not self.handed(name) for name in WORD.findall(value))

    def handed(self, name: str) -> bool:
        """Whether a reference to this variable may be kept: another name for it, or an object that got it, whole, when it was made or later."""
        given = rf"[(,]\s*[(&]*{name}\)*\s*[,)]"
        return any(re.search(rf"& ?\w+ ?= ?\(*{name}\b|&\(+{name}\b", line)
                   or re.search(given, line) and ((m := DECLARE.match(line)) and m[2] in self.kinds.ends or re.search(r"(?:\.|->)\w+\(", line))
                   for line in self.lines)

    def whole(self, text: str) -> None:
        """An object without a name lives to the end of the whole expression: refuses to take one apart that makes such an object."""
        if self.lost.search(text):
            raise Unread(text)

    def close(self, wanted: str) -> None:
        if self.at >= len(self.lines) or self.lines[self.at] != wanted:
            raise Unread(self.lines[self.at] if self.at < len(self.lines) else "the end")
        self.at += 1

    def if_(self, test: str, after: int, leave, again) -> int:
        yes = self.block(after, leave, again)
        line = self.lines[self.at]
        self.at += 1
        if line == "}":
            no = after
        elif line == "} else {":
            no = self.block(after, leave, again)
            self.close("}")
        elif m := re.match(r"\} else if \((.*)\) \{$", line):
            no = self.if_(m[1], after, leave, again)
        else:
            raise Unread(line)
        return self.condition(test, yes, no)

    def while_(self, test: str, after: int, _leave, _again) -> int:
        top = self.node("jump", "", [])
        begin = self.block(top, after, top)
        self.close("}")
        self.nodes[top][2] = [self.condition(test, begin, after)]
        return top

    def for_(self, head: str, after: int) -> int:
        first, test, last = (p.strip() for p in (split(head, (";",)) or ["", ";", "", ";", ""])[::2])
        self.whole(head)
        top, step = self.node("jump", "", []), self.node("jump", "", [])
        begin = self.block(step, after, step)
        self.close("}")
        self.nodes[step][2] = [self.step(last, top)]
        self.nodes[top][2] = [self.condition(test or "1", begin, after)]
        return self.step(first, top)

    def switch_(self, on: str, after: int, _leave, again) -> int:
        cases: list = []
        self.block(after, after, again, cases)
        self.close("}")
        default = next((to for name, to in cases if name is None), after)
        table = {name: to for name, to in cases if name is not None}
        names = sorted(table)
        return self.hoisted(on, lambda e: self.node("switch", "|".join([e, *names]), [default, *(table[n] for n in names)]))

    # --- expressions: what is evaluated before the rest becomes a step of its own ---
    def step(self, text: str, after: int) -> int:
        text = text.strip()
        if not text:
            return after
        if parts := split(text, (",",)):
            self.whole(text)
            for part in reversed(parts[::2]):
                after = self.step(part, after)
            return after
        if m := re.match(r"([^=!<>?]*[^=!<>?+\-*/|&^%]) = (.*)$", text):
            return self.value(m[1] + " =", m[2], after)
        text = re.sub(r"^(\+\+|--)(\w[\w.>\[\]-]*)$", r"\2\1", text)
        return self.node("step", plain(text), [after])

    def value(self, before: str, e: str, after: int | None) -> int:
        """`before` with the value of `e`: a choice in it becomes a condition with two steps."""
        parts = split(e, ("?", ":"))
        if parts and "?" in parts:
            self.whole(e)
            test, yes, no = choice(e)
            unsigned = [bool(re.match(r"\(*\(u32\)", arm.strip()) or self.types.get(strip_outer(arm)) == "u32") for arm in (yes, no)]
            if unsigned[0] != unsigned[1] and not re.match(r"[su](?:8|16|32)$|.*\*$", self.types.get(before.removesuffix(" ="), "")):
                raise Unread(e)                             # the other one becomes unsigned too, which a wider number shows
            return self.condition(test, self.value(before, yes, after), self.value(before, no, after))
        return self.node("return" if after is None else "step", plain(f"{before} {strip_outer(e)}".strip()), [] if after is None else [after])

    @staticmethod
    def first(before: str, e: str) -> None:
        """What becomes a step before `e` has to be what `e` does first, and in every case."""
        if calls(before) or split(before.replace("(", " "), ("&&", "||", "?", ",")):
            raise Unread(e)

    def hoisted(self, e: str, make) -> int:
        """`(v = x) != 0` is `v = x;` and then `v != 0`; `--n != 0` is `n--;` and then `n != 0`."""
        self.whole(e)
        steps = []
        while m := re.search(r"\((\w+) = ", e):
            end = closing(e, m.start())
            self.first(e[:m.start()], e)
            steps.append(e[m.start() + 1:end])
            e = e[:m.start()] + m[1] + e[end + 1:]
        while m := re.search(r"(?<![\w)\]+-])(\+\+|--)(\w+)", e):
            self.first(e[:m.start()], e)
            if re.match(r"[\[(.]|->", e[m.end():]):
                raise Unread(e)                     # it counts what the name leads to, not the name
            steps.append(m[2] + m[1])
            e = e[:m.start()] + m[2] + e[m.end():]
        at = make(plain(strip_outer(e)))
        for text in reversed(steps):
            at = self.step(text, at)
        return at

    def condition(self, e: str, yes: int, no: int) -> int:
        e = strip_outer(e)
        self.whole(e)
        if (parts := split(e, (",",))):
            return self.step(",".join(parts[:-2:2]), self.condition(parts[-1], yes, no))
        parts = split(e, ("?", ":"))
        if parts and "?" in parts:
            test, a, b = choice(e)
            return self.condition(test, self.condition(a, yes, no), self.condition(b, yes, no))
        for mark in ("||", "&&") if not split(e, SETTING) else ():
            if parts := split(e, (mark,)):
                at = self.condition(parts[-1], yes, no)
                for part in reversed(parts[:-2:2]):
                    at = self.condition(part, yes, at) if mark == "||" else self.condition(part, at, no)
                return at
        if e.startswith("!") and not e.startswith("!=") and not split(e, TWO_SIDED):
            return self.condition(e[1:], no, yes)
        if re.fullmatch(r"-?\d+", e):
            return self.node("jump", "", [yes if int(e) else no])

        def make(text: str) -> int:
            parts = split(text, (" == ", " != ", " <= ", " >= ", " < ", " > "))
            if not parts or len(parts) != 3 or split(text, (*WEAK, " | ", " ^ ", " & ")):
                parts = [text, " != ", "0"]
            a, mark, b = parts[0], parts[1].strip(), parts[2]
            both = calls(a) and calls(b)                # then their order counts
            if both and mark in (">", "<="):
                raise Unread(text)
            if mark in (">", "<="):                     # one spelling: a > b is b < a
                a, mark, b = b, {">": "<", "<=": ">="}[mark], a
            to = [yes, no]
            if mark in ("!=", ">="):
                mark, to = FLIP[mark], [no, yes]
            if mark == "==" and not both:
                a, b = sorted((strip_outer(a), strip_outer(b)))
            return self.node("if", f"{strip_outer(a)} {mark} {strip_outer(b)}", to)
        return self.hoisted(e, make)

    def follow(self, at: int) -> int:
        seen = set()
        while self.nodes[at][0] == "jump":
            if at in seen:
                return at
            seen.add(at)
            at = self.nodes[at][2][0]
        return at


def choice(e: str) -> tuple[str, str, str]:
    """test, yes and no of `test ? yes : no`, where `no` may be another such choice."""
    parts = split(e, ("?", ":")) or []
    at = parts.index("?")
    open_, i = 1, at + 2
    while i < len(parts):
        open_ += {"?": 1, ":": -1}.get(parts[i], 0)
        if parts[i] in "?:" and not open_:
            return "".join(parts[:at]), "".join(parts[at + 1:i]), "".join(parts[i + 1:])
        i += 1
    raise Unread(e)


POINTER = re.compile(r"\((?:struct )?[A-Za-z_]\w* ?\*+\)(?=[\w(*&])")


SETTING = (" = ", " += ", " -= ", " *= ", " /= ", " %= ", " &= ", " |= ", " ^= ", " <<= ", " >>= ")
WEAK = (*SETTING, " ? ", " || ", " && ", ",")
LOOSER = {"|": (*WEAK, " | "), "^": (*WEAK, " | ", " ^ "), "&": (*WEAK, " | ", " ^ ", " & ")}           # what may not stand right of x = x | ... : it binds no closer
LOOSER |= dict.fromkeys("+-", (*LOOSER["&"], " == ", " != ", " < ", " > ", " <= ", " >= ", " << ", " >> ", " + ", " - "))
TWO_SIDED = (*LOOSER["+"], " * ", " / ", " % ")
LOOSER |= dict.fromkeys("*/", (*LOOSER["+"], " * ", " / ", " % "))


def plain(text: str) -> str:
    """One spelling: a cast from pointer to pointer changes nothing where the type of what is read stands beside it."""
    text = "".join(part if n % 2 else re.sub(r"\s+", " ", part) for n, part in enumerate(re.split(r"""("(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*')""", text)))
    if (m := re.match(r"(\S.*?) ([-+])= 1$", text)) and not m[1].startswith("return") and not split(m[1], SETTING):
        text = m[1] + m[2] * 2
    if (m := re.match(r"(\S+) = \1 ([-+*/|&^]) (.+)$", text)) and not re.search(r"\w\(|\+\+|--", m[1]) and not split(m[3], LOOSER[m[2]]):
        text = f"{m[1]} {m[2]}= {m[3]}" if m[3] != "1" or m[2] not in "+-" else m[1] + m[2] * 2
    return text


def body(text: str) -> tuple[list[str], dict[str, str]]:
    """(the lines of the function itself, which is the last thing in its text, one statement each; the types of its variables)"""
    text = re.sub(r"//.*|/\*.*?\*/", "", text)
    lines = text.rstrip().split("\n")
    begin = max(i for i, line in enumerate(lines) if line == "{")
    head = " ".join(lines[max(0, begin - 3):begin])
    types = {m[2]: m[1].strip() for m in re.finditer(r"[(,] *((?:const |struct )?[A-Za-z_]\w* [*&]*)(\w+)(?=[,)])", head)}
    found, inside, held = [], 0, ""
    for line in lines[begin + 1:-1]:
        line = line.strip()
        if inside or not held and re.match(r"(?:struct|union)\b.*\{$", line):         # a record of its own is no step
            inside += line.count("{") - line.count("}")
            continue
        if not line or line.startswith("#"):
            continue
        held = f"{held} {line}".strip()
        if held.count("(") > held.count(")") or held.endswith(("&&", "||", ",", "?")):          # goes on in the next line
            continue
        while m := re.match(r"((?:case [^:]+|default):)(?!:) +(.+)$", held):
            found.append(m[1])
            held = m[2]
        if held.startswith("{ ") and held.endswith("}"):
            held = "\x00".join(["{", *(split(held[1:-1].strip(), (";",)) or [])[::2], "}"])
            found += [part.strip() + (";" if part not in "{}" else "") for part in held.split("\x00") if part.strip()]
        elif held.endswith(";") and not held.startswith("}") and (parts := split(held, (";",))) and len(parts) > 3 and not parts[-1]:
            found += [part.strip() + ";" for part in parts[:-1:2]]
        else:
            found.append(held)
        held = ""
    for line in found:
        if (m := re.match(r"((?:const |struct )?[A-Za-z_]\w* [*]*)(\w+);$", line)) and not line.startswith(WORDS):
            types[m[2]] = m[1].strip()
    whole = "\n".join(found)
    return found, {name: kind for name, kind in types.items() if not re.search(rf"(?:(?<![\w)\]&])|\((?:const )?\w+[ *]*\)) ?&{name}\b(?![\[.]|->)", whole)}


WORD = re.compile(r"(?<![\w.])(?<!->)(?<!::)[A-Za-z_]\w*'*(?![\w'])")
WRITES = re.compile(r"(?<![\w.>])(\w+)\)* ?(?:[-+*/%&|^]|<<|>>)?=(?!=)|(?:\+\+|--)\(*(\w+)|(?<![\w.>])(\w+)\)*(?:\+\+|--)")
NUMBER = re.compile(r"-?(?:0x[0-9a-f]+|\d+)$")
RANGE = {"s8": (-128, 127), "u8": (0, 255), "s16": (-32768, 32767), "u16": (0, 65535), "s32": (-2 ** 31, 2 ** 31 - 1)}
SMALL = 0, 127                                                          # what is the same number in every type
LONGEST, MOST = 160, 60000


TOKEN = re.compile(r"""\s*("(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*'|0x[0-9a-fA-F]+|\d+\.\d*(?:[eE][-+]?\d+)?f?|\d+(?:e[-+]?\d+)?|[A-Za-z_]\w*'*(?:::[~A-Za-z_]\w*)*
    |::\w+|->|\+\+|--|<<=|>>=|[-+*/%&|^]=|<<|>>|<=|>=|==|!=|&&|\|\||[-+*/%&|^~!<>=?:.,()\[\]{}])""", re.X)
TYPE = re.compile(r"\((?:const )?(?:struct )?(?:[su](?:8|16|32|64)|char|double|float|unsigned|int|[A-Z]\w*(?= ?\*))(?:(?: ?\*)* ?(?:\(\*+\)(?:\[\w*\])+)?)\)")
RANK = {"*": 10, "/": 10, "%": 10, "+": 9, "-": 9, "<<": 8, ">>": 8, "<": 7, ">": 7, "<=": 7, ">=": 7, "==": 6, "!=": 6, "&": 5, "^": 4, "|": 3}


class Reader:
    """An expression, printed again with only the brackets that it needs, and with sums of numbers done"""

    def __init__(self, text: str):
        self.text, self.at = text, 0

    def peek(self) -> str:
        m = TOKEN.match(self.text, self.at)
        return m[1] if m else ""

    def take(self, wanted: str = "") -> str:
        m = TOKEN.match(self.text, self.at)
        if not m or wanted and m[1] != wanted:
            raise Unread(self.text)
        self.at = m.end()
        return m[1]

    def binary(self, least: int) -> tuple[str, int]:
        left, rank = self.unary()
        while RANK.get(self.peek(), -1) >= least:
            mark = self.take()
            mine = RANK[mark]
            right, theirs = self.binary(mine + 1)
            left, rank = self.joined(left, rank, mark, mine, right, theirs)
        return left, rank

    @staticmethod
    def joined(left: str, rank: int, mark: str, mine: int, right: str, theirs: int) -> tuple[str, int]:
        a, b = NUMBER.match(left), NUMBER.match(right)
        if mark in "+-" and b:
            n = int(right, 0) if mark == "+" else -int(right, 0)
            if a:
                return str(int(left, 0) + n), 12
            if rank == 9 and (m := re.match(r"(.+) ([-+]) (0x[0-9a-f]+|\d+)$", left)) and closes(m[1]):
                n += int(m[2] + str(int(m[3], 0)))
                left = m[1]
                rank = 9 if re.search(r" [-+] ", left) else 10
            if not n:
                return left, rank
            return f"{left} {'+' if n > 0 else '-'} {abs(n)}", 9
        if mark == "+" and a and int(left, 0) == 0:
            return right, theirs
        if mark == "*" and a and b:
            return str(int(left, 0) * int(right, 0)), 12
        left = left if rank >= mine else f"({left})"
        right = right if theirs > mine else f"({right})"
        return f"{left} {mark} {right}", mine

    def unary(self) -> tuple[str, int]:
        m = TOKEN.match(self.text, self.at)
        if not m:
            raise Unread(self.text)
        if m[1] == "(" and (kind := TYPE.match(self.text, m.start(1))):
            self.at = kind.end()
            inner, rank = self.unary()
            cast = kind[0].replace(" ", "")
            if cast == "(s32)" and NUMBER.match(inner) and int(inner, 0) >= 0:
                return inner, rank
            return cast + (inner if rank >= 11 else f"({inner})"), 11
        mark = m[1]
        if mark in ("-", "!", "~", "*", "&", "++", "--"):
            self.take()
            inner, rank = self.unary()
            if mark == "-" and NUMBER.match(inner):
                return str(-int(inner, 0)), 12
            return mark + (inner if rank >= 11 and not inner.startswith(mark) else f"({inner})"), 11
        return self.postfix()

    def postfix(self) -> tuple[str, int]:
        word = self.take()
        if word == "(":
            inner, rank = self.binary(0)
            self.take(")")
        elif word == "new" or word == "delete" or not re.match(r"[\w\"':]", word):
            raise Unread(self.text)
        else:
            inner, rank = str(int(word, 0)) if NUMBER.match(word) and not (len(word) > 1 and word[0] == "0" and word[1] != "x") else word, 12
        while (mark := self.peek()) in ("(", "[", "->", ".", "++", "--") and mark:
            self.take()
            inner = inner if rank >= 12 else f"({inner})"
            rank = 12
            if mark == "[":
                inner += f"[{self.binary(0)[0]}]"
                self.take("]")
            elif mark == "(":
                given = []
                while self.peek() != ")":
                    given.append(self.binary(0)[0])
                    if self.peek() == ",":
                        self.take()
                self.take(")")
                inner += f"({', '.join(given)})"
            else:
                inner += mark + (self.take() if mark in ("->", ".") else "")
        return inner, rank


def closes(e: str) -> bool:
    return e.count("(") == e.count(")") and e.count("[") == e.count("]")


@functools.cache
def spelled(e: str) -> str:
    """`e` in the one spelling; as it stands if this reader cannot take it apart."""
    if m := re.match(r"(return|(?:[^=!<>?]*[^=!<>?+\-*/|&^%]) (?:[-+*/|&^%]|<<|>>)?=) (.+)$", e):
        before = m[1] if m[1] == "return" or re.match(r"\w+ \S*=$", m[1]) or " " in m[1].split("=")[0].strip()[:0] else spelled(m[1].rsplit(" ", 1)[0]) + " " + m[1].rsplit(" ", 1)[1]
        return f"{before} {spelled(m[2])}"
    reader = Reader(e)
    try:
        found, _ = reader.binary(0)
        return found if not e[reader.at:].strip() else e
    except Unread:
        return e


def alive(chart: Chart, types: dict[str, str]) -> list[set[str]]:
    """For each node the variables whose value something behind it can still use"""
    uses, sets, live = [], [], [set() for _ in chart.nodes]
    for kind, text, _ in chart.nodes:
        words = {w for w in WORD.findall(text) if w in types} if kind != "jump" else set()
        m = re.match(r"(\w+) = (.*)$", text) if kind == "step" else None
        own = m[1] if m and m[1] in types else None
        uses.append({w for w in WORD.findall(m[2]) if w in types} if own else words)
        sets.append({own} if own else set())
    before = [[] for _ in chart.nodes]
    for n, node in enumerate(chart.nodes):
        for to in node[2]:
            before[to].append(n)
    todo = list(range(len(chart.nodes)))
    while todo:
        n = todo.pop()
        found = uses[n] | (set().union(*(live[to] for to in chart.nodes[n][2])) - sets[n] if chart.nodes[n][2] else set())
        if found != live[n]:
            live[n] = found
            todo += before[n]
    return live


class Side:
    """One text, and how far it is"""

    def __init__(self, text: str):
        lines, self.types = body(text)
        self.chart = Chart(lines, mortal(text, mortal_today()), self.types)
        for node in self.chart.nodes:
            if node[0] == "switch":
                node[1] = "|".join(spelled(part) for part in node[1].split("|")) if "|" not in node[1].split("|", 1)[0] else node[1]
            elif node[0] in ("step", "return"):
                node[1] = spelled(node[1])
        self.live = alive(self.chart, self.types)

    def quiet(self, text: str) -> tuple[str, str] | None:
        """(variable, value) of a step that nobody else can see."""
        if m := re.match(r"(\w+)(\+\+|--)$", text):
            name, value = m[1], f"{m[1]} {m[2][0]} 1"
        elif m := re.match(r"(\w+) ([-+*/|&^]?)= (.+)$", text):
            name, value = m[1], m[3] if not m[2] else f"{m[1]} {m[2]} {bracket(m[3])}"
        else:
            return None
        kind = self.types.get(name)
        if kind is None or calls(value) or "=" in re.sub(r"[=!<>]=", "", value) or re.search(r"\+\+|--", value):
            return None
        if kind == "float" and not (self.types.get(value) == kind or re.match(r"-?[\d.]+$", value)):
            return None
        return name, value

    def kept(self, name: str, value: str) -> str:
        """`value` as the variable's type holds it"""
        kind = self.types[name]
        if NUMBER.match(value):
            n = int(value, 0)
            return str(n) if kind not in RANGE or RANGE[kind][0] <= n <= RANGE[kind][1] else f"({kind}){value}"
        if kind.endswith("*") or self.types.get(value) == kind or value.startswith(f"({kind})") or kind == "s32" and self.signed(value):
            return value
        return f"({kind}){bracket(value)}"

    def signed(self, value: str) -> bool:
        """Is it an s32 by the types of its variables? Of a field nobody knows it here."""
        return all(self.types.get(word) in ("s8", "u8", "s16", "u16", "s32") for word in WORD.findall(re.sub(r"\((?:s8|u8|s16|u16|s32)\)", "", value)))


def bracket(e: str) -> str:
    return e if re.match(r"-?\w+'*$", e) or e.startswith("(") and closing(e, 0) == len(e) - 1 else f"({e})"


def calls(text: str) -> bool:
    """Does it do something besides giving a value? A variable that is set counts as well."""
    return bool(WRITES.search(re.sub(r"^\w+ (?:[-+*/|&^%]|<<|>>)?= |^\w+(?:\+\+|--)$", "", text))) or bool(re.search(r"(?!(?:sizeof|strlen|fabs)\b)\b[A-Za-z_]\w*\(|\bnew\b|\bdelete\b", text))


def written(text: str) -> set[str]:
    """The variables that a step or a condition sets, anywhere in it"""
    return {name for found in WRITES.findall(text) for name in found if name}


def reads(text: str, types: dict[str, str]) -> bool:
    """Does it depend on memory: a place, or a global?"""
    return bool(re.search(r"->|\[|\*[(\w]|\.[a-z_]|strlen", text)) or any(w not in types and not w.endswith("'") and not re.match(r"(?:[su](?:8|16|32|64)|double|float|sizeof|this|self)$", w)
                                                                       for w in WORD.findall(re.sub(r"0x[0-9a-f]+", "0", text)))


def put(text: str, env: dict[str, str]) -> str:
    """`text` with the values that the variables hold"""
    if not env:
        return text
    m = re.match(r"(\w+)((?:\+\+|--| (?:[-+*/|&^%]|<<|>>)?=(?!=)).*)$", text)
    own, rest = (m[1], m[2]) if m else ("", text)            # the variable that is set is no value
    return spelled(own + WORD.sub(lambda m: bracket(env[m[0]]) if m[0] in env else m[0], rest))


def known(text: str, facts: frozenset, types: dict[str, str] = {}) -> bool | None:  # noqa: B006
    """The answer to a condition, if the numbers or the conditions passed before give it. Numbers are only put in order for whole numbers whose
    type is known, and where the type can hold them; of anything else two small numbers are told apart."""
    a, mark, b = (split(text, (" == ", " < ")) or ["", "", ""])[:3]
    mark = mark.strip()
    if NUMBER.match(a) and NUMBER.match(b):
        return int(a, 0) == int(b, 0) if mark == "==" else int(a, 0) < int(b, 0)
    if a == b and a and not calls(a):
        return mark == "=="
    for answer in (True, False):
        if (text, answer) in facts:
            return answer
    if mark == "==" and ((f"{a} < {b}", True) in facts or (f"{b} < {a}", True) in facts):
        return False
    if mark == "<" and ((f"{b} < {a}", True) in facts or (" == ".join(sorted((a, b))), True) in facts):
        return False
    number, other = (a, b) if NUMBER.match(a) else (b, a)
    if NUMBER.match(number):
        n, kind = int(number, 0), types.get(other) or (m[1] if (m := re.match(r"\((\w+)\)(?:\w+'*|\(.*\))$", other)) else "")
        fits = RANGE.get(kind, (0, RANGE["s32"][1]) if kind == "u32" else SMALL)
        if not fits[0] <= n <= fits[1]:
            return None
        for fact, answer in facts:
            c, sign, d = (split(fact, (" == ", " < ")) or ["", "", ""])[:3]
            sign = sign.strip()
            if NUMBER.match(c if d == other else d) and other in (c, d) and c != d:
                m = int(c if d == other else d, 0)
                if not fits[0] <= m <= fits[1] or sign == "<" and fits is SMALL:
                    continue
                low, high = -2 ** 40, 2 ** 40
                if sign == "==" and answer:
                    low = high = m
                elif sign == "<":
                    if d == other:              # m < x, or not
                        low, high = (m + 1, high) if answer else (low, m)
                    else:                       # x < m, or not
                        low, high = (low, m - 1) if answer else (m, high)
                else:
                    continue
                if mark == "==":
                    if not low <= n <= high:
                        return False
                    if low == high == n:
                        return True
                elif a == number:               # n < x
                    if n < low:
                        return True
                    if high <= n:
                        return False
                else:                           # x < n
                    if high < n:
                        return True
                    if n <= low:
                        return False
    return None


def sorted_test(text: str) -> str:
    a, mark, b = (split(text, (" == ", " < ")) or [text, "", ""])[:3]
    a, b = spelled(a), spelled(b)
    if mark == " == " and NUMBER.match(b) and (m := re.match(r"(.+) ([-+]) (\d+)$", a)) and closes(m[1]):         # n + 1 == 1
        a, b = m[1], str(int(b, 0) - int(m[2] + m[3]))
    return f"{a}{mark}{b}" if mark != " == " or calls(a) and calls(b) else " == ".join(sorted((a, b)))


def differs(old: str, new: str, renamed: dict[str, str] = {}, most: int = 0) -> str:  # noqa: B006
    """The first two steps that are not alike; "" if every path does the same."""
    import moved                            # which reads the structure more strictly, and refuses what could mean something else at another place

    guards = [sorted(note for note in moved.Ways(text).notes if "guard" in note) for text in (old, new)]
    if guards[0] != guards[1]:
        return "the notes that give addresses"
    if renamed:
        old, new = (WORD.sub(lambda m: renamed.get(m[0], m[0]), text) for text in (old, new))
    old, new = (re.sub(r'"(?:[^"\\]|\\.)*"', lambda m: f'"{zlib.crc32(m[0].encode()):08x}"', text) for text in (old, new))       # no `//` in them, and no spaces
    sides = Side(old), Side(new)
    types = sides[0].types | sides[1].types
    nodes = [side.chart.nodes for side in sides]
    todo, seen = [((sides[0].chart.start, sides[1].chart.start), ({}, {}), frozenset())], set()
    origins: list = []                      # for each of `todo` the state that it comes from, and which text went there alone
    alone: tuple[dict, dict] = {}, {}       # state -> the next ones, where only the first or only the second text took a step
    key = mover = None
    while todo:
        origins += [(key, mover)] * (len(todo) - len(origins))
        origin, last = origins.pop()
        mover = None
        at, envs, facts = todo.pop()
        at = tuple(side.chart.follow(n) for side, n in zip(sides, at))
        lives = [side.live[n] for side, n in zip(sides, at)]
        envs = tuple({k: v for k, v in env.items() if k in lives[n]} for n, env in enumerate(envs))
        used = lives[0] | lives[1] | {w for env in envs for v in env.values() for w in WORD.findall(v)}
        facts = frozenset(f for f in facts if all(w in used for w in WORD.findall(f[0]) if w in types or w.endswith("'")))
        for name in [k for k, v in envs[0].items() if envs[1].get(k) == v and not NUMBER.match(v)]:
            if not any(name in WORD.findall(v) for env in envs for v in env.values()) and not any(name in WORD.findall(f[0]) for f in facts):
                envs = tuple({k: v for k, v in env.items() if k != name} for env in envs)
        key = at, *(tuple(sorted(env.items())) for env in envs), facts, last
        if last is not None:
            alone[last].setdefault(origin, []).append(key)
        if key in seen:
            continue
        seen.add(key)
        if len(seen) > (most or MOST):
            return "too many paths"
        here = [nodes[n][at[n]] for n in (0, 1)]
        texts = [tuple(put(part, envs[n]) if i == 0 or here[n][0] != "switch" else part for i, part in enumerate(here[n][1].split("|") if here[n][0] == "switch" else [here[n][1]]))
                 for n in (0, 1)]
        for n in (0, 1):
            if here[n][0] == "if":
                texts[n] = (sorted_test(texts[n][0]),)
        # a condition whose answer is known
        moved = False
        for n in (1, 0) if last == 0 else (0, 1):                   # in turn: two that go round for ever do so side by side
            if here[n][0] == "if" and (answer := known(texts[n][0], facts, types)) is not None:
                go, mover = list(at), n
                go[n] = here[n][2][0 if answer else 1]
                todo.append((tuple(go), envs, facts))
                moved = True
                break
            if here[n][0] == "switch" and NUMBER.match(texts[n][0]):
                go, mover = list(at), n
                names = {int(name, 0): to for name, to in zip(texts[n][1:], here[n][2][1:]) if NUMBER.match(name)}
                go[n] = names.get(int(texts[n][0], 0), here[n][2][0])
                todo.append((tuple(go), envs, facts))
                moved = True
                break
        if moved:
            continue
        alike = here[0][0] == here[1][0] and texts[0] == texts[1]
        if alike and here[0][0] == "step" and (quiet := sides[0].quiet(here[0][1])) and quiet[0] != (sides[1].quiet(here[1][1]) or [""])[0]:
            alike = False
        if alike and here[0][0] == "return":
            continue
        if alike and here[0][0] == "if":
            sure = not calls(texts[0][0])
            for answer in (True, False):
                todo.append(((here[0][2][0 if answer else 1], here[1][2][0 if answer else 1]), envs, facts | {(texts[0][0], answer)} if sure else forget(facts, envs, None, types)[0]))
                if not sure:
                    todo[-1] = (todo[-1][0], *without(written(texts[0][0]), *forget(facts, envs, None, types), types)[::-1])
            continue
        if alike and here[0][0] == "switch":
            for (one, two), found in zip(zip(here[0][2], here[1][2]), cases(texts[0])):
                todo.append(((one, two), envs, facts | found if not calls(texts[0][0]) else facts))
            continue
        # a value that is only kept in a variable
        for n in (1, 0):
            if here[n][0] == "step" and not (alike and here[n][1] == here[1 - n][1]) and (quiet := sides[n].quiet(here[n][1])):
                value = strip_outer(put(quiet[1], envs[n]))
                value = sides[n].kept(quiet[0], value)
                if len(value) <= LONGEST:
                    env = {k: v for k, v in envs[n].items() if k != quiet[0]} | ({quiet[0]: value} if value != quiet[0] else {})
                    go, mover = list(at), n
                    go[n] = here[n][2][0]
                    todo.append((tuple(go), (env, envs[1]) if n == 0 else (envs[0], env), facts))
                    moved = True
                    break
        if moved:
            continue
        if alike:           # both do it: from here on the variable, or all memory, has another value
            m = re.match(r"(\w+)(?:\+\+|--| [-+*/|&^]?= )", here[0][1])
            own = m[1] if m and m[1] in types else None
            facts, envs = forget(facts, envs, own, types, wide=own is None or calls(here[0][1]))
            facts, envs = without(written(here[0][1]) | ({own} if own else set()), facts, envs, types)
            todo.append(((here[0][2][0], here[1][2][0]), envs, facts))
            continue
        # a condition that only one of them asks
        for n in (0, 1):
            if here[n][0] == "if" and not calls(texts[n][0]) and (n == 0 or not re.search(r"->|\[|\*\(|\*\w", texts[n][0])):
                for answer in (True, False):
                    go, mover = list(at), n
                    go[n] = here[n][2][0 if answer else 1]
                    todo.append((tuple(go), envs, facts | {(texts[n][0], answer)}))
                moved = True
                break
        for n in (0, 1):
            if not moved and here[n][0] == "switch" and not calls(texts[n][0]) and (n == 0 or not re.search(r"->|\[|\*\(|\*\w", texts[n][0])):
                for to, found in zip(here[n][2], cases(texts[n])):
                    if not any(known(f, facts, types) is (not answer) for f, answer in found):
                        go, mover = list(at), n
                        go[n] = to
                        todo.append((tuple(go), envs, facts | found))
                moved = True
        if not moved:
            return f"{here[0][0]} {'|'.join(texts[0])}  |  {here[1][0]} {'|'.join(texts[1])}"
    for n in (0, 1):
        if back := circle(alone[n]):
            here = [nodes[k][back[0][k]][1] for k in (0, 1)]
            return f"the {('old', 'new')[n]} text goes round for ever: {here[0]}  |  {here[1]}"
    return ""


def circle(steps: dict):
    """A state from which these steps lead back to it, or None"""
    done: set = set()
    for start in steps:
        way, on_way = [(start, iter(steps[start]))] if start not in done else [], {start}
        while way:
            state, others = way[-1]
            if (after := next(others, None)) is None:
                done.add(state)
                on_way.discard(state)
                way.pop()
            elif after in on_way:
                return after
            elif after not in done and after in steps:
                way.append((after, iter(steps[after])))
                on_way.add(after)
    return None


def cases(texts: tuple[str, ...]) -> list[frozenset]:
    """What is known behind each way out of a switch: the default first"""
    on, *names = texts
    tests = [sorted_test(f"{on} == {name}") for name in names]
    return [frozenset((test, False) for test in tests), *(frozenset({(test, True)}) for test in tests)]


def forget(facts: frozenset, envs: tuple, own: str | None, types: dict[str, str], wide: bool = True) -> tuple[frozenset, tuple]:
    """After a step that both do: what was known about the variable `own`, and with `wide` about memory, is about its earlier value now."""
    def old(text: str) -> bool:
        return own is not None and own in WORD.findall(text) or wide and reads(text, types)
    facts = frozenset(f for f in facts if not old(f[0]))
    names, taken = {}, {w for env in envs for v in env.values() for w in WORD.findall(v)}
    for value in sorted({v for env in envs for v in env.values() if old(v)}):
        n = 1
        while f"was{n}'" in taken:
            n += 1
        names[value] = f"was{n}'"
        taken.add(names[value])
    return facts, tuple({k: names.get(v, v) for k, v in env.items()} for env in envs)


def without(names: set[str], facts: frozenset, envs: tuple, types: dict[str, str]) -> tuple[frozenset, tuple]:
    """After both have set these variables: nothing is known about them"""
    for name in sorted(names):
        facts, envs = forget(facts, envs, name, types, wide=False)
    return facts, tuple({k: v for k, v in env.items() if k not in names} for env in envs)


CALLED = re.compile(r"((?:[A-Za-z_]\w*::)*~?[A-Za-z_]\w*)\(")


def marks(kind: str, text: str, fine: int = 0) -> list[str]:
    """What a node does that others can see, without its values: the calls, in the order in which their brackets close, and the place written.
    `fine` 1 adds the results, 2 the numbers in the conditions with their answers."""
    found = []
    for m in CALLED.finditer(text):
        if m[1] not in ("sizeof", "strlen", "fabs", "return", "if", "while", "switch"):
            found.append((closing(text, m.end() - 1), m[1].rsplit("::")[-1]))
    row = [name for _, name in sorted(found)]
    if kind == "step" and (m := re.match(r"([^=!<>]*(?:->|\*\(|\*[a-z])[^=!<>]*?) ?(?:[-+*/|&^]|<<|>>)?= |(.*->.*)(?:\+\+|--)$", text)):
        place = m[1] or m[2]
        row.append("write " + (re.findall(r"->(\w+)", place) or ["*"])[-1])
    if fine and kind == "return":
        row.append("return" + (" " + str(int(text[7:], 0)) if NUMBER.match(text[7:]) else ""))
    return row


def machine(text: str, fine: int = 0) -> tuple[int, list[tuple[list[str], list[int]]]]:
    chart = Chart(body(text)[0])
    nodes = [(marks(kind, spelled(said) if kind in ("step", "return") else said, fine), list(to)) for kind, said, to in chart.nodes]
    if fine > 1:
        for (kind, said, to), (row, ways) in list(zip(chart.nodes, nodes)):
            if kind == "if" and len(to) == 2:
                about = said.split(" ")[-2] + " " + " ".join(sorted(str(int(n, 0)) for n in re.findall(r"(?<![\w.])(?:0x[0-9a-f]+|\d+)(?![\w.])", said)))
                for n, answer in enumerate(("yes", "no")):
                    nodes.append(([f"{about} {answer}"], [to[n]]))
                    ways[n] = len(nodes) - 1
    return chart.start, nodes


def rows(old: str, new: str, renamed: dict[str, str] = {}, most: int = 200000, fine: int = 0) -> list[str]:  # noqa: B006
    """The shortest row of calls and writes that only one of the texts can make, whatever the conditions say; [] if there is none.

    It sees less than `differs`, as it follows no value, but it reads every text to its end: a harmless change near the top hides nothing. Of
    jumps taken out on purpose that `differs` called real, `fine` 0 saw four in ten and `fine` 2 nine in ten (30 Dec). A row can also be one that
    no values allow: somebody reads the place it names."""
    if renamed:
        old, new = (WORD.sub(lambda m: renamed.get(m[0], m[0]), text) for text in (old, new))
    sides = [machine(old, fine), machine(new, fine)]

    def spread(nodes, begin) -> frozenset:
        """Every (node, how many of its marks are done) that is reached without a mark; -1 is the end."""
        todo, seen = list(begin), set()
        while todo:
            at = todo.pop()
            if at in seen:
                continue
            seen.add(at)
            if at != (-1, 0) and at[1] == len(nodes[at[0]][0]):
                todo += [(to, 0) for to in nodes[at[0]][1]] or [(-1, 0)]
        return frozenset(at for at in seen if at == (-1, 0) or at[1] < len(nodes[at[0]][0]))
    first = tuple(spread(nodes, [(start, 0)]) for start, nodes in sides)
    came, todo = {first: None}, [first]
    for here in todo:
        ways = []
        for at, (_, nodes) in zip(here, sides):
            way: dict[str, set] = {}
            for one, done in at:
                way.setdefault("the end" if one == -1 else nodes[one][0][done], set()).add((one, done + 1))
            ways.append(way)
        if odd := sorted(ways[0].keys() ^ ways[1].keys()):
            row = []
            back = here
            while came[back]:
                back, mark = came[back]
                row.append(mark)
            return [*row[::-1], f"{odd[0]} (only the {'old' if odd[0] in ways[0] else 'new'} text)"]
        for mark in ways[0]:
            if mark != "the end":
                then = tuple(spread(nodes, way[mark]) for way, (_, nodes) in zip(ways, sides))
                if then not in came:
                    came[then] = here, mark
                    todo.append(then)
        if len(came) > most:
            raise Unread("too many rows")
    return []


def names_of_today() -> dict[str, str]:
    """g_<address> -> the name that globals.h gives it"""
    text = (Path(__file__).resolve().parents[1] / "globals.h").read_text(encoding="utf-8")
    return {m[2]: m[1] for m in re.finditer(r"(\w+)(?:\[[^\]]*\])*;\s*// (g_[0-9a-f]{8})", text)}


def texts(folder: Path) -> dict[int, str]:
    if (folder / "game").is_dir():
        import match
        return match.load(folder / "src") | match.load(folder / "plays")
    return {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in folder.glob("fn_*.cpp")}


def main() -> None:
    old, new = (texts(Path(name)) for name in sys.argv[1:3])
    same = []
    for va in [int(a, 16) for a in sys.argv[3:]] or sorted(old.keys() & new.keys()):
        try:
            said = differs(old[va], new[va], names_of_today())
        except (Unread, IndexError, ValueError, RecursionError) as error:
            said = f"not read: {error}"
        if said:
            print(f"fn_{va:08x} differs: {said[:300]}")
            for fine in (0, 1, 2):
                try:
                    row = rows(old[va], new[va], names_of_today(), fine=fine)
                except (Unread, IndexError, ValueError, RecursionError):
                    break
                if row:
                    print(f"    rows, level {fine}: {' > '.join(row[-6:])[:300]}")
                    break
        else:
            same.append(va)
    print(f"{len(same)} take the same paths")


if __name__ == "__main__":
    main()
