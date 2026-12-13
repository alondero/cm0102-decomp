# ADR 0031: Throughput rules

Status: accepted 2026-12-09 (rules 1 to 4, process rules decided under
[ADR 0011](0011-engineering-decision-rights.md)); rule 5 is accepted as a design
rule, and its first application to `cmre accept` is proposed and needs its own
review. Amended 2026-12-12 by [ADR 0033](0033-m6-first-pivot-and-lighter-process.md):
rule 4 replaced, rule 2 suspended until M6 readiness.

## Context

Accepted C/legacy stood at 3,400,953 of 4,310,884 inventory body bytes on
7 December 2026 at 21:00 and at the same figure on 9 December at 23:00
(`cmre status`, binary SHA-256 `0c78e7da…f86`): no accepted byte in 50 hours and
five sessions. In that span ten pull requests merged (#159 to #168), all
tooling. Four causes are measurable.

1. **Routing.** `AGENTS.md`, the playbook's default row and both session skills
   sent every continuation to the recovery farm. The farm reported
   `SUPPLY EMPTY` from 7 December and was stopped on 9 December.
2. **Handoff.** Three rules bounded the handoff file (written once; at most 8
   lines; at most 40 lines). The file held 36 entries and 32 KB, newest first,
   with open items from 7 December still listed below later ones.
3. **Targets.** No session recorded a target a number could judge. The five
   sessions each ended "counts unchanged (tooling-only session)".
4. **Review depth without a yield measure.** The acceptance driver (#167) took
   eight review rounds and its first run accepted 0 of 9 functions. The
   refusals it met were measurable beforehand: of the 490-function pool
   (809,585 bytes; local `translit-accept/selection-20261209/`), 234 KB is
   refused for `cmre-unknown` lines without a named review, and 224 KB of that
   names stores inside nine shared callees (`fn_0066f4e0`, `fn_005e8290`,
   `fn_00945a60`, `fn_006701f0`, `fn_0066fbb0`, `fn_005b1a00`, `fn_005b1ba0`,
   `fn_0094d006`, `fn_00942ff0`). Authored C calls the same callees and is
   asked for no such proof ([ADR 0028](0028-mechanical-c-from-a-validated-tool-digest.md),
   "Class review R-PRES").

## Decision

1. **The plan board is the handoff.** `scripts/cmre_board.py` keeps the session
   target, the ordered next steps, recent work with its reason, and earlier
   targets with their outcomes in one bounded local file
   (`CM0102/Analysis/cmre/plan/board.json`). The dashboard shows it. Sessions
   start from `show` and keep it current during the session, not only at the
   end. The farm is one route the board can name; it is not the default.
2. **Session targets; bytes first.** (Suspended until M6 readiness by
   [ADR 0033](0033-m6-first-pivot-and-lighter-process.md) decision 1.) Each session sets one target judged by a
   `cmre status` field. When the last two targets closed with
   `source_body_bytes` unmoved, the next session runs the shortest existing
   route to accepted bytes up to its first refusal before building anything.
3. **Measure before building.** A new tool, check or rule starts from a count of
   the bytes it releases on the current pool, or, until M6 readiness, from the
   deliverable it advances.
4. **Proportionate review.** (Replaced by ADR 0033 decision 5: a yield floor and at
   most two review rounds.) A fail-closed change (it can refuse, measure or
   report; nothing it writes is read by `cmre accept`) merges after one
   independent review. Harness releases keep [ADR 0007](0007-harness-releases.md).
5. **Same boundary, same bar.** A check asked of generated C and not of authored
   C needs a named defect that it prevents and that the gate at `-O0` and `-O2`
   would miss. Otherwise the assumption is recorded once per callee as a
   boundary obligation and discharged at composition, where AGENTS.md already
   places callee boundaries.

## Proposed first application of rule 5 (not in force)

R-PRES excludes four reasons from its class review, so a caller is refused when
a callee stores through a stack-derived pointer. The defect in view is a callee
that overwrites its own saved-register area. Three facts bear on whether that
belongs to the caller's acceptance:

- No C translation of the callee, authored or mechanical, can reproduce a write
  into the original frame's save area, because the C frame has another layout.
  The property is the callee's.
- The gate runs the original callee under both the original caller and the C
  caller and compares callee-saved registers at every return reached; at `-O0`
  the C keeps the modelled registers in memory, so a break on a covered path
  fails the gate (ADR 0028).
- The same nine callees stand behind 224 KB of callers, so a per-caller refusal
  repeats one question about 175 times.

Proposal: replace the per-caller exclusion with a per-callee obligation
registry. A preservation line whose stopping sites all lie in callees with a
recorded obligation is covered by the class review; the obligation is
discharged per callee by a named review of its stores, or by its accepted C
tier's own gate evidence, and is re-checked at the whole-image parity run
([ADR 0027](0027-source-first-image.md)). `stack depth differs` and
`flow reaches undecoded` stay outside the class unless the callee has a typed
stack-effect model (the `fn_00945a60` helper). This widens what `cmre accept`
passes, so the widening rule of [ADR 0033](0033-m6-first-pivot-and-lighter-process.md)
decision 5 applies.

## Consequences

- The fidelity and preservation rules in AGENTS.md are unchanged.
- A session that builds tooling says, on the board, how many bytes it expects
  to release and by when.
- The board is local, like the handoff it replaces; published plan documents
  ([PLAN-TO-100](../PLAN-TO-100.md)) keep the package list and done-tests.
