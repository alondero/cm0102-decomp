"""What the exact sources say about the functions of the game: the types of their results.

The callers say whether a narrow result has a sign. One of which some caller uses all 32 bits stays as it is. The types of the
arguments are read as well but not used: of 57 drafts they changed, 51 were no better and no worse, 3 better and 3 worse.
"""
from __future__ import annotations

import functools
import re
import zlib
from collections import Counter
from contextlib import suppress
from pathlib import Path

import match

LINE = re.compile(r'^ *(?:extern "C" )?([\w ]+?[ *]+)(?:T::)?(?:__stdcall )?fn_([0-9a-f]{8})\(([^()]*)\)(;?)$', re.M)
BITS = {"s8": 8, "u8": 8, "s16": 16, "u16": 16, "s32": 32, "u32": 32}
NAMES = {"__int64": "s64", "unsigned __int64": "u64"}


def plain(text: str, named: bool) -> str:
    """The type of a parameter, without its name."""
    text = " ".join(text.split())
    if "*" in text:
        return "u32"
    if named and " " in text:
        text = text.rsplit(" ", 1)[0]
    return NAMES.get(text, text)


def read_all(folder: Path) -> dict[int, dict]:
    """va -> {"own": [return type, parameter types] or None, "callers": the same from each other source that declares it}"""
    out: dict[int, dict] = {}
    for me, text in match.load(folder).items():
        for m in filter(None, (LINE.match(line) for line in text.split("\n") if "fn_" in line)):
            va, defined = int(m[2], 16), not m[4]
            if (va == me) != defined:
                continue
            types = [] if m[3].strip() in ("", "void") else [plain(t, defined) for t in m[3].split(",")]
            row, entry = [plain(m[1], False), types], out.setdefault(va, {"own": None, "callers": []})
            if defined:
                entry["own"] = row
            else:
                entry["callers"].append(row)
    return out


def result(ret: str, known: dict, uses: list) -> str:
    """The type of the result, narrower where the exact sources know it. `uses` are the bits of it that each call uses."""
    returned = Counter(c[0] for c in known["callers"] if c[0] in BITS)
    new = known["own"][0] if known["own"] else max(returned, key=returned.get, default=None)
    if new in BITS and ret in BITS and BITS[new] < BITS[ret] and max(uses, default=0) <= BITS[new]:
        return max((t for t in returned if BITS[t] == BITS[new]), key=returned.get, default=new)
    return ret


def saved() -> dict[int, dict]:
    """read_all of the stored exact sources, made again whenever one changes."""
    import lift

    state = repr(sorted((p.name, (s := p.stat()).st_size, s.st_mtime_ns) for p in [*match.SRC.glob("fn_*.cpp"), *match.SRC.parent.glob("game/*.cpp")]))
    name = f"declared-{zlib.crc32(state.encode()):08x}"
    for old in match.CACHE.glob("declared-*.json"):
        if not old.name.startswith(name):
            with suppress(PermissionError):         # another worker reads it just now
                old.unlink(missing_ok=True)
    return {int(k): v for k, v in lift.saved(name, all_sources).items()}


@functools.cache
def votes() -> dict[int, Counter]:
    """How often the exact sources give each function which whole number as its result; its own source counts three times."""
    out = {}
    for va, known in saved().items():
        found = Counter(c[0] for c in known["callers"] if c[0] in BITS)
        if known["own"] and known["own"][0] in BITS:
            found[known["own"][0]] += 3
        if found:
            out[va] = found
    return out


def all_sources() -> dict[int, dict]:
    return read_all(match.SRC)
