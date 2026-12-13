# ADR 0029: Block lockstep evidence for generated C

Status: proposed (2026-12-08, revised after the independent review that returned APPROVE WITH CONDITIONS; the
acceptance rule is implemented as a coverage policy basis on 2026-12-10, see "Acceptance rule (implemented)"). The
mechanism is an engineering change under [ADR 0011](0011-engineering-decision-rights.md) and needs a second
independent review before the acceptance rule takes effect (it lets `cmre accept` pass what it refused before, so the
[ADR 0033](0033-m6-first-pivot-and-lighter-process.md) decision 5 rule applies, which replaced ADR 0031 rule 4). The
wiring touches no harness module ([ADR 0007](0007-harness-releases.md)); it does change the tool digest, as every
edit under `cmre/` does.

Addresses are preferred-image VAs (base `0x00400000`) in the primary binary,
SHA-256 `0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86`.

## Context

[ADR 0028](0028-mechanical-c-from-a-validated-tool-digest.md) accepts generated C at the ordinary
[ADR 0018](0018-evidence-bound-coverage-bars.md) coverage bar. On 8 Dec 2026 the transliterator produced 280
functions; 110 passed the unchanged gate with no mismatch, and only 72 of those reached 0.6 coverage, because
coverage depends on scarce inputs (`docs/PLAN-TO-100.md`, "Replan 2026-12-08"). The bar asks "was enough of
this translation exercised?". For generated C that question can be answered without inputs: the source has one
label per original branch target, and each block's original bytes can be run beside the C for that block.

The template oracle (ADR 0028 item 2) already compares one instruction template at a time. It does not say
whether the emitter composed templates correctly inside a real function: liveness-driven flag elision, operand
forms, instruction order within a block.

## Decision (proposed)

### The tool

`cmre/translit_lockstep.py` (`py -3.13 -m cmre.translit_lockstep fn_XXXXXXXX --out DIR`; `check_function` for
code). For one function it:

1. Runs the production generator with a `trace` argument (`translit.generate(va, trace=...)`). The trace is a
   read-only record of what the production run did: the decoded instructions, the flag liveness
   (`flags_in`, `flags_out`), x87 depths, and the exact C statements written for each instruction. It does not
   change the generated text; a test asserts the output with and without `trace` is byte-identical.
2. Cuts the function into blocks: maximal runs with no control transfer inside, split at every branch target
   (`L_xxxxxxxx` label), after every jcc, jmp, call (direct, indirect, import), return, jump-table dispatch and
   tail transfer. Every instruction is in exactly one block's compared list, or is named as structural
   (`call`, `call (__chkstk, emitted inline)`, `call (__ftol, emitted inline)`, `indirect call`, `import call`,
   `ret`, `table jump`, `tail jump`, `tail conditional jump`). A terminating jcc or jmp is compared, not structural.
3. Builds, per block, a small C function whose body is the recorded production statements of the block's
   instructions, followed (for a jcc or jmp) by the recorded branch statement. All blocks of a function share
   one translation unit built with the gate's flags at `-O0` and `-O2`. A test asserts each fragment's body is
   the production slice for that block.
4. Runs each block on the **state set** below, original bytes at their original VAs in Unicorn and the C in
   Unicorn, from identical registers, flags, stack words, x87 stack and control word, and demand-paged memory;
   compares them; and writes a JSON receipt.
5. Runs the **structural probes** (below) on the call, jump-table, `__chkstk` and `__ftol` instructions the blocks
   do not contain.
6. Optionally runs the **mutant sample** (below) against the same comparison.

**Design question: re-emit in fragment mode, or one multi-entry emission?** Neither. The template oracle's
fragment mode re-runs the emitter with the flags the case compares forced live at `ret`; that is a different
liveness from production (it was what refused 208 of 1,398 straight-line runs on a 40-function probe with
"flags of esp adjustment are live") and it tests text that production does not produce. A multi-entry emission
would need a second emitter mode. Instead the production emission runs once, unchanged, and the statements it
wrote per instruction are sliced out. The tested C is therefore the production text, character for character,
for every instruction body and branch statement. What is not production text:

- the harness function around the slice (declarations, loads of registers, flags and x87 values from a
  memory block, the dump after the slice, one function per block instead of one per function);
- the prologue and return plumbing (`frame[]`, `esp = frame + ...`, argument stores, `return eax`);
- the helper definitions (`cm_div32` and so on) come from the same `translit` constants but are included by
  the harness, not by the production header. A test asserts the harness prelude lines are lines of production
  output.

### The state set

Each block runs on, in this order and from deterministic draws keyed by (seed, block, index):

1. **Random states**, `states` of them (default and pinned floor 24): edge values, pointers into the virtual
   stack, or uniform 32-bit values in the registers; random flags, stack words and x87 values.
2. **Boundary states**, always 12 *after* the requested random states (`BOUNDARY`: 0, 1, 31, 32, 33, 0x7F, 0x80,
   0xFF, 0x8000, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF in rotating registers, carry alternating). The first
   measurement of this ADR drew none of them: the draw tested the index against the constant 24 while the run asked
   for 12. `draw_state(block, seed, index, states)` now takes the requested count, and the receipt records the
   per-block `state_kinds` (random, boundary, directed) so a missing class is visible.
3. **Constant-seeded directed states** (`plan_directed`, at most 48): for each constant the block carries
   (immediates and displacements, at most 6, in order of appearance), the constant, one either side, and its bit
   neighbours (low bit flipped, shifted down, shifted up, complemented), placed in each register the block names
   (at most 4) and in each memory word or byte the original block reads in two probe states (at most 4 per probe;
   the probe records the data reads of the original run, so a value the block loads through a pointer is seeded
   where it will be read), written into memory identically on both sides. Every (constant, value) pair is placed
   in at least one slot; with few pairs each goes into every slot in turn. When the block carries no constant 0, a
   state with 0 in every one of those slots is added as well (2026-12-10): `cdq` and a signed test have no constant
   of their own, and a mutant `(s32)eax < 0` to `<= 0` in a `cdq` over a loaded word survived until a state put 0
   in that word.
4. **Alias states**: two registers the block names equal, one apart or (for pointer registers) four apart; two
   loaded words equal, one apart or four apart; a register equal to a loaded word or one apart; and, for any two
   nearby memory accesses of which one writes (including `push` and `pop`, whose address is `esp`), states that
   make the two effective addresses equal, one apart, minus one, four apart and minus four, by moving an address
   register of one of them (solved back through the block as below). These exist because random 32-bit values
   almost never reach `a == b`, `a == K` or `[p] == [q]`, and because a swap of a store and a load at colliding
   addresses is only visible when they collide.
5. **Condition-directed states** (`plan_conditions`, at most 80 operand states (single-operand candidates, then both operands of a two-operand feeder together as equal, plus-one and minus-one pairs around even, odd and edge bases) plus the flag and x87 states) for
   a block that ends in a jcc. The planner finds the flag-setting instruction that feeds the jcc inside the block
   (`cmp`, `test`, `sub`, `sbb`, `add`, `adc`, `and`, `or`, `xor`, `inc`, `dec`, `neg`, `not`, shifts), reads the
   operand locations and the other operand's value from one probe run of the original (a snapshot of the
   registers and of every memory operand's effective address before each instruction), and derives operand values
   for both outcomes and the boundary: the other operand's value, one either side, its negation, one either side
   of that, its complement, zero, one, two, the signed and unsigned edges and edges a few bytes away (so that
   `lea eax,[e*4+4]; lea edx,[e*4+8]; cmp eax,edx` can wrap), and each byte lane set alone. A register operand is
   placed directly, a memory operand is written into the demand-paged page at the effective address the state
   computes (so `cmp byte [esi+4], 0x41` gets 0x00, 0x40, 0x41, 0x42, 0x7F, 0x80 and 0xFF at that address), and an
   operand computed inside the block is solved backwards through `mov`, `movzx`, `movsx`, `lea`, `add`, `sub`,
   `xor`, `and`, `or`, `inc`, `dec`, `neg`, `not`, constant shifts, `pop` and store-to-load forwarding (a load of
   a word the block stored from a register is solved at the stored register), including partial-register
   definers (`mov al,[esi]` before `or eax,eax` solves the low byte through memory and the upper bytes at entry).
   Where a chain cannot be solved the planner records why (`operand is a constant`, `operand range limited by ...`)
   and, if fewer than three placements succeeded, falls back to a bounded search that seeds the same values into
   the block's registers and read memory words. A block whose flags come from a predecessor (no instruction of the
   block defines a flag the jcc reads) gets every combination of the incoming flags it reads. A block with an x87
   compare followed by `fnstsw` or `fcomi` gets operand pairs: equal, less, greater, unordered either way, equal
   zeros, and two negatives, written to the memory operands the x87 instructions read or to the entry stack.
6. **The whole stack window** starts as pseudo-random bytes derived from the state name, with the state's own
   words at `ESP0`, identically on both sides. (Until this change everything but 64 words at `esp` started as
   zeros, so a push store narrowed to 16 bits or a dropped store of 0 could not show.)

**Condition separation (review of `3192229`, S1).** "Both directions taken" is not condition coverage: `jbe` against
`jb`, or `cmp eax,0x186a; jle` against the constant plus one, take both directions and still agree on every state
that was drawn. For every `jcc`, `setcc` and `cmovcc` the tool therefore records, per state, the tuple of flags
(cf, zf, sf, of) the condition reads (`conditions` in the block row: `cc`, `observed`, `unseparated`, `vacuous`).
Each condition code has neighbours (a term added or dropped: `e`/`be`, `l`/`le`, `a`/`ae`, `g`/`ge`, `s`/`l`, and so
on; parity is not modelled). A neighbour is **separated** when some observed tuple makes the two conditions differ.
A neighbour that no observed tuple separates is either **vacuous** (no tuple the last flag-writing instruction can
leave separates them, with the argument recorded: `cmp r,r` leaves `cf=0 zf=1`, a logic operation leaves `cf=0 of=0`,
`test` with a mask whose top bit is clear leaves `sf=0`, `cmp x,0` or a compare with a register zeroed earlier in the
block leaves `cf=0 of=0`, where the earlier `mov r,0` or `xor r,r` must write the whole register the compare reads
(or one at least as wide: `mov bl,0` does not make `ebx` zero), zf is only set when the result is zero; `test r,r` of a byte register that the nearest earlier writer in the block set with `setcc` (0 or 1) or of a register an earlier `and` with an immediate masked below the tested sign bit leaves `sf=0` (the `and` must write the same register field the test reads, or a wider one containing it, and the immediate bit tested is the sign bit of that field at its offset: bit 15 of `ax` for `test ah,ah`); the zero-operand rule looks for the compare's register zeroing only before the flag setter, never between it and the condition; `lea A,[B+K]` followed by `cmp A,B` with neither register written between leaves `zf=0` and `sf` fixed at the sign of K, since A - B is the constant K) or **unseparated**. A block with an unseparated
neighbour is `not_validated` ("condition terms not separated") unless a bound review (below) names it.
To reach the separating tuples the planner pairs the two operands of the feeder (equal, plus one, minus one, around
even, odd and edge bases), solves each back through the block, probes operands that no inverse solves
(`_probe_affine`: it reads the operand with a register or a 4-byte memory word changed, and accepts an affine map
mod 2^w only after verifying it on a third value), and for x87 compares learns the value `fp0` will hold by running
the original to the compare, then pokes the memory operand to that value (equal) and to one either side, and
supplies unordered pairs.

Per terminating jcc the receipt records `taken_counts` (how often the original branched each way over the compared
states). A block whose jcc went one way only is `one_sided`: it is `not_validated` ("the jcc went one direction
only") unless a bound review (kind `one_sided`) names it, in which case it is validated, marked
`one_sided_reviewed` and listed under review items. A block is validated only when at least `max(8, half of its
bounded states)` states compared fully (`required_compared`). The receipt records the taken counts per state kind
(`taken_by_state_kind`), and for a block that stays one-sided a `one_sided_class` naming why (see Measurement).

### What the comparison covers

Per block and state, both sides must agree on: the seven general registers and `esp`; the flags in the
production live-out set at the block end (`flags_in` of the terminator when there is one, `flags_out` of the
last instruction otherwise), so a flag the production emission elided is not computed by the harness either;
the whole 16 KB virtual stack region; every demand-paged memory page either side touched; the x87 register
stack at the block end (raw 80-bit values, NaN payload may differ but not sign); and, for jcc and jmp, which
branch fired (the original side single-steps the real branch; the C side reports which `goto` ran). The text of
the branch statement is also checked against the one the lifted target implies, and the target label must
exist in the production source. A fault on either side must be matched by the same fault kind on the other.

A generated block that does not finish within the instruction limit in a bounded state in which the original
finished is a **mismatch** (`generated block did not finish`). Only unbounded `rep` states keep the limit
asymmetry as ambiguous, because there the two sides count instructions differently. The review's mutant
`if (ecx != 7u) ecx -= 1u;` in `rep movsd` validated under the first version of the tool; it is now a test.

Flags that an instruction leaves architecturally undefined (`mul`/`imul` ZF and SF, `div`/`idiv` all, shifts and
rotates OF except a count of one) are not compared when they are the last definition in the block; the receipt
lists them per block (`flags_undefined`). A jcc whose condition reads one has `taken_compared: false` and the
function carries a named review item `jcc reads an undefined flag` (the production branch text is then checked
against the condition table only). `AX` after `fnstsw` is compared on C0, C2 and C3 only, plus the upper half; the
other status bits are not modelled by the generator.

### Memory, stack and faults

- Both sides run with the same virtual stack: `esp` starts at `0x7C002000` in both. The first 64 dwords at
  `esp` are random, the rest of the 16 KB region is zero, so pointer values derived from `esp` or `ebp`
  agree exactly.
- `fs:[x]` accesses have the linear address `x` on both sides (the fs base is 0 in both harnesses), so they alias
  an absolute address and are placed and compared like any other.
- Every other page is created on first touch, on either side, with content `Random("{seed}:{page}")` (one
  seed per block and state). The original side starts with its own code pages filled the same way and its
  function bytes written over them; a data access to the function's own byte range is reported as ambiguous
  and the state is discarded (the C side has no code there).
- A pointer computed inside a block can land in the harness ranges. The original side watches: any data access to
  the IO block, the C side's own stack, the stub area, the halt page or the recovered-image link range
  (`HARNESS_RANGES`) discards the state as ambiguous with the reason recorded (`ambiguous_states`,
  `ambiguous_reasons`). The watch sits on the original side because the original has no legitimate access there
  while the C side does; a C side that reaches a harness range the original does not shows as an ordinary
  difference.
- **Exact reps (S2).** When `ecx` is set from an immediate inside the block and the count is at most 4,096
  (`REP_EXACT`), the block is not clamped and the full effect is compared (the first version clamped every count to 12
  and `mov ecx,0x10; rep stosd` mutated to 0x11 survived). Other blocks with a rep-prefixed instruction run with
  `ecx` clamped to at most 12 (`REP_BOUND`) immediately before that instruction, on both sides; one state in six
  (`unbounded_states`) runs unclamped and compares only the outcome kind. A limit on one side against a finish on
  the other is counted `unbounded_ambiguous`; `complete` requires the count of those, and of x87-compare blocks
  without all outcomes, to be bounded by the rule in `complete_problems` (below).
- **A rep count that is not compared in full is never silently validated.** A count the block sets from an immediate
  or mask above `REP_EXACT` (for example `mov ecx,0x2000`) makes the block `not_validated` ("a rep count of N is set
  above the exact bound 4096; only counts up to 12 are compared"). A count that comes from outside the block is
  clamped by design; the block row carries `rep_clamped: true`, and `complete_problems` names every such block until a
  bound review of kind `rep_clamped` (reviewer, reason, source and tool digest) accepts it. A rep compared in full
  has `rep_clamped: false`.
- **Page-edge states (S3).** Demand paging makes an over-read invisible: the extra bytes exist. The pager can refuse
  to map a page (a guard). For every block access to memory through a register the planner adds directed states
  (`plan_page_edge`, at most 36) that place the access so that it ends on the last byte of a mapped page with the
  following page unmapped (a widened access then faults), and, for accesses of more than one byte, so that its last
  one byte and its last half sit in the unmapped page (the original faults, a narrowed access does not). The first
  version of this text described a mirror image at the start of a page; that placement never existed (review of
  2026-12-10), and widening is only exposed upward by design. Both sides run the same state; the faults are
  compared by kind. A load placed at the end of a page together with a later store through other registers aimed at
  the unmapped page (`_guard_store_states`, at most 12) makes the original fault on a write and a widened load fault
  earlier on a read, so a store between the load and a later read of its extra byte no longer hides it. A widened or narrowed access whose neighbouring accesses through the same base are also in the
  guard page fault on both sides and are not distinguished; the classifier rules cover those survivors. **Limit:** an over-read or over-write whose address is not derived from a register the planner can
  place (an absolute address, a stack slot at the fixed stack position) is not exposed this way; stack accesses are
  inside the 16 KB window both sides share, and those mutants are judged by the classifier below, and only for esp-based
  accesses.
- Faults are compared by Unicorn error kind. Pages are mapped on demand except the planned guard pages, so faults
  are guard-page accesses, divide errors and similar; the state differences of two runs that fault alike are not
  compared. For that reason no survivor whose mutation drops, reorders or re-addresses a memory access or a
  division is classified `equivalent` (review a5): such a mutation changes where the run can fault. Since review a6 the rule is
  block-wide: a survivor is classified only when no compared statement of its block can fault, judged by a
  deliberately broad lexical net (any M8/M16/M32 access, CM_FS, any dereference, any x87 memory type, any call-like
  name, any division). Every class in the table below therefore applies only to fault-free blocks; a survivor
  elsewhere must be killed by a state or carry a bound review. A block that does not reach `required_compared` fully compared states (all
  faulted, or ambiguous) is `not_validated` with the reason; it is never counted as passing.

### Structural instructions

Calls, returns, table jumps and tail transfers are not blocks, and a real callee is never run. The review found
that this hides computation, so the tool executes what it can without performing the transfer, on the same
states, at both levels:

| Instruction | Executed and compared | Checked statically against the original |
| --- | --- | --- |
| Indirect call, import call, table jump | the target value expression (`[eax*4+table]`, `[slot]`, a register): the original side takes one real step of the instruction and reads the resulting `eip`; the C side evaluates the production expression | table case set equals the table's target set; the symbol of a direct call equals the original target |
| Any non-tail call with arguments | the argument words the C passes (register names and `M32(esp + N)` expressions) against the original's registers and stack words at the call | stack argument offsets are consecutive dwords from `esp`; their count equals the callee's declared stack arguments; the callee's register inputs are passed; the post-call `esp +=` equals the callee's `ret imm` (from its own bytes, or the import's argument count) and is absent after a plain `ret` |
| Inline `__chkstk` | the production `esp -= eax` text against a model of the routine (`esp - eax`) | none |
| Inline `__ftol` | the production conversion text against a real `fistp` truncation on the original side | none |

What remains uncompared is listed per function in `review_items`, by name (`UNCOMPARED_STRUCTURAL`), with the
instruction addresses:

- `return statement`: the returned value and its width, and the callers' use of it;
- `call result capture`: the statements after a call that store `eax`/`edx`/the x87 result and rebuild `ecx`,
  and the callee itself, which is an explicit boundary;
- `tail transfer`: tail jumps and tail conditional jumps;
- `indirect call convention`: the convention and stack-argument count inferred for an indirect call;
- `argument count not independently known`: a direct call with a variadic or leaf-inferred count;
- `chkstk eax and probing`: the `eax` left by `__chkstk` and its probe behaviour (only `esp` is compared, against a
  model, not against the binary routine);
- `table jump default`: the `__builtin_trap` default and the table's contents;
- `pop amount unknown`: a call whose callee `ret imm` could not be read.

### Joins

A block starts from loaded random flags and x87 values, so a flag or x87 slot that production should have kept
live across a block boundary but dropped would not be seen by the block comparison. `join_report` adds a
structural check per block, using the production analysis (not a second analysis):

- the flags and x87 slots (`fpN`) that the block's production statements read before any unconditional
  write (read from the statement text, including the terminating branch) must be inside production's live-in
  flags and incoming depth at the block's first instruction;
- the production live-in must contain everything the text reads plus every flag compared at the block end
  and not unconditionally written by the block (pass-through);
- every predecessor must compare each live-in flag at its end and end with the x87 depth the block starts with.
  The predecessor's depth is **re-derived** from the decoded x87 effect of each of its instructions starting at its
  first instruction (`translit.fpu_effect_of`), not read from the production table at the block's end (the first
  version compared a table entry with itself on fallthrough edges, which proved nothing); a function-entry block
  must have no live-in flags and depth 0.

A violation turns the block `not_validated` (`join check failed`). Where the check cannot be made it is
reported in `join.not_shown`, counted in `totals.join_not_shown` and listed as review item `join not shown`:
a block whose predecessor is a structural instruction with no compared body, a block with no found predecessor, and
a block that **reads `fsw` set by an earlier block's compare** (the harness starts `fsw` at 0; the original's real
status is not carried across blocks). Production live-in may be larger than what the text reads (shifts and
rotates by `cl` are treated as possibly leaving flags untouched); such extra flags are listed as
`conservative_flags` and are not a violation.

### Mutant sample

`check_function(..., mutants=N)` (command line `--mutants`, default 20) samples N single-token mutants of the
block statements, deterministic by seed, and runs each through the same comparison (all states, both levels, early
exit when killed). The pool is: each constant plus and minus one, each comparison or logic operator flipped to its
boundary partner (`<`/`<=`, `>`/`>=`, `==`/`!=`, `||`/`&&`), each memory width changed (`M8`/`M16`/`M32`), each
statement dropped, each adjacent statement pair swapped. A candidate that does not compile is `invalid` and the
next is taken (at most four attempts per requested mutant). The receipt records evaluated, killed, survived,
invalid and each survivor's block, instruction, kind and text, and each survivor is a review item.

A survivor is either an equivalent mutant or a gap in the checker, and the tool now says which where it can
(`classify_survivor`; each survivor carries `verdict`, `class` and `argument`). The classes are mechanical
arguments over the production statements, split at the grain of one assignment, one declarator or one store, with
the block's live-out set (registers, `esp`, the x87 stack and the flags the production emission keeps live):

| Class | Argument |
| --- | --- |
| swap of independent statements | the two statements share no written name and no memory store |
| swap of accesses to disjoint memory | same registers and constant offsets with non-overlapping byte ranges, or a stack slot against an absolute address inside the executable image |
| swap of two additive updates | `R += a; R += b` commute |
| swap whose only dependency is dead | the statement that would see the stale value computes only dead flags and temporaries |
| dead dataflow | everything the mutated assignment writes is a dead flag or temporary: nothing later reads it (a later plain overwrite ends the search) and it is not live out |
| self assignment | `R = R;` |
| bit 0 of a left shift by a constant | the mask change clears a bit the shift by a constant of at least one already clears |
| stored bytes rewritten later in the block | a pushed or esp-based stored value whose every byte is written again by a later store before anything reads it (esp deltas tracked; fs accesses are the thread block, not the stack) |
| initial value of a division's remainder slot | the helper stores the remainder on every path that does not fault; a divide error faults on both sides and is not compared |
| mask applied to a register known to be zero | the register was set to zero earlier in the block |
| mask bit 0 of a register plus an even constant | bit 0 of the sum is bit 0 of the register |
| load over-read shadowed by an access to the same bytes | the load is inside a narrowing cast no wider than the original access (the extra bytes never reach a value) and every extra byte is (a) accessed earlier in the block through the same address registers, unchanged since, so the page is mapped (a later read of the bytes is not an argument: the widened load faults first and the registers the original loads in between differ); or (b) at an absolute address whose widened read stays in the page of the original access |
| result bits no later statement reads | `xr = (e) & K;` in a flag block, mutated only in bits of K that the statements after it never observe: `xr` is local to the braces, every use is a bitwise and with a constant (directly, or through exclusive-or terms inside an and-chain that ends in a constant) or a `(u8)`/`(u16)` cast, and `&` and `^` act on each bit independently. Any other use (`xr == 0u`, a store to a register, an ordering compare) observes every bit |
| zero test of a difference against the all-ones constant of the width | `xa = (u32)(u8\|u16)r`, `xb = K = 0xff\|0xffff`, `xr = (xa - xb) & K` mutated to `& (K+1)`, and the only use of `xr` is `zf = (xr == 0u)`: xa <= K, so xa - K lies in [-K, 0] and both masks give zero exactly when xa == K (a negative difference has every bit from the width up set) |
| mask over register bits known to be zero | `R = (R & K) \| (uW)(e);` with the mutant changing K only in bits that an earlier write in the block (`R = Nu;`, or a partial write whose kept bits were themselves known) left at zero, so `R & K` is the same either way |
| register bits overwritten before any read | `R = (R & K) \| (uW)(Nu);` with N changed in bits that later partial writes of R (`R = (R & K2) \| ...` with those bits outside K2, and nothing else reading R) replace before anything reads them, and R is not read by a call; reaching the end of the block with a bit still set leaves R live out |

Width mutants (review a4, 10 Dec): every narrowed access and every widened esp-based access is `unclassified`, because the page-edge planner cannot place an esp access on a page boundary, so no executed state separates a wider or narrower access that faults on one side only. A widened access through a general register is `equivalent` only as `load over-read shadowed by an access to the same bytes`; otherwise it is `unclassified`. The earlier width rows (narrowing cast, store-width cut, following mask, push/pop constant, later stores) were removed.

Anything else is `unclassified`; the measurement reports those separately and samples them. The classifier is an
argument over text, not a proof: a class is only as good as its rule, and each rule has a unit test with a case it
accepts and (for the stores) one it refuses.

### Receipt

`fn_XXXXXXXX.json`: function and VA, address convention, binary SHA-256, `tool_digest`, SHA-256 of the
production source, optimisation levels, seed, `states_requested`, `boundary_states`, `fragment_hook` (true when the
receipt was made with a test mutation hook), per-block rows (instructions, terminator, flags compared and
undefined, x87 depth in and out, `state_kinds`, states, compared, faulted, ambiguous, `taken_counts`, `one_sided`,
join, status, reason), the structural instruction list and one row per structural probe (`structural_checks`),
one row per instruction, every mismatch (block or instruction address, level, state label, item, original and
generated values), `review_items`, `mutants`, totals, a `scope` list, and `complete`.

`accounting_problems(receipt)` is the evidence check and is `consistency_problems` plus `pin_problems`:

- consistency: every instruction in exactly one place; block statuses backed by counts; no block validated with a
  mismatch row, with fewer than `required_compared` states, or one-sided and unreviewed;
- pinned run: `optimisation_levels` exactly `["-O0", "-O2"]`; `states_requested` at least 24; every block ran at
  least 24 random states and all 12 boundary states; a recorded integer seed; no fragment hook.

`complete` is `complete_problems(receipt) == []`, and `complete_problems` enforces the acceptance rule itself, not a
caller's say-so:

- no mismatches (blocks or structural probes), nothing `not_validated`, and `accounting_problems == []` (so a
  receipt that ran nothing, one level, fewer states than the floor, or with a hook is never complete);
- every block marked validated has an empty `join.problems` (added to `consistency_problems`);
- the mutant sample ran, with the pinned count (`MUTANTS`, 20) evaluated; every survivor is classified `equivalent`
  with a mechanical argument, or is accepted by a **bound review** (kind `survivor`, with the survivor's `id`); an
  `unclassified` or `gap` survivor with no review blocks completeness;
- **reviewer identity is bound, not a boolean.** A review (`--reviews FILE`, JSON list) names `block`, `kind`
  (`one_sided`, `unseparated` or `survivor`), `reviewer`, `reason`, `source_sha256` and `tool_digest`. It takes effect
  only when the last two equal this run's production source and tool digest; anything else is a `review_problem`
  and has no effect. Applied reviews are written into the receipt (`reviews`, `survivor_reviews`);
- unbounded `rep` states: a block whose unbounded states matched in fewer than half (the rest ambiguous) is not
  validated (`unbounded_problem`); x87-compare blocks that did not reach all outcomes are counted
  (`x87_outcomes_missing`) and listed.

The receipt also totals the ambiguity by reason (`ambiguous_by_reason`), the condition sites and the unseparated and
vacuous neighbour pairs.

**A stored receipt is not evidence by itself.** A JSON file can be edited, and a hooked or reduced run cannot
be told from a pinned one by a reader who trusts the file. Acceptance must regenerate the receipt itself, from the
production source and the pinned binary, with the pinned parameters, and check the result; the file digest stored
next to the accepted record identifies what was regenerated.

## What the receipt proves

For the function's production source at this tool digest, each compared block (and each terminating jcc/jmp)
behaves as its original bytes do on the sampled states: the same register, flag, stack, memory and x87 effects,
including the production's flag elision; each indirect target expression, argument vector, `__chkstk` adjustment and
`__ftol` conversion in the function computes what the original instruction computes on the sampled states; and the
statically checked call facts hold. A mismatch names block, level, state and item.

## What it does not prove (limits)

Review of 2026-12-10 (Devin SWE-2.1, REJECT; each claim reproduced before the fix; table in the session notes):

- **Equal faults compare by kind only.** When both sides fault with the same Unicorn error kind, no register, flag,
  memory or x87 value is compared. This cannot be tightened soundly (the optimiser may legally reorder stores and
  loads around a faulting access, and the original's SEH-visible context is not modelled). It is now a named review
  item, `state comparison at a fault`, listing every block that had a faulting state.
- **x87 status word.** `fnstsw` is compared on C0, C2 and C3 only; the exception flags and C1 are not modelled by
  the generated code and not compared (review item `x87 status word exception bits`). x87 NaN results compare by
  sign only, not payload or quiet bit (review item `x87 NaN payload`, on every block with x87 outputs).
- **Review items are enforced at acceptance, not by `complete`.** `complete_problems` is a statement about the
  receipt's own evidence; rule item 6 (each item accepted by a named reviewer; the gate discharges none) is enforced
  by the coverage policy: a receipt with any review item needs a `structural_review` naming reviewer and reason, bound to the
  source, the tool digest and the digest of the exact item list, at derivation and again at acceptance.
- **Mutant sample thinness.** A sample in which the compiler rejected more candidates than were evaluated is not
  complete (`mutant_sample_problems`).
- Conditional writes (`cmovcc`) are read-modify-writes for every classifier scan (they were invisible to it, which
  let a flipped `cmov` condition be called dead dataflow); a narrowed access is never classified equivalent (it can complete where the original straddles an unmapped page,
  and the page-edge planner cannot place an esp-based access on a page edge); the narrowing rows of the class table
  therefore apply to widening only, and a narrowing survivor stays unclassified; a partial-register write zeroes only
  the fields it contains (`mov al,0` no longer makes `ah` zero).

- **A block is compiled alone.** Optimisation effects that span blocks or the whole function at `-O2` (inlining,
  cross-block register allocation, dead-store removal across blocks, the optimiser using undefined behaviour it
  can see only with both blocks present) are seen only by the gate on the whole function. The lockstep level of
  `-O2` is the optimiser acting on one block with unknown inputs.
- **Unicorn is the only reference.** The original side is Unicorn 2.1.4 (QEMU), not silicon. x87 rounding,
  denormals, NaN payloads, the `fistp` indefinite value and the status word are what QEMU does. Flags the
  architecture leaves undefined differ between CPU generations and are not compared; a branch that reads one is a
  named review item, so a program that depends on a particular CPU's undefined flag is outside this evidence.
- **Rare templates rely on the template oracle.** Sampling covers a template in a function only if some state
  reaches it; a template whose behaviour needs an input random and directed states do not produce (a particular
  string, a table entry, a sentinel, a valid pointer chain) is exercised by the oracle suite and the gate, not by
  this receipt. Directed states raise the odds of equality and boundary conditions; they do not cover paths guarded
  by data.
- Everything on the `review_items` list: the result and width a `ret` returns, what follows a call (result capture,
  `ecx` residue), the callee itself, tail transfers, the inferred convention of an indirect call, the `eax` left by
  `__chkstk`, the table contents and default case.
- Consistency across blocks beyond the join checks: the generator refuses inconsistent stack depths, but the
  receipt does not test them; the x87 depth after a structural instruction is re-derived from decoded effects, not
  observed.
- The entry and return plumbing (`frame[]`, `esp` setup, argument stores, return width).
- Behaviour that depends on specific memory contents (above), `PF`, `AF`, segment overrides (not generated), and
  the FPU status word outside C0, C2, C3.
- **Over-reads and over-writes through addresses the planner cannot place** (an absolute address, a fixed stack slot
  beyond the page-edge placements): demand paging makes the extra bytes exist, so a widened access reads or writes
  bytes the original does not, and the comparison sees only what the access changes. Page-edge states expose it for
  register-based accesses; the classifier accepts it as equivalent only for esp-based accesses with a stated cut
  (narrowing cast, store width, mask). Anything else is an `unclassified` survivor.
- **Parity (`PF`) conditions** (`jp`, `jnp`, `setp`) are not separated; none occurs in the generated corpus.
- That a mutant sample of 20 finds every checker gap. It estimates the checker's power on this function; it does
  not bound it.
- Condition-directed states reach a branch direction by solving backwards through `mov`, `lea`, `add`, `sub`, `and`,
  `or`, `xor`, `movzx` and shifts with a bounded fallback search; a feeder with another definer (`sar`, `imul`), an
  address the harness cannot poke, or a register range the block itself limits (`setcc`) leaves the branch one-sided
  and named. A branch whose direction needs data the block reads from memory that is only ever written by a
  predecessor is covered only through the incoming-flags states.
- The survivor classifier is argument over text. An `unclassified` survivor is a gap or an unproven equivalent; the
  measurement lists the groups.

## Acceptance rule (implemented 2026-12-10, awaiting its review)

A marked transliteration (`cmre-form: mechanical`, header digest equal to `TOOL_DIGEST`, ADR 0028 items 1, 2, 4,
5 and 6 satisfied) may be accepted without meeting the 0.6 coverage bar when all hold:

1. **Regenerated receipt.** Acceptance runs `check_function` itself on the exact production source (its SHA-256 and
   the tool digest match), with the pinned parameters, and does not read a stored receipt as evidence.
2. **Pinned parameters.** Levels exactly `-O0` and `-O2`; 24 random plus the whole boundary set plus the directed
   states in every block; a recorded seed; no hook; `accounting_problems == []`.
3. **No mismatches** in blocks or structural probes, and every block `validated`; or every non-validated block is
   named in the receipt with a reason and a named reviewer accepts that reason.
4. **Both jcc directions** seen in every terminating jcc, **and every condition separated from its neighbours** (or
   shown vacuous in the receipt), or the block is named by a bound review (reviewer, reason, source and tool digest).
5. **Mutant sample** of at least 20: every mutant killed, or each survivor classified `equivalent` with a mechanical
   argument in the receipt, or accepted by a bound review. An `unclassified` survivor is a checker gap or an unproven
   equivalent and **blocks acceptance** (it makes `complete` false); it is not a documented residue. A function with
   such a survivor stays below the rule until a state kills the mutant or a reviewer binds an argument.
6. **Structural items listed**: the `review_items` of the function are attached to the acceptance record and each
   is accepted by a named reviewer (the gate discharges none of them).
7. **Gate at zero mismatches** on every available input. The coverage figure is still reported; only its bar is
   replaced by items 1 to 6.
8. The regenerated receipt's digest is stored in the accepted record next to the tool digest (ADR 0028 item 7).

Reporting follows ADR 0019 (mechanical C).

### Wiring (2026-12-10)

The rule is a third coverage-policy basis, `block-lockstep/1`, in `cmre/coverage_policy.py` (not a harness module),
reached through the existing ADR 0018 route, so `cmre accept` needs no change:

- **Derivation.** `cmre coverage-policy lockstep fn_X [--write] [--reviews FILE]` takes the C in `recovery/c`, requires
  the gated source to be the file, marked mechanical, generated by the current tool digest and byte-identical to a
  fresh `translit.generate`, requires the gate to pass at both levels with no mismatch and a coverage below the
  default (at or above it: `not-needed`, nothing written), regenerates the receipt (`check_function` with the pinned
  levels, 24 random states, seed 1, 20 mutants, the given bound reviews) and requires `complete_problems == []`. A
  source with any register-exact bridge call (ADR 0030) never has a complete receipt: lockstep does not compare, probe
  or mutate the bridge's handoff, so such a source is accepted only at gate coverage. Only
  then does it write the entry and the hint bar, both at the gate's measured coverage (floor above zero).
- **Entry.** Source and harness digests, inputs digest, dependencies and profile as for every ADR 0018 entry, plus
  `tool_digest`, `receipt_sha256` (the digest of the whole regenerated receipt), and a summary: levels, states, seed,
  mutants, totals, `review_items` and the applied `reviews`. The entry is the acceptance record that carries the
  receipt digest (item 8); the ledger record is written by `recover.accept`, a harness module, and is unchanged.
- **At acceptance** (`accept_blocker`, item 1): the source must be the gated file, marked mechanical, headed by the
  entry's tool digest which must be the current one, byte-identical to a fresh generation, and the checker runs again
  with the entry's bound reviews. The new receipt must pass `lockstep_receipt_problems` (pinned parameters, no hook,
  recorded seed, the source and tool digest, review items present, `complete_problems == []` recomputed by the
  checker, not read from the file) and its digest must equal the entry's. Any difference refuses the acceptance.
  Nothing reads a stored receipt.
- **Verify** (`check`): the stored entry must be bound as the others are (source, harness, inputs, floor at or below
  the accepted coverage) and must record a complete pinned run with review items; the file must still be marked
  mechanical and carry the entry's tool digest. Verify does not regenerate.
- **Driver.** `scripts/cmre_translit_accept.py --lockstep` derives the policy after writing the source and before
  `cmre accept`; a policy that cannot be derived ends the function with the source removed, a refused accept removes
  the policy again, and the evidence row records the receipt digest.

- **Item 6 (round 3).** Every review item goes to the named structural reviewer. The second route of the
  rule text, "covered by the gate", is not implemented: an original-only replay of the gate's cases is a union over
  cases (a call and its return address from different cases), includes budget-inconclusive cases that were never
  compared, is bound to the gate only by a rounded coverage and a 40-address list, and reaching a ret does not show
  the width or the callers' use of the value (the gate compares the width the semantic profile assumes). The code that
  tried it was removed. The structural review's `items_sha256` is the digest of the full item list and it carries one
  `ok` verdict per item.
- **Derivation reads the gate's own fields.** A C gate reports `fail` when coverage alone is below the bar, so
  `lockstep_policy` recomputes the conditions from each build's result (mismatches, inconclusive cases against half the
  cases, code executed as data against `CODE_AS_DATA_LIMIT`, a level that did not run, contract problems) and accepts
  a result whose only failure is coverage.
- **Review packet.** `cmre coverage-policy lockstep fn_X --packet` writes, under `CM0102/Analysis/cmre/lockstep-packets/`,
  a Markdown file with each item (address, the original instructions around it, the generated C for them, what
  must be true) and a `verdicts.json` template bound to the source, tool digest and open-item digest, which
  `--structural-review` consumes. `--source FILE` runs any of these as a dry run on a candidate C file (never with
  `--write`).

Consequences of the wiring: any later edit under `cmre/` changes the tool digest, so an entry made before it is
refused at the next acceptance or refresh until re-derived (the generated source then carries the old digest too);
a refresh of an accepted record regenerates its receipt again (the same cost as the first derivation, hours for the
largest functions); a function whose hint bar is already at its floor needs no gate change.

## Measurement (2026-12-08, scratch run, not retained evidence)

All 280 functions of the 8 Dec generation, run from the committed tree `97d4261` (the ADR text changed after it; no
file under `cmre/` did, so the tool digest is the same): 24 random, 12 boundary, constant-seeded, alias,
condition-directed, page-edge and stack-window states per block, `-O0` and `-O2`, 20 mutants per function, seed 1,
22 worker processes. Per-function time 72,089 s in total (the two largest, `fn_00738d50` and `fn_004b4850`, took
4,927 s and 4,832 s); wall time was about 100 minutes under load from other agents. The survivors were classified with the
final classifier from the receipts.

| Functions | Run | Refused now | Blocks | Validated | Mismatched | Not validated | Structural probes | Structural mismatches | Complete functions |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 280 | 277 | 3 | 16,249 | 16,178 | 0 | 71 | 6,186 | 72 (42 functions) | 150 |

The previous commit (`3192229`) reported 16,234 validated, 15 not validated and 223 complete. The 71 not validated
blocks are the cost of the stricter rule, and the complete count fell for two reasons: blocks now need condition
separation, and `complete` now also requires every survivor to be classified equivalent with an argument. (The
earlier figure of "88 of 277" in the Consequences text was the count before the one-sided round; 223 was the count
at `3192229`.)

- 1,505,672 block-states; 0 block mismatches at either level; 0 join violations; 0 joins not shown; 0 accounting
  problems.
- **Condition separation:** 5,272 condition sites (jcc, setcc, cmovcc). 1,816 neighbour pairs are vacuous with a recorded argument. 80
  pairs in 63 blocks are unseparated and make those blocks `not_validated` ("condition terms not separated"); they
  are the main part of the 71. Typical shapes: a compare against a register or memory word the planner cannot move
  (so `e` against `be` is not separated), a `setg` result tested for zero, `lea` results tested with `test`.
  Each is a planner gap (or an unreachable tuple the argument rules do not yet state), named in the receipt, and
  none is accepted without a bound review.
- **After the review of `784b0b7`** (no re-run; the condition report was recomputed offline from the receipts'
  observed tuples with the corrected zero rule, which needs the production trace only): the zero operand counts only
  for a write of the whole register, so `mov bl,0; cmp eax,ebx` is no longer vacuous. The corpus held no such false
  case: the figures move from 1,816 vacuous pairs, 80 unseparated pairs and 63 unseparated blocks to **1,820, 76 and
  59**. The four additions are byte compares against a byte register zeroed in the block (`cmp al,bl` after
  `mov bl,0`), which the old rule (32-bit registers only) missed; those 4 blocks would leave `not_validated`
  once re-run (block status was not re-run). The other `_reachable` rules were audited for partial-register and
  operand-width mistakes (`test`/`and` mask top bit uses the first operand's width; `cmp`/`sub`/`neg`/`add`/`inc`/`dec`
  zero-result and `fcomi` rules hold at every width) and need no change.
- **One-sided jcc:** 5,228 of 5,241 terminating jcc blocks take both directions; 13 blocks in 11 functions do not
  (10 never taken, 3 always taken): address outside the pokeable range 4, memory operand without an effective address 2,
  definer `sar` 2, `imul` 1, operand range limited by an `or` mask 1 or by `setcc` 1, address depends on `esp` 1,
  partial register overwrite 1.
- **Ambiguity (S5):** 23 discarded states (was 3,580), all "harness range". The 3,474 "original block accessed its own
  code bytes" states came from seeding the branch-target constants of the block (the label addresses inside the
  function) into registers, which made the original read its own code. Branch-target and in-function code constants
  are no longer seeded as data values.
- **Unbounded rep:** 306 unbounded states, 297 matched, 9 ambiguous; exact-count reps (immediate counts up to 4,096)
  are compared in full. 22 blocks have an x87 compare; 10 of them did not reach every outcome (equal, less,
  greater, unordered), and are counted in `x87_outcomes_missing`, not hidden.
- **Structural mismatches: 72, all from the static checks, unchanged** (42 call sites in 17 functions are the
  generator's argument-count defect; 30 call sites in 25 functions pass only `ecx` where the callee reads `ecx` and
  `edx`). The executed probes found none.
- **Mutant sample:** 5,480 evaluated, 5,128 killed, 352 survived (93.6% killed, was 93.0%). 422 candidates were
  rejected by the compiler and are outside the denominator (killed / (killed + survived)); counted as unkilled they
  would give 5,128 of 5,902, 86.9%. By diagnostic: `-Werror=uninitialized` 247, `-Werror=unused-label` 109,
  `-Werror=tautological-compare` 60, `-Werror=overflow` 6. These are `-Werror` rejections of mutants that do differ
  from the original (a dropped definition leaves a variable uninitialised, a flipped comparison becomes constant,
  a dropped branch leaves a label unused); they are excluded because the gate would reject the same text, not
  because they are equivalent.
  Survivors by verdict: **263 equivalent**, **89 unclassified**.
  - Equivalent: 192 swaps of independent statements; 20 swaps of accesses to disjoint memory; 19 dead dataflow; 11
    bit 0 of a left shift; 7 load over-reads cut by a narrowing cast (esp-based only); 3 remainder slots; 3 store
    width changes rewritten by later stores; 2 masks on a known zero; 2 pops after a small push; 1 each of stored bytes
    rewritten later, self assignment, load narrowed under a mask, swap whose only dependency is dead.
  - **Closed since `3192229`:** the 36 "over-read" survivors dropped to 7 (those at esp) plus 18 widened loads through
    non-stack addresses that are now unclassified and block acceptance; the `rep stosd` count survivors are gone
    (seeded errors S17 and S18 are killed); `fs` swaps and `push -1` rewritten by a later store are now classified.
  - Unclassified, 89, each blocking (none is called equivalent without a rule):
    - 34 constant changes in flag-feeding masks and the overflow term (`xr = (xa - xb) & K`, `(xa & xb) & K`,
      `of = ... & 0x8000u`): for example `fn_0092ae60 0x92b065` `0x8000` to `0x7fff` in the overflow term, and `fn_005a2b30`
      `& 0xffffu` to `& 0x10000u`, which is equivalent only because the operand is a zero-extended 16-bit load
      compared against 0xffff (an operand-range argument the classifier does not state). **Checker gap or unproven
      equivalent**; blocks acceptance.
    - 3 address constants in `fn_00945038` (`ebp + 0xffffffd8` to `0xffffffd9`): **gap, no argument yet** (an address one byte
      off that no drawn state distinguished).
    - 18 widened loads through non-stack addresses (`xa = M8(ad..._0)` to `M16`, an absolute global): the page-edge
      states place register-based accesses only, so this class is the documented limit above. **Blocking.**
    - 9 narrowed pushes (`M32(esp) = pv` to `M16(esp) = pv`) not shown rewritten later: **blocking**.
    - 19 swaps of dependent statements (a store against an `eax` update of the same byte, a push against a load
      from the image) and 5 drops and 1 `cond` (`(s32)eax < 0` to `<= 0` in a sign-extension idiom that
      is equivalent only when `eax` is non-zero in every reachable state, not proven): **blocking**.
  `complete` is false for every function with one of these (127 of 277 functions carry at least one blocking item,
  a blocking survivor, an unseparated condition, or a mismatch).
- Seeded errors (reviewer's 18, `seeded.py`): 17 of 17 real errors are caught at both levels; S14 (`add al,cl` with
  a 16-bit mask, where `cl` is only 0 or 0x20) is equivalent and survives. S7 (`jbe` to `jb`) is caught through
  condition-directed states (2 mismatches), S17 and S18 (rep counts 0x11 and 0x08) through exact reps.
- The 3 refused functions (`fn_004515a0`, `fn_007a5380`, `fn_0094a913`) are unchanged.

## Measurement 2026-12-10 (pool of gate passes below the bar; scratch run)

Main `935f519`, tool digest `6ba300b5e2997144`, base inputs the 490-function pool of the 10 Dec variadic run:
the 26 functions that pass the gate with no mismatch below 0.6 coverage and have no accepted C (36,868 body bytes).
Pinned parameters (`-O0` and `-O2`, 24 random plus boundary plus directed states, 20 mutants, seed 1), 5 worker
processes. "After" loads the changed `translit_lockstep.py` of this branch over the same package, so the tool digest
in those receipts is the main one; the rules below are the only difference.

| Run | Complete | Unseparated condition only | Unclassified survivor only | Both | Rep clamp (review needed) | Refused |
| --- | --- | --- | --- | --- | --- | --- |
| Before | 15 fn, 24,054 B | 4 fn, 5,674 B | 4 fn, 1,590 B | 1 fn, 3,548 B | 1 fn, 1,647 B | 1 fn, 355 B |
| After | 22 fn, 30,167 B | 1 fn, 1,151 B | 0 | 1 fn, 3,548 B | 1 fn, 1,647 B | 1 fn, 355 B |

The seven functions that became complete (6,113 B): `fn_005fee50` and `fn_008e7f70` and `fn_005b8dc0` (the three
vacuity rules: `lea`+`cmp` constant offset, `setcc`+`test`, `and`+`test`), and the four survivor-only functions
`fn_00473fb0` (absolute-address load widened inside its page), `fn_005a2b30` (sentinel compare), `fn_005e7f60`
(two register-bit survivors) and `fn_007957b0` (an unread result bit). Gate and receipt receipts for each are under
`CM0102/Analysis/cmre/lockstep/track-a-20261210/{base,after}` (local, not published).

What stays blocking, unchanged and unclassified rather than called equivalent:

- `fn_004db5c0`: a `setl al; test eax,eax; je` (the test reads `eax`, whose upper bits are unknown, so the sign is
  open) and a branch whose flags come from two instructions (`add eax,4; dec edx; jne`: the planner sets the
  operand of the last flag writer only, so `ne` is not separated from `a`); and a widened load
  (`M8(edi+0x3d)` to `M16`) whose extra byte a later load reads but with stores through other registers in between,
  which this ADR does not treat as shadowed (the stores could fault first, with a different kind). A state that
  aims such a store at the guard page would kill the mutant; none exists yet.
- `fn_005d6d10`: `lea eax,[esi+eax*2]; cmp esi,eax; jae`: `a` needs `zf=1`, which needs the pre-`lea` register at 0 or
  0x80000000; the planner solves an `lea` operand only with scale 1.
- `fn_007763b0`: a `rep` count that comes from outside the block is compared up to 12 only (`rep_clamped`); a bound
  review is the route today.
- `fn_0094dbe1`: the generator refuses it.

Per-survivor classes of the 8 Dec 89 (flag-feeding masks 34, address constants 3, widened loads through non-stack
addresses 18, narrowed pushes 9, dependent swaps 19, drops 5, one `cond`) could not be re-measured here (those
receipts were scratch and are gone); this pool held 6 unclassified survivors, 5 of which now classify and 1 does not (`fn_004db5c0`, above).
The address-constant, narrowed-push and dependent-swap groups did not occur in this pool and have no rule yet.

## Consequences

- Generated functions that pass the gate with no mismatch but sit below the coverage bar become candidates
  without input authoring only when the receipt is complete; at this measurement 150 of 277 are, and the rest are
  held by unseparated conditions, unclassified survivors or structural findings that need a reviewer.
- The structural check found a generator defect the gate did not; fixing `cdecl_count` is a generator change
  with its own review and changes `TOOL_DIGEST`.
- Any change to `cmre/` or `recovery/include/` changes `TOOL_DIGEST`, so receipts and the oracle receipt
  must be regenerated together.

## Alternatives considered

- **Fragment-mode oracle on each block** (re-emit with `oracle=`): different liveness from production and
  a refusal class (`flags of esp adjustment are live`) that production does not have; rejected for the reason in
  "Design question".
- **A multi-entry emission of the whole function**: tests the production control flow, but needs a second
  emitter mode and cannot start a block from arbitrary random state without the same slicing.
- **Whole-function lockstep with inputs**: that is the gate; its coverage is what limits acceptance today.
- **Symbolic equivalence per block**: stronger, but needs the template semantics twice and a solver; the
  sampled comparison reuses the oracle's machinery.
