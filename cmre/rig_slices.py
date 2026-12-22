"""Season slices: a season tested in parts side by side (docs/agent/RIG.md, "Season slices").

One original played the season once and saved at the start of each part. A slice loads one of those saves and plays to
the next one's date. The original and the rebuilt game both start from the save, so each slice is a whole parity test
of its own. It is not a piece of the unbroken season: a loaded game draws differently from one played through, and
what a build does wrong only after months of play in one process shows only there.

A plan (`cmre/rig_scenarios/holiday-slices.json`) names the saves by SHA-256. The saves hold game data and stay local.
"""
from __future__ import annotations

import concurrent.futures
import json
import os
import shutil
import stat
import time
from pathlib import Path

from . import env, rig, rig_saves

SCHEMA = "cmre-rig-slices/1"
# Worst first: a plan's verdict is its worst slice's, and one not listed here counts as the worst.
VERDICTS = ("run-failed", "original-not-repeatable", "original-differs-from-reference", "hybrid-differs",
            "saves-differ", "reference-wait-labels-unknown", "unchecked", "match")
_FIELDS = {"name", "save", "sha256", "until", "steps"}


def load_plan(path: Path, base: Path, saves: Path) -> list[dict]:
    """The plan's slices, each with its `scenario` steps and its `save` as a path (None: the base folder's own save).
    Everything a run needs is checked here, before the first game starts."""
    path = Path(path)
    plan = json.loads(path.read_text(encoding="utf-8"))
    if plan.get("schema") != SCHEMA:
        raise rig.RigError(f"{path}: schema {plan.get('schema')!r}, not {SCHEMA!r}")
    if not plan.get("slices"):
        raise rig.RigError(f"{path}: no slices")
    if plan["replaces"] not in rig_saves.digests(base):
        raise rig.RigError(f"{base} has no save {plan['replaces']!r} for a slice's save to take the place of")
    out: list[dict] = []
    for row in plan["slices"]:
        name = row.get("name")
        if not isinstance(name, str) or not name or Path(name).name != name or name in (".", ".."):
            raise rig.RigError(f"{path}: slice name {name!r} is not a folder name")
        if name in {done["name"] for done in out}:
            raise rig.RigError(f"{path}: slice {name} is there twice")
        if unknown := set(row) - _FIELDS:
            raise rig.RigError(f"{path}: slice {name} has unknown fields {sorted(unknown)}")
        if ("until" in row) == ("steps" in row):
            raise rig.RigError(f"{path}: slice {name} needs one of `until` and `steps`")
        out.append({"name": name, "replaces": plan["replaces"], "save": _save(row, Path(saves)),
                    "scenario": _steps(path.parent / (row.get("steps") or plan["scenario"]), row.get("until"))})
    return out


def _save(row: dict, saves: Path) -> Path | None:
    if row.get("save") is None:
        return None
    if Path(row["save"]).name != row["save"]:
        raise rig.RigError(f"slice {row['name']}: save {row['save']!r} is not a file name")
    path = saves / row["save"]
    if not path.is_file():
        raise rig.RigError(f"slice {row['name']}: no save {path}")
    if env.digest(path) != row.get("sha256"):
        raise rig.RigError(f"slice {row['name']}: {path} has SHA-256 {env.digest(path)}, not the plan's {row.get('sha256')}")
    return path


def _steps(path: Path, until: str | None) -> list[dict]:
    """The scenario at `path`, its `end_on_date` moved to `until` when one is given."""
    steps = json.loads(path.read_text(encoding="utf-8"))
    if until is not None:
        ends = [i for i, step in enumerate(steps) if isinstance(step, dict) and "end_on_date" in step] \
            if isinstance(steps, list) else []
        if len(ends) != 1:
            raise rig.RigError(f"{path} needs exactly one end_on_date step for a slice to move")
        steps[ends[0]] = {"end_on_date": [until, steps[ends[0]]["end_on_date"][1]]}
    rig.check_steps(steps)
    rig.refuse_play(path, steps)
    return steps


def make_base(base: Path, target: Path, part: dict) -> None:
    """A base folder for one slice: a copy of `base` with its own save folder, in which the slice's save stands under
    the name the scenario loads. It keeps its time: the game's load list may depend on it."""
    rig.sync_copy(base, target)
    if part["save"] is not None:
        shutil.copy2(part["save"], target / rig_saves.SAVE_FOLDER / part["replaces"])


def _drop(folder: Path) -> None:
    """Delete a slice's game copies and draw logs; its reports and screenshots stay."""
    def writable(function, path, _exc):
        os.chmod(path, stat.S_IWRITE)
        function(path)
    for path in [folder / "base", *folder.glob("game-*")]:
        shutil.rmtree(path, onexc=writable)
    for path in folder.glob("trace-*.bin"):
        path.unlink()


def _one(part: dict, base: Path, folder: Path, *, store: bool, keep: bool, references: Path, **options) -> dict:
    """Play and judge one slice in `folder`."""
    began = time.monotonic()
    row = {"name": part["name"]}
    try:
        folder.mkdir(parents=True)
        make_base(base, folder / "base", part)
        steps = folder / f"slice-{part['name']}.json"  # a stored reference is called after it
        steps.write_text(json.dumps(part["scenario"], indent=1) + "\n", encoding="utf-8", newline="\n")
        result = rig.parity(folder / "base", steps, folder, references=references, **options)
        against = [*result["comparisons"], result.get("reference", {})]
        row.update(verdict=result["verdict"], draws=result["runs"][0]["draws"], key=result["reference_key"]["key"])
        if result["verdict"] == "match" and not rig_saves.passed(result):
            row["verdict"] = "saves-differ"
        elif result["verdict"] == "match" and not any("first_difference" in got for got in against):
            row["verdict"] = "unchecked"  # one original and nothing stored: no two logs were compared
        if errors := {run["tag"]: run["error"] for run in result["runs"] if run["error"]}:
            row["errors"] = errors
        if firsts := [got["first_difference"] for got in against if got.get("first_difference") is not None]:
            row["first_difference"] = min(firsts)
        if store and row["verdict"] == "match" and "missing" in result.get("reference", {}):
            row["stored"] = rig.save_reference(folder, references)["name"]
        if row["verdict"] == "match" and not keep:
            _drop(folder)
    except Exception as exc:  # one slice's failure is reported and does not stop the others
        row.update(verdict="run-failed", errors={"slice": repr(exc)})
    row["seconds"] = round(time.monotonic() - began, 1)
    return row


def run(base: Path, plan: Path, saves: Path, out: Path, *, references: Path, hybrid: Path | None = None,
        originals: int = 0, games: int = 2, only: list[str] | None = None, store: bool = False, keep: bool = False,
        pins: Path | None = None, seconds: float = 3600, compress_trace: bool = False,
        launcher: list[str] | None = None) -> dict:
    """Run a plan's slices, as many side by side as `games` allows (a slice's own games always run together), and
    write OUT/slices.json. The verdict is "match" only when every slice run is; `left_out` names the plan's others."""
    out, parts = Path(out), load_plan(plan, base, saves)
    names = [part["name"] for part in parts]
    if unknown := set(only or []) - set(names):
        raise rig.RigError(f"{plan} has no slices {sorted(unknown)}")
    chosen = [part for part in parts if only is None or part["name"] in only]
    each = originals + (hybrid is not None)
    if not each:
        raise rig.RigError("no game to run: give a hybrid, or a number of originals")
    if games < each:
        raise rig.RigError(f"a slice runs {each} games at once; {games} allowed")
    if there := [part["name"] for part in chosen if (out / part["name"]).exists()]:
        raise rig.RigError(f"{out} already holds slices {there}: give a new folder")
    out.mkdir(parents=True, exist_ok=True)
    began = time.monotonic()
    with concurrent.futures.ThreadPoolExecutor(games // each) as pool:
        rows = list(pool.map(lambda part: _one(
            part, Path(base), out / part["name"], store=store, keep=keep, references=Path(references),
            hybrid_dir=hybrid, originals=originals, pins=pins, seconds=seconds, compress_trace=compress_trace,
            launcher=launcher), chosen))
    worst = min(rows, key=lambda row: VERDICTS.index(row["verdict"]) if row["verdict"] in VERDICTS else -1)
    result = {"schema": SCHEMA, "plan": str(plan), "plan_sha256": env.digest(Path(plan)),
              "hybrid": str(hybrid) if hybrid else None, "originals": originals, "games": games,
              "verdict": worst["verdict"], "draws": sum(row.get("draws") or 0 for row in rows),
              "seconds": round(time.monotonic() - began, 1), "left_out": [n for n in names if only and n not in only],
              "slices": rows}
    (out / "slices.json").write_text(json.dumps(result, indent=1) + "\n", encoding="utf-8", newline="\n")
    return result
