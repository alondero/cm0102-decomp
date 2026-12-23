"""Make a new rig setup: the original starts a new game on a hidden desktop and saves it (docs/agent/RIG.md).

    py -3.13 scripts/cmre_rig_setup.py --league italy --club 482,473 --out CM0102/Runtime/rig/setups/italy-lazio

`--club` is where the club stands on the "Select Team" page, and `--scroll` how often the list's lower arrow is
clicked first. Another choice: run once, look at `OUT/make/shots/make-team.png`, and run again with that place.
`make-confirm.png` names the club that was taken. `OUT/base` is then the game folder for `rig run` and `rig parity`;
its one save is `saves/start.sav`. It is game content: keep it under CM0102/Runtime/rig/, never in git.
"""
from __future__ import annotations

import argparse
import json
import shutil
import stat
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from cmre import env, rig, rig_saves  # noqa: E402

# the leagues on the first page of "Select League(s)", top to bottom
LEAGUES = ("argentina", "australia", "belgium", "brazil", "croatia", "denmark", "england", "finland", "france",
           "germany", "greece", "holland", "italy", "japan", "northern-ireland", "norway")
LEAGUE_TOP, LEAGUE_PITCH = 187.6, 21.9
SAVE_NAME = "start.sav"
MANAGER = "rig"


def _click(x: int, y: int, wait: int) -> list[dict]:
    return [{"click": [x, y]}, {"wait": wait}]


def _type(text: str) -> list[dict]:
    return [step for letter in text.upper() for step in ({"key": ord(letter)}, {"wait": 1})]


def setup_steps(league: str, club: tuple[int, int], scroll: int = 0) -> list[dict]:
    """The scenario that starts a new game with one league and one club and saves it."""
    row = round(LEAGUE_TOP + LEAGUE_PITCH * LEAGUES.index(league))
    return [
        {"clock": 437}, {"wait": 60},
        *_click(276, 177, 5),                                       # Start New Game
        *_click(718, 155, 2), *_click(391, row, 2),                 # De-Select All, then this league
        *_click(704, 573, 90),                                      # Next: the database loads
        *_click(399, 329, 20),                                      # "you may now remove the CD"
        *_type(MANAGER), *_click(520, 310, 2), *_type(MANAGER),     # first and second name
        *_click(704, 573, 10), *_click(704, 573, 30),               # Next, and Next past the nationality
        {"shot": "team"},
        *[step for _ in range(scroll) for step in _click(768, 517, 2)],
        *_click(*club, 3), *_click(704, 573, 30),                   # the club, Next
        *_click(722, 13, 10), {"shot": "confirm"},                  # Take Control
        *_click(704, 573, 20), *_click(704, 573, 60),               # Yes, Finish
        {"shot": "news"},
        *_click(45, 344, 5), *_click(140, 333, 10),                 # Game Options, Save Game
        *_type(SAVE_NAME.removesuffix(".sav")), {"wait": 1}, *_click(704, 573, 10),
        {"expect_save": SAVE_NAME}, {"shot": "saved"},
    ]


def remove_tree(folder: Path, sleep=time.sleep) -> None:
    """Remove a game copy of ours: the supplied game files are read-only and the copy keeps that."""
    def writable(function, path, _exc):
        Path(path).chmod(stat.S_IWRITE)
        function(path)
    for _ in range(30):                 # a game that has only just ended can hold its executable a little longer
        try:
            shutil.rmtree(folder, onexc=writable)
            return
        except PermissionError:
            sleep(1)
    shutil.rmtree(folder, onexc=writable)


def make_folder(base: Path, target: Path, save: Path | None) -> None:
    """A game folder that loads and saves only in its own `saves`, which holds `save` or nothing."""
    rig.sync_copy(base, target)
    saves = target / rig_saves.SAVE_FOLDER
    if not saves.is_dir():
        raise rig.RigError(f"{base}: its game.cfg names no save folder, so a copy cannot be given its own")
    for old in saves.glob("*.sav"):
        old.unlink()
    for loose in target.glob("*.sav"):
        loose.unlink()
    if save is not None:
        shutil.copy2(save, saves / SAVE_NAME)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--league", required=True, choices=LEAGUES)
    parser.add_argument("--club", required=True, help="X,Y of the club on the Select Team page")
    parser.add_argument("--scroll", type=int, default=0)
    parser.add_argument("--seed", type=int, default=rig.DEFAULT_SEED)
    parser.add_argument("--base", type=Path, default=env.ROOT / "CM0102/Runtime/rig/base")
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--seconds", type=float, default=1800)
    a = parser.parse_args(argv)
    if (a.out / "base").exists():
        print(f"{a.out / 'base'} exists: a setup is not overwritten; name another --out", file=sys.stderr)
        return 2
    try:
        x, y = (int(v) for v in a.club.split(","))
        steps = setup_steps(a.league, (x, y), a.scroll)
        work = a.out / "make"
        make_folder(a.base, work / "game", None)
        report = rig.run(work / "game", steps, work, "make", game_args=rig.game_args(a.seed), reach=False,
                         seconds=a.seconds, compress_trace=True)
        scenario = report["scenario"]
        if scenario.get("error") or report["faults"] or scenario.get("dialogs"):
            raise rig.RigError(f"the run failed: {scenario.get('error') or report['faults'] or scenario['dialogs']}; "
                               f"see {work}")
        save = work / "game" / rig_saves.SAVE_FOLDER / SAVE_NAME
        make_folder(a.base, a.out / "base", save)
    except (ValueError, OSError, rig.RigError, rig_saves.SaveError) as exc:
        print(f"setup: {exc}", file=sys.stderr)
        return 1
    meta = {"league": a.league, "club_at": [x, y], "scroll": a.scroll, "seed": a.seed,
            "save_sha256": env.digest(a.out / "base" / rig_saves.SAVE_FOLDER / SAVE_NAME)}
    (a.out / "setup.json").write_text(json.dumps(meta, indent=1) + "\n", encoding="utf-8", newline="\n")
    remove_tree(work / "game")
    print(json.dumps(meta, indent=1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
