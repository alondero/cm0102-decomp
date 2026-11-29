"""Plan tracker: evaluate every work package's mechanical done-test and the bytes it moved.

    py -3.13 scripts/cmre_plan.py check [--run RUN] [--no-record]

Reads docs/plan/work-packages.json, live `cmre status --json`, the farm's
`lanes RUN --json` and the ledgers. Prints a tick-list, writes it to
CM0102/Analysis/cmre/plan/TRACKER.md and appends the measures to
tracker-history.jsonl so the next check reports bytes moved since this one.
"""
from __future__ import annotations

import argparse
import datetime
import json
import subprocess
import sys
from pathlib import Path
from typing import Callable, NamedTuple

ROOT = Path(__file__).resolve().parents[1]
PACKAGES = ROOT / "docs/plan/work-packages.json"
OUT = ROOT / "CM0102/Analysis/cmre/plan"
DEFAULT_RUN = ROOT / "CM0102/Analysis/cmre/farm/20261115T1250Z-sol-commandcode-supervised"
TIERS = ("c", "lifted", "any")


class Facts(NamedTuple):
    status: dict
    lanes: dict
    tiers: Callable[[str], set]
    body_bytes: Callable[[str], int]
    passes: Callable[[str], bool]


def _kind(done: dict) -> str:
    kinds = [k for k in ("status", "lane", "accepted", "pytest") if k in done]
    if len(kinds) != 1:
        raise ValueError(f"done-test needs exactly one of status, lane, accepted, pytest: {done}")
    kind = kinds[0]
    if kind == "status" and set(done) != {"status", "at_least"}:
        raise ValueError(f"status done-test needs status and at_least: {done}")
    if kind == "lane" and set(done) != {"lane", "at_most"}:
        raise ValueError(f"lane done-test needs lane and at_most: {done}")
    if kind == "accepted" and (set(done) != {"accepted", "tier"} or not done["accepted"]
                               or done["tier"] not in TIERS):
        raise ValueError(f"accepted done-test needs a non-empty function list and tier in {TIERS}: {done}")
    if kind == "pytest" and (set(done) != {"pytest"} or not isinstance(done["pytest"], str)
                             or "::" not in done["pytest"]):
        raise ValueError(f"pytest done-test needs one test node id (path::name): {done}")
    return kind


def validate(packages: list[dict]) -> None:
    ids = [p.get("id") for p in packages]
    if len(set(ids)) != len(ids) or not all(isinstance(i, str) and i for i in ids):
        raise ValueError("package ids must be unique non-empty strings")
    for p in packages:
        if not isinstance(p.get("title"), str) or not isinstance(p.get("done"), dict):
            raise ValueError(f"package {p.get('id')} needs a title and a done-test")
        _kind(p["done"])
        missing = set(p.get("depends", [])) - set(ids)
        if missing:
            raise ValueError(f"package {p['id']} depends on unknown packages {sorted(missing)}")


def _accepted(tiers: set, tier: str) -> bool:
    return bool(tiers) if tier == "any" else tier in tiers


def evaluate(packages: list[dict], facts: Facts, previous: dict) -> list[dict]:
    validate(packages)
    rows = []
    for p in packages:
        done = p["done"]
        kind = _kind(done)
        if kind == "status":
            measure, target = int(facts.status[done["status"]]), int(done["at_least"])
            ok, remaining = measure >= target, max(0, target - measure)
        elif kind == "lane":
            if done["lane"] not in facts.lanes:
                raise ValueError(f"package {p['id']}: lane {done['lane']} is not reported by the farm "
                                 f"(lanes: {', '.join(sorted(facts.lanes))})")
            measure, target = int(facts.lanes[done["lane"]]["bytes"]), int(done["at_most"])
            ok, remaining = measure <= target, max(0, measure - target)
        elif kind == "pytest":
            measure, target = int(facts.passes(done["pytest"])), 1
            ok, remaining = measure == 1, 1 - measure
        else:
            sizes = {fn: facts.body_bytes(fn) for fn in done["accepted"]}
            measure = sum(n for fn, n in sizes.items() if _accepted(facts.tiers(fn), done["tier"]))
            target = sum(sizes.values())
            ok, remaining = measure == target, target - measure
        before = previous.get(p["id"], {}).get("measure")
        rows.append({"id": p["id"], "title": p["title"], "kind": kind, "done": ok, "measure": measure,
                     "target": target, "remaining": remaining,
                     "delta": None if before is None else measure - before,
                     "group": p.get("group"), "owner": p.get("owner"), "lane": p.get("lane"),
                     "depends": p.get("depends", [])})
    done_ids = set()
    for _ in rows:  # dependencies may be listed in any order; settle to a fixed point
        done_ids = {r["id"] for r in rows if r["done"] and all(d in done_ids for d in r["depends"])} | done_ids
    for r in rows:
        r["blocked_by"] = [d for d in r["depends"] if d not in done_ids]
        r["done"] = r["done"] and not r["blocked_by"]
    return rows


def pytest_passed(returncode: int, output: str) -> bool:
    """A done-test node passes only when it ran and passed: skips and xfails do not count."""
    tail = output.strip().splitlines()[-1] if output.strip() else ""
    return returncode == 0 and " passed" in f" {tail}" and not any(
        word in tail for word in ("skipped", "xfailed", "xpassed", "deselected", "error"))


def render(rows: list[dict], at: str) -> str:
    lines = [f"# Plan tracker ({at})", "",
             "Generated by `py -3.13 scripts/cmre_plan.py check`. Measures are bytes unless the",
             "done-test is a function-count status field. Delta is movement since the previous check.", ""]
    for r in rows:
        delta = "first check" if r["delta"] is None else f"{r['delta']:+,}"
        meta = ", ".join(x for x in (r.get("group") and f"group {r['group']}", r.get("owner"),
                                     r.get("depends") and "after " + "/".join(r["depends"]),
                                     r.get("blocked_by") and "blocked by " + "/".join(r["blocked_by"])) if x)
        lines.append(f"- [{'x' if r['done'] else ' '}] **{r['id']}** {r['title']}: {r['measure']:,} "
                     f"of target {r['target']:,} ({r['remaining']:,} remaining; {delta})"
                     + (f" — {meta}" if meta else ""))
    return "\n".join(lines) + "\n"


def _json(cmd: list[str]) -> dict:
    p = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, encoding="utf-8", errors="replace")
    if p.returncode != 0:
        raise SystemExit(f"{' '.join(cmd)} failed ({p.returncode}): {p.stderr.strip()[-400:]}")
    return json.loads(p.stdout)


def live_facts(run: Path) -> Facts:
    sys.path.insert(0, str(ROOT))
    from cmre import inventory

    inv = inventory.load()
    status = _json([sys.executable, "-m", "cmre", "status", "--json"])
    lanes = _json([sys.executable, str(ROOT / "scripts/cmre_farm.py"), "lanes", str(run), "--json"])

    def tiers(fn: str) -> set:
        path = ROOT / "recovery/ledger" / f"{fn}.json"
        if not path.exists():
            return set()
        record = json.loads(path.read_text(encoding="utf-8"))
        return {t for t in ("c", "lifted") if record.get(t)}

    def body_bytes(fn: str) -> int:
        return inv.functions[int(fn.removeprefix("fn_"), 16)].body_bytes

    def passes(node: str) -> bool:
        p = subprocess.run([sys.executable, "-m", "pytest", "-q", "--no-header", "-p", "no:cacheprovider", node],
                           cwd=ROOT, capture_output=True, text=True, encoding="utf-8", errors="replace")
        return pytest_passed(p.returncode, p.stdout)

    return Facts(status, lanes, tiers, body_bytes, passes)


def last_check(history: Path) -> dict:
    if not history.exists():
        return {}
    for line in reversed(history.read_text(encoding="utf-8").splitlines()):
        try:
            return json.loads(line)["measures"]
        except (ValueError, KeyError, TypeError):
            continue
    return {}


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("check", help="evaluate every done-test and record the measures")
    c.add_argument("--run", type=Path, default=DEFAULT_RUN, help="farm run directory for lane bytes")
    c.add_argument("--no-record", action="store_true", help="print without appending to the history")
    a = ap.parse_args(argv)
    packages = json.loads(PACKAGES.read_text(encoding="utf-8"))["packages"]
    history = OUT / "tracker-history.jsonl"
    rows = evaluate(packages, live_facts(a.run), last_check(history))
    at = datetime.datetime.now(datetime.UTC).strftime("%Y-%m-%dT%H:%M:%SZ")
    text = render(rows, at)
    print(text, end="")
    if not a.no_record:
        OUT.mkdir(parents=True, exist_ok=True)
        (OUT / "TRACKER.md").write_text(text, encoding="utf-8")
        with history.open("a", encoding="utf-8") as fh:
            fh.write(json.dumps({"at": at, "run": str(a.run), "measures": {r["id"]: {"measure": r["measure"], "done": r["done"]}
                                                       for r in rows}}) + "\n")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
