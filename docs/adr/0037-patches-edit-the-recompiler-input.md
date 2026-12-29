# ADR 0037: a patch is a verified byte edit of the input the build reads

Status: not pursued here, 2026-12-29: Adam decided that patches get a repository of their own, so the questions below are for that one. Proposed 2026-12-22. Engineering design of the patch format that
[ADR 0036](0036-release-bar-and-local-recompiled-c.md) decision 3 leaves to R1
work. Which patches ship is a product decision (questions below).

## Context

Community patches are byte edits at addresses of the original executable. In the
R1 build nearly every reached function is C that the player's computer
recompiles from their own executable, so an edit of the finished file's original
code mostly changes bytes that never run. Original code still runs in places
(excluded functions, linked entries, gaps), so an edit must reach both.

## Options

| | (a) edit the recompiler's input | (b) transform generated C | (c) replace whole functions | (d) edit data in the image |
| --- | --- | --- | --- | --- |
| Off equals no patch system | same code path | needs proof | yes | yes |
| On changes only what is stated | the edit, recompiled | depends on text matching | the whole function | the edit |
| Several patches | refuse shared bytes | textual conflicts | one per function | refuse shared bytes |
| Added or moved code | needs lifter work | cannot express | natural | no |
| Code that stays original | same edit applies | not reached | not reached | not applicable |
| Upkeep | none | breaks when the generator changes | C per patch | none |

## Decision

1. **A patch is a file of same-length byte edits**: name, summary and, per site,
   the VA in the pinned 3.9.68 executable, the SHA-256 of the original bytes and
   the replacement. It holds no other original bytes.
2. **One patched image feeds the whole build** (a, and d with it). The edits are
   applied to a copy in memory. The recompiler lifts from that copy, and the
   splice starts from it, so original code and data carry the same edit. The
   supplied executable is not written. Gap selection keeps reading the pinned
   original.
3. **Refusals.** The original bytes differ from the stated ones; a site is not
   backed by the file; two sites share a byte; two patches edit one instruction;
   the function lifts, or generates, only without the patches (or lifts only
   with them); a patch file is missing or unreadable; an edit moves an
   instruction boundary or changes an instruction's kind or target, or a jump
   table (compared between the lift before and after); an edit changes what the
   entry-window scan of `.text` finds (a direct branch or call target). The last
   two hold until the build reads the patched image in every scan. The build
   must also refuse a site that touches a function it would take from
   hand-written C (accepted fallback, candidate or a later readable
   replacement) when no recompiled source can replace it: hand-written C copies
   constants from the code, so an edit of the code does not reach it. A site
   touches a function when its recompiled source differs with the patch on,
   which also covers shared tails, exception funclets and jump tables. Where no
   recompiled source exists, a site touches the function when its bytes overlap
   the function's bytes.
4. **The record names the patches.** `generate.json` and the hybrid manifest
   list each patch's hash and sites; the build refuses sources generated with
   another set; `verify` compares the output with original plus listed edits.
5. **A change too large for byte edits is a source replacement** (c): authored C
   for a whole function, named by a patch, one patch per function. It is the
   second patch kind and is built when the first shipped patch needs it. (b) is
   rejected.
6. **Caves come second.** A patch that adds code (the community uses the zeroed
   end of `.text`, 3,867 bytes on 3.9.68,
   [measured](../OFFSETS-COMMUNITY.md#the-code-cave-measured)) is refused until
   the lifter accepts declared cave ranges as part of the function that jumps
   there. Two patches claiming one cave byte are refused by rule 3.

## Per-patch parity test (release bar item 6)

- **Off**: the build output has the same SHA-256 as a build without the option.
  Builds are deterministic, so this needs no game run.
- **Only what it states**: outside the appended section and entry jumps the image
  differs from the original in the listed sites only; the changed objects are
  those of the functions whose source differs.
- **On**: the reference is the original executable with the same edits, run
  beside the patched build; `rig parity` must say `match`. This needs a rig
  option to accept that patched copy as a reference.
- **Effect**: the pinned original against the patched build differs first at a
  draw, or a saved-game field, recorded in the patch's test with why the patch
  explains it. A scenario that shows no difference does not test the patch.

## Build time

Stamps and addresses of unaffected sources are unchanged, so the object cache
serves them and only affected functions compile; the link is as today. With
patches on, the prototype also lifts each function twice (before and after) to
compare them. The prototype's one affected function generated in 1 to 2 s and
compiled in under 1 s with the cache warm. A whole patched build was not timed.

## Prototype

`cmre/patches.py` (format, refusals, patched image, a `cpurec.generate_dir`
target) with `tests/test_cmre_patches.py`. It installs one patch set per
process. It refuses to install in a process that is not a `multiprocessing`
child, or that holds lifts from the unpatched image. The tests prove those two
refusals. They do not prove that the process is a fresh `generate_dir` worker:
any other `multiprocessing` child passes, and so does a process that discarded
its lift cache. With a timeout or several jobs, a refusal is that function's
`error` row in `generate.json`; in-process generation raises it and writes no
record. On the pinned executable, with a made-up edit of one
compare constant: patches off gave the same sources and objects as the plain
recompiler and compiled nothing; on changed one source and compiled one object.

Not built:

- the hybrid build option, which must fail on any patch refusal;
- the entry-window scan (`hybrid.entry_conflicts` and the scan in
  `hybrid.build`), the splice and `verify` on the patched image: they read the
  pinned original;
- the record of the patch set;
- the hand-written C refusal;
- instruction checks for code that no generated function lifts;
- a check of an edited code address held in a data word or in an instruction's
  own operand (`mov eax, imm32`, `push imm32`);
- caves and the rig reference.

## Consequences

- A patch is valid for one pinned executable. Other versions need their own
  offsets and hashes.
- A community offset stays a hypothesis until its site is checked
  ([COMMUNITY-SOURCES.md](../COMMUNITY-SOURCES.md)). AGENTS.md forbids applying
  community patches; shipping one needs that rule changed first.
- A matching run proves the patched build equals the patched original, not that
  the patch does what its author says.

## Questions for Adam

1. **Does R1 ship any patch, or only the mechanism?** Recommended: the mechanism
   and at most three small in-place patches, so R1 is not held by caves.
2. **Which kind first?** Recommended: quality-of-life fixes that change one
   constant or branch (dates, limits, search windows) and are easy to see in
   play. Database or squad updates are data files, outside this design.
3. **May we ship edits first described by the community?** Recommended: yes, each
   rewritten as our own patch file after checking the site against the pinned
   bytes, with the source post credited, and no community binary or patcher code.
4. **Off by default for everyone?** Recommended: yes (ADR 0036), each patch
   chosen by name at build time.
5. **Should a patched build be able to load unpatched saved games and the
   reverse?** Recommended: require it for every shipped patch, and refuse one
   that changes the save layout until a later stage.
