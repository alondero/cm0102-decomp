"""Do two versions of a function do the same? The check for every search that otherwise only compares instructions.

    keeps_meaning(before, after)        C++ sources or trees: True or False
    differences(before, after)          the reasons, empty where they do the same

A draft with fewer different instructions can be another program: a variable split although a loop brings its later value back, a
value written out although what it reads has changed. So the effects of both are compared (stores, calls, conditions, results), and
in them every variable is replaced by what it stands for. Names, copies, the form of loops and conditions do not count."""
from __future__ import annotations

import functools
import hashlib
import re

import lives
import rewrite
from pycparser import c_ast as A
from pycparser import c_generator
from pycparser.c_parser import CParser, ParseError

TYPES = "".join(f"typedef {c} {name}; " for name, c in {"s8": "signed char", "u8": "unsigned char", "s16": "short", "u16": "unsigned short",
                                                        "s32": "int", "u32": "unsigned int", "s64": "long long",
                                                        "u64": "unsigned long long"}.items())
# What our drafts have of C++, in C with the same variables; an object that is made is the result of a call
CPP = ((r"\bstruct (?=\w+ \*)", ""), (r"(?:::)?\bnew ?\([^;]*?\) (?=\w+\()", ""), (r"\bnew (?=\w+\()", ""), (r"\bnew \w+(?=[;)])", "made()"),
       (r"(?<=[ =(!])::(?=\w)", ""), (r"__(?:stdcall|cdecl|fastcall) ", ""), (r"\b(0x[0-9a-fA-F]+|\d+)u?i64\b", r"\1"),
       (r"^( +)([A-Z]\w*|fn_\w+) (\w+)\((.*)\);$", r"\1\2 \3 = made(\4);"), (r"(?<![\w>.])[A-Z]\w*\(", "made("))
LONGEST = 60_000        # characters of a source; twice as many take half a minute
SHORT = {"s8", "u8", "s16", "u16", "float", "char", "short", "signed char", "unsigned char", "unsigned short"}
ROUNDS = 4              # how far values that depend on each other are followed
TABLE: list[dict] = [{}]        # the parts of all values, for the functions that are compared
NEGATED = {"==": "!=", "!=": "==", "<": ">=", ">=": "<", ">": "<=", "<=": ">"}


def read(text: str):
    """(tree of the last function of a C++ source, line of the text in which its first line stands), or None where it cannot be read"""
    found = list(re.finditer(r"^(\S.*)\((.*)\)\n?\s*\{$", text, re.M))
    if not found or len(text) > LONGEST:
        return None
    m, body = found[-1], text[found[-1].end() - 1:]
    for cpp, c in CPP:
        body = re.sub(cpp, c, body, flags=re.M)
    names = {"T", *re.findall(r"^ +(?:static )?([A-Z]\w*|fn_\w+) \w+(?:[;\[]| = )", body, re.M), *re.findall(r"\(([A-Z]\w*) \*+\)", body)}
    before = TYPES + "".join(f"typedef struct {n}_ {n}; " for n in sorted(names)) + f"int f({re.sub('&', '*', m[2]) or 'void'}) "
    try:
        return CParser().parse(before + body), text.count("\n", 0, m.end())
    except (ParseError, AttributeError, AssertionError):
        return None


class Values:
    """What a function does: its stores, calls, conditions and results, each written with the values of the variables instead of their
    names. A value is a sum {part: factor}; the part 0 is the number 1. A variable that several settings reach is the choice between
    them, and one that a loop raises by a number is its first value and so much for every round. `table` is shared by the functions
    that are compared."""

    def __init__(self, fn, table: dict):
        self.table, self.fn, self.known = table, fn, {}
        self.own, self.inside = self.part("own memory"), self.part("in own memory")
        assert self.own == ((1, 1),), "the first entry of the table"
        params = [d.name for d in fn.decl.type.args.params if isinstance(d, A.Decl)] if fn.decl.type.args else []
        taken = {n.name for x in rewrite.walk(fn.body) if isinstance(x, A.UnaryOp) and x.op == "&" for n in rewrite.walk(x.expr) if isinstance(n, A.ID)}
        self.kinds = {**{name: "s32" for name in params if name not in taken}, **lives.plain(fn)}
        self.buffers = {d.name for d in rewrite.walk(fn.body) if isinstance(d, A.Decl) and isinstance(d.type, A.ArrayDecl)}
        self.start = {name: self.part("given", k) for k, name in enumerate(params)}
        self.flow = lives.Flow(fn, set(self.kinds))
        self.reach = self.settings()
        self.done: dict = {}                    # step -> variables after it
        self.effects: list[tuple] = []          # (what, values, node)
        self.choices: dict = {}                 # part -> settings (step, name) it is one of
        for at in reversed(range(len(self.flow.nodes))):
            self.after(at)
        read = {(k, name) for at, reads in enumerate(self.flow.reads) for name in reads for k in self.reach[at].get(name, ())}
        self.unread = {(k, name) for k, may in enumerate(self.flow.may_set) for name in may if self.reach[k] or k == self.flow.begin} - read
        self.unset = sorted(self.flow.needed()[self.flow.begin] - set(params))

    def settings(self) -> list[dict]:
        """For each step: variable -> the steps that may have set it last; -1 is the start"""
        flow, out = self.flow, [{} for _ in self.flow.nodes]
        for name in self.kinds:
            for at in [-1, *(k for k, may in enumerate(flow.may_set) if name in may)]:
                todo, seen = [flow.begin] if at < 0 else list(flow.then[at]), set()
                while todo:
                    k = todo.pop()
                    if k in seen:
                        continue
                    seen.add(k)
                    out[k].setdefault(name, set()).add(at)
                    if name not in flow.sets[k]:
                        todo += flow.then[k]
        return out

    # values: tuples ((part, factor), ...), sorted
    def part(self, *what) -> tuple:
        return ((self.table.setdefault(what, len(self.table) + 1), 1),)

    @staticmethod
    def sum(*some) -> tuple:
        """of (value, factor). At which number of bytes something lies in the memory of the function itself is not looked at: buffers
        may be put together."""
        out: dict = {}
        for value, factor in some:
            for part, n in value:
                out[part] = out.get(part, 0) + n * factor
        if out.get(1) == 1:
            out.pop(0, None)
        return tuple(sorted((p, n) for p, n in out.items() if n))

    @staticmethod
    def number(n) -> tuple:
        return ((0, n),) if n else ()

    @staticmethod
    def constant(value: tuple):
        return 0 if not value else value[0][1] if len(value) == 1 and value[0][0] == 0 else None

    def one_of(self, *some) -> tuple:
        some = tuple(sorted(set(some)))
        return some[0] if len(some) == 1 else self.part("one of", some)

    def before(self, at: int, name: str) -> tuple:
        came = self.reach[at].get(name, set())
        if len(came) == 1 and (k := next(iter(came))) not in self.done.get("now", ()):
            return self.set_at(k, name)
        value = self.part("choice", name, frozenset(came), id(self))
        self.choices[value[0][0]] = [(k, name) for k in sorted(came)]
        return value

    def set_at(self, at: int, name: str) -> tuple:
        return self.start.get(name, self.part("unset")) if at < 0 else self.after(at).get(name, self.part("unset"))

    def after(self, at: int) -> dict:
        if at not in self.done:
            now = self.done.setdefault("now", set())
            now.add(at)
            here: dict = {}
            for node in self.flow.nodes[at]:
                test = len(self.flow.then[at]) > 1 and not isinstance(node, A.Assignment)
                if isinstance(node, A.Decl):
                    if node.init is not None:
                        self.put(at, here, node.name, self.value(at, here, node.init))
                elif test:
                    self.test(at, here, node)
                else:
                    value = self.value(at, here, node)
                    if self.flow.then[at] == [self.flow.end] and self.is_result(node):
                        self.effects.append(("result", (value,), node))
            now.discard(at)
            self.done[at] = here
        return self.done[at]

    def is_result(self, node) -> bool:
        if not hasattr(self, "results"):
            self.results = {id(n.expr) for n in rewrite.walk(self.fn.body) if isinstance(n, A.Return) and n.expr is not None}
        return id(node) in self.results

    def put(self, at: int, here: dict, name: str, value: tuple) -> tuple:
        kind = self.kinds.get(name)
        if kind is None:
            self.effects.append(("store", (self.inside, value), None))
            return value
        here[name] = self.cast(kind, value)
        return here[name]

    def cast(self, kind: str, value: tuple) -> tuple:
        if kind not in SHORT:
            return value
        n = self.constant(value)
        if isinstance(n, int) and kind[1:].isdigit():
            size = 1 << int(kind[1:])
            n %= size
            return self.number(n - size if kind[0] == "s" and n >= size // 2 else n)
        inner = self.names().get(value[0][0]) if len(value) == 1 and value[0][1] == 1 else None
        return value if inner and inner[:2] in (("memory", kind), ("cast", kind)) else self.part("cast", kind, value)

    def names(self) -> dict:
        if len(self.table) != len(getattr(self, "_names", ())):
            self._names = {n: what for what, n in self.table.items()}
        return self._names

    def test(self, at: int, here: dict, node) -> None:
        """The parts of a condition, whichever way round it asks"""
        if isinstance(node, A.UnaryOp) and node.op == "!":
            return self.test(at, here, node.expr)
        if isinstance(node, A.BinaryOp) and node.op in ("&&", "||"):
            self.test(at, here, node.left)
            old = dict(here)
            self.test(at, here, node.right)
            self.maybe(at, here, old)
            return None
        value = self.value(at, here, node)
        asked = self.names().get(value[0][0]) if len(value) == 1 and value[0][1] == 1 else None
        if not asked or asked[0] not in ("less", "differs"):
            value = self.compared("!=", value, ())
        self.effects.append(("condition", (value,), node))

    def compared(self, op: str, left: tuple, right: tuple) -> tuple:
        """left - right against 0, the same for a question and its opposite"""
        d = self.sum((left, 1), (right, -1))
        if op in ("==", "!="):
            if (n := self.constant(d)) is not None:
                return self.number(int(bool(n)))
            return self.part("differs", min(d, self.sum((d, -1))))
        if op in (">", "<="):           # l > r: r - l < 0; the opposite, l <= r: l - r - 1 < 0
            d = self.sum((d, -1))
        if (n := self.constant(d)) is not None:
            return self.number(int(n < 0 if op in ("<", ">") else n >= 0))
        return self.part("less", min(d, self.sum((d, -1), (self.number(1), -1))))

    def maybe(self, at: int, here: dict, old: dict) -> None:
        """What was set only on one way"""
        for name in here:
            if here[name] != old.get(name):
                here[name] = self.one_of(here[name], old[name] if name in old else self.before(at, name))

    def value(self, at: int, here: dict, n) -> tuple:
        again = lambda x: self.value(at, here, x)  # noqa: E731
        if isinstance(n, A.Constant):
            text = n.value.rstrip("uUlL")
            if n.type == "char":
                return self.part("text", n.value)
            if n.type == "string" or n.type in ("float", "double", "long double"):
                try:
                    f = float(text.rstrip("fF"))
                except ValueError:
                    return self.part("text", n.value)
                return self.number(int(f)) if f.is_integer() else self.part("number", f)
            return self.number(int(text, 0 if text[:2].lower() == "0x" or not text.startswith("0") else 8))
        if isinstance(n, A.ID):
            if n.name in self.kinds:
                return here[n.name] if n.name in here else self.before(at, n.name)
            return self.part("global", n.name) if re.match(r"(g|fn|vt)_[0-9a-f]{8}", n.name) else self.own if n.name in self.buffers else self.inside
        if isinstance(n, A.Cast):
            to = n.to_type.type
            return self.cast(" ".join(to.type.names), again(n.expr)) if isinstance(to, A.TypeDecl) and isinstance(to.type, A.IdentifierType) else again(n.expr)
        if isinstance(n, A.Assignment):
            value = again(n.rvalue)
            if n.op != "=":
                value = self.worked(n.op[:-1], again(n.lvalue), value)
            if isinstance(n.lvalue, A.ID) and n.lvalue.name in self.kinds:
                return self.put(at, here, n.lvalue.name, value)
            self.effects.append(("store", (again(n.lvalue), value), n))
            return value
        if isinstance(n, A.UnaryOp):
            if n.op in lives.STEPS:
                old = again(n.expr)
                new = self.sum((old, 1), (self.number(1), 1 if "+" in n.op else -1))
                if isinstance(n.expr, A.ID) and n.expr.name in self.kinds:
                    self.put(at, here, n.expr.name, new)
                else:
                    self.effects.append(("store", (old, new), n))
                return old if n.op[0] == "p" else new
            if n.op == "sizeof":
                return self.part("size")
            value = again(n.expr)
            if value in (self.own, self.inside) and n.op in "*&":
                return self.inside if n.op == "*" else self.own
            if n.op == "*":
                kind = n.expr.to_type.type.type if isinstance(n.expr, A.Cast) and isinstance(n.expr.to_type.type, A.PtrDecl) else None
                kind = " ".join(kind.type.names) if isinstance(kind, A.TypeDecl) and isinstance(kind.type, A.IdentifierType) else "s32"
                return self.part("memory", {"u32": "s32"}.get(kind, kind), value)
            if n.op == "&":
                what = self.names().get(value[0][0]) if len(value) == 1 else None
                return what[2] if what and what[0] == "memory" else value
            return self.sum((value, -1)) if n.op == "-" else value if n.op == "+" else self.compared("==", value, ()) if n.op == "!" else self.part(n.op, value)
        if isinstance(n, A.BinaryOp):
            if n.op in ("&&", "||"):
                self.test(at, here, n)
                return self.part("condition")
            left = again(n.left)
            return self.worked(n.op, left, again(n.right))
        if isinstance(n, A.TernaryOp):
            self.test(at, here, n.cond)
            old = dict(here)
            first = again(n.iftrue)
            one, here_now = dict(here), dict(old)
            here.clear()
            here.update(here_now)
            second = again(n.iffalse)
            self.maybe(at, here, one) if one != here and one.keys() <= here.keys() else here.update({k: v for k, v in one.items() if k not in here})
            return self.one_of(first, second)
        if isinstance(n, A.FuncCall):
            who = (self.part("method", n.name.field.name), again(n.name.name)) if isinstance(n.name, A.StructRef) else (
                self.part("called", n.name.name) if isinstance(n.name, A.ID) and n.name.name not in self.kinds else again(n.name),)
            call = self.part("call", *who, *(again(x) for x in (n.args.exprs if n.args else ())))
            self.effects.append(("call", (call,), n))
            return call
        if isinstance(n, A.StructRef):
            return self.part("field", n.field.name, again(n.name))
        if isinstance(n, A.ArrayRef):
            return self.part("element", again(n.name), again(n.subscript))
        if isinstance(n, A.ExprList):
            return [again(x) for x in n.exprs][-1]
        return self.part(type(n).__name__, *(again(x) for _, x in n.children()))

    def worked(self, op: str, a: tuple, b: tuple) -> tuple:
        if op in ("+", "-"):
            return self.sum((a, 1), (b, 1 if op == "+" else -1))
        x, y = self.constant(a), self.constant(b)
        if op == "<<" and isinstance(y, int) and 0 <= y < 32:
            op, b, y = "*", self.number(1 << y), 1 << y
        if op == "*" and (x is not None or y is not None):
            return self.sum((a, y)) if y is not None else self.sum((b, x))
        if op in NEGATED:
            return self.compared(op, a, b)
        return self.part(op, *(sorted((a, b)) if op in "*&|^" else (a, b)))

    # comparing: parts of the table become texts that are the same for the same thing in both functions
    def written(self, value: tuple, left: int, loose: bool, seen: dict) -> tuple:
        """The value with every choice followed `left` times"""
        out: dict = {}
        for part, factor in value:
            for p, n in self.spelled(part, left, loose, seen):
                out[p] = out.get(p, 0) + n * factor
        return tuple(sorted((p, n) for p, n in out.items() if n))

    def spelled(self, part: int, left: int, loose: bool, seen: dict) -> tuple:
        if part == 0:
            return (("1", 1),)
        if (part, left) in seen:
            return seen[part, left]
        what = self.names()[part]
        if what[0] == "choice":
            out = self.chosen(part, left, loose, seen)
        elif what[0] == "one of":
            out = self.either([self.written(v, left, loose, seen) for v in what[1]])
        elif what[0] == "cast" and loose:
            out = self.written(what[2], left, loose, seen)
        else:
            rows = [self.written(x, left, loose, seen) if isinstance(x, tuple) else (x[1:] if loose and what[0] == "memory" and k == 1 else x) for k, x in enumerate(what)]
            if what[0] in ("*", "&", "|", "^"):
                rows[1:] = sorted(rows[1:], key=repr)
            if what[0] in ("less", "differs"):      # the same for the opposite, also after the choices are followed
                other = {p: -n for p, n in rows[1]}
                if what[0] == "less":
                    other["1"] = other.get("1", 0) - 1
                rows[1] = min(rows[1], tuple(sorted((p, n) for p, n in other.items() if n)), key=repr)
            out = self.named(rows)
        seen[part, left] = out
        return out

    @staticmethod
    def either(some: list) -> tuple:
        some = sorted(set(some), key=repr)
        return some[0] if len(some) == 1 else Values.named(some)

    @staticmethod
    def named(what) -> tuple:
        text = repr(what)
        return ((hashlib.md5(text.encode()).hexdigest()[:12] + "~" * ("~" in text), 1),)       # ~: other in every round of a loop

    def chosen(self, part: int, left: int, loose: bool, seen: dict) -> tuple:
        if not left:
            return (("a choice", 1),)
        first, steps = [], set()
        for at, name in self.choices[part]:
            value = self.set_at(at, name)
            rest = tuple((p, n) for p, n in value if p != part)
            if dict(value).get(part) == 1:
                if (n := self.constant(rest)) is None:
                    first.append(value)
                elif n:
                    steps.add(n)
            else:
                first.append(value)
        some = {self.written(v, left - 1, loose, seen) for v in first}
        if steps and len(steps) == 1 and len(some) == 1:        # a loop: so much more every round
            out, step = dict(next(iter(some))), steps.pop()
            if self.round != "first":
                out["~"] = out.get("~", 0) + step
            if self.round == "next":
                out["1"] = out.get("1", 0) + step
            return tuple(sorted((p, n) for p, n in out.items() if n))
        return self.either([*some, *((("more~", n),) for n in sorted(steps))])

    def ways(self, value: tuple, left: int = ROUNDS) -> list[tuple]:
        """The values a choice is made from, each alone"""
        what = self.names()[value[0][0]] if len(value) == 1 and value[0][1] == 1 and value[0][0] else ("",)
        some = [self.set_at(k, name) for k, name in self.choices[value[0][0]]] if what[0] == "choice" else what[1] if what[0] == "one of" else ()
        return [w for v in some for w in self.ways(v, left - 1)] if some and left else [(value,)]

    def does(self, loose: bool = False, which: str = "any") -> dict:
        """What the function does -> a place where it does it; `which`: with the counters of any round of a loop, of the round after it
        ("next") or of the first one"""
        if (loose, which) in self.known:
            return self.known[loose, which]
        out, seen, self.round = {}, {}, which
        for what, values, node in self.effects:
            for some in self.ways(values[0]) if what == "result" else [values]:        # one return for several ways, or one for each
                out.setdefault((what, tuple(self.written(v, ROUNDS, loose, seen) for v in some)), node)
        self.known[loose, which] = out
        return out


@functools.lru_cache(32)
def values(text: str) -> Values | None:
    found = read(text)
    return Values(rewrite.function(found[0]), TABLE[-1]) if found else None


def differences(before, after) -> list[str]:
    """Why `after` is another program than `before`, both as C++ sources or trees; empty where it is the same with other variables,
    copies, or forms of loops and conditions. Also what is only another width or sign ("width: ..."). What a read of memory gives
    may have changed between two places; that is not seen here, only in the comparison with the game."""
    if isinstance(before, str):
        if len(TABLE[-1]) > 300_000:
            TABLE[-1] = {}              # a new one: what was made with the old one is gone from the cache as well
            values.cache_clear()
        fns = [values(before), values(after)]
        if None in fns:
            return ["cannot be read"]
    else:
        table: dict = {}
        fns = [Values(rewrite.function(tree), table) for tree in (before, after)]
    old, new = fns
    out = [f"unset: {name}" for name in new.unset] if len(new.unset) > len(old.unset) else []
    if len(new.unread) > len(old.unread):
        out.append("nobody reads what is set: " + ", ".join(sorted({name for _, name in new.unread})))
    never = lambda f: sum(what == "condition" and not values[0] for what, values, _ in f.effects)  # noqa: E731
    if never(new) > never(old):
        out.append("constant: a condition is always false")
    text = lambda node: c_generator.CGenerator().visit(node) if node is not None else "a local"  # noqa: E731
    for loose in (True, False):
        rows = [{which: f.does(loose, which) for which in ("any", "next", "first")} for f in fns]
        for side, some, other in (("no longer", *rows), ("new", *reversed(rows))):
            # a loop may ask before a round or behind it, and once more before the first one
            anywhere = {k for part in other.values() for k in part if k[0] == "condition"}
            later = {id(node) for what, node in some["next"].items() if what in other["any"]}
            for what, node in some["any"].items():
                if what not in other["any"] and not (what[0] == "condition" and (what in anywhere or id(node) in later)):
                    out.append(f"{'' if loose else 'width: '}{side} {what[0]}: {text(node)}")
        if out:
            break
    return out


def keeps_meaning(before, after) -> bool:
    """Is `after` still the same program? For every search that otherwise only compares instructions."""
    return not differences(before, after)
