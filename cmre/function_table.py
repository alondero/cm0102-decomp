"""One table of numbers that can stand for the pinned inventory exports in a build.

What a build reads from the five exports is each function's address, size and noreturn flag, its body ranges, and the
data ranges; names, call lists and module candidates change no generated C (measured on the whole game, 2026-12-23).
The table holds those numbers and the hash of the executable they describe: no original byte, name or string.
The tracked cmre/function_table.tsv is that table: the product owner agreed to publish these three lists
(2026-12-23). `cmre function-table cmre/function_table.tsv` makes it again after an inventory revision; a build takes
it where the exports are absent. Any other tracked path is refused.

    cmre-function-table/1 <TAB> sha256 of the executable
    F <TAB> entry <TAB> bytes <TAB> noreturn 0|1 <TAB> start-end,... of the body, or -
    D <TAB> start <TAB> end
All numbers but the flag are hexadecimal.
"""
from __future__ import annotations

import re
import sys
from pathlib import Path

from . import env

SCHEMA = "cmre-function-table/1"
_HEX = "[0-9a-f]{1,8}"
_FUNCTION = re.compile(rf"F\t({_HEX})\t({_HEX})\t([01])\t(-|{_HEX}-{_HEX}(?:,{_HEX}-{_HEX})*)")
_DATA = re.compile(rf"D\t({_HEX})\t({_HEX})")


class TableError(Exception):
    pass


def render(target: str, functions: dict, bodies: dict, data) -> str:
    """`functions`: entry -> (bytes, noreturn); `bodies`: entry -> ((start, end), ...); `data`: (start, end) pairs."""
    lines = [f"{SCHEMA}\t{target}"]
    for va, (size, noreturn) in sorted(functions.items()):
        body = ",".join(f"{a:x}-{b:x}" for a, b in bodies.get(va, ())) or "-"
        lines.append(f"F\t{va:x}\t{size:x}\t{int(noreturn)}\t{body}")
    lines += [f"D\t{a:x}\t{b:x}" for a, b in sorted(data)]
    return "\n".join(lines) + "\n"


def _apart(ranges, what: str) -> None:
    ordered = sorted(ranges)
    if clash := next((b for a, b in zip(ordered, ordered[1:]) if b[0] < a[1]), None):
        raise TableError(f"{what} overlap at {clash[0]:#010x}")


def parse(text: str, target: str) -> tuple[dict, dict, tuple]:
    """(functions, bodies, data) of a table of the executable with hash `target`; TableError for anything else."""
    header, *lines = text.splitlines() or [""]
    schema, _, made_for = header.partition("\t")
    if schema != SCHEMA:
        raise TableError("this is not a function table this version reads")
    if made_for != target:
        raise TableError(f"the table describes another executable ({made_for}), not {target}")
    functions, bodies, data = {}, {}, []
    for number, line in enumerate(lines, 2):
        bad = TableError(f"line {number} of the table is not understood: {line!r}")
        if row := _FUNCTION.fullmatch(line):
            va, size = int(row[1], 16), int(row[2], 16)
            if va in functions:
                raise TableError(f"function {va:#010x} is listed twice")
            if not size:
                raise bad
            functions[va] = (size, row[3] == "1")
            if row[4] != "-":
                body = tuple(tuple(int(v, 16) for v in part.split("-")) for part in row[4].split(","))
                if any(a >= b for a, b in body):
                    raise bad
                bodies[va] = body
        elif (row := _DATA.fullmatch(line)) and int(row[1], 16) < int(row[2], 16):
            data.append((int(row[1], 16), int(row[2], 16)))
        else:
            raise bad
    if not functions:
        raise TableError("the table lists no function")
    _apart([span for body in bodies.values() for span in body], "function bodies")
    _apart(data, "data ranges")
    return functions, bodies, tuple(sorted(data))


def _exports():
    """The inventory as the pinned exports give it."""
    from . import inventory
    if not env.FUNCTIONS_TSV.exists() or not inventory._body_exports():
        raise TableError("the table is made from the pinned exports, body and data ranges included")
    return inventory.load()


def export(output: Path) -> int:
    """Write the table of this checkout's exports to `output`; return the number of functions."""
    from . import own_pe
    if Path(output).resolve() != env.FUNCTION_TABLE.resolve():
        try:
            own_pe.check_folders(Path(output).parent)
        except own_pe.OwnImageError as exc:
            raise TableError(str(exc)) from exc
    loaded = _exports()
    text = render(env.TARGET_SHA256, {va: (f.body_bytes, f.noreturn) for va, f in loaded.functions.items()},
                  loaded.bodies, loaded.data_ranges)
    parse(text, env.TARGET_SHA256)
    own_pe.write(Path(output), text.encode("ascii"))
    return len(loaded.functions)


def command(a) -> int:
    try:
        count = export(a.output)
    except (TableError, OSError) as exc:
        print(f"function-table: {exc}", file=sys.stderr)
        return 1
    print(f"ok  {count} functions in {a.output}")
    return 0


def add_commands(sub) -> None:
    p = sub.add_parser("function-table", help="write the numbers a build needs of the inventory exports")
    p.add_argument("output", type=Path)
    p.set_defaults(func=command)
