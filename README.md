# Championship Manager 01/02 faithful recovery

This project recovers the official 3.9.68 executable into buildable source that preserves its behavior and bugs. A validated standalone game precedes any modern port. The pinned original has SHA-256 `0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86`; its preferred image base is `0x00400000`.

Users supply their own supported CM0102 installation for assets and databases.
The completed engine runs source-built game logic; original files may be used
for local extraction and validation.

**You can build the game now.** With your own official 3.9.68 `cm0102.exe`, one command,
`py -3.13 -m cmre user-build`, builds a new `cm0102.exe` that runs without any of the original program code. Read the
[release notes](docs/RELEASE-NOTES.md) for what you need and what was tested, and [BUILDING.md](docs/BUILDING.md) for
the steps. Most of that code is still generated from your executable; readable source and the modern port are not
done. The command does not recreate the recovery workspace. See
the [publication workflow](docs/agent/PUBLICATION.md). Recovery tooling currently
requires Python 3.13 with `unicorn`, `capstone`, `pefile`, `numpy`, `pytest`, and
the documented MinGW/Ghidra dependencies.

## Progress and contributing

This is an AI-assisted behavioral decompilation. New C++ is put into a copy of the game, which is then played and compared with
the original, random number by random number ([ADR 0039](docs/adr/0039-the-game-is-the-test.md)). On 29 December 2026:

| Part of the game's code | What is known of the C++ |
| --- | --- |
| 40.9% | `exact`: it compiles to the original's bytes ([`match/src`](match/src)) |
| 59.1% | `plays`: it ran in the game with no difference seen, which is not proof that it is correct ([`match/plays`](match/plays)) |

So every function of the game has C++, Microsoft's runtime library included, and whatever is not the same bytes has run. It does not follow that it is
right: a rare branch that no test came to may still differ, and the last such fault was found on that same day. 112 functions of `plays` ran only because a test forced a value that the game
never has, and 70, nearly all of that library, only because a test called them itself. 51 functions of the library are partly or wholly
assembly in a C++ file, since C++ has no words for what they do (exceptions, jumps between functions, the control word of the processor).

`py -3.13 match/whole.py check` builds the game with all its code from this C++ and traps where the original's code was, and plays it. The first such
build stopped at once: twelve small functions of the library were in no list, and until then the original's code had run them unseen. They have C++ now.

`py -3.13 match/play.py show` prints the current numbers. It needs your own copy of the game
([how it works](docs/agent/MATCHING.md)). The [progress atlas](https://alondero.github.io/cm0102-decomp/) and
[docs/STATUS.md](docs/STATUS.md) show the earlier route, C accepted function by function in an emulator.

Read [CONTRIBUTING.md](CONTRIBUTING.md) before submitting changes. Game files,
databases, extracted content and raw analysis must remain on your own machine.
Project contributions are offered under the [MIT License](LICENSE), to the
extent contributors hold the relevant rights. Original game content is excluded;
see [license scope and precedents](docs/LICENSING.md).

## Local workspace and repository

The authoritative recovery checkout is on the same machine as the supplied game and local analysis. Its agents follow the local `AGENTS.md` and `docs/agent/PLAYBOOK.md`. Use `py -3.13` for Python. The executable, supplied assets, raw analysis, generated lifts, recovery records, hints, and evidence remain local and are not distributed by this repository.

This source repository contains reviewed recovery tooling, tests, scripts, workflow documentation and a subset of reconstructed C and legacy sources. It is not an independently runnable copy of the authoritative recovery workspace, and it holds no game: original inputs and full local acceptance records are intentionally absent. `recovery/c/STATUS.tsv` records the published source hashes and accepted/WIP status. [docs/PUBLICATION.md](docs/PUBLICATION.md) defines the publication boundary, the scan every commit and push must pass, the local-only components, and historical migration evidence. A clean Git status does not mean those local-only or unreviewed files are backed up or synchronized. See [issue #22](https://github.com/alondero/cm0102-decomp/issues/22) for the completed source migration.

The local authoritative checkout also uses exact Git exclude rules for withheld recovery sources. Review a file and its contents before explicitly adding it; never publish supplied assets, raw executable bytes, original instruction streams, local analysis, or credentials. The prior local Git history is retained separately and must not be pushed to this repository.

## Working on it

[AGENTS.md](AGENTS.md) is the way of working, [docs/PLAN.md](docs/PLAN.md) the plan, and [SECURITY.md](SECURITY.md) what must never be
published. With the game and Visual C++ 6 present, `py -3.13 match/play.py check` builds the stored C++ into the game, plays three days and saves.

A clone without the game can run the tests with Python 3.13: `python -m pip install -r requirements-dev.txt`, then
`python -m pytest -n auto --dist loadfile`. Tests that need the game say `unavailable`.
