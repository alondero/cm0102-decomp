# ADR 0042: A rewrite rests on the branches it touches

Status: accepted, 2026-12-30. Adam asked for stronger evidence behind `plays` before the rest of the source is rewritten for readability, and
agreed to this plan.

## Context

`plays` is said of a function when a game entered it and nothing that is compared differed (ADR 0039). That holds for a first draft from the
listing. A rewrite of C++ that already plays is another case: a person or a tool changes a few places on purpose, and what matters is whether
those places ran. In the readability work of December five of 447 rewrites had lost a path that no game had gone, and each still played.

Of 24 functions broken on purpose, 13 were caught on 29 December. The other 11 were traced on 30 December:

| Why the game did not notice | Functions |
| --- | --- |
| the place never ran | 4 |
| it ran only with values for which both versions agree | 1 |
| it ran with another value, and nothing that means anything differed afterwards | 5 |
| a lasting difference in memory, outside what is compared | 1 |

Longer scenarios (`season`, `transfer`) caught three of them. A general comparison of memory would have caught one, and has to ignore every
address that lies elsewhere, so it is not built.

## Decision

1. **`match/branches.py` records branches.** It puts a mark at each way through every stored source that only plays: 144,053 marks in 1,764
   functions. Behind each `{` of a condition or loop, behind `case` and labels, past an `if` without `else`, and behind a block. The marks go to a
   file that is mapped into the game's memory. `match/plays/branches.tsv` keeps for each branch the two shortest scenarios that ran it,
   under the key of the exact text, as in `seen.tsv`. Only a run that matched counts.
2. **`match/rewritten.py` judges rewrites.** For each function whose machine code differs from the commit before, one of these must hold:
   - `proven`: only the registers are others; or both texts give the same code without the optimizer and have the same variables in the same
     places; or `tidy/moved.py` finds the same words on every path (until January 2027 also `tidy/paths.py`, see the end);
   - `played`: every branch that the rewrite touches ran in a game that matched;
   - `read`: the remaining branches were read beside the listing, and `match/plays/read.tsv` says what was checked.

   Anything else is `open`, and stays out of a commit. The rule asks about both texts, since a way that was taken out has no mark in the new
   one. A changed value touches every branch that gets it, through other variables too. Another type touches every branch that uses the
   variable. A changed signature touches all. So does a changed header, unless the earlier text still gives the same machine code with the
   headers of today; that is why a rename and a rewrite belong in separate commits. A way without a mark (`?`, an `if` without braces) has to
   be read.
3. **The emulator's answers outlive edits that cannot change them.** Its rules are named by the code that judges, without comments, descriptions
   and `main`. A moved line in `main` had voided the answers for 1,008 texts. `play.py ask` asks again about all that is stored.
4. **`match/broken.py` plants faults blindly**, three in four in functions left to clean up, and scores the game and the emulator apart. Before,
   it planted only faults that the emulator saw. A difference in pictures alone has to come twice.

## What the checks of the rule found

One independent review with a second look, and some 870 wrong rewrites made by a program, went against the rule before it was used.

- `tidy/paths.py`, on which the readability work of December had relied, called wrong rewrites the same: it kept a fact about a variable after
  `<<=`, `a = b = 0` or `f(b++)`, took `x < 5` and `x > 4` for a contradiction in a `double`, lost the sign of a comparison, missed an
  address that was handed on behind a cast, and exchanged two calls in a comparison. Each has a test now. Of the 870, four are `proven`;
  they were read and do the same.
- The tables for the emulator had lost 123 narrow result types when the functions got names on 29 December, because the reader of declarations
  knew `fn_<address>` only. 121 are back.

## What the first use showed (31 December)

- **The map.** All 123 scenarios were played with marks, and all match the original. 87,934 of 144,053 branches ran (61%). The other 39% rest
  on the emulator or on a reader.
- **A game that parted from the original.** In `regional-2002-03-02` a goalkeeper shoots, and `fn_0070c040` reads two locals that nobody has
  set, once in 757,562,406 random numbers. That is a fault of the original. It is pinned, as are six places in `tournaments`.
- **The marked build.** Without its optimizer, Visual C++ 6 turned `strlen(a) + (u32)&b[2044]` into a load and `languages-3` crashed. The
  marked build puts the address first; the stored sources are untouched.
- **The emulator** has an answer for all 1,815 functions: 1,204 the same, 402 the same as far as it came, 165 not checked, 35 different, 9
  different for a reason that the text gives. The 35 were read beside the listing: bytes that no code uses, inputs that cannot occur, values
  that the original never sets, two artefacts of the comparison (a stack address of which one byte is compared; a block copied in one run and
  not in three), and one real slip, a list freed too early in `fn_006dbc50`, which is corrected.
- **The readability work already in the repository** (pull request 233, 525 functions with other code) was judged again. 130 are proven outright,
  69 after taking out renames and casts, 231 are the same in the emulator, and in 3 all changed branches ran. The last 92 were read by
  helpers, with 11 planted faults among them that the readers did not know the number or place of: all 11 were found, and no fault in the 92.
- **Faults planted blindly.** Of 24 (`broken.py 24 --more 4 --seed 31`), the game caught 21, 8 of them in `save-game` and 13 in up to four
  more scenarios, those first that ran the place. The emulator caught 12; one of them the game had missed. Two were caught by neither, and both
  places had run: `<` made `<=` at a reputation of exactly 3,500, and a sum that only a rare limit looks at. The sample is small, and the 13
  of 24 of 29 December were of another kind, so the two rates are no measure of progress.
- **Holes in the proof, found on 31 December.** `paths.py` called the correction of `fn_006dbc50` the same as the text before it: it did not
  know that an object is destroyed where its block ends, so that step is now a step on every way out of the block. It also took a loop of one
  step for the end of a way, so a text that never leaves such a loop passed. An independent reader then found six more ways to call a change
  the same: an array's size was lost (`Held h[3]` and `h[4]` alike); a declaration of two names, or of `const` or `::` objects, was not
  tracked; an object of a class derived from one with a destructor was missed; and a value returned by a global was read where the
  destructor had already run. The fixes make the checker refuse these, rather than judge them: a return of anything a destructor could reach
  is refused, and a plain local is read where it stands. Each has a failing test first. The proofs behind pull request 233 were made again: two
  of 229 are now refused, both because the checker does not know a local declared with a value (`TacticsScreens *self = this;`).
  A second reader of these fixes found more on 1 January 2027: a class whose constructor works but whose destructor does not (`Date`, `Search`)
  could be made later or not at all; static objects, objects made in a `for` or an `if`, and objects without a name were not followed; a
  returned variable could be one that an object holds a reference to; and several spellings of a class lost its destructor. Making an object
  is a step now as well, classes are read by their brackets, and what the checker cannot follow to its end it refuses. None of the 229 proofs
  rested on these holes. The four wrong rewrites of the mass test that were `proven` remain the only ones.
- **The search for inputs** kept a full copy of the changed values for each input that waited, and one function took 13.9 GB. It now keeps the
  change alone, with the same inputs in the same order (548 searches, 28,360 inputs compared).

## What was tried and dropped

- **Recorded real inputs for the emulator.** Ten functions that it reaches 3 to 53% of, 25 seconds each, with 6 to 60 recordings: the share
  changed by -2 to +3 points. What stops it are the answers of called functions, and a recording holds only the start.
- **Marks with the optimizer in the largest functions.** The compiler does not come to an end, so functions with more than 2,000 marks are
  compiled without it. The marks say which ways are gone, which does not depend on that.

## Limits that are accepted

- A line with `&&` or `||` has one mark: `played` does not say which part decided.
- A value that is handed on through memory and read in another branch of the same function is not followed.

## Consequences

- `played` says that a branch ran, not that it ran with every value that matters: the second and third row of the table stay possible.
- Marks change the machine code, so the marked game is evidence about ways and the unmarked game about results. Both have to match.
- A changed text has no branches in the table until the marked game plays it. `rewritten.py` names the scenarios that ran most of the text before.

## Two narrow proofs in place of a wide one (1 January 2027)

`paths.py` knows that two spellings mean the same, and every such rule is a chance to be wrong: the third independent review, too, got wrong
rewrites past it (`x = x - a + b` as `x -= a + b`, `(a < b) == 0` as `a == 0`). It proves nothing any more and only finds differences. Two
proofs that know no spellings took its place, each for one kind of rewrite, so a commit holds one kind only:

- **The same code without the optimizer** (`rewritten.literal_too`, `tidy.meaning`): there the compiler writes down each statement as it
  stands. For other spellings of an access or a type. The signature, the variables with their sizes, which variable each place names, and the
  lines with `volatile` and `#pragma` have to be the same as well, since the optimizer may put apart what lies side by side without it.
  Open: a value that is read before it is set may differ with the optimizer. That was looked for and not found; the game's runs speak there.
- **The same words on every path** (`tidy/moved.py`): for statements that were moved or copied, by `tidy/unjump.py`. It refuses what could mean
  something else at another place: a name used outside of its scope, macros, objects that end.

An independent reader attacked both twice. All cases are in `tests/test_match_moved.py` and `tests/test_match_literal.py`. Of 897 faults that
a program planted in 204 rewrites, 73 pass: 72 exchange two declarations, one drops a `break` that nothing follows.

Records of branches are kept under the exact text. `branches.py carry COMMIT` takes them over to a text with the same branches in the same lines.

62 rewrites of pull request 233 had rested on `paths.py` alone. 50 have the emulator's `same` as well, in 2 every touched branch ran in a game
that matched, and the last 10 were read line by line on 1 January 2027. No fault was found.

## Narrower parameters in a declaration (1 January 2027)

The headers gave many parameters as `s32` because a draft had seen nothing better, while a source with the game's own bytes calls the same
function with `s16`. `tidy/widths.py` takes those widths into the headers. A caller then hands over other upper bytes, so the code is another,
and neither narrow proof applies. `rewritten.py` calls such a source `declared` if all of this holds:

- nothing in its text is another but prototypes, and in them nothing but the width of whole-number parameters;
- the same is true of every prototype in the headers whose name the source mentions;
- each of these parameters got narrower, and not below the width with which the called function is defined in `match/`.

- the called function never takes the address of such a parameter, other than to use it in that width, and hands it to no function that is
  defined wider than it is declared: the compiler then pushes all four bytes as they came.

The bytes that changed then reach nobody. The last condition came from the independent review: `pick_weighted_random_player` takes `s8 team` and
reads four bytes there as a float, and the original hands over three unset ones. The review also got statements (`return f(a * b);`), titles of
helpers and virtual methods past the first version; each has a test. What is not `declared` was read: 18 callers, and 10 functions whose own
parameter got narrower (`match/plays/read.tsv`).

## The same code across two sets of headers (2 January 2027)

New records change every header, and then no old text can be compiled with the headers of today. The proof "same code without the optimizer, each
with the headers of its time" was refused for all functions together as soon as a line in `extern "C" {` or in the macro of the methods of `Date`
was another. Plain declarations in these two places no longer count: their types and places show in that code.

The older headers may also take over the parameters of today that only got as narrow as `declared` allows. Both steps are proofs, one after the other.

An independent reviewer broke the first version in two rounds, each case compiled and some run in an emulator. So now

- every address has to count from the same name, in helpers too: the optimizer takes `pair[1]` and `second` for two places even where they are
  one. Data used under two names of the headers is refused;
- a narrow parameter counts as taken whole if the function takes the address of any parameter, by a reference or brackets too, or hands on
  anything made of it to a function that is declared narrower than it is defined;
- a macro is a list of declarations only if it is named `.._METHODS` and each parameter begins with a type.

A narrower *result* has no proof of its own. Ten results got narrower on that day. For each, the calls in the game's own code were looked at:
what reads them takes the low byte or word. The functions concerned are in `match/plays/read.tsv`.
