# ADR 0030: A register-exact bridge for calls a plain C call cannot carry

Status: proposed (2026-12-08). An engineering change under
[ADR 0011](0011-engineering-decision-rights.md); it needs an independent review and the
release route below before any generated source that uses it is accepted.

Addresses are preferred-image VAs (base `0x00400000`) in the primary binary,
SHA-256 `0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86`.

## Context

`cmre translit` ([ADR 0028](0028-mechanical-c-from-a-validated-tool-digest.md)) writes a plain C
call for every original `CALL`. A C call carries the stack arguments and, through GCC's
`regparm`, EAX/EDX/ECX in. It carries one value out (EAX, or EDX:EAX, or ST0). The generator
refuses every call where the listing relies on more than that:

- the caller reads ECX after a callee that leaves its own value there ("ecx live after call");
- the callee reads EBX, ESI or EDI that the caller set ("reads nonstandard register input");
- the callee leaves EBX, ESI or EDI changed ("changes ebx without restoring it");
- the caller branches on flags the callee set ("flags live across call");
- the caller reads EAX/EDX after a float-returning callee;
- the number of argument words is not shown by the listing ("argument count unknown",
  "implausible argument count").

Measured on the pinned image (2026-12-08, 190 of the 210 targets that were refused, the other 20 being
lift problems): 4 generate before this change, 79 after. The 186 refusals
were 45 ECX, 25 nonstandard register inputs, 24 argument counts, and a tail of other causes.

## Decision

1. **One reviewed thunk, `recovery/include/cmre_regcall.h`**, on the
   [ADR 0010](0010-x87-register-argument-bridges.md) pattern: a file-scope asm block in
   `.text$cm_regcall`, `.linkonce discard`, that computes nothing. Inline assembly stays
   forbidden in `recovery/c` sources; the generated text contains no `asm` token.

   ```c
   struct cm_regs { u32 eax, ecx, edx, ebx, esi, edi, ebp, eflags, pop; };
   void        CM_CDECL cm_regcall    (u32 target, struct cm_regs *regs, u32 vsp);
   long double CM_CDECL cm_regcall_st0(u32 target, struct cm_regs *regs, u32 vsp);
   ```

2. **The listing contract.** The thunk (the header's `__asm__` block is the whole implementation;
   `tests/test_cmre_regcall_bridge.py` pins its instruction sequence at `-O0` and `-O2`):

   - saves the C caller's EBP, EBX, ESI, EDI and the previous anchor, and reserves 512 bytes;
   - copies the 256-byte window at `vsp` twice, a working copy at the machine ESP and a snapshot above it;
   - records the frame anchor in the global `_cm_regcall_sp` (restored last-in first-out around every
     call, so the bridge is re-entrant);
   - loads EAX, ECX, EDX, EBX, ESI, EDI, EBP from `*regs`, calls `target`, and stores the same seven
     registers and EFLAGS back;
   - measures the callee's stack effect as the machine ESP at return minus its value before the call
     (cdecl 0, `ret N` N) and stores it in `regs->pop`; a pop above the window or below zero executes `ud2`;
   - copies back to `vsp` every dword of the working copy that differs from the snapshot (a store the
     callee made through a pointer into the virtual stack is never overwritten by a stale copy);
   - restores the C caller's registers and the anchor and returns.

3. **Carried.** The seven general registers in and out, EFLAGS out (only the flag bits a later
   instruction reads are read from `eflags`), the callee's rewrite of its own argument slots, and the
   callee's measured pop. `cm_regcall_st0` is the same code under a second name: a callee that leaves its
   result in ST0 leaves it there, and the `long double` return type makes the C caller read it.

4. **Not carried.**
   - EFLAGS in (the callee sees whatever the thunk last left; the generator treats flags as dead before
     a call, as for a plain call). The direction flag is not touched in either direction.
   - A live x87 stack into the callee: the generator's x87 values are C `long double` locals, which the
     thunk cannot load into the register stack. Only the per-helper bridges of ADR 0010 can.
     A callee that pushes the x87 stack but is not declared float-returning is not modelled.
   - The FPU control word and x87 stack are left alone, as are SSE registers.
   - More than 256 bytes of arguments or stack reads (the site is refused, not truncated).
   - Threads: the anchor words are not per-thread.
   - Stack contents beyond the 256-byte window, and any alias of the virtual stack by an address the
     callee kept after returning.

5. **Where the generator uses it.** Only where the plain call is refused for the reasons in the
   Context, and only for a call to a function entry the inventory lists, or an indirect call (the
   cdecl-unknown-count and ECX-live cases). Imports, `__chkstk`, `__ftol`, self calls and tail jumps never
   bridge. If one site of a callee needs the bridge every site of it in the function does, so the
   function declares it once (`extern u8 cm_fn_X[];`, no prototype). Output for a function with no bridged
   call is byte-identical to before. The statement set per site is `struct cm_regs rg`, seven assignments in,
   one call, seven assignments out, the flags the consumers read, `if (rg.pop != K) __builtin_trap();` and
   `esp += rg.pop;`. K is the static pop the generator derived from the callee's own `ret N`
   (0 for cdecl): a callee that pops something else traps instead of leaving the virtual ESP somewhere
   the rest of the listing does not expect.
   A callee that changes EBX/ESI/EDI is bridged and carries a `cmre-unknown` line naming it, so
   acceptance needs a named review (ADR 0028 item 5). The generated function reserves an extra 256 bytes of
   frame above its entry stack so a window read at the entry ESP stays inside the array.

## What `cm_regcall` binds to in the M6 standalone build

Unresolved. In the recovery build `cm_fn_<va>` is bound by the linker script to the original VA, so the
thunk calls original code. At M6 no original code runs. The call can then only be a call into the
recovered C for the callee, and that C is a plain C function with its own convention. Two routes exist and
neither is chosen here:

- re-lower each bridged callee as a plain C function and replace each bridged site by an ordinary call
  with the register values as extra parameters (a per-callee shim generated from the same facts that
  justified the bridge); or
- keep `cm_regcall` as a registered convention adaptor and require every bridged callee to supply a
  register-in, register-out entry.

Until one is chosen, bridged sources are valid for the recovery gate and hybrid executables and are not
evidence for the standalone gate. They count as mechanical C (ADR 0019), reported apart.

## Harness consequences

- `recover.HARNESS_MODULES` lists `.py` files only (`cmre/recover.py:34`), so the header does not change
  `harness_digest`. It does change `execution_identity()`, which digests every file under
  `recovery/include` (`cmre/recover.py:58`), and `validation.snapshot` records `include_members`
  (`cmre/validation.py:164-170`): a new include file makes every tier plan as `execute` unless a
  compatibility or inertness route (ADR 0017/0026/0023 pattern) is used. No source includes the header
  now, so the inertness argument is that no existing build output can change.
- The semantic gate stops at an indirect `CALL` whose target is not an inventory entry, an import or a local
  range (`cmre/emu.py:494`). The thunk's `call *` is such a site on the recovered side
  (`cmre/difftest.py:649`); the stop does not trigger because bridged targets are inventory entries, which
  is why the generator bridges only those.
- `source_policy.inline_assembly_lines` (`cmre/source_policy.py:5-25`) scans the authored text, which has
  no `asm`; the header is a dependency under `recovery/include` (`cmre/recover.py:220`), as
  `cmre_x87.h` is.
- `translit.TOOL_DIGEST` hashes `recovery/include`; adding the header and changing the generator changes
  it, so a **new oracle receipt** is required before any generated source is accepted. The oracle
  suite refuses calls (fragment mode), so it does not exercise the bridge; the Unicorn tests in
  `tests/test_cmre_translit.py` and `tests/test_cmre_regcall_bridge.py` do.

## Release route

1. Independent review of the thunk listing and of `translit.py` call analysis.
2. Merge with the header inert (no accepted source includes it).
3. A harness release only if a `recover.py`/gate module changes; the generator and header changes alone
   need none. Run the full oracle once to write the receipt for the new `TOOL_DIGEST`.
4. Gate generated sources with the unchanged gate. Diagnose the first batch at a coverage bar before
   accepting; any difference between a bridged call and the original is a gate failure, not a model
   problem.

## Consequences

- 75 more of the 190 refused targets generate (about 182 KB of 483 KB), none of which had a safe plain call.
- Calls become opaque to the optimizer: the C is correct at `-O0` and `-O2` but no more readable.
- The `pop` trap and the `cmre-unknown` marker keep a wrong model visible rather than silent.

## Alternatives considered

- **Per-register thunks (one per refusal class).** Many reviewed listings; this one covers the lot.
- **Widen plain C (`regparm` plus structure returns).** GCC cannot take EBX/ESI/EDI as call-clobbered
  inputs or return flags; any such C needs inline assembly.
- **Refuse and wait for authored C.** The refused bytes are 483 KB across 190 targets; authored
  C has not reached them.
