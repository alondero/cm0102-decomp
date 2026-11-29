# ADR 0017: Controlled allocation inputs and input-probe/5 arena capacity

Status: proposed harness release (2026-11-28). Independent implementation review
passed; ADR 0007 release-scope validation is prepared but not complete. This is
not deployed, not release clearance, and not evidence for current acceptances.

## Context

[ADR 0016](0016-controlled-file-inputs.md) added a narrow controlled-file input
contract. The CRT heap investigation then showed that deep allocation paths
cannot be expressed by seed solving: each large allocation otherwise depends on
the seeded import result at one exact import index, and a path with enough large
allocations can have no satisfying seed. The investigation requested one small
harness extension: make one caller-declared opaque heap handle return distinct,
size-aware, already-mapped arena addresses without modelling a Windows heap.

The implementation report is
`CM0102/Analysis/cmre/strong-model-results/harness-allocation-extension.md`; the
independent implementation review is
`CM0102/Analysis/cmre/strong-model-results/harness-allocation-extension.review.md`.
The review verdict is PASS as an implementation review, with no implementation
blocker. It explicitly is not release clearance.

This is a separate decision from ADR 0016 rather than a rewrite of it. ADR 0016
remains the controlled-file decision and its `input-probe/4` text is the
historical contract for that release. This ADR defines the strict
`input-probe/5` extension, fixture-local controlled heap inputs, and the probe's
`arena_size` append rule.

## Decision

### Controlled heap schema

A fixture may contain one object of exactly this shape:

```json
"heap_inputs": {"handle": 1310720, "base": "0x60000", "limit": "0x100000"}
```

- The object has exactly `handle`, `base` and `limit`; unknown or missing keys
  are invalid.
- `handle` is a nonzero unsigned dword other than `0xffffffff`.
- `base` and `limit` are arena offsets, never virtual or host addresses. Each
  must first fit in an unsigned dword. Integer input is accepted as a
  convenience and canonicalized to lowercase hexadecimal text.
- `base` is 16-aligned and must satisfy
  `0x40000 <= base < limit <= arena_size`. The lower bound keeps controlled
  blocks above every seeded pointer and above the nonzero part of every stock
  arena template. An unaligned `limit` is valid; allocation rounding simply
  shortens the usable tail.
- `heap_inputs` is fixture-local only. A top-level hint field is rejected. It
  may coexist with ADR 0016 `file_inputs`. Version 1 rejects any combination
  with `import_transcript`, whether fixture-local or top-level.

### Security and fail-closed allocation-result contract

For the declared handle only:

- `HeapAlloc(handle, flags, size)` accepts only flags `0` and `8`. It returns
  the current cursor and advances it by `max(size, 1)` rounded up to 16.
  Results are seed-independent, 16-byte aligned, monotonic and non-overlapping.
- Exhaustion and unsupported allocation flags are controlled-input errors. The
  harness never invents a `NULL` allocation failure.
- With flag `8` (`HEAP_ZERO_MEMORY`), the exact handed-out bytes must already
  be zero. The harness checks and writes nothing; nonzero bytes are a
  controlled-input error.
- `HeapFree(handle, 0, pointer)` succeeds only for a live controlled block,
  returns `1`, retires that pointer, and never reuses its memory. Unknown
  pointers, double-free and nonzero free flags are controlled-input errors.
- `HeapReAlloc` and `HeapSize` on the controlled handle fail closed in version
  1. There is no recycling, coalescing, allocation-failure model, `GlobalAlloc`
  contract, or Windows heap model.
- Calls for other handles and all unrelated imports keep the prior seeded
  scaffolding bit for bit. Successful controlled calls are ordinary import
  events and consume an import index, preserving the index coupling of the
  remaining seeded imports.
- Capacity is checked before the cursor or live set changes. Because `base` and
  `limit` are inside the validated arena, a successful result is inside
  already-mapped guest memory and allocation itself performs no write. Flag
  `8` reads exactly the handed-out guest bytes and fails before state changes if
  they are not zero.
- Controlled state is constructed afresh for every machine run; cursors and
  live-pointer sets cannot leak between runs.

A controlled heap failure is an error whose detail starts with
`controlled heap input:`. Comparison classifies it as the distinct mismatch
field `controlled-heap-input`. It cannot compare equal, pass, become a budget
inconclusive result, or be replaced by an x87 comparison overwrite, even when
both sides reject in the same way.

### Probe `arena_size` and append-only policy

The input probe is `input-probe/5`. A probe spec may declare top-level
`arena_size`; the value is validated by the shared harness capacity rule:
page-aligned, from `0x40000` through `0x260000` inclusive. Probe expansion,
heap bounds and original-side probe execution all use that same capacity.

When selected fixtures are appended to current hints, the probe may add
`arena_size` only if the current hints do not already declare a capacity. It
cannot change or remove an existing different capacity. Apart from the usual
append-only fixtures and provenance, `arena_size` is the only new top-level key
the proposal may add. This is input-lane tooling policy; it does not widen the
existing ADR 0008 hint capacity contract.

`vary` cannot rewrite `file_inputs` or `heap_inputs`. Controlled file byte
segments and controlled heap parameters are inline canonical fixture data, so
the proposal and hint hashes carry them directly; there are no external
controlled-input files.

### Provenance policy

`input-probe/5` is a strict extension of `input-probe/4`. Controlled-file
provenance from either version satisfies the ADR 0016 structured-entry rule;
existing `input-probe/4` provenance remains valid for file-only fixtures. The
fail-closed target hash, 64-hex spec hash, or explicit
`reviewed-controlled-file-input` requirement continues to apply to fixtures
containing `file_inputs`.

Version 1 does not add a separate mechanical provenance requirement for a
heap-only fixture. This is deliberate but narrow: `heap_inputs` supplies an
allocator layout and success contract, not byte contents copied from a host or
game file. The ordinary hint/proposal review boundary remains the evidence
control. Authors must derive the heap handle, CRT heap state, arena layout and
sizes from original-instruction or other retained evidence, and must keep the
specs and review receipts that show that derivation. The absence of a separate
mechanical heap-provenance key is not permission to invent allocator state. If
a later adoption review finds that boundary insufficient, requiring a dedicated
heap-provenance kind is another harness/input-lane change, not a silent
reinterpretation of this one.

### Stripping boundaries

Controlled allocation inputs are original-side scaffolding. Composition and
composition diagnostics strip `heap_inputs` exactly as they strip
`file_inputs`, so composed-call cases continue with pre-release seeded import
behavior. Provider/native diagnostic fixtures strip both fields before native
validation and execution. Pipeline diagnostic seeds still serialize the fields
as canonical input context so those boundaries make the stripping decision
explicitly rather than losing the case identity.

Composition has a capacity caveat: its current machines are constructed with
the default `0x40000` arena, while `Machine.run` rejects a case larger than the
machine capacity. A future accepted hint that uses probe-added `arena_size` can
therefore fail closed in composition even though its controlled heap fields are
stripped. This creates no false evidence and affects no current canonical hint,
but composition must honor the hint capacity before probe-added capacities are
used as composed-call evidence.

## Fidelity boundary

This extension does not implement Windows heap behavior, CRT allocation logic,
`GlobalAlloc`, `VirtualAlloc`, allocation failure, reuse, coalescing or new game
logic. It chooses one bounded successful outcome for imports the harness already
stubbed with opaque arena addresses, making that outcome distinct, size-aware
and seed-independent. The original instructions remain the oracle for what the
game does with those addresses. Unsupported or impossible controlled input
states are errors, never guessed Windows behavior.

## ADR 0007 release-scope record

### Identities and change list

Immediate harness transition scoped here:

| Field | Value |
|---|---|
| old harness identity | `8f90814778ebeb02747d3e1896833ed3c9a7d2a9247b9508254253f398b427f8` |
| new harness identity | `c224813977448dfe7ca85141f97614d1f51cadcf85ef0652518cbcc647dbd6db` |

The new identity was recorded by the implementation report, independently
recomputed by the reviewer, and recomputed again while preparing this record.
The changed harness modules are `cmre/imports.py`, `cmre/emu.py` and
`cmre/difftest.py`. Integration changes also touch `cmre/pipeline_flow.py`,
`cmre/fixture_kits.py`, `cmre/provider_broker.py` and
`scripts/cmre_input_probe.py`, with focused tests in the implementation diff.
This record does not modify those sources or tests.

The immediate old identity is the controlled-files candidate identity. The
underlying ADR 0016 transition remains governed by its own record; using this
cumulative branch as acceptance evidence does not bypass any still outstanding
controlled-file release requirement.

### Scope decision

The scope is **whole-inventory dependency-aware revalidation with explicit
audit**, not bounded reuse. The reasons are:

1. emulation, import dispatch and comparison classification all changed;
2. the global harness identity is part of execution identity, so automatic
   reuse is lost even for fixtures that do not opt in;
3. no verified compatibility receipt covers this transition, and the bounded
   input-dispatch proof is not applicable to these execution changes; and
4. the safe scope for an unresolved global emulation/import/comparison change
   is a complete sweep under the validation-scope procedure.

At the time this record was prepared, `py -3.13 -m cmre status` reported 4,649
accepted C/legacy functions (3,101,563 inventory body bytes), 8,923 lifted
records and 4,598 C-tier records. That corresponds to 13,521 validation tiers
before any ledger change. The prior controlled-files plan for the old identity,
`CM0102/Analysis/cmre/controlled-files-validation-plan.json`, selected all
13,521 tiers for execution and zero for reuse; it is useful scope evidence but
is **not** a plan for the new digest. After freezing this release record, the
new-digest plan was generated as
`CM0102/Analysis/cmre/allocation-inputs-validation-plan.json` (SHA-256
`6bdae651169d01065fd809ada4e8c813a00c72a5aae2cd2922e3ccab3ce0af13`). It
contains 13,521 validation tiers, all marked `execute` with zero reuse, for
harness digest `c224813977448dfe7ca85141f97614d1f51cadcf85ef0652518cbcc647dbd6db`;
planning took 516.1 seconds. No dependency-aware execution receipt exists yet.

The generic validation-plan command documented in
[HARNESS.md](../agent/HARNESS.md#tooling-changes) is
`py -3.13 -m cmre revalidate --plan --json --output <plan.json>`. Applying that
command to this release with the required refresh and explicit-audit scope, the
validation-plan generation command is exactly:

```powershell
py -3.13 -m cmre revalidate --refresh --audit --plan --json --output CM0102/Analysis/cmre/allocation-inputs-validation-plan.json
```

`--refresh` is required because the release must refresh acceptance records
under the new harness only after each tier passes. `--audit` records the
deliberate no-reuse whole-inventory scope. `--plan` performs no differential
execution. The corresponding execution, only after the plan and release freeze
are reviewed, is:

```powershell
py -3.13 -m cmre revalidate --refresh --audit --jobs 8
```

That execution is expected to be multi-hour and was not launched for this
record. The prior controlled-files plan has no measured per-tier estimate for
any of the 13,521 execute rows, so the exact cost is unknown; ADR 0007's
historical whole-inventory timing at eight workers was about 3.5 hours. A
sampled `-n` run is not the inventory gate. Any newly failing tier must be
named in the final release record and resolved through `cmre`, never hidden.
Composition reports named by the plan require separate `compose-test`
revalidation; single-function results confer no composed-call or live
integration claim. `cmre verify` remains a separate ledger-integrity check.

No canonical hint in this worktree used `heap_inputs` or `arena_size` when this
record was prepared. Recheck that inventory at release time; it affects adoption
impact but does not remove the global execution-identity invalidation.

## Validation evidence already available

Implementation validation reported exit 0 for:

| Command | Evidence |
|---|---|
| `py -3.13 -m pytest tests/test_cmre_controlled_files.py -q` | 66 controlled file/heap tests passed |
| `py -3.13 -m pytest scripts/tests/test_cmre_input_lane.py -q` | 141 input-lane/probe tests passed |
| `py -3.13 -m pytest tests/test_provider_pipeline_flow.py -q -k controlled_seed` | focused provider stripping test passed |
| `py -3.13 -m compileall -q cmre scripts/cmre_input_probe.py` | compile check passed |
| `py -3.13 -m cmre verify` | `ledgers verified` |
| `py -3.13 -m pytest -q` | full suite completed with no failures |

The implementation session's first baseline pytest receipt was inconclusive
because harness/test inputs changed while that baseline ran. The post-change
full pytest result above, repeated by the independent reviewer, is the relevant
whole-suite evidence for this record.

The independent reviewer repeated the focused suites, provider stripping,
compile check, `cmre verify`, full pytest and collection. Full pytest reached
100% and exited 0; collection reported 4,477 tests. `git diff --check` exited 0
with CRLF warnings only. The reviewer independently recomputed harness digest
`c224813977448dfe7ca85141f97614d1f51cadcf85ef0652518cbcc647dbd6db` and found no
correctness, security, mismatch-classification or boundary-strip defect blocking
ADR 0007 scope handling.

Original-side probe retests also show the mechanism operating, without making
acceptance evidence:

- `smallheap-group0-controlled-heap`: 1,247 of 6,059 instructions (`0.2058`),
  with deterministic controlled `HeapAlloc`/`HeapFree` results and no seed
  search;
- `fn00528540-fullmatrix-heap`: union unchanged at `0.455`;
- `fn00528540-nonextended-heap`: union `0.461`; former allocation-shape errors
  in some selective rows were removed, while the first large nonextended
  allocation (`0x28db80`) still exceeds the current maximum controlled range.

No gate was run for those probes and no acceptance is claimed. The nonextended
universe needs a separately reviewed larger arena cap or a new evidence-backed
sparse/nonresident allocation contract; that is outside this release.

## Release consequences and remaining blockers

Before this harness identity may be used as acceptance evidence, the release
must have:

1. the generated and inspected `allocation-inputs-validation-plan.json` for
   digest `c224813977448dfe7ca85141f97614d1f51cadcf85ef0652518cbcc647dbd6db`;
2. the completed dependency-aware audit receipt, with zero failed,
   inconclusive or pending tiers;
3. any affected composition revalidation;
4. a final release-boundary full pytest and `cmre verify`;
5. the independent release clearance required by ADR 0007, distinct from the
   implementation review already completed; and
6. confirmation that no recovery writer holds the command lease when the
   harness change is applied.

The review's nonblocking test gaps remain adoption follow-ups: direct tests for
unsupported nonzero `HeapAlloc` flags, controlled-heap x87 exclusion,
fixture-kit round-trip, end-to-end `arena_size` proposal execution, and an
`arena_size` hint entering composition. They do not replace the release audit.
The composition capacity caveat must be fixed before probe-added capacities are
used in composed-call evidence.

## Release clearance (2026-11-29)

The ADR 0016 + ADR 0017 release (`50d038458936429946039661aad4a58369db4c8f47b67b992a339c9582faccf6`
in `main`, LF checkout) was cleared without completing the whole-inventory
audit in item 2. The interrupted audit had re-executed 3,998 of 13,521 tiers
under this identity with 0 failed and 0 inconclusive; finishing it would have
held the writer lease for about six more hours. Adam (product owner) agreed to
stop it.

Item 2 is replaced by a bounded argument with mechanical evidence, reviewed
independently of the author (verdict: clear with conditions):

- Every shared-path edit in `cmre/emu.py`, `cmre/difftest.py` and
  `cmre/imports.py` is inert unless a case carries `file_inputs` or
  `heap_inputs`: the controlled helpers return `None` before any guest read,
  counter or RNG use; the two rejection prefixes are produced only by the
  controlled exception handlers; `validate_hints` accepts every existing hint.
- 3,985 of the 3,998 re-executed tiers have the same source and effective-hints
  hashes as in the previous full sweep, and match it on outcome, inconclusive
  verdict and inconclusive-case proportion; the 12 tiers that changed from fail
  to pass all have changed hints.
- The 7 canonical hints that carry the new keys (`fn_005ac3b0`, `fn_005e40d0`,
  `fn_0085ba40`, `fn_0086de70`, `fn_008b0e00`, `fn_009059e0`, `fn_00922810`)
  were gated fresh at both accepted tiers under this identity: 14 of 14 pass, 0
  inconclusive tier verdicts. `cmre revalidate` has no per-function selection,
  so this evidence is `cmre test --fresh` reports, each bound to the identity.

Item 3 follows from the same argument: composition strips controlled inputs
(`without_controlled_files`), so existing composition evidence is unaffected.
Item 4 is the session's closing check. The remaining 9,523 tiers were not run.
The reviewer's nonblocking findings stay open: `heap_inputs` has no provenance
requirement, and an explicit `"file_inputs": null` is treated inconsistently
between hint validation and fixture construction.

Future opt-in harness changes should carry evidence forward through a
mechanical proof instead of this hand-written one; that is work package
P-COMPAT in [PLAN-TO-100.md](../PLAN-TO-100.md).
