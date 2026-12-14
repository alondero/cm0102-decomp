# ADR 0036: Release bar for the patchable preview; recompiled C is generated locally

Status: accepted, 2026-12-14. Both decisions are product decisions by Adam
([ADR 0011](0011-engineering-decision-rights.md)); the measures are engineering.

## Context

[ADR 0035](0035-whole-game-first.md) made the whole game the unit of test and left
two questions with Adam: whether to release a hybrid before the standalone game,
and whether recompiled (CPU-state) C may be published at scale.

A hybrid is a copy of the user's executable in which rebuilt functions replace
the originals ([ADR 0022](0022-native-hybrid-executable.md)). On 14 Dec it agreed
with the original for 2,834,490 draws of a three-day scenario and then diverged,
so a release then would have played a subtly different game. Existing community
patches change bytes of original code; where a function is replaced those bytes
no longer execute, so such a patch does nothing in a hybrid.

Recompiled C is produced mechanically from the original instructions. The
publication rule already says a source extension does not turn a raw dump into
authored reconstruction.

## Decision

1. **R1, the patchable preview, is released when it plays like the original**, not
   at a percentage decompiled. The bar, measured by `cmre rig`
   ([RIG.md](../agent/RIG.md)):
   1. one full season and the rollover into the next;
   2. three setups, differing in league and seed;
   3. the scripted play includes a transfer, a tactics change, a watched match,
      and a save and reload midway;
   4. the draw logs are identical to the original's, and the final saved game is
      identical to the original's;
   5. no crash or error dialog, and the trap run reports no dependency on
      replaced code;
   6. each shipped patch has a test: off is identical to the original, on changes
      only what it states.

   Seasons two and three run as a nightly soak. Original code may remain in an
   R1 build; the gap list is reported with the release.
2. **What R1 ships** is source and tooling. The user builds the hybrid from their
   own supported installation. A built executable is never distributed.
3. **Patches are source toggles.** A community patch that touches a replaced
   function is re-expressed in source; a byte patch is applied only where the
   target bytes still execute, and the build refuses one that would not.
4. **Recompiled C is generated locally.** The recompiler is published. The build
   runs it on the user's executable and checks the output against a published
   hash. Recompiled output is not committed or pushed. Readable and reviewed
   mechanical C ([ADR 0019](0019-mechanical-c-reported-apart.md)) are published as
   before. As readable functions land the generated share falls to zero.
5. **Stages.** R1, then M6, then fully readable source, then M7.
   [PLAN.md](../PLAN.md) holds the current order of work.

## Why

The bar judges what a player would notice. One season plus the rollover reaches
the code a season alone does not (retirements, new players, promotions); further
seasons mostly repeat it. The saved-game check covers logic that affects no random
draw. Generating recompiled C from the user's own file keeps the published
repository to tooling and authored source, as the Super Mario 64 decompilation
does with assets from a user's ROM.

## Consequences

- The saved-game comparison, longer scenarios and a way to advance days without
  scripted clicks are R1 work. On 14 Dec none was built, and the time a headless
  season takes was unmeasured.
- The publication scan gains a rule that refuses recompiler output, before the
  first recompiled batch exists locally in a tracked path.
- A first build takes longer, and generated code is not browsable online.
- The M6 gate is unchanged: recompiled C is compiled source, so a game built from
  it executes no original code (ROADMAP.md, product decision of 2026-12-07).
- Changing the bar is Adam's decision.
