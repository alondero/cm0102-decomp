# ADR 0035: whole game first

Status: accepted 2026-12-14. The direction (decisions 1, 2 and 6) is Adam's product
decision of that date, including background game runs on his machine. The rest are
engineering decisions under [ADR 0011](0011-engineering-decision-rights.md). This ADR
replaces the order of work in [ADR 0033](0033-m6-first-pivot-and-lighter-process.md)
decision 2 and the starting bar in its decision 3. ADR 0033's freeze, review depth and
short-document rules stand.

## Context

- Accepted C stood at 3,477,447 of 4,310,884 inventory bytes (80.7%) on 14 Dec. About
  1.28 MB of live code lies outside the inventory, so the real share is about 62%. The
  rate fell from 140 KB a day in late November to about 20 KB in the week to 14 Dec,
  across 225 commits.
- The native hybrid ([ADR 0022](0022-native-hybrid-executable.md)) runs 4,566 accepted
  C functions inside the game and matches the original's bounded random draws for
  5,571,145 draws, which is as far as two desktop runs of the original matched each
  other.
- Reaching that took live runs. They found about 25 accepted functions that were wrong
  (callee conventions, receivers, argument offsets); each had passed the per-function
  gate. The x87 operand safeguard then refused four of the one-line fixes, which took a
  day and [ADR 0024](0024-x87-carry-forward.md) to land.
- A live run needed Adam's idle desktop: 4 to 7 minutes each, 15 to 30 runs per culprit,
  at night. A two-day scenario reaches about 1,676 of 9,242 inventory functions.

The per-function proof is expensive, refuses correct work and misses the defects that
whole-game runs find. The whole-game run is the better test and was the scarce one.

## Decision

1. **Headline measure.** Progress to M6 is reported as two numbers from the scenario
   suite (parity depth is reported first while R1 of
   [ADR 0036](0036-release-bar-and-local-recompiled-c.md) is the next stage):
   - *original code still executed*: the functions and bytes of original `.text` that a
     suite run reaches in the current build (the gap list). M6 needs zero, shown by a
     build whose unrebuilt `.text` bytes are traps (decision 3);
   - *parity depth*: draws and day-boundary state matched against the original.

   Accepted bytes, readable and mechanical C stay in `cmre status` and are reported
   after these.
2. **The parity rig is the default integration test.** `cmre rig` runs the original and
   a rebuilt game off the interactive desktop, driven by posted window messages, several
   at once, and compares their draw logs. It may run while Adam uses the machine. It
   lives in the repository with tests; one-off drivers under `CM0102/Runtime/` are
   retired as their function moves in.
3. **Trap run and gap list.** `cmre rig run --trap` fills the original instructions of
   every replaced function, after its entry jump, with `int3` in the running process and
   reports each one the game executes as a hidden dependency on original bytes. Data
   inside a body (jump tables, constants) is kept, told apart by the lifted listing. The
   gap list of decision 1 is the runner's reach list from the same runs. First
   measurement, 14 Dec, three game days: the hybrid still executes 349 original
   functions (653,815 bytes), and the trap run found one dependency.
4. **The remainder is recompiled, and the translator is what gets validated.** Code
   that is not accepted C becomes CPU-state C from the recompiler
   (`tooling/cpu-recompiler-proto-20261213`). Its bar is: each instruction template
   checked once against Unicorn, a structural check that every lifted instruction and
   edge appears exactly once, and whole-game parity over the suite. The per-function
   gate runs where inputs exist and its result is recorded; it is a screen, not a bar.
   Code no scenario reaches is accepted on the first two alone and reported as
   *unreached*. This replaces the per-function `exact` profile, fault-address map and
   operand proofs proposed in the ADR 0034 draft.
5. **A fix confirmed live is accepted on the gate plus the parity run.** When a parity
   run names a defect and the fixed source passes the per-function gate and the same
   run, `cmre accept` takes it; the x87 operand proof is recorded as not run rather
   than required. This is a change that lets accept pass more: it is implemented under
   ADR 0033 decision 5 with its own review.
6. **Readable C continues behind the running game.** A readable source replaces
   mechanical or CPU-state C when it passes the per-function gate and a parity run that
   reaches it. Readable share is a reported number, not a gate for M6 (Adam, 7 Dec).
7. **Controlled environment.** A parity run gives the original and the rebuilt game the
   same fixed surroundings, each listed in the run report and described in
   [RIG.md](../agent/RIG.md): a stand-in `ddraw.dll`, input as posted window messages, a
   virtual clock that advances only when the game asks the time, no network, Windows'
   address randomisation off, and the game's memory imports served from a range at a
   fixed address. Measured on 14 Dec: on Windows' own heap two runs of the original
   disagree, because the game's behaviour depends on leftover pointer values; with the
   fixed range, repeated runs of the original give identical draw logs (7,229,180 draws,
   three game days). The reference for parity is therefore the original in this
   environment, run beside the rebuilt game every time. An original read of
   uninitialised stack is catalogued with its reader and the frame that leaves the
   value; a rebuilt function must leave the same value to pass parity.
8. **Stopped.** No new work on per-function proof machinery: x87 mutant proofs as an
   accept requirement for new work, block lockstep, the call bridge, the farm, coverage
   bars for generated code. Existing accepted evidence stays valid. `PLAN-TO-100.md`
   is historical.

Unchanged: the fidelity and preservation rules, publication scanning, the command guard,
test-first fixes, and one independent review for every engineering change.

## Why

A translator validated once covers every function it emits; a per-function proof covers
one. The game itself exercises composition, calling conventions and value ranges that
synthetic inputs do not. Making that run cheap and unattended moves the project's
scarce resource from review rounds to machine time.

## Consequences

- The order of work is: rig, trap build and gap list, recompiler to zero traps on the
  short scenario, wider scenarios (match, transfers, season end, save and load), M6.
- What a parity run does not reach is covered only by translator validation. The gap
  list and the *unreached* number state that share; widening the suite reduces it.
- A draw log can match while state differs. The rig can stop two runs inside the same
  draw and compare their writable memory (`cmre rig snapdiff`); comparing state at day
  boundaries this way is part of the suite before parity depth is quoted for M6.
- Headless levels (a stand-in `ddraw.dll`, then direct calls to the game's own
  day-advance routine) leave screen code untested; one windowed run stays in the suite.
- The first standalone image keeps original addresses and imports its data sections
  from the user's executable. Free layout is M7 work.
- Publishing CPU-state C at scale was a publication decision for Adam. Decided on
  14 Dec: it is generated locally and not published
  ([ADR 0036](0036-release-bar-and-local-recompiled-c.md)).
