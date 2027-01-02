"""The widths of parameters, as the original's own callers show them.

    py -3.13 match/tidy/widths.py OUT                       then `fields.py OUT --take`

A source that is byte for byte the game's and hands a value over as `u16` proves that the method takes one: an `s32` would have been extended
first. So the headers, and the definition, get what exact callers say, where the definition and every other exact source still give the game's
bytes. Then the stand-in class `T` of each source that only plays gets the narrower types of the headers: the method reads no more than that, so
nobody sees what else was handed over (`rewritten.py` calls this `declared`). A type that is wider in the headers stays as the source has it."""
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
import rewritten  # noqa: E402

WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4}
CONSTANT = re.compile(r"-?(?:0x[0-9a-fA-F]+|\d+)")
METHOD = re.compile(r"^( +[\w *]+?[ *])(\w+)\((.*)\); // fn_([0-9a-f]{8})$")


def stand_ins(text: str) -> dict[str, tuple[str, list[str]]]:
    """name -> (address, parameters) of what `struct T` declares"""
    out, block = {}, owners.STAND_IN.search(text)
    for line in block[1].splitlines() if block else []:
        if m := owners.MEMBER.match(line):
            address = m[4] or (m[2][3:] if re.fullmatch(r"fn_[0-9a-f]{8}", m[2]) else "")
            out[m[2]] = address, [k.replace(" ", "") for k in owners.split(m[3]) if k != "void"]
    return out


def handed(text: str):
    """(address, parameters as declared, arguments) of each call through the stand-in"""
    has = stand_ins(text)
    for c in owners.CALL.finditer(text):
        close = paths.closing(text, c.start())
        m = re.compile(r"->(\w+)\(").match(text, close + 1)
        if m and m[1] in has:
            args = owners.split(text[m.end():paths.closing(text, m.end() - 1)])
            if len(args) == len(has[m[1]][1]):
                yield has[m[1]][0], has[m[1]][1], args


def evidence(exact: dict[int, str], headers: dict[str, list[str]], disputed: bool = False) -> dict[str, list[str]]:
    """address -> the parameters by the exact callers, where the headers have other widths and the callers agree. `disputed`: or else the
    narrowest, since a value that is in a register anyway is handed over by the same instruction, whatever the parameter is."""
    seen: dict[str, list[collections.Counter]] = {}
    for text in exact.values():
        for address, params, args in handed(text):
            if len(headers.get(address, ())) == len(params) and address in headers:
                rows = seen.setdefault(address, [collections.Counter() for _ in params])
                for row, kind, arg in zip(rows, params, args):
                    if kind in WIDTH and not CONSTANT.fullmatch(arg):
                        row[kind] += 1
    out = {}
    for address, rows in seen.items():
        least = [min((WIDTH[k] for k in row), default=0) for row in rows]
        new = [next(k for k, _ in row.most_common() if WIDTH[k] == low) if has in WIDTH and low and low != WIDTH[has] and (disputed or len({WIDTH[k] for k in row}) == 1) else has
               for row, low, has in zip(rows, least, headers[address])]
        if new != headers[address]:
            out[address] = new
    return out


def forwarded(sources: dict[int, tuple[str, bool]], wanted: dict[str, list[str]], had: dict[str, list[str]], names: dict[str, str]) -> dict[str, list[str]]:
    """`wanted`, and for a function that only hands its parameters on, the types of the one that it hands them to"""
    out = dict(wanted)
    for address, params in had.items():
        text, exact = sources.get(int(address, 16), ("", False))
        title = re.search(r"(?m)^\w[\w *]*\b\w+::\w+\((.*)\)\n\{\n(?:    return )?.*?->(\w+)\((.*)\);\n(?:    return .*\n)?\}", text)
        if not exact or not title or names.get(title[2]) not in wanted:
            continue
        own, args = [re.search(r"\w+$", a)[0] for a in owners.split(title[1])], owners.split(title[3])
        target = wanted[names[title[2]]]
        if len(own) == len(params) and len(args) == len(target):
            new = list(out.get(address, params))
            for arg, kind in zip(args, target):
                if arg in own and kind in WIDTH and WIDTH[kind] < WIDTH.get(new[own.index(arg)], 0):
                    new[own.index(arg)] = kind
            if new != params:
                out[address] = new
    return out


def with_params(declared: str, kinds_: list[str], had: list[str]) -> str:
    """`s32 left, u8 *row` with other types where they changed"""
    parts = owners.split(declared)
    return ", ".join(re.sub(rf"^{old}\b", new, part) if old != new else part for part, old, new in zip(parts, had, kinds_, strict=True))


def header_with(text: str, wanted: dict[str, list[str]], had: dict[str, list[str]]) -> str:
    return "\n".join(f"{m[1]}{m[2]}({with_params(m[3], wanted[m[4]], had[m[4]])}); // fn_{m[4]}" if (m := METHOD.match(line)) and m[4] in wanted else line
                     for line in text.split("\n"))


def definition_with(text: str, owner: str, name: str, new: list[str], had: list[str]) -> str | None:
    """The source of the method itself. One that still defines it as `T::name` tells its widths by itself. None if they are others."""
    said = [k.replace(" ", "") for k in re.findall(r"(?:^|, )(\w[\w ]*?\**)(?= ?\w+(?:,|$))", m[1])] if (m := re.search(rf"(?m)^[\w *]*\bT::(?:{name}|fn_[0-9a-f]{{8}})\((.*)\)$", text)) else []
    if len(said) == len(new) and said and all(WIDTH.get(a, 4) == WIDTH.get(b, 4) for a, b in zip(said, new)):
        return text
    if not (m := re.search(rf"(?m)^[\w *]*\b{owner}::{name}\((.*)\)$", text)) or len(owners.split(m[1])) != len(new):
        return None
    return text[:m.start(1)] + with_params(m[1], new, had) + text[m.end(1):]


def reused(text: str, had: list[str], new: list[str]) -> bool:
    """Does the definition keep other values in a parameter that got narrower?"""
    if not (title := rewritten.title_of(text)) or len(names := [re.search(r"\w*$", p)[0] for p in owners.split(title[0])]) != len(new):
        return False
    return any(WIDTH.get(b, 4) < WIDTH.get(a, 4) and any(not CONSTANT.fullmatch(value) for value in re.findall(rf"(?<![\w.>)&]){name} [-+*/|&^]?= ([^;]+);", text))
               or WIDTH.get(b, 4) < WIDTH.get(a, 4) and re.search(rf"(?:\+\+|--)(?:{name})\b|(?<![\w.>]){name}(?:\+\+|--)", text) is not None for a, b, name in zip(had, new, names) if name)


def confirmed(headers: dict[str, list[str]], sources: dict[int, str]) -> dict[str, list[str]]:
    """The headers' parameters as far as the definition has the same width; a stored source may still define its method for the stand-in"""
    out = {}
    for address, params in headers.items():
        real = rewritten.taken(sources.get(int(address, 16), ""))
        out[address] = [k if WIDTH.get(r, 4) == WIDTH.get(k, 4) else "s32" for k, r in zip(params, real)] if real is not None and len(real) == len(params) else ["s32"] * len(params)
    return out


def narrowed(text: str, headers: dict[str, list[str]]) -> str:
    """The stand-in with the narrower types of the headers"""
    block = owners.STAND_IN.search(text)
    if not block:
        return text
    out = []
    for line in block[1].splitlines():
        m = owners.MEMBER.match(line)
        address = m and (m[4] or m[2].removeprefix("fn_"))
        if m and "T::" + m[2] + "(" not in text and len(headers.get(address, ())) == len(had := [k.replace(" ", "") for k in owners.split(m[3]) if k != "void"]) and had:
            new = [b if a in WIDTH and b in WIDTH and WIDTH[b] < WIDTH[a] else a for a, b in zip(had, headers[address])]
            if new != had:
                line = line[:m.start(3)] + with_params(m[3], new, [owners.spelled(k) if k.endswith("*") else k for k in had]) + line[m.end(3):]
        out.append(line + "\n")
    return text[:block.start(1)] + "".join(out) + text[block.end(1):]


def use(headers: dict[str, str]) -> None:
    """The compiler sees these headers"""
    usual = match.header.__wrapped__ if hasattr(match.header, "__wrapped__") else USUAL
    match.header = lambda name: headers[name] if name in headers else usual(name)
    match.reached.cache_clear()


USUAL = match.header.__wrapped__


class Trial:
    """Which of the proposals leave every exact source as it is"""

    def __init__(self, sources: dict[int, tuple[str, bool]], wanted: dict[str, list[str]], had: dict[str, list[str]], records: str | None = None):
        self.sources, self.wanted, self.had = sources, wanted, had
        self.known: dict[tuple, bool] = {}
        self.names = {a: owners.owners()[a][:2] for a in wanted}
        self.records = records or USUAL("records.h")
        called = collections.defaultdict(set)
        for va, (text, exact) in sources.items():
            if '"game.h"' in text or '"records.h"' in text:
                for name in set(re.findall(r"(?:->|\.|::|\b)(\w+)\(", text)):
                    called[name].add(va)
        self.users = {a: called[name] | ({int(a, 16)} if int(a, 16) in sources else set()) for a, (_, name) in self.names.items()}

    def texts(self, on: set[str], of: set[int]) -> dict[int, str]:
        out = {va: self.sources[va][0] for va in of}
        for a in on & {f"{va:08x}" for va in of}:
            out[int(a, 16)] = definition_with(out[int(a, 16)], *self.names[a], self.wanted[a], self.had[a]) or "no such definition"
        return out

    def wrong(self, on: set[str]) -> set[int]:
        """The sources that no longer give what they gave. What only plays may hand over less than before, and the method itself may read less."""
        widen = {a for a in on if any(WIDTH.get(x, 4) < WIDTH.get(y, 4) for x, y in zip(self.had[a], self.wanted[a]))}
        asked = collections.defaultdict(set)
        for a in on:
            for va in self.users[a]:
                if self.sources[va][1] or a in widen or va == int(a, 16):
                    asked[va].add(a)
        keys = {va: (va, frozenset((a, *self.wanted[a]) for a in some)) for va, some in asked.items()}        # its answer hangs on the methods that it uses
        of = {va for va, key in keys.items() if key not in self.known}
        use({"records.h": header_with(self.records, {a: self.wanted[a] for a in on}, self.had)})
        texts = self.texts(on, of)
        objects = match.compile_all({f"fn_{va:08x}": t for va, t in texts.items()})
        plain = {}
        for va, text in texts.items():
            data = objects[f"fn_{va:08x}"][0]
            a = f"{va:08x}"
            self.known[keys[va]] = data is not None and (not self.sources[va][1] and not (a in asked[va] and reused(text, self.had[a], self.wanted[a])) or self.sources[va][1] and match.compare(data, match.game(), va, text).status == "EXACT")
            if data and not self.sources[va][1] and any(a in widen and va != int(a, 16) for a in asked[va]):
                plain[va] = text
        today = play.machine_code(plain)
        use({})
        before = play.machine_code({va: self.sources[va][0] for va in plain})
        for va in plain:
            self.known[keys[va]] = today.get(va) == before.get(va)
        return {va for va, key in keys.items() if not self.known[key]}

    def without(self, on: set[str], kept: set[str]) -> set[str]:
        """`on` less what does not hold; a method that hands its parameters on holds only together with the one it calls"""
        while bad := self.wrong(on | kept):
            own = {a for a in on if int(a, 16) in bad}
            out = own or {a for a in on if self.users[a] & bad}
            if not out:
                return set()
            on = on - out
            print(f"{len(bad)} sources object, {len(on)} left", flush=True)
        return on

    def run(self) -> set[str]:
        good = self.without(set(self.wanted), set())
        left = set(self.wanted) - good
        while left:                                                     # once more, no source asked about two of them at once
            now, asked = set(), set()
            for a in sorted(left, key=lambda a: -len(self.users[a])):
                if not self.users[a] & asked:
                    now.add(a)
                    asked |= self.users[a]
            bad = self.wrong(good | now)
            now_good = {a for a in now if not self.users[a] & bad}
            left -= now
            if now_good and not self.wrong(good | now_good):
                good |= now_good
        for a in sorted(self.wanted.keys() - good):                     # without one of its positions, or with one alone
            whole, had = self.wanted[a], self.had[a]
            places = [i for i, (x, y) in enumerate(zip(had, whole)) if x != y]
            for some in [[i for i in places if i != k] for k in places] + [[k] for k in places] if len(places) > 1 else []:
                self.wanted[a] = [whole[i] if i in some else kind for i, kind in enumerate(had)]
                if not self.wrong(good | {a}):
                    good.add(a)
                    break
            else:
                self.wanted[a] = whole
        return good


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    a = parser.parse_args()
    sources = kinds.sources()
    had = {address: params for address, (_, _, _, params) in owners.owners().items()}
    names, texts, records, good = {name: x for x, (_, name, _, _) in owners.owners().items()}, {}, None, 0
    for disputed in (False, True):
        now = {va: (texts.get(va, t), exact) for va, (t, exact) in sources.items()}
        wanted = forwarded(now, evidence({va: t for va, (t, exact) in now.items() if exact}, had, disputed), had, names)
        print(f"{len(wanted)} methods take other widths by their exact callers" + ", where not all of them agree" * disputed, flush=True)
        trial = Trial(now, wanted, had, records)
        held = trial.run()
        print("as they were:", *(f"{x} {'::'.join(trial.names[x])}" for x in sorted(wanted.keys() - held)), sep="\n  ")
        changed = {x: wanted[x] for x in held}
        records = header_with(trial.records, changed, had)
        texts |= trial.texts(held, {int(x, 16) for x in held if int(x, 16) in sources})
        had, good = had | changed, good + len(held)
    now = confirmed(had, {va: texts.get(va, t) for va, (t, _) in sources.items()})
    use({"records.h": records})
    new = {va: n for va, (t, exact) in sources.items() if (n := narrowed(texts.get(va, t), now)) != t}
    exact = {va: t for va, t in new.items() if sources[va][1] and t != texts.get(va)}
    kept = {va for va, (data, _) in ((int(n[3:], 16), o) for n, o in match.compile_all({f"fn_{va:08x}": t for va, t in exact.items()}).items())
            if data and match.compare(data, match.game(), va, exact[va]).status == "EXACT"}
    for va in exact.keys() - kept:
        new[va] = texts.get(va, sources[va][0])
    (a.out / "headers").mkdir(parents=True, exist_ok=True)
    (a.out / "headers" / "records.h").write_text(records, encoding="utf-8", newline="\n")
    for va, text in new.items():
        if text != sources[va][0]:
            p = a.out / ("src" if sources[va][1] else "plays") / f"fn_{va:08x}.cpp"
            p.parent.mkdir(exist_ok=True)
            p.write_text(text, encoding="utf-8", newline="\n")
    print(f"{good} methods corrected in the headers; {sum(t != sources[va][0] for va, t in new.items())} sources changed, {len(exact) - len(kept)} exact ones keep their stand-in")


if __name__ == "__main__":
    main()
