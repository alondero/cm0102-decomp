"""Candidate selection for one native night run (ADR 0025): who is compared, and which accepted controls vouch for the run.

Candidates are the recovery/c sources without accepted C, plus the farm's input-bound sources (RUN/state.json
`input_needed`, read only). Controls are a fixed set of accepted functions whose current source still equals the
accepted hash; the run is valid evidence only while they match (cmre/native_receipt.py).
"""
from __future__ import annotations

import hashlib
import json
from pathlib import Path

from . import env

SCHEMA = "cmre-native-selection/1"
DEFAULT_CONTROLS = 40


def _sha(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def read_farm_state(path: Path) -> tuple[dict, str]:
    """(state, SHA-256 of its bytes). The farm run directory is only ever read."""
    data = Path(path).read_bytes()
    return json.loads(data.decode("utf-8")), _sha(data)


def _source_path(text: str, root: Path) -> Path:
    path = Path(text.replace("\\", "/"))
    return path if path.is_absolute() else root / path


def _row(va: int, source: Path, role: str, origin: str, bodies: dict) -> dict:
    return {"fn": f"fn_{va:08x}", "role": role, "origin": origin, "source": env.rel(source),
            "source_sha256": _sha(source.read_bytes()), "body_bytes": bodies.get(va, 0)}


def _eligible_control(va: int, tier: dict, root: Path) -> tuple[Path | None, str | None]:
    from . import hybrid
    source = _source_path(tier["source"], root)
    if not source.is_file():
        return None, "accepted source missing"
    data = source.read_bytes()
    if _sha(data) != tier["source_sha256"]:
        return None, "accepted source changed since acceptance"
    if hybrid.vm_only_reason(data.decode("utf-8", errors="replace"), x87_bridge=True):
        return None, "source needs a VM-only transport"
    return source, None


def make_selection(*, accepted: dict[int, dict], authored_sources: dict[int, Path], farm_state: dict | None,
                   root: Path, controls: int = DEFAULT_CONTROLS, control_ids=(), bodies: dict | None = None,
                   state_path: Path | None = None, state_sha256: str | None = None) -> dict:
    """The selection document. `accepted` maps va -> ledger C tier ({source, source_sha256});
    `authored_sources` maps va -> recovery/c source; `farm_state` is a parsed RUN/state.json."""
    bodies = bodies or {}
    skipped: dict[str, str] = {}
    pool = {}
    for va, tier in accepted.items():
        source, why = _eligible_control(va, tier, root)
        if source is None:
            skipped[f"fn_{va:08x}"] = why
        else:
            pool[va] = source
    if control_ids:
        chosen = [va for va in control_ids if va in pool]
        for va in control_ids:
            if va not in pool:
                skipped.setdefault(f"fn_{va:08x}", "not an eligible accepted function")
    else:  # fixed by name, independent of order or run
        chosen = sorted(pool, key=lambda va: _sha(f"fn_{va:08x}".encode()))[:max(0, controls)]
    candidates: dict[int, dict] = {}
    for va, source in sorted(authored_sources.items()):
        if va in accepted:
            skipped[f"fn_{va:08x}"] = "accepted C exists"
            continue
        candidates[va] = _row(va, Path(source), "candidate", "recovery/c", bodies)
    for name, entry in sorted(((farm_state or {}).get("input_needed") or {}).items()):
        va = int(name[3:], 16)
        if va in accepted:
            skipped[name] = "accepted C exists"
            continue
        source = _source_path(entry["source"], root)
        if not source.is_file():
            skipped[name] = "farm source missing"
            continue
        row = _row(va, source, "candidate", "farm-input-needed", bodies)
        if va in candidates:
            row["shadowed"] = str(authored_sources[va])  # the farm's live attempt wins over the recovery/c file
        candidates[va] = row
    control_rows = []
    for va in chosen:
        row = _row(va, pool[va], "control", "accepted", bodies)
        row["accepted_source_sha256"] = accepted[va]["source_sha256"]
        control_rows.append(row)
    return {"schema": SCHEMA, "address_convention": env.ADDRESS_CONVENTION,
            "farm_state": {"path": env.rel(state_path), "sha256": state_sha256} if state_path else None,
            "candidates": [candidates[va] for va in sorted(candidates)],
            "controls": sorted(control_rows, key=lambda r: r["fn"]), "skipped": dict(sorted(skipped.items()))}


def live_selection(*, farm_run: Path | None = None, controls: int = DEFAULT_CONTROLS, control_ids=()) -> dict:
    """The selection from the live ledger, recovery/c and (optionally) a farm run's state.json."""
    from . import inventory, ledger
    accepted = {e.va: e.record["c"] for e in ledger.cmre_entries() if e.record.get("c")}
    authored = {int(p.stem[3:], 16): p for p in env.C_DIR.glob("fn_*.c")}
    bodies = {va: f.body_bytes for va, f in inventory.load().functions.items()}
    state, digest, state_path = None, None, None
    if farm_run is not None:
        state_path = Path(farm_run) / "state.json"
        state, digest = read_farm_state(state_path)
    return make_selection(accepted=accepted, authored_sources=authored, farm_state=state, root=env.ROOT,
                          controls=controls, control_ids=control_ids, bodies=bodies, state_path=state_path,
                          state_sha256=digest)
