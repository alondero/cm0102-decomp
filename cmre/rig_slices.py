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
import hashlib
import json
import os
import shutil
import stat
import threading
import time
from pathlib import Path
from typing import TypeGuard

from . import env, rig, rig_saves

SCHEMA = "cmre-rig-slices/1"
# Worst first: a plan's verdict is its worst slice's, and one not listed here counts as the worst.
VERDICTS = ("run-failed", "original-not-repeatable", "original-differs-from-reference", "hybrid-differs",
            "saves-differ", "reference-wait-labels-unknown", "unchecked", "match")
CLAIM = "claim.json"  # in OUT: the command that writes there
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
    if missing := {"scenario", "replaces", "slices"} - set(plan):
        raise rig.RigError(f"{path}: no {sorted(missing)}")
    for field in ("scenario", "replaces"):
        if not _names_file(plan[field]):
            raise rig.RigError(f"{path}: {field} {plan[field]!r} is not a file name")
    if not isinstance(plan["slices"], list) or not plan["slices"]:
        raise rig.RigError(f"{path}: no slices: {plan['slices']!r} is not a list with a slice in it")
    own = rig_saves.digests(base)
    if plan["replaces"] not in own:
        raise rig.RigError(f"{base} has no save {plan['replaces']!r} for a slice's save to take the place of")
    if (rig_saves.save_folder(base) or base).resolve() == Path(base).resolve():
        raise rig.RigError(f"{base}: its saves lie among the game's own files, and a slice has a save folder to itself")
    out: list[dict] = []
    for row in plan["slices"]:
        if not isinstance(row, dict):
            raise rig.RigError(f"{path}: {row!r} is not a slice")
        name = row.get("name")
        if not _names_file(name):
            raise rig.RigError(f"{path}: slice name {name!r} is not a folder name")
        if name in {done["name"] for done in out}:
            raise rig.RigError(f"{path}: slice {name} is there twice")
        if unknown := set(row) - _FIELDS:
            raise rig.RigError(f"{path}: slice {name} has unknown fields {sorted(unknown)}")
        for field in {"save", "steps"} & set(row):
            if not _names_file(row[field]):
                raise rig.RigError(f"{path}: slice {name}: {field} {row[field]!r} is not a file name")
        if "until" not in row:
            raise rig.RigError(f"{path}: slice {name} does not say `until` which date it plays")
        start, until = _date(path, name, name[:10]), _date(path, name, row["until"])
        if until <= start:
            raise rig.RigError(f"{path}: slice {name} ends before it starts, on {until}")
        if out and start < out[-1]["start"]:
            raise rig.RigError(f"{path}: slice {name} is out of order: {out[-1]['name']} stands before it")
        if out and out[-1]["until"] <= start:
            raise rig.RigError(f"{path}: no slice plays {out[-1]['until']} to {start}: {out[-1]['name']} ends "
                               f"before {name}'s day is over")
        save, digest = _save(row, Path(saves), own[plan["replaces"]])
        out.append({"name": name, "replaces": plan["replaces"], "save": save, "sha256": digest,
                    "start": start, "until": until,
                    "scenario": _steps(path.parent / row.get("steps", plan["scenario"]), start, until,
                                       shared="steps" not in row)})
    return out


def _names_file(name) -> TypeGuard[str]:
    return isinstance(name, str) and name not in ("", ".", "..") and Path(name).name == name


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
    if "save" in row:
        path = saves / row["save"]
        if not path.is_file():
            raise rig.RigError(f"slice {row['name']}: no save {path}")
    digest = env.digest(path) if path is not None else own
    if digest != row.get("sha256"):
        raise rig.RigError(f"slice {row['name']}: {path or 'the save of the base folder'} has SHA-256 {digest}, "
                           f"not the plan's {row.get('sha256')}")
    return path, digest


def _steps(path: Path, start: datetime.date, until: datetime.date, *, shared: bool) -> list[dict]:
    """The scenario at `path`, its `end_on_date` moved to `until`. Once the saved game is loaded (the first
    `until_date_not` and the waits after it) the game date must be `start`. A slice's own scenario (not `shared`) may end
    by its own steps in place of `end_on_date`; the game date must then be `until` after them."""
    steps = _json(path)
    if not isinstance(steps, list) or not all(isinstance(step, dict) for step in steps):
        raise rig.RigError(f"{path} is not a list of steps")
    rig.check_steps(steps)
    ends = [i for i, step in enumerate(steps) if "end_on_date" in step]
    if len(ends) == 1:
        steps[ends[0]] = {"end_on_date": [until.isoformat(), steps[ends[0]]["end_on_date"][1]]}
    elif shared:
        raise rig.RigError(f"{path} needs exactly one end_on_date step for a slice to move")
    else:
        steps.append({"expect_date": until.isoformat()})
    loaded = next((i + 1 for i, step in enumerate(steps) if "until_date_not" in step), None)
    if loaded is None:
        raise rig.RigError(f"{path} needs an until_date_not step, which waits for the saved game, to check its date after")
    while loaded < len(steps) and "wait" in steps[loaded]:
        loaded += 1
    steps.insert(loaded, {"expect_date": start.isoformat()})
    rig.check_steps(steps)
    rig.refuse_play(path, steps)
    return steps


def _stamp(path: Path) -> dict:
    """What a save is to the game: its bytes, and its time, by which the load list may be ordered."""
    return {"sha256": env.digest(path), "mtime_ns": path.stat().st_mtime_ns}


def _stamps(game: Path) -> dict[str, dict]:
    """Every save in the folder that game.cfg names, inside the game folder or not."""
    folder = rig_saves.save_folder(game)
    return {path.name: _stamp(path) for path in sorted(folder.glob("*.sav"))} if folder else {}


def _files(game: Path) -> dict[str, str]:
    """SHA-256 of each file of a game folder but its saves. The save folder's name is blanked in game.cfg: a copy has its
    own (`rig_saves.own_saves`)."""
    folder, out = rig_saves.save_folder(game), {}
    for path in sorted(Path(game).rglob("*")):
        if path.is_dir() or folder is not None and folder in path.parents:
            continue
        name = path.relative_to(game).as_posix()
        if name.lower() == rig_saves.CFG:
            data = bytearray(path.read_bytes())
            data[rig_saves.FOLDER_AT:rig_saves.FOLDER_AT + rig_saves.FOLDER_BYTES] = bytes(rig_saves.FOLDER_BYTES)
            out[name] = hashlib.sha256(data).hexdigest()
        else:
            out[name] = env.digest(path)
    return out


def make_base(base: Path, target: Path, part: dict, inputs: dict) -> None:
    """A base folder for one slice: a copy of `base` whose save folder holds one file, the slice's save, under the name
    `replaces`: the game's load list has no other row. The save keeps its time."""
    rig.sync_copy(base, target)
    rig_saves.check_own(target)
    folder = rig_saves.save_folder(target)
    assert folder is not None  # `load_plan` found a save in the base's
    for path in list(folder.iterdir()):
        if path.is_dir():
            shutil.rmtree(path)
        elif part["save"] is not None or path.name != part["replaces"]:
            path.unlink()
    if part["save"] is not None:
        shutil.copy2(part["save"], folder / part["replaces"])
    held, planned = _stamps(target), {part["replaces"]: inputs["saves"][part["name"]]}
    if held != planned:
        raise rig.RigError(f"{target} holds the saves {held}, not the plan's {planned}")
    if _digest(_files(target)) != inputs["base"]:
        raise rig.RigError(f"{target} is not a copy of the base folder the test began with")


BUILD = ("cm0102.exe", "hybrid-manifest.json")


def _digest(files: dict[str, str]) -> str:
    return hashlib.sha256(json.dumps(files, sort_keys=True).encode()).hexdigest()


def _inputs(base: Path, plan: Path, parts: list[dict], hybrid: Path | None, pins: Path | None) -> dict:
    """SHA-256 of everything a test is of, and the time of each save. It must be the same before and after each slice:
    one test, one build."""
    own, files = _stamps(base), _files(base)
    return {"plan": env.digest(Path(plan)), "pins": env.digest(Path(pins)) if pins is not None else None,
            "build": {name: env.digest(Path(hybrid) / name) for name in BUILD} if hybrid is not None else None,
            "saves": {part["name"]: _stamp(part["save"]) if part["save"] is not None else own.get(part["replaces"])
                      for part in parts},
            "base_saves": own, "base": _digest(files),
            "settings": env.digest(Path(base) / rig_saves.CFG), "original": files.get("cm0102.exe"), "shim": rig.shim_digest()}


def _own_inputs(folder: Path, hybrid: Path | None, pins: Path | None, inputs: dict) -> dict:
    """The slice's own copies of the build and the pins, which its games are started with and read: what happens to the
    originals while it plays is nothing to them."""
    own = {"hybrid_dir": folder / "build" if hybrid is not None else None,
           "pins": folder / "pins.json" if pins is not None else None}
    if hybrid is not None:
        (folder / "build").mkdir()
        for name in BUILD:
            shutil.copy2(Path(hybrid) / name, folder / "build" / name)
    if pins is not None:
        shutil.copy2(pins, folder / "pins.json")
    _check_own_inputs(own, inputs)
    return own


def _check_own_inputs(own: dict, inputs: dict) -> None:
    held = {"build": {name: env.digest(own["hybrid_dir"] / name) for name in BUILD} if own["hybrid_dir"] else None,
            "pins": env.digest(own["pins"]) if own["pins"] else None}
    if held["build"] != inputs["build"]:
        raise rig.RigError(f"the slice's cm0102.exe and manifest are {held['build']}, not the test's {inputs['build']}")
    if held["pins"] != inputs["pins"]:
        raise rig.RigError(f"the slice's pins are {held['pins']}, not the test's {inputs['pins']}")


def _drop(folder: Path) -> None:
    """Delete a slice's copies of the game and the build, and its draw logs; its reports and screenshots stay."""
    def writable(function, path, _exc):
        os.chmod(path, stat.S_IWRITE)
        function(path)
    for path in [folder / "base", folder / "build", *folder.glob("game-*")]:
        if path.is_dir():
            shutil.rmtree(path, onexc=writable)
    for path in folder.glob("trace-*.bin"):
        path.unlink()


def _check_played(result: dict, folder: Path, part: dict, given: dict, inputs: dict) -> None:
    """Each game must have been played from what the test recorded, by its own report (`rig.inputs`, `rig.saves`: taken
    as it started) and by the executable in its folder. `given` is what a report must say of its inputs."""
    for run in result["runs"]:
        if not run["ok"]:
            continue
        tag = run["tag"]
        report = json.loads((folder / f"run-{tag}.json").read_text(encoding="utf-8"))["rig"]
        planned = {part["replaces"]: part["sha256"]}
        if (held := report.get("saves")) != planned:
            raise rig.RigError(f"{tag} started with another {part['replaces']} or with others beside it: {held}, not the "
                               f"plan's {planned}")
        exe = inputs["build"]["cm0102.exe"] if tag == "hybrid" else inputs["original"]
        if run["exe_sha256"] != exe:
            raise rig.RigError(f"{tag} played a cm0102.exe with SHA-256 {run['exe_sha256']}, not the test's {exe}")
        read = report.get("inputs")
        if not isinstance(read, dict):
            raise rig.RigError(f"{tag} did not report its inputs")
        if others := sorted(key for key in given if read.get(key) != given[key]):
            raise rig.RigError(f"{tag} read other inputs than the test's: {others}")


def _one(part: dict, base: Path, folder: Path, *, store: bool, keep: bool, references: Path, unmoved, inputs: dict,
         hybrid: Path | None, pins: Path | None, stop: threading.Event, **options) -> dict:
    """Play and judge one slice in `folder`. `unmoved` raises when an input is not the one the test began with."""
    began = time.monotonic()
    row = {"name": part["name"]}
    try:
        if stop.is_set():
            raise rig.RigError("stopped")
        folder.mkdir(parents=True)
        unmoved()
        make_base(base, folder / "base", part, inputs)
        own = _own_inputs(folder, hybrid, pins, inputs)
        steps = folder / f"slice-{part['name']}.json"  # a stored reference is called after it
        text = (json.dumps(part["scenario"], indent=1) + "\n").encode()
        steps.write_bytes(text)
        given = {"steps": hashlib.sha256(text).hexdigest(), "pins": inputs["pins"], "shim": inputs["shim"],
                 "base": rig.folder_digest(folder / "base", ("cm0102.exe", "ddraw.dll"))}  # as `rig.run_inputs` takes it
        result = rig.parity(folder / "base", steps, folder, references=references, stop=stop, **own, **options)
        unmoved()
        _check_own_inputs(own, inputs)
        _check_played(result, folder, part, given, inputs)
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


def _claim(out: Path) -> None:
    """Make OUT this command's own. Only one of several can create the file; anything else in OUT is an earlier test's."""
    out.mkdir(parents=True, exist_ok=True)
    claim, used = out / CLAIM, f"{out} is not empty: it would mix two tests; give a new folder"
    try:
        with claim.open("x", encoding="utf-8", newline="\n") as f:
            f.write(json.dumps({"pid": os.getpid(), "began": time.time()}) + "\n")
    except FileExistsError as exc:
        raise rig.RigError(used) from exc
    if any(path.name != CLAIM for path in out.iterdir()):
        claim.unlink()
        raise rig.RigError(used)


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
    _claim(out)
    inputs = _inputs(base, plan, parts, hybrid, pins)
    if moved := [part["name"] for part in parts if (inputs["saves"][part["name"]] or {}).get("sha256") != part["sha256"]]:
        raise rig.RigError(f"the saves of {moved} changed while the plan was read")

    def unmoved() -> None:
        now = _inputs(base, plan, parts, hybrid, pins)
        if changed := sorted(key for key in inputs if now[key] != inputs[key]):
            raise rig.RigError(f"changed since the test began: {changed}")
    began, stop = time.monotonic(), threading.Event()
    pool = concurrent.futures.ThreadPoolExecutor(games // each)
    try:
        played = [pool.submit(
            _one, part, base, out / part["name"], store=store, keep=keep, references=Path(references), unmoved=unmoved,
            inputs=inputs, hybrid=hybrid, originals=originals, pins=pins, seconds=seconds, compress_trace=compress_trace,
            launcher=launcher, stop=stop) for part in chosen]
        while concurrent.futures.wait(played, timeout=1).not_done:  # with no limit Windows would hold Ctrl+C back
            pass
        rows = [one.result() for one in played]
    finally:
        rig.request_stop(stop)  # nothing is left to stop unless this is an interruption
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
