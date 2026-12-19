"""The .text gap audit, and the gap entries a hybrid build adds from it.

The pinned inventory lists 9,242 functions, but live code also sits in the gaps between their bodies: handlers
registered only by pointer, static initialisers, tails Ghidra cut short. `audit` sweeps each gap of the user's
executable and splits it into units (code, data, padding), marks the units reachable from listed code or data
(`live`), and records what enters each unit at its start (`entered`). `select` turns the live code units into
gap entries: every unit entered at its start by a call, an address constant or a data word becomes a candidate,
and a fixpoint with the recompiler as judge drops the candidates it refuses and adds the direct call targets it
asks for. `hybrid build --gap-entries` reads the result. Both steps read the executable, the pinned inventory and
the recompiler's inputs as the build has them, so no hand-curated table is needed."""
from __future__ import annotations

import bisect
import csv
import re
import struct
from array import array
from collections import Counter, defaultdict
from dataclasses import dataclass, field
from pathlib import Path

PADDING_BYTES = (0xCC, 0x90)
TERMINATORS = {"ret", "retn", "jmp", "ud2", "int3", "hlt"}
PROLOGUE_STRONG = [re.compile(p, re.S) for p in (
    rb"\x55\x8b\xec", rb"\x55\x89\xe5", rb"\x8b\xff\x55\x8b\xec", rb"\x6a.\x68", rb"\x64\xa1\x00\x00\x00\x00",
    rb"\x83\xec.", rb"\x81\xec....", rb"\x56\x8b\xf1", rb"\x53\x8b", rb"\x57\x8b", rb"\x56\x57", rb"\x53\x56",
    rb"\x51\x56")]
PROLOGUE_WEAK = [re.compile(p, re.S) for p in (
    rb"\x8b\x44\x24", rb"\x8b\x4c\x24", rb"\x8b\x54\x24", rb"\x33\xc0", rb"\x8b\xc1", rb"\x8b\x01", rb"\x83\x7c\x24",
    rb"\x56", rb"\x53", rb"\x57", rb"\x55", rb"\x51", rb"\x52", rb"\xb8", rb"\x8b\xf1", rb"\x6a", rb"\xa1", rb"\xc3",
    rb"\xc2", rb"\x0f\xb6\x44\x24", rb"\x8a\x44\x24", rb"\xd9\x44\x24", rb"\x80\x3d", rb"\x83\x3d", rb"\x39\x0d",
    rb"\x8b\x0d", rb"\x8b\x15", rb"\x68")]
COLUMNS = ("start", "end", "size", "owner_fn", "bucket", "kind", "prologue", "split", "entry_hit", "live", "via",
           "n_ext", "first_referrers", "entered", "text_words", "falls", "head")
ENTERING = ("call", "imm", "data", "text-dword", "gap-dword")  # kinds of reference that make a unit start an entry


@dataclass
class Unit:
    start: int
    end: int
    kind: str
    prologue: str
    split: str
    owner: int
    ext: list = field(default_factory=list)  # (kind, referrer, target) from listed code or data
    live: bool = False
    via: str = ""
    entry_hit: bool = False
    entered: set = field(default_factory=set)  # reference kinds that target the start, from any code or data
    text_words: list = field(default_factory=list)  # .text words holding the start (jump table entries or pointers)
    falls: bool = False  # its last instruction runs on into the next unit of its chunk
    bucket: str = ""

    @property
    def size(self) -> int:
        return self.end - self.start


class Text:
    """The executable's .text bytes and the data sections a code address can be stored in."""

    def __init__(self, data: bytes):
        import pefile

        pe = pefile.PE(data=data, fast_load=True)
        base = pe.OPTIONAL_HEADER.ImageBase
        sections = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
        t = sections[".text"]
        self.va, self.size = base + t.VirtualAddress, t.Misc_VirtualSize
        self.end = self.va + self.size
        self.bytes = data[t.PointerToRawData:t.PointerToRawData + self.size]
        self.data_sections = []
        for name in (".rdata", ".data", ".rsrc"):
            s = sections[name]
            n = s.SizeOfRawData if name == ".rsrc" else min(s.SizeOfRawData, s.Misc_VirtualSize)
            self.data_sections.append((name, base + s.VirtualAddress, data[s.PointerToRawData:s.PointerToRawData + n]))

    def at(self, va: int, n: int) -> bytes:
        return self.bytes[va - self.va:va - self.va + n]


def listed_bodies(inv) -> list[tuple[int, tuple]]:
    """(entry, Ghidra body ranges) of every function of a loaded inventory, for `audit`."""
    return [(va, inv.bodies.get(va) or ((va, va + f.body_bytes),)) for va, f in inv.functions.items()]


def prologue_kind(b: bytes) -> str:
    if any(p.match(b) for p in PROLOGUE_STRONG):
        return "strong"
    if any(p.match(b) for p in PROLOGUE_WEAK):
        return "weak"
    return "none"


def audit(text: Text, bodies: list[tuple[int, tuple]]) -> list[Unit]:
    """Units of every gap between listed bodies, in address order. `bodies` holds (entry, ranges) with each Ghidra
    body's [start, end) ranges (a body can be several ranges; a hole between two is a gap). Every listed range is
    swept for its references; a range followed by a gap is swept on through it. A unit's owner is the function whose
    range precedes its gap."""
    import capstone
    from capstone import x86_const as X

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    branch = {X.X86_GRP_JUMP, X.X86_GRP_CALL}
    tva, tend = text.va, text.end
    ranges = sorted((a, b, va) for va, rs in bodies for a, b in rs)
    gaps = []  # (start, end, owner, start of the range before it)
    for i, (a, b, va) in enumerate(ranges):
        e = ranges[i + 1][0] if i + 1 < len(ranges) else tend
        if e > b:
            gaps.append((b, e, va, a))
    gstarts = [g[0] for g in gaps]

    def gap_of(a):
        k = bisect.bisect_right(gstarts, a) - 1
        return k if k >= 0 and gaps[k][0] <= a < gaps[k][1] else -1

    def sweep(start, end):
        """Instructions synced from `start`; an instruction-aligned run of 2+ padding bytes ends a chunk."""
        items, pos = [], start
        while pos < end:
            b0 = text.bytes[pos - tva]
            if b0 in PADDING_BYTES:
                q = pos
                while q < end and text.bytes[q - tva] == b0:
                    q += 1
                if q - pos >= 2:
                    items.append(("p", pos, q))
                    pos = q
                    continue
            got = None
            for ins in md.disasm(text.bytes[pos - tva:pos - tva + 16], pos, 1):
                got = ins
            if got is None or got.address + got.size > end:  # one running past the end is not this span's
                items.append(("x", pos))
                pos += 1
            else:
                items.append(("i", got))
                pos += got.size
        return items

    def refs_of(ins, emit):
        groups, ops = set(ins.groups), ins.operands
        if groups & branch and ops and ops[0].type == X.X86_OP_IMM:
            emit("call" if X.X86_GRP_CALL in groups else "jmp", ops[0].imm & 0xFFFFFFFF)
            return
        for o in ops:
            if o.type == X.X86_OP_IMM:
                v = o.imm & 0xFFFFFFFF
                if tva <= v < tend:
                    emit("imm", v)
            elif o.type == X.X86_OP_MEM and o.mem.base == 0:
                v = o.mem.disp & 0xFFFFFFFF
                if tva <= v < tend:
                    emit("tblmem" if o.mem.index else "absmem", v)

    refs = defaultdict(list)  # gap target -> (kind, referrer, site) from listed code
    known_last, chunks = {}, []  # known_last: gap index -> last instruction of the range before it
    gap_after = {g[3]: gi for gi, g in enumerate(gaps)}
    for ra, rb, owner in ranges:
        gi = gap_after.get(ra) if ra in gap_after and gaps[gap_after[ra]][0] == rb else None
        gs, ge = (gaps[gi][0], gaps[gi][1]) if gi is not None else (rb, rb)
        cur = None
        for it in sweep(ra, ge):
            a = it[1].address if it[0] == "i" else it[1]
            if a < gs:  # the listed range
                if it[0] == "i":
                    ins = it[1]
                    if gi is not None:
                        known_last[gi] = (ins.mnemonic, set(ins.groups))
                    refs_of(ins, lambda k, t, a=a: refs[t].append((k, f"fn_{owner:08x}", a)) if gap_of(t) >= 0 else None)
                continue
            if it[0] == "p":
                cur = None
                continue
            if cur is None:
                cur = {"gap": gi, "start": a, "end": a, "insns": [], "inval": 0}
                chunks.append(cur)
            if it[0] == "i":
                cur["insns"].append(it[1])
                cur["end"] = a + it[1].size
            else:
                cur["inval"] += 1
                cur["end"] = a + 1
    for c in chunks:
        c["end"] = min(c["end"], gaps[c["gap"]][1])
        c["start"] = max(c["start"], gaps[c["gap"]][0])
        c["insns"] = [i for i in c["insns"] if i.address >= c["start"]]

    dref = defaultdict(list)  # gap target -> (section, address) of a data word holding it

    def scan(label, base_va, data, into, keep=lambda src: True):
        a = (-base_va) % 4
        words = array("I")
        words.frombytes(data[a:a + ((len(data) - a) // 4) * 4])
        for k, v in enumerate(words):
            if tva <= v < tend and gap_of(v) >= 0 and keep(base_va + a + 4 * k):
                into[v].append((label, base_va + a + 4 * k))

    for label, base_va, data in text.data_sections:
        scan(label, base_va, data, dref)
    tdref_known, tdref_gap = defaultdict(list), defaultdict(list)
    scan("text", tva, text.bytes, tdref_known, lambda src: gap_of(src) < 0)
    scan("text", tva, text.bytes, tdref_gap, lambda src: gap_of(src) >= 0)

    def table_kind(b, va):
        if len(b) // 4 < 3:
            return None
        off = (-va) % 4
        vals = struct.unpack_from("<%dI" % ((len(b) - off) // 4), b, off)
        intext = sum(tva <= v < tend for v in vals)
        if len(vals) >= 3 and intext / len(vals) >= 0.8 and intext * 4 >= len(b) * 0.6:
            return "text-ptr-table"
        if len(vals) >= 3 and sum(0x401000 <= v < 0xA00000 for v in vals) / len(vals) >= 0.8:
            return "ptr-table"
        return None

    for c in chunks:
        s, e = c["start"], c["end"]
        b = text.at(s, e - s)
        c["pro"], c["targets"] = prologue_kind(b), []
        if set(b) <= {0x00}:
            c["kind"] = "zero-fill"
            continue
        if set(b) <= {0xCC, 0x90, 0x00}:
            c["kind"] = "padding"
            continue
        tk, insns, inval = table_kind(b, s), c["insns"], c["inval"]
        if tk and inval > 0:
            c["kind"] = "data-" + tk
            off = (-s) % 4  # the aligned words table_kind judged
            vals = struct.unpack_from("<%dI" % ((len(b) - off) // 4), b, off)
            c["targets"] = [(s, "tblword", v) for v in vals if tva <= v < tend]
            continue
        if tk and len(insns) < len(b) / 4:
            c["kind"] = "data-" + tk
            continue
        has_ret = any(i.mnemonic in ("ret", "retn") for i in insns) or (bool(insns) and insns[-1].mnemonic == "jmp")
        if inval == 0 and has_ret:
            c["kind"] = "code"
        elif inval <= max(1, len(insns) // 50) and has_ret and len(insns) > 8:
            c["kind"] = "code?"
        else:
            c["kind"] = "unknown"
        for ins in insns:
            refs_of(ins, lambda k, t, ins=ins: c["targets"].append((ins.address, k, t)))

    entry_like = {t for t, lst in refs.items() if any(k in ("call", "jmp", "imm") for k, _, _ in lst)}
    entry_like |= set(dref) | set(tdref_known) | set(tdref_gap)
    for c in chunks:
        entry_like |= {t for _, k, t in c["targets"] if k in ("call", "imm")}

    units: list[Unit] = []
    fallthrough = []
    for c in chunks:
        s, e, owner = c["start"], c["end"], gaps[c["gap"]][2]
        if c["kind"] not in ("code", "code?"):
            units.append(Unit(s, e, c["kind"], c["pro"], "whole", owner))
            continue
        insns = c["insns"]
        index = {ins.address: k for k, ins in enumerate(insns)}
        splits = {s: "chunk-start"}
        for k, ins in enumerate(insns[:-1]):
            nxt = insns[k + 1].address
            if ins.mnemonic in ("ret", "retn") and prologue_kind(text.at(nxt, 8)) == "strong" and nxt not in splits:
                splits[nxt] = "ret+prologue"
        for a in list(entry_like):
            if s < a < e and a in index and a not in splits:
                splits[a] = "entry-ref"
        points = sorted(splits)
        for j, a in enumerate(points):
            units.append(Unit(a, points[j + 1] if j + 1 < len(points) else e, c["kind"],
                              prologue_kind(text.at(a, 8)), splits[a], owner))
            if j > 0:
                last = insns[index[a] - 1]
                if not (last.mnemonic in TERMINATORS or X.X86_GRP_RET in set(last.groups)):
                    fallthrough.append((len(units) - 2, len(units) - 1))
    ustarts = [u.start for u in units]

    def unit_of(a):
        k = bisect.bisect_right(ustarts, a) - 1
        return k if k >= 0 and units[k].start <= a < units[k].end else -1

    def add_ext(t, kind, src):
        k = unit_of(t)
        if k >= 0:
            units[k].ext.append((kind, src, t))
            if t == units[k].start:
                units[k].entry_hit = True

    for t, lst in refs.items():
        for kind, src, _ in lst:
            add_ext(t, kind, src)
    for t, lst in dref.items():
        for label, a in lst:
            add_ext(t, "data" + label, f"{a:08x}")
    for t, lst in tdref_known.items():
        for _, a in lst:
            add_ext(t, "text-dword", f"{a:08x}")
    edges = defaultdict(set)
    for c in chunks:
        for a, kind, t in c["targets"]:
            ks, kt = unit_of(a), unit_of(t)
            if ks >= 0 and kt >= 0 and ks != kt:
                edges[ks].add(kt)
    for t, lst in tdref_gap.items():
        kt = unit_of(t)
        for _, a in lst:
            ks = unit_of(a)
            if ks >= 0 and kt >= 0 and ks != kt:
                edges[ks].add(kt)
    for p, q in fallthrough:
        edges[p].add(q)
        units[p].falls = True
    for gi, (s, e, owner, _) in enumerate(gaps):
        m, groups = known_last.get(gi, (None, set()))
        k = unit_of(s)
        if m is not None and not (m in TERMINATORS or X.X86_GRP_RET in groups) and k >= 0 and units[k].start == s:
            units[k].ext.append(("fallthrough", f"fn_{owner:08x}", s))
            units[k].entry_hit = True

    stack = []
    for i, u in enumerate(units):
        if u.ext:
            u.live, u.via = True, "ext"
            stack.append(i)
    while stack:
        for k in edges.get(stack.pop(), ()):
            if not units[k].live:
                units[k].live, units[k].via = True, "chain"
                stack.append(k)

    # what enters each unit at its start, from anywhere: listed code, gap code, data or .text words
    for t, lst in refs.items():
        for kind, _, _ in lst:
            _enter(units, unit_of, t, kind)
    for c in chunks:
        for _, kind, t in c["targets"]:
            _enter(units, unit_of, t, kind)
    for t in dref:
        _enter(units, unit_of, t, "data")
    for into, kind in ((tdref_known, "text-dword"), (tdref_gap, "gap-dword")):
        for t, lst in into.items():
            if _enter(units, unit_of, t, kind):
                units[unit_of(t)].text_words += [a for _, a in lst]
    for u in units:
        u.bucket = _bucket(u)
    return units


def _enter(units, unit_of, target, kind) -> bool:
    k = unit_of(target)
    if k >= 0 and units[k].start == target:
        units[k].entered.add(kind)
        return True
    return False


def _bucket(u: Unit) -> str:
    starts = {k for k, _, t in u.ext if t == u.start}
    kinds = {k for k, _, _ in u.ext}
    if u.kind == "padding":
        return "padding-only"
    if u.kind == "zero-fill":
        return "zero-fill"
    if u.kind.startswith("data-") or (u.kind == "unknown" and kinds and kinds <= {"tblmem", "absmem"}):
        return "data-table-live" if u.live else "data-table-unref"
    if u.kind in ("code", "code?"):
        if not u.live:
            return "code-unref-" + {"strong": "prologue", "weak": "weak"}.get(u.prologue, "noprologue")
        if "call" in starts:
            return "code-live-called"
        if any(k.startswith("data") for k in starts) or "imm" in starts:
            return "code-live-fnptr"
        if starts:
            return "code-live-branch-tail"
        return "code-live-interior-only" if kinds else "code-live-chain"
    return "unknown-live" if u.live else "unknown-unref"


def write_units(path: Path, units: list[Unit], text: Text) -> None:
    with Path(path).open("w", encoding="utf-8", newline="\n") as fh:
        w = csv.writer(fh, delimiter="\t", lineterminator="\n")
        w.writerow(COLUMNS)
        for u in units:
            w.writerow([f"{u.start:08x}", f"{u.end:08x}", u.size, f"fn_{u.owner:08x}", u.bucket, u.kind, u.prologue,
                        u.split, u.entry_hit, u.live, u.via, len(u.ext),
                        ";".join(f"{k}:{s}" for k, s, _ in u.ext[:4]), ";".join(sorted(u.entered)),
                        ";".join(f"{a:08x}" for a in sorted(set(u.text_words))), u.falls, text.at(u.start, 12).hex()])


def read_units(path: Path) -> list[dict]:
    with Path(path).open(encoding="utf-8", newline="") as fh:
        return list(csv.DictReader(fh, delimiter="\t"))


def _code(rows: list[dict]) -> dict[int, dict]:
    """Live code units of at least 5 bytes (an entry jump's size), by start. A smaller unit entered by a call, an
    address constant or a data word that runs on into the next unit of its chunk (a .text word split it there) takes
    the units after it until it has 5 bytes, unless one of them is so entered itself; the units it took are no
    units of their own here."""
    live = [r for r in rows if r["live"] == "True" and r["kind"] in ("code", "code?")]
    out, taken = {}, set()
    for i, r in enumerate(live):
        start, end = int(r["start"], 16), int(r["end"], 16)
        if start in taken:
            continue
        if end - start < 5 and _kinds(r) & {"call", "imm", "data"}:
            j, run = i, []
            while end - start < 5 and live[j].get("falls") == "True" and j + 1 < len(live) \
                    and int(live[j + 1]["start"], 16) == end and live[j + 1]["owner_fn"] == r["owner_fn"] \
                    and not _kinds(live[j + 1]) & {"call", "imm", "data"}:  # an entry of its own stays one
                j += 1
                run.append(int(live[j]["start"], 16))
                end = int(live[j]["end"], 16)
            if end - start >= 5:
                taken |= set(run)
                r = {**r, "end": f"{end:08x}", "size": str(end - start)}
        if end - start >= 5:
            out[start] = r
    return out


def _kinds(row: dict) -> set[str]:
    return set(filter(None, row["entered"].split(";")))


def candidates(rows: list[dict], tables: list[tuple[int, int]] | None = None) -> set[int]:
    """Units that code or data outside them can transfer to at their start: entered by a call, an address constant
    or a data-section word, or held in a .text word that no recompiled flow reads as a jump table (`tables`, sorted
    (start, end) ranges: a word inside one is a switch case of its own function, not an entry). A data word can be
    an integer that happens to look like a code address: the recompiler and the parity rig judge what remains.
    Without `tables` (no flows decoded yet) no .text word counts."""
    merged: list[list[int]] = []
    for a, b in sorted(tables or ()):  # tables can overlap (shared or nested domains): join them first
        if merged and a <= merged[-1][1]:
            merged[-1][1] = max(merged[-1][1], b)
        else:
            merged.append([a, b])
    starts = [a for a, _ in merged]

    def in_table(word):
        k = bisect.bisect_right(starts, word) - 1
        return k >= 0 and word < merged[k][1]

    out = set()
    for va, r in _code(rows).items():
        kinds = _kinds(r)
        if kinds & {"call", "imm", "data"} or \
                (tables is not None and kinds & {"text-dword", "gap-dword"}
                 and any(not in_table(int(w, 16)) for w in r["text_words"].split(";") if w)):
            out.add(va)
    return out


def select(rows: list[dict], jobs: int = 8, log: list | None = None) -> dict[int, int]:
    """Gap entries (start -> bytes) from an audit's units: `candidates` that the recompiler accepts, together with
    every function whose region they cut. Each round extends the inventory in fresh worker processes and runs
    cpurec.discover on the candidates and the functions before them: a refused candidate is dropped, a refused
    function drops the candidate that cut its region (or the one its flow ran into), and a direct call to a live
    code unit's start the recompiler finds no entry for adds that unit. When the candidates hold, every function
    is decoded; the jump tables those flows read decide which .text words are pointers, which can add candidates
    and start another round. The result is what `hybrid build --gap-entries` extends the inventory with."""
    from . import inventory

    log = log if log is not None else []
    code = _code(rows)
    pinned = sorted(inventory.load().functions)
    cands = candidates(rows)
    dropped: set[int] = set()  # never tried again: a pointer word or a call cannot bring one back
    tables: list[tuple[int, int]] = []
    for _ in range(40):
        refused = _extend_refusals({va: code[va] for va in cands})
        cands -= set(refused)
        dropped |= set(refused)
        entries = sorted(set(pinned) | cands)
        before = {va: entries[bisect.bisect_left(entries, va) - 1] for va in cands if entries[0] < va}
        probe = sorted(cands | set(before.values()))
        got = _discover_all({va: int(code[va]["size"]) for va in cands}, probe, jobs)
        refusals = {va: why for va, (why, _, _) in got.items() if why}
        drop, add = decide(refusals, cands, set(code), dropped, entries)
        log.append({"candidates": len(cands), "extend_refused": len(refused), "probed": len(probe),
                    "refused": len(refusals), "dropped": len(drop), "added": len(add),
                    "detail": {"extend_refused": {f"{va:#010x}": why for va, why in sorted(refused.items())},
                               "refusals": {f"{va:#010x}": why[:200] for va, why in sorted(refusals.items())},
                               "dropped": [f"{va:#010x}" for va in sorted(drop)],
                               "added": [f"{va:#010x}" for va in sorted(add)]}})
        if drop or add:
            cands = (cands - drop) | add
            dropped |= drop
            continue
        every = _discover_all({va: int(code[va]["size"]) for va in cands}, sorted(set(pinned) | cands), jobs)
        bad = {va: why for va, (why, _, _) in every.items() if why}
        tables = sorted({t for _, (_, _, ts) in every.items() for t in ts})
        more = candidates(rows, tables) - cands - dropped
        log.append({"candidates": len(cands), "functions": len(every), "refused": len(bad), "tables": len(tables),
                    "pointer_words_added": len(more)})
        if bad:
            raise ValueError(f"{len(bad)} functions refused with the settled candidates (first {min(bad):#010x}: "
                             f"{bad[min(bad)]})")
        if not more:
            return {va: int(code[va]["size"]) for va in sorted(cands)}
        cands |= more
    raise ValueError("gap entry selection did not settle in 40 rounds")


def decide(refusals: dict[int, str], cands: set[int], code: set[int], dropped: set[int],
           entries: list[int]) -> tuple[set[int], set[int]]:
    """One round's changes from the recompiler's refusals (function -> reason), with `entries` the sorted entries
    of that round: the candidates to drop and the live code units to add.

    - A direct call to a code unit's start with no entry adds that unit.
    - A flow that needs an address past its region end (it leaves the region, branches or reads a jump table
      beyond it) drops the next entry if that is a candidate at or before the address: the cutter, often a switch
      case held in a .text word or an integer in .data that looks like a code address.
    - Otherwise a refused candidate is dropped, and a refused listed function drops the candidate after it."""
    drop, add = set(), set()
    for va, why in refusals.items():
        call = re.search(r"call to non-entry (0x[0-9a-f]+)", why)
        past = re.search(r"leaves region at (0x[0-9a-f]+)|branch to (0x[0-9a-f]+) outside region"
                         r"|jump table (0x[0-9a-f]+) outside the region", why)
        k = bisect.bisect_right(entries, va)
        after = entries[k] if k < len(entries) else None
        if call and int(call[1], 16) in code and int(call[1], 16) not in cands | dropped:
            add.add(int(call[1], 16))
        elif past and after in cands and after <= int(next(g for g in past.groups() if g), 16):
            drop.add(after)
        elif va in cands:
            drop.add(va)
        else:
            later = [c for c in cands if c > va]
            if later:
                drop.add(min(later))
    return drop, add


def _extend_refusals(entries: dict[int, dict]) -> dict[int, str]:
    from concurrent.futures import ProcessPoolExecutor

    with ProcessPoolExecutor(1) as pool:
        return pool.submit(_extend_and_report, {va: int(r["size"]) for va, r in entries.items()}).result()


def _extend_and_report(entries: dict[int, int]) -> dict[int, str]:
    from . import inventory
    return inventory.load().extend(entries)


def _extend(entries: dict[int, int]) -> None:
    from . import inventory
    inventory.load().extend(entries)


def _discover_all(entries: dict[int, int], vas: list[int], jobs: int) -> dict[int, tuple]:
    """va -> (refusal or None, instruction ranges, jump table ranges) with the inventory extended by `entries`."""
    from concurrent.futures import ProcessPoolExecutor

    with ProcessPoolExecutor(jobs, initializer=_extend, initargs=(entries,)) as pool:
        return dict(zip(vas, pool.map(_discover_one, vas, chunksize=16)))


def _discover_one(va: int) -> tuple:
    from . import cpurec
    try:
        lifted = cpurec.discover(va)
    except (Exception, SystemExit) as exc:  # a refusal
        return str(exc) or type(exc).__name__, [], []
    return None, [], sorted((t.va, t.va + 4 * len(t.targets)) for t in lifted.tables.values())


def write_entries(path: Path, rows: list[dict], entries: dict[int, int]) -> None:
    """The selected units' rows, in the units table's columns (what `inventory.code_units` reads), each ending
    where its entry does (a small unit that took the units after it, `_code`)."""
    with Path(path).open("w", encoding="utf-8", newline="\n") as fh:
        w = csv.DictWriter(fh, fieldnames=list(rows[0]), delimiter="\t", lineterminator="\n")
        w.writeheader()
        for r in rows:
            if (va := int(r["start"], 16)) in entries:
                w.writerow({**r, "end": f"{va + entries[va]:08x}", "size": str(entries[va])})
