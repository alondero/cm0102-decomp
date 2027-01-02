"""Names for the variables that only have a number, from the code around them: what fills a variable, and where it goes.

    py -3.13 match/tidy/defined.py NAMES [--only LIST]       writes lines `V <address> value_7=cash ...` for rename.py
    py -3.13 match/tidy/defined.py NAMES --ask OUT [--size 150000]     and for the others OUT/ask-NN.txt: the lines around each, for a reader
    py -3.13 match/tidy/defined.py NAMES --texts             lines `G <address> global_ban_news_text_4` for the texts of the game

`value_7 = club->cash` holds the cash of a club; `set_wage(person, value_7)` takes a wage, by the name in the header. A name needs one meaning:
where the reasons disagree the variable keeps its number. A name that was found is a reason for others, so the search goes round until nothing
is new. A text of the game is called after the function that uses it and its place there, never after its words: those are not ours to publish.
The compiler judges the renaming (rename.py), and nothing judges the meaning: it is as good as the names it comes from."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import match  # noqa: E402

WEAK = re.compile(r"(?:value|number|pointer|v|o|left|temp|other|result)_?\d+$")
POOR = re.compile(r"(?:value|number|pointer|v|o|left|temp|other|result|field|fn|g|unk|part|whole_frame|frame|this|self|unused|entry|data|a|b|p)(?:_?[0-9a-f]+)?$")
SHORT = {"id", "name", "type", "kind", "count", "value", "number", "size", "next", "first", "last", "index", "flags", "state", "status", "date", "year", "day"}
CAST = re.compile(r"^(?:\((?:const )?(?:struct )?\w+ ?\**\)\s*)+")
CALL = re.compile(r"(?<![\w~])([A-Za-z_]\w*)\(")
VERBS = re.compile(r"^(?:get|find|read|load|fetch|look_up|choose|pick|compute|calculate|work_out|give|return|make|create)_(?:the_)?")


def bare(e: str) -> str:
    """`e` without casts and brackets around it"""
    e = e.strip()
    while True:
        new = CAST.sub("", e).strip()
        if new.startswith("(") and closing(new, 0) == len(new) - 1:
            new = new[1:-1].strip()
        if new == e:
            return e
        e = new


def closing(text: str, at: int) -> int:
    depth = 0
    for i in range(at, len(text)):
        depth += (text[i] in "([") - (text[i] in ")]")
        if not depth:
            return i
    return -1


def arguments(text: str) -> list[str]:
    parts, depth, begin = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in "([") - (c in ")]")
        if c == "," and not depth:
            parts.append(text[begin:i])
            begin = i + 1
    return [*parts, text[begin:]] if text.strip() else []


def good(name: str) -> bool:
    return bool(re.fullmatch(r"[a-z][a-z0-9]*(?:_[a-z0-9]+)*", name)) and not POOR.match(name) and len(name) < 34


def plain(name: str) -> str:
    """`club_3` is a club."""
    return re.sub(r"(?<=[a-z])_\d+$", "", name)


def one_of(name: str) -> str:
    """What one of `clubs` is"""
    return name[:-3] + "y" if name.endswith("ies") else name[:-1] if name.endswith("s") and not name.endswith(("ss", "us", "is")) else ""


def from_call(name: str) -> str:
    """`count_teams` gives a team count, `get_wage` a wage, `is_loan` whether it is one."""
    if m := re.match(r"(?:count|number_of)_(.+)$", name):
        return (one_of(m[1]) or m[1]) + "_count" if "_" not in m[1] else "count_of_" + m[1]
    if re.match(r"(?:is|has|can|may|was|are|must|should|does)_", name):
        return name + "_now" if len(name) < 26 else ""
    if name.startswith("row_first"):
        return "row"
    found = VERBS.sub("", name)
    return found if found != name else ""


def parameters() -> dict[str, list[str] | None]:
    """The names of the parameters by function; None where two functions of one name do not agree"""
    found: dict[str, list[str] | None] = {}
    for text in match.headers():
        for m in re.finditer(r"(?m)^[^\n/]*?\b(\w+)\(([^()\n]*)\)[^\n]*// fn_", text):
            names = [w[-1] if len(w := re.findall(r"\w+", part)) > 1 else "" for part in arguments(m[2])]
            found[m[1]] = names if found.get(m[1], names) == names else None
    return found


class Function:
    def __init__(self, text: str, given: dict[str, list[str] | None]):
        at = text.rfind("\n{\n")
        self.body, self.given = re.sub(r'"(?:[^"\\\n]|\\.)*"|//[^\n]*', '""', text[at:]), given
        self.names: dict[str, str] = {}
        self.weak = {w for w in set(re.findall(r"(?<![\w.>])[a-z]+_?\d+\b", self.body)) if WEAK.match(w)}
        self.filled = collections.defaultdict(list)
        self.goes: dict[str, collections.Counter] = collections.defaultdict(collections.Counter)
        self.steps = {m[1] or m[2] for m in re.finditer(r"(?<![\w.>])(?:(\w+)(?:\+\+|--)|(?:\+\+|--)(\w+))", self.body)}
        for m in re.finditer(r"(?<![\w.>])(\w+) = ", self.body):
            if m[1] in self.weak:
                self.filled[m[1]].append(self.up_to_end(m.end()))
        self.compared = set(re.findall(r"(?<![\w.>])(\w+) (?:<|>|<=|>=) ", self.body))
        self.fields = [(m[1], m[2]) for m in re.finditer(r"(?:->|\.)(\w+) = ((?:\(\w+ ?\**\))*\w+);", self.body)]
        self.calls = []
        for m in CALL.finditer(self.body):
            if given.get(m[1]):
                end = closing(self.body, m.end() - 1)
                row = arguments(self.body[m.end():end])
                if len(row) == len(given[m[1]]):
                    self.calls += [(name, bare(one)) for name, one in zip(given[m[1]], row) if name and good(name)]

    def up_to_end(self, at: int) -> str:
        depth = 0
        for i in range(at, min(len(self.body), at + 400)):
            c = self.body[i]
            depth += (c in "([") - (c in ")]")
            if depth < 0 or not depth and c in ";,":
                return self.body[at:i]
        return ""

    def of(self, name: str) -> str:
        """A name with a meaning for this variable, or nothing"""
        name = self.names.get(name, name)
        return plain(name) if good(name) else ""

    def meaning(self, e: str) -> str | None:
        """What `e` is; "" if nothing says so, None if it is a number, which tells nothing"""
        e = bare(e)
        if re.fullmatch(r"-?(?:0x[0-9a-fA-F]+|\d+)", e):
            return None
        if re.fullmatch(r"&?\w+", e):
            return self.of(e.lstrip("&"))
        if m := re.fullmatch(r"([\w>.\-]*?)(?:->|\.)(\w+)((?:\[[^\]]*\])*)", e):
            name = plain(m[2]) if good(m[2]) else ""
            if name and m[3]:
                return one_of(name) or name
            owner = self.of(re.findall(r"\w+", m[1])[-1]) if m[1] and m[1] != "this" else ""
            return f"{owner}_{name}" if name in SHORT and owner else name
        if (m := re.match(r"(?:[\w>.\-]+(?:->|\.))?(\w+)\(", e)) and closing(e, m.end() - 1) == len(e) - 1:
            found = from_call(m[1])
            return found if found and good(found) else ""
        if m := re.fullmatch(r"&?(\w+)\[[^\]]*\]", e):
            return one_of(self.of(m[1]))
        if m := re.match(r"(\w+) \+ .*\* ?(?:0x[0-9a-f]+|\d+)$", e):                # a row of a table
            return one_of(self.of(m[1]))
        return ""

    def reasons(self, name: str) -> str:
        said = [self.meaning(e) for e in self.filled[name] if not re.search(rf"(?<![\w.>]){name}\b", e)]
        told = {w for w in said if w}
        if len(told) > 1 or told and "" in said:                                    # two meanings, or one that nobody knows
            return ""
        if told:
            return told.pop()
        goes = collections.Counter(w for w, e in self.calls if e == name)
        goes.update(plain(f) for f, e in self.fields if bare(e) == name and good(f) and f not in SHORT)
        if len(goes) == 1 and (self.filled[name] or goes.total() > 1):
            return next(iter(goes))
        numbers = bool(said) and all(w is None for w in said)
        if numbers and name in self.steps and not goes:
            return "index" if name in self.compared else "count"
        return ""

    def run(self) -> dict[str, str]:
        while True:
            new = {w: found for w in sorted(self.weak - self.names.keys()) if (found := self.reasons(w)) and good(found)}
            if not new:
                return self.names
            self.names |= new


def called() -> dict[int, str]:
    """The names of the functions by address, those of classes with their class"""
    found, owner = {}, ""
    for text in match.headers():
        for line in text.splitlines():
            if m := re.match(r"(?:struct|class) (\w+)[^;]*\{$", line):
                owner = m[1]
            elif line.startswith("}"):
                owner = ""
            elif m := re.search(r"\b(\w+)\([^()]*\)[^/]*// fn_([0-9a-f]{8})$", line):
                own = re.sub(r"(?<=[a-z0-9])(?=[A-Z])", "_", owner).lower()
                found.setdefault(int(m[2], 16), (own, m[1]))
    often = collections.Counter(name for _, name in found.values())
    return {va: name if often[name] == 1 or not own else f"{own}_{name}" for va, (own, name) in found.items() if not name.startswith("fn_")}


def texts(sources: dict[int, str], names: dict[int, str], declared: str) -> list[str]:
    """Names for texts without one: the first function that uses it, and the how manieth text of that function it is"""
    plain_texts = set(re.findall(r"(?m)^extern char (g_[0-9a-f]{8})\[\];", declared))
    found: dict[str, str] = {}
    for va in sorted(sources):
        text = sources[va]
        mine = [g for g in dict.fromkeys(re.findall(r"\bg_[0-9a-f]{8}\b", text[text.rfind("\n{\n"):])) if g in plain_texts and g not in found]
        if va in names:
            title = re.sub(r"^(?:format|show|draw|build|write|make|add|print|create|fill|describe)_(?=\w+_)", "", names[va].lower())
            found |= {g: f"{title}_text_{n}" for n, g in enumerate(mine, 1)}
    return [f"G {g[2:]} {name}" for g, name in sorted(found.items())]


def question(va: int, text: str, f: Function, most: int = 6) -> str:
    """What a reader needs to name the variables that are left: the head of the function, and for each the lines that fill and use it"""
    at = text.rfind("\n{\n")
    head = " ".join(line.strip() for line in text[:at].split("\n")[-3:] if line.strip() and not line.startswith(("#", "extern", "}", "//")))
    lines = [line.strip() for line in text[at:].split("\n")]
    out = [f"## {va:08x} {head[:240]}"]
    for name in sorted(f.weak - f.names.keys(), key=lambda w: int(re.search(r"\d+$", w)[0])):
        rows = [line for line in lines if re.search(rf"(?<![\w.>]){name}\b", line)]
        fills = [line for line in rows if re.search(rf"(?<![\w.>]){name} = ", line)][:most // 2]
        uses = [line for line in rows if line not in fills and not re.match(r"(?:\w+ )+\**[\w, *]+;$", line)][:most - len(fills)]
        out += [name, *(f"  {around(line, name)}" for line in dict.fromkeys([*fills, *uses]))]
    return "\n".join(out) + "\n"


def around(line: str, name: str, most: int = 150) -> str:
    """The part of a long line where the name stands"""
    at = max(0, re.search(rf"(?<![\w.>]){name}\b", line).start() - most // 3) if len(line) > most else 0
    return ("..." if at else "") + line[at:at + most] + ("..." if at + most < len(line) else "")


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("names", type=Path)
    parser.add_argument("--only", type=Path)
    parser.add_argument("--ask", type=Path)
    parser.add_argument("--size", type=int, default=150000)
    parser.add_argument("--texts", action="store_true")
    a = parser.parse_args()
    if a.texts:
        rows = texts(match.load(match.HERE / "src") | match.load(match.HERE / "plays"), called(), match.header("globals.h"))
        a.names.write_text("\n".join(rows) + "\n", encoding="utf-8", newline="\n")
        print(f"{len(rows)} texts get a name")
        return
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    given, lines, weak, asked = parameters(), [], 0, [""]
    for va, text in sorted((match.load(match.HERE / "src") | match.load(match.HERE / "plays")).items()):
        if wanted is None or va in wanted:
            f = Function(text, given)
            weak += len(f.weak)
            if found := f.run():
                lines.append(f"V {va:08x} " + " ".join(f"{old}={new}" for old, new in sorted(found.items())))
            if a.ask and f.weak - found.keys():
                more = question(va, text, f)
                if asked[-1] and len(asked[-1]) + len(more) > a.size:
                    asked.append("")
                asked[-1] += more
    if a.ask:
        a.ask.mkdir(parents=True, exist_ok=True)
        for n, one in enumerate(asked):
            (a.ask / f"ask-{n:02}.txt").write_text(one, encoding="utf-8", newline="\n")
        print(f"{len(asked)} files of questions, {sum(map(len, asked)) // 1024} KB")
    a.names.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    print(f"{sum(line.count('=') for line in lines)} of {weak} numbered variables get a name, in {len(lines)} functions")


if __name__ == "__main__":
    main()
