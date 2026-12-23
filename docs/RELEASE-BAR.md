# Release bar: where it stands

The release bar is [ADR 0036](adr/0036-release-bar-and-local-recompiled-c.md) decision 1, applied to the game without
original code ([ADR 0038](adr/0038-one-release-and-byte-matching.md)), together with the M6 gate in
[ROADMAP.md](ROADMAP.md). States are **met**, **open** or **not checked**. Only the
released file counts; receipts are kept locally and named here by run.

The released file is SHA-256 `2271b976edba76ca4bc7e4fc8c71a45e1756cf7e2b985aefabae0812017326d5`, built by
`user-build` from commit `e6abd7e`. A fresh clone of `cd9e4ff` built the same bytes.

## The runs on the released file

Every run below: draws equal to the original's, no fault or dialog, no original function executed, no stray entry.
Saved games were judged with the comparison rules of commit `2d6abb3`, with masks made again from the originals.

| Run (receipt) | Draws compared | Saved game |
| --- | --- | --- |
| Arsenal season part 1, seed 1 (`arsenal-season/p1h`) | 1,322,057,116 | `match-with-mask` |
| Arsenal season part 2 (`arsenal-season/p2h`, originals `p2a`) | 1,278,828,957 | `match-with-mask` |
| Lazio season, seed 2 (`season-runs/lazio2`) | 2,170,300,087 | `match-with-mask` |
| Bristol City season, seed 3 (`season-runs/bristol3b`) | 2,642,823,368 | `match-with-mask` |
| Holiday year (`final-runs/holiday`, against the stored original `holiday-f5571b5fa6e82c73`) | 2,473,287,989 | none written |
| Transfer (`final-runs/transfer`) | 12,684,271 | none written |
| Sale (`final-runs/sale`) | 13,914,700 | none written |
| Tactics and watched match (`final-runs/tactics-match3`) | 17,819,832 | none written |
| Substitution in a watched match (`final-runs/substitution-match`) | 22,590,107 | none written |
| Save (`final-runs/save-game`) | 5,273,503 | `match-with-mask` |
| Load that save and play on (`final-runs/save-game/reload`) | 7,324,825 | none written |
| Each build loads the other's new-game save (`final-runs/crossed`) | 7,324,825 | none written |
| Each build loads each build's Lazio season-end save, four pairings (`final-runs/crossed-lazio`) | 37,918,569 | none written |

`hybrid verify` of the released file passes (12,653 entries, 88 linked).

**The contract flag.** For some offered contracts in a saved game the original leaves one flag (bit 0x40 of byte 0x35
of the contract) to leftover memory, an original bug: its own runs give different values. The game does read the flag,
at `0x004d0ae3` and `0x008c9e76`, so two runs, of the original or of the rebuilt game, can in principle differ there.
The rebuilt game keeps this behaviour. In the runs above the draws stayed equal.

## R1 bar

| Point | State | Evidence |
| --- | --- | --- |
| 1. One season and the rollover | met | the Arsenal season and rollover: `p1h` and `p2h` |
| 2. Three setups that differ in league and seed | met | Arsenal (seed 1), Lazio (seed 2) and Bristol City (seed 3) all match. Arsenal and Bristol City are different divisions of the same selection, England; Lazio is Italy. Two divisions count as two leagues here: fixtures and clubs differ (project decision, 23 December 2026). In the Bristol City season the manager is dismissed on 22 December 2001 and the season runs to 31 August 2002 without a club. |
| 3. Transfer, tactics change, watched match, save and reload midway, in the script | met | `p1h` buys Jamie Tolley, picks him, changes mentality and passing, watches the match and saves on 1 January 2002; `p2h` loads that save and plays on |
| 4. Draws match and the final saved game equals the original's outside a mask | met | draws equal and `match-with-mask` for the final save of all three setups. Every rule of the mask has a place where two originals with the same input differ ([agent/RIG.md](agent/RIG.md), "What is left out, and where two originals show it"). That is shown rule by rule, not for every byte a rule can excuse. |
| 5. No crash or dialog; no dependency on replaced code | met | every run above; `hybrid verify`. The released form needs no separate trap run ([agent/RIG.md](agent/RIG.md), "Trap run") |
| 6. Each shipped patch is tested | met | no patches are shipped |

## M6 gate

| Point | State | Evidence |
| --- | --- | --- |
| All application logic built from source; no original code needed to run | met | the build reports "original code left: none"; `hybrid verify`; no original function executed in any run. Data and copied tables come from the user's file |
| Complete game and season scenarios pass the [parity suite](agent/RIG.md#the-m6-parity-suite) | met | every run of the suite is in the table above |
| Match behaviour | met | watched matches in `p1h`, `tactics-match3` and `substitution-match` |
| Save and load | met | `save-game` then `reload`; the season saves; `p2h` plays on from the rebuilt game's own save; each build loads the other's save (`crossed`, `crossed-lazio`) |
| Subsequent progression | met | the season change in the Arsenal, Lazio and Bristol City seasons, and the holiday year |
| No unaccounted original code | met | `hybrid verify`, "original code left: none", no stray entry in any run. Two static searches on this file's build (`static-final`): code that was not compiled (269 runs, 5,214 bytes that decode as code, none found reachable) and stored addresses leading to a place without code (3,451 stored values, none used as a code address; two CRT target addresses of `RtlUnwind` rest on known Windows behaviour). Both give the same output as on an earlier build, where each case was read. Code reached only through a calculated address is not covered |

## Also needed

| Point | State | Evidence |
| --- | --- | --- |
| A build from a fresh clone gives the published fingerprint | met | the clone of `cd9e4ff`, on the same computer. No other computer has been tried |
| Tests green on the release branch | met | the full check of commit `8f4b12ab`: 8,892 passed, 6 skipped, 2 expected failures, `cmre verify` ok, exit 0. Later commits change documents only |
| Publication scan and continuous integration on the release commit | not checked | both run on the finished commit, so the result stands in the pull request, not here; it is merged only when both pass |
