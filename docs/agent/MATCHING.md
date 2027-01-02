# C++ for the game's functions

A function is done when its C++ plays like the original inside the game, or compiles to its exact bytes
([ADR 0039](../adr/0039-the-game-is-the-test.md)). The compiler is Visual C++ 6; like the game it is an input and never published.

## Read it and rename it

A source includes `game.h`: the records and classes (`records.h`), the functions outside classes (`functions.h`) and the global variables
(`globals.h`). Each name stands there once with its address, `s32 count_teams(s8 division); // fn_00401000`, and `match.py` gives the
tools the address back ([ADR 0040](../adr/0040-names-and-readable-sources.md)). To find a function by its address, open `fn_<address>.cpp`; by its name, search `match/*.h`.

    py -3.13 match/play.py carry [COMMIT]                             the answers of sources whose code is the same as in that commit (HEAD)
    py -3.13 match/tidy/tidy.py OUT                                   print sources again in their most readable form with the same code
    py -3.13 match/tidy/naming.py SOURCES OUT NAMES...                give functions, fields, globals and variables their names
    py -3.13 match/tidy/calls.py [ADDRESSES]                          the same names for what a source declares itself
    py -3.13 match/tidy/objects.py OUT NAMES                          names for the classes of constructors, their virtual functions and what no header knows
    py -3.13 match/tidy/fields.py OUT [--grow]                        `*(s32 *)(v1 + 97)` as a field of its record; --grow finds new records and fields
    py -3.13 match/tidy/rename.py OUT LISTS...                        new names for records, fields, globals and variables
    py -3.13 match/tidy/flow.py OUT                                   fewer jumps, equal cases as one, names for labels
    py -3.13 match/tidy/defined.py NAMES                             names for numbered variables, by what fills them; rename.py takes the list
    py -3.13 match/tidy/pointed.py OUT                               raw accesses as fields where a fact says what the value points to
    py -3.13 match/tidy/recast.py OUT                                the record a value really is, where a source casts it to another
    py -3.13 match/tidy/widths.py OUT                                parameter widths in the headers, by the calls of sources with the game's bytes
    py -3.13 match/tidy/owners.py OUT                                `((T *)x)->draw_text(..)` with the class that has the method
    py -3.13 match/tidy/retype.py OUT TYPES                          another record for a parameter, a result or a field, with everybody who uses it
    py -3.13 match/tidy/frames.py OUT                                one block for all locals, `whole_frame`, as a struct with a field for each piece
    py -3.13 match/tidy/unjump.py OUT                                structure in place of jumps; each result is proven by tidy/moved.py
    py -3.13 match/tidy/merge.py OUT PAIRS                           records that are the same under two names become one
    py -3.13 match/tidy/move.py OUT LINES [--records FILE]           methods to the class of their objects; records with another layout, field by field
    py -3.13 match/tidy/common.py OUT                                `game.h` for sources that declare everything themselves; the other tools need it
    py -3.13 match/tidy/left.py [FILE | fn_...]                      what cannot be read as it should yet, by function, each with its reason
    py -3.13 match/tidy/paths.py OLD NEW                              where two texts part (no proof: ADR 0042): the first step that differs, and rows of calls only one can make
    py -3.13 match/tidy/fields.py OUT --take                          take over what one of these wrote to OUT; then play.py carry

    py -3.13 match/rewritten.py [COMMIT]                              what each rewrite since that commit rests on; run it before the commit
    py -3.13 match/rewritten.py read fn_... BRANCH[,..] WHY           you have read these branches beside the listing
    py -3.13 match/branches.py show [fn_... | --weak N]               which branches ran in which scenarios; the functions with the fewest
    py -3.13 match/branches.py build OUT, then run OUT SCENARIO...    record the branches of a scenario, or of rewritten sources

After a rename in a header or any other rewrite: `match.py check` for the exact ones, then `play.py carry`, then `play.py show`. Its numbers must be
the ones from before; a source that turned `idle` has other code now and must be played.

`plays` says that a game entered the function, so a rewrite needs more ([ADR 0042](../adr/0042-a-rewrite-rests-on-its-branches.md)). `rewritten.py`
calls it `proven` (the same steps on every path), `played` (every branch that it touches ran in a game that matched), `read`, or `open`. Commit
nothing that is `open`: play the scenario that it names, or read the branch beside the listing. Rename in one commit and rewrite in another.

`declared` is a third good answer: only prototypes changed, to the width that the called function takes anyway.

Names for numbered variables come from readers (Sonnet helpers), a packet of about 70 KB of functions each. They write `V <address> value_7=goals`
for a name, `P <address> value_7=Person` for the record it points to, and say so where they cannot tell. A second reader checks each packet with
some names swapped on purpose, and writes down for every name what is stored in it before the verdict; about 95% of the swaps are found. A name that
the second reader calls wrong or unclear is dropped. `rename.py` takes the names, `pointed.py --told FILE` the records.

`tidy.py` and `naming.py` read the text with tree-sitter. Set it up once, in the ignored folder:
`py -3.13 -m pip install --target CM0102/Analysis/readable/lib tree-sitter==0.27.0 tree-sitter-cpp==0.23.4`.

## Play it

    py -3.13 match/play.py draft DIR --only LIST                      two plain drafts for each function of a list
    py -3.13 match/play.py sort OUT --drafts DIR [--drafts DIR2]      which are wrong; the first version that plays wins
    py -3.13 match/play.py sort OUT second-match --drafts DIR         the same with a longer scenario (two matches, to 23 July; two minutes a run)
    py -3.13 match/play.py run OUT to-august                          the build up to 10 August (two and a half minutes)
    py -3.13 match/play.py run OUT season --seconds 7200              the same build over a whole season (five minutes)
    py -3.13 match/play.py sort OUT tour-more --drafts DIR            the pages of the game, compared by their pictures
    py -3.13 match/play.py sort OUT world-start --drafts DIR          a new game with every league (nine minutes a run)
    py -3.13 match/unset.py RUN.json                                  where the original hands on stack bytes it never set (two minutes)
    py -3.13 match/play.py reference save-game                        once per machine: the original's save, to compare with (ten minutes)
    py -3.13 match/play.py check                                      all that is stored plays three days and saves (two minutes)
    py -3.13 match/play.py ask                                        ask the emulator about all that is stored and has no answer by the rules of today
    py -3.13 match/broken.py 24 --more 4                              functions broken on purpose: how many do the game, four more scenarios each and the emulator catch?
    py -3.13 match/play.py store OUT                                  take the result over into match/game
    py -3.13 match/play.py show                                       how much of the game is at which level, and what ran only by force
    py -3.13 match/play.py check OUT SCENARIO --seconds N             all that is stored plays that scenario; `store OUT/SCENARIO` then takes over what ran

A build puts every draft into a new section of a copy of the game and turns the first five bytes of the old function into a
jump. `sort` plays groups of functions side by side, compares every random number with the original's, halves the groups that
differ and plays each suspect alone. First it asks the emulator (`match/same.py`) which of the drafts of a function do the same
as the game's. `OUT/verdicts.tsv` keeps the answers per source text, so a new start only plays what changed.

`py -3.13 match/whole.py check [OUT] [SCENARIO ...]` plays the game with **all** its code from `match/`: each exact source back at its old address as the
compiler made it, the others behind their jumps, and int3 wherever no source put anything. A build stops if a source names a function
that has no source, and the rig ends a run that comes to erased code (`stray_entries`). `whole` in the manifest names what was left out and the aligned
numbers in the data that may point there; pointers into the middle of a replaced function are not listed. Data are still the user's own game.

A new line in a header can change the registers of functions that do not use it: Visual C++ 6 does that. `carry` names them, and they play again.

`match/game` holds the C++ in files as the game had them (ADR 0041), each function with its mark `// fn_<address> exact` or `plays`.
`match/plays/seen.tsv` says what each source was seen to do: `plays` in a scenario, `same`
in the emulator, or `partly` where the inputs compared less than 80% of it or fewer than ten came to the end. `idle` means that
nothing has checked the function. An answer holds for one source text with its headers, and for one state of the scenario with its
pins or of the emulator's rules (`same.rules`): change those and everything is asked again, which takes half an hour. What was
wrong once stays in `seen.tsv` and is not taken again. `store` takes over a result only if all of it together has matched. What
never ran and differs in the emulator is not stored: read it, starting at the address in the answer (`py -3.13 match/same.py VA`).

What the emulator compares comes from the game's code, never from the draft's declarations:

- every call with its arguments, as many bytes of each as the caller sets and the called function uses, and what that function,
  and those it hands the address on to, read of local variables whose address it gets;
- every byte written to memory between two calls, and that something is written even where the value is a leftover;
- the result, as many bytes as some caller uses, with edx where a caller reads that too, and that the function ends.

The game's function runs twice, with other leftovers in registers and on the stack. What they change does not count, and behind a
branch they decide nothing is compared or counted as reached. A called function stores small made-up values where its code stores
something on every way; what it, or a function it hands the address on to, stores on some ways only is stored for half of the inputs, so
that a missing starting value shows (00716c90). False alarms remain where a caller passes a whole word of which only a part is meant, and where two made-up pointers overlap.

A scenario needs a stored reference of the original (`cmre rig reference`, [RIG.md](RIG.md)). It stops being valid when
the pins file or the rig changes; the run then says so. `second-match` and `to-august` are the first steps of `season`, so the
reference of the season serves all three. The pins are in `cmre/rig_scenarios/pins-play.json`: those of the season and three more, for
records that the original builds on its stack and does not fill: two fields of a match in 0084be20 (one decides whether a level friendly
goes to penalties) and the last byte of a list entry in 0041a360. A build with another stack leaves something else there and parts from
the original weeks later (1 and 14 August). No C++ can repair that, and a function with a pin stays the game's own code. To find such a
place, read what the game tests just before the first differing draw and who should have set it; `match/unset.py` lists the candidates.
Log what stood there each time the instruction ran, and pin the usual value.

Random numbers do not show everything. A scenario with an `expect_save` step (`save-game`) also compares the save. On 25 December the
first save of all C++ crashed (0082e430 wrote a record of 3,956 bytes into 3,940), and once it did not, two players had a wrong number
after a match (006fad40 passed the address of the wrong local variable), which a whole season of random numbers had not shown.

A page of the game draws no random number either, so scenarios with `screen` steps (`tour-pages`, `tour-more`, `world-start`) compare
pictures of the window, each taken when the picture has come to rest. A reference must repeat its own pictures; only those that both
originals share are compared.

Part of a save means nothing: bytes of a record that the original never sets, and addresses of its heap. `play.py reference` finds them by
playing the game's own code on a stack filled with patterns and with a shifted heap (`match/leftovers.py`). Only those bits may differ,
and an address must stand for the same object everywhere in the save (two that change places everywhere are not seen). What the check then names is a fault. To find its writer, stop both games with
`cmre rig run --stop-row`, look for the bytes in the two snapshots, and give the address to `--write-watch` ([RIG.md](RIG.md)).

A wrong function: read it beside its listing (`match.py diff VA`) and correct what it does. Repair the tool when several
functions share the cause. Seen so far:

- two calls in one expression: the compiler chooses which runs first, so each result gets its own variable;
- a value calculated on every path but set on one only (0051a150). `CL -W4` names such variables (C4701) for functions no
  scenario reaches; most of its hits are harmless, so it is a list to read, not a verdict;
- stores to the stack that the function itself never reads. The compiler leaves out such a store, so one that is there belongs
  to a record or table whose address others get (005c5f40, 0088e420). The tool lost them in more than 100 functions, most of them idle;
- a constant that a build took from the game's import table, where Windows writes addresses. A build has its own constants;
- a table on the stack taken for two variables, a date in one word declared as `s16` (`frame.careful` repairs both, and is tried first);
- a record of unknown class made too short for what a callee fills in a loop (0066f4e0): it now gets the space up to the next object;
- a wrong width or sign, or an argument missing in a call (00945b13);
- a result that was dropped because no direct call uses it: 006bd840 is called by qsort (`lift.needed` now follows every call);
- half of a result of 64 bits: 0081b4e0 returns one bit of 64, and its draft gave back 0 for most of them. Who reads edx behind a
  call shows it (`lift.wide_calls`);
- the high byte of a number that stands in the file with the high byte first: `mov ah, [x]`, `mov al, [x + 1]` (00942a40, which reads
  fonts, changed the results of the season from 17 July on). `lift.ins` puts the two together now;
- a `Search` and the `Date` 0x51 bytes behind it are one record of 111 bytes for a list (004cc490, 004ce4e0; `frame.records`);
- a `Date` with the rest of its record behind it: 007e4fa0 fills 31 bytes from the address of the date, and 0077bc80 kept the 23 behind it
  elsewhere, which ended the game on 28 July (`frame.dates` keeps both in one place, in 41 functions);
- two values change places at a join, and one of them becomes a constant: it was cleared before it was handed on (0062c680;
  `decomp` now orders them);
- only the low byte or word of a value is replaced and the whole goes on (`mov byte ptr [esp+0x44], al`; 00864550, 0085fc50): write
  `*(s8 *)&a4 = x`, not `a4 = x`;
- a sum of money taken for an address, which has no sign: 0x989680 is ten million pounds (0085fc50 left two draws out from 21 July on);
- a value read before a call where the game reads it afterwards, or the reverse (006ceb90, 005470d0);
- a call through a table of functions without its object: `mov ecx, [esp+0x24]`, `call [edx+0x20]` (008c2180; season, 21 July). Give it a
  structure with virtual functions, `((V20_4 *)v40)->call(...)`;
- `memset(x, 0, n)` followed by `*(s32 *)x = 0`: this compiler then drops the whole memset (00667150);
- a function that the compiler calls by itself: 64-bit `*` in 00945e40 is a call of 00945e40;
- a structure of your own without `#pragma pack(push, 1)`: the compiler moves fields that lie at odd places (008d1130);
- a result where there is none: what a destructor leaves in eax was returned, so the draft called it once itself and the class again;
- a `float` that the compiler rounds when it puts it aside (007109f0 drew from 393, not 392). Drafts to be played calculate in
  `double` and have `#pragma optimize("p", on)`: a value is rounded where the game stores it as a float, and nowhere else;
- a variable that nothing sets, or that is read before it is set, because the tool lost an assignment (004cd230, 00535a80, 006b36f0).
  `draft` names the first kind, and `play.py check` fails on both;
- one block of the frame split into two buffers: what is stored in one is read from the other, which nobody fills (00782b70, 0089f710,
  004d7770). Give both the name that the frame offset says;
- the bits of a `float` in a whole number that goes to a `float` parameter: C++ converts the number (006c9cd0). Declare it `float`;
- `s8 f(s32, ...)` in a class: Visual C++ then passes `this` on the stack, and every argument is one place off (0083f3a0).
  Each number of arguments gets a declaration of its own;
- a flag that is also the address of a function: `x & (u32)fn_00800000` tests the bytes there. Write the number (006e2f20);
- two values in one variable at the end of a loop: the copy for the way out belongs behind the branch (00538bc0);
- a record that is read in pieces and holds objects: one structure with the objects inside, not separate variables (0082a9c0);
- a value that the game never sets and hands on: pin it for the original (`cmre/rig_scenarios/pins-play.json`) and set the same value in
  the C++ with `NEVER_SET(place, value);` from `never_set.h`, so that both do the same (0081e8d0, 0084be20). `play.py` places a function
  with a pin only if its text sets exactly those values;
- a difference in the emulator that you have read and that cannot arise in the game: say so at the top of the text,
  `// Emulator: differs, but only ...`. The function is then stored as `idle`, never as checked;
- the original reads stack memory that it never set (007c1e30). A block of the size of the game's frame, with these values
  at their old places, reads the same. 00828110 sets up a new game and was right, yet something it calls reads a leftover: it only played
  once `sub esp` had the game's number. 4 bytes too many gave the same wrong draw as 1,052, so test with the exact size. If the difference then appears inside `fn_005ce2d0`, that function itself does so;
- a variable that lives in the place of an argument and starts as the bits of that argument: `v6 = *(float *)&a1` (006c2050);
- a number compared before it is rounded: `fst` without a pop stores a float and goes on with the full value (006c2050);
- a value of 16 bits widened without its sign, `and eax, 0xffff` (0051cb90);
- a record that ends too early, so that its last fields are set elsewhere and what a callee reads there is a leftover (004c7ac0,
  008bee50): the game crashed on it in August. The size of the copies and what the callees read give the true length.

Equal bytes are the strongest proof and cost nothing to test, but nobody searches for them any more: register order and
stack slots of a function that plays are left alone. The rest of this page is for reading listings and for the tool.

## Use

    py -3.13 match/match.py check            every `exact` function; must end with all EXACT
    py -3.13 match/match.py check VA --partial
    py -3.13 match/match.py diff VA          instructions that differ, beside the source line
    py -3.13 match/match.py status           exact functions and bytes by size
    py -3.13 match/match.py improve          every function not yet exact, the closest first
    py -3.13 -m pytest tests/test_match*.py

`improve` first finds the closest beginning of each function (the last search, a draft from the machine code, the
accepted C with several sets of habits undone), then tries small changes and keeps each that brings it closer. A stopped
run goes on where it was. `MATCH_WORKERS` sets the number of compilers (4 without it).

## What EXACT means

The bytes are equal after every address in them is resolved by the name of its symbol: `fn_00401100` is the function at
that address, `g_00987000` the data there. Constants, jump tables and exception data are compared too. Inline assembly
is refused, so is data that the source defines itself, and so is a bare number in the address range unless the source says `// number 0x...`.

A source can name what no header names: the address stands behind the declaration, `struct LeagueObject { ... };  // fn_00682200_00682300` or
`virtual void advance_stage();  // fn_00401e10`. `match.spelled` puts the address in place of the name before the compiler reads it, so such a name
changes no machine code. More names in a header do: Visual C++ 6 then picks other registers in functions that have nothing to do with them.

## Files in `match/`

| File | Content |
|---|---|
| `src/` | exact sources, one function each; the only sources in git |
| `partial/`, `.cache/` | near misses, objects and saved searches; ignored by git |
| `match.py` | compiler, comparison, command line |
| `lift.py`, `decomp.py` | a draft from the machine code |
| `importer.py` | our C dialect to C++ for this compiler |
| `eh.py`, `classes.*` | objects behind the C++ exception frames |
| `hand.py` | draft, listing, strict test and record for work by hand |
| `patterns.py`, `rewrite.py` | general rules; closeness score and search |
| `functions.tsv`, `symbols.tsv`, `prototypes.tsv` | addresses, sizes, names and types |

## When a function does not match

Functions over about 1 KB are written by hand from the draft: [MATCHING-BY-HAND.md](MATCHING-BY-HAND.md), with `match/hand.py`.

For the rest, teach the tool the pattern. Look at several near misses with `diff`, find the
difference they share, add a rule to `patterns.py` or a change to `rewrite.candidates` with a test, and measure it on the
whole set before and after. A rule that brings some closer and others further away becomes one more beginning in
`rewrite.BEGINNINGS`, never a replacement.

Common causes: a variable of the wrong width or sign; two variables that were one, or one that was two; a comparison
turned round; the order of statements; a `for` written as a guarded `do`; an assertion's two 256-byte buffers, which
belong to its own block.

## Where the compiler puts locals

Measured with small examples on this compiler (`-O2`). `match/slots.py VA` prints the stack of the game next to the stack of a draft,
slot by slot, and the share of instructions that are equal once stack offsets are left out.

- A local gets a place on the stack only if its address is used, if it is an array or a structure, or if no register was free for it.
  All three kinds are placed together by the rules below. An unused array takes no space.
- **Order.** The smallest is deepest (nearest `esp`), the largest nearest the return address. Among equal sizes the one that is
  mentioned most often is deepest, then the one used first. The order of the declarations and the names do not matter.
  With more than about 128 bytes of equal arrays the order of equals is mixed, but always in the same way for the same variables.
- **Sharing by block.** Variables of blocks that do not contain each other share a place, and the place is as large as the largest of them.
  Variables of the same block, or of a block and one inside it, never share, even if one is dead before the other begins.
  To share, the compiler goes through the variables from small to large and takes the newest place that is still free.
- **Sharing by life.** Only variables that are on the stack for want of a register share a place as soon as their lives are apart,
  also inside one block. They also use the place of an array of a neighbouring block.
- A parameter that needs a place keeps the one in which it was passed.
- Sizes are rounded up to 4 for each place, except that variables of 1 and 2 bytes are packed together.

What follows for a source: two places in the game for what looks like one buffer mean one buffer in an outer block and one inside it;
one place with two uses means two neighbouring blocks. A gap behind an object shows its true size. A place more or less for a plain
variable is usually not a question of layout: another expression around it needs one register more or less.
