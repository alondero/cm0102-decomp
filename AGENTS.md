# CM 01/02 faithful decompilation — agent contract

Goal: Championship Manager 01/02 **3.9.68** (`CM0102/Game/cm0102.exe`, SHA-256
`0c78e7da…f86`, image base `0x00400000`) as C++ source that plays like the
original, bugs included, and that we can extend. A game with no original code
in it was released on 23 December 2026, from generated C; the work now is to
replace that by readable C++. Plan: [docs/PLAN.md](docs/PLAN.md).

Users supply their own game. Publish our source and tools; the game's files stay local.

## How to work

**The game is the test** ([ADR 0039](docs/adr/0039-the-game-is-the-test.md)):

```
draft (match/decomp.py)  ->  py -3.13 match/play.py sort OUT  ->  correct the wrong ones  ->  sort again
```

1. `py -3.13 scripts/cmre_board.py show`: take the first next step. A task from
   Adam comes first. Use `py -3.13` for all Python.
2. Work in bulk. Fix the tool when functions share a fault; read a function
   beside its listing (`match/hand.py`) when it is alone.
3. Trust your reading. When you see what the code does, write it and play it.
   Spend no time on register order or stack slots of a function that plays.
4. Run the tests of the files you changed. After a change to C++ run
   `py -3.13 match/play.py check` (2 minutes): all of it plays and saves. Run
   `py -3.13 scripts/cmre_session.py check` once, before a push.
5. A run of the game takes about half a minute. Start a longer one only for a
   question that the short one cannot answer.
6. End with the board current (`note`, `done --why`, `next`) and the work pushed.

Report the levels of `py -3.13 match/play.py show` apart: `exact`, `plays`, `same`, `idle`, `none`.
`idle` is C++ that nothing has checked: say so, never count it as verified.

Other tasks: [PLAYBOOK.md](docs/agent/PLAYBOOK.md) routes them, [RIG.md](docs/agent/RIG.md)
explains the runs. The emulator gate, `cmre accept`, coverage bars, the farm and
per-function reviews are retired for new work.

## Decision rights

Adam is the product owner ([ADR 0011](docs/adr/0011-engineering-decision-rights.md)).
Agents decide and ship engineering, these rules included. One independent review
goes to a change in what counts as done (`match.py`'s checker, `play.py`'s verdicts)
or in the guard. Ask Adam only about product scope, spending money, use of his
desktop and new kinds of publication.

## Fidelity rules

- Recover behaviour from the original instructions. Never invent engine logic or
  plausible defaults; what is unknown stays marked unknown or calls original code.
- Preserve widths, signs, overflow, layout, calling conventions, floating point,
  random-number order and observable original bugs.
- Address claims state the convention (VA, RVA or file offset) and the binary hash.

## Preservation rules

- Never modify `CM0102/Game/`, `CM0102/Original-3.9.60/`, `CM0102/InstallMedia/`
  or `CM0102/Inspection/` manifests. Copy binaries before experimenting.
- Legacy hand-built records (`recovery/{date,lang,crt,rng}/`, `recovery/registry.json`)
  are frozen. Generated records (`recovery/ledger|lifted|blocked/`, `docs/STATUS.md`)
  are written only by `cmre`.
- New C++ goes in `match/`. Workflow details belong in `docs/agent/`.
- `CM0102/Analysis/` and `CM0102/Runtime/` are ignored local work areas. Retain and
  back up acceptance evidence, raw witnesses, receipts and required reference
  states before cleaning scratch files; ignored does not mean disposable.
- This repository holds the faithful game only. Patches and improvements go into a new repository, started when Adam says so.
- Do not apply community patches; community offsets are hypotheses until verified
  against the pinned bytes ([docs/COMMUNITY-SOURCES.md](docs/COMMUNITY-SOURCES.md)).

## Publication and reproducibility

- Reviewed reconstructed source, necessary assembly, tests, tooling and focused
  documentation are eligible for publication. Review content and provenance;
  a source extension does not turn a raw dump into authored reconstruction.
- Supplied executables/media, original or extracted game content, credentials
  and raw analysis stay local, outside published history and packages.
- Adam's standing authorization (2026-11-14, reaffirmed 2026-11-16): commit and
  push repo-worthy, reviewed batches as work progresses, using explicit paths;
  every session ends with its publishable work pushed. Before every push,
  the publication workflow must scan the exact commit and reachable history for
  the intended remote. Keep excluded content and unresolved source defects local.
  `cmre task publish` remains local acceptance, separate from Git publication.
- Preserve accepted source bytes and evidence while resolving scanner findings.
  For source reviews, scans, evidence retention and pushes, follow
  [docs/agent/PUBLICATION.md](docs/agent/PUBLICATION.md).
- Recompiled (CPU-state) C stays local: publish the recompiler, and the build
  generates that code from the user's executable
  ([ADR 0036](docs/adr/0036-release-bar-and-local-recompiled-c.md)).
- Keep a documented clean-clone setup using user-supplied files. Validate supported
  versions, leave supplied installations unchanged, regenerate local inputs and
  report missing checks explicitly. Distinguish current recovery setup from the
  future game build in [docs/BUILDING.md](docs/BUILDING.md). Missing game-dependent
  checks are unavailable, never passing. Do not fetch replacement game content.
