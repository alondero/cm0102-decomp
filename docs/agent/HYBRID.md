# Native hybrid: run accepted C inside the real game

Policy is [ADR 0022](../adr/0022-native-hybrid-executable.md). A hybrid run is
integration evidence. It never accepts or retracts a ledger; a defect it reveals
goes through the normal fix, gate and accept path with a regression test.

## Build

```powershell
py -3.13 -m cmre hybrid build CM0102/Analysis/cmre/hybrid/DATE-all --jobs 12 --workdir CM0102/Analysis/cmre/hybrid/DATE-all/work
py -3.13 -m cmre hybrid verify CM0102/Analysis/cmre/hybrid/DATE-all
```

This is the normal build: every eligible accepted C tier, and every other
inventory function as [recompiled C](#recompiled-functions-cpu-state-c),
generated into `WORKDIR/recompiled` (or `OUT/recompiled` without `--workdir`)
with the rig's pin catalogue (`--pins`, default `cmre/rig_scenarios/pins.json`).
A function holding a pin is recompiled even when it has accepted C: a pin acts
only in original code or through a recompiled function's hook, never in native C
(see [RIG.md](RIG.md#one-command)). A function the recompiler
refuses, or does not finish within `--recompile-timeout` seconds (default 300),
stays original (a pinned one with accepted C too), and the manifest lists it
under `excluded` with `recompiler: ...` (after any earlier reason). The build
exits 2 when a pinned function has a `--candidate` source, and 1 if a pinned
function were ever placed as native C (a guard; no current path does).
`--recompile-file FILE` (one fn ID per line, `#` comments) names more functions
to recompile despite accepted C: the frame owners behind a stale-stack read that
no constant pin fits ([RIG.md](RIG.md#finding-a-culprit), step 4). They follow
the same rules: refused with `--functions`, `--no-recompile`, `--recompiled`, an
`--exclude-file` naming one, a `--candidate` for one or an ID that is not a
function of the build's inventory (exit 2); one the recompiler refuses stays
original; exit 1 if one were placed as native C.
`--recompile-accepted` recompiles every function with accepted C as well
(pinned and listed ones keep their own rules; `--candidate` sources stay
trials), so the whole image keeps the original's frames. An accepted function
the recompiler gives no source, or whose recompiled source the build leaves out
for any reason (another function branches into its patch window and its own
object takes its address, a failed compile, no usable entry), runs its accepted
C instead. Where recompiled code enters another function's entry
window (the exclusion names it: `... from fn_X`), that code's function goes
back to its accepted C, as a build without the option has it, and the entered
function stays recompiled. The build is rebuilt once per such round; the
manifest lists under `native_fallback` each function placed as accepted C this
way, with the reason (a variant that restores one drops its row). A function
without accepted C still stays original. Each
round writes the output, so a build that fails in a later round (exit 1) leaves
an earlier round's image: rebuild rather than use it. On 18 Dec such a build matched all four stored
scenarios and the whole season with no original code
([RIG.md](RIG.md#scenarios)).
Accepted C dropped after selection (a failed compile, no entry found after
linking, or a patch-window conflict that cannot be linked, below) also stays
original, listed, without falling back to recompiled C in that build; a failed
link stops the build. `--jobs`
sets both compile and recompiler processes. `--object-cache DIR` keeps each
recompiled source's object under a hash of everything that decides it (source
bytes apart from the recompiler's stamp in the first-line comment, compile
flags, the compile steps' own code, the environment gcc reads, and every file
of the project headers and the toolchain), so the next build compiles only
sources that changed; the folder is local and safe to delete. The cache stands
aside (every source is compiled) when `GCC_EXEC_PREFIX`, `COMPILER_PATH` or an
include-path variable is set, or gcc finds its compiler or assembler outside
the toolchain folder. Accepted and candidate C are always compiled.
`--direct-calls` lets recompiled functions call each other's C with the same
register record instead of entering at the original address each time; it is
off by default. The draw function is still entered at its address, where the
rig logs draws. Such a build links one shared runtime object
(`cpurec.runtime_source`), its manifest has a `direct` section, and `variant`
refuses it: other functions call the C whatever the entry holds. The recompiler refuses the recovery
tree and any directory holding a `fn_*.c` its own `generate.json` does not list
with that hash; it replaces those sources and its leftover `.part` files. `--no-recompile`, or naming functions, generates nothing
(sources given with `--recompiled` are still used). A function with an open confirmed defect in
any farm run (`CM0102/Analysis/cmre/farm/*/state.json`) gets no accepted C: its
accepted C is known wrong. On 13 Dec, `fn_006eecb0`'s dropped `_CIpow` moved a
live game's draw sequence. The manifest lists each replaced entry, its compiled
range and every exclusion with its reason. The build is deterministic: the same
ledgers and sources give the same SHA-256.

A player's build is `cmre user-build` ([BUILDING.md](../BUILDING.md), `cmre/user_build.py`):
`gaps`, then this build with `--recompile-accepted`, the season pins and
`--published-c`, which takes accepted C from the tracked `recovery/c/STATUS.tsv`
instead of the local ledger. The declared jump tables it needs are tracked in
`cmre/jump_tables.json` (addresses, bounds and hashes); update it when a hint
gains or changes a `lift_jump_tables` declaration.

To keep functions original without relinking (seconds):

```powershell
py -3.13 -m cmre hybrid variant OUT --from BUILT --exclude-file list.txt
```

## Recompiled functions (CPU-state C)

Functions can run in the hybrid as recompiled C
(ADR 0033 decision 2.2, [ADR 0036](../adr/0036-release-bar-and-local-recompiled-c.md)):
one with no accepted C, or one whose accepted C the recompiled source then displaces
in that build.
The recompiler writes it from the user's executable; it stays local.

```powershell
py -3.13 -m cmre cpurec generate CM0102/Analysis/cmre/cpu-recomp/src-NAME --gap CM0102/Runtime/rig/RUN/run-hybrid.json
py -3.13 -m cmre hybrid build OUT --jobs 12 --workdir OUT/work --recompiled CM0102/Analysis/cmre/cpu-recomp/src-NAME
```

The default build does this for every function without accepted C; the
commands above are for a chosen set. `--gap` takes the original functions a
hybrid run still executed (the rig's reach list); naming functions or `--all`
(every function a native build leaves original) also works. `--jobs N
--timeout S` generate in N worker processes and record a function not finished
in S seconds as `timeout`. `--pins cmre/rig_scenarios/pins.json`
makes each pinned instruction call its own rig pin hook first
([RIG.md](RIG.md#finding-a-culprit), step 4); the catalogue is recorded with the sources. `generate.json` records each
refusal with its reason and each source's SHA-256 under the recompiler's digest.
`--recompiled` takes only those sources, unedited and from the recompiler now in
the checkout (otherwise regenerate), and each must open with the
`cmre-form: cpu-state` mark: the one place inline assembly is allowed. This guards
against accidental edits and stale output; it is not provenance, since anyone who
edits a source can rewrite the record. Recompiled sources compile at `-O2` with
`-frounding-math` (the manifest lists their flags under `recompiled_c_flags`), because at `-O0` the
largest frame reaches 100 KB. The manifest lists them under `recompiled`.

A function whose 5-byte entry window holds the next inventory entry, or that
another function may branch into (by the conservative linear sweep, which can
read data or misaligned operands as a branch), keeps its original entry bytes;
only the next function's own JMP may cover the end of its window. It is still
compiled, and the link binds its `cm_fn_<va>` symbol to its compiled body, so
every direct call or jump from compiled code (accepted C calls, recompiled
`cmgo_` stubs) runs it as C. Original code entering it, and a computed call
through the original VA, run the original, except a computed call from
recompiled code: the CLI computes these conflicts before generating
(`hybrid.entry_conflicts`) and the generator dispatches computed calls to them
to their C, as it does for linked gap entries (below).
A symbol used as a value (a function pointer stored, passed or compared: an
absolute relocation) would change too, so a function whose address any compiled
object takes (its own object included, where a data word pointing into its own
code counts, and so does a word in its code that names no other symbol of the
object exactly) stays
original and is
listed under `excluded` with the objects named. So does one that compiled code
transfers to at va+1..va+4, since those original bytes would run whatever the
link binds. The manifest lists linked functions under `linked` with the reason
(a row whose symbol no compiled object names is listed all the same). A rig run
watches both entries and reports an original-entry hit under status `linked`; a
trap run fills its body from va+1, where such a branch lands. Entered at va, its
first instruction then decodes the fill as operands, so the reach breakpoint on
va is what reports that entry. A one-byte linked function (a lone `ret`) has
no byte after va to fill: after the reach breakpoint's first hit, and in a run
without it, nothing reports its original bytes running. A variant cannot restore
a linked function: rebuild
with `--exclude`. A linked function that fails to compile stays original and is
listed under `excluded`.

The pinned inventory misses live code: handlers registered only by pointer,
C++ static initialisers called from the start-up table, chunks entered from
outside. `hybrid build --gap-entries UNITS_TSV` adds each live code row of such a
table (start, end, kind, live: the format of a .text gap audit's units.tsv) to
the inventory of the build and of every recompiler worker
(`inventory.Inventory.extend`, before anything lifts). Each one is then
recompiled and patched like any function, except one whose entry jump cannot
be written (`Inventory.entry_jump_blocker`): one smaller than the 5-byte jump,
whose patch would overwrite bytes past its end that nothing shows are its own,
or one with Ghidra-defined data under the jump (13 handlers whose address code
takes start with `push r32...; push 0`, which Ghidra's string analysis defined
as text such as "QSVWj"). Such an entry is linked and never patched. Compiled callers call its C by
symbol, and a computed call from recompiled code to its address takes a
constant-target stub to its C (`cpurec.DISPATCH`, which the generator sets
from the same entries and the patch conflicts: each source's `cm_cpu_call`
switches on those addresses when its stub is 0, and `cm_cpu_tail` switches a computed tail
jump's target, which the C then reads before the replayed jump reads it again).
Its original bytes stay as they were; original code reaching them runs them,
and the flow trap reports it. These are refused and listed:

- an entry whose bytes overlap a function's body;
- one with no bytes.

Recompiled sources record the entries they were generated with, because those
entries move region ends. So the build refuses `--recompiled` together with
`--gap-entries`. A patched row carries `outside_inventory`. The manifest's
`gap_entries` lists:

- the added entries with their sizes;
- how many were placed (patched), and their bytes;
- the refusals.

A variant recounts these. The rig watches an added entry that stays original
under status `outside-inventory`, with its size, if it was not compiled. A linked
one is watched under status `linked`. Known limits:

- A plain trap run does not fill a patched added entry's body: the listing fill
  needs a lifted listing, and added entries have none. `rig trap-ranges` with
  `rig run --trap-flows` fills every instruction the build recompiled, added
  entries and flows past a Ghidra body included ([RIG.md](RIG.md#trap-run)).
- A trap run sees only what a scenario runs. `cmre gaps-residue --flows
  B/trap-flows.json --units DIR/units.tsv --out R.json` judges the rest by
  reachability. Its universe is every .text byte no recompiled flow covers,
  whatever the audit called it. A byte is live when recursive descent reaches
  it, to a fixed point and from every instruction start it is given
  (overlapping streams and overlapping flows included). The seeds are a flow's
  branch target, immediate, `lea` address or table word; the same operands of
  live uncovered code; and a dword at any alignment in the data sections and
  the data-like uncovered bytes. The one exception is a table only unreached
  uncovered code can read: its words count once anything else names one of
  its slots or the bytes just before it, or once its reader is reached.
  Coincidences can only add live bytes. `live_from_aligned_references` is
  what aligned references reach without entering a recompiled body. Reported
  apart, in order, is what only these reach: seeds into a table a flow reads;
  seeds into, or code running on into, a recompiled body's original bytes
  (a build patches only the entry); and unaligned words. Static words name
  body interiors by coincidence (strings, bitmaps), and from any one the
  descent reaches the whole program. A trap run, which fills those bytes,
  covers that path instead. The flows' computed calls and jumps are listed:
  the reachability does not model them. Every listed function is recompiled
  or accepted C, so the live bytes are the original code a build can still run.
- The window check (`patch_conflicts`) sees direct branches only. A jump-table
  target inside an added entry's first 5 bytes is not found. The same is true of
  inventory functions.
- Parity runs are the check on the chosen rows: a gap audit's "code" unit can be
data (a jump table after a function), and a JMP written over data changes the
game. `rig run --reach-units` names the units a run enters, but a breakpoint on
a data byte can break the run too, so trust only the hits it reports.

`py -3.13 -m cmre gaps --out DIR` writes the table from the user's executable, the
pinned inventory and the recompiler, with its local inputs as the build has them
(declared jump tables in `recovery/hints/`), so no hand-curated table is needed
(`cmre/gaps.py`):

- `DIR/units.tsv` is the .text gap audit: each gap between Ghidra body ranges (a
  hole inside a multi-range body included) split at runs of padding into chunks,
  and each chunk into code, data, padding or unknown units; which are live
  (reachable from listed code or data); and what enters each unit at its start
  (`entered`: call, imm, data, text-dword, gap-dword, jmp, tblmem, absmem,
  tblword) from listed code, gap code or data. Every listed range is swept for
  its references; an instruction running past the end of its span is not its.
  Listed code is swept first, so a jump table it reads through `[reg*4+T]` is
  known before any gap decodes, and gap code adds its own forward table reads as
  it is swept: a table position starting two or more .text words is a
  data-text-ptr-table unit, never decoded (decoding one ran the sweep off its
  alignment into the function after it: 0x0042e380 behind fn_0042de50's table,
  0x00640590 behind gap code's tables at 0x00640560). An instruction straddling
  such a table, or holding two or more padding bytes just before a 16-aligned
  address it crosses, ends at that address (0x007e5c00, after a byte index
  table decoded as code). A run that decodes cleanly but returns nowhere stays
  one unknown unit, unless its own last instruction, but for one trailing
  int3 or nop, is an unconditional jump or a direct call to a function the
  inventory marks noreturn, and nothing names an address inside it: then the
  whole unit is code. Windows calls the C++ exception-handler stubs game
  frames register (`mov eax, funcinfo; jmp __CxxFrameHandler` and one int3,
  0x00953b85) while an exception unwinds. A unit running on into the entry
  after it stays unknown (0x005752e0): a byte table decodes the same way
  (0x008b9700).
- `DIR/entries.tsv` is the selection. A candidate is a live code unit entered at
  its start by a call, an address constant, a data-section
  word, or a .text word that no recompiled flow reads as a jump table (a word in
  one is a switch case of its own function). Rounds of `cpurec.discover`, with
  the inventory extended in fresh workers, drop a refused candidate and the one
  that cut a refused function's region, and add a code unit the recompiler finds
  a direct call to. When nothing changes, every function is decoded; their jump
  tables decide which .text words are pointers, which may start another round;
  a candidate held only for .text words those tables now cover is dropped, so
  the settled set has none. A flow decoded once is kept for later
  rounds while every inventory and hint answer it read is unchanged
  (`cmre/inventory_reads.py`); the store is in memory, for one run. A candidate refused only for a decode short of its
  unit, whose flow makes no computed jump and is exactly the unit's first bytes, is
  tried once more cut to that prefix (`_decoded_prefix`; 0x0094b7a1, exp's entry
  in the runtime's x87 module): the audit splits a unit at every address its
  evidence names, so no reference names the bytes after it, and they stay
  original code. An exception filter or handler sits in a hole of its parent's
  body (the scope table names it, the parent's flow never reaches it); as a gap
  entry its decode runs on into the parent's body (`cpurec._funclet`), and a call
  to the runtime's `call L; L: jmp E` stub cut off into such an entry's region
  is filed as `call E`. A gap entry that falls into an inventory entry
  (0x0094a27a sets three registers and runs on into 0x0094a282) is followed
  across, so its C holds that entry's code as well. A unit under 5 bytes is a candidate too: the build
  links it without patching (above). A code unit whose start a decoded flow of
  any round names as an immediate operand (capstone's typed immediates, never a
  branch target or a displacement: `constant_entries`) is marked live with the
  evidence `flow-imm` and becomes a candidate like one the audit saw named: the
  exit callback 0x00453bb0 an initialiser passes to atexit, which the audit's
  linear sweep of a unit starting with a jump table misses. `entries.tsv`
  carries the mark, so the build reads it as a live code row. A unit with Ghidra-defined data in its entry window
  (`weak_units`) may be data decoded as code: when its flow runs into a firm
  entry (direct evidence, a call the recompiler found included, and no
  defined data in its window), the weak unit is
  dropped, not that entry; against anything else the ordinary rules hold.
  Within the rounds a weak unit's own flow gives no evidence: a call the
  recompiler decodes from it adds no callee (it goes itself) and its
  immediates name no unit. Its bytes can still give evidence elsewhere: the
  audit's linear sweep records calls and immediates from every gap chunk
  without asking whether they are weak, and a dropped unit's bytes can fall
  into the region of the entry before it, whose flow then counts them as its
  own. These rules are heuristics and incomplete (a firm entry can be dropped
  because its evidence turns up in a later round, and dropped is final). A
  unit they leave out stays original code unless a neighbouring selected flow
  decodes its bytes; the trap fill reports original code a scenario runs.
  A unit starting inside the instruction at an address a data-section word or
  listed code's call, jmp or imm names (`straddled_starts`, asked of the rows
  after the initialiser split) is never a candidate, because an entry jump
  there could overwrite the named instruction. Either the audit's linear
  sweep lost the instruction boundary (0x0042e381 inside the `mov` at
  0x0042e380, before the sweep stepped over jump tables) or the word is an
  integer (ASCII-like words in .data naming units no selection took). A refused real
  entry stays original; the named address is no unit start, so it stays
  original too.
  A data word can be an integer that looks like a code address; such an entry
  only splits a region, and the recompiler and parity runs judge it.
- Before the rounds (unless `--no-initialiser-entries`),
  `gaps.initialiser_entries` reads the tables the C runtime's initialiser walk
  calls through (`initialiser_walks`: a listed
  function whose instructions are `for (p = begin; p < end; ++p) if (*p) (*p)();`
  over its two stack arguments, given `push end; push begin; call walk`). Every
  non-null word of such a table in a live gap code unit is an entry: one inside
  a unit splits it (`entered` = `init`), and its row's `evidence` column names
  the table. On the pinned binary this adds the static initialisers 0x00453b90
  and 0x005e25d0, which lie inside units and ran as original code at start-up.
  A hybrid with both recompiled (w22, 19 Dec) matched all five stored
  references with the flow trap (three-days 5,273,497, five-days 12,713,952,
  first-match 23,391,832, second-match 29,285,006 and season 160,759,900
  draws). Its first-match runs on a loaded machine had stopped at the 17 Jul
  bid (draws identical up to 5,273,503, reports left incomplete): the
  scenario's fixed waits and timer-driven clicks are input-timing sensitive
  under load, and the same executables matched when rerun on a quiet machine
  (twice for w22). The scenarios do not exercise the exit callbacks the
  initialisers register (0x00453bb0, 0x005e2600): the rig ends the game at a
  deadline, not by an orderly exit.
  A table word inside a listed function's body, not at its entry, is not
  covered by this rule. The call site is read by a linear decode of the listed
  body, as for every other listed reference.
- In each round a candidate's own flow must also pass the generator's order
  check (`cpurec._check_flow` over `_emission_order`, the check `_source` runs:
  code below the entry may not fall into it); the generator can still refuse
  an entry for other reasons, and the build then leaves it original. After the
  rounds settle, a candidate that another flow decoded in any round branches
  into past its start (a direct or `loop`/`jecxz` target, or a jump table
  target, inside the 5 bytes its entry jump overwrites) is dropped
  (`window_cut`), and the rounds run again. A flow refused after decoding (by
  the order check) still counts. A flow `cpurec.discover` itself refuses gives
  no targets, and neither does one it never reached. The build's linear scan
  still finds such a flow's direct branches into a window, but not its jump
  table targets; parity runs are the check for those.
- `DIR/selection-log.json` records those entries, then each round; its first
  record also holds the hashes the run rests on (`rests_on`), for `cmre account`.

Give `DIR/entries.tsv` to `hybrid build --gap-entries`.

Each function runs over the original stack with its registers in a record. Records live on a
per-thread shadow stack, one per activation: a 64 KB slot of one table that
every recompiled source declares (16 slots, claimed by thread id). They are
never placed on the thread's own stack: the TEB stack limit is the lowest
committed page and moves as the stack grows, and the 15 Dec trial that used it
jumped to `0xffffffff` within two minutes. A recompiled function
entered from original code under another recompiled function therefore keeps
both records. The x87 registers are part of the record: the entry saves the
machine's x87 state and the C works on the saved registers (TOP, tags, the
eight values) at the caller's control word. Calls into original code, `__ftol`
included, hand over the registers, the flags and the x87 registers first, with
the deviations listed below.

Some forms run as the same instruction on the machine over the record's values,
so their results and flags (PF and AF, x87 condition codes) are the processor's
own: rotates through carry, double shifts, 8- and 16-bit one-operand multiplies,
and the x87 forms C cannot state exactly (transcendentals, the constants such as
`fldpi`, FNSAVE/FRSTOR). The C's direction flag comes from the caller and from
each callee, `std`/`cld` set it and the string operations follow it. An
import thunk's `jmp [slot]` leaves through a stub that jumps through the same
slot. Any other computed tail jump (`jmp eax`, `jmp [edx+0x30]`) leaves through a
stub that holds the original jump's own bytes and runs them on the original's
registers, so it writes nothing below ESP; with a dispatch, the plain near form
(FF /4, no prefix) is read in C first, and a target the build links leaves
through its constant-target stub instead (`cpurec.tail_target`). `hybrid build
--recompiled DIR` refuses sources generated with another dispatch than the
build's. When runtime-library code jumps into another function's body (a shared
tail), the recompiler follows the flow, so the shared code becomes part of the C.
A `call L` into the function's own region, where L is `jmp E` to an entry (the
runtime's terminate and unexpected), is recompiled as `call E`. The flow continues
after a RaiseException call whose next instruction Ghidra's body holds
(fn_009529d2 reads the exception record back), and the followed flow must then
decode that body exactly. Lift does not count Ghidra data items against the decode
where Ghidra never disassembled the function (a body shorter than its entry
instruction), nor, in a gap entry, where every instruction over the item is
reached with lift's unproven edges cut; its evidence names those bytes.

With `--direct-calls`, a directly called function's return slot holds the
original return address, as in the original. A tail transfer to an import or
another function that is not recompiled then returns through a landing, so
its return slot holds a landing address even where the first caller was
original or system code. Functions an exception may resume in
(`cpurec.catchers`: every registration on the exception chain but those whose
handler parses as a C++ frame's with no try block) are entered at their address,
by computed calls too, and call through original addresses. Only this route's landing finds the right
record after a caught exception; the route through the original entries crashes
there, a known fault with a synthetic test. The set comes from the decoded
instructions of every function: a write to `fs:[0]` in any encoding counts, a
registration is a function's own only while its next write in the same body is a
restore (else its callers count too), and an access the scan cannot follow, such
as `fs:[ebx]`, stops the build with its address. The manifest lists the
`catchers` and the `setjmp_callers`.

A `longjmp` resumes in recompiled code on both routes: a function that calls
`_setjmp3` sends its calls through the machine and goes on at the label after
setjmp. Only the T2K font renderer uses it (11 callers), for its error exits: no
memory, a damaged font or heap block, a bad hint instruction. To reach it in a
game, overwrite the `fpgm` table of `Data/symbol.ttf` in the run's own game copy
with byte 0x2D (339 bytes at offset 2192): the original jumps and plays on. A
function that both calls setjmp and leaves by a tail transfer is not recompiled:
the jump back would have no statement to go on from. An
`--own-tables` build refuses a setjmp caller whose C has no such label, a jump to
setjmp and a stored address of it. The comment "the direct route" in
`cmre/cpurec.py` lists every difference.

Recompiled C is a trial, judged by the rig's parity runs. Its known deviations
are listed in `cmre/cpurec.py`: a callee reading its own return address sees a
landing-pad address, PF and AF are not computed by ordinary arithmetic, and
some x87 status detail (C1, ES and B after the C's own arithmetic, tag classes,
the instruction and data pointers)
is not the original's, and a computed call's callee sees its target in the dead
word below its return slot (not a dispatched one: it takes the constant-target
path, which leaves that word as the original's computed call does). A computed call or tail jump whose target lies in the
second to fifth byte of a replaced function runs that function's entry patch, not
its original bytes (static branch targets are checked at build time; computed
ones are not), and a computed target in a replaced function's original bytes is
reported by the trap run.
Where the original's behaviour is not modelled the C traps (`ud2`) rather than
guess: unmasked x87 exceptions, a seventeenth thread. Lift's objection to a
decode larger than Ghidra's body is set aside only when it is unproven
reachability; every other body objection still refuses.
The semantic gate cannot judge x87 stack faults: Unicorn starts with every x87
exception unmasked and does not signal stack underflow.

## A build with no original code byte (`--own-tables`)

Recompiled code still reads tables that lie between the original's functions: switch tables and byte indexes. The
recompiler names each such address in its C, `cm_table_<va>`, which an ordinary build defines as the address itself.

```powershell
py -3.13 -m cmre hybrid build OUT ... --own-tables
```

With `--own-tables` the names are symbols: the build copies the tables from the user's executable into its own section
and sets every byte of `.text` to `int3`, except the entry jumps it wrote. A table is the whole run of bytes around the
named address that no function's flow decodes, so its length needs no guess. The build decodes every flow itself. It
refuses:

- any use of a `.text` address by a memory operand but two: a switch through a jump table whose first slot the decoder
  knows, and the byte index of a two-step switch, whose length its own `cmp` gives. A store, a pointer into a table or a
  jump the C replays would read or write the wrong bytes; this program has none (23 December 2026: 1,275 table jumps,
  251 byte indexes, nothing else);
- a table it cannot place, and one that some flow takes for code in part;
- a table the C does not name, and hand-written C that names one;
- a plain number that points into a moved table, and one that is an address in `.text` and is not on the list of those
  somebody looked at (`standalone.NUMBERS`);
- a function that would lose its only code;
- hints that changed since the sources were written.

`hybrid verify` compares every byte of the erased section, counts apart that all but the entry jumps is `int3`, and
reads the copied tables back from the finished file.

What stays outside this check: an address that leads into the erased code at no entry jump; reached, it stops at
`int3` (the rig ends such a run and counts it, [RIG.md](RIG.md)). Two scans (22 December 2026) looked for them. In the original's data, besides chance values: `0x5752e0`, a
virtual table slot, and the C runtime's exception handlers `0x946381`, `0x94a5cd`, `0x94a5dd`, `0x94a623` and
`0x94a633`. In the operands of all 1,776,769 instructions the recompiled flows decode, besides amounts of money and
flag values: `0x944f62`, `0x9450be` and `0x9451f4`, where the C runtime goes on after an unwind. The first and last of
these three continue in recompiled code. The other seven get C and an entry jump of their own (`standalone.INNER`; a
`linked` row with `inner`): each is recompiled in a process of its own, because as an ordinary entry it would cut the
function around it short. No parity run has raised an exception yet, so exceptions stay unproven. The build lists the plain numbers in its manifest (`own_tables.loose_numbers`: value and
first instruction). The functions an ordinary build links without an entry jump (`linked`, with the reason) have one
here: with the original code gone, only the next entry limits the room. One with 2 to 4 bytes gets a short jump to the
nearest free place that holds the long jump, and keeps off the plain numbers; with less room, or no place in reach, the
build is refused. `hybrid verify` follows every entry, and checks against the inventory that no function lacks one.

### A file of our own holds the pinned values (`--own-image`)

A player's game runs without the rig, so a rig pin alone would leave the recompiled C reading its own leftover
there. With `--own-image` each pin hook writes the catalogue's value itself. The manifest's `pin_hooks` rows carry
`value` and `size`, `hybrid verify` reads each hook's code back, and the build refuses a catalogue pin no hook holds.
The catalogue is `cmre/rig_scenarios/pins-season.json`, also when `--pins` is not given, and `hybrid verify` refuses
an own image of the pinned original whose hooks are not exactly its places (address, slot, size and value).
The rig still breaks on the hooks of a run that pins them (same value), refuses a catalogue that is not the built
one, and with `rig run --built-in-pins` (which `rig parity` adds for such a build) applies none: the originals are
pinned, the player's file is run as it is, after the rig has read the hooks' code from the file.

### Where the file may differ from the original

For the release notes.

- Seven places read memory the original never sets, and the original may differ there from one start to the next.
  Ours always uses the value named in `cmre/rig_scenarios/pins-season.json`, which says for each whether the
  original was seen to hold it or it was chosen. The whole seasons are compared with these values in both games.
- One bit of some offered contracts in a saved game (bit 0x40 of contract+0x35) is left from the stack by
  `fn_004cda70` and is not pinned. On a short Lazio scenario 267 contracts took it from that read; it was set in 67
  of them in one original, 68 in another and 69 in the rebuilt game.
- One field of `general.dat` for each of the 16 manager slots that has no manager (its second name field, 60
  bytes) is never written and never read; a saved game holds whatever the stack held there.

## Accounting for .text

`py -3.13 -m cmre account [--gaps DIR]` (`cmre/account.py`) partitions every byte
of `.text` and classifies the code. `--gaps` reuses a `cmre gaps` output folder;
without it the gap selection runs first (slow). `account.json` and `summary.txt`
go to `CM0102/Analysis/cmre/account/` (ignored: they quote names and source paths
from the executable). The report states its address convention and the
executable's SHA-256.

The command refuses tables whose hashes differ from the ones
`selection-log.json` records (executable, inventory inputs, the jump tables
declared in `recovery/hints/` as the selection started, `units.tsv`,
`entries.tsv`). A folder whose log records none needs `--unverified-tables`, and
the report's first line then says `tables not verified`. It also fails on
overlapping claims, on parts that do not sum to the section size, on an empty or
missing audit row, and on an entry table that disagrees with its units or log.

| Part | What it holds |
| --- | --- |
| `function` | Ghidra body ranges of the pinned inventory |
| `gap_entry` | units `cmre gaps` selected as entries |
| `gap_other` | live code units that are no entry: chain pieces, branch tails, interiors |
| `data` | jump and pointer tables the audit found |
| `padding` | audit rows of two or more fill bytes nothing refers to, fill runs its sweep steps over, fill after a return or jump up to a 16-byte boundary |
| `unknown` | units nothing reaches or that do not decode cleanly, the rest of a cut entry, referenced or single fill bytes, bytes cut off before a table or after a body |

Code is `function`, `gap_entry` and `gap_other`. Each function and gap item takes
the class of the first rule that applies. A rule marked inferred rests on position
a weak match or a jump; the summary counts it beside the direct evidence, never
in it. Code with no class has no evidence strength and stands on its own line.

| Rule | Class | Evidence |
| --- | --- | --- |
| `import-jmp` | `api_thunk` | the whole item is `jmp [import slot]` |
| `eh-metadata` | `compiler_support` | named by C++ EH or SEH metadata (`cmre.generated`): frame handler stub, unwind action, filter, handler |
| `static-initialiser` | `compiler_support` | a word of a table the C runtime's initialiser walk calls, selected as an entry or not |
| `runtime-signature` | `compiler_support` | a Ghidra library signature name |
| `source-path` | `game_logic`, or `third_party` outside the developer's tree | an instruction operand names an embedded source path |
| `source-path-raw` (inferred) | by the path | only the item's raw bytes hold the path's address |
| `reached-from-owner` | the owner's; inferred if the owner's is, or if only a jump leads there | gap code the preceding function falls or jumps into |
| `runtime-link-region` (inferred) | `compiler_support` | between two runtime signatures, after the last source-path reference |
| `neighbour-same-file` (inferred) | by the path | the nearest operand references before and after name one `.c`/`.cpp` file |
| `between-first-party-files` (inferred) | `game_logic` | they name two files of the developer's tree |
| (none) | `unknown` | no rule |

What the numbers do not show:

- The position rules rest on the linker laying each object's code together,
  objects before libraries. `source-path` also covers code inlined from a header.
- A runtime-signature name is Ghidra's match, not checked against a library.
- No third-party library is identified: every embedded source path is the
  developer's. A statically linked library without paths or signatures would
  appear as `unknown`, or through a position rule.
- "Live" means something names the code, not that a game run reaches it.
  `gap_other` and `unknown` bytes are not shown dead; `gaps-residue` answers
  which original code a build can still reach.

## Run

The game opens a window, so desktop use is Adam's call: ask whether he is away
([CAPTURE.md](CAPTURE.md) rules apply). Mount `CM0102/InstallMedia/CM0102.iso`
read-only, copy a prepared runtime (never `CM0102/Game`), put the hybrid
`cm0102.exe` in it and run:

```powershell
py -3.13 -m cmre hybrid run GAME_DIR --manifest OUT/hybrid-manifest.json --seconds 900 --report run.json --watch 0x00ae2c88:16
```

Omit `--manifest` to run the pinned original under the same instrumentation.
Launch with `__COMPAT_LAYER=HighDpiAware`: a DPI-virtualised DirectDraw window
can show other applications inside its client area, so a screen capture is
taken only when the client area is exactly 800x600 and every sampled point
belongs to the game. The report holds faults attributed to `fn_XXXXXXXX`, the
original and replaced functions reached with their first caller, sampled EIP
regions, and the watched bytes (`0x00AE2C90` is the current-date object).

## Compare and bisect

The original is event-deterministic for a restored save under identical
inputs (2026-12-05: two runs gave the same news on the same days; only headline
wording and background photos varied). Compare game state, not pixels: the date
object after a fixed click script, then news, then saves. Drive a scenario with
`CM0102/Runtime/hybrid-20261205/scenario.py` and a steps file; every click
checks the user has been idle for two minutes.

A Continue runs days until news needs attention, so the date it stops on is a
sensitive oracle: on 2026-12-05 the original stopped on Wed 18 July and the
hybrid on Mon 16 July, on the same transfer-bid news item. Use the `continue`
step (it re-clicks when the first click is swallowed and waits until the
date settles) and also watch the bounded PRNG (`0x00DE1F5C`: mixer, then the
table cursor, which moves 4 bytes per draw) to see at which step the draw
count first differs.

When the hybrid differs, bisect over the replaced functions the scenario
executed (`status: replaced` in the reach list), using variants:
`CM0102/Runtime/hybrid-20261205/hybrid_bisect.py`. Each test is one game run
(about 7 minutes), so expect 15 to 30 tests for one culprit among ~1,200.
The reach lists also give a quick frontier: functions the original reached
that the hybrid did not, with the original caller, which names the
replaced function whose branch went differently.

## Audit callee conventions

```powershell
py -3.13 -m cmre callee-abi            # every accepted C tier; exit 1 on a mismatch
py -3.13 -m cmre callee-abi fn_XXXXXXXX --all-sources --all-rows
```

A declared callee cleanup that differs from the original callee's `ret N`
moves ESP. At -O0 `leave` hides it from the gate, but later pushes can land on
live locals. Review each row against the original call site: MSVC sometimes
pushes a later call's arguments before an earlier call that computes the
receiver, and a translation can split those pushes across two wrong prototypes
that net out.
