# Plan

The goal, how progress is measured, the order of work and how to work, on one
page. Dated state and the next steps are on the plan board
(`py -3.13 scripts/cmre_board.py show`). Milestone gates are in
[ROADMAP.md](ROADMAP.md); decisions are
[ADR 0035](adr/0035-whole-game-first.md) and
[ADR 0036](adr/0036-release-bar-and-local-recompiled-c.md).
[PLAN-TO-100.md](PLAN-TO-100.md) is history.

## Goal

Championship Manager 01/02 3.9.68 rebuilt from source that behaves exactly like
the original, bugs included. Four stages, each a usable result:

| Stage | What exists | Done when |
| --- | --- | --- |
| R1: patchable preview | A hybrid a user builds from their own game: rebuilt code where we have it, original code elsewhere, patches as build options ([ADR 0036](adr/0036-release-bar-and-local-recompiled-c.md)) | The [release bar](#r1-release-bar) passes |
| M6: standalone game | The whole game runs from rebuilt source; no original code executes | A suite run executes zero original code, and the M6 gate in ROADMAP.md passes |
| Readable source | Every function is readable C; nothing is machine-generated | Readable share is 100%, each replacement passing a parity run |
| M7: modern port | Enhancements, performance, community patches as toggles | Per ROADMAP.md, on the frozen faithful baseline |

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

First measurement (14 Dec 2026, three game days, 4,569 rebuilt functions): parity
2,834,490 draws; gap 349 functions, 653,815 bytes.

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

Two tracks. Track A leads to R1, track B to M6; they share the rig and may run in
the same session.

**A. Parity over longer play**

1. Fix what the rig names: the first differing draw, then the next. Find the
   culprit with `--stop-row`, `snapdiff` and `cmre hybrid variant`
   ([RIG.md](agent/RIG.md#finding-the-culprit)).
2. Longer scenarios: a seed option for `rig parity`, a way to advance days
   without scripted clicks, then a season, the rollover, and the player actions
   of the bar.
3. Saved-game comparison, masking only fields shown to vary in the original.
4. Patch toggles with the per-patch test; then the user build
   ([BUILDING.md](BUILDING.md)).

**B. Gap to zero**

1. Bring the CPU-state recompiler in (ADR 0035 decision 4), aimed at the gap
   list. It covers functions that are lifted-only, unrecovered, or accepted C that
   cannot build natively (about 560 KB of the first gap).
2. Retry functions held out of the build by earlier bisects; fix open defects.
3. Rerun the trap run after every rebuild; widen scenarios so less code is
   unreached.
4. Standalone image: no original code section.

Unmeasured on 14 Dec: how long a headless season takes, which save fields vary,
and how much of the game three setups reach.

## How to work

- **The whole game is the test.** Run the rig before and after a change. A
  per-function gate result is a screen, not proof.
- **Take the largest measured blocker.** Count what a tool or rule would unlock
  before building it. Work the remaining inventory bytes only where the gap list
  or a parity run points.
- **Validate tools, not functions.** A recompiler, a scenario or a comparison
  checked once covers everything it handles.
- **Stopped for new work** (ADR 0035 decision 8): per-function proof machinery, the
  recovery farm, coverage bars for generated code, accepted-byte session
  targets. They run again only when the board names them.
- **Light process.** One independent review per engineering change, at most two
  rounds. An ADR records a decision that changes policy; routine work needs none.
  Tests first for every defect.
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
| 2026-12-14 | Recompiled C stays local; the recompiler is published and users generate from their own executable (ADR 0036) |
