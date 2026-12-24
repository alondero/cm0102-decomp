"""A global that a source reads and writes only as one type is declared as that type: `g_... = 1;` and no `*(s32 *)g_... = 1;`."""
from __future__ import annotations

import functools
import re
from pathlib import Path

KINDS = "s8|u8|s16|u16|s32|u32|f32|f64|float|double"
DECLARED = re.compile(r'^extern "C" u8 (g_[0-9a-f]{8})\[\];$', re.M)


@functools.cache
def in_headers() -> frozenset[str]:
    here = Path(__file__).resolve().parent
    return frozenset(re.findall(r"\bg_[0-9a-f]{8}\b", "".join((here / name).read_text(encoding="utf-8") for name in ("match.h", "classes.h"))))


def globals_typed(text: str) -> str:
    kinds: dict[str, set] = {}
    for m in re.finditer(rf"\*\(({KINDS}) \*\)(g_[0-9a-f]{{8}})\b(?!\[)", text):
        kinds.setdefault(m[2], set()).add(m[1])
    named: dict[str, int] = {}
    for name in re.findall(r"\bg_[0-9a-f]{8}\b", text):
        named[name] = named.get(name, 0) + 1
    chosen = {}
    for name in DECLARED.findall(text):
        if name not in in_headers() and len(kind := kinds.get(name, ())) == 1:
            [kind] = kind
            if text.count(f"*({kind} *){name}") == named[name] - 1:         # all but its declaration: nobody takes its address
                chosen[name] = kind
    if not chosen:
        return text
    text = DECLARED.sub(lambda m: f'extern "C" {chosen[m[1]]} {m[1]};' if m[1] in chosen else m[0], text)
    return re.sub(rf"\*\((?:{KINDS}) \*\)(g_[0-9a-f]{{8}})\b", lambda m: m[1] if m[1] in chosen else m[0], text)
