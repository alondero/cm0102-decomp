"""How much does playing the game catch? Break functions on purpose and play each one.

    broken.py [N] [--scenario save-game]    N functions (6), a few minutes

Each is a stored function that ran in the scenario and does the same as the game in the emulator. One operator of it is changed so that the
emulator sees a difference. A function counts as caught when the game played with it does not match. This measures the check and accuses
no function: a difference may lie where this scenario never comes. Run it after a change to play.py, frame.py or the rig, and compare."""
from __future__ import annotations

import argparse
import random
import re
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
from pathlib import Path

import match
import play
import same

CHANGES = ((r"(?<=\w) < (?=[\w(*])", " <= "), (r" == ", " != "), (r"(?<=[\w)]) \+ (?=\w)", " - "), (r" != ", " == "))
TRIES = 4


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


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("many", type=int, nargs="?", default=6)
    parser.add_argument("--scenario", default="save-game")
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
        return va, play.play(a.out / str(n), a.scenario)
    caught = 0
    with ThreadPoolExecutor(play.side_by_side(a.out, a.many)) as pool:
        for va, found in pool.map(played, enumerate(made.items())):
            caught += found["verdict"] != "match"
            print(f"fn_{va:08x} {found['verdict']} {found['where'] or ('' if found['verdict'] == 'match' else found['error'][:80])}"
                  f"{'' if va in found['reached'] else ' (it did not run)'}", flush=True)
    print(f"{caught} of {len(made)} broken functions caught by {a.scenario}")


if __name__ == "__main__":
    main()
