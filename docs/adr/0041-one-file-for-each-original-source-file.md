# ADR 0041: The functions stand in files as the game had them

Status: accepted, 2026-12-30. Adam asked to complete the readability of the source.

## Context

Each function had a file of its own, 7,079 in all, named by its address and sorted into `match/src` (`exact`) and `match/plays` (`plays`). That
served the search for equal bytes. A reader could not see what belongs together, and the folder said how a function was checked, not what it is about.
The game's error messages name its source files, and the functions of a file stand one after the other in the program: 396 files, 395 unbroken stretches.

## Decision

1. `match/game/<file>.cpp` holds the functions of one original source file, in the order of the game. `runtime.cpp` holds the ones of
   Microsoft's library.
2. Before each function stands a mark: `// fn_008cc930 exact`. The level belongs to the function, so it stands there and not in the name of a folder.
   `alone` behind it says that the function does not use `game.h`, and brings its own declarations.
3. A tool sees each function as a source of its own: the text up to the next mark, with `#include "game.h"` before it. That is what the compiler gets
   and what `seen.tsv` has an answer for. `match/files.py` is the only place that knows where a function stands; `match.load` and `match.files.save`
   go through it, and still take a plain folder with one file for each function, which is what drafts and trials use.
4. A rule about all sources (`tests/test_match_sources.py`) reads them from there as well, and one test asks that it sees all 7,079. After such a move a rule
   that looks into an empty folder would pass.
5. `match/plays/` keeps `seen.tsv` and `unreached.tsv`.

## Consequences

- A file in `match/game` is for reading. It is not compiled as a whole: functions of one file may declare a record or a function differently, and Visual C++ 6
  chooses registers by what stands before a function, so equal bytes hold for a function alone. One compiled file for each original one is later work.
- A function that is new goes to the file of its neighbours.
- A file now holds many functions, so a store that goes wrong could cost many. `match/files.py` therefore takes a lock while it reads and writes, puts a finished
  file in the place of the old one, and refuses to read a mark with a fault, a function that stands twice, or a leftover file for one function. It does not let a
  text that only plays replace an exact one. An independent review of 30 December 2026 found these cases; each has a test.
- `git log` of a function is `git log -L` on its file; before this change it is the history of `match/{src,plays}/fn_<address>.cpp`.
