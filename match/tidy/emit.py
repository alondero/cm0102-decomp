"""Print a source again with the names and types that the solver found.

Every change that could alter the machine code is a site with a name: a variable that gets its type, a declaration taken from the common
header, an error report folded into its macro. `Emitter(unit, world, off)` leaves the sites in `off` as they were, so that a search can
find the ones the compiler does not take well."""
from __future__ import annotations

import re
from dataclasses import dataclass

from facts import FN, GLOBAL, TEXTS, cast_of, Unit, WIDTH, number, walk

POST, UNARY, BINARY, LOW = 3, 2, 1, 0
INTS = {"s8", "u8", "s16", "u16", "s32", "u32", "char", "int"}


@dataclass
class Text:
    text: str
    type: str | None = None         # the type it has now
    old: str | None = None          # the type it had in the source as it was
    prec: int = POST
    inner: "Text | None" = None     # what a cast to a whole number was put on
    record: tuple | None = None     # (pointer, offset): an address inside a record that has no name

    def at(self, prec: int) -> str:
        return self.text if self.prec >= prec else f"({self.text})"


@dataclass
class World:
    """What all sources share."""
    records: dict           # name -> (size, {offset: (type, name)})
    point: dict             # (kind, function, ...) -> record name, for variables, parameters, results and objects
    globals: dict           # address -> type in the common header: "Club *", "s32", or "u8[]"
    signatures: dict        # address -> (result, [parameters], "method of" class or "", words before and behind)
    modules: dict           # function -> source file


def squeeze(kind: str) -> str:
    return re.sub(r"\s*\*", "*", re.sub(r"\s+", " ", kind.strip()))


def spell(kind: str) -> str:
    return re.sub(r"(?<=[\w])\*", " *", kind)


class Emitter:
    def __init__(self, unit: Unit, world: World, off: frozenset[str] = frozenset()):
        self.u, self.w, self.off, self.fn = unit, world, off, f"{unit.va:08x}"
        self.sites: set[str] = set()
        self.done: dict[int, Text] = {}
        self.items: dict | None = None
        self.own: set[str] = set()          # functions whose declaration stays in this file
        self.locals = {name: squeeze(kind) for name, kind in unit.types.items()}
        self.new: dict[str, str] = {}
        self.narrow: dict[str, str] = {}        # parameters whose width the callers know better
        body = unit.text(unit.function.child_by_field_name("body"))
        self.selfless = unit.method and "s32 self = (s32)this;" in body and not re.search(r"\bself\s*[-+*/]?=[^=]", body.replace("s32 self = (s32)this;", "")) and "&self" not in body
        whose = world.point.get(("T", self.fn))
        self.whose = whose if unit.method and self.on("class") else None
        for name, kind in self.locals.items():
            record = world.point.get(("L", self.fn, name))
            if name in unit.params:
                continue
            if kind in ("s32", "u32") and record and self.on("var " + name):
                self.new[name] = record + "*"
        self.lists_of: dict[object, tuple[str, int]] = {}       # array -> (what it holds, how many)
        common = world.signatures.get(self.fn)
        self.typed = common is not None and bool(common[2]) == bool(unit.method) and len(common[1]) == len(unit.params) and self.on("head") and (self.whose or not unit.method)
        if self.typed:
            for name, kind in zip(unit.params, common[1]):
                if kind != self.locals[name] and kind.endswith("*"):
                    self.new[name] = kind
                elif kind != self.locals[name] and kind in WIDTH and self.locals[name] in WIDTH:
                    self.locals[name] = self.narrow[name] = kind

    def lists(self) -> None:
        """Arrays and pointers behind which stand numbers or pointers of one kind only, one after the other."""
        found: dict[object, set] = {}
        moved: dict[str, set] = {}
        for n in walk(self.u.function):
            if n.type == "pointer_expression" and self.u.text(n)[0] == "*":
                cast = n.child_by_field_name("argument")
                while cast.type == "parenthesized_expression":
                    cast = cast.named_children[0]
                if (c := cast_of(self.u, cast)) and squeeze(c[0])[:-1] in WIDTH and squeeze(c[0])[-1] == "*":
                    base, at, by = self.parts(c[1])
                    if (key := self.listed(base)) is not None:
                        found.setdefault(key, set()).add((squeeze(c[0])[:-1], at, tuple(k for _, k in by)))
            elif n.type == "assignment_expression" and (name := self.u.text(n.child_by_field_name("left"))) in self.locals:
                if self.u.text(n.child_by_field_name("operator")) != "=":
                    moved.setdefault(name, set()).add(number(self.u.text(n.child_by_field_name("right"))) or 0.5)
                else:
                    base, at, by = self.parts(n.child_by_field_name("right"))
                    if self.u.text(base) == name:
                        moved.setdefault(name, set()).update({at or 0.5} if not by else {k for _, k in by} | {at})
            elif n.type == "update_expression":
                moved.setdefault(self.u.text(n.child_by_field_name("argument")), set()).add(1)
        for key, seen in found.items():
            kinds = {k for k, _, _ in seen}
            if len(kinds) != 1:
                continue
            kind = kinds.pop()
            width = WIDTH[kind]
            if any(at % width or by not in ((), (width,)) for _, at, by in seen):
                continue
            if isinstance(key, str) and key in self.u.arrays:
                m = re.fullmatch(r"u8 \[(\d+)\]", self.u.arrays[key])
                if m and int(m[1]) % width == 0 and width > 1 and self.on("array " + key):
                    pointee = self.w.point.get(("D", ("B", self.fn, key))) if kind in ("s32", "u32") else None
                    self.lists_of[key] = pointee + "*" if pointee else kind, int(m[1]) // width
            elif isinstance(key, str):
                if self.locals.get(key) in ("s32", "u32") and key not in self.new and key not in self.u.params and \
                        all(step % width == 0 for step in moved.get(key, ())) and (moved.get(key) or len(seen) > 1) and self.on("var " + key):
                    pointee = self.w.point.get(("D", ("L", self.fn, key))) if kind in ("s32", "u32") else None
                    self.new[key] = (pointee + "*" if pointee else kind) + "*"
            else:
                self.lists_of[key] = kind, 0
        for name, kind in self.u.arrays.items():            # the others hold text, if they hold bytes that have a sign or none that is read
            m = re.fullmatch(r"u8 \[(\d+)\]", kind)
            if m and name not in self.lists_of and int(m[1]) >= 8 and name != "whole_frame" and {k for k, _, _ in found.get(name, ())} <= {"s8"} and self.on("array " + name):
                self.lists_of[name] = "char", int(m[1])

    def listed(self, n):
        """The array or variable that this node names: its name, or its place in the frame"""
        if n.type == "identifier":
            name = self.u.text(n)
            return name if name in self.u.arrays or name in self.locals else None
        m = re.fullmatch(r"\*\(u8 \(\*\)\[(\d+)\]\)\(whole_frame(?: \+ (\d+))?\)", self.u.text(n))
        return (int(m[2] or 0), int(m[1])) if m else None

    def on(self, site: str) -> bool:
        self.sites.add(site)
        return site not in self.off

    # --- expressions

    def e(self, n) -> Text:
        if n.id not in self.done:
            self.done[n.id] = self.e_cast_expression(n) if cast_of(self.u, n) else getattr(self, "e_" + n.type, self.plain)(n)
        return self.done[n.id]

    def plain(self, n) -> Text:
        """The text as it was, with what is inside printed again."""
        return Text(self.spliced(n), None, None, POST if not n.named_children or n.type in ("string_literal", "concatenated_string") else LOW)

    def spliced(self, n, change: dict | None = None) -> str:
        if not n.children:
            return self.u.text(n)
        out, at = [], n.start_byte
        for c in n.children:
            out.append(self.u.data[at:c.start_byte].decode("latin-1"))
            out.append(change[c.id] if change and c.id in change else self.held(c) if c.is_named else self.u.text(c))
            at = c.end_byte
        out.append(self.u.data[at:n.end_byte].decode("latin-1"))
        return "".join(out)

    def held(self, n) -> str:
        """The text of a part that stands where it stood, in its brackets if it still needs them."""
        x = self.e(n)
        return f"({x.text})" if n.type == "parenthesized_expression" and x.prec < POST else x.text

    def operand(self, n, x: Text) -> str:
        return f"({x.text})" if n.type == "parenthesized_expression" and x.prec < UNARY else x.text

    def fit(self, x: Text, want: str | None) -> str:
        """The text of x where a value of type `want` goes: with a cast only where C++ asks for one."""
        if want is None or want == "...":
            return self.as_was(x)
        if x.type is None:
            return f"({spell(want)})({x.text})" if want.endswith("*") and x.text != "0" else x.text
        a, b = x.type, want
        if a == b or a.endswith("[]") and a[:-2] + "*" == b or b == "void*" and a[-1] in "*]":
            return x.text
        if b.endswith("*"):
            if x.inner is not None and x.inner.type and x.inner.type[-1] in "*]":
                return self.fit(x.inner, want)
            if x.text == "0":
                return x.text
            return f"({spell(b)}){x.at(UNARY)}"
        if a[-1] in "*]":
            return f"({b if WIDTH.get(b) == 4 else 's32'}){x.at(UNARY)}"
        return x.text

    def as_was(self, x: Text) -> str:
        """The text of x as a value of the type it had before."""
        if x.type and x.type != x.old and x.type[-1] in "*]":
            return f"({x.old if x.old in ('s32', 'u32') else 's32'}){x.at(UNARY)}"
        return x.text

    def number(self, x: Text) -> Text:
        """x as the whole number it was, for sums and comparisons."""
        text = self.as_was(x)
        return x if text == x.text else Text(text, x.old if x.old in ("s32", "u32") else "s32", x.old, UNARY, x)

    def e_comment(self, n) -> Text:
        return Text(self.u.text(n))

    def e_number_literal(self, n) -> Text:
        return Text(self.u.text(n), "s32", "s32")

    def e_this(self, n) -> Text:
        return Text("this", self.whose + "*" if self.whose else "T*", "T*" if not self.whose else "s32")

    def e_identifier(self, n) -> Text:
        name = self.u.text(n)
        if m := GLOBAL.match(name):
            return self.global_(m[1], name)
        if name == "self" and self.selfless and self.on("self"):
            return Text("this", self.whose + "*", "s32", POST) if self.whose else Text("(s32)this", "s32", "s32", UNARY)
        if m := FN.match(name):
            self.common(m[1])
            return Text(name)
        if name in self.new:
            return Text(name, self.new[name], self.locals[name])
        if name == "whole_frame" and self.frame():
            return Text("(u8 *)&frame", "u8*", None, UNARY)
        if name in self.lists_of:
            return Text(name, self.lists_of[name][0] + "[]", "u8[]")
        if name in self.u.arrays:
            return Text(name, squeeze(self.u.arrays[name].split()[0]) + "[]" if self.u.arrays[name].count("[") == 1 else None)
        kind = self.locals.get(name)
        return Text(name, kind, kind)

    def global_(self, address: str, name: str) -> Text:
        here, common = self.declared_globals.get(name), self.w.globals.get(address)
        if here is None or common is None:
            return Text(name, here, here)
        if common != here and not self.on("globals"):
            return Text(f"(u8 *)&{name}", "u8*", here, UNARY) if here.endswith("[]") else Text(f"*({spell(here)} *)&{name}", here, here, UNARY)
        if common in self.w.records and not here.endswith("[]"):
            return Text(f"*({spell(here)} *)&{name}", here, here, UNARY)
        if common in self.w.records:
            return Text(f"&{name}", common + "*", here, UNARY)
        if here.endswith("[]") == common.endswith("[]"):
            return Text(name, common, here)
        if here.endswith("[]"):                 # an address here, a value in the header
            return Text(f"&{name}", common + "*", here, UNARY)
        return Text(f"*({spell(here)} *){name}", here, here, UNARY)

    def e_parenthesized_expression(self, n) -> Text:
        if len(n.named_children) != 1:
            return self.plain(n)
        if n.named_children[0].type in ("comma_expression", "assignment_expression"):
            x = self.e(n.named_children[0])
            return Text(f"({x.text})", x.type, x.old)
        return self.e(n.named_children[0])

    def e_cast_expression(self, n) -> Text:
        written, value = cast_of(self.u, n)
        to, x = squeeze(written), self.e(value)
        if to in ("s32", "u32"):
            if x.type and x.type[-1] in "*]":
                bare = x.inner if x.inner and x.inner.type and x.inner.type[-1] in "*]" else x
                return Text(f"({to}){bare.at(UNARY)}", to, to, UNARY, bare)
            if x.type == to:
                return x
            return Text(f"({to}){x.at(UNARY)}", to, to, UNARY, x.inner)
        if to.endswith("*") and to[:-1] in ("T", *INTS, "void", "float", "double"):
            bare = x.inner if x.inner and x.inner.type and x.inner.type[-1] in "*]" else x
            if bare.type == to or bare.type and bare.type.endswith("[]") and bare.type[:-2] + "*" == to:
                return Text(bare.text, to, to, bare.prec)
            return Text(f"({spell(to)}){bare.at(UNARY)}", to, to, UNARY, bare)
        if to in INTS:
            return Text(f"({to}){self.number(x).at(UNARY)}", to, to, UNARY)
        if to.endswith("*") and re.fullmatch(r"u8 ?\(\*\).*", to) is None and x.type is None and value.type != "parenthesized_expression":
            return Text(f"({written}){x.at(UNARY)}", None, None, UNARY)
        if to in self.w.records:
            return Text(f"({to}){x.at(UNARY)}", None, None, UNARY)
        if to.endswith("*") and x.inner is not None and x.inner.type and x.inner.type[-1] in "*]":
            return Text(f"({written}){x.inner.at(UNARY)}", None, None, UNARY)
        return Text(f"({written}){self.number(x).at(UNARY) if x.type else x.at(UNARY)}", None, None, UNARY)

    # --- addresses

    def parts(self, n):
        """An address as (node of the pointer, bytes behind it, [(index node, its factor)]), or None"""
        while n.type == "parenthesized_expression" or cast_of(self.u, n):
            if cast := cast_of(self.u, n):
                if squeeze(cast[0]) not in ("s32", "u32") and not squeeze(cast[0]).endswith("*"):
                    break
                n = cast[1]
            elif len(n.named_children) == 1:
                n = n.named_children[0]
            else:
                break
        if n.type != "binary_expression" or self.u.text(n.child_by_field_name("operator")) not in "+-":
            return n, 0, []
        minus = self.u.text(n.child_by_field_name("operator")) == "-"
        left, right = n.child_by_field_name("left"), n.child_by_field_name("right")
        if (c := number(self.u.text(right))) is not None:
            base, at, by = self.parts(left)
            return base, at + (-c if minus else c), by
        if minus:
            return n, 0, []
        if (c := number(self.u.text(left))) is not None:
            base, at, by = self.parts(right)
            return base, at + c, by
        for base, index in ((left, right), (right, left)):
            if by := self.scaled(index):
                if not self.scaled(base):
                    pointer, at, more = self.parts(base)
                    return pointer, at, more + [by]
                pointer, at, more = self.parts(base)
        for base, index in ((left, right), (right, left)):          # an index of bytes: x + i
            if self.pointer(base):
                pointer, at, more = self.parts(base)
                return pointer, at, more + [(index, 1)]
        return n, 0, []

    def pointer(self, n) -> bool:
        pointer, _, _ = self.parts(n)
        return pointer.type != "binary_expression" and bool((t := self.e(pointer).type) and t.endswith("*") and t[:-1] in self.w.records)

    def scaled(self, n):
        """(index, K) of `index * K`, also in steps"""
        while n.type == "parenthesized_expression" and len(n.named_children) == 1:
            n = n.named_children[0]
        if n.type != "binary_expression":
            return None
        op, right = self.u.text(n.child_by_field_name("operator")), number(self.u.text(n.child_by_field_name("right")))
        if right is None or op not in ("*", "<<"):
            return None
        k = right if op == "*" else 1 << right
        inner = self.scaled(n.child_by_field_name("left"))
        return (inner[0], inner[1] * k) if inner else (n.child_by_field_name("left"), k)

    def address(self, n) -> Text | None:
        """The place an address names, as a value of pointer type: `&club->cash`, `club->name`, `clubs + 3`."""
        pointer, at, by = self.parts(n)
        if pointer.id == n.id and n.type == "binary_expression":
            return None
        if pointer.type == "identifier" and self.u.text(pointer) == "whole_frame" and self.frame():
            return self.framed(at, by) or Text(f"((u8 *)&frame + {at})" if at else "(u8 *)&frame", "u8*", None, POST if at else UNARY) if not by else self.framed(at, by)
        x = self.e(pointer)
        if x.inner is not None and x.inner.type and x.inner.type[-1] == "*":
            x = x.inner
        if x.type and x.type[-1] in "*]" and (kind := re.sub(r"(\*|\[\])$", "", x.type)) and (kind in WIDTH or kind.endswith("*")):
            width = WIDTH.get(kind, 4)
            if at % width or len(by) > 1 or by and by[0][1] != width or pointer.id == n.id:
                return None
            if not by:
                return x if not at else Text(f"&{x.at(POST)}[{at // width}]" if x.type[-1] == "]" else f"{x.at(BINARY)} {'-' if at < 0 else '+'} {abs(at) // width}", kind + "*", "s32", UNARY if x.type[-1] == "]" else BINARY)
            index = self.number(self.e(by[0][0]))
            return Text(f"&{x.at(POST)}[{index.text}{f' {chr(45) if at < 0 else chr(43)} {abs(at) // width}' if at else ''}]", kind + "*", "s32", UNARY)
        if not x.type or not x.type.endswith("*") or x.type[:-1] not in self.w.records:
            return None
        record = x.type[:-1]
        size, fields = self.w.records[record]
        rows = [i for i, k in by if size and k == size]
        rest = [(i, k) for i, k in by if not (size and k == size)]
        base = x
        if rows:
            if len(rows) > 1:
                return None
            base = Text(f"{x.at(POST)}[{self.number(self.e(rows[0])).text}]", record, None, POST)
        elif x.text.startswith("&"):
            base = Text(self.arrow(x)[:-1] if self.arrow(x)[-1] == "." else x.at(POST), None, None, POST)
        elif size and (at < 0 or at >= size) and at % size == 0 and not rest:
            return Text(f"{x.at(BINARY)} {'-' if at < 0 else '+'} {abs(at) // size}", x.type, x.old, BINARY)
        if not at and not rest:
            return Text(f"&{base.text}", x.type, x.old, UNARY) if rows else x
        found = next(((o, *fields[o]) for o in sorted(fields, reverse=True) if o <= at), None)
        if found is None:
            return None
        o, kind, name = found
        dot = f"{base.at(POST)}{'.' if rows or x.text[0] == '&' and self.arrow(x)[-1] == '.' else '->'}{name}"
        if m := re.fullmatch(r"(\w+\*?)\[(\d+)\]", kind):
            width, inside = WIDTH.get(m[1], 4), at - o
            if inside % width or inside >= width * int(m[2]) or len(rest) > 1 or rest and rest[0][1] != width:
                return None
            index = self.number(self.e(rest[0][0])).text if rest else ""
            index = f"{index} + {inside // width}" if index and inside else index or str(inside // width)
            return Text(dot, m[1] + "[]", x.old) if index == "0" else Text(f"&{dot}[{index}]", m[1] + "*", x.old, UNARY)
        if rest:
            return None
        if kind == "Date" and at - o in (2, 4):
            return Text(f"&{dot}.{'year' if at - o == 2 else 'leap'}", "s16*" if at - o == 2 else "s32*", x.old, UNARY)
        return Text(f"&{dot}", kind + "*", x.old, UNARY) if at == o else None

    def e_pointer_expression(self, n) -> Text:
        inner = n.child_by_field_name("argument")
        if self.u.text(n)[0] == "&":
            core = inner
            while core.type == "parenthesized_expression":
                core = core.named_children[0]
            if core.type == "pointer_expression" and self.u.text(core)[0] == "*":
                return self.e(core.child_by_field_name("argument"))
            x = self.e(inner)
            return Text(f"&{x.at(UNARY)}", x.type + "*" if x.type and x.type[-1] != "]" else None, x.old + "*" if x.old else None, UNARY)
        cast = inner
        while cast.type == "parenthesized_expression":
            cast = cast.named_children[0]
        if cast.type == "cast_expression":
            to, value = squeeze(self.u.text(cast.child_by_field_name("type"))), cast.child_by_field_name("value")
            if re.fullmatch(r"u8 ?\(\*\) ?\[\d+\]", to) and (place := self.address(value)) is not None and place.type and place.type.endswith("[]"):
                return place
            if to.endswith("*") and to[:-1] in WIDTH:
                kind = to[:-1]
                place = self.address(value) or self.element(value, kind)
                if place is None:
                    x = self.e(value)
                    place = x.inner if x.inner is not None else x
                if place.type and place.type.endswith("*") and self.same(place.type[:-1], kind):
                    return self.behind(place, kind)
                if place.type and place.type.endswith("[]") and self.same(place.type[:-2], kind):
                    return Text(f"{place.at(POST)}[0]", place.type[:-2], kind)
                if place.type == "Date*" and kind == "s16":
                    return Text(f"{self.behind(place, kind).at(POST)}.day", "s16", "s16")
                return Text(f"*({spell(to)}){place.at(UNARY)}", kind, kind, UNARY)
        x = self.e(inner)
        kind = x.type[:-1] if x.type and x.type[-1] == "*" else None
        if x.text.startswith("&") and x.prec == UNARY and kind:
            return Text(x.text[1:], kind, kind)
        return Text(f"*{x.at(UNARY)}", kind, kind, UNARY)

    def element(self, value, kind: str) -> Text | None:
        """`((s32 *)list)[i]` for *(s32 *)(list + i * 4), where nothing says what the list is"""
        pointer, at, by = self.parts(value)
        width = WIDTH[kind]
        if len(by) != 1 or by[0][1] != width or width == 1 or at % width or pointer.type == "binary_expression" or not self.on("element"):
            return None
        x = self.e(pointer)
        x = x.inner if x.inner is not None and x.inner.type and x.inner.type[-1] in "*]" else x
        if x.type is None:
            return None
        index = self.number(self.e(by[0][0]))
        more = f" {'-' if at < 0 else '+'} {abs(at) // width}" if at else ""
        return Text(f"&(({kind} *){x.at(UNARY)})[{index.text}{more}]", kind + "*", "s32", UNARY)

    def same(self, a: str, b: str) -> bool:
        return a == b or b in ("s32", "u32") and (a.endswith("*") or a in ("s32", "u32") and False) or {a, b} == {"char", "s8"}

    def behind(self, place: Text, kind: str) -> Text:
        now = place.type[:-1]
        if m := re.fullmatch(r"(\w+) ([+-]) (\d+)", place.text):
            return Text(f"{m[1]}[{'-' * (m[2] == '-')}{m[3]}]", now, kind, POST)
        if place.text.startswith("&"):
            text = place.text[1:]
            return Text(text, now, kind, POST)
        return Text(f"*{place.at(UNARY)}", now, kind, UNARY)

    def e_argument_list(self, n) -> Text:
        """The arguments of a call that no declaration of the common header describes."""
        if n.parent.type == "new_expression" and n.next_named_sibling is not None:
            return Text(f"({self.loose(self.e(n.named_children[0]))})")
        return Text("(" + ", ".join(self.as_was(self.e(a)) for a in n.named_children if a.type != "comment") + ")")

    @staticmethod
    def arrow(x: Text) -> str:
        """What stands before a member: `club->`, or `screens.` for an object itself."""
        return f"{x.text[1:]}." if re.fullmatch(r"&\w+(?:(?:->|\.)\w+)*", x.text) else f"{x.at(POST)}->"

    def frame(self) -> dict[int, tuple[str, int, str]]:
        """What the block of the whole frame holds: {offset: (type, how many, name)}; the largest first, and nothing twice."""
        if self.items is None:
            self.items, used = {}, set()
            if (m := re.search(r"u8 whole_frame\[(\d+)\];", self.u.source)) and self.on("frame"):
                self.size = int(m[1])
                found = {(int(k), kind, int(n)) for kind, n, k in re.findall(r"\(\*?\(?(\w+) \(\*\)\[(\d+)\]\)\(whole_frame \+ (\d+)\)", self.u.source)}
                found |= {(int(k), kind, 1) for kind, k in re.findall(r"\((\w+) \*\)\(whole_frame \+ (\d+)\)", self.u.source) if kind in WIDTH}
                for at, kind, many in sorted(found, key=lambda row: (-WIDTH.get(row[1], 0) * row[2], row[0])):
                    place = set(range(at, at + WIDTH.get(kind, 0) * many))
                    if place and not place & used and max(place) < self.size:
                        used |= place
                        kind = "char" if kind == "u8" and many >= 8 else kind
                        if (held := self.lists_of.get((at, many))) and WIDTH[held[0]] > 1 and many % WIDTH[held[0]] == 0:
                            kind, many = held[0], many // WIDTH[held[0]]
                        self.items[at] = kind, many, f"{'text' if kind == 'char' else 'list' if many > 1 and kind != 'u8' else 'part'}_{at:x}"
        return self.items

    def framed(self, at: int, rest: list) -> Text | None:
        start = max((o for o in self.frame() if o <= at), default=None)
        if start is None or not self.items:
            return None
        kind, many, name = self.items[start]
        inside, width = at - start, WIDTH[kind]
        if inside >= width * many or inside % width or len(rest) > 1 or rest and rest[0][1] != width:
            return None
        if not rest and inside and many > 1:
            return Text(f"&frame.{name}[{inside // width}]", kind + "*", None, UNARY)
        if many == 1:
            return None if rest else Text(f"&frame.{name}", kind + "*", None, UNARY)
        index = self.number(self.e(rest[0][0])).text if rest else ""
        index = f"{index} + {inside // width}" if index and inside else index or str(inside // width)
        return Text(f"frame.{name}", kind + "[]", None) if index == "0" else Text(f"&frame.{name}[{index}]", kind + "*", None, UNARY)

    # --- the rest

    def e_binary_expression(self, n) -> Text:
        op = self.u.text(n.child_by_field_name("operator"))
        if op in ("+", "-") and (place := self.address(n)) is not None:
            return Text(place.text, place.type, "s32", place.prec, None)
        if op == "+" and (place := self.inside(n)) is not None:
            return place
        ln, rn = n.child_by_field_name("left"), n.child_by_field_name("right")
        left, right = self.e(ln), self.e(rn)
        if op in ("&&", "||"):
            return Text(f"{self.operand(ln, left)} {op} {self.operand(rn, right)}", "s32", "s32", LOW)
        if op in ("==", "!="):
            for a, b in ((left, right), (right, left)):
                if a.type and a.type.endswith("*") and b.text == "0":
                    return Text(f"{self.operand(ln, left)} {op} {self.operand(rn, right)}", "s32", "s32", LOW)
            if left.type and left.type == right.type and left.type.endswith("*"):
                return Text(f"{self.operand(ln, left)} {op} {self.operand(rn, right)}", "s32", "s32", LOW)
        a, b = self.number(left), self.number(right)
        gap = self.u.data[ln.end_byte:rn.start_byte].decode("latin-1")
        kind = "s32" if op in ("==", "!=", "<", ">", "<=", ">=") else None if "float" in (a.type, b.type) or "double" in (a.type, b.type) else \
            "u32" if "u32" in (a.type, b.type) else "s32" if a.type in INTS and b.type in INTS else None
        return Text(f"{self.operand(ln, a)}{gap}{self.operand(rn, b)}", kind, kind, LOW)

    def inside(self, n) -> Text | None:
        """A record's address with bytes added that no field has: at least the pointer needs no cast twice."""
        return None

    def e_assignment_expression(self, n) -> Text:
        op, left, right = self.u.text(n.child_by_field_name("operator")), self.e(n.child_by_field_name("left")), self.e(n.child_by_field_name("right"))
        if op == "=":
            return Text(f"{left.text} = {self.fit(right, left.type)}", left.type, left.old, LOW)
        if left.type and left.type.endswith("*") and op in ("+=", "-="):
            size, c = self.w.records[left.type[:-1]][0] if left.type[:-1] in self.w.records else WIDTH.get(left.type[:-1], 4), number(right.text)
            if size and c is not None and c % size == 0:
                return Text(f"{left.text} {op} {c // size}", left.type, left.old, LOW)
        if left.type and left.type.endswith("*"):
            raise Refused(left.text)
        return Text(f"{left.text} {op} {self.number(right).text}", left.type, left.old, LOW)

    def e_update_expression(self, n) -> Text:
        x = self.e(n.child_by_field_name("argument"))
        if x.type and x.type.endswith("*") and WIDTH.get(x.type[:-1]) != 1:
            raise Refused(x.text)
        return Text(self.spliced(n), x.type, x.old, UNARY)

    def e_unary_expression(self, n) -> Text:
        x = self.e(n.child_by_field_name("argument"))
        op = self.u.text(n.child_by_field_name("operator"))
        if n.child_by_field_name("argument").type == "parenthesized_expression" and x.prec < UNARY:
            return Text(f"{op}({x.text if op == '!' else self.number(x).text})", "s32" if op == "!" else x.old, "s32" if op == "!" else x.old, UNARY)
        return Text(f"{op}{(x if op == '!' else self.number(x)).at(UNARY)}", "s32" if op == "!" else x.old, "s32" if op == "!" else x.old, UNARY)

    def e_conditional_expression(self, n) -> Text:
        c, a, b = (self.e(n.child_by_field_name(f)) for f in ("condition", "consequence", "alternative"))
        c = Text(f"({c.text})") if n.child_by_field_name("condition").type == "parenthesized_expression" and c.prec < UNARY else c
        a, b = (Text(f"({x.text})", x.type, x.old) if n.child_by_field_name(f).type == "parenthesized_expression" and x.prec < UNARY else x for f, x in (("consequence", a), ("alternative", b)))
        if a.type and b.type and a.type.endswith("*") and (a.type == b.type or b.text == "0"):
            return Text(f"{c.text} ? {a.text} : {b.text}", a.type, a.old, LOW)
        a, b = self.number(a), self.number(b)
        return Text(f"{c.text} ? {a.text} : {b.text}", a.type or b.type, a.old or b.old, LOW)

    def e_comma_expression(self, n) -> Text:
        return Text(self.spliced(n), None, None, LOW)

    def e_subscript_expression(self, n) -> Text:
        x = self.e(n.child_by_field_name("argument"))
        kind = re.sub(r"(\[\]|\*)$", "", x.type) if x.type and x.type[-1] in "*]" else None
        return Text(self.spliced(n), kind, kind)

    def e_condition_clause(self, n) -> Text:
        if len(n.named_children) != 1:
            return Text(self.spliced(n))
        x = self.e(n.named_children[0])
        return Text(f"({self.number(x).text if n.parent.type == 'switch_statement' else x.text})")

    def e_field_expression(self, n) -> Text:
        return Text(self.spliced(n))

    def e_call_expression(self, n) -> Text:
        f, args = n.child_by_field_name("function"), [a for a in n.child_by_field_name("arguments").named_children if a.type != "comment"]
        name = self.u.text(f.child_by_field_name("field") if f.type == "field_expression" else f)
        m = FN.match(name)
        common = self.common(m[1]) if m else self.w.signatures.get(name) if name in TEXTS or name.startswith("club_") else None
        here = self.declared_functions.get(m[1]) if m else common
        values = [self.e(a) for a in args]
        if common is None or here is None:
            text = self.spliced(f) if f.type != "field_expression" or not m else self.member(f, None, m[1])
            return Text(f"{text}({', '.join(self.as_was(self.settle(v)) for v in values)})", here[0] if here else None, here[0] if here else None)
        result, params, owner = common[:3]
        texts = [self.fit(v, params[i]) if i < len(params) and params[i] != "..." else self.loose(v) for i, v in enumerate(values)]
        text = self.member(f, owner, m[1]) if f.type == "field_expression" else name
        return Text(f"{text}({', '.join(texts)})", result, here[0])

    def loose(self, x: Text) -> str:
        """An argument behind `...`: a pointer goes as it is."""
        return x.inner.text if x.inner is not None and x.inner.type and x.inner.type[-1] in "*]" else x.text

    def settle(self, x: Text) -> Text:
        return x

    def common(self, address: str):
        """The declaration in the common header, if this file goes by it."""
        found, here = self.w.signatures.get(address), self.declared_functions.get(address)
        if not found or not here or bool(found[2]) != bool(here[2]):
            self.own.add(address)
            return None
        if self.on("call " + address):
            return found
        self.own.add(address)
        return None

    def member(self, f, owner: str | None, address: str) -> str:
        x = self.e(f.child_by_field_name("argument"))
        bare = x.inner if x.inner is not None and x.inner.type else x
        want = (owner or "T") + "*"
        if bare.type == want:
            return "fn_" + address if bare.text == "this" else f"{self.arrow(bare)}fn_{address}"
        if x.type == want and x.inner is None:
            return f"{self.arrow(x)}fn_{address}"
        if bare.text == f"(s32)this":
            bare = Text("this", "T*")
        return f"(({spell(want)}){bare.at(UNARY)})->fn_{address}"

    def e_return_statement(self, n) -> Text:
        if not n.named_children:
            return Text(self.u.text(n))
        x = self.e(n.named_children[0])
        return Text(f"return {self.fit(x, self.result)};")

    def e_init_declarator(self, n) -> Text:
        name, value = n.child_by_field_name("declarator"), n.child_by_field_name("value")
        if value.type in ("argument_list", "initializer_list"):
            return Text(self.spliced(n))
        x = self.e(value)
        kind = self.new.get(self.u.text(name)) or self.locals.get(self.u.text(name))
        return Text(f"{self.u.text(name)} = {self.fit(x, kind) if x.type else x.text}")

    def e_declaration(self, n) -> Text:
        text = self.u.text(n)
        if text.startswith("u8 whole_frame[") and self.frame():
            return Text(self.frame_text())
        if text == "s32 self = (s32)this;" and self.selfless and self.on("self"):
            return Text("")
        kind = n.child_by_field_name("type")
        declared = n.children_by_field_name("declarator")
        if len(declared) == 1:
            d = declared[0]
            name = self.u.text(d.child_by_field_name("declarator") if d.type == "init_declarator" else d)
            if d.type == "array_declarator" and (name := self.u.text(d.child_by_field_name("declarator"))) in self.lists_of:
                holds, many = self.lists_of[name]
                return Text(f"{spell(holds)}{'' if holds.endswith('*') else ' '}{name}[{many}];")
            if name in self.new:
                return Text(f"{spell(self.new[name])}{self.e(d).text if d.type == 'init_declarator' else name};")
            if d.type == "init_declarator":
                return Text(self.spliced(n))
            return Text(text)
        if any(self.u.text(d) in self.new for d in declared):
            return Text("\n    ".join(f"{spell(self.new[t])}{t};" if (t := self.u.text(d)) in self.new else f"{self.u.text(kind)} {t};" for d in declared))
        return Text(self.spliced(n) if any(d.type == "init_declarator" for d in declared) else text)

    def e_expression_statement(self, n) -> Text:
        return Text(self.e(n.named_children[0]).text + ";" if len(n.named_children) == 1 else self.spliced(n))

    def e_compound_statement(self, n) -> Text:
        if (report := self.report(n)) is not None:
            return Text(report)
        return Text(self.spliced(n))

    REPORT = re.compile(r"\{ u8 (\w+)\[256\]; u8 (\w+)\[256\]; fn_00944cff\(\w*\(?\w*(?: \*)?\)?(g_\w+), (\w+), (\w+), (?:\((?:s32|u32|s8 \*)\))?(\w+), (?:\((?:s32|u32|s8 \*)\))?(\w+)\); "
                        r"fn_00944c9f\(\((?:u32|s32|s8 \*)\)g_00ae24d0, \((?:u32|s32|s8 \*)\)g_009870e8, fn_0090d130\(\), (?:\((?:s32|u32|s8 \*)\))?(\w+), (?:\((?:s32|u32|s8 \*)\))?(\w+), (\w+)\); "
                        r"fn_005e8290\(\((?:u32|s32|s8 \*)\)g_009870e0, \((?:u32|s32|s8 \*)\)g_00ae24d0, (\w+)\); \*\(s32 \*\)g_00b67a34 = (\w+);(.*)\}$", re.S)

    def report(self, n) -> str | None:
        """The error report of the game, which names the source file and the line."""
        flat = re.sub(r"\s+", " ", self.u.text(n))
        m = self.REPORT.match(flat)
        if not m or {m[1], m[2]} != {m[6], m[7]} or (m[8], m[9]) != (m[6], m[7]) or not self.on(f"report {n.start_byte}"):
            return None
        swapped = m[1] != m[6]
        if swapped:
            return None
        line = f"REPORT_ERROR({m[3]}, {m[10]});"
        if not m[13].strip():
            if n.parent.type == "compound_statement":
                return line
            return "{" + self.u.data[n.children[0].end_byte:n.named_children[0].start_byte].decode("latin-1") + line + self.u.data[n.named_children[-1].end_byte:n.end_byte].decode("latin-1")
        k = next(i for i, c in enumerate(n.named_children) if "g_00b67a34" in self.u.text(c))
        rest = n.named_children[k + 1:]
        gap = self.u.data[n.children[0].end_byte:n.named_children[0].start_byte].decode("latin-1")
        return "{" + gap + line + "".join(gap + self.e(c).text for c in rest) + self.u.data[n.named_children[-1].end_byte:n.end_byte].decode("latin-1")

    def frame_text(self) -> str:
        at, lines = 0, []
        for o, (kind, many, name) in sorted(self.items.items()):
            if o > at:
                lines.append(f"u8 unused_{at:x}[{o - at}];")
            lines.append(f"{kind} {name}{f'[{many}]' if many > 1 else ''};")
            at = o + WIDTH[kind] * many
        if self.size > at:
            lines.append(f"u8 unused_{at:x}[{self.size - at}];")
        return "struct Frame {\n        " + "\n        ".join(lines) + "\n    } frame;"

    # --- the whole file

    def file(self) -> str:
        u = self.u
        self.declared_globals, self.declared_functions, kept = {}, {}, []
        for n in u.root.named_children:
            if n.start_byte <= u.function.start_byte < n.end_byte:
                continue
            kept.append((n, self.declaration(n)))
        self.lists()
        self.done.clear()                       # what was printed so far did not know them
        self.items = None
        mine = self.declared_functions.get(self.fn) or self.w.signatures.get(self.fn)
        common = self.w.signatures.get(self.fn)
        typed = self.typed
        self.result = None
        head = self.header(typed, common, mine)
        body = re.sub(r"\n[ \t]*\n(?=\s*\n)|(?<=\{\n)(?:[ \t]*\n)+", "\n", self.e_compound_statement(u.function.child_by_field_name("body")).text)
        body = re.sub(r"\n(?:[ \t]*\n)+", "\n", body)
        if u.method and "self" in self.sites - self.off and re.search(r"\bself\b", body):
            raise Refused("self")
        body = re.sub(r"(?m)^( *)\{\n\s*(REPORT_ERROR\([^\n]*;)\n\s*\}", r"\1\2", body)
        body = re.sub(r"\{\s*(REPORT_ERROR\([^;]*;)\s*\}(?=\s*\})", r"\1", body)
        lines, wanted = [], []
        for n, said in kept:
            if said is None:
                lines.append(u.text(n) + (";" if u.data[n.end_byte:n.end_byte + 1] == b";" else ""))
            elif said:
                wanted.append(said)
        text = '#include "game.h"\n' + "".join(f'#include "{x}"\n' for x in ("disc.h", "never_set.h") if f'"{x}"' in u.source)
        others = [self.slots(x) for x in lines if not x.startswith("#include")]
        for x in others:
            self.own |= {a for a in re.findall(r"\bfn_([0-9a-f]{8})\(", x) if a in self.declared_functions and not x.startswith("struct")}
        if u.data.find(b"whole_frame") >= 0 and self.items:
            others.append("#pragma pack(1)")
        free = [d for _, d in wanted if False]
        here = [self.declared_functions[a] for a in sorted(self.own) if a in self.declared_functions]
        members = [f"    {spell(r)} fn_{a}({', '.join(spell(p) for p in ps)});" for a in sorted(self.own) if (d := self.declared_functions.get(a)) and d[2] for r, ps in [d[:2]]]
        if self.fn not in [a for a in self.own] and u.method and not (typed and self.whose):
            r, ps = mine[:2]
            members.append(f"    {spell(r)} fn_{self.fn}({', '.join(spell(p) for p in ps)});")
        early = [x for x in others if re.match(r"#|struct|union|enum|typedef|extern|SLOT", x)]
        text += "".join(x.rstrip("\n") + "\n" for x in early)
        for i, x in enumerate(others):          # helpers of this file stay as they are, with the declarations they were written for
            if x not in early:
                others[i] = re.sub(r"(?<![\w:&.>])(g_[0-9a-f]{8})\b", lambda m: self.as_declared(m[1]), re.sub(
                    r"(?<![\w:.>])fn_([0-9a-f]{8})\b", lambda m: "here::" + m[0] if m[1] in self.own and not self.declared_functions[m[1]][2] else m[0], x))
        plain = [d[3] for a in sorted(self.own) if (d := self.declared_functions.get(a)) and not d[2]]
        if plain:
            text += "namespace here {\n" + "".join(f"{p}\n" for p in plain) + "}\n"
            for a in self.own:
                if (d := self.declared_functions.get(a)) and not d[2]:
                    body = re.sub(rf"(?<![\w:])fn_{a}\b", f"here::fn_{a}", body)
        if members or re.search(r"\bT \*|\bT::", head + body + "".join(others)):
            text = text.replace('#include "game.h"\n', '#include "game.h"\n' + "struct T {\n" + "\n".join(members) + "\n};\n", 1)
        del free, here
        text += "".join(x.rstrip("\n") + "\n" for x in others if x not in early)
        return f"{text}\n{head}\n{body}\n"

    def as_declared(self, name: str) -> str:
        """A global with the type that this file gave it"""
        here, common = self.declared_globals.get(name), self.w.globals.get(name[2:])
        if here is None or here == common:
            return name
        return f"(({spell(here[:-2] + '*')})&{name})" if here.endswith("[]") else f"(*({spell(here + '*')})&{name})"

    @staticmethod
    def slots(text: str) -> str:
        """A class of nothing but virtual functions, of which the last is called."""
        m = re.fullmatch(r"struct (\w+) \{((?: virtual void v\d+\(\);)+) virtual ([\w ]+?[ *]+)call(\(.*\)); \};", text.strip())
        return f"SLOT({m[2].count('virtual')}, {m[1]}, {m[3].strip()}, {m[4]});" if m else text

    def header(self, typed: bool, common, mine) -> str:
        """The line with the function's name."""
        u = self.u
        if u.data[u.function.start_byte:].startswith(b"fn_"):           # a constructor keeps its class as it is
            return u.data[u.function.start_byte:u.function.child_by_field_name("body").start_byte].decode("latin-1").rstrip()
        c = 'extern "C" ' if u.function.parent.type == "linkage_specification" else ""
        flat = re.sub(r"\s+", " ", u.data[u.function.start_byte:u.function.child_by_field_name("body").start_byte].decode("latin-1")).strip()
        m = re.fullmatch(r"(.*?)\b(?:T::)?fn_" + self.fn + r"\((.*)\)(.*)", flat)
        result, params = squeeze(m[1]), [p.strip() for p in m[2].split(",")] if m[2].strip() and m[2].strip() != "void" else []
        out = []
        for p in params:
            name = re.search(r"(\w+)$", p)
            out.append(f"{spell(self.new[name[1]])}{name[1]}" if name and name[1] in self.new else f"{self.narrow[name[1]]} {name[1]}" if name and name[1] in self.narrow else p)
        shown = m[1]
        if common and typed and result in ("s32", "u32") and common[0].endswith("*"):
            result = common[0]
            shown = spell(common[0])
        self.result = result.split()[-1] if result.split() and result.split()[-1] != "void" else None
        owner = (self.whose if typed and self.whose else "T") + "::" if u.method else ""
        return f"{c}{shown.rstrip()}{'' if shown.rstrip().endswith('*') else ' '}{owner}fn_{self.fn}({', '.join(out)}){m[3]}"

    def declaration(self, n):
        """What becomes of a line before the function: "" when the common header has it, None when it stays."""
        u, text = self.u, self.u.text(n)
        if n.type == "preproc_include" or text == ";" or text == "void before() {}" and self.on("before"):
            return ""
        flat = re.sub(r"\s+", " ", text)
        if m := re.fullmatch(r'extern "C" ([\w ]+?\**) ?(\**)(g_([0-9a-f]{8}))(\[\w*\])?;', flat):
            if m[4] in self.w.globals:
                self.declared_globals[m[3]] = squeeze(m[1] + m[2]) + ("[]" if m[5] else "")
                return ""
            return None
        if n.type == "struct_specifier" and flat.startswith("struct T {") and "virtual" not in flat:
            for line in flat[10:-1].split(";"):
                if m := re.fullmatch(r"\s*([\w ]+?[ *]+)fn_([0-9a-f]{8})\((.*)\)\s*", line):
                    self.declared_functions[m[2]] = squeeze(m[1]), split(m[3]), True, ""
                elif line.strip():
                    raise Refused("struct T with " + line)
            return ""
        if re.fullmatch(r'extern "C" [\w ]+?[ *]+(strcpy|strcat|strlen|strcmp)\(.*\);', flat):
            return ""
        if m := re.fullmatch(r'(extern "C" )?([\w ]+?[ *]+)fn_([0-9a-f]{8})\((.*)\)( throw\(\))?;', flat):
            if "__" in m[2]:
                return None
            self.declared_functions[m[3]] = squeeze(m[2]), split(m[4]), False, \
                f"    {m[2]}fn_{m[3]}({m[4]}){' throw()' if m[1] or m[5] else ''};"
            return ""
        return None


def split(params: str) -> list[str]:
    out = []
    for p in params.split(",") if params.strip() not in ("", "void") else []:
        p = re.sub(r"^\s*((?:const )?[\w]+(?:\s*\*)*)\s*\w*$", r"\1", p.strip()) if p.strip() != "..." and not re.fullmatch(r"[\w]+(?:\s*\*)*", p.strip()) else p.strip()
        out.append(squeeze(p))
    return out


class Refused(Exception):
    """A variable that cannot have its type here, by name."""
