# ADR 0020: Replay leftover stack bytes that original callees read

Status: proposed (2026-12-04). Engineering change under
[ADR 0011](0011-engineering-decision-rights.md); harness release under
[ADR 0007](0007-harness-releases.md), pending independent review.

## Context

On 4 Dec 2026 eight Sonnet workers on lift-proven parked functions accepted none.
Five failed only because an original callee reads stack bytes it never wrote in its
own frame: leftovers of an earlier, finished call. `fn_00493ee0` reaches the date
routine at 0x0054bef0, which reads such a slot; `fn_008f9a20` and `fn_00796340`
callees copy uninitialized scratch into heap objects. The leftover values depend on
the frame layout of the function under test. The fidelity rules forbid shaping C
code generation to match it, so a faithful C build hands the same callee different
bytes and the gate reports a mismatch.

The dead-stack rule ([HARNESS.md](../agent/HARNESS.md#dead-stack-reads-in-c-comparisons))
covers only reads below the live ESP. It waives a case without coverage and caps
waivers at 2% of cases. The rejected branch `tooling/stale-stack-waiver-20261204`
extended it to live-frame reads with an ESP-rise rule. Review rejected it: a frame
that frees and reallocates its own slot was classified stale, as were bytes written
by an instruction that also moved ESP and writes that straddled the stack bottom.
Even with the waiver, only 2 of 14 measured candidates passed, because waived cases
give no coverage and the cap stops the rest.

## Decision

A semantic-profile C case that is still a mismatch after every other rule is
re-checked with the original's leftovers replayed
([HARNESS.md](../agent/HARNESS.md#stale-stack-replay-in-c-comparisons)):

1. **Staleness is activation-aware.** An activation runs from the instruction after a
   near CALL until ESP rises above its entry. Each stack write takes a sequence
   number. A byte is stale when its last write precedes the start of the innermost
   live activation whose entry lies above it, or when it was never written. A write
   inside the same activation is never stale, however ESP moved in between.
2. **Only shared code is recorded.** Reads by original image code outside the
   function under test and outside the CRT stack probe are recorded on a re-run of
   the original that must reproduce its first run exactly.
3. **Replay is strict.** The C re-run must meet the same reads (EIP, size, each
   stale byte's offset from its owning frame, stale-byte mask) in the same order.
   It receives their stale bytes before each read executes. Every record must be
   consumed and no other stale read may occur.
4. **Only layout is replayed, never values.** Each recorded stale byte carries its
   last writer. A byte is replayable only if it was never written in the run, or if
   an original instruction outside the function under test wrote it and the C run's
   own execution of that instruction (same EIP, same offset from that writer's
   frame, same occurrence) wrote the same byte. Bytes written by the function under
   test, by excluded code or by host import emulation are never replayed.
   Exception: a callee's save of a callee-saved register (`push ebx/ebp/esi/edi`,
   `enter n,0`) that pushes the value the register held when that callee started is
   layout. It needs only the same save to have run, whatever value it saved. A push
   of a register the callee already changed (for example `mov ebx,ecx; push ebx`)
   stays a value (second review, 2026-12-04). Those registers' contents at a call are the caller's register
   allocation. C does not define them, the fidelity rules forbid steering them, and
   the gate compares them only at the function's own return. ECX (thiscall
   receiver), EAX and EDX (custom-convention arguments) and `pushad` stay values.
5. **Full comparison, full coverage.** The case passes only if the complete
   normalized result, and x87 state when compared, then equals the original's. It
   then counts toward coverage and is reported as `stale_replay_cases`.

Leftovers are treated as inputs supplied identically to both runs, the same status
the harness gives random register and arena contents. They are not waived.

## Why this is sound enough to accept

- A C translation that writes a byte where the original left a leftover, or leaves a
  leftover where the original wrote, changes the stale mask or sequence. The replay
  is then incomplete and the original mismatch stands.
- Reads by the function under test itself are never replayed. If the original
  depends on its own leftovers, the C must reproduce that or the case stays a mismatch.
- Import arguments, return values, faults and non-stack memory are compared after
  replay exactly as before. Leftovers that change control flow or arguments are
  replayed into the same callee code, so an observable difference introduced by the C
  still shows.
- A value the C feeds an earlier callee (an argument or an argument register) is
  not hidden. If the C supplies a different value, the C
  run's writer produces a different byte, and replay is refused. The first review
  (2026-12-04) reproduced this false pass in a version without writer provenance:
  `mov ecx,0x55` instead of `0x7b` before a callee that parks ECX in a dead slot.
- Accepted loss from the save exception. A wrong value in a callee-saved register
  that is dead after the call shows nowhere else. If original code copies that
  saved register into compared memory, replay hides the C's different register
  value there. This is the bug-preservation case: the original's output then
  depends on its register allocation, which faithful C cannot reproduce. A register
  that is live after the call is still compared at its later use and at the
  function's own return. A callee that reads ESI/EDI as an input still shows a
  defect through its compared outputs, because replay changes only the stack copy.
- A replayed saved EBP is the original's stack address. A reader that dereferences
  it reads the C run's stack at that address, which normally mismatches.
- Remaining blind spot: in the root frame, offsets are not compared, so a C that
  hands a callee a different slot of its own frame still passes, provided that slot
  also holds a leftover of the same writer with the same value. Both slots are then
  uninitialized storage whose content the same original instruction produced. Any
  later use of either slot by the function itself is compared as usual.

## Release scope

Replay runs only for cases whose verdict is already `mismatch`. Accepted tiers have
no mismatches, and lifted (`exact`) and `abi` runs never record or replay. With
tracking off the emulator executes the same hooks and produces the same `Result`
values, apart from two new fields that default to empty. Already-accepted evidence
therefore cannot change. The release record states how the harness identity change
was cleared.

## Measured effect

Measured 2026-12-04 with the candidate harness against the main checkout's
local data, on 16 unaccepted C candidates whose first mismatch was in memory,
registers or events after an original callee. The main harness fails all 16.

- Passes at -O0 and -O2 with replay: `fn_00493ee0` (2,236 B, 46 replayed cases;
  leftover from callee 0x007ff270's `push ebp`) and `fn_0078a5b0` (458 B, 15;
  callee 0x0078ac90's `push esi`).
- The first, unchecked version also passed `fn_008f9a20` and `fn_00796340`.
  Under writer provenance their leftovers come from CRT formatting code (0x00948429
  `push [esp+0x1c]` and 0x00947eb3 `mov [ebp-8],ecx`). Those writes store values
  that differ between runs, probably stack addresses that follow layout. They stay
  mismatches, the same stack-address family as below.
- Replay applied but other mismatches remain: `fn_00755860`, `fn_00738d50`,
  where the HeapAlloc size argument is derived from a stack address, which is
  a different family.
- No replay (the stale read is in the function's own code, or the mismatch is
  not a stale read): `fn_004691d0`, `fn_005b0d80`, `fn_00564080`,
  `fn_004b0b80`, `fn_00724520`, `fn_00744f80`, `fn_00470400`, `fn_007f9d10`,
  `fn_005b0b60`, `fn_007a05d0` (coverage only).

Replay is inert for every case that does not already mismatch, so passing
records are unaffected and no revalidation sweep is needed (ADR 0007 scope:
inertness argument plus the targeted gate above).

## Consequences

- Original-callee leftovers no longer block faithful C. Functions whose own code
  reads leftovers (for example `fn_00564080`, which returns a stale upper EAX) still
  need another route.
- Each mismatching case costs one more original run and one more C run per build, with
  a Python hook per instruction while tracking.
- Reports and acceptance records gain `stale_replay_cases` / `stale_replay_examples`.
