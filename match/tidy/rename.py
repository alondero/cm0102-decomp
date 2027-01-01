"""Names for records, fields and globals, and globals of the headers in place of those that a source declares itself.

    py -3.13 match/tidy/rename.py OUT NAMES...          then `fields.py OUT --take`

NAMES: files of lines
    R Block2 Fixture                    a record
    C Block2 field_1c home_club         a field, by the record's old name
    G 00b7431c news_manager             a global
    V 00401000 value_7=goals v3=club    variables of one function
    N 00ae23bc Person * persons         a global that the headers do not have yet, with its type

A source that declares `extern "C" u8 g_00ae23bc[]` reads the name of the headers instead: `*(s32 *)&persons`, which fields.py then makes
`persons`. Each such global is a site of its own; where it changes the code, the source keeps its own declaration."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import fields  # noqa: E402
import kinds  # noqa: E402
import match  # noqa: E402
import roles  # noqa: E402
from facts import walk  # noqa: E402

GOOD = re.compile(r"[a-z][a-z0-9]*(?:_[a-z0-9]+)*")
CLASS = re.compile(r"[A-Z][A-Za-z0-9]+")
OWN = re.compile(r'(?m)^extern "C" ((?!__declspec)[\w ]+?[ *]+)(\w+(?:\[\w*\])?(?:, \w+(?:\[\w*\])?)*);(?:  // \w+)?\n')
ADDRESS = re.compile(r"\bg_[0-9a-f]{8}\b")


class Names:
    def __init__(self, lines: list[str], shapes, taken: set[str]):
        self.records, self.fields, self.globals, self.new = {}, {}, {}, []
        self.variables: dict[int, dict[str, str]] = {}
        records, places = set(shapes.fields) | taken, collections.defaultdict(set)
        for line in lines:
            word = line.split()
            if len(word) == 3 and word[0] == "R" and word[1] in shapes.fields and word[1] not in self.records and CLASS.fullmatch(word[2]):
                self.records[word[1]] = free(word[2], records, "")
                records.add(self.records[word[1]])
            elif len(word) == 4 and word[0] == "C" and GOOD.fullmatch(word[3]) and (word[1], word[2]) not in self.fields and word[3] not in roles.RESERVED:
                has = places[word[1]] or {f for _, f, _ in shapes.fields.get(word[1], {}).values()} | {m for r, m in shapes.methods if r == word[1]}
                has |= set(shapes.globals) | set(self.globals.values())             # a field hides the global of its name in the methods
                if word[2] in has:
                    self.fields[word[1], word[2]] = free(word[3], has)
                    has.add(self.fields[word[1], word[2]])
                    places[word[1]] = has
            elif len(word) == 3 and word[0] == "G" and GOOD.fullmatch(word[2]) and f"g_{word[1]}" not in self.globals:
                self.globals[f"g_{word[1]}"] = free(word[2], taken)
                taken.add(self.globals[f"g_{word[1]}"])
            elif len(word) >= 3 and word[0] == "V":
                pairs = [p.split("=") for p in word[2:] if p.count("=") == 1]
                self.variables.setdefault(int(word[1], 16), {}).update((a, b) for a, b in pairs if GOOD.fullmatch(b) and b not in roles.RESERVED)
            elif len(word) >= 4 and word[0] == "N":
                self.new.append((word[1], " ".join(word[2:-1]), word[-1]))
                self.globals[f"g_{word[1]}"] = word[-1]
                taken.add(word[-1])


def free(word: str, taken: set[str], joint: str = "_") -> str:
    return next(w for w in (word, *(f"{word}{joint}{k}" for k in range(2, 999))) if w not in taken)


def headers(names: Names, text_of) -> dict[str, str]:
    out, owner = [], ""
    for line in text_of("records.h").splitlines():
        if m := re.match(r"struct (\w+) \{$", line):
            owner = m[1]
        elif line.startswith("}"):
            owner = ""
        elif owner and (m := kinds.FIELD.match(line)) and (new := names.fields.get((owner, m[3]))):
            line = line[:m.start(3)] + new + line[m.end(3):]
        out.append(line)
    rows = []
    for line in text_of("globals.h").splitlines():
        if m := re.match(r"(extern [\w ]+?[ *]+)(g_[0-9a-f]{8})((?:\[\w*\])*;)(.*)$", line):
            if new := names.globals.get(m[2]):
                line = f"{m[1]}{new}{m[3]} // {m[2]}"
        rows.append(line)
    rows += [f"extern {kind}{'' if kind.endswith('*') else ' '}{name}; // g_{va}" for va, kind, name in names.new]
    made = {"records.h": "\n".join(out) + "\n", "functions.h": text_of("functions.h"), "globals.h": "\n".join(rows) + "\n"}
    for name in ("records.h", "functions.h", "globals.h"):
        made[name] = classes(made[name], names)
    made["game.h"] = ADDRESS.sub(lambda m: names.globals.get(m[0], m[0]), text_of("game.h"))
    return made


def classes(text: str, names: Names) -> str:
    return re.sub(r"\b[A-Z]\w+\b", lambda m: names.records.get(m[0], m[0]), text)


STACK = re.compile(r"(?m)^ +struct ?\w* ?\{\n((?:(?! +\}).*\n)+) +\} (frame|locals);$")


class Renamer(kinds.Reader):
    """One source with the new names"""

    def __init__(self, va, source, tree_parser, names: Names, declared: dict[str, tuple[str, bool]], off: frozenset[str]):
        super().__init__(va, source, tree_parser)
        self.names, self.declared, self.off, self.sites = names, declared, off, set()

    def run(self) -> str:
        changes = []
        variables = self.variables()
        if (self.names.fields or variables) and self.u.function is not None:
            for n in walk(self.u.function):
                if n.type == "identifier" and (new := variables.get(self.text(n))):
                    changes.append((n.start_byte, self.text(n), new))
                if n.type == "field_expression" and (found := self.field(n)):
                    f = n.child_by_field_name("field")
                    if new := self.names.fields.get((found[0], self.text(f))):
                        changes.append((f.start_byte, self.text(f), new))
        text = self.u.source
        spots: dict[str, tuple[list, list]] = {}                # the parser saw a text with more brackets, but with the same words in the same order
        for at, old, new in sorted(changes, reverse=True):
            if old not in spots:
                word = re.compile(rf"\b{old}\b")
                spots[old] = [m.start() for m in word.finditer(self.u.data.decode("latin-1"))], [m.start() for m in word.finditer(text)]
        marks = [(spots[old][1][spots[old][0].index(at)], len(old), new) for at, old, new in changes]
        for at, length, new in sorted(marks, reverse=True):
            text = text[:at] + new + text[at + length:]
        text = self.parts(text, set(variables.values()))
        text = re.sub(r"\b[A-Z]\w+\b", lambda m: m[0] if m[0] in self.own else self.names.records.get(m[0], m[0]), text)
        return self.common(text)

    def variables(self) -> dict[str, str]:
        """The new names of this function's own variables: none that the source uses for something else, and no global one"""
        wanted, out = self.names.variables.get(self.va, {}), {}
        if not wanted or self.u.function is None:
            return {}
        taken = set(re.findall(r"[A-Za-z_]\w*", self.u.source)) | set(self.s.globals) | {name for owner, name in self.s.methods if not owner}
        for old, new in wanted.items():
            if old in {*self.types, *self.arrays, *self.u.params} and self.on(f"variable {old}"):
                out[old] = free(new, taken)
                taken.add(out[old])
        return out

    def parts(self, text: str, taken: set[str]) -> str:
        """New names for the parts of the record that stands for the stack: `locals.value`"""
        wanted = self.names.variables.get(self.va, {})
        block = STACK.search(text) if wanted else None
        if not block:
            return text
        inside, name = block[1], block[2]
        parts = {m[1] for m in re.finditer(r"(?m)^ +\w[\w ]*[ *](\w+)(?:\[\w+\])*;$", inside)}
        taken = taken | set(re.findall(r"[A-Za-z_]\w*", text)) | set(self.s.globals) | {n for owner, n in self.s.methods if not owner}
        for old, new in wanted.items():
            if old in parts and self.on(f"part {old}"):
                new = free(new, taken)
                taken.add(new)
                inside = re.sub(rf"\b{old}(?=(?:\[\w+\])*;)", new, inside)
                text = re.sub(rf"(?<![\w.>]){name}\.{old}\b", f"{name}.{new}", text)
        return text.replace(block[1], inside, 1)

    def common(self, text: str) -> str:
        """The globals of the headers instead of those that the source declares"""
        known = {a: n for n, a in ((n, a) for a, n in self.names.globals.items())}
        instead: dict[str, str] = {}
        kept = set(re.findall(r"(?m)^\s*static [\w ]+?[ *]+(g_[0-9a-f]{8})\b", text))       # a function's own, which match.py knows by its address

        def declaration(m: re.Match) -> str:
            left = []
            for item in m[2].split(", "):
                old, many = re.match(r"\w+", item)[0], "[" in item
                name = known.get(old, old)
                if name not in self.declared or m[1].strip().rstrip("*").strip() in self.own or re.search(rf"\b{name}\b", text) and name != old or not self.on(f"own {old}"):
                    left.append(item)
                    kept.add(old)
                    continue
                kind, has_many = self.declared[name]
                mine = kinds.kind_of(m[1])
                at = name if has_many else f"&{name}"
                if many:
                    instead[old] = name if has_many and mine == kind else f"(({m[1].strip()} *){at})"
                else:
                    instead[old] = name if not has_many and mine == kind else f"*({m[1].strip()}{'' if m[1].strip().endswith('*') else ' '}*){at}"
            return f'extern "C" {m[1]}{", ".join(left)};\n' if left else ""
        text = OWN.sub(declaration, text)
        out = re.sub(r"\b[A-Za-z_]\w*\b", lambda m: instead.get(m[0]) or (known[m[0]] if known.get(m[0]) in self.declared and m[0] not in kept else m[0]), text)
        return re.sub(r"\*\((\w+ \**)\*\)\(\((\w+) \*\)(&?\w+)\)(?!\[|->|\.)", r"*(\1*)\3", out)          # `*(s32 *)((u8 *)&persons)`

    def on(self, site: str) -> bool:
        self.sites.add(site)
        return site not in self.off


_NAMES = _DECLARED = None


def begin(folder: str) -> None:
    import pickle
    global _NAMES, _DECLARED
    kinds.start()
    _NAMES = pickle.loads(Path(folder, "names.pickle").read_bytes())
    text = Path(folder, "headers", "globals.h").read_text(encoding="utf-8")
    _DECLARED = {m[2]: (kinds.kind_of(m[1]), bool(m[3])) for m in re.finditer(r"(?m)^extern ([\w ]+?[ *]+)(\w+)((?:\[\w*\])*);", text)}


def emit(job: tuple[int, str, frozenset]) -> tuple[str | None, set[str], str]:
    va, source, off = job
    r = Renamer(va, source, kinds._PARSER, _NAMES, _DECLARED, off)
    try:
        return r.run(), r.sites, ""
    except (AttributeError, KeyError, IndexError, TypeError, RecursionError, ValueError) as e:
        import traceback
        return None, set(), f"crash {type(e).__name__} {e} line {traceback.extract_tb(e.__traceback__)[-1].lineno}"


def chosen(sources: dict[int, tuple[str, bool]], variables: dict[int, dict[str, str]]) -> dict[int, tuple[str, bool]]:
    """The sources that can say a new name: those with the records, and those with a variable to rename"""
    return {va: s for va, s in sources.items() if '"game.h"' in s[0] or '"records.h"' in s[0] or va in variables}


def main() -> None:
    import pickle
    import tidy
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("names", type=Path, nargs="+")
    parser.add_argument("--only", type=Path)
    a = parser.parse_args()
    sources = kinds.sources()
    taken = {w for t, _ in sources.values() for w in set(re.findall(r"[A-Za-z_]\w*", t))} | {w for t in match.headers() for w in re.findall(r"[A-Za-z_]\w*", t)}
    names = Names([line for p in a.names for line in p.read_text(encoding="utf-8").splitlines()], kinds.shapes(), taken)
    (a.out / "headers").mkdir(parents=True, exist_ok=True)
    for name, text in headers(names, match.header).items():
        (a.out / "headers" / name).write_text(text, encoding="utf-8", newline="\n")
    (a.out / "names.pickle").write_bytes(pickle.dumps(names))
    print(f"{len(names.records)} records, {len(names.fields)} fields, {len(names.globals)} globals")
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    todo = {va: s for va, s in chosen(sources, names.variables).items() if wanted is None or va in wanted}
    report = tidy.run(todo, a.out, 60, emitting_with=(emit, begin, (str(a.out),)), compiling_with=(fields.compiling, (str(a.out),)))
    bad = {va: r for va, r in report.items() if not r.get("done")}
    print(collections.Counter(re.sub(r"line \d+", "line", r["why"])[:110] for r in bad.values()).most_common(12))
    (a.out / "bad.txt").write_text("".join(f"{va if isinstance(va, str) else f'{va:08x}'} {r['why']}\n" for va, r in bad.items()), encoding="utf-8")
    lost = {va: sorted(set(wants) - set(re.findall(r"\w+", sources[va][0]))) if va in sources else ["no source"] for va, wants in names.variables.items()}
    if lost := {va: v for va, v in lost.items() if v}:
        print("names for variables that are not there:", sum(map(len, lost.values())), "in", len(lost), "functions")
    print("left off:", sum(len(r.get("off", ())) for r in report.values()))


if __name__ == "__main__":
    main()
