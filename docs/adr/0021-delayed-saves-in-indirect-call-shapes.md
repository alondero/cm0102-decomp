# ADR 0021: Delayed callee-saved pushes are not indirect-call arguments

Status: proposed (2026-12-04). Engineering change under
[ADR 0011](0011-engineering-decision-rights.md); harness release under
[ADR 0007](0007-harness-releases.md), pending independent review.

## Context

The semantic indirect stop ([ADR 0002](0002-semantic-c-profile.md#amendment-indirect-stops-2026-10-19-chosen-by-the-project-owner))
compares the dwords the original listing pushes for an indirect CALL or JMP.
`semantic.indirect_calls` counts them back to the previous transfer, label,
cleanup or prologue and excludes callee-saved pushes, but only in the prologue.
ADR 0002 relies on the count falling short, never over.

MSVC sometimes delays a save until just before a call's argument pushes. In the
competition stage builders (`fn_00426720` and 13 peers, work blocker
`indirect-delayed-save-as-argument`), `push ebx` at 0x00426785 directly precedes
the four real arguments of `call [edx+0x3c]` at 0x004267d8, and `pop ebx` later
restores it. The descriptor counts five arguments, so the fifth compared word is
the caller's EBX. A faithful C build passes four arguments and the gate reports a
mismatch no translation can remove. `fn_0040f8a0` passed only because a loop label
between its save and its call cut the window short.

## Decision

`semantic.indirect_calls` also treats a non-prologue `push REG` of EBX, ESI, EDI or
EBP as a save, not an argument, when all of these hold in the listing:

1. no instruction at a lower address writes the register or a sub-register
   (ENTER counts as writing EBP, which capstone does not report);
2. no direct JMP, Jcc or LOOP at or after the push targets the push or an earlier
   address, so every path to the push runs through lower addresses only;
3. no label at or before the push lacks a direct branch to explain it (a
   jump-table case), and no indirect JMP lies at or after it;
4. a `pop REG` follows at a higher address;
5. it is the register's first such push, and the prologue did not already save it.

At such a push the register still holds the caller's value on every path, and a
pop restores it: compiled code saves it there. The rule only removes words from
the comparison, so the count again falls short, never over. Like a prologue save,
a delayed save is not an argument push for the ECX decision either: `mov ecx, esi;
push ebx; call [eax+0x3c]` passes ECX as the object.

The rule assumes every callee preserves EBX, ESI, EDI and EBP, as MSVC code does,
and that code is entered only at the entry or through a branch or label in the
listing. A C++ catch continuation is entered from its funclet without either.
None of the 33 changed functions has one: 20 register `__CxxFrameHandler` with a
FuncInfo (magic 0x19930520) whose try-block count is 0, and 13 register no
exception frame.

## Evidence

A scan of the 1,216 lifted functions containing an `0xff`-opcode instruction
(old against new descriptors over `recovery/lifted`) changes 33 functions, one
site each, all as argument-count drops; none changes the ECX decision. The 14
blocker-family members drop from five to four. Sites with a known import arity
confirm the new count: 0x009489c2 `GetVersionExA` (1, was 2), 0x007a1793
`GetProcAddress` (2, was 3), 0x0068d558 `PeekMessageA` (5, was 9: all four saves
delayed past an early branch). 0x0094a565, CRT assembly bracketing a funclet call
with `push esi`/`push edi` … `pop edi`/`pop esi`, drops to 0.

`tests/test_cmre_semantic.py` holds the family shape, the ECX decision after a
save, and the near misses: register written before the push (MOV, partial write,
CMPXCHG, ENTER), no later pop, a JMP or LOOP back-edge to the push, an unexplained
label, a later indirect JMP, a register the prologue saved, and a second push of
the same register.

The scan script and its result are retained locally (they read the supplied
executable) under `CM0102/Analysis/cmre/harness-releases/adr0021-delayed-saves/`:
`delayed_impact.py` (SHA-256 fb264a90…b021e1) and `impact2.json` (9afac526…7eb56).

An independent review (Sonnet subagent, 2026-12-04) accepted the rule with
changes: LOOP back-edges and ENTER's EBP write were missed, and the ECX claim was
overstated. `_direct_target` now treats LOOP as a branch, `_writes` adds ENTER's
EBP write, and the ECX paragraph above replaces the claim. The scan result is
unchanged, and a confirmation review accepted the fixes.

## Consequences

- Fewer words are compared at 33 sites and nothing else changes, so a comparison
  can only lose a word that a saved register occupied. The release is gated by
  re-testing the accepted C and lifted tiers of the 33 functions, not by a full
  revalidation.
- Parked candidates whose only mismatch was the saved register become eligible;
  the farm re-gates them after `cmre work retry` releases their holds.
- Hand-written assembly that pushes an unwritten callee-saved register as a real
  argument and pops the same register later would lose that word from the
  comparison. Compiled code does not pass a register's caller value as an
  argument, and no scanned site does so.
