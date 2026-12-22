"""Account for every byte of the original's .text section (`cmre account`).

The section is partitioned into listed function bodies, gap entries (`cmre gaps`), other live code outside the
inventory, data, padding and unknown; no byte is counted twice and the parts must sum to the section size. Each
function and gap item then gets one class, each with the rule and evidence that gave it, or `unknown`
(docs/agent/HYBRID.md, "Accounting for .text"). Addresses are preferred-image VAs.
"""
from __future__ import annotations

import bisect
import re
import struct
from collections import defaultdict
from dataclasses import asdict, dataclass, field
from pathlib import Path

from . import env, gaps

CODE_SPACES = ("function", "gap_entry", "gap_other")
FILL = b"\xcc\x90\x00"
DEVELOPER_TREE = "\\dev\\cm3\\"  # every source path the developer's build embedded lies under it
HEADERS = (".h", ".hpp", ".inl")
RUNTIME_NAMES = {"operator_new", "operator_delete", "flsall", "entry"}


class AccountError(Exception):
    """The claims cannot be an exact partition of the section."""


@dataclass(frozen=True)
class Item:
    start: int
    end: int
    space: str
    key: int          # the function's entry, or the start of the gap unit
    reason: str = ""  # data, padding, unknown: why


@dataclass
class Evidence:
    """What the rules read, each keyed by an item's `key`."""
    import_jumps: dict = field(default_factory=dict)   # key -> import name
    eh: dict = field(default_factory=dict)             # key -> EH/SEH metadata kind
    initialisers: dict = field(default_factory=dict)   # key -> table it is listed in
    runtime: dict = field(default_factory=dict)        # key -> Ghidra library signature name
    paths: dict = field(default_factory=dict)          # key -> source paths it references
    reached: dict = field(default_factory=dict)        # gap key -> listed function that branches or runs into it


def partition(text: gaps.Text, claims: list[Item]) -> list[Item]:
    """The claims plus a padding or unknown item for every byte none of them holds, in address order."""
    out: list[Item] = []
    pos = text.va

    def fill(end):
        for m in re.finditer(rb"[\xcc\x90\x00]+|[^\xcc\x90\x00]+", text.at(pos, end - pos)):
            space = "padding" if m[0][0] in FILL else "unknown"
            out.append(Item(pos + m.start(), pos + m.end(), space, pos + m.start(), "outside bodies and units"))

    for item in sorted(claims, key=lambda i: (i.start, i.end)):
        if item.end <= item.start:
            raise AccountError(f"empty claim at {item.start:#010x}")
        if item.start < text.va or item.end > text.end:
            raise AccountError(f"claim {item.start:#010x}..{item.end:#010x} lies outside .text")
        if item.start < pos:
            raise AccountError(f"claims overlap at {item.start:#010x} ({item.space} and {out[-1].space})")
        if item.start > pos:
            fill(item.start)
        out.append(item)
        pos = item.end
    if pos < text.end:
        fill(text.end)
    total = sum(i.end - i.start for i in out)
    if total != text.size:
        raise AccountError(f"the parts sum to {total} bytes, the section holds {text.size}")
    return out


def _trim(text: gaps.Text, start: int, end: int) -> int:
    """`end` less the trailing nop and int3 instructions that follow a return or jump."""
    ins = list(gaps._decoder().disasm(text.at(start, end - start), start))
    if not ins or ins[-1].address + ins[-1].size != end:
        return end
    k = len(ins)
    while k > 1 and ins[k - 1].mnemonic in ("nop", "int3"):
        k -= 1
    if k == len(ins) or ins[k - 1].mnemonic not in ("ret", "retn", "jmp"):
        return end
    return ins[k - 1].address + ins[k - 1].size


def claims(text: gaps.Text, bodies: list[tuple[int, tuple]], rows: list[dict], entries: dict[int, int]) -> list[Item]:
    """Claims from the inventory's body ranges, the audit's units (`gaps.read_units`) and the selected gap entries
    (start -> bytes). Refuses an entry table that does not fit the units."""
    out = [Item(a, b, "function", va) for va, ranges in bodies for a, b in ranges]
    units = {int(r["start"], 16): int(r["end"], 16) for r in rows}
    stale = sorted(va for va, size in entries.items() if va not in units or va + size > units[va])
    if stale:
        raise AccountError(f"{len(stale)} gap entries do not fit the audit's units (first {stale[0]:#010x}): "
                           "the entries and units tables are from different runs")

    def add(a, b, space, reason=""):
        if space in CODE_SPACES:
            b = _trim(text, a, b)
        out.append(Item(a, b, space, a, reason))

    for r in rows:
        start, end = int(r["start"], 16), int(r["end"], 16)
        if end <= start:
            continue
        live_code = r["kind"] in ("code", "code?") and r["live"] == "True"
        if start in entries:
            cut = start + entries[start]
            add(start, cut, "gap_entry")
            if cut < end:
                add(cut, end, "gap_other")
        elif r["kind"].startswith("data-") or r["bucket"].startswith("data-"):
            add(start, end, "data", r["bucket"])
        elif r["kind"] in ("padding", "zero-fill"):
            add(start, end, "padding", r["kind"])
        elif live_code:
            add(start, end, "gap_other")
        else:
            add(start, end, "unknown", r["bucket"])
    return out


# evidence

def import_jumps(text: gaps.Text, items: list[Item], names: dict[int, str]) -> dict[int, str]:
    """Code items that are exactly `jmp [slot]` through an import address table slot."""
    out = {}
    for i in items:
        if i.space in CODE_SPACES and i.key == i.start and i.end - i.start == 6 and text.at(i.start, 2) == b"\xff\x25":
            slot = struct.unpack("<I", text.at(i.start + 2, 4))[0]
            if slot in text.imports:
                out[i.key] = names.get(slot, f"slot {slot:#010x}")
    return out


def source_paths(text: gaps.Text) -> dict[int, str]:
    """VA -> original source path (lower case) of every path string in the data sections."""
    out = {}
    for _, base, data in text.data_sections:
        for m in re.finditer(rb"(?<![\x20-\x7e])[A-Za-z]:\\[\x20-\x7e]+?\.(?:cpp|c|hpp|h|inl|asm)\x00", data, re.I):
            out[base + m.start()] = m[0][:-1].decode("latin-1").lower()
    return out


def path_references(text: gaps.Text, items: list[Item], paths: dict[int, str]) -> dict[int, tuple]:
    """key -> the source paths whose string address the code item holds."""
    if not paths:
        return {}
    code = sorted((i.start, i.end, i.key) for i in items if i.space in CODE_SPACES)
    starts = [c[0] for c in code]
    any_path = re.compile(b"(?=(" + b"|".join(re.escape(struct.pack("<I", va)) for va in paths) + b"))", re.S)
    found = defaultdict(set)
    for m in any_path.finditer(text.bytes):
        at = text.va + m.start()
        k = bisect.bisect_right(starts, at) - 1
        if k >= 0 and at + 4 <= code[k][1]:
            found[code[k][2]].add(paths[struct.unpack("<I", m[1])[0]])
    return {key: tuple(sorted(v)) for key, v in found.items()}


def eh_targets() -> dict[int, str]:
    """Code the image's C++ EH and SEH metadata names (cmre.generated reads where it is registered): frame handler
    stubs, unwind actions, and SEH filters and handlers. Primary executable only."""
    from . import generated, image

    img = image.primary()
    text, out = img.text, {}
    for info, (stub, _) in generated._cxx().items():
        out[stub] = "eh-handler-stub"
        states, unwind = struct.unpack("<iI", img.read(info + 4, 8))
        if not 0 < states <= 0x10000 or img.section_at(unwind) is None:
            continue
        for state in range(states):
            to_state, action = struct.unpack("<iI", img.read(unwind + 8 * state, 8))
            if action and -1 <= to_state < state and text.va <= action < text.end:
                out[action] = "unwind-funclet"
    tables = generated._seh()
    for table in tables:
        level = 0
        while level == 0 or table + 12 * level not in tables:
            previous, filter_, handler = struct.unpack("<iII", img.read(table + 12 * level, 12))
            if not (previous == -1 or 0 <= previous < level) or not text.va <= handler < text.end:
                break
            if text.va <= filter_ < text.end:
                out[filter_] = "seh-filter"
            out[handler] = "seh-handler"
            level += 1
    return out


def runtime_names(names: dict[int, str]) -> dict[int, str]:
    """The entries whose Ghidra name is a compiler library signature (its function-ID and EH analysers), not a
    default or import name."""
    return {va: n for va, n in names.items() if n.startswith(("_", "Unwind@")) or n in RUNTIME_NAMES}


def reached_from_owner(rows: list[dict]) -> dict[int, int]:
    """Gap unit start -> the listed function before it, where that function's own jump, jump table or fall-through
    reaches the unit."""
    out = {}
    for r in rows:
        refs = {tuple(x.split(":", 1)) for x in r["first_referrers"].split(";") if x}
        if any((kind, r["owner_fn"]) in refs for kind in ("jmp", "fallthrough", "tblmem")):
            out[int(r["start"], 16)] = int(r["owner_fn"][3:], 16)
    return out


def gather(text: gaps.Text, inv, items: list[Item], rows: list[dict], words: dict | None = None) -> Evidence:
    """The evidence from the pinned executable and inventory (`words`: `gaps.initialiser_words`, if already read)."""
    from . import image

    paths = path_references(text, items, source_paths(text))
    for va, listed in inv.modules.items():
        paths[va] = tuple(sorted({p.lower() for p in listed} | set(paths.get(va, ()))))
    return Evidence(
        import_jumps=import_jumps(text, items, image.primary().imports),
        eh=eh_targets(),
        initialisers=gaps.initialiser_words(text, gaps.listed_bodies(inv)) if words is None else words,
        runtime=runtime_names({va: f.name for va, f in inv.functions.items()}),
        paths=paths,
        reached=reached_from_owner(rows))


# classification

def classify(items: list[Item], evidence: Evidence) -> dict[int, tuple[str, str, str]]:
    """key -> (class, rule, evidence) for every code item. The first rule that applies wins; docs/agent/HYBRID.md
    lists them."""
    space = {i.key: i.space for i in items if i.space in CODE_SPACES}
    out: dict[int, tuple[str, str, str]] = {}
    anchors = {}  # key -> its .c/.cpp paths: the files that place a translation unit
    for key in sorted(space):
        paths = evidence.paths.get(key, ())
        if files := {p for p in paths if not p.endswith(HEADERS)}:
            anchors[key] = files
        if key in evidence.import_jumps:
            out[key] = ("api_thunk", "import-jmp", evidence.import_jumps[key])
        elif key in evidence.eh:
            out[key] = ("compiler_support", "eh-metadata", evidence.eh[key])
        elif key in evidence.initialisers:
            out[key] = ("compiler_support", "static-initialiser", evidence.initialisers[key])
        elif key in evidence.runtime:
            out[key] = ("compiler_support", "runtime-signature", evidence.runtime[key])
        elif paths:
            own = [p for p in paths if DEVELOPER_TREE in p]
            out[key] = ("game_logic" if own else "third_party", "source-path", (own or paths)[0])

    placed = sorted(anchors)
    last = placed[-1] if placed else 0
    library = sorted(k for k in evidence.runtime if k > last and k in space)

    def linked(key):
        if library and library[0] < key < library[-1]:
            return ("compiler_support", "runtime-link-region",
                    f"between runtime signatures {library[0]:#010x} and {library[-1]:#010x}")
        k = bisect.bisect_left(placed, key)
        if not 0 < k < len(placed):
            return None
        before, after = anchors[placed[k - 1]], anchors[placed[k]]
        own = [all(DEVELOPER_TREE in p for p in side) for side in (before, after)]
        if before & after:
            path = min(before & after)
            return ("game_logic" if DEVELOPER_TREE in path else "third_party", "neighbour-same-file", path)
        if all(own):
            return ("game_logic", "between-first-party-files", f"{min(before)} and {min(after)}")
        return None

    for key in sorted(space):
        if key not in out and space[key] == "function" and (got := linked(key)):
            out[key] = got
    for key in sorted(space):
        if key in out:
            continue
        owner = evidence.reached.get(key)
        if owner in out:
            out[key] = (out[owner][0], "reached-from-owner", f"fn_{owner:08x}")
        else:
            out[key] = linked(key) or ("unknown", "no-rule", "")
    return out


def report(text: gaps.Text, items: list[Item], evidence: Evidence, target_sha256: str, inputs: dict | None = None,
           top: int = 30) -> dict:
    """The JSON report: the partition with each code item's class, and the totals."""
    classes = classify(items, evidence)
    totals = {"space": defaultdict(lambda: [set(), 0]), "code_class": defaultdict(lambda: [set(), 0]),
              "rule": defaultdict(lambda: [set(), 0]), "unknown_reason": defaultdict(lambda: [set(), 0])}
    sizes = defaultdict(int)
    rows = []

    def count(table, name, key, size):
        totals[table][name][0].add(key)
        totals[table][name][1] += size

    for i in items:
        n = i.end - i.start
        row = {**asdict(i), "start": f"{i.start:08x}", "end": f"{i.end:08x}", "key": f"{i.key:08x}", "size": n}
        count("space", i.space, i.key, n)
        if i.space in CODE_SPACES:
            cls, rule, why = classes[i.key]
            row.update({"class": cls, "rule": rule, "evidence": why})
            count("code_class", cls, i.key, n)
            count("rule", f"{cls}:{rule}", i.key, n)
            sizes[i.key] += n
        if i.space == "unknown":
            count("unknown_reason", i.reason, i.key, n)
        rows.append(row)
    spans = sorted((r for r in rows if r["space"] == "unknown"), key=lambda r: (-r["size"], r["start"]))[:top]
    unclassed = sorted((k for k in sizes if classes[k][0] == "unknown"), key=lambda k: (-sizes[k], k))[:top]
    return {"address_convention": env.ADDRESS_CONVENTION, "target_sha256": target_sha256, "inputs": inputs or {},
            "text_va": f"{text.va:08x}", "text_size": text.size,
            "summary": {t: {name: {"count": len(keys), "bytes": n} for name, (keys, n) in sorted(v.items())}
                        for t, v in totals.items()},
            "largest_unknown_spans": [{k: r[k] for k in ("start", "end", "size", "reason")} for r in spans],
            "largest_unclassed_code": [{"key": f"{k:08x}", "bytes": sizes[k]} for k in unclassed],
            "items": rows}


def build(gaps_dir: Path) -> dict:
    """The report for the pinned executable, from a `cmre gaps` output folder (units.tsv and entries.tsv)."""
    from . import inventory

    text = gaps.Text(env.target_bytes())
    inv = inventory.load()
    bodies = gaps.listed_bodies(inv)
    units_path, entries_path = Path(gaps_dir) / "units.tsv", Path(gaps_dir) / "entries.tsv"
    units = gaps.read_units(units_path)
    moved = [r["start"] for r in units if text.at(int(r["start"], 16), min(12, len(r["head"]) // 2)).hex() != r["head"]]
    if moved:
        raise AccountError(f"{units_path} is not an audit of this executable (first differing unit {moved[0]})")
    entries = {int(r["start"], 16): int(r["end"], 16) - int(r["start"], 16) for r in gaps.read_units(entries_path)}
    # the selection splits a unit where an initialiser table enters it; split the audit the same way
    words = gaps.initialiser_words(text, bodies)
    rows = gaps.split_rows(units, {va: why for va, why in words.items() if va in entries})
    items = partition(text, claims(text, bodies, rows, entries))
    inputs = {"units.tsv": env.digest(units_path), "entries.tsv": env.digest(entries_path),
              **{env.rel(p): h for p, h in env.pinned_inputs().items()}}
    return report(text, items, gather(text, inv, items, rows, words), env.TARGET_SHA256, inputs)


def summary_table(got: dict) -> str:
    out = [f".text {got['text_va']}, {got['text_size']} bytes; {got['address_convention']}",
           f"executable SHA-256 {got['target_sha256']}"]
    for title, table in (("partition", "space"), ("class of code", "code_class"), ("class and rule", "rule"),
                         ("unknown bytes", "unknown_reason")):
        out.append(f"\n{title:<52}{'count':>8}{'bytes':>12}")
        for name, t in sorted(got["summary"][table].items(), key=lambda kv: -kv[1]["bytes"]):
            out.append(f"  {name:<50}{t['count']:>8}{t['bytes']:>12}")
    return "\n".join(out)
