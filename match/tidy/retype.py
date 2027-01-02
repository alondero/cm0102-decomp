"""Another record for a parameter, a result or a field of the headers, with everybody who uses it.

    py -3.13 match/tidy/retype.py OUT TYPES...          then `fields.py OUT --take`

TYPES: files of lines
    A 009443a0 0 MemoryPool         the first parameter of a function is a `MemoryPool *`
    R 009441a0 MemoryPool           so is its result
    F FontFace memory_pool MemoryPool
    V 009441a0 pool MemoryPool      a variable of one function
    S MemoryPool pool_mark:s32 used_blocks:s32 blocks:s32* state:u8[64] ...     a new record, packed, in the order of its fields
    X Row37                         a record that nothing uses goes

An early tool chose records by their offsets alone, and the headers kept them: a memory pool was a `Finance`, a fixture a `Preferences`. The
right record is for a reader to tell. `pool->cash_balance` becomes the field that the new record has at that offset, casts to the old record
become casts to the new one or go, and variables that hold nothing else change their type. Only types change, so a source has to give the
same machine code as before; one that does not is named, and nothing is written."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import kinds  # noqa: E402
import match  # noqa: E402
import owners  # noqa: E402
import paths  # noqa: E402
import play  # noqa: E402
import recast  # noqa: E402
import widths  # noqa: E402

PROTOTYPE = re.compile(r'^((?:extern "C" )?)( *)([\w ]+?[ *]+)(\w+)\(([^()]*)\)(;.*// fn_([0-9a-f]{8}))$')
FILES = ("records.h", "functions.h")


class Types:
    def __init__(self, lines: list[str]):
        self.params, self.results, self.fields, self.new = collections.defaultdict(dict), {}, {}, []
        self.gone: list[str] = []
        self.variables: dict[str, dict[str, str]] = collections.defaultdict(dict)
        for line in lines:
            if m := re.match(r"A ([0-9a-f]{8}) (\d+) (\w+)\b", line):
                self.params[m[1]][int(m[2])] = m[3]
            elif m := re.match(r"R ([0-9a-f]{8}) (\w+)\b", line):
                self.results[m[1]] = m[2]
            elif m := re.match(r"F (\w+) (\w+) (\w+)\b", line):
                self.fields[m[1], m[2]] = m[3]
            elif m := re.match(r"V ([0-9a-f]{8}) (\w+) (\w+)\b", line):
                self.variables[m[1]][m[2]] = m[3]
            elif m := re.match(r"X (\w+)$", line):
                self.gone.append(m[1])
            elif m := re.match(r"S (\w+) (.+)", line):
                self.new.append((m[1], [f.split(":") for f in m[2].split()]))
            elif line.strip() and line[0] != "#":
                raise SystemExit(f"what does this say? {line}")
        self.names: dict[str, tuple[str, dict[int, str]]] = {}                  # name -> address, parameters that change
        self.found: set[str] = set()
        self.often = collections.Counter()                                      # a name that several classes have does not say which function is called
        self.old: dict[str, set[str]] = collections.defaultdict(set)            # an old record -> the new ones in its place

    def names_given(self) -> set[str]:
        return {r for p in self.params.values() for r in p.values()} | set(self.fields.values()) | {r for v in self.variables.values() for r in v.values()}

    def another(self, kind: str, record: str) -> str:
        """`Finance *` -> `MemoryPool *`"""
        m = re.fullmatch(r"(const )?(\w+) ?(\*?) *", kind)
        if not m or not m[3] and m[2] not in ("s32", "u32"):
            raise SystemExit(f"{kind} is no address, so it cannot be a {record}")
        if m[3]:
            self.old[m[2]].add(record)
        return f"{m[1] or ''}{record} *"

    def header(self, text: str) -> str:
        for name in self.gone:
            text = re.sub(rf"(?ms)^struct {name} \{{\n.*?^\}};\n|^struct {name};\n", "", text)
        out, inside = [], ""
        self.often.update(m[4] for m in map(PROTOTYPE.match, text.split("\n")) if m)
        for line in text.split("\n"):
            if m := re.match(r"(?:struct|class) (\w+)\b[^;]*\{$", line):
                inside = m[1]
                if self.new and line.startswith("struct"):
                    for name, fields in self.new:
                        out += [f"struct {name} {{", *(f"    {owners.spelled(k.split('[')[0])}{'' if '*' in k else ' '}{n}{'[' + k.split('[')[1] if '[' in k else ''};" for n, k in fields), "};"]
                    self.new = []
            if (m := re.match(r"( +)([\w ]+?[ *]+)(\w+);", line)) and (inside, m[3]) in self.fields:
                line = f"{m[1]}{self.another(m[2], self.fields[inside, m[3]])}{m[3]};{line[m.end():]}"
            elif (m := PROTOTYPE.match(line)) and m[7] in self.params.keys() | self.results.keys():
                params = m[5].split(", ") if m[5] else []
                for i, record in self.params.get(m[7], {}).items():
                    p = re.fullmatch(r"([\w ]+?[ *]*)(\w*)", params[i]) if params[i] not in ("s32", "u32") else re.fullmatch(r"(\w+)()", params[i])
                    params[i] = self.another(p[1], record) + p[2]
                result = self.another(m[3], self.results[m[7]]) if m[7] in self.results else m[3]
                line = f"{m[1]}{m[2]}{result}{m[4]}({', '.join(params)}){m[6]}"
                self.found.add(m[7])
                self.names[m[4]] = m[7], self.params.get(m[7], {})
            out.append(line)
        return "\n".join(out)

    def known(self, text: str) -> str:
        """The records that the text of a header speaks of before it has them"""
        first = re.search(r"(?m)^struct \w+;$", text)
        return text[:first.start()] + "".join(f"struct {name};\n" for name, _ in self.new) + text[first.start():] if first and self.new else text


TYPES: Types | None = None


class Retyped(owners.Owned):
    def __init__(self, va: int, text: str, off: frozenset, plain: bool = True):
        super().__init__(va, text, off)
        self.plain = plain

    def on(self, site: str) -> bool:
        return (self.plain or not site.startswith("plain ")) and super().on(site)

    def typed(self, e: str) -> bool:
        return super().typed(e) and not (re.match(r"this\b", e) and re.search(r"\bT::", self.head))

    def declares(self, name: str) -> bool:
        """Does the source declare this function itself, with types of its own?"""
        return bool(re.search(rf"\b{name}\([^;{{}}]*\)(?: const)?;", self.head))

    def told(self) -> None:
        """Variables whose record somebody named"""
        for name, record in TYPES.variables.get(f"{self.va:08x}", {}).items():
            m = re.search(rf"(?m)^( +)(\w+) \*{name}(?= = |;)", self.body)
            if not m or m[2] == record:
                continue
            self.body = f"{self.body[:m.start()]}{m[1]}{record} *{name}{self.body[m.end():]}"
            self.body = re.sub(rf"(?<![\w.>])({name} = )\({m[2]} \*\)", rf"\1({record} *)", self.body)
            self.declared[name] = f"{record} *"
            self.uses(name, m[2], record)

    def stored(self, text: str) -> str:
        """`kerning->item = memory;` where the two have different types now, whatever cast stood there"""
        given = TYPES.names_given()

        def cast(m: re.Match) -> str:
            left, value = self.static(m[2].lstrip("*")), m[3]
            left = left[:-1] if m[2][0] == "*" else left
            had = re.match(r"\((\w+) \*\)(?=[\w(&*])", value)
            bare = value[had.end():] if had else value
            mine = {self.record(self.declared.get(w, "")) for w in re.findall(r"^\*?(\w+)|^(\w+)$", m[2])[0] + tuple(re.findall(r"^&?(\w+)", bare))}
            right = f"{had[1]}*" if had else self.static(bare)
            if not mine & given or not left.endswith("*") or not right.endswith("*") or left == right:
                return m[0]
            return f"{m[1]}{m[2]} = {self.argument(bare, '', left)};"
        return re.sub(r"(?m)^( *)(\*?\w+(?:->\w+|\[[^\[\]]*\])*) = ([^;=]+);", cast, text)

    def title(self) -> None:
        """The definition has the types of the headers"""
        at = self.head.rfind("\n") + 1
        m = re.fullmatch(r"([\w ]+?[ *]+)((?:\w+::)?)(\w+)\(([^()]*)\)", self.head[at:])
        address = f"{self.va:08x}"
        if not m or '"records.h"' not in self.head and '"game.h"' not in self.head or m[3].startswith("fn_") and '"game.h"' not in self.head:
            return
        params, result = m[4].split(", "), m[1]
        for i, record in TYPES.params.get(address, {}).items():
            p = re.fullmatch(r"([\w ]+?[ *]+)(\w+)", params[i])
            params[i] = f"{record} *{p[2]}"
            self.declared[p[2]] = f"{record} *"
            if old := p[1].replace("const ", "").strip(" *"):
                if p[1].rstrip().endswith("*"):
                    self.uses(p[2], old, record)
                else:
                    self.body = re.sub(rf"\(\({old} \*\){p[2]}\)->|(?<![\w.>]){p[2]}\b", lambda m, n=p[2]: f"(s32){n}", self.body)
                    self.body = re.sub(rf"\(s32\){p[2]}(?= (?:==|!=) 0\b)", p[2], self.body)
        if address in TYPES.results and m[1].rstrip().endswith("*"):
            old, result = m[1].strip(" *"), f"{TYPES.results[address]} *"
            self.body = re.sub(rf"return \({old} \*\)", f"return ({result})", self.body)
        self.head = f"{self.head[:at]}{result}{m[2]}{m[3]}({', '.join(params)})"
        line = re.search(rf"(?m)^( +)([\w ]+?[ *]+)({m[3]})\(([^()]*)\)(;.*fn_{address}\b.*)$", self.head[:at])
        if line:                                                            # the stand-in has the types of the definition
            kinds_of = [re.sub(r" ?\b\w+$", "", p) if "*" in p or " " in p else p for p in params]
            self.head = f"{self.head[:line.start()]}{line[1]}{result if address in TYPES.results else line[2]}{m[3]}({', '.join(kinds_of)}){line[5]}{self.head[line.end():]}"

    def uses(self, name: str, old: str, new: str) -> None:
        """`name` was an `old *` and is a `new *`: its fields get the new record's names"""
        text, at = self.body, 0
        while m := re.compile(rf"(?<![\w.>]){name}->").search(text, at):
            found = self.member(text, m.start(), m.end(), old, new, f"{name}->") if old != new else None
            text = text[:m.start()] + found[0] + text[found[1]:] if found else f"{text[:m.start()]}(({old} *){name})->{text[m.end():]}"
            at = m.start() + (len(found[0]) if found else len(f"(({old} *){name})->"))
        self.body = text

    def handed(self, text: str) -> str:
        """The arguments of the functions whose parameters changed"""
        for m in reversed(list(re.finditer(r"(?<![\w:])(?:->|\.)?(\w+)\(", text))):
            address, changed = TYPES.names.get(m[1], ("", {}))
            if not changed or TYPES.often[m[1]] > 1 or self.declares(m[1]) and address != f"{self.va:08x}":
                continue
            stop = paths.closing(text, m.end() - 1)
            args = owners.split(text[m.end():stop])
            for i, record in changed.items():
                if i < len(args):
                    bare = re.sub(r"^\(\w+ \*\)(?=[\w(&*])", "", args[i])
                    args[i] = self.argument(bare, "", record + "*")
            text = text[:m.end()] + ", ".join(args) + text[stop:]
        return text

    def set_to(self, text: str) -> str:
        """`x->memory_pool = (Finance *)e;`"""
        for (_, name), record in TYPES.fields.items():
            for m in reversed(list(re.finditer(rf"((?:\w+->)*\w+->{name}) = (?!=)", text))):
                if self.static(m[1]) != record + "*":
                    continue
                stop = m.end() + len(self.end_of(text, m.end()))
                value = re.sub(r"^\(\w+ \*\)(?=[\w(&*])", "", text[m.end():stop])
                text = text[:m.end()] + self.argument(value, "", record + "*") + text[stop:]
        return text

    def end_of(self, text: str, at: int) -> str:
        depth = 0
        for i in range(at, len(text)):
            depth += (text[i] in "([") - (text[i] in ")]")
            if depth < 0 or not depth and text[i] in ";,":
                return text[at:i]
        return text[at:]

    def run(self) -> str:
        self.title()
        self.learn()
        self.told()
        for name, kind in list(self.declared.items()):
            if (said := self.record(kind)) in TYPES.old:
                self.variable(name, said)
        self.body = self.casts(self.body)
        for (owner, name), record in TYPES.fields.items():                  # what stood behind such a field belongs to another record
            for old in TYPES.old:
                at = 0
                while m := re.compile(rf"((?:\w+->)+{name})->(?=\w)").search(self.body, at):
                    at = m.end()
                    if self.static(m[1]) == record + "*" and (new := self.member(self.body, m.start(), m.end(), old, record, m[0])):
                        self.body = self.body[:m.start()] + new[0] + self.body[new[1]:]
        self.body = self.set_to(self.handed(self.body))
        self.body = self.stored(self.body)
        for shape in recast.SAME:
            self.body = shape.sub(self.same, self.body)
        return self.head + self.body


def main() -> None:
    global TYPES
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("types", type=Path, nargs="+")
    a = parser.parse_args()
    TYPES = Types([line for p in a.types for line in p.read_text(encoding="utf-8").splitlines()])
    sources = kinds.sources()
    records = TYPES.known(widths.USUAL("records.h"))
    headers = {"records.h": TYPES.header(records), "functions.h": TYPES.header(widths.USUAL("functions.h"))}
    lacking = (TYPES.params.keys() | TYPES.results.keys()) - TYPES.found
    if lacking:
        raise SystemExit(f"no header has {', '.join(sorted(lacking))}")
    words = re.compile(rf"\b(?:{'|'.join([*TYPES.names, *(name for _, name in TYPES.fields), *TYPES.old])})\b")
    touched = {va: t for va, (t, _) in sources.items() if words.search(t) or f"{va:08x}" in TYPES.params.keys() | TYPES.results.keys() | TYPES.variables.keys()}
    others = {va: t for va, (t, _) in sources.items() if va not in touched}
    before = play.machine_code(touched | others)
    widths.use(headers)
    shapes = kinds.Shapes(lambda name: headers.get(name) or widths.USUAL(name))
    kinds.shapes = lambda: shapes
    recast.WRONG.clear()
    recast.WRONG.update(TYPES.old)
    new, bad = {}, sorted(touched)
    for plain in (True, False):                                             # without casts where the type of a field changed, then with them
        tried = {va: Retyped(va, touched[va], frozenset(), plain).run() for va in bad}
        new |= tried
        after = play.machine_code(tried)
        bad = [va for va in bad if before.get(va) != after.get(va)]
        print(f"{len(bad)} differ {'without' if plain else 'with'} casts", flush=True)
    after = play.machine_code(others)
    bad = sorted([*bad, *(va for va in others if before.get(va) != after.get(va))])
    new |= others
    for folder in ("headers", "src", "plays"):
        (a.out / folder).mkdir(parents=True, exist_ok=True)
    for name, text in headers.items():
        (a.out / "headers" / name).write_text(text, encoding="utf-8", newline="\n")
    for va, text in new.items():
        if text != sources[va][0]:
            (a.out / ("src" if sources[va][1] else "plays") / f"fn_{va:08x}.cpp").write_text(text, encoding="utf-8", newline="\n")
    said = match.compile_all({f"fn_{va:08x}": new[va] for va in bad})
    print(f"{len(touched)} sources name what changes, {sum(new[va] != sources[va][0] for va in new)} changed, {len(bad)} need a hand:")
    for va in bad:
        print(f"  fn_{va:08x} {'exact' if sources[va][1] else 'plays'} {(said[f'fn_{va:08x}'][1] or 'other code')[:230]}")
    if bad:
        raise SystemExit(1)


if __name__ == "__main__":
    main()
