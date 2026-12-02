# ADR 0018: Coverage bars below 0.6 need evidence bound to the accepted input

Status: proposed (2026-11-29) under
[ADR 0011](0011-engineering-decision-rights.md), pending independent review. A first
version was rejected in review (hint writes the gate refuses, data runs outside the
structural argument, unbound policies); this version answers those findings.

## Context

Both tiers accept only when the differential gate executes at least 60% of the
original's instructions (`min_coverage = 0.6`, `cmre/difftest.py`). No ADR
justified that number; [ADR 0009](0009-captured-entry-inputs.md) deferred it.
By 29 Nov 2026 it decided most of the remaining work: 476 KB of non-generated code
had no accepted lift, the farm translates only lifted functions (`needs-lifted`), and
its supply had run dry while 658 KB of C sat parked. About 100 minutes of targeted
capture play on 29 Nov reached every target and moved 0 lift bytes.

Measured on 29 Nov 2026 (pinned 3.9.68, SHA-256 `0c78e7da…f86`; scripts and outputs in
`CM0102/Analysis/cmre/diagnostics/coverage-policy-20261129/`). Every audited C tier was
accepted at 0.6 or more, so none of this is evidence about C below 0.6.

**Coverage above the bar predicts C defects weakly.** Over 1,420 farm audits of a C
source digest, the share ending in a confirmed defect by the gate coverage of that digest:

| coverage | audits | confirmed defect |
|---|---|---|
| 0.60–0.65 | 382 | 52% |
| 0.65–0.70 | 218 | 48% |
| 0.70–0.80 | 321 | 51% |
| 0.80–0.90 | 164 | 38% |
| 0.90–0.99 | 135 | 44% |
| 0.99–1.00 | 200 | 26% |

A quarter of fully covered C still had a confirmed defect: the gate cannot see undefined
C behaviour, value-dependent paths or aliasing at any coverage. The audit finds them.

**Uncovered code hides a large share of findings.** Of 1,285 confirmed findings, 229 cite
an instruction the gate never executed and 163 cite only executed instructions in reports
whose uncovered list is complete; 700 cannot be placed (reports keep 40 uncovered
addresses) and 193 cite no address. The two placed groups use different report subsets,
so "most placed findings are in uncovered code" is the supportable reading, not a rate.

**Lift risk is structural, and most of the structure is already proven.** Every lift passes
`build.round_trip` before its dynamic run: each decoded instruction must re-encode to the
original mnemonic and operands after labels map back. Round trip does not cover what the
decoder never reached: region bytes are copied verbatim as data runs (`lift._data_runs`),
and `_check_referenced_relative_data` inspects only the first instruction of a referenced
run. In `fn_007798c0`, covered `push 0x779a50` passes in-region callback code that is
emitted as bytes; its relative calls would land elsewhere after relocation. The same scan
over all 8,932 accepted lifts finds **67 (64 with accepted C) carrying 172 KB of such
code**, accepted at 0.6 or more: the gap is not specific to low coverage. C acceptance is
unaffected (the C gate compares with the original image); relocated lifts are.

**Error paths are not the 0.4–0.6 gap.** In that band (98 unlifted fn, 121 KB) only 3 KB
of the 61 KB uncovered code calls the error-report macro (`0x0090d130`, `0x005e8290`);
the macro dominates below 0.2 (119 KB of 263 KB uncovered).

**Lift-first has a data-model reason, not a recorded one.** `needs-lifted` arrived in the
first harness commit (`e4438bb`) without a rationale. The C gate runs against the
original image and uses only `lift.discover`; the C tier is stored inside the lift's
ledger record (extent, boundaries, identity). Both tiers apply the same bar to the same
original instructions, so removing `needs-lifted` alone admits only lift-mismatch and
lift-blocked functions.

## Decision

`min_coverage` stays 0.6. The top-level hint field (coordinator only; workers' hints
cannot set it, and `c_hints` cannot carry it) may be lowered for one function only by
`cmre coverage-policy`, which writes a policy record in `recovery/coverage-policy/` (local,
like the hints and ledger it binds). The rules are enforced on evidence:

- **Acceptance.** Every caller of recover's ledger writers goes through
  `coverage_policy.accept` (`cmre accept`, `farm-accept`, `batch`, `revalidate --refresh`,
  `pipeline accept`, fixture adoption and `task publish`; a test refuses any other call).
  It refuses a gate pass below 0.6 unless the policy for that tier binds the exact input:
  source digest, harness identity, effective gate inputs with the bar removed, a floor at
  or below the measured coverage, and for C the source dependencies and comparison
  profile. The check runs just before the leased write, on the same cached gate result;
  an input that changes in between is caught by `cmre verify`.
- **Verification.** `cmre verify` refuses an accepted tier below 0.6 whose policy no longer
  binds its source, harness identity, floor (and for C its dependencies, profile and review), a lowered hint bar without a policy at that floor, and a bar above an accepted
  tier's coverage (revalidation would fail). When accepted C supersedes a lifted tier,
  the lifted ledger entry is a preserved historical baseline and cannot be refresh-accepted;
  verify still checks its source and floor but does not compare that historical harness with
  the current policy harness. Current harness currency for that superseded lift is enforced
  whenever revalidation executes it through `accept_blocker`, not by verify alone.

Two bases:

1. **Structural lift** (`structural-lift/1`). The lift gate reports `low-coverage` with zero
   mismatches and fewer than half the cases inconclusive. An original-only replay of the
   same cases reproduces the gate's coverage and uncovered prefix. No uncovered instruction
   carries a rewritten in-function literal, a jump-table dispatch, an unresolved indirect
   jump or a `call $+5`. No data run (bytes copied verbatim) holds a 4-byte value inside
   the function's region, has any byte offset that reads as a rel32 `call`/`jmp`/`jcc`
   into the region or onto a known function entry, or, when an instruction references
   it, decodes PC-relative control flow. These checks are conservative: a false hit
   only refuses the policy. Copied code that leaves the run only by rel8 jumps is not
   detected on its own; it is caught when it holds an in-region address. The floor is the measured coverage, rounded down.
2. **Reviewed C** (`reviewed-uncovered/1`, floor **0.4**). The C gate fails on coverage
   alone at both optimisation levels. `packet` lists every original block the gate never
   executed, with the marked listing and the numbered C. A reviewer independent of every
   translator (the farm's recorded attempt models plus any named; names compared without
   provider prefix or `#` suffix, so related variants of one family must be named
   explicitly) marks each block `ok` with its C lines. `bind`
   re-derives the packet, retains the verdict and binds its digest.

The lowest floor becomes the function's hint bar, so the C gate inherits a structural
lift's floor; the acceptance rule above still refuses that C below 0.6 without a review.
Gate coverage counts original instructions the inputs reach, so a translation of a
structural lift lands at about the lift's coverage. The farm therefore parks such a
gate-clean candidate on its first pass in the `review-needed` lane, with its source kept
for a review packet, and spends no stronger model on it. (The input lane skips functions
that already have an accepted lift, so new inputs are not its route.)
Inputs added after acceptance leave the accepted evidence standing; the next acceptance
or refresh of that tier refuses until the policy is re-derived.
`cmre status` adds test-verified C bytes (C-tier body bytes times gate coverage; coverage
counts every executed case, including inconclusive ones) and the bytes accepted under each
basis. Structural lifts count toward lift-inclusive recovery (M3/M5), never toward M6.
`needs-lifted` stays; ADR 0001 records why.

## Consequences

- No module in `HARNESS_MODULES` changes; accepted evidence and its identities stand, and
  ADR 0007 release rules do not apply.
- A dry run of `coverage-policy lift` over the 213 candidates (29 Nov, this code) admits
  **192 functions, 255,544 body bytes** as structural lifts. It refuses 9 lift-blocked
  (34 KB), 4 whose gate now fails (7 KB) and the 2 code-as-data lifts (`fn_007798c0`,
  `fn_0081ce00`); 5 now pass at 0.6 or more and need no policy (17 KB); 1 cannot build
  on this host (Defender). Each admitted lift becomes farm supply; its C still needs 0.6
  or a review.
- A policy goes stale when fixtures are appended, a harness release changes identities or
  the source changes. Acceptance and refresh then refuse, and `cmre verify` reports it,
  until the policy is re-derived (`coverage-policy lift` also accepts a lowered-bar
  `pass`; C needs a new packet and review) or removed (`coverage-policy remove`, refused
  while an accepted tier depends on it). A harness release therefore re-derives the
  structural policies it touches before its revalidation sweep. For a lift superseded by
  accepted C, the re-derived policy intentionally uses the current harness while the
  preserved lift ledger entry keeps its acceptance harness; verify permits that documented
  split, while revalidation remains the enforcement point for the current execution.
- The data-run gap in 67 accepted lifts is a separate defect (plan package P-LIFT-DATARUN):
  a lift-check release, test-first, then a decision for each affected record.
- Four lift builds (`fn_0057dab0`, `fn_0085a470`, `fn_00904580`, `fn_0092e940`) are
  quarantined by Microsoft Defender as `TrojanDownloader:Win32/Stration.A`; their gate
  cannot run on this host until the owner decides on an exclusion.
