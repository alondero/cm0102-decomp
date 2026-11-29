# ADR 0018: Coverage bars below 0.6 need bound evidence

Status: proposed (2026-11-29) under
[ADR 0011](0011-engineering-decision-rights.md), pending independent review.

## Context

Both tiers accept only when the differential gate executes at least 60% of the
original's instructions (`min_coverage = 0.6`, `cmre/difftest.py`). No ADR
justified that number; [ADR 0009](0009-captured-entry-inputs.md) deferred it.
By 29 Nov 2026 it decided most of the remaining work: 476 KB of non-generated
code had no accepted lift, and the farm could only translate functions that did
(`needs-lifted`), so its supply ran dry while 658 KB of C sat parked. Human
capture play (about 100 minutes on 29 Nov) reached every targeted function and
moved 0 lift bytes, because reaching a function is not reaching its branches.

Measured on 29 Nov 2026 (pinned 3.9.68, SHA-256 `0c78e7da…f86`; scripts and outputs
retained under `CM0102/Analysis/cmre/diagnostics/coverage-policy-20261129/`):

**The bar does not predict C defects well.** Over 1,420 farm audits of a C source
digest, the share ending in a confirmed defect by the gate coverage of that digest:

| coverage | audits | confirmed defect |
|---|---|---|
| 0.60–0.65 | 382 | 52% |
| 0.65–0.70 | 218 | 48% |
| 0.70–0.80 | 321 | 51% |
| 0.80–0.90 | 164 | 38% |
| 0.90–0.99 | 135 | 44% |
| 0.99–1.00 | 200 | 26% |

A quarter of fully covered C still had a confirmed defect: the gate cannot see
undefined C behaviour, value-dependent paths or aliasing, at any coverage. The
audit, not the bar, is what finds most defects.

**But uncovered code does hide defects.** Of 1,285 confirmed findings, 229 cite
an original instruction the gate never executed and 163 cite only executed ones
(700 could not be decided because gate reports keep only the first 40 uncovered
addresses; 193 cite no address). Where it can be decided, 58% of defects sit in
code the test never ran.

**The lift risk is structural, and the structure is already proven.** Every lift
passes `build.round_trip` before its dynamic run: each assembled instruction must
decode to the original mnemonic and operands after labels map back to original
VAs, and data runs are copied byte for byte. A low-coverage lift with zero
mismatches is therefore a proven relocation of the original, except where an
uncovered instruction carries something round trip cannot prove: a literal the
lifter rewrote into a label (it might be data that only equals an in-function
address), a jump-table dispatch (the decoded table extent), an unresolved
indirect jump, or a position-dependent `call $+5`. Of the 225 unlifted
functions below 0.6, 213 (316,630 B) have none of these in uncovered code.

**Error paths are not the 0.4–0.6 gap.** Replaying the current inputs over all 262
unlifted functions: in the 0.4–0.6 band (98 fn, 121 KB) only 3 KB of the 61 KB
uncovered is the error-report macro (`0x0090d130` version string, `0x005e8290`
"Error" box). The macro dominates below 0.2 (119 KB of 263 KB uncovered).

**Lift-first has no stated reason, only a data-model one.** `needs-lifted` arrived in
the first harness commit (`e4438bb`, 8 Oct) with no rationale. The C gate runs the C
against the *original* image and uses only `lift.discover` (decode, extent, data
spans); it never reads the accepted lift. The C tier is stored inside the lift's
ledger record, which carries the extent, boundaries and identity. Both tiers apply the
same bar to the same original instructions, so removing `needs-lifted` alone would
admit only lift-mismatch or lift-blocked functions.

## Decision

`min_coverage` stays 0.6 by default. It may be lowered for one function, only by the
coordinator (workers' hints already cannot set it), only through `cmre coverage-policy`,
and only with a policy record in `recovery/coverage-policy/fn_X.json` that `cmre verify`
checks on every run.

1. **Structural lifts** (basis `structural-lift/1`). When the lift gate reports
   `low-coverage` (zero mismatches, code-as-data and inconclusive within limits), an
   original-only replay of the same cases must reproduce the gate's coverage and its
   uncovered prefix, and no uncovered instruction may carry a rewritten in-function
   literal, a jump-table dispatch, an unresolved indirect jump or a position-dependent
   call. The lifted bar is then the measured coverage, rounded down, and the C bar is
   pinned at 0.6 in `c_hints`. The record keeps the uncovered set digest and the gate key.
2. **Reviewed C below 0.6** (basis `reviewed-uncovered/1`, floor **0.4**). When a C
   candidate fails its gate on coverage alone at both optimisation levels, `packet`
   lists every original block the gate never executed with the marked listing and the
   numbered C. A reviewer independent of every translator returns a verdict that marks
   each block `ok` with its C lines. `bind` re-derives the packet, checks the verdict and
   writes the C bar as the measured coverage, rounded down. The record binds the C source
   digest; `cmre verify` fails if the accepted C changes afterwards.
3. Both kinds stay visible. `cmre status` reports **test-verified C bytes** (C-tier body
   bytes times gate coverage) beside accepted bytes, and the bytes held by each policy
   basis. Structural lifts count toward lift-inclusive recovery (M3/M5 evidence), never
   toward the standalone gate (M6).
4. `needs-lifted` stays: C is a tier of the lift's record. Low-coverage functions reach
   C through rule 1. This is recorded in ADR 0001.

## Consequences

- Up to about 317 KB of the 476 KB unlifted code can become C supply; the C gate still
  needs 0.6 or a rule-2 review, so supply converts at the input lane's or reviewers' pace.
- 38 parked C candidates (60 KB) already fail on coverage alone between 0.4 and 0.6.
- A review is a pre-acceptance audit of exactly the untested code; the farm's ordinary
  post-acceptance audit still runs.
- Farm fixes of a reviewed function change its C digest and fail `cmre verify` until the
  coordinator re-reviews it or removes the lowered bar.
- No harness module changes: the gate, its options digest and accepted evidence are
  unchanged. Release and revalidation rules ([ADR 0007](0007-harness-releases.md)) do
  not apply.
- Four lift builds (`fn_0057dab0`, `fn_0085a470`, `fn_00904580`, `fn_0092e940`) are
  quarantined by Microsoft Defender as `TrojanDownloader:Win32/Stration.A`; their gate
  cannot run on this host until the owner decides on an exclusion.
