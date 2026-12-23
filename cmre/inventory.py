"""Pinned Ghidra inventories: function extents, decoded calls and module candidates.

Parsed once and cached as JSON beside the runs folder, keyed by input hashes.
"""
from __future__ import annotations

import csv
import json
from dataclasses import dataclass, field
from functools import cache
from pathlib import Path

from . import env


@dataclass(frozen=True)
class Function:
    va: int
    name: str
    body_bytes: int
    signature: str
    noreturn: bool


@dataclass
class Inventory:
    functions: dict[int, Function]
    callees: dict[int, list[int]]  # direct internal call/jump targets that are function entries
    modules: dict[int, list[str]]  # candidate original source paths
    entries_sorted: list[int]
    # Ghidra body address ranges per function entry ([start, end) VAs) and every
    # Ghidra-defined data range. Empty when absent: callers must then refuse.
    bodies: dict[int, tuple[tuple[int, int], ...]] = field(default_factory=dict)
    data_ranges: tuple[tuple[int, int], ...] = ()
    _owner_index: list | None = field(default=None, repr=False, compare=False)
    # entries `extend` added in this process: code the pinned exports never listed
    supplementary: set[int] = field(default_factory=set)

    def extend(self, entries: dict[int, int]) -> dict[int, str]:
        """Add each entry (VA -> bytes) as a function of this loaded inventory, in this process only: code that the
        pinned exports never list, such as a handler registered only by pointer (a .text gap audit's units). Its
        region then ends the region of the function before it. Extend before anything lifts: lifts already cached
        keep their old regions. An entry that is already a function, has no bytes, or whose bytes overlap a
        function's body (an added one's included) is not added; the result maps each such VA to the reason."""
        import bisect

        if not self.bodies:
            raise ValueError("no body exports: an entry inside a function's body cannot be told apart")
        refused = {}
        for va, size in sorted(entries.items()):
            if self._owner_index is None:
                self.body_owner(va)                                         # builds the index
            # bodies are disjoint and sorted: only the last one starting before the end can overlap [va, va+size)
            i = bisect.bisect_left(self._owner_index, (va + size, 0, 0))
            overlap = self._owner_index[i - 1][2] if i and self._owner_index[i - 1][1] > va else None
            if va in self.functions:
                refused[va] = "already an inventory function"
            elif size <= 0:
                refused[va] = "no bytes"
            elif overlap is not None:
                refused[va] = f"overlaps the body of fn_{overlap:08x}"
            else:
                self.functions[va] = Function(va, f"fn_{va:08x}", size, "", False)
                self.bodies[va] = ((va, va + size),)
                bisect.insort(self.entries_sorted, va)
                self.supplementary.add(va)
                # it overlaps no body, so the index stays sorted and disjoint with it put in place: what
                # body_owner would build from the bodies now (rebuilding per entry made 3,492 entries take 16 s)
                bisect.insort(self._owner_index, (va, va + size, va))
        self.__dict__.pop("_cpurec_entries", None)                     # cpurec's sorted entries (_owner_region)
        return {va: refused[va] for va in entries if va in refused}

    def add_inner(self, va: int, size: int) -> None:
        """Make `va` a function of this process's inventory although it lies in another function's region, or in its
        body: an address only data or a handler record names. No region or body owner changes, but a flow that
        reaches `va` now sees an entry there, so do this only in a process that then lifts `va` alone."""
        if va in self.functions:
            raise ValueError(f"{va:#010x} is already an inventory function")
        self.body_owner(va)                                     # builds the index of the bodies as they were
        self.functions[va] = Function(va, f"fn_{va:08x}", size, "", False)
        self.bodies[va] = ((va, va + size),)
        self.supplementary.add(va)
        self.__dict__.pop("_cpurec_entries", None)

    def entry_jump_blocker(self, va: int, size: int) -> str | None:
        """Why a hybrid cannot write its 5-byte entry jump at this added entry, or None: the entry is shorter than
        the jump (the bytes after it are not shown to be its own), or Ghidra-defined data lies under the jump (read,
        perhaps, not run). Such an entry is linked, never patched (hybrid.unpatched_gap_entries), and computed calls
        from recompiled code reach it through the generator's dispatch (cpurec.dispatch_set)."""
        if size < 5:
            return "smaller than the 5-byte entry jump"
        if (data := next((a for a in range(va, va + 5) if self.in_defined_data(a)), None)) is not None:
            return f"its entry jump would cover defined data at {data:#010x}"
        return None

    def body_owner(self, va: int) -> int | None:
        """Entry of the function whose Ghidra body contains ``va``, if any (bodies are disjoint)."""
        import bisect

        if self._owner_index is None:
            index = sorted((a, b, e) for e, rs in self.bodies.items() for a, b in rs)
            if any(y[0] < x[1] for x, y in zip(index, index[1:])):
                raise SystemExit("Pinned function bodies overlap; regenerate body exports")
            self._owner_index = index
        i = bisect.bisect_right(self._owner_index, (va, 1 << 40, 0)) - 1
        if i >= 0 and self._owner_index[i][0] <= va < self._owner_index[i][1]:
            return self._owner_index[i][2]
        return None

    def in_defined_data(self, va: int) -> bool:
        import bisect

        i = bisect.bisect_right(self.data_ranges, (va, 1 << 40)) - 1
        return i >= 0 and self.data_ranges[i][0] <= va < self.data_ranges[i][1]

    def defined_data_item(self, va: int) -> tuple[int, int] | None:
        """The Ghidra-defined data range [start, end) holding va, or None."""
        import bisect

        i = bisect.bisect_right(self.data_ranges, (va, 1 << 40)) - 1
        return self.data_ranges[i] if i >= 0 and self.data_ranges[i][0] <= va < self.data_ranges[i][1] else None

    def next_entry_after(self, va: int) -> int:
        import bisect

        from . import image

        i = bisect.bisect_right(self.entries_sorted, va)
        return self.entries_sorted[i] if i < len(self.entries_sorted) else image.primary().text.end


def code_units(path) -> dict[int, int]:
    """Start -> bytes of each live code unit of a .text gap audit (units.tsv with start, end, kind, live)."""
    with Path(path).open(encoding="utf-8", newline="") as fh:
        return {int(row["start"], 16): int(row["end"], 16) - int(row["start"], 16)
                for row in csv.DictReader(fh, delimiter="\t")
                if row["live"] == "True" and row["kind"] in ("code", "code?")}


def _check_pins() -> None:
    for path, expected in env.INVENTORY_SHA256.items():
        if not path.exists():
            raise SystemExit(f"Missing pinned inventory {env.rel(path)}; see docs/ANALYSIS-SETUP.md")
        if env.digest(path) != expected:
            raise SystemExit(f"Pinned inventory hash differs: {env.rel(path)}")
    for path, expected in env.OPTIONAL_INVENTORY_SHA256.items():
        if path.exists() and env.digest(path) != expected:
            raise SystemExit(f"Pinned inventory hash differs: {env.rel(path)}")


def _export_header(path) -> dict | None:
    """Tab-separated `key=value` provenance first line (`# ...`) of a body export, or None."""
    try:
        with path.open(encoding="utf-8") as f:
            first = f.readline().rstrip("\r\n")
    except OSError:
        return None
    if not first.startswith("# "):
        return None
    return dict(part.split("=", 1) for part in first[2:].split("\t") if "=" in part)


def _body_exports() -> bool:
    """Both exports present and bound to this target and this functions.tsv (else unavailable)."""
    if not env.FUNCTIONS_TSV.exists():
        return False
    functions_sha = env.digest(env.FUNCTIONS_TSV)  # the real file, not the pin
    for path in env.OPTIONAL_INVENTORY_SHA256:
        if not path.exists():
            return False
        header = _export_header(path)
        if (header is None or header.get("target_sha256") != env.TARGET_SHA256
                or header.get("functions_tsv_sha256") != functions_sha
                or not all(header.get(k) for k in ("project", "program", "program_created"))):
            return False
    return True


@cache
def _load_table(path: Path, digest: str, target: str) -> Inventory:
    from . import function_table

    try:
        functions, bodies, data = function_table.parse(path.read_text(encoding="utf-8"), target)
    except (function_table.TableError, UnicodeDecodeError) as exc:
        raise SystemExit(f"{env.rel(path)}: {exc}") from exc
    return Inventory(
        functions={va: Function(va, f"FUN_{va:08x}", size, "noreturn" if noreturn else "", noreturn)
                   for va, (size, noreturn) in functions.items()},
        callees={}, modules={}, entries_sorted=sorted(functions), bodies=bodies, data_ranges=data)


def load() -> Inventory:
    # a player's checkout has no export: the tracked table stands for them, never for part of them
    exports = (*env.INVENTORY_SHA256, *env.OPTIONAL_INVENTORY_SHA256)
    if env.FUNCTION_TABLE.exists() and not any(path.exists() for path in exports):
        return _load_table(env.FUNCTION_TABLE, env.digest(env.FUNCTION_TABLE), env.TARGET_SHA256)
    # Validate actual bytes on every call, including in-process cache hits.
    _check_pins()
    identity = (env.ANALYSIS, env.FUNCTIONS_TSV, env.CALLS_TSV, env.MODULES_JSON,
                env.BODIES_TSV, env.DEFINED_DATA_TSV, tuple(env.INVENTORY_SHA256.items()), tuple(env.OPTIONAL_INVENTORY_SHA256.items()), _body_exports())
    return _load_cached(identity)


@cache
def _load_cached(identity: tuple) -> Inventory:
    # Full declared digests, not truncated prefixes, distinguish cache versions.
    with_bodies = _body_exports()
    cache_key = env.digest_bytes(json.dumps(list(env.INVENTORY_SHA256.values())
                                            + (list(env.OPTIONAL_INVENTORY_SHA256.values()) if with_bodies else [])).encode())
    cache_path = env.ANALYSIS / "cmre" / f"inventory-v3-{cache_key}.json"
    if cache_path.exists():
        raw = json.loads(cache_path.read_text(encoding="utf-8"))
    else:
        functions = {}
        with env.FUNCTIONS_TSV.open(encoding="utf-8") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                functions[r["entry_va"]] = [r["name"], int(r["body_bytes"]), r["signature"]]
        callees: dict[str, set] = {}
        with env.CALLS_TSV.open(encoding="utf-8") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                t = r["target_address"]
                if r["function_va"] and t in functions and t != r["function_va"]:
                    callees.setdefault(r["function_va"], set()).add(t)
        modules = {
            m["function_va"]: m["candidate_paths"]
            for m in json.loads(env.MODULES_JSON.read_text(encoding="utf-8"))
        }
        bodies, data_ranges = {}, []
        if with_bodies:
            with env.BODIES_TSV.open(encoding="utf-8", newline="") as f:
                f.readline()  # provenance header
                for r in csv.DictReader(f, delimiter="\t"):
                    bodies[r["entry_va"]] = r["ranges"]
            with env.DEFINED_DATA_TSV.open(encoding="utf-8", newline="") as f:
                f.readline()
                data_ranges = [[r["start_va"], r["end_va"]] for r in csv.DictReader(f, delimiter="\t")]
        raw = {
            "bodies": bodies,
            "data_ranges": data_ranges,
            "functions": functions,
            "callees": {k: sorted(v) for k, v in sorted(callees.items())},
            "modules": modules,
        }
        cache_path.parent.mkdir(parents=True, exist_ok=True)
        cache_path.write_text(json.dumps(raw), encoding="utf-8", newline="\n")
    functions = {
        int(k, 16): Function(int(k, 16), n, b, s, s.startswith("noreturn"))
        for k, (n, b, s) in raw["functions"].items()
    }
    return Inventory(
        functions=functions,
        callees={int(k, 16): [int(x, 16) for x in v] for k, v in raw["callees"].items()},
        modules={int(k, 16): v for k, v in raw["modules"].items()},
        entries_sorted=sorted(functions),
        bodies={int(k, 16): tuple((int(a, 16), int(b, 16)) for a, b in (x.split("-") for x in v.split(",")))
                for k, v in raw["bodies"].items()},
        data_ranges=tuple((int(a, 16), int(b, 16)) for a, b in raw["data_ranges"]),
    )


# Preserve the public functools cache controls used by callers and tests.
def _clear() -> None:
    _load_cached.cache_clear()
    _load_table.cache_clear()


load.cache_clear = _clear
load.cache_info = _load_cached.cache_info
load.cache_parameters = _load_cached.cache_parameters
