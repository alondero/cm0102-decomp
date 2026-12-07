# ADR 0026: Packed gate events and a bounded stale-replay tag table

Status: proposed harness release (corrected) (2026-12-07); see "Correction"
after "Revert". The first release (3ab6531) was reverted before deployment;
this branch re-applies it and fixes the gaps the revert recorded.

## Context

On 2026-12-07 a farm worker ran
`py -3.13 -m cmre test fn_0084be20 --c --source <candidate> --budget 40000000`.
The python process grew to 40.6 GB over about 40 minutes, left the machine with
3.3 GB free, and was killed twice. fn_0084be20 is a 1.7 KB function. Canonical
hints legitimately set large budgets (`fn_004cd230` 1e9, `fn_00917db0` 5e7), so
the fix cannot be a budget cap.

Diagnosis (measured on that candidate, fresh processes, scratch caches):

| budget | cases | peak RSS before | wall | peak RSS after |
|---:|---:|---:|---:|---:|
| 200,000 | 5 | 213 MB | 6 s | |
| 200,000 | 20 | 648 MB | 26 s | 207 MB |
| 1,000,000 | 5 | 530 MB | 40 s | |
| 1,000,000 | 20 | 3,160 MB | 176 s | 467 MB |
| 4,000,000 | 20 | killed at 4.1 GB | 148 s | |

Peak memory follows the budget (about 3 GB per million of budget) and the
heaviest single case, not the case count. The heaviest case is the recovered C
run extended to 20x the budget (ADR 0012). Two structures grow with the
instructions executed:

1. `Machine.events` (`cmre/emu.py`) appended one boxed tuple per memory access,
   about 140 bytes each, at roughly 0.5 accesses per instruction.
2. `_StaleStack.produced` gained one entry per eligible stack-byte write,
   because each tag carries a running occurrence count. It is read only during
   replay, and only for tags a replay record names.

## Decision

- `emu.PackedEvents` stores each access in 16 bytes (two `array('Q')`) and reads
  back as the same tuples. It supports `len`, index, slice, iteration, `bool`
  and `==` against lists and other `PackedEvents`. Values or addresses outside
  the packed range, and every `("c", ...)` import event, are kept verbatim, so
  every event round-trips exactly. `Machine.events` and `Result.events` use it.
- `_StaleStack` keeps `produced` entries only for tags in `wanted`, the truthy
  tags of the replay records' provenance. Recording mode keeps none.
- Budgets are not capped.

## Evidence

Release scope follows [ADR 0007](0007-harness-releases.md) item 5 and the
clearance pattern in [ADR 0017](0017-controlled-allocation-inputs.md). No
whole-inventory audit was run; it is replaced by an inertness argument plus
targeted evidence.

Harness identities (SHA-256 of `HARNESS_MODULES` as committed, LF blobs, the
`recover.harness_digest()` construction):

| | digest |
|---|---|
| old (`origin/main` 25512767) | `8cd4f0b88e24b29ea2e383f473bdb6ee7b6428d9b183884b97542f0432177748` |
| new (branch `tooling/test-memory-20261207`) | `d2cdb8ce3f695ca36685d313709ae122f432069f8d3e6031c0616b135ef5397e` |

Only `cmre/emu.py` changed among the harness modules.

Inertness argument and review. The independent adversarial review of the change
found every `Machine.events` consumer behaves identically (`difftest`
`_normalize` and `_normalize_semantic` build real lists; mismatch text,
`_digest_view`, mutate, localize, composition, capture, provider_broker and
adapter_witness all index, iterate, take `len` or compare). A 20,000-event fuzz,
including 80-bit and out-of-range values, round-trips exactly. `wanted` equals
the truthy tags of `record[5]`, and the only lookup site is the replay check in
`_StaleStack.read`. Verdict: APPROVE (inert).

Targeted digest-equality sample: 22 accepted functions, each gated in two fresh
processes (unpatched and patched `emu.py`, identical inputs, caches in a
scratch directory), comparing the full `difftest` result digest and every
result field. All 22 were equal, and each digest also equals the
`result_digest` recorded in the accepted ledger. Coverage:

- C tier, semantic profile: small (fn_005cc830, fn_0068d1b0), large
  (fn_0043f7f0, fn_0051a150, fn_005339a0), float source (fn_0095128c,
  fn_007172d0, fn_006d3de0), long double source (fn_00412f00, fn_004178a0);
- C tier, abi profile: fn_007e6340, fn_007e6370, fn_00782b70, fn_006181d0;
- stale-stack replay: fn_00493ee0 (46 replay cases), fn_0076e3b0, fn_0078a5b0
  (15 replay cases);
- captured pages: fn_0085e960;
- lifted tier, exact profile: fn_00412f00, fn_004178a0 (x87), fn_004172f0,
  fn_00423710.

fn_005ce2d0 (captured pages, 30 KB) timed out on both sides at 420 s and gave
no comparison. Peak RSS was at most 499 MB in the sample and fell on the
stale-replay and larger functions.

Not covered by the sample, and covered only by the review's fuzz and reading:
executed 80-bit writes in a gated function, `fp_registers_compared` (the x87
bridge comparison), `file_inputs` and `heap_inputs` fixtures, and huge-budget
hints. The 20x-extended recovered case that drove the incident was checked on
fn_0084be20 only (digest `688a5d64...` at budget 1,000,000, identical before
and after).

Regression tests added: `PackedEvents` round trip and equality, a long-loop
test bounding retained bytes per event (132 B before, under 40 B after), a test
that the replay tag table stays bounded across 2,000 writes, and two
equivalence guards that a replay consuming a produced tag still passes with the
same byte and diverges with another byte (both also pass on the old harness).

Revalidation plan (`cmre revalidate --plan` logic, read only, from the main
checkout with the branch's harness modules substituted in process, output in
the scratchpad): for the new identity all 13,894 accepted tiers across 9,242
inventory functions report `execute`, reason "global execution/harness identity
changed or unavailable", and 52 compositions are listed; planning took 1,298 s
at 1.0 GB. That is the expected result of any harness-module change without a
compatibility receipt and is the reason this release does not run a
whole-inventory audit: the sample and the inertness review stand in for it.
The same plan for the unchanged `origin/main` harness also reports 13,880 of
13,894 tiers as `execute` for the same reason, because the latest dependency-aware
receipt predates the current identity; the 14 tiers it reuses and the 14-tier
difference are farm accepts that landed between the two read-only runs. The
release therefore adds no invalidation beyond the evidence already pending
revalidation; the plan cannot separate the two.

## Remaining limits

- Memory is still linear in executed accesses, now about 16 B per event instead
  of about 140. A 40,000,000 budget with a hanging 20x-extended C run still
  needs several GB. A flat cost needs streaming or skipping capture on runs
  whose events are never read, which changes consumers and is a separate
  decision.
- `difftest.py` `_normalize` still builds `list(result.events)` for profiles
  other than abi and semantic, which re-boxes every event. The gate profiles
  are unaffected.

## Application

Merge the branch; stop the farm at a batch boundary; run the full pytest and
`cmre verify` through `scripts/cmre_session.py check`; restart the farm. No
recovery writer may hold the command lease when the change is applied.

## Revert (2026-12-07)

The application check (`cmre_session.py check`, farm stopped, receipt
`CM0102/Analysis/cmre/sessions/20261207T134521302350Z-76960-check`) failed 5
game-dependent tests that CI cannot run and the focused runs above did not
include: `PackedEvents` had no `index`, its `repr` was `PackedEvents(N events)`
instead of the list's (a golden digest in `test_cmre_controlled_files.py` hashes
`repr(result.events)`), and a test that assigns a plain list to `Machine.events`
hit the new `add` method. Gate digests were unaffected (the normalisers build
lists, and the 22-function sample matched), but the sequence was not a full
drop-in, and a length-only `repr` would let two different event logs hash alike
anywhere raw events are rendered. The farm stayed stopped; the change was
reverted and the farm restarted on the previous harness. A corrected release
must make `PackedEvents` a complete sequence with a list-identical `repr`, and
its focused tests must include every game-dependent test file that touches
`Machine.events`.

Separately, the main checkout's live identity before this attempt was
`27fd473b…`, not `8cd4f0b8…`: `cmre/operand_evidence.py` had held CRLF line
endings on disk since 2026-12-01 14:34, while `.gitattributes`
(`cmre/** text eol=lf`) kept `git status` clean and `recover.harness_digest()`
hashes bytes on disk. The file equalled the committed blob once CRLF was
converted to LF (no lone CR), and `27fd473b…` is the digest of the `2551276`
harness with that one file in CRLF; recent ledger records with a known identity
carry it. Python reads source with universal newlines, so that evidence behaved
as the committed code. The committed bytes were restored at this stop, and
`cmre doctor` now fails when a harness module holds CRLF line endings or is
missing.

## Correction (2026-12-07)

What changed against 3ab6531 (re-applied unchanged in the first commit of
`tooling/packed-events-v2-20261207`, corrections in the second):

- `PackedEvents` subclasses `collections.abc.Sequence`, so `index(x, start,
  stop)`, `count`, `in` and `reversed` behave as on a list, and `repr`/`str`
  equal `repr(list(self))` (the controlled-files golden digest hashes that
  repr). Tests: `test_packed_events_index_count_contains_and_reversed_match_the_list`
  and `test_packed_events_repr_and_str_equal_the_list_repr`, written first and
  seen failing (`no attribute 'count'`; repr was `PackedEvents(6 events)`).
- The hot path still calls `events.add`. Production assigns `Machine.events`
  only in `Machine.__init__`, as `PackedEvents()`; `tests/test_cmre_read_buffers.py`
  reset the log with a list, so it now assigns `emu.PackedEvents()` instead.

New harness identity (SHA-256, `recover.harness_digest()` construction over the
committed LF blobs of `HARNESS_MODULES`, `git show HEAD:cmre/<n>`):

| | digest |
|---|---|
| `origin/main` (reverted, ae5310f) | `8cd4f0b88e24b29ea2e383f473bdb6ee7b6428d9b183884b97542f0432177748` |
| 3ab6531 release | `d2cdb8ce3f695ca36685d313709ae122f432069f8d3e6031c0616b135ef5397e` |
| corrected | `715839907e0328452c90246f69d7c8b234fec53386f509165169c7050f942dbf` |

The identity differs from 3ab6531's because `emu.py` changed again. The 22
function digest-equality sample of the first release is not repeated: the
change since then adds only list methods and a `repr`, none of which the gate
digest paths use (they compare lists and tuples built from the events).

Full pytest with game access (read-only junctions to the main checkout's
`CM0102/` and `local/`, no local-only recovery records): 30 failed, 4867
passed, 7 skipped. The 30 failures are the same set on a detached
`origin/main` worktree set up identically (30 failed, 0 passed on those ids):
missing local-only `recovery/registry.json` and `recovery/ledger/*`
(`FileNotFoundError`, derived report-identity failures) and
`invalid worktree binding` in the operand-parallel tests. The five tests the
reverted release broke now pass.
