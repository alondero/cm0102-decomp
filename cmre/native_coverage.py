"""Per-case native coverage (ADR 0025 rule 4): which original instructions each compared sample executed.

Design: coverage is recorded inside the native run, not in a separate pass. Phase A of a sample already arms a
one-shot INT3 per decoded instruction (cmre/native_ab.py), so the same sample that is compared also yields the
covered set, bound to that case by its sequence number; a separate pass would cover different calls than the
compared ones. The denominator is the emulator gate's `insn_starts` (`set(lift.discover(va).insns)`); a function
whose native denominator differs is refused before the run. The document is local (it names game code addresses
only) and is bound into the receipt by SHA-256. The acceptance step computes

    coverage = |union(emulator passing cases, native passing cases) & insn_starts| / |insn_starts|

with `union_passing` supplying the native side.
"""
from __future__ import annotations

import hashlib
import json

SCHEMA = "cmre-native-coverage/1"


def denominator_sha256(starts) -> str:
    return hashlib.sha256(",".join(f"{a:08x}" for a in sorted(starts)).encode()).hexdigest()


def restrict(denominator, covered) -> list[int]:
    allowed = set(denominator)
    return sorted(a for a in covered if a in allowed)


def denominator_problems(fn: str, native: set[int], emulator: set[int]) -> list[str]:
    """The native denominator must equal the emulator gate's instruction set; each difference is named."""
    if native == emulator:
        return []
    missing, extra = sorted(emulator - native), sorted(native - emulator)
    return [f"{fn}: native denominator differs from the emulator gate's insn_starts "
            f"(missing {', '.join(f'{a:#010x}' for a in missing[:6])}"
            f"{'...' if len(missing) > 6 else ''}; extra {', '.join(f'{a:#010x}' for a in extra[:6])}"
            f"{'...' if len(extra) > 6 else ''})"]


def document(results: dict, denominators: dict) -> dict:
    """The local coverage document: per function the denominator (None when unavailable) and each case's covered
    addresses, restricted to the denominator."""
    out = {}
    for fn, result in sorted(results.items()):
        denominator = denominators.get(fn)
        cases = []
        for case in result.get("cases", ()):
            row = {k: v for k, v in case.items() if k != "covered"}
            row["covered"] = restrict(denominator, case.get("covered", ())) if denominator is not None else []
            cases.append(row)
        out[fn] = {"denominator": sorted(denominator) if denominator is not None else None,
                   "denominator_sha256": denominator_sha256(denominator) if denominator is not None else None,
                   "cases": cases}
    return {"schema": SCHEMA, "functions": out}


def union_passing(doc: dict, fn: str) -> set[int] | None:
    """Instructions covered by passing native cases; None when the function has no denominator."""
    row = doc["functions"][fn]
    if row["denominator"] is None:
        return None
    covered: set[int] = set()
    for case in row["cases"]:
        if case.get("passed"):
            covered |= set(case["covered"])
    return covered


def dumps(doc: dict) -> str:
    return json.dumps(doc, separators=(",", ":")) + "\n"
