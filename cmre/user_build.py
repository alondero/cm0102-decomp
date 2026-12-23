"""`cmre user-build`: the player's one command (docs/BUILDING.md).

Checks every input first and names all that are missing, then runs the existing gap selection (`cmre gaps`) and
hybrid build (`cmre hybrid build`) that leaves no original code, with the options the parity rig verifies. It reads the user's
executable and never writes to its folder; the checkout gets its own copy under CM0102/Game, where every step
reads it. Nothing is downloaded.
"""
from __future__ import annotations

import contextlib
import hashlib
import importlib.util
import json
import os
import re
import shutil
import sys
import tempfile
from pathlib import Path

from . import env

PACKAGES = ("capstone", "pefile", "unicorn")
TOOLS = ("gcc", "as", "ld", "nm", "objcopy", "objdump")
# declared jump tables the recompiler cannot bound by itself: addresses, index bounds and hashes, no original bytes
JUMP_TABLES = "cmre/jump_tables.json"
PINS = "cmre/rig_scenarios/pins-season.json"
# seconds the translation of one function may take: the biggest takes minutes, and a slow computer must not end up
# without it
RECOMPILE_SECONDS = "3600"
# what this command writes with TESTED_COMPILER; the release tests ran on this file
TESTED_SHA256 = "2271b976edba76ca4bc7e4fc8c71a45e1756cf7e2b985aefabae0812017326d5"
TESTED_COMPILER = "MinGW-w64 gcc 15.2.0"
PUBLISHED_ROW = re.compile(r"(fn_[0-9a-f]{8})\t([a-z-]+)\t([0-9a-f]{64})?")
TRACKED = (JUMP_TABLES, PINS, "recovery/c/STATUS.tsv", "recovery/include/cmre.h")


class UserBuildError(Exception):
    pass


def _sha256(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def published_rows() -> list[tuple[str, str]]:
    """(function, source SHA-256) of each accepted row of the published list; ValueError if it is not one."""
    header, *lines = (env.C_DIR / "STATUS.tsv").read_text(encoding="utf-8").splitlines() or [""]
    matches = [PUBLISHED_ROW.fullmatch(line) for line in lines]
    rows = [(m[1], m[3]) for m in matches if m and m[2] == "accepted" and m[3]]
    if header != "function\tstatus\tsha256" or not all(matches) or not rows:
        raise ValueError("not a list of accepted C sources")
    return rows


def unusable_published_c() -> list[str]:
    """Listed functions whose source is absent or not the accepted one: no published fallback exists for them."""
    return [name for name, digest in published_rows()
            if not (env.C_DIR / f"{name}.c").is_file() or _sha256(env.C_DIR / f"{name}.c") != digest]


def links_in(folder: Path):
    """Symlinks, junctions and hard-linked files at or under `folder`: writing through one changes another path."""
    if not folder.is_dir():
        return
    with os.scandir(folder) as entries:
        for entry in entries:
            if entry.is_symlink() or os.path.isjunction(entry.path):
                yield Path(entry.path)
            elif entry.is_dir(follow_symlinks=False):
                yield from links_in(Path(entry.path))
            elif os.stat(entry.path).st_nlink > 1:
                yield Path(entry.path)


def _inventory_problems() -> list[str]:
    """The inventory is either the pinned exports or, where none of them is here, the tracked table."""
    from . import function_table
    pins = {**env.INVENTORY_SHA256, **env.OPTIONAL_INVENTORY_SHA256}
    if not any(path.is_file() for path in pins):
        try:
            function_table.parse(env.FUNCTION_TABLE.read_text(encoding="utf-8"), env.TARGET_SHA256)
        except (function_table.TableError, OSError, UnicodeDecodeError) as exc:
            return [f"{env.rel(env.FUNCTION_TABLE)}: {exc}"]
        return []
    found = []
    for path, expected in pins.items():
        if not path.is_file():
            found.append(f"missing inventory export: {env.rel(path)} (this checkout holds some of them; remove those "
                         "to build from the tracked table)")
        elif _sha256(path) != expected:
            found.append(f"inventory export differs from its pinned SHA-256: {env.rel(path)}")
    return found


def problems(game: Path, out: Path) -> list[str]:
    """Everything that stops a build, each named; nothing is written."""
    from . import hybrid, own_pe
    found = [f"missing Python package: {name} (py -3.13 -m pip install {name})"
             for name in PACKAGES if importlib.util.find_spec(name) is None]
    found += [f"missing tool: {env.tool(name)} (install MinGW-w64 i686/x86_64 gcc and binutils; "
              "set CMRE_TOOLCHAIN to its bin folder)" for name in TOOLS if not Path(env.tool(name)).is_file()]
    found += [f"missing file of this checkout: {name}" for name in TRACKED if not (env.ROOT / name).is_file()]
    found += _inventory_problems()
    try:
        own_pe.check_folders(out, out / "work")
    except (hybrid.HybridError, own_pe.OwnImageError) as exc:
        found.append(str(exc))
    if not game.is_file():
        found.append(f"no executable at --game {game}")
    elif (actual := _sha256(game)) != env.TARGET_SHA256:
        found.append(f"--game {game} has SHA-256 {actual}; only the official 3.9.68 cm0102.exe "
                     f"({env.TARGET_SHA256}) is supported")
    if env.TARGET.is_file() and _sha256(env.TARGET) != env.TARGET_SHA256:
        found.append(f"{env.rel(env.TARGET)} of this checkout is not the pinned executable; it is left as it is")
    folder, output = game.resolve().parent, out.resolve()
    if output == folder or folder in output.parents or output in folder.parents:
        found.append(f"--out {out} overlaps the game folder {folder}, which is never written to")
    if not env.TARGET.is_file() and folder in env.TARGET.resolve().parents:
        found.append(f"--game {game} is in a game folder that holds this checkout's {env.rel(env.TARGET)}, so the "
                     "checkout's copy would be written into it; move the executable elsewhere")
    if link := next(links_in(output), None):
        found.append(f"--out holds a link, {link}; use an empty folder")
    if (env.C_DIR / "STATUS.tsv").is_file():
        try:
            published_rows()
        except ValueError as exc:
            found.append(f"recovery/c/STATUS.tsv of this checkout is {exc}")
    return found


def write_jump_tables(read) -> None:
    """Give each declared function its hint. `read(va, size)` returns bytes of the user's executable. An existing
    hint is never changed; one that declares something else stops the build."""
    declared = json.loads((env.ROOT / JUMP_TABLES).read_text(encoding="utf-8"))
    for path in sorted(env.HINTS_DIR.glob("fn_*.json")):
        if path.stem not in declared and json.loads(path.read_text(encoding="utf-8")).get("lift_jump_tables"):
            raise UserBuildError(f"{env.rel(path)} declares jump tables that {JUMP_TABLES} does not; the recompiler "
                                 "would use them")
    for fn, sites in sorted(declared.items()):
        path = env.HINTS_DIR / f"{fn}.json"
        rows = {site: {"bytes": read(int(site, 16), row["length"]).hex(), "index_range": row["index_range"],
                       "table_sha256": row["table_sha256"], "evidence": f"declared in {JUMP_TABLES}"}
                for site, row in sites.items()}
        if path.is_file():
            own = json.loads(path.read_text(encoding="utf-8")).get("lift_jump_tables", {})
            if _declaration(own) != _declaration(rows):
                raise UserBuildError(f"{env.rel(path)} and {JUMP_TABLES} declare different jump tables for {fn}")
            continue
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(json.dumps({"lift_jump_tables": rows}, indent=1) + "\n", encoding="utf-8", newline="\n")


def _declaration(rows: dict) -> dict:
    """What a hint's table rows declare; who says so ("evidence") is not part of it."""
    return {site: (sorted(row), row.get("bytes"), row.get("index_range"), row.get("table_sha256"))
            for site, row in rows.items()}


def _read_target(va: int, size: int) -> bytes:
    from . import image
    return image.primary().read(va, size)


def summary(manifest: dict, out: Path, unusable=()) -> str:
    """The output hash and whether any original code is left."""
    excluded = manifest.get("excluded", {})
    recompiled, fallback = len(manifest.get("recompiled", [])), len(manifest.get("native_fallback", {}))
    bare = not excluded and (manifest.get("own_tables") or {}).get("text_original_bytes") == 0
    lines = [f"built {out / 'cm0102.exe'}",
             f"SHA-256 {manifest['output_sha256']}",
             "this is the very file the release tests ran on; docs/RELEASE-NOTES.md lists the tests and their results"
             if manifest["output_sha256"] == TESTED_SHA256 else
             f"this is not the tested file ({TESTED_SHA256}); another compiler than {TESTED_COMPILER} gives another file",
             f"compiled functions: {recompiled + fallback} ({recompiled} recompiled from your executable, "
             f"{fallback} from the published C)",
             "original code left: none" if bare else
             f"original code left: yes; {len(excluded)} function(s) could not be rebuilt. Please report this build"]
    lines += [f"  fn_{int(va, 16):08x}: {why}" for va, why in sorted(excluded.items())]
    if unusable:
        lines.append(f"{len(unusable)} listed source(s) of the published C are missing or differ from the accepted "
                     f"hash, so they have no published fallback: {', '.join(unusable)}")
    lines.append(f"details: {out / 'hybrid-manifest.json'}")
    return "\n".join(lines)


def build(game: Path, out: Path, *, jobs: int, run=None) -> int:
    if found := problems(game, out):
        print("user-build cannot start:\n" + "\n".join(f"  {line}" for line in found), file=sys.stderr)
        return 2
    if unusable := unusable_published_c():
        print(f"user-build: {len(unusable)} listed source(s) of the published C are missing or differ, so they have "
              f"no fallback: {', '.join(unusable)}", file=sys.stderr)
    if run is None:
        from .cli import main as run
    if not env.TARGET.is_file():
        env.TARGET.parent.mkdir(parents=True, exist_ok=True)
        handle, partial = tempfile.mkstemp(dir=env.TARGET.parent, suffix=".part")   # new: no planted link to follow
        os.close(handle)
        shutil.copyfile(game, partial)
        os.replace(partial, env.TARGET)        # never a half-written executable that a later run would refuse
    try:
        write_jump_tables(_read_target)
    except UserBuildError as exc:
        print(f"user-build: {exc}", file=sys.stderr)
        return 1
    gaps = out / "gap-entries"
    steps = (
        ("gap selection", ["gaps", "--out", str(gaps), "--jobs", str(jobs)]),
        ("hybrid build", ["hybrid", "build", str(out), "--jobs", str(jobs), "--workdir", str(out / "work"),
                          "--recompile-accepted", "--published-c", "--gap-entries", str(gaps / "entries.tsv"),
                          "--pins", PINS, "--own-tables", "--own-image", "--direct-calls",
                          "--recompile-timeout", RECOMPILE_SECONDS]),
    )
    out.mkdir(parents=True, exist_ok=True)
    log = out / "build.log"
    with open(log, "w", encoding="utf-8") as listing:
        for name, argv in steps:
            print(f"user-build: {name}", file=sys.stderr, flush=True)
            with contextlib.redirect_stdout(listing):
                code = run(argv)
            if code:
                print(f"user-build: {name} failed (exit {code}); see {log}", file=sys.stderr)
                return code
    manifest = json.loads((out / "hybrid-manifest.json").read_text(encoding="utf-8"))
    print(summary(manifest, out, unusable_published_c()))
    return 0


def command(a) -> int:
    return build(a.game, a.out, jobs=a.jobs)


def add_commands(sub) -> None:
    p = sub.add_parser("user-build", help="build the game from your own cm0102.exe (docs/BUILDING.md)")
    p.add_argument("--game", type=Path, required=True, help="your official 3.9.68 cm0102.exe; only read")
    p.add_argument("--out", type=Path, required=True, help="folder for the built cm0102.exe (outside the game folder)")
    p.add_argument("--jobs", type=int, default=min(12, os.cpu_count() or 1), help="compiler processes")
    p.set_defaults(func=command)
