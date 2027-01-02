"""What the headers declare, and which record each value of a source points to.

`Shapes` reads the headers. `Reader` reads one source: `split` takes an address apart into a base, a constant and indices, and `value`
names what an expression holds. `solve` carries the records from what is declared to everything that holds the same value:
("L", function, name) a variable, ("P", function, i) a parameter, ("R", function) a result, ("T", function) the object of a method,
("G", name) a global, ("M", record, offset) a field, ("F", value, offset, steps) what stands behind a pointer of unknown kind."""
from __future__ import annotations

import collections
import functools
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import facts  # noqa: E402
import match  # noqa: E402
from facts import cast_of, number, walk  # noqa: E402

WIDTH = facts.WIDTH | {"f32": 4, "f64": 8}
WORDS = {"s32", "u32", "int"}
FIELD = re.compile(r"    ([A-Za-z_]\w*) (\**)(\w+)(?:\[(\d+)\])?;$")
METHOD = re.compile(r"(?:    |)(?:virtual |static )?([A-Za-z_]\w*) ?(\**) ?(\w+)\((.*)\)(?: throw\(\))?; /[/*] fn_([0-9a-f]{8})")
SCALAR = re.compile(r"extern (?:const )?([A-Za-z_]\w*) (\**)(\w+)(\[\d*\])?;")


NUMERIC = re.compile(r"(?:\w+_)?(?:id|count|year|day|month|fee|score|goals|age|amount|total|wage|flags|colour|width|height|size|length|left|right|top|bottom)(?:_\d+)?")   # no address has such a name


def kind_of(text: str) -> str:
    return re.sub(r"\b(?:const|struct|unsigned|signed)\b|\s", "", text)


def spell(kind: str) -> str:
    """`Club*` as `Club *`"""
    return re.sub(r"(\*+)$", r" \1", kind)


def parameters(text: str) -> list[tuple[str, str]]:
    """(kind, name) of each parameter"""
    out = []
    for part in facts_split(text):
        m = re.fullmatch(r"(?:const )?(?:struct )?(\w+)\s*([*&]*)\s*(\w*)(\[\w*\])?", part.strip())
        out.append((m[1] + m[2] + ("*" if m[4] else ""), m[3]) if m else (part.strip(), ""))
    return [] if out == [("void", "")] else out


def facts_split(text: str) -> list[str]:
    parts, depth, at = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in "([") - (c in ")]")
        if c == "," and not depth:
            parts.append(text[at:i])
            at = i + 1
    return [p for p in (*parts, text[at:]) if p.strip()]


class Shapes:
    def __init__(self, read=match.header):
        self.fields: dict[str, dict[int, tuple[str, str, int]]] = {"Date": {0: ("s16", "day", 0), 2: ("s16", "year", 0), 4: ("s32", "leap", 0)}}
        self.sizes = {"Date": 8}
        self.methods: dict[tuple[str, str], tuple[str, str, list]] = {}
        self.owner: dict[str, tuple[str, str, str, list]] = {}
        self.globals: dict[str, tuple[str, bool]] = {}
        owner, macro, late = "", False, []
        for line in read("records.h").splitlines():
            if m := re.match(r"struct (\w+) \{$", line):
                owner, at = m[1], 0
                self.fields.setdefault(owner, {})
            elif m := re.match(r"#define (\w+)_METHODS\b", line):
                owner, macro = m[1].capitalize(), True
            elif line.startswith("}"):
                if owner:
                    self.sizes.setdefault(owner, at)
                owner = ""
            elif owner and (m := METHOD.match(line)):
                self.function(owner, m)
            elif owner and not macro and at is not None:
                if m := FIELD.match(line):
                    kind = m[1] + m[2]
                    width = 4 if m[2] else WIDTH.get(kind) or self.sizes.get(kind)
                    if width is None:
                        late.append((owner, line))
                        at = None
                    else:
                        self.fields[owner][at] = kind, m[3], int(m[4] or 0)
                        at += width * int(m[4] or 1)
                elif line.strip() and "(" not in line and not line.strip().startswith("//"):
                    late.append((owner, line))
                    at = None
            if macro and not line.endswith("\\"):
                owner, macro = "", False
        self.late = late
        for line in read("functions.h").splitlines():
            if m := METHOD.match(line.removeprefix("extern \"C\" ")):
                self.function("", m)
        for line in read("globals.h").splitlines():
            if m := SCALAR.match(line):
                self.globals[m[3]] = m[1] + m[2], bool(m[4])

    def function(self, owner: str, m: re.Match) -> None:
        said = m[1] + m[2], parameters(m[4])
        self.methods[owner, m[3]] = f"{m[5]}", *said
        self.owner[m[5]] = owner, m[3], *said

    def size(self, kind: str) -> int:
        return 4 if kind.endswith("*") else WIDTH.get(kind) or self.sizes.get(kind) or 0

    def is_record(self, kind: str | None) -> bool:
        return bool(kind) and kind in self.fields

    def at(self, record: str, offset: int) -> tuple[int, str, str, int] | None:
        """(where it begins, kind, name, how many) of the field that covers this offset"""
        starts = self.starts(record)
        import bisect
        i = bisect.bisect_right(starts, offset) - 1
        if i < 0:
            return None
        kind, name, count = self.fields[record][starts[i]]
        return (starts[i], kind, name, count) if offset < starts[i] + self.size(kind) * max(1, count) else None

    @functools.lru_cache(None)
    def starts(self, record: str) -> list[int]:
        return sorted(self.fields[record])


@functools.cache
def shapes() -> Shapes:
    return Shapes()


@functools.cache
def alone() -> dict[str, str]:
    return match.addresses(*match.headers())


FAMILY = {"club": {"Club"}, "nation": {"Nation"}, "competition": {"Competition"}, "division": {"Competition"}, "stadium": {"Stadium"},
          **dict.fromkeys(("person", "manager", "staff", "chairman", "scout", "coach", "physio"), {"Person", "NonPlayer"}), "player": {"Person", "Player"},
          **dict.fromkeys(("surname", "forename", "nickname"), {"PersonName"})}
PLAIN = {"Club", "Person", "Nation", "Competition", "Finance", "Finance2", "Finance3", "Preferences", "Player", "NonPlayer", "Stadium", "PersonName", "City", "Continent"}
THINGS = {"contract", "contracts", "stream", "font", "date", "price", "fee", "offer", "offers", "fixture", "fixtures", "match", "slot", "engine", "profile", "pool", "graphics", "memory",
          "leap", "award", "awards", "score", "entry", "table", "list", "news", "human", "glyph", "date", "report", "page", "early", "rounds", "round", "stage", "key", "bitmap", "filter"}


def speaks_against(name: str, record: str, result: bool = False) -> bool:
    """Whether a name contradicts the record that a value is taken to point to: many records have a number at offset 0, so the offsets
    alone deceive. A function that gives such a record has to say so in its name."""
    if record not in PLAIN:
        return False
    word = re.sub(r"(?:_\d+)+$", "", name)
    last = word.split("_")[-1]
    if last in FAMILY:
        return record not in FAMILY[last]
    return last in THINGS or word.startswith(("is_", "has_")) or result and last not in ("team", "opponent", "holder", "winner", "owner", "name", "finances", "city", "continent", "preferences", "seller", "buyer")


def defined(unit, name: str = ""):
    """The definition of the function of a source, by its address or by its name in the headers; a constructor or a destructor has neither"""
    name = name or shapes().owner.get(f"{unit.va:08x}", ("", ""))[1]
    wanted = [rf"(?:\w+::)?{name}" if name else "", rf"(?:\w+::)?fn_{unit.va:08x}(?:_[0-9a-f]{{8}})?"]
    found = made = None
    for n in unit.root.named_children:
        if n.type == "linkage_specification" and n.child_by_field_name("body").type == "function_definition":
            n = n.child_by_field_name("body")
        if n.type == "function_definition":
            head = unit.data[n.start_byte:n.child_by_field_name("body").start_byte].decode("latin-1")
            if any(w and re.search(rf"\b{w}\(", head) for w in wanted):
                found = n
            elif re.search(rf"\b(\w+)::~?\1\(|// fn_{unit.va:08x}\b", head):
                made = n
    return found or made


class Reader:
    """One source with the types it declares; `known` says which record a value points to where the source does not."""

    def __init__(self, va: int, source: str, tree_parser):
        self.va, self.fn, self.s = va, f"{va:08x}", shapes()
        self.u = facts.Unit.__new__(facts.Unit)
        name = self.s.owner.get(self.fn, ("", ""))
        self.u.va, self.u.source = va, source
        self.u.data = facts.grouped(facts.bracketed(source)).encode("latin-1", "replace")
        self.u.root = tree_parser.parse(facts.certain(self.u.data)).root_node
        self.u.types, self.u.params, self.u.arrays, self.u.scalars, self.u.function = {}, [], {}, {}, None
        self.owner = name[0]
        self.u.function = defined(self.u, name[1])
        if self.u.function is not None:
            n = self.u.function
            self.said = (re.search(r"(\w+)::", self.u.data[n.start_byte:n.child_by_field_name("body").start_byte].decode("latin-1")) or [None, ""])[1]
        if self.u.function is not None:
            self.u.declared()
            self.types = {k: kind_of(v) for k, v in self.u.types.items()}
            self.arrays = {k: kind_of(v.split("[")[0]) for k, v in self.u.arrays.items() if v.count("[") == 1}
        self.own = set(re.findall(r"(?m)^(?:struct|union) (\w+) \{", source))

    def text(self, n) -> str:
        return self.u.text(n)

    def bare(self, n):
        while n.type == "parenthesized_expression" and len(n.named_children) == 1:
            n = n.named_children[0]
        return n

    # --- declared types -----------------------------------------------------------------------------------------------

    def static(self, n) -> str | None:
        t = n.type
        if t == "parenthesized_expression":
            return self.static(n.named_children[0]) if len(n.named_children) == 1 else None
        if cast := cast_of(self.u, n):
            return kind_of(cast[0])
        if t == "this":
            return (self.said if self.said not in self.own else "T") + "*"
        if t == "identifier":
            name = self.text(n)
            if name in self.types:
                return self.types[name]
            if name in self.arrays:
                return self.arrays[name] + "*"
            if name in self.u.arrays:
                return None
            if found := self.s.globals.get(name):
                return found[0] + ("*" if found[1] else "")
            return None
        if t == "number_literal":
            return "s32"
        if t == "field_expression":
            if found := self.field(n):
                _, _, kind, count = found
                return kind + ("*" if count else "")
            return None
        if t == "subscript_expression":
            kind = self.static(n.child_by_field_name("argument"))
            return kind[:-1] if kind and kind.endswith("*") else None
        if t == "pointer_expression":
            kind = self.static(n.child_by_field_name("argument"))
            if self.text(n)[0] == "&":
                return kind + "*" if kind else None
            return kind[:-1] if kind and kind.endswith("*") else None
        if t == "call_expression":
            found = self.callee(n)
            return found[1] if found else None
        if t == "new_expression":
            return kind_of(self.text(n.child_by_field_name("type"))) + "*"
        if t == "assignment_expression":
            return self.static(n.child_by_field_name("left"))
        if t == "conditional_expression":
            return self.static(n.child_by_field_name("consequence"))
        if t == "binary_expression" and self.text(n.child_by_field_name("operator")) in "+-":
            for side in ("left", "right"):
                if (kind := self.static(n.child_by_field_name(side))) and kind.endswith("*"):
                    return kind
            return "s32"
        return None

    def field(self, n) -> tuple[str, int, str, int] | None:
        """(record, offset, kind, count) of `x->f`"""
        kind = self.static(n.child_by_field_name("argument"))
        if not kind:
            return None
        record = kind.rstrip("*")
        if record in self.own or not self.s.is_record(record):
            return None
        name = self.text(n.child_by_field_name("field"))
        return next(((record, at, k, c) for at, (k, f, c) in self.s.fields[record].items() if f == name), None)

    def callee(self, n) -> tuple[str, str, list] | None:
        """(address, result, parameters) of a call"""
        f = self.bare(n.child_by_field_name("function"))
        if f.type == "field_expression":
            name = self.text(f.child_by_field_name("field"))
            kind = (self.static(f.child_by_field_name("argument")) or "").rstrip("*")
            if kind not in self.own and (found := self.s.methods.get((kind, name))):
                return found
        elif f.type in ("identifier", "qualified_identifier"):
            name = self.text(f).split("::")[-1]
            if f.type == "identifier" and (found := self.s.methods.get((self.said, name)) or self.s.methods.get(("", name))):
                return found
        else:
            return None
        address = name[3:] if facts.FN.match(name) else alone().get(name, "")[3:]
        if (found := self.s.owner.get(address)) is None:
            return None
        return address, "", found[3]        # declared here in another way: what it gives is not told

    # --- addresses ----------------------------------------------------------------------------------------------------

    def terms(self, n, scale: int = 1, sign: int = 1):
        """The parts of a sum in bytes: (part, factor)"""
        n = self.bare(n)
        if cast := cast_of(self.u, n):
            to = kind_of(cast[0])
            if to in WORDS or to.endswith("*"):
                yield from self.terms(cast[1], scale, sign)
                return
        if n.type == "binary_expression" and (op := self.text(n.child_by_field_name("operator"))) in "+-":
            left, right = n.child_by_field_name("left"), n.child_by_field_name("right")
            a, b = self.static(left), self.static(right)
            step_a = self.s.size(b[:-1]) or 1 if b and b.endswith("*") else 1
            step_b = self.s.size(a[:-1]) or 1 if a and a.endswith("*") else 1
            yield from self.terms(left, scale * step_a, sign)
            yield from self.terms(right, scale * step_b, sign if op == "+" else -sign)
            return
        if n.type == "pointer_expression" and self.text(n)[0] == "&":
            yield from self.place(self.bare(n.child_by_field_name("argument")), scale, sign)
            return
        if n.type == "field_expression" and (found := self.field(n)) and found[3]:         # an array stands for its address
            yield from self.place(n, scale, sign)
            return
        yield n, scale * sign

    def place(self, n, scale, sign):
        """The parts of the address of `x->f`, `x[i]` or `*x`"""
        if n.type == "field_expression" and (found := self.field(n)):
            base = n.child_by_field_name("argument")
            yield found[1], scale * sign
            if self.text(n.child_by_field_name("operator")) == "->":
                yield from self.terms(base, scale, sign)
            else:
                yield from self.place(self.bare(base), scale, sign)
        elif n.type == "subscript_expression" and (kind := self.static(a := n.child_by_field_name("argument"))) and kind.endswith("*") and (size := self.s.size(kind[:-1])):
            yield from self.terms(a, scale, sign)
            i = n.child_by_field_name("indices") or n.child_by_field_name("index")
            yield from self.terms(i.named_children[0] if i.type == "subscript_argument_list" else i, scale * size, sign)
        elif n.type == "pointer_expression" and self.text(n)[0] == "*":
            yield from self.terms(n.child_by_field_name("argument"), scale, sign)
        else:
            yield ("&", n), scale * sign

    def split(self, n) -> tuple[list, int, list]:
        """(what may be the base, constant, [(index, step)]) of an address"""
        bases, constant, steps = [], 0, []
        for part, factor in self.terms(n):
            if isinstance(part, int):
                constant += part * factor
            elif isinstance(part, tuple):
                bases.append(part)
            elif (c := number(self.text(part))) is not None:
                constant += c * factor
            else:
                step, inner = self.factor(part)
                kind = self.static(part)
                if factor * step == 1 and (kind is None or kind in WORDS or kind.endswith("*")) and self.value(part) is not None:
                    bases.append(part)
                else:
                    steps.append((inner, factor * step))
        return bases, constant, steps

    def factor(self, n):
        """(K, x) for `x * K`, also written with shifts"""
        n = self.bare(n)
        if (cast := cast_of(self.u, n)) and kind_of(cast[0]) in WORDS and self.bare(cast[1]).type == "binary_expression":
            return self.factor(cast[1])
        if n.type == "binary_expression":
            op, right = self.text(n.child_by_field_name("operator")), number(self.text(n.child_by_field_name("right")))
            if right is not None and op in ("*", "<<"):
                k, inner = self.factor(n.child_by_field_name("left"))
                return (k * right if op == "*" else k << right), inner
        return 1, n

    def value(self, n):
        """The name of the value that an expression holds, None where there is none"""
        if isinstance(n, tuple):
            return None
        n = self.bare(n)
        if cast := cast_of(self.u, n):
            to = kind_of(cast[0])
            return self.value(cast[1]) if to in WORDS or to.endswith("*") else None
        t = n.type
        if t == "this":
            return "T", self.fn
        if t == "identifier":
            name = self.text(n)
            if name in self.types:
                kind = self.types[name]
                return ("L", self.fn, name) if kind in WORDS or kind.endswith("*") else None
            if found := self.s.globals.get(name):
                return ("A" if found[1] else "G", name) if found[1] or found[0] in WORDS or found[0].endswith("*") else None
            return None
        if t == "field_expression":
            found = self.field(n)
            return ("M", found[0], found[1]) if found and not found[3] and (found[2] in WORDS or found[2].endswith("*")) else None
        if t in ("pointer_expression", "subscript_expression"):
            if self.text(n)[0] == "&" or self.s.size(self.static(n) or "") != 4 or self.static(n) == "float":
                return None
            return self.held([*self.place(n, 1, 1)])
        if t == "call_expression":
            found = self.callee(n)
            return ("R", found[0]) if found else None
        if t == "new_expression":
            m = re.search(r"\bfn_([0-9a-f]{8})", self.text(n))
            return ("T", m[1]) if m else None
        if t == "assignment_expression":
            return self.value(n.child_by_field_name("left"))
        if t == "conditional_expression":
            return self.value(n.child_by_field_name("consequence")) or self.value(n.child_by_field_name("alternative"))
        return None

    def held(self, parts):
        """What stands at the address with these parts"""
        bases, constant, steps = [], 0, []
        for part, factor in parts:
            if isinstance(part, int):
                constant += part * factor
            elif isinstance(part, tuple):
                bases.append(part)
            elif (c := number(self.text(part))) is not None:
                constant += c * factor
            else:
                step, inner = self.factor(part)
                kind = self.static(part)
                if factor * step == 1 and (kind is None or kind in WORDS or kind.endswith("*")) and self.value(part) is not None:
                    bases.append(part)
                else:
                    steps.append(abs(factor * step))
        if len(bases) != 1:
            return None
        if isinstance(bases[0], tuple):
            n = bases[0][1]
            return self.value(n) if not constant and not steps and n.type == "identifier" else None
        base = self.value(bases[0])
        if base[0] == "A":
            return ("G", base[1]) if not constant and not steps else None
        return "F", base, constant, tuple(steps)

    # --- what the source says ------------------------------------------------------------------------------------------

    def is_number(self, n) -> bool:
        n = self.bare(n)
        c = number(self.text(n).replace(" ", "").lstrip("-"))
        if c is not None:
            return c != 0
        kind = self.static(n)
        if kind in ("s8", "u8", "s16", "u16", "float", "double", "char"):
            return True
        return n.type == "binary_expression" and self.text(n.child_by_field_name("operator")) in ("*", "/", "%", "&", "|", "^", "<<", ">>", "<", ">", "==", "!=", "&&", "||", "<=", ">=")

    def facts(self) -> dict:
        equal, access, numbers, strides = [], [], set(), []

        def step(x, right) -> None:
            """`entry = entry + 45`: rows of 45 bytes"""
            bases, constant, steps = self.split(right)
            if x and len(bases) == 1 and not steps and abs(constant) > 8 and self.value(bases[0]) == x:
                strides.append((x, abs(constant)))

        def same(a, b) -> None:
            x, y = self.value(a) if not isinstance(a, tuple) else a, self.value(b)
            if x and y:
                equal.append((x, y))
            elif x and self.is_number(b):
                numbers.add(x)
        for n in walk(self.u.function.child_by_field_name("body")):
            t = n.type
            if t == "assignment_expression":
                op = self.text(n.child_by_field_name("operator"))
                if op == "=":
                    same(n.child_by_field_name("left"), n.child_by_field_name("right"))
                    if self.bare(n.child_by_field_name("right")).type == "binary_expression":
                        step(self.value(n.child_by_field_name("left")), n.child_by_field_name("right"))
                elif op not in ("+=", "-=") and (x := self.value(n.child_by_field_name("left"))):
                    numbers.add(x)
            elif t == "init_declarator" and (d := n.child_by_field_name("declarator")).type in ("identifier", "pointer_declarator"):
                name = self.text(d).lstrip("* ")
                if name in self.types and (self.types[name] in WORDS or self.types[name].endswith("*")) and (v := n.child_by_field_name("value")):
                    same(("L", self.fn, name), v)
            elif t == "call_expression" and (found := self.callee(n)):
                for i, a in enumerate(n.child_by_field_name("arguments").named_children):
                    if a.type != "comment":
                        same(("P", found[0], i), a)
                f = self.bare(n.child_by_field_name("function"))
                if f.type == "field_expression" and (x := self.value(f.child_by_field_name("argument"))):
                    equal.append((("T", found[0]), x))
            elif t == "return_statement" and n.named_children:
                same(("R", self.fn), n.named_children[0])
            elif t == "binary_expression":
                op = self.text(n.child_by_field_name("operator"))
                a, b = n.child_by_field_name("left"), n.child_by_field_name("right")
                if op in ("==", "!="):
                    same(a, b)
                elif op in ("*", "/", "%", "&", "|", "^", "<<", ">>"):
                    numbers |= {x for x in (self.value(a), self.value(b)) if x}
            if t in ("pointer_expression", "subscript_expression") and self.text(n)[0] != "&" and (kind := self.static(n)) and kind != "T":
                bases, constant, steps = self.split_place(n)
                if len(bases) == 1 and not isinstance(bases[0], tuple) and (x := self.value(bases[0])):
                    access.append((x, constant, kind, tuple(abs(k) for _, k in steps)))
        for i, p in enumerate(self.u.params):
            equal.append((("P", self.fn, i), ("L", self.fn, p)))
        return {"equal": equal, "access": access, "numbers": numbers, "strides": strides, "structs": set(re.findall(r"^struct (\w+) \{", self.u.source, re.M)), "params": self.u.params, "types": self.types}

    def split_place(self, n):
        bases, constant, steps = [], 0, []
        for part, factor in self.place(n, 1, 1):
            if isinstance(part, int):
                constant += part * factor
            elif isinstance(part, tuple):
                bases.append(part)
            elif (c := number(self.text(part))) is not None:
                constant += c * factor
            else:
                step, inner = self.factor(part)
                kind = self.static(part)
                if factor * step == 1 and (kind is None or kind in WORDS or kind.endswith("*")) and self.value(part) is not None:
                    bases.append(part)
                else:
                    steps.append((inner, factor * step))
        return bases, constant, steps


_PARSER = None


def start() -> None:
    global _PARSER
    match.in_background()
    _PARSER = facts.parser()


def read(job: tuple[int, str]):
    va, source = job
    r = Reader(va, source, _PARSER)
    if r.u.function is None:
        return va, None
    return va, r.facts()


class Solved:
    """Which record each value points to"""

    def __init__(self, found: dict[int, dict]):
        self.s, self.found = shapes(), found
        self.known: dict[tuple, str] = {}
        self.fixed: set[tuple] = set()
        self.names = {(f"{va:08x}", i): p for va, f in found.items() for i, p in enumerate(f["params"])}
        for va, f in found.items():
            for name, kind in f["types"].items():
                if kind.endswith("*") and kind[:-1] != "T":
                    self.fix(("L", f"{va:08x}", name), kind)
        for address, (owner, _, result, _) in self.s.owner.items():
            if owner:
                self.known["T", address] = owner
                self.fixed.add(("T", address))
            if result.endswith("*"):
                self.fix(("R", address), result)
        for name, (kind, many) in self.s.globals.items():
            if not many and kind.endswith("*"):
                self.fix(("G", name), kind)
            elif many:
                self.fixed.add(("A", name))
        for record, fields in self.s.fields.items():
            for at, (kind, name, _) in fields.items():
                if kind.endswith("*"):
                    self.fix(("M", record, at), kind)
                elif NUMERIC.fullmatch(name):
                    self.fixed.add(("M", record, at))
        self.fixed |= {("G", name) for name in self.s.globals if NUMERIC.fullmatch(name)}
        self.fixed |= {("L", f"{va:08x}", name) for va, f in found.items() for name in f["types"] if NUMERIC.fullmatch(name)}
        self.numbers = {self.node(x) for f in found.values() for x in f["numbers"]}
        self.refused: set[tuple] = set()

    def gives_memory(self, address: str) -> bool:
        """Functions whose result is of the caller's own kind"""
        return bool(re.search(r"alloc|memory|^get_item|^get_slot|^fn_", self.s.owner.get(address, ("", "fn_"))[1]))

    def against(self, node, record: str) -> bool:
        """Whether the name of a value speaks against a record"""
        if node[0] in "LGA":
            return speaks_against(node[-1], record)
        if node[0] == "R" and node[1] in self.s.owner:
            return speaks_against(self.s.owner[node[1]][1], record, result=True)
        if node[0] == "M" and node[1] in self.s.fields and (field := self.s.at(node[1], node[2])):
            return speaks_against(field[2], record)
        return False

    def fix(self, node, kind: str) -> None:
        if self.against(node, kind[:-1]):
            return
        self.fixed.add(node)
        if self.s.is_record(kind[:-1]):
            self.known[node] = kind[:-1]

    def node(self, x):
        if x[0] == "P":
            name = self.names.get((x[1], x[2]))
            return ("L", x[1], name) if name else x
        if x[0] == "F":
            base = self.node(x[1])
            record = self.known.get(base)
            if record and record in self.s.fields:
                size = self.s.size(record)
                rest = [k for k in x[3] if k != size]
                if not rest:
                    return "M", record, x[2]
                field = self.s.at(record, x[2])
                if rest == [4] and field and field[3] and self.s.size(field[1]) == 4:
                    return "M", record, field[0]
            return "F", base, x[2], x[3]
        return x

    def uses(self) -> dict:
        out = collections.defaultdict(collections.Counter)
        for f in self.found.values():
            for x, at, kind, steps in f["access"]:
                out[self.node(x)][at, kind, steps] += 1
        return out

    def fits(self, uses, record: str) -> bool:
        """Whether what is read and written behind a pointer agrees with the fields of a record"""
        size, good, bad = self.s.size(record), 0, 0
        for (at, kind, steps), n in uses.items():
            if not steps and size and not 0 <= at < size:
                bad += n
                continue
            field = self.s.at(record, at)
            if field is None or field[2].startswith("unknown_"):
                bad += n * .1
                continue
            begin, has, _, many = field
            width = self.s.size(has)
            if self.s.size(kind) == width and (at - begin) % width == 0:
                good += n
            else:
                bad += n
        return bad <= .15 * (good + bad)

    def run(self, rounds: int = 14) -> None:
        pairs = list(dict.fromkeys(p for f in self.found.values() for p in f["equal"]))
        for turn in range(rounds):
            uses, votes = self.uses(), collections.defaultdict(collections.Counter)
            for a, b in pairs:
                a, b = self.node(a), self.node(b)
                x, y = self.known.get(a), self.known.get(b)
                if x and b not in self.fixed:
                    votes[b][x] += 1
                if y and a not in self.fixed:
                    votes[a][y] += 1
            changed = 0
            for node, said in votes.items():
                if node[0] == "A" or node in self.numbers and node[0] != "T":
                    continue
                if node[0] == "R" and (len(said) > 1 or self.gives_memory(node[1])):
                    continue
                best = next((r for r, n in said.most_common() if r in self.s.fields and n >= .75 * said.total() and (node, r) not in self.refused and not self.against(node, r) and self.fits(uses.get(node, {}), r)), None)
                if best and self.known.get(node) != best:
                    self.known[node] = best
                    changed += 1
            print(f"round {turn + 1}: {changed} new, {len(self.known)} known", flush=True)
            if changed < 5:
                break


def sources() -> dict[int, tuple[str, bool]]:
    return {va: (text, folder == "src") for folder in ("src", "plays") for va, text in match.load(match.HERE / folder).items()}


def gather(texts: dict[int, str], workers: int = 14) -> dict[int, dict]:
    from concurrent.futures import ProcessPoolExecutor
    with ProcessPoolExecutor(workers, initializer=start) as pool:
        return {va: f for va, f in pool.map(read, sorted(texts.items(), key=lambda t: -len(t[1])), chunksize=8) if f}


if __name__ == "__main__":
    import time
    begun = time.time()
    found = gather({va: t for va, (t, _) in sources().items()})
    print(len(found), "read", round(time.time() - begun), "s; fields not understood:", len(shapes().late), shapes().late[:5])
    solved = Solved(found)
    solved.run()
    told, by = collections.Counter(), collections.Counter()
    for f in found.values():
        for x, at, kind, steps in f["access"]:
            n = solved.node(x)
            r = solved.known.get(n)
            field = r and solved.s.at(r, at)
            what = "unknown base " + n[0] if not r else "no field" if not field else "padding" if field[2].startswith("unknown_") else "other width" if solved.s.size(kind) != solved.s.size(field[1]) else "field"
            told[what] += 1
            if not r:
                by[n[:2] if n[0] in "GA" else n[0]] += 1
    print(told.most_common())
    print(by.most_common(30))
    print(round(time.time() - begun), "s")
