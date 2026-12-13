# ADR 0033: M6-first pivot and a lighter process

Status: accepted 2026-12-12. The goal metric (decision 1) is Adam's product
decision of that date. The rest are process decisions under
[ADR 0011](0011-engineering-decision-rights.md). This ADR amends
[ADR 0031](0031-throughput-rules.md) rules 2 and 4.

## Context

The rate of accepted bytes fell from about 140 KB/day (21 to 28 Nov) to about
40 KB/day (28 Nov to 5 Dec) and about 13 KB/day (5 to 12 Dec). In the last week
197 commits changed about 39,000 lines of tooling, tests and docs. Most of that
work removed artefacts of one design choice. Mechanical C keeps the original
frame in a local array and calls callees through inferred C calling conventions.
Behind that choice sit the generator's prototype, register-input, argument-count
and x87-depth refusals, and the stack-address, stale-stack and callee-pop gate
failures. Recent rules each released a few KB after six to eight review rounds:
PR #179 accepted no new bytes, and on 12 Dec the pointer-replay amendment gained
nothing once its review was answered.

Meanwhile, the one whole-game run of the accepted C ([ADR 0022](0022-native-hybrid-executable.md),
5 Dec) diverged within two game days with no crash. The cause has not been found:
each bisect step is a 7-minute game run on Adam's desktop, and a culprit needs
15 to 30 steps. Per-function evidence has a hole that more per-function rules will not find.

## Decision

1. **Goal metric.** Until M6 readiness, session targets are named deliverables with a
   done-test, not `source_body_bytes`. M6 readiness means the deliverables of decision 2
   are done, each by its done-test on the board, and the adoption decision on the
   recompiler is made. ADR 0031 rule 2 ("bytes first") is suspended
   for that period. A flat byte count for one to two weeks is accepted.
2. **Order of work.**
   1. A single-run call-trace diff on the existing hybrid runner. It traces function
      entries together with the bounded PRNG cursor `0x00DE1F5C` (4 bytes per draw) and the
      game date, so that one run of the original and one of the hybrid name the first
      diverging call. Use it to find and fix the 5 Dec divergence. Its cause is an
      input to step 2's interop design.
   2. In parallel, a time-boxed (one week) prototype of a uniform CPU-state
      recompiler. Every function becomes `void f(CMCpu *cpu)` over a real emulated stack.
      Calls go through direct calls or a VA dispatch table, and the runtime library is
      recompiled, not replaced. Measure it on the 69 near-miss functions, about 50
      generator refusals and a runtime-library sample before writing the ADR that would adopt it.
   3. In parallel with step 2, a census of the 2,323 unowned `.text` region tails (about
      761 KB): it can change the dispatch design and the amount of work. Lift the live
      code into the same dispatch table, and trap proven-dead bytes.
   4. A batched build (many functions per translation unit, incremental objects).
   5. In parallel with steps 2 to 4, deterministic whole-game parity runs (the
      [ADR 0027](0027-source-first-image.md) preconditions): later integration evidence
      depends on them. The prototype does not fix its interop design before step 1's
      cause is known.
3. **The recompiler's acceptance bar is a hypothesis until measured.** The prototype is
   an experiment, and nothing it produces is accepted. Adoption needs its own ADR, an
   [ADR 0007](0007-harness-releases.md) harness release and an independent review. The
   bar that ADR proposes may be no weaker than today's, and it adds no new per-function
   proof system (no lockstep, no per-function named reviews). The starting proposal:
   - Each instruction template is validated once against Unicorn, in the style of the
     [ADR 0028](0028-mechanical-c-from-a-validated-tool-digest.md) oracle, including the
     full x87 state (stack depth, TOP, control and status words, 80-bit values).
   - Each function passes the per-function gate under the current
     [ADR 0018](0018-evidence-bound-coverage-bars.md) coverage policy, and under a C `exact`
     profile (registers and stack pages), which adoption must first define, since the stack
     is the original's. The adoption ADR either gives unexercised blocks their own proof or
     states that residual risk.
   - Jump tables, indirect targets and interior entries are proven from the image; a
     target that is not proven traps loudly and its behaviour stays unaccepted. x87 state
     at function boundaries, SEH chains, unwinding through recompiled frames, EH funclets
     and code read as data each need a named evidence requirement in the adoption ADR.
   - Whole-game parity is integration evidence, not acceptance credit, until
     [ADR 0027](0027-source-first-image.md) makes it so.

   The prototype's measurement set therefore includes x87, SEH, jump-table,
   self-referencing and tail-dispatch functions, not only near misses and refusals.
4. **Freeze.** No new features in `translit.py` call inference, `translit_lockstep.py`,
   the register-exact call bridge (`cm_regcall`) or the recovery farm. Soundness fixes
   only. Work in flight on 12 Dec (ADR 0032; the ADR 0029 swap amendment) gets at most
   one fix round after its current review. It is released only after a clean independent
   review; any remaining correctness or evidence defect parks or withdraws it. The ADR 0020
   pointer-replay amendment is parked unpushed.
5. **Review depth (amends ADR 0031 rule 4).** A change that lets `cmre accept` pass more
   must show a measured yield of at least 20 KB, or unblock a named milestone, before its
   first review. It then gets at most two independent review rounds; every round counts.
   It merges only after a round finds no correctness or evidence defect. If the second
   round still finds one, the change is withdrawn, or narrowed to a fail-closed form that
   gets its own review. Fail-closed changes keep one review.
6. **Short decisions.** A new ADR or amendment states the decision and why in at most
   about 150 lines. Measurements, review findings and packet wording go to evidence
   under `CM0102/Analysis/` or to `docs/HISTORY.md`. An amendment edits the decision
   text in place rather than appending a log. Existing long ADRs are not rewritten now.
   They stop growing.
7. **Short board notes.** A board note is at most two sentences with its numbers. Detail
   goes to an evidence file the note names.
8. **Faster checks.** Split pytest into a fast suite (`cmre/` unit tests) and a slow
   suite (inventory, ledger and recovery scans). When the split exists, handoffs of
   tooling-only sessions run the fast suite plus `cmre verify` and report it as "fast
   green", never as green. Harness and gate-policy merges, releases, accept batches
   and publication keep the full suite.
9. **Worktrees.** Prune the 147 worktrees once, archiving unique files under the
   existing [worktree rules](../agent/WORKTREES.md). Remove a worktree when its branch
   merges or is parked with a commit reference.

Unchanged: the fidelity and preservation rules, publication scanning, the command
guard, test-first fixes, and one independent review for every engineering change.

## Consequences

- Accepted bytes may stay flat while the trace diff, the prototype, the build and the
  census land. Each has a done-test on the board.
- If the prototype fails its measurement, the frame-array route stays, with the freeze
  lifted only by a new ADR.
- Review round 1 (Devin SWE-2.1, 13 Dec; evidence in
  `CM0102/Analysis/cmre/adr0033-review/r1/`) found that an earlier draft fixed the
  adoption bar before measurement and made the per-function check optional. Decision 3
  now leaves adoption to a measured, reviewed release.
- ADR 0031 rules 1, 3 and 5 stand. Its rule 4 is replaced by decision 5, and rule 2 is
  suspended by decision 1.
