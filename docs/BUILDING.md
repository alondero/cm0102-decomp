# Builds with user-supplied CM0102 files

The intended distribution contains reconstructed engine source, support code,
tests and tools. Each user supplies a supported original installation for game
assets and databases. Local extraction may use the original executable; the
completed engine runs rebuilt source and has no original-code fallback.

## Build the game from your own copy

In short: with your own official 3.9.68 `cm0102.exe` and the MinGW-w64 gcc 15.2.0 compiler, run
`py -3.13 -m cmre user-build --game "D:\CM0102\cm0102.exe" --out D:\cm0102-rebuilt` in this repository's folder.
It builds a new `cm0102.exe` and says whether it is the tested one.

*No player has run this on a machine of their own yet. On ours, a fresh copy of
this repository built the tested file, byte for byte.*

The command writes a new `cm0102.exe` in which every function is code built on
your machine. Data such as texts and tables come from your own copy; none of its
code is used.

### What you need

- The official Championship Manager 01/02 **3.9.68** `cm0102.exe`. Patched and
  other versions are refused.
- Windows.
- Python 3.13 with three packages:
  `py -3.13 -m pip install capstone pefile unicorn`.
- MinGW-w64 `gcc` and binutils. Set `CMRE_TOOLCHAIN` to their `bin` folder
  unless it is `C:/ProgramData/mingw64/mingw64/bin`.
- A copy of this repository. It includes `cmre/function_table.tsv`, which says
  where each function and data item of that executable lies: addresses, sizes
  and a yes/no mark per function, about 0.5 MB.

### The command

```powershell
py -3.13 -m cmre user-build --game "D:\CM0102\cm0102.exe" --out D:\cm0102-rebuilt
```

`--out` must be a folder away from your game folder. Your game folder is only
read.

### What it checks before it starts

It names everything that is wrong at once, and builds nothing until all of it is
right:

- the Python packages and compiler tools are there;
- the files of this repository that it needs are there;
- your executable has the fingerprint (SHA-256) of the supported version;
- the function table is made for that same executable and reads as a table;
- `--out` does not overlap your game folder and holds no links to other places.

It does not yet check free disk space.

### What it does, and how long it takes

It keeps a copy of your executable under `CM0102/Game/` in the repository folder
and downloads nothing. It then searches the executable for code the table does
not list, turns every function into C, compiles it and links the result. The
measured build took 36 minutes with 12 compiler processes (the default on a desktop with 12 or more) and left
321 MB in the output folder; allow an hour or more with fewer processes or a busy computer, and about 500 MB of
free disk. It
ends with the new executable's SHA-256 and says whether any original code is
left; the answer should be "none". It also says whether you got the very file the
release tests ran on ([RELEASE-NOTES.md](RELEASE-NOTES.md) lists the tests and
their results). With MinGW-w64 gcc 15.2.0 you should; another compiler version
gives another file, which nobody has tested.

If the fingerprint differs from the tested one, check that `gcc --version` says 15.2.0, then build again into a new,
empty folder with `--jobs 4` while the computer is otherwise idle. A function that runs past the time limit and has
published C in this repository is built from that C without a message, so only the fingerprint tells. If it still
differs, treat the file as untested and report both fingerprints.

One step is long and prints nothing: turning the functions into C. The largest function alone takes several
minutes, more on a slow computer. If a function takes more than an hour the build stops and says so.

The build may begin by saying that some listed sources of the published C "are
missing or differ, so they have no fallback". This is expected: those functions
are recompiled from your own executable, and the result is not affected.

### Playing it

Copy your whole game folder and put the built `cm0102.exe` in the copy. Loading
a saved game needs the game disc, or its image mounted as a drive.

There are no patches (options that change how the game plays). Treat a built
game as a preview and keep its saves apart from your others: the release tests
cover only the scripted routes listed in [RELEASE-NOTES.md](RELEASE-NOTES.md).

The built executable and the generated code contain the game's own logic. Keep
them to yourself.

## Current availability

The `user-build` command above builds the complete game from a clean clone. Most
of the C it compiles is generated from your executable and hard to read; the
readable source is still being written ([STATUS.md](STATUS.md)), and there is no
modern port yet. The analysis commands below do not build a game, and no
bootstrap recreates the authoritative recovery workspace from a clean clone.

A source-only checkout intentionally lacks supplied content, raw analysis,
generated ledgers, lifted assembly, local hints/fixtures and reference saves.
Published `recovery/c/STATUS.tsv`, when present, identifies source hashes and
accepted/WIP status; it is not a replacement for acceptance evidence.

## Recovery contributor setup

1. Obtain the Python and MinGW dependencies described in [README.md](../README.md).
   Use Python 3.13 for the current recovery tooling. Full analysis also needs the
   pinned Ghidra/Java setup in [ANALYSIS-SETUP.md](ANALYSIS-SETUP.md).
2. Supply an official 3.9.68 installation locally under `CM0102/Game/`, preserving
   the source installation. Verify `cm0102.exe` SHA-256 against
   `0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86`.
   Other revisions are unsupported until separately identified and validated.
   Do not download substitute game files or patch unsupported inputs automatically.
3. Follow [ANALYSIS-SETUP.md](ANALYSIS-SETUP.md) for fresh analysis copies and
   [RECOVERY-MAP.md](RECOVERY-MAP.md) for call-map reproduction. These tools refuse
   existing output directories; retain failed attempts. Their outputs must match
   the current pinned inventory before they can drive acceptance. Renaming a new
   directory to an expected baseline path does not establish compatibility.
4. Restore retained local acceptance evidence from a verified backup, or perform
   the actual recovery/validation steps needed to regenerate it. Accepted ledgers
   cannot be inferred from source presence or reconstructed by assigning old
   success labels. Publication scans also need the supplied comparison files.
5. With all required local inputs present, run `py -3.13 -m cmre doctor`, then use
   the parent session workflow in [agent/PLAYBOOK.md](agent/PLAYBOOK.md).

Existing scripts assume workspace paths and some historical verification commands
also require original media/inspection manifests. They do not yet provide a
general installation selector. A source-only clone alone cannot run the full
recovery acceptance suite; report absent prerequisites rather than inventing them.

## Whole-game hybrid build (recovery contributors only)

The parity rig's whole-game builds ([agent/HYBRID.md](agent/HYBRID.md)) are made
locally from the supplied executable; the recompiled C they contain stays local
(ADR 0036). With the setup above complete (pinned inventory present):

```powershell
py -3.13 -m cmre gaps --out local/gap-entries
py -3.13 -m cmre hybrid build OUT --recompile-accepted --gap-entries local/gap-entries/entries.tsv --pins cmre/rig_scenarios/pins-season.json
```

`cmre gaps` regenerates the gap entries (code the pinned inventory never lists)
from the executable, the inventory and the recompiler, so no hand-curated table
is needed. The recompiler reads declared jump tables from the local
`recovery/hints/`, as the build does; without them both decode less.
A function that must be linked from its accepted C (an original branch lands in
its entry window) stays original when that source is local-only and absent, as in
a source-only clone; the manifest lists it under `excluded`.

## Local inventory entry revision (recovery contributors only)

The current recovery inventory selects one coherent seeded analysis/map pair
under `CM0102/Analysis/cmre/supply-sol-commandcode-20261115/parallel-virtual-entry/`.
Keep the historical `baseline-c` and `recovery-map-b` inputs and receipts intact.
These generated files, the copied executable, projects and pseudocode remain
local; do not publish them. The selected exports are not game build inputs.

After the reviewed seed-tool bundle and pinned Ghidra/Java prerequisites are
installed, a clean workspace with the user-supplied 3.9.68 executable can
attempt to regenerate the selected pair as follows (the output directories must
not exist; preserve any failed run, and use a fresh workspace or restore the
verified originals rather than overwriting existing evidence):

```powershell
$rev = "CM0102/Analysis/cmre/supply-sol-commandcode-20261115/parallel-virtual-entry"
py -3.13 scripts/analyze_seed_prototype.py --target CM0102/Game/cm0102.exe --ghidra tools/ghidra/ghidra_12.1.4_PUBLIC --output "$rev/current-identity-fresh-f"
py -3.13 scripts/map_seed_prototype.py --baseline "$rev/current-identity-fresh-f" --target CM0102/Game/cm0102.exe --ghidra tools/ghidra/ghidra_12.1.4_PUBLIC --output "$rev/current-identity-map-f" --functions 0051a150 0051c020
```

The map wrapper currently requires Java 21.0.10 at its documented Windows host
path; fresh analysis may require the same observed host symbol/environment
inputs. Both commands check the pinned executable; the seeded analysis also rejects
an unexpected seed result. Run them only when their reviewed scripts are present; neither a
source-only clone nor the commands themselves recreate acceptance evidence.
Then export the body address sets, an optional pinned inventory input the lift check uses to
accept decoded bytes beyond Ghidra's body. Without these two files the inventory still loads,
but every such extension is refused (`body_extension_refusal` "body-range export unavailable"),
so those functions keep the byte-count problem (`scripts/ghidra/ExportBodyRanges.java`; it
reads the fresh project read-only and writes `function-bodies-v2.tsv` and `defined-data-v2.tsv`
to a `body-exports/` directory beside `exports/`; its arguments are the output directory, the
`functions.tsv` path (hashed by the script) and the file-name suffix):

```powershell
$fresh = (Resolve-Path "$rev/current-identity-fresh-f").Path
tools/ghidra/ghidra_12.1.4_PUBLIC/support/analyzeHeadless.bat $fresh cm0102 -process cm0102.exe -noanalysis -readOnly -scriptPath scripts/ghidra -postScript ExportBodyRanges.java "$fresh/body-exports" "$fresh/exports/functions.tsv" -v2
```

Before running recovery, verify the three required hashes in `cmre/env.py`
(`INVENTORY_SHA256`) and, when the body exports exist, the two in
`OPTIONAL_INVENTORY_SHA256`; a missing required file or a differing hash stops
`inventory.load`;
matching outputs on this host do not prove cross-host reproducibility. If any
required data, tool or hash is unavailable, report the check unavailable or
failed; do not change pins, fetch game files, or substitute another map. After
an authorized inventory revision use fresh processes, because inventory data
is cached in-process. Release revalidation remains a separate requirement.

## Retaining and restoring withdrawn local C evidence

`py -3.13 -m cmre retract-c fn_X --reason "..." --witness PATH` previews withdrawal
of invalid C validation while preserving the source and validated lift. Applying
the reviewed preview requires `--apply --expect-plan SHA256`. Code, policy,
evidence or current hint changes invalidate that plan, including creation of a
previously absent hint file. Withdrawal never reaccepts C automatically.
Inactive withdrawal history retains the original comparison profile and input
policy, including legacy `v1` behavior, so withdrawal cannot silently select a
newer policy for later tests. Missing or malformed retained policy fails closed;
changing it requires a separate reviewed migration.

Before publishing the ledger change, the command retains an immutable hashed
archive under `CM0102/Analysis/cmre/c-retractions/`. Back up that complete tree
with the corresponding local ledgers, source, lift, hints, work state and retained
reports. Do not clean these archives as scratch: `cmre verify` checks them through
the generated ledger's withdrawal history. Keep partial or failed archives too.

For a local workspace restore or relocation, restore the matching recovery files
and complete archive tree at the same paths relative to the new workspace root.
Preserve bytes and manifest hashes; do not rewrite history or manufacture success
labels. Archive references resolve relative to the current workspace, so the old
machine's absolute paths are not verification dependencies. Run `cmre doctor` and
`cmre verify` after restoring the required user-supplied inputs. Missing or changed
archives are an unavailable or failed evidence check, never a pass.

An archive supplies the exact prior ledger and provenance for investigation and
rollback review. It does not authorize restoring an invalid C certificate. Resolve
the retained mismatch and explicitly retry its work hold before normal testing
and acceptance. If publication of the final operation receipt fails after the
ledger change, `applied-receipt-incomplete` reports that withdrawal occurred;
inspect the ledger and archive before retrying.

These are private/local recovery backups. A source-only clone deliberately excludes
generated ledgers, raw witnesses and these archives, as specified by
[the publication workflow](agent/PUBLICATION.md). It need not carry or publish
them. Restore trusted local recovery evidence separately when recreating an
authoritative recovery workspace; reconstructed source alone is not acceptance
evidence.

## Checks without game files

The publication/guard tests use synthetic files and temporary repositories:

```powershell
py -3.13 -m pytest tests/test_cmre_publication.py tests/test_cmre_guard.py
```

Optional configured-host hook checks report skips when the ignored local Codex
configuration is absent. These skips are unavailable host integration checks,
not passing hook-installation evidence; the synthetic guard checks still run.

The full session suite also exercises game-dependent recovery and local evidence.
List the commands actually run and explicitly identify unavailable or skipped
checks. A passing synthetic subset is not a green recovery session, successful
game build or fidelity result. Public CI must use an explicitly asset-free subset;
game-dependent CI requires separately provisioned local/private inputs.

## Acceptance contract for the game bootstrap

A clean-clone smoke test must demonstrate: user-selected installation; version
and required-file validation; unchanged supplied files; import/extraction into
ignored local directories; regeneration of required build inputs; documented
toolchain build; and startup of the source-built engine using those assets.
Missing/unsupported files must produce actionable errors. The build/import flow
must not fetch or bundle original game content. Local extraction outputs remain
local, including content embedded in the original executable.

Game-building prerequisites and contributor analysis prerequisites must be
documented separately so players do not need private analysis sessions. M6 still
requires the whole-game parity gates in [ROADMAP.md](ROADMAP.md); setup success
alone does not establish engine completeness.
