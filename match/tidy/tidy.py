"""Rewrite sources into readable ones without changing their machine code.

    py -3.13 match/tidy/tidy.py OUT [--only LIST] [--every N]      write each result to OUT/src or OUT/plays, and say what was left out

The text of a source is printed again by `emit.Emitter`; the compiler then says whether the code is still the same. Where it is not,
the sites are switched on group by group until those that change the code are found, and these stay as they were."""
from __future__ import annotations

import argparse
import collections
import json
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import facts  # noqa: E402
import match  # noqa: E402
import moved  # noqa: E402
import play  # noqa: E402
import world  # noqa: E402
from emit import Emitter, Refused  # noqa: E402
from polish import Polisher  # noqa: E402

BATCH = 24
LARGE = 300_000          # characters in one run of the compiler; a function longer than that has one to itself
WORKERS = 14
PATIENCE = 60           # seconds for one run of the compiler: a text that takes longer is not taken, and all the others wait for it
AT = 0x01000000         # where code is placed to be compared
_WORLD, _UNITS = None, {}
HOLLOW = re.compile(r"\bif \(.*\) \{\n\s*\} else")
_REFUSED: dict[int, set[str]] = collections.defaultdict(set)         # what a function cannot have, found before: no need to try it again
_POLISH = False         # only the last touches: the sources were printed before, or cannot be


def begin(only_polish: bool = False) -> None:
    global _WORLD, _POLISH
    _POLISH = only_polish
    match.in_background()
    facts.start()
    _WORLD = world.kept()


def apart(source: str) -> str:
    """The source with other names for its own records where the common headers have a record of that name"""
    names = set(re.findall(r"(?m)^(?:struct|union) (\w+) \{", source)) & {*_WORLD.records, *re.findall(r"(?m)^(?:struct|union) (\w+) \{", match.header("classes.h"))} - {"T"}
    return re.sub(rf"\b({'|'.join(sorted(names))})\b", r"Own\1", source) if names else source


def by_address(source: str) -> str:
    """A source that declares functions and variables itself by the names of the headers, with their addresses again: the printer knows only these"""
    behind = dict(re.findall(r"\b(\w+)(?:\([^()]*\)|\[\w*\])?;  // ((?:fn|g)_[0-9a-f]{8})$", source, re.M))
    source = re.sub(r";  // (?:fn|g)_[0-9a-f]{8}$", ";", source, flags=re.M)
    return match.addressed(re.sub(r"\b[A-Za-z_]\w*\b", lambda m: behind.get(m[0], m[0]), source))


def by_name(text: str) -> str:
    """What was printed, with the names of the headers where the text has no other use for them"""
    names = {m[2]: m[1] for h in match.headers() for line in h.splitlines() if (m := match.NAMED.search(line))}
    head = text[:max(0, text.find("\n{\n"))]
    own = set(re.findall(r"(?m)^[ \w*\"()]*?\b((?:fn|g)_[0-9a-f]{8})\b[^{}\n]*;", head))             # declared here, perhaps otherwise than in the headers
    words = set(re.findall(r"[A-Za-z_]\w*", text)) | own
    return re.sub(r"\b(?:fn|g)_[0-9a-f]{8}\b", lambda m: names[m[0]] if m[0] in names and m[0] not in own and names[m[0]] not in words else m[0], text)


def emit(job: tuple[int, str, frozenset]) -> tuple[str | None, set[str], str]:
    """(text, its sites, why there is none)"""
    va, source, off = job
    if _POLISH:
        polisher = Polisher(va, source, off, facts._PARSER)
        return polisher.run(), polisher.sites, ""
    source = apart(by_address(source))
    unit = _UNITS.get(va)
    if unit is None or unit.source != source:
        unit = _UNITS[va] = facts.Unit(va, source, facts._PARSER)
    if unit.function is None:
        return None, set(), "no function found"
    if unit.function.has_error:
        return None, set(), "the parser does not understand it"
    if "#define" in source or "#if" in source:
        return None, set(), "lines for the preprocessor"
    refused = set(off) | _REFUSED[va]
    for _ in range(12):
        emitter = Emitter(unit, _WORLD, frozenset(refused))
        try:
            polisher = Polisher(va, emitter.file(), frozenset(refused), facts._PARSER)
            return by_name(polisher.run()), emitter.sites | polisher.sites, ""
        except Refused as e:
            if (name := "self" if str(e) == "self" else "var " + str(e)) in refused or name not in emitter.sites:
                return None, set(), f"refused: {e}"
            refused.add(name)
            _REFUSED[va].add(name)
        except (AttributeError, KeyError, IndexError, TypeError, StopIteration, RecursionError, ValueError) as e:
            import traceback
            return None, set(), f"crash {type(e).__name__} {e} line {traceback.extract_tb(e.__traceback__)[-1].lineno}"
    return None, set(), "refused too often"


def code(va: int, data: bytes, source: str):
    try:
        return play.place(va, data, source, AT)
    except (match.Unresolved, KeyError, IndexError, ValueError, StopIteration) as e:
        return f"{type(e).__name__}: {e}"


def compiled(job: list[tuple[int, str, str, bool]]) -> list[tuple[int, bool, str]]:
    """For each (function, text, original text, exact): is its code the same as before?"""
    objects = match.run_compiler({f"fn_{va:08x}": text for va, text, _, _ in job}, match.FLAGS, PATIENCE)
    out = []
    for va, text, before, exact in job:
        data, error = objects[f"fn_{va:08x}"]
        if data is None:
            out.append((va, False, "error " + error))
        elif exact:
            result = match.compare(data, match.game(), va, text)
            out.append((va, result.status == "EXACT", f"{result.status} {result.why}"))
        else:
            old, _ = match.compile_all({f"fn_{va:08x}": before})[f"fn_{va:08x}"]
            a, b = code(va, data, text), code(va, old, before) if old else "the old one does not compile"
            out.append((va, a == b and not isinstance(a, str), a if isinstance(a, str) else "" if a == b else "differs"))
    return out


LITERAL = ("-Od", "-Oi", *match.FLAGS[1:])                 # each statement as it stands: no registers to choose


def same_layout(old: str, new: str) -> bool:
    """Whether the optimizer knows the same of both: two variables may lie side by side without it and apart with it."""
    try:
        return moved.layout(old) == moved.layout(new)
    except (ValueError, IndexError):
        return False


def meaning(job: list[tuple[int, str, str, bool]]) -> list[tuple[int, bool, str]]:
    """Like `compiled`, but a source that is not exact may also give the same code without the optimizer. What cannot be linked is not the same."""
    out = compiled(job)
    again = [(va, text, before) for (va, text, before, exact), (_, good, _) in zip(job, out) if not good and not exact and same_layout(before, text)]
    if not again:
        return out
    new, old = (match.run_compiler({f"fn_{row[0]:08x}": row[n] for row in again}, LITERAL, PATIENCE) for n in (1, 2))
    same = set()
    for va, text, before in again:
        (a, _), (b, _) = new[f"fn_{va:08x}"], old[f"fn_{va:08x}"]
        if a is not None and b is not None and not isinstance(one := code(va, a, text), str) and one == code(va, b, before):
            same.add(va)
    return [(va, good or va in same, "" if va in same else why) for va, good, why in out]


def shared(rows: list[tuple]) -> list[list[tuple]]:
    """Rows of (function, text, ...) in groups that take the compiler about as long"""
    out, filled = [], []
    for row in sorted(rows, key=lambda r: -len(r[1])):
        size = len(row[1])
        k = next((i for i, n in enumerate(filled) if n + size <= LARGE and len(out[i]) < BATCH), None)
        if k is None:
            out.append([])
            filled.append(0)
            k = len(out) - 1
        out[k].append(row)
        filled[k] += size
    return out


def search():
    """A generator: yields lists of site sets to leave off, is sent [(sites, same code?)] for them, returns the best set or None.
    Groups are tried side by side in one round; those that are good alone are then taken together."""
    (sites, good), = yield [frozenset()]
    if good:
        return frozenset()
    everything = frozenset(sites)
    (more, good), = yield [everything]
    if not good:
        return None
    off = everything | more
    kinds: dict[str, list[str]] = collections.defaultdict(list)
    for s in sorted(off):
        kinds[s.split()[0]].append(s)
    if len(kinds) > 1:                          # often one kind alone is at fault; sites of a kind belong together in one frame
        said = yield [frozenset(k) for k in kinds.values()]
        off = min((frozenset(k) for k, (_, good) in zip(kinds.values(), said) if good), key=len, default=off)
    todo = []
    for k in kinds.values():
        mine = [s for s in k if s in off]
        size = max(1, -(-len(mine) // 8)) if len(kinds) == 1 or len(off) == len(mine) else len(mine)
        todo += [mine[i:i + size] for i in range(0, len(mine), size or 1)]
    while todo:
        now, todo = todo[:12], todo[12:]
        said = yield [off - frozenset(g) for g in now]
        fine = [g for g, (_, good) in zip(now, said) if good]
        todo += [half for g, (_, good) in zip(now, said) if not good and len(g) > 1 for half in (g[:len(g) // 2], g[len(g) // 2:])]
        while fine:
            union = off - frozenset(s for g in fine for s in g)
            if len(fine) > 1:
                (_, good), = yield [union]
                if not good:                    # they are only good apart: the first half now, the rest once more
                    todo += fine[len(fine) // 2:]
                    fine = fine[:len(fine) // 2]
                    continue
            off = union
            break
    return off


def run(sources: dict[int, tuple[str, bool]], out: Path, rounds: int = 60, only_polish: bool = False, emitting_with: tuple | None = None, compiling_with: tuple = (match.in_background, ()), judging=None) -> dict[int, dict]:
    """Tidy each (source, exact?) and write what came out. `emitting_with`: another (emitter, its start, arguments of that)."""
    emitter, start, arguments = emitting_with or (emit, begin, (only_polish,))
    report, active, best = {}, {}, {}
    found: dict[int, dict[frozenset, str]] = collections.defaultdict(dict)          # the good texts, by the sites left off
    for old in (*out.glob("src/fn_*.cpp"), *out.glob("plays/fn_*.cpp")):           # from an earlier run
        if int(old.stem[3:], 16) in sources:
            old.unlink()
    for va in sources:
        g = search()
        active[va] = g, next(g)
    with ProcessPoolExecutor(WORKERS, initializer=start, initargs=arguments) as emitting, ProcessPoolExecutor(WORKERS, initializer=compiling_with[0], initargs=compiling_with[1]) as compiling:
        for turn in range(rounds):
            if not active:
                break
            begun = time.time()
            jobs = [(va, sources[va][0], off) for va, (_, offs) in active.items() for off in offs]
            emitted = list(emitting.map(emitter, jobs, chunksize=1 if len(jobs) < 6000 else 4))
            said: dict[tuple, tuple[bool, str]] = {}
            texts: dict[int, dict[str, None]] = collections.defaultdict(dict)
            for (va, _, _), (text, _, why) in zip(jobs, emitted):
                if text is None:
                    said[va, None] = False, why
                elif text == sources[va][0] and compiling_with[0] is match.in_background:                    # nothing to ask the compiler
                    said[va, text] = True, ""
                else:
                    texts[va][text] = None
            # each batch holds a function once, since a file is named after it
            layers: dict[int, list] = collections.defaultdict(list)
            for va, forms in texts.items():
                for i, text in enumerate(forms):
                    layers[i].append((va, text, *sources[va]))
            batches = [batch for rows in layers.values() for batch in shared(rows)]
            batches.sort(key=lambda rows: -sum(len(r[1]) for r in rows))
            for batch, rows in zip(batches, compiling.map(judging or compiled, batches)):
                for (va, text, *_), (_, good, why) in zip(batch, rows):
                    said[va, text] = good, why
            at = 0
            for va, (g, offs) in list(active.items()):
                mine, at = emitted[at:at + len(offs)], at + len(offs)
                verdicts = [(sites, said[va, text][0]) for text, sites, _ in mine]
                why = said[va, mine[0][0]][1]
                if va not in report:
                    report[va] = {"done": False, "first": "" if verdicts[0][1] else why, "sites": len(mine[0][1])}
                found[va] |= {off: text for off, (text, _, _), (_, fine) in zip(offs, mine, verdicts) if fine}
                good = [text for (text, _, _), (_, fine) in zip(mine, verdicts) if fine]
                if len(offs) == 1 and good:
                    best[va] = good[0]
                elif good and va not in best:
                    best[va] = good[0]
                if mine[0][0] is None and turn == 0:
                    report[va]["why"] = why
                    active.pop(va)
                    continue
                try:
                    active[va] = g, g.send(verdicts)
                except StopIteration as e:
                    report[va] |= {"done": e.value is not None, "off": sorted(e.value or ())}
                    if e.value is None:
                        report[va]["why"] = "even with every site off: " + why
                    else:
                        best[va] = found[va].get(e.value, best[va])          # with every site off that there is: the first good one
                    active.pop(va)
                    found.pop(va)
            for exact, folder in ((True, "src"), (False, "plays")):             # after each round: a run that is stopped has done something
                match.files.save(out / folder, {va: text for va, text in best.items() if sources[va][1] == exact})
            print(f"round {turn + 1}: {len(jobs)} tried, {len(active)} functions go on, {time.time() - begun:.0f} s", flush=True)
    for va in best:
        report[va]["done"] = True
    (out / "report.json").write_text(json.dumps({f"{va:08x}": r for va, r in sorted(report.items())}, indent=1), encoding="utf-8")
    return report


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("out", type=Path)
    parser.add_argument("--only", type=Path)
    parser.add_argument("--every", type=int, default=1)
    parser.add_argument("--rounds", type=int, default=60)
    parser.add_argument("--polish", type=Path, help="the OUT of an earlier run: only the last touches, on what it left with jumps or could not print")
    a = parser.parse_args()
    a.out.mkdir(parents=True, exist_ok=True)
    wanted = {int(w.removeprefix("fn_"), 16) for w in a.only.read_text().split()} if a.only else None
    sources = {}
    for folder in ("src", "plays"):
        for va, text in match.load(match.HERE / folder).items():
            if wanted is None or va in wanted:
                sources[va] = text, folder == "src"
    sources = dict(list(sorted(sources.items()))[::a.every])
    if a.polish:
        printed = {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in a.polish.glob("*/fn_*.cpp")}
        ready = {va: text for va, text in printed.items() if va in sources and "goto " not in text and not HOLLOW.search(text)}
        for va, text in ready.items():
            folder = a.out / ("src" if sources[va][1] else "plays")
            folder.mkdir(parents=True, exist_ok=True)
            (folder / f"fn_{va:08x}.cpp").write_text(text, encoding="utf-8", newline="\n")
        sources = {va: (printed.get(va, text), exact) for va, (text, exact) in sources.items() if va not in ready}
    report = run(sources, a.out, a.rounds, a.polish is not None)
    done = [r for r in report.values() if r.get("done")]
    print(f"{len(done)} of {len(report)} rewritten, {sum(not r.get('off') for r in done)} of them with every site")
    print(collections.Counter(r.get("why", "")[:90] for r in report.values() if not r.get("done")).most_common(12))
    print(collections.Counter(s.split()[0] for r in done for s in r.get("off", ())).most_common())


if __name__ == "__main__":
    main()
