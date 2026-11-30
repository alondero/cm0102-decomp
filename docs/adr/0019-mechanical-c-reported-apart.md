# ADR 0019: Mechanical C is accepted but reported apart from readable C

Status: accepted (2026-11-30). The project owner chose the separate measure
(product scope: what the C deliverable counts); the mechanism is an engineering
change under [ADR 0011](0011-engineering-decision-rights.md), pending independent review.

## Context

On 30 Nov 2026 the largest unaccepted functions (5–26 KB each) had defeated three
to eleven farm attempts apiece, including `openai/gpt-6.2-sol`. Workers declared
them unfinished or timed out. Four Claude Sonnet workers given one function each
converged on the same result: a generated instruction-level transliteration
(general registers as variables, flag operands, a stack byte array and a label
per basic block) passed or nearly passed the unchanged gate:

- `fn_0072d270` (22,766 B): pass at -O0 and -O2, coverage 0.6017;
- `fn_00744f80` (23,953 B): all but 3 of about 700 cases;
- `fn_00808690` (25,598 B): -O0 pass at coverage 0.604 (the -O2 run was cut short).

Structured C for the same functions did not fit in one worker's budget.

Such a source is plain C, buildable without original code, so it serves the M6
standalone build. It is not readable source and is poor material for the
modern port. Counting it as ordinary C would overstate readable progress; never
accepting it would leave these functions at 0 C bytes until a strong translator
finishes each one by hand.

Accepted C already contains this form. A scan of the 4,648 accepted C tiers on
30 Nov found 158 functions (241,361 inventory body bytes) that model the machine
rather than express logic: 40 register-state transliterations (for example
`fn_006e2f20`, with seven register locals and four flag variables, and
`fn_004bfa30`, with `reg_eax`…`reg_ebp` and a 0x330-byte frame array) and 118
sources with register-variable inline-assembly adapters (for example
`fn_006181d0`, 74,922 B). Until now all of them were reported as readable C.

## Decision

1. An accepted C tier is **mechanical** when a comment in its source carries
   the marker `cmre-form: mechanical` or when `cmre/source_form.py` detects machine-state
   modelling in code (comments and string literals excluded):
   - five or more distinct x86 general-register names used as identifiers,
     in any case and optionally prefixed `r_` or `reg_` (member fields such as
     `ctx->Eax` do not count; fastcall/thiscall translations legitimately name
     one or two parameters `ecx`/`edx`);
   - or any inline assembly.

   Every other accepted C tier is **readable**. A source that cannot be read is
   never counted as readable. Label counts are deliberately not a signal:
   twelve accepted sources with 40 or more labels use typed locals and no
   register state.
   The detector can miss styles it does not name (a `reg[8]` array, registers
   hidden behind macros), so it under-reports in those cases. The marker is
   the primary declaration; source review checks that a new transliteration
   carries it.
2. `cmre status` reports `readable_c_functions`/`readable_c_body_bytes` and
   `mechanical_c_functions`/`mechanical_c_body_bytes` beside the existing
   measures. `source_body_bytes` (accepted C/legacy) keeps its meaning: it
   includes mechanical C, as buildable source for M6.
3. Acceptance is unchanged. A mechanical source passes the same gate, x87
   operand proofs, SEH and stack rules as any other; the form only changes how
   it is reported. New mechanical sources are plain C (no inline assembly) and
   declare the marker in their header comment.
4. The plan gains `G-READABLE`: readable C covers every non-generated,
   non-legacy inventory byte. A later refactor lane rewrites mechanical sources
   into structured C, re-running the gate after each step.

## Consequences

- No module in `HARNESS_MODULES` changes; accepted evidence and identities stand.
- On 30 Nov the C tier splits into 2,909,798 readable and 241,361 mechanical
  body bytes; reports quote both.
- Giant functions can now land as mechanical C, so the M6 buildable measure
  advances while readable progress stays honest.
- The detector is a heuristic in both directions: a structured source with five
  register-named variables is reported as mechanical until renamed, and an
  unmarked transliteration in an unrecognised style is reported as readable
  until marked. Either is a reporting error, never an acceptance error.
- `cmre status` reads every accepted C source (about 4 s cold); classifications
  are cached per file path, modification time and size within a process. Refactoring a mechanical source changes its
  bytes and needs a fresh acceptance.
