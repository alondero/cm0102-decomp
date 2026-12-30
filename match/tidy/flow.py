"""Fewer jumps, and names for the labels that stay.

    py -3.13 match/tidy/flow.py OUT [--only LIST]      write the sources that became better to OUT/src and OUT/plays

Every jump is a site of its own (`tidy.run` leaves off those with which the compiler gives other code). It becomes `continue`, `break` or an
`else` where the structure says so (polish.py), or a copy of the few statements it leads to: the compiler had merged equal ends of the
original, and merges them again. A step behind the label at the end of a `for` goes into the head of the loop."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import facts  # noqa: E402
import kinds  # noqa: E402
import match  # noqa: E402
from facts import Unit, walk  # noqa: E402
from polish import Polisher, empty  # noqa: E402

LOOPS = ("do_statement", "while_statement", "for_statement")
STEP = re.compile(r"[\w>.\[\]-]+?(?:\+\+|--)|(\w+) (?:[+-]=|= \1 [+-]) \w+")
PASSES = 12                     # over a very large source: one takes seconds, and `tidy.run` asks for many texts
LONGEST = 220                   # characters of an end that is copied
GENERATED = re.compile(r"L[0-9a-f]+(?:_\w+)?|lab\w*\d+|label_?\d+")


class Flow(Polisher):
    def run(self) -> str:
        count = iter(range(1, 1 << 30))
        self.text = re.sub(r"\bgoto (\w+);", lambda m: f"goto {m[1]}__{next(count)};", self.text)
        for _ in range(200 if len(self.text) < 400_000 else PASSES):
            unit = self.parsed()
            if unit is None or not (change := self.jump(unit)):
                break
            self.apply(unit, change)
        self.text = re.sub(r"\bgoto (\w+)__\d+;", r"goto \1;", self.text)
        if (unit := self.parsed()) is not None:
            self.apply(unit, self.names(unit))
        for step in (self.empties, self.steps, self.loops, self.steps, self.declare, self.cases):
            if (unit := self.parsed()) is not None:
                self.apply(unit, step(unit))
        return self.text

    def apply(self, u: Unit, change: list) -> None:
        data = u.data
        for begin, end, new in sorted(change, reverse=True):
            data = data[:begin] + new.encode("latin-1", "replace") + data[end:]
        self.text = data.decode("latin-1")

    def parsed(self) -> Unit | None:
        unit = Unit.__new__(Unit)
        self.text = facts.grouped(self.text)
        unit.va, unit.source, unit.data = self.va, self.text, self.text.encode("latin-1", "replace")
        unit.root = self.parser.parse(facts.certain(unit.data)).root_node
        unit.function = kinds.defined(unit)
        return unit if unit.function is not None and not unit.function.has_error else None

    @staticmethod
    def aim(u: Unit, n) -> str:
        return re.sub(r"__\d+$", "", u.text(n.child_by_field_name("label")))

    def jump(self, u: Unit) -> list:
        out: list = []

        def take(change: list) -> bool:
            if not change or any(a < d and c < b for a, b, _ in change for c, d, _ in out):
                return False
            out.extend(change)
            return True
        labels, jumps, self.entries = {}, collections.defaultdict(list), []
        self.neighbours(u)
        for n in walk(u.function):
            if n.type in ("labeled_statement", "case_statement"):
                self.entries.append(n.start_byte)
            if n.type == "labeled_statement":
                labels[u.text(n.child_by_field_name("label"))] = n
            elif n.type == "goto_statement":
                jumps[self.aim(u, n)].append(n)
        self.entries.sort()
        for name, label in labels.items():
            if name not in jumps:
                body = label.named_children[-1]
                take([(label.start_byte, body.start_byte, "")] if not empty(u, body) else [self.line(u, label)])
        for name, found in jumps.items():
            if name not in labels:
                continue
            if self.on(f"step {name}") and take(self.moved_step(u, labels[name])):
                continue
            for g in reversed(found):               # a chain from its end: `else if`, not one inside the other
                number = u.text(g.child_by_field_name("label")).rsplit("__", 1)[1]
                change = self.without(u, g, labels[name])
                if change and self.on(f"jump {number}"):
                    take(change)
                elif not change and (change := self.copied(u, g, labels[name], len(found))) and self.on(f"end {number}"):
                    take(change)
        return out

    def moved_step(self, u: Unit, label) -> list:
        """for (...; ...; i++) { ... L: p++; }   as   for (...; ...; p++, i++) { ... L: ; }"""
        block = label.parent
        loop = block.parent if block is not None and block.type == "compound_statement" else None
        if loop is None or loop.type != "for_statement":
            return []
        behind = [n for n in self.behind(label) if not empty(u, n)]
        if not 0 < len(behind) <= 3 or any(n.type != "expression_statement" or not STEP.fullmatch(u.text(n)[:-1]) for n in behind):
            return []
        steps = ", ".join(u.text(n)[:-1] for n in behind)
        update = loop.child_by_field_name("update")
        if update is None:
            return []
        first = behind[0]
        inside = first.start_byte < label.end_byte          # `L: p++;`: the label needs something behind it
        gone = [(first.start_byte, first.end_byte, ";") if inside else self.line(u, first), *(self.line(u, n) for n in behind[1:])]
        return [*gone, (update.start_byte, update.start_byte, steps + ", ")]

    @staticmethod
    def behind(label) -> list:
        """The statement of a label and what follows it in its block"""
        out, n = [label.named_children[-1]], label
        while (n := n.next_named_sibling) is not None:
            out.append(n)
        return out

    def copied(self, u: Unit, g, label, uses: int) -> list:
        """`goto L;` as the few statements at L, up to a return"""
        if g.parent.type != "compound_statement":
            return []
        back = label.start_byte < g.start_byte
        rows, ended = [], False
        for n in self.behind(label):
            if empty(u, n) or n.type == "comment":
                continue
            if n.type in ("labeled_statement", "declaration", "case_statement") or any(x.type in ("labeled_statement", "break_statement", "continue_statement") for x in walk(n)):
                return []
            rows.append(u.text(n))
            if n.type in ("return_statement", "goto_statement"):
                if back and n.type == "goto_statement":         # it may lead back here
                    return []
                ended = True
                break
        if not ended:
            if label.parent.id != u.function.child_by_field_name("body").id:
                return []
            rows.append("return;")
        size = sum(map(len, rows))
        if len(rows) > 6 or size > LONGEST or uses > 12 and size > 80:
            return []
        margin = u.data[u.data.rfind(b"\n", 0, g.start_byte) + 1:g.start_byte].decode("latin-1")
        if margin.strip():
            return []
        old = u.data[u.data.rfind(b"\n", 0, label.start_byte) + 1:label.start_byte]
        text = f"\n{margin}".join(self.shifted(r, margin) for r in rows)
        return [(g.start_byte, g.end_byte, text)] if len(old) < 200 else []

    @staticmethod
    def shifted(text: str, margin: str) -> str:
        lines = text.split("\n")
        least = min((len(line) - len(line.lstrip()) for line in lines[1:] if line.strip()), default=0)
        return "\n".join([lines[0], *(margin + line[least:] for line in lines[1:])])

    # --- cases

    def cases(self, u: Unit) -> list:
        """`case 1: a(); break; case 2: a(); break;` as `case 1: case 2: a(); break;`"""
        out = []
        for number, block in enumerate([n for n in walk(u.function) if n.type == "compound_statement" and n.parent.type == "switch_statement"]):
            rows, k = [(n, self.does(u, n)) for n in block.named_children if n.type != "comment"], 0
            while k < len(rows):
                end = k + 1
                while end < len(rows) and rows[k][1] and rows[end][1] == rows[k][1]:
                    end += 1
                if end - k > 1 and self.on(f"cases {u.data[rows[k][0].start_byte:self.colon(rows[k][0])].decode('latin-1')} of {number}"):
                    margin = u.data[u.data.rfind(b"\n", 0, rows[k][0].start_byte) + 1:rows[k][0].start_byte].decode("latin-1")
                    lines = [""]
                    for n, _ in rows[k:end]:
                        name = u.data[n.start_byte:self.colon(n)].decode("latin-1")
                        if lines[-1] and len(margin) + len(lines[-1]) + len(name) > 118:
                            lines.append("")
                        lines[-1] += " " * bool(lines[-1]) + name
                    out.append((rows[k][0].start_byte, self.colon(rows[end - 1][0]), f"\n{margin}".join(lines)))
                k = end
        return out

    @staticmethod
    def colon(n) -> int:
        return next(c.end_byte for c in n.children if c.type == ":")

    def does(self, u: Unit, n) -> str:
        """What a case does, if that ends there and no jump leads into it"""
        if n.type != "case_statement" or not (rows := [c for c in n.named_children if c.start_byte >= self.colon(n) and c.type != "comment"]):
            return ""
        if rows[-1].type not in ("break_statement", "return_statement", "goto_statement", "continue_statement") or any(x.type in ("labeled_statement", "comment") for x in walk(n)):
            return ""
        return " ".join(u.data[self.colon(n):n.end_byte].decode("latin-1").split())

    # --- names

    def names(self, u: Unit) -> list:
        """A label is named after what stands there. The empty statements behind it go."""
        out, labels, jumps = [], [], collections.defaultdict(list)
        taken = {u.text(n) for n in walk(u.function) if n.type in ("identifier", "field_identifier")}
        for n in walk(u.function):
            if n.type == "labeled_statement":
                labels.append(n)
            elif n.type == "goto_statement":
                jumps[self.aim(u, n)].append(n)
        for label in labels:
            old = label.child_by_field_name("label")
            for n in self.behind(label)[1:]:
                if not empty(u, n):
                    break
                out.append(self.line(u, n))
            if not GENERATED.fullmatch(u.text(old)) or not jumps[u.text(old)]:
                continue
            word = base = self.word(u, label, jumps[u.text(old)])
            count = 1
            while word in taken:
                count += 1
                word = f"{base}_{count}"
            taken.add(word)
            out.append((old.start_byte, old.end_byte, word))
            out += [(g.child_by_field_name("label").start_byte, g.child_by_field_name("label").end_byte, word) for g in jumps[u.text(old)]]
        return out

    def word(self, u: Unit, label, jumps) -> str:
        first = self.first_behind(u, label)
        block = label.parent
        if first is None:
            loop = block.parent
            if loop is not None and loop.type in LOOPS:
                return "next_" + self.counter(u, loop) if self.counter(u, loop) else "next_round"
            return "done" if block.id == u.function.child_by_field_name("body").id else "skip"
        if label.start_byte < min(g.start_byte for g in jumps):
            return "again"
        if first.type == "return_statement":
            return "done"
        if first.type == "expression_statement" and u.text(first).startswith("REPORT_ERROR") or first.type == "call_expression":
            return "report_error"
        loop = block.parent
        if loop is not None and loop.type in LOOPS and all(n.type == "expression_statement" and STEP.fullmatch(u.text(n)[:-1]) or empty(u, n) or
                                                           n.type == "if_statement" and "break;" in u.text(n) and n.next_named_sibling is None for n in self.behind(label)):
            return "next_" + self.counter(u, loop) if self.counter(u, loop) else "next_round"
        before = label.prev_named_sibling
        if before is not None and before.type in LOOPS:
            return "loop_done"
        return "otherwise" if before is not None and before.type in ("return_statement", "goto_statement") else "go_on"

    @staticmethod
    def counter(u: Unit, loop) -> str:
        """What a loop counts, if that has a name that tells something"""
        update = loop.child_by_field_name("update") if loop.type == "for_statement" else None
        m = re.match(r"(?:\+\+|--)?([a-z][a-z_]*)", u.text(update)) if update is not None else None
        return m[1].rstrip("_") if m and m[1] not in ("value", "result", "pointer") else ""


def begin() -> None:
    kinds.start()


def emit(job: tuple[int, str, frozenset]) -> tuple[str | None, set[str], str]:
    va, source, off = job
    flow = Flow(va, source, off, kinds._PARSER)
    if (unit := flow.parsed()) is None or "#define" in source:
        return None, set(), "the parser does not understand it"
    try:
        return flow.run(), flow.sites, ""
    except (AttributeError, KeyError, IndexError, TypeError, RecursionError, ValueError) as e:
        import traceback
        return None, set(), f"crash {type(e).__name__} {e} line {traceback.extract_tb(e.__traceback__)[-1].lineno}"


def main() -> None:
    import tidy
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("--only", type=Path)
    parser.add_argument("--rounds", type=int, default=60)
    a = parser.parse_args()
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    sources = {va: s for va, s in kinds.sources().items() if re.search(r"\bgoto |\bcase ", s[0]) and (wanted is None or va in wanted)}
    report = tidy.run(sources, a.out, a.rounds, emitting_with=(emit, begin, ()))
    left = {va: (a.out / ("src" if exact else "plays") / f"fn_{va:08x}.cpp") for va, (_, exact) in sources.items()}
    texts = {va: p.read_text(encoding="utf-8") if p.exists() else sources[va][0] for va, p in left.items()}
    print(f"{len(sources)} sources with jumps, now {sum('goto ' in t for t in texts.values())}; jumps {sum(t.count('goto ') for t, _ in sources.values())} -> {sum(t.count('goto ') for t in texts.values())}")
    print(collections.Counter(r.get("why", "")[:90] for r in report.values() if not r.get("done")).most_common(8))
    print("left off:", collections.Counter(s.split()[0] for r in report.values() for s in r.get("off", ())).most_common())


if __name__ == "__main__":
    main()
