# ADR 0038: One release without original code; new C is proved by equal bytes

Status: accepted, 2026-12-23. Adam asked for a much faster and simpler way of
working, with his GPM2 decompilation as the model, and left the open product
choices to the agent's recommendation. The matching route (decision 3) was on
trial for its first day; the measurement below ended the trial.

## Context

A build in which no original instruction remains plays full seasons draw for draw
like the original. A preview with original code left in it ([ADR 0036](0036-release-bar-and-local-recompiled-c.md),
R1) no longer offers anything the standalone game does not.

The readable stage is the long part. Until now each function was proved by
emulation: recorded inputs, coverage rules, reviews. GPM2 asks one question per
function, answered in a fraction of a second: does the C compile to the original's
bytes with the original's compiler?

The game's Rich header names that compiler: Visual C++ 6, build 8966 for 440 C++
objects. With it and `-O2`, 95 of 521 plain accepted functions compile to the
original's exact bytes without any change, though they were written for another
compiler: 53 of 156 under 64 bytes, 1 of 46 over 512 bytes. `-O1` gives 41,
`-G6` 49.

## Decision

1. **R1 and M6 are one release**: the game built without original code. The
   ADR 0036 bar applies to it, and so does the M6 gate in ROADMAP.md.
2. **The first release has no gameplay patches.** At most three small ones follow,
   off by default, each with the test ADR 0036 asks for.
3. **New readable C is proved by equal bytes** (`match/`): compiled with the game's
   own compiler, every address resolved, no byte masked. Such a function needs no
   emulator gate, no coverage bar and no review of its own. Functions that do not
   match keep their present proof and the whole-game run.
4. **Teach the tool, not the function.** Work goes to the next pattern that many
   functions share.
5. **The compiler is an input**, like the game: each user of the matching tool
   supplies it, and it is never published. The game build does not need it.

## Measured on 23 December 2026

After one day 4,127 of the game's 6,732 functions (without the compiler's own library) are exact, 1,318,378 of 5,404,068
bytes (24.4%). By size, with the library: 77% of the bytes in functions under 256 bytes, 44% from 256 to 1,023, 19% from
1 to 4 KB, 7% above. Decision 3 stands. What remains is mostly in large functions, and nothing shows yet how far they go.

An independent review tried to make the checker accept a source that is not exact. Its findings led to a stricter checker;
no stored source had used one of the gaps.

## Consequences

- ADR 0036 decision 1 changes in one point: original code may no longer remain in
  the first release.
- Matching optimised C++ is harder than GPM2's unoptimised C. How far the route
  goes for functions over 512 bytes is unknown; if it stops early, the remaining
  code is rewritten by hand and judged by season slices on the rig.
- Fidelity, preservation and publication rules are unchanged.
