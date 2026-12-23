# Release bar: where it stands

The release bar is [ADR 0036](adr/0036-release-bar-and-local-recompiled-c.md) decision 1, applied to the game without
original code ([ADR 0038](adr/0038-one-release-and-byte-matching.md)), together with the M6 gate in
[ROADMAP.md](ROADMAP.md). States are **met**, **open** or **not checked**. Only the released file counts; receipts
are kept locally and named here by run.

The released file is SHA-256 `2271b976edba76ca4bc7e4fc8c71a45e1756cf7e2b985aefabae0812017326d5`, built by
`user-build` from commit `e6abd7e`.

Earlier builds, for reference: A is the player's file `a46bbefd` (replaced, since the released file builds in the
pinned values and corrects a header field); C is the older form of the same rebuilt code, `ff1912ee`.

**Arsenal part 1 on the released file** (run `arsenal-season/p1h`): buys Jamie Tolley, picks him, changes mentality and
passing, watches the match, plays to 1 January 2002 and saves. The draws equal the original's (1,322,057,116 compared).
The saved game matches the original's with no byte differing outside the mask: 8 bytes that differed between two runs
of the original, the play-time clock, and ranges that the original writes without ever setting them
([agent/RIG.md](agent/RIG.md), "Saved games"). Not shown: whether anything reads those unset bytes. For some offered contracts in a saved game the original leaves one flag (bit 0x40 of byte 0x35 of the contract) to leftover memory, an original bug: its own runs give different values. The game does read the flag, at `0x004d0ae3` and `0x008c9e76`, so two runs, of the original or of the rebuilt game, can in principle differ there. The rebuilt game keeps this behaviour. In the seasons compared so far the draws stayed equal.

## R1 bar

| Point | State | What exists | What is missing |
| --- | --- | --- | --- |
| 1. One season and the rollover | open | C matched all three: runs `f4/full`, `rig-season/hyb-italy`, `rig-season/hyb-england` | the released file has played no rollover; Arsenal part 2 (`arsenal-part2.json`) is missing |
| 2. Three setups that differ in league and seed | open | Arsenal, Lazio, Bristol City, all with seed 1 | Lazio with seed 2 and Bristol City with seed 3. Arsenal and Bristol City share the league selection England and play in different divisions. In the Bristol City season the manager loses the job around Christmas 2001 and the season runs to 31 August 2002 without a club. |
| 3. Transfer, tactics change, watched match, save and reload midway, in the script | open | C matched the short player-action scenarios: run `player-actions/final` | on the released file, part 1 has the transfer, the tactics change, the watched match and the save; the reload and the rest of the season (part 2) are missing |
| 4. Draws match and the final saved game equals the original's outside a mask | open | the season routes now save at their end | no season has compared its final saved game; the released file's Arsenal save of 1 January 2002 matches |
| 5. No crash or dialog; no dependency on replaced code | open | runs of C and A: no fault, no dialog, no original function. The released form needs no separate trap run ([agent/RIG.md](agent/RIG.md), "Trap run") | the runs of points 1 to 4 on the released file, and `hybrid verify` of it |
| 6. Each shipped patch is tested | met | no patches are shipped | |

## M6 gate

| Point | State | What exists | What is missing |
| --- | --- | --- | --- |
| All application logic built from source; no original code needed to run | open | met on A: `hybrid verify`, no original code byte; data and copied tables come from the user's file | the same on the released file |
| Complete game and season scenarios pass the [parity suite](agent/RIG.md#the-m6-parity-suite) | open | the suite is written down | every run of it |
| Match behaviour | open | watched matches matched on C | on the released file |
| Save and load | open | every scenario loads a saved game | `save-game.json` then `reload.json` with receipts, and the season saves; the released file's save of 1 January 2002 matches the original's, its reload has no receipt |
| Subsequent progression | open | rollover matched on C | on the released file |
| No unaccounted original code | open | met on A: no code found missing, no stored address leading to a place without code; both checks are static | the same on the released file |

## Also needed

| Point | State | What exists | What is missing |
| --- | --- | --- | --- |
| A build from a fresh clone gives the published fingerprint | open | met once for A, on one computer | the released file; no other computer has been tried |
| Tests green on the release branch | not checked | | |
| Publication scan and continuous integration on the release commit | not checked | | |
