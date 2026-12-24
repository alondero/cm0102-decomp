"""Calls of functions of Windows by their name: the compiler keeps the pointer of a function that is declared as imported in a register, but
loads any other pointer in memory anew for each call."""
from __future__ import annotations

import functools
import re

import match

CALL = re.compile(r"\(\*\(([\w ]+?\**) ?\((__stdcall |__cdecl )?\*\*\)\(([^()]*)\)\)g_([0-9a-f]{8})\)\(")


@functools.cache
def names() -> dict[int, str]:
    return {address: name for name, address in match.game().imports.items()}


def named(text: str) -> str:
    shapes: dict[str, set] = {}
    for m in CALL.finditer(text):
        shapes.setdefault(m[4], set()).add(m.groups()[:3])
    # one declaration has to do for all calls of a function
    chosen = {slot: (names()[int(slot, 16)], *next(iter(kinds))) for slot, kinds in shapes.items() if len(kinds) == 1 and int(slot, 16) in names()}
    if not chosen:
        return text
    text = CALL.sub(lambda m: f"{chosen[m[4]][0]}(" if m[4] in chosen else m[0], text)
    for slot, (name, ret, calling, given) in sorted(chosen.items()):
        line = f'extern "C" u8 g_{slot}[];'
        ours = f'extern "C" __declspec(dllimport) {ret} {calling or ""}{name}({given});'
        text = text.replace(line, ours if len(re.findall(rf"\bg_{slot}\b", text)) == 1 else f"{line}\n{ours}")
    return text
