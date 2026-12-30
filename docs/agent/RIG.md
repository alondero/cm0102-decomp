# Parity rig: run the whole game off the desktop and compare

Policy is [ADR 0035](../adr/0035-whole-game-first.md). The rig runs the original game
and a rebuilt one side by side on hidden desktops and compares what they do. It needs
no idle desktop and no approval: it shows no window, takes no input focus and opens no
network socket. It is the default integration test. Like any hybrid run it is evidence
only; it never accepts or retracts a ledger.

## One command

```powershell
py -3.13 -m cmre rig parity CM0102/Runtime/rig/base --hybrid CM0102/Analysis/cmre/hybrid/BUILD --steps cmre/rig_scenarios/three-days.json --out CM0102/Runtime/rig/NAME
```

It copies the base folder once per run (later runs copy only changed files), starts two
originals and the hybrid at the same time, and prints a verdict:

| Verdict | Meaning | Next |
| --- | --- | --- |
| `match` | every compared draw is identical, and the logs hold the same number of them | widen the scenario or the build |
| `hybrid-differs` | the hybrid's first differing draw is in `comparisons`, or the logs are the same and `clicks.differing` names a step that took it other clicks | find the culprit (below) |
| `original-not-repeatable` | the two originals differ | an uncontrolled input; fix the rig first |
| `original-differs-from-reference` | the originals agree with each other but not with the stored reference | an uncontrolled input that differs between sessions; fix the rig first |
| `run-failed` | a fault, a dialog or a scenario error; see `runs` and `run-TAG.json` | read the report and `shots/` |

Without `--hybrid` it checks only that the original repeats. Exit code 0 means `match`.
`OUT/parity.json` keeps the result; `OUT/run-TAG.json`, `trace-TAG.bin` and
`shots/TAG-*.png` are each run's report, draw log and screenshots.

`--originals 0` runs the hybrid alone and compares it with the stored reference the way a
hybrid is compared with an original (function, bound and cursor; verdict `match` or
`hybrid-differs`, `unchecked` with no reference): half the memory and CPU of a full run.
`pins_unmatched` lists each pin an original hit that a hybrid never did. A pin fires at an
original instruction, so it cannot fire inside a function the hybrid replaces with accepted C,
and the stale read it pins then comes out otherwise (on 15 Dec recompiled fn_005ce2d0, generated
without pins, parted from the original at draw 2,834,600). Recompiled C generated with
`cmre cpurec generate ... --pins cmre/rig_scenarios/pins.json` calls a pin hook right before
each pinned instruction, with the slot's address and the pinned VA: one hook per pinned
instruction, a bare `ret` named `cm_rig_pin_<function VA>_<pin VA>_<ESP displacement>`, listed
in the manifest's `pin_hooks` for each recompiled function the build placed. The displacement is
baked into the source's slot address. With `--pins` the rig breaks on the hooks of its own pins
(and only those), writes the pin and returns. Each pin's report row counts those writes as
`hook_hits` (included in `hits`). A run is refused when its pin lies inside a recompiled function
that has no hook for it, or whose hook was generated with another displacement: regenerate with
the run's catalogue. A pin inside a function the build runs as native C (accepted or candidate C,
patched or linked) can never fire, so that run is refused too. The build and the rig both name a
pin's function by the inventory body holding it, or the gap entry whose bytes do
(`hybrid.pin_owner`); a pin in no body belongs to no function. `hybrid build --pins` therefore
recompiles every pinned function, even one with accepted C, and refuses a pinned `--candidate`.
A pinned function the recompiler refuses is excluded and stays original code, pinned by its
breakpoint; a guard after placement exits 1 if a pinned function were ever placed as native C.
Builds made with `--no-recompile` or `--functions` skip all of this, and supplied `--recompiled`
sources are not checked for their hooks at build time: the rig refuses such runs if a pin lands
in native C or in recompiled C without its hook. Without a
debugger the hook only returns; the call is still a boundary for the compiler, so code around it
is not byte-for-byte that of a source generated without pins.

### Stored references

Two originals of one parity run share every input of that run, so their agreement does not
show that another session's run would agree. Each parity run therefore also compares its
first original with a **stored reference**: the first original of an earlier parity run on
the same base folder, scenario content, pins, stand-in library, rig controls and Windows
folder (`parity.json` `reference_key`). `reference` in `parity.json` holds the comparison
(`identical`, and the first difference), or `missing` when none is stored for this key.
Originals are compared with each other and with the reference row for row and field for
field (the logs of one build must be byte-identical), including the draw routine's own draws
and the first row that hybrid comparisons leave out. Store one after a parity run of
two or more originals that repeated and completed every step:

```powershell
py -3.13 -m cmre rig reference CM0102/Runtime/rig/NAME
```

A reference keeps its scenario and the draw count its originals agreed on after each step, so it
also checks every scenario whose steps are its opening (screenshots at the end aside), up to that
step's count; `reference.opening_of` then names it. three-days, five-days, first-match and
second-match are openings of `season.json` (so is to-august): run them with `--pins cmre/rig_scenarios/pins-season.json`
and one stored season reference checks all five. Only a step after which every original was at rest
with the same count ends an opening, and a run must log exactly that many draws.

References live in `CM0102/Runtime/rig/references/SCENARIO-KEY/` (local; a five-days draw log
is about 200 MB) and are found by key, whatever the scenario file is called. A scenario with
a `listen` step is never a reference: its input is what was appended during the run. A step
the game stopped during (the time limit, an exit) is logged `stopped`, not done, and a run
whose step log is short of the scenario is `run-failed`. Two reference folders for one key
are refused. `--replace`
overwrites a reference, also from a run whose repeating originals differ from it, once the
old one is known to be wrong.

Found 15 Dec 2026: one five-days parity run drew 26 at row 5,298,669 where every later run
drew 28. Its originals agreed because they shared the cause: the C runtime copies the command
line (the executable's path as typed) and the environment strings into the heap before the
game allocates anything, so a one-character-longer relative folder name, or `PYTHONPATH` set
in the launching shell, moved every later heap block by 16 bytes or more, and this game reads
leftover memory. The rig now fixes both (table below).

Measured on 14 Dec 2026 with `three-days.json` (three game days, 7.2 million draws):
two originals and a 4,569-function hybrid, run together, took 2.5 minutes in all. The
originals were identical. The hybrid matched for 2,834,490 draws and then differed in
`fn_005ce2d0`, the known read of an uninitialised local.

`five-days.json` goes further: on Tue 17 Jul 2001 "Continue Game" stays greyed until the
Barcelona bid for Bergkamp is answered, so it opens the bid, rejects it and confirms, then
clicks Continue whenever the draw log stalls. On 15 Dec (pinned original) it reached
12,377,055 draws in 24 minutes and stopped on Thu 19 Jul at the next bid (Roma). A scenario is checked as a whole before its first step
runs (each step's kind and the fields it reads), so a typo late in a long scenario fails
at once. Its bid clicks are single clicks after fixed waits and `continue_stalls` clicks on a
wall-clock stall, so a swallowed or early click in one copy is possible. Parity compares
draw logs, not clicks: such a click shows only if it changes one original's draws (verdict
`original-not-repeatable`) or stops a run (`run-failed`). A scenario counts only once a
parity run has shown its originals repeat. Its `continue_stalls` step has `"fruitless": 3`: it
ends once three clicks in a row were each followed by a whole stall with neither a draw nor a
date change. That is a timeout, not a check that the button is greyed: a click that draws
only after more than three stalls also ends the step, and if both originals end it alike,
parity does not show it. Here a Continue draws within seconds, and at the Roma bid 56 clicks
over 1,100 seconds drew nothing. Without that limit, the step went on
clicking the greyed Continue at the Roma bid until `max_clicks` ran out: 56 more clicks, 20
seconds apart, about 1,100 seconds of a 2,488-second second-match run on 15 Dec.

`first-match.json`, `second-match.json` and `season.json` go on from five-days. From match day 1 their clicks are
the ones the player of [Playing on by reading the screen](#playing-on-by-reading-the-screen) made on 22 Dec, frozen:
each is followed by a `ready`, and a picture is taken after each kick-off, restart and full time. The three share one
route, so a stored season reference serves them all; a test checks that. After a new season route, cut the other two
from it again.

- `first-match.json` answers the Roma bid, plays Trabzonspor v Arsenal (Thu 19 Jul 2001) and ends on match day 2
  (Sat 21 Jul), at 23,070,299 draws.
- `second-match.json` plays match day 2 as well and ends on Mon 23 Jul, at 28,934,054 draws.
- `season.json` plays on through the first league match day (Sat 18 Aug) and ends at the next rest, Mon 20 Aug, at
  164,112,021 draws: five matches, injury pauses in two of them, the European squad list and a bid that is
  rejected.

`transfer.json` and `tactics-match.json` cover the player's actions of the release bar
([ADR 0036](../adr/0036-release-bar-and-local-recompiled-c.md), decision 1.3):

- `transfer.json` loads the three-day save, buys Jamie Tolley for Arsenal (bid, contract offer, confirmation), rejects a
  bid for Henry and ends on 19 Jul 2001 with the player in the Arsenal squad.
- `sale.json` goes the same way up to the bid for Henry, accepts it, completes both transfers and ends on 19 Jul with
  Henry listed as a Barcelona player.
- `tactics-match.json` starts a new game as `first-match.json` does and plays Trabzonspor v Arsenal with Campbell picked
  instead of Keown, mentality Attacking and passing Short, shown with commentary from kick-off to full time. At half time
  it sets mentality Defensive. It rejects the Roma bid and ends on 21 Jul. The match is repeatable because the clock is
  frozen at a fixed instant before the kick-off and before the second half, and runs on while a half plays. Half time
  is where the game waits for input, so the change made there lands at the same draw in every run. That each change reaches the match was checked on
  23 Dec with the original: the line-up against `first-match.json`, and each instruction against a copy of the scenario
  that opens the same screens and picks what is already set.
- `substitution-match.json` goes on from the half time of `tactics-match.json`: it brings Keown on for Upson, and when
  Bergkamp is injured in the second half it brings Cygan on for him and sets mentality Defensive, then ends on 21 Jul.
  The player ratings page records both substitutions. A substitution is a `drag` of the substitute's number onto the
  number of the player who goes off; the game then asks for confirmation.

A change during play is made on the tactics page the game opens by itself for an injury: the game waits there for
input, so the change lands at the same draw in every run. Do not use the match screen's Tactics button during a half:
the game draws round after round while it is held and never clears its held flag, and how many rounds it gets through
before a release differs from run to run (23 Dec: 6 screen draws and 574 allocations in one original, 4 and 292 in
another and in the rebuilt game).

A `drag` is made and judged as a `click` is: it fails the run when the game drops it or works by itself between its
parts, its row says `idle` and `unrested`, and parity and stored references compare those. Its row also records the
screen draws, allocations and frees the game made across the press (`held`).

A `right_click` presses the other mouse button (on the tactics page it opens a player's own instructions). The shim
counts the game's answers anew when that button is released, so the rig also takes work done while it was down as the
answer.

Each of the four scenarios requires its result with `expect_screen`, on areas named in `rig_play.AREAS`: the club
column of a player search (Tolley at Arsenal, Henry at Barcelona), the mentality and passing on Team Instructions, and
the names and the "sub", "inj" and "on" marks of the player ratings.

`season-to-may.json` goes on from `season.json` to Fri 31 May 2002, at 2,305,467,516 draws. It is a scenario of its own,
so the season's stored reference stays valid. The player stopped three times: on 17 Nov and 13 Jan he had cleared the team
and could not pick a full one, since he misread a mark, and on 22 Dec he had no rule for a question. The steps he had made
before and after each stop are in it, so after the two picks the clicks that lead to the squad page come twice; the wait
is not. The virtual clock was frozen at each stop and no draw was made there. Where he was sent on, the clock's settings
skip a few of their steps of 5,000,000 ms. `full-season.json` goes on from there through the season's end and the July
rollover, with the manager's decisions, to Tue 20 Aug 2002, at 2,507,852,798 draws. The player's one stop in it was on 3
Aug, at the squad numbers; four clicks there are left out, after which the screen, the date and the draw count were the
same. A stored reference of it serves its openings too.

These are the draw counts of the run that found the route. The clicks before 22 Dec belonged to the earlier save folder
and no longer fit ([why](#the-controlled-environment)). Where these pages report that a rebuilt game matched
first-match (23,391,832 draws), second-match (29,285,006) or season (160,759,900), both sides played that older route.

No menu offers an assistant pick, so the team is picked by the boxes of the squad page. The match only runs while the
virtual clock runs (frozen, it stays at minute 0), so each half starts with the clock frozen at a fixed instant, then
`{"clock": {"at_ms": M, "per_ms": 1}}`. The virtual clock is an input: at one time-source call a millisecond the
match's own pauses end after the fewest polls. At 40 a half took 24 s of waiting, at 1 it takes about 2 s, and the season's
164,112,021 draws and the full season's 2,507,852,798 are the same rows at either rate (22 Dec). A `continue_draws` or `continue_stalls` step none of whose clicks made the game draw is
logged `missed`; an original with one fails the parity, a hybrid's is counted in `runs` and its comparison still names
the difference. `more` counts from the step's own start: a hybrid's log leaves out the draw routine's own draws, so an
absolute `min` taken from the original's log is too high for it.

A season's draw log is 2.4 GB, so keep 10 GB free on the drive for a parity run or use `--compress-trace`.
Use its own pin catalogue, `pins-season.json`,
for both the build (`hybrid build --pins`; the default is `pins.json`) and every season run
(`rig run` or `parity --pins`). It holds the shared pins plus a stale read in fn_006c9cd0
found on this scenario. A build generated with it also serves the other scenarios, whose
runs break only on their own pins. Build season hybrids with `--recompile-accepted`: native C
lays frames out differently, and the season reads stale stack the original's frames leave
(the day-212 penalty shootout reads an unwritten flag word holding an earlier call's heap
pointer). A build that ran 4,578 accepted functions as recompiled C and six as accepted C
matched all 160,759,900 season draws and the four other scenarios with no original code on
18 Dec; a mixed build with only `recompile-season.txt` parted at draw 70,224,230. The list
(step 4 of [Finding a culprit](#finding-a-culprit)) remains for builds that keep accepted C
native.

`holiday.json` sends the manager on holiday from the same loaded save and lets the virtual clock run: the game then
plays on by itself, about a week of game time a minute, and `end_on_date` ends the log with the last draw before
20 Aug 2002. The clock must run; frozen, a holiday stands still. It starts inside a draw
(`"on_draw": true`): started while the game polls, two runs read the same draw's time some calls apart. A run whose
clock never started, or whose log already holds a later draw when `end_on_date` begins, fails. Run it with
`pins-season.json` and `--compress-trace`. It covers a year of competitions, transfers between other clubs, the season's end and
the rollover, and **none of these**: a watched match, picking a team, answering a bid or any other decision of the
manager. Those need `season.json`.

An original bug shows here, and rebuilt code keeps it. For the bench, `fn_006dbc50` raises its counter before it
stores a zero in the squad's position words (`0x006dd218`, `0x006dd252`), so the word of the first bench place is
never set. The team selector scores a player with what an earlier call left there: Windows' stack-protection cookie,
random for each process. Seven unpinned originals went three ways at draw 466,034,749 (22 Sep 2001);
`pins-season.json` gives the word one value. A second one, an amount `fn_004cda70` leaves unset in an offered contract,
reached saved games (`contract.dat`) and is pinned there too. It has moved no draw so far: originals without the pin,
with 0 and with 0x5a5a5a5a gave the same 12,627,519 rows of the season's start (22 Dec).

A log of a holiday year has some two and a half thousand million rows (row numbers stop at 4,294,967,295).
`--compress-trace` writes it about 7 times smaller, packed by four threads beside the debug loop, and `compare` reads both forms. Frames that two
compressed logs hold in the same bytes are unpacked once, so a damaged pair is still an error, and the rest are compared
by six threads: the full season's two originals (2,507,852,798 rows) take about 80 s on a busy machine instead of 20
minutes. `draws_lost` must be 0: at
holiday speed the ring of 8,388,608 draws fills in about four seconds.

### Season slices

A slice plays a part of the season from a saved game made at its start. Slices run side by side, as many as
`--games` allows, so a build's first defect in a part of the season shows when that part has been played, not after all
the parts before it. Only with all slices at once is the whole test as short as its longest slice:

```powershell
py -3.13 -m cmre rig slices CM0102/Runtime/rig/base --plan cmre/rig_scenarios/holiday-slices.json --saves SAVES --out OUT --originals 2 --games 2 --store --pins cmre/rig_scenarios/pins-season.json --compress-trace
py -3.13 -m cmre rig slices CM0102/Runtime/rig/base --plan cmre/rig_scenarios/holiday-slices.json --saves SAVES --out OUT2 --originals 0 --hybrid CM0102/Analysis/cmre/hybrid/BUILD --games 3 --pins cmre/rig_scenarios/pins-season.json --compress-trace
```

The first records each slice with two originals and stores it as a reference; the second tests a build against those.
`--games` limits the games that run at once, `--only NAME` picks slices. Each slice is an ordinary parity run on a copy of
the base folder whose save folder holds its save alone, as `reference-start.sav`, with its report in `OUT/NAME/`. `OUT/slices.json`
holds the verdicts, and its own is the worst of them: `match` (exit code 0) only when every
slice of the plan matches. A part of the plan that matches is `partial-match` (exit code 3; `left_out` names the others),
and anything else ends with 1. OUT must be new or empty; the command claims it with `claim.json`, so a second one started
at the same moment is refused. The copies and draw logs of a slice that matches are deleted (`--keep` keeps them). Ctrl+C
ends the games, starts no more and writes no `slices.json`; the folders stay. The games of a parity run also end when its
command is killed: they are in a Windows job that only the command holds.

Disk: a slice at work holds about 0.55 GB for its base, as much for each game, 0.1 GB for the build, and each game's draw
log, 16 bytes a draw or about 2.2 with `--compress-trace` (0.7 GB for 317 M draws). Nothing checks beforehand that it fits.

What a slice was played from is checked, not assumed:

- The plan pins every save by SHA-256, the base folder's own for the first slice too. It is the only file in the save
  folder of each copy, so the only row of the game's load list; the other saves of the base's save folder are left out. Each
  game's report must name that one save and no other (`rig.saves`: what stood there as the game started). With one save the
  load screen's File box starts empty, so the slices play `holiday-alone.json`: `holiday.json` with a click on row one
  before Ok, as in `reload.json`.
- A slice's name begins with the date its save starts on. Once the save is loaded, an `expect_date` step compares it with
  the game's date.
- Every slice says `until` which date it plays, and the next one must start before that date.
- `inputs` in `slices.json` has the SHA-256 of the build, the pins, the plan, the base folder, its settings and its
  executable, the stand-in library, and every save with its time (`saves` those of the slices, `base_saves` those of the
  base's save folder, wherever it lies), taken at the start. They are taken again before and after each slice; one that
  moved makes the slice `run-failed`.
- A slice plays its own copies of the base folder, the build and the pins, checked against `inputs`. After the run, the
  executable in each game's folder and what its report says it read (files, saves, steps, pins, library) must be the same.
- A stored reference is used only when its log has the SHA-256 in its `reference.json`.

**The unbroken season stays the proof for R1.** A loaded game draws other numbers than one played through, so a slice is
not a piece of the season run. It is a test of its own: the original and the rebuilt game start from the same save. What
goes wrong only after months in one process, such as memory that fills up or a value left over from an earlier month,
shows only in the unbroken season. Use slices to find defects early.

`holiday-slices.json` cuts the holiday year into eight parts of about equal work; each goes on through the day on which
the next one's save was made. One original made the seven saves on 22 Dec 2026: a click on the screen calls the manager
back from his holiday, he saves, and leaves again. The plan names each save by its SHA-256. Saves hold game data: they
stay local, and new ones need a new plan. A slice covers what the holiday scenario covers and none of the manager's
decisions; one that has them names its own frozen scenario in `steps`, beside `until`. Such a scenario either has an
`end_on_date` step, which is moved to `until`, or must be on that date after its last step.

### Playing on by reading the screen

`{"play": {"until": "YYYY-MM-DD", "seconds": S}}` (`cmre/rig_play.py`) waits until the game is at rest, reads the
labels on its screen, looks up the rule for them and makes that rule's clicks, until the first rest on or after the
date. A screen with no rule, or a button that changes nothing in four clicks, ends the run as `blocked` with a
screenshot, the date and the draw count. Its decisions rest on the screen, the date and the decisions before, so
every faithful run gets the same input at the same draw. Rest is read from the game's own activity; only where the
stand-in library does not report it do five seconds without a draw or a change of the screen count as rest.

A label is the hash of the pixels that hold exactly its ink colour (`cmre/rig_labels.json`). An unknown one shows in the
blocked report as `?` and its hash: name it there and add a rule to `RULES`. The step's log row holds each decision and
`steps`, the same inputs as plain scenario steps: paste them into a scenario file to freeze the route. `play` is for
finding a route with the original: it repeats a click that did nothing and answers what it sees, so it would steer a
wrong build back, and `parity` and `reference` refuse a scenario with it; a `listen` step in which it ran fails the
parity run. The frozen steps make exactly the clicks the player made, each followed by `{"ready": {"seconds": S}}`, which
waits as the player waited and looks at the screen but chooses nothing: at rest, side buttons lit, and with `"half": true`
past a message the game holds during a half (at a penalty it only polls the clock, as it does at rest). Two messages held
in the middle of a half on 22 Dec lasted 3.7 and 4.2 million clock calls; a plain `wait` calls the game at rest after
20,000, so a match step waits with `ready` and `"half": true`. That step logs `pause_ms`, the half's longest pause by its
own clock. The half of season.json's step 302 takes 90 s at either clock rate: something in it waits by real time. A game that is
not ready in time is an error. So is a label file that a `ready` step cannot read; only `play` goes on with the labels it
read last, and says so in its log (`play-TAG.jsonl`). Each `ready` step logs the SHA-256 of the label file it waited by, and
a parity run whose steps or runs used different files is `run-failed`. A wait looks at the labels only during a half, for
"Pause Match", so a half also logs the keys of that label (`wait_labels`), and a stored reference keeps them with their
source. The reference key does not hold the label file. A run whose halves waited by other keys than the reference's is
`run-failed`; against a reference that does not name its keys and their source (`wait_labels`, `wait_labels_source`; the
season's of 22 Dec needs both entered by hand) the verdict is `reference-wait-labels-unknown` instead of `match`. If only the
file's hash differs, `reference_labels_differ` says so beside the verdict and the run can pass. It starts a match's clock while the game polls, as the
other scenarios do: the game draws nothing until that clock runs, so the start cannot wait for a draw, and the clock
calls before a given draw can differ by some tens (as many milliseconds at one call a millisecond). Two originals
repeating the frozen scenario draw for draw is the check that this does not matter on the route. Put
stored screenshots for its tests in `CM0102/Analysis/cmre/rig-play-shots` (local; without them those tests are skipped).

### Seeds and other setups

`--seed N` on `rig run` and `rig parity` sets the game's `-seed` (default 1). The seed is an input: it is part of the
reference key and every run report and `parity.json` names it. Seed 1 adds nothing to the key, so references stored
before keep their keys. The game keeps a signed 32-bit number and seeds from the time when it is 0, so the rig takes
-2147483648 to 2147483647 without 0. `rig reference --seed N` refuses runs of another seed. `rig compare` refuses two
logs of different seeds, and with `--seed N` also a log whose seed is not recorded (logs from before `--seed` existed
had seed 1; without `--seed` they compare, with a `seed_note`).

A setup is a base folder with its own save. `scripts/cmre_rig_setup.py` makes one with the original on a hidden desktop:
a new game with one league and one club, saved into the folder's own `saves`. It is made only when the confirm page
(it names the club) and the news list (it names the league's fixtures) hash to the labels given with `--confirm-label`
and `--news-label` or stored for the folder's name in `cmre/rig_setups.json`; a first run for a new setup fails and
prints the two hashes to use after looking at the pictures. `setup.json` holds what was seen and the save's SHA-256.
`OUT/base` appears only when it is complete, and a failed run can simply be run again.
The script leaves a page with `next_page`, which clicks again when the title and heading stay and the game waits for
input. It was written for clicks lost while a text field was open; the rig no longer loses those (see the held button above).
The two here are provisional examples until the product owner chooses leagues and clubs:

```
py -3.13 scripts/cmre_rig_setup.py --league italy --club 482,473 --out CM0102/Runtime/rig/setups/italy-lazio
py -3.13 scripts/cmre_rig_setup.py --league england --club 163,297 --out CM0102/Runtime/rig/setups/england-bristol-city
py -3.13 -m cmre rig parity CM0102/Runtime/rig/setups/italy-lazio/base --steps cmre/rig_scenarios/italy-weeks.json \
    --pins cmre/rig_scenarios/pins-season.json --compress-trace --out CM0102/Runtime/rig/NAME
```

`italy-weeks.json` (Lazio, 29 Jul to 1 Sep 2001) and `england-weeks.json` (Bristol City, 14 Jul to 1 Sep 2001) are
routes the player found, frozen. A route is bound to its save: its first step, `expect_start_save`, holds the save's
SHA-256, and `expect_date` checks the game date after the load and at the end, so another save or a route that stops
fails the run. A new save needs a new route: run the load steps of such a file followed by `{"play": ...}`, copy the
result's `steps` after them and set the hash and the dates.

An end date does not show that the manager still has a job: a sacked manager's season reaches it too. A route that
must be a manager's season ends on his History page and requires its title with `{"expect_screen": {"area": "title",
"key": HASH}}`: the page reads "rig rig (CLUB)" while he is employed and "rig rig" after a sacking.

`england-season-seed3.json` is the Bristol City season under seed 3: manager dismissed on 22 Dec 2001, the rest of
the season runs without a club (a scenario is a list of steps, so this note is its description). After a sacking
the History title is drawn in blue and the menu is shorter, so the route opens History at [128, 281] and requires
the first row, "Sacked as manager of Bristol City" (area `picked`: the box it reads covers that row). A run that
ends with the manager in a job reads another row there and fails.

`italy-season.json` is the Lazio setup's season: from its save (29 Jul 2001) through the season's end to 15 Sep 2002,
with the manager's decisions, at 2,183,336,507 draws; two originals repeated it (23 Dec). `england-sacked.json` is the
Bristol City route on which the manager was sacked on 15 Dec 2001 and the world played on to 31 Aug 2002. It is kept
for that path of the game and no two originals have repeated it yet.

`england-season.json` is the Bristol City setup's season with the team picked by value: from its save (14 Jul 2001) to
31 Aug 2002, the manager still employed (18th in Division Two that season). Like the Italian one it ends on the History
page.

The player fills each place with the first fit player who suits it, in the squad page's order. `"pick": "value"` on
the `play` step makes that the order by value: the player sorts the page by Value, reads the names, and sorts it back by
position. (The first Bristol City season, without it, ended in a sacking.)

`"stop_at": ["media response"]` on the `play` step names rules the player leaves alone: it stops at that screen, and
the answer is somebody's to click. By itself it gives every question one fixed answer, "No Comment" to the press.

`player-actions.json` is a manager's work from 21 Aug to 6 Oct 2001: two players compared, a transfer and a loan bid,
contracts, discipline, reports, scouts, requests to the board, and the news that these bring. Such pages run code
that no played season reaches.

`manager-season.json` goes on from the same work with a whole season and answers to the press that vary, up to
25 Oct 2002: 11,503 steps in about 50 minutes. It makes 3.16 billion draws of the 4,294,967,295 that a log can count,
so a longer game needs another start. Its raw logs take 2 bytes a draw:
`play.py reference manager-season --seconds 14000 --work FOLDER` puts them on a drive with 16 GB free, and a sort in
it plays one build at a time. Comparing its logs needs free memory: with none left the reader waits up to 20 minutes.

**Pins for some scenarios.** `cmre/rig_scenarios/pins-play.json` is part of every reference's key, so it stays as it is.
A stack place that nobody sets and that shows in a new scenario goes into `pins-more.json`, whose `scenarios` list says
where it holds; the C++ sets the same value with `NEVER_SET(place, value);` and includes `never_set.h`. Add a scenario
to a pin only before it is recorded or when it is recorded again, and never while it runs.

The key of a recording covers the whole row, its `why` included. So never touch a row that has recordings: a scenario that needs the pin later gets a row of its own.

**Forced values.** A row of `pins-more.json` with `"forced": true` puts in a value that the game never has, to run
code that no player can reach. `into` says where: nothing for the stack (`esp_disp`), a register (`"eax"`), memory
behind a register (`"[esi]"` with `esp_disp`) or at an address (`"[]"`). Choose an instruction in an `exact` function,
behind its first one; one instruction holds one pin in both files together. Give each forced value a scenario of its own name (a copy of the steps
of another one will do), so that the usual scenarios stay as the game is. `py -3.13 match/play.py show` counts apart what
ran only so. If the original stops at the forced value, the value was impossible for the code behind it: look at why.
A pin acts before its instruction: a register that the instruction before it pushed is forced too late, and still counts as a hit.
`"when": ["eax", "0x19"]` puts the value in only while that register holds that number, for a function that many callers use. It is
patched into the code where at least 5 bytes can move, and costs nothing then; so keep two such pins at least 5 bytes apart. At a
jump or a call it is a breakpoint, some 50 microseconds each time.
`scripts/own_letters.py` writes a font of our own into a setup (a copy of a game folder under
`CM0102/Runtime/rig/setups/`), for the scenarios `own-letters*`; with `--more` the second font, whose letters use the instructions
that the first leaves out, for `own-letters-more` and `own-letters-wide` (the latter also stretches them).
**Asking a function directly.** `library.json` has the step `{"partner": {"asks": true}}`: when the game starts the network, the stand-in
library calls functions of the C library at their addresses (`cmre/rigshim/library.c`), and `own/printed.txt` holds the answers. To ask
another function, add it to a part there. An answer may hold no address and nothing that the original leaves unset, and no question may
make the processor fault inside a function, which the rig takes for a crash (an exception that a function raises through Windows is fine).
Then record again (`reference library`, `watch library`). Use it only for what no scenario reaches: it says nothing about the game.
What ran is in `run-hybrid.json` of our build; the list of the original's run leaves functions out.

Scenarios of clicked pages keep to two rules. **The clock is frozen**, and runs only around a `{"move": [x, y]}`, which
rests the mouse on a menu entry so that its submenu opens: with the clock running, `manager-weeks` (26 Dec, dropped)
repeated twice and parted the third time, because the rest came at another draw. **A manager's files stay in
the run's own game**: the start save names his folders by full paths in `CM0102/Runtime/gdi-england`, so
`{"files_in": "own"}` comes before the first "Print" or "Save As" of a printout, a search or a training schedule. Such
a print is a text file while the game's option of direct printing is off, as it is in the start save; never turn it on.
A tactic has another folder: do not save one. (The tours did, and wrote `Tactics/4-4-2.tct` there; their references were
recorded with it, so it stays.)

`manager-files.json` prints two clubs and a league, and saves, loads and deletes a search and a training schedule. Its
`{"file": "own/a.txt"}` steps keep a hash of what the game wrote, and `play.py` compares them as it does pictures.

`news.json` shows 156 news texts of 41 types that no played season brings. Its `news` steps write the message into the
manager's list, with the number of a real player or club wherever the text names one, and other numbers that vary: **the
facts are made up**. It proves how the game's code writes a text, never when the game would send it. `news-records.json`
shows each of the 32 club records, and squads to choose and money from television. `news-bans.json` shows 204 texts of the two types of bans: each cause, length,
result and way of appeal. **A number that no `case` knows, or a match left out where the text names one, makes the original
write what its stack happens to hold**; correct C++ then differs (2002 and 3048 did, 26 Dec), so read the original's
picture before you call the C++ wrong. An impossible number can also bring the game's error box, which
then covers all that follows: look for steps that show the same picture before you file a reference of clicks.
A message is shown only if the manager's menu opens it (Reference Manager, News): "You Have News" opens the oldest
unread one, and is gone when all are read.

`match-pages.json` opens the pages of a match at half time and at full time: overview, statistics, action zones, report,
ratings, latest scores and the live league table.

`tournaments.json` arranges a friendly league and a friendly cup, sends six scouts out (a cup, our next opponent, youth,
a club, a nation, a region) and plays to 7 Aug 2001. `managers.json` cancels a tournament and a friendly, and adds a second
manager with a password. `password.json` starts from a save of that game: a wrong and the right password, then this
manager resigns, sends abuse, applies for four jobs and retires. Its setup is `setups/two-managers/base`: the usual
base without `reference-start.sav`, the `game.cfg` of another setup, and as `saves/start.sav` the game saved where
`managers.json` ends. `play.py` finds the setup of a scenario by the hash in its `expect_start_save`.

`network-host.json` and `network-guest.json` play over a network with no network behind it. A scenario with the step
`partner` gets a stand-in for `wsock32.dll` (`cmre/rigshim/partner.c`), which opens no socket, so Windows asks nothing about a
port; the scenario plays the other copy of the game. Its steps (`cmre/rig_partner.py`): `there` (first), `knocks` (connects),
`says` (datagrams), `sends` (messages, in hex), `replays` (bytes that the original once sent, kept in
`CM0102/Runtime/rig/partners/` and named with their SHA-256), `leaves`, and `keeps`, which writes what the game sent and printed
to files that `file` steps compare. The host's bytes from `network-host` are what `network-guest` replays, so record the host
first. The same library logs what the game prints on a printer of Windows. `squad-confirm.json` takes players out of the
World Cup squad until 23 are left, and confirms it.

`auto-setup.json` clicks nothing. Its `give` steps put text files into the run's own game folder, which the start page
reads (`fn_00827110`): `quick_start.cfg` names set-up files (`AUTO_SETUP=wales*.txt`) and makes a quick-start file of
each, `auto_setup.cfg` starts a game. The words, one `NAME=VALUE` a line, in capitals:

| Name | Values |
| --- | --- |
| `DATABASE` | `MINIMUM`, `NORMAL`, `MAXIMUM` |
| `MATCH_STATS` | `SMALL`, `NORMAL`, `LARGE` |
| `BACKGROUND_LEAGUES` | a word that holds a nation's three-letter code (`WALES`, `ENGLAND`, but `ESP` for Spain), `ALL`, `EUROPE`, `SCANDINAVIA`, `EASTERN_EUROPE`, `ASIA`, `AMERICAS` |
| `FOREGROUND_LEAGUES` | the same; put it after the background ones, which would turn it back |
| `ENABLE_MATCH_ENGINE`, `ENABLE_COMPUTER_BIDS`, `ON_HOLIDAY` | `YES`, `NO` |

With `ON_HOLIDAY=YES` the game plays by itself. The clock has to follow the draws from the second draw on: the loading
screen needs a running clock, and the game seeds from the time soon after. `quick-start.json` starts a game from such a
quick-start file (`qstart/wales.qst` of the setup `two-managers`) and shows the page of a saved game.

A `switches` step adds words to the game's command line. The game knows `-load FILE`, `-nosound`, `-defaultfont`,
`-nonetwork`, `-dontcheckram`, `-ignoreenv`, `-media` and the makers' own checks `-verifypics`, `-verifyhist`,
`-verifysounds`, `-verifyeurocfg` and `-verifyplcfg`, which run when a new game starts.

`world-YEAR-MONTH.json` each play some weeks of a world with Wales in the foreground and all other leagues in the
background, from a save of that world made by the original (`setups/world-YEAR-MONTH/base/saves/start.sav`): the rules
of leagues and cups run only on their dates. One month is about 270 million draws and a log of 600 MB.

Pages of those worlds: `world-pages.json` (December 2001: world rankings, awards, average points, seedings, the columns
of a player search), `world-scout.json` (the same, and scouts who report until 22 December) and `world-national.json`
(August 2002: the manager takes the job of England, clears the squad and moves players between its teams, and gives his
club's board an ultimatum). The offer of the job and the board's refusal are `news` messages (6004 and 6022): a message
that the manager can answer works like one that the game sent. **Answer each question before you open another page**: the
game counts open questions, and greys "Respond" and "Continue Game" while one is left behind.

`world-media.json` answers the media as manager of a club and of England (messages 3046 and 3048, all answers), then
resigns. The original has a bug here, which our C++ keeps: the answer to 3046 is written to field 18 and read from field
20, so the question stays open and greys "Continue Game" until the manager leaves the club.

`languages-1.json` to `-3.json` change the language in Game Settings, three languages each, and show every kind of news
once and the pages of a club, a player and the menus. The texts of the game branch on the language: a function that
"plays" in English has not run its other branches. Some kinds of news look up a real transfer deal and stop the original
when there is none, so these scenarios first play some weeks.

`fonts-and-money.json` copies the game's own `Data/symbol.ttf` into `Data/Fonts` (step `copy`), where the game looks for
TrueType fonts to offer, then changes the font, the currency and how wages are shown. `tournament-invitation.json` accepts and
refuses an invitation to a friendly tournament; `world-appeal.json` appeals against bans.

`negotiated-bid.json` puts players on the list and answers the first bid with a higher price that every club hears of.
`national-squad.json` goes on from `national-vote.json` until the manager of England has to name a squad for the World
Cup; after an offer made with `news`, "Continue Game" stays without effect until the game has been saved once.
`name-search.json` finds a player by name. `news-divisions.json`, `news-rules.json` and `news-spain.json` show news of
divisions, awards and the Spanish Second Division B, which exists only with `DATABASE=NORMAL` or larger. `news` replaces
messages that are there: at most as many at a time as the newest one's number. A message that the game would never write
(a stage a competition does not have) stops it, the original too.

The game shows a page "No Memory" and waits for ever when Windows has 2.00 to 2.05 GB of memory left to give: it adds the
free RAM, of which Windows tells it 2 GB at most, and the free page file in 32 bits, and that sum is then about 0. The run
ends with "the run's time ran out", which looks like a fault of the C++. `play.py` starts a run only when 5 GB are left,
and 2 GB more for each run that has just started.

`start-pages.json` opens the pages of the start screen, `verify-files.json` runs the makers' checks of the game's files,
`tactics-page.json` changes the tactics of a team and of single players, and `manager-notes.json` writes, changes and
deletes notes on players and clubs.

To get a page's HASH, run the steps that reach it with any twelve hex digits as the key and a `shot` before the
check: the failure names the key that was read, and the picture shows that it was the intended page. The step proves
the text in that area, not which page it is on. It waits for the game to be at rest, then reads once, so put it after
the `ready` or `wait` that follows the click to the page.

The three whole-season routes (`full-season`, `italy-season`, `england-season`) end by saving over the save they
loaded, in the run's own save folder, so that `parity.json` compares the final saved games. A mask holds for one input,
so each route needs two originals of its own for `savemask`.

## The two headline numbers

Each run report carries `rig.gap`: the original functions the run executed, with their
bytes, by recovery status, largest first. `parity.json` repeats the totals per run.

- For the original it is what the scenario covers: 1,677 functions, 1,634,599 bytes.
- For a hybrid it is **what a standalone build still lacks on this scenario**: 349
  functions, 653,815 bytes on 14 Dec (166 lifted only, 57 unrecovered, 126 with
  accepted C that the build leaves out). M6 needs this at zero for the whole suite.

The second number is parity depth: the draws matched before the first difference.

## Saved games

The release bar also compares the final saved game
([ADR 0036](../adr/0036-release-bar-and-local-recompiled-c.md)). When runs write a `.sav`
that is not the base folder's file as copied, `parity.json` gets `saves`: each run's saves
against the first run's. The draw `verdict` is unchanged; with `saves`, the exit code is 0 only
when the save verdict is `identical` or `match-with-mask`.

A scenario meant to save ends its save clicks with `{"expect_save": "NAME.sav"}` (or `null`
for any). The step waits for a complete new or changed save and logs its name, size and
SHA-256; with none, the run fails. Without the step a save that never happens goes
unnoticed. With it, parity always reports `saves`. A mask needs the step.

```powershell
py -3.13 -m cmre rig savecmp A.sav B.sav [--mask MASK.json]
py -3.13 -m cmre rig savemask OUT/game-original-1/end.sav OUT/game-original-2/end.sav [MORE.sav ...] --out MASK.json
py -3.13 -m cmre rig parity BASE ... --mask MASK.json
```

| Save verdict | Meaning |
| --- | --- |
| `identical` | same directory and member contents |
| `match-with-mask` | differences only inside the mask; `masked_bytes`, `explained_differing_bytes` and `clock_differing_bytes` count them |
| `differs` | the first differences, or why the files cannot be compared (structure, truncation, mask) |
| `unchecked` | no save, or nothing to compare it with. Not a pass |

A save is a 12-byte header, a directory of 1,000 entries (offset, size, name) and
run-length encoded members (`cmre/rig_saves.py` has the layout). A difference is a member
name and decoded offset, or `directory` and a file offset; what the bytes mean is not known.
`savemask` takes two or more saves, one per run of the original. Each must lie in a run's game
folder beside the pinned executable, and that run's report (`run-TAG.json` beside `game-TAG`) must
say an `expect_save` step saw it written, so a hybrid's, a copied or an edited save cannot widen a
mask. A mask records every save's hash and the executable's, and applies only to the same member
names and sizes. Originals that differ in a member's size cannot be masked. A mask that cannot be
read or is not whole, or any other error in the comparison, is `differs`.

A mask holds only for the input it was made from, because what a byte means depends on it. Each
`rig run` with `--steps` records that input as `rig.inputs`: the reference key of its own game
copy, without `cm0102.exe` and `ddraw.dll` (the two files a hybrid's copy may differ in), so the
base folder's data, the input saves, the steps, the pins, the stand-in source, the rig controls,
the discs and the Windows folder, plus the run's options (clock, heap, environment, arguments).
`savemask` needs every original to record the same; a masked comparison needs both saves' runs to
record that same input, and each run report to say its run wrote the save. Anything else is
`differs`, naming the parts that differ.

A mask excuses three things:

- `ranges`: bytes that differed between those runs. `cause` is `unknown`, or what a named clock
  field is. A few runs can miss a byte that varies.
- `explained`: ranges written to disk without ever having been set, so they hold whatever memory
  held before. They are excused whether or not the runs differed there: bytes past the end of a
  string in `general.dat`, the second name field (60 bytes) of a manager slot without a manager (shown by the slot's staff record; never written, and no reader of `general.dat` reads a name), one 460-byte block of `index.dat`, the unset fields of type 3 and 4
  records in `staff history.tmp`, and in season records of types 0 and 1 everything between the club and the link
  (bytes 17 to 52 of `staff history.tmp`'s 57, bytes 13 to 48 of `club history.tmp`'s 53): their writers
  `fn_0086a800` and `fn_0086b0b0` set a date, a type, the club and, in the staff file, a staff id, and
  `fn_0058e340` writes the rest of their stack buffer as it is. The same holds for the other record types, from the first byte after the last one their writer
  stores to the link. First unset byte of a staff record, by type: 2: 17, 5: 17, 8: 17, 9: 17, 50: 25,
  52: 29, 100: 45, 102: 29, 150: 17, 151: 33; of a club record: 2, 8 and 9: 13, 150: 29 (`STAFF_UNSET_FROM` and `CLUB_UNSET_FROM` name the writers). In
  `match_stats_matches.tmp` (3,450-byte records, each a heap block written whole), an empty player entry (id -1)
  holds leftover memory in bytes 4 to 19 and 31 to 72 of its 73: the constructor stores bytes 20 to 27 and
  `fn_00729ff0` the id and bytes 28 to 30, then skips the rest (`0x0072a867`). Filled entries are compared whole.
  The readers of all these bytes are not traced. Add one only with instruction evidence (`_EXPLAINED` in
  `cmre/rig_saves.py`).

- `stale_bits`: bit 0x40 of a contract's byte +0x35 in `contract.dat`, only at the offsets a proof run shows, and
  only that bit. `fn_004cda70` copies the byte from a stack record in which no code sets it (the read at
  `0x004cdaa0`), and the originals themselves differ in it: of 267 contracts that took it from there on a short Lazio
  scenario, it was set in 67 in one original, 68 in another and 69 in the rebuilt game (23 December 2026). To prove
  the offsets, run one more original with `pins-season.json` plus
  `{"va": "0x004cdaa0", "esp_disp": "0x6d", "size": 1, "value": "0x40", "why": "proof of the stale bit"}` and give
  its save as `savemask --stale-bit`. The proof run takes the same scenario, seed and game as the originals, and its
  other pins are theirs; any other difference, slot, size or value is refused. That proves each offset where the first original holds the bit clear. Where
  an original holds it set and the other game clear, a second run with value `0` is needed, given as a second
  `--stale-bit`.

Two further rules apply to games that each went on from their own save (part 2 of a split season). They need both
starting saves and the mask those two match under: `parity` takes them from `--hybrid-save`, `savecmp` is given
`--hybrid-save-original`, `--hybrid-save`, `--hybrid-save-mask` and `--base` (the folder the second run was given).

- Carried bytes: a byte may differ at the end when the two starting saves differed there (and matched under their
  mask), each game still holds its own starting value, and the record there is still the same one. Only
  `staff history.tmp`, `club history.tmp`, `match_stats_matches.tmp` and `contract.dat` have known records; no other
  member carries anything. In the first three the record's leading bytes must be unchanged in each game. In
  `contract.dat` the two games' 111-byte records must be equal apart from bit 0x40 of byte +0x35, at the start and
  at the end. The result lists them under `carried`.
- Play time: the total in `general.dat` must differ at the end by exactly what it differed at the start.

`contract_bit` names every contract whose byte +0x35 differs in bit 0x40 (the record's offset, its first dword in
each save, and what excused it). The game reads this bit: `0x004d0ae3` and `0x008c9e76` choose an argument of
`fn_00540980` by it when `fn_00542740` of the club is nonzero.

A mask names the state of the rules that wrote it and is refused by any other: make it again. A never-set range of
the mask applies only where the two saves compared both leave the byte unset by the same rule (same record type), so a
range frozen from the originals cannot cover a byte these saves did set. Each starting save must be the one its run's
report says the game held, and a kept original must have run the pinned executable.

`fields` excuses nothing. With starting saves the rule above judges the play time; the rest of this paragraph is
about a comparison without them. It names the clock fields, today only the play-time total in
`general.dat` (4 bytes at `0xf70`), so that a masked comparison lists its value in both saves
under `clock`. Its bytes are excused only where the originals differed, like any other. A scenario
that loads a save while the clock runs gets a different total each run; a hybrid whose total
differs in a byte the originals agreed on is reported as `differs`. A byte the originals did differ
in passes with any value.

### What is left out, and where two originals show it

A saved game is to differ only in fields that two runs of the original, given the same input, were seen to differ in.
Each row below is one rule of the comparison with one such place, read on 23 December 2026 from saves already made.
The offset is in the decoded member, and record, slot, match, team and entry numbers count from 0. A row shows its
field differing at that place; it does not show every byte the rule may excuse. The runs are local, under
`CM0102/Runtime/rig/lanes-20261222/`: `arsenal-season/p1a` and `p2a`, and `rig-season/season-runs/lazio2`, each
`game-original-1` against `game-original-2`. Carried bytes have no row of their own: their field has one.

| Member | Record | Bytes the original never sets | Originals | Offset | Original 1 / original 2 |
| --- | --- | --- | --- | --- | --- |
| `staff history.tmp` | type 0, 57 bytes | 17-52 | Arsenal part 1 | 13757 (record 241, byte 20) | `28 df f1` / `b8 8d 07` |
| `staff history.tmp` | type 1, 57 bytes | 17-52 | Arsenal part 1 | 14840 (record 260, byte 20) | `28 df f1` / `b8 8d 07` |
| `staff history.tmp` | type 2, 57 bytes | 17-52 | Arsenal part 1 | 11246 (record 197, byte 17) | `02 d9 06 7f` / `b8 0a 01 26` |
| `staff history.tmp` | type 3, 57 bytes | 25-52 | Arsenal part 1 | 3333 (record 58, byte 27) | `32` / `35` |
| `staff history.tmp` | type 4, 57 bytes | 25-52 | Arsenal part 1 | 3455 (record 60, byte 35) | `32` / `35` |
| `staff history.tmp` | type 5, 57 bytes | 17-52 | Lazio | 142860 (record 2506, byte 18) | `f8 00` / `09 01` |
| `staff history.tmp` | type 8, 57 bytes | 17-52 | Arsenal part 2 | 206072 (record 3615, byte 17) | `9b 19` / `33 18` |
| `staff history.tmp` | type 9, 57 bytes | 17-52 | Lazio | 138106 (record 2422, byte 52) | `31` / `10` |
| `staff history.tmp` | type 50, 57 bytes | 25-52 | Arsenal part 2 | 191450 (record 3358, byte 44) | `38 3b 11` / `f8 b8 1c` |
| `staff history.tmp` | type 52, 57 bytes | 29-52 | Arsenal part 2 | 219616 (record 3852, byte 52) | `50` / `c8` |
| `staff history.tmp` | type 100, 57 bytes | 45-52 | Lazio | 93867 (record 1646, byte 45) | `35` / `00` |
| `staff history.tmp` | type 102, 57 bytes | 29-52 | Arsenal part 1 | 149312 (record 2619, byte 29) | `d9 8e 31` / `3b 12 37` |
| `staff history.tmp` | type 150, 57 bytes | 17-52 | Arsenal part 1 | 94558 (record 1658, byte 52) | `90` / `41` |
| `staff history.tmp` | type 151, 57 bytes | 33-52 | Arsenal part 1 | 94607 (record 1659, byte 44) | `b8 76 f5 00` / `f0 5a 02 01` |
| `club history.tmp` | type 0, 53 bytes | 13-48 | Arsenal part 1 | 226 (record 4, byte 14) | `36` / `26` |
| `club history.tmp` | type 1, 53 bytes | 13-48 | Arsenal part 1 | 279 (record 5, byte 14) | `36` / `26` |
| `club history.tmp` | type 2, 53 bytes | 13-48 | Arsenal part 1 | 119 (record 2, byte 13) | `02 d9 06 66` / `b8 0a 01 37` |
| `club history.tmp` | type 8, 53 bytes | 13-48 | Arsenal part 2 | 5428 (record 102, byte 22) | `00 00` / `04 02` |
| `club history.tmp` | type 9, 53 bytes | 13-48 | Lazio | 3994 (record 75, byte 19) | `0e` / `02` |
| `club history.tmp` | type 150, 53 bytes | 29-48 | Arsenal part 1 | 1108 (record 20, byte 48) | `c0` / `f8` |
| `match_stats_matches.tmp` | empty player entry, 73 bytes | 4-19, 31-72 | Arsenal part 1 | 9119924 (match 2643, team 0, entry 16, byte 6) | `ef` / `00` |
| `general.dat` | a string cell | past the first NUL | Arsenal part 1 | 12 | `c8 42 f5 00` / `40 ba 0a 01` |
| `general.dat` | slot without a manager | the second name field, 60 bytes | Arsenal part 1 | 2376 (slot 2, byte 112) | `90 2f ec 46` / `41 cd 70 40` |
| `index.dat` | one block | 460 bytes after the flag | Arsenal part 1 | 1559 | `70 2f f2 00` / `f0 5a 02 01` |
| `contract.dat` | 111 bytes | bit 0x40 of byte 0x35 | Arsenal part 1 | 544061 (contract record at 544008, id 7680) | `02` / `42` |
| `general.dat` | clock field, set from `time()` | none: 4 bytes that follow the clock | Arsenal part 1 | 3952 | `1403418` / `1403409` |

No row rests on a run with a planted value. Staff history types 6, 7, 10, 51, 53, 101 and 103 to 106 and club history
type 5 have writers that leave bytes unset too, but no two originals on one input were seen to differ in them, so
nothing is excused there and they are compared whole. Staff types 6, 7 and 103 to 106 differed only against runs with
other pins, which is weaker evidence; the others not at all.

### Saving, then loading that save

A running game has no load command. "Game Options", "Restart Game" starts a second copy of the program (`WinExec`
at `0x0068dbda`) and exits, so a player's save and reload is two processes. The route is two legs in one game
folder:

```powershell
py -3.13 -m cmre rig run GAME --steps cmre/rig_scenarios/save-game.json --out OUT --tag save-original --pins cmre/rig_scenarios/pins-season.json
py -3.13 -m cmre rig run GAME --steps cmre/rig_scenarios/reload.json --out OUT --tag original --pins cmre/rig_scenarios/pins-season.json --after OUT/run-save-original.json
```

Between the legs, move the other saves out of the copy's save folder (`GAME/saves/a-pad*.sav`): the second leg
runs only when the new save is the one save there. The load screen's File box then starts empty, so the route
clicks the first row before Ok.

The second leg fails, and does not only look different, when it is not playing that save:

- `--after` takes only the report of a completed run, without faults, of the scenario the second leg names
  (`save-game.json`, by digest), and only a save that its `expect_save` step recorded.
- The first step, `after_save`, checks that the save folder holds that one file, by SHA-256. The first `expect_date`
  checks it again once the game has loaded, on 17 Jul 2001.
- It ends with `expect_date` 19 Jul: the last stall ends at a button greyed by the next bid, which only the date
  tells from a stop without progress.

Any `rig run` that ends with steps not done, because the game exited or its time ran out, is a failed run. A run
asked to end early is not: `--stop-row` or `--stop-draws` reached.

Each copy saves and loads its own save; compare the second leg's logs with `rig compare`. A save mask cannot be
applied after the second leg, because every run then starts from another save. On 23 Dec two originals and the
rebuilt game (w33) ran both legs: all draws were equal, 5,273,503 in the first and 7,324,825 in the second, with
the bid rejected and 19 Jul reached, and the three first-leg saves matched under a mask of the two originals.

A season in two parts tests the rebuilt game's own save and load over a long run. Part 1 is an ordinary parity
that ends with a save. For part 2 the base folder's save folder holds original-1's part-1 save, and the hybrid
starts from the save it wrote itself:

```powershell
py -3.13 -m cmre rig parity BASE2 --steps PART2.json --out OUT2 --hybrid BUILD --mask OUT2-MASK.json `
  --hybrid-save OUT1/game-hybrid/saves/reference-start.sav --hybrid-save-mask PART1-MASK.json
```

The option is refused unless the save's `run-hybrid.json` names the same executable as `BUILD`, the save matches
original-1's under `PART1-MASK.json`, and `BASE2` loads exactly original-1's save. `parity.json` names both saves
with their hashes under `hybrid_save`. `OUT2-MASK.json` is a mask of two originals of part 2.

When the originals ran earlier (`rig parity --originals 2`, stored with `rig reference`), the player's file runs
alone: `--originals 0 --originals-kept OUT` compares its saves with `OUT/game-original-1`'s, under `--mask`. For
part 2 also name part 1's original save with `--hybrid-save-original`, which is then not beside the hybrid's.

`arsenal-part1.json` is part 1 of the Arsenal season: it buys Jamie Tolley, picks him, changes mentality and
passing, watches the match, plays on to 1 January 2002 and saves (about 18 minutes on the original).

Limits, each on the side of reporting a difference:

- `general.dat`: the second string of a manager slot nobody fills is never written. It is excused whole where the
  slot's staff record shows no manager and the first name is empty; otherwise its bytes up to the first NUL cannot be
  told from a string, so they are compared. From a name longer than its cell onwards nothing is excused. Bytes
  `3164`-`3165` are in such a field (manager slot 9): the last writer of that stack slot before the save was Windows'
  own heap code in `ntdll.dll`, inside a `CreateFileA` call that opens a picture (rig write watch, 22 Dec).
- `general.dat` at `0xf74` is the time of the save (`time()`, stored at `0x59223a`). It is compared:
  it repeats only when the scenario saves with the clock at a fixed instant.
- `index.dat`: only the 460-byte block. If the original found fewer than 22 table entries, the
  unfilled ones are compared too.
- `staff history.tmp`: nothing is excused unless every record's link is -1 or a later record's
  start. Records of other types hold leftover memory too; they are compared. Type 3 and 4 records
  are those of the two builders read (`fn_0086bdd0`, `fn_0086c000`); that no other code ever
  stores into one is not proven.
- One byte in each of two offer records of `contract.dat` (offset `0x39` of the 111-byte record)
  has varied between originals. Its cause is unknown, so it is masked only where runs differed.

## The original seeds rand() from the time

`fn_00696b10` calls `srand(time())` (at `0x696d51`) after its loop. The draw table's offset at its next wrap comes from
that state, so on a clock that counts calls two originals part some 20,000 draws later, in the season routes from
mid-July. Every scenario freezes the clock near its start (`{"clock": {"at_ms": N}}`), also the input of a `play` run.

## Stray entries into erased code

A build that erased the original code (`--own-tables`, a file of our own) holds `int3` there. The rig ends the run at
the first breakpoint on one of those bytes and reports it in `stray_entries` (address, thread, the word on top of the
stack). `parity.json` gives each run's count: `0` is a counted result, `null` says the image has no erased code and
nothing was counted. It needs `--manifest`, which `parity` passes itself.

Runs made before 23 December 2026 did not count these entries: the rig continued any breakpoint it had not set, so a
jump into erased code slid on over the `int3` bytes unreported. The matches of erased builds from those runs rest on
their equal draws and saves. Trap runs (below) fill ranges the rig itself records; their counts were not affected.

## Trap run

A game built with `--own-image` needs no separate trap run: `hybrid verify` reports any byte of its `.text` that is
neither `int3` nor part of an entry jump, so a normal parity run of that file stops at any transfer into original
code. The one exception is a transfer into bytes 1 to 4 of an entry jump, which selection guards against only for
the branch targets its decoded flows name.

```powershell
py -3.13 -m cmre rig run OUT/game-hybrid --steps STEPS.json --out OUT --tag trap --manifest BUILD/hybrid-manifest.json --trap
```

This fills the original instructions of every replaced function with breakpoints, in
the running process only. If the game executes any of them, the replacement does not
cover something: another function jumps into the middle of it, or shares its tail. The
report's `rig.trap_fill.traps` lists each case with the address and the code that got
there; the function's original body is then put back and the run continues, so one run
lists them all. Data inside a body (tables, constants) is not filled, because replaced
code may still read it; the fill uses the lifted listing to tell the two apart.

Measured on 14 Dec: 2,952,314 bytes of 4,553 functions filled, the scenario ran to the
same draw count as the plain hybrid, and one dependency appeared: lifted `fn_0094e673`
jumps to `fn_0094c3b0`+97.

The listing fill covers inventory functions with a lifted listing, over entry to entry
plus body bytes. To fill every instruction the build recompiled, gap entries and flows past a
Ghidra body included, decode the build's flows once and pass them in:

```powershell
py -3.13 -m cmre rig trap-ranges BUILD/hybrid-manifest.json --out BUILD/trap-flows.json --jobs 8
py -3.13 -m cmre rig run OUT/game-hybrid --steps STEPS.json --out OUT --tag trap --manifest BUILD/hybrid-manifest.json --trap-flows BUILD/trap-flows.json
```

`trap-ranges` extends the inventory with the manifest's `gap_entries.added` and runs
`cpurec.discover` on every recompiled function; one it now refuses is an error, and the
file is bound to the build's output hash. The fill never covers a patched window (an entry
inside another function's flow is still jumped to from original code), and each byte has
one owner, so a trap restores that function's bytes only. A run with no trap is
unaffected by ownership; after a trap, bytes of the trapped flow that another function
owns stay filled until they trap too, and two flows decoding the same bytes at
different alignments could leave a restored instruction partly filled.

A pin inside filled bytes is not armed at first, because the rebuilt function serves it
through its hook. A trap that puts that body back arms the pin, so the original
instructions that now run read the pinned value.

The reach list covers inventory functions, plus the entries a build added
with `hybrid build --gap-entries` ([HYBRID.md](HYBRID.md)); `--trap-flows` fills both. Any such entry left original is
watched as `outside-inventory`, with its size. Other code no inventory function lists runs
unseen; examples are C++ static initialisers and handlers registered by pointer. Do not
breakpoint or fill a .text gap audit's units to find it. Some "code" units are data the
game reads: on 17 Dec a whole-unit fill crashed second-match in 2 s, and first-byte
breakpoints ended it in 19 s.

## What you need

- The disc image mounted read-only (`CM0102/InstallMedia/CM0102.iso`), as for any run.
- A **base folder**: a prepared runtime copy holding the pinned `cm0102.exe` and the
  saved game the scenario loads. `CM0102/Runtime/rig/base` is the one made on 14 Dec
  (it holds `reference-start.sav`). Never run a game in the base folder: a run writes
  temporary files beside the executable, and the next run would start from them.
- A built hybrid ([HYBRID.md](HYBRID.md), `cmre hybrid build`), unless only the original
  is being checked.
- 32-bit MinGW `gcc` and `ld`, to build the stand-in library on first use.

## The controlled environment

Every run, original or rebuilt, gets the same surroundings. Each one is there because a
run without it was measured to fail or to vary:

| Control | How | Without it |
| --- | --- | --- |
| Hidden desktop | the process starts on its own Windows desktop, `rig-` and hex digits from the run folder and the tag, always as long as `cmre-rig-TAG` (15 characters for `hybrid`, 19 for `original-1`); a run refuses a desktop that exists | the game needs the visible desktop; Windows copies the name into the game's start-up parameters, so its length stays fixed like the path's |
| Stand-in graphics | `cmre/rigshim/ddraw.c` built as `ddraw.dll` beside the executable; it implements the 20 DirectDraw methods the game calls and stops with the method named if any other is called | real DirectDraw refuses windowed mode on a hidden desktop |
| Posted input | clicks and keys are window messages sent to the game's window, each once the game has taken the one before ([how](#waits-by-rest)) | real input needs focus |
| Virtual clock | the four time imports go to the stand-in; time starts at 12 Oct 2001 12:00 and advances one millisecond per `N` calls, until the game has been quiet for 1,000 s of it | timed waits and the game's 300-second timer depend on wall-clock time |
| No network | `WSAStartup` fails | a firewall prompt |
| Fixed addresses | address randomisation is off for the process, and `HeapCreate`/`HeapAlloc`/`HeapFree`/`HeapReAlloc`/`HeapSize`/`HeapDestroy`, `VirtualAlloc`/`VirtualFree` and fixed `GlobalAlloc`/`GlobalFree` are served by the stand-in from a range at `0x40000000` | two runs of the original differ: the game's behaviour depends on leftover pointer values |
| Own save folder | the copy's `game.cfg` is patched to `.\saves\`, holding copies of the saves of the folder the base's names; a run refuses a folder outside its copy, and the saves' SHA-256 are in the run report (`rig.saves`) and the reference key | every run loaded from and saved to one shared folder |
| No child process | the game is created with Windows' child-process restriction (`rig controls` 6) | "Restart Game" left a second copy running with the real clock, the network and no draw log |
| Own instance name | the single-instance mutex name gets the process ID | a second copy shows "already running" |
| Fixed environment | the game gets only `SystemRoot`, `windir`, `SystemDrive`, `ComSpec`, a system `PATH`, and `TEMP`/`TMP` set to its folder | the runtime copies every environment string into the heap: an extra variable in the launching shell moves later heap blocks |
| Fixed-length path | the game is started through a junction `%LOCALAPPDATA%\cmre-rig\<16 hex digits>` to its folder (`CMRE_RIG_ALIAS_ROOT` moves the root) | the command line holds the executable's path: a longer folder name moves later heap blocks |

**The heap layout is an input of the game.** `fn_006e1940` picks one player of a squad, whom the team selector then
scores differently. It takes the player's number modulo 20 (`0x006e19a8`), but of the other object it takes the address
modulo 20 (`0x006e19b9` loads the pointer; the number is stored where it points). Rebuilt code keeps this, and matches
while its heap has the original's layout. No pin fits: the address differs from club to club.

So whatever changes the game's allocations changes its route. The name of the save folder does. On 22 Dec `.\saves\`,
`.\sevas\` and a 52-character `.\.\...\saves\` gave the same addresses, and `.\kolum\` and another absolute path of
the old one's length gave others: the letters count, not their number, their order or where the files lie. The likely
reason, not traced to the code, is that the load screen draws the name and each new letter's shape takes heap memory.
With the own save folder, originals left the earlier ones at draw 6,039,542 (17 Jul 2001), and `season.json` missed 11
clicks. The originals still agreed with each other, so a parity run showed no difference in the draws. **Before a
change that can reach the game's allocations is merged, run a whole season and compare it with the last good original.**

The run report lists what was applied (`rig.import_standins`, `rig.standin`, `rig.environment`,
`rig.started_in`). A parity claim is always "equal to the original in this environment".
`--real-clock`, `--network`, `--system-heap`, `--inherit-environment` and `--direct-path`
switch a control off for an experiment.

Still outside control, and visible in memory comparisons: window and mutex handles,
DirectSound's object pointers, and what Windows itself leaves on the stack.

## The M6 parity suite

The M6 gate in [ROADMAP.md](../ROADMAP.md) asks for "the defined parity suite". It is these runs, every one of them
on the released file (the SHA-256 that `user-build` names as tested):

| Runs | Scenario files | Judged by |
| --- | --- | --- |
| Arsenal season and rollover, seed 1 | `arsenal-part1.json`, then `arsenal-part2.json` from each build's own save (`--hybrid-save`) | draws, the save of part 1 and the final saved game |
| Lazio season and rollover, seed 2 | `italy-season.json`, or the route made for that seed | draws and the final saved game |
| Bristol City season and rollover, seed 3 | `england-season.json`, or the route made for that seed | draws and the final saved game |
| Player actions | `transfer.json`, `sale.json`, `tactics-match.json`, `substitution-match.json` | draws |
| Save, then load that save | `save-game.json`, then `reload.json` | draws of both legs and the saved game |
| Holiday year | `holiday.json` | draws |

A run counts only with its receipt. A new released file starts the suite again.

## Scenarios

A scenario is a JSON list of steps; each is logged with the game date and the draw
count after it, and `s`, the wall-clock seconds since the first step began (where a run's
time goes).

```json
[{"clock": 437}, {"wait": 60},
 {"click": [277, 243]}, {"wait": 6}, {"click": [445, 395]}, {"wait": 3}, {"click": [704, 573]},
 {"until_date_not": [["", "2800b407", "0000d107"], 300]}, {"wait": 5},
 {"click": [400, 330]}, {"wait": 8}, {"shot": "ingame"},
 {"clock": {"at_ms": 86400000}},
 {"continue_draws": {"at": [45, 121], "min": 46800, "tries": 4, "start": 12, "hold": 150}},
 {"shot": "end"}]
```

That one starts the game, loads the first saved game, sets the clock to a fixed instant
and presses Continue until the game stops for a decision. `rig.run_steps` documents
every step. Coordinates are in the game's 800x600 window. Look at the screenshots when a
scenario does not do what you meant.

To author the next part of a long scenario, end it with `{"listen": 1800}`. The run then holds
the game and runs each step appended as one JSON line to `OUT/listen-TAG/commands.jsonl`
(clicks, keys, waits, shots; any step kind but `listen`), and appends its log row, or the
reason it was refused, to `OUT/listen-TAG/results.jsonl`. `{"end": true}`, or 1,800 seconds
with no new step, ends the hold. One run reaches the point once and probes it as often as
needed; copy the clicks that worked into the scenario.

Two rules keep a scenario repeatable:

- While the game idles at a menu, its time-source calls depend on how long the script
  waits. Set the clock to a fixed instant (`{"clock": {"at_ms": N}}`) before the part
  that is compared.
- Send no input while days are being processed, other than what the step itself needs.

### Waits by rest

A step's wait ends when the game is **at rest**: it has asked for the time 20,000 times in a row and moved none of these
counters between: random draws, memory allocated, released or resized, screen locks and presents, refused network calls.
The stand-in library keeps the count (`quiet`) at each clock call, with the sum of the counters it counts from. The rig
believes it only while the live counters still have that sum and a second look agrees, so a game that has gone back to
work is not at rest even before its next clock call. An input message sets the count to zero. While the virtual clock
runs, rest is also 12,500 of its milliseconds, since a match pauses by that clock (3.2 s was the longest pause
measured). With the clock standing, the longest quiet that a season's or a full season's original ended by itself was 51
and 68 calls. Processor use does not show rest: waiting for a click, the game polls its message queue and the clock and
uses 0.95 of a processor.

One thread of the original makes all its clock calls and takes all its input: 108,933,227 calls and 447 messages in a
season (23 Dec). The library still counts under a lock, since a rebuilt game or another route may differ.

**What the counters do not see.** Computing, reading files and playing sound move none of them. If the game did that
while it kept asking for the time, it would look at rest, and the input would come at a moment that depends on the
machine. This is a limit of the rule. Such an input shows as a difference only if it moves a compared draw, a count of
clicks or what a click did; one that changes something else in the game goes unseen. Making a surface is counted. The
season, the full season and the holiday year gave the same logs at different loads, and
the same as the old fixed waits did; a new route has to show that for itself, by originals that repeat.

The report's `standin` has the evidence: `longest_quiet_calls` (to compare with `rest_calls`) and `woke`, how often the
game went back to work by itself after a rest with the clock standing. If it does that between a step that ended at rest
and the next input, the run fails.

A `clock` step starts the count anew. A game that was at rest is waited for again if the new clock stands still (some 20
ms, no game time), so the click after it is still a click on a game at rest.

A quiet game's clock stands after 1,000 virtual seconds, so how long the rig takes to react does not move the clock past
the scenario's next setting of it.

**An input ends when the game has taken it.** The stand-in library passes on the game's `DispatchMessageA` calls and
notes each mouse and keyboard message with the counters' sum at that moment. A click is a move, a press and a release.

The game's pages poll whether the button is held (0x00b67a34) once a round and clear that flag when they use a press; they
keep no note of a press that has come and gone. So the rig lets go once the flag is cleared, or after 1,000 quiet clock
calls with the button down: the page has then looked and is done (a scroll bar's arrow leaves the flag up). The first
work after a press is no sign that it was used. An open text field closes first (0x005618d6), and the page finds the
button under the cursor in its next round: until 23 Dec the rig let go in between, and "Next" after typing a name was
lost every time while its row said it was taken.

A press whose flag went down though nothing came of it was dropped, and fails the run, at rest or not. The rig does not
click a second time by itself. On a game at rest, each of these fails the run too:

- a message not taken in 600 s;
- a move or a press that the game takes after doing anything since the rig last looked. The press is sent once what the
  move lit up is done, 1,000 quiet calls later;
- a release taken that way, if the game had done nothing with the press;
- a game that does nothing for more than 1,000 calls after the click and then starts work: that work is its own.

A button that repeats while it is held, such as "+" on the offer pages, cannot be clicked: the rig holds it until the
game has used the press, so the game never comes to rest and the run fails after 600 s.

What this leaves open is work of the game's own that begins within 1,000 calls of a click it ignored. A click on a game
that is not known to rest (start-up, whose slow pages take minutes to reach it) cannot be judged so: its row says
`unrested`, and parity counts them for each run. A plain `click` step logs `idle`: whether the game took the click and did nothing. Season.json has one
such click (step 27), so it is judged by comparison: the rebuilt game must do as the originals (`clicks.differing`),
originals that differ are `original-not-repeatable`, and one that differs from the
reference is `original-differs-from-reference`.

- A hold with `idle`, a `continue_stalls` stall and the repeat of a click that drew nothing act at
  rest, not after their seconds. A game that works, or that the machine starves, is not at rest.
- These steps click again when a click did nothing, so a build that ignores a click still draws the same log. Each
  step's row lists its `clicks`; where the originals agree on how many there were and how many repeated the one
  before, the rebuilt game must have the same. Where they do not, `clicks.originals_differ` says so and the step is not
  judged. A reference keeps the counts, and `idle` (`step_clicks`).
- Each click also keeps whether the game did nothing about it (`idle`) and whether it was `unrested`. Where the
  originals made equally many clicks in a step, these must agree in order: a difference is `clicks.states_differ` and
  the verdict `original-not-repeatable`, which asks for another run. A rebuilt game's differences are listed in
  `clicks.hybrid_states` and do not change the verdict.
- `unrested` before the saved game has loaded (the first `until_date_not` step; in a scenario without one, every step)
  is only listed between originals too, in `clicks.unrested_before_load`. The waits up to there are fixed seconds, and
  a game on a busy machine, or a slower build, gets through fewer clock calls in them and may not yet count as rested.
- After three times the step's seconds without a draw, time decides as before (an animated screen
  never rests). The step's log row says which `ended` it, `rest` or `time`, and each stall click says
  which came before it (`after`).
- The two builds reach rest after different numbers of clock calls, so the match clock, when it runs,
  stands at another instant when the next input comes. The scenarios set the clock to a fixed instant before play goes on.
- Draws the game makes after the scenario's last step are compared only if they were copied before
  the run ended.
- A `wait` ends early only after the saved game has loaded. Start-up shows timed screens during
  which the game only polls, so waits before that run in full.
- With `--real-clock` the calls are not counted, and the wall clock decides everywhere.

The rig raises itself and the game above normal priority (`rig.priority_raised`), refuses to start
with no disc mounted, and ends a scenario whose saved game never loads.

## Finding a culprit

`hybrid-differs` gives the first differing draw: its row number, the calling function in
each build, the bound and the game day.

First rule out the trace copy. The rig reads each drain's newest rows (up to 65,536) again once,
250 ms after the drain (at the end of the run it waits out those 250 ms), comparing only rows no
newer lap can have reached. Rows that read differently fail the run (`run-failed`, with
`rig.draws_disagree` and the first row numbers in `draws_disagree_rows`): run it again. The
trace keeps what was first copied, and the rig corrects no row: a corrected log could match
wrongly. Draws after the end `end_on_date` set are checked too, by their draw numbers, though the
trace does not hold them. A row that reads wrong both times is not caught.

`draws_unchecked` counts rows that were not read again: older than a drain's newest 65,536, unreadable,
or possibly reached by a newer lap. **It does not fail a run**: in good runs it is 45% of all rows
(74,375,397 of a season's, 1,120,978,763 of a holiday's, 23 Dec). It cannot hide a difference:

- Reading again is the second check. When a row is copied, the count is already past it and, read
  again after the copy, has not come round to its slot.
- Were such a row wrong all the same, it would hold an earlier row or none. In a comparison that is a
  difference, unless it holds just what the other game's row does in every column compared.

**`draws_complete` says that the log goes up to the game's last draw.** At the end of a run the rig
stops the game's threads, copies what is left, and reads the count once more: it must equal the
number of rows copied. It is false if the count or any row could not be read, at any time in the run and
whatever later reads gave, if a thread could not be stopped (`threads_not_stopped`; one that has ended need not
be), or if the game ended by itself. Parity demands it, and an outcome of `deadline`: the rig ended the game.
`rig run` returns 1 without it, and for any lost or disagreeing row.

Rows whose slot the game may have written to again before they were copied are `draws_lost`, and fail
the run. The count read after each copy decides: with a count of N, the draw numbered N may be writing over row
N - 8,388,608 (row numbers from 0), so that row and all before it are lost.

The count has 32 bits, and a full season is at 2,507,852,798 of 4,294,967,295. A run that gets there ends with
"the draw log is full".

The library's other counts have 32 bits too. The sum of its work is only compared for equality, between two looks a
moment apart, so it may wrap: it would have to come back to the same number in between. The count of clock calls,
which gives the time, stops at 4,294,967,294 since the clock was last set, so the time never steps back. A running
clock then stands, and the run ends with "the clock is full"; a frozen one stands anyway. A season's last setting is
followed by 1.3 million calls, a full season's by 2 million.

### What a log file must hold

A compressed log ends with a mark that holds its number of rows. A file cut within a frame or its mark, with another
number of rows than the mark says, or with anything behind the mark is damaged and refused. One that ends after a whole
frame without a mark is from before 23 Dec, or its runner was stopped: parity fails such a run, and `rig compare` reads
it and names it in `no_end_mark`. A plain log has no mark; one that ends within a row is refused.

### Torn numbers

Until 22 Dec some runs of rebuilt games (w15, w27tp, w30, w33) had 64 to 306 such rows. Those
looked at were equal to the row one ring lap (8,388,608) earlier, or blank on the first lap. The rows were not old: the
count was too high. `ReadProcessMemory` takes a read of fewer than 8 bytes byte by byte, the lowest
first. While the game raised the count from 0x1ff to 0x200 the rig could read 0x2ff, and copied up
to 255 rows that the game had not written yet. A plain 32-bit writer with no game code shows the
same, and rows stamped with the processor's time counter were written after the count was read.

- The count is read in one place (`RigRunner.count_now`), in a block of 8 bytes, and of two readings
  in a row whose upper three bytes agree, the later one is the count. 1,000 readings without such
  a pair, or a count below an earlier one, fail the run. Its docstring says what is left.
- Other live numbers cannot tear, by measurement and not by a promise of Windows: with a writer
  that flips whole pages between zeros and ones, 4-byte reads tore 47 times in 419,000 and 2-byte
  reads 65 times in 519,000; reads of 8 to 4,096 bytes held no torn 32-bit number in 3.1 million.
  The stand-in library's counters (the clock, the rest detector) are read as one block of 184
  bytes and the game date in 16; neither holds a 64-bit number. The numbers of one block can
  still be from slightly different moments. The remaining short reads happen while the game is
  stopped by the debugger, or read values that no longer change; only the ranges a user names
  with `--watch` are read once from a running game at the end of a run. The counts of lost and
  disagreeing rows are the rig's own. Read a new live number in a block of at least 8 bytes.
- Matches from before the fix stand for the rows and columns they compared, and for nothing else
  ([what a comparison looks at](#what-a-comparison-looks-at)). A torn count put wrong rows in the
  place of right ones; in a compared row and column a wrong value could pass only by being the
  other game's. In a rebuilt game's log a wrong date went unseen until the date was compared too (23 Dec), and a
  wrong row among those left out still does. A torn count
  could also cost a run (`run-failed`) or show as a difference of up to 255 rows. A difference found
  in one run before the fix, inside one block of 256 row numbers, is worth a second run.

1. Keep suspects original and rerun: `cmre hybrid variant OUT --from BUILT --exclude-file
   list.txt` takes seconds, and several variants can run at once, each with
   `cmre rig run`. Halve the suspect list until one function moves the difference.
2. Or compare state. `cmre rig run ... --stop-row N` ends a run inside draw `N`, before
   it happens, and writes the game's writable memory to `snap-TAG.bin`. Stop the original
   and the hybrid at a row before the difference, then:

   ```powershell
   py -3.13 -m cmre rig snapdiff OUT/snap-original.bin OUT/snap-hybrid.bin
   ```

   The first differing game data (`0x009cd000` to `0x00de7000`, and the heap range from
   `0x40000000`) shows what the culprit wrote. Two originals stopped at the same draw
   differ there only in a few dozen bytes of handles and counters, and in stack
   leftovers copied into heap blocks. Stop at earlier rows to find when it
   first differs. The stopped run's report also holds the registers and the draw's
   caller and bound.

3. Or watch an address. Under the fixed layout every stack and heap address is the same in
   each run, so a value can be followed to the instruction that wrote it:

   ```powershell
   py -3.13 -m cmre rig run GAME_DIR --steps STEPS.json --out OUT --tag NAME --write-watch 001af31c --watch-from 2700000 [--stop-row N]
   ```

   Inside draw `--watch-from` a hardware watch (debug register 0) on writes to those 4 bytes
   (`VA:2` or `VA:1` for fewer) is armed on every thread; a thread it cannot arm ends the
   run with an error. Each write is a row of `OUT/watch-NAME.jsonl`, up to 2,000,000 rows
   (the report's `write_watch` counts `hits` and `dropped`): draws logged so far, `eip`
   (the instruction after the writer), the function, the value after the write, and the
   code words on the stack. This is how
   to find the frame that leaves a value an original function reads before writing it
   ([ADR 0035](../adr/0035-whole-game-first.md) decision 7). Writes to a busy stack slot
   are frequent: start the watch a few hundred thousand draws before the read.

4. Pin a known stale read. An original function that reads a stack slot before writing it
   sees whatever an earlier frame left there, and rebuilt C lays frames out differently, so
   a hybrid differs there however correct its functions are (CPU-state C keeps the original
   layout and does not). Once the reader and the frame that leaves the value are named (step
   3), add the read to [`cmre/rig_scenarios/pins.json`](../../cmre/rig_scenarios/pins.json)
   and pass `--pins` to `run` or `parity`: before that instruction runs, every build writes
   the same value into the slot, so parity goes on to the next difference. Each run report
   lists its pins with their hits, and parity depth is quoted with the pin count (for
   example "2,937,391 draws with 2 pins"). A pin is armed wherever its original
   instruction is still in the image, including the body of a replaced function (those bytes
   can still run); one on rebuilt code or inside a recompiled function's entry jump is
   reported as not armed (its pin hook serves it), and a run with a pin in a function the
   build runs as native C is refused (above). A pin may not sit on a reach, capture or trap-fill breakpoint. While a pin's
   byte is restored for its one instruction, the game's other threads (and any created
meanwhile) are suspended; ending the run mid-step re-arms the byte and resumes them.

   A pin fits only a value that is the same on every call that reaches the read. When the
   frame that leaves it writes something that changes per call (a loop counter it pushes,
   say), pinning one value sends the originals elsewhere: on 18 Dec, pinning
   fn_0041a360's record byte to the 0x00 seen at the season divergence stalled both
   originals at 14,200,576 draws. Then run that frame's owners as recompiled C instead,
   which keeps the original frames and register values: list them, each with its reason,
   in a file given to `hybrid build --recompile-file` (the season's is
   [`cmre/rig_scenarios/recompile-season.txt`](../../cmre/rig_scenarios/recompile-season.txt)).
   The build recompiles each even with accepted C, refuses one also excluded or given a
   `--candidate` source, and fails if it ever placed one as native C. The originals are
   untouched, so stored references stay valid.

Snapshots of the original and a hybrid stopped at the same point in play have different
row numbers (the hybrid logs fewer draws); `snapdiff` compares them when the generator
position at the two stops is equal: the cursor, the value stored at the cursor's last table
wrap (0x00de1f5c, new each cycle) and the game date. That holds at equal rows too. The draw
there may differ, which is the point of looking: the output gives both bounds and `same_draw`.

5. Capture the culprit's real input for the per-function gate. On the original, stop at the
   last matching draw before the call and record the next entry of the function:

   ```powershell
   py -3.13 -m cmre rig run GAME --steps S --out OUT --tag cap --stop-row ROW --capture-at fn_X --pins PINS --no-reach
   ```

   It needs `--no-reach` and the pinned executable. The run fails if no capture is kept (an
   unstable replay), if the function is not entered after the stop row, or if another thread
   enters it first.

   The report's `rig.capture.result.kept` names the capture (ADR 0009 format, stored under
   `local/captures/`, never published). Replaying the accepted C on it in the gate shows the
   defect as a mismatch (15 Dec: fn_00846920 returns 9.618 in the original and 0.0805 in C,
   the values seen live). That mismatch is the failing test; fix the C until it passes.

6. **Try the fix at game scale before accepting it.** A trial build puts the candidate source
   in place of the accepted C:

   ```
   py -3.13 -m cmre hybrid build OUT --candidate fn_X=PATH
   ```

   The manifest and the parity result list the function under `unaccepted`. A candidate the
   build refuses fails the build, and it may include only project headers. Run parity with
   the same pins. If the
   run now goes further and diverges somewhere else, capture there (step 5) and repeat. One
   capture covers only the paths that call took: on 15 Dec, fn_00846920's first capture led to
   three fixes; the trial build then diverged 247 draws later, and a second capture showed a
   fourth defect (a shared tail multiplied by 0.01 where the original uses 0.05).

The fix then goes through the normal test-first path: a failing test, the fix, the
per-function gate, and the same parity run.

## Single runs and comparisons

```powershell
py -3.13 -m cmre rig run GAME_DIR --steps STEPS.json --out OUT --tag NAME [--manifest BUILD/hybrid-manifest.json] [--stop-row N]
py -3.13 -m cmre rig compare OUT/trace-A.bin OUT/trace-B.bin [--manifest A.json] [--manifest-b B.json]
```

### What a comparison looks at

Two originals, or an original and its stored reference, are compared in parity row by row in all four
columns: return address, bound, cursor and date.

**A comparison with a rebuilt game looks at less**, and so does `rig compare` for any two logs. It does not look at:

- the first row of each log that is not one of the next kind: it is drawn before the command-line seed applies;
- rows the draw function logs by calling itself for a large bound. Only the original's function logs them (a
  rebuilt game's calls its compiled copy). Neither their contents nor their number is compared; the cursor
  of the next compared row shows a different number of draws;
- the return address itself: only the function that holds it. Two calls in one function are not told apart.

In all other rows the calling function, the bound, the cursor and the date must be equal, and the logs must hold
equally many such rows. A `match` of a rebuilt game claims that and no more.

`rig compare` returns 0 only when no compared draw differs and neither log goes on after the other's
end; `longer` names the one that does. A log that ends where rows were lost is no match either, also when
both end there: `rows_lost_after` gives the row. A log cut by `--limit` is not judged past the cut.

`run` debugs the game it starts, so each run is its own process. `--no-reach` drops the
function-entry breakpoints (and the gap list). A draw-log record is 16
bytes: return address, bound, generator cursor, date. `compare` names callers per build,
because a replaced caller returns into the hybrid's own section.

## Limits

- The stand-in graphics library draws nothing a person sees; screenshots come from its
  copy of the primary surface. Screen code is exercised but not checked pixel by pixel.
- Sound still goes to DirectSound.
- A draw log matches only what reaches the random number generator. Use `snapdiff` at
  day boundaries before quoting parity depth.
- One saved game and one three-day scenario exist so far. Matches, transfers, season
  end, and save and load each need a scenario.
