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
   2. three setups. A setup is a scenario file, its starting saved game and a
      seed; the three differ in league and seed and are named in RIG.md when
      they are written;
   3. the scripted play includes a transfer, a tactics change, a watched match,
      and a save and reload midway;
   4. `cmre rig parity` gives the verdict `match` (every compared draw
      identical; RIG.md states which draws are compared), and the final saved
      game equals the original's outside a mask. The mask holds only fields
      shown to differ between two runs of the original, and is listed with the
      release;
   5. no crash or error dialog, and the trap run reports no dependency on
      replaced code;
   6. each shipped patch has a test: off is identical to the original, on changes
      only what it states.

   Seasons two and three run as a nightly soak. Original code may remain in an
   R1 build; the gap list is reported with the release.
2. **What R1 ships** is source and tooling. The user builds the hybrid from their
   own supported installation. A built executable is never distributed.
3. **Patches are build options.** A patch is a named option of the user build,
   off by default. Where it changes a rebuilt function it is a source change
   under that option. Where it changes code that is still original it may be a
   byte change, and the build must refuse a byte change whose target bytes no
   longer execute. The patch format is designed as R1 work.
4. **Recompiled C is generated locally.** The recompiler is to be published. The
   standalone (M6) user build must run it on the user's executable and check the output against
   a published hash. Recompiled output is not committed or pushed. Readable and
   reviewed mechanical C ([ADR 0019](0019-mechanical-c-reported-apart.md)) are
   published as before. The R1 hybrid build does not need the recompiler: code
   not yet rebuilt runs as original code there. As readable functions land the generated share falls to
   zero. Recompiled C is compiled source: a game built from it neither executes
   nor interprets original instructions at run time, which is the test the M6
   contract applies.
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

- Not built on 14 Dec, and R1 work: the saved-game comparison and its mask;
  longer scenarios and a way to advance days without scripted clicks; a seed
  option for `cmre rig parity` (it runs seed 1 only); the patch format, its
  build options and per-patch tests; the user build itself
  ([BUILDING.md](../BUILDING.md) has no end-user build command yet). The time a
  headless season takes was unmeasured.
- Not built on 14 Dec, and M6 work: the recompiler in the repository (a
  prototype is on the local branch `tooling/cpu-recompiler-proto-20261213`), its
  use by the user build, and the published hash.
- The publication scan gains a rule that refuses recompiler output, before the
  first recompiled batch exists locally in a tracked path.
- A first build takes longer, and generated code is not browsable online.
- The M6 gate is unchanged: recompiled C is compiled source, so a game built from
  it executes no original code (ROADMAP.md, product decision of 2026-12-07).
- Changing the bar is Adam's decision.
