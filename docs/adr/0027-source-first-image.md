# ADR 0027: Source-first image and the whole-game parity suite

Status: proposed (2026-12-07). Engineering change under
[ADR 0011](0011-engineering-decision-rights.md); tooling, not a harness
release: no module in `recover.HARNESS_MODULES` changes and no gate result or
ledger depends on it. Needs an independent review before the parity suite
becomes acceptance evidence for any rewrite (decision 6).

## Context

On 2026-12-07 accepted C covers 78.9% of inventory body bytes (4,780 C tiers,
162 mechanical) and accepted lifts cover 95.4%; no function is integrated.
The per-function farm has stalled (replan 2026-12-07). The product owner chose
three levers: a lift-to-mechanical-C transliterator (P-TRANSLIT), native
in-game evidence ([ADR 0025](0025-native-differential-evidence.md)), and a
*source-first executable*: instead of injecting C into a copy of the original
(the native hybrid, [ADR 0022](0022-native-hybrid-executable.md)), build a new
image from accepted sources, with lifted original instructions for the
residue, and test it against a whole-game parity suite. M6 may close with
mechanical C for some functions; readable rewrites are validated against the
same suite later.

Facts that shape the design (pinned primary, SHA-256 `0c78e7da…f86`,
preferred-image VAs):

- Four sections: `.text` 0x00401000–0x009660E5 (5.4 MB), `.rdata`
  0x00967000 (IAT 0x00967000+0x268, import directory 0x009855B8), `.data`
  0x00987000 (0x45D63C virtual, 0x153000 raw), `.rsrc` 0x00DE5000. Entry
  0x00947A13. MSVC 6 linker; 145 imports from 9 DLLs.
- No base relocations, no dynamic base, no TLS directory, no load
  configuration, no exports. The image only works at 0x00400000.
- Code addresses live in data with no relocation to find them: 16,486
  aligned dwords in `.rdata`/`.data`/`.rsrc` hold values inside `.text`.
  7,083 are inventory entries (vtables and callback tables); most of the rest
  are strings and integers that happen to fall in that range (for example
  0x006C616E is the ASCII "nal"). A static pass cannot tell a real interior
  code pointer from an integer.
- Recovered C already targets the original process: globals are `CM_GLOBAL`
  at their VAs, imports are called through the original IAT slots
  (`CM_GLOBAL(t_GlobalFree, 0x009670F4)`), and every callee is a
  `cm_fn_<va>` boundary.
- Lifts are relocatable GAS sources: one label per original instruction,
  jump tables as `.long` label tables, data runs as `.byte`, callees as
  `_cm_fn_<va>` and imports as absolute IAT operands. The gate checks them by
  semantic round trip (mnemonic and operands), not by bytes.
- 1,266 of the 4,780 accepted C tiers link an SEH/C++ EH record on `fs:[0]`
  whose handler is an original `__ehhandler` thunk (for example 0x00953499).
  Its FuncInfo names compiler-generated `Unwind@` funclets (3,874 in the
  inventory) that address the *original* frame layout through EBP. The
  function that raises 0xE06D7363 (`_CxxThrowException`, 0x0094633B) has two
  direct callers, 0x00946323 and 0x00946419, called only by the RTTI routines
  0x009462BB and 0x009463AF (the latter takes five stack arguments and has 74
  callers: `__RTDynamicCast`). No game code throws directly; a failed
  reference cast or typeid can.
- The 2026-12-05 hybrid build replaced 4,595 functions; 146 accepted C tiers
  were excluded: original-call transport 58, inline assembly 46, x87
  transport 20, indirect-call transport 9, jump transport 5, patch-window
  conflicts 8. No accepted C needs a libgcc or C library symbol.

## Decision (proposed)

1. **Address-preserving layout.** The source-first image keeps every original
   section at its original VA. `.rdata`, `.data`, `.rsrc`, the headers and the
   import directory are taken from the user's executable (an extraction input,
   which M6 permits); the loader binds the IAT as before. Code addresses held
   in data, in immediates and in C stay valid without knowing which dwords
   are pointers. Relocating code is rejected: without relocations it needs
   pointer classification that the data above shows is not decidable.
2. **`.text` is regenerated from sources.** Each accepted lift is assembled
   unchanged and linked alone at its own VA with every `_cm_fn_<va>` bound to
   its VA (in this layout every entry sits at its own VA whoever provides it,
   so lifts link independently and are cached by content). A lift is used
   only when its whole extent reproduces the original bytes and it ends
   before the next entry. Accepted C tiers that build natively are compiled
   with the gate's flags into a `.cmre` section and entered through a 5-byte
   `JMP rel32` at the original entry, exactly as `hybrid build` does, so the
   output is a hybrid-format file: `hybrid verify` proves that no byte outside
   the stub windows changed, and `hybrid run --manifest` runs it.
3. **Every `.text` byte is attributed.** Classes: `lift` (reassembled in
   place, byte-identical), `reencoded` (lift bytes that differ only by an
   equivalent encoding of the same instruction, every label in place), `stub`, `shadowed` (lift bytes behind a stub, kept
   because a data pointer or a branch may still land inside the body),
   `padding` (0xCC/0x90 between a lift's end and the next entry) and
   `residue` (original bytes no accepted source reproduces, copied with a
   reason so the image runs). Every boundary referenced by a lift or a C
   object must land on an attributed function (`references_into_residue`).
   `cmre source-image build` writes the manifest; the M4/M5 done-test is
   residue 0 and no reference into residue.
4. **The M6 residue audit.** "No original executable code at runtime" is,
   operationally, a manifest of the same build in which `lift`, `shadowed`
   and `residue` are 0 for game logic, with compiler support (statically
   linked CRT, `Unwind@` funclets, `__ehhandler` thunks) reported as its own
   class until it too is C. Shadowed bodies are dropped (filled with INT3)
   when their function has C and no interior reference is known; a wrong
   drop faults loudly at the dropped address instead of diverging silently,
   and the parity suite plus native reach runs (ADR 0022) find it. The stub
   table at original entries stays: it is generated glue, not original code,
   and it keeps every code pointer in data valid.
5. **The whole-game parity suite.** A scenario is a steps file, a reference
   save and game arguments, all bound by SHA-256. A run produces
   `cmre-replay-observations/1` checkpoints (`docs/agent/CAMPAIGN.md`) at
   semantic boundaries, compared by `cmre replay-compare`:
   - after each Continue settles: the 16 bytes at 0x00AE2C88 (the date object
     0x00AE2C90 and its neighbours, as `hybrid run --watch` records them) and
     the 8 bytes of the bounded PRNG at 0x00DE1F5C (mixer and table cursor;
     the cursor moves 4 bytes per draw, so it also gives the draw count);
   - the news items present at each checkpoint, identified by event (type,
     subject IDs and date), never by headline wording or picture, which vary
     between identical original runs (HYBRID.md "Compare and bisect");
   - at the end, a save made through the menu, compared after a documented
     normalisation of timestamps and other environmental fields (M2 task;
     until that normalisation is evidenced, saves are compared raw and a
     difference is reported, not waived).
   The comparator today requires `input_sha256` to be the pinned primary
   and the two environments to match, so a candidate run cannot be stated
   honestly yet: the schema gains an `image_sha256` (the executable that
   ran, bound to its `source-image-manifest.json`), the environment hash
   excludes the executable, and the comparison reports the two images.
   Determinism is a precondition, not an assumption: each scenario is run
   twice on the pinned original and must give identical checkpoints before
   any candidate run counts. Suite tiers: S1 reference save plus two
   Continues (the 2026-12-05 scenario); S2 one week; S3 a season in holiday
   mode (nightly); S4 a watched match plus save/load round trip; S5 a new
   game. Runs drive the game window, so they need Adam away or the isolated
   Windows 7 VM ([RUNTIME-VM.md](../RUNTIME-VM.md)).
6. **Parity as evidence for rewrites.** A readable rewrite of a function
   (mechanical C to structured C, or any C change) first passes the
   per-function gate as today, then the source-first image with that one
   source changed must reproduce the reference checkpoints of every suite tier
   that reaches the function (reach from the runner's INT3 list). Parity alone
   never accepts: it is finite and realistic, not adversarial, and adds no
   coverage credit; ADR 0025 native cases are the per-function complement.
   A divergence is bisected with `hybrid variant` (the manifest is
   hybrid-compatible) over the replaced functions the scenario reached.

## Consequences

- First measurement (2026-12-07, 9,129 accepted lifts, 4,780 accepted C
  tiers; output SHA-256 `9bcd7986…ec11`, local manifest under
  `CM0102/Analysis/cmre/source-image/done-test/`). Of 5,656,805 `.text`
  bytes: lift 810,314; reencoded 40,484 (4,560 lifts); stub 21,910;
  shadowed 3,007,777 (4,382 functions run as C); padding 59,962; residue
  1,716,358. `hybrid verify` of the splice is clean and no tooling problem
  is reported. Residue by cause:
  - 753,387 bytes in 2,323 region tails: bytes after a lift's last item and
    before the next inventory entry that are not 0xCC/0x90. The largest
    begin with ordinary prologues (32,659 bytes after fn_00830520's 248-byte
    lift begin `mov eax, fs:[0]; push -1; push 0x00961882`). 0x00830618
    occurs nowhere in the file as a 4-byte value and no `E8` call reaches
    it, so some of this is code the MSVC 6 linker kept but nothing calls.
    It is outside the inventory, so no lane owns it.
  - 362,880 bytes in 113 regions with no accepted lift (62 unrecovered
    functions, 51 legacy hand-built records).
  - 446,982 bytes in 77 lifts that overrun the next entry (overlapping jump
    tables), and 153,109 bytes in 215 lifts whose labels drift (`[esp+0]`).
  - 332 referenced entries are residue, referenced from 2,989 functions.
  Cold build 28 minutes (one assemble and one link per lift, 4,700 C
  compiles), warm 16 minutes with objects cached by content.
- The first step is static and needs no game window: a whole-image build
  with every byte attributed, done-tested by
  `tests/test_source_first.py::test_whole_image_links_with_every_code_byte_attributed`
  (xfail while residue remains, so the suite stays green and P-SOURCE-FIRST
  stays open).
- The gate accepts lifts by semantic round trip, so many reassemble to other
  bytes in place. Three families, measured on the first whole-image build:
  - *Same-length re-encodings* (MSVC `8B F1` vs GAS `89 CE` for
    `mov esi, ecx`). Every label stays at its VA and each differing item
    decodes to the same instruction, so the source produces the original
    program at the original addresses. Such bytes are attributed as
    `reencoded`, reported apart; only code that reads its own instructions
    as data could see them, and none is known (ADR 0025).
  - *Zero displacements dropped*: MSVC encodes `[esp]` as `[esp+0]` with an
    8-bit displacement (`8D 44 24 00`), GAS drops it (`8D 04 24`), so every
    later label moves. GAS's `{disp8}` pseudo-prefix pins it.
  - *Overlapping jump tables emitted twice*: an undeclared table whose slots
    overlap another dispatch's table is rendered once per base (fn_00419c60:
    15, 10 and 5 slots all ending at 0x0041A360), so the lift is longer than
    its region. The emulator cannot see it, since each copy is
    self-consistent. The declared-table path already emits each slot once.
  The last two need lift renderer changes (`lift.py` is in
  `HARNESS_MODULES`), so an ADR 0007 release and re-acceptance of the
  affected lifts.
- `hybrid verify` checks the splice against the composed image (original
  sections with `.text` from sources), not against the pinned original;
  `attribute()` bounds how composed `.text` may differ from the original.
  `hybrid variant` still verifies against the pinned original, so deriving
  variants of a source-first image needs the composed base first (small
  follow-up before bisecting with it).
- The image is a hybrid-format file, so `hybrid run --manifest` and the reach
  and fault attribution apply unchanged; the difference is provenance, which
  the manifest records byte by byte.
- The hard problems, ranked by risk to M6:
  1. Whole-game divergence of composed C (the 2026-12-05 hybrid stopped two
     game days early with no fault; the culprit among ~1,200 executed
     replaced functions is unknown). Each bisect test is a ~7 minute game
     run. Register-input (`regparm`) and stale-stack residue families are
     known sources.
  2. Exception unwinding through C frames: C frames register original EH
     records whose funclets address the original EBP layout. Correct while
     nothing unwinds through them (no game code throws); wrong otherwise.
     M6 needs either frames that keep the original EBP layout (mechanical C
     can) or rewritten EH, plus a runner check that no exception is
     dispatched during the parity suite.
  3. 146 accepted C tiers that only build for the emulator (transports and
     inline assembly) stay lift-backed until native forms exist
     (P-NATIVE-LIVE already owns the x87 bridge).
  4. Interior code references when shadowed bodies are dropped; mitigated by
     INT3 fill (loud), reach runs and the stub table.
  5. Code outside the inventory (753 KB of region tails). Each run needs a
     reference audit: no absolute reference at any alignment in any
     section, no direct branch, no computed target. Proven-unreferenced
     bytes become INT3 fill (loud if wrong); the rest become inventory
     entries with lifts. The audit is static, but if much of it is live the
     recovery work grows by up to 17% of the current inventory.
  6. Compiler support (CRT, EH funclets and thunks) needs C or mechanical C
     before M6, reported apart.
  7. Data sections, headers and imports remain extracted from the user's
     executable. M6 permits this; generating them from source is M7 work.

## Work packages

In the form of [plan/work-packages.json](../plan/work-packages.json), to merge
after the 2026-12-07 replan branch (which already declares P-SOURCE-FIRST with
the same done-test). Each done-test is red when added: the first three exist
and xfail while their open items remain (an xfail is not a pass for
`cmre_plan.py`); the fourth does not exist yet. P-SOURCE-FIRST closes only
when the other two, the 62 unrecovered functions and the 51 legacy records
are attributed, so it lists them as dependencies in effect, not by `depends`.

```json
[
 {"id": "P-SOURCE-FIRST", "title": "Source-first executable: whole-image link with every code byte attributed to accepted C, mechanical C or a named interim lift, and every referenced entry attributed (ADR 0027)",
  "group": "E", "owner": "harness engineer",
  "done": {"pytest": "tests/test_source_first.py::test_whole_image_links_with_every_code_byte_attributed"}},
 {"id": "P-INPLACE-LIFTS", "title": "Every accepted lift links at its own VA with every label in place: the renderer keeps zero displacements ({disp8}) and emits overlapping jump-table slots once (292 lifts, 600 KB; ADR 0007 release and re-acceptance)",
  "group": "C", "owner": "harness engineer",
  "done": {"pytest": "tests/test_source_first.py::test_every_accepted_lift_reassembles_in_place"}},
 {"id": "P-TEXT-TAILS", "title": "Region tails outside every lift (753 KB in 2,323 regions) become inventory entries with lifts or are proven unreferenced and dropped",
  "group": "C", "owner": "harness engineer + independent reviewer",
  "done": {"pytest": "tests/test_source_first.py::test_every_region_tail_is_lifted_or_proven_unreferenced"}},
 {"id": "P-PARITY-S1", "title": "Parity suite tier S1: two original runs of the reference save plus two Continues give identical checkpoints, and the source-first image reproduces them (ADR 0027 decision 5)",
  "group": "E", "owner": "harness engineer + capture operator",
  "done": {"pytest": "tests/test_parity.py::test_source_first_image_reproduces_reference_scenario_s1"}}
]
```
