"""Which record each value points to: known record sizes and tables are the start, and what goes into what carries them on."""
from __future__ import annotations

import collections
import gc
import sys
import pickle
import re
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from modules import LIBRARY, camel, modules

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
STRIDES = {581: "Club", 110: "Person", 290: "Nation", 107: "Competition", 198: "Continent"}
TEXT = "char"
TEXT_BYTES = re.compile(rb"[\x09\x0a\x0d\x20-\x7e\x80-\xff]{2,}\0")
# Families of methods from many source files, by the first of them.
NAMED: dict[str, str] = {}
TABLES = {"00ae23b4": "Club", "00ae23bc": "Person", "00ae23d0": "Competition", "00ae23a8": "Nation", "00ae23a4": "Continent", "00ae23b0": "Stadium",
          "00ae23c4": "Player", "00ae23c0": "NonPlayer", "00ae23c8": "Preferences", "00ae23f0": "PersonName", "00ae23f4": "PersonName",
          "00ae23f8": "PersonName", "00ae23cc": "StaffHistory"}


def records() -> dict[str, tuple[int, dict[int, tuple[str, str]]]]:
    found, name = {}, ""
    for line in (HERE / "records.txt").read_text(encoding="utf-8").splitlines():
        if m := re.fullmatch(r"(\w+):(\d+)", line):
            name = m[1]
            found[name] = int(m[2]), {}
        elif m := re.fullmatch(r"(\d+) (\S+) (\w+)", line):
            found[name][1][int(m[1])] = m[2], m[3]
    return found


def signed(kind: str) -> str:
    return "s" + kind[1:] if kind[0] == "u" else kind


def spread_out(fields: dict) -> dict[int, str]:
    """offset -> width, with each element of an array and each part of a date"""
    inside = {}
    for at, (kind, _) in fields.items():
        if kind == "Date":
            inside |= {at: "s16", at + 2: "s16", at + 4: "s32"}
        elif m := re.fullmatch(r"([us]\d+|\w+\*)(?:\[(\d+)\])?", kind):
            width = {"s8": 1, "s16": 2, "s32": 4}.get(m[1], 4)
            inside |= {at + width * i: "s8 s16 s32 s32".split()[width - 1 if width < 3 else 2] for i in range(int(m[2] or 1))}
        else:
            inside |= {at + i: "s8" for i in range(int(kind[5:-1]))}
    return inside


def holds(place) -> bool:
    """Whether this is an entry of a list of pointers: the first one, or any one by its number."""
    return place[1][0] in "LPBG" and place[2] == 0 and place[3] in ((), (4,))


def best_of(said: collections.Counter) -> str:
    return said.most_common(1)[0][0]


class Solver:
    def __init__(self, facts: dict[int, dict]):
        self.facts, self.records = facts, records()
        self.known: dict[tuple, str] = {("G", g): t for g, t in TABLES.items()}
        self.known[("P", "strcpy", 0)] = TEXT
        any_pointer = {("R", "00944e46"), ("P", "009452ca", 0)}         # malloc and free
        self.records[TEXT] = 1, {}
        import match
        image = match.game()
        for f in facts.values():
            for pair in f["equal"]:
                for (kind, *where), _, _ in pair:
                    if kind == "A" and TEXT_BYTES.match(image.read(int(where[0], 16), 400)):
                        self.known[(kind, *where)] = TEXT
        self.fixed = set(self.known) | any_pointer
        for record, (_, fields) in self.records.items():
            for at, (kind, _) in fields.items():
                if m := re.fullmatch(r"(\w+)\*(?:\[(\d+)\])?", kind):
                    for i in range(int(m[2] or 1)):
                        self.known[("M", record, at + 4 * i)] = m[1]
                        self.fixed.add(("M", record, at + 4 * i))
                else:
                    self.fixed |= {("M", record, k) for k in spread_out({at: (kind, "")})}     # a number, whatever it is compared with

        self.group = self.families()
        self.uses: dict[tuple, collections.Counter] = collections.defaultdict(collections.Counter)
        for f in facts.values():
            for place, at, by, kind in f["access"]:
                if not by:
                    self.uses[self.group.get(place, place)][at, kind] += 1
                    if place[0] == "F" and holds(place):
                        self.uses["D", place[1]][at, kind] += 1
        self.refused: set[tuple] = set()
        self.mixed: collections.Counter = collections.Counter()
        self.classes: dict[str, collections.Counter] = {}       # the classes made here, with what is read and written in each
        self.plain = {self.group.get(v[0], v[0]) for f in facts.values() for v in f["numbers"]}     # they get numbers, so they hold no address
        self.told: dict[tuple, str | None] = {}

    def families(self) -> dict[tuple, tuple]:
        """Methods that are called on one another's object are of one class: each such object -> the first of its family."""
        up: dict[tuple, tuple] = {}

        def top(x):
            while up.get(x, x) != x:
                x = up[x]
            return x
        for f in self.facts.values():
            for a, b in f["equal"]:
                if a[0][0] == b[0][0] == "T" and not a[1] and not b[1]:
                    x, y = sorted((top(a[0]), top(b[0])))
                    up[y] = x
        uses: dict[tuple, collections.Counter] = collections.defaultdict(collections.Counter)
        called: dict[tuple, set] = collections.defaultdict(set)
        for f in self.facts.values():
            for place, at, by, kind in f["access"]:
                if place[0] == "T" and not by:
                    uses[top(place)][at, kind] += 1
            for a, b in f["equal"]:
                for x, y in ((a, b), (b, a)):
                    if x[0][0] == "T" and y[0][0] == "G" and not (x[1] or x[2] or y[1] or y[2]) and int(x[0][1], 16) < LIBRARY:
                        called[y[0]].add(x[0])
        for _, methods in sorted(called.items()):       # methods called on what one global points to
            first, *others = sorted({top(m) for m in methods}, key=lambda t: (-uses[t].total(), t))
            for other in others:
                if top(other) != top(first) and not self.contradict(uses[top(first)], uses[top(other)]):
                    joined = uses[top(first)] + uses[top(other)]
                    x, y = sorted((top(first), top(other)))
                    up[y] = x
                    up.setdefault(x, x)
                    uses[x] = joined
        return {x: top(x) for x in up}

    def fits(self, node, record: str) -> bool:
        """Whether what is read and written behind this pointer agrees with the fields of the record."""
        if (node, record) in self.refused or node in self.plain and node[0] != "T":
            return False
        if record in self.classes:
            clash = agree = 0
            for (at, kind), n in self.uses.get(node, {}).items():
                if self.classes[record][at, kind]:
                    agree += 1
                else:
                    clash += 1
            return node[0] != "T" and (agree >= clash if agree + clash else True)
        size, fields = self.records[record]
        if record == TEXT:
            uses = self.uses.get(node, {})
            letters = sum(n for (_, kind), n in uses.items() if kind in ("s8", "u8", "char"))
            return node[0] != "T" and letters >= 0.75 * sum(uses.values())
        inside = spread_out(fields)
        good = bad = 0
        for (at, kind), n in self.uses.get(node, {}).items():
            kind = kind if kind[0] != "u" else "s" + kind[1:]
            if inside.get(at) == kind or at in inside and kind == "s8" or not size:
                good += 1
            elif at not in inside and 0 <= at < size:
                bad += 0.5
            else:
                bad += 1
        ok = bad <= 0.25 * (good + bad) if good + bad else node[0] != "T"
        if not ok:
            self.refused.add((node, record))
        return ok

    def node(self, value):
        """The node of a value that is a pointer to the start of something, None if it cannot be told yet."""
        place, offset, scaled = value
        if place[0] == "F":
            _, base, at, by = place
            owner = self.point(base)
            if owner is None:
                return ("D", base) if holds(place) else None
            size = self.records.get(owner, (0,))[0]
            if any(k != size for k in by) and not (set(by) == {4} and ("M", owner, at) in self.fixed):
                return None
            return self.settle(("M", owner, at))
        return self.group.get(place, place)

    def settle(self, node):
        return node

    def point(self, place) -> str | None:
        """The record that a pointer in this place points to."""
        if place[0] != "F":
            return self.known.get(self.group.get(place, place))
        if place not in self.told:
            self.told[place] = None         # a pointer reached through itself
            node = self.node((place, 0, ()))
            self.told[place] = self.known.get(node) if node else None
        return self.told[place]

    def run(self, rounds: int = 14) -> None:
        wrong = collections.defaultdict(collections.Counter)
        votes_of = collections.defaultdict(collections.Counter)
        for f in self.facts.values():
            for place, k, how in f["strides"]:
                if how == "index" and k > 8 and place[0] == "G":
                    wrong[place][k] += 1
                place = self.group.get(place, place)
                if place[0] != "F" and k in STRIDES and place not in self.known:
                    votes_of[place][STRIDES[k]] += 2
        for place, sizes in wrong.items():
            self.refused |= {(place, name) for name, (size, _) in self.records.items() if not size or any(k % size for k in sizes)}
        self.take(votes_of, 1.0)
        self.number()
        self.spread(rounds)
        self.make_classes()
        self.objects()
        self.spread(rounds)
        for _ in range(3):
            if not self.shapes():
                break
            self.spread(rounds)

    def number(self) -> None:
        """Number the places, each after the one it is reached through, so that a round is one pass over lists."""
        ids: dict[tuple, int] = {}
        self.nodes, self.bases, self.raw = [], [], []

        def of(place) -> int:
            if place in ids:
                return ids[place]
            base = of(place[1]) if place[0] == "F" else -1
            ids[place] = len(self.nodes)
            self.nodes.append(self.group.get(place, place) if base < 0 else None)
            self.raw.append(place if place[0] in "LPBG" else None)
            self.bases.append((base, place[2], place[3]) if base >= 0 else None)
            return ids[place]
        pairs = dict.fromkeys((a, b) for f in self.facts.values() for a, b in f["equal"] if not a[1] and not b[1] and a != b)
        self.pairs = [(of(a[0]), a[2], of(b[0]), b[2]) for a, b in pairs]

    def spread(self, rounds: int) -> None:
        """Carry what is known on, from each value to those that hold the same."""
        for _ in range(rounds):
            self.told = {}
            nodes = list(self.nodes)
            points: list[str | None] = [None] * len(nodes)
            for i, reached in enumerate(self.bases):
                if reached is not None and (owner := points[reached[0]]):
                    size = self.records.get(owner, (0,))[0]
                    _, at, by = reached
                    if all(k == size for k in by) or set(by) == {4} and ("M", owner, at) in self.fixed:
                        nodes[i] = ("M", owner, at)
                elif reached is not None and reached[1] == 0 and reached[2] in ((), (4,)) and self.raw[reached[0]]:
                    nodes[i] = ("D", self.raw[reached[0]])
                points[i] = self.known.get(nodes[i]) if nodes[i] else None
            votes = collections.defaultdict(collections.Counter)
            for a, by_a, b, by_b in self.pairs:
                x, y, p, q = nodes[a], nodes[b], points[a], points[b]
                if x is None or y is None or x == y or by_a and not self.steps(p, by_a) or by_b and not self.steps(q, by_b):
                    continue
                if p:
                    votes[y][p] += 1
                if q:
                    votes[x][q] += 1
            before = dict(self.known)
            self.take(votes, 0.8)
            if sum(before.get(k) != v for k, v in self.known.items()) < 5:
                break

    def steps(self, owner: str | None, by: tuple) -> bool:
        return bool(owner) and all(k == self.records.get(owner, (0,))[0] for k in by)

    def make_classes(self) -> None:
        """A class for each family of methods that belongs to no record, named after the source file most of them stand in."""
        module, _ = modules(self.facts)
        members = collections.defaultdict(list)
        for va, f in self.facts.items():
            if f["method"] and va < LIBRARY:
                node = ("T", f"{va:08x}")
                members[self.group.get(node, node)].append(va)
        taken: dict[str, list] = collections.defaultdict(list)
        for node, vas in sorted(members.items(), key=lambda row: -len(row[1])):
            if node in self.known:
                continue
            homes = collections.Counter(module[va] for va in vas)
            uses = self.uses.get(node, collections.Counter())
            name = NAMED.get(node[1]) or camel(homes.most_common(1)[0][0])
            name = name + "Object" if name in self.records or name in ("Money", "Message", "List", "Text", "Search", "News", "Packet", "Day") else name
            for n in range(1, 99):              # another family of the same file is the same class if it does not contradict it
                full = name if n == 1 else f"{name}{n}"
                if full not in self.classes:
                    self.classes[full] = collections.Counter()
                    break
                if not self.contradict(self.classes[full], uses):
                    break
            self.classes[full].update(uses)
            self.known[node] = full
            self.fixed.add(node)
            taken[full].append(node)

    def objects(self) -> None:
        """The global objects: what stands at an address whose methods are called."""
        said = collections.defaultdict(collections.Counter)
        for f in self.facts.values():
            for callee, (place, at, by) in f["calls"]:
                if place[0] == "A" and not at and not by and (t := self.known.get(self.group.get(("T", callee), ("T", callee)))):
                    said[place][t] += 1
        for place, votes in said.items():
            if self.known.get(place) != TEXT:
                self.known[place] = best_of(votes)

    def shapes(self) -> int:
        """A pointer of which nothing is known, but whose accesses only one record or class has fields for, at least two of them
        well inside it: the packed records have fields at odd places, so two of them are as good as a name."""
        where: dict[tuple, set[str]] = collections.defaultdict(set)
        for name, (_, fields) in self.records.items():
            if name != TEXT:
                for at, kind in spread_out(fields).items():
                    where[at, kind].add(name)
        for name, uses in self.classes.items():
            for (at, kind), n in uses.items():
                where[at, signed(kind)].add(name)
        found = 0
        for node, uses in list(self.uses.items()):
            if node in self.known or node in self.fixed or node in self.plain or node[0] not in "LPRGM":
                continue
            seen = {(at, signed(kind)) for at, kind in uses}
            if sum(at > 12 for at, _ in seen) < 2:
                continue
            fitting = set.intersection(*(where.get(x, set()) for x in seen))
            if len(fitting) > 1 and len(fitting & self.records.keys()) == 1:
                fitting &= self.records.keys()
            if len(fitting) == 1 and self.fits(node, name := fitting.pop()):
                self.known[node] = name
                found += 1
        return found

    @staticmethod
    def contradict(a: collections.Counter, b: collections.Counter) -> bool:
        """Whether two sets of accesses cannot be of one class: the same place with another width, or one inside the other."""
        width = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "double": 8, "u64": 8, "s64": 8}
        theirs = {at + i: (at, width.get(kind, 4)) for at, kind in a for i in range(width.get(kind, 4))}
        bad = sum(theirs.get(at, (at, width.get(kind, 4))) != (at, width.get(kind, 4)) for at, kind in b)
        return bad > 0.1 * len(b)

    def take(self, votes, share: float) -> None:
        for node, said in votes.items():
            if node not in self.fixed and node[0] in "PRT" and int(node[1], 16) >= LIBRARY and set(said) - {TEXT}:       # such as malloc and free: any pointer
                self.fixed.add(node)
                self.known.pop(node, None)
            if node in self.fixed or node[0] == "A" and best_of(said) != TEXT or node[0] in "PRT" and int(node[1], 16) >= LIBRARY and best_of(said) != TEXT:
                continue
            (best, n), total = said.most_common(1)[0], sum(said.values())
            if n >= share * total and not self.fits(node, best):
                self.known.pop(node, None)
            elif n >= share * total:
                self.known[node] = best
            elif node in self.known:
                del self.known[node]
                self.mixed[node] += 1
                if self.mixed[node] > 3:
                    self.fixed.add(node)        # it holds different things: left alone


def solved(again: bool = False) -> Solver:
    kept = ROOT / "CM0102/Analysis/readable/solved.pickle"
    if again or not kept.exists():
        s = Solver(pickle.loads((ROOT / "CM0102/Analysis/readable/facts.pickle").read_bytes()))
        s.run()
        kept.write_bytes(pickle.dumps(s.__dict__))
        return s
    s = Solver.__new__(Solver)
    s.__dict__ = pickle.loads(kept.read_bytes())
    return s


if __name__ == "__main__":
    gc.disable()
    s = solved(again=True)
    through = collections.Counter()
    for f in s.facts.values():
        for place, *_ in f["access"]:
            t = s.point(place)
            through["nothing known" if t is None else "a class" if t in s.classes else "a record"] += 1
    print(through, len(s.classes), "classes")
