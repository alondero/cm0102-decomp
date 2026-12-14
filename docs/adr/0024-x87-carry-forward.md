# ADR 0024: A fix that leaves the compiled x87 code unchanged keeps a never-proven tier's operand status

Status: proposed (2026-12-14). Engineering change under
[ADR 0011](0011-engineering-decision-rights.md). It amends how
[ADR 0010](0010-x87-register-argument-bridges.md) and [ADR 0006](0006-compiler-inserted-helpers-in-plain-c.md)
condition 4 apply to a revision of C that is already accepted. Under
[ADR 0033](0033-m6-first-pivot-and-lighter-process.md) rule 5 it lets accept pass more, and it unblocks a named
milestone: whole-game parity (M6).

## Context

Accepted C tiers from before the per-site `__ftol` proof (PR #103) have no `operand_evidence`. Their floating-point
code was accepted on the differential gate alone. A corrected revision of such a tier runs the full operand
safeguard. The safeguard's mutants at sites the fix never touched often survive, because the gate's inputs cannot
observe them. So the correction is refused, and the known-wrong source stays accepted.

Live parity runs on 13-14 Dec found four such defects, each fixed from the listing:

| Function | Fix | Live evidence |
|---|---|---|
| fn_006f5c30 | listing-backed control flow | moved draw 623,981 |
| fn_008c9720 | `RD32(arg3,0x53)` to `RD32(arg2,0x53)` | crash on day 196 |
| fn_006f9f90 | `regparm(2)` on the RNG extern | moved draw 49,083 |
| fn_008bf060 | `regparm(2)` on the RNG extern | same class |

Each fix gate-passes. Each is refused for a `__ftol` mutant survivor at a line the fix did not change.

Two earlier rounds of this ADR (5-6 Dec) compared a hand-written lexical "floating surface" of the C text. Both
reviews found holes: directive positions, line splices inside tokens, implicit conversions, and declarations behind
macros. Lexical analysis of C cannot be made sound here.

## Decision

`cmre accept VA --c --x87-carry-from PRIOR.c` accepts without generating operand mutants, and records
`operand_evidence = {status: carried-forward, rule: "ADR 0024", from_source_sha256, x87_sequence_sha256}`, when
all of these hold:

1. The ledger's C tier has no `operand_evidence`, or only an earlier `carried-forward` record. A tier with a proof
   (current or historical) must prove the revision itself.
2. `PRIOR.c` has the ledger's C `source_sha256`.
3. The shared headers (`recovery/include/*` in `source_dependencies`) are the ones the accepted tier was built with.
4. The compiled x87 sequence of `PRIOR.c` and of the candidate is the same at each level the gate builds:
   - It is taken from `gcc -S` output with the gate's C flags (`build.c_flags`). It lists every x87 instruction
     (mnemonic `f*`) with its operands, and every direct call to a symbol other than an original-code boundary
     (`cm_fn_*`), such as runtime and floating helpers.
   - A literal-pool operand is replaced by its pool data, so a changed constant changes the sequence.
   - At -O0 the sequences must be identical. At -O2 they must be identical after erasing `%esp`/`%ebp` frame
     displacements, because register allocation moves spill slots when integer code changes.

Every other acceptance condition is unchanged: both gate builds pass, the second fresh gate, the input-drift
checks, the assembly and regparm refusals, and coverage policy. The farm cannot carry forward
(`accept_farm` takes no such argument); neither can a refresh or a lifted acceptance.

Why the compiler: preprocessing, macros, directive selection, line splices and implicit conversions are all
resolved before the comparison. An implicit `int` to `double` conversion becomes an `fild`. A floating argument
to an original callee becomes an `fstp` to the outgoing slot. Neither needs a rule here.

## Consequences

- The four fixes above can be accepted. Their sequences are identical (measured 14 Dec;
  evidence `CM0102/Analysis/cmre/hybrid/regparm-review-20261213/accepted-before/`).
- The carried tier's floating-point code is no better proven than before, and no worse: every x87 instruction and
  floating helper call reads the same operand expressions in the same order. Different integer values can reach
  those operands. That is integer behaviour, which the differential gate checks like any other.
- A fix that changes floating code, adds a floating literal, or moves a spill at -O0 is refused and must prove itself.
- fn_00899ea0 is out of scope: it is refused for inline x87 assembly, not for operand evidence.
- `cmre verify` does not read `operand_evidence`, so a carried record changes no verify result.

## Review

Pending: one independent review round (Devin SWE-2.1). At most two rounds under ADR 0033 rule 5.
