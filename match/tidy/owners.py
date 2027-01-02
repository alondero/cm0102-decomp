"""Methods with the class they belong to, in place of the stand-in class `T`.

    py -3.13 match/tidy/owners.py OUT [--only LIST]         then `fields.py OUT --take`

A draft that did not know whose method it calls declares `struct T { s32 draw_text(s32, s32); };` and writes `((T *)x)->draw_text(a, b)`. The
headers know the class by now: `((Display *)x)->draw_text(a, b)`, or `x->draw_text(a, b)` where `x` is one. An argument gets a cast where the
header has a pointer and the stand-in had a number. What the stand-in declares and nobody calls any more goes, and in the end `T` itself."""
from __future__ import annotations

import argparse
import collections
import functools
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import kinds  # noqa: E402
import paths  # noqa: E402
import pointed  # noqa: E402
import recast  # noqa: E402

STAND_IN = re.compile(r"(?m)^struct T \{\n((?:    .*\n)+)\};\n")
MEMBER = re.compile(r" +([\w ]+?[ *]+)(\w+)\(([\w *,]*)\);(?:  // fn_([0-9a-f]{8}))?$")
CALL = re.compile(r"\(\(T \*\)")
NUMBER = {"s8", "u8", "s16", "u16", "s32", "u32"}


@functools.cache
def owners() -> dict[str, tuple[str, str, str, list[str]]]:
    """Address of a method -> (record, name, result, parameters), for methods that one record has"""
    found = collections.defaultdict(list)
    for (owner, name), (address, result, params) in kinds.shapes().methods.items():
        if owner:
            found[address].append((owner, name, result.replace(" ", ""), [k.replace(" ", "") for k, _ in params]))
    return {a: f[0] for a, f in found.items() if len(f) == 1}


def split(text: str) -> list[str]:
    """The arguments of a call"""
    out, depth, at = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in "([") - (c in ")]")
        if c == "," and not depth:
            out.append(text[at:i])
            at = i + 1
    return [a.strip() for a in [*out, text[at:]]] if text.strip() else []


def spelled(kind: str) -> str:
    return re.sub(r"(?<=\w)(\*+)$", r" \1", kind)


class Owned(recast.Recast):
    def static(self, e: str) -> str:
        """The type that `e` has for the compiler, as far as it is a name with fields and indexes behind it; or nothing"""
        m = re.fullmatch(r"(&?)(\w+)((?:->\w+|\.\w+|\[[^\[\]]*(?:\[[^\[\]]*\][^\[\]]*)*\])*)", e)
        if not m:
            return ""
        if m[2] == "this":
            kind, many = f"{self.this}*" if self.this and "T::" not in self.head[-400:] else "", 0
        elif m[2] in self.declared:
            kind, many = self.declared[m[2]].replace(" ", ""), 0
        else:
            kind, many = self.s.globals.get(m[2], ("", 0)) if m[2] not in self.places else ("", 0)
            kind = kind.replace(" ", "")
        for step in re.findall(r"->\w+|\.\w+|\[[^\[\]]*(?:\[[^\[\]]*\][^\[\]]*)*\]", m[3]):
            if step[0] == "[":
                kind, many = (kind, 0) if many else (kind[:-1] if kind.endswith("*") else "", 0)
                continue
            record = kind[:-1] if step[0] == "-" and kind.endswith("*") else kind if step[0] == "." else ""
            kind, many = next(((k.replace(" ", ""), n) for k, name, n in self.s.fields.get(record, {}).values() if name == step.lstrip("->.")), ("", 0)) if record in self.records and not many else ("", 0)
        return "" if not kind or many and m[1] else f"{kind}*" if many or m[1] else kind

    def argument(self, text: str, had: str, wants: str) -> str:
        if had == wants:
            return text
        if had in NUMBER and wants in NUMBER:                           # the stand-in cut the value to this width
            plain = re.fullmatch(r"-?\w+|\(.*\)", text) and (text[0] != "(" or paths.closing(text, 0) == len(text) - 1)
            return text if had[1:] == "32" or re.fullmatch(r"-?\d+|0x[0-9a-f]+", text) or self.static(text) == had or text.startswith(f"({had})") else f"({had}){text}" if plain else f"({had})({text})"
        if not wants.endswith("*"):
            return f"({wants}){text}" if had.endswith("*") and re.fullmatch(r"[\w.>\-\[\]]+", text) else f"({wants})({text})" if had.endswith("*") else text
        bare = re.sub(r"^\([su]32\)(?=&?[\w(])", "", text)
        if re.fullmatch(r"0|NULL", bare):
            return bare
        if (m := re.match(r"\(([\w ]+\*+)\)", bare)) and m[1].replace(" ", "") == wants and re.fullmatch(r"&?[\w.>\-\[\]]+|\(.*\)", bare[m.end():]):
            return bare
        if self.static(bare) == wants:
            return bare
        simple = re.fullmatch(r"&?[\w.>\-]+(?:\[[^\[\]]*\])*|\(.*\)", bare) and (bare[0] != "(" or paths.closing(bare, 0) == len(bare) - 1)
        return f"({spelled(wants)}){bare}" if simple else f"({spelled(wants)})({text})"

    def object(self, e: str, owner: str) -> str:
        e = re.sub(r"^\([su]32\)(?=&?\w+(?:(?:->|\.)\w+)*$)", "", e)
        if self.static(e) == owner + "*":
            return f"{e[1:]}." if e[0] == "&" else f"{e}->"
        return f"(({owner} *){e})->"

    def calls(self, text: str, has: dict[str, tuple[str, str, list[str]]]) -> str:
        seen = collections.Counter()
        for begin in reversed([m.start() for m in CALL.finditer(text)]):                # from the last to the first, so that the inner ones come first
            close = paths.closing(text, begin)
            m = re.compile(r"->(\w+)\(").match(text, close + 1)
            if not m or m[1] not in has:
                continue
            result, address, params = has[m[1]]
            owner, name, gives, wants = owners().get(address, ("", "", "", []))
            stop = paths.closing(text, m.end() - 1)
            args = split(text[m.end():stop])
            seen[name] += 1
            if not owner or owner not in self.records or len(args) != len(params) or len(params) != len(wants) or not self.on(f"call {name} {seen[name]}"):
                continue
            new = self.object(text[begin + 6:close], owner) + name + "(" + ", ".join(self.argument(a, h, w) for a, h, w in zip(args, params, wants)) + ")"
            before = text[:begin]
            used = not re.search(r"[;{}]\s*$|^\s*$|\)\s*\n\s*$", before)
            if used and gives != result and (gives.endswith("*") or result.endswith("*")):
                if (cast := re.search(r"\(([\w ]+\*+)\)$", before)) and cast[1].replace(" ", "") == gives:
                    before = before[:cast.start()]
                elif not (cast and gives.endswith("*") or re.search(r"\([su]32\)$", before)):
                    new = f"({spelled(result)}){new}"
            elif used and gives != result and gives in NUMBER and result in NUMBER and result[1:] != "32":
                new = f"({result}){new}"
            text = before + new + text[stop + 1:]
        return text

    def run(self) -> str:
        block = STAND_IN.search(self.head)
        if not block:
            return self.head + self.body
        self.learn()
        has = {}
        for line in block[1].splitlines():
            if m := MEMBER.match(line):
                address = m[4] or (m[2][3:] if re.fullmatch(r"fn_[0-9a-f]{8}", m[2]) else "")
                has[m[2]] = m[1].replace(" ", ""), address, [k.replace(" ", "") for k in split(m[3]) if k != "void"]
        self.body = self.calls(self.body, has)
        rest = self.head[:block.start()] + self.head[block.end():]
        still = {m[1] for text in (rest, self.body) for c in CALL.finditer(text) if (m := re.compile(r"->(\w+)").match(text, paths.closing(text, c.start()) + 1))}
        other = re.search(r"\bT\b(?! \*\))", rest + self.body)                            # a variable of this type, `T::name`, `sizeof(T)`
        left = [line for line in block[1].splitlines(True) if other or not (m := MEMBER.match(line.rstrip("\n"))) or m[2] in still]
        if left or re.search(r"\bT\b", rest + self.body):
            rest = self.head[:block.start()] + "struct T {\n" + "".join(left) + "};\n" + self.head[block.end():]
        return rest + self.body


def emit(job: tuple[int, str, frozenset]) -> tuple[str | None, set[str], str]:
    va, source, off = job
    try:
        r = Owned(va, source, off)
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
    sources = {va: s for va, s in kinds.sources().items() if '"game.h"' in s[0] and STAND_IN.search(s[0]) and "#define" not in s[0] and (wanted is None or va in wanted)}
    report = tidy.run(sources, a.out, 60, emitting_with=(emit, pointed.begin, ()), judging=tidy.meaning)
    new = {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in a.out.glob("*/fn_*.cpp")}
    print(f"{sum(new[va] != sources[va][0] for va in new)} sources changed; calls through T {sum(len(CALL.findall(t)) for t, _ in sources.values())} -> "
          f"{sum(len(CALL.findall(new.get(va, t))) for va, (t, _) in sources.items())}; sources with T {len(sources)} -> "
          f"{sum(bool(STAND_IN.search(new.get(va, t))) for va, (t, _) in sources.items())}")
    print(collections.Counter(re.sub(r"\d+|'[^']*'", "~", r.get("why", ""))[:100] for r in report.values() if not r.get("done")).most_common(12))
    print("left off:", collections.Counter(s.split()[1] for r in report.values() for s in r.get("off", ())).most_common(25), "of", sum(r["sites"] for r in report.values()))


if __name__ == "__main__":
    main()
