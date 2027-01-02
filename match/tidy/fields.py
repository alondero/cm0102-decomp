"""Raw accesses become fields: `*(s32 *)(club + 101)` is `club->cash`, and `s32 club` is `Club *club`.

    py -3.13 match/tidy/fields.py OUT [--only LIST]       write the sources that became better to OUT/src and OUT/plays
    py -3.13 match/tidy/fields.py OUT --headers FOLDER    the same with other types in the headers, as `s32 display` that is a `Display *`
    py -3.13 match/tidy/fields.py OUT --take              put what stands in OUT in place of the stored sources

The source is printed as it is, but for its sites: each access and each variable that gets its type. `tidy.run` leaves off those with which
the compiler gives other code. `kinds.py` says which record a value points to."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from dataclasses import dataclass, replace
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import kinds  # noqa: E402
import match  # noqa: E402
from facts import cast_of, number, walk  # noqa: E402
from kinds import WORDS, kind_of, spell  # noqa: E402

POST, UNARY, BINARY, LOW = 3, 2, 1, 0
PREC = {"cast_expression": UNARY, "pointer_expression": UNARY, "unary_expression": UNARY, "update_expression": UNARY, "new_expression": UNARY, "delete_expression": UNARY,
        "binary_expression": BINARY, "conditional_expression": LOW, "assignment_expression": LOW, "comma_expression": LOW}
WHOLE = {"s8", "u8", "s16", "u16", "s32", "u32", "char", "int", "s64", "u64"}


@dataclass
class Text:
    text: str
    kind: str | None = None         # the type that it has now
    old: str | None = None          # the type that it had
    prec: int = POST
    inner: "Text | None" = None     # what a cast was put on

    def at(self, prec: int) -> str:
        return self.text if self.prec >= prec else f"({self.text})"


class Refused(Exception):
    pass


class Editor(kinds.Reader):
    def __init__(self, va: int, source: str, tree_parser, solved, off: frozenset[str]):
        super().__init__(va, source, tree_parser)
        self.solved, self.off, self.sites, self.now = solved, off, set(), {}
        self.read: set[int] = set()
        self.result = ""          # the type of the result, if it has a new one
        self.n = solved.s         # the headers as they will be; `self.s` has them as they were

    def on(self, site: str) -> bool:
        self.sites.add(site)
        return site not in self.off

    def run(self) -> str:
        body = self.u.function.child_by_field_name("body")
        head = self.head(self.u.data[:body.start_byte].decode("latin-1"))
        self.variables(body)
        return head + self.e(body).text + self.u.data[body.end_byte:].decode("latin-1")

    def head(self, before: str) -> str:
        """What stands before the body, with the types that the headers now give this function"""
        old, new = self.s.owner.get(self.fn), self.n.owner.get(self.fn)
        if old is None or new == old or self.said in self.own and self.said or self.said != old[0]:
            return before
        name = f"{self.said}::{old[1]}" if self.said else old[1]
        m = re.search(rf"(?m)^(?P<result>[\w ]+?[ *]+){name}\((?P<parameters>[^)]*)\)(?=[^;]*\Z)", before)
        if m is None:
            return before
        result, parts = m["result"], kinds.facts_split(m["parameters"])
        if new[2] != old[2] and kind_of(result) == old[2]:
            result = spell(new[2]) + ("" if new[2].endswith("*") else " ")
            self.result = new[2]
        for i, ((a, _), (b, _)) in enumerate(zip(old[3], new[3])):
            if a != b and i < len(parts) and i < len(self.u.params) and kind_of(re.sub(r"\w+\s*$", "", parts[i])) == a:
                parts[i] = f"{spell(b)}{'' if b.endswith('*') else ' '}{self.u.params[i]}"
                self.now[self.u.params[i]] = b
        return before[:m.start()] + f"{result}{name}({', '.join(p.strip() for p in parts)})" + before[m.end():]

    def variables(self, body) -> None:
        """The variables of a whole number that hold the address of a record"""
        declared, bad = collections.Counter(), set()
        for n in walk(body):
            if n.type == "declaration":
                names = [self.text(d).split("=")[0].strip("* ") for d in n.children_by_field_name("declarator")]
                for d, name in zip(n.children_by_field_name("declarator"), names):
                    declared[name] += 1
                    if len(names) > 1 or d.type not in ("identifier", "init_declarator") or n.start_byte and self.text(n).startswith(("static", "register", "extern")):
                        bad.add(name)
        for name, n in declared.items():
            if n == 1 and name not in bad and (self.types.get(name) in WORDS or self.wrong(name, self.types.get(name))) and name not in self.now and (record := self.solved.known.get(("L", self.fn, name))) and record not in self.own and self.on(f"var {name}"):
                self.now[name] = record + "*"

    @staticmethod
    def wrong(name: str, kind: str | None) -> bool:
        """Whether a variable has the type of a record against which its name speaks"""
        return bool(kind and kind.endswith("*") and kinds.speaks_against(name, kind[:-1]))

    def record_of(self, n) -> str | None:
        """The record that this base points to"""
        kind = self.static(n)
        if kind and kind.endswith("*") and self.s.is_record(kind[:-1]) and kind[:-1] not in self.own:
            return kind[:-1]
        x = self.value(n)
        record = self.solved.known.get(self.solved.node(x)) if x else None
        return record if record and record not in self.own else None

    # --- printing -----------------------------------------------------------------------------------------------------

    def fit(self, x: Text, want: str | None) -> Text:
        """The value as this type"""
        if want is None or x.kind == want or x.kind is None:
            return x
        if number(x.text) == 0:
            return x
        if want.endswith("*") or want in WORDS:
            while x.inner is not None and x.kind and (x.kind in WORDS or x.kind.endswith("*")) and x.inner.kind and (x.inner.kind in WORDS or x.inner.kind.endswith("*")):
                x = x.inner
                if x.kind == want:
                    return x
        return Text(f"({spell(want)}){x.at(UNARY)}", want, want, UNARY, x)

    def into(self, x: Text, want: str) -> Text:
        """The value for a place that has another type than before: also where nothing says what type the value has"""
        return self.fit(x, want) if x.kind or number(x.text) == 0 else Text(f"({spell(want)}){x.at(UNARY)}", want, want, UNARY)

    def was(self, x: Text) -> Text:
        return self.fit(x, x.old) if x.kind != x.old else x

    def e(self, n) -> Text:
        if cast := cast_of(self.u, n):
            return self.cast(n, *cast)
        if any(c.type == "ERROR" or c.is_missing for c in n.children):                                        # only its text says what it is
            kind = self.static(n)
            return Text(self.text(n), kind, kind, PREC.get(n.type, POST))
        x = getattr(self, "e_" + n.type, self.plain)(n)
        return x if x is not None else self.plain(n)

    def plain(self, n, raw: tuple = ()) -> Text:
        """The text as it was, with its parts as they are now. Parts in `raw` may have another type."""
        kind = self.static(n) if n.type.endswith(("expression", "identifier", "literal")) or n.type == "this" else None
        if not n.named_children:
            return Text(self.text(n), kind, kind, PREC.get(n.type, POST))
        out, at = [], n.start_byte
        for c in n.children:
            out.append(self.u.data[at:c.start_byte].decode("latin-1"))
            if c.is_named:
                x = self.e(c)
                x = x if any(c.start_byte == r.start_byte and c.end_byte == r.end_byte for r in raw if r is not None) else self.was(x)
                brackets = n.type in ("do_statement", "seh_except_clause") and c.type == "parenthesized_expression" and x.text[0] != "("
                out.append(x.at(POST) if n.type == "subscript_expression" and c.start_byte == n.start_byte else f"({x.text})" if brackets else x.text)
            else:
                out.append(self.text(c))
            at = c.end_byte
        out.append(self.u.data[at:n.end_byte].decode("latin-1"))
        return Text("".join(out), kind, kind, PREC.get(n.type, POST))

    def e_identifier(self, n) -> Text:
        name = self.text(n)
        old = self.static(n)
        if name in self.types:
            return Text(name, self.now.get(name, old), old)
        if name not in self.arrays and (found := self.n.globals.get(name)) and self.s.globals.get(name) != found:
            return Text(name, found[0] + ("*" if found[1] else ""), old)
        return Text(name, old, old)

    def e_parenthesized_expression(self, n) -> Text | None:
        if len(n.named_children) != 1:
            return None
        x = self.e(n.named_children[0])
        return x if x.prec == POST else replace(x, text=f"({x.text})", prec=POST)

    def e_sizeof_expression(self, n) -> Text:
        return Text(self.text(n), "u32", "u32", UNARY)

    def cast(self, n, to: str, value) -> Text:
        kind, x = kind_of(to), self.e(self.bare(value))
        if x.kind == kind and kind.endswith("*"):
            return replace(x, old=kind)
        if x.kind and (kind in WORDS or kind.endswith("*")):
            while x.inner is not None and x.kind and (x.kind in WORDS or x.kind.endswith("*")) and x.inner.kind and (x.inner.kind.endswith("*") or x.inner.kind in WORDS):
                x = x.inner
                if x.kind == kind and kind.endswith("*"):
                    return replace(x, old=kind)
        if kind not in WORDS and not kind.endswith("*"):        # a number as a float or a byte: an address cannot be one
            x = self.was(x)
        return Text(f"({to}){x.at(UNARY)}", kind, kind, UNARY, x)

    def access(self, n) -> Text | None:
        """`*(K *)(x + c)` or `((K *)x)[i]` as a field, if the record is known"""
        old = self.static(n)
        if not old or old in self.own or not (width := self.s.size(old)):
            return None
        bases, constant, steps = self.split_place(n)
        for base in bases:
            if isinstance(base, tuple) or (record := self.record_of(base)) is None:
                continue
            if record == "s32":                                 # a table of numbers or addresses
                i = [f"{self.was(self.e(i)).at(UNARY)} * {k // 4}" if k != 4 else self.was(self.e(i)).at(BINARY) for i, k in steps]
                if len(bases) > 1 or width != 4 or old == "float" or constant % 4 or any(k <= 0 or k % 4 for _, k in steps) or not self.on(f"at {n.start_byte}"):
                    continue
                return Text(f"{self.fit(self.e(base), 's32*').at(POST)}[{' + '.join([*i, *([str(constant // 4)] if constant or not i else [])])}]", "s32", old)
            size = self.n.size(record)
            others = [b for b in bases if b is not base]
            if others and any(isinstance(b, tuple) for b in others):
                continue
            index = [(i, k) for i, k in steps] + [(b, 1) for b in others]
            rows = [(i, k // size) for i, k in index if size and k % size == 0]
            rest = [(i, k) for i, k in index if not size or k % size]
            row, at = divmod(constant, size) if size else (0, constant)
            if not rows and row and (rest or not self.rows_of(base, record)):
                if not rest:
                    continue
                row, at = 0, constant
            found = self.path(record, at, rest, width, old in ("float", "double"))
            if found is None and rows and rest:             # `rows[i].table[j - 1]`
                row, at = row + 1, at - size
                found = self.path(record, at, rest, width, old in ("float", "double"))
            if found is None:
                continue
            if not self.on(f"at {n.start_byte}"):
                return None
            path, kind = found
            x = self.fit(self.e(base), record + "*")
            return Text(x.at(POST) + (f"[{self.sum(rows, row)}]." if rows or row else "->") + path, kind, old)
        return None

    def rows_of(self, base, record: str) -> bool:
        """Whether this is a table of such records, so that an offset behind the first one is in a later row: a variable or a global that somebody
        gave this type. The records called after their size are what an early tool made of any offsets, and say nothing."""
        x = self.bare(base)
        return x.type == "identifier" and not re.match(r"(?:Row|Block)\d", record) and self.static(x) == record + "*"

    def path(self, record: str, at: int, rest: list, width: int, real: bool) -> tuple[str, str] | None:
        """(`widgets[i].action`, its kind) for an offset in a record: also in the records that it holds, and in tables of them. `i * 396 - 388` is
        in the row before i, where no table stands at the offset itself."""
        for shift in (0, 1, -1) if rest else (0,):
            i, k = rest[0] if rest else (None, 0)
            if (found := self.within(record, at + shift * k, rest, shift, width, real)) is not None:
                return found
        return None

    def within(self, record: str, at: int, rest: list, shift: int, width: int | None, real: bool = False) -> tuple[str, str] | None:
        field = self.n.at(record, at)
        if field is None or field[2].startswith("unknown_"):
            return None
        begin, kind, name, many = field
        at, each = at - begin, self.n.size(kind)
        if not each:
            return None
        if self.n.is_record(kind):
            if width is None and at % each == 0 and all(k % each == 0 for _, k in rest) and (many or not at and not rest):
                return (f"{name}[{self.sum([(i, k // each) for i, k in rest], at // each - shift * (rest[0][1] // each if rest else 0))}]" if rest or at else name), kind
            mine = [(i, k // each) for i, k in rest if many and k % each == 0]
            if many:
                name += f"[{self.sum(mine, at // each - (shift * (rest[0][1] // each) if mine and rest[0][1] % each == 0 else 0))}]"
                at %= each
            inner = [(i, k) for i, k in rest if not many or k % each]
            if shift and inner == rest:
                return None
            deeper = self.within(kind, at, inner, 0, width, real)
            return (f"{name}.{deeper[0]}", deeper[1]) if deeper else None
        if width is None:
            return (name, kind) if not rest and at == 0 and not shift else None
        if shift or each != width or at % each or real != (kind in ("float", "double")) or len(rest) > 1 or rest and (not many or rest[0][1] % each):
            return None
        return name + (f"[{self.sum([(i, k // each) for i, k in rest], at // each)}]" if many else ""), kind

    def itself(self, n) -> Text | None:
        """`*(s32 *)&clubs` is `clubs`"""
        x = n.child_by_field_name("argument")
        while x.type == "parenthesized_expression" or cast_of(self.u, x):
            x = self.bare(x) if x.type == "parenthesized_expression" else cast_of(self.u, x)[1]
        if x.type != "pointer_expression" or self.text(x)[0] != "&" or (x := self.bare(x.child_by_field_name("argument"))).type != "identifier":
            return None
        old, kind = self.static(n), self.static(x)
        name = self.text(x)
        plain = name in self.types or name in self.s.globals and not self.s.globals[name][1]
        if not plain or not old or not kind or self.s.size(old) != self.s.size(kind) or self.s.is_record(kind) or (kind in ("float", "double")) != (old in ("float", "double")):
            return None
        return replace(self.e(x), old=old) if self.on(f"is {n.start_byte}") else None

    def inside(self, n) -> Text | None:
        """`clubs + id * 581 + 4` as `clubs[id].name`: an address in a record"""
        old = self.static(n)
        if n.start_byte in self.read:
            return None
        if not old or old not in WORDS and not old.endswith("*"):
            return None
        bases, constant, steps = self.split(n)
        if len(bases) != 1 or isinstance(bases[0], tuple) or (record := self.record_of(bases[0])) is None or not (size := self.n.size(record)):
            return None
        row, at = divmod(constant, size)
        if not steps and row and not at and self.on(f"in {n.start_byte}"):
            return Text(f"{self.fit(self.e(bases[0]), record + '*').at(BINARY)} {'-' if row < 0 else '+'} {abs(row)}", record + "*", old, BINARY)
        if any(k % size for _, k in steps) and (x := self.inner(n, bases[0], record, constant, steps, old)) is not None:
            return x
        if len(steps) > 1 or any(k % size for _, k in steps) or not steps and row:
            return None
        kind, name, many = record, "", 0
        if record == "s32":
            return None
        if at or not steps:
            field = self.n.at(record, at)
            if field is None or field[0] != at or field[2].startswith("unknown_"):
                return None
            _, kind, name, many = field
        if not self.on(f"in {n.start_byte}"):
            return None
        text = self.fit(self.e(bases[0]), record + "*").at(POST)
        rows = "[" + self.sum([(i, k // size) for i, k in steps], row) + "]" if steps else ""
        if not name:
            return Text(f"&{text}{rows}", record + "*", old, UNARY)
        return Text(f"{'' if many else '&'}{text}{rows}{'.' if rows else '->'}{name}", kind + "*", old, POST if many else UNARY)

    def inner(self, n, base, record: str, constant: int, steps: list, old: str) -> Text | None:
        """`display + i * 396 + 0xba95e` as `&display->widgets[i]`: a row of a table that the record holds"""
        size = self.n.size(record)
        rows, rest = [(i, k // size) for i, k in steps if k % size == 0], [(i, k) for i, k in steps if k % size]
        row, at = divmod(constant, size)
        if row and not rows:
            row, at = 0, constant
        for shift in (0, 1, -1):
            found = self.within(record, at + shift * rest[0][1], rest, shift, None)
            if found is not None and self.n.is_record(found[1]):
                if not self.on(f"in {n.start_byte}"):
                    return None
                text = self.fit(self.e(base), record + "*").at(POST)
                return Text(f"&{text}{f'[{self.sum(rows, row)}].' if rows else '->'}{found[0]}", found[1] + "*", old, UNARY)
        return None

    def sum(self, parts, constant: int) -> str:
        out = ""
        for i, k in parts:
            x = self.was(self.e(i))
            sign, k = ("-", -k) if k < 0 else ("+", k)
            term = x.at(UNARY if k != 1 or sign == "-" else BINARY) + (f" * {k}" if k != 1 else "")
            out += (f" {sign} " if out else "-" if sign == "-" else "") + term
        if constant or not out:
            out += (f" {'-' if constant < 0 else '+'} {abs(constant)}" if out else str(constant))
        return out

    def e_pointer_expression(self, n) -> Text | None:
        inner = n.child_by_field_name("argument")
        if self.text(n)[0] == "*":
            if (x := self.access(n)) is not None:
                return x
            if (x := self.itself(n)) is not None:
                return x
            address = self.bare(inner)
            while cast := cast_of(self.u, address):
                address = self.bare(cast[1])
            self.read.add(address.start_byte)               # what is read here is no field, so its address is not that of one
            y = self.e(inner)
            return Text("*" + self.was(y).at(UNARY), self.static(n), self.static(n), UNARY)
        x, old = self.e(inner), self.static(n)
        return Text("&" + x.at(UNARY), x.kind + "*" if x.kind and x.kind != x.old else old, old, UNARY)

    def e_subscript_expression(self, n) -> Text | None:
        return self.access(n) if cast_of(self.u, self.bare(n.child_by_field_name("argument"))) else None

    def e_field_expression(self, n) -> Text:
        base, op = n.child_by_field_name("argument"), self.text(n.child_by_field_name("operator"))
        kind = new = self.static(n)
        name = self.text(n.child_by_field_name("field"))
        if (found := self.field(n)) and (now := next((f for f in self.n.fields[found[0]].values() if f[1] == name), None)):
            new = now[0] + ("*" if now[2] else "")
        x = self.e(base)
        if op == "->" and found and x.kind != x.old and x.kind and x.kind.endswith("*") and self.n.is_record(x.kind[:-1]) and x.old == found[0] + "*":
            other = self.n.at(x.kind[:-1], found[1])
            if other and other[0] == found[1] and not other[2].startswith("unknown_") and bool(other[3]) == bool(found[3]) and \
                    (other[1] == found[2] or not other[3] and self.s.size(found[2]) == self.n.size(other[1]) and not self.n.is_record(other[1]) and {found[2], other[1]}.isdisjoint({"float", "double"})):
                return Text(f"{x.at(POST)}->{other[2]}", other[1] + ("*" if other[3] else ""), kind)
        return Text(self.was(self.e(base)).at(POST) + op + name, new, kind)

    def counted(self, x: Text) -> str:
        """An address that is counted with as a number"""
        if x.text in self.now and f"var {x.text}" in self.sites:
            raise Refused(x.text)
        return f"*({spell(x.old)}{'' if x.old.endswith('*') else ' '}*)&{x.at(UNARY)}"

    def e_assignment_expression(self, n) -> Text:
        op = self.text(n.child_by_field_name("operator"))
        a, b = self.e(n.child_by_field_name("left")), self.e(n.child_by_field_name("right"))
        if op in ("+=", "-=") and a.kind != a.old and a.kind and a.kind.endswith("*"):
            size, c = self.n.size(a.kind[:-1]), number(b.text)
            if not size or c is None or c % size:
                return Text(f"{self.counted(a)} {op} {self.was(b).text}", a.old, a.old, LOW)
            return Text(f"{a.text}{op[0] * 2}" if c == size else f"{a.text} {op} {c // size}", a.kind, a.old, LOW)
        if op != "=":
            b = self.was(b)
            if a.kind and a.kind.endswith("*") and a.kind != a.old:
                return Text(f"{self.counted(a)} {op} {b.text}", a.old, a.old, LOW)
        elif a.kind and (a.kind.endswith("*") or a.kind in WORDS and b.kind and b.kind.endswith("*")):
            b = self.fit(b, a.kind) if a.kind == a.old else self.into(b, a.kind)
        elif b.kind and b.kind.endswith("*") or b.kind not in WHOLE or b.old not in WHOLE:
            b = self.was(b)
        return Text(f"{a.text} {op} {b.text}", a.kind, a.old, LOW)

    def e_init_declarator(self, n) -> Text | None:
        d, v = n.child_by_field_name("declarator"), n.child_by_field_name("value")
        if v is None or d.type not in ("identifier", "pointer_declarator") or v.type == "argument_list":
            return None
        name = self.text(d).lstrip("* ")
        x, kind = self.e(v), self.now.get(name) or self.types.get(name)
        if kind and (kind.endswith("*") or kind in WORDS and x.kind and x.kind.endswith("*")):
            x = self.into(x, kind) if name in self.now else self.fit(x, kind)
        elif x.kind != x.old and not (x.kind in WHOLE and x.old in WHOLE and self.s.size(kind or "") == self.s.size(x.kind)):
            x = self.was(x)
        return Text(f"{self.text(d)} = {x.text}")

    def e_declaration(self, n) -> Text | None:
        parts = n.children_by_field_name("declarator")
        if len(parts) == 1 and (name := self.text(parts[0]).split("=")[0].strip("* ")) in self.now:
            return Text(f"{spell(self.now[name])}{self.e(parts[0]).text.lstrip('* ') if parts[0].type == 'init_declarator' else name};")
        return None

    def e_binary_expression(self, n) -> Text:
        op = self.text(n.child_by_field_name("operator"))
        left, right = n.child_by_field_name("left"), n.child_by_field_name("right")
        if self.u.source and op == "<=" and self.u.data[n.child_by_field_name("operator").start_byte:n.child_by_field_name("operator").end_byte] == b"< ":
            op = "<"
        if op in "+-" and (x := self.inside(n)) is not None:
            return x
        a, b, kind = self.e(left), self.e(right), self.static(n)
        if op in ("==", "!=") and (number(a.text) == 0 or number(b.text) == 0):
            a, b = (x.inner if x.inner is not None and x.kind in WORDS and x.inner.kind and x.inner.kind.endswith("*") else x for x in (a, b))
        elif op in ("==", "!="):
            p, q = (x.inner if x.inner is not None and x.kind in WORDS and x.inner.kind and x.inner.kind.endswith("*") else x for x in (a, b))
            if p.kind == q.kind and p.kind and p.kind.endswith("*"):
                a, b = p, q
            elif p.kind != q.kind or p.kind not in WHOLE:
                a, b = self.was(a), self.was(b)
        elif op not in ("&&", "||"):
            a, b = self.was(a), self.was(b)
        between = self.u.data[left.end_byte:right.start_byte].decode("latin-1")
        return Text(self.side(a, left) + between + self.side(b, right), kind, kind, BINARY)

    @staticmethod
    def side(x: Text, n) -> str:
        """An operand keeps the brackets it had, and gets some if it lost its own"""
        return x.text if x.prec != LOW or n.type in PREC and PREC[n.type] == LOW else f"({x.text})"

    def e_unary_expression(self, n) -> Text | None:
        return self.plain(n, (n.child_by_field_name("argument"),)) if self.text(n)[0] == "!" else None

    def e_update_expression(self, n) -> Text | None:
        x = self.e(n.child_by_field_name("argument"))
        if x.kind != x.old and x.kind and x.kind.endswith("*"):
            y, op = self.counted(x), self.text(n.child_by_field_name("operator"))
            return Text(f"({y}){op}" if self.text(n).endswith(op) else f"{op}{y}", x.old, x.old, UNARY)
        return None

    def condition(self, n) -> Text:
        return self.plain(n, tuple(n.child_by_field_name(f) for f in ("condition", "update", "initializer")))

    def e_expression_statement(self, n) -> Text:
        return self.plain(n, tuple(n.named_children))

    def e_comma_expression(self, n) -> Text:
        """The brackets around an assignment were only put there for the parser"""
        left, right = n.child_by_field_name("left"), n.child_by_field_name("right")
        parts = [self.e(self.bare(side) if self.bare(side).type == "assignment_expression" else side) for side in (left, right)]
        kind = self.static(right)
        return Text(f"{parts[0].text}, {parts[1].text if n.parent.type == 'for_statement' else self.was(parts[1]).text}", kind, kind, LOW)

    e_if_statement = e_while_statement = e_do_statement = e_for_statement = condition

    def e_condition_clause(self, n) -> Text:
        return self.plain(n, (n.child_by_field_name("value"),))

    def e_conditional_expression(self, n) -> Text:
        c, a, b = (n.child_by_field_name(f) for f in ("condition", "consequence", "alternative"))
        x, y, kind, old = self.e(a), self.e(b), None, self.static(n)
        for one, other in ((x, y), (y, x)):
            if one.kind and one.kind.endswith("*") and one.kind != old and (other.kind == one.kind or number(other.text) == 0):
                kind = one.kind
        if kind is None:
            x, y, kind = self.was(x), self.was(y), old
        return Text(f"{self.side(self.e(c), c)} ? {x.text} : {y.text}", kind, old, LOW)

    def e_call_expression(self, n) -> Text:
        found, f = self.callee(n), n.child_by_field_name("function")
        args = [c for c in n.child_by_field_name("arguments").children if c.is_named]
        fresh = self.n.owner.get(found[0]) if found and found[1] else None
        wanted = [k for k, _ in fresh[3]] if fresh else []
        out = []
        for i, a in enumerate(args):
            x, want = self.e(a), wanted[i] if i < len(wanted) else None
            if want and want != "..." and x.kind and (want.endswith("*") or want in WORDS and x.kind.endswith("*")):
                x = self.fit(x, want)
            elif want and want.endswith("*") and i < len(found[2]) and found[2][i][0] != want:
                x = self.into(x, want)
            else:
                x = self.was(x)
            out.append(x.text if a.type != "comma_expression" or x.text.startswith("(") else f"({x.text})")
        kind = self.static(n)
        return Text(f"{self.e(f).at(POST)}({', '.join(out)})", fresh[2] if fresh else kind, kind)

    def returns(self) -> str:
        """The type that the source itself gives the result"""
        f = self.u.function
        kind, d = f.child_by_field_name("type"), f.child_by_field_name("declarator")
        return (self.text(kind) if kind is not None else "") + ("*" if d is not None and d.type == "pointer_declarator" else "")

    def e_return_statement(self, n) -> Text | None:
        if not n.named_children or n.named_children[0].type == "comment":
            return None
        x = self.e(n.named_children[0])
        want = self.result or self.returns()
        x = self.into(x, want) if self.result.endswith("*") else self.fit(x, want) if want.endswith("*") and x.kind != x.old else self.was(x)
        return Text(f"return {x.text};")


# --- all sources ------------------------------------------------------------------------------------------------------

_SOLVED = None


def begin(folder: str) -> None:
    global _SOLVED
    import pickle
    kinds.start()
    _SOLVED = pickle.loads(Path(folder, "solved.pickle").read_bytes())
    _SOLVED.s = kinds.shapes()
    if (kept := Path(folder, "headers")).is_dir():
        _SOLVED.s = kinds.Shapes(lambda name: (kept / name).read_text(encoding="utf-8") if (kept / name).exists() else match.header(name))


def emit(job: tuple[int, str, frozenset]) -> tuple[str | None, set[str], str]:
    """(text, its sites, why there is none), as `tidy.emit`"""
    va, source, off = job
    off = set(off)
    for _ in range(40):
        editor = Editor(va, source, kinds._PARSER, _SOLVED, frozenset(off))
        if editor.u.function is None:
            return None, set(), "no function found"
        try:
            return editor.run(), editor.sites, ""
        except Refused as e:
            if (site := f"var {e}") in off or site not in editor.sites:
                return None, set(), f"refused: {e}"
            off.add(site)
        except (AttributeError, KeyError, IndexError, TypeError, RecursionError, ValueError) as e:
            import traceback
            return None, set(), f"crash {type(e).__name__} {e} line {traceback.extract_tb(e.__traceback__)[-1].lineno}"
    return None, set(), "refused too often"


def compiling(folder: str) -> None:
    """The compiler sees the new headers, but the old ones for the text that a source had"""
    match.in_background()
    if not (kept := Path(folder, "headers")).is_dir():
        return
    import tidy
    usual, new, plain = match.header.__wrapped__, {p.name: p.read_text(encoding="utf-8") for p in kept.glob("*.h")}, match.compile_all

    def use(fresh: bool) -> None:
        match.header = lambda name: new[name] if fresh and name in new else usual(name)
        match.reached.cache_clear()

    def before(sources, *more):
        use(False)
        try:
            return plain(sources, *more)
        finally:
            use(True)
    tidy.match.compile_all = before
    use(True)


def solve(sources: dict[int, tuple[str, bool]], out: Path, grow: bool = False, refused: frozenset[str] = frozenset()) -> None:
    """Which record each value points to, worked out once for one state of the sources and the tool"""
    import hashlib
    import pickle
    state = hashlib.sha256("\0".join([str((grow, sorted(refused))), *((HERE / f"{n}.py").read_text(encoding="utf-8") for n in ("kinds", "grow")), *match.headers(), *(t for _, (t, _) in sorted(sources.items()))]).encode()).hexdigest()
    out.mkdir(parents=True, exist_ok=True)
    if (out / "solved.state").exists() and (out / "solved.state").read_text() == state:
        return
    solved = kinds.Solved(kinds.gather({va: t for va, (t, _) in sources.items()}))
    solved.run()
    if grow:
        import grow as growing
        made, of, told = growing.grown(solved)
        print(f"{len(made)} new records; accesses by what became of them: {told.most_common()}")
        (out / "headers").mkdir(exist_ok=True)
        texts, changed = growing.headers(solved, made, refused)
        for name, text in texts.items():
            (out / "headers" / name).write_text(text, encoding="utf-8", newline="\n")
        (out / "new.txt").write_text(growing.described(solved, of), encoding="utf-8", newline="\n")
        print("types given:", changed.most_common())
    slim = kinds.Solved.__new__(kinds.Solved)
    slim.known, slim.names, slim.fixed, slim.numbers, slim.found, slim.refused = solved.known, solved.names, set(), set(), {}, set()
    (out / "solved.pickle").write_bytes(pickle.dumps(slim))
    (out / "solved.state").write_text(state)


RAW = re.compile(r"\*\((?:s8|u8|s16|u16|s32|u32|float|double|char) \*\)|\(\((?:s8|u8|s16|u16|s32|u32|float|double|char) \*\)\w+\)\[")


def main() -> None:
    import tidy
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("--only", type=Path)
    parser.add_argument("--rounds", type=int, default=60)
    parser.add_argument("--take", action="store_true")
    parser.add_argument("--grow", action="store_true", help="also new records, and types for fields, globals and functions, in OUT/headers")
    parser.add_argument("--headers", type=Path, help="a folder with headers of other types, which every source gets")
    parser.add_argument("--refuse", type=Path, help="lines `fn_...`, `Record.field` or a global whose type stays as it is")
    a = parser.parse_args()
    if a.take:
        taken = [p for p in a.out.glob("*/fn_*.cpp")]
        for folder in ("src", "plays"):
            match.files.save(match.HERE / folder, match.load(a.out / folder))
        for p in (a.out / "headers").glob("*.h"):
            (match.HERE / p.name).write_text(p.read_text(encoding="utf-8"), encoding="utf-8", newline="\n")
        print(len(taken), "sources taken over")
        return
    sources = kinds.sources()
    for p in a.headers.glob("*.h") if a.headers else ():
        (a.out / "headers").mkdir(parents=True, exist_ok=True)
        (a.out / "headers" / p.name).write_text(p.read_text(encoding="utf-8"), encoding="utf-8", newline="\n")
    solve(sources, a.out, a.grow, frozenset(a.refuse.read_text(encoding="utf-8").split()) if a.refuse else frozenset())
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    todo = {va: s for va, s in sources.items() if '"game.h"' in s[0] and (wanted is None or va in wanted)}
    report = tidy.run(todo, a.out, a.rounds, emitting_with=(emit, begin, (str(a.out),)), **({"compiling_with": (compiling, (str(a.out),))} if a.grow or a.headers else {}))
    before = after = kept = 0
    for p in a.out.glob("*/fn_*.cpp"):
        old, new = sources[int(p.stem[3:], 16)][0], p.read_text(encoding="utf-8")
        if old == new:
            p.unlink()
            continue
        kept, before, after = kept + 1, before + len(RAW.findall(old)), after + len(RAW.findall(new))
    print(f"{kept} sources changed; raw accesses in them {before} -> {after}")
    print(collections.Counter(r.get("why", "")[:90] for r in report.values() if not r.get("done")).most_common(12))
    print("left off:", collections.Counter(s.split()[0] for r in report.values() for s in r.get("off", ())).most_common(), "of", sum(r["sites"] for r in report.values()))


if __name__ == "__main__":
    main()
