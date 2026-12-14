"""ADR 0024: carry a never-proven C tier's x87 operand status forward across a fix that changes no x87 code.

The comparison is compiler-derived. Both sources are compiled to assembly with the gate's C flags at each level
the gate builds. The x87 sequence of a file is every x87 instruction (a mnemonic starting with `f`) with its
operands, and every call to a symbol that is not an original-code boundary (`cm_fn_*`), such as a runtime or
floating helper. A floating literal operand (`LCn`, `.LCn` on ELF) is replaced by its literal-pool data, so a changed constant
changes the sequence and a renumbered pool does not. At -O0 the sequences must be identical. At -O2 they must be
identical once frame displacements (`N(%esp)`, `N(%ebp)`) are erased (a slot at displacement 0 included), because register allocation moves spills when
the integer code changes.

Preprocessing, macros, directive selection, line splices and implicit conversions are resolved by the compiler
before the comparison, so they need no rules here.
"""
from __future__ import annotations

import hashlib
import re
import tempfile
from pathlib import Path

from . import build, env

RULE = "ADR 0024"
LEVELS = ("-O0", "-O2")
_INSN = re.compile(r"^\t([a-z][a-z0-9]*)\b[ \t]*(.*)$")
_LABEL = re.compile(r"^(\.?LC\d+):\s*$")
_DATA = re.compile(r"^\t\.(long|quad|double|float|byte|word|value|short|ascii|asciz|string|zero|space)\b")
_CALL_TARGET = re.compile(r"^\*?_*(\w+)")
_FRAME = re.compile(r"(?<![\w)])-?\d*\((%esp|%ebp)\)")
_POOL_REF = re.compile(r"(?<![\w.])\.?LC\d+\b")


def assembly(source: Path, opt: str) -> str:
    with tempfile.TemporaryDirectory(prefix="x87-carry-") as d:
        out = Path(d) / "out.s"
        result = env.run_tool([env.tool("gcc"), "-m32", "-S", *build.c_flags(opt), str(source), "-o", str(out)])
        if result.returncode or not out.is_file():
            raise ValueError(f"{source.name} does not compile at {opt}: {(result.stderr or '')[-300:]}")
        return out.read_text(encoding="utf-8", errors="replace")


def _pool(text: str) -> dict[str, str]:
    pool, label = {}, None
    for line in text.splitlines():
        m = _LABEL.match(line)
        if m:
            label = m.group(1)
            pool[label] = ""
        elif label and _DATA.match(line):
            pool[label] += line.strip() + ";"
        elif line.strip() and not line.startswith("\t.align"):
            label = None
    return pool


def sequence(text: str, opt: str) -> list[str]:
    pool = _pool(text)
    out = []
    for line in text.splitlines():
        m = _INSN.match(line)
        if not m:
            continue
        mnemonic, operands = m.group(1), m.group(2).strip()
        if mnemonic.startswith("f"):
            pass
        elif mnemonic.startswith("call"):
            target = _CALL_TARGET.match(operands)
            if operands.startswith("*") or not target or target.group(1).startswith("cm_fn_"):
                continue
        else:
            continue
        operands = _POOL_REF.sub(lambda r: f"[{pool.get(r.group(), r.group())}]", operands)
        if opt != "-O0":
            operands = _FRAME.sub(r"N(\1)", operands)
        out.append(f"{mnemonic} {operands}".rstrip())
    return out


def digest(seq: list[str]) -> str:
    return hashlib.sha256("\n".join(seq).encode()).hexdigest()


def differences(prior: Path, candidate: Path) -> list[str]:
    """Why the two sources' x87 sequences differ ([] when they match at every level)."""
    out = []
    for opt in LEVELS:
        a, b = sequence(assembly(prior, opt), opt), sequence(assembly(candidate, opt), opt)
        if a == b:
            continue
        i = next((n for n, (x, y) in enumerate(zip(a, b)) if x != y), min(len(a), len(b)))
        x = a[i] if i < len(a) else "<end>"
        y = b[i] if i < len(b) else "<end>"
        out.append(f"x87 sequence differs at {opt} item {i}: accepted {x!r}, candidate {y!r}")
    return out


def _includes(dependencies) -> dict:
    files = (dependencies or {}).get("files", dependencies or {})
    return {k: v for k, v in files.items() if k.startswith("recovery/include/")}


def carry(candidate: Path, prior: Path, accepted_c: dict | None, gate: dict) -> tuple[dict | None, str | None]:
    """(ledger operand_evidence record, None) when the accepted tier's status carries forward, else (None, why)."""
    if not accepted_c:
        return None, "x87 carry-forward needs an accepted C tier"
    held = accepted_c.get("operand_evidence")
    if held is not None and held.get("status") != "carried-forward":
        return None, ("x87 carry-forward is refused: the accepted tier has operand evidence "
                      f"({held.get('status')}); the candidate must prove its own")
    try:
        prior_raw = prior.read_bytes()
    except OSError as exc:
        return None, f"x87 carry-forward cannot read the accepted source: {exc}"
    if env.digest_bytes(prior_raw) != accepted_c.get("source_sha256"):
        return None, "x87 carry-forward: the given accepted source is not the ledger's accepted C (SHA-256 differs)"
    if _includes(accepted_c.get("source_dependencies")) != _includes(gate.get("source_dependencies")):
        return None, "x87 carry-forward: shared headers changed since the accepted tier"
    with tempfile.TemporaryDirectory(prefix="x87-carry-prior-") as d:
        copy = Path(d) / candidate.name
        copy.write_bytes(prior_raw)
        try:
            problems = differences(copy, candidate)
            digests = {opt: digest(sequence(assembly(candidate, opt), opt)) for opt in LEVELS}
        except ValueError as exc:
            return None, f"x87 carry-forward: {exc}"
    if problems:
        return None, "x87 carry-forward refused: " + "; ".join(problems)
    return {"status": "carried-forward", "rule": RULE, "from_source_sha256": accepted_c["source_sha256"],
            "x87_sequence_sha256": digests}, None
