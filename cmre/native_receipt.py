"""Hash-bound native run receipts (ADR 0025 rule 6, P-NATIVE-LIVE).

One JSON per run binds what the run was: the exe, build manifest file, every compared source, hints, compiler flags,
harness identity, the driver scripts, the supplied game files and the scenario inputs (save, steps), and holds the
per-function, per-case results. A run is valid evidence only if the run itself was clean and every accepted control
function that was exercised matched, or is listed as a confirmed open defect. The receipt carries hashes and small
field diffs only: raw memory dumps stay in the local run report, which the receipt names by SHA-256.
"""
from __future__ import annotations

import copy
import hashlib
import json
from datetime import datetime, timezone
from pathlib import Path

from . import env

SCHEMA = "cmre-native-receipt/1"
CLEAN_OUTCOMES = {"deadline", "detached", "exited"}


def _sha_file(path) -> str | None:
    path = Path(path)
    return hashlib.sha256(path.read_bytes()).hexdigest() if path.is_file() else None


def _resolve(text: str) -> Path:
    path = Path(text)
    return path if path.is_absolute() else env.ROOT / path


def seal(receipt: dict) -> str:
    body = {k: v for k, v in receipt.items() if k != "receipt_sha256"}
    return hashlib.sha256(json.dumps(body, sort_keys=True, separators=(",", ":")).encode("utf-8")).hexdigest()


def scrub_examples(examples) -> list:
    """Diff examples without game memory: register and event diffs stay as they are, memory bytes become hashes."""
    out = []
    for diffs in examples or ():
        row = []
        for d in diffs:
            d = dict(d)
            if "mem" in d:
                for side in ("A", "B"):
                    if side in d:
                        d[side] = hashlib.sha256(str(d[side]).encode()).hexdigest()[:16]
            row.append(d)
        out.append(row)
    return out


def _verdict(r: dict) -> str:
    if r.get("mismatch"):
        return "mismatch"
    return "matched" if r.get("match") else "unexercised"


def game_files(directory: Path, patterns=("*.dll", "*.exe")) -> dict[str, str]:
    """SHA-256 of the supplied game directory's executables and DLLs (top level), keyed by name."""
    out = {}
    for pattern in patterns:
        for path in sorted(Path(directory).glob(pattern)):
            out[path.name] = hashlib.sha256(path.read_bytes()).hexdigest()
    return out


def build(report: dict, manifest: dict, *, manifest_sha256: str, harness: str, run_report_sha256: str,
          defects: dict[str, str] | None = None, min_controls: int = 1, drivers: dict[str, str] | None = None,
          game: dict[str, str] | None = None, coverage_sha256: str | None = None, now: str | None = None) -> dict:
    defects = dict(defects or {})
    rows = {c["fn"]: c for c in manifest["candidates"]}
    functions = []
    for fn, r in sorted(report["results"].items()):
        c = rows[fn]
        functions.append({
            "fn": fn, "role": c.get("role", "candidate"), "source": c["source"], "source_sha256": c["source_sha256"],
            "accepted_source_sha256": c.get("accepted_source_sha256"), "hints": c.get("hints"),
            "hints_sha256": c.get("hints_sha256"), "returns": c["returns"], "verdict": _verdict(r),
            "calls": r["calls"], "compared": r["compared"], "match": r["match"], "mismatch": r["mismatch"],
            "external": r["external"], "aborted": r["aborted"], "not_compared": dict(r["not_compared"]),
            "native_insns": r.get("native_insns"), "denominator_sha256": r.get("denominator_sha256"),
            "cases": [{k: v for k, v in case.items() if k != "covered"} for case in r.get("cases", ())],
            "examples": scrub_examples(r.get("examples"))})
    receipt = {
        "schema": SCHEMA, "address_convention": env.ADDRESS_CONVENTION,
        "created": now or datetime.now(timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
        "target_sha256": manifest["target_sha256"], "exe_sha256": report["exe_sha256"],
        "manifest_output_sha256": manifest["output_sha256"], "manifest_sha256": manifest_sha256,
        "run_report_sha256": run_report_sha256, "coverage_sha256": coverage_sha256, "harness_digest": harness,
        "build_harness_digest": manifest.get("harness_digest"), "opt": manifest.get("opt"),
        "c_flags": manifest.get("c_flags"), "toolchain": manifest.get("toolchain"),
        "x87_bridge_header_sha256": manifest.get("x87_bridge_header_sha256"),
        "drivers": dict(drivers or {}), "game_files": dict(game or {}), "inputs": dict(report.get("inputs", {})),
        "dll_guard": bool(report.get("dll_guard")), "outcome": report["outcome"], "disabled": report.get("disabled"),
        "corrupted": report.get("corrupted"), "accepted_defects": defects, "min_controls": min_controls,
        "functions": functions}
    receipt["valid"], receipt["reasons"] = judge(receipt, report)
    receipt["acceptance_eligible"] = bool(receipt["valid"] and receipt["dll_guard"]
                                          and all(f["denominator_sha256"] for f in functions
                                                  if f["role"] == "candidate" and f["compared"]))
    receipt["receipt_sha256"] = seal(receipt)
    return receipt


def judge(receipt: dict, report: dict | None = None) -> tuple[bool, list[str]]:
    """(valid, reasons). Re-derived by the verifier from the receipt's own fields."""
    reasons = []
    if receipt["manifest_output_sha256"] != receipt["exe_sha256"]:
        reasons.append("the run's exe is not the built exe")
    if receipt["outcome"].get("kind") not in CLEAN_OUTCOMES:
        reasons.append(f"run outcome {receipt['outcome'].get('kind')}")
    if receipt.get("corrupted"):
        reasons.append(f"run corrupted: {receipt['corrupted']}")
    if receipt.get("disabled"):  # sampling stopped mid-run: a run that did not finish as planned is void
        reasons.append(f"run disabled mid-run: {receipt['disabled']}")
    if report is not None:
        if report.get("restore_failures"):
            reasons.append("memory restore failures")
        if report.get("unbound"):
            reasons.append("unbound inputs: " + ", ".join(report["unbound"]))
    for name in ("save", "steps"):
        if name not in receipt["inputs"]:
            reasons.append(f"input {name} is not bound")
    defects = receipt.get("accepted_defects", {})
    exercised = 0
    for f in receipt["functions"]:
        if f["role"] != "control":
            continue
        if f["mismatch"] and f["fn"] not in defects:
            reasons.append(f"control {f['fn']} mismatched on {f['mismatch']} of {f['compared']} compared samples")
        elif f["match"]:
            exercised += 1
    if exercised < receipt.get("min_controls", 1):
        reasons.append(f"no control exercised enough: {exercised} matched, {receipt.get('min_controls', 1)} required")
    return not reasons, reasons


def verify(receipt: dict, *, harness: str, exe: Path | None = None, root: Path | None = None) -> list[str]:
    """Problems with a receipt: tampering, a changed source, hints, exe or harness, or an inconsistent verdict."""
    problems = []
    if receipt.get("schema") != SCHEMA:
        problems.append(f"unknown receipt schema {receipt.get('schema')}")
    if seal(receipt) != receipt.get("receipt_sha256"):
        problems.append("receipt hash does not match its contents (receipt altered)")
    valid, reasons = judge(receipt)
    if valid != receipt["valid"]:
        problems.append(f"receipt valid={receipt['valid']} but its fields give valid={valid}")
    for f in receipt["functions"]:
        total = f["match"] + f["mismatch"]
        if total != f["compared"] or f["verdict"] != _verdict(f):
            problems.append(f"{f['fn']}: verdict and counts disagree")
        path = _resolve(f["source"]) if root is None else root / f["source"]
        if Path(f["source"]).is_absolute():
            path = Path(f["source"])
        if _sha_file(path) != f["source_sha256"]:
            problems.append(f"{f['fn']}: source {f['source']} differs from the receipt")
        if f.get("hints"):
            hints = Path(f["hints"]) if Path(f["hints"]).is_absolute() else _resolve(f["hints"])
            if _sha_file(hints) != f.get("hints_sha256"):
                problems.append(f"{f['fn']}: hints differ from the receipt")
        accepted = f.get("accepted_source_sha256")
        if f["role"] == "control" and accepted and accepted != f["source_sha256"]:
            problems.append(f"{f['fn']}: control source is not the accepted source")
    if receipt["harness_digest"] != harness:
        problems.append(f"harness digest changed: receipt {receipt['harness_digest']}, now {harness}")
    if exe is not None and _sha_file(exe) != receipt["exe_sha256"]:
        problems.append("exe differs from the receipt")
    return problems


def write(receipt: dict, path: Path) -> None:
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(receipt, indent=1) + "\n", encoding="utf-8", newline="\n")


def read(path: Path) -> dict:
    return json.loads(Path(path).read_text(encoding="utf-8"))
