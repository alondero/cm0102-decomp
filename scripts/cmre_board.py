"""Plan board: the session target, ordered next steps and what was done recently and why.

    py -3.13 scripts/cmre_board.py show
    py -3.13 scripts/cmre_board.py target TEXT [--field STATUS_FIELD --goal N [--start N]] [--outcome TEXT]
    py -3.13 scripts/cmre_board.py note TEXT
    py -3.13 scripts/cmre_board.py done WHAT --why WHY
    py -3.13 scripts/cmre_board.py next STEP [STEP ...]
    py -3.13 scripts/cmre_board.py goal TEXT

The board is local (CM0102/Analysis/cmre/plan/board.json) and the dashboard shows it at
http://127.0.0.1:8042/#plan. It is the session handoff: `show` prints all of it.
"""
from __future__ import annotations

import argparse
import datetime
import json
import os
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
BOARD = ROOT / "CM0102/Analysis/cmre/plan/board.json"
SCHEMA = "cmre-plan-board/1"
RECENT_LIMIT = 15
PAST_LIMIT = 10
NOTE_LIMIT = 20


class BoardError(ValueError):
    pass


def empty() -> dict:
    return {"schema": SCHEMA, "updated_at": None, "goal": "", "target": None, "next": [], "recent": [],
            "past_targets": []}


def load(path: Path = BOARD) -> dict:
    if not path.exists():
        return empty()
    try:
        board = json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError) as error:
        raise BoardError(f"{path} is unreadable: {error}") from error
    if not isinstance(board, dict) or board.get("schema") != SCHEMA:
        raise BoardError(f"{path} is not a {SCHEMA} board")
    return empty() | board


def save(board: dict, path: Path, at: float) -> None:
    board["updated_at"] = at
    path.parent.mkdir(parents=True, exist_ok=True)
    scratch = path.with_name(f"{path.name}.{os.getpid()}.tmp")
    scratch.write_text(json.dumps(board, indent=1) + "\n", encoding="utf-8", newline="\n")
    os.replace(scratch, path)


def status_field(field: str) -> int:
    reply = subprocess.run([sys.executable, "-m", "cmre", "status", "--json"], cwd=ROOT, capture_output=True,
                           text=True, encoding="utf-8", errors="replace")
    if reply.returncode != 0:
        raise BoardError(f"cmre status failed ({reply.returncode}); pass --start")
    status = json.loads(reply.stdout)
    if field not in status:
        raise BoardError(f"cmre status has no field {field}")
    return int(status[field])


def set_target(board: dict, at: float, text: str, field=None, start=None, goal=None, outcome=None,
               read_field=status_field) -> None:
    old = board["target"]
    if old and not outcome:
        raise BoardError(f"the current target ({old['text']!r}) needs --outcome before a new one replaces it")
    if (field is None) != (goal is None):
        raise BoardError("--field and --goal go together")
    if old:
        board["past_targets"] = [{"text": old["text"], "set_at": old["set_at"], "closed_at": at,
                                  "outcome": outcome}, *board["past_targets"]][:PAST_LIMIT]
    target = {"text": text, "set_at": at, "progress": []}
    if field:
        target["metric"] = {"field": field, "start": read_field(field) if start is None else start, "goal": goal}
    board["target"] = target


def apply(board: dict, args: argparse.Namespace, at: float) -> None:
    if args.cmd == "target":
        set_target(board, at, args.text, args.field, args.start, args.goal, args.outcome)
    elif args.cmd == "note":
        if not board["target"]:
            raise BoardError("set a target before recording progress against it")
        board["target"]["progress"] = [{"at": at, "note": args.text}, *board["target"]["progress"]][:NOTE_LIMIT]
    elif args.cmd == "done":
        board["recent"] = [{"at": at, "what": args.what, "why": args.why}, *board["recent"]][:RECENT_LIMIT]
    elif args.cmd == "next":
        board["next"] = list(args.steps)
    elif args.cmd == "goal":
        board["goal"] = args.text


def _when(at) -> str:
    return datetime.datetime.fromtimestamp(at, datetime.UTC).strftime("%Y-%m-%d %H:%M") if at else "never"


def render(board: dict) -> str:
    lines = [f"Plan board (updated {_when(board['updated_at'])} UTC)"]
    if board["goal"]:
        lines.append(f"Goal: {board['goal']}")
    target = board["target"]
    if target:
        metric = target.get("metric")
        lines.append(f"Session target (set {_when(target['set_at'])}): {target['text']}"
                     + (f" [{metric['field']} {metric['start']} -> {metric['goal']}]" if metric else ""))
        lines += [f"  {_when(row['at'])}  {row['note']}" for row in target["progress"]]
    else:
        lines.append("Session target: none set")
    lines.append("Next steps:")
    lines += [f"  {n}. {step}" for n, step in enumerate(board["next"], 1)] or ["  none listed"]
    lines.append("Recently done:")
    lines += [f"  {_when(row['at'])}  {row['what']} (why: {row['why']})" for row in board["recent"]] or ["  nothing recorded"]
    if board["past_targets"]:
        lines.append("Earlier targets:")
        lines += [f"  {_when(row['closed_at'])}  {row['text']} => {row['outcome']}" for row in board["past_targets"]]
    return "\n".join(lines) + "\n"


def main(argv=None, path: Path = BOARD, now=time.time) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    commands = parser.add_subparsers(dest="cmd", required=True)
    commands.add_parser("show", help="print the board")
    target = commands.add_parser("target", help="set the session target; the previous one is archived")
    target.add_argument("text")
    target.add_argument("--field", help="cmre status field the target is judged by, such as source_body_bytes")
    target.add_argument("--start", type=int, help="value of the field now (default: read cmre status)")
    target.add_argument("--goal", type=int, help="value of the field that meets the target")
    target.add_argument("--outcome", help="how the previous target ended")
    note = commands.add_parser("note", help="record progress against the session target")
    note.add_argument("text")
    done = commands.add_parser("done", help="record a finished piece of work and why it was done")
    done.add_argument("what")
    done.add_argument("--why", required=True)
    steps = commands.add_parser("next", help="replace the ordered list of next steps")
    steps.add_argument("steps", nargs="+")
    goal = commands.add_parser("goal", help="set the one-line project goal")
    goal.add_argument("text")
    args = parser.parse_args(argv)
    try:
        board = load(path)
        if args.cmd == "show":
            print(render(board), end="")
            return 0
        apply(board, args, now())
    except BoardError as error:
        parser.error(str(error))
    save(board, path, now())
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
