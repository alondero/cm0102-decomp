"""The stored C++ stands in files as the game had them: match/game/transfer_manager.cpp holds the functions of that file in their order.

Each function begins with a mark, `// fn_008cc930 exact`, and what stands up to the next mark is its text. A tool sees every function as a
source of its own, with `#include "game.h"` before it: that is what the compiler gets and what an answer in seen.tsv is for. `alone` in the mark
says that the text has another beginning, which then stands in the file. `exact` functions give the machine code of the game, `plays` ones do the same."""
from __future__ import annotations

import bisect
import collections
import contextlib
import functools
import os
import re
import time
from pathlib import Path

try:
    import msvcrt
except ImportError:
    import fcntl

HEAD = '#include "game.h"\n\n'
MARK = re.compile(r"(?m)^// fn_([0-9a-f]{8}) (exact|plays)( alone)?\n")
LIKE_MARK = re.compile(r"(?mi)^// *fn_[0-9a-f]+ +(?:exact|plays)\b.*\n")
TOP = re.compile(r"(?:// .*\n)?" + re.escape(HEAD.rstrip("\n")) + r"\n*")
KINDS = {"exact": "src", "plays": "plays"}              # the folders with a file for each function, as they were until December 2026


def split(text: str) -> dict[int, tuple[str, str]]:
    """address -> (its source, `exact` or `plays`) of one file"""
    marks = list(MARK.finditer(text))
    if len(marks) != len(like := LIKE_MARK.findall(text)):
        raise ValueError(f"a mark with a fault: {next(line for line in like if not MARK.fullmatch(line))!r}")
    if not TOP.fullmatch(text[:marks[0].start()] if marks else text):
        raise ValueError("a text without a mark at the beginning")
    if twice := [va for va, n in collections.Counter(m[1] for m in marks).items() if n > 1]:
        raise ValueError(f"fn_{twice[0]} stands there twice")
    out = {}
    for m, after in zip(marks, [*marks[1:], None]):
        body = text[m.end():after.start() - 1 if after else len(text)]
        out[int(m[1], 16)] = ("" if m[3] else HEAD) + body, m[2]
    return out


@functools.lru_cache(maxsize=2000)
def kept(path: Path, changed: int, size: int) -> dict[int, tuple[str, str]]:
    try:
        return split(path.read_text(encoding="utf-8"))
    except ValueError as fault:
        raise ValueError(f"{path.name}: {fault}") from None


def joined(name: str, sources: dict[int, tuple[str, str]]) -> str:
    """The text of one file"""
    parts = []
    for va, (text, kind) in sorted(sources.items()):
        if not text.endswith("\n") or LIKE_MARK.search(text):       # `split` refuses all that looks like a mark
            raise ValueError(f"fn_{va:08x} cannot stand in {name}: it has no end of line, or a mark in it")
        own = text.startswith(HEAD)
        parts.append(f"// fn_{va:08x} {kind}{'' if own else ' alone'}\n{text[len(HEAD):] if own else text}")
    return f"// {name}: functions in the order of the game. How to read and compile it: match/files.py\n{HEAD}" + "\n".join(parts)


def shelf(folder: Path) -> tuple[Store, str] | None:
    """Whether a folder `match/src` or `match/plays` stands for the functions of one kind in match/game"""
    kind = next((k for k, name in KINDS.items() if name == folder.name), None)
    return (Store(folder.parent), kind) if kind and (folder.parent / "game").is_dir() else None


def load(folder: Path, wanted=()) -> dict[int, str]:
    """address -> source of a folder"""
    if on := shelf(folder):
        found = on[0].load(on[1])
        return {va: found[va] for va in wanted if va in found} if wanted else found
    paths = [folder / f"fn_{va:08x}.cpp" for va in wanted] or sorted(folder.glob("fn_????????.cpp"))
    return {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for p in paths if p.exists()}


def save(folder: Path, sources: dict[int, str]) -> None:
    if on := shelf(folder):
        return on[0].put(sources, on[1])
    folder.mkdir(parents=True, exist_ok=True)
    for va, text in sources.items():
        (folder / f"fn_{va:08x}.cpp").write_text(text, encoding="utf-8", newline="\n")


def remove(folder: Path, functions) -> None:
    if on := shelf(folder):
        return on[0].drop(functions, on[1])
    for va in functions:
        (folder / f"fn_{va:08x}.cpp").unlink(missing_ok=True)


def replace(new: Path, path: Path) -> None:
    """`new` takes the place of `path`. Windows refuses that for the moment in which somebody reads the file."""
    for left in range(200, -1, -1):
        try:
            return os.replace(new, path)
        except OSError:                             # PermissionError, or 22, `Invalid argument`
            if not left:
                raise
            time.sleep(.02)


class Store:
    """All stored functions below one folder `match`; one of an older commit may still have a file for each function."""

    def __init__(self, root: Path):
        self.root, self.folder = root, root / "game"

    def files(self) -> dict[str, dict[int, tuple[str, str]]]:
        for folder in KINDS.values():
            if old := next((self.root / folder).glob("fn_????????.cpp"), None):
                raise ValueError(f"{old} has a function of its own, which nothing reads: it belongs into a file of match/game")
        out = {p.stem: dict(kept(p, (s := p.stat()).st_mtime_ns, s.st_size)) for p in sorted(self.folder.glob("*.cpp"))}
        home: dict[int, str] = {}
        for name, of in out.items():
            for va in of:
                if va in home:
                    raise ValueError(f"fn_{va:08x} stands in {home[va]}.cpp and in {name}.cpp")
                home[va] = name
        return out

    @contextlib.contextmanager
    def alone(self):
        """One process at a time reads the files and writes them again. The system lets go of the lock when a process dies."""
        path = self.root / ".cache" / "game.lock"
        path.parent.mkdir(parents=True, exist_ok=True)
        with open(path, "a+b") as f:
            while True:
                try:
                    f.seek(0)
                    msvcrt.locking(f.fileno(), msvcrt.LK_NBLCK, 1) if os.name == "nt" else fcntl.flock(f, fcntl.LOCK_EX)
                    break
                except OSError:
                    time.sleep(.02)
            try:
                yield
            finally:
                f.seek(0)
                msvcrt.locking(f.fileno(), msvcrt.LK_UNLCK, 1) if os.name == "nt" else fcntl.flock(f, fcntl.LOCK_UN)

    def load(self, kind: str | None = None) -> dict[int, str]:
        """address -> source, of one kind or of both"""
        if not self.folder.is_dir():
            return {int(p.stem[3:], 16): p.read_text(encoding="utf-8") for k, f in KINDS.items() if kind in (None, k) for p in sorted((self.root / f).glob("fn_????????.cpp"))}
        return dict(sorted((va, text) for of in self.files().values() for va, (text, k) in of.items() if kind in (None, k)))

    def put(self, sources: dict[int, str], kind: str) -> None:
        """Store these; a function that is there already is replaced, a new one goes to the file of its neighbours"""
        if not sources:
            return
        with self.alone():
            files = self.files()
            home = {va: name for name, of in files.items() for va in of}
            if worse := [va for va in sources if kind == "plays" and va in home and files[home[va]][va][1] == "exact"]:
                raise ValueError(f"fn_{worse[0]:08x} is exact, and a text that plays does not replace it")
            order, touched = sorted(home), set()
            for va, text in sources.items():
                name = home.get(va) or (home[order[max(0, bisect.bisect(order, va) - 1)]] if order else "game")
                files.setdefault(name, {})[va] = text, kind
                touched.add(name)
            self.write({name: files[name] for name in touched})

    def drop(self, functions, kind: str | None = None) -> None:
        if not functions:
            return
        with self.alone():
            for name, of in self.files().items():
                left = {va: s for va, s in of.items() if va not in functions or kind not in (None, s[1])}
                if len(left) < len(of):
                    self.write({name: left})

    def write(self, files: dict[str, dict[int, tuple[str, str]]]) -> None:
        self.folder.mkdir(parents=True, exist_ok=True)
        for name, of in files.items():
            path = self.folder / f"{name}.cpp"
            if of:
                new = self.folder / f"{name}.{os.getpid()}.new"
                try:
                    new.write_text(joined(path.name, of), encoding="utf-8", newline="\n")
                    replace(new, path)
                finally:
                    new.unlink(missing_ok=True)
            else:
                path.unlink(missing_ok=True)
