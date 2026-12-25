"""Where the original hands on bytes of its stack that it never set.

    py -3.13 match/unset.py RUN.json [FUNCTION...]

RUN.json is a `run-*.json` of the parity rig, for the functions that a scenario reaches. Each runs in the emulator twice, with other
leftovers on the stack (`same.reference`). A byte that a called function reads and that differs between the two was set by nobody: a build
whose stack looks different leaves something else there, and a right draft can part from the original. `match/plays/` and the game say
whether it matters; where it does, the place gets a pin (`docs/agent/MATCHING.md`). `another way`: the function itself goes by a leftover.
"""
import json
import sys
from collections import defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent)]
import match  # noqa: E402
import same  # noqa: E402

ADDS = 0x0068D0D0               # adds a record of so many bytes to a list: it reads all of them
INPUTS = 12


def handed_on(theirs, again) -> dict:
    """{(where the call returns to, callee, argument): bytes nobody set}, as far as both runs make the same calls."""
    found = defaultdict(set)
    for k in range(min(same.common(theirs, again), len(theirs.calls), len(again.calls))):
        (callee, given, _, read, *_), other = theirs.calls[k], again.calls[k][3]
        size = given[0][1] & 0x7FFF if callee == ADDS else 1 << 30
        for (argument, byte), v in read.items():
            if 0 <= byte < size and other.get((argument, byte), v) != v:
                found[theirs.places[k] if k < len(theirs.places) else 0, callee, argument].add(byte)
    return found


def of(va: int) -> tuple[int, dict, bool, str]:
    looks = same.looks
    same.looks = lambda at: {0: set(range(128))} if at == ADDS else looks(at)
    found, ways = defaultdict(set), False
    try:
        for seed in range(INPUTS):
            _, theirs, again = same.reference(va, seed)
            if theirs.unfair:
                continue
            for place, bytes_ in handed_on(theirs, again).items():
                found[place] |= bytes_
            ways |= theirs.end != "limit" and same.common(theirs, again) < min(len(theirs.calls), len(again.calls))
    except (same.NotChecked, same.lift.Unsupported) as e:
        return va, {}, False, str(e)
    finally:
        same.looks = looks
    return va, dict(found), ways, ""


def main(argv: list[str]) -> None:
    reached = json.loads(Path(argv[0]).read_text(encoding="utf-8"))["reach"]["reached"]
    ask = sorted({int(x["fn"][3:], 16) for x in reached} & set(match.game().functions), key=lambda va: -match.game().functions[va])
    ask = [int(x, 16) for x in argv[1:]] or ask
    same.all_looks()
    unread = 0
    with ProcessPoolExecutor(8, initializer=match.in_background) as pool:
        for va, found, ways, why in pool.map(of, ask, chunksize=2):
            for (place, callee, argument), bytes_ in sorted(found.items(), key=str):
                print(f"{va:08x} call before {place:08x} of {same.shown(callee)}, argument {argument + 1 or 'ecx'}: bytes {sorted(bytes_)}")
            if ways:
                print(f"{va:08x} goes another way")
            unread += bool(why)
    print(f"{len(ask)} functions, {unread} not checked")


if __name__ == "__main__":
    main(sys.argv[1:])
