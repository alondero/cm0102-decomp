# Release bar: where it stands

The release bar is [ADR 0036](adr/0036-release-bar-and-local-recompiled-c.md) decision 1, applied to the game without
original code ([ADR 0038](adr/0038-one-release-and-byte-matching.md)), together with the M6 gate in
[ROADMAP.md](ROADMAP.md). States are **met**, **open** or **not checked**. Only the released file counts; receipts
are kept locally and named here by run.

The released file is SHA-256 `2271b976edba76ca4bc7e4fc8c71a45e1756cf7e2b985aefabae0812017326d5`, built by
`user-build` from commit `e6abd7e`. A fresh clone of `cd9e4ff` built the same bytes.

Earlier builds, for reference: A is the player's file `a46bbefd` (replaced, since the released file builds in the
pinned values and corrects a header field); C is the older form of the same rebuilt code, `ff1912ee`.

**Arsenal part 1 on the released file** (run `arsenal-season/p1h`): buys Jamie Tolley, picks him, changes mentality and
passing, watches the match, plays to 1 January 2002 and saves. The draws equal the original's (1,322,057,116 compared).
The saved game matches the original's with no byte differing outside the mask: 5 bytes that differed between two runs
of the original, the play-time clock, and ranges that the original writes without ever setting them
([agent/RIG.md](agent/RIG.md), "Saved games"). Not shown: whether anything reads those unset bytes. For some offered contracts in a saved game the original leaves one flag (bit 0x40 of byte 0x35 of the contract) to leftover memory, an original bug: its own runs give different values. The game does read the flag, at `0x004d0ae3` and `0x008c9e76`, so two runs, of the original or of the rebuilt game, can in principle differ there. The rebuilt game keeps this behaviour. In the seasons compared so far the draws stayed equal.

**Arsenal part 2 on the released file** (run `arsenal-season/p2h`, originals `arsenal-season/p2a`): each game loads its
own save of 1 January 2002, plays through the season change to 31 August 2002 and saves. The draws equal the original's
(1,278,828,957 compared), with no fault or dialog. The saved game matches the original's
(`arsenal-season/p2h-savecmp-carry.json`): the play time differs by 3 seconds, as at the start; 2 contract flags are
carried from the midway saves (records at 643208 and 666808 of `contract.dat`); 1 flag (record at 720359) differs
between two runs of the original too; and 10,017 bytes differ in ranges the original never sets.

## R1 bar

| Point | State | What exists | What is missing |
| --- | --- | --- | --- |
| 1. One season and the rollover | met | the released file played the Arsenal season and the rollover: runs `arsenal-season/p1h` and `p2h` | |
| 2. Three setups that differ in league and seed | open | Arsenal, Lazio, Bristol City, all with seed 1 | Lazio with seed 2 and Bristol City with seed 3. Arsenal and Bristol City share the league selection England and play in different divisions. In the Bristol City season the manager is dismissed on 22 December 2001 and the season runs to 31 August 2002 without a club. |
| 3. Transfer, tactics change, watched match, save and reload midway, in the script | met | on the released file: transfer, tactics change, watched match and save in `p1h`; `p2h` loads that save and plays on | |
| 4. Draws match and the final saved game equals the original's outside a mask | open | the released file's Arsenal season: draws equal, final saved game matches (`p2h`) | the Lazio and Bristol City seasons |
| 5. No crash or dialog; no dependency on replaced code | open | the released file's Arsenal season: no fault, no dialog. The released form needs no separate trap run ([agent/RIG.md](agent/RIG.md), "Trap run") | the runs of points 2 and 4 on the released file, and `hybrid verify` of it |
| 6. Each shipped patch is tested | met | no patches are shipped | |

## M6 gate

| Point | State | What exists | What is missing |
| --- | --- | --- | --- |
| All application logic built from source; no original code needed to run | open | met on A: `hybrid verify`, no original code byte; data and copied tables come from the user's file | the same on the released file |
| Complete game and season scenarios pass the [parity suite](agent/RIG.md#the-m6-parity-suite) | open | the suite is written down | every run of it |
| Match behaviour | open | watched matches matched on C; one on the released file (`p1h`) | the other match scenarios on the released file |
| Save and load | open | every scenario loads a saved game; on the released file the Arsenal saves of both dates match and `p2h` plays on from its own | `save-game.json` then `reload.json` with receipts, and the other season saves |
| Subsequent progression | open | rollover matched on C, and on the released file in the Arsenal season | the other seasons on the released file |
| No unaccounted original code | open | met on A: no code found missing, no stored address leading to a place without code; both checks are static | the same on the released file |

## Also needed

| Point | State | What exists | What is missing |
| --- | --- | --- | --- |
| A build from a fresh clone gives the published fingerprint | open | met once for A, on one computer | the released file; no other computer has been tried |
| Tests green on the release branch | not checked | | |
| Publication scan and continuous integration on the release commit | not checked | | |
