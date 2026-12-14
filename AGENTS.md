# CM 01/02 faithful decompilation — agent contract

Goal: decompile Championship Manager 01/02 **3.9.68** (`CM0102/Game/cm0102.exe`,
SHA-256 `0c78e7da…f86`, preferred image base `0x00400000`) into buildable source
that preserves original behaviour and bugs, then develop a native modern port.
The stages are a patchable preview that plays like the original (R1) → standalone
faithful game (M6) → fully readable source → modern port (M7). **Read
[docs/PLAN.md](docs/PLAN.md) first**: one page with the goal, the release bar, the
order of work and how to work. Modernization starts after M6 and the fully
readable stage; port planning may document boundaries earlier. Progress is measured on the whole
game ([ADR 0035](docs/adr/0035-whole-game-first.md)): `cmre rig parity` runs the
original and a rebuilt game side by side off the desktop and reports how far the
two agree and how much original code the rebuilt one still executes
([docs/agent/RIG.md](docs/agent/RIG.md)). Percent of bytes decompiled is reported
after those two numbers. For milestone work, read the
**Milestones and acceptance gates** table in [docs/ROADMAP.md](docs/ROADMAP.md),
then the relevant gate. Method and tool decisions:
[docs/DECOMPILATION-STRATEGY.md](docs/DECOMPILATION-STRATEGY.md).

Users supply their own supported CM0102 installation. Publish the reconstructed
engine and tooling; import original assets and databases locally. At M6, game
logic runs from rebuilt source: no original instruction is executed or
interpreted at run time. Compiled recompiled C meets this
([ADR 0036](docs/adr/0036-release-bar-and-local-recompiled-c.md)).
Original files may remain inputs to local extraction and differential tests.

## How to work (read this, then the playbook)

The **plan board** is the handoff: the session target, the ordered next steps,
and recent work with its reasons. It is local, and Adam watches it at
<http://127.0.0.1:8042/#plan>.

1. `py -3.13 scripts/cmre_board.py show`. To continue the project, take its first
   next step; an explicit task from Adam outranks the board.
2. Run `py -3.13 scripts/cmre_session.py start` once per parent session: doctor,
   status, baseline pytest, with an exit-code receipt. Resumes reuse that receipt;
   workers inherit it. Use `py -3.13` for all Python commands.
3. Set a measured session target: a named deliverable with its done-test, judged
   where it can be by parity depth or original code still executed
   ([docs/PLAN.md](docs/PLAN.md)). An accepted-byte target
   (`--field source_body_bytes --goal N`) is used only when the board names one.
   Keep the board current as the session moves, in short notes:
   `note` at each measured result, `done WHAT --why WHY` for each finished piece,
   `next` when the order changes
   ([session targets](docs/agent/PLAYBOOK.md#session-targets)).
4. Route the work through [docs/agent/PLAYBOOK.md](docs/agent/PLAYBOOK.md).
5. Run `py -3.13 scripts/cmre_session.py check` at batch and handoff boundaries,
   not after each accept ([validation budget](docs/agent/PLAYBOOK.md#validation-budget)).
   Green means **both pytest and cmre verify exit 0**. Report baseline failures as
   failures; name-only `RED` tests are ordinary failing tests.

Use live `cmre status` for counts. For session reviews, consult relevant
sections of `docs/HISTORY.md` and local transcripts; routine recovery uses
`cmre show`, `explain`, and `next`.

The [recovery farm](docs/agent/FARM.md) (cheap models translating, gate-testing
and accepting) and per-function proof tooling are stopped for new work
([ADR 0035](docs/adr/0035-whole-game-first.md)); they run again only when the board
names them. Composition and runtime
checkpoints follow [docs/agent/CAMPAIGN.md](docs/agent/CAMPAIGN.md).
Report parity depth and original code still executed first, then accepted C/legacy bytes, readable and mechanical C bytes
([ADR 0019](docs/adr/0019-mechanical-c-reported-apart.md)), test-verified C bytes,
lift-inclusive recovery, composed calls and live integration separately. Reuse
unchanged evidence; add checks for a named gap.

## Decision rights

Adam is the product owner, not an engineering approver
([ADR 0011](docs/adr/0011-engineering-decision-rights.md)). Agents decide and
ship engineering changes, including harness releases, gate policy, tooling and
these rules. Every such change needs an independent review and mechanical
evidence. Ask Adam only about product scope, spending money, use of his
desktop and publication.

## Fidelity rules (non-negotiable)

- Recover behaviour from original instructions only. Never invent engine logic,
  plausible simulation rules, Windows API behaviour, safe defaults or
  missing initialization. Unknown stays explicitly unknown or calls original code.
- Preserve integer widths, signedness, overflow, layout, calling conventions,
  floating point, RNG state and call order, and observable original bugs.
- Track identified / decompiled / compiled / validated / integrated separately.
  Only `cmre accept` marks a function recovered. Lift coverage is not readable
  source coverage or proof of a standalone game.
- Callees and imports remain explicit boundaries until the standalone gate.
  Import stubs inside tests are scaffolding, never evidence.
- Address claims state the convention (VA, RVA or file offset) and the binary hash.

## Preservation rules

- Never modify `CM0102/Game/`, `CM0102/Original-3.9.60/`, `CM0102/InstallMedia/`
  or `CM0102/Inspection/` manifests. Copy binaries before experimenting.
- Legacy hand-built records (`recovery/{date,lang,crt,rng}/`, `recovery/registry.json`)
  are frozen. Generated records (`recovery/ledger|lifted|blocked/`, `docs/STATUS.md`)
  are written only by `cmre`.
- Agent work goes in `recovery/c/` and `recovery/hints/`; claim edited hints by
  removing `"auto": true`. Workflow details belong in `docs/agent/`.
- `CM0102/Analysis/` and `CM0102/Runtime/` are ignored local work areas. Retain and
  back up acceptance evidence, raw witnesses, receipts and required reference
  states before cleaning scratch files; ignored does not mean disposable.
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
