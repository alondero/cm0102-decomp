"""Account for every byte of the original's .text section (`cmre account`).

The section is partitioned into listed function bodies, gap entries (`cmre gaps`), other live code outside the
inventory, data, padding and unknown; no byte is counted twice and the parts must sum to the section size. Each
function and gap item then gets one class, each with the rule and evidence that gave it, or `unknown`
(docs/agent/HYBRID.md, "Accounting for .text"). Addresses are preferred-image VAs.
"""
from __future__ import annotations

import bisect
import json
import re
import struct
from collections import defaultdict
from dataclasses import asdict, dataclass, field
from pathlib import Path

import capstone

from . import env, gaps

CODE_SPACES = ("function", "gap_entry", "gap_other")
FILL_RUNS = re.compile(rb"(?:\xcc{2,}|\x90{2,})+")  # the padding the audit's sweep steps over without a row
INFERRED = ("source-path-raw", "runtime-link-region", "neighbour-same-file", "between-first-party-files")
# the columns of a unit that the gap selection copies into its entry unchanged
KEPT = ("owner_fn", "bucket", "kind", "prologue", "split", "entry_hit", "via", "n_ext", "first_referrers",
        "text_words", "head")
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
    paths: dict = field(default_factory=dict)          # key -> source paths its instructions name
    raw_paths: dict = field(default_factory=dict)      # key -> source paths whose address only its raw bytes hold
    reached: dict = field(default_factory=dict)        # gap key -> (listed function, "jmp" or "fallthrough")


def _explain_hole(text: gaps.Text, before: Item | None, after: Item | None, start: int, end: int) -> Item:
    """The item for bytes no claim holds, where the audit is known to leave them without a row; otherwise refuse.
    An instruction a body cuts is asked first: its tail can look like fill."""
    fill = FILL_RUNS.fullmatch(text.at(start, end - start))
    if before and before.space == "function" and before.end == start:
        for i in gaps._decoder().disasm(text.at(before.start, min(end + 16, text.end) - before.start), before.start):
            if i.address < start < i.address + i.size and (i.address + i.size >= end or fill):
                return Item(start, end, "unknown", start, "rest of an instruction the body cuts")
            if i.address >= start:
                break
    if fill:
        return Item(start, end, "padding", start, "fill run the audit's sweep steps over")
    # the sweep cuts an instruction that would straddle a jump table (at most 15 bytes of it)
    if after and after.space == "data" and after.reason.startswith("data-") and end - start < 16:
        return Item(start, end, "unknown", start, "cut short of a jump table")
    raise AccountError(f"no row covers {start:#010x}..{end:#010x}: the units table is missing rows, or is of "
                       "another audit or inventory")


def partition(text: gaps.Text, claims: list[Item]) -> list[Item]:
    """The claims, with each hole between them explained by the audit's own rules, in address order. Refuses
    overlaps, any other hole, and parts that do not sum to the section size."""
    out: list[Item] = []
    pos = text.va
    for item in sorted(claims, key=lambda i: (i.start, i.end)):
        if item.end <= item.start:
            raise AccountError(f"empty claim at {item.start:#010x}")
        if item.start < text.va or item.end > text.end:
            raise AccountError(f"claim {item.start:#010x}..{item.end:#010x} lies outside .text")
        if item.start < pos:
            raise AccountError(f"claims overlap at {item.start:#010x} ({item.space} and {out[-1].space})")
        if item.start > pos:
            out.append(_explain_hole(text, out[-1] if out else None, item, pos, item.start))
        out.append(item)
        pos = item.end
    if pos < text.end:
        out.append(_explain_hole(text, out[-1] if out else None, None, pos, text.end))
    total = sum(i.end - i.start for i in out)
    if total != text.size:
        raise AccountError(f"the parts sum to {total} bytes, the section holds {text.size}")
    return out


def _trim(text: gaps.Text, start: int, end: int) -> int:
    """`end` less the trailing nop and int3 instructions that follow a return or jump up to a 16-byte boundary."""
    if end % 16:
        return end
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
    (start -> bytes). Refuses an empty row and an entry that does not fit its unit."""
    out = [Item(a, b, "function", va) for va, ranges in bodies for a, b in ranges]
    units = {int(r["start"], 16): int(r["end"], 16) for r in rows}
    stale = sorted(va for va, size in entries.items() if va not in units or va + size > units[va])
    if stale:
        raise AccountError(f"{len(stale)} gap entries do not fit the audit's units (first {stale[0]:#010x}): "
                           "the entries and units tables are from different runs")

    def add(a, b, space, reason=""):
        if space in CODE_SPACES:
            cut = _trim(text, a, b)
            if cut < b:
                out.append(Item(cut, b, "padding", cut, "fill after a return or jump, to a 16-byte boundary"))
                b = cut
        out.append(Item(a, b, space, a, reason))

    for r in rows:
        start, end = int(r["start"], 16), int(r["end"], 16)
        if end <= start:
            raise AccountError(f"empty audit row at {start:#010x}")
        live = r["live"] == "True"
        if start in entries:
            cut = start + entries[start]
            add(start, cut, "gap_entry")
            if cut < end:  # not shown to be code, data or fill: the audit split the unit at no address in here
                add(cut, end, "unknown", "after a cut entry")
        elif r["kind"].startswith("data-") or r["bucket"].startswith("data-"):
            add(start, end, "data", r["bucket"])
        elif r["kind"] in ("padding", "zero-fill"):
            if live or r.get("n_ext", "0") != "0" or r.get("entered"):
                add(start, end, "unknown", "fill that something refers to")
            elif end - start == 1:  # no run, no boundary: nothing says what it is
                add(start, end, "unknown", "single fill byte")
            else:
                add(start, end, "padding", "audit row nothing refers to")
        elif r["kind"] in ("code", "code?") and live:
            add(start, end, "gap_other")
        else:
            add(start, end, "unknown", r["bucket"])
    return out


def check_entries(units: list[dict], entries: list[dict], log: list | None) -> tuple[dict[int, int], list[str]]:
    """Tie an entry table to the units it was selected from (`units`, split at the selection's initialiser words)
    and, where there is one, to the selection log: (start -> bytes, what could not be checked)."""
    rows = {int(r["start"], 16): r for r in units}
    out: dict[int, int] = {}

    def refuse(va, why):
        raise AccountError(f"entries.tsv does not belong to these units: the entry at {va:#010x} {why}")

    for e in entries:
        va, end = int(e["start"], 16), int(e["end"], 16)
        unit = rows.get(va)
        if unit is None:
            refuse(va, "starts no unit")
        if va in out:
            refuse(va, "is listed twice")
        if unit["kind"] not in ("code", "code?"):
            refuse(va, f"is a {unit['kind']} unit, not code")
        if differs := [c for c in KEPT if e.get(c) != unit.get(c)]:
            refuse(va, f"differs from its unit in {', '.join(differs)}")
        named = gaps._kinds(e) - gaps._kinds(unit)
        if e["live"] != "True" or (unit["live"] != "True" and "flow-imm" not in gaps._kinds(e)):
            refuse(va, "is not a live unit")
        if gaps._kinds(unit) - gaps._kinds(e) or named - {"flow-imm"}:
            refuse(va, "differs from its unit in entered")
        if not va < end <= int(unit["end"], 16) or int(e["size"]) != end - va:
            refuse(va, "does not fit its unit")
        out[va] = end - va
    unchecked = ["the tables carry no hash of the executable and no run identity; they are tied to it by the first "
                 "bytes of each unit, and to the inventory by covering .text with its bodies"]
    if log is None:
        unchecked.append("no selection log beside the tables: which units the selection took and where it cut them "
                         "is not confirmed")
        return out, unchecked
    settled = log[-1].get("candidates")
    if settled != len(out):
        raise AccountError(f"entries.tsv holds {len(out)} entries, the selection log settled on {settled}")
    refused, trimmed = {}, {}
    for round_ in log:
        refused.update(round_.get("refused_starts", {}))
        trimmed.update(round_.get("detail", {}).get("trimmed", {}))
    for va, size in out.items():
        if f"{va:#010x}" in refused:
            refuse(va, "is a start the selection refused")
        want = trimmed.get(f"{va:#010x}", int(rows[va]["end"], 16) - va)
        if size != want:
            refuse(va, f"holds {size} bytes, the selection log gives {want}")
    unchecked.append("the selection log records how many entries it settled on, not which: an exchange of one "
                     "whole code unit for another would not show")
    return out, unchecked


def name_initialisers(rows: list[dict], words: dict[int, str], entries: dict[int, int]) -> tuple[list[dict], list]:
    """The units split at every initialiser word, selected or not, but never inside a selected entry:
    (rows, the words left unsplit for that reason)."""
    inside = sorted(w for w in words if any(va < w < va + size for va, size in entries.items()))
    return gaps.split_rows(rows, {w: why for w, why in words.items() if w not in set(inside)}), inside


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


def path_references(text: gaps.Text, items: list[Item], paths: dict[int, str]) -> tuple[dict, dict]:
    """(key -> paths an instruction's operand names, key -> paths whose address only the item's raw bytes hold)."""
    if not paths:
        return {}, {}
    code = sorted((i.start, i.end, i.key) for i in items if i.space in CODE_SPACES)
    starts = [c[0] for c in code]
    any_path = re.compile(b"(?=(" + b"|".join(re.escape(struct.pack("<I", va)) for va in paths) + b"))", re.S)
    found = defaultdict(set)  # index into `code` -> path string addresses
    for m in any_path.finditer(text.bytes):
        at = text.va + m.start()
        k = bisect.bisect_right(starts, at) - 1
        if k >= 0 and at + 4 <= code[k][1]:
            found[k].add(struct.unpack("<I", m[1])[0])
    operand, raw = defaultdict(set), defaultdict(set)
    for k, addresses in found.items():
        start, end, key = code[k]
        named = set()
        for ins in gaps._decoder().disasm(text.at(start, end - start), start):
            for o in ins.operands:
                if o.type == capstone.x86.X86_OP_IMM:
                    named.add(o.imm & 0xFFFFFFFF)
                elif o.type == capstone.x86.X86_OP_MEM:
                    named.add(o.mem.disp & 0xFFFFFFFF)
        operand[key] |= {paths[a] for a in addresses & named}
        raw[key] |= {paths[a] for a in addresses - named}
    return ({k: tuple(sorted(v)) for k, v in operand.items() if v},
            {k: tuple(sorted(v - operand[k])) for k, v in raw.items() if v - operand[k]})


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


def reached_from_owner(rows: list[dict]) -> dict[int, tuple[int, str]]:
    """Gap unit start -> (the listed function before it, how it gets there): `fallthrough` where it runs into the
    unit, else `jmp` where it jumps there. A table's address (`tblmem`) is no transfer."""
    out = {}
    for r in rows:
        refs = {tuple(x.split(":", 1)) for x in r["first_referrers"].split(";") if x}
        for how in ("fallthrough", "jmp"):
            if (how, r["owner_fn"]) in refs:
                out[int(r["start"], 16)] = (int(r["owner_fn"][3:], 16), how)
                break
    return out


def gather(text: gaps.Text, inv, items: list[Item], rows: list[dict], words: dict | None = None) -> Evidence:
    """The evidence from the pinned executable and inventory (`words`: `gaps.initialiser_words`, if already read)."""
    from . import image

    paths, raw = path_references(text, items, source_paths(text))
    for va, listed in inv.modules.items():  # Ghidra's referring instructions
        paths[va] = tuple(sorted({p.lower() for p in listed} | set(paths.get(va, ()))))
    return Evidence(
        import_jumps=import_jumps(text, items, image.primary().imports),
        eh=eh_targets(),
        initialisers=gaps.initialiser_words(text, gaps.listed_bodies(inv)) if words is None else words,
        runtime=runtime_names({va: f.name for va, f in inv.functions.items()}),
        paths=paths,
        raw_paths={k: left for k, v in raw.items() if (left := tuple(p for p in v if p not in paths.get(k, ())))},
        reached=reached_from_owner(rows))


# classification

def _by_path(paths, rule, inferred):
    own = [p for p in paths if DEVELOPER_TREE in p]
    return ("game_logic" if own else "third_party", rule, (own or paths)[0], inferred)


def classify(items: list[Item], evidence: Evidence) -> dict[int, tuple[str, str, str, bool | None]]:
    """key -> (class, rule, evidence, inferred) for every code item. The first rule that applies wins;
    docs/agent/HYBRID.md lists them. `inferred`: the class rests on position, a weak match or a jump; None where
    there is no class, so no evidence to weigh."""
    space = {i.key: i.space for i in items if i.space in CODE_SPACES}
    out: dict[int, tuple] = {}
    anchors = {}  # key -> its .c/.cpp paths: the files that place a translation unit
    for key in sorted(space):
        paths = evidence.paths.get(key, ())
        if files := {p for p in paths if not p.endswith(HEADERS)}:
            anchors[key] = files
        if key in evidence.import_jumps:
            out[key] = ("api_thunk", "import-jmp", evidence.import_jumps[key], False)
        elif key in evidence.eh:
            out[key] = ("compiler_support", "eh-metadata", evidence.eh[key], False)
        elif key in evidence.initialisers:
            out[key] = ("compiler_support", "static-initialiser", evidence.initialisers[key], False)
        elif key in evidence.runtime:
            out[key] = ("compiler_support", "runtime-signature", evidence.runtime[key], False)
        elif paths:
            out[key] = _by_path(paths, "source-path", False)
        elif raw := evidence.raw_paths.get(key):
            out[key] = _by_path(raw, "source-path-raw", True)

    placed = sorted(anchors)
    last = placed[-1] if placed else 0
    library = sorted(k for k in evidence.runtime if k > last and k in space)

    def linked(key):
        if library and library[0] < key < library[-1]:
            return ("compiler_support", "runtime-link-region",
                    f"between runtime signatures {library[0]:#010x} and {library[-1]:#010x}", True)
        k = bisect.bisect_left(placed, key)
        if not 0 < k < len(placed):
            return None
        before, after = anchors[placed[k - 1]], anchors[placed[k]]
        if before & after:
            path = min(before & after)
            return ("game_logic" if DEVELOPER_TREE in path else "third_party", "neighbour-same-file", path, True)
        if all(DEVELOPER_TREE in p for p in before | after):
            return ("game_logic", "between-first-party-files", f"{min(before)} and {min(after)}", True)
        return None

    for key in sorted(space):
        if key not in out and space[key] == "function" and (got := linked(key)):
            out[key] = got
    for key in sorted(space):
        if key in out:
            continue
        owner, how = evidence.reached.get(key, (None, None))
        if owner in out and out[owner][0] != "unknown":
            cls, rule, _, inferred = out[owner]
            out[key] = (cls, "reached-from-owner", f"fn_{owner:08x} ({rule}, by {how})", inferred or how == "jmp")
        else:
            out[key] = linked(key) or ("unknown", "no-rule", "", None)
    return out


def report(text: gaps.Text, items: list[Item], evidence: Evidence, target_sha256: str, inputs: dict | None = None,
           top: int = 30, notes: dict | None = None, verified: bool = True) -> dict:
    """The JSON report: the partition with each code item's class, and the totals."""
    classes = classify(items, evidence)
    totals = defaultdict(lambda: defaultdict(lambda: [set(), 0]))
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
            cls, rule, why, inferred = classes[i.key]
            row.update({"class": cls, "rule": rule, "evidence": why, "inferred": inferred})
            if inferred is None:
                count("unknown_code", "", i.key, n)
            else:
                count("code_class", (cls, inferred), i.key, n)
            count("rule", f"{cls}:{rule}" + (" (inferred)" if inferred else ""), i.key, n)
            sizes[i.key] += n
        if i.space in ("unknown", "padding"):
            count(f"{i.space}_reason", i.reason, i.key, n)
        rows.append(row)

    def total(entry):
        return {"count": len(entry[0]), "bytes": entry[1]}

    summary = {t: {name: total(v) for name, v in sorted(totals[t].items())}
               for t in ("space", "rule", "unknown_reason", "padding_reason")}
    by_class = totals["code_class"]
    summary["unknown_code"] = total(totals["unknown_code"].get("", (set(), 0)))
    summary["code_class"] = {cls: {kind: total(by_class.get((cls, flag), (set(), 0)))
                                   for kind, flag in (("direct", False), ("inferred", True))}
                             for cls in sorted({c for c, _ in by_class})}
    spans = sorted((r for r in rows if r["space"] == "unknown"), key=lambda r: (-r["size"], r["start"]))[:top]
    unclassed = sorted((k for k in sizes if classes[k][0] == "unknown"), key=lambda k: (-sizes[k], k))[:top]
    return {"tables_verified": verified, "address_convention": env.ADDRESS_CONVENTION, "target_sha256": target_sha256, "inputs": inputs or {},
            "text_va": f"{text.va:08x}", "text_size": text.size, "code_bytes": sum(sizes.values()),
            "notes": notes or {}, "summary": summary,
            "largest_unknown_spans": [{k: r[k] for k in ("start", "end", "size", "reason")} for r in spans],
            "largest_unclassed_code": [{"key": f"{k:08x}", "bytes": sizes[k]} for k in unclassed],
            "items": rows}


def hints_digest() -> str:
    """The jump tables declared in the local hints, which steer the selection; other hint fields do not."""
    declared = {path.name: tables for path in env.HINTS_DIR.glob("fn_*.json")
                if (tables := json.loads(path.read_text(encoding="utf-8")).get("lift_jump_tables"))}
    return env.digest_bytes(json.dumps(declared, sort_keys=True).encode())


def rests_on(gaps_dir: Path) -> dict:
    """What a gap selection's tables rest on: `cmre gaps` records it in selection-log.json."""
    return {"target_sha256": env.TARGET_SHA256,
            "inventory": {env.rel(p): h for p, h in env.pinned_inputs().items()},
            "jump_table_hints": hints_digest(),
            "units_tsv": env.digest(Path(gaps_dir) / "units.tsv"),
            "entries_tsv": env.digest(Path(gaps_dir) / "entries.tsv")}


def verify_tables(gaps_dir: Path, log: list | None, unverified: bool) -> bool:
    """True when the log records what these tables rest on and they match it. A log that records something else is
    refused; tables nothing vouches for (no log, or one from before `cmre gaps` recorded it) only pass `unverified`."""
    recorded = log[0].get("rests_on") if log else None
    if recorded is None:
        if unverified:
            return False
        raise AccountError(f"no selection log in {gaps_dir} records what its tables rest on: select again, or pass "
                           "--unverified-tables and have the report say so")
    now = rests_on(gaps_dir)
    if differs := [k for k in now if recorded.get(k) != now[k]]:
        raise AccountError(f"the tables in {gaps_dir} are not the ones the selection log records: "
                           f"{', '.join(differs)} differ")
    return True


def not_checked(unchecked: list[str], verified: bool) -> list[str]:
    """The report's notes on what nothing confirms. Recorded hashes answer what `check_entries` could not."""
    return [] if verified else unchecked


def build(gaps_dir: Path, unverified: bool = False) -> dict:
    """The report for the pinned executable, from a `cmre gaps` output folder (units.tsv, entries.tsv and
    selection-log.json; `unverified` also takes a folder whose log records no hashes)."""
    from . import inventory

    tables = {name: Path(gaps_dir) / name for name in ("units.tsv", "entries.tsv", "selection-log.json")}
    log = None
    if tables["selection-log.json"].is_file():
        log = json.loads(tables["selection-log.json"].read_text(encoding="utf-8"))
    verified = verify_tables(gaps_dir, log, unverified)
    text = gaps.Text(env.target_bytes())
    inv = inventory.load()
    bodies = gaps.listed_bodies(inv)
    units = gaps.read_units(tables["units.tsv"])
    moved = [r["start"] for r in units if text.at(int(r["start"], 16), min(12, len(r["head"]) // 2)).hex() != r["head"]]
    if moved:
        raise AccountError(f"{tables['units.tsv']} is not an audit of this executable "
                           f"(first differing unit {moved[0]})")
    words = gaps.initialiser_words(text, bodies)
    # the selection splits a unit where an initialiser table enters it: split the audit the same way
    used = words if log is None else {int(va, 16): why for va, why in log[0].get("initialiser_entries", {}).items()}
    if unknown := sorted(set(used) - set(words)):
        raise AccountError(f"the selection log names {unknown[0]:#010x} as an initialiser; the executable does not")
    selected = gaps.split_rows(units, {va: words[va] for va in used})
    entries, unchecked = check_entries(selected, gaps.read_units(tables["entries.tsv"]), log)
    rows, inside = name_initialisers(selected, words, entries)
    items = partition(text, claims(text, bodies, rows, entries))
    evidence = gather(text, inv, items, rows, words)
    keys = {i.key for i in items if i.space in CODE_SPACES}
    notes = {"not_checked": not_checked(unchecked, verified),
             "initialisers": {"named": len(keys & set(words)), "not_a_code_item": len(set(words) - keys),
                              "inside_a_selected_entry": [f"{w:08x}" for w in inside]}}
    inputs = {**{name: env.digest(path) for name, path in tables.items() if path.is_file()},
              **{env.rel(p): h for p, h in env.pinned_inputs().items()}}
    return report(text, items, evidence, env.TARGET_SHA256, inputs, notes=notes, verified=verified)


def summary_table(got: dict) -> str:
    totals = got["summary"]
    out = [] if got["tables_verified"] else ["tables not verified: no record ties them to this executable, this "
                                             "inventory or one selection run"]
    out += [f".text {got['text_va']}, {got['text_size']} bytes; {got['address_convention']}",
           f"executable SHA-256 {got['target_sha256']}"]

    def table(title, name):
        out.append(f"\n{title:<64}{'count':>8}{'bytes':>12}")
        for key, t in sorted(totals[name].items(), key=lambda kv: -kv[1]["bytes"]):
            out.append(f"  {key:<62}{t['count']:>8}{t['bytes']:>12}")

    table("partition", "space")
    out.append(f"  code (function, gap_entry, gap_other){'':<31}{got['code_bytes']:>12}")
    out.append(f"\n{'class of code':<24}{'direct evidence':>24}{'inferred from position':>28}")
    out.append(f"{'':<24}{'count':>10}{'bytes':>14}{'count':>14}{'bytes':>14}")
    for cls, t in sorted(totals["code_class"].items(), key=lambda kv: -kv[1]["direct"]["bytes"]):
        out.append(f"  {cls:<22}{t['direct']['count']:>10}{t['direct']['bytes']:>14}"
                   f"{t['inferred']['count']:>14}{t['inferred']['bytes']:>14}")
    none = totals["unknown_code"]
    out.append(f"\n  {'code with no class (no evidence either way)':<62}{none['count']:>8}{none['bytes']:>12}")
    table("class and rule", "rule")
    table("unknown bytes", "unknown_reason")
    table("padding bytes", "padding_reason")
    if initialisers := got["notes"].get("initialisers"):
        out.append(f"\ninitialiser words named {initialisers['named']}; not a code item "
                   f"{initialisers['not_a_code_item']} (inside a selected entry "
                   f"{len(initialisers['inside_a_selected_entry'])})")
    for note in got["notes"].get("not_checked", []):
        out.append(f"not checked: {note}")
    return "\n".join(out)
