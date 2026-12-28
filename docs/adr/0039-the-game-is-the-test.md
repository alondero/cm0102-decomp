# ADR 0039: The game is the test; equal bytes are a bonus

Status: accepted, 2026-12-24. Adam asked for decompilation 100 times faster and
cheaper that ends in a working base to extend, and opened every rule to challenge.

## Context

Until today a function counted only when an emulator gate with coverage rules
accepted it, or when its C++ compiled to the game's exact bytes. The second bar
(ADR 0038) is a quick proof, but for optimised code it also asks which register
and stack slot the compiler of 2001 chose. On 24 December that was the whole work:
of 1,825 open functions, 1,052 already did the same as the game in the emulator
and were open for their form alone. None of the C++ had ever run in the game.

Measured the same day with `match/play.py`:

- the drafting tool gave C++ for all but 107 of the open functions above 16 bytes (85 KB, 1.6% of the code);
- all 1,521 stored drafts compile in 25 seconds, and a playable game with 1,051 of them is built in 3 seconds (a recompiled build takes 36 to 100 minutes);
- the game named a wrong function the emulator had passed, one second after its start.

A day later, over the 7,069 functions: 40.8% of the bytes exact, 30.7% plays, 8.4% same,
15.7% idle, 4.4% none. One build with all 1,641 of the new functions played the whole season scenario
(164,282,183 random numbers) like the original, in five minutes.
Most wrong drafts shared a few faults of the tools, and each was corrected there.

## Decision

1. **Done means it plays.** A function is done when its C++ runs inside the game and
   the game draws the same random numbers as the original, or when its bytes are equal.
2. **Five levels are reported, never added up without saying so:** `exact` (equal bytes),
   `plays` (ran in a scenario that matched), `same` (never ran, and does the same as the
   game's function in the emulator, `match/same.py`, on inputs that reach 80% of it), `idle`
   (neither, not verified), and
   `none` (no C++, or none that is not known to be wrong).
3. **One route:** draft with the tool, `play.py sort`, read the wrong ones beside the listing
   and correct their meaning, sort again. The emulator chooses between several
   drafts of one function. Longer scenarios turn `same` and `idle` into `plays`.
4. **No search for equal bytes.** No time goes into register order, stack slots or block
   order of a function that plays. Exact functions already found stay the strongest proof.
5. **Retired for new C++:** the emulator gate and `cmre accept`, coverage bars, mutants and
   operand proofs, lockstep evidence, per-function reviews, the farm. The code stays while
   the released build uses parts of it; nobody extends it.
6. **Checks in proportion.** Run the tests of what you changed. The full check runs once, before
   a push. One review, for a change to what counts as done (`match.py`'s checker, `play.py`'s
   verdicts) or to the guard; recovered C++ needs none, because the game judges it.

Unchanged: fidelity (original bugs stay), preservation of the supplied files,
publication rules, and what is Adam's to decide.

## Consequences

- A match proves nothing about a function or branch the scenario did not run. An error can
  stay in a rare branch; it then shows in a longer scenario, and `play.py sort` finds it.
- `plays` compares random numbers and the end of the run, not the screen, the saved game or
  every byte of memory: a wrong text or colour changes no draw. A longer run finds more: the
  text formatter played three days with a list on the stack that was too short, and crashed
  later in the season. The emulator compares calls and memory, but on made-up inputs, so
  it sees differences that the game never makes.
- Since 27 December a build also has to call the same functions as the original (`calls-differ`):
  fn_00937090 had a branch the wrong way round, so no start program of a font ever ran, and every
  number, save and picture was the same. The recordings held the calls already: of the open functions
  in 63 scenarios it was the only one. The rig's list lacks 1,701 functions, which
  count only where `play.py watch SCENARIO` has played the original with those watched too. The rule sees
  which functions were called up to the end date, not how often or by whom. 192 functions with the
  code that the compiler makes for `delete object` do not count, in any scenario: C++ that makes the object has its own copy.
  Their destructors do count, so a skipped `delete` shows unless its destructor was called another way.
- Since 28 December a scenario may force a value that the game never has, in the original and in the
  build alike: the year 2004 at the start of a game, a font of our own (`scripts/own_letters.py`), a second
  play-off. Code that no player can reach then runs in the real game, with real data around it, and has to go
  the same way in both. It counts as `plays`; `play.py show` tells apart how many functions ran only so. It says
  nothing about whether the game ever gets there. The function in which the value is forced has to be
  `exact`, so that the value goes into the same instruction of both.
- The same day the last 112 functions got C++: the part of Microsoft's runtime library that is written in assembly or belongs to
  exceptions. Such a function may use inline assembly, which keeps it from ever being `exact`; it has to play like the others.
  No play throws a C++ exception or divides by 0, so the scenario `library` calls these functions from our own stand-in library, in the
  running game and with inputs of our own, some 35,000 answers, and compares the answers with the original's (`cmre/rigshim/library.c`).
  What ran only so counts as `plays`, and `play.py show` tells it apart. The questions are part of the scenario's name: other questions,
  new answers. Of 18 of these functions broken on purpose it caught 11 at first; the misses showed which questions were lacking, and of
  the next 18 it caught 15, and one more since. The independent review then found answers that were read before the call that gives them,
  the same in both runs and so never a difference. Read in order, they showed a wrong function at once: `fn_00951373` started a program
  without the open files it should inherit. The emulator had called it `same`, because it compared only the address of a structure that
  Windows gets. It now compares what stands in it (`same.py`, `structures`).
  The emulator was then asked about the 355 functions of `plays` that it had never judged or had called different: 147 do the same, 164 it
  cannot judge, and 44 differ. Each difference was read: only `fn_00951373` was wrong. The others come from inputs the game cannot have,
  from bits above a narrow argument, or from memory that a called function would have filled.
- The same day the emulator began to make inputs for what a function compares (`Wishes` in `match/same.py`):
  it looks up which word of memory or which answer gave the compared number, and gives the number that takes the
  other way. Both programs get the same input, and the bar stays at 80%. It found `fn_0094f4e0`, a
  comparison of texts that was wrong from the third character on, which made-up inputs had passed on 52% of its code.
  It also keeps an input that brings a compared number closer to its constant, so that a loop which has to count to
  five gets there in steps. Made inputs only add: the made-up ones run until they reach the bar by themselves, or bring
  nothing new. Asked again about all functions that only `plays`, it found 13 that were wrong where no run had been,
  and two that rounded a price to a `float` where the game keeps a `double`.
- `same` rests on `match/same.py`, which decides what counts: the bytes of a result that some
  caller reads (all of it when a function is called through a pointer), the bytes of an argument
  that the callee uses, and nothing that changes when the game's own function runs with other
  leftovers. All of that is read from the game's code, never from the draft. An independent review
  on 24 December got eight kinds of wrong draft past the first version; each is a test now, and
  every answer was asked for again. A second review found that a store the called function makes
  only sometimes hid a missing starting value, and that a repeated copy lost the flags of the
  emulator; both are tests too. Inputs that lead to `not a number` are left out. `different`
  there is a reason to read, not a verdict; a function that never ran and is `different` stays out
  of the build.
- Code at a new address leaves other return addresses on the stack. The game reads leftover
  memory in a few places, so a right function can be called wrong there; exact sources show
  which (one group of 81 in 5,182). Such a place gets a pin, as in ADR 0036's builds.
  Two functions got one in `pins-play.json`: records on the stack that the original never fills, found when the build parted from it
  in August. The function with the pin stays the game's own code and counts as `none`.
- Supersedes ADR 0038 decisions 3 and 4, and the per-function bars of ADRs 0001, 0002 and 0018 for new work.
