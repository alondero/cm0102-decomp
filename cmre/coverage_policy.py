"""Per-function coverage bars below the default, each bound to evidence (ADR 0018).

`min_coverage` is a coordinator-only hint field (workers cannot set it). This module is the only
writer of a lowered bar and `check()` (run by `cmre verify`) refuses any lowered bar without its
evidence:

- lifted tier, basis `structural-lift/1`: the lift round trip already proves every instruction
  re-encodes to the original; no uncovered instruction may carry what that proof cannot cover
  (a rewritten in-function literal, a jump-table dispatch, an unresolved indirect jump or a
  position-dependent call). The dynamic run still needs zero mismatches.
- C tier, basis `reviewed-uncovered/1`, floor 0.4: an independent reviewer has checked every
  original block the gate never executed against the exact accepted C source.
"""
from __future__ import annotations

import hashlib
import json
import math
from pathlib import Path

from . import env

SCHEMA = "cmre-coverage-policy/1"
STRUCTURAL = "structural-lift/1"
REVIEWED = "reviewed-uncovered/1"
DEFAULT = 0.6       # difftest.DEFAULTS["min_coverage"]; a test pins the two together
C_FLOOR = 0.4
POLICY_DIR: Path | None = None   # tests override; default recovery/coverage-policy
PACKETS = "cmre/coverage-policy"  # under env.ANALYSIS: local review packets and verdicts


def policy_dir() -> Path:
    return POLICY_DIR if POLICY_DIR is not None else env.RECOVERY / "coverage-policy"


def policy_path(va: int) -> Path:
    return policy_dir() / f"fn_{va:08x}.json"


def floor_of(coverage: float) -> float:
    return math.floor(coverage * 10000) / 10000


def digest_vas(vas) -> str:
    return hashlib.sha256("\n".join(f"{v:#010x}" for v in sorted(vas)).encode()).hexdigest()


def bars(hints: dict) -> tuple[float, float]:
    """Effective (lifted, C) bars: C inherits the top-level value unless c_hints sets its own."""
    lifted = hints.get("min_coverage", DEFAULT)
    return lifted, (hints.get("c_hints") or {}).get("min_coverage", lifted)


def structural_obstacles(lifted, uncovered) -> list[str]:
    out = [f"lift problem: {p}" for p in lifted.problems]
    for va in sorted(uncovered):
        ins = lifted.insns[va]
        why = ("rewritten in-function literal" if ins.substitutions else
               "jump-table dispatch" if ins.table_anchor is not None or ins.kind == "table_jmp" else
               "unresolved indirect jump" if ins.kind == "indirect_jmp" else
               "position-dependent call" if ins.kind == "call" and ins.target == ins.va + ins.size else None)
        if why:
            out.append(f"{va:#010x}: {why}")
    return out


def blocks(lifted, uncovered) -> list[dict]:
    out, run = [], []
    for va in sorted(uncovered):
        if run and lifted.insns[run[-1]].va + lifted.insns[run[-1]].size != va:
            out.append(run)
            run = []
        run.append(va)
    if run:
        out.append(run)
    rows = []
    for r in out:
        end = lifted.insns[r[-1]].va + lifted.insns[r[-1]].size
        rows.append({"start": f"{r[0]:#010x}", "end": f"{end:#010x}", "insns": len(r),
                     "bytes": sum(lifted.insns[v].size for v in r)})
    return rows


def review_problems(packet: dict, review: dict, *, reviewer: str, translators: list[str]) -> list[str]:
    problems = []
    if review.get("verdict") != "ok":
        problems.append(f"review verdict is {review.get('verdict')!r}, not 'ok'")
    if not translators:
        problems.append("name every model or agent that wrote the C (--translator)")
    if not reviewer or reviewer in translators:
        problems.append("the reviewer must be independent of every translator")
    want = {b["start"] for b in packet.get("blocks", [])}
    got = {b.get("start"): b for b in review.get("blocks", [])}
    ok = {s for s, b in got.items() if b.get("verdict") == "ok" and str(b.get("c_lines", "")).strip()}
    if want != set(got) or want != ok:
        problems.append("review must mark every uncovered block ok with its C lines "
                        f"(missing or not ok: {sorted(want - ok)[:8]}, unknown: {sorted(set(got) - want)[:8]})")
    return problems


def tested_fraction(record: dict) -> float | None:
    values = [v["coverage"] for v in ((record.get("c") or {}).get("validation") or {}).values()
              if isinstance(v, dict) and "coverage" in v]
    return min(values) if values else None


def _load(path: Path):
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except FileNotFoundError:
        return None


def _review_entry_problems(entry: dict) -> list[str]:
    review = entry.get("review") or {}
    packet = {"blocks": entry.get("blocks") or []}
    if not packet["blocks"]:
        return ["C policy lists no uncovered blocks"]
    return review_problems(packet, review, reviewer=review.get("reviewer", ""),
                           translators=list(review.get("translators") or []))


def check() -> list[str]:
    """Every lowered bar has current evidence, and no accepted policy tier lost its bar."""
    problems = []
    vas = {int(p.stem[3:], 16) for p in env.HINTS_DIR.glob("fn_*.json")}
    vas |= {int(p.stem[3:], 16) for p in policy_dir().glob("fn_*.json")} if policy_dir().exists() else set()
    for va in sorted(vas):
        name = f"fn_{va:08x}"
        hints = _load(env.HINTS_DIR / f"{name}.json") or {}
        lift_bar, c_bar = bars(hints)
        policy = _load(policy_path(va))
        if policy is not None and (policy.get("schema") != SCHEMA or policy.get("va") != f"{va:#010x}"):
            problems.append(f"{name}: coverage policy has schema {policy.get('schema')!r} / va {policy.get('va')!r}")
            continue
        policy = policy or {}
        record = _load(env.LEDGER_DIR / f"{name}.json") or {}
        lifted, c = policy.get("lifted"), policy.get("c")
        if lift_bar < DEFAULT:
            if not lifted or lifted.get("basis") != STRUCTURAL:
                problems.append(f"{name}: lifted bar {lift_bar} is below {DEFAULT} without a structural policy")
            elif lifted.get("floor") != lift_bar:
                problems.append(f"{name}: hint bar {lift_bar} differs from the structural policy floor {lifted.get('floor')}")
            if "min_coverage" not in (hints.get("c_hints") or {}):
                problems.append(f"{name}: lowered lifted bar must pin the C bar in c_hints.min_coverage")
        elif lifted and record.get("lifted"):
            problems.append(f"{name}: structurally accepted lift lost its hint bar {lifted.get('floor')}")
        if c_bar < DEFAULT and "min_coverage" in (hints.get("c_hints") or {}):
            if not c or c.get("basis") != REVIEWED:
                problems.append(f"{name}: C bar {c_bar} is below {DEFAULT} without a reviewed uncovered-block policy")
                continue
            if c.get("floor") != c_bar or c_bar < C_FLOOR:
                problems.append(f"{name}: C bar {c_bar} must equal the policy floor {c.get('floor')} and be >= {C_FLOOR}")
            problems.extend(f"{name}: {p}" for p in _review_entry_problems(c))
            accepted = (record.get("c") or {}).get("source_sha256")
            if accepted and accepted != c.get("source_sha256"):
                problems.append(f"{name}: accepted C changed since its uncovered-block review")
        elif c and record.get("c") and record["c"].get("source_sha256") == c.get("source_sha256"):
            problems.append(f"{name}: reviewed C lost its hint bar {c.get('floor')}")
    return problems


def accept_blocker(va: int, source_sha256: str) -> str | None:
    """Farm pre-acceptance rule: under a lowered C bar only the reviewed source may be accepted."""
    hints = _load(env.HINTS_DIR / f"fn_{va:08x}.json") or {}
    _, c_bar = bars(hints)
    if c_bar >= DEFAULT:
        return None
    c = (_load(policy_path(va)) or {}).get("c") or {}
    if c.get("basis") != REVIEWED or "min_coverage" not in (hints.get("c_hints") or {}):
        return f"BLOCKER: C bar {c_bar} is below {DEFAULT} without a reviewed uncovered-block policy (ADR 0018)"
    if c.get("source_sha256") != source_sha256:
        return ("BLOCKER: candidate differs from the source reviewed under the lowered C bar; "
                "re-review its uncovered blocks or remove the lowered bar (ADR 0018)")
    return None


# --- writers (coordinator only) -------------------------------------------------------------

def _write_hints(va: int, *, lifted_floor: float | None = None, c_floor: float | None = None) -> dict:
    from . import difftest, ledger

    path = env.HINTS_DIR / f"fn_{va:08x}.json"
    hints = _load(path) or {}
    hints.pop("auto", None)   # the coordinator owns this hint now
    c_hints = dict(hints.get("c_hints") or {})
    if lifted_floor is not None:
        hints["min_coverage"] = lifted_floor
        c_hints.setdefault("min_coverage", DEFAULT)
    if c_floor is not None:
        c_hints["min_coverage"] = c_floor
    if c_hints:
        hints["c_hints"] = c_hints
    difftest.validate_hints(hints)
    ledger.write_json(path, hints)
    return hints


def _write_policy(va: int, tier: str, entry: dict) -> Path:
    from . import ledger

    path = policy_path(va)
    data = _load(path) or {"schema": SCHEMA, "va": f"{va:#010x}", "adr": "0018"}
    data[tier] = entry
    path.parent.mkdir(parents=True, exist_ok=True)
    ledger.write_json(path, data)
    return path


def _replay(va: int, lifted, opts, gate: dict) -> tuple[set[int], float]:
    """Full uncovered set from an original-only replay of the gate's cases, cross-checked."""
    from . import screen

    observed = screen.observe(va, lifted, opts)
    if round(observed["coverage"], 4) != gate["coverage"] or observed["uncovered"][:40] != gate["uncovered"]:
        raise ValueError(f"original-only replay (coverage {observed['coverage']:.4f}) differs from the gate "
                         f"({gate['coverage']}); refuse rather than bind a different case set")
    return {int(x, 16) for x in observed["uncovered"]}, observed["coverage"]


def lift_policy(va: int, *, write: bool = False) -> dict:
    from . import coordination, difftest, lift, recover

    lifted = lift.discover(va)
    report = recover.test_lifted(va)
    if report["status"] != "low-coverage":
        return {"status": "refused", "detail": f"lift gate status is {report['status']}; only a low-coverage "
                "lift with zero mismatches is eligible"}
    gate = report["difftest"]
    uncovered, coverage = _replay(va, lifted, difftest.Options.for_function(va), gate)
    obstacles = structural_obstacles(lifted, uncovered)
    floor = floor_of(coverage)
    if obstacles or floor <= 0:
        return {"status": "refused", "detail": obstacles[:20] or "no instruction executed"}
    entry = {"basis": STRUCTURAL, "floor": floor, "coverage": round(coverage, 6),
             "uncovered_sha256": digest_vas(uncovered), "uncovered_insns": len(uncovered),
             "uncovered_bytes": sum(lifted.insns[v].size for v in uncovered),
             "gate_key": report["key"], "harness_sha256": report["harness_sha256"]}
    if write:
        with coordination.writer():
            _write_policy(va, "lifted", entry)
            _write_hints(va, lifted_floor=floor)
    return {"status": "written" if write else "eligible", "policy": entry}


def _packet_dir(va: int, packet: dict) -> Path:
    return env.ANALYSIS / PACKETS / f"fn_{va:08x}" / f"{packet['source_sha256'][:12]}-{packet['uncovered_sha256'][:12]}"


def packet(va: int, *, write: bool = True) -> dict:
    from . import lift, recover, screen

    lifted = lift.discover(va)
    report = recover.test_c(va)
    builds = report.get("builds") or {}
    reasons = list(report.get("problems") or [])
    dts = [b.get("difftest") for b in builds.values()]
    if len(builds) < 2 or any(dt is None for dt in dts):
        reasons.append("every optimisation level must build and run")
    _, c_bar = bars(json.loads((env.HINTS_DIR / f"fn_{va:08x}.json").read_text(encoding="utf-8"))
                    if (env.HINTS_DIR / f"fn_{va:08x}.json").exists() else {})
    for dt in filter(None, dts):
        if dt["mismatches"] or dt["inconclusive"] >= dt["cases"] / 2 or dt.get("code_as_data_cases", 0) > 0.02 * dt["cases"]:
            reasons.append("the C gate must fail on coverage alone (mismatch, inconclusive or code-as-data found)")
    if reasons:
        return {"status": "refused", "detail": sorted(set(reasons))}
    coverage = min(dt["coverage"] for dt in dts)
    if coverage < C_FLOOR:
        return {"status": "refused", "detail": f"C coverage {coverage} is below the {C_FLOOR} floor"}
    _, opts = screen.current_identity(va)
    uncovered = None
    for dt in dts:
        got, raw = _replay(va, lifted, opts, dt)
        if uncovered is not None and got != uncovered:
            raise ValueError("optimisation levels saw different original coverage")
        uncovered = got
    rows = blocks(lifted, uncovered)
    marked = []
    for v in sorted(lifted.insns):
        i = lifted.insns[v]
        marked.append(f"{'*' if v in uncovered else ' '} {v:#010x}  {i.mnemonic} {i.op_str}".rstrip())
    data = {"schema": "cmre-coverage-review-packet/1", "fn": f"fn_{va:08x}", "source": report["source"],
            "source_sha256": report["source_sha256"], "gate_key": report["key"], "coverage": coverage,
            "floor": floor_of(raw), "uncovered_sha256": digest_vas(uncovered), "blocks": rows}
    if write:
        directory = _packet_dir(va, data)
        directory.mkdir(parents=True, exist_ok=True)
        (directory / "packet.json").write_text(json.dumps(data, indent=1), encoding="utf-8")
        source = (env.ROOT / report["source"]).read_text(encoding="utf-8")
        (directory / "packet.md").write_text(_brief(data, marked, source), encoding="utf-8")
        data["path"] = env.rel(directory / "packet.md")
    return {"status": "packet", **data}


def _brief(data: dict, listing: list[str], source: str) -> str:
    starts = "\n".join(f"- {b['start']}..{b['end']} ({b['insns']} instructions, {b['bytes']} bytes)" for b in data["blocks"])
    numbered = "\n".join(f"{n:4d}  {line}" for n, line in enumerate(source.splitlines(), 1))
    return f"""# Uncovered-block review: {data['fn']} (ADR 0018)

Pinned CM0102 3.9.68 SHA-256 {env.TARGET_SHA256}; addresses are preferred-image VAs.
The differential gate compared this C with the original on its test cases (coverage
{data['coverage']}, zero mismatches), but it never executed the original blocks below. Review
each one against the C, line by line: operand widths and signedness, overflow, flags-driven
branches, memory effects and their order, call order and arguments, and the path back to the
covered code. Unknown behaviour must stay unknown; do not accept invented logic.

Return only JSON:
{{"verdict": "ok" | "defect", "blocks": [{{"start": "0x........", "verdict": "ok" | "defect",
  "c_lines": "first-last", "note": "what the block does and why the C matches"}}]}}
Mark the whole review "defect" if any block is wrong or cannot be located in the C.

## Uncovered blocks
{starts}

## Original listing (`*` = never executed by the gate)
```
{chr(10).join(listing)}
```

## C source `{data['source']}` (sha256 {data['source_sha256']})
```c
{numbered}
```
"""


def bind(va: int, review_path: Path, *, reviewer: str, translators: list[str]) -> dict:
    from . import coordination

    current = packet(va, write=False)
    if current["status"] != "packet":
        return current
    review_raw = Path(review_path).read_bytes()
    review = json.loads(review_raw)
    problems = review_problems(current, review, reviewer=reviewer, translators=translators)
    directory = _packet_dir(va, current)
    saved = directory / "packet.json"
    if not saved.exists():
        problems.append("no packet for the current C source and uncovered set; run `coverage-policy packet` first")
    if problems:
        return {"status": "refused", "detail": problems}
    (directory / "review.json").write_bytes(review_raw)
    blocks_by_start = {b["start"]: b for b in review["blocks"]}
    entry = {"basis": REVIEWED, "floor": current["floor"], "coverage": current["coverage"],
             "source_sha256": current["source_sha256"], "gate_key": current["gate_key"],
             "uncovered_sha256": current["uncovered_sha256"], "blocks": current["blocks"],
             "review": {"reviewer": reviewer, "translators": sorted(set(translators)), "verdict": "ok",
                        "blocks": [{k: blocks_by_start[b["start"]].get(k) for k in ("start", "verdict", "c_lines", "note")}
                                   for b in current["blocks"]],
                        "packet_sha256": env.digest(saved), "verdict_sha256": hashlib.sha256(review_raw).hexdigest(),
                        "path": env.rel(directory / "review.json")}}
    with coordination.writer():
        _write_policy(va, "c", entry)
        _write_hints(va, c_floor=current["floor"])
    return {"status": "written", "policy": env.rel(policy_path(va)), "floor": current["floor"]}


def summary(records, body) -> dict:
    """Status figures: test-verified C bytes and bytes held under each policy basis."""
    tested = structural = reviewed = 0
    structural_n = reviewed_n = 0
    for e in records:
        size = body(e)
        fraction = tested_fraction(e.record)
        if fraction is not None:
            tested += round(size * fraction)
        policy = _load(policy_path(e.va)) or {}
        if e.record.get("lifted") and (policy.get("lifted") or {}).get("basis") == STRUCTURAL:
            structural, structural_n = structural + size, structural_n + 1
        c = policy.get("c") or {}
        if e.record.get("c") and c.get("source_sha256") == e.record["c"].get("source_sha256"):
            reviewed, reviewed_n = reviewed + size, reviewed_n + 1
    return {"c_test_verified_body_bytes": tested, "structural_lift_functions": structural_n,
            "structural_lift_body_bytes": structural, "reviewed_c_functions": reviewed_n,
            "reviewed_c_body_bytes": reviewed}
