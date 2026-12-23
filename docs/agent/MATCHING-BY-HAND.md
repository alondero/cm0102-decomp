# Matching a function by hand

You get the address of a function of Championship Manager 01/02. You write C++ that Visual C++ 6 compiles to exactly the
game's bytes. Equal bytes are the whole proof; there is nothing else to test.

**The method: read the draft, understand what the function does, then write the whole source as its programmer would have
written it.** Do this before the first test. Do not repair the draft place by place: one wrong loop form or type shows up as twenty
differing places. In the first trials, sources written in one go went from about 24 differing places to none in 3 to 11
compiles. The count can rise after the first rewrite (20 to 21 and 24 to 25 places in two of the trials) although the source
is nearly right.

## Commands

Run them from your worktree, with `py -3.13`. They read the game and the compiler from the main checkout and write only to
`match/partial/hand/` (ignored by git) and, for exact sources, `match/src/`.

    py -3.13 match/hand.py open 005f4820          draft, the game's code, first differences
    py -3.13 match/hand.py test 005f4820 [-n 6]   compile the source strictly, show the first 6 differing places
    py -3.13 match/hand.py store 005f4820         exact: goes to match/src
    py -3.13 match/hand.py leave 005f4820 "..."   stop, with a note of what remains
    py -3.13 match/hand.py log                    minutes, compiles, places and result of each function

`open` takes the draft of a former run if there is one: in `match/partial/`, or in the folder that the environment variable
`MATCH_DRAFTS` names (your task gives it). Otherwise it makes a quick one. Then read both files completely:

- `partial/hand/fn_X.cpp`: the draft. This is the file you edit. Keep its `#include` and declarations; the names `fn_X` and
  `g_X` tell the checker the address, so never rename them or write a bare address.
- `partial/hand/fn_X.asm`: the game's code. `>` marks the target of a jump. When draft and listing disagree, the listing is right.
  A draft that reads a local before anything fills it is suspect: move the read below the copy that fills it.

In a differing place the game is on the left, your source on the right. Registers and stack offsets are left out of the count,
because they are usually a result of another place. The offsets differ everywhere until the last real difference is gone.

**Alternatives in one test.** `<<<a = 0; b = 0;|||b = 0; a = 0;>>>` in the source stands for either text. All combinations (at most
64) are compiled and the closest is kept in the source. Use it for small doubts, such as the order of four assignments.

After `store`, commit that one file:

    git add match/src/fn_005f4820.cpp
    git commit -m "match: fn_005f4820 by hand"

Never put the listing, game bytes or game texts into git, and never edit `match/*.py` or the `.tsv` tables for one function.
Inline assembly is refused. Do not start other bulk runs, and use one compile at a time: other work shares the machine.

## Habits of these authors

**Variables have small types.** Counters and indexes are mostly `s16` or `s8`: `movsx eax, dx` before a comparison or an index
means `s16 i`. An argument type counts too: `movsx` just before `push` means the callee takes `s32`, a plain `mov`
of a small variable means the callee takes `s16` or `s8`; correct its declaration. A yes/no result is usually `s8 side = !p->f();`
(`test al, al` / `sete al`).

**`for` loops.** The draft may show `if (n > 0) { i = 0; do { ... } while (i < n); }`. Write `for (i = 0; i < n; i++)`. A loop that counts
down in the listing is often written upwards; the compiler turns it round when `i` is not used inside.

**Index or stepped pointer.** Write `table[i]` first. The compiler makes a running pointer from it by itself. When the
listing keeps a small index *and* steps a pointer by the size of an entry in a loop over a global table, the pointer was in the source:

    for (p = *(s32 *)g_00ae23b4, i = 0; i < *(s32 *)g_00ae235c; i++, p += 581)

**A running count.** `n` goes on through several loops. The draft can show it as constants (47, then 49, then 52) or as `n = n + 1`
followed by `a[n - 1] = x`. Write `a[n++] = x`.

**Filling a table by hand.** Many calls in a row with addresses that rise by the same amount: `x[n++].set(...)`. The compiler
works out every `n`, and only an `add ecx, 32` late in each call shows it. `for (i = 0; i < 9; i++)` around a call stays a loop, so calls
that stand there one by one were written one by one.

**Members, not casts.** Give the class its fields under `#pragma pack(1)` and use them: `team[i]` instead of
`*(s32 *)(*(s32 *)(self + 238) + i * 4)`. A cast can swap the two registers inside an address (`[ecx + edx]` for `[edx + ecx]`), a
difference of a single byte. The same for tables of rows: `Row *row = &rows[man->league][man->team];` with

    #pragma pack(push, 1)
    struct Row { Man *men[2][11]; s8 count[2]; };       // 90 bytes; without packing 92
    #pragma pack(pop)

**Fields read before a call.** If the listing loads fields before a call and uses them behind it, the source put them into variables first.
Written inside the expression they are read after the call:

    s8 skill = other->skill;
    s16 level = man->level;
    value = other->f() + skill - level / 20;

**Leave early.** `if (bad) return 0;` at the top, not one large `if`. Several exits that share their last instructions are still several
`return` statements; the compiler joins them. Check the return type: `mov eax, 1` or `xor eax, eax` before the end means it is not `void`.

**Small inline functions.** A loop that searches and is left by a jump into the middle of other code was a function:

    inline s32 has(s32 *team, s32 count, s32 p) {
        for (s32 i = 0; i < count; i++)
            if (team[i] == p) return 1;
        return 0;
    }
    ...
    if (!has(team, count, p)) { team[i] = p; break; }

`match/match.h` and `match/disc.h` hold inline functions found so far, such as `club_of(person)` and `check_disc()`. Look there first.

**Assertions.** This block stands in most functions, with its own line number. Keep it as the draft has it: its own braces, its own
two buffers of 256 bytes, inside the `if`:

    if (table == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cedd4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 812);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }

**Objects that clean up.** A function that starts with `push -1` / `push address` / `mov eax, fs:[0]` holds an object with a destructor, or
makes an array with `new`. Declare a class whose name holds the addresses of its constructor and destructor:

    struct fn_007ae390_007ae4f0 {           // constructor at 007ae390, destructor at 007ae4f0
        u8 b[688];                          // its size
        fn_007ae390_007ae4f0();
        ~fn_007ae390_007ae4f0();
    };
    items = new fn_007ae390_007ae4f0[count];

The listing shows such a `new` as: size times count plus 4, a call of 00944cf1, the count stored, then a call with the two addresses.
If the draft has no object for such a function, that is the first thing to repair. The checker compares the clean-up code as well.
Buffers and classes that the draft already declares (`Message`, `List`, `Date`) are usually right.

## What a remaining difference means

| You see | Try |
|---|---|
| `movsx` too many or missing | type of the variable, of the argument or of the result |
| a value on the stack here, in a register there | types first; then a variable too many or too few: write it out, or name it |
| the same instructions, a little earlier or later | order of the statements or of the declarations with a value |
| `mov [x], 0` here, `mov [x], bl` there | order of the assignments of 0; try the orders as alternatives |
| `imul` where the game adds to a pointer | step a pointer in the `for` line |
| the end of the function stands twice, or only once | `return` in each branch against one `return` at the end |
| `[ecx + edx]` for `[edx + ecx]` | a member or a real array instead of a cast |
| a global read again after a store or call, or not | read it into a variable, or do not |
| no differing place, but not exact | the registers that `test` then shows; see the row above on `[ecx + edx]` |

## When to stop

Stop after **12 tests or 20 minutes** on one function, counted from `open`. A test with alternatives counts as one. If the first complete rewrite
leaves more than half of the instructions different, look once more at the loops and types before you go on.

Then run `hand.py leave`: it puts your closest source back and records your note. Write the note for someone who has not seen the
function: what differs, where, and what you have tried. Example: `"the loop at 005f4a15 keeps i - 1 in edx; tried for and while, s16 and s32"`.

Hand back one line for each function from `hand.py log`, and any habit that is missing on this page.
If the draft is *wrong* (it does something else than the listing), say so separately: that is a defect in the tool.
