"""Coverage bars below the default, each bound to the accepted evidence it admits (ADR 0018).

The gate's default bar is 0.6 (`difftest.DEFAULTS`). The top-level `min_coverage` hint is a
coordinator-only field (workers cannot set it) and applies to both tiers. This module is the
only writer of a lowered bar, and the rules are enforced on evidence, not on hints:

- `accept_blocker` (called by `cmre accept` and `farm-accept`, the only acceptance routes)
  refuses any tier whose gate coverage is below 0.6 unless a policy binds that exact input.
- `check` (run by `cmre verify`) refuses any accepted tier below 0.6 without a bound policy,
  and any lowered hint bar without a policy.

Bases:
- lifted, `structural-lift/1`: the round trip proves every decoded instruction re-encodes to the
  original. Refused when an uncovered instruction carries what that proof cannot cover (a
  rewritten in-function literal, a jump-table dispatch, an unresolved indirect jump, a
  position-dependent call) or when the region copies bytes verbatim that are evidently code or
  hold in-region addresses (a referenced data run with PC-relative control flow, an in-region
  pointer inside a data run).
- C, `reviewed-uncovered/1`, floor 0.4: an independent reviewer marked every original block the
  gate never executed as matching the exact C source.

A policy binds the tier's source digest, harness identity and effective gate inputs (options
and hints with the bar removed), so appended fixtures, a harness release or a new source make
it stale until it is re-derived. Once accepted C supersedes a lift, the lift ledger entry is a
preserved baseline: verify permits its historical harness to differ from the re-derived policy,
while revalidation still binds the current execution.
"""
from __future__ import annotations

import hashlib
import json
import math
from functools import cache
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


def _digest_json(value) -> str:
    return hashlib.sha256(json.dumps(value, sort_keys=True, default=str).encode()).hexdigest()


def _load(path: Path):
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except FileNotFoundError:
        return None


def hints_of(va: int) -> dict:
    return _load(env.HINTS_DIR / f"fn_{va:08x}.json") or {}


def inputs_digest(va: int, tier: str) -> str:
    """Effective gate inputs with the bar removed: what the uncovered set depends on."""
    from . import difftest, recover

    opts = dict(difftest.Options.for_function(va, tier=tier).__dict__)
    opts.pop("min_coverage", None)
    opts["hints"] = {k: v for k, v in opts["hints"].items() if k not in ("min_coverage", "auto", "notes")}
    if tier == "c":
        opts["inputs"] = recover.c_inputs(va)
    return _digest_json(opts)


def normalize_model(name: str) -> str:
    return name.strip().lower().split("#", 1)[0].rsplit("/", 1)[-1]


# --- structural evidence --------------------------------------------------------------------

def structural_obstacles(lifted, uncovered) -> list[str]:
    import capstone
    from capstone import x86_const as X

    out = [f"lift problem: {p}" for p in lifted.problems]
    for va in sorted(uncovered):
        ins = lifted.insns[va]
        why = ("rewritten in-function literal" if ins.substitutions else
               "jump-table dispatch" if ins.table_anchor is not None or ins.kind == "table_jmp" else
               "unresolved indirect jump" if ins.kind == "indirect_jmp" else
               "position-dependent call" if ins.kind == "call" and ins.target == ins.va + ins.size else None)
        if why:
            out.append(f"{va:#010x}: {why}")
    refs = {v for i in lifted.insns.values() for v in i.substitutions}
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    md.skipdata = True   # keep decoding past bytes that are not instructions
    for run in lifted.data:
        raw = bytes(run.raw)
        if run.va in refs:
            for ins in md.disasm(raw, run.va):
                if ins.id and ((ins.group(capstone.CS_GRP_CALL) or ins.group(capstone.CS_GRP_JUMP))
                               and ins.operands and ins.operands[0].type == X.X86_OP_IMM):
                    out.append(f"{run.va:#010x}: referenced data run decodes PC-relative control flow "
                               f"at {ins.address:#010x}; it may be code copied verbatim")
                    break
        for at, target in _rel32_branches(raw, run.va):
            if lifted.va <= target < lifted.region_end or target in _function_entries():
                out.append(f"{run.va:#010x}: data run bytes at {at:#010x} decode as a relative branch to "
                           f"{target:#010x}; it may be code copied verbatim")
                break
        for k in range(len(raw) - 3):
            value = int.from_bytes(raw[k:k + 4], "little")
            if lifted.va <= value < lifted.region_end:
                out.append(f"{run.va + k:#010x}: data run holds in-region address {value:#010x}, "
                           "which relocation does not rewrite")
                break
    return out


def _rel32_branches(raw: bytes, base: int):
    """Every byte offset that reads as call/jmp/jcc rel32, whatever a linear decode would make of it."""
    for k in range(len(raw)):
        if raw[k] in (0xE8, 0xE9) and k + 5 <= len(raw):
            yield base + k, (base + k + 5 + int.from_bytes(raw[k + 1:k + 5], "little", signed=True)) & 0xFFFFFFFF
        elif raw[k] == 0x0F and k + 6 <= len(raw) and 0x80 <= raw[k + 1] <= 0x8F:
            yield base + k, (base + k + 6 + int.from_bytes(raw[k + 2:k + 6], "little", signed=True)) & 0xFFFFFFFF


@cache
def _function_entries() -> frozenset[int]:
    from . import inventory

    return frozenset(inventory.load().functions)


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
    if not reviewer or normalize_model(reviewer) in {normalize_model(t) for t in translators}:
        problems.append("the reviewer must be independent of every translator")
    want = {b["start"] for b in packet.get("blocks", [])}
    got = {b.get("start"): b for b in review.get("blocks", [])}
    ok = {s for s, b in got.items() if b.get("verdict") == "ok" and str(b.get("c_lines", "")).strip()}
    if not want or want != set(got) or want != ok:
        problems.append("review must mark every uncovered block ok with its C lines "
                        f"(missing or not ok: {sorted(want - ok)[:8]}, unknown: {sorted(set(got) - want)[:8]})")
    return problems


def tested_fraction(record: dict) -> float | None:
    values = [v["coverage"] for v in ((record.get("c") or {}).get("validation") or {}).values()
              if isinstance(v, dict) and "coverage" in v]
    return min(values) if values else None


def lifted_coverage(record: dict) -> float | None:
    return ((record.get("lifted") or {}).get("validation") or {}).get("coverage")


# --- binding rules --------------------------------------------------------------------------

def _includes(dependencies) -> dict | None:
    """The shared headers a C build read. The translation unit itself is bound by source_sha256;
    its own entry and the preprocessed digests name it by path, so a candidate reviewed in RUN/src
    and accepted from recovery/c has the same includes but different raw records."""
    if not isinstance(dependencies, dict):
        return None
    files = dependencies.get("files", dependencies)   # raw c_dependencies() or the flat report/ledger dict
    return {k: v for k, v in files.items() if k.startswith("recovery/include/")}


def _c_profiles(builds) -> set:
    return {b.get("profile") for b in builds if isinstance(b, dict)}


def _binding_problems(va: int, tier: str, entry: dict | None, *, source_sha256: str, harness_sha256: str,
                      coverage: float, dependencies: dict | None = None, profiles: set | None = None,
                      inputs: bool = True, harness: bool = True) -> list[str]:
    """Why `entry` does not admit this tier input at this coverage ([] when it does).

    `inputs=False` checks accepted evidence: hints that change after acceptance (the input lane
    adding fixtures) are revalidation's concern, and the refresh goes through `accept_blocker`."""
    basis = STRUCTURAL if tier == "lifted" else REVIEWED
    if not entry or entry.get("basis") != basis:
        return [f"{tier} coverage {coverage} is below {DEFAULT} without a {basis} policy"]
    problems = []
    if entry.get("source_sha256") != source_sha256:
        problems.append(f"{tier} source differs from the one the policy was derived for")
    if harness and entry.get("harness_sha256") != harness_sha256:
        problems.append(f"{tier} harness identity differs from the policy's; re-derive the policy")
    if inputs and entry.get("inputs_sha256") != inputs_digest(va, tier):
        problems.append(f"{tier} gate inputs (hints/options) changed since the policy was derived")
    if not isinstance(entry.get("floor"), (int, float)) or entry["floor"] > coverage + 1e-9:
        problems.append(f"{tier} coverage {coverage} is below the policy floor {entry.get('floor')}")
    if tier == "c":
        if entry.get("floor", 0) < C_FLOOR:
            problems.append(f"C policy floor {entry.get('floor')} is below {C_FLOOR}")
        if dependencies is not None and _includes(entry.get("source_dependencies")) != _includes(dependencies):
            problems.append("C source dependencies changed since the review")
        if profiles is not None and profiles != {entry.get("profile")}:
            problems.append(f"C comparison profile {sorted(map(str, profiles))} differs from the reviewed "
                            f"{entry.get('profile')!r}")
        problems.extend(_review_entry_problems(entry))
    return problems


def _review_entry_problems(entry: dict) -> list[str]:
    review = entry.get("review") or {}
    problems = review_problems({"blocks": entry.get("blocks") or []}, review,
                               reviewer=review.get("reviewer", ""), translators=list(review.get("translators") or []))
    path = env.ROOT / review.get("path", "") if review.get("path") else None
    if path is None or not path.is_file():
        problems.append("retained review verdict is missing")
    elif hashlib.sha256(path.read_bytes()).hexdigest() != review.get("verdict_sha256"):
        problems.append("retained review verdict changed")
    return problems


def pass_coverage(tier: str, report: dict) -> float | None:
    """The coverage a passing gate report was accepted at (lowest build for C), else None."""
    if report.get("status") != "pass":
        return None
    if tier == "lifted":
        return (report.get("difftest") or {}).get("coverage")
    builds = [b.get("difftest") for b in (report.get("builds") or {}).values()]
    if not builds or any(b is None for b in builds):
        return None
    return min(b["coverage"] for b in builds)


def accept_blocker(va: int, tier: str, report: dict) -> str | None:
    """Refuse a gate pass below the default bar unless a policy binds this exact input."""
    coverage = pass_coverage(tier, report)
    if coverage is None or coverage >= DEFAULT:
        return None
    deps = report.get("source_dependencies") if tier == "c" else None
    profiles = _c_profiles(b["difftest"] for b in report["builds"].values()) if tier == "c" else None
    entry = (_load(policy_path(va)) or {}).get(tier)
    problems = _binding_problems(va, tier, entry, source_sha256=report.get("source_sha256"),
                                 harness_sha256=report.get("harness_sha256"), coverage=coverage,
                                 dependencies=deps, profiles=profiles)
    return ("BLOCKER: " + "; ".join(problems) + " (ADR 0018)") if problems else None


def accept(va: int, *args, inference: bool = False, request=None, **kwargs) -> tuple[bool, dict]:
    """The one route to recover's ledger writers; arguments pass through to `recover.accept` unchanged.

    The gate itself refuses coverage below the hint bar, and only this module lowers that bar, so
    an unbound pass below the default is possible only when the bar is already lowered. Then the
    gate runs first (cached by input, so the acceptance that follows reuses it) and the policy
    must bind its result.
    """
    from . import recover

    tier = "c" if request is not None else (args[0] if args else kwargs.get("tier", "lifted"))
    # The raw top-level hint is the effective bar for both tiers (c_hints cannot carry it);
    # reading it avoids validating every fixture a second time per acceptance.
    if hints_of(va).get("min_coverage", DEFAULT) < DEFAULT:
        report = (recover.test_c(va, profile=kwargs.get("profile")) if tier == "c" else recover.test_lifted(va))
        blocked = accept_blocker(va, tier, report)
        if blocked:
            return False, {"status": "coverage-policy-needed", "detail": blocked}
    if request is not None:
        return recover.accept_farm(va, request)
    if inference:
        return recover.accept_with_inference(va)
    return recover.accept(va, *args, **kwargs)


def check() -> list[str]:
    problems = []
    names = {p.stem for p in env.HINTS_DIR.glob("fn_*.json")} | {p.stem for p in env.LEDGER_DIR.glob("fn_*.json")}
    if policy_dir().exists():
        names |= {p.stem for p in policy_dir().glob("fn_*.json")}
    for name in sorted(names):
        va = int(name[3:], 16)
        hints = hints_of(va)
        record = _load(env.LEDGER_DIR / f"{name}.json") or {}
        policy = _load(policy_path(va))
        if policy is not None and (policy.get("schema") != SCHEMA or policy.get("va") != f"{va:#010x}"):
            problems.append(f"{name}: coverage policy has schema {policy.get('schema')!r} / va {policy.get('va')!r}")
            continue
        policy = policy or {}
        if "min_coverage" in (hints.get("c_hints") or {}):
            problems.append(f"{name}: c_hints cannot carry min_coverage; the bar is top-level only")
        bar = hints.get("min_coverage", DEFAULT)
        floors = [e.get("floor") for e in (policy.get("lifted"), policy.get("c")) if e]
        if bar < DEFAULT and bar not in floors:
            problems.append(f"{name}: hint bar {bar} is below {DEFAULT} without a policy at that floor")
        lifted, c = record.get("lifted"), record.get("c")
        cov = lifted_coverage(record)
        if lifted and cov is not None and cov < DEFAULT:
            problems.extend(f"{name}: {p}" for p in _binding_problems(
                va, "lifted", policy.get("lifted"), source_sha256=lifted.get("source_sha256"),
                harness_sha256=lifted.get("harness_sha256"), coverage=cov, inputs=False,
                harness=c is None))
            if bar > cov:
                problems.append(f"{name}: accepted lift coverage {cov} is above its hint bar {bar}; "
                                "revalidation would fail")
        cov = tested_fraction(record)
        if c and cov is not None and cov < DEFAULT:
            problems.extend(f"{name}: {p}" for p in _binding_problems(
                va, "c", policy.get("c"), source_sha256=c.get("source_sha256"),
                harness_sha256=c.get("harness_sha256"), coverage=cov,
                dependencies=c.get("source_dependencies"),
                profiles=_c_profiles((c.get("validation") or {}).values()), inputs=False))
            if bar > cov:
                problems.append(f"{name}: accepted C coverage {cov} is above its hint bar {bar}; "
                                "revalidation would fail")
    return problems


# --- writers (coordinator only) -------------------------------------------------------------

def _write(va: int, tier: str, entry: dict | None) -> None:
    """Write the policy entry and the hint bar together, validating the hint first."""
    from . import coordination, difftest, ledger

    path, hint_path = policy_path(va), env.HINTS_DIR / f"fn_{va:08x}.json"
    with coordination.writer():
        data = _load(path) or {"schema": SCHEMA, "va": f"{va:#010x}", "adr": "0018"}
        if entry is None:
            data.pop(tier, None)
        else:
            data[tier] = entry
        floors = [e["floor"] for e in (data.get("lifted"), data.get("c")) if e]
        hints = _load(hint_path) or {}
        hints.pop("auto", None)   # the coordinator owns this hint now
        if floors:
            hints["min_coverage"] = min(floors)
        else:
            hints.pop("min_coverage", None)
        difftest.validate_hints(hints)
        ledger.write_json(hint_path, hints)
        if data.get("lifted") or data.get("c"):
            path.parent.mkdir(parents=True, exist_ok=True)
            ledger.write_json(path, data)
        else:
            path.unlink(missing_ok=True)


def _replay(va: int, lifted, opts, gate: dict) -> tuple[set[int], float]:
    """Full uncovered set from an original-only replay of the gate's cases, cross-checked."""
    from . import screen

    observed = screen.observe(va, lifted, opts)
    if round(observed["coverage"], 4) != gate["coverage"] or observed["uncovered"][:40] != gate["uncovered"]:
        raise ValueError(f"original-only replay (coverage {observed['coverage']:.4f}) differs from the gate "
                         f"({gate['coverage']}); refuse rather than bind a different case set")
    return {int(x, 16) for x in observed["uncovered"]}, observed["coverage"]


def lift_policy(va: int, *, write: bool = False) -> dict:
    from . import difftest, lift, recover

    lifted = lift.discover(va)
    report = recover.test_lifted(va)
    gate = report.get("difftest") or {}
    lowered = report["status"] == "pass" and gate.get("coverage", 1) < DEFAULT   # re-deriving a lowered bar
    if not (report["status"] == "low-coverage" or lowered) or gate.get("mismatches"):
        return {"status": "refused", "detail": f"lift gate status is {report['status']} at coverage "
                f"{gate.get('coverage')}; only a lift below {DEFAULT} with zero mismatches is eligible"}
    opts = difftest.Options.for_function(va)
    if gate.get("inconclusive", 0) >= opts.cases / 2:
        return {"status": "refused", "detail": f"{gate['inconclusive']} inconclusive cases"}
    uncovered, coverage = _replay(va, lifted, opts, gate)
    obstacles = structural_obstacles(lifted, uncovered)
    floor = floor_of(coverage)
    if obstacles or floor <= 0:
        return {"status": "refused", "detail": obstacles[:20] or "no instruction executed"}
    entry = {"basis": STRUCTURAL, "floor": floor, "coverage": round(coverage, 6),
             "source_sha256": report["source_sha256"], "harness_sha256": report["harness_sha256"],
             "inputs_sha256": inputs_digest(va, "lifted"), "uncovered_sha256": digest_vas(uncovered),
             "uncovered_insns": len(uncovered), "uncovered_bytes": sum(lifted.insns[v].size for v in uncovered)}
    if write:
        _write(va, "lifted", entry)
    return {"status": "written" if write else "eligible", "policy": entry}


def _packet_dir(va: int, data: dict) -> Path:
    return env.ANALYSIS / PACKETS / f"fn_{va:08x}" / f"{data['source_sha256'][:12]}-{data['uncovered_sha256'][:12]}"


def packet(va: int, *, write: bool = True, source: Path | None = None) -> dict:
    """Review packet for the canonical C, or for `source` (a candidate the farm kept in RUN/src)."""
    from . import difftest, lift, recover, screen

    lifted = lift.discover(va)
    report = recover.test_c(va, source=source)
    builds = report.get("builds") or {}
    reasons = list(report.get("problems") or [])
    dts = [b.get("difftest") for b in builds.values()]
    if len(builds) < 2 or any(dt is None for dt in dts):
        reasons.append("every optimisation level must build and run")
    for dt in filter(None, dts):
        if (dt["mismatches"] or dt["inconclusive"] >= dt["cases"] / 2
                or dt.get("code_as_data_cases", 0) > difftest.CODE_AS_DATA_LIMIT * dt["cases"]):
            reasons.append("the C gate must fail on coverage alone (mismatch, inconclusive or code-as-data found)")
    if reasons:
        return {"status": "refused", "detail": sorted(set(reasons))}
    coverage = min(dt["coverage"] for dt in dts)
    profiles = _c_profiles(dts)
    if len(profiles) != 1:
        return {"status": "refused", "detail": f"optimisation levels used different profiles {sorted(map(str, profiles))}"}
    if not C_FLOOR <= coverage < DEFAULT:
        return {"status": "refused", "detail": f"C coverage {coverage} is outside [{C_FLOOR}, {DEFAULT})"}
    _, opts = screen.current_identity(va)
    uncovered = raw = None
    for dt in dts:
        got, raw = _replay(va, lifted, opts, dt)
        if uncovered is not None and got != uncovered:
            raise ValueError("optimisation levels saw different original coverage")
        uncovered = got
    rows = blocks(lifted, uncovered)
    listing = [f"{'*' if v in uncovered else ' '} {v:#010x}  {lifted.insns[v].mnemonic} {lifted.insns[v].op_str}".rstrip()
               for v in sorted(lifted.insns)]
    data = {"schema": "cmre-coverage-review-packet/1", "fn": f"fn_{va:08x}", "source": report["source"],
            "source_sha256": report["source_sha256"], "harness_sha256": report["harness_sha256"],
            "source_dependencies": report["source_dependencies"], "inputs_sha256": inputs_digest(va, "c"),
            "profile": next(iter(profiles)),
            "coverage": coverage, "floor": floor_of(raw), "uncovered_sha256": digest_vas(uncovered), "blocks": rows}
    if write:
        directory = _packet_dir(va, data)
        directory.mkdir(parents=True, exist_ok=True)
        (directory / "packet.json").write_text(json.dumps(data, indent=1), encoding="utf-8")
        source = (env.ROOT / report["source"]).read_text(encoding="utf-8")
        (directory / "packet.md").write_text(_brief(data, listing, source), encoding="utf-8")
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


def farm_translators(va: int) -> set[str]:
    """Models the farm recorded as attempting this function (any run directory)."""
    names = set()
    for state in (env.ANALYSIS / "cmre/farm").glob("*/state.json"):
        try:
            attempts = json.loads(state.read_text(encoding="utf-8")).get("attempts", {}).get(f"fn_{va:08x}")
        except (OSError, ValueError):
            continue
        for row in attempts if isinstance(attempts, list) else (attempts or {}).get("history", []) or []:
            model = row.get("model") if isinstance(row, dict) else None
            if model:
                names.add(model)
    return names


def bind(va: int, review_path: Path, *, reviewer: str, translators: list[str], source: Path | None = None) -> dict:
    current = packet(va, write=False, source=source)
    if current["status"] != "packet":
        return current
    directory = _packet_dir(va, current)
    saved = directory / "packet.json"
    review_raw = Path(review_path).read_bytes()
    review = json.loads(review_raw)
    every = sorted(set(translators) | farm_translators(va))
    problems = review_problems(current, review, reviewer=reviewer, translators=every)
    if not saved.exists():
        problems.append("no packet for the current C source and uncovered set; run `coverage-policy packet` first")
    if problems:
        return {"status": "refused", "detail": problems}
    by_start = {b["start"]: b for b in review["blocks"]}
    retained = directory / "review.json"
    entry = {"basis": REVIEWED, "floor": current["floor"], "coverage": current["coverage"],
             **{k: current[k] for k in ("source_sha256", "harness_sha256", "source_dependencies",
                                        "inputs_sha256", "profile", "uncovered_sha256", "blocks")},
             "review": {"reviewer": reviewer, "translators": every, "verdict": "ok",
                        "blocks": [{k: by_start[b["start"]].get(k) for k in ("start", "verdict", "c_lines", "note")}
                                   for b in current["blocks"]],
                        "packet_sha256": env.digest(saved), "verdict_sha256": hashlib.sha256(review_raw).hexdigest(),
                        "path": env.rel(retained)}}
    retained.write_bytes(review_raw)
    _write(va, "c", entry)
    return {"status": "written", "policy": env.rel(policy_path(va)), "floor": current["floor"]}


def remove(va: int, tier: str) -> dict:
    """Drop a policy entry; refused while an accepted tier below the default still depends on it."""
    record = _load(env.LEDGER_DIR / f"fn_{va:08x}.json") or {}
    coverage = lifted_coverage(record) if tier == "lifted" else tested_fraction(record)
    if record.get(tier) and coverage is not None and coverage < DEFAULT:
        return {"status": "refused", "detail": f"accepted {tier} tier at coverage {coverage} depends on this policy"}
    _write(va, tier, None)
    return {"status": "written", "removed": tier}


def summary(records, body) -> dict:
    """Status figures: gate-covered C bytes and bytes accepted under each basis."""
    tested = structural = reviewed = 0
    structural_n = reviewed_n = 0
    for e in records:
        size = body(e)
        fraction = tested_fraction(e.record)
        if fraction is not None:
            tested += round(size * fraction)
            if fraction < DEFAULT:
                reviewed, reviewed_n = reviewed + size, reviewed_n + 1
        cov = lifted_coverage(e.record)
        if cov is not None and cov < DEFAULT:
            structural, structural_n = structural + size, structural_n + 1
    return {"c_test_verified_body_bytes": tested, "structural_lift_functions": structural_n,
            "structural_lift_body_bytes": structural, "reviewed_c_functions": reviewed_n,
            "reviewed_c_body_bytes": reviewed}
