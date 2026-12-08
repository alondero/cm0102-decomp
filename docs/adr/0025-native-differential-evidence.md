# ADR 0025: Native in-situ differential cases as gate evidence

Status: proposed (2026-12-06). Engineering change under
[ADR 0011](0011-engineering-decision-rights.md); it changes what acceptance
reads, so it needs an independent review and a harness-release decision
([ADR 0007](0007-harness-releases.md)) before any ledger depends on it.
Until then native results are diagnostics only.

## Context

On 2026-12-06 the C gap was 591 functions (953 KB of inventory body bytes,
`cmre pipeline survey`). Almost none of it is limited by translation: the
per-function Unicorn gate cannot reproduce the environment those functions
run in, or cannot reach enough of them.

- 315 held functions (417 KB) carry about 70 named blocker families. Most
  describe the emulated environment, not the C: CD and drive checks,
  file-search and ReadFile outputs, missing real virtual entries, nested
  callee faults on synthesized state, execution budgets, live x87 state at
  entry, incoming register values.
- Big dispatcher and screen functions stay far below 0.6 coverage on
  synthesized and captured inputs. Captured inputs replay with stubbed import
  results, so they lose the paths that follow an import (ADR 0009).
- 49 functions of 4 KB or more hold 59% of the gap.

The native hybrid tooling ([ADR 0022](0022-native-hybrid-executable.md))
already runs compiled C inside a copy of the real game under a debugger.
Two measurements on 2026-12-06 (local evidence in
`CM0102/Runtime/native-cov-20261206/` and `native-ab-20261206/`):

1. **Reach and coverage.** One-shot INT3s on all 288,269 decoded
   instructions of the gap functions, during a scripted run that loads the
   reference save and presses Continue for two to four game days: 272 gap
   functions (460 KB) executed; 143 (162 KB) reached 0.6 of their
   instructions natively; 46 (46 KB) of those are below 0.6 in every
   emulator record. Examples: `fn_0082a9c0` 0.02 emulated, 0.44 native;
   `fn_005cccd0` 0.03 vs 0.70; lift-blocked `fn_006f09f0` 0.67 native.
2. **In-situ A/B.** At a sampled entry the debugger stops the other threads,
   snapshots every committed writable byte (about 200 MB) and the thread
   context, runs the original to the caller's return address, restores the
   snapshot, runs the candidate C from the same state, compares, and
   continues the game from the original's post state. About 1 s per sample;
   the game played on normally. `fn_006c54a0` (held by the emulator on an
   original-stack-address artefact) matched on 17 of 17 real calls; two other
   candidates showed genuine semantic differences (`fn_004c7ac0` draws a
   different number of random numbers; `fn_008dc370` writes different heap
   bytes); `fn_00564080` returns a different upper half on its error path.

## Decision (proposed)

A **native case** is one sampled real call of a function inside the pinned
original game, compared by the in-situ A/B protocol below. Native cases join
the emulator cases of the same gate run.

1. **Protocol.** Original first, then candidate, from a byte-identical
   snapshot of all committed writable memory and the full thread context
   (integer, x87, debug and extended registers), with every other thread
   suspended, including any created during the sample. The candidate image is
   the pinned executable plus a `.cmre` section holding only the candidate's
   compiled code (gate flags, no entry patch); callees are always original
   instructions. After the comparison the game continues from the original's
   post state, so later samples see only original behaviour. A sample whose
   committed writable layout changes during the original's run (heap growth,
   `VirtualAlloc`, decommit, stack growth), whose original run stores to writable mapped
   (file or shared) memory, or whose snapshot cannot be taken or restored, is
   not a case. Mapped views are watched, never restored, since writing them
   back would itself be an external effect; a candidate-only store to one is a
   difference and, being irreversible, stops sampling for the run. Mapped
   stores are detected by net byte change, so a store that restores the old
   value is not seen. A layout change in the candidate outside its own stack
   cannot be rolled back, so it also stops sampling for the run (stack pages
   the candidate commits lie below the restored ESP and stay dead stack); a restore that leaves memory in neither the
   original's state nor a recoverable one ends the run, and nothing after it
   counts.
2. **Comparison.** The gate's semantic contract
   (`difftest._normalize_semantic`): declared return registers with the
   int8/int16 masks, callee-saved registers, FPU control word, stack depth and
   ST(0) for float returns, the ordered import-call events with stack-address
   arguments canonicalised, the sequence of exceptions raised, including the
   game's own INT3s (with the gate's fault detail for access violations:
   access kind, canonical data address and access size decoded from the
   faulting instruction), and every
   writable byte except the dead stack below the final ESP and the callee's own
   incoming argument slots (sized from the candidate's declared convention).
   Dwords that point into the sampled thread's stack are canonicalised as the
   gate's STACK_MARK. Caller frames above ESP are compared, which is stricter
   than the emulator (it has none). A layout change, a fault, a timeout or an
   exception the original did not raise in the candidate is a mismatch.
3. **Imports.** Every import is trapped during a sample, and calls made from
   game code form the event stream of rule 2. Only imports whose effects and
   results stay inside process memory (heap, strings, code pages, process
   facts; the tool's `REPEATABLE` list) run in a compared sample: the snapshot
   makes them repeat exactly. A sample whose original run calls any other
   import is not a case unless that import's results are recorded in the
   original run and replayed to the candidate, with arguments checked. A
   candidate that reaches a non-repeatable import is stopped before the import
   runs and the sample is a mismatch, so its effect is never duplicated. Calls
   into DLL code by other routes (COM vtables, pointers from `GetProcAddress`)
   bypass the import traps; acceptance requires detecting them (for example
   with guard pages on DLL code during a sample) and treating them the same
   way. Until then the tool keeps `GetProcAddress` and `LoadLibraryA` out of
   the repeatable list and its results stay diagnostics.
4. **Coverage.** A passing native case covers the original instructions its
   phase A executed (one-shot INT3 per decoded instruction of the function,
   including the lift's exact-byte instructions, armed only during phase A);
   failing and non-comparable samples cover nothing. The tier's coverage is the union over passing
   emulator cases and passing native cases, against the same instruction set
   and bar (0.6, or the function's ADR 0018 bar).
5. **Mismatches.** Any native mismatch fails the tier, and so does any
   emulator mismatch: native cases only add coverage, they never cancel an
   emulator failure. "Emulator mismatch" means what the gate reports as one
   today: its existing rules, such as the dead-stack read rule
   ([HARNESS.md](../agent/HARNESS.md#dead-stack-reads-in-c-comparisons),
   with ADR 0015's 2% cap on stack-layout waivers) and stale-stack replay
   (ADR 0020), are unchanged, and this ADR
   adds no exclusion. Excluding an emulator blocker family as an artefact
   needs its own ADR with a mechanical test per family (for example, the
   same inputs replayed natively match). A native mismatch is cleared only
   by a named fix with a regression test and a later run that samples the
   same call and matches, never by rerunning until the call is not sampled.
6. **Records.** Native cases contain game memory: they stay local like
   captures (ADR 0009) and are bound by SHA-256 of the pinned executable, the
   candidate build, the scenario steps and the reference save (`cmre native
   run --bind`; a report without them is marked unbound and backs nothing). A
   tier accepted with native cases is revalidated by re-running its scenario.
7. **Lifts.** The same protocol applies to a lift (assembled to the same
   `.cmre` section), so native cases can also give lift coverage. The tool
   builds C candidates only; the lift input path is open.

## Consequences

- The emulator stays the primary gate: it is reproducible, cheap and reaches
  error paths that real play never does. Native cases add what it cannot see:
  real callers, real imports, real data and real stack residue.
- Native cases are realistic, not adversarial. Rule 4 keeps the coverage bar,
  and the x87 operand and mutant proofs (ADR 0010) are unchanged; a native
  mutant run is a separate later decision.
- Stale-stack reads compare honestly: the original's residue is real, and a
  C translation with a different frame reads different residue, so it shows
  as a mismatch instead of being waived.
- Revalidation now depends on a scenario runner and the user's game copy, as
  captures already do. Missing native inputs make a revalidation
  unavailable, never passing.
- Open before acceptance: import record/replay (rule 3; until then samples
  that reach file, time or window imports are not cases), guard-page detection
  of COM calls, dirty-page tracking (the full snapshot costs about 1 s), a
  hash-bound live-run receipt in which every accepted control matches
  (P-NATIVE-LIVE).
- Review round 1 (Devin SWE-2.1, 2026-12-06) found the import list,
  phase-B import effects, context flags, layout changes, unreadable pages,
  exception handling, failing-sample coverage, byte-fallback instructions,
  timeout races and new threads; the protocol above and `cmre/native_ab.py`
  address each, with tests for the pure rules. Round 2 (SWE-2.1 at xhigh)
  confirmed nine of those fixed and four partly fixed, and found the
  unsigned x87 byte read, fault details, unreadable snapshot regions, failed
  thread suspends, stale queued breakpoints, a partial restore before phase B,
  coverage traps left in phase B and unbound scenario inputs (now fixed:
  the run records `--bind` inputs by SHA-256). Still open from round 2:
  non-IAT calls into DLL code (rule 3) and the lift path (rule 7). Round 3
  confirmed six of round 2's fixes and found the fault access size, mapped
  memory, the game's own INT3s, return sites shared with coverage traps, an
  unchecked rollback and unavailable coverage for unlifted candidates (now
  fixed); COM calls and code read as data remain open. Round 4 found stack
  growth in phase A, irreversible candidate stores to mapped memory, the
  game's own INT3s between samples, coverage credited at the outer return
  site, a match kept after a failed restore, execute-fault targets
  canonicalised as data, short code reads near a page end, the `IsBad*Ptr`
  probes, an unsuspendable new thread, single-steps dropped by a timeout and
  bindings that did not name the steps and the save (now fixed; `--bind
  steps=... --bind save=...` are required for a bound report). Round 5
  confirmed nine of those fixed and found implicit stack-access fault sizes,
  coverage credited to a faulting instruction, stack pages committed by the
  candidate keeping its residue (now zero-filled, as a fresh commit would
  be), another thread's own INT3 during a sample, and an unrecorded lift
  identity (now in the report's inputs); all fixed. The review loop stopped
  there: what remains is listed below and belongs to P-NATIVE-LIVE.
- The first live run after the merge (2026-12-06) crashed the game the same
  way twice: a sample of `fn_00564080` whose original called `PeekMessageA`
  ended in phase A, and the runner restored the return site's byte without
  moving the thread back onto it, so `fn_00802f80` resumed one byte into
  `pop edi`. Every phase-A ending at the return trap now resumes on the return
  site, with a regression test.
- Known limits, open before acceptance: layout and mapped-memory checks
  compare the endpoints of a phase, so a region committed and released, or a
  mapped byte written and restored, within one phase is not seen; the stack
  guard page position after a candidate's deeper frame is not restored; the
  game's own INT3s before entries are armed are not delivered; the runner's
  debugger choreography is covered by the live-run receipt, not by unit
  tests.
- Independent review, 2026-12-07 (Claude Sonnet, author of none of the
  code): approve with conditions. Rule 5's artefact waiver is removed above.
  Before P-NATIVE-ACCEPT: detect non-IAT calls into DLL code (rule 3); persist
  each case's covered instruction addresses with a hash of the denominator,
  which must equal the gate's `insn_starts`; bind every candidate source
  hash, the manifest file hash, the harness digest, compiler flags, the
  runner hash and the supplied game's data and DLL hashes in the receipt,
  number every case, and void a run that ends `corrupted` or `disabled`.
  Before any tier is accepted on native coverage alone: canonicalise stack
  addresses only within the live frame region, not the whole stack
  reservation, and require a floor of distinct cases (an entry-state digest
  per case). Also: compare or declare internal callee calls; record
  lock-timeout aborts as their own reason; pin the sampling schedule in the
  receipt. The x87 operand proof (ADR 0010) and the per-site `__ftol` proof
  (ADR 0006) stay emulator proofs and remain mandatory; native coverage never
  replaces them. `native_ab` joins `HARNESS_MODULES` when accept reads native
  cases (an ADR 0007 release); revalidating a native-backed tier re-verifies
  its retained receipt against current hashes, and a rerun is needed only
  when the comparator changes. Receipts hold game memory (diff examples,
  watched bytes): they stay under `CM0102/`, outside publication; ledger
  entries hold only hashes, counts and addresses.
- Known limit: the one-byte INT3 traps change the code bytes the original
  sees while a sample runs, so a function that reads its own instructions as
  data would see different input. No such function is known in the pinned
  binary; a native case of one would need traps that do not patch code.
