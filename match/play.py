"""Put C++ that is not byte-exact into a copy of the game, so that the game itself says whether it is right.

    play.py draft DIR                       the plainest C++ of every open function, a few seconds each
    play.py sort OUT [SCENARIO] --drafts DIR [--drafts DIR2]
                                            play them in groups and find the wrong ones; each function's next version is tried until
                                            one plays. OUT/src gets the result, OUT/verdicts.tsv keeps the answers for the next start
    play.py build OUT --drafts OUT/src      the game with all of them
    play.py run OUT [SCENARIO] [--seconds N]
                                            play it and compare every random number with the stored run of the original
    play.py reference SCENARIO              play the original twice and keep its random numbers, and its save if the scenario saves
    play.py check [OUT [SCENARIO]]          everything stored in match/plays, in one build: plays three days and saves the game, or that scenario
    play.py store OUT                       take the result over into match/plays, with what each source was seen to do
    play.py watch SCENARIO                  play the original once more and note all functions it calls, those too that the rig's list lacks
    play.py carry [COMMIT]                  after a rewrite: sources that give the same machine code as in that commit keep their answers
    play.py ask [OUT] [--at-once N]         ask the emulator about every stored source that it has not judged by the rules of today
    play.py show                            how much of the game is exact, plays, does the same in the emulator, or is idle

An exact source compiles to the bytes the game has anyway, so its original bytes stay. Every other source goes into a new
section, and the function's first five bytes become a jump to it; pointers and calls keep the old address. A build takes
well under a minute, and leaving a function out is one jump less. OUT gets cm0102.exe and hybrid-manifest.json for
`cmre rig parity --hybrid OUT`. The executable holds the game's code: it stays local."""
from __future__ import annotations

import argparse
import contextlib
import functools
import hashlib
import io
import itertools
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tarfile
import tempfile
import threading
import time
from collections import Counter
from concurrent.futures import FIRST_COMPLETED, ProcessPoolExecutor, ThreadPoolExecutor, as_completed, wait
from pathlib import Path

import brackets
import frame
import leftovers
import match
import same

sys.path.insert(0, str(match.HERE.parent))
from cmre import env, hybrid, inventory, rig_partner  # noqa: E402

SCENARIOS = match.HERE.parent / "cmre/rig_scenarios"
PINS = SCENARIOS / "pins-play.json"
MORE_PINS = PINS.with_name("pins-more.json")        # pins for the scenarios they name; the runs of the others stay valid
JUMP = 5
GROUP = 6           # functions in the first groups; about one in seven drafts that ran was wrong
ROOM = 3 << 30
MEMORY = 5 << 30    # what Windows can still give out, RAM and page file together, when a run may start
EACH = 2 << 30      # what a run takes of it
SETTLED = 90        # seconds until it has taken it
COUNT = itertools.count()
LIMIT = 600         # seconds for one run of the game at least; a good one of `play-days` takes 25 to 45, of `second-match` 85 to 120


def pins() -> dict[int, dict[int, int]]:
    """Function -> {instruction: value}, for those that read memory the game never sets. The rig gives them the value there."""
    return pins_of(json.dumps(json.loads(PINS.read_text(encoding="utf-8")) + more_pins()))


def more_pins() -> list[dict]:
    return json.loads(MORE_PINS.read_text(encoding="utf-8")) if MORE_PINS.exists() else []


def forced() -> set[str]:
    """The scenarios that force a value which the game never has, in the original and in the build alike, to reach what no player can."""
    return {scenario for pin in more_pins() if pin.get("forced") for scenario in pin["scenarios"]}


def pins_file(scenario: str) -> Path:
    """The catalogue of pins for the runs of a scenario."""
    more = [{k: v for k, v in pin.items() if k not in ("scenarios", "forced")} for pin in more_pins() if scenario in pin["scenarios"]]
    if not more:
        return PINS
    text = json.dumps(json.loads(PINS.read_text(encoding="utf-8")) + more, indent=1) + "\n"
    path = env.ROOT / f"CM0102/Runtime/play-pins/{scenario}-{hashlib.sha256(text.encode()).hexdigest()[:6]}.json"
    if not path.exists():
        path.parent.mkdir(parents=True, exist_ok=True)
        part = path.with_suffix(f".{os.getpid()}-{threading.get_ident()}")
        part.write_text(text, encoding="utf-8", newline="\n")
        try:
            part.rename(path)
        except FileExistsError:         # another run has just made the same file
            part.unlink()
    return path


def unpinned(scenario: str) -> dict[int, list[int]]:
    """Function -> its pins that this scenario lacks: there the original finds other values than our text sets. What another scenario
    forces is none of them: no game has that value."""
    usual = json.loads(PINS.read_text(encoding="utf-8")) + [pin for pin in more_pins() if not pin.get("forced")]
    here = pins_of(pins_file(scenario).read_text(encoding="utf-8"))
    return {va: sorted(lacks) for va, all_of in pins_of(json.dumps(usual)).items() if (lacks := all_of.keys() - here.get(va, {}).keys())}


def places(va: int) -> Counter:
    """value -> in how many places of the stack the pins of this function put it"""
    size, rows = match.game().functions[va], json.loads(PINS.read_text(encoding="utf-8")) + more_pins()
    return Counter(value for _, value in {(int(p.get("esp_disp", "0"), 16), int(p["value"], 0)) for p in rows if va <= int(p["va"], 16) < va + size})


@functools.cache
def pins_of(catalogue: str) -> dict[int, dict[int, int]]:
    functions, found = match.game().functions, {}
    for pin in json.loads(catalogue):
        at = int(pin["va"], 16)
        found.setdefault(next(va for va, size in functions.items() if va <= at < va + size), {})[at] = int(pin["value"], 0)
    return found


def settled(va: int, source: str) -> dict[int, int] | None:
    """The pins whose values this text sets itself, with NEVER_SET(place, value), so that it can stand in for the original
    instructions; None if it leaves one out or sets another value."""
    wanted, source = pins().get(va, {}), re.sub(r"/\*.*?\*/", "", source, flags=re.S)
    if "NEVER_SET(" in source and (not wanted or "#if" in source):              # a value that no pin gives the original, or perhaps not compiled
        return None
    said = Counter(int(v, 0) for _, v in set(re.findall(r"^\s*NEVER_SET\((.*), (\w+)\);", source.replace("; NEVER_SET", ";\nNEVER_SET"), re.M)))
    return wanted if not wanted or said.keys() == set(wanted.values()) and said >= places(va) else None


def placeable(versions: dict[int, list[str]]) -> dict[int, list[str]]:
    """Without the texts that would read a leftover of our own stack where the original reads one of its own."""
    kept = {va: [s for s in texts if settled(va, s) is not None] for va, texts in versions.items()}
    return {va: texts for va, texts in kept.items() if texts}


def taken(code: bytes) -> set[str]:
    """How many bytes of arguments its returns take off the stack."""
    return {operands or "0" for _, _, name, operands in match.fast().disasm_lite(code, 0) if name == "ret"}


def place(va: int, data: bytes, source: str, at: int) -> tuple[bytes, int, int]:
    """(everything the object's function refers to, linked for address `at`; the function's own address; its end)"""
    obj = match.Coff(data)
    if obj.function(va) is None:
        raise match.Unresolved("the object lacks the function")
    if own := next((name for k in range(1, len(obj.sections) + 1) if obj.sections[k - 1].name != ".rdata" and (name := match.own_data(obj, k))), ""):
        raise match.Unresolved(f"own data {own}: the game's variable is named by its address")
    linker = match.Linker(obj, match.game(), va, source)
    first, spot = linker.entry.section, at
    ours, its = taken(obj.sections[first - 1].data[linker.entry.value:]), taken(match.game().read(va, match.game().functions[va]))
    if ours and its and not ours & its:             # one in common is enough: tables between the code are read as code too
        raise match.Unresolved(f"takes {'/'.join(sorted(ours))} bytes off the stack, the original {'/'.join(sorted(its))}")
    linker.placed = {}
    for k in [first, *(k for k in range(1, len(obj.sections) + 1) if k != first)]:
        linker.placed[k] = spot
        spot += len(obj.sections[k - 1].data) + 31 & ~15
    shared = {s.section for s in obj.symbols.values() if s.name.startswith("??_7")}     # tables of virtual functions are the game's
    for k in closure(linker, obj, first) & shared:
        if home := same.there(obj, linker, k, va):
            linker.placed[k] = home
    out, end = bytearray(spot - at), 0
    for k in closure(linker, obj, first):
        if at <= linker.placed[k] < spot:
            code, start = linker.link(k), linker.placed[k] - at
            out[start:start + len(code)] = code
            end = max(end, start + len(code))
    entry = at + linker.entry.value
    return bytes(out[:end]), entry, at + len(obj.sections[first - 1].data)


def closure(linker, obj, first: int) -> set[int]:
    todo, done = [first], set()
    while todo:
        if (k := todo.pop()) in done:
            continue
        done.add(k)
        for _, number, _ in obj.sections[k - 1].relocs:
            symbol = obj.symbols[number]
            if symbol.section == 0 and symbol.default is not None:
                symbol = next((s for s in obj.symbols.values() if s.section > 0 and s.name == obj.symbols[symbol.default].name), symbol)
            if symbol.section > 0 and linker.local(symbol, 0) is None:
                todo.append(symbol.section)
    return done


def digest(source: str) -> str:
    return hashlib.sha256(source.encode()).hexdigest()


SAVE_RULES = b"3"       # what a save may differ in (`save_verdict`, match/leftovers.py): another number asks about every source again


SCREEN_RULES = b"1"     # how a picture is taken and compared (`screen_verdict`, the rig's `screen` step)


REACH_RULES = b"1"      # which functions of a run with a last compared day have played (`compared_calls`)


def last_day(scenario: str) -> int | None:
    """The game's date from which on the rig compares no random number, though the game plays on until the rig sees that date."""
    from cmre import rig
    steps = json.loads((env.ROOT / f"cmre/rig_scenarios/{scenario}.json").read_text(encoding="utf-8"))
    return next((rig._date_dword(step["end_on_date"][0]) for step in steps if "end_on_date" in step), None)


def compared_calls(report: dict, scenario: str) -> set[int]:
    """The functions that the game called while its random numbers were compared."""
    rows, end = (report.get("reach") or {}).get("reached", []), last_day(scenario)
    if end is not None:
        rows = [r for r in rows if "date" in r and int.from_bytes(bytes.fromhex(r["date"] or "00"), "little") < end]
    return {int(r["fn"][3:], 16) for r in rows} - not_functions() - deleting()


LISTED_LATER = {0x0094628C, 0x00946399, 0x00946431, 0x009455C9, 0x0094A2C8, 0x0094AFFA, 0x0094B8A0, 0x0094DB28, 0x0094DBCD, 0x0094F46B, 0x0094F47C,
                0x00951234}         # 29 December 2026: older recordings of `watch` do not say what they were asked


def other_calls(report: dict, scenario: str) -> str:
    """The functions that only the build called, or only the original. Where the two recordings of the original disagree on a call it says
    nothing, and neither about the functions that the rig's own list lacks, unless `watch` has played the original with all of them; a
    function that functions.tsv got after that says nothing until `watch` runs again."""
    kept = originals(scenario)
    names = ("run-original-1.json", "run-original-2.json", "run-watched.json")
    recorded = {name: json.loads((kept / name).read_text(encoding="utf-8")) for name in names if (kept / name).exists()}
    if not any(run.get("reach") for run in recorded.values()):
        print(f"{scenario}: its recording names no calls, so they are not compared", flush=True)
        return ""
    ours, theirs = compared_calls(report, scenario), {name: compared_calls(run, scenario) for name, run in recorded.items()}
    lacking, watched = {int(va, 16) for va in unlisted()}, theirs.pop("run-watched.json", None)
    always, ever = set.intersection(*theirs.values()), set.union(*theirs.values())
    unasked = LISTED_LATER if watched is None or "asked" not in recorded["run-watched.json"] else lacking - set(recorded["run-watched.json"]["asked"])
    ours -= unasked
    if watched is None:
        ever |= lacking
    else:
        always, ever = always | watched & lacking, ever | watched
    rows = {"only the original calls": always - ours, "only the build calls": ours - ever}
    return "; ".join(f"{who} " + ", ".join(f"fn_{va:08x}" for va in sorted(vas)[:8]) + (f" and {len(vas) - 8} more" if len(vas) > 8 else "")
                     for who, vas in rows.items() if vas)


def watch(scenario: str) -> None:
    """Play the original once more in a build of nothing, which watches every function, and keep what it called."""
    kept = originals(scenario)
    if not (kept / "run-original-1.json").exists():
        raise SystemExit(f"no recording of the original: py -3.13 match/play.py reference {scenario}")
    out = kept.with_name(f"{kept.name}-watched")
    out.mkdir(exist_ok=True)
    write(out, {}, env.TARGET.read_bytes())
    found = play(out, scenario)
    if found["verdict"] != "match":
        raise SystemExit(f"the original does not repeat itself in {scenario}: {found['verdict']} {found['where']} {found['error']}")
    done = kept / "run-watched.json.new"
    report = json.loads((out / f"run-{scenario}/run-hybrid.json").read_text(encoding="utf-8"))
    done.write_text(json.dumps(report | {"asked": sorted(match.game().functions)}), encoding="utf-8")
    done.replace(kept / "run-watched.json")
    remove(out)
    print(f"{scenario}: the original called {len(found['reached'])} functions")


@functools.cache
def answers() -> set[str]:
    """What the answers of the present scenarios, pins and rules are called: older ones say nothing."""
    return {dated(p.stem) for p in (env.ROOT / "cmre/rig_scenarios").glob("*.json") if isinstance(json.loads(p.read_text(encoding="utf-8")), list)}


def dated(scenario: str) -> str:
    """The scenario, what it consists of and how it is judged: an answer holds for these."""
    return named(scenario, REACH_RULES if last_day(scenario) is not None else b"")


def named(scenario: str, more: bytes = b"") -> str:
    """The scenario and its steps and pins: a run of the original holds for these."""
    steps = env.ROOT / f"cmre/rig_scenarios/{scenario}.json"
    return f"{scenario}@{hashlib.sha256(steps.read_bytes() + pins_file(scenario).read_bytes() + (SAVE_RULES if saves(scenario) else b'')
                                        + (SCREEN_RULES if screens(scenario) else b'') + rig_partner.questions(steps)
                                        + more).hexdigest()[:6]}"


def unlisted() -> dict[str, int]:
    """The functions that the rig's own list of entries lacks, and their sizes: it watches them only when a build names them."""
    known = inventory.load().functions
    return {f"{va:#010x}": n for va, n in match.game().functions.items() if va not in known}


def not_functions() -> set[int]:
    """What the rig's own list has and ours has not: places inside a function, where a build never comes by, and cleanup code of exceptions."""
    return set(inventory.load().functions) - set(match.game().functions)


FREE = 0x00944C94          # operator delete


def deletes(code: bytes, va: int) -> bool:
    """Whether this is what the compiler makes itself for `delete object`: call the destructor, then free the memory if bit 0 is set."""
    shape = re.fullmatch(rb"\x56\x8b\xf1\xe8.{4}\xf6\x44\x24\x08\x01\x74\x09\x56\xe8(.{4})\x83\xc4\x04\x8b\xc6\x5e\xc2\x04\x00", code, re.S)
    return bool(shape) and (va + 21 + int.from_bytes(shape[1], "little", signed=True)) & 0xFFFFFFFF == FREE


@functools.cache
def deleting() -> set[int]:
    """The game's functions of that kind. An object that our C++ makes has the compiler's own copy; its destructor is compared like any other."""
    return {va for va, size in match.game().functions.items() if size == 30 and deletes(match.game().read(va, size), va)}


def build(sources: dict[int, str], original: bytes) -> tuple[bytes, dict]:
    """(the executable, its manifest). A function that cannot be placed stays original and is named in `excluded`."""
    import pefile

    base = hybrid.image_end(pefile.PE(data=original, fast_load=True))
    objects = match.compile_all({f"fn_{va:08x}": source for va, source in sources.items()})
    blob, rows, excluded = bytearray(), [], {}
    for va, source in sorted(sources.items()):
        data, error = objects[f"fn_{va:08x}"]
        try:
            if data is None:
                raise match.Unresolved("does not compile: " + error)
            if match.game().functions[va] < JUMP:
                raise match.Unresolved("no room for a jump")
            code, entry, end = place(va, data, source, base + len(blob))
        except (match.Unresolved, struct.error, KeyError, IndexError) as e:
            excluded[f"{va:#010x}"] = f"{type(e).__name__}: {e}"
            continue
        rows.append({"va": f"{va:#010x}", "body_bytes": match.game().functions[va], "source": f"fn_{va:08x}.cpp",
                     "source_sha256": digest(source), "key": match.key(source), "compiled_va": f"{entry:#010x}",
                     "compiled_text": [f"{base + len(blob):#010x}", f"{end:#010x}"], "patch_bytes": hybrid.jmp_rel32(va, entry).hex()})
        blob += code + b"\xcc" * (-len(code) % 16)
    blob = blob or bytearray(b"\xcc" * 16)          # a build of nothing plays the original
    exe = hybrid.splice(original, bytes(blob), {int(r["va"], 16): int(r["compiled_va"], 16) for r in rows})
    return exe, {"schema": "cmre-hybrid/1", "made_by": "match/play.py", "target_sha256": hashlib.sha256(original).hexdigest(),
                 "output_sha256": hashlib.sha256(exe).hexdigest(), "section": {"va": f"{base:#010x}", "bytes": len(blob)},
                 "replaced_functions": len(rows), "replaced_body_bytes": sum(r["body_bytes"] for r in rows),
                 "replaced": rows, "linked": [], "gap_entries": {"added": unlisted()}, "excluded": excluded, "unaccepted": [r["va"] for r in rows],
                 "settled_pins": {f"{at:#010x}": value for r in rows for at, value in (settled(int(r["va"], 16), sources[int(r["va"], 16)]) or {}).items()}}


def gather(folders: list[Path], exact: bool = False) -> dict[int, list[str]]:
    """The versions of each open function, in the order of the folders, then the repaired form of each (frame.careful).
    With `exact` the exact sources instead, which tests this builder itself."""
    stored, found = match.load(match.SRC), {}
    if exact:
        return {va: [source] for va, source in stored.items()}
    for folder in [f for folder in folders for f in (folder, folder / BARE)]:
        for va, source in match.load(folder).items():
            if va in match.game().functions and va not in stored:
                found.setdefault(va, []).append(source)
    # with its stack like the game's first: 0066f4e0 played for days with a table cut in two, and crashed later in the season
    def height(va: int, source: str) -> int | None:
        return frame.top(match.game().read(va, 64)) if "Search o_frame_" in source else None
    return {va: list(dict.fromkeys([frame.careful(s, height(va, s)) for s in texts] + texts)) for va, texts in found.items()}


BARE = "bare"       # a folder of drafts may hold second drafts in this one


def draft(out: Path, vas: list[int]) -> None:
    """The plainest drafts of each function: no search and no trials for the game's exact bytes, which can change what it does."""
    (out / BARE).mkdir(parents=True, exist_ok=True)
    with ProcessPoolExecutor(match.WORKERS, initializer=match.in_background) as pool:
        running = {pool.submit(drafted, va): va for va in vas}
        for done in as_completed(running):          # a large one takes minutes, and the others are not to wait for it
            va, (sources, why) = running[done], done.result()
            if sources and (names := never_set(sources[0])):
                print(f"fn_{va:08x} reads {', '.join(names)}, which nothing sets: read it beside the listing")
            for folder, source in zip((out / BARE, out), reversed(sources)):        # the first is the sign that both are there
                (folder / f"fn_{va:08x}.cpp").write_text(source, encoding="utf-8", newline="\n")
            if not sources:
                print(f"fn_{va:08x} {match.game().functions[va]} bytes: {why}")


def drafted(va: int) -> tuple[list[str], str]:
    """One with loops and conditions as a person writes them, one with every jump and value as the instructions have it."""
    import decomp
    import lift
    import limits

    hinted, why = lift.result(va), ""
    narrow = [t for n, t in ((1, "s8"), (2, "s16")) if lift.needed().get(va) == n]
    for ret in ["s64"] if hinted == "s64" else dict.fromkeys((hinted if hinted in lift.INTEGERS else "double" if hinted in ("float", "double") else "s32",
                                                              *narrow, "s32", "void", "double")):
        try:
            found, why = limits.deep(decomp.drafts)(va, [{"ret": ret, "in order": True}, {"ret": ret, "in order": True, "rules": "a"}], set(), {})
        except Exception as e:          # the tool gives up on a function in many ways, and the next one goes on
            found, why = [], f"{type(e).__name__} {e}"
        if found:
            return [rounding(found[0][0]), rounding(found[-1][0])], ""
    return [], str(why)


SCALAR = r"^ *(?:s8|u8|s16|u16|s32|u32|s64|u64|float|double|char|(?:const )?\w+ \*+) ?(\w+);$"


def never_set(source: str) -> list[str]:
    """Variables a draft reads and nothing sets: the tool has lost an assignment. What is so on purpose has a name with `unset`."""
    if "__asm" in source:                       # there a value may come out of the instructions
        return []
    body = re.sub(r"(?ms)^( *)(?:struct|union) ?\w* ?\{\n.*?^\1\}", "", source[max(0, source.find("\n{\n")):])
    text = re.sub(SCALAR, "", body, flags=re.M)
    words = set(re.findall(r"\w+", text))
    is_set = set(re.findall(r"(?<![\w.>])(\w+) = ", text)) | set(re.findall(r"&(\w+)\b", text))
    return [v for v in dict.fromkeys(re.findall(SCALAR, body, re.M)) if v in words - is_set and not v.startswith("unset")]


def set_too_late(sources: dict[int, str]) -> dict[int, str]:
    """Function -> a variable the compiler sees read before anything sets it. Buffers, and variables named `unset...`, are so on purpose."""
    found, todo = {}, {va: "#pragma warning(error: 4700)\n" + source for va, source in sources.items()}
    while todo:                     # the compiler's first complaint only: what is on purpose is made static, and it is asked again
        again = {}
        for name, (_, error) in match.compile_all({f"fn_{va:08x}": text for va, text in todo.items()}).items():
            va = int(name[3:], 16)
            if m := re.search(r"C4700: local variable '(\w+)'", error):
                text = re.sub(rf"^( *)(?=[\w ]+ (?:{m[1]}(?:\[\d+\])+|{m[1] if m[1].startswith('unset') else '-'});$)", r"\1static ", todo[va], flags=re.M)
                if m[1] == "frame":          # the whole frame with names for its parts
                    text = re.sub(r"^( *)(?=struct(?: \w+)? \{\n(?:\1 .*\n)+\1\} frame;$)", r"\1static ", text, flags=re.M)
                found, again = (found | {va: m[1]}, again) if text == todo[va] else (found, again | {va: text})
        todo = again
    return found


def rounding(source: str) -> str:
    """With floating point: each step is calculated in the order of the source, and what is stored as a float is rounded there, as by the
    game's instructions, and not kept in a register."""
    source = brackets.bracketed(source)
    if not re.search(r"\b(float|double)\b|\d\.\d", source) or re.search(r"\b(sqrt|sin|cos|atan2)\(", source):       # then instructions, not calls
        return source
    at = source.rfind("\n", 0, source.rfind("\n{\n")) + 1         # behind the declarations: `pow` declared below it would be another function
    return source[:at] + '#pragma optimize("p", on)\n' + source[at:]


def place_of(reference: dict) -> str:
    """Up to which draw the two games agree, and who draws next in each."""
    if reference.get("identical") or "first_difference" not in reference:
        return ""
    row = next((c for c in reference.get("context") or [] if c["a"] != c["b"]), None)
    return f"agrees for {reference['first_difference']} draws" + (f", then {row['a'][:2]} in the game and {row['b'][:2]} here" if row else "")


def suspect(report: dict) -> str:
    """Our function nearest to the end of a run that failed: the one that faulted, else the last of ours on the stack, else the one
    a game that hangs is busy in. It may only have been handed something wrong, so this accuses nobody yet."""
    for fault in reversed(report.get("faults") or []):
        for place in (fault["where"], *fault.get("stack_code_words", [])):
            if place.get("region") == "recovered-c":
                return place["fn"]
    busy = [name.split()[0] for name, _ in (report.get("samples") or {}).get("top", []) if name.endswith("recovered-c")]
    return busy[0] if busy else ""


def how_it_ended(report: dict) -> str:
    faults, outcome = report.get("faults") or [], report.get("outcome") or {}
    if faults:
        return f"{faults[-1]['name']} at {faults[-1]['address']} ({faults[-1]['where'].get('fn', 'outside')}), data {faults[-1].get('data_address')}"
    return f"{outcome.get('kind')} {outcome.get('exit_code', '')} after {outcome.get('ms', 0) // 1000} s, dialogs {report.get('dialogs')}"


def why_failed(result: dict, report: dict) -> str:
    """The rig's own reason for refusing a run in which nothing faulted."""
    row = (report.get("rig") or {}) | (result.get("runs") or [{}])[-1]
    odd = {k: v for k, v in row.items() if k in ("dialogs", "stray_entries", "draws_lost", "draws_disagree") and v or k == "completed" and not v}
    return "" if row.get("ok", True) or row.get("faults") else row.get("error") or ", ".join(f"{k}: {v}" for k, v in odd.items())


def saves(scenario: str) -> bool:
    return any("expect_save" in step for step in json.loads((env.ROOT / f"cmre/rig_scenarios/{scenario}.json").read_text(encoding="utf-8")))


def base_of(scenario: str) -> Path:
    """The game folder a scenario starts from: the setup that holds the save its first step names, or the usual one."""
    steps = json.loads((env.ROOT / f"cmre/rig_scenarios/{scenario}.json").read_text(encoding="utf-8"))
    named = next((step["expect_start_save"] for step in steps if "expect_start_save" in step), None)
    if named is None:
        return env.ROOT / "CM0102/Runtime/rig/base"
    for save in sorted((env.ROOT / "CM0102/Runtime/rig/setups").glob(f"*/base/saves/{named['name']}")):
        if env.digest(save) == named["sha256"]:
            return save.parents[1]
    raise SystemExit(f"{scenario} starts from a {named['name']} that no setup in CM0102/Runtime/rig/setups holds")


def screens(scenario: str) -> bool:
    return any("screen" in step for step in json.loads((env.ROOT / f"cmre/rig_scenarios/{scenario}.json").read_text(encoding="utf-8")))


def pictures(report: dict) -> list[tuple[str, str | None]]:
    """(name, hash) of each `screen` and `file` step a run came to."""
    return [(row["done"].get("screen") or row["done"]["file"], row["screen"]) for row in (report.get("scenario") or {}).get("log") or []
            if {"screen", "file"} & set(row["done"])]


UNLIKE = 0.05           # how many of its pictures the original may show otherwise the second time


def of_originals(kept: Path) -> tuple[list, list]:
    return tuple(pictures(json.loads((kept / f"run-original-{n}.json").read_text(encoding="utf-8"))) for n in (1, 2))


def unlike_pictures(kept: Path) -> str | None:
    """Why the pictures of the two originals are nothing to compare with; None when they are good."""
    one, two = of_originals(kept)
    if not one or any(a is None for _, a in one + two):
        return "no picture of a step"
    unlike = [name for (name, a), (_, b) in zip(one, two) if a != b]
    if [n for n, _ in one] != [n for n, _ in two] or len(unlike) > UNLIKE * len(one):
        return f"{len(unlike)} of {len(one)} pictures differ between two originals: {', '.join(unlike[:5])}"
    return None


def screen_verdict(report: dict, kept: Path) -> tuple[str, str]:
    """(verdict, which screen differs) for a run whose random numbers match: each picture that both originals show alike has to be the same.
    Most functions of a page draw no random number, so only its picture tells."""
    (one, two), ours = of_originals(kept), pictures(report)
    if [name for name, _ in ours] != [name for name, _ in one] or [name for name, _ in two] != [name for name, _ in one]:
        return "screen-differs", f"{len(ours)} pictures, the game has {len(one)}, or other names"
    if not any(a is not None and a == b for (_, a), (_, b) in zip(one, two)):
        return "screen-differs", "the originals have no picture in common"
    unlike = [name for (name, a), (_, b), (_, c) in zip(one, two, ours) if a is not None and a == b and a != c]
    return ("screen-differs", f"{len(unlike)} of {len(one)} pictures: " + ", ".join(unlike[:5])) if unlike else ("match", "")


def originals(scenario: str) -> Path:
    """The kept run of the original for a scenario that saves or shows its screens: its save, and in mask.json the bytes in which two such saves differ."""
    return env.ROOT / "CM0102/Runtime/rig/originals" / named(scenario).replace("@", "-")


COMPARING = threading.Lock()       # the rig's limit below holds for the whole process, and `sort` plays from several threads


def differing(result: dict, mask: Path) -> tuple[leftovers.Places, leftovers.Pairs]:
    """Every byte, (member, offset), in which the saves of a run differ from the original's, and those members of both; the rig itself names
    the first twenty places."""
    from cmre import rig_saves
    places, pairs = set(), {}
    with COMPARING:
        named, rig_saves.NAMED = rig_saves.NAMED, 1 << 30
        try:
            for row in (result.get("saves") or {}).get("comparisons", []):
                if row.get("differences") and "a" in row:
                    row |= rig_saves.compare(Path(row["a"]), Path(row["b"]), mask=rig_saves.load_mask(mask))
                    both = (rig_saves.Save(Path(row[side]).read_bytes()) for side in "ab")
                    pairs |= {member: (one, two) for member, one, two in rig_saves._blocks(*both)}
                places |= {(place["block"], place["offset"] + n) for place in row.get("differences", []) for n in range(place.get("length", 1))}
        finally:
            rig_saves.NAMED = named
    return places, pairs


def save_verdict(result: dict, kept: Path) -> tuple[str, str]:
    """(verdict, what differs) for a run whose random numbers match and that had to save: only a save that was compared passes. What the
    original's own code saves otherwise on another stack or heap means nothing (match/leftovers.py) and may differ."""
    said = result.get("saves") or {"verdict": "unchecked", "reason": "no save was compared"}
    if said["verdict"] in ("identical", "match-with-mask"):
        return "match", ""
    places, left = set(), set()
    for row in said.get("comparisons", []):         # one by one: two saves have members of the same names
        found, pairs = differing({"saves": {"comparisons": [row]}}, kept / "mask.json")
        places |= found
        left |= leftovers.meant(found, pairs, json.loads((kept / "unset.json").read_text(encoding="utf-8"))) if found else found
    reasons = [c["reason"] for c in (said, *said.get("comparisons", [])) if c.get("reason")]
    if places and not left and not reasons and all(c.get("differences") or c["verdict"] in ("identical", "match-with-mask") for c in said["comparisons"]):
        return "match", "differs only in what means nothing: " + members(places)
    return "save-differs", "the save: " + (", ".join([*reasons, *([members(left)] if left else [])]) or said["verdict"])


def members(places: leftovers.Places) -> str:
    return ", ".join(f"{member} {n} bytes" for member, n in sorted(Counter(member for member, _ in places).items()))


def remove(folder: Path) -> None:
    """A copy of the game, some of whose files are read-only."""
    def writable(delete, path, _):
        Path(path).chmod(0o666)
        delete(path)
    shutil.rmtree(folder, onexc=writable)


def keep(out: Path, kept: Path) -> None:
    """File a finished run of the game, from another drive too."""
    kept.parent.mkdir(parents=True, exist_ok=True)
    try:
        out.rename(kept)
    except OSError:
        part = kept.with_name(kept.name + ".part")      # a copy cut short must not pass for a finished run
        if part.exists():
            remove(part)
        shutil.copytree(out, part)
        part.rename(kept)
        remove(out)


def reference(scenario: str, seconds: int, work: Path | None = None) -> None:
    """Play the original twice, and keep what a build is compared with later. `work`: the folder for the raw logs."""
    kept = originals(scenario)
    if kept.exists():
        if not saves(scenario) or (kept / "unset.json").exists():
            raise SystemExit(f"{kept} is there already")
        return leftover(scenario, seconds)
    out = (work or kept.parent).absolute() / (kept.name + ".new")
    rig = [sys.executable, "-m", "cmre", "rig"]
    for _ in range(3):
        for _original in range(2):          # both start at once, and two that both stop for want of memory agree
            wait_for_memory(env.ROOT / "CM0102/Runtime/play-starts")
        if out.exists():
            remove(out)
        played = subprocess.run([*rig, "parity", str(base_of(scenario)), "--originals", "2", "--pins", str(pins_file(scenario)), "--steps", f"cmre/rig_scenarios/{scenario}.json",
                                 "--out", str(out), "--seconds", str(seconds), "--compress-trace"], cwd=env.ROOT, capture_output=True, text=True)
        result = json.loads((out / "parity.json").read_text(encoding="utf-8")) if (out / "parity.json").exists() else {}
        if not too_early(result):
            break
    if originals(scenario) != kept:
        raise SystemExit(f"the steps or pins of {scenario} changed during the run: {kept.name}, now {originals(scenario).name}")
    if result.get("verdict") != "match":
        raise SystemExit(f"the original does not repeat itself in {scenario}: {result.get('verdict')} {played.stderr[-800:]}")
    if screens(scenario) and (why := unlike_pictures(out)):
        raise SystemExit(f"{scenario}: {why}")
    if "missing" in result.get("reference", {}):
        subprocess.run([*rig, "reference", str(out)], cwd=env.ROOT, check=True, stdout=subprocess.DEVNULL)
    if saves(scenario):
        names = result["saves"]["written"]["original-1"]
        subprocess.run([*rig, "savemask", *(str(out / f"game-original-{n}" / names[-1]) for n in (1, 2)), "--out", str(out / "mask.json")], cwd=env.ROOT, check=True)
    remove(out / "game-original-2")
    for trace in out.glob("trace-*.bin"):
        trace.unlink()
    keep(out, kept)
    if saves(scenario):
        leftover(scenario, seconds)


def leftover(scenario: str, seconds: int) -> None:
    """Keep in unset.json what of the save means nothing: the original's own code saves it otherwise on another stack or heap."""
    kept = originals(scenario)

    def used(report: dict) -> int:
        return report["rig"]["standin"]["heap"]["used"]
    before = used(json.loads((kept / "run-original-1.json").read_text(encoding="utf-8")))

    def played(n: int) -> tuple[leftovers.Places, leftovers.Pairs, int]:
        out = kept.with_name(f"{kept.name}-unset-{n}")
        out.mkdir(exist_ok=True)
        exe, manifest = leftovers.build(env.TARGET.read_bytes(), set(pins()), *leftovers.RUNS[n])
        (out / "cm0102.exe").write_bytes(exe)
        (out / "hybrid-manifest.json").write_text(json.dumps(manifest), encoding="utf-8")
        result, report, _ = run_rig(out, scenario, seconds, kept)
        saved = result.get("saves") or {}
        if result["verdict"] != "match" or not saved.get("comparisons") or any(c.get("reason") for c in (saved, *saved["comparisons"])):
            raise SystemExit(f"the original does not play the same on another stack or heap, so this says nothing: {out} {result['verdict']} {report.get('error')} {saved.get('reason')}")
        found = differing(result, kept / "mask.json")
        moved = used(report) - before
        if (moved != 0) != (leftovers.RUNS[n][1] != 0):
            raise SystemExit(f"{out}: the heap grew by {moved} bytes, with {leftovers.RUNS[n][1]} taken at the start")
        remove(out)
        return *found, moved
    with ThreadPoolExecutor(side_by_side(kept, len(leftovers.RUNS))) as pool:
        found = list(pool.map(played, range(len(leftovers.RUNS))))
    known = leftovers.learn([(places, pairs) for places, pairs, moved in found if not moved], [row for row in found if row[2]])
    if not known["addresses"]:
        raise SystemExit("no address of the heap is in the save, or none moved with the heap: too much would count as meaningless")
    done = kept / "unset.json.new"
    done.write_text(json.dumps(known), encoding="utf-8")
    done.replace(kept / "unset.json")
    for word, rows in known.items():
        print(f"{word} that mean nothing: " + (", ".join(f"{member} {len(at)}" for member, at in rows.items()) or "none"))


def side_by_side(folder: Path, wanted: int) -> int:
    """So many runs at once as the disk has room for."""
    return max(1, min(wanted, shutil.disk_usage(folder).free // ROOM))


def free_memory() -> int:
    """The bytes that Windows can still give out."""
    if sys.platform != "win32":
        return 1 << 40
    import ctypes

    told = (ctypes.c_ulonglong * 8)(64)     # MEMORYSTATUSEX: its size and the load in the first, then total and free RAM, total and free commit
    ctypes.windll.kernel32.GlobalMemoryStatusEx(told)
    return told[4]


def wait_for_memory(starts: Path) -> None:
    """The game adds the free RAM (Windows tells it 2 GB at most) and the free page file in 32 bits. With 2.0 GB left that is about 0:
    it stops at its page "No Memory", and nobody answers there. So a run waits for its turn, and counts those before it that have not
    taken their memory yet: each has a file in `starts`, new while it waits and at its start."""
    starts.mkdir(parents=True, exist_ok=True)
    mine = starts / f"{time.time():017.3f}-{os.getpid()}-{next(COUNT):06}"
    while True:
        mine.touch()
        os.utime(mine, (time.time(), time.time()))
        before = 0
        for other in starts.iterdir():
            try:
                fresh = time.time() - other.stat().st_mtime < SETTLED
                if not fresh:
                    other.unlink()
            except OSError:         # another run has just removed it
                continue
            before += fresh and other.name < mine.name
        if free_memory() >= MEMORY + before * EACH:
            return
        time.sleep(20)


def limit(scenario: str) -> int:
    """The seconds after which a run is given up: three times what the original took."""
    known = originals(scenario) / "run-original-1.json"
    return max(LIMIT, 3 * json.loads(known.read_text(encoding="utf-8")).get("outcome", {}).get("ms", 0) // 1000) if known.exists() else LIMIT


def run_rig(folder: Path, scenario: str, seconds: int, kept: Path | None) -> tuple[dict, dict, str]:
    """Play the build in `folder` against the stored reference: (the rig's comparison, the report of the run, what the rig printed)"""
    run = folder.resolve() / f"run-{scenario}"
    for old in run.glob("*"):       # the copy of the game stays: the rig then copies only what a run has changed
        if old.name != "game-hybrid":
            shutil.rmtree(old) if old.is_dir() else old.unlink()
    if shutil.disk_usage(folder).free < ROOM:
        raise SystemExit("less than 3 GB free: a run would fail for that alone")
    wait_for_memory(env.ROOT / "CM0102/Runtime/play-starts")
    compared = ["--originals-kept", str(kept), "--mask", str(kept / "mask.json")] if kept else []
    with tempfile.TemporaryFile() as sink:
        subprocess.run([sys.executable, "-m", "cmre", "rig", "parity", str(base_of(scenario)), "--hybrid", str(folder.resolve()), "--originals", "0",
                        "--pins", str(pins_file(scenario)), "--steps", f"cmre/rig_scenarios/{scenario}.json", "--out", str(run), "--seconds", str(seconds or limit(scenario)),
                        "--compress-trace", *compared],
                       cwd=env.ROOT, stdout=sink, stderr=subprocess.STDOUT)
        sink.seek(0)
        said = sink.read().decode("utf-8", "replace")
    try:
        return json.loads((run / "parity.json").read_text(encoding="utf-8")), json.loads((run / "run-hybrid.json").read_text(encoding="utf-8")), said
    except (OSError, ValueError):
        raise SystemExit(f"the rig itself failed, so this says nothing about the functions:\n{said[-1500:]}") from None


def too_early(result: dict) -> bool:
    return any("came too early" in (row.get("error") or "") for row in result.get("runs", []))


def play(folder: Path, scenario: str, seconds: int = 0) -> dict:
    """Play the build in `folder` and judge it: {verdict, played (scenario, with its steps and pins), suspect, where (what differed), reached}"""
    begun, kept = dated(scenario), originals(scenario) if saves(scenario) else None
    if kept and not all((kept / name).exists() for name in ("mask.json", "unset.json")):
        raise SystemExit(f"no save of the original to compare with: py -3.13 match/play.py reference {scenario}")
    shown = originals(scenario) if screens(scenario) else None
    if shown and not all((shown / f"run-original-{n}.json").exists() for n in (1, 2)):
        raise SystemExit(f"no pictures of the original to compare with: py -3.13 match/play.py reference {scenario}")
    for n in range(3):              # a click that met the game at work spoils the run: 3 of 500 did, the original's own too
        result, report, _ = run_rig(folder, scenario, seconds, kept)
        if not too_early(result):
            break
        print(f"{folder.name}: a click came too early in run {n + 1}", flush=True)
    if dated(scenario) != begun:
        raise SystemExit(f"the steps or pins of {scenario} changed during the run, which so says nothing: {begun}, now {dated(scenario)}")
    if "draw log does not go up to" in (report.get("error") or ""):         # a full disk, or a machine that is far too busy
        raise SystemExit(f"the rig could not keep the log of {folder}, which says nothing about the functions: {report['error']}")
    if result["verdict"] not in ("match", "hybrid-differs", "run-failed"):
        raise SystemExit(f"the rig says {result['verdict']}, which says nothing about the functions: is a reference stored for {scenario}?")
    verdict, where = save_verdict(result, kept) if kept and result["verdict"] == "match" else (result["verdict"], place_of(result.get("reference") or {}))
    if shown and verdict == "match":
        verdict, where = screen_verdict(report, shown)
    if verdict == "match" and (other := other_calls(report, scenario)):
        verdict, where = "calls-differ", other
    return {"verdict": verdict, "played": begun, "suspect": suspect(report), "error": report.get("error") or why_failed(result, report) or how_it_ended(report),
            "reached": compared_calls(report, scenario),
            "where": where}


class Verdicts:
    """What playing has said, by source text: a changed source is a new one. `wrong` holds everywhere, `plays` and `idle` for one scenario;
    `same`, `partly`, `different` and `not checked` are what the emulator says (match/same.py)."""

    def __init__(self, path: Path):
        self.path, self.lock, self.said = path, threading.Lock(), {}
        for line in path.read_text(encoding="utf-8").splitlines() if path.exists() else []:
            key, word, why = line.split("\t")
            self.said.setdefault(key, {})[why if word != "wrong" else ""] = word

    @staticmethod
    def key(va: int, source: str) -> str:
        return f"{va:08x}:{match.key(source)[:16]}"             # with the headers it uses

    def of(self, va: int, source: str, scenario: str) -> str:
        said = self.said.get(self.key(va, source), {})
        return "wrong" if "" in said else said.get(scenario, "")

    def add(self, sources: dict[int, str], word: str, why: str) -> None:
        with self.lock, open(self.path, "a", encoding="utf-8", newline="\n") as f:
            for va, source in sources.items():
                self.said.setdefault(self.key(va, source), {})[why if word != "wrong" else ""] = word
                f.write(f"{self.key(va, source)}\t{word}\t{' '.join(why.split())}\n")


def emulator() -> str:
    """The emulator and the rules it judges by: with others it is asked again."""
    return "emulator@" + same.rules()


RANK = {"same": 0, "partly": 1, "not checked": 2, "": 2, "explained": 2, "different": 3}
INPUTS = 60
ENOUGH = 80             # per cent of the function that the inputs reach; below it the emulator is right about a part only
EXPLAINED = re.compile(r"^// Emulator: differs, but \S", re.M)       # someone read why, and wrote it there: the function may be stored, unverified
EXPLAINED_WHY = re.compile(EXPLAINED.pattern + r".*", re.M)
RUNS = 10               # and so many of them have to say something and to come to the end


def begin(seconds: int) -> None:
    match.in_background()
    same.SECONDS = seconds


def emulated(versions: dict[int, list[str]], verdicts: Verdicts, seconds: int = same.SECONDS, at_once: int = match.WORKERS) -> None:
    """Ask the emulator about the versions of each function in turn, until one does the same as the game's."""
    rules = emulator()
    todo = {va: texts for va, texts in versions.items() if not {"same", "partly"} & set(said := [verdicts.of(va, s, rules) for s in texts]) and not all(said)}
    with ProcessPoolExecutor(at_once, initializer=begin, initargs=(seconds,)) as pool:
        for done in as_completed([pool.submit(compared, va, texts) for va, texts in todo.items()]):
            va, answers = done.result()
            for source, answer in answers:
                verdicts.add({va: source}, answer, rules)


def ask(out: Path, seconds: int, at_once: int) -> None:
    """Ask the emulator about all stored sources that it has not judged by the rules of today. `out` keeps the answers until the end, so that
    a new start goes on. An answer that `seconds` cut short is `partly`, and is not asked again."""
    out.mkdir(parents=True, exist_ok=True)
    verdicts, now, rows = Verdicts(out / "verdicts.tsv"), {va: [s] for va, s in match.load(PLAYS).items()}, seen()
    verdicts.said = {key: rows.get(key, {}) | verdicts.said.get(key, {}) for key in rows.keys() | verdicts.said.keys()}
    emulated(now, verdicts, seconds, at_once)
    rules = emulator()
    rows, words = seen(), Counter()                             # others may have stored something meanwhile
    for va, [source] in sorted(now.items()):
        if said := verdicts.of(va, source, rules):
            words[said] += 1
            rows.setdefault(Verdicts.key(va, source), {})[rules] = said
            if said == "different":
                print(f"fn_{va:08x} different: read why (match/same.py fn_{va:08x})")
    write_seen(rows)
    print(", ".join(f"{n} {word}" for word, n in words.most_common()))


def compared(va: int, texts: list[str]) -> tuple[int, list[tuple[str, str]]]:
    answers = []
    for source in texts:
        try:
            answer, why = same.compared(va, source, INPUTS)
            if answer == "same":
                said, _, ended, share = map(int, re.findall(r"\d+", why))
                answer = "same" if min(said, ended) >= RUNS and share >= ENOUGH else "partly"
            elif answer == "different" and EXPLAINED.search(source):
                answer = "explained"
        except Exception:               # it gives up on a function in many ways, which says nothing about the function
            answer = "not checked"
        answers.append((source, answer if answer in RANK else "not checked"))
        if answer in ("same", "partly"):
            break
    return va, answers


def sort(out: Path, versions: dict[int, list[str]], scenario: str, at_once: int) -> dict[int, str]:
    """The best version of each function: one that is not wrong, and of these the first that the emulator likes best. Groups that match are
    right, any other is halved, and a function is wrong only if it fails alone; then its next version has its turn. In the end all play
    together, since two may fail only side by side, without those that never ran and differ in the emulator."""
    name, scenario = scenario, dated(scenario)
    original, verdicts, reached = env.TARGET.read_bytes(), Verdicts(out / "verdicts.tsv"), set()
    (out / "together.txt").unlink(missing_ok=True)
    verdicts.said = {key: before.get(key, {}) | verdicts.said.get(key, {}) for before in [seen()] for key in before.keys() | verdicts.said.keys()}
    for n in range(max(map(len, versions.values()), default=0)):
        nth = {va: texts[n] for va, texts in versions.items() if len(texts) > n and verdicts.of(va, texts[n], scenario) != "wrong"}
        for va, name_of in set_too_late(nth).items():
            verdicts.add({va: nth[va]}, "wrong", f"reads {name_of} before anything sets it")
    emulated(versions, verdicts)

    def chosen() -> dict[int, str]:
        left = {va: [s for s in texts if verdicts.of(va, s, scenario) != "wrong"] for va, texts in versions.items()}
        return {va: min(texts, key=lambda s: RANK[verdicts.of(va, s, emulator())]) for va, texts in left.items() if texts}

    def judge(sources: dict[int, str]) -> tuple[dict, list[dict[int, str]]]:
        """What playing these alone gives, and the groups that remain to be played."""
        begun, folder = time.time(), out / f"group-{threading.current_thread().name.rsplit('_')[-1]}"
        manifest = write(folder, sources, original)
        placed = {va: sources[va] for r in manifest["replaced"] if (va := int(r["va"], 16)) in sources}
        for at, why in manifest["excluded"].items():
            verdicts.add({int(at, 16): sources[int(at, 16)]}, "wrong", f"cannot be placed: {why}")
        if sources and not placed:
            return {}, []
        found = play(folder, name)
        if len(placed) == 1 and found["verdict"] == "run-failed":       # a busy machine spoils a run now and then, and `wrong` holds for ever
            print(f"fn_{next(iter(placed)):08x} alone: {found['verdict']} {found['error']} {found['where']}; once more", flush=True)
            found = play(folder, name)
        if dated(name) != scenario:
            raise SystemExit(f"the steps or pins of {name} changed since the sort began: {scenario}, now {dated(name)}")
        ran, slept = ({va: s for va, s in placed.items() if (va in found["reached"]) == which} for which in (True, False))
        named = int(found["suspect"][3:], 16) if found["verdict"] == "run-failed" and found["suspect"] else None
        if found["verdict"] == "match":
            verdicts.add(ran, "plays", scenario)
            verdicts.add(slept, "idle", scenario)
            rest = []
        elif len(placed) == 1:
            va, why = next(iter(placed)), f"{found['verdict']} {found['error']} {found['where']}"[:300]
            lacks = unpinned(name)
            if va in lacks:
                raise SystemExit(f"fn_{va:08x} fails alone in {name}: {why}. The scenario lacks its pins at {', '.join(f'0x{at:08x}' for at in lacks[va])}: "
                                 f"add it to them in {MORE_PINS.name}, record it and sort again")
            if others := sorted(f"fn_{at:08x}" for at in found["reached"] & lacks.keys()):       # what they read hangs on the frames before them
                why += f" (doubtful: {', '.join(others)} ran without its pin)"
            verdicts.add(placed, "wrong", f"{scenario}: {why}")
            rest = []
        elif named in placed and len(placed) <= GROUP:          # alone it shows whether the fault is its own
            rest = [{named: placed[named]}, {va: s for va, s in placed.items() if va != named}]
        else:                           # only what ran can be the cause
            one = list((ran or placed).items())
            rest = [dict(one[:len(one) // 2]), dict(one[len(one) // 2:]), slept if ran else {}]
        print(f"{len(placed)} functions, {time.time() - begun:.0f} s: {found['verdict']} "
              f"{found['suspect'] or found['where'] or found['error'][:80]}", flush=True)
        return found, [group for group in rest if group]

    while todo := {va: s for va, s in chosen().items() if not verdicts.of(va, s, scenario)}:
        if not reached:                 # what the scenario runs at all: the game without any of them says it
            found, _ = judge({})
            if found["verdict"] != "match":
                raise SystemExit(f"the original itself does not match: {found['error']} {found['where']}")
            reached = found["reached"]
        ran = sorted(va for va in todo if va in reached)
        likely = [va for va in ran if "plays" in (said := verdicts.said.get(verdicts.key(va, todo[va]), {})).values() or said.get(emulator()) in ("same", "partly")]
        other = [va for va in ran if va not in likely]          # nearly all of the likely ones are right: they start as one group
        groups = [likely, *(other[i:i + GROUP] for i in range(0, len(other), GROUP)), [va for va in todo if va not in reached]]
        print(f"{len(todo)} to play, {len(ran)} of them run in {scenario}", flush=True)
        with ThreadPoolExecutor(side_by_side(out, at_once)) as pool:
            running = {pool.submit(judge, {va: todo[va] for va in group}) for group in groups if group}
            while running:
                done, running = wait(running, return_when=FIRST_COMPLETED)
                running |= {pool.submit(judge, group) for f in done for group in f.result()[1]}
    for copy in out.glob("group-*/run-*/game-*"):          # 600 MB each; finished sorts filled the disk (26 Dec)
        try:
            remove(copy)
        except OSError as e:
            print(f"{copy} is left there: {e}")
    best = chosen()
    for word, answer, text in (("plays", "same", "ran and played like the original"), ("plays", "partly", "did so too, and the emulator reaches a part of them"),
                               ("plays", "not checked", "did so too, and the emulator cannot check them"),
                               ("plays", "explained", "did so too, and differ in the emulator for a reason that their text gives"),
                               ("plays", "different", "did so too, but differ in the emulator: read them"),
                               ("idle", "same", "were not reached, and do the same in the emulator"),
                               ("idle", "partly", "were not reached, and the emulator reaches a part of them"), ("idle", "not checked", "were not reached or checked"),
                               ("idle", "explained", "were not reached, and differ in the emulator for a reason that their text gives"),
                               ("idle", "different", "were not reached and differ in the emulator: left out")):
        named = [va for va, s in best.items() if (verdicts.of(va, s, scenario), verdicts.of(va, s, emulator()) or "not checked") == (word, answer)]
        print(f"{len(named)} functions, {size(named):,} bytes {text}")
        if (word, answer) == ("idle", "different"):
            unlike = named
    print(f"{len(versions) - len(best)} functions, {size(versions.keys() - best.keys()):,} bytes are wrong in every version")
    best = {va: s for va, s in best.items() if va not in unlike}
    shutil.rmtree(out / "src", ignore_errors=True)
    (out / "src").mkdir()
    for va, source in best.items():
        (out / "src" / f"fn_{va:08x}.cpp").write_text(source, encoding="utf-8", newline="\n")
    write(out, best, original)
    found = play(out, name)
    (out / "together.txt").write_text(found["verdict"], encoding="utf-8")
    print(f"all {len(best)} together: {found['verdict']} {found['suspect']} {found['where']}")
    return best


def learn(out: Path, scenario: str, found: dict) -> None:
    """A run of the whole build that matches speaks for each of its functions: those that ran play, the others stay idle there."""
    if found["verdict"] == "match":
        built = {int(r["va"], 16): r["key"] for r in json.loads((out / "hybrid-manifest.json").read_text(encoding="utf-8"))["replaced"]}
        sources = {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in (out / "src").glob("fn_*.cpp")}
        sources, verdicts = {va: s for va, s in sources.items() if built.get(va) == match.key(s)}, Verdicts(out / "verdicts.tsv")
        verdicts.add({va: s for va, s in sources.items() if va in found["reached"]}, "plays", found["played"])
        verdicts.add({va: s for va, s in sources.items() if va not in found["reached"]}, "idle", found["played"])


CHECKED = ("play-days", "save-game")


def check(out: Path, names: tuple[str, ...] = CHECKED, seconds: int = 0) -> bool:
    """Whether all that is stored, together in one build, plays and saves like the original. Under two minutes."""
    stored = {va: [text] for va, text in match.load(PLAYS).items()}
    sources = {va: text for va, [text] in placeable(stored).items()}
    builds = {}
    for name in names:
        shutil.rmtree(out / name / "src", ignore_errors=True)
        (out / name / "src").mkdir(parents=True)
        for va, source in sources.items():
            (out / name / "src" / f"fn_{va:08x}.cpp").write_text(source, encoding="utf-8", newline="\n")
        (out / name / "as-stored").write_text("", encoding="utf-8")
        builds[name] = write(out / name, sources, env.TARGET.read_bytes())
    left_out = builds[names[0]]["excluded"]
    if late := set_too_late(sources):
        print("read before they are set:", ", ".join(f"{v} of fn_{va:08x}" for va, v in late.items()), flush=True)
    if original := sorted(stored.keys() - sources.keys()):
        print("not played, since they do not set what the game leaves unset:", ", ".join(f"fn_{va:08x}" for va in original))
    print(f"{builds[names[0]]['replaced_functions']} functions in the build, {len(left_out)} left out {dict(list(left_out.items())[:5]) or ''}", flush=True)
    with ThreadPoolExecutor(side_by_side(out, len(names))) as pool:
        found = dict(zip(names, pool.map(lambda name: play(out / name, name, seconds), names)))
    for name, said in found.items():
        learn(out / name, name, said)
        (out / name / "together.txt").write_text(said["verdict"], encoding="utf-8")         # so that `store` can take over what was seen
        print(f"{name}: {said['verdict']}, {len(said['reached'] & sources.keys())} of them ran {said['suspect']} {said['where']}"
              + (f" {said['error']}" if said["verdict"] != "match" else ""))
        lacks = unpinned(name) if said["verdict"] != "match" else {}
        for va in sorted(said["reached"] & sources.keys() & lacks.keys()):      # the original finds there what lies on the stack, our text the value of the pin
            print(f"{name} lacks pins of fn_{va:08x} at {', '.join(f'0x{one:08x}' for one in lacks[va])}: perhaps the cause ({MORE_PINS.name})")
    return not left_out and not original and not late and all(said["verdict"] == "match" for said in found.values())


PLAYS = match.HERE / "plays"            # the C++ that is not exact, and in seen.tsv what each source was seen to do


def store(out: Path) -> None:
    """Take over what `sort` chose, except what never ran and differs in the emulator. What was seen of a source earlier stays."""
    if not (out / "together.txt").exists() or (out / "together.txt").read_text(encoding="utf-8") != "match":
        raise SystemExit("all of them together have not matched, so nothing is stored")
    verdicts = Verdicts(out / "verdicts.tsv")
    PLAYS.mkdir(exist_ok=True)
    chosen = {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in (out / "src").glob("fn_*.cpp")}
    if late := set_too_late(chosen):
        raise SystemExit("read before they are set, so nothing is stored: " + ", ".join(f"{v} of fn_{va:08x}" for va, v in late.items()))
    before = seen()
    rows = {key: said for key, said in before.items() if "" in said}            # what was wrong once is not taken again
    rows |= {key: {"": "wrong"} for key, said in verdicts.said.items() if "" in said}
    taken: dict[int, str] = {}
    for path in sorted((out / "src").glob("fn_*.cpp")) if not (out / "as-stored").exists() else ():     # `check` played what was stored then
        va, source = int(path.stem[3:], 16), path.read_text(encoding="utf-8")
        said = before.get(verdicts.key(va, source), {}) | verdicts.said.get(verdicts.key(va, source), {})
        if "" not in said and ("plays" in said.values() or said.get(emulator()) != "different"):
            taken[va] = source
    exact, gone = match.load(match.SRC), set()
    match.files.save(PLAYS, {va: source for va, source in taken.items() if va not in exact})
    for va, source in match.load(PLAYS).items():
        key = verdicts.key(va, source)
        said = before.get(key, {}) | verdicts.said.get(key, {})
        if va in exact or "" in said:
            gone.add(va)
            continue
        rows[key] = said
    match.files.remove(PLAYS, gone)
    write_seen(rows)


def write_seen(rows: dict[str, dict[str, str]]) -> None:
    lines = ["\t".join([key, *(f"{where}={word}" for where, word in sorted(said.items()))]) + "\n" for key, said in sorted(rows.items())]
    (PLAYS / "seen.tsv").write_text("".join(lines), encoding="utf-8", newline="\n")


def seen(folder: Path | None = None) -> dict[str, dict[str, str]]:
    path = (folder or PLAYS) / "seen.tsv"
    lines = path.read_text(encoding="utf-8").splitlines() if path.exists() else []
    return {key: dict(word.split("=") for word in words) for key, *words in (line.split("\t") for line in lines)}


@contextlib.contextmanager
def headers_of(folder: Path):
    """Compile with the headers of this copy of match/."""
    now, match.HERE = match.HERE, folder
    match.header.cache_clear()
    match.reached.cache_clear()
    try:
        yield
    finally:
        match.HERE = now
        match.header.cache_clear()
        match.reached.cache_clear()


def machine_code(sources: dict[int, str], flags: tuple = match.FLAGS) -> dict[int, tuple]:
    """What an answer rests on: the linked code and data of each function, the pins it sets itself, and a reason written for the emulator."""
    out = {}
    for name, (data, _) in match.compile_all({f"fn_{va:08x}": s for va, s in sources.items()}, flags).items():
        va = int(name[3:], 16)
        with contextlib.suppress(match.Unresolved):
            if data and (pinned := settled(va, sources[va])) is not None:
                out[va] = place(va, data, sources[va], 0x01000000), sorted(pinned.items()), [m[0] for m in EXPLAINED_WHY.finditer(sources[va])]
    return out


TABLES = ("classes.tsv", "symbols.tsv", "constants.tsv", "functions.tsv")       # what match.py takes addresses from


def moved_in(old: Path, new: Path) -> bool:
    """Whether a name of both tables stands for another address, or an address of both for another size"""
    def rows(path: Path) -> dict[str, list[str]]:
        lines = [line.split("\t") for line in path.read_text(encoding="utf-8").splitlines() if line and line[0] != "#"] if path.exists() else []
        return {row[1]: row[:1] for row in lines} if path.name in ("classes.tsv", "symbols.tsv") else {row[0]: row[1:] for row in lines}
    a, b = rows(old), rows(new)
    return any(b[name] != a[name] for name in a.keys() & b.keys())


def carry(before: Path) -> None:
    """The answers for the stored sources of `before`, an older copy of match/, hold for those of today that give the same machine code."""
    match.game()                                # with the tables of today, before the older headers are in use
    if moved := [name for name in TABLES if moved_in(before / name, match.HERE / name)]:
        raise SystemExit(f"{', '.join(moved)}: a name has another address now, so the code of the older sources cannot be told")
    known, now = seen(), match.load(PLAYS)
    known = {key: said for key, said in seen(before / "plays").items() if key not in known} | known         # one carried in vain has its answers there
    old = {va: s for va, s in match.load(before / "plays").items() if va in now}
    with headers_of(before):
        keys = {va: Verdicts.key(va, s) for va, s in old.items()}
    todo = {va for va in old if Verdicts.key(va, now[va]) not in known and keys[va] in known and "" not in known[keys[va]]}
    with headers_of(before):
        earlier = machine_code({va: old[va] for va in todo})
    today = machine_code({va: now[va] for va in todo})
    same_code = {va for va in earlier if earlier[va] == today.get(va)}
    rows = {key: said for key, said in known.items() if "" in said}
    for va, source in now.items():
        key = Verdicts.key(va, source)
        rows.setdefault(key, known.get(key) or (known[keys[va]] if va in same_code else {}))
    write_seen(rows)
    left = sorted(todo - same_code)
    print(f"{len(same_code)} of {len(todo)} rewritten sources give the same code and keep their answers" + "".join(f"\n  fn_{va:08x} has to play again" for va in left))


def copy_of(revision: str, folder: Path) -> Path:
    """match/ as it was committed there"""
    packed = subprocess.run(["git", "archive", revision, "match"], cwd=match.HERE.parent, capture_output=True, check=True).stdout
    with tarfile.open(fileobj=io.BytesIO(packed)) as tar:
        tar.extractall(folder, filter="data")
    return folder / "match"


def levels() -> dict[int, str]:
    """`exact`: the game's own bytes. `plays`: ran in the game, and every random number stayed as it was. `same`: never ran, and does the
    same in the emulator, which reached most of it.
    `idle`: neither. The answers hold for the text they were given for."""
    out, known = {}, seen()
    for va, source in match.load(PLAYS).items():
        said = known.get(Verdicts.key(va, source), {})
        if "" in said:
            continue
        plays = any(word == "plays" and where in answers() for where, word in said.items())
        out[va] = "plays" if plays else "same" if said.get(emulator()) == "same" else "idle"
    return out | dict.fromkeys(match.load(match.SRC), "exact")



def asking() -> set[str]:
    """The scenarios in which our stand-in library calls functions of the game itself, with inputs of its own (cmre/rigshim/library.c)."""
    return {path.stem for path in SCENARIOS.glob("*.json") if '"asks"' in path.read_text(encoding="utf-8")}


def only_asked() -> set[int]:
    """The functions that played nowhere else than where our library called them."""
    return only_in(asking())


def only_forced() -> set[int]:
    """The functions that played in no other scenarios than those that force a value."""
    return only_in(forced() | asking()) - only_asked()


def only_in(scenarios: set[str]) -> set[int]:
    known, present, found = seen(), answers(), set()
    for va, source in match.load(PLAYS).items():
        where = {name for name, word in known.get(Verdicts.key(va, source), {}).items() if word == "plays" and name in present}
        if where and {name.split("@")[0] for name in where} <= scenarios:
            found.add(va)
    return found


def unreached() -> dict[int, str]:
    """The functions that no scenario can bring to run, each with its reason. A line `# KEY<tab>REASON` comes before those that use it."""
    reasons, named = {}, {}
    for line in (PLAYS / "unreached.tsv").read_text(encoding="utf-8").splitlines() if (PLAYS / "unreached.tsv").exists() else []:
        first, second = line.split("\t", 1)
        if first.startswith("# "):
            reasons[first[2:]] = second
        else:
            named[int(first, 16)] = reasons[second]
    return named


def show() -> None:
    known, total = levels(), size(match.game().functions)
    for level, text in (("exact", "the game's own bytes"), ("plays", "ran in the game, and every random number stayed as it was"), ("same", "never ran; the same in the emulator"),
                        ("idle", "never ran, not verified"), ("none", "no C++ that is not known to be wrong")):
        named = [va for va in match.game().functions if known.get(va, "none") == level]
        print(f"{level:6}{len(named):6} functions {size(named):10,} bytes {size(named) / total:6.1%}  {text}")
    before = seen()
    stored = {va: before.get(Verdicts.key(va, source), {}) for va, source in match.load(PLAYS).items()}
    earlier = [va for va, said in stored.items() if known.get(va) in ("same", "idle") and any(w == "plays" and "@" in where for where, w in said.items())]
    print(f"{len(earlier)} functions, {size(earlier):,} bytes played under earlier steps or rules, and have to play again")
    special = only_forced()
    print(f"{len(special)} functions, {size(special):,} bytes of `plays` ran only where a scenario forces a value that the game never has")
    special = only_asked()
    print(f"{len(special)} functions, {size(special):,} bytes of `plays` ran only because the trial of the library called them")
    named = unreached()
    for reason in dict.fromkeys(named.values()):
        vas = [va for va in named if named[va] == reason]
        print(f"{len(vas)} functions, {size(vas):,} bytes that nothing reaches: {reason}")


def size(vas) -> int:
    return sum(match.game().functions[va] for va in vas)


def write(folder: Path, sources: dict[int, str], original: bytes) -> dict:
    exe, manifest = build(sources, original)
    folder.mkdir(parents=True, exist_ok=True)
    (folder / "cm0102.exe").write_bytes(exe)
    (folder / "hybrid-manifest.json").write_text(json.dumps(manifest, indent=1), encoding="utf-8", newline="\n")
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("what", choices=("draft", "sort", "build", "run", "reference", "watch", "check", "store", "show", "carry", "ask"))
    parser.add_argument("out", type=Path, nargs="?")
    parser.add_argument("scenario", nargs="?")
    parser.add_argument("--drafts", type=Path, action="append", help="a folder of sources; the first folder is tried first")
    parser.add_argument("--only", type=Path, help="a file of addresses, one per line")
    parser.add_argument("--exact", action="store_true", help="the exact sources: a test of this tool")
    parser.add_argument("--at-once", type=int, default=6, help="how many games play side by side")
    parser.add_argument("--seconds", type=int, default=0, help="the longest a run may take (default: three times what the original took, at least 600)")
    parser.add_argument("--work", type=Path, help="where `reference` puts its raw logs, 2 bytes for each random number (default: beside the kept runs)")
    a = parser.parse_args()
    if a.what == "show":
        return show()
    if a.what == "carry":
        with tempfile.TemporaryDirectory() as folder:
            carry(copy_of(str(a.out or "HEAD"), Path(folder)))
        return show()
    if a.what == "ask":
        return ask(a.out or env.ROOT / "CM0102/Runtime/play-ask", min(a.seconds, 900) or 60, a.at_once)
    if a.what == "check":
        sys.exit(not check(a.out or env.ROOT / "CM0102/Runtime/play-check", (a.scenario,) if a.scenario else CHECKED, a.seconds))
    a.scenario = a.scenario or "play-days"
    if a.what == "reference":
        return reference(str(a.out or a.scenario), a.seconds or LIMIT, a.work)
    if a.what == "watch":
        return watch(str(a.out or a.scenario))
    if a.out is None:
        parser.error("which folder?")
    if a.what == "store":
        store(a.out)
        return show()
    if a.what == "run":
        found = play(a.out, a.scenario, a.seconds)
        learn(a.out, a.scenario, found)
        print(json.dumps(found | {"reached": len(found["reached"])}, indent=1))
        sys.exit(found["verdict"] != "match")
    wanted = {int(line.split()[0].removeprefix("fn_"), 16) for line in a.only.read_text().splitlines() if line.strip()} if a.only else None
    if a.what == "draft":
        stored = {va for folder in (match.SRC, a.out) for va in match.load(folder)}
        return draft(a.out, sorted(va for va in match.game().functions if va not in stored and (wanted is None or va in wanted)))
    versions = placeable({va: texts for va, texts in gather(a.drafts or [PLAYS], a.exact).items() if wanted is None or va in wanted})
    a.out.mkdir(parents=True, exist_ok=True)
    if a.what == "sort":
        sort(a.out, versions, a.scenario, a.at_once)
        sys.exit((a.out / "together.txt").read_text(encoding="utf-8") != "match")
    begun = time.time()
    manifest = write(a.out, {va: texts[0] for va, texts in versions.items()}, env.TARGET.read_bytes())
    print(f"{manifest['replaced_functions']} functions, {manifest['replaced_body_bytes']:,} bytes of the game as C++ "
          f"in {time.time() - begun:.0f} s; {len(manifest['excluded'])} left out")
    for va, why in list(manifest["excluded"].items())[:20]:
        print(" ", va, why)


if __name__ == "__main__":
    main()
