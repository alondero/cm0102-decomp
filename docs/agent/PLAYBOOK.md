# Agent playbook

`AGENTS.md` holds the contract and the way of working ([ADR 0039](../adr/0039-the-game-is-the-test.md));
where this file asks for more, AGENTS.md wins. The preflight, worker, review and
acceptance rules below apply only to work on the old emulator route, which is retired for new C++. Acceptance policy:
[ADR 0001](../adr/0001-automated-acceptance-and-two-tier-recovery.md) and
[ADR 0002](../adr/0002-semantic-c-profile.md).

## 1. Preflight

Run `py -3.13 scripts/cmre_session.py start` once per parent session (doctor,
status, full pytest or exact-input receipt reuse; prints a receipt path).
Every child agent, expert lane or delegated worker is a worker: the parent
supplies the receipt path and the worker inherits it. Child preflights hold the
writer lease for a full pytest run and block acceptance. If pytest fails,
record the failing node IDs: a recovery continuation starts with that defect;
an explicitly requested docs/tooling task may proceed and report it. Note
existing `git status --short` changes and leave unrelated work alone.

On continuation, run `py -3.13 scripts/cmre_session.py resume --parent RECEIPT`.
It requires a finished green preflight and prints the latest checkpoint for
that parent. It runs no tests and makes no new validation claim. Keep the same
parent receipt through context compactions and bounded batches.

The coordinator completes [recovery intake](HARNESS.md#recovery-intake) before
dispatch; workers inherit its frozen receipt. Authorized parallel batches use [candidate ownership](PARALLEL.md#candidate-ownership);
input repair uses the [input-family loop](TRIAGE.md#input-family-loop).

## 2. Route the task

First matching row selects the task workflow; an explicit user task outranks the board.

| Task | Read next |
| --- | --- |
| Continue / make progress / decompile (default) | [The plan](../PLAN.md), then the first next step of the plan board (`py -3.13 scripts/cmre_board.py show`), then the row below that matches it |
| C++ for functions: draft, play, correct (the main work) | [MATCHING.md](MATCHING.md) |
| The board names the farm (stopped for new work by [ADR 0035](../adr/0035-whole-game-first.md); ready supply or spare model credits alone do not start it) | [Recovery farm](FARM.md) |
| Does a build behave like the original; which original code a build still runs; a live divergence | [Parity rig](RIG.md) |
| Translate one named function by hand, or a farm worker's rules | [C translation](C.md) |
| Choosing models for farm roles or subagents; trying a new model | [Model eval](MODEL-EVAL.md) |
| Agent instructions, skills, scripts, guard, CLI, queue, harness | [Tooling](HARNESS.md) |
| Failing baseline tests | [Tooling](HARNESS.md) |
| One named blocked function | [Triage](TRIAGE.md) |
| Recover or plan a named subsystem / coherent source slice | [Subsystem recovery](SUBSYSTEM.md) |
| Review recovered code, evidence or a milestone claim | [Evidence review](REVIEW.md) |
| Composition, campaign manifests, primary-runtime checkpoints | [Campaign](CAMPAIGN.md) |
| Planning remaining work | [The plan](../PLAN.md): parity depth and the gap list choose the work |
| Farm supply, accepted-byte targets (only when the board names the farm) | [Farm supply lane](FARM.md#supply-lane-codex--gpt) |
| Most remaining bytes are `unlifted`, or a lifted test is `low-coverage` | [Capture supply](CAPTURE.md) |
| Several concurrent agent sessions (any client) | [Parallel sessions](PARALLEL.md) |
| Git history, local-only files, or retiring worker directories | [Publication](PUBLICATION.md), then [workspace lifecycle](WORKTREES.md#workspace-lifecycle) |
| Tool-less or untrusted model workers (packets, leases) | [Task packets](TASKS.md) |
| REA setup or investigation | [REA](REA.md) |
| Runtime reference, live integration, milestone gate | Relevant gate in [ROADMAP](../ROADMAP.md) |
| Modern native port | [Port](PORT.md), then the relevant M6/M7 gate |
| Explicit lift campaign | [Batch](BATCH.md) |

A continuation works the board's next steps in order until the user's time or
token budget is used.

### Session targets

Each session sets one target on the board that a number or a done-test can
judge, and closes it with its outcome when the next target replaces it. The
target is a named deliverable with its done-test
([ADR 0033](../adr/0033-m6-first-pivot-and-lighter-process.md)), judged where it can be
by the two numbers of [ADR 0035](../adr/0035-whole-game-first.md): parity depth, and
original code a scenario still executes, both from `cmre rig`. An accepted-byte
target (`--field source_body_bytes --goal N`) is used only when the board names one. The board's earlier
targets are the project's rate. Board notes are at most two sentences with
their numbers.

- **Bytes first** (suspended by ADR 0033 and ADR 0035; applies only when the board names an accepted-byte target). When the last two targets closed with `source_body_bytes`
  unmoved, the next target is accepted bytes by the shortest route that already
  exists, and the session runs that route to its first refusal before it builds
  anything. Each refusal class it meets is measured in bytes; the largest one
  becomes the next step.
- **Measure before building.** A new tool, check or rule starts from the board
  deliverable it advances and its expected effect on parity depth or on original
  code still executed, written to the board. Counting bytes released applies only
  inside an accepted-byte target the board names.
- **Proportionate review** ([ADR 0033](../adr/0033-m6-first-pivot-and-lighter-process.md),
  replacing ADR 0031 rule 4). A fail-closed change (it can refuse, measure or
  report, and nothing it writes is read by `cmre accept`) merges after one
  independent review. A change that lets `cmre accept` pass something it refused
  before needs a measured yield of at least 20 KB (or a named milestone it
  unblocks) before its first review, then at most two independent review rounds;
  every round counts. It merges only after a round finds no correctness or
  evidence defect. If the second round still finds one, the change is withdrawn,
  or narrowed to a fail-closed form that gets its own independent review.
- **Same boundary, same bar.** A check asked of generated C that authored C is
  not asked needs a named defect it prevents which the gate at `-O0` and `-O2`
  would miss; otherwise the assumption is recorded once per callee as a
  boundary obligation and discharged at composition.
- Long machine jobs (inventory sweeps, oracle runs, pool measurements) run
  detached while the session continues in a worktree.

### Worker allocation

Adam authorized MiniMax, DeepSeek and Codex/GPT use for decompilation
(2026-11-13). When the board names the farm (it is stopped for new work,
[ADR 0035](../adr/0035-whole-game-first.md)), the [farm](FARM.md) is the allocation: cheap models translate and
audit, an expert model works the supply lane, and no allocation record or
dispatch receipt is needed. Older checkpoints with an `allocation` record still
resume; their workflow is archived under `archive/`.

### Delegated recovery (Claude Code subagents)

Outside the farm, give each `cm-decompiler` worker distinct function IDs. It
stops at a passing test and returns the ID; the parent accepts serially
(accept holds an exclusive lease). Packets and leases ([TASKS.md](TASKS.md))
are for tool-less model workers only.

### Throughput rules

- Use `cmre brief`, `show`, `explain --c`, `next --c` and `status` instead of
  ad-hoc `py -c` probes. If you need the same probe twice, add it to `cmre`
  with a test (tooling task) rather than a script under `CM0102/Analysis/`.
- Inspect JSON keys and project scalar status/exit/path fields before opening
  nested payloads. Keep fixture corpora and `inputs_before` behind artifact
  paths. For session receipts, use `py -3.13 scripts/cmre_session.py status RECEIPT`;
  it prints bounded recorded steps and log paths without starting work. For an
  displayed unfinished row, `pid_observation` reports whether its recorded
  process ID is present, absent or unknown. If the recorded IDs are absent,
  treat the receipt as interrupted evidence and use the normal preflight or
  closing gate; check the writer lease before assuming nothing is running.
  Status exit 0 means the receipt was displayed, not validated; a present
  process ID does not prove ownership.
  Check command help when syntax is unknown.
- Keep harness modules (`HARNESS_MODULES` in `cmre/recover.py`) frozen during a
  recovery session. Prepare tooling changes separately and use the validation
  budget below to scope a release.
- Report progress as the `Progress since` line from the closing check.
- Reuse the parent preflight receipt across continuations and workers. Use
  function tests within a batch and one closing check at the parent boundary;
  a worker completion, context compaction or successful acceptance is not a
  session boundary. Required tooling revalidation remains separate.
- At a continuation boundary, run
  `py -3.13 scripts/cmre_session.py checkpoint --parent RECEIPT --next "TASK" --functions fn_X fn_Y`.
  This records a bounded handoff under ignored analysis storage, with current
  work states, failure counts and retry obligations. It also retains the latest
  parent gate receipt and a bounded summary of its failures, including pytest
  node IDs; complete failures remain in the linked logs. It runs no closing gate.
  Supply `--allocation ALLOCATION.json` to establish or update worker allocation;
  omission inherits this parent's latest finished checkpoint. Each checkpoint
  freezes its own `worker-allocation.json`; resume prints its mode and path.
  See [batch intake](archive/PROVIDER-CAMPAIGN.md#batch-intake) for the record format.
  Select at most 20 relevant IDs; the work registry retains all other holds.
  Start the next context from that handoff and the selected workflow, then
  read only the evidence packets needed for its batch.
- `cmre work list` discovers pending work; `cmre work show fn_X` gives one
  function's source acceptance, queue history and all holds. Use `work set` to
  group a shared blocker and name its retry condition; return to held work only
  after that condition is resolved. The five-failure allowance is a ceiling,
  not a reason to repeat a known harness failure.

### Validation budget

Run the cheapest check that supplies the evidence for the decision. This table
defines when to run each check.

| Scope | Trigger | Evidence to collect |
| --- | --- | --- |
| Function | A candidate is ready for acceptance | Test it with `cmre test --c`, then run the acceptance gate with `cmre accept --c`, which repeats the differential test for determinism. |
| Batch or tooling | A handoff, about 20 accepted functions or one hour of recovery, whichever comes first | Run the relevant focused checks and one `py -3.13 scripts/cmre_session.py check --parent RECEIPT` for pytest and ledger integrity. This covers routine instructions, tests, queue, adapter and publication tooling changes. |
| Bounded harness or acceptance change | A release changes an identifiable set of fixtures, build inputs, execution paths or acceptance decisions | Follow [validation scope](HARNESS.md#validation-scope). Test the affected paths, inspect `cmre revalidate --plan` for changed inventory evidence and reuse prior results whose inputs and behavior are proven unchanged. |
| Whole inventory | A named [milestone gate](../ROADMAP.md), or a batched release with global execution impact or unresolved scope after planning | Run one `cmre revalidate --audit` on the frozen release and `compose-test` for affected compositions. Resume an interrupted sweep from its receipt. |

Why the levels sit where they do:

- Every accept changes `recovery/` files. The pytest reuse key covers all of
  `recovery/` (`cmre/session_evidence.py`), so every `check` after an accept reruns
  the full suite. Some tests read real recovery files, for example
  `tests/test_cmre_extended_indirect_transport.py`, so the key cannot be narrowed
  without proof. Run `check` once per batch.
- `check` and `revalidate` both hold the command lease. Run `check` after
  revalidation has finished, never during it.
- Revalidation pools: use `--jobs 8`; on 2026-11-03 it ran 5,598 audit tiers in 53
  minutes without a `MemoryError`. A 16-job run on the 64 GB host produced
  `MemoryError` in 7 tiers (2026-11-01). After an out-of-memory failure, resume
  with `--resume RECEIPT`; do not restart the whole selection.

Working rules:

- Harness edits belong outside the recovery run. The guard denies every `cmre/`
  edit while a writer holds the command lease (`cmre/guard.py`). Make experimental
  harness changes in a separate worktree ([WORKTREES.md](WORKTREES.md)), then bring
  back one tested batch for a single revalidation.
- Check a long job with `py -3.13 -m cmre job status RECEIPT` no more than hourly.
  Repeated status polling costs context without changing the result.
- Review the plan's invalidation reasons before counting a harness hash change
  as global execution impact. Use the scope decision in [HARNESS.md](HARNESS.md#validation-scope).

## 3. Close the session

Run `py -3.13 scripts/cmre_session.py check --parent RECEIPT` (pytest, `cmre verify`, status
write). Green means both pytest and verify exited 0; it prints accepted-C
progress against that parent, even if another session started later. A failed
baseline may be bound for a tooling fix; it cannot be reused as a green preflight.
The legacy command without `--parent` still selects the latest successful start.
Matching completed full pytest evidence may be reused; changed declared inputs
invalidate it. Integrity always runs. Differential inventory evidence is separate.
On failure report exact failures and
whether they existed at preflight. After a green check, commit and push the
reviewed source-only batch under the standing authorization in AGENTS.md,
following [PUBLICATION.md](PUBLICATION.md) for scans and exact-commit/remote
checks. Supplied content and raw evidence remain local. `cmre task publish` remains
local acceptance, separate from Git publication.

The handoff is the plan board. Before stopping: `note` the target's measured
result, `done --why` each finished piece, and `next` with the ordered steps
the following session starts from, each naming its command or evidence path
(receipts, live job PIDs, unresolved failures). Completion: `cmre_board.py
show` alone starts the next session's first step. Detail that does not fit a
board line goes under `CM0102/Analysis/` and the line links it.
When a recovery batch writes a checkpoint (`checkpoint --write-handoff`), a
`next` line carries its path.
