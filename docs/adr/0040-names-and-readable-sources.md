# ADR 0040: Names stand in the headers; a rewrite with equal code keeps its results

Status: accepted, 2026-12-29. Adam asked for C++ that people can read.

## Context

On 28 December every function was `exact` or `plays`, but most of the text was
made by a tool: `v34`, `*(s32 *)(v14 + 97)`, blocks of raw stack, jumps. An answer
in `match/plays/seen.tsv` holds for one source text, so every better name would
have asked for the function to be played again. And the tools know a function by
its address in its name: `fn_00401000` could not be called anything else.

## Decision

1. **Equal code keeps the answers.** `play.py carry COMMIT` compiles the text of
   that commit with its headers and today's text with today's headers. Where the
   placed code, the pinned values and the reason for a difference in the emulator
   are all equal, the answers move to the new text. Everything else is `idle` until it is played.
2. **The headers hold the names.** One line gives name, type and address:
   `s32 count_teams(s8 division); // fn_00401000`. `match.py` turns the names in
   an object file back into addresses (`by_address`), so every other tool goes on
   working with addresses. (The files: ADR 0041.)
3. **One set of records.** `records.h` has the classes and records of the game,
   `functions.h` the functions outside classes, `globals.h` the global variables;
   a source includes `game.h`. A header that a source reaches through another one
   counts for its key too.
4. **The compiler judges a rewrite**, never the reader: a piece of text is replaced
   only if Visual C++ 6 makes the same machine code of it. What changes the code
   stays as it was, or is played again.
   A rewrite with other code also needs one of two proofs before it is played: `match/tidy/paths.py` says that both texts take the
   same paths, or a second reader has followed every jump of the old text and has settled each place that `paths.py` names, those of
   its `rows` included. "The same" from the emulator is not enough: on 30 December five of 447 rewrites had lost a path with 11 to 233
   cases passed. Two of them showed in a game, one after 319 million random numbers and one only as a piece of news too many, on a page
   that a scripted click then turned too late.
5. **Names say what the code does.** They were given by language models that read
   each function, and nothing checks their meaning. A wrong name cannot break the
   game; correct it when you see it. Names are ours: none is taken in bulk from the texts of the game,
   with one exception (Adam, 29 December): the constants of nations, competitions and clubs (`ITALY`, `ITALIAN_SERIE_A`, `EVERTON`). `fn_00601a40` fills them
   when the game starts, by comparing names of the database, and reports a missing one by the name its programmers gave it. Colours and continents came with
   them. So these 860 names are proven. The 417 awards followed on the same day: 415 by the name the loader reports, two
   (Belgian) by the title it looks up.

## Consequences

- A change to a header ends the answers of all sources that use it: run `carry` after each.
- The number of records in the headers matters to one function: `fn_008de320` changes the places of two values on its stack at some counts. When `match.py check`
  reports it alone after a header edit, take out an unused record or leave one more in. `Row37` is there for that and nothing uses it.
- About one function in ten keeps its old structure, because any other form
  changes its code. Such a source declares what it uses itself, under the name of
  the headers with the address behind it. Its class `T` stands for any class: a
  name there means the one function that has it in all headers, and a name that
  several have is written as an address.
- Rules that search the sources for a fault (`tests/test_match_sources.py`) read them
  through `told`, which gives addresses for names and one spelling for buffers. A
  rule that looks for text of one spelling passes on all others.
- The class of a record comes from the names of the original source files in its
  error messages and from how pointers travel; some classes are two in truth, or one where we have two.
