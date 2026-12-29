"""The original source file of each function. An error report names its file, and the functions of one file stand together in the game:
what lies between two functions of the same file belongs to it too."""
from __future__ import annotations

import bisect
import collections
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "match"))
LIBRARY = 0x00944C90        # from here on the functions are Microsoft's


def file_name(address: str) -> str:
    """`transfer_manager` for the address of the path E:\\dev\\...\\transfer_manager.cpp"""
    import match
    path = match.game().read(int(address, 16), 200).split(b"\0")[0].decode("latin-1")
    return re.sub(r"\.\w+$", "", path.rsplit("\\", 1)[-1]).lower() if re.search(r"\.(cpp|h)$", path, re.I) else ""


def modules(facts: dict[int, dict]) -> tuple[dict[int, str], set[int]]:
    """function -> module, and those whose module is only taken from their neighbours on both sides"""
    said = {}
    for va, f in facts.items():
        names = collections.Counter(n for a in f["files"] if (n := file_name(a)) and n != "network")
        if names:
            said[va] = names.most_common(1)[0][0]
    # a lone name among others is an inline function of a header or of another file
    order = sorted(said)
    for i, va in enumerate(order[1:-1], 1):
        if said[order[i - 1]] == said[order[i + 1]] != said[va]:
            said[va] = said[order[i - 1]]
    found, near = dict(said), set()
    for va in facts:
        if va in said or va >= LIBRARY:
            continue
        i = bisect.bisect(order, va)
        before, after = (said[order[i - 1]] if i else ""), (said[order[i]] if i < len(order) else "")
        found[va] = before if before == after else min(((va - order[i - 1], before) if i else (1 << 30, "")), ((order[i] - va, after) if i < len(order) else (1 << 30, "")))[1]
        near.add(va)
    return found, near


def camel(name: str) -> str:
    return "".join(w[:1].upper() + w[1:] for w in re.split(r"[^0-9a-zA-Z]+", name) if w)
