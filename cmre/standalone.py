"""A built game whose .text holds no original byte (epic E9): `hybrid build --own-tables FLOWS`.

The rebuilt functions still read tables that lie between the original's functions: switch tables and byte indexes. The
recompiler names each such address in its C (`cm_table_<va>`, cpurec.TABLE_NAME). An ordinary build defines the name
as the address itself. This build compiles the sources with `TABLE_DEFINE`, which makes it a symbol, links a copy of
the tables into its own section and binds the symbols there. Then every byte of .text except the entry jumps the
build wrote becomes int3.

A table is the whole run of bytes around the named address that no recompiled flow decodes as an instruction, so its
length needs no guess. A name outside every such run is placed only if a run starts or ends close by and holds exactly
the switch targets the C lists (memcpy's tables: one is indexed from 1, one downwards from its end). Anything else
refuses the build. The table object holds bytes of the user's executable: it stays in the local work folder.

What this does not prove: a read of .text the C does not name (through a pointer in data, say) reads int3 here. The
parity runs show whether a scenario makes one.
"""
from __future__ import annotations

import bisect
import re
import struct
from dataclasses import dataclass
from pathlib import Path

from . import env

TABLE_DEFINE = "CM_MOVED_TABLES"
SYMBOL = re.compile(r"^_?cmtt_([0-9a-f]{8})$")
NAMED = re.compile(r"\bcm_table_([0-9a-f]{8})\b")
SWITCH = re.compile(r"switch \(\(u32\)M32\(\(u32\)\([^;{]*?\bcm_table_([0-9a-f]{8})\)\)\) \{([^}]*)\}")
CASE = re.compile(r"\bcase 0x([0-9a-f]+)u:")
NEAR = 64            # a table indexed from above 0, or downwards, starts or ends this close to its named address
INT3 = 0xCC
PADDING = {0x90, INT3}


class StandaloneError(Exception):
    pass


@dataclass(frozen=True)
class Run:
    start: int
    end: int


def uncovered(start: int, end: int, flows) -> list[Run]:
    """The runs of [start, end) that no span of `flows` (iterable of (start, end)) covers."""
    out, at = [], start
    for a, b in sorted(flows):
        if a > at:
            out.append(Run(at, min(a, end)))
        at = max(at, b)
        if at >= end:
            break
    if at < end:
        out.append(Run(at, end))
    return [r for r in out if r.start < r.end]


def named_tables(source: str) -> tuple[set[int], dict[int, set[int]]]:
    """(every table address a source names, the targets listed by the switches that read each through a dword)."""
    switches: dict[int, set[int]] = {}
    for m in SWITCH.finditer(source):
        switches.setdefault(int(m[1], 16), set()).update(int(c, 16) for c in CASE.findall(m[2]))
    return {int(v, 16) for v in NAMED.findall(source)}, switches


def _holds_only(read, first: int, last: int, targets: set[int]) -> bool:
    """Whether [first, last) is one or more dwords, each one of `targets`."""
    return last - first >= 4 and (last - first) % 4 == 0 and all(
        struct.unpack("<I", read(p, 4))[0] in targets for p in range(first, last, 4))


def place(name: int, runs: list[Run], read, targets: set[int] = frozenset()) -> Run:
    """The run that holds the table named `name`. `read(va, size)` gives the original's bytes; `targets` are the
    switch's own cases, needed only when the name lies outside every run."""
    starts = [r.start for r in runs]
    i = bisect.bisect_right(starts, name) - 1
    if i >= 0 and name < runs[i].end:
        return runs[i]
    after = runs[i + 1] if i + 1 < len(runs) and runs[i + 1].start - name <= NEAR else None
    before = runs[i] if i >= 0 and name - runs[i].end <= NEAR else None
    fits = []
    for run in (after, before):
        if run is None:
            continue
        # the slots keep the name's alignment; bytes of the run before the first and after the last slot are padding
        first = run.start + (name - run.start) % 4
        last = run.end - (run.end - name) % 4
        while last - first >= 4 and set(read(last - 4, 4)) <= PADDING:
            last -= 4                                   # alignment padding between the table and the code after it
        if targets and _holds_only(read, first, last, targets):
            fits.append(run)
    if len(fits) != 1:
        raise StandaloneError(f"table {name:#010x} lies in no uncovered run and {len(fits)} nearby runs hold its targets")
    return fits[0]


@dataclass(frozen=True)
class Tables:
    names: dict[int, Run]          # table address -> the run it is copied with

    @property
    def runs(self) -> list[Run]:
        return sorted(set(self.names.values()), key=lambda r: r.start)


def plan(sources, runs: list[Run], read) -> Tables:
    """Place every table the sources (texts) name."""
    names: set[int] = set()
    switches: dict[int, set[int]] = {}
    for text in sources:
        found, listed = named_tables(text)
        names |= found
        for va, targets in listed.items():
            switches.setdefault(va, set()).update(targets)
    return Tables({va: place(va, runs, read, switches.get(va, frozenset())) for va in sorted(names)})


def assembly(tables: Tables, read) -> str:
    """The table object's source: each run at its original offset modulo 16, and one symbol per name."""
    out = ['.section .rdata,"dr"', ".balign 16"]
    for run in tables.runs:
        data = read(run.start, run.end - run.start)
        out += [".balign 16, 0", f".space {run.start % 16}, 0", f".Lrun_{run.start:08x}:"]
        out += [".byte " + ",".join(f"0x{b:02x}" for b in data[k:k + 32]) for k in range(0, len(data), 32)]
    for name, run in tables.names.items():
        delta = name - run.start
        out += [f".globl cmtt_{name:08x}", f".set cmtt_{name:08x}, .Lrun_{run.start:08x} {'+' if delta >= 0 else '-'} {abs(delta)}"]
    return "\n".join(out) + "\n"


def table_object(tables: Tables, read, workdir: Path) -> Path:
    source, obj = Path(workdir) / "cm_tables.s", Path(workdir) / "cm_tables.o"
    source.write_text(assembly(tables, read), encoding="ascii", newline="\n")
    result = env.run_tool([env.tool("gcc"), "-m32", "-c", str(source), "-o", str(obj)])
    if result.returncode:
        raise StandaloneError(f"table object: {result.stderr.strip()[:300]}")
    return obj


def strip_text(data: bytes, raw: int, size: int, jumps, patch_size: int) -> bytes:
    """`data` with the `size` bytes of .text at file offset `raw` set to int3, except the entry jumps: `jumps` are
    their offsets into .text."""
    out = bytearray(data)
    out[raw:raw + size] = bytes([INT3]) * size
    for at in jumps:
        if not 0 <= at <= size - patch_size:
            raise StandaloneError(f"entry jump at .text+{at:#x} lies outside the section")
        out[raw + at:raw + at + patch_size] = data[raw + at:raw + at + patch_size]
    return bytes(out)


def strip(original: bytes, data: bytes, patches, patch_size: int = 5) -> bytes:
    """A spliced file with its .text erased around the entry jumps at `patches` (addresses)."""
    import pefile
    pe = pefile.PE(data=original, fast_load=True)
    text = next(s for s in pe.sections if s.Name.rstrip(b"\0") == b".text")
    base = pe.OPTIONAL_HEADER.ImageBase + text.VirtualAddress
    return strip_text(data, text.PointerToRawData, text.SizeOfRawData, [va - base for va in patches], patch_size)


def left_original(entries, placed: set[int]) -> list[int]:
    """The inventory functions the build neither patches nor links: erasing .text would remove their only code."""
    return sorted(set(entries) - placed)


def check_flows(flows: dict, recompiled: set[int]) -> None:
    """Every recompiled function's flow must be known: code of a missing one would pass for a table and be copied."""
    if missing := sorted(va for va in recompiled if not flows.get(va)):
        raise StandaloneError(f"the flows lack {len(missing)} recompiled functions: "
                              + ", ".join(f"fn_{va:08x}" for va in missing[:10]))


def load_flows(path: Path) -> dict[int, list[tuple[int, int]]]:
    """The flows `rig trap-ranges` wrote, for this or another build of the same functions: they depend on the
    executable and the entry list only, and `check_flows` compares the functions."""
    import json
    data = json.loads(Path(path).read_text(encoding="utf-8"))
    return {int(va, 16): [tuple(s) for s in spans] for va, spans in data["flows"].items()}
