"""A clone without the game: a test that needs a local-only file is unavailable, which is neither a pass nor a failure.

Only where the game is missing, and only for an error that names a file that is not there and that no clone has. Any other failure stays one."""
from __future__ import annotations

import re
import subprocess
import sys
from functools import cache
from pathlib import Path

import pytest

from cmre import env

PATH = re.compile(r"(?:[A-Za-z]:)?[\w.~+-]*(?:[\\/]+[\w.~+-]+)+")


# what .gitignore keeps on the owner's computer
LOCAL = ("CM0102/", "local/", "tools/", "recovery/ledger/", "recovery/lifted/", "recovery/blocked/", "recovery/hints/", "recovery/c/",
         "recovery/inventory", "recovery/registry.json")


def without_game() -> bool:
    return not env.TARGET.exists()


@cache
def published(rel: str) -> bool:
    """Whether a clone holds this path: then its absence is a fault."""
    return bool(subprocess.run(["git", "ls-files", "--", rel], cwd=env.ROOT, capture_output=True, text=True).stdout.strip())


def missing(text: str) -> str:
    """The first local-only path of the project that this error names and that is not there."""
    for found in PATH.findall(text):
        path = Path(re.sub(r"[\\/]+", "/", found))
        path = path if path.is_absolute() else env.ROOT / path
        if path.is_relative_to(env.ROOT) and path != env.ROOT and not path.exists():
            rel = path.relative_to(env.ROOT).as_posix()
            if rel.startswith(LOCAL) and not published(rel):
                return rel
    return ""


def needs(error: BaseException | None) -> str:
    """The missing file behind an error, looking through what it was raised from. An assertion speaks of an answer, never of a file."""
    seen = set()
    while error is not None and id(error) not in seen and not isinstance(error, AssertionError):
        seen.add(id(error))
        named = " ".join(str(p) for p in (getattr(error, "filename", None), error) if p)
        if rel := missing(named):
            return rel
        error = error.__cause__ or error.__context__
    return ""


WINDOWS = re.compile(r"unknown encoding: mbcs|module 'ctypes' has no attribute '(WinDLL|WinError|windll|[gs]et_last_error)'|No module named '(_winapi|winreg|msvcrt)'")


def reason(error: BaseException | None) -> str:
    """What this error shows to be missing here: Windows, or a local file of the game."""
    if sys.platform != "win32" and isinstance(error, (LookupError, AttributeError, ImportError)) and WINDOWS.search(str(error)):
        return "Windows"
    if isinstance(error, FileNotFoundError) and not env.TOOLCHAIN.exists() and Path(str(error.filename)).parent == env.TOOLCHAIN:
        return "MinGW gcc"
    return needs(error) if without_game() else ""


# for tests whose own code turns the missing tool into another result
needs_gcc = pytest.mark.skipif(not Path(env.tool("gcc")).exists(), reason="unavailable without MinGW gcc")
needs_windows = pytest.mark.skipif(sys.platform != "win32", reason="unavailable without Windows")
