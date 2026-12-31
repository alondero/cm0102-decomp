---
name: verify
description: Prove that a change to the game's C++ or its tools works by building the game, playing it and saving. Use before saying that C++ in match/ is right, before a push, or when asked to verify, check or test a change.
---

# Verify a change

Pick by what changed, and report the command with its result.

| Changed | Run | Time |
| --- | --- | --- |
| C++ in `match/game`, or a tool in `match/` that writes it | `py -3.13 match/play.py check` | 2 minutes |
| C++ that already played, rewritten | `py -3.13 match/rewritten.py` as well: nothing may be `open` | a few minutes |
| Python in `match/`, `cmre/`, `scripts/` | the tests of the files you changed, `py -3.13 -m pytest -q tests/test_X.py` | under 2 minutes |
| The checks themselves (`play.py`, `frame.py`, `cmre/rig*.py`) | both, then `py -3.13 match/broken.py` | 5 minutes |
| Before a push | `py -3.13 scripts/cmre_session.py check` once | 10 minutes |

`check` puts all stored C++ into one build, plays three days and saves the game.

- `run-failed`: read the function it names and what differed, then play that function alone (`play.py build OUT --only FILE`,
  `play.py run OUT save-game`). It may only have been handed something wrong; `play.py sort OUT save-game` halves the build until the
  cause is alone.
- `save-differs`: the member names the data. Look for the function that fills it.
- A scenario that saves needs the original's save once per machine: `play.py reference save-game`.

## What a pass means

The functions that ran changed no random number and no part of the save that is compared. That is less than "correct": of 24 functions
broken on purpose, without regard to who might notice, the game caught 21 on 31 December 2026: 8 in `save-game` alone, 13 in up to four more
scenarios that ran the place (`match/broken.py 24 --more 4 --seed 31`). One short scenario is weak evidence for a rewrite: ask
`match/rewritten.py`, which names the scenarios to play. The sample changes with the stored results, so compare rates of large samples only.
Say "plays", name the scenario, and count `idle` functions as unchecked.

## Without the game

In the cloud or on Linux there is no game, compiler or board. Run the tests; those that need the game report `unavailable without FILE`.
C++ then stays unverified: say so, and leave the check to a session on Adam's computer.
