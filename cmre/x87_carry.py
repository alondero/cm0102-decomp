"""ADR 0024: a reviewed integer correction keeps a never-proven C tier's x87 operand status.

Two checks, both required:

1. A compiler-derived pre-check. Both sources are compiled to assembly with the gate's C flags at each level the
   gate builds. The x87 sequence of a file is every x87 instruction (a mnemonic starting with `f`) with its
   operands, the MXCSR/MMX state instructions (`ldmxcsr`, `stmxcsr`, `emms`), every instruction that names an SSE
   or MMX register (gcc moves 64-bit integers for `fildq` through `%xmm`, and any SSE floating code would appear
   there), every call other than a direct call to an original-code boundary (`cm_fn_*`), indirect calls included,
   and every instruction that reads the literal pool. A pool operand (`LCn`, `.LCn` on ELF) is replaced by its
   data, so a changed constant changes the sequence and a renumbered pool does not. At -O0 the sequences must be
   identical: every variable lives in its own frame slot, so an operand names its object. At -O2 they must be
   identical once the registers and numeric displacement of each memory operand are erased (symbols, scale,
   constants and pool data stay), because register allocation and spill placement move when integer code changes.
2. An independent review verdict, bound to the exact prior and candidate SHA-256 and to the SHA-256 of every shared
   header (`recovery/include/*`) the candidate compiles with, that the change alters no floating code: no floating
   operation, operand, constant, precision, helper, and no integer that only selects floating data or operations
   (a table base, a branch guarding floating code, a function pointer to a floating routine). The verdict names the change's authors (`translators`), and the reviewer must not be one of them (the
   ADR 0018 independence rule, applied to the change under review).

This carries a status forward; it proves nothing new. The tier's floating code stays exactly as unproven as the
accepted tier's was, and the ledger record says so.
"""
from __future__ import annotations

import hashlib
import json
import re
import tempfile
from pathlib import Path

from . import build, env

RULE = "ADR 0024"
REVIEW_SCHEMA = "cmre-x87-carry-review/1"
LEVELS = ("-O0", "-O2")
_INSN = re.compile(r"^\t([a-z][a-z0-9]*)\b[ \t]*(.*)$")
_LABEL = re.compile(r"^(\.?LC\d+):\s*$")
_DATA = re.compile(r"^\t\.(long|quad|double|float|byte|word|value|short|ascii|asciz|string|zero|space)\b")
_CALL_TARGET = re.compile(r"^_*(\w+)")
# -O2 only: a register-based memory operand keeps any symbol (a global or table base) but not its numeric
# displacement or registers, which register allocation and spill placement choose.
_DISPLACEMENT = re.compile(r"(?<![\w.$+-])-?\d+(?=\(%e[a-z]{2}[,)]|\(,%e[a-z]{2},)")
_REGISTERS = re.compile(r"\((%e[a-z]{2})?(,%e[a-z]{2})?(,\d)?\)")


def _erase_allocation(operands: str) -> str:
    operands = _DISPLACEMENT.sub("", operands)   # a missing displacement is displacement 0: both become N
    return _REGISTERS.sub(lambda f: "N(" + ("R" if f.group(1) else "") + (",R" if f.group(2) else "")
                          + (f.group(3) or "") + ")", operands)
_POOL_REF = re.compile(r"(?<![\w.])\.?LC\d+\b")
_VECTOR = re.compile(r"%[xy]?mm\d")
_FP_STATE = {"ldmxcsr", "stmxcsr", "vldmxcsr", "vstmxcsr", "emms"}   # floating state with no register operand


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
        if mnemonic.startswith("f") or mnemonic in _FP_STATE or _VECTOR.search(operands):
            pass   # x87, and SSE/MMX (gcc moves 64-bit integers for fildq through %xmm; SSE floating code too)
        elif mnemonic.startswith("call"):
            target = _CALL_TARGET.match(operands)
            if not operands.startswith("*") and target and target.group(1).startswith("cm_fn_"):
                continue   # a direct call to original code: its floating results reach the caller through x87
        elif not any(r.group() in pool for r in _POOL_REF.finditer(operands)):
            continue   # integer instructions count only when they read a literal-pool constant
        operands = _POOL_REF.sub(lambda r: f"[{pool.get(r.group(), r.group())}]", operands)
        if opt != "-O0":
            operands = _erase_allocation(operands)
        out.append(f"{mnemonic} {operands}".rstrip())
    return out


def digest(seq: list[str]) -> str:
    return hashlib.sha256("\n".join(seq).encode()).hexdigest()


def differences(prior: Path, candidate: Path) -> list[str]:
    """Why the two sources fail the pre-check ([] when they pass at every level)."""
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


def review_problems(review, *, fn: str, prior_sha256: str, candidate_sha256: str, includes: dict) -> list[str]:
    """Why `review` does not cover this exact change ([] when it does)."""
    from .coverage_policy import normalize_model

    if not isinstance(review, dict) or review.get("schema") != REVIEW_SCHEMA:
        return [f"the review is not a {REVIEW_SCHEMA} record"]
    problems = []
    reviewer = str(review.get("reviewer") or "").strip()
    translators = [str(t) for t in review.get("translators") or [] if str(t).strip()]
    if not translators:
        problems.append("the review must name every model or agent that wrote either source (translators)")
    if not reviewer or normalize_model(reviewer) in {normalize_model(t) for t in translators}:
        problems.append("the reviewer must be independent of every translator")
    items = [i for i in review.get("items") or [] if isinstance(i, dict) and i.get("function") == fn]
    if len(items) != 1:
        return problems + [f"the review must have exactly one item for {fn}"]
    item = items[0]
    if item.get("prior_sha256") != prior_sha256 or item.get("candidate_sha256") != candidate_sha256:
        problems.append("the review item is not bound to this accepted source and candidate (SHA-256)")
    if item.get("includes") != includes:
        problems.append("the review item is not bound to the shared headers the candidate compiles with "
                        "(includes: recovery/include path -> SHA-256)")
    if item.get("floating_change") is not False:
        problems.append("the review does not find the change free of floating code")
    if not str(item.get("evidence") or "").strip():
        problems.append("the review item quotes no evidence")
    return problems


def _shown(path: Path) -> str:
    try:
        return env.rel(path)
    except ValueError:
        return str(path)


def carry(candidate: Path, prior: Path, review_path: Path | None, accepted_c: dict | None,
          gate: dict) -> tuple[dict | None, str | None]:
    """(ledger operand_evidence record, None) when the accepted tier's status carries forward, else (None, why)."""
    if not accepted_c:
        return None, "x87 carry-forward needs an accepted C tier"
    held = accepted_c.get("operand_evidence")
    if held is not None and held.get("status") != "carried-forward":
        return None, ("x87 carry-forward is refused: the accepted tier has operand evidence "
                      f"({held.get('status')}); the candidate must prove its own")
    if review_path is None:
        return None, "x87 carry-forward needs an independent review verdict (--x87-carry-review)"
    try:
        prior_raw = prior.read_bytes()
        candidate_raw = candidate.read_bytes()
        review_raw = review_path.read_bytes()
    except OSError as exc:
        return None, f"x87 carry-forward cannot read its inputs: {exc}"
    prior_sha = env.digest_bytes(prior_raw)
    if prior_sha != accepted_c.get("source_sha256"):
        return None, "x87 carry-forward: the given accepted source is not the ledger's accepted C (SHA-256 differs)"
    if env.digest_bytes(candidate_raw) != gate.get("source_sha256"):
        return None, "x87 carry-forward: the candidate is not the source the gate tested"
    if _includes(accepted_c.get("source_dependencies")) != _includes(gate.get("source_dependencies")):
        return None, "x87 carry-forward: shared headers changed since the accepted tier"
    try:
        review = json.loads(review_raw)
    except ValueError as exc:
        return None, f"x87 carry-forward review is not JSON: {exc}"
    problems = review_problems(review, fn=candidate.stem, prior_sha256=prior_sha,
                               candidate_sha256=gate["source_sha256"],
                               includes=_includes(gate.get("source_dependencies")))
    if problems:
        return None, "x87 carry-forward review: " + "; ".join(problems)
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
    return {"status": "carried-forward", "rule": RULE, "proof": "none (the accepted tier had none)",
            "from_source_sha256": prior_sha, "x87_sequence_sha256": digests,
            "review": {"path": _shown(review_path), "sha256": env.digest_bytes(review_raw),
                       "reviewer": review["reviewer"]}}, None
