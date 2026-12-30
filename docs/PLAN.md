# Plan

The goal, how progress is measured, the order of work and how to work, on one
page. Dated state and the next steps are on the plan board
(`py -3.13 scripts/cmre_board.py show`). Milestone gates are in
[ROADMAP.md](ROADMAP.md); decisions are
[ADR 0035](adr/0035-whole-game-first.md),
[ADR 0036](adr/0036-release-bar-and-local-recompiled-c.md),
[ADR 0038](adr/0038-one-release-and-byte-matching.md) and
[ADR 0039](adr/0039-the-game-is-the-test.md).
[PLAN-TO-100.md](PLAN-TO-100.md) is history.

## Goal

Championship Manager 01/02 3.9.68 rebuilt from source that behaves exactly like
the original, bugs included. The stages, each a usable result; R1 and M6 are
released together (ADR 0038):

| Stage | What exists | Done when |
| --- | --- | --- |
| R1: patchable preview | A hybrid a user builds from their own game: rebuilt code where we have it, original code elsewhere, patches as build options ([ADR 0036](adr/0036-release-bar-and-local-recompiled-c.md)) | The [release bar](#r1-release-bar) passes |
| M6: standalone game | The whole game runs from rebuilt source; no original code executes | A suite run executes zero original code, and the M6 gate in ROADMAP.md passes |
| Readable source | Every function is readable C++ with names ([ADR 0040](adr/0040-names-and-readable-sources.md)); no generated code is left | Every function is `exact` or `plays`; what no scenario reaches is named |
| M7: modern port | Patches, enhancements, performance, in a repository of its own that starts from this one | Per ROADMAP.md, on the frozen faithful baseline |

Users always supply their own game files. Graphics, sounds and the database are
never ours to distribute; until the readable stage ends, the build also generates
the not-yet-readable code from the user's executable (ADR 0036).

## How progress is measured

On the whole game, with one command ([RIG.md](agent/RIG.md)):

```powershell
py -3.13 -m cmre rig parity CM0102/Runtime/rig/base --hybrid BUILD --steps cmre/rig_scenarios/NAME.json --out CM0102/Runtime/rig/RUN
```

Report both, in this order:

1. **Parity depth**: how far the rebuilt game agrees with the original, draw for
   draw. The game's randomness is a seeded sequence; with the seed, clock and
   memory layout fixed, the original repeats exactly, so any behavioural
   difference shows as the first differing draw.
2. **Original code still executed**: the functions and bytes of original code the
   rebuilt game runs in the scenario (the gap list).

Accepted, readable and mechanical bytes from `cmre status` are reported after
these two. Percent of inventory decompiled is not the goal's measure.

For the C++ that replaces the generated code, report the levels of `match/play.py show` apart
([ADR 0039](adr/0039-the-game-is-the-test.md)): `exact`, `plays`, `same`, `idle`, `none`.

## R1 release bar

All six, measured by the rig (ADR 0036):

1. One full season and the rollover into the next.
2. Three setups (scenario, starting save, seed) that differ in league and seed.
3. The script includes a transfer, a tactics change, a watched match, and a save
   and reload midway.
4. `cmre rig parity` says `match`, and the final saved game equals the
   original's outside a mask of fields shown to differ between two original runs.
5. No crash or error dialog; the trap run reports no dependency on replaced code.
6. Each shipped patch is tested: off is identical to the original, on changes
   only what it states.

Seasons two and three run as a nightly soak, not as the bar. The gap need not be
zero for R1.

## Order of work

1. **Release** the game without original code (R1 and M6 in one): done on
   23 December 2026 ([RELEASE-NOTES.md](RELEASE-NOTES.md)).
2. **C++ for everything, judged by the game** (`match/play.py`,
   [agent/MATCHING.md](agent/MATCHING.md)): draft all, sort by playing, correct the wrong ones.
   Done when no function is `wrong` and a full season matches with every draft in the game.
3. **Idle to plays**: longer and different scenarios reach the rest; what no scenario
   reaches is read beside its listing.
4. **One program from source**: `match/whole.py` builds the game with all its code from `match/`, and
   int3 where the original's code was. The data are still the user's own game.
5. **Names, types and structure**, by script, with a run of the game as the safety net.
6. **Patches and improvements** go into a new repository, started when Adam says so. This one stays the faithful game.

## How to work

- **The whole game is the test.** Run the rig before and after a change. A
  per-function gate result is a screen, not proof.
- **Take the largest measured blocker.** Count what a tool or rule would unlock
  before building it. Work the remaining inventory bytes only where the gap list
  or a parity run points.
- **Validate tools, not functions.** A recompiler, a scenario or a comparison
  checked once covers everything it handles.
- **Retired for new work** (ADR 0039): the emulator gate and `cmre accept`, per-function
  proof and reviews, coverage bars, the farm, and the search for equal bytes.
- **Light process.** One review for a change in what counts as done, or in the guard;
  none for recovered C++. The full check runs once, before a push. A new ADR only when
  policy changes. Tests first for every defect in a tool.
- **Unchanged.** The fidelity, preservation and publication rules in
  [AGENTS.md](../AGENTS.md).
- **Adam decides** product scope, money, use of his desktop and publication.
  Rig runs use hidden desktops and need no approval.
- **Say what moved.** A session ends with a changed number, or a tool that will
  change one, and the board says which.

## Product decisions

| Date | Decision (Adam) |
| --- | --- |
| 2026-12-07 | M6 may close with mechanical C; readable rewrites follow |
| 2026-12-12 | The goal is a running whole game, not a byte percentage (ADR 0033) |
| 2026-12-14 | Whole game first; background rig runs are fine while he uses the machine (ADR 0035) |
| 2026-12-14 | A patchable preview is released when the R1 bar passes (ADR 0036) |
| 2026-12-23 | Work like GPM2: simpler and much faster; open product choices follow the agent's recommendation (ADR 0038) |
| 2026-12-23 | The three number lists (function addresses and sizes, body ranges, data ranges) may be published |
| 2026-12-24 | 100 times faster and cheaper, a working base to extend; every rule may be challenged (ADR 0039) |
| 2026-12-28 | Every function is readable: names, records and plain structure (ADR 0040) |
| 2026-12-29 | Nations, competitions, clubs and awards may have their names in the source (ADR 0040) |
| 2026-12-29 | "Complete the readability work on the source": one file for each original source file, fields, names, plain structure (ADR 0040, 0041) |
| 2026-12-29 | This repository is the decompilation only; patches and improvements get a new repository, as `gpm2x` is beside `gpm2-decomp` |
| 2026-12-14 | Recompiled C stays local; the recompiler is published and users generate from their own executable (ADR 0036) |
