# ADR 0030: A register-exact bridge for calls a plain C call cannot carry

Status: proposed (2026-12-08, revised after the independent review of 561c042; release route prepared 2026-12-10 on
`tooling/bridge-release-20261210`, see "Release status"). An engineering change under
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

1. **One reviewed thunk, `recovery/include/cmre_regcall.h`**, on the [ADR 0010](0010-x87-register-argument-bridges.md) pattern: a file-scope asm block in
   `.text$cm_regcall`, `.linkonce discard`, that computes nothing. Inline assembly stays forbidden in `recovery/c`
   sources; the generated text contains no `asm` token.

   ```c
   struct cm_regs { u32 eax, ecx, edx, ebx, esi, edi, ebp, eflags, pop;
                    u32 vsp, ret, esp, sebx, sesi, sedi, sebp, prev; /* the thunk's own state */ };
   /* regparm(3): target in EAX, regs in EDX, vsp in ECX; nothing is pushed for the call */
   void        CM_REGCALL_ARGS cm_regcall    (u32 target, struct cm_regs *regs, u32 vsp);
   long double CM_REGCALL_ARGS cm_regcall_st0(u32 target, struct cm_regs *regs, u32 vsp);
   ```

   The arguments travel in registers so that nothing is pushed below the caller's virtual-stack block at a bridged
   call: the layout rule below becomes "zero net ESP change, or dead alignment padding". The thunk is 52
   instructions, pinned in `tests/test_cmre_regcall_bridge.py`.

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
     `sub esp,eax` (the alloca block), then the three register arguments and `call`, with no push and no
     cleanup. Nothing the function needs lives below the block.
   - `-O2`: `push ebp; mov ebp,esp; push edi/esi/ebx; sub esp,0x5c` (fixed frame, the record at `ebp-0x60`),
     then `sub esp,eax` (the block), then the register arguments and `call`. The epilogue is
     `lea esp,[ebp-0xc]`: ESP is restored from EBP, which the thunk restores.

   GCC gives no written guarantee that a dynamic alloca is the lowest object; the guarantee is that the
   fixed frame is allocated in the prologue and every dynamic allocation lies below it. The size is read from a
   `volatile` so GCC cannot fold the alloca into the fixed frame. The thunk's entry check (entry ESP below `vsp`,
   record above `vsp`) catches the layouts it can see; `tests/test_cmre_translit.py` runs generated bridged
   functions against the original in Unicorn at both levels, and `tests/test_cmre_regcall_bridge.py` runs a
   callee that uses 12 KB of stack through the driver's own frame.

   The layout is also **asserted on the compiler output**, not only observed. `translit.bridged_layout_problems`
   disassembles a built bridged function and walks its **control-flow graph** (not address order) from the single
   dynamic allocation (`sub esp, reg`), carrying per path the bytes ESP lies below the block, the bytes stored there
   and the bytes that were stored there before some bridge call. It reports a second or missing allocation, ESP
   written other than by constant `sub`/`add`, push, pop, a plain call's own pop and an epilogue restore, an
   ESP-relative access at or above the block or through an index, and different depths where paths join. A
   **live** value is one stored below the block before a bridge call and read, popped or passed to a plain call
   afterwards: that is reported (`push ebx; call bridge; pop ebx`, a spill in padding read back, a push reached only
   by a jump placed after the call). Padding or a finished call's area that is stored and never read again is dead
   and allowed. An ESP restore (`leave`, `mov/lea esp` from EBP or from a register that captured the entry ESP,
   such as `lea esp,[ecx-4]` in a realigned frame) is allowed only in the epilogue (pops and plain moves, then
   `ret`, in a straight line); a `ret` reached without one is reported. A plain stdcall/thiscall/fastcall callee's
   own pop is taken from its declaration (`declared_callee_pops`), so ESP stays exact after it, and every argument
   slot of a plain call counts as a read. Remaining limits are listed under "Known limits of the checks". The assertion holds **per toolchain identity** (`translit.tool_inputs()["toolchain"]`, already
   part of `TOOL_DIGEST`): a new compiler needs the tests rerun. Enforcement: `bridge_layout.source_problems` (the checker moved from
   `translit.py` into the harness module `cmre/bridge_layout.py`) runs inside `recover.test_c` for every built level
   of a source that uses the bridge, and a violation or a check that cannot run is a `build-failed` build, so
   `cmre test`, `cmre accept` and the farm all stop it. `translit.check_bridged_build` remains the generator-side tool.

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
   - The callee must be a function entry the inventory lists (an indirect call that would need the bridge is refused). The gate stops at an
     indirect call whose target is not an inventory entry (`cmre/emu.py:494` `stop_indirect`, hooked at
     `cmre/emu.py:527`; recovered-side sites come from `semantic.indirect_sites`, `cmre/difftest.py:649`),
     which would otherwise hide the callee's behaviour.

6. **Where the generator uses it** (`cmre/translit.py`): only where the plain call is refused for the reasons in
   the Context, as a per-site clone. The statement set per site is `struct cm_regs rg`, seven assignments in,
   one call, seven assignments out, the flags the consumers read, `if (rg.pop != K) __builtin_trap();` and
   `esp += rg.pop;` for a **direct** callee, where K is the static pop derived from the callee's own `ret N` (0 for
   cdecl). An **indirect** call that would need the bridge is **refused** ("bridged indirect call: callee register
   inputs and stack effect not shown"): the listing shows neither the registers its unknown target reads nor its
   pop, so neither the register file handed over nor the ESP afterwards can be modelled soundly. (An earlier
   revision followed the measured pop and trapped at a RET with ESP away from its entry value; an independent
   review found the trap indistinguishable from the original's own error outcome in the semantic comparison, and
   refusing also settles the unseen-entry-register question. Measured on the pool, indirect bridging gave 0 of 22
   gate passes.)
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

### Proposed (10 Dec, for separate review): a machine-state entry point on every mechanical callee

Status of this subsection: **proposed**, not decided. It names one route, its costs and what refutes it.

Mechanical C (ADR 0019, `cmre translit`) already models its function as a register file and a virtual stack: EAX..EDI
are locals, ESP is a pointer into the function's virtual-stack block, and flags are locals. The entry that a bridged
call needs is therefore a by-product of the generator, not a new analysis:

- The generator also emits `void cm_fn_<va>_state(struct cm_regs *r)`: it loads the locals from `*r`, runs the same
  body with the virtual stack at `r->vsp`, and stores the seven registers, EFLAGS and `pop` back into `*r` at each
  return. The ordinary `cm_fn_<va>` entry stays a thin wrapper that builds the record from its arguments.
- In the M6 build `cm_regcall(target, regs, vsp)` becomes a lookup in a table generated from the recovered inventory
  (target VA to `_state` entry) and a call of that entry. In the recovery build it is unchanged (the thunk calls the
  original bytes). A bridged site is the same text in both builds, so the recovery gate's evidence about the *caller*
  carries over.
- A bridged callee that is authored C (not mechanical) has no register file. It needs a generated shim from the
  same facts that justified the bridge (which registers it reads and leaves). Until a shim exists the caller is not
  an M6 candidate.

Costs: (1) every bridged callee must itself be recovered, as mechanical C or as authored C plus a shim, before the
caller counts toward M6, so bridged callers do not shorten the critical path, they add edges to it; (2) the virtual
stack is a flat 32-bit address space inside C memory, which constrains the 64-bit port (pointers into argument
slots must stay 32-bit-representable); (3) the generated table and the `_state` entries enlarge every mechanical
function by one wrapper; (4) the `_state` entry is new generated code and needs its own gate evidence per callee
(register-out equality against the original in the existing differential harness).

What would refute it: a bridged callee that reads or leaves state the record cannot carry (EFLAGS as an input, a live
x87 stack, the direction flag, segment registers); a bridged target that is not a function entry in the inventory; a
callee the generator refuses so that neither mechanical nor authored C exists for it; or a gate run in which a
`_state` entry's register-out values differ from the original callee on the case set. A census of the bridged
callees of the current pool (below, "Consequences of the 10 Dec measurement") says how many fall in the first two.

## Release status (10 Dec 2026, branch `tooling/bridge-release-20261210`)

### Why the first real-gate run gave 0 passes: the thunk's state page, not the stack

The 10 Dec diagnostic (20 bridged sources, header through `CPATH`) failed with first mismatches on memory pages
`0x6e5d2000`.. . The hypothesis that the callee's dead frames in the C function's virtual stack were compared is
**refuted**: the gate already leaves out every page of the test stack (`emu.STACK`) and of the recovered code
section. The page is the recovered image's own data page. `_cm_regcall_cur`, the thunk's 12-byte state object
(`.data$cm_regcall_state`, `0x6e5d2000` in the minimal reproduction `fn_00944f3a`), is written by the recovered side
only (word 0 the open record, a stack address, words 1 and 2 the target and a saved EAX) and the original has no such
page, so `_diff` reported a memory difference for every run that reached a bridged call. The differing page moves
with the size of the recovered image, which is why the diagnostic showed `0x6e5d2000`..`0x6e628000`.

Fix (harness modules `emu.py` and `difftest.py`): `AddressMap.scratch` holds the byte range of `_cm_regcall_cur`
from the built image's symbol table, only when the symbol is the thunk's own object (the `.data$cm_regcall_state`
section symbol sits at it and no symbol lies in its 12 bytes; a source defining a symbol of that name gets no
exclusion); `difftest._without_scratch` resets exactly
those bytes to their image content before the page is compared, and drops the page only when nothing else on it
changed. The stack scratch of the bridge (`struct cm_regs`, the callee's frames) is in the stack range and was never
the cause. Every other byte of that page, every other recovered page and everything the original also writes stay
compared (`tests/test_cmre_regcall_state.py`: the byte before and the byte after the object, and a write beside it
in the same page, still mismatch).

The exclusion's proof rests on two dynamic checks in the emulator (`emu.Machine`, given the recovered symbol table);
the static scans are defence in depth, because a text scan of preprocessed source cannot be made complete (round 4
found whitespace classes and arithmetic address forms that evade each rule).

- The thunk extent is the reviewed bytes. `emu.thunk_extent` takes the `cm_regcall` address (equal to
  `cm_regcall_st0`) and requires the next 163 bytes to equal `THUNK_PATTERN`, the thunk of `cmre_regcall.h` as the
  toolchain assembles it, ending in its UD2, with the eight absolute fields (`THUNK_FIELDS`) masked;
  `thunk_fields_name_state` then requires each field to hold the state object plus its designed offset (+0, +4, +8).
  `test_the_pinned_thunk_is_what_the_header_assembles_to` regenerates pattern and fields from the header, so a header
  edit fails there and, at run time, gives no extent. No extent, no verification, no mask.
- Write provenance. `AddressMap.scratch` still names the object from the built image's symbols (section symbol at it,
  no symbol inside its 12 bytes), but `difftest` masks it only for a run whose `Result.scratch_verified` is true:
  every write into the 12 bytes executed at an EIP inside the verified extent, and no import changed the bytes from
  the host side. A write from anywhere else (string stores, pushes through the object, boundary-straddling stores,
  x87 stores: each is a counterexample test) leaves the object in the comparison like any other bytes.
- Call provenance, from execution. A block hook (every executed block, with the previous block's start and size)
  allows reaching the extent in three ways only: the entry address, when the previous block lies in the recovered
  text, its last instruction is a five-byte `call rel32` (E8) to the entry and the stack top is that call's return
  address; flow from a block that is itself in the extent, only to the block's sequential successor or the taken edge of its
  conditional jump (unicorn starts a block after each conditional jump, so the legal starts are the entry, the return
  site and those edges; the closing `jmp *%ecx` landing anywhere inside the extent, including a corrupted saved
  return, is an error); and the return site (the address after the thunk's own
  `call *_cm_regcall_cur+4`), when the previous block's last instruction is a `ret` and the top pending-call token
  is that site with ESP exactly the token's stack slot + 4 (+ the `ret imm16` bytes). The thunk pushes a token
  (site, the slot holding its return address) when its own call has executed; the stack of tokens is last-in
  first-out, a nested re-entry pushes its own, and a thunk call whose callee address lies inside the thunk is an
  error. A jump or call to the return site, a `push site; ret` with the stack as it was, a jump to the entry with a
  copied return address, any interior transfer and falling through into the extent each stop the run with outcome
  `error`, which never matches the original side.
- End-of-run value proof. The write hook records the value of each byte the thunk's own code writes to the object;
  at the end of the run every byte of the object must equal its last recorded thunk value (or its initial value
  when the thunk never wrote it), else the object is compared. This does not depend on every write form raising a
  memory hook. For rep stos/movs, pushes through the object, straddling stores, x87 and fnsave/fxsave stores,
  cmpxchg8b, `pop` to memory and SSE stores the hooks alone already flagged the write; the value proof is what
  catches a host-side write that raises no hook (`test_a_write_the_hooks_never_saw_...`).
- Record contract. At an admitted entry the machine records the value of `_cm_regcall_cur`; the epilogue's write of
  that word (`THUNK_RESTORE_WRITE`) must equal the value recorded for that call (kept with the pending-call token), and
  the thunk's callee must be a function entry of the original image (the inventory), never recovered text or a
  non-entry address; otherwise the run ends with outcome `error`. `regs->prev` is callee-writable, so the
  thunk's restore cannot be trusted to carry the saved value.
- Layout reach. `built_layout_problems` scans the whole recovered text for direct calls to the thunk; each must lie in
  the control flow the walk covered from the entry, else `bridged call outside the checked function` (a helper before
  or after the entry, or dead code).

Limits: host writes by the transport runtimes (return, jump, x87) are not checked; they write the stack and registers,
not data objects.

Composition does not enforce the bridge: `composition._build_separate` compiles with other flags and without the layout
check, so it refuses a source that defines or references the thunk (`bridged source: composition layout not
enforced`).

Static layer: `bridge_layout.forgery_problems`, run by `recover.test_c` on every source, preprocesses the translation
unit once per optimization level with the compile flags of `build.c_flags` and refuses it (`build-failed` at both
levels) if anything outside `cmre_regcall.h` names `cm_regcall_cur` or `cm_regcall_state`, or, for a source that
includes `cmre_regcall.h`, if text outside `recovery/include` contains assembly. A source that does not include it may
carry ordinary assembly but is checked on the built image (`built_forgery_problems`): its linked image must define no
symbol or section whose name contains `regcall`. A source (or an included file outside `recovery/include`) holding a
line-marker directive (`#line`, a GNU `# N "file"` linemarker, digraph and trigraph spellings, any C whitespace,
comments or splices between the tokens) is refused, as is any file containing a UTF-8 byte-order mark. `bridged_layout_problems` walks the function from its entry without passing the frame allocation and refuses a
direct thunk call reachable that way (`bridged call not dominated by the frame allocation`) or control flow it cannot
resolve there. These static proofs are proofs about generated text, and hand-written GNU C can defeat them (a
nested function's nonlocal `goto` jumps over the allocation without any visible edge in the entry walk; release
review r6). So the gate runs a source that includes `cmre_regcall.h` only when it is the generator's byte-identical
output for that function (`generated_bridge_problems`); any other bridged source is refused before it is built,
and a person changing a bridged function edits the generator, not the C. A hand-written source could still build
its own thunk in inline assembly under another name, with none of these proofs (release review r7), so acceptance
refuses any C source whose preprocessed text carries assembly outside `recovery/include`, bridged or not
(`forgery_problems(..., any_assembly=True)` in `recover._accept`); no accepted source carries assembly, and the
test gate keeps running harness fixtures that do. It refuses a thunk address operand that is
not the target of a direct `call`, and a thunk address stored in a data section. The real link keeps the section
symbol: nm on the linked image lists `.data$cm_regcall_state` and `_cm_regcall_cur` at one address, with
`__data_start__` there and `__data_end__` twelve bytes later
(`test_the_real_linked_image_has_the_state_input_section_row_and_activates_the_exclusion`). The object's size is
checked independently of the harness constant, from the object file's section table.

Toolchain failures: a missing compiler fails the dependency preprocessing first, which returns one `dependencies`
`build-failed` entry and runs no level; with the dependencies known, the forgery scan fails each level
(`build-failed`, both levels) and a build step that raises `OSError` is `build-failed` at its level. Neither is an
exception (`test_a_missing_gcc_fails_the_gate_at_the_dependency_step` and its two neighbours).

### The route

| Step | Status |
| --- | --- |
| a. header, translit, tests | merged earlier (staged header) |
| b, c. include-members compat kind | **not adopted**, see "Alternative not adopted" below; the branch does not carry it |
| d. header into `recovery/include` | done on this branch (the staging directory, `STAGED_INCLUDE`, `staged_build_env` and the `-I include-staged` in `callee_abi.preprocess` are gone) |
| e. layout check in the gate | done: `bridge_layout.py` is a harness module, `recover.test_c` calls it for every built level of an image that defines the thunk (or whose source names it); a violation is a `build-failed` build; a build that cannot be inspected fails closed |
| f. M6 binding | proposed above, for separate review |
| generator: indirect bridged calls | refused, see Decision 6 |
| generator: bridged callee reads an uncarried register | a direct callee's reads count as reads of the function's entry and are refused when uncarried (`test_a_bridged_callee_that_reads_a_register_the_function_never_sets_is_refused`); an indirect target is refused outright |

### Release route: a full audit sweep

The release changes harness modules (`emu.py`, `difftest.py`, `recover.py`, and the new `bridge_layout.py` in
`HARNESS_MODULES`), so `harness_digest` moves and, under [ADR 0007](0007-harness-releases.md), every accepted tier is
revalidated: `cmre revalidate --audit` over the whole accepted inventory, with the usual clearance for the harness
change itself (the scratch exclusion is inert for every source without the thunk's section symbol, and the layout
check runs only on a built image that defines the thunk). The header move into `recovery/include` changes
`include_members` of every C tier, which the audit absorbs. The sweep, the full `pytest` receipt for the final tree
and the oracle receipt for the new `TOOL_DIGEST` are produced after merge, not on this branch.

### Alternative not adopted: an include-members compatibility kind

A kind `cmre/include_compat.py` (a tier carries over when its preprocessed text is unchanged and `include_members`
differs only by `cmre_regcall.h`, with the harness edit proved inert by reversing it on the AST) was built and then
removed on 10 Dec. The independent review (`CM0102/Analysis/cmre/bridge/review-devin-b1/review.json`) rejected it
for these reasons: the AST reversal pinned the edit by statement count, not by position, so a moved definition still
passed; the transition could not represent this release (it also changes `recover.py` and adds `bridge_layout.py`); and
the sweep is required anyway, so the kind only added risk. If a later release changes nothing but a header, the design
is in the history of branch `tooling/bridge-release-20261210`.

## Hybrid executables

`cmre/hybrid.py` splices accepted C into a running native image, replacing callees with their C. A bridged
source is correct only while its callee is the original code, and the anchor is not thread-safe, so
`hybrid.VM_ONLY` now excludes any source that uses `cmre_regcall.h` or `cm_regcall`
("register-exact call bridge", `cmre/hybrid.py:50`). `hybrid.py` is not in `recover.HARNESS_MODULES`
(`cmre/recover.py:34-36`), so the exclusion changes no harness digest. The earlier claim that bridged sources were
valid for hybrid executables was unsupported and is withdrawn.

## Harness consequences

- The release changes harness modules: `emu.py`, `difftest.py`, `recover.py` and the new `bridge_layout.py` (listed in
  `recover.HARNESS_MODULES`), so `harness_digest` moves and the release takes a full `cmre revalidate --audit` sweep
  (ADR 0007). `translit.py`, `hybrid.py`, `callee_abi.py` and `validation.py` are not harness modules.
- The header is in `recovery/include`, so every C tier's `include_members` changes; the sweep absorbs it.
- `source_policy.inline_assembly_lines` scans the authored text, which has no `asm`; `bridge_layout.forgery_problems`
  repeats the check on the preprocessed text (see Release status). The header is a dependency like `cmre_x87.h`.
- `translit.TOOL_DIGEST` hashes `recovery/include` and the package, so a **new oracle receipt** is required. The oracle
  suite refuses calls (fragment mode) and does not exercise the bridge; the Unicorn tests do.
- The gate sees the thunk as recovered-side code and the callee as original code in Unicorn; measured results are in
  the pool run recorded with the release.

## Known limits of the layout check


- The layout walk is path-sensitive (control-flow graph, joins must agree on the depth below the block) but fails
  closed on what it cannot follow: an indirect jump (a jump table) is reported, not followed, so a bridged function
  that compiles to one fails the check.
- A plain callee's pop is read from its declared convention. An **indirect** callee's convention is unknown; the
  bytes it pops are inferred from the cleanup that follows the call. (Indirect calls that need the bridge are refused
  by the generator, so this concerns only plain indirect calls inside a bridged function.)
- A plain call reads **every** argument slot: the declared stack-argument bytes (`declared_callee_stack_args`), or,
  for a callee whose count is unknown (indirect, variadic, undeclared), every byte stored below the block before a
  bridge call. A callee that reads fewer slots than declared would be a false alarm, not a miss.
- An address of ESP-relative storage below the block (`lea reg,[esp+k]` or `mov reg,esp` with the result below the
  block's low end) fails closed, whenever it is taken: a pointer could read or write the area unseen. The block
  pointer itself (`lea reg,[esp+0xf]` right after the allocation) lies above the low end and is allowed.
- The check assumes the compiler output of one function and one toolchain identity; it says nothing about code
  outside the function's own `.text`.
- The x87 depth rule (`binary_x87_returns`) walks the callee's own instructions only: values left on the x87 stack by
  the callee's own callees are not seen.

## Consequences

*The counts below were measured before 10 Dec's refusal of indirect bridged calls; the refusal removes the sites that went through an indirect target.*

- Of the 190 refused targets (544 KB over 210 targets, 483 KB without the 20 lift problems), 60 now generate
  (164 KB), 56 of them through the bridge; 4 generated before.
- Run on the 56 bridged sources generated for those targets (`check_bridged_build`, `-O0` and `-O2`), the
  register-argument thunk with the control-flow layout check gives 56 passes at each level. Before it, with the
  argument pushes, `-O2` builds showed pushes below the block at a bridge call (`fn_004b0b80`, `fn_008e9760`,
  `fn_008f9a20`); passing the arguments in registers removed them, so no generated call form needed changing. The
  sweep's other early failures were all false positives of the ESP accounting, each fixed and tested: a plain call's
  own pop that the first model did not know (thiscall, regparm(3) stdcall, the function's own entry reached by a
  self call, and indirect calls whose callee pops some arguments, read from the cleanup that follows). A bridge call
  the compiler removed as dead code (seen in `fn_008a7440`) leaves nothing to check and is not a violation.
- Four targets that the bridge took in an earlier round are refused again by the x87 depth rule. The refusal text now
  names it: `fn_0041a360` (callee `0x0062bd10` returns x87 depth {0,1}: float on some paths only), `fn_008c8090` and
  `fn_007b62a0` (callee `0x004d1600`) and `fn_006be710` (callee `0x00714d40`), where the walk of the callee's x87
  depths fails (`x87 stack depth inconsistent at 0x004d424e: 0 vs 6`; `x87 stack depth -1 at 0x00715b63`).
- Calls become opaque to the optimizer: the C is correct at `-O0` and `-O2` but no more readable.
- The `pop` trap and the `cmre-unknown` markers keep a wrong model visible rather than silent.

## Alternatives considered

- **Copy a window of the virtual stack** (the first version): limited, unfaithful for pointers into the
  argument area, and leaves the callee's frame out of the virtual stack. Replaced.
- **Per-register thunks (one per refusal class).** Many reviewed listings; this one covers the lot.
- **Widen plain C (`regparm` plus structure returns).** GCC cannot take EBX/ESI/EDI as call-clobbered inputs
  or return flags; any such C needs inline assembly.
- **Refuse and wait for authored C.** Authored C has not reached these bytes.

## History: the staged-header route (superseded 10 Dec 2026; not the current route)

*Kept as the record of the route first proposed (header staged outside `recovery/include`, merged with an include-members compatibility kind). The current route is "Release status" above: the header is in `recovery/include`, the layout check and the state-object provenance check are in the gate, and the release takes a full `cmre revalidate --audit` sweep. Nothing below is current.*

Adding `cmre_regcall.h` to `recovery/include` changes no harness module, but it does change what the planner sees;
so the header is staged (below) and moves in with the compat kind. Findings, checked against the code, then the route.

Findings (file:line in this worktree):

- `recover.HARNESS_MODULES` (`cmre/recover.py:34-36`) lists 18 `.py` modules; `translit.py`, `hybrid.py`,
  `callee_abi.py`, `validation.py` and the `*_compat.py` modules are not in it, so the harness digest does not move
  (`recover.py:40-43`) from the header alone.
- The whole-identity comparison does **not** move on a new header: `global_identity()` removes `headers`
  (`cmre/validation.py:92`), and `validation.plan` compares that identity (`validation.py:263`).
- Each C tier does move. `snapshot` records `include_members`, the sorted listing of `recovery/include`
  (`validation.py:161-171`), and the plain comparison `unchanged = current == before` (`validation.py:325`) sees the
  new member, so every C tier plans as `execute` with reason "changed include_members". Both existing compat kinds
  compare `include_members` too (`observation_compat.same_inputs`, `observation_compat.py:16`;
  `known_data_compat.same_inputs`, `known_data_compat.py:27`), so neither can carry the tiers over.
- `source_image._include_digest` (`cmre/source_image.py:488`) feeds `c_cache_key` (`:482`): cached C objects for the
  source-first image rebuild once. The per-tier run key reads only `cmre.h` (`recover.py:392`).
- Editing `validation.py` or `validation_compat.py` changes `identity['planner']` (the digest of `validation.py`,
  `validation.py:95`) and so the whole identity: that is the harness release under ADR 0007, with its own
  compatibility receipt, as ADR 0017 (release clearance 2026-11-29) did. The compat precedents are
  `observation_compat.py` (schema line 117) and `known_data_compat.py` (schema line 14); P-COMPAT is
  `docs/PLAN-TO-100.md:142`.

Staging, so that merging is inert. The header lives in `recovery/include-staged/`, a directory nothing enumerates:
`recover.execution_identity()` (`cmre/recover.py:58`) and `c_dependencies` (`recover.py:225`), `validation.snapshot`'s
`include_members` (`validation.py:161`) and the plan's `execution['headers']` (`validation.py:259`),
`source_image._include_digest` (`source_image.py:489`), `evidence.py:27`, `worktrees.py:46` and the
`recovery/include/` prefix filter in `coverage_policy.py:205` all walk `recovery/include` only (the trailing slash
keeps `include-staged` out of the prefix). `tests/test_cmre_regcall_bridge.py::test_the_header_is_staged_outside_every_directory_the_planner_enumerates`
asserts that the header is absent from those listings, and
`test_the_tool_digest_covers_the_staged_header` that `translit.tool_inputs()["staged-include"]` (and so `TOOL_DIGEST` and
the oracle receipt) changes when the header does. Translit's own builds find the header through `CPATH`
(`translit.staged_build_env()`: tests, `check_bridged_build`, the oracle build step) and `callee_abi.preprocess` adds
`-I recovery/include-staged`; `hybrid.VM_ONLY` still excludes any source that mentions `cmre_regcall.h` or `cm_regcall`
(`test_hybrid_selection_leaves_out_a_source_that_uses_the_bridge`). **Not possible before the release:** the harness
build helpers pass only `-I recovery/include` (`cmre/build.py:122`) and `c_dependencies` refuses any dependency
outside `recovery/include` (`recover.py:242`), so `cmre test --c --source` of a bridged source cannot run against the
staged header. Its first real-gate run is part of step (e), in a throwaway worktree, never in the main checkout.

Minimal route:

a. Merge this branch (header staged, translit tooling, tests). The plan is unchanged for every accepted tier.
b. A new compat kind, `cmre/include_compat.py`, whose `same_inputs(before, after)` compares everything in the tier
   dependencies except `include_members`, and requires `build.files` and `preprocessed_sha256` to be unchanged and
   that `build.files` names neither `cmre_regcall.h` nor any `cm_regcall` use. Equal preprocessed text under the same
   compiler and flags means equal object code. Test file first (`tests/test_cmre_include_compat.py`, patterned on
   `tests/test_cmre_known_data_compat.py`).
c. Register it in the `validation.py` dispatch (`validation.py:278-284`, which names the two existing schemas, and
   the `same_inputs` choice at `validation.py:318-325`) and in `validation_compat.check` (`validation_compat.py:131-138`).
   This changes the planner digest, so it is a harness release under ADR 0007 with an independent review (ADR 0011).
d. In that same release, move the header into `recovery/include` (one harness release: compat kind and header
   together). Then `cmre revalidate --plan --compatibility <receipt>` must show 0 tiers planned as execute; keep the
   receipt and the plan output as the evidence.
e. A new oracle receipt for the new `TOOL_DIGEST`; the layout check wired as below; one real-gate run
   (`cmre test fn_X --c --source FILE`, no ledger writes) of a reviewed first batch of bridged sources before any of
   them is accepted.
f. Keep bridged sources out of M6 evidence until the binding above is chosen.

Where the layout check is enforced, and where it is not. `translit.check_bridged_build(source, entry_symbol,
workdir)` builds a generated source at `-O0` and `-O2` and returns `bridged_layout_problems` for each level. It is
called by the tests, by the oracle suite's `build_case` (which fails a bridged build that violates the layout) and by
the scratch gate script. **It is not called by `cmre accept`, `cmre test` or the planner**: nothing stops an
accepted-by-hand bridged source whose build violates the layout. Wiring it into acceptance is a harness change
(step c's release) and is not done.

## Amendment 2026-12-12: a bridged callee must leave through its own ret

**Decision (a tightening, in force on release).** A call takes the bridge only when the callee's own instructions
show that every way out of it is its own `ret` (`bridge_exit_gap`). Every lifted instruction's successors must stay in
the lifted body: a jump's target, a branch's fall-through and a call's return point (unless the call is noreturn). A
tail jump (`tail_jmp`, `tail_jcc`), an unresolved indirect jump (`indirect_jmp`; a `table_jmp` stays in the body by
the lifter's table rules) or an import jump pops what its target pops. A successor missing from the lift is a path
the light callee lifter stopped following without a record: the end of the function region, bytes it could not
decode, or a direct jump out of the region to an address that is not a function entry (left `plain`). `LOOP`,
`LOOPE` and `LOOPNE` are refused outright: capstone does not group them as jumps, so the light lifter files them
`plain` and never follows their target. The rule is an allow-list, not a list of known escapes (rounds r5-r7 kept finding new escapes in a list):

- a record the lifter files as a return is exactly a near `ret` (`c3`, or `c2 iw`, with no prefix), or exactly
  `hlt`, `int3` or `ud2`, which never come back through the bridge; `retf`, `iret`/`iretd` and the 16-bit forms
  (`66 c3`, `66 c2 iw`) are refused, and the callee needs at least one near `ret` unless it is noreturn;
- a record filed `plain` is no control transfer: it is re-decoded and refused when capstone puts it in any jump,
  call, return, interrupt-return, interrupt or relative-branch group (this catches the 16-bit `iret` and `int n` the
  light lifter files plain); `LOOP`, `LOOPE` and `LOOPNE`, which capstone does not group as jumps, are refused by
  name, and a plain record with a branch target is a jump the lifter did not follow;
- every lifted successor stays in the lifted body: a jump's target, a branch's fall-through, and a call's return point
  unless the call is noreturn (a direct call by the inventory, an import call by the lifter's own noreturn imports,
  `lift.NORETURN_IMPORTS`: `ExitProcess`, `ExitThread`, `RaiseException`, not the gate's wider "terminal" set,
  which also counts imports that may unwind). A missing successor is a path the light lifter stopped following
  without a record: the end of the function region, bytes it could not decode, a jump out of the region;
- a jump table counts only when a hint declares its bounds (`table_anchor`), and then every target must be in the
  lifted body. The light lifter's inferred tables end at the first slot it does not accept, which says nothing about
  the slots the code's index can reach, so a callee with one is refused.

The rule holds on every way onto `cm_regcall`: `_bridge_clone` (a callee that reads EBX/ESI/EDI), `take_bridge` (a
call whose flags, ECX or float residue the caller reads, or whose cdecl cleanup count is not shown), a callee that changes EBX/ESI/EDI without restoring them,
and further calls of an already bridged callee. The first two check it where they bridge; a final pass over every
bridged direct call checks it again, so a route added later cannot skip it. The changed-register fixture
(`test_a_callee_that_changes_ebx_and_leaves_through_a_tail_jump_is_refused`) is refused by `take_bridge` first (its
refusal names "live flags/ECX/float residue"), so the changed-register route itself is covered by the final pass, not
by its own red test. Before it, the bridge required the measured
pop to equal the callee's own `ret N`, and a callee leaving another way got the wrong expectation (0 when it has no
`ret`). A caller with an EBP frame (`mov esp,ebp`) cannot notice a wrong pop, so the generated source would reach the
bridge's `pop` trap where the original continues, on a path the gate need not cover. Neither accepted bridged source
(`fn_00497dd0`, `fn_009430e0`) is affected: both regenerate identically apart from the digest line (checked
2026-12-12). Tests: `test_bridge_exit_gap_requires_every_way_out_to_be_the_callees_own_ret` (own ret, region-end
fall-through, jump out of the region with the next address still in the body, calls, no ret), the noreturn case,
both exit forms on `_bridge_clone` and the `take_bridge` route, each with a control that still bridges.

The rule says nothing about a callee whose own `ret N` runs with ESP somewhere other than its return address (a
callee that is not stack-balanced): the base-route assumption listed under "Open" below.

**Release consequence.** A bridged source runs at the gate only as the generator's byte-identical output, and the
header carries the tool digest, so every `cmre translit` release turns accepted bridged sources stale. The release
regenerates and re-accepts them under the new digest.

### Withdrawn the same day: bridging a callee whose accepted prototype lacks a register its bytes read

Proposed on this branch, then withdrawn after three independent review rounds (Devin SWE-2.1 XHigh;
`CM0102/Analysis/cmre/translit-accept/harvest-20261211/bridge-proto-review/r1..r3`). Recorded so the next attempt
starts from the evidence.

The proposal turned "its accepted ... prototype takes no eax register input but its bytes demand it (suspected
prototype defect)" from a plain refusal into a `CallBoundary`, so the caller would take the bridge. On the 27
functions of the release #176 pool refused for that reason, 17 generated and 7 passed the gate at the bar (11.2
KB). Three controls (the callee's prototype hidden, so it is a typed call) showed that the 5 at-bar mismatches
(`fn_005b2ba0`, `fn_006aaee0`, `fn_00733fc0`, ...) predate the proposal.

The review rounds found that a bridge on this route cannot rest on the distrusted prototype, and that the callee's
own instructions cannot stand in for it:

- r1: the prototype still chose whether the bridge takes ST0 back. Answer: require agreement with the callee's own
  x87 depth at its returns.
- r2: that depth walk does not see the callee's own callees, and a tail-jumping callee got a pop of 0 (the hole
  closed above for every bridged call). Answer: refuse when anything the callee reaches has x87 code, `__ftol`, an
  indirect call or no lift. This left 1 of the 7 passes (`fn_0055f300`, 791 bytes): the others reach the indirect
  call in the diagnostic helper `0x005e8290` or `0x0094791c`, or x87 code.
- r3: the reach walk did not follow tail jumps inside reached callees. Also, the bridge equates the callee's `ret N`
  with its net stack effect without a proof of stack balance. That assumption is inherited from the base route, and
  this route would newly rest on it for callees that were hard refusals.

- r5: no remaining route onto `cm_regcall` misses the rule (the final pass); the rule itself filed `retf`/`iretd` as
  own returns, did not check jump table targets, and refused a terminal noreturn import call. All three answered
  above and tested.
- r6: LOOP/LOOPE/LOOPNE escaped the rule, and the terminal-import exception used the gate's wider set rather than
  the lifter's noreturn imports. Both answered above and tested.
- r8: no route gap; the one finding was UD0/UD1, undefined-instruction exceptions the lifter files `plain`. Not a
  pop hazard, and left as is: the rule is about *normal* ways out. An instruction that raises an exception (UD0,
  UD1, UD2, INT3, HLT, or any load that faults) never returns through the bridge, and the original executes the same
  instruction and raises the same exception, so there is no measured pop to be wrong. The allow-list's stop bytes
  are the ones the lifter itself ends a path at. Review rounds end here: four rounds (r5-r8) found no route onto
  `cm_regcall` that misses the rule, and the change only refuses.
- r7: 16-bit return forms and inferred jump tables still escaped. Answered by turning the rule into the allow-list
  above.
- r4 (on the tail-exit rule alone): `take_bridge` reached `cm_regcall` without the rule, and the light lifter's silent
  stops hid exits from an instruction-kind check. Both answered by the successor rule above.

The withdrawn route is not worth more rounds for 791 bytes. A one-register fastcall callee whose bytes cannot show
EDX unread, bridged the same way, was measured on its 22 refused callers: 2 pass at the bar (1.0 KB), 5 pass below
it (12.7 KB). Across both families, the yield of a new bridge route is capped by Decision 6: a bridged source cannot
complete block lockstep, and most bridged gate passes sit below the coverage bar. Lockstep evidence for `cm_regcall`
sites is the lever, not more bridge routes.

Open on the base route, not changed here: without an accepted prototype, `binary_fret` takes the result type from
the callee's own depth walk, which does not see its callees; the `ret N` balance assumption above; EFLAGS are not
an input to the callee (documented in `cmre_regcall.h`).
