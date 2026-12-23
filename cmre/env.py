"""Pinned paths, hashes and toolchain environment.

Everything that can vary between machines or shells is resolved here so that the
rest of the harness is deterministic. Subprocesses always receive a PATH with the
pinned MinGW toolchain first: Git Bash otherwise resolves devkitPro's `as`, which
makes gcc fail silently.
"""
from __future__ import annotations

import hashlib
import os
import subprocess
import sys
from functools import cache
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TARGET = ROOT / "CM0102/Game/cm0102.exe"
TARGET_SHA256 = "0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86"
IMAGE_BASE = 0x00400000
ADDRESS_CONVENTION = "preferred-image VA, image base 0x00400000"

ANALYSIS = ROOT / "CM0102/Analysis"
RUNS = ANALYSIS / "cmre/runs"
# Select the reviewed f pair together; historical baseline-c/recovery-map-b remain intact.
ENTRY_REVISION = ANALYSIS / "cmre/supply-sol-commandcode-20261115/parallel-virtual-entry"
FUNCTIONS_TSV = ENTRY_REVISION / "current-identity-fresh-f/exports/functions.tsv"
CALLS_TSV = ENTRY_REVISION / "current-identity-map-f/calls.tsv"
MODULES_JSON = ENTRY_REVISION / "current-identity-map-f/module-candidates.json"
# Body address sets and defined-data ranges from the same Ghidra project
# (scripts/ghidra/ExportBodyRanges.java; regeneration in docs/ANALYSIS-SETUP.md).
BODIES_TSV = ENTRY_REVISION / "current-identity-fresh-f/body-exports/function-bodies-v2.tsv"
DEFINED_DATA_TSV = ENTRY_REVISION / "current-identity-fresh-f/body-exports/defined-data-v2.tsv"
# Accepted Ghidra exports; pinned so the work queue cannot silently change.
INVENTORY_SHA256 = {
    FUNCTIONS_TSV: "6727ff30e8b301650223cce367dc477e4529a7da29e6991ce7f8da03b8b1d6a1",
    CALLS_TSV: "b4d4c0fa39a8612ebed37c5aa20be8168cb4c751356b2f8b3c964e10f42d873e",
    MODULES_JSON: "3bc01bd5092f0106a9c5416f9cd083697e884c7a44f0e3d1416ee59e56bd5704",
}
# tracked: one table of numbers that stands for them where none of them is here (cmre.function_table)
FUNCTION_TABLE = ROOT / "cmre" / "function_table.tsv"
# Optional: when a file is absent the lift refuses every body extension ("body-range export
# unavailable"); when present its hash must match or inventory.load stops.
OPTIONAL_INVENTORY_SHA256 = {
    BODIES_TSV: "4a19f5709ec5b2665b008ea782f59e4911110528138d6ee5948e923975eaf706",
    DEFINED_DATA_TSV: "ab498de98c2a92848955e0df7d3fc25ba9f92d7c33f74744eb521b4cf1b84300",
}


def pinned_inputs() -> dict:
    """Required pins plus the optional exports that exist (identity of what the lift reads)."""
    return {**INVENTORY_SHA256, **{p: h for p, h in OPTIONAL_INVENTORY_SHA256.items() if p.exists()}}


RECOVERY = ROOT / "recovery"
LEDGER_DIR = RECOVERY / "ledger"
LIFTED_DIR = RECOVERY / "lifted"
C_DIR = RECOVERY / "c"
BLOCKED_DIR = RECOVERY / "blocked"
HINTS_DIR = RECOVERY / "hints"
REGISTRY = RECOVERY / "registry.json"
# Retained local-only content (never published, unlike disposable CM0102/Analysis).
LOCAL_FIXTURES = ROOT / "local/fixtures"
# Captured function-entry inputs from the running original game (ADR 0009).
# They contain original game memory: local-only, named by content hash.
LOCAL_CAPTURES = ROOT / "local/captures"

TOOLCHAIN = Path(os.environ.get("CMRE_TOOLCHAIN", "C:/ProgramData/mingw64/mingw64/bin"))
PYTHON_REQUIRED = (3, 13)

# Recovered images are linked here. It must not overlap the original image
# (0x00400000..0x00DE7000) or the emulator's stack/arena/trap regions, and its
# high bytes must not arise from small arena values (a random pointer into the
# recovered image would read code on one side and fault on the other).
LINK_BASE = 0x6E5D0000


def digest(path: Path) -> str:
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def digest_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def rel(path: Path) -> str:
    """Repository-relative POSIX path for records (absolute if outside the repository)."""
    path = Path(path).resolve()
    return path.relative_to(ROOT).as_posix() if path.is_relative_to(ROOT) else path.as_posix()


def tool_env() -> dict:
    env = dict(os.environ)
    env["PATH"] = str(TOOLCHAIN) + os.pathsep + env.get("PATH", "")
    return env


def tool(name: str) -> str:
    return str(TOOLCHAIN / (name + ".exe" if os.name == "nt" else name))


def run_tool(args: list[str], **kwargs) -> subprocess.CompletedProcess:
    return subprocess.run(args, env=tool_env(), capture_output=True, text=True, **kwargs)


@cache
def toolchain_identity() -> dict:
    out = {}
    for name in ("gcc", "as", "ld", "nm"):
        path = Path(tool(name))
        version = run_tool([str(path), "--version"]).stdout.splitlines()[0]
        out[name] = {"version": version, "sha256": digest(path)}
    return out


@cache
def target_bytes() -> bytes:
    data = TARGET.read_bytes()
    if digest_bytes(data) != TARGET_SHA256:
        raise SystemExit(f"Pinned target hash mismatch: {TARGET}")
    return data


def local_fixture(sha256: str) -> bytes:
    """Original-derived test input retained outside Git, addressed by its hash."""
    path = LOCAL_FIXTURES / sha256
    if not path.is_file():
        raise SystemExit(f"Missing local-only fixture {sha256} under {path.parent}; "
                         "see docs/PUBLICATION.md for the local bootstrap")
    data = path.read_bytes()
    if digest_bytes(data) != sha256:
        raise SystemExit(f"Local fixture hash mismatch: {path}")
    return data


def check_python() -> None:
    if sys.version_info[:2] != PYTHON_REQUIRED:
        raise SystemExit(
            f"cmre requires Python {PYTHON_REQUIRED[0]}.{PYTHON_REQUIRED[1]}; "
            f"run it as `py -3.13 -m cmre` (got {sys.version.split()[0]})"
        )
