"""How much does playing the game catch? Break functions on purpose and play each one.

    broken.py [N] [--scenario save-game]    N functions (6), a few minutes
    broken.py [N] --more 4                  what that scenario misses is played in up to 4 others, first those that ran the place
    broken.py [N] --seed 8                  another sample

Each is a stored function that ran in the scenario, three in four of them left to clean up. One operator of it is changed so that its machine
code differs, whether or not the emulator sees that. The game and the emulator are asked apart, and the last lines say what each caught. This
measures the checks and accuses no function: a fault may lie where no game comes, or change nothing at all. Run it after a change to play.py,
frame.py or the rig, and compare samples of the same seed. Until 30 December 2026 only faults that the emulator saw were planted: rates of
before that day are of an easier kind."""
from __future__ import annotations

import argparse
import json
import random
import re
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
from pathlib import Path

import branches
import match
import play
import rewritten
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
    """The first variant that gives other machine code, whoever may see it."""
    sound = play.machine_code({va: source}).get(va)
    return next((v for v in variants(source, va)[:TRIES] if (code := play.machine_code({va: v}).get(va)) is not None and code != sound), None)


def emulator_sees(va: int, source: str, text: str) -> bool:
    same.SECONDS = 60                       # in a process of its own
    return play.compared(va, [text])[1][0][1] == "different" and play.compared(va, [source])[1][0][1] not in ("different", "explained")


def sample(usable: dict[int, str], many: int, seed: int) -> list[int]:
    """Three in four are functions left to clean up: rewrites go there, and there the evidence is weakest."""
    rough = [va for va in sorted(usable) if re.search(r"\bgoto\b|whole_frame", usable[va])]
    rng, rest = random.Random(seed), sorted(set(usable) - set(rough))
    first = rng.sample(rough, min(len(rough), many * 3 // 4))
    picked = first + rng.sample(rest, min(len(rest), many - len(first)))
    rng.shuffle(picked)
    return picked


def candidates(scenario: str) -> dict[int, str]:
    known, found = play.seen(), {}
    for va, source in play.match.load(play.PLAYS).items():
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
        branches.clear(folder / f"run-{scenario}")


def differs(folder: Path, scenario: str, seconds: int = 0) -> bool:
    """Does the game notice? A difference in pictures alone must come twice, as a busy machine makes one too."""
    found = judged(folder, scenario, seconds)["verdict"]
    return found != "match" and (found != "screen-differs" or judged(folder, scenario, seconds)["verdict"] != "match")


def ways(va: int, source: str, text: str) -> tuple[bool | None, list[str]]:
    """(did any game run the place of the fault, or None if nobody asked; the scenarios that did, the shortest first)"""
    if (key := play.Verdicts.key(va, source)) not in (table := branches.table()):
        return None, []
    place, now = rewritten.touched(source, text), play.answers()
    names = [name.split("@")[0] for name, ran in table[key][1].items() if name in now and ran & place]
    return bool(names), sorted(names, key=lambda name: (seconds_of(name) or 1 << 30, name))


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("many", type=int, nargs="?", default=6)
    parser.add_argument("--scenario", default="save-game")
    parser.add_argument("--more", type=int, default=0, help="other scenarios for each function that is missed")
    parser.add_argument("--seconds", type=int, default=7200, help="the limit of one run in another scenario")
    parser.add_argument("--seed", type=int, default=7, help="another number, another sample")
    parser.add_argument("--at-once", type=int, default=LONG_AT_ONCE)
    parser.add_argument("--out", type=Path, help="a folder for this sample; CM0102/Runtime/play-broken/SEED-N")
    a = parser.parse_args()
    out = a.out or play.env.ROOT / f"CM0102/Runtime/play-broken/{a.seed}-{a.many}"
    usable, known = candidates(a.scenario), play.seen()
    picked = sample(usable, 2 * a.many, a.seed)
    with ProcessPoolExecutor(match.WORKERS, initializer=match.in_background) as pool:
        made = [(va, text) for va, text in zip(picked, pool.map(broken, picked, [usable[va] for va in picked])) if text][:a.many]
        if not made:
            raise SystemExit(f"nothing to break: {len(usable)} stored functions ran in {a.scenario}")
        emulator = list(pool.map(emulator_sees, *zip(*((va, usable[va], text) for va, text in made))))
    out.mkdir(parents=True, exist_ok=True)

    def one(n: int) -> dict:
        va, text = made[n]
        play.write(out / str(n), {va: text}, play.env.TARGET.read_bytes())
        ran, there = ways(va, usable[va], text)
        others = [name for name in there if name != a.scenario]
        others += [name for name in elsewhere(known.get(play.Verdicts.key(va, usable[va]), {}), a.scenario, a.more) if name not in others]
        tried, caught = [], ""
        for scenario in [a.scenario, *others[:a.more]]:
            tried.append(scenario)
            if differs(out / str(n), scenario, 0 if scenario == a.scenario else a.seconds):
                caught = scenario
                break
        line = next(i for i, (x, y) in enumerate(zip(usable[va].split("\n"), text.split("\n"))) if x != y)
        row = {"function": f"fn_{va:08x}", "line": line + 1, "fault": text.split("\n")[line].strip(), "game": caught, "emulator": emulator[n], "ran": ran, "tried": tried}
        (out / f"{n}.json").write_text(json.dumps(row, indent=1), encoding="utf-8", newline="\n")
        where = "" if caught or emulator[n] or ran is None else " (a game ran the place)" if ran else " (no game ran the place)"
        print(f"{row['function']} line {row['line']}: game {caught or 'missed'}, emulator {'different' if emulator[n] else 'missed'}{where}: {row['fault'][:90]}", flush=True)
        return row
    with ThreadPoolExecutor(play.side_by_side(out, min(len(made), a.at_once))) as pool:
        rows = list(pool.map(one, range(len(made))))
    game, seen_there = sum(bool(r["game"]) for r in rows), sum(r["emulator"] for r in rows)
    either = [r for r in rows if r["game"] or r["emulator"]]
    print(f"of {len(rows)} faults the game caught {game} (in up to {1 + a.more} scenarios), the emulator {seen_there}, either of them {len(either)}")
    print(f"of the others no game ran the place of {sum(r['ran'] is False for r in rows if r not in either)}; read the rest: a fault may change nothing")


if __name__ == "__main__":
    main()
