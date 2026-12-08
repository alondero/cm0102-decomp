# ADR 0030: A register-exact bridge for calls a plain C call cannot carry

Status: proposed (2026-12-08, revised after the independent review of 561c042). An engineering change under
[ADR 0011](0011-engineering-decision-rights.md); it needs the release conditions below before any generated
source that uses it is accepted.

Addresses are preferred-image VAs (base `0x00400000`) in the primary binary,
SHA-256 `0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86`.

## Context

`cmre translit` ([ADR 0028](0028-mechanical-c-from-a-validated-tool-digest.md)) writes a plain C call for
every original `CALL`. A C call carries stack arguments and, through `regparm`, EAX/EDX/ECX in, and one value
out (EAX, EDX:EAX or ST0). The generator refuses every call where the listing relies on more than that:

- the caller reads ECX after a callee that leaves its own value there ("ecx live after call");
- the callee reads EBX, ESI or EDI that the caller set ("reads nonstandard register input");
- the callee leaves EBX, ESI or EDI changed ("changes ebx without restoring it");
- the caller branches on flags the callee set ("flags live across call");
- the caller reads EAX/EDX after a float-returning callee;
- the number of argument words is not shown by the listing ("argument count unknown").

"Implausible argument count" (a count below 0 or above 40) is **not** in this list. It is the symptom of a
cleanup-group miscount in the generator, and it stays a refusal.

## Decision

1. **One reviewed thunk, `recovery/include/cmre_regcall.h`**, on the
   [ADR 0010](0010-x87-register-argument-bridges.md) pattern: a file-scope asm block in `.text$cm_regcall`,
   `.linkonce discard`, that computes nothing. Inline assembly stays forbidden in `recovery/c` sources; the
   generated text contains no `asm` token.

   ```c
   struct cm_regs { u32 eax, ecx, edx, ebx, esi, edi, ebp, eflags, pop;
                    u32 vsp, ret, esp, sebx, sesi, sedi, sebp, prev; /* the thunk's own state */ };
   void        CM_CDECL cm_regcall    (u32 target, struct cm_regs *regs, u32 vsp);
   long double CM_CDECL cm_regcall_st0(u32 target, struct cm_regs *regs, u32 vsp);
   ```

2. **Design: the callee runs on the virtual stack itself.** The first version copied a 256-byte window of the
   virtual stack to the machine stack and copied differences back. The review showed that this is silently
   wrong beyond the window (a callee reading argument dword 64 saw the snapshot), unfaithful for pointers into
   the argument area, and it kept the callee's dead frames out of the virtual stack. The thunk now:

   - saves the C caller's EBX, ESI, EDI, EBP, ESP and return address, and the previous anchor, into the
     `struct cm_regs` record (a local of the generated function, above its virtual stack);
   - checks that the machine ESP at entry is below `vsp` and that the record is above `vsp` (`ud2` otherwise);
   - sets ESP to `vsp`, loads the seven registers, and `call`s the target there: arguments sit at their
     true virtual addresses, with no size limit, and the callee's frame and dead data land in the virtual
     stack below `vsp` exactly as in the original;
   - after the return stores the seven registers and EFLAGS (`pushfd` onto the record, never onto the
     virtual stack) and `pop = ESP - vsp` into the record, restores the caller's registers and stack and
     returns to the saved return address.

   The thunk keeps nothing on the machine stack below `vsp` across the call. Its global state is one 12-byte
   linkonce object: word 0 the open record (restored last-in first-out so a nested bridged call works),
   words 1 and 2 scratch used between adjacent instructions. `tests/test_cmre_regcall_bridge.py` pins the whole
   sequence at `-O0` and `-O2` and checks every reference to that object stays inside it. (Writing the three
   names as three globals in one section produced absolute addresses that were off by the symbol's offset: gas
   emits an in-place addend and the linker adds the symbol value again. They are now one symbol plus `+4`/`+8`.)

3. **Layout guarantee, verified and not assumed.** The callee's frames extend below `vsp`, through the unused
   low part of the virtual stack and then through free stack, as in the original. That is safe only if nothing
   the C function needs after the call lives below the virtual stack block. A bridged function therefore takes
   its block with `__builtin_alloca` after all other locals (`volatile u8 *frame`). Evidence, from the gate's
   own flags (`cmre/build.py`) on a sample bridged function (`BRIDGE_CALLEE_A`/`BRIDGE_CALLER_A` of
   `tests/test_cmre_translit.py`):

   - `-O0`: `push ebp; mov ebp,esp; sub esp,0xc8` (fixed frame, the record at `[ebp-0x..]`), then
     `sub esp,eax` (the alloca block), then only argument pushes for the thunk call (`sub esp,4; push; push;
     push; call; add esp,0x10`). Nothing the function needs lives below the block.
   - `-O2`: `push ebp; mov ebp,esp; push edi/esi/ebx; sub esp,0x5c` (fixed frame, the record at `ebp-0x60`),
     then `sub esp,eax` (the block), then `sub esp,4` and the three argument pushes. The epilogue is
     `lea esp,[ebp-0xc]`: ESP is restored from EBP, which the thunk restores.

   GCC gives no written guarantee that a dynamic alloca is the lowest object; the guarantee is that the
   fixed frame is allocated in the prologue and every dynamic allocation lies below it. The size is read from a
   `volatile` so GCC cannot fold the alloca into the fixed frame. The thunk's entry check (entry ESP below `vsp`,
   record above `vsp`) catches the layouts it can see; `tests/test_cmre_translit.py` runs generated bridged
   functions against the original in Unicorn at both levels, and `tests/test_cmre_regcall_bridge.py` runs a
   callee that uses 12 KB of stack through the driver's own frame.

   The layout is also **asserted on the compiler output**, not only observed: `translit.bridged_layout_problems`
   disassembles a built bridged function and requires exactly one dynamic stack allocation (`sub esp, reg`); after it
   no ESP change except pushes, pops, constant `sub`/`add` (a call's argument area and its cleanup, which GCC may
   schedule a few instructions late) and an ESP restore; no ESP-relative memory access (locals go through EBP or the
   block pointer); and every `ret` preceded by an ESP restore from EBP (`leave`, `mov/lea esp,[ebp...]`) or, in a
   realigned frame, from the entry ESP it saved (`lea esp,[ecx-4]`; seen at `-O2` when SSE spills force
   realignment). `tests/test_cmre_translit.py::test_a_built_bridged_function_has_the_layout_the_thunk_relies_on`
   builds seven bridged fixtures at both levels and fails on any violation; six negative tests show the check names
   each violation. The assertion holds **per toolchain identity** (`translit.tool_inputs()["toolchain"]`, already part
   of `TOOL_DIGEST`): a new compiler needs the tests rerun, and acceptance tooling for a bridged source must call
   `bridged_layout_problems` on the source's own build before accepting it (wiring that into `cmre accept` is a
   follow-up through the harness release, as ADR 0028 item 6 did for its check).

4. **Carried.** The seven general registers in and out; EFLAGS out; the callee's argument-slot stores and
   pointer stores into the argument area (they are the same memory); the callee's dead frame in the virtual
   stack, so a later read of stale stack finds what the original left (the "stale-stack" mismatch family goes
   away for **bridged** calls: `test_a_stale_stack_slot_the_callee_frame_wrote_is_read_back_as_the_original_does`;
   plain calls still run their callee on the machine stack and are not changed); the callee's measured
   stack effect. `cm_regcall_st0` is the same code under a second name: a callee that leaves its result in ST0
   leaves it there, and the `long double` return makes the C caller read it.

5. **Not carried, and what happens instead.**
   - EFLAGS **in**: the callee starts with the flags of the thunk's last compare (`cmp eax,ecx`). The
     generator treats flags as dead before a call, as for a plain call.
   - A live x87 stack into the callee: the generator's x87 values are C `long double` locals the thunk
     cannot load into the register stack. A bridged call with any x87 value live (depth above zero) is
     **refused** ("bridged call ... x87 value(s) live"). A bridged callee whose own instructions leave one x87 value at every return is float-returning (`cm_regcall_st0`); one that leaves any other
     depth (two values, or depths that cannot be walked) is **refused**, because the bridge would leave the extra values on the real FPU stack. Values its callees leave are not seen.
   - Argument size: **no limit**. A known cleanup count above 40 or below 0 is refused. A call with no cleanup
     reached is bridged and the source carries a `cmre-unknown` line naming the call.
   - Threads: the anchor is global. An unwind (SEH, longjmp) that skips a return leaves it at a dead record
     until the next bridged call overwrites it. Per-thread state through `fs:[0x14]` is mechanically possible
     (the gate maps a TEB page, `cmre/emu.py:398-421`) and is **not adopted**: a store into the TEB would be
     visible to the gate's memory comparison, and whether the original image uses that slot is unverified.
   - Tail jumps and imports, `__chkstk`, `__ftol` and self calls never bridge. A callee bridged at one site is
     bridged at all its sites in the function; if it is also tail-called the function is refused.
   - The callee must be a function entry the inventory lists (or an indirect call). The gate stops at an
     indirect call whose target is not an inventory entry (`cmre/emu.py:494` `stop_indirect`, hooked at
     `cmre/emu.py:527`; recovered-side sites come from `semantic.indirect_sites`, `cmre/difftest.py:649`),
     which would otherwise hide the callee's behaviour.

6. **Where the generator uses it** (`cmre/translit.py`): only where the plain call is refused for the reasons in
   the Context, as a per-site clone. The statement set per site is `struct cm_regs rg`, seven assignments in,
   one call, seven assignments out, the flags the consumers read, `if (rg.pop != K) __builtin_trap();` and
   `esp += rg.pop;`, where K is the static pop derived from the callee's own `ret N` (0 for cdecl).
   Output for a function with no bridged call is byte-identical to before: `tests/test_cmre_translit.py::gen`
   asserts that for every generated fixture. The callee is declared with an ordinary prototype
   (`extern u32 CM_STDCALL cm_fn_X(u32, ...)`, or `(...)` for cdecl) and its address is taken for the call, so
   the callee-ABI audit (`cmre/callee_abi.py`, not a harness module) parses it and checks the declared pop against
   the original `ret N`. A callee that changes EBX/ESI/EDI is bridged with a `cmre-unknown` line (named review
   required, ADR 0028 item 5). A bridged cdecl call whose count the listing does not show is credited to no
   cleanup group, because none was reached; one whose count is known goes through the ordinary accounting
   unchanged. This ADR changes nothing in the cleanup-group accounting: a miscount there refuses (negative or
   above-40 counts) or passes plain, and the bridge neither hides nor repairs it.

   A function that reads EAX at entry and calls itself is now refused ("self recursion: the entry reads eax,
   which the recursive call does not pass"): the recursive call was emitted with too few arguments (found on
   `fn_006d6f70` while generating bridged sources; the function was previously refused for another reason).

## What `cm_regcall` binds to in the M6 standalone build

Unresolved. In the recovery build `cm_fn_<va>` is bound by the linker script to the original VA, so the thunk
calls original code. At M6 no original code runs. A replaced callee is plain C that cannot read EBX/ESI/EDI,
leave flags or reproduce an ECX residue, so a bridged call cannot simply be repointed. Two routes exist and
neither is chosen here: re-lower each bridged callee with its register inputs and outputs as an explicit
convention (a per-callee shim generated from the facts that justified the bridge), or keep `cm_regcall` as a
registered convention adaptor over callees that supply a register-in, register-out entry. Until one is chosen
bridged sources are valid only for the recovery gate, count as mechanical C (ADR 0019), and are **not evidence
for the standalone gate (M6)**.

## Hybrid executables

`cmre/hybrid.py` splices accepted C into a running native image, replacing callees with their C. A bridged
source is correct only while its callee is the original code, and the anchor is not thread-safe, so
`hybrid.VM_ONLY` now excludes any source that uses `cmre_regcall.h` or `cm_regcall`
("register-exact call bridge", `cmre/hybrid.py:50`). `hybrid.py` is not in `recover.HARNESS_MODULES`
(`cmre/recover.py:34-36`), so the exclusion changes no harness digest. The earlier claim that bridged sources were
valid for hybrid executables was unsupported and is withdrawn.

## Harness consequences

- `recover.HARNESS_MODULES` lists `.py` files only; `cmre/hybrid.py` and `cmre/callee_abi.py` are not in it.
  The header does not change `harness_digest`. It does change `execution_identity()`, which digests every file
  under `recovery/include` (`cmre/recover.py:58`), and `validation.snapshot` records `include_members`
  (`cmre/validation.py:164-170`): a new include file makes every tier plan as `execute` unless a compat or
  inertness route is used (ADR 0017/0026/0023 pattern). The release condition below covers this.
- `source_policy.inline_assembly_lines` (`cmre/source_policy.py:5-25`) scans the authored text, which has no
  `asm`; the header is a dependency under `recovery/include` (`cmre/recover.py:220`), as `cmre_x87.h` is.
- `translit.TOOL_DIGEST` hashes `recovery/include` and the package, so a **new oracle receipt** is required.
  The oracle suite refuses calls (fragment mode) and does not exercise the bridge; the Unicorn tests do.
- Not yet run: the unchanged semantic gate on a bridged source. The worktree has no game data. The gate sees the
  thunk as recovered-side code and the callee as original code in Unicorn.

## Release route

Adding `recovery/include/cmre_regcall.h` is an identity change, not a harness-module change. Findings, then steps.

Findings (file:line in this worktree):

- `recover.HARNESS_MODULES` (`cmre/recover.py:34-36`) lists 18 `.py` modules; `translit.py`, `hybrid.py`,
  `callee_abi.py`, `validation.py` and the `*_compat.py` modules are not in it, so no harness digest changes
  (`recover.py:40-43`). ADR 0007's harness-release procedure is therefore not triggered by this change.
- `execution_identity()` hashes every file under `recovery/include` into `"headers"` (`cmre/recover.py:58`).
  `validation.plan` compares the whole identity (`cmre/validation.py:263`, `same = identity == prior.get('identity')`);
  a different identity plans every tier as execute unless it lies in a compatibility scope (`validation.py:266-284`,
  `308-309`: "global execution/harness identity changed or unavailable").
- `validation.snapshot` records `include_members` (`validation.py:164,170`); a new member makes it re-run
  `recover.c_dependencies` for each tier instead of reusing the stored preprocessing.
- `source_image._include_digest` (`cmre/source_image.py:488`) feeds `c_cache_key` (`:482`), so cached C objects for
  the source-first image are rebuilt once. The per-tier run key reads only `cmre.h` (`recover.py:392`), so accepted
  run keys do not change.
- Precedent: ADR 0017 cleared its release by a hand-written inertness argument (docs/adr/0017, "Release clearance
  (2026-11-29)"); `cmre/observation_compat.py` and `cmre/known_data_compat.py` (schemas at `observation_compat.py:117`,
  `known_data_compat.py:7`) carry evidence forward through a receipt that `validation.plan` loads
  (`validation.py:269-284`) and `validation_compat.check` verifies; `known_data_compat.execution()`
  (`known_data_compat.py:76-79`) already rebuilds an identity with the current headers. Plan package P-COMPAT
  (`docs/PLAN-TO-100.md:142`) asks for the mechanical form.

Steps (none changes a `HARNESS_MODULES` file):

1. Review and merge this branch with the header present and unused. No accepted source includes it, so no accepted
   object changes. (Merging alone leaves every tier planned as execute until step 4.)
2. Write `cmre/include_compat.py`, a compatibility kind `cmre-include-addition/1` modelled on
   `known_data_compat.py` (`transition`, `execution`, schema constant, `create`, `check`), with a pytest file first
   (`tests/test_cmre_include_compat.py`, patterned on `tests/test_cmre_known_data_compat.py`). Its `transition(before,
   after)` accepts exactly one difference between the two identities: `headers` gains
   `recovery/include/cmre_regcall.h` with the current digest; `target`, `inventory`, `harness`, `python`,
   `dependencies`, `toolchain` are equal.
3. Its per-tier proof, over every accepted C tier: recompute `recover.c_dependencies(source)` with the header present
   and require the recorded `preprocessed_sha256` and `source_dependencies` (`validation.py:129-131`) to be equal, and
   that the list does not name the new header. Equal preprocessed text with the same compiler and flags means equal
   object code; any tier that mentions `cm_regcall`/`cmre_regcall.h` fails the proof. This is a preprocess pass over
   the inventory, not an execution sweep; its cost is unmeasured.
4. Register the kind in the compat dispatch (`validation.py:269-284`, which names the two existing schemas) and in
   `validation_compat.check`, then run `cmre revalidate --plan --compatibility <receipt>`; expect 0 tiers planned as
   execute. Keep the receipt with an independent review (ADR 0011) and the plan output as the evidence.
5. Write a new oracle receipt for the new `TOOL_DIGEST` (done in this branch for the digest at commit time; redo
   after any further `cmre/` or `recovery/include` change).
6. Before any bridged source is accepted: run at least one bridged source through the unchanged gate
   (`cmre test fn_X --c --source FILE`, no ledger writes) and review a first batch; wire
   `bridged_layout_problems` into acceptance.
7. Keep bridged sources out of M6 evidence until the binding above is chosen.

## Consequences

- Of the 190 refused targets (544 KB over 210 targets, 483 KB without the 20 lift problems), 60 now generate
  (164 KB), 56 of them through the bridge; 4 generated before.
- Calls become opaque to the optimizer: the C is correct at `-O0` and `-O2` but no more readable.
- The `pop` trap and the `cmre-unknown` markers keep a wrong model visible rather than silent.

## Alternatives considered

- **Copy a window of the virtual stack** (the first version): limited, unfaithful for pointers into the
  argument area, and leaves the callee's frame out of the virtual stack. Replaced.
- **Per-register thunks (one per refusal class).** Many reviewed listings; this one covers the lot.
- **Widen plain C (`regparm` plus structure returns).** GCC cannot take EBX/ESI/EDI as call-clobbered inputs
  or return flags; any such C needs inline assembly.
- **Refuse and wait for authored C.** Authored C has not reached these bytes.
