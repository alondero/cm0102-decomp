# Byte matching

We write C++ that Visual C++ 6 compiles to exactly the bytes of the game ([ADR 0038](../adr/0038-one-release-and-byte-matching.md)).
Equal bytes are the whole proof of a function in `match/src`: it needs no emulator gate, coverage bar or review of its
own. Functions that do not match keep their present proof. The compiler is an input like the game and is never published.

## Use

    py -3.13 match/match.py check            every source in match/src; must end with all EXACT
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
