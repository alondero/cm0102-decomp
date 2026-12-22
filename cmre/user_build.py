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
import shutil
import sys
from pathlib import Path

from . import env

PACKAGES = ("capstone", "pefile", "unicorn")
TOOLS = ("gcc", "as", "ld", "nm", "objcopy", "objdump")
# declared jump tables the recompiler cannot bound by itself: addresses, index bounds and hashes, no original bytes
JUMP_TABLES = "cmre/jump_tables.json"
PINS = "cmre/rig_scenarios/pins-season.json"
TRACKED = (JUMP_TABLES, PINS, "recovery/c/STATUS.tsv", "recovery/include/cmre.h")


class UserBuildError(Exception):
    pass


def _sha256(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def problems(game: Path, out: Path) -> list[str]:
    """Everything that stops a build, each named; nothing is written."""
    found = [f"missing Python package: {name} (py -3.13 -m pip install {name})"
             for name in PACKAGES if importlib.util.find_spec(name) is None]
    found += [f"missing tool: {env.tool(name)} (install MinGW-w64 i686/x86_64 gcc and binutils; "
              "set CMRE_TOOLCHAIN to its bin folder)" for name in TOOLS if not Path(env.tool(name)).is_file()]
    found += [f"missing file of this checkout: {name}" for name in TRACKED if not (env.ROOT / name).is_file()]
    for path, expected in {**env.INVENTORY_SHA256, **env.OPTIONAL_INVENTORY_SHA256}.items():
        if not path.is_file():
            found.append(f"missing inventory export: {env.rel(path)} (no tool in the public repository makes it "
                         "yet; see docs/BUILDING.md)")
        elif _sha256(path) != expected:
            found.append(f"inventory export differs from its pinned SHA-256: {env.rel(path)}")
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
    return found


def write_jump_tables(read) -> None:
    """Give each declared function its hint. `read(va, size)` returns bytes of the user's executable. An existing
    hint is never changed; one that declares something else stops the build."""
    declared = json.loads((env.ROOT / JUMP_TABLES).read_text(encoding="utf-8"))
    for fn, sites in sorted(declared.items()):
        path = env.HINTS_DIR / f"{fn}.json"
        if path.is_file():
            own = json.loads(path.read_text(encoding="utf-8")).get("lift_jump_tables", {})
            for site, row in sites.items():
                if any(own.get(site, {}).get(key) != row[key] for key in ("index_range", "table_sha256")):
                    raise UserBuildError(f"{env.rel(path)} and {JUMP_TABLES} disagree on {fn} at {site}")
            continue
        rows = {site: {"bytes": read(int(site, 16), row["length"]).hex(), "index_range": row["index_range"],
                       "table_sha256": row["table_sha256"], "evidence": f"declared in {JUMP_TABLES}"}
                for site, row in sites.items()}
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(json.dumps({"lift_jump_tables": rows}, indent=1) + "\n", encoding="utf-8", newline="\n")


def _read_target(va: int, size: int) -> bytes:
    from . import image
    return image.primary().read(va, size)


def summary(manifest: dict, out: Path) -> str:
    """The output hash and what a build leaves as original code."""
    excluded, linked = manifest.get("excluded", {}), manifest.get("linked", [])
    refused = manifest.get("gap_entries", {}).get("refused", {})
    lines = [f"built {out / 'cm0102.exe'}",
             f"SHA-256 {manifest['output_sha256']}",
             f"rebuilt functions: {manifest['replaced_functions']} "
             f"({len(manifest.get('recompiled', []))} recompiled from your executable, "
             f"{len(manifest.get('native_fallback', {}))} from the published C)",
             f"still original code: {len(excluded)} function(s) left out; {len(linked)} entry point(s) rebuilt "
             f"but not patched (original code calling them runs the original); {len(refused)} gap entr(y/ies) "
             "refused; and every byte that is not a function"]
    lines += [f"  fn_{int(va, 16):08x}: {why}" for va, why in sorted(excluded.items())]
    lines.append(f"details: {out / 'hybrid-manifest.json'}")
    return "\n".join(lines)


def build(game: Path, out: Path, *, jobs: int, run=None) -> int:
    if found := problems(game, out):
        print("user-build cannot start:\n" + "\n".join(f"  {line}" for line in found), file=sys.stderr)
        return 2
    if run is None:
        from .cli import main as run
    if not env.TARGET.is_file():
        env.TARGET.parent.mkdir(parents=True, exist_ok=True)
        partial = env.TARGET.with_name(env.TARGET.name + ".part")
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
                          "--pins", PINS]),
    )
    for name, argv in steps:
        print(f"user-build: {name}", file=sys.stderr, flush=True)
        if code := run(argv):
            print(f"user-build: {name} failed (exit {code})", file=sys.stderr)
            return code
    manifest = json.loads((out / "hybrid-manifest.json").read_text(encoding="utf-8"))
    print(summary(manifest, out))
    return 0


def command(a) -> int:
    return build(a.game, a.out, jobs=a.jobs)


def add_commands(sub) -> None:
    p = sub.add_parser("user-build", help="build the hybrid game from your own cm0102.exe (docs/BUILDING.md)")
    p.add_argument("--game", type=Path, required=True, help="your official 3.9.68 cm0102.exe; only read")
    p.add_argument("--out", type=Path, required=True, help="folder for the built cm0102.exe (outside the game folder)")
    p.add_argument("--jobs", type=int, default=min(12, os.cpu_count() or 1), help="compiler processes")
    p.set_defaults(func=command)
