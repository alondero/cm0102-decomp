"""New records for what no header declares, and types for fields, globals, parameters and results that hold an address.

    py -3.13 match/tidy/grow.py OUT       writes OUT/records.h, functions.h and globals.h, and OUT/new.txt with what is new

Values that hold the same thing are gathered as long as what is read and written behind them agrees. A group that fits a record of the
headers gets that one, another becomes a record of its own: `Row59` for rows of 59 bytes, `Block12` for the twelfth without rows."""
from __future__ import annotations

import collections
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import kinds  # noqa: E402
import match  # noqa: E402
from kinds import WIDTH, WORDS, spell  # noqa: E402

LOOSE = {"char*", "void*", "u8*", "s8*", "s32*", "u32*", "s16*", "u16*"}        # what an address was declared as before its record was known
CONTAINERS = {"LinkedList", "FileLlist", "FileLlist2"}                          # they hold things of every kind
SAYS_NOTHING = re.compile(r"(?:value|item|record|entry|text|table|list|p|[va]\d*|[iep][a-z]Var|pvVar|self|result|memory|base|slot|data|stats|out|object|first|second|source|other|index|count|row|"
                          r"buffer|pointer|current|next|previous|last|address|offset|handle|team|end|rows|entries|records|items|number|frame|found|input|block|array|a|b|c|x|y|id|head|start)(?:_\w)?|\w*\d")
SHIFTS = {16, 32, 64, 128, 256, 512, 1024, 2048}


class Group:
    __slots__ = ("nodes", "uses", "step", "near")

    def __init__(self, node, uses, step):
        self.nodes, self.uses, self.step = [node], uses, step
        self.near: collections.Counter = collections.Counter()      # steps with which values equal to it are reached


def folded(uses, size_of) -> tuple[collections.Counter, int]:
    """What is used behind a pointer as {(offset, kind)}, and the size of its rows"""
    steps = collections.Counter(k for (_, _, ks), n in uses.items() for k in ks if k > 8 and k not in SHIFTS for _ in range(n))
    step = steps.most_common(1)[0][0] if steps else 0
    out = collections.Counter()
    for (at, kind, ks), n in uses.items():
        if size_of(kind) in (1, 2, 4, 8):
            out[at % step if step else at, kind] += n
    return out, step


def spans(uses, size_of) -> dict[int, int]:
    """offset -> width, by what is used most there"""
    best: dict[int, collections.Counter] = collections.defaultdict(collections.Counter)
    for (at, kind), n in uses.items():
        best[at][size_of(kind)] += n
    return {at: c.most_common(1)[0][0] for at, c in best.items()}


def clash(a, b, size_of) -> float:
    """The share of uses of the smaller side that cut across a field of the other"""
    if sum(a.values()) < sum(b.values()):
        a, b = b, a
    has, bad, total = spans(a, size_of), 0, 0
    cover = {at + i: at for at, w in has.items() for i in range(w)}
    for (at, kind), n in b.items():
        w, total = size_of(kind), total + n
        if any(cover.get(at + i, at) != at for i in range(w)) or at in has and has[at] != w:
            bad += n
    return bad / total if total else 0.0


def label(g: Group) -> str:
    """The word that most of its variables share, if it tells something"""
    names = collections.Counter(re.sub(r"_\d+$", "", n[2]) for n in g.nodes if n[0] == "L")
    told = [(n, w) for w, n in names.items() if not SAYS_NOTHING.fullmatch(w)]
    return max(told)[1] if told and max(told)[0] * 3 >= sum(names.values()) else ""


class Growth:
    def __init__(self, solved):
        self.solved, self.s = solved, solved.s
        self.uses = {n: folded(u, self.s.size) for n, u in solved.uses().items()}
        for f in solved.found.values():
            for x, k in f["strides"]:
                n = solved.node(x)
                uses, step = self.uses.get(n, (collections.Counter(), 0))
                if not step and k not in SHIFTS and all(0 <= at < k for at, _ in uses):
                    self.uses[n] = uses, k
        self.steps = sorted({step for _, step in self.uses.values() if 12 < step < 1200})
        self.words = {re.sub(r"(?<=[a-z0-9])(?=[A-Z])", "_", r).lower() for r in self.s.fields}

    def open(self, node) -> bool:
        """Whether this value may get a record"""
        if node in self.solved.known or node in self.solved.fixed and (self.declared(node) or "") not in LOOSE and node[0] != "A" or node in self.solved.numbers and not self.uses.get(node, ({}, 0))[1] or node[0] == "T":
            return False
        if node[0] == "A":
            return bool(self.uses.get(node, ({}, 0))[1])
        if node[0] == "R" and self.solved.gives_memory(node[1]):
            return False
        if node[0] == "F" and node[1][0] == "F" or node[0] in "LR" and self.s.owner.get(node[1], ("",))[0] in CONTAINERS:
            return False
        kind = self.declared(node)
        if kind is None or kind in WORDS:
            return True
        if kind.endswith("*") and self.solved.against(node, kind[:-1]):
            return True
        uses, step = self.uses.get(node, ({}, 0))
        return kind in LOOSE and (step or len({at for at, _ in uses}) > 1 and len({self.s.size(k) for _, k in uses}) > 1)

    def declared(self, node) -> str | None:
        if node[0] == "L":
            return self.solved.found[int(node[1], 16)]["types"].get(node[2])
        if node[0] == "M":
            field = self.s.at(node[1], node[2])
            return field[1] if field and not field[2].startswith("unknown_") else None
        if node[0] == "G":
            return self.s.globals.get(node[1], (None,))[0]
        if node[0] == "R":
            return self.s.owner.get(node[1], ("", "", None))[2]
        return None

    def groups(self) -> list[Group]:
        pairs, near = collections.Counter(), collections.defaultdict(set)
        for f in self.solved.found.values():
            for a, b in f["equal"]:
                a, b = self.solved.node(a), self.solved.node(b)
                if a != b:
                    pairs[(a, b) if str(a) < str(b) else (b, a)] += 1
                    near[a].add(b)
                    near[b].add(a)
        may = {n: self.open(n) and (n in self.uses or len(near[n]) <= 8) for n in {*near, *self.uses}}
        of = {n: Group(n, *self.uses.get(n, (collections.Counter(), 0))) for n, ok in may.items() if ok}
        for (a, b), _ in sorted(pairs.items(), key=lambda p: (-p[1], str(p[0]))):
            if (x := of.get(a)) is None or (y := of.get(b)) is None or x is y:
                continue
            for g, h in ((x, y), (y, x)):
                if g.step and not h.step and any(at >= g.step for at, _ in h.uses):
                    h.near[g.step] += 1
            if x.step and y.step and x.step != y.step or clash(x.uses, y.uses, self.s.size) > .03:
                continue
            step = x.step or y.step
            if step and any(at >= step or at < 0 for g in (x, y) for at, _ in g.uses):
                continue
            if len(x.nodes) < len(y.nodes):
                x, y = y, x
            x.nodes += y.nodes
            x.near += y.near
            x.uses, x.step = x.uses + y.uses, step
            for n in y.nodes:
                of[n] = x
        found = sorted({id(g): g for g in of.values() if g.uses}.values(), key=lambda g: -sum(g.uses.values()))
        near = collections.defaultdict(collections.Counter)
        for g in found:
            near[label(g)] += g.near
        for g in found:
            g.near = g.near or (near[label(g)] if label(g) else g.near)
            if step := self.periodic(g):
                rows = collections.Counter()
                for (at, kind), n in g.uses.items():
                    rows[at % step, kind] += n
                g.uses, g.step = rows, step
        return self.joined(found)

    def joined(self, found: list[Group]) -> list[Group]:
        """Groups whose variables have the same telling name are one, if their uses agree"""
        by: dict[str, list[Group]] = collections.defaultdict(list)
        out = []
        for g in found:
            word = label(g)
            if word in self.words:                              # it either fits that record or is something else
                word = ""
            home = next((h for h in by[word] if not (h.step and g.step and h.step != g.step) and clash(h.uses, g.uses, self.s.size) <= .03
                         and not (h.step or g.step) or h.step and h.step == g.step and clash(h.uses, g.uses, self.s.size) <= .03), None) if word else None
            if home is None:
                out.append(g)
                by[word].append(g)
            else:
                home.nodes += g.nodes
                home.near += g.near
                home.uses = home.uses + g.uses
        return sorted(out, key=lambda g: -sum(g.uses.values()))

    def like(self, g: Group) -> str | None:
        """The record of the headers that this group fits"""
        names = collections.Counter(re.sub(r"_\d+$", "", n[2]) for n in g.nodes if n[0] == "L")
        for record, size in (("Club", 581), ("Person", 110), ("Nation", 290), ("Competition", 107)):
            if (g.step == size or not g.step and names and names.most_common(1)[0][0] == record.lower()) and self.share(g, record) >= .7:
                return record
        offsets = {at for at, _ in g.uses}
        if len(offsets) < 4 or min(offsets) < 0:
            return None
        found = []
        for record, fields in self.s.fields.items():
            size, good, seen = self.s.size(record), 0, set()
            if g.step and size != g.step or max(offsets) >= size:
                continue
            for (at, kind), n in g.uses.items():
                field = self.s.at(record, at)
                if field and not field[2].startswith("unknown_") and self.s.size(field[1]) == self.s.size(kind) and (at - field[0]) % self.s.size(kind) == 0:
                    good += n
                    seen.add(field[2])
            if good >= .95 * sum(g.uses.values()):
                found.append((good, len(seen), record))
        if not found:
            return None
        top = max(f[0] for f in found)
        best = [r for good, _, r in found if good == top]
        if len(best) == 1:
            return best[0]
        told = {tuple((self.s.at(r, at) or (0, 0, ""))[2] for at in sorted(offsets)) for r in best}
        if g.step:
            return best[0] if len(told) == 1 else None
        usual = [r for r in ("League", "Cup", "Comp", "CupStage", "LeagueStage") if r in best]
        return usual[0] if usual else best[0] if len(told) == 1 else None

    def share(self, g: Group, record: str) -> float:
        """How much of what the group uses is a field of this record, or of a date in it"""
        good = 0
        for (at, kind), n in g.uses.items():
            field = self.s.at(record, at)
            if field and self.s.is_record(field[1]) and not field[3]:
                field, at = self.s.at(field[1], at - field[0]), at - field[0]
            if field and self.s.size(field[1]) == self.s.size(kind) and (at - field[0]) % self.s.size(kind) == 0:
                good += n
        return good / sum(g.uses.values())

    def periodic(self, g: Group) -> int:
        """The size of the rows of a table whose rows are reached by constants: 28, 132 and 236 are one field of rows of 104 bytes"""
        offsets = {at for at, _ in g.uses}
        if g.step or len(offsets) < 12 or min(offsets) < 0:
            return 0
        if g.near and (step := g.near.most_common(1)[0][0]) in self.steps and max(offsets) >= 2 * step:
            return step
        best = (.5 * len(offsets), 0)
        for step in self.steps:
            if max(offsets) < 2 * step:
                continue
            rows = collections.Counter()
            for (at, kind), n in g.uses.items():
                rows[at % step, kind] += n
            if (left := len({at for at, _ in rows})) < best[0] and clash(rows, rows, self.s.size) <= .03 and not self.cut(rows, step):
                best = left, step
        return best[1]

    def cut(self, rows, step: int) -> bool:
        """Whether some use reaches over the end of a row, or into another"""
        has = spans(rows, self.s.size)
        taken = [at + i for at, w in has.items() for i in range(w)]
        return len(taken) - len(set(taken)) > .03 * len(taken) or max(taken) >= step

    def table(self, g: Group) -> bool:
        """Numbers of four bytes in a row, most of them addresses, and nothing else"""
        words = sum(n for (at, kind), n in g.uses.items() if self.s.size(kind) == 4 and kind != "float" and at % 4 == 0 and at >= 0)
        return not g.step and len({at for at, _ in g.uses}) >= 4 and words == sum(g.uses.values())

    def make(self, g: Group, name: str) -> str:
        """A record of these uses; what overlaps a field that is used more often stays out"""
        by: dict[int, collections.Counter] = collections.defaultdict(collections.Counter)
        for (at, kind), n in g.uses.items():
            by[at][kind] += n
        taken, fields = {}, {}
        for at in sorted(by, key=lambda a: (-sum(by[a].values()), a)):
            kind = by[at].most_common(1)[0][0]
            kind = "s32" if kind.endswith("*") else {"char": "s8", "int": "s32"}.get(kind, kind)
            w = self.s.size(kind)
            if at < 0 or kind not in WIDTH or any(at + i in taken for i in range(w)) or g.step and at + w > g.step:
                continue
            fields[at] = kind
            taken |= {at + i: at for i in range(w)}
        if not fields:
            return ""
        size = g.step or max(taken) + 1
        rows, spot, full = [], 0, {}
        for at in [*sorted(fields), size]:
            if at > spot:
                rows.append(f"    u8 unknown_{spot:x}[{at - spot}];")
                full[spot] = "u8", f"unknown_{spot:x}", at - spot
            if at < size:
                rows.append(f"    {fields[at]} field_{at:x};")
                full[at] = fields[at], f"field_{at:x}", 0
                spot = at + self.s.size(fields[at])
        self.s.fields[name], self.s.sizes[name] = full, size
        return f"struct {name} {{\n" + "\n".join(rows) + "\n};\n"


def grown(solved, least: int = 12, turns: int = 3) -> tuple[dict[str, str], dict[str, Group], collections.Counter]:
    """({name: text of a new record}, {name: its group}, what came of the groups). What a new record holds may tell of others, so it goes on."""
    made, of = {}, {}
    for _ in range(turns):
        told = grow_once(solved, made, of, least)
        solved.run()
    return made, of, told


def unused(first: int, *taken) -> str:
    return next(name for k in range(first, 1 << 20) if not any((name := f"Block{k}") in names for names in taken))


def grow_once(solved, made: dict[str, str], of: dict[str, Group], least: int) -> collections.Counter:
    g, told = Growth(solved), collections.Counter()
    own = {m for f in solved.found.values() for m in f["structs"]}     # what some source declares itself
    for group in g.groups():
        n = sum(group.uses.values())
        name = "s32" if g.table(group) else g.like(group)
        if name:
            told["table of words" if name == "s32" else "fits a record"] += n
        elif n >= least and len({at for at, _ in group.uses}) >= 3 or group.step and n >= 8:
            if group.step:
                name = f"Row{group.step}"
                while name in made or name in solved.s.fields or name in own:
                    name = re.sub(r"_?(\d*)$", "", name) + f"{group.step}_{len(made)}" if "_" not in name else name + "b"
            else:
                name = unused(1, solved.s.fields, made, own)
            if not (text := g.make(group, name)):
                told["no place for a field"] += n
                continue
            made[name] = text
            of[name] = group
            told["new record"] += n
        else:
            told["too little"] += n
            continue
        for node in group.nodes:
            if not solved.against(node, name):
                solved.known[node] = name
    return told


def headers(solved, made: dict[str, str], refused: frozenset[str] = frozenset()) -> tuple[dict[str, str], collections.Counter]:
    """The headers with the new records, and with the types of what now has a record"""
    s, known, told = solved.s, solved.known, collections.Counter()

    def better(node, kind: str, name: str) -> str | None:
        return known[node] + " *" if (kind in WORDS or kind in LOOSE or kind.endswith("*") and solved.against(node, kind[:-1]) and known.get(node) != kind[:-1]) and node in known and name not in refused else None

    def function(line: str) -> str:
        m = kinds.METHOD.match(line)
        if not m or f"fn_{m[5]}" in refused:
            return line
        found = solved.found.get(int(m[5], 16))
        head, parts = line[:m.start(4)], kinds.facts_split(m[4])
        if new := better(("R", m[5]), m[1] + m[2], ""):
            head = head[:m.start(1)] + new + head[m.start(3):]
            told["results"] += 1
        for i, (part, (kind, name)) in enumerate(zip(parts, kinds.parameters(m[4]))):
            own = found["params"][i] if found and i < len(found["params"]) else None
            if own and found["types"].get(own) == kind and (new := better(("L", m[5], own), kind, "")):
                parts[i] = f"{new}{name or own}"
                told["parameters"] += 1
        return head + ", ".join(p.strip() for p in parts) + line[m.end(4):]

    out, owner, macro = [], "", False
    text = match.header("records.h")
    end = text.rindex("#pragma pack(pop)")
    for line in (text[:end] + "".join(made.values()) + text[end:]).splitlines():
        if m := re.match(r"struct (\w+) \{$", line):
            owner = m[1]
            at_of = {f: at for at, (_, f, _) in s.fields[owner].items()}
        elif line.startswith("}"):
            owner = ""
        elif line.startswith("#define"):
            macro = True
        elif owner and kinds.METHOD.match(line):
            line = function(line)
        elif owner and (m := kinds.FIELD.match(line)) and not m[4] and (new := better(("M", owner, at_of[m[3]]), m[1] + m[2], f"{owner}.{m[3]}")):
            line = f"    {new}{m[3]};"
            told["fields"] += 1
        elif line == "#include \"classes.h\"" or macro and line.startswith("#define DATE"):
            pass
        out.append(line)
    text = "\n".join(out) + "\n"
    first = text.index("#define DATE_METHODS")
    text = text[:first] + "".join(f"struct {name};\n" for name in made) + text[first:]
    functions = "\n".join(function(line) for line in match.header("functions.h").splitlines()) + "\n"
    rows = []
    for line in match.header("globals.h").splitlines():
        if m := kinds.SCALAR.match(line):
            kind, name, many = m[1] + m[2], m[3], m[4]
            if many and ("A", name) in known and kind in ("char", "u8", "s8") and name not in refused:
                line = line.replace(f"extern {m[1]} {name}", f"extern {known['A', name]} {name}", 1)
                told["tables"] += 1
            elif not many and (not kind.endswith("*") or solved.against(("G", name), kind[:-1])) and (new := better(("G", name), kind, name)):
                line = line.replace(f"extern {m[1]} {m[2]}{name}", f"extern {new}{name}", 1)
                told["globals"] += 1
        rows.append(line)
    return {"records.h": text, "functions.h": functions, "globals.h": "\n".join(rows) + "\n"}, told


def described(solved, of: dict[str, Group]) -> str:
    """What is known of each new record: where it is used and under which names"""
    out = []
    for name, g in of.items():
        where = collections.Counter(n[2] if n[0] == "L" else f"{n[1]}.{f[2]}" if n[0] == "M" and (f := solved.s.at(n[1], n[2])) else n[1] if n[0] in "GA" else "fn_" + str(n[1])
                                    for n in g.nodes if n[0] != "F")
        functions = sorted({n[1] for n in g.nodes if n[0] == "L"})
        out.append(f"{name}: {sum(g.uses.values())} uses, {len(solved.s.fields[name])} fields, {solved.s.size(name)} bytes; as {', '.join(w for w, _ in where.most_common(8))}; in {' '.join(functions[:12])}")
    return "\n".join(out) + "\n"


if __name__ == "__main__":
    solved = kinds.Solved(kinds.gather({va: t for va, (t, _) in kinds.sources().items()}))
    solved.run()
    made, of, told = grown(solved)
    print(told.most_common(), len(made), "new records")
    print(described(solved, of))
