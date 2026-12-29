"""How much does playing the game catch? Break functions on purpose and play each one.

    broken.py [N] [--scenario save-game]    N functions (6), a few minutes
    broken.py [N] --more 4                  what that scenario misses is played in up to 4 others that reached the function, the short ones first

Each is a stored function that ran in the scenario and does the same as the game in the emulator. One operator of it is changed so that the
emulator sees a difference. A function counts as caught when the game played with it does not match. This measures the check and accuses
no function: a difference may lie where this scenario never comes. Run it after a change to play.py, frame.py or the rig, and compare."""
from __future__ import annotations

import argparse
import json
import random
import re
import shutil
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
from pathlib import Path

import match
import play
import same

CHANGES = ((r"(?<=\w) < (?=[\w(*])", " <= "), (r" == ", " != "), (r"(?<=[\w)]) \+ (?=\w)", " - "), (r" != ", " == "))
TRIES = 4
LONG_AT_ONCE = 6                # games of the other scenarios, each with a copy of the game of 0.3 to 1.4 GB


def variants(source: str, seed: int) -> list[str]:
    """The source with one operator of the function's body changed, in an order that `seed` decides."""
    start = source.index("\n{\n")
    found = [source[:m.start()] + new + source[m.end():] for old, new in CHANGES for m in re.finditer(old, source) if m.start() > start]
    random.Random(seed).shuffle(found)
    return found


def broken(va: int, source: str) -> str | None:
    """The first variant in which the emulator sees a difference, if it sees none in the source as it is."""
    same.SECONDS = 60                       # it runs in a process of its own; what keeps short of the bar until then is no sample
    if play.compared(va, [source])[1][0][1] != "same":
        return None
    return next((v for v in variants(source, va)[:TRIES] if play.compared(va, [v])[1][0][1] == "different"), None)


def candidates(scenario: str) -> dict[int, str]:
    known, found = play.seen(), {}
    for path in sorted(play.PLAYS.glob("fn_*.cpp")):
        va, source = int(path.stem[3:], 16), path.read_text(encoding="utf-8")
        said = known.get(play.Verdicts.key(va, source), {})
        if said.get(play.dated(scenario)) == "plays":
            found[va] = source
    return found


def seconds_of(scenario: str) -> int | None:
    """How long the original's own run took; None where this machine has none."""
    path = play.originals(scenario) / "run-original-1.json"
    return json.loads(path.read_text(encoding="utf-8"))["outcome"]["ms"] // 1000 if path.exists() else None


def elsewhere(said: dict[str, str], but: str, many: int) -> list[str]:
    """The other scenarios in which a function plays by today's rules, the shortest first."""
    names = {key.split("@")[0] for key, verdict in said.items() if verdict == "plays"} - {but}
    long = {name: seconds_of(name) for name in names if (play.env.ROOT / f"cmre/rig_scenarios/{name}.json").exists()}
    return sorted((name for name, took in long.items() if took is not None and said.get(play.dated(name)) == "plays"), key=lambda n: (long[n], n))[:many]


def judged(folder: Path, scenario: str, seconds: int = 0) -> dict:
    """What play.py says of the build in `folder`. The run's copy of the game goes: 24 of them filled the disk on 29 December."""
    try:
        return play.play(folder, scenario, seconds)
    finally:
        shutil.rmtree(folder / f"run-{scenario}", ignore_errors=True)


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("many", type=int, nargs="?", default=6)
    parser.add_argument("--scenario", default="save-game")
    parser.add_argument("--more", type=int, default=0, help="other scenarios for each function that is missed")
    parser.add_argument("--seconds", type=int, default=7200, help="the limit of one run in another scenario")
    parser.add_argument("--out", type=Path, default=play.env.ROOT / "CM0102/Runtime/play-broken")
    a = parser.parse_args()
    usable = candidates(a.scenario)
    picked = random.Random(7).sample(sorted(usable), min(len(usable), 4 * a.many))
    with ProcessPoolExecutor(match.WORKERS, initializer=match.in_background) as pool:
        made = {va: text for va, text in zip(picked, pool.map(broken, picked, [usable[va] for va in picked])) if text}
    made = dict(list(made.items())[:a.many])
    if not made:
        raise SystemExit(f"nothing to break: {len(usable)} stored functions ran in {a.scenario}, and of {len(picked)} none does the same in the emulator")
    a.out.mkdir(parents=True, exist_ok=True)

    def played(numbered) -> tuple[int, dict]:
        n, (va, text) = numbered
        play.write(a.out / str(n), {va: text}, play.env.TARGET.read_bytes())
        return va, judged(a.out / str(n), a.scenario)

    def again(numbered) -> tuple[int, str | None, list[str]]:
        """(function, the scenario that caught it, those that it was played in)"""
        n, (va, text) = numbered
        tried = []
        for scenario in elsewhere(known.get(play.Verdicts.key(va, usable[va]), {}), a.scenario, a.more):
            tried.append(scenario)
            if judged(a.out / str(n), scenario, a.seconds)["verdict"] != "match":
                return va, scenario, tried
        return va, None, tried
    caught, missed = 0, []
    with ThreadPoolExecutor(play.side_by_side(a.out, a.many)) as pool:
        for va, found in pool.map(played, enumerate(made.items())):
            caught += found["verdict"] != "match"
            if found["verdict"] == "match":
                missed.append(va)
            print(f"fn_{va:08x} {found['verdict']} {found['where'] or ('' if found['verdict'] == 'match' else found['error'][:80])}"
                  f"{'' if va in found['reached'] else ' (it did not run)'}", flush=True)
    print(f"{caught} of {len(made)} broken functions caught by {a.scenario}")
    if not (a.more and missed):
        return
    known, late = play.seen(), 0
    with ThreadPoolExecutor(play.side_by_side(a.out, min(len(missed), LONG_AT_ONCE))) as pool:
        for va, scenario, tried in pool.map(again, [(n, row) for n, row in enumerate(made.items()) if row[0] in missed]):
            late += scenario is not None
            print(f"fn_{va:08x} {f'caught by {scenario}' if scenario else 'missed'} ({len(tried)} more: {', '.join(tried)})", flush=True)
    print(f"{caught + late} of {len(made)} broken functions caught with up to {a.more} more scenarios each")


if __name__ == "__main__":
    main()
