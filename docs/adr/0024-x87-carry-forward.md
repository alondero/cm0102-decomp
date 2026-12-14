# ADR 0024: A reviewed integer correction keeps a never-proven tier's x87 operand status

Status: accepted (2026-12-14). Engineering change under
[ADR 0011](0011-engineering-decision-rights.md). It amends how
[ADR 0010](0010-x87-register-argument-bridges.md) and [ADR 0006](0006-compiler-inserted-helpers-in-plain-c.md)
condition 4 apply to a revision of C that is already accepted. Under
[ADR 0033](0033-m6-first-pivot-and-lighter-process.md) rule 5 it lets accept pass more and unblocks a named
milestone, whole-game parity (M6). It has at most two review rounds.

## Context

Accepted C tiers from before the per-site `__ftol` proof (PR #103) have no `operand_evidence`. Their floating-point
code was accepted on the differential gate alone. A corrected revision of such a tier runs the full operand
safeguard. Mutants at sites the fix never touched usually survive, because the gate's inputs cannot observe them.
So the correction is refused, and the known-wrong source stays accepted.

Live parity runs on 13-14 Dec found four such defects, each fixed from the listing:

| Function | Fix | Live evidence |
|---|---|---|
| fn_006f5c30 | callee arguments and control flow from the listing | moved draw 623,981 |
| fn_008c9720 | `RD32(arg3,0x53)` to `RD32(arg2,0x53)` | crash on day 196 |
| fn_006f9f90 | `regparm(2)` on the RNG extern | moved draw 49,083 |
| fn_008bf060 | `regparm(2)` on the RNG extern | same class |

Each fix gate-passes. Each is refused for one `__ftol` mutant survivor at a line the fix did not change.

## Decision

`cmre accept VA --c --x87-carry-from PRIOR.c --x87-carry-review REVIEW.json` accepts without generating operand
mutants when all of these hold. It records `operand_evidence = {status: carried-forward, proof: none, ...}`.

1. The ledger's C tier has no `operand_evidence`, or only an earlier `carried-forward` record. A tier with a proof
   must prove the revision itself. So must a tier whose record a refresh has marked `historical`, a carried record
   included.
2. `PRIOR.c` has the ledger's C `source_sha256`, and the candidate is the source the gate tested.
3. The shared headers (`recovery/include/*` in `source_dependencies`) are unchanged since the accepted tier.
4. **Pre-check: the compiled x87 sequence is unchanged.** It comes from `gcc -S` with the gate's C flags at -O0 and
   -O2. It lists every x87 instruction with its operands, the floating-state instructions with no register operand
   (`ldmxcsr`, `stmxcsr`, `emms`), and every instruction naming an SSE or MMX register. It also lists every call except a direct call to original code (`cm_fn_*`), indirect calls included, and every
   instruction that reads the literal pool, with the pool data substituted.
   - At -O0 the sequences must be identical. Every variable lives in its own frame slot there, so an operand
     names its object.
   - At -O2 they must be identical once each memory operand's registers and numeric displacement are erased.
     Register allocation chooses those. Symbols, scales, constants and pool data stay.
5. **An independent review verdict covers this exact change.** It is a `cmre-x87-carry-review/1` record with one
   item for the function, bound to the prior and candidate SHA-256 and to the SHA-256 of each shared header the
   candidate compiles with (`includes`), so a verdict written under other headers does not apply. The item says `floating_change: false` with
   quoted evidence. "Floating change" includes any integer that only selects floating data or operations: a table
   base, a branch guarding floating code, or a function pointer to a floating routine. The record names the
   change's authors, and the reviewer is not one of them (the ADR 0018 independence rule).

Everything else in acceptance is unchanged: both gate builds, the fresh second gate, the drift checks, the
assembly and regparm refusals, and coverage policy. The farm, a refresh and a lifted acceptance cannot carry.

## Consequences

- This proves nothing new about floating point. The carried tier's floating code is exactly as unproven as the
  accepted tier's was, and the record says `proof: none`.
- The pre-check binds the compiled floating operations. The reviewer covers what the pre-check cannot see: integer
  code that selects floating data or operations. An integer change that alters values reaching unchanged
  floating code is checked by the differential gate only. That is the standard the accepted tier's own integer code
  was held to. It is not an operand proof.
- The four fixes pass the pre-check (measured 14 Dec). Their accepted sources are retained in
  `CM0102/Analysis/cmre/hybrid/regparm-review-20261213/accepted-before/`.
- fn_00899ea0 stays out of scope: it is refused for inline x87 assembly, not for operand evidence.
- `cmre verify` does not read `operand_evidence`, so a carried record changes no verify result.

## Review

- Round 1 (Devin SWE-2.1 XHigh, 14 Dec, on the sequence-only form): defect. The binding was sound, and all four
  diffs were integer-only. But a projection of x87 instructions cannot show that floating behaviour is unchanged:
  integer branches, address arithmetic and function pointers select floating work, and SSE was invisible. The
  answer narrows the rule: the sequence becomes a pre-check that also compares SSE/MMX, indirect calls and pool
  reads; a hash-bound independent verdict covers integer selection of floating work; and the scope claim is
  "carries status, proves nothing". Evidence: `CM0102/Analysis/cmre/harness-releases/adr0024-carry-forward/`.
- Round 2 (Devin SWE-2.1 XHigh, 14 Dec): defect, one binding hole. The verdict was bound to the raw source hashes
  but not to the shared headers that give them meaning, and a refresh of a never-proven tier rewrites the ledger's
  header digests without a proof. A stale verdict could then apply under other headers. Round 2 also found every
  round-1 finding answered, the other bindings sound, and all four fixes free of floating change. Notes: `ldmxcsr`,
  `stmxcsr` and `emms` were invisible, and a refreshed carried tier is refused (the ADR said otherwise).
- Under ADR 0033 rule 5 the change is narrowed to a fail-closed form: each verdict item binds the header digests,
  the state instructions join the pre-check, and condition 1 states the refresh case. All are refusals only. The
  narrowed form gets its own review, and the four fixes get verdicts written under it.
- Narrowed-form review (Devin SWE-2.1 XHigh, 14 Dec): ok. The narrowing is refusal-only against 2872d8f; a verdict
  under other headers, or with no `includes`, cannot pass; the code matches the ADR. The same run wrote the four
  fixes' verdicts under the narrowed schema, all `floating_change: false`
  (`r5-narrowed/carry-review.json` in the evidence folder).
- Release: the rule is inert without `--x87-carry-from` (round 2 found no refusal of correct code on the ordinary
  acceptance path), so no revalidation sweep is needed.
