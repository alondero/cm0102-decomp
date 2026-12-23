"""`cmre user-build`: the player's one command (docs/BUILDING.md).

Checks every input first and names all that are missing, then runs the existing gap selection (`cmre gaps`) and
hybrid build (`cmre hybrid build`) with the whole-game options the parity rig verifies. It reads the user's
executable and never writes to its folder; the checkout gets its own copy under CM0102/Game, where every step
reads it. Nothing is downloaded.
"""
from __future__ import annotations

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


def _inventory_problems(table: Path | None) -> list[str]:
    """The inventory is either the pinned exports or, where none is here, one table of numbers."""
    from . import function_table
    pins = {**env.INVENTORY_SHA256, **env.OPTIONAL_INVENTORY_SHA256}
    present = [path for path in pins if path.is_file()]
    if table and present:
        return [f"--table is for a checkout without inventory exports, and this one holds {env.rel(present[0])}"]
    if table is None and not present and env.FUNCTION_TABLE.is_file():
        table = env.FUNCTION_TABLE
    if table:
        try:
            function_table.parse(table.read_text(encoding="utf-8"), env.TARGET_SHA256)
        except (function_table.TableError, OSError, UnicodeDecodeError) as exc:
            return [f"--table {table}: {exc}"]
        return []
    found = []
    for path, expected in pins.items():
        if not path.is_file():
            found.append(f"missing inventory export: {env.rel(path)} (no tool in the public repository makes it "
                         "yet; see docs/BUILDING.md)")
        elif _sha256(path) != expected:
            found.append(f"inventory export differs from its pinned SHA-256: {env.rel(path)}")
    return found


def problems(game: Path, out: Path, *, table: Path | None = None, own_tables: bool = False,
             own_image: bool = False) -> list[str]:
    """Everything that stops a build, each named; nothing is written."""
    found = [f"missing Python package: {name} (py -3.13 -m pip install {name})"
             for name in PACKAGES if importlib.util.find_spec(name) is None]
    found += [f"missing tool: {env.tool(name)} (install MinGW-w64 i686/x86_64 gcc and binutils; "
              "set CMRE_TOOLCHAIN to its bin folder)" for name in TOOLS if not Path(env.tool(name)).is_file()]
    found += [f"missing file of this checkout: {name}" for name in TRACKED if not (env.ROOT / name).is_file()]
    found += _inventory_problems(table)
    if own_image:
        from . import hybrid, own_pe
        if not own_tables:
            found.append("--own-image needs --own-tables")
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
    """The output hash and what a build leaves as original code."""
    excluded, linked = manifest.get("excluded", {}), manifest.get("linked", [])
    refused = manifest.get("gap_entries", {}).get("refused", {})
    recompiled, fallback = len(manifest.get("recompiled", [])), len(manifest.get("native_fallback", {}))
    lines = [f"built {out / 'cm0102.exe'}",
             f"SHA-256 {manifest['output_sha256']}",
             f"compiled functions: {recompiled + fallback} ({recompiled} recompiled from your executable, "
             f"{fallback} from the published C)",
             f"patched into the game: {manifest['replaced_functions']}",
             f"still original code: {len(excluded)} function(s) left out; {len(linked)} entry point(s) rebuilt "
             f"but not patched (original code calling them runs the original); {len(refused)} gap entr(y/ies) "
             "refused; and every byte that is not a function"]
    lines += [f"  fn_{int(va, 16):08x}: {why}" for va, why in sorted(excluded.items())]
    if unusable:
        lines.append(f"{len(unusable)} listed source(s) of the published C are missing or differ from the accepted "
                     f"hash, so they have no published fallback: {', '.join(unusable)}")
    lines.append(f"details: {out / 'hybrid-manifest.json'}")
    return "\n".join(lines)


def build(game: Path, out: Path, *, jobs: int, run=None, table: Path | None = None, own_tables: bool = False,
          own_image: bool = False, direct_calls: bool = False) -> int:
    if found := problems(game, out, table=table, own_tables=own_tables, own_image=own_image):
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
    if table:
        from . import own_pe
        env.FUNCTION_TABLE.parent.mkdir(parents=True, exist_ok=True)
        own_pe.write(env.FUNCTION_TABLE, table.read_bytes())     # every step and worker reads it from there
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
                          "--pins", PINS, *(option for option, asked in (("--own-tables", own_tables),
                              ("--own-image", own_image), ("--direct-calls", direct_calls)) if asked)]),
    )
    for name, argv in steps:
        print(f"user-build: {name}", file=sys.stderr, flush=True)
        if code := run(argv):
            print(f"user-build: {name} failed (exit {code})", file=sys.stderr)
            return code
    manifest = json.loads((out / "hybrid-manifest.json").read_text(encoding="utf-8"))
    print(summary(manifest, out, unusable_published_c()))
    return 0


def command(a) -> int:
    return build(a.game, a.out, jobs=a.jobs, table=a.table, own_tables=a.own_tables, own_image=a.own_image,
                 direct_calls=a.direct_calls)


def add_commands(sub) -> None:
    p = sub.add_parser("user-build", help="build the hybrid game from your own cm0102.exe (docs/BUILDING.md)")
    p.add_argument("--game", type=Path, required=True, help="your official 3.9.68 cm0102.exe; only read")
    p.add_argument("--out", type=Path, required=True, help="folder for the built cm0102.exe (outside the game folder)")
    p.add_argument("--jobs", type=int, default=min(12, os.cpu_count() or 1), help="compiler processes")
    p.add_argument("--table", type=Path, help="function table, where this checkout has no inventory export")
    p.add_argument("--own-tables", action="store_true", help="no original byte in .text (under review)")
    p.add_argument("--own-image", action="store_true", help="write the file anew; needs --own-tables (under review)")
    p.add_argument("--direct-calls", action="store_true", help="functions call each other directly (under review)")
    p.set_defaults(func=command)
