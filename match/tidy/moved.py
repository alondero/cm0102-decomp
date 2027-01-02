"""Did a rewrite only move and copy statements? `moved.alike(old, new)` is "" if every way through both texts has the same words.

It is a reader of its own, apart from paths.py, which knows that two spellings mean the same. Here nothing is the same but the same words: a
statement is a row of tokens that is never looked into. Only the structure is read: blocks, loops, jumps, and in a condition `&&`, `||`, `!` and
one `==` or `!=`. What could mean something else at another place is refused with `Unread`: a name that is declared twice or also used outside
of its scope, records with values, macros and other lines for the preprocessor, a jump into the life of an object. Three independent reviews of
1 and 2 January 2027 attacked it; their cases are in tests/test_match_moved.py."""
from __future__ import annotations

import bisect
import functools
import itertools
import re
from collections import Counter
from pathlib import Path

from paths import Kinds, Unread, mortal, mortal_today

TOKEN = re.compile(r"""\s+|(?P<note>//[^\n]*|/\*.*?\*/)|(?P<word>"(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*'|(?:\d|\.\d)(?:[eE][-+]|[\w.])*|[A-Za-z_]\w*|<<=|>>=|\.\.\.|->\*?|::|<<|>>|\+\+|--|&&|\|\||"""
                   r"""[-+*/%&|^=!<>]=|[][{}()<>;:,.?=!&|^~+*/%-])""", re.S)
NAME = re.compile(r"[A-Za-z_]\w*$")
NAME_IN = re.compile(r"[A-Za-z_]\w*")
OPEN, CLOSE = {"(": ")", "[": "]", "{": "}"}, {")", "]", "}"}
SETS = {"=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="}
BINARY = {"*", "/", "%", "+", "-", "<<", ">>", "<", ">", "<=", ">=", "==", "!=", "&", "^", "|", "&&", "||", "?", ":", ",", *SETS}
LOWER = {"&", "^", "|", "&&", "||", "?", ":", ",", *SETS}                     # bind less than `==`
BASE = {"s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "float", "double", "char", "int", "void", "bool", "long", "short", "signed", "unsigned", "__int64"}
BEFORE = {"auto", "const", "static", "volatile", "struct", "class", "union", "unsigned", "signed", "register", "extern", "long", "short"}
MACRO = re.compile(r"[A-Z][A-Z_0-9]+$")
REFUSED = {"try", "catch", "__try", "__except", "__finally", "__asm", "_asm", "typedef", "using", "namespace", "template", "enum", "asm", "#", "__leave"}
NO_TYPE = {"return", "goto", "delete", "throw", "new", "sizeof", "else", "this", "operator"}


def tokens(text: str) -> tuple[list[str], list[str]]:
    words, notes, at = [], [], 0
    while at < len(text):
        m = TOKEN.match(text, at)
        if not m:
            raise Unread(text[at:at + 30])
        if m["note"]:
            if m["note"].startswith("//") and m["note"].rstrip().endswith("\\"):
                raise Unread("a note that goes on in the next line")
            notes.append(m["note"])
        elif m["word"]:
            words.append(m["word"])
        at = m.end()
    return words, notes


def tops(words: list[str]):
    """(index, word) of what stands in no bracket"""
    depth = 0
    for i, w in enumerate(words):
        if w in CLOSE:
            depth -= 1
        elif not depth and w not in OPEN:
            yield i, w
        if w in OPEN:
            depth += 1


def end_of(words: list[str], at: int) -> int:
    """Where the bracket closes that opens at `at`"""
    depth = 0
    for i in range(at, len(words)):
        depth += (words[i] in OPEN) - (words[i] in CLOSE)
        if not depth:
            return i
    raise Unread("a bracket without its end")


def cast_before(words: list[str], at: int) -> bool:
    """`(s8 *)&a`: what ends in `*)` can only be a type, so the sign behind it has one side. Not so behind `sizeof(s8)`."""
    if at < 3 or words[at - 1] != ")":
        return False
    depth, begin = 0, at - 1
    while begin >= 0:
        depth += (words[begin] in CLOSE) - (words[begin] in OPEN)
        if not depth:
            break
        begin -= 1
    inside = words[begin + 1:at - 1]
    if not (inside[-1:] == ["*"] or len(inside) == 1 and inside[0] in BASE or inside[:1] and inside[0] in BASE and inside[1:4] == ["(", "*", ")"]):
        return False
    before = words[begin - 1] if begin > 0 else ""
    return not (NAME.match(before) or before == "]" or before == ")" and not cast_before(words, begin))


@functools.cache
def headers() -> str:
    return "\n".join(path.read_text(encoding="utf-8") for path in sorted(Path(__file__).resolve().parents[1].glob("*.h")))


@functools.cache
def volatile_today() -> bool:
    return "volatile" in re.sub(r"//[^\n]*|/\*.*?\*/", "", headers(), flags=re.S)


OPERATORS = re.compile(r"\boperator\s*(?:\[\]|\*|->)")


def types_in(text: str) -> set[str]:
    text = re.sub(r"//[^\n]*|/\*.*?\*/|#define(?:\\\n|[^\n])*", "", text, flags=re.S)
    return set(re.findall(r"\b(?:struct|class|union|enum) (\w+)", text)) | set(re.findall(r"\btypedef [^;]*?(\w+);", text))


def takes(text: str, ends: frozenset) -> set[str]:
    """The functions that are given an object with an end: a value handed to one may become such an object without a name."""
    return {m[1] for m in re.finditer(r"(\w+)\(([^()]*)\)", text) if ends & set(NAME_IN.findall(m[2]))}


@functools.cache
def types_today() -> frozenset:
    return frozenset(types_in(headers()))


@functools.cache
def takes_today() -> frozenset:
    return frozenset(takes(headers(), mortal_today().ends))


@functools.cache
def macros_today() -> dict[str, frozenset]:
    """macro of a header -> the names in it that stand for something outside, with those of the macros that it uses"""
    found = {}
    for m in re.finditer(r"(?m)^[ \t]*#define (\w+)(?:\(([^)\n]*)\))?((?:\\\n|[^\n])*)", headers()):
        own = re.findall(r"(?:^|[{;\\])\s*(?:\w+ )+\**(\w+)(?:\[\w*\])?(?: = [^;]*)?;", m[3])              # its parameters and the variables of its block
        found[m[1]] = set(NAME_IN.findall(m[3])) - set(NAME_IN.findall(m[2] or "")) - set(own)
    for _ in range(4):
        for names in found.values():
            names |= set().union(*(found[name] for name in names & found.keys()))
    return {name: frozenset(names) for name, names in found.items()}


def definitions(text: str) -> dict[str, str]:
    """record -> its definition, without notes, and how it is packed; all of them where one name has several"""
    text, out = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S), {}
    packed, now, at_pragma = [], "", [0]
    states = [now]
    for m in re.finditer(r"#\s*pragma\s+pack\(([^)]*)\)", text):
        said = [word.strip() for word in m[1].split(",")]
        if said[0] == "push":
            packed.append(now)
        now = (packed.pop() if packed else "") if said[0] == "pop" else said[-1] if said[-1] != "push" else now
        at_pragma.append(m.start())
        states.append(now)

    def found(name: str, begin: int, end: int) -> None:
        kind = f"{states[bisect.bisect_right(at_pragma, begin) - 1]}: {' '.join(text[begin:end].split())}"
        out[name] = f"{out[name]} | {kind}" if name in out else kind

    for m in re.finditer(r"\b(typedef )?(?:struct|class|union)\b(?: (\w+))?[^;{}()=]*\{", text):
        depth, at = 1, m.end()
        while depth and at < len(text):
            depth += (text[at] == "{") - (text[at] == "}")
            at += 1
        for name in {m[2], *(re.findall(r"\w+", text[at:text.find(";", at)]) if m[1] else ())} - {None}:
            found(name, m.start(), at)
    for m in re.finditer(r"\btypedef ([^;{}]*?)(\w+)(?:\[\w*\])*;", text):
        found(m[2], m.start(), m.end())
    return out


def sizes(kinds, known: dict[str, str]) -> dict[str, str]:
    """The definitions that these declarations rest on, except where they only point to something"""
    todo, out = [name for kind in kinds if "*" not in kind or "[" in kind or "{" in kind for name in NAME_IN.findall(kind)], {}
    while todo:
        if (name := todo.pop()) in known and name not in out:
            out[name] = known[name]
            todo += NAME_IN.findall(known[name])
    return out


def is_place(words: list[str]) -> bool:
    """`a.b->c[1]`, `*p`, `*(T *)(...)`: something that exists already, so that a reference to it makes no object"""
    words = bare(words)
    if words[:1] == ["*"]:
        made = bare(words[1:])
        if made[:2] == ["new", "("] and (at := end_of(made, 1) + 1) < len(made) and NAME.match(made[at]):
            return at + 1 == len(made) or made[at + 1] == "(" and end_of(made, at + 1) == len(made) - 1
        words, cast = words[1:], False
        while words[:1] == ["("] and (end := end_of(words, 0)) < len(words) - 1 and words[end - 1] == "*":
            words, cast = words[end + 1:], True
        if cast and bare(words) != words:
            return True
        words = bare(words)
    if words[:1] == ["("]:
        inside, rest = words[1:end_of(words, 0)], words[end_of(words, 0) + 1:]
        if not (inside[:1] == ["("] and inside[end_of(inside, 0) - 1] == "*" and len(inside) == end_of(inside, 0) + 2 and NAME.match(inside[-1])):
            return False
        words = ["it", *rest]
    if not words or not NAME.match(words[0]):
        return False
    at = 1
    while at < len(words):
        if words[at] in (".", "->") and at + 1 < len(words) and NAME.match(words[at + 1]):
            at += 2
        elif words[at] == "[":
            at = end_of(words, at) + 1
        else:
            return False
    return True


def lasting(types: dict[str, str], words: list[str], head: str) -> frozenset[str]:
    """The variables that a pointer may still know when their block has ended: arrays, records, and those whose address is taken"""
    if re.search(rf"\b(?:{'|'.join(sorted(BASE))})\s*\*?\s*&", head):
        return frozenset(types)                                 # a call may take the address of any of them
    taken, refers = set(), {name for name, kind in types.items() if "&" in kind}
    for i, word in enumerate(words):
        if word == "&":
            at = i + 1
            while words[at:at + 1] == ["("]:
                at += 1
            taken |= set(words[at:at + 1])
        elif word in refers and words[i + 1:i + 2] == ["="]:
            taken |= set(itertools.takewhile(lambda w: w != ";", words[i + 2:]))
    return frozenset({name for name, kind in types.items() if "[" in kind or "{" in kind or "*" not in kind and not set(NAME_IN.findall(kind)) - {name} <= BASE | BEFORE} \
        | taken & types.keys() | refers)


def bare(words: list[str]) -> list[str]:
    while words and words[0] == "(" and end_of(words, 0) == len(words) - 1:
        words = words[1:-1]
    return words


class Statement:
    """`kind`, its words, and the statements in it. A scope is a list of statements."""

    def __init__(self, kind: str, words: list[str] = (), *parts: list):
        self.kind, self.words, self.parts = kind, list(words), parts
        self.declares: list[str] = []
        self.mentions: list[str] = []           # names of types in a record
        self.ends: list[str] = []


class Reader:
    def __init__(self, words: list[str], kinds: Kinds, known: frozenset | set = frozenset()):
        self.words, self.at = words, 0
        self.known = BASE | known                   # names of types
        self.kinds = kinds
        self.types: dict[str, str] = {}             # variable -> how it is declared
        self.records: list[str] = []

    def take(self, wanted: str = "") -> str:
        if self.at >= len(self.words) or wanted and self.words[self.at] != wanted:
            raise Unread(f"{wanted or 'more'} expected: {' '.join(self.words[self.at:self.at + 8])}")
        self.at += 1
        return self.words[self.at - 1]

    def ahead(self, n: int = 0) -> str:
        return self.words[self.at + n] if self.at + n < len(self.words) else ""

    def bracket(self) -> list[str]:
        if self.ahead() != "(":
            raise Unread("( expected")
        end = end_of(self.words, self.at)
        inside, self.at = self.words[self.at + 1:end], end + 1
        return inside

    def row(self) -> list[str]:
        """The words up to the next `;` in no bracket"""
        begin, depth = self.at, 0
        while (w := self.take()) != ";" or depth:
            depth += (w in OPEN) - (w in CLOSE)
            if depth < 0:
                raise Unread("; expected")
        return self.words[begin:self.at - 1]

    def block(self) -> list[Statement]:
        self.take("{")
        out = []
        while self.ahead() != "}":
            out += self.statement()
        self.at += 1
        return out

    def one(self) -> list[Statement]:
        """The statement of an `if` or a loop as a scope"""
        if self.ahead() == "{":
            return self.block()
        if MACRO.match(self.ahead()) and self.ahead(1) == "(" and self.ahead() != "REPORT_ERROR":
            raise Unread(f"{self.ahead()} without braces may be more than one statement")
        return self.statement()

    def statement(self) -> list[Statement]:
        w = self.ahead()
        if w in REFUSED:
            raise Unread(w)
        if w == "{":
            return [Statement("block", (), self.block())]
        if w == ";":
            self.at += 1
            return []
        if w in ("if", "while", "switch"):
            self.at += 1
            test = self.bracket()
            if self.maybe_declares(test):
                raise Unread("a variable in a condition")
            body = self.one()
            other = []
            if w == "if" and self.ahead() == "else":
                self.at += 1
                other = self.one()
            return [Statement(w, test, body, other)]
        if w == "do":
            self.at += 1
            body = self.one()
            self.take("while")
            test = self.bracket()
            self.take(";")
            return [Statement("do", test, body)]
        if w == "for":
            self.at += 1
            head = self.bracket()
            marks = [i for i, x in tops(head) if x == ";"]
            if len(marks) != 2:
                raise Unread("for")
            first = self.simple(head[:marks[0]])                  # its variable lives on behind the loop in Visual C++ 6
            return [*first, Statement("for", head[marks[0] + 1:marks[1]], self.one(), [Statement("step", head[marks[1] + 1:])] if head[marks[1] + 1:] else [])]
        if w in ("break", "continue"):
            self.at += 1
            self.take(";")
            return [Statement(w)]
        if w == "goto":
            self.at += 1
            name = self.take()
            self.take(";")
            return [Statement("goto", [name])]
        if w == "return":
            self.at += 1
            return [Statement("return", self.row())]
        if w in ("case", "default"):
            begin = self.at
            while self.take() != ":":
                pass
            return [Statement("case", self.words[begin:self.at - 1])]
        if NAME.match(w) and self.ahead(1) == ":":
            self.at += 2
            return [Statement("label", [w])]
        if w in ("struct", "class", "union") and (self.ahead(1) == "{" or self.ahead(2) in ("{", ":")):
            return self.record()
        if MACRO.match(w) and self.ahead(1) == "(" and self.words[end_of(self.words, self.at + 1) + 1:][:1] != [";"]:
            raise Unread(f"{w} without a `;` behind it")
        return self.simple(self.row())

    def record(self) -> list[Statement]:
        begin = self.at
        while self.ahead() != "{":
            self.at += 1
        self.at = end_of(self.words, self.at) + 1
        kind = self.words[begin:self.at]
        names = self.row()
        if any(w in ("=", "(", "{") for w in names) or any(w in self.kinds.ends | self.kinds.makes for w in kind):
            raise Unread("a record with values or objects")
        self.records.append(" ".join([*kind, *names]))
        made = Statement("nothing")
        made.mentions = [w for w, behind in zip(kind, [*kind[1:], ""]) if NAME.match(w) and (NAME.match(behind) or behind == "*") and w not in BEFORE]
        made.declares = [kind[1]] if kind[1] != "{" else []
        for name in self.names(names):
            made.declares.append(name)
            self.types[name] = " ".join(kind + names)
        return [made]

    @staticmethod
    def maybe_declares(words: list[str]) -> bool:
        """`T name`, `T *name`, `T &name`, `T (*name)(...)`"""
        i = 0
        while i < len(words) and words[i] in BEFORE:
            i += 1
        if i and i < len(words) and words[i - 1] in ("unsigned", "signed", "long", "short") and (i + 1 == len(words) or words[i + 1] in ("=", "[", ",")):
            return True
        while i + 1 < len(words) and NAME.match(words[i]) and words[i + 1] == "::":
            i += 2
        if i >= len(words) or not NAME.match(words[i]) or words[i] in NO_TYPE:
            return False
        i += 1
        if words[i:i + 2] == ["(", "*"] and i + 2 < len(words) and NAME.match(words[i + 2]):
            rest = words[end_of(words, i) + 1:]
            return bool(rest) and rest[0] == "("
        stars = 0
        while i < len(words) and words[i] in ("*", "&", "const", "__stdcall", "__cdecl"):
            i, stars = i + 1, stars + 1
        return i < len(words) and bool(NAME.match(words[i])) and (i + 1 == len(words) or words[i + 1] in ("=", "[", "(", ",", ":"))

    @staticmethod
    def names(words: list[str]) -> list[str]:
        """The names of `a, *b = 1, c[3]`"""
        out, begin = [], 0
        for end in [*(i for i, w in tops(words) if w == ","), len(words)]:
            part = words[begin:end]
            begin = end + 1
            name = next((w for w in part if NAME.match(w) and w not in BEFORE), None)
            if name:
                out.append(name)
        return out

    def simple(self, words: list[str]) -> list[Statement]:
        if not words:
            return []
        if words[0] == "::":
            words = words[1:]
        declares = self.maybe_declares(words)
        if any(w in REFUSED or w == ";" or w == "{" and not (declares and words[i - 1] == "=") for i, w in enumerate(words)):
            raise Unread(" ".join(words[:8]))
        if not declares:
            if words[0] in BEFORE or len(words) == 1 or words[0] in self.known and words[1] != "::" or NAME.match(words[0]) and words[0] not in NO_TYPE and NAME.match(words[1]):
                raise Unread(" ".join(words[:8]))           # perhaps a declaration, or a macro
            return [Statement("step", words)]
        i = 0
        while words[i] in BEFORE and not (words[i] in ("unsigned", "signed", "long", "short") and (i + 2 == len(words) or words[i + 2] in ("=", "[", ","))):
            i += 1
        while words[i + 1] == "::":
            i += 2
        kind, rest = words[:i + 1], words[i + 1:]
        names = [next(w for w in rest if NAME.match(w) and w not in BEFORE and not w.startswith("__"))] if rest[0] == "(" else self.names(rest)
        ends = bool(set(kind) & self.kinds.ends)
        if "&" in rest[:rest.index(names[0])] and (ends or kind[-1] not in BASE and rest[rest.index(names[0]) + 1:][1:2] != ["*"] and any(w == "(" and NAME.match(rest[i - 1]) for i, w in enumerate(rest) if i)):
            raise Unread("perhaps a name for an object without one")
        if "&" in rest[:rest.index(names[0])] and kind[-1] not in BASE and not is_place(rest[rest.index("=") + 1:] if "=" in rest else []):
            raise Unread("perhaps a name for an object without one")
        objects = ends or bool(set(kind) & self.kinds.makes)
        plain = not objects and "=" not in rest and not ("(" in rest and rest[0] != "(")
        made = Statement("nothing" if plain else "step", words)
        made.declares = names
        begin = 0
        for end, name in zip([*(i for i, w in tops(rest) if w == ","), len(rest)], names, strict=True):
            part = rest[begin:end]
            value = part.index("=") if "=" in part else part.index(name) + 1 if part[part.index(name) + 1:part.index(name) + 2] == ["("] and part[0] != "(" else len(part)
            self.types[name] = " ".join(kind + part[:value])
            if ends and "*" not in part[:part.index(name)] and "static" not in kind:
                made.ends.append(name)
            begin = end + 1
        return [made]


class Ways:
    """The statements as nodes: (what is done, where that leads)"""

    def __init__(self, text: str):
        begin = text.rindex("\n{\n") + 1
        self.before = text[:begin]
        if "#define" in text or "??" in text:
            raise Unread("macros of its own")
        words, notes = tokens(text[begin:])
        self.notes = set(notes) | {line.strip() for line in text[begin:].split("\n") if "guard" in line}      # a guard belongs to its line
        kinds = mortal(text, mortal_today())
        reader = Reader(words, kinds, types_today() | types_in(text))
        rows = reader.block()
        if reader.at != len(words):
            raise Unread("something stands behind the function")
        if any(line.lstrip().startswith("#") for line in text[begin:].split("\n")):
            raise Unread("a line for the preprocessor")
        self.types, self.records = reader.types, reader.records
        self.one_meaning(rows, words)
        if hidden := sorted({name for w in words if MACRO.match(w) for name in macros_today().get(w, ())} & reader.types.keys()):
            raise Unread(f"{hidden[0]} stands in a macro too")
        self.lasting = lasting(reader.types, words, self.before)
        self.short = re.compile(rf"(?<![\w~])(?:{'|'.join(sorted(kinds.ends | kinds.gives | takes_today() | takes(self.before, kinds.ends))) or '(?!)'}) (?:\w|\()")
        self.nodes: list[list] = [["end", "return", []]]
        self.now: frozenset = frozenset()
        self.alive: list[frozenset] = [self.now]            # for each node the `lasting` variables whose block is not over
        self.labels: dict[str, tuple[int, tuple]] = {}
        self.jumps: list[tuple[int, str, tuple]] = []
        if any("&" in kind for kind in reader.types.values()) and OPERATORS.search(self.before + headers()):
            raise Unread("a class with its own `[]` or `*`")
        self.start = self.rows(rows, 0, (), None, None, None)
        for node, name, alive in self.jumps:
            if name not in self.labels:
                raise Unread(f"no label {name}")
            to, there = self.labels[name]
            self.nodes[node][2] = [self.left(alive, there, to)]

    @staticmethod
    def one_meaning(rows: list[Statement], words: list[str], only: frozenset | None = None) -> None:
        """Refuses a name that is declared twice, or is also used where its declaration does not reach; `only` these"""
        def used(words) -> Counter:
            return Counter(w for i, w in enumerate(words) if NAME.match(w) and (not i or words[i - 1] not in (".", "->", "::")))

        def walk(rows) -> Counter:
            out = Counter()
            for s in reversed(rows):
                for part in s.parts:
                    out += walk(part)
                out += used(s.words) + Counter(s.mentions)
                for name in s.declares:
                    reach[name] = out[name] + (s.kind == "nothing" and not s.words)
                    declared[name] += 1
            return out
        reach, declared = {}, Counter()
        everywhere = walk(rows)
        for name, n in declared.items():
            if only is not None and name not in only:
                continue
            if n > 1:
                raise Unread(f"two variables called {name}")
            if reach[name] < everywhere[name]:
                raise Unread(f"{name} is used where its declaration does not reach")

    def node(self, kind: str, said: str, to: list[int]) -> int:
        self.nodes.append([kind, said, to])
        self.alive.append(self.now)
        return len(self.nodes) - 1

    def left(self, here: tuple, there: tuple, to: int) -> int:
        """`to`, behind the ends of the objects that live `here` and not `there`"""
        if here[:len(there)] != there:
            raise Unread("a jump into the life of an object")
        for name in here[len(there):]:              # made from the end: the last one made goes first
            to = self.node("step", f"ended {name}", [to])
        return to

    def rows(self, rows: list[Statement], after: int, alive: tuple, leave, again, cases) -> int:
        lives, outside, known = [alive], self.now, [self.now]
        for s in rows:
            lives.append((*lives[-1], *s.ends))
            known.append(known[-1] | self.lasting & set(s.declares))
        self.now = known[-1]
        at = self.left(lives[-1], alive, after)
        for s, live, self.now in zip(reversed(rows), reversed(lives[:-1]), reversed(known[:-1])):
            at = self.statement(s, at, live, leave, again, cases)
        self.now = outside
        return at

    def statement(self, s: Statement, after: int, alive: tuple, leave, again, cases) -> int:
        said = " ".join(s.words)
        if s.kind == "nothing":
            return after
        if s.kind == "step":
            return self.node("step", said, [after])
        if s.kind == "block":
            return self.rows(s.parts[0], after, alive, leave, again, cases)
        if s.kind == "if":
            return self.condition(s.words, self.rows(s.parts[0], after, alive, leave, again, cases), self.rows(s.parts[1], after, alive, leave, again, cases))
        if s.kind in ("while", "do", "for"):
            top = self.node("jump", "", [])
            turn = self.rows(s.parts[1], top, alive, None, None, None) if s.kind == "for" else top
            body = self.rows(s.parts[0], turn, alive, (after, alive), (turn, alive), None)
            self.nodes[top][2] = [self.condition(s.words, body, after) if s.words else body]
            return body if s.kind == "do" else top
        if s.kind == "switch":
            found: list = []
            self.rows(s.parts[0], after, alive, (after, alive), again, found)
            if any(live != alive for _, _, live in found):
                raise Unread("a case in the life of an object")
            table = {name: to for name, to, _ in found}
            names = sorted(name for name in table if name != "default")
            return self.node("switch", "|".join([said, *names]), [table.get("default", after), *(table[name] for name in names)])
        if s.kind == "case":
            if cases is None:
                raise Unread(said)
            cases.append((said, after, alive))
            return after
        if s.kind == "label":
            if said in self.labels:
                raise Unread(f"two labels {said}")
            self.labels[said] = after, alive
            return after
        if s.kind in ("break", "continue"):
            to = leave if s.kind == "break" else again
            if to is None:
                raise Unread(s.kind)
            return self.left(alive, to[1], to[0])
        if s.kind == "goto":
            self.jumps.append((at := self.node("jump", "", []), said, alive))
            return at
        if s.kind == "return":
            end = self.left(alive, (), 0)                     # the value first, then the ends
            return self.node("step", f"return {said}", [end]) if said else end
        raise Unread(s.kind)

    def condition(self, words: list[str], yes: int, no: int) -> int:
        words = bare(words)
        if any(re.fullmatch(r"[A-Z][A-Z_0-9]+", w) and words[i + 1:i + 2] == ["("] for i, w in enumerate(words)):
            return self.node("if", " ".join(words), [yes, no])                  # a macro may hold `||`
        if self.short.search(" ".join(words)):                # an object in it lives to the end of the whole condition
            return self.node("if", " ".join(words), [yes, no])
        top = [(i, w) for i, w in tops(words) if i and w in BINARY and not (w in ("&", "*", "-") and cast_before(words, i))]
        marks = {w for _, w in top}
        if not marks & (LOWER - {"&&", "||", "&", "^", "|"}):
            for mark in ("||", "&&"):
                if mark in marks:
                    at, end = None, len(words)
                    for i in [*(i for i, w in reversed(top) if w == mark), -1]:
                        part = words[i + 1:end]
                        end = i
                        at = self.condition(part, yes, no) if at is None else self.condition(part, yes, at) if mark == "||" else self.condition(part, at, no)
                    return at
        if words[:1] == ["!"] and not marks:
            return self.condition(words[1:], no, yes)
        equal = [(i, w) for i, w in top if w in ("==", "!=")]
        if len(equal) == 1 and not marks & LOWER:
            (i, w), = equal
            a, b = words[:i], words[i + 1:]
            if w == "!=":
                yes, no = no, yes
            return self.condition(a, no, yes) if b == ["0"] else self.node("if", " ".join([*self.side(a), "==", *self.side(b)]), [yes, no])
        return self.node("if", " ".join(words), [yes, no])

    @staticmethod
    def side(words: list[str]) -> list[str]:
        """A side of a comparison, in brackets if it is more than one value"""
        words = bare(words)
        return words if not any(i and w in BINARY for i, w in tops(words)) else ["(", *words, ")"]

    def follow(self, at: int) -> int:
        seen = set()
        while self.nodes[at][0] == "jump" and at not in seen:
            seen.add(at)
            at = self.nodes[at][2][0]
        return at


def alike(old: str, new: str) -> str:
    """The first two steps that are not the same words, or "" """
    a, b = Ways(old), Ways(new)
    for what, one, other in (("what stands before the function", a.before, b.before), ("the variables", a.types, b.types), ("the records", sorted(a.records), sorted(b.records)),
                             ("the notes", a.notes, b.notes)):
        if one != other:
            return what
    together = {pair for alive in set(a.alive) for pair in itertools.combinations(sorted(alive), 2)}
    if parted := {pair for alive in set(b.alive) for pair in itertools.combinations(sorted(alive), 2)} - together:
        return f"{' and '.join(min(parted))} could share a place, and the second find what the first one left"
    todo, seen = [(a.start, b.start)], set()
    while todo:
        x, y = todo.pop()
        x, y = a.follow(x), b.follow(y)
        if (x, y) in seen:
            continue
        seen.add((x, y))
        (kind, said, to), (kind_2, said_2, to_2) = a.nodes[x], b.nodes[y]
        if (kind, said, len(to)) != (kind_2, said_2, len(to_2)):
            return f"{kind} {said}  |  {kind_2} {said_2}"
        if kind != "end" and (over := a.alive[x] - b.alive[y]):
            return f"{min(over)} lives on at {said}"
        todo += zip(to, to_2)
    return ""


def layout(text: str) -> tuple:
    """What code without the optimizer does not show, and the optimizer makes use of: the signature, the variables by name and size, which one each
    place names, and the lines with `volatile` and `#pragma`"""
    begin = text.rindex("\n{\n")
    words, _ = tokens("\n".join(line for line in text[begin:].split("\n") if not line.lstrip().startswith("#")))
    reader = Reader(words, mortal(text, mortal_today()), types_today() | types_in(text))
    rows = reader.block()
    head = re.sub(r"//[^\n]*|/\*.*?\*/", "", text[:begin], flags=re.S)
    signature = " ".join(head[head.rfind("\n\n") + 1:].split())
    records = types_today() | types_in(text)
    signature = re.sub(r"(?<=[(,])( ?)(?:const )?(\w+) ?(\*?)(?=\w+[,)])", lambda m: m[1] + "4 " if m[2] in ("s32", "u32") and not m[3] or m[3] and m[2] in records else m[0], signature)
    own = set(reader.types) | set(re.findall(r"(\w+)(?=\s*[,)])", signature))
    if "volatile" in head or volatile_today():
        raise Unread("volatile in the head")
    opened, lives, row = [], lasting(reader.types, words, head), []
    Ways.one_meaning(rows, words, lives)
    if hidden := lives & set(re.findall(r"(\w+)(?=\s*[,)])", signature)):
        raise Unread(f"{min(hidden)} hides a parameter")
    for i, w in enumerate(words):                               # the names as they come, and where the block of one ends
        if w == "{":
            opened.append([])
        elif w == "}":
            row += [f"ended {name}" for name in opened.pop() if opened]
        elif w in own and (not i or words[i - 1] not in (".", "->", "::")):
            if w in lives and not any(w in block for block in opened):
                opened[-1].append(w)
            row.append(w)

    def size(kind: str) -> str:
        kind = kind.removeprefix("const ").removeprefix("struct ")
        return "4" if re.match(r"(?:s32|u32) \w+$", kind) or " * " in kind and "[" not in kind and "(" not in kind else re.sub(r"\bu(8|16)\b", r"s\1", kind)
    lines = [" ".join(line.split()) for line in text.split("\n") if "volatile" in line or "#pragma" in line]
    of = sizes([*reader.types.values(), *re.findall(r"[\w ]+(?=[,)])", signature)], definitions(text[:begin]))
    return signature, {name: size(kind) for name, kind in reader.types.items()}, row, sorted(reader.records), lines, of, re.findall(r"#[^\n]*define(?:\\\n|[^\n])*|\benum\b[^;]*;|\bconst \w+ \w+(?:\[\w*\])* = [^;]*;", head)
