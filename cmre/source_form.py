"""Classify accepted C sources as readable or mechanical (ADR 0019).

Mechanical C passes the same differential gate but models the original machine
instead of expressing its logic: general registers as variables, flag operands,
a stack byte array and a label per basic block, or inline-assembly adapters.
It is buildable source (it counts toward accepted C and a standalone build)
but not readable source, so `cmre status` reports it apart.

Classification never trusts a missing declaration: a source is mechanical when
it says so (`cmre-form: mechanical`) or when the detector finds machine-state
modelling in code, outside comments and string literals. A source that cannot
be read is never counted as readable.
"""
from __future__ import annotations

import re
from pathlib import Path

READABLE = "readable"
MECHANICAL = "mechanical"

MARKER = re.compile(r"cmre-form:\s*mechanical\b")
REGISTERS = ("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp", "esp")
# Fastcall/thiscall translations legitimately name one or two parameters after
# their registers; five or more distinct names is whole register-file modelling.
REGISTER_THRESHOLD = 5
_REGISTER_USE = re.compile(r"(?<![\w.>])(" + "|".join(REGISTERS) + r")\b")
_ASM = re.compile(r"\b(?:__asm__|__asm|asm)\b")  # any inline assembly is not readable C
_CODE_TOKENS = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)


def _code(text: str) -> str:
    """Source with comments and string/character literals blanked."""
    return _CODE_TOKENS.sub(lambda m: " " if m.group(0)[0] in "/" else '""', text)


def classify(text: str) -> str:
    if MARKER.search(text):
        return MECHANICAL
    code = _code(text)
    if _ASM.search(code):
        return MECHANICAL
    if len(set(_REGISTER_USE.findall(code))) >= REGISTER_THRESHOLD:
        return MECHANICAL
    return READABLE


def classify_path(path: Path) -> str:
    try:
        return classify(Path(path).read_text(encoding="utf-8", errors="replace"))
    except OSError:
        return MECHANICAL


def summary(records, body) -> dict:
    """Readable and mechanical accepted C, by function count and inventory body bytes."""
    from . import env

    counts = {READABLE: [0, 0], MECHANICAL: [0, 0]}
    for e in records:
        accepted = e.record.get("c")
        if not accepted:
            continue
        source = Path(accepted.get("source", ""))
        if not source.is_absolute():
            source = env.ROOT / source
        row = counts[classify_path(source)]
        row[0] += 1
        row[1] += body(e)
    return {"mechanical_c_functions": counts[MECHANICAL][0], "mechanical_c_body_bytes": counts[MECHANICAL][1],
            "readable_c_functions": counts[READABLE][0], "readable_c_body_bytes": counts[READABLE][1]}
