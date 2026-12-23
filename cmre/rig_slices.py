"""Season slices: a season tested in parts side by side (docs/agent/RIG.md, "Season slices").

One original played the season once and saved at the start of each part. A slice loads one of those saves and plays to
the next one's date. The original and the rebuilt game both start from the save, so each slice is a whole parity test
of its own. It is not a piece of the unbroken season: a loaded game draws differently from one played through, and
what a build does wrong only after months of play in one process shows only there.

A plan (`cmre/rig_scenarios/holiday-slices.json`) names the saves by SHA-256. The saves hold game data and stay local.
"""
from __future__ import annotations

import concurrent.futures
import datetime
import json
import os
import shutil
import stat
import threading
import time
from pathlib import Path

from . import env, rig, rig_saves

SCHEMA = "cmre-rig-slices/1"
# Worst first: a plan's verdict is its worst slice's, and one not listed here counts as the worst.
VERDICTS = ("run-failed", "original-not-repeatable", "original-differs-from-reference", "hybrid-differs",
            "saves-differ", "reference-wait-labels-unknown", "unchecked", "match")
PARTIAL = "partial-match"  # every slice that was run matches, and the plan has more
_PLAN = {"schema", "scenario", "replaces", "slices"}
_FIELDS = {"name", "save", "sha256", "until", "steps"}


def load_plan(path: Path, base: Path, saves: Path) -> list[dict]:
    """The plan's slices, each with its `scenario` steps, its `save` as a path (None: the base folder's own save) and that
    save's SHA-256. Everything a run needs is checked here, before the first game starts."""
    path = Path(path)
    plan = _json(path)
    if not isinstance(plan, dict) or plan.get("schema") != SCHEMA:
        raise rig.RigError(f"{path}: schema {plan.get('schema') if isinstance(plan, dict) else None!r}, not {SCHEMA!r}")
    if unknown := set(plan) - _PLAN:
        raise rig.RigError(f"{path}: unknown fields {sorted(unknown)}")
    if missing := {"replaces", "slices"} - set(plan):
        raise rig.RigError(f"{path}: no {sorted(missing)}")
    if not plan["slices"]:
        raise rig.RigError(f"{path}: no slices")
    own = rig_saves.digests(base)
    if plan["replaces"] not in own:
        raise rig.RigError(f"{base} has no save {plan['replaces']!r} for a slice's save to take the place of")
    out: list[dict] = []
    for row in plan["slices"]:
        if not isinstance(row, dict):
            raise rig.RigError(f"{path}: {row!r} is not a slice")
        name = row.get("name")
        if not isinstance(name, str) or not name or Path(name).name != name or name in (".", ".."):
            raise rig.RigError(f"{path}: slice name {name!r} is not a folder name")
        if name in {done["name"] for done in out}:
            raise rig.RigError(f"{path}: slice {name} is there twice")
        if unknown := set(row) - _FIELDS:
            raise rig.RigError(f"{path}: slice {name} has unknown fields {sorted(unknown)}")
        if ("until" in row) == ("steps" in row):
            raise rig.RigError(f"{path}: slice {name} needs one of `until` and `steps`")
        if "until" in row and "scenario" not in plan:
            raise rig.RigError(f"{path}: slice {name} plays the plan's scenario, and the plan names none")
        start = _date(path, name, name[:10])
        until = _date(path, name, row["until"]) if "until" in row else None
        if until is not None and until <= start:
            raise rig.RigError(f"{path}: slice {name} ends before it starts, on {until}")
        if out and start < out[-1]["start"]:
            raise rig.RigError(f"{path}: slice {name} is out of order: {out[-1]['name']} stands before it")
        if out and out[-1]["until"] is not None and out[-1]["until"] <= start:
            raise rig.RigError(f"{path}: no slice plays {out[-1]['until']} to {start}: {out[-1]['name']} ends "
                               f"before {name}'s day is over")
        save, digest = _save(row, Path(saves), own[plan["replaces"]])
        out.append({"name": name, "replaces": plan["replaces"], "save": save, "sha256": digest,
                    "start": start, "until": until,
                    "scenario": _steps(path.parent / (row.get("steps") or plan["scenario"]), start, until)})
    return out


def _json(path: Path):
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError) as exc:
        raise rig.RigError(f"cannot read {path}: {exc}") from exc


def _date(path: Path, name: str, text) -> datetime.date:
    try:
        return datetime.date.fromisoformat(text)
    except (TypeError, ValueError) as exc:
        raise rig.RigError(f"{path}: slice {name}: {text!r} is not a date YYYY-MM-DD; a slice's name begins with the "
                           "game date its save starts on") from exc


def _save(row: dict, saves: Path, own: str) -> tuple[Path | None, str]:
    """(path, SHA-256) of the save a slice starts from; `own` is the digest of the base folder's save, the one a slice that
    names none starts from. Both kinds are pinned by the plan."""
    path = None
    if row.get("save") is not None:
        if Path(row["save"]).name != row["save"]:
            raise rig.RigError(f"slice {row['name']}: save {row['save']!r} is not a file name")
        path = saves / row["save"]
        if not path.is_file():
            raise rig.RigError(f"slice {row['name']}: no save {path}")
    digest = env.digest(path) if path is not None else own
    if digest != row.get("sha256"):
        raise rig.RigError(f"slice {row['name']}: {path or 'the save of the base folder'} has SHA-256 {digest}, "
                           f"not the plan's {row.get('sha256')}")
    return path, digest


def _steps(path: Path, start: datetime.date, until: datetime.date | None) -> list[dict]:
    """The scenario at `path`, its `end_on_date` moved to `until` when one is given. Once the saved game is loaded (the
    first `until_date_not` and the waits after it) the game date must be `start`: any other save ends the run."""
    steps = _json(path)
    if not isinstance(steps, list) or not all(isinstance(step, dict) for step in steps):
        raise rig.RigError(f"{path} is not a list of steps")
    if until is not None:
        ends = [i for i, step in enumerate(steps) if "end_on_date" in step]
        if len(ends) != 1:
            raise rig.RigError(f"{path} needs exactly one end_on_date step for a slice to move")
        steps[ends[0]] = {"end_on_date": [until.isoformat(), steps[ends[0]]["end_on_date"][1]]}
    loaded = next((i + 1 for i, step in enumerate(steps) if "until_date_not" in step), None)
    if loaded is None:
        raise rig.RigError(f"{path} needs an until_date_not step, which waits for the saved game, to check its date after")
    while loaded < len(steps) and "wait" in steps[loaded]:
        loaded += 1
    steps.insert(loaded, {"expect_date": start.isoformat()})
    rig.check_steps(steps)
    rig.refuse_play(path, steps)
    return steps


def make_base(base: Path, target: Path, part: dict) -> None:
    """A base folder for one slice: a copy of `base` with its own save folder, in which the slice's save stands under
    the name the scenario loads. It keeps its time: the game's load list may depend on it."""
    rig.sync_copy(base, target)
    rig_saves.check_own(target)
    if part["save"] is not None:
        shutil.copy2(part["save"], rig_saves.save_folder(target) / part["replaces"])
    held = rig_saves.digests(target).get(part["replaces"])
    if held != part["sha256"]:
        raise rig.RigError(f"{target} holds {part['replaces']} with SHA-256 {held}, not the plan's {part['sha256']}")


def _inputs(base: Path, plan: Path, parts: list[dict], hybrid: Path | None, pins: Path | None) -> dict:
    """SHA-256 of everything a test is of. It must be the same before and after each slice: one test, one build."""
    own = rig_saves.digests(base)
    return {"plan": env.digest(Path(plan)), "pins": env.digest(Path(pins)) if pins is not None else None,
            "build": {name: env.digest(Path(hybrid) / name) for name in ("cm0102.exe", "hybrid-manifest.json")}
            if hybrid is not None else None,
            "saves": {part["name"]: env.digest(part["save"]) if part["save"] is not None else own.get(part["replaces"])
                      for part in parts},
            "base": rig.folder_digest(base), "shim": rig.shim_digest()}


def _drop(folder: Path) -> None:
    """Delete a slice's game copies and draw logs; its reports and screenshots stay."""
    def writable(function, path, _exc):
        os.chmod(path, stat.S_IWRITE)
        function(path)
    for path in [folder / "base", *folder.glob("game-*")]:
        shutil.rmtree(path, onexc=writable)
    for path in folder.glob("trace-*.bin"):
        path.unlink()


def _check_saves(result: dict, folder: Path, part: dict) -> None:
    """Each game must have started with the plan's save in the folder its settings name (`rig.saves` of its report)."""
    for tag in [run["tag"] for run in result["runs"] if run["ok"]]:
        report = json.loads((folder / f"run-{tag}.json").read_text(encoding="utf-8"))
        held = (report["rig"].get("saves") or {}).get(part["replaces"])
        if held != part["sha256"]:
            raise rig.RigError(f"{tag} started with another {part['replaces']}: SHA-256 {held}, "
                               f"not the plan's {part['sha256']}")


def _one(part: dict, base: Path, folder: Path, *, store: bool, keep: bool, references: Path, unmoved, **options) -> dict:
    """Play and judge one slice in `folder`. `unmoved` raises when an input is not the one the test began with."""
    began = time.monotonic()
    row = {"name": part["name"]}
    try:
        folder.mkdir(parents=True)
        unmoved()
        make_base(base, folder / "base", part)
        steps = folder / f"slice-{part['name']}.json"  # a stored reference is called after it
        steps.write_text(json.dumps(part["scenario"], indent=1) + "\n", encoding="utf-8", newline="\n")
        result = rig.parity(folder / "base", steps, folder, references=references, **options)
        unmoved()
        _check_saves(result, folder, part)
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
    write OUT/slices.json. The verdict is "match" only when every slice of the plan is; when `only` a part of it was run and
    matches it is "partial-match" (`left_out` names the others). OUT must be a new or an empty folder."""
    out, base = Path(out), Path(base)
    parts = load_plan(plan, base, saves)
    names = [part["name"] for part in parts]
    if unknown := set(only or []) - set(names):
        raise rig.RigError(f"{plan} has no slices {sorted(unknown)}")
    chosen = [part for part in parts if only is None or part["name"] in only]
    each = originals + (hybrid is not None)
    if not each:
        raise rig.RigError("no game to run: give a hybrid, or a number of originals")
    if games < each:
        raise rig.RigError(f"a slice runs {each} games at once; {games} allowed")
    if out.exists() and (not out.is_dir() or any(out.iterdir())):
        raise rig.RigError(f"{out} is not empty: it would mix two tests; give a new folder")
    inputs = _inputs(base, plan, parts, hybrid, pins)
    if moved := [part["name"] for part in parts if inputs["saves"][part["name"]] != part["sha256"]]:
        raise rig.RigError(f"the saves of {moved} changed while the plan was read")

    def unmoved() -> None:
        now = _inputs(base, plan, parts, hybrid, pins)
        if changed := sorted(key for key in inputs if now[key] != inputs[key]):
            raise rig.RigError(f"changed since the test began: {changed}")
    out.mkdir(parents=True, exist_ok=True)
    began, stop = time.monotonic(), threading.Event()
    pool = concurrent.futures.ThreadPoolExecutor(games // each)
    try:
        played = [pool.submit(
            _one, part, base, out / part["name"], store=store, keep=keep, references=Path(references), unmoved=unmoved,
            hybrid_dir=hybrid, originals=originals, pins=pins, seconds=seconds, compress_trace=compress_trace,
            launcher=launcher, stop=stop) for part in chosen]
        while concurrent.futures.wait(played, timeout=1).not_done:  # with no limit Windows would hold Ctrl+C back
            pass
        rows = [one.result() for one in played]
    finally:
        stop.set()  # nothing is left to stop unless this is an interruption
        pool.shutdown(cancel_futures=True)
    worst = min(rows, key=lambda row: VERDICTS.index(row["verdict"]) if row["verdict"] in VERDICTS else -1)
    left_out = [n for n in names if only and n not in only]
    result = {"schema": SCHEMA, "plan": str(plan), "plan_sha256": inputs["plan"], "inputs": inputs,
              "hybrid": str(hybrid) if hybrid else None, "originals": originals, "games": games,
              "verdict": PARTIAL if worst["verdict"] == "match" and left_out else worst["verdict"],
              "draws": sum(row.get("draws") or 0 for row in rows),
              "seconds": round(time.monotonic() - began, 1), "left_out": left_out, "slices": rows}
    (out / "slices.json").write_text(json.dumps(result, indent=1) + "\n", encoding="utf-8", newline="\n")
    return result
