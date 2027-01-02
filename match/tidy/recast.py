"""The right record where a source reads a value as another one that happens to have something at the same offset.

    py -3.13 match/tidy/recast.py OUT [--only LIST]         then `fields.py OUT --take`

`((Preferences *)match)->favourite_staff[0]` is the home club: the headers say that `match` is a `MatchFixture`, and offset 28 of that is
`home_club`. Early tools chose a record by its offsets alone. Only the pairs in WRONG are corrected, each looked at by hand: where a cast and
the headers disagree, either may be wrong. Nothing happens if the right record has no field of that width there. A cast to the record that an
expression has as its type anyway, `(Club *)(s32)match->home_club`, goes too."""
from __future__ import annotations

import argparse
import collections
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import kinds  # noqa: E402
import paths  # noqa: E402
import pointed  # noqa: E402

WRONG = {"Preferences": {"MatchFixture", "ScheduledMatch", "MatchSummary", "Fixture", "SquadRegistrationRules", "Block241", "Block229", "Block227"},
         "Finance": {"FontFace", "GraphicsState", "GlyphHinter"},
         "Person": {"StaffContracts", "ShortlistSlot", "MatchFixture"},
         "Club": {"StaffContracts", "ContractOfferDetails"}}
MEMBER = re.compile(r"(\w+)(?:\[(\d+)\])?((?:\.\w+)*)(?![\w(\[])")

BEHIND = re.compile(r"\*\(([su]32) \*\)&\(\((\w+) \*\)((?:\w+->)*\w+)\)->(\w+)\b(?![\[.(]|->)")

SAME = [re.compile(r"(\()\((\w+) \*\)(?:\(s32\))?((?:\w+->)*\w+)\)(?=->)"), re.compile(r"()\((\w+) \*\)(?:\(s32\))?((?:\w+->)*\w+)\b(?![\[(.]|->)")]


class Recast(pointed.Pointed):
    def wrong(self, said: str, e: str) -> str:
        """The record that `e` points to, if `said` is the wrong one for it"""
        right = self.points(e)
        return right if right in WRONG.get(said, ()) else ""

    def other(self, said: str, right: str, m: re.Match) -> tuple[str, str, str] | None:
        """(the field of `right` that stands where `said` has the one of `m`, its type, the type that the text takes it for)"""
        at, kind, record = 0, "", said
        for name, index in [(m[1], m[2]), *((n, None) for n in m[3].split(".")[1:])]:
            found = next(((o, k, many) for o, (k, n, many) in self.s.fields.get(record, {}).items() if n == name), None)
            if not found or bool(found[2]) != (index is not None) or index and int(index) >= found[2]:
                return None
            at, kind = at + found[0] + int(index or 0) * self.s.size(found[1]), found[1]
            record = kind
        for start, (has, name, many) in self.s.fields[right].items():
            width = self.s.size(has)
            if not name.startswith("unknown") and width and start <= at < start + width * max(1, many) and (at - start) % width == 0:
                same = has == kind or width == 4 == self.s.size(kind) and "f32" not in (has, kind) and ("*" in has + kind or {has, kind} == {"s32", "u32"})
                return (f"{name}[{(at - start) // width}]" if many else name, has, kind) if same else None
        return None

    def typed(self, e: str) -> bool:
        """Has `e` its record as its type in the text, so that no cast is needed?"""
        if pointed.WORD.match(e):
            return bool(self.record(self.declared.get(e, ""))) or e == "this" and bool(self.this)
        m = re.fullmatch(r"(\w+(?:->\w+)*)->\w+", e)
        return bool(m and self.typed(m[1]) and self.points(e))

    def member(self, text: str, begin: int, at: int, said: str, right: str, base: str) -> tuple[str, int] | None:
        """(the text in place of `text[begin:end]`, end) for the access whose field stands at `at`"""
        m = MEMBER.match(text, at)
        if not m or not (found := self.other(said, right, m)):
            return None
        name, has, kind = found
        new, end = base + name, m.end()
        if has == kind:
            return new, end
        if text[end:end + 2] == "->":                                    # what stands behind it belongs to another record now
            behind = MEMBER.match(text, end + 2)
            if behind and (on := self.other(kind[:-1], has[:-1], behind) if has.endswith("*") and kind.endswith("*") else None) and on[1] == on[2]:
                return f"{new}->{on[0]}", behind.end()
            return f"(({kinds.spell(kind)}){new})", end
        if re.match(r" (?:[-+*/|&^]|<<|>>)?=(?!=)|\+\+|--", text[end:]) or text[begin - 1:begin] == "&" and text[begin - 2:begin] != "&&":
            return new, end
        cast = re.search(r"\((\w+ ?\**)\)$", text[:begin])
        if cast and cast[1].replace(" ", "") in ("s32", "u32", has) or self.on(f"plain {re.sub(r'[^0-9A-Za-z_]+', '_', new)[-60:]}"):
            return new, end
        return f"({kinds.spell(kind)}){new}", end

    def casts(self, text: str) -> str:
        at = 0
        while m := re.compile(r"\(\((\w+) \*\)").search(text, at):
            at, close = m.end(), paths.closing(text, m.start())
            e = text[m.end():close]
            if text[close + 1:close + 3] != "->" or not (right := self.wrong(m[1], e)):
                continue
            base = f"{e}->" if self.typed(e) else f"(({right} *){e})->"
            if self.on(f"at {re.sub(r'[^0-9A-Za-z_]+', '_', e)[:40]}.{m[1]}") and (new := self.member(text, m.start(), close + 3, m[1], right, base)):
                text = text[:m.start()] + new[0] + text[new[1]:]
        return text

    def behind(self, m: re.Match) -> str:
        """`*(s32 *)&((Person *)match->home_club)->ambition` reads four bytes of a club"""
        at = next((o for o, (_, name, _) in self.s.fields.get(m[2], {}).items() if name == m[4]), None)
        right = self.points(m[3])
        kind, name, many = self.s.fields.get(right, {}).get(at, ("", "unknown", 0))
        if right == m[2] or not self.typed(m[3]) or many or name.startswith("unknown") or not (kind.endswith("*") or kind in ("s32", "u32")) or not self.on(f"behind {m[3][-40:]}.{name}"):
            return m[0]
        return f"{'' if kind == m[1] else f'({m[1]})'}{m[3]}->{name}"

    def same(self, m: re.Match) -> str:
        """`((Club *)(s32)match->home_club)->id` is `match->home_club->id`"""
        return m[3] if self.typed(m[3]) and self.points(m[3]) == m[2] and self.on(f"same {m[2]} {m[3][-40:]}") else m[0]

    def variable(self, name: str, said: str) -> None:
        """A variable declared as the wrong record, if all that fills it points to one right one"""
        first = [self.up_to_end(m.end()) for m in re.finditer(rf"(?m)^ +{said} \*{name} = ", self.body)]
        found = {self.wrong(said, e) for e in self.filled[name] + first if pointed.bare(e) != "0"}
        line = re.search(rf"(?m)^( +){said} \*{name}(?= = |;)", self.body)
        if name in self.given or name in self.twice or len(found) != 1 or not (right := found.pop()) or not line or not self.on(f"var {name}"):
            return
        text, at = self.body, 0
        while m := re.compile(rf"(?<![\w.>]){name}->").search(text, at):
            new = self.member(text, m.start(), m.end(), said, right, f"{name}->")
            if not new:
                return
            text, at = text[:m.start()] + new[0] + text[new[1]:], m.start() + len(new[0])
        text = re.sub(rf"(?m)^( +){said} \*{name}(?= = |;)", rf"\1{right} *{name}", text, count=1)
        text = re.sub(rf"(?<![\w.>])({name} = )\({said} \*\)", rf"\1({right} *)", text)
        self.body = re.sub(rf"(?<![\w.>])({name} = )\({right} \*\)((?:\w+->)*\w+);", lambda m: f"{m[1]}{m[2]};" if self.typed(m[2]) and self.points(m[2]) == right else m[0], text)
        self.declared[name] = f"{right} *"

    def run(self) -> str:
        self.learn()
        for name, kind in list(self.declared.items()):
            if (said := self.record(kind)) in WRONG:
                self.variable(name, said)
        self.body = BEHIND.sub(self.behind, self.casts(self.body))
        for shape in SAME:
            self.body = shape.sub(self.same, self.body)
        return self.head + self.body


def emit(job: tuple[int, str, frozenset]) -> tuple[str | None, set[str], str]:
    va, source, off = job
    try:
        r = Recast(va, source, off)
        return r.run(), r.sites, ""
    except (AttributeError, KeyError, IndexError, TypeError, RecursionError, ValueError) as e:
        import traceback
        return None, set(), f"crash {type(e).__name__} {e} line {traceback.extract_tb(e.__traceback__)[-1].lineno}"


def main() -> None:
    import tidy
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("--only", type=Path)
    a = parser.parse_args()
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    said = re.compile(rf"\b(?:{'|'.join(WRONG)}) \*")
    sources = {va: s for va, s in kinds.sources().items() if re.search(r"\([A-Z]\w+ \*\)", s[0]) and "#define" not in s[0] and (wanted is None or va in wanted)}
    report = tidy.run(sources, a.out, 40, emitting_with=(emit, pointed.begin, ()), judging=tidy.meaning)
    new = {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in a.out.glob("*/fn_*.cpp")}
    print(f"{sum(new[va] != sources[va][0] for va in new)} sources changed; mentions of the wrong records {sum(len(said.findall(t)) for t, _ in sources.values())} -> "
          f"{sum(len(said.findall(new.get(va, t))) for va, (t, _) in sources.items())}")
    print(collections.Counter(re.sub(r"\d+|'[^']*'", "~", r.get("why", ""))[:100] for r in report.values() if not r.get("done")).most_common(12))
    print("left off:", collections.Counter(s.split()[0] for r in report.values() for s in r.get("off", ())).most_common(), "of", sum(r["sites"] for r in report.values()))


if __name__ == "__main__":
    main()
