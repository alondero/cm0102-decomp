"""Raw accesses become fields where a fact says what a value points to, in functions that need not keep their registers.

    py -3.13 match/tidy/pointed.py OUT [--only LIST]         then `fields.py OUT --take`

The facts: the class of a method, the parameters and results of the headers, the types of fields and globals, and steps through a table by the size
of its records. A variable points to a record only if everything that fills it says so: nothing is guessed from offsets. `*(s32 *)(self + 414)`
becomes `((MatchPl *)self)->match_engine`, and a variable that is used like that is declared so.

An `exact` source has to keep its bytes. For one that plays, `tidy.meaning` also takes equal code without the optimizer: there the compiler
writes down each statement as it stands, so the two texts say the same, and only the choice of registers may be another."""
from __future__ import annotations

import argparse
import collections
import functools
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import kinds  # noqa: E402
import paths  # noqa: E402

ACCESS = re.compile(r"\*\(((?:const )?\w+ ?\**) ?\*\)(?=[\w(])")
CASTS = re.compile(r"\((?:const )?(?:struct )?\w+ ?\**\)(?=[\w(*&])")
NAMED = re.compile(r"\b(\w+)\([^()]*\)[^/\n]*// (?:fn_)?([0-9a-f]{8})\b")
CAST = re.compile(r"\(\(\w+ \*\)\w+\)->")
TOLD: dict[int, dict[str, str]] = {}            # function -> variable -> the record that a reader says it points to
WORD = re.compile(r"[A-Za-z_]\w*$")


def bare(e: str) -> str:
    """`e` without the brackets and casts around the whole of it"""
    while True:
        new = paths.strip_outer(e)
        if (m := CASTS.match(new)) and re.fullmatch(r"\w+|\(.*\)|\*.*|&.*|[\w>\-.\[\]]+(?:\(.*\))?", new[m.end():], re.S) and not split(new[m.end():]):
            new = new[m.end():]
        if m := re.fullmatch(r"\*&(\w+)", new):
            new = m[1]
        if new == e:
            return e
        e = new


def split(e: str) -> list[str] | None:
    return paths.split(e, (" + ", " - ", " * ", " / ", " ? ", " == ", " != ", " && ", " || ", " < ", " > ", " = ", " & ", " | ", " >> ", " << ", " % ", ", "))


def terms(e: str) -> list[str] | None:
    """The parts of a sum, those in brackets too; None if something is taken away"""
    e = paths.strip_outer(e)
    parts = paths.split(e, (" + ", " - ", " ? ", " == ", " != ", " && ", " || ", " < ", " > ", " = ", " & ", " | ", " >> ", " << "))
    if not parts:
        return [e]
    if set(parts[1::2]) != {" + "}:
        return None
    out = []
    for p in parts[::2]:
        more = terms(p) if p.strip().startswith("(") and paths.strip_outer(p) != p.strip() else [p.strip()]
        if more is None:
            return None
        out += more
    return out


def number(e: str) -> int | None:
    return int(e, 0) if re.fullmatch(r"0x[0-9a-fA-F]+|\d+", e.strip()) else None


class Pointed:
    def __init__(self, va: int, text: str, off: frozenset):
        self.va, self.text, self.off, self.sites = va, text, off, set()
        self.s = kinds.shapes()
        self.at = text.rfind("\n{\n")
        self.body, self.head = text[self.at:], text[:self.at]
        self.own = {m[1]: m[2] for m in NAMED.finditer(self.head)}                # what the source itself declares
        self.records = set(self.s.fields) - set(re.findall(r"\b(?:struct|class) (\w+)[^;{]*\{", self.head))
        self.places = set(re.findall(r'(?m)^extern "C" \w+ (\w+)\[', self.head))      # bytes here: the name is the place of the global
        self.types: dict[str, str] = {}                                          # variable -> the record it points to
        owner = self.s.owner.get(f"{va:08x}")
        self.this = owner[0] if owner and owner[0] in self.records else ""
        title = self.head[self.head.rfind("\n\n") + 1:]
        m = re.search(r"\(([^()]*)\)[^()]*$", title)
        self.given = [re.findall(r"\w+", p)[-1] for p in m[1].split(",") if len(re.findall(r"\w+", p)) > 1] if m else []
        self.params = {}
        if owner and m and len(m[1].split(",")) == len(owner[3]) == len(self.given):
            self.params = {name: self.record(kind) for name, (kind, _) in zip(self.given, owner[3])}
        self.declared = {m[2]: m[1] for m in re.finditer(r"(?m)^ +(?:const )?((?!(?:return|goto)\b)[A-Za-z_]\w*[ *]+)(\w+)(?: = [^;]*|(?:\[\w+\])+)?;", self.body)}
        self.declared |= {re.findall(r"\w+", p)[-1]: re.sub(r"\w+\s*$", "", p).strip() + " " for p in (m[1].split(",") if m else []) if len(re.findall(r"\w+", p)) > 1}
        self.twice = {n for n, c in collections.Counter(re.findall(r"(?m)^ +(?:const )?[A-Za-z_]\w*[ *]+(\w+)(?: = [^;]*|(?:\[\w+\])+)?;", self.body)).items() if c > 1}

    def record(self, kind: str) -> str:
        """The record that a type with one star points to"""
        kind = kind.replace(" ", "")
        return kind[:-1] if kind.endswith("*") and kind[:-1] in self.records else ""

    def on(self, site: str) -> bool:
        self.sites.add(site)
        return site not in self.off

    def points(self, e: str) -> str:
        """The record that the value of `e` points to, by a fact; or nothing"""
        e = bare(e)
        if e == "this":
            return self.this
        if WORD.match(e):
            if e in self.declared:
                return self.record(self.declared[e]) or self.types.get(e, "")
            kind, many = self.s.globals.get(e, ("", True))
            return "" if many or e in self.places else self.record(kind)
        if m := re.fullmatch(r"\*\([su]32 \*\)(&?)(\w+)", e):                     # a global that is read by its address
            kind, many = self.s.globals.get(m[2], ("", True))
            if m[2] not in self.declared and not many and bool(m[1]) != (m[2] in self.places):
                return self.record(kind)
        if (m := ACCESS.match(e)) and m[1].strip() in ("s32", "u32") and not split(e[m.end():]):
            if found := self.field(e[m.end():], "s32"):
                return self.record(found[1])
        if m := re.fullmatch(r"(.+)->(\w+)", e, re.S):
            owner = self.points(m[1])
            return next((self.record(kind) for kind, name, many in self.s.fields.get(owner, {}).values() if name == m[2] and not many), "")
        if (m := re.search(r"(?:^|->|\.|::)(\w+)\(", e)) and e.endswith(")") and not split(e):
            last = [c for c in re.finditer(r"(?:^|->|\.|::)(\w+)\(", e) if paths.closing(e, c.end() - 1) == len(e) - 1]
            if last:
                address = self.own.get(last[0][1]) or kinds.alone().get(last[0][1], "")[3:]
                return self.record(self.s.owner[address][2]) if address in self.s.owner else ""
        row = terms(e)
        if row and len(row) > 1:                                                    # a table and a step through it
            base = [(t, r) for t in row if (r := self.points(t))]
            if len(base) == 1:
                size = self.s.sizes.get(base[0][1])
                rest = [t for t in row if t is not base[0][0]]
                if size and all(self.whole(t, size) for t in rest):
                    return base[0][1]
        return ""

    def field(self, e: str, kind: str) -> tuple[str, str, str, str] | None:
        """(the record, the field's type, its name with an index, what points there) for what stands at address `e`"""
        row = terms(bare(e)) or terms(e)
        if not row:
            return None
        where = sum(n for t in row if (n := number(t)) is not None)
        rest = " + ".join(t for t in row if number(t) is None)
        if not rest or not (owner := self.points(rest)):
            return None
        for start, (has, name, many) in self.s.fields[owner].items():
            width = 4 if has.endswith("*") else kinds.WIDTH.get(has)
            if name.startswith("unknown") or not width:
                continue
            if start == where and not many:
                return owner, has, name, rest
            if many and start <= where < start + width * many and (where - start) % width == 0 and has == kind:
                return owner, has, f"{name}[{(where - start) // width}]", rest
        return None

    def whole(self, e: str, size: int, asked: frozenset = frozenset()) -> bool:
        """Is `e` a number of whole records in bytes? A variable is, if all that fills it is."""
        e = bare(e)
        if (n := number(e)) is not None:
            return n % size == 0
        if p := paths.split(e, (" * ",)):
            return any(number(q) and number(q) % size == 0 for q in p[::2])
        if (row := terms(e)) and len(row) > 1:
            return all(self.whole(t, size, asked) for t in row)
        if e in asked:
            return True
        return e in self.filled and e not in self.given and e not in self.loosened and all(self.whole(f, size, asked | {e}) for f in self.filled[e] + self.steps.get(e, []))

    def learn(self) -> None:
        """A variable gets a record if something says so and nothing that fills it says otherwise. What variables say about each other is
        assumed first, and taken back where it does not hold."""
        self.filled, self.steps = collections.defaultdict(list), collections.defaultdict(list)
        for m in re.finditer(r"(?<![\w.>*])(\w+) ([-+]?)= ", self.body):
            if m[1] in self.declared:
                (self.steps if m[2] else self.filled)[m[1]].append(self.up_to_end(m.end()))
        self.loosened = set(re.findall(r"(?<![\w.>])(\w+)(?:\+\+|--| [*/%|&^]= | (?:<<|>>)= )", self.body)) | set(re.findall(r"(?:\+\+|--)(\w+)", self.body)) | \
            set(re.findall(r"(?<![\w)] )(?<!\*)&(\w+)\b(?!->|\.|\[)", self.body)) | self.twice
        loose = {n for n in self.declared if n not in self.loosened and re.fullmatch(r"(?:const )?(?:s32|u32|char ?\*|u8 ?\*|void ?\*) *", self.declared[n])}

        told = {n: r for n, r in TOLD.get(self.va, {}).items() if n in loose and r in self.records}
        self.types |= told

        def said(name: str) -> list[str]:
            return ([self.params.get(name, "")] if name in self.given else []) + [self.points(e) for e in self.filled[name] if bare(e) not in ("0", name)]
        while new := {name: found.pop() for name in sorted(loose - self.types.keys()) if len(found := set(said(name)) - {""}) == 1}:
            self.types |= new
        while wrong := [n for n, r in self.types.items() if n not in told and set(said(n)) != {r} or not all(self.whole(e, self.s.sizes.get(r) or 1 << 30) for e in self.steps.get(n, []))]:
            for name in wrong:
                del self.types[name]

    def up_to_end(self, at: int) -> str:
        depth = 0
        for i in range(at, len(self.body)):
            c = self.body[i]
            depth += (c in "([") - (c in ")]")
            if depth < 0 or not depth and c in ";,":
                return self.body[at:i]
        return ""

    def run(self) -> str:
        self.learn()
        body, at, out = self.body, 0, []
        for m in ACCESS.finditer(body):
            if m.start() < at or m.start() and re.match(r"[\w)\]]", body[:m.start()].rstrip()[-1:]) and not body[:m.start()].rstrip().endswith(("return", "case")) and body[m.start() - 1] == " " and \
                    body[:m.start()].rstrip()[-1:] != ")":
                continue
            end = self.operand(m.end())
            if end is None or (body[end:end + 1] in ("[", ".") or body[end:end + 2] == "->") and body[m.end()] != "(":
                continue
            new = self.replaced(m[1].strip().replace(" ", ""), body[m.end():end], body, m.start(), end)
            if new:
                out += [body[at:m.start()], new]
                at = end
        self.body = "".join(out) + body[at:]
        cast = collections.defaultdict(collections.Counter)
        for m in re.finditer(r"\(\((\w+) \*\)(\w+)\)->", self.body):
            cast[m[2]][m[1]] += 1
        for name, found in cast.items():            # the text itself takes it for this record everywhere
            if len(found) == 1 and self.reads(name) and name not in self.given and name not in self.twice and (record := next(iter(found))) in self.records and found[record] > 1:
                self.types.setdefault(name, record)
        for name, record in sorted(self.types.items()):
            self.declare(name, record)
        for name in self.given:
            self.parameter(name)
        self.body = self.without_casts(self.body)
        if self.body == self.text[self.at:]:
            return self.text
        head = self.head
        if '"game.h"' not in head and '"records.h"' not in head:
            head = head.replace('#include "match.h"\n', '#include "match.h"\n#include "records.h"\n', 1)
        return head + self.body

    def operand(self, at: int) -> int | None:
        """Where the value ends that a cast before `at` is for"""
        t = self.body
        if t[at] == "(":
            end = paths.closing(t, at) + 1
            while CASTS.fullmatch(t[at:end]):
                at = end
                end = paths.closing(t, at) + 1 if t[at] == "(" else re.compile(r"\w+").match(t, at).end() if re.match(r"\w", t[at]) else at
                if end == at:
                    return None
            return end
        m = re.compile(r"\w+").match(t, at)
        return m.end() if m else None

    def replaced(self, kind: str, e: str, body: str, begin: int, end: int) -> str:
        found = self.field(e, kind)
        if not found:
            return ""
        owner, has, name, rest = found
        has = has.replace(" ", "")
        behind = body[end:end + 6]
        set_here = bool(re.match(r" (?:[-+*/|&^]|<<|>>)?=(?!=)|\+\+|--", behind)) or body[begin - 1:begin] == "&" or body[begin - 2:begin] in ("++", "--")
        if has != kind and (not has.endswith("*") or kind not in ("s32", "u32") or set_here):
            return ""
        if not self.on(f"at {re.sub(r'[^0-9A-Za-z_]+', '_', rest)[:50]}.{name}"):
            return ""
        inner = bare(rest)
        base = f"{inner}->" if inner != "this" and WORD.match(inner) and self.record(self.declared.get(inner, "")) == owner or inner == "this" and "T::" not in self.head[-400:] and self.this == owner else f"(({owner} *){inner if WORD.match(inner) else f'({inner})'})->"
        return ("" if has == kind else f"({kind})") + base + name

    def reads(self, name: str) -> bool:
        """Does the text read a field of the record behind `name`? A method is also called for what only belongs to its class, so that says less."""
        return any(m[2] in {field for _, field, _ in self.s.fields.get(m[1], {}).values()} for m in re.finditer(rf"\(\((\w+) \*\){name}\)->(\w+)\b(?!\()", self.body))

    def without_casts(self, text: str) -> str:
        """`((K *)((s32)e->f))->` is `e->f->` if the field is a `K *` already."""
        at = 0
        while m := re.compile(r"\(\((\w+) \*\)(?=\(\(s32\))").search(text, at):
            at, end = m.end(), paths.closing(text, m.start())
            inner = paths.strip_outer(text[m.end():end]).removeprefix("(s32)")
            base = re.fullmatch(r"(.+)->\w+", inner, re.S)
            whole = base and (re.fullmatch(r"\w+(?:->\w+)*", base[1]) or base[1][0] == "(" and paths.closing(base[1], 0) == len(base[1]) - 1)
            if whole and text[end + 1:end + 3] == "->" and self.points(inner) == m[1] and self.on(f"cast {re.sub(r'[^0-9A-Za-z_]+', '_', inner)[:60]}"):
                text, at = text[:m.start()] + inner + text[end + 1:], m.start()
        return text

    def parameter(self, name: str) -> None:
        """`s32 person` in the definition is a `Person *person` if the headers say so, or else if the function uses it as nothing but that."""
        found = collections.Counter(re.findall(rf"\(\((\w+) \*\){name}\)->", self.body))
        record = self.params.get(name) or next(iter(found), "")
        start = self.head.rfind("\n\n") + 1
        title = re.sub(rf"([(,] ?)[su]32 {name}(?=[,)])", rf"\1{record} *{name}", self.head[start:])
        if record not in self.records or set(found) != {record} or found[record] < 2 or not self.params.get(name) and not self.reads(name) or title == self.head[start:] or not self.on(f"parameter {name}"):
            return
        self.head = self.told(name, record, self.head[:start], title) + title
        self.body = self.retyped(self.body.replace(f"(({record} *){name})->", "\x01->"), name, record)

    def told(self, name: str, record: str, head: str, title: str) -> str:
        """The head, where the class or the line that declares this function gives the parameter the same type"""
        called = re.search(r"(\w+)\([^()]*\)[^()]*$", title)
        for m in reversed(list(re.finditer(rf"(?m)^[^/\n]*\b{called[1]}\(([^()]*)\)", head)) if called else []):
            parts, place = m[1].split(","), self.given.index(name)
            if len(parts) == len(self.given):
                parts[place] = re.sub(r"\b[su]32\b ?", f"{record} *", parts[place])
                head = head[:m.start(1)] + ",".join(parts) + head[m.end(1):]
        return head

    def declare(self, name: str, record: str) -> None:
        """`s32 x` whose use is `((R *)x)->...` is an `R *x`."""
        mark = f"(({record} *){name})->"
        uses = len(re.findall(rf"(?<![\w.>]){name}\b", self.body))
        fills = len(re.findall(rf"(?<![\w.>]){name} = ", self.body))
        line = re.search(rf"(?m)^( +)(?:s32|u32|char \*|u8 \*) ?{name}( = |;)", self.body)
        if name in self.given or not line or self.body.count(mark) * 2 < uses - fills - 1 or not self.on(f"var {name}"):
            return
        text = self.body.replace(mark, "\x01->")
        text = text[:line.start()] + f"{line[1]}{record} *\x01{line[2]}" + text[re.search(rf"(?m)^ +(?:s32|u32|char \*|u8 \*) ?{name}(?: = |;)", text).end():] if text[:line.start()] == self.body[:line.start()] else None
        if text is None:
            return
        self.body = self.retyped(text, name, record)

    def retyped(self, text: str, name: str, record: str) -> str:
        """The text with `name` as a pointer, where its uses as one are marked already: the others get a cast"""
        size = self.s.sizes.get(record) or 1 << 30

        def step(m: re.Match) -> str:
            by, sign = int(m[2] or m[4], 0), (m[1] or m[3])
            return m[0] if by % size else f"\x01{sign * 2}" if by == size else f"\x01 {sign}= {by // size}"
        text = re.sub(rf"(?<![\w.>*]){name} = {name} ([-+]) (\w+)(?=[;,)])|(?<![\w.>*]){name} ([-+])= (\w+)(?=[;,)])", lambda m: step(m) if number(m[2] or m[4]) else m[0], text)
        out, at = [], 0
        for m in re.finditer(rf"(?<![\w.>]){name} = |\x01 = ", text):
            if m.start() < at:
                continue
            depth, i = 0, m.end()
            while depth or text[i] not in ";,)":
                depth += (text[i] in "([") - (text[i] in ")]")
                i += 1
            value = text[m.end():i]
            out += [text[at:m.end()].replace(name + " = ", "\x01 = ") if text[m.start()] != "\x01" else text[at:m.end()], value if value == "0" else f"({record} *)" + (value if re.fullmatch(r"\w+|\([^()]*\)", value) else f"({value})")]
            if plain := re.fullmatch(r"\((?:s32|u32|(?:char|u8|s8|void) \*)\)(\w+|\([^()]*\))", value):      # a cast on a cast that changes nothing
                out[-1] = f"({record} *){plain[1]}"
            at = i
        text = "".join(out) + text[at:]
        text = re.sub(rf"(?<![\w.>]){name}\b( [!=]= 0\b)", "\x01\\1", text)
        text = re.sub(rf"(?<![\w.>]){name}\b", f"(s32){name}", text)
        text = re.sub(rf"(?<=[(,])( ?)\(s32\)\((\(s32\){name} \+ \w+)\)(?=[,)])", r"\1\2", text)
        text = re.sub(rf"\({record} \*\)\(s32\){name}\b(?!->|\[|\.)", name, text)
        return text.replace("\x01", name)


def told(lines: list[str]) -> dict[int, dict[str, str]]:
    out: dict[int, dict[str, str]] = collections.defaultdict(dict)
    for line in lines:
        if m := re.match(r"P ([0-9a-f]{8}) (\w+)=(\w+)", line):
            out[int(m[1], 16)][m[2]] = m[3]
    return dict(out)


def begin(said: dict | None = None) -> None:
    TOLD.update(said or {})
    kinds.shapes()
    kinds.alone()


def emit(job: tuple[int, str, frozenset]) -> tuple[str | None, set[str], str]:
    va, source, off = job
    if "#define" in source or '#include "match.h"' not in source and '#include "game.h"' not in source:
        return None, set(), "lines for the preprocessor"
    try:
        p = Pointed(va, source, off)
        return p.run(), p.sites, ""
    except (AttributeError, KeyError, IndexError, TypeError, RecursionError, ValueError) as e:
        import traceback
        return None, set(), f"crash {type(e).__name__} {e} line {traceback.extract_tb(e.__traceback__)[-1].lineno}"


@functools.cache
def count(text: str) -> int:
    return len(ACCESS.findall(text))


def main() -> None:
    import tidy
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("--only", type=Path)
    parser.add_argument("--rounds", type=int, default=40)
    parser.add_argument("--told", type=Path, help="lines `P 00401000 value_7=Club`: what somebody who read the function says")
    a = parser.parse_args()
    said = told(a.told.read_text(encoding="utf-8").splitlines()) if a.told else {}
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    sources = {va: s for va, s in kinds.sources().items() if (count(s[0]) or CAST.search(s[0])) and (wanted is None or va in wanted)}
    report = tidy.run(sources, a.out, a.rounds, emitting_with=(emit, begin, (said,)), judging=tidy.meaning)
    new = {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in a.out.glob("*/fn_*.cpp")}
    print(f"{sum(new[va] != sources[va][0] for va in new)} sources changed; raw accesses {sum(count(t) for t, _ in sources.values())} -> {sum(count(new.get(va, t)) for va, (t, _) in sources.items())}, "
          f"casts to a record {sum(len(CAST.findall(t)) for t, _ in sources.values())} -> {sum(len(CAST.findall(new.get(va, t))) for va, (t, _) in sources.items())}")
    print(collections.Counter(re.sub(r"\d+|'[^']*'", "~", r.get("why", ""))[:100] for r in report.values() if not r.get("done")).most_common(12))
    print("left off:", collections.Counter(s.split()[0] for r in report.values() for s in r.get("off", ())).most_common(), "of", sum(r["sites"] for r in report.values()))


if __name__ == "__main__":
    main()
