"""Methods go to the class of the objects that they are called on, and records get another layout, with everybody who uses them.

    py -3.13 match/tidy/move.py OUT LINES... [--records FILE]       then `fields.py OUT --take`
    py -3.13 match/tidy/move.py --ask                               the methods whose callers all name one other class, as lines

LINES: files of lines
    M 00415600 ScreenManager        the method moves to this class
    = Row9 Widget                   the record goes, and its uses are those of the other one
    V 00564080 packet PacketBuffer  a variable of one function points to this record
    G network_packet PacketBuffer   a global is this record, or points to it

An early tool took the class of a method from the first record that had the right offsets, so a button of the screen manager belonged to the
search screen. FILE is records.h with new layouts: a use of a field gets the name that stands at the same offset there, also `widgets[i].left`
in a table of records. Only names and types change, so every source has to give the same machine code as before; one that does not is named,
and nothing is written."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path
from types import SimpleNamespace

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import fields  # noqa: E402
import kinds  # noqa: E402
import match  # noqa: E402
import merge  # noqa: E402
from facts import cast_of  # noqa: E402
from fields import LOW, POST, UNARY, Text  # noqa: E402

REAL = {"float", "double"}


class Lines:
    def __init__(self, lines: list[str]):
        self.methods: dict[str, str] = {}                                       # address -> class
        self.records: dict[str, str] = {}
        self.variables: dict[str, dict[str, str]] = collections.defaultdict(dict)
        self.globals: dict[str, str] = {}
        for line in lines:
            if m := re.match(r"M ([0-9a-f]{8}) (\w+)\b", line):
                self.methods[m[1]] = m[2]
            elif m := re.match(r"= (\w+) (\w+)\b", line):
                self.records[m[1]] = m[2]
            elif m := re.match(r"V ([0-9a-f]{8}) (\w+) (\w+)\b", line):
                self.variables[m[1]][m[2]] = m[3]
            elif m := re.match(r"G (\w+) (\w+)\b", line):
                self.globals[m[1]] = m[2]
            elif line.strip() and line[0] != "#":
                raise SystemExit(f"what does this say? {line}")
        self.records = merge.ends(self.records)


def header(text: str, lines: Lines) -> str:
    """records.h with the methods where they belong"""
    for address, new in lines.methods.items():
        line = re.search(rf"(?m)^    .*// fn_{address}$\n", text)
        if not line:
            raise SystemExit(f"fn_{address} is no method")
        text = text[:line.start()] + text[line.end():]
        body = re.search(rf"(?ms)^struct {new}\b[^;\n]*\{{\n(.*?)^\}};\n", text)
        if not body:
            raise SystemExit(f"no record {new}")
        name = re.search(r"(\w+)\(", line[0])[1]
        if re.search(rf"\b{name}\(", body[1]):
            raise SystemExit(f"{new} has another {name}")
        text = text[:body.end(1)] + line[0] + text[body.end(1):]
    return merge.header(text, lines.records) if lines.records else text


class Moved(fields.Editor):
    def __init__(self, va: int, source: str, tree_parser, lines: Lines, old: kinds.Shapes, new: kinds.Shapes):
        self.lines = lines
        super().__init__(va, source, tree_parser, SimpleNamespace(s=new, known={}), frozenset())
        self.s = old
        self.changed = {name for name in lines.globals if name in new.globals and not re.search(rf"(?m)^ *extern\b[^;]*\b{name}\b", source)}
        self.mine = lines.methods.get(self.fn) if self.said not in {"T", *self.own} else None        # the class that this function goes to
        self.now.update({name: record + "*" for name, record in lines.variables.get(self.fn, {}).items()})
        if self.mine:                                                           # `Old *self = this`
            self.now.update({m[1]: self.mine + "*" for m in re.finditer(rf"\b{self.said} \*(\w+) = (?:\({self.said} \*\)|\(|\(s32\))*this\)?;", source)})

    def on(self, site: str) -> bool:
        return False

    def access(self, n) -> None:                                                 # raw accesses are for fields.py
        return None

    itself = inside = access

    def head(self, before: str) -> str:
        if self.mine:
            at = before.rindex(f"{self.said}::")
            before = f"{before[:at]}{self.mine}::{before[at + len(self.said) + 2:]}"
        for name, kind in self.now.items():
            before = re.sub(rf"\b\w+ \*{name}\b(?=[^;{{}}]*\)\s*\Z)", f"{kind[:-1]} *{name}", before)
        return before

    def run(self) -> str:
        for record, text in merge.steps(self, lambda r: self.n.size(self.target(r)) != self.s.size(r), again=True):
            raise fields.Refused(f"{record} gets another size, and {text[:60]} counts with it")
        return merge.words(self.lines.records, super().run())

    def e(self, n) -> Text:
        if n.type == "this" and self.mine:
            return Text("this", self.mine + "*", self.static(n))
        if n.type == "identifier" and self.text(n) not in self.changed and self.text(n) not in self.types:
            return Text(self.text(n), self.static(n), self.static(n))
        return super().e(n)

    def cast(self, n, to: str, value) -> Text:
        """Casts stay, but for those to what the value is now"""
        kind, x = kinds.kind_of(to), self.e(self.bare(value))
        m = re.fullmatch(r"&([\w.>\[\]-]+)\.(\w+)", x.text)                      # `(PacketBuffer *)&this->packet.start` is `&this->packet`
        if m and (first := self.n.at(kind[:-1], 0) if kind.endswith("*") and self.n.is_record(kind[:-1]) else None) and first[2] == m[2]:
            last, row = re.fullmatch(r".*?(\w+)((?:\[\d+\])?)", m[1]).groups()
            if any(f[1] == last and f[0] == kind[:-1] for there in self.n.fields.values() for f in there.values()):
                return Text(m[1][:-3], kind, kind) if row == "[0]" else Text("&" + m[1], kind, kind, UNARY)
        if x.kind == kind and x.kind != x.old:
            return fields.replace(x, old=kind)
        return Text(f"({to}){x.at(UNARY)}", kind, kind, UNARY, x)

    def target(self, record: str) -> str:
        return self.lines.records.get(record, record)

    def e_field_expression(self, n) -> Text:
        base, op, f = n.child_by_field_name("argument"), self.text(n.child_by_field_name("operator")), n.child_by_field_name("field")
        x, found, old = self.e(base), self.field(n), self.static(n)
        if n.parent.type == "call_expression" and n.parent.child_by_field_name("function").start_byte == n.start_byte and n.parent.child_by_field_name("function").end_byte == n.end_byte:
            return Text(self.receiver(base, x, op, self.callee(n.parent)) + self.text(f))
        if not found:
            return Text(self.was(x).at(POST) + op + self.text(f), old, old)
        record = x.kind.rstrip("*") if x.kind != x.old and x.kind else self.target(found[0])
        row = self.bare(base)
        table = self.e(row.child_by_field_name("argument")) if row.type == "subscript_expression" and op == "." else None
        if table and table.kind and table.kind != table.old:
            record = table.kind.rstrip("*")
        if table and self.s.size(found[0]) != (size := self.n.size(record)):
            k = fields.number(self.text(row.child_by_field_name("indices") or row.named_children[-1]).strip("[]"))
            if k is None or found[3]:
                raise fields.Refused(f"rows of {found[0]} are counted with a variable")
            k, at = divmod(k * self.s.size(found[0]) + found[1], size)
            there = self.laid(record, at, found[2], False, self.addressed(n)) or self.within(record, at, [], 0, None)
            if there is None or self.n.is_record(there[1]):
                raise fields.Refused(f"{record} has nothing at {at:#x}")
            text = f"{table.at(POST)}{f'[{k}].' if k else '->'}{there[0]}"
            return Text(text, there[1], old) if self.n.size(there[1].strip("&*") if there[1][0] == "&" else there[1]) == self.s.size(found[2]) else Text(f"*({kinds.spell(found[2])} *)&{text}", old, old, UNARY)
        size = self.n.size(record)
        if op == "->" and not found[3] and size and found[1] >= size and (there := self.laid(record, found[1] % size, found[2], False, self.addressed(n))):
            return Text(f"{x.at(POST)}[{found[1] // size}].{there[0]}", there[1], old)
        for target, y in ((record, x), (self.target(found[0]), self.was(x))):   # the class it goes to, or a cast to the one that had it
            if there := self.laid(target, found[1], found[2], bool(found[3]), self.addressed(n)):
                return Text(f"{y.at(POST)}{op}{there[0]}", there[1], old)
            if not found[3] and (now := self.within(target, found[1], [], 0, None)) and not self.n.is_record(now[1]):       # of another width
                table = self.layout(now[0], target).endswith("];")
                return Text(f"*({kinds.spell(found[2])}{'' if found[2].endswith('*') else ' '}*){'' if table else '&'}{y.at(POST)}{op}{now[0]}", old, old, UNARY)
        raise fields.Refused(f"{record} has nothing like {found[0]}.{self.text(f)} at {found[1]:#x}")

    def laid(self, record: str, at: int, kind: str, many: bool, addressed: bool) -> tuple[str, str] | None:
        """(`widgets[3].left`, its kind) at this offset of the new layout"""
        now = self.n.at(record, at)
        if now and now[0] == at and not now[2].startswith("unknown_"):
            same = now[1] == kind or kind in self.s.fields and self.target(kind) == now[1]
            size = self.n.size(now[1]) == self.s.size(kind) and (now[1] in REAL) == (kind in REAL) and not self.n.is_record(now[1])
            if many == bool(now[3]) and (same or size and not many):
                return now[2], now[1] + ("*" if many else "")
            if addressed and now[3] and not many:                               # the address of the first one is the table itself
                return now[2], "&" + now[1]
            if addressed and not many and not self.n.is_record(now[1]):
                return now[2], now[1]
        if many or now is None:
            return None
        return self.within(record, at, [], 0, self.s.size(kind), kind in REAL)

    def layout(self, path: str, record: str) -> str:
        """The field at the end of a path, as the header has it"""
        for name in path.split("."):
            kind, _, count = next(f for f in self.n.fields[record].values() if f[1] == name.split("[")[0])
            record = kind
        return f"{kind} {name}{f'[{count}]' if count else ''};"

    @staticmethod
    def addressed(n) -> bool:
        up = n.parent
        while up.type == "parenthesized_expression":
            up = up.parent
        return up.type == "pointer_expression" and up.children[0].type == "&"

    def e_pointer_expression(self, n) -> Text | None:
        old = self.static(n)
        x = self.e(n.child_by_field_name("argument"))
        if self.text(n)[0] == "&":
            if x.kind and x.kind[0] == "&":
                return Text(x.text, x.kind[1:] + "*", old)
            if x.kind and x.kind != x.old and x.text.endswith("[0]"):
                return Text(x.text[:-3], x.kind + "*", old)
            return Text("&" + x.at(UNARY), x.kind + "*" if x.kind and x.kind != x.old else old, old, UNARY)
        if old and x.kind == old + "*" and x.text[0] == "&" and x.prec == UNARY and re.fullmatch(r"[\w.\[\]>-]+", x.text[1:]):
            return Text(x.text[1:], old, old)
        return Text("*" + self.was(x).at(UNARY), old, old, UNARY)

    def receiver(self, base, x: Text, op: str, found) -> str:
        """`screens.` or `((Widget *)x)->`, as the class of the method asks"""
        if (kind := (self.static(base) or "").rstrip("*")) in self.own or kind == "T":      # a stand-in with declarations of its own
            return self.was(x).at(POST) + op
        address = found[0] if found else None
        new = self.lines.methods.get(address) or (self.target(self.s.owner[address][0]) if address in self.s.owner else None)
        if address not in self.lines.methods and (x.kind == x.old or new is None or x.kind and x.kind.rstrip("*") == new):
            return x.at(POST) + op
        n = self.bare(base)
        while cast := cast_of(self.u, n):
            n = self.bare(cast[1])
        y = self.e(n)
        if y.kind and self.target(y.kind.rstrip("*")) == new and y.kind.endswith("*"):
            if y.text[0] == "&" and re.fullmatch(r"&[\w.\[\]>-]+", y.text):
                return y.text[1:] + "."
            return y.at(POST) + "->"
        if op == "." and n.type != "pointer_expression":
            return (x.at(POST) + op) if self.target((x.kind or "").rstrip("*")) == new else f"(({new} *)&{x.at(UNARY)})->"
        return f"(({new} *){y.at(UNARY)})->"

    def e_call_expression(self, n) -> Text:
        f, old = n.child_by_field_name("function"), self.static(n)
        name = self.e(f).at(POST)
        if f.type == "identifier" and self.said and self.said not in self.own and (found := self.s.methods.get((self.said, self.text(f)))):
            now, here = self.lines.methods.get(found[0], self.said), self.mine or self.said
            if now != here:
                name = f"(({now} *)this)->{name}"
        args, found = [], self.callee(n)
        wanted, had = ([k for k, _ in s.owner[found[0]][3]] if found and found[1] and found[0] in s.owner else [] for s in (self.n, self.s))
        for i, a in enumerate(c for c in n.child_by_field_name("arguments").children if c.is_named):
            y = self.e(a)
            if i < len(wanted) and self.target(had[i].rstrip("*")) != wanted[i].rstrip("*"):
                y = self.fit(y, wanted[i])
            elif i >= len(wanted) or y.kind != wanted[i]:
                y = self.was(y)
            args.append(y.text if a.type != "comma_expression" or y.text.startswith("(") else f"({y.text})")
        return Text(f"{name}({', '.join(args)})", old, old)

    def e_init_declarator(self, n) -> Text | None:
        v = n.child_by_field_name("value")
        name = self.text(n.child_by_field_name("declarator")).lstrip("* ")
        if name in self.now or v is not None and v.type != "argument_list" and (x := self.e(v)).kind != x.old:
            return super().e_init_declarator(n)
        return None

    def e_assignment_expression(self, n) -> Text:
        op = self.text(n.child_by_field_name("operator"))
        a, b = self.e(n.child_by_field_name("left")), self.was(self.e(n.child_by_field_name("right")))
        if a.kind != a.old and op == "=":
            b = self.into(b, a.kind)
        return Text(f"{a.text} {op} {b.text}", a.kind, a.old, LOW)


# --- all sources ------------------------------------------------------------------------------------------------------

_WITH: tuple | None = None


def begin(lines: Lines, heads: dict[str, str]) -> None:
    global _WITH
    kinds.start()
    _WITH = lines, kinds.shapes(), kinds.Shapes(heads.__getitem__)


def done(job: tuple[int, str]) -> tuple[int, str, str]:
    va, text = job
    try:
        if kinds.Reader(va, text, kinds._PARSER).u.function is None:            # the parser cannot read it: the plain calls by their words
            lines, old = _WITH[:2]
            for address, new in lines.methods.items():
                owner, name = old.owner[address][:2]
                text = re.sub(rf"\(\({owner} \*\)(&?[\w.>-]+)\)->{name}\(", rf"(({new} *)\1)->{name}(", text)
            return va, text, ""
        return va, Moved(va, text, kinds._PARSER, *_WITH).run(), ""
    except (fields.Refused, AttributeError, KeyError, IndexError, TypeError, ValueError, RecursionError) as e:
        import traceback
        return va, text, f"{type(e).__name__} {e} line {traceback.extract_tb(e.__traceback__)[-1].lineno}"


def concerned(lines: Lines, old: kinds.Shapes, new: kinds.Shapes) -> re.Pattern:
    """The words without which a source says nothing of what changes"""
    words = {old.owner[a][1] for a in lines.methods} | set(lines.records) | set(lines.globals) | {n for v in lines.variables.values() for n in v}
    for record, there in old.fields.items():
        now = new.fields.get(lines.records.get(record, record), {})
        words |= {name for at, (kind, name, count) in there.items() if now.get(at) != (kind, name, count)}
    return re.compile(rf"\b(?:{'|'.join(sorted(words))})\b")


def objects(job: tuple[int, str]) -> list[tuple[str, str]]:
    """(address of the method, class of the object) for the calls in a source"""
    va, text = job
    reader, out = kinds.Reader(va, text, kinds._PARSER), []
    todo = [reader.u.root] if reader.u.function is not None else []
    while todo:
        n = todo.pop()
        todo += n.children
        if n.type == "call_expression" and (f := n.child_by_field_name("function")).type == "field_expression" and (found := reader.callee(n)):
            x = reader.bare(f.child_by_field_name("argument"))
            while cast := cast_of(reader.u, x):
                x = reader.bare(cast[1])
            kind = reader.static(x)
            out.append((found[0], kind.rstrip("*") if kind and x.type != "this" and not re.match(r"[su]\d+|char|\w*64", kind) else ""))
    return out


def ask(sources: dict[int, tuple[str, bool]]) -> None:
    said, shapes = collections.defaultdict(collections.Counter), kinds.shapes()
    with ProcessPoolExecutor(match.WORKERS, initializer=kinds.start) as pool:
        for found in pool.map(objects, [(va, t) for va, (t, _) in sources.items()], chunksize=40):
            for address, kind in found:
                said[address][kind] += 1
    for address, kinds_said in sorted(said.items()):
        kinds_said.pop("", None)
        owner, name = shapes.owner[address][:2]
        if owner and len(kinds_said) == 1 and (kind := next(iter(kinds_said))) != owner:
            print(f"{'M' if shapes.is_record(kind) and (kind, name) not in shapes.methods else '#'} {address} {kind} {owner}::{name} {kinds_said[kind]} calls")


def main() -> None:
    import play
    import widths

    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path, nargs="?")
    parser.add_argument("lines", type=Path, nargs="*")
    parser.add_argument("--records", type=Path)
    parser.add_argument("--ask", action="store_true")
    a = parser.parse_args()
    sources = kinds.sources()
    if a.ask:
        return ask(sources)
    lines = Lines([line for p in a.lines for line in p.read_text(encoding="utf-8").splitlines()])
    records = header(a.records.read_text(encoding="utf-8") if a.records else match.header("records.h"), lines)
    heads = {"records.h": records, **{n: merge.words(lines.records, match.header(n)) for n in ("functions.h", "globals.h", "game.h")}}
    for name, record in lines.globals.items():
        heads["globals.h"] = re.sub(rf"(?m)^(extern )\w+( \*?{name}\b)", rf"\1{record}\2", heads["globals.h"])
    for address, given in lines.variables.items():                              # a parameter has its type in the header too
        for name, record in given.items():
            for n in heads:
                heads[n] = re.sub(rf"(?m)^(.*[(, ])\w+ \*{name}\b(.*// fn_{address})$", rf"\1{record} *{name}\2", heads[n])
    new, bad = {va: text for va, (text, _) in sources.items()}, 0
    names = concerned(lines, kinds.shapes(), kinds.Shapes(heads.__getitem__))
    todo = [(va, text) for va, text in new.items() if names.search(text) and "__asm" not in text]
    with ProcessPoolExecutor(match.WORKERS, initializer=begin, initargs=(lines, heads)) as pool:
        for va, text, why in pool.map(done, todo, chunksize=40):
            new[va] = text
            if why:
                bad += 1
                print(f"fn_{va:08x} {why}", flush=True)
    changed = {va for va in new if new[va] != sources[va][0]}
    print(f"{len(changed)} sources change", flush=True)
    before = play.machine_code({va: text for va, (text, _) in sources.items()})
    widths.use(heads)
    after = play.machine_code(new)
    wrong = [va for va in new if before.get(va) != after.get(va)]
    said = match.compile_all({f"fn_{va:08x}": new[va] for va in wrong})
    for va in wrong:
        print(f"fn_{va:08x} {'exact' if sources[va][1] else 'plays'} {str(said[f'fn_{va:08x}'][1] or 'other code')[:160]}")
    widths.use({})
    for name, text in heads.items():
        if text != match.header(name):
            (a.out / "headers").mkdir(parents=True, exist_ok=True)
            (a.out / "headers" / name).write_text(text, encoding="utf-8", newline="\n")
    for folder, exact in (("src", True), ("plays", False)):
        match.files.save(a.out / folder, {va: new[va] for va in changed if sources[va][1] == exact})
    print(f"{len(changed)} sources written; {len(wrong)} give other code or none, {bad} could not be written anew")


if __name__ == "__main__":
    main()
