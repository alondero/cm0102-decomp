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
from functools import cache
from pathlib import Path

import capstone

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
           "n_ext", "first_referrers", "entered", "text_words", "head")
DIRECT = {"call", "imm", "data", "init", "flow-imm"}  # evidence that enters a unit at its start without a jump
#                                                      table's say ("flow-imm": an immediate of a decoded flow)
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
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
        self.imports = {imp.address for e in getattr(pe, "DIRECTORY_ENTRY_IMPORT", ()) for imp in e.imports}

    def at(self, va: int, n: int) -> bytes:
        return self.bytes[va - self.va:va - self.va + n]


def initialiser_walks(text: Text, bodies: list[tuple[int, tuple]]) -> set[int]:
    """Listed functions that are the C runtime's initialiser walk, `for (p = begin; p < end; ++p) if (*p) (*p)();`
    with `begin` and `end` its two stack arguments, told by their instructions: push R; mov R,[esp+8];
    cmp R,[esp+0xc]; jae EXIT; mov Q,[R]; test Q,Q; je NEXT; call Q; NEXT: add R,4; jmp CMP; EXIT: pop R; ret.
    Such a function calls every non-null word of the table it is given."""
    import capstone
    from capstone import x86 as X

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    out = set()
    for va, ranges in bodies:
        if len(ranges) != 1:
            continue
        a, b = ranges[0]
        ins = list(md.disasm(text.at(a, b - a), a))
        if [i.mnemonic for i in ins] != ["push", "mov", "cmp", "jae", "mov", "test", "je", "call", "add", "jmp", "pop",
                                          "ret"] or ins[-1].address + ins[-1].size != b:
            continue
        op = [i.operands for i in ins]
        reg = lambda o: o.type == X.X86_OP_REG and o.reg
        stack = lambda o, d: o.type == X.X86_OP_MEM and o.mem.base == X.X86_REG_ESP and not o.mem.index and o.mem.disp == d
        r, q = reg(op[0][0]), reg(op[4][0])
        dword = all(o.size == 4 and (o.type != X.X86_OP_MEM or not o.mem.segment) for ops in op for o in ops)
        if (dword and r and q and r != q and X.X86_REG_ESP not in (r, q)
                and reg(op[1][0]) == r and stack(op[1][1], 8) and reg(op[2][0]) == r and stack(op[2][1], 0xC)
                and op[3][0].imm == ins[10].address
                and op[4][1].type == X.X86_OP_MEM and op[4][1].mem.base == r and not op[4][1].mem.index
                and op[4][1].mem.disp == 0
                and reg(op[5][0]) == q and reg(op[5][1]) == q and op[6][0].imm == ins[8].address
                and reg(op[7][0]) == q and reg(op[8][0]) == r and op[8][1].type == X.X86_OP_IMM and op[8][1].imm == 4
                and op[9][0].imm == ins[2].address and reg(op[10][0]) == r and not op[11]):
            out.add(va)
    return out


def initialiser_words(text: Text, bodies: list[tuple[int, tuple]]) -> dict[int, str]:
    """Every non-null word (VA -> evidence) of the tables the initialiser walks are given: listed code passes a walk
    its table as `push end; push begin; call walk`, both immediates, begin < end in a data section."""
    import capstone
    from capstone import x86 as X

    walks = initialiser_walks(text, bodies)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    out = {}
    for _, ranges in bodies:
        for a, b in ranges:
            ins = list(md.disasm(text.at(a, b - a), a))
            for i in range(2, len(ins)):
                c, p0, p1 = ins[i], ins[i - 1], ins[i - 2]
                if not (c.mnemonic == "call" and c.operands[0].type == X.X86_OP_IMM
                        and (c.operands[0].imm & 0xFFFFFFFF) in walks
                        and all(p.mnemonic == "push" and p.operands[0].type == X.X86_OP_IMM and p.operands[0].size == 4
                                for p in (p0, p1))):
                    continue
                walk = c.operands[0].imm & 0xFFFFFFFF
                begin, end = p0.operands[0].imm & 0xFFFFFFFF, p1.operands[0].imm & 0xFFFFFFFF
                section = next(((sva, data) for _, sva, data in text.data_sections
                                if sva <= begin and end <= sva + len(data)), None) \
                    if begin < end and (end - begin) % 4 == 0 else None
                if section is None:
                    continue
                sva, data = section
                why = f"initialiser table {begin:#010x}..{end:#010x} walked by fn_{walk:08x}"
                for w in struct.unpack_from(f"<{(end - begin) // 4}I", data, begin - sva):
                    if w:
                        out.setdefault(w, why)
    return out


def initialiser_entries(text: Text, bodies: list[tuple[int, tuple]], rows: list[dict]) -> dict[int, str]:
    """Code (VA -> evidence) the initialiser walks call that needs an entry: the `initialiser_words` in a live gap
    code unit that are not listed functions."""
    functions = {va for va, _ in bodies}
    spans = sorted((int(r["start"], 16), int(r["end"], 16)) for r in rows
                   if r["live"] == "True" and r["kind"] in ("code", "code?"))
    starts = [a for a, _ in spans]
    return {w: why for w, why in initialiser_words(text, bodies).items()
            if w not in functions and (k := bisect.bisect_right(starts, w) - 1) >= 0 and w < spans[k][1]}


def split_rows(rows: list[dict], evidence: dict[int, str]) -> list[dict]:
    """The units table with an `evidence` column: an entry with evidence at a unit's start marks that row (entered
    gains `init`); one inside a unit splits it there, the new row entered by `init`. Values outside every live code
    unit are ignored."""
    out = [{**r, "evidence": r.get("evidence", "")} for r in rows]
    for va, why in sorted(evidence.items()):
        for i, r in enumerate(out):
            s, e = int(r["start"], 16), int(r["end"], 16)
            if not (s <= va < e and r["live"] == "True" and r["kind"] in ("code", "code?")):
                continue
            if va == s:
                out[i] = {**r, "evidence": why, "entered": ";".join(sorted(_kinds(r) | {"init"}))}
            else:
                out[i] = {**r, "end": f"{va:08x}", "size": str(va - s)}
                out.insert(i + 1, {**r, "start": f"{va:08x}", "size": str(e - va), "entered": "init",
                                   "evidence": why, "text_words": "", "first_referrers": ""})
            break
    return out


def listed_bodies(inv) -> list[tuple[int, tuple]]:
    """(entry, Ghidra body ranges) of every function of a loaded inventory, for `audit`. Without the body exports
    for every function the gaps cannot be told, so this refuses."""
    missing = [va for va in inv.functions if not inv.bodies.get(va)]
    if missing:
        raise ValueError(f"{len(missing)} functions have no body ranges (first {min(missing):#010x}): "
                         "regenerate the body exports")
    return [(va, inv.bodies[va]) for va in inv.functions]


def prologue_kind(b: bytes) -> str:
    if any(p.match(b) for p in PROLOGUE_STRONG):
        return "strong"
    if any(p.match(b) for p in PROLOGUE_WEAK):
        return "weak"
    return "none"


def audit(text: Text, bodies: list[tuple[int, tuple]], noreturn: frozenset | set = frozenset()) -> list[Unit]:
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

    def table_end(t, end):
        """End of the jump table at `t`: its run of .text words, or None where fewer than two."""
        p = t
        while p + 4 <= end and tva <= struct.unpack_from("<I", text.bytes, p - tva)[0] < tend:
            p += 4
        return p if p - t >= 8 else None

    def sweep(start, end, gap_start=None, tables=None):
        """Items synced from `start`; an instruction-aligned run of 2+ padding bytes ends a chunk. A ("g", pos) item
        marks the first position at or past `gap_start`. From there, a position in `tables` (where code reads a jump
        table through `[reg*4+T]`, gap code read so far included) that starts two or more .text words is a ("t",
        start, end) item, never decoded: decoding a table runs the sweep off its alignment into the function after
        it, whose start then never starts a unit (0x0042e380). An instruction that would straddle such a table
        ends at it as a ("p") run, and so does one that holds two or more padding bytes just before a 16-aligned
        address it crosses (the bytes before the padding are ("x") items): the padding aligns the next function
        (0x007e5c00)."""
        pos, announced = start, gap_start is None
        while pos < end:
            in_gap = gap_start is not None and pos >= gap_start
            if in_gap and not announced:
                announced = True
                yield ("g", pos)
            if in_gap and tables is not None and pos in tables and (te := table_end(pos, end)) is not None:
                yield ("t", pos, te)
                pos = te
                continue
            b0 = text.bytes[pos - tva]
            if b0 in PADDING_BYTES:
                q = pos
                while q < end and text.bytes[q - tva] == b0:
                    q += 1
                if q - pos >= 2:
                    yield ("p", pos, q)
                    pos = q
                    continue
            got = None
            for ins in md.disasm(text.bytes[pos - tva:pos - tva + 16], pos, 1):
                got = ins
            if got is None or got.address + got.size > end:  # one running past the end is not this span's
                yield ("x", pos)
                pos += 1
                continue
            if in_gap and tables is not None:
                for o in got.operands:
                    if o.type == X.X86_OP_MEM and o.mem.base == 0 and o.mem.index and o.mem.scale == 4:
                        if pos < (t := o.mem.disp & 0xFFFFFFFF) < end:
                            tables.add(t)
                cut = next((t for t in range(pos + 1, pos + got.size) if t in tables and table_end(t, end)), None)
                if cut is not None:
                    yield ("p", pos, cut)
                    pos = cut
                    continue
            if in_gap and (al := (pos + 16) & ~15) < pos + got.size:
                b = text.bytes[al - 1 - tva]
                q = al - 1
                while q > pos and text.bytes[q - 1 - tva] == b:
                    q -= 1
                if b in PADDING_BYTES and al - q >= 2:
                    for x in range(pos, q):
                        yield ("x", x)
                    yield ("p", q, al)
                    pos = al
                    continue
            yield ("i", got)
            pos += got.size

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
                    if o.mem.index and o.mem.scale == 4:
                        scaled.add(v)

    refs = defaultdict(list)  # gap target -> (kind, referrer, site) from listed code
    known_last, chunks = {}, []  # known_last: gap index -> last instruction of the range before it
    gap_after = {g[3]: gi for gi, g in enumerate(gaps)}
    tables, pending, scaled = set(), [], set()  # scaled: targets of [reg*4+T] reads (pointer tables)
    for ra, rb, owner in ranges:  # listed code first, so that every table it reads is known before a gap decodes
        gi = gap_after.get(ra) if ra in gap_after and gaps[gap_after[ra]][0] == rb else None
        gs, ge = (gaps[gi][0], gaps[gi][1]) if gi is not None else (rb, rb)
        items = sweep(ra, ge, gs, tables)
        for it in items:
            if it[0] == "g":
                break
            if it[0] == "i":
                ins = it[1]
                if gi is not None:
                    known_last[gi] = (ins.mnemonic, set(ins.groups))
                refs_of(ins, lambda k, t, a=ins.address, o=owner: refs[t].append((k, f"fn_{o:08x}", a))
                        if gap_of(t) >= 0 else None)
        pending.append((gi, items))
    tables |= {t for t in refs if t in scaled}
    for gi, items in pending:
        cur = None
        for it in items:
            a = it[1].address if it[0] == "i" else it[1]
            if it[0] == "p":
                cur = None
                continue
            if it[0] == "t":
                chunks.append({"gap": gi, "start": it[1], "end": it[2], "insns": [], "inval": 0, "table": True})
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
        if c.get("table"):
            c["kind"] = "data-text-ptr-table"
            c["targets"] = [(s, "tblword", v) for v in struct.unpack_from("<%dI" % (len(b) // 4), b)]
            continue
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

    # every address anything names, of any kind: an interior one (a gap jump, a table slot, a data read) blocks
    # promoting a whole unit
    named = sorted(entry_like | set(refs) | {t for c in chunks for _, _, t in c["targets"]})

    def ends_whole(c) -> bool:
        """An unknown chunk stays one unit; it is code when its own clean decode ends, but for one trailing
        alignment byte (a padding run needs two), in an unconditional jump or a direct call to a function the
        inventory marks noreturn, and nothing names an address inside it (a named fragment after data that decodes
        as fall-through would lend the data its ending)."""
        insns, s, e = c["insns"], c["start"], c["end"]
        if c["inval"] or not insns or insns[0].address != s:
            return False
        end = e
        if len(insns) > 1 and insns[-1].size == 1 and insns[-1].mnemonic in ("int3", "nop") and insns[-1].address == e - 1:
            insns, end = insns[:-1], e - 1
        last = insns[-1]
        if last.address + last.size != end:
            return False
        k = bisect.bisect_right(named, s)
        if k < len(named) and named[k] < e:
            return False
        return last.mnemonic == "jmp" or (
            X.X86_GRP_CALL in set(last.groups) and bool(last.operands) and last.operands[0].type == X.X86_OP_IMM
            and (last.operands[0].imm & 0xFFFFFFFF) in noreturn)

    units: list[Unit] = []
    fallthrough = []
    for c in chunks:
        s, e, owner = c["start"], c["end"], gaps[c["gap"]][2]
        if c["kind"] not in ("code", "code?"):
            units.append(Unit(s, e, "code" if c["kind"] == "unknown" and ends_whole(c) else c["kind"], c["pro"],
                              "whole", owner))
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
                        ";".join(f"{a:08x}" for a in sorted(set(u.text_words))), text.at(u.start, 12).hex()])


def read_units(path: Path) -> list[dict]:
    with Path(path).open(encoding="utf-8", newline="") as fh:
        return list(csv.DictReader(fh, delimiter="\t"))


def _code(rows: list[dict]) -> dict[int, dict]:
    """Live code units, by start. One under the 5-byte entry jump is linked, never patched (hybrid.build): its C
    runs when compiled code calls it, directly or through a computed call (cpurec.DISPATCH)."""
    return {int(r["start"], 16): r for r in rows if r["live"] == "True" and r["kind"] in ("code", "code?")
            and int(r["end"], 16) > int(r["start"], 16)}


def _kinds(row: dict) -> set[str]:
    return set(filter(None, row["entered"].split(";")))


def stale(rows: list[dict], cands: set[int], tables: list[tuple[int, int]], called: set[int]) -> set[int]:
    """Candidates held only for .text words that `tables` now covers: no call, constant or data word enters them
    and no gap code was found calling them (`called`), so the flows' own switch cases are all that named them."""
    keep = candidates(rows, tables)
    return {va for va in cands - keep - called
            if not _kinds(next(r for r in rows if int(r["start"], 16) == va)) & DIRECT}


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
        if kinds & DIRECT or \
                (tables is not None and kinds & {"text-dword", "gap-dword"}
                 and any(not in_table(int(w, 16)) for w in r["text_words"].split(";") if w)):
            out.add(va)
    return out


def straddled_starts(text: Text, units: list[Unit], starts: set[int] | None = None) -> dict[int, str]:
    """Code unit starts (`starts`, by default the audit units'; pass the rows' starts after `split_rows`) inside the
    instruction at an address a data-section word or listed code's call, jmp or imm names (start -> why). Either
    the audit's linear sweep lost the instruction boundary there (a jump table or padding decoded as code) or the
    word is an integer; either way an entry jump at such a start could overwrite the named instruction, so the start
    is refused (a real entry refused here stays original code). A .text word is not asked: it may be an immediate's
    bytes."""
    import capstone

    starts = sorted(starts if starts is not None else (u.start for u in units if u.kind in ("code", "code?")))
    if not starts:
        return {}
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    out: dict[int, str] = {}
    for u in units:
        for kind, src, t in u.ext:
            if not (kind in ("call", "jmp", "imm") or kind.startswith("data")):
                continue
            ins = next(md.disasm(text.at(t, 16), t, 1), None)
            if ins is None:
                continue
            k = bisect.bisect_right(starts, t)
            while k < len(starts) and starts[k] < t + ins.size:
                out.setdefault(starts[k], f"starts inside `{ins.mnemonic} {ins.op_str}` at {t:#010x}, "
                                          f"which {kind} {src} names")
                k += 1
    return out


def select(rows: list[dict], jobs: int = 8, log: list | None = None,
           refuse: dict[int, str] | None = None) -> dict[int, int]:
    """Gap entries (start -> bytes) from an audit's units: `candidates` that the recompiler accepts, together with
    every function whose region they cut. Each round extends the inventory in fresh worker processes and runs
    cpurec.discover on the candidates and the functions before them: a refused candidate is dropped, a refused
    function drops the candidate that cut its region (or the one its flow ran into), and a direct call to a live
    code unit's start the recompiler finds no entry for adds that unit. When the candidates hold, every function
    is decoded; the jump tables those flows read decide which .text words are pointers, which can add candidates
    and start another round. The result is what `hybrid build --gap-entries` extends the inventory with.
    `refuse` (start -> why, `straddled_starts`) are never candidates. A `weak` unit (it may be data) gives no evidence:
    a call decoded from it adds nothing (it goes itself) and its immediates name no unit. A candidate refused only for
    a decode short of its unit, where the flow is a table-free prefix of the unit (`_decoded_prefix`), is tried once
    more cut to that prefix: the audit splits a unit at every address its evidence names, so no reference names the
    bytes after it, and they stay original code (its row's size and end change)."""
    from . import inventory, inventory_reads

    log = log if log is not None else []
    code = _code(rows)
    inv = inventory.load()
    pinned = sorted(inv.functions)
    probes = inventory_reads.Probes(inv)    # results kept from round to round while their reads hold
    weak = weak_units(rows, inv)      # may be data: one running into a firm entry goes itself (decide)
    refuse = refuse or {}
    log.append({"refused_starts": {f"{va:#010x}": why for va, why in sorted(refuse.items())}})
    dropped: set[int] = set(refuse)  # never tried again: a pointer word or a call cannot bring one back
    cands = candidates(rows) - dropped
    called: set[int] = set()  # added because gap code calls them
    tables: list[tuple[int, int]] = []
    seen: dict[int, set[int]] = defaultdict(set)  # flow -> its branch targets, from every round: a flow dropped
    #                                              later still runs (as original code) and still branches there
    constants: set[int] = set()                   # the immediates of every flow decoded, from every round
    trimmed: dict[int, int] = {}                  # candidate -> the decoded prefix it was cut to
    for _ in range(40):
        refused = _extend_refusals({va: code[va] for va in cands})
        cands -= set(refused)
        dropped |= set(refused)
        entries = sorted(set(pinned) | cands)
        before = {va: entries[bisect.bisect_left(entries, va) - 1] for va in cands if entries[0] < va}
        probe = sorted(cands | set(before.values()))
        got = _discover_all({va: int(code[va]["size"]) for va in cands}, probe, jobs, probes)
        refusals = {va: why for va, (why, *_) in got.items() if why}
        cut_to = {va: rest[0] for va, (why, _, _, _, *rest) in got.items()
                  if why and rest and va in cands and va not in trimmed}
        for va, n in cut_to.items():
            trimmed[va] = n
            code[va]["size"], code[va]["end"] = str(n), f"{va + n:08x}"
            del refusals[va]
        for va, (why, ts, _, cs, *_) in got.items():
            seen[va] |= set(ts)
            constants |= set(cs) if va not in weak else set()
        firm = ({va for va, r in code.items() if _kinds(r) & DIRECT} | called) - weak   # a found call is direct too
        drop, add = decide(refusals, cands, set(code), dropped, entries, weak, firm)
        log.append({"candidates": len(cands), "extend_refused": len(refused), "probed": len(probe),
                    "refused": len(refusals), "dropped": len(drop), "added": len(add),
                    "detail": {"extend_refused": {f"{va:#010x}": why for va, why in sorted(refused.items())},
                               "trimmed": {f"{va:#010x}": n for va, n in sorted(cut_to.items())},
                               "refusals": {f"{va:#010x}": why[:200] for va, why in sorted(refusals.items())},
                               "dropped": [f"{va:#010x}" for va in sorted(drop)],
                               "added": [f"{va:#010x}" for va in sorted(add)]}})
        if drop or add or cut_to:
            cands = (cands - drop) | add
            dropped |= drop
            called |= add
            continue
        every = _discover_all({va: int(code[va]["size"]) for va in cands}, sorted(set(pinned) | cands), jobs, probes)
        bad = {va: why for va, (why, *_) in every.items() if why}
        tables = sorted({t for _, (_, _, ts, *_) in every.items() for t in ts})
        for va, (_, _, _, cs, *_) in every.items():
            constants |= set(cs) if va not in weak else set()
        # a unit a flow names as an immediate (from any round: a flow dropped later still runs, as original code)
        # is live code entered at its start, like one the audit saw named; marked, `candidates` takes it
        mark_named(rows, constant_entries(rows, constants))
        code = _code(rows)
        more = candidates(rows, tables) - cands - dropped
        old = stale(rows, cands, tables, called)
        for va, (_, ts, *_) in every.items():
            seen[va] |= set(ts)
        cut = window_cut(cands, seen)
        log.append({"candidates": len(cands), "functions": len(every), "refused": len(bad), "tables": len(tables),
                    "pointer_words_added": len(more), "stale": len(old), "window_cut": len(cut),
                    "detail": {"stale": [f"{va:#010x}" for va in sorted(old)],
                               "window_cut": [f"{va:#010x}" for va in sorted(cut)]}})
        old |= cut
        if bad:
            raise ValueError(f"{len(bad)} functions refused with the settled candidates (first {min(bad):#010x}: "
                             f"{bad[min(bad)]})")
        if not more and not old:
            return {va: int(code[va]["size"]) for va in sorted(cands)}
        cands = (cands | more) - old
        dropped |= old
    raise ValueError("gap entry selection did not settle in 40 rounds")


def weak_units(rows: list[dict], inv) -> set[int]:
    """Code units with Ghidra-defined data inside them within the 5-byte entry window: they may be data decoded as
    code (and the build links them, inventory.entry_jump_blocker)."""
    out = set()
    for r in rows:
        start, end = int(r["start"], 16), int(r["end"], 16)
        if r["kind"] in ("code", "code?") and any(inv.in_defined_data(a) for a in range(start, min(start + 5, end))):
            out.add(start)
    return out


def decide(refusals: dict[int, str], cands: set[int], code: set[int], dropped: set[int],
           entries: list[int], weak: set[int] = frozenset(),
           firm: set[int] = frozenset()) -> tuple[set[int], set[int]]:
    """One round's changes from the recompiler's refusals (function -> reason), with `entries` the sorted entries
    of that round: the candidates to drop and the live code units to add.

    - A direct call to a code unit's start with no entry adds that unit, unless the caller is `weak` (it may be
      data, so its call is no evidence): then the caller goes.
    - A flow that needs an address past its region end (it leaves the region, branches or reads a jump table
      beyond it) drops the next entry if that is a candidate at or before the address: the cutter, often a switch
      case held in a .text word or an integer in .data that looks like a code address.
    - Otherwise a refused candidate is dropped, and a refused listed function drops the candidate after it.
    A `weak` candidate (Ghidra-defined data inside its entry window: it may be data decoded as code) whose flow
    runs past its region into a `firm` entry (direct evidence, a call the recompiler found included, and no defined
    data in its window) is dropped itself, not
    that entry; against anything else the ordinary rules hold."""
    drop, add = set(), set()
    for va, why in refusals.items():
        call = re.search(r"call to non-entry (0x[0-9a-f]+)", why)
        past = re.search(r"leaves region at (0x[0-9a-f]+)|branch to (0x[0-9a-f]+) outside region"
                         r"|jump table (0x[0-9a-f]+) outside the region", why)
        k = bisect.bisect_right(entries, va)
        after = entries[k] if k < len(entries) else None
        if call and va in weak and va in cands:
            drop.add(va)
        elif call and int(call[1], 16) in code and int(call[1], 16) not in cands | dropped:
            add.add(int(call[1], 16))
        elif past and after in cands and after <= int(next(g for g in past.groups() if g), 16):
            drop.add(va if va in weak and va in cands and after in firm else after)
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


def _discover_all(entries: dict[int, int], vas: list[int], jobs: int, probes=None) -> dict[int, tuple]:
    """va -> `_discover_one` with the inventory extended by `entries`; the generator's order check runs on the
    entries' own flows only (a listed function the build judges itself). With `probes` (inventory_reads.Probes) only
    the flows whose earlier result no longer stands are decoded."""
    from concurrent.futures import ProcessPoolExecutor

    got, run = probes.split(entries, vas, entries.__contains__) if probes else ({}, vas)
    if run:
        workers = min(jobs, len(run))
        with ProcessPoolExecutor(workers, initializer=_start_worker, initargs=(entries, probes is not None)) as pool:
            order = [va in entries for va in run]
            chunk = max(1, min(16, len(run) // max(1, workers * 4)))
            if probes:
                for va, check, (result, reads) in zip(run, order, pool.map(_probe_one, run, order, chunksize=chunk)):
                    probes.store(va, check, result, reads)
                    got[va] = result
            else:
                got = dict(zip(run, pool.map(_discover_one, run, order, chunksize=chunk)))
    return {va: got[va] for va in vas}


def _start_worker(entries: dict[int, int], record: bool) -> None:
    """A selection worker: the extended inventory, watched when results are to be kept."""
    from . import inventory, inventory_reads

    _extend(entries)
    if record:
        _watch(inventory_reads.Recorded(inventory.load()))


def _watch(view, put=setattr) -> None:
    """Make this process answer through `view` (`put`: what sets an attribute, so that a test can undo it). The view
    stands in for `inventory.load` (lift asks for it on every flow), so the pinned exports are hashed once per worker:
    the object they were read into is what answers, whatever the files say later. lift itself is a harness module and
    stays as it is: two of its functions are wrapped here, in the selection's own processes."""
    from . import inventory, lift, translit

    discover, returns = lift.discover, lift._callee_returns
    facts = translit.facts()                           # made before `load` changes, so that undoing restores it

    def discover_recorded(va):
        # lift reads the hint file itself: asked before and after, a file changed meanwhile has two answers and the
        # result is not kept (one changed and changed back within this one call would go unseen)
        view.hint_text(va)
        try:
            return discover(va)
        finally:
            view.hint_text(va)

    def returns_recorded(inv, img, md, target, depth, visiting):
        # lift recurses through the module's name, so every level comes here: the answer rests on the target, the
        # depth left and which callers are on the path
        return view.memo(("returns", id(img), target, depth, frozenset(visiting)),
                         lambda: returns(inv, img, md, target, depth, visiting))

    put(inventory, "load", lambda: view)
    put(lift, "discover", discover_recorded)
    put(lift, "_callee_returns", returns_recorded)
    put(facts, "inventory", view)


def _probe_one(va: int, check_order: bool) -> tuple:
    """(`_discover_one`'s result, what it read of the recording view): None where the result must not be kept."""
    from . import inventory, translit

    view = inventory.load()
    translit.facts()._lifted.clear()           # a flow lifted for an earlier probe would hide its reads
    view.begin()
    result = _discover_one(va, check_order)
    return result, view.end()


LOOPS = {"loop", "loope", "loopne", "loopz", "loopnz", "jecxz", "jcxz"}  # branches lift records as plain


def _loop_target(insn) -> int:
    """Where a loop/jecxz/jcxz branches: each ends in a signed 8-bit displacement from the next instruction."""
    return (insn.va + insn.size + int.from_bytes(insn.raw[-1:], "little", signed=True)) & 0xFFFFFFFF


SHORT = re.compile(r"lift problem: (decoded (\d+) instruction bytes but Ghidra body is (\d+))")


def _never_keep(exc: BaseException) -> None:
    """A failure of the machine (memory, a file read) may not happen again: its result is not kept."""
    from . import inventory
    if isinstance(exc, (MemoryError, OSError)) and hasattr(view := inventory.load(), "open"):
        view.open()


def _decoded_prefix(va: int, why: str) -> int:
    """Where cpurec refused only a decode short of the body: the bytes of lift's flow when they are exactly the
    body's first ones and the flow makes no computed jump or call (an inferred table's scan can stop early without
    a problem, and any other computed transfer can land anywhere, so either may reach bytes left undecoded), else
    0."""
    from . import cpurec
    m = SHORT.fullmatch(why)
    if not m or int(m[2]) >= int(m[3]):
        return 0
    lifted = cpurec.T.facts().discover(va)
    if lifted.problems != [m[1]] or lifted.tables or \
            any(i.kind in ("indirect_jmp", "table_jmp", "indirect_call") for i in lifted.insns.values()):
        return 0
    covered = {p for i in lifted.insns.values() for p in range(i.va, i.va + i.size)}
    return len(covered) if covered == set(range(va, va + len(covered))) else 0


def _discover_one(va: int, check_order: bool = True) -> tuple:
    """(refusal or None, branch and jump-table targets, jump table ranges, immediates[, decoded prefix]) of the flow
    cpurec decodes from `va`. With `check_order` it is refused also where the generator would refuse its order (an
    instruction falling through to one the C does not place next, such as code below the entry falling into it). A
    flow refused after decoding still names its targets: left original, it still branches there. A refusal of a short
    decode names the decoded prefix (`_decoded_prefix`) where it has one."""
    from . import cpurec
    try:
        lifted = cpurec.discover(va)
    except (Exception, SystemExit) as exc:  # a refusal
        _never_keep(exc)
        why = str(exc) or type(exc).__name__
        prefix = _decoded_prefix(va, why)
        return (why, [], [], [], prefix) if prefix else (why, [], [], [])
    targets = {i.target for i in lifted.insns.values() if i.target is not None}
    targets |= {_loop_target(i) for i in lifted.insns.values() if i.mnemonic in LOOPS}
    targets |= {t for table in lifted.tables.values() for t in table.targets}
    ranges = sorted((t.va, t.va + 4 * len(t.targets)) for t in lifted.tables.values())
    why = None
    if check_order:
        try:
            cpurec._check_flow(cpurec._emission_order(va, lifted.insns), lifted.insns)
        except (Exception, SystemExit) as exc:  # a refusal
            _never_keep(exc)
            why = str(exc) or type(exc).__name__
    return why, sorted(targets), ranges, sorted(set().union(*map(_immediates, lifted.insns.values())))


def _immediates(insn) -> set[int]:
    """The immediate operands of one decoded instruction (capstone's typed operands, as the audit reads its `imm`
    kind; a negative one as its 32-bit pattern): a pushed, stored or compared constant. A branch or call has none,
    its target is no constant, and a memory displacement is no immediate."""
    cs = _decoder()
    for i in cs.disasm(insn.raw, insn.va):
        if any(i.group(g) for g in (capstone.CS_GRP_JUMP, capstone.CS_GRP_CALL, capstone.CS_GRP_BRANCH_RELATIVE)):
            return set()
        return {o.imm & 0xFFFFFFFF for o in i.operands if o.type == capstone.x86.X86_OP_IMM}
    return set()


@cache
def _decoder():
    """One decoder for the process (a selection worker is one thread): building one costs more than a decode."""
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    cs.detail = True
    return cs


def constant_entries(rows: list[dict], constants: set[int]) -> set[int]:
    """Code units (live in the audit or not) whose start is one of `constants`, the immediates of decoded flows:
    the evidence `candidates` takes as `imm` from the audit's linear sweep, read from the decoded instructions (a
    sweep of a unit that starts with a jump table can miss them)."""
    return {va for r in rows if r["kind"] in ("code", "code?") and int(r["end"], 16) > (va := int(r["start"], 16))
            and va in constants}


def mark_named(rows: list[dict], named: set[int]) -> None:
    """Mark each row whose start a flow names as live, entered by `flow-imm` (in place: the entries table the
    caller writes from these rows then says why, and the build reads them as live code units)."""
    for i, r in enumerate(rows):
        if int(r["start"], 16) in named and "flow-imm" not in _kinds(r):
            rows[i] = {**r, "live": "True", "entered": ";".join(sorted(_kinds(r) | {"flow-imm"}))}


def window_cut(cands: set[int], seen: dict[int, set[int]]) -> set[int]:
    """Candidates another flow (`seen`: flow -> branch and jump-table targets, from any round) branches into past their
    start, inside the 5 bytes an entry jump overwrites: that branch would land in the jump, and the build could only
    keep such a function wholly original. A candidate's own branches are labels in its C."""
    by_target: dict[int, set[int]] = defaultdict(set)
    for source, targets in seen.items():
        for t in targets:
            by_target[t].add(source)
    found = sorted(by_target)
    out = set()
    for c in cands:
        k = bisect.bisect_right(found, c)
        while k < len(found) and found[k] < c + 5:
            if by_target[found[k]] - {c}:
                out.add(c)
                break
            k += 1
    return out


def write_entries(path: Path, rows: list[dict], entries: dict[int, int]) -> None:
    """The selected units' rows, in the units table's columns (what `inventory.code_units` reads)."""
    with Path(path).open("w", encoding="utf-8", newline="\n") as fh:
        w = csv.DictWriter(fh, fieldnames=list(rows[0]), delimiter="\t", lineterminator="\n")
        w.writeheader()
        for r in rows:
            if int(r["start"], 16) in entries:
                w.writerow(r)


def residue(text: Text, flows: dict[int, list[tuple[int, int]]], rows: list[dict]) -> dict:
    """The original code a hybrid build leaves in place, judged by reachability. `flows`: each recompiled function's
    decoded [start, end) spans (`rig trap-ranges`' trap-flows.json); `rows`: the audit's units (`read_units`), used
    only to tell code-like bytes (code, code? and unknown units) from data-like ones.

    Uncovered: every .text byte no flow covers. A byte is live original when recursive descent (fall-through and
    direct branches, loop forms included, stopping at a return or an unconditional jump; a computed transfer it meets
    is listed) reaches it from a seed, to a fixed point. The seeds are over-inclusive, so a coincidence can only make
    a byte look live, never dead:
      - a recompiled flow's direct branch targets, immediates and `lea` displacements (an address taken), read at its
        own instruction boundaries, and the words of a `[reg*4+T]` table it reads (the .text-valued words from T on);
        any other displacement reads data (a pointer it loads is a dword, below);
      - the same operands of every uncovered instruction the descent has reached, and the words of a jump table it
        reads (counted live with it);
      - every dword at any alignment in the data sections and in uncovered data-like .text bytes, except the words of
        a table run (two or more .text-valued words at a 4-byte step) whose only possible readers are code-like
        uncovered bytes not yet reached: a run is released once a flow operand, a word outside it or a reached
        instruction names one of its slots or the HEAD bytes before it (a structure's head, such as the level an
        SEH scope table record starts with), and also when nothing at all names it.
    The descent decodes from every instruction start it is given, so overlapping streams are each followed, and runs
    on through uncovered bytes and a recompiled body's original bytes alike (a build patches only an entry; an entry
    is the patched jump into C). A flow's own branch targets and table cases make only uncovered bytes live (its C
    takes them); every other reference also makes a recompiled body's original bytes live. Reported apart, in this
    order, is what only these reach: seeds into a table a flow reads (its length is not proven, so its bytes stay
    uncovered); seeds into, or code that runs on into, a recompiled body (static words name body interiors by
    coincidence, strings and bitmaps among them, and from any one the descent reaches the whole program; a trap run
    fills those bytes instead); words at unaligned addresses. Computed transfers in the flows can land anywhere and
    are listed as unresolved, but for a `jmp [slot]` at an import slot and a `jmp [reg*4+T]` whose T holds a .text
    word (in .text or a data section), whose words seed above."""
    import capstone
    from capstone import x86_const as X

    HEAD = 8
    tva, tend, tb = text.va, text.end, text.bytes
    n = len(tb)
    cov: list[list[int]] = []
    for a, b in sorted(sp for spans in flows.values() for sp in spans):
        if cov and a <= cov[-1][1]:
            cov[-1][1] = max(cov[-1][1], b)
        else:
            cov.append([a, b])
    unc = bytearray(b"\x01") * n  # 1: uncovered
    for a, b in cov:
        unc[max(a, tva) - tva:max(min(b, tend), tva) - tva] = bytes(max(min(b, tend), tva) - max(a, tva))
    codeish = bytearray(n)         # 1: inside a code, code? or unknown unit
    unit_at = {}
    for r in rows:
        s0, e0 = int(r["start"], 16), int(r["end"], 16)
        if r["kind"] in ("code", "code?", "unknown"):
            codeish[s0 - tva:e0 - tva] = b"\x01" * (e0 - s0)
        unit_at[s0] = e0

    def is_unc(v):
        return tva <= v < tend and unc[v - tva]

    def is_text(v):
        return tva <= v < tend

    def table_words(t):
        """The .text-valued words of a `[reg*4+t]` table in .text: (address, value) from t on."""
        out = []
        while tva <= t <= tend - 4 and tva <= (v := int.from_bytes(tb[t - tva:t - tva + 4], "little")) < tend:
            out.append((t, v))
            t += 4
        return out

    def data_table(o):
        """A `[reg*4+T]` operand whose T lies in a data section and holds a .text word (its words are dwords)."""
        if o.type != X.X86_OP_MEM or o.mem.base or not o.mem.index or o.mem.scale != 4:
            return False
        t = o.mem.disp & 0xFFFFFFFF
        for _, base, data in text.data_sections:
            if base <= t <= base + len(data) - 4:
                return tva <= int.from_bytes(data[t - base:t - base + 4], "little") < tend
        return False

    def table_base(o):
        if o.type == X.X86_OP_MEM and o.mem.base == 0 and o.mem.index and o.mem.scale == 4:
            t = o.mem.disp & 0xFFFFFFFF
            if tva <= t < tend:
                return t
        return None

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    LOOPS_ = ("loop", "loope", "loopne", "loopz", "loopnz", "jecxz", "jcxz")

    def operands(i):
        """(transfer seeds, every operand value) of one decoded instruction."""
        seeds_, vals = [], []
        for o in i.operands:
            if o.type == X.X86_OP_IMM:
                v = o.imm & 0xFFFFFFFF
                seeds_.append(v)
                vals.append(v)
            elif o.type == X.X86_OP_MEM:
                v = o.mem.disp & 0xFFFFFFFF
                vals.append(v)
                if i.mnemonic == "lea":
                    seeds_.append(v)
        return seeds_, vals

    imports = getattr(text, "imports", set())
    entries = set(flows)
    # flow_own: a flow's branch targets and table cases (its C's own; they make only uncovered bytes live);
    # flow_seeds: the addresses it takes, which a computed transfer can reach anywhere
    flow_own, flow_seeds, flow_vals, flow_jumps, flow_tables = {}, {}, [], [], bytearray(n)
    case_words = set()  # addresses of the words of tables flows read
    for a, b in sorted({sp for spans in flows.values() for sp in spans}):  # each flow on its own: they may overlap
        for i in md.disasm(tb[max(a, tva) - tva:max(min(b, tend), tva) - tva], max(a, tva)):
            sd, vals = operands(i)
            groups = set(i.groups)
            own = groups & {X.X86_GRP_JUMP, X.X86_GRP_CALL} and i.operands and i.operands[0].type == X.X86_OP_IMM
            for v in sd:
                (flow_own if own else flow_seeds).setdefault(v, i.address)
            flow_vals += vals
            seeded = False
            for o in i.operands:
                if (t := table_base(o)) is not None:
                    for at, v in table_words(t):
                        flow_own.setdefault(v, i.address)
                        flow_tables[at - tva:at - tva + 4] = b"\x01" * 4
                        case_words.add(at)
                        seeded = True
                elif data_table(o):
                    t = o.mem.disp & 0xFFFFFFFF
                    for _, base, data in text.data_sections:
                        if base <= t <= base + len(data) - 4:
                            while t <= base + len(data) - 4 and is_text(int.from_bytes(data[t - base:t - base + 4],
                                                                                      "little")):
                                case_words.add(t)
                                t += 4
            if groups & {X.X86_GRP_JUMP, X.X86_GRP_CALL} and i.operands and i.operands[0].type != X.X86_OP_IMM:
                o = i.operands[0]
                thunk = i.mnemonic == "jmp" and o.type == X.X86_OP_MEM and o.mem.base == 0 and o.mem.index == 0 \
                    and (o.mem.disp & 0xFFFFFFFF) in imports
                table = i.mnemonic == "jmp" and (seeded or data_table(o))
                if not (thunk or table):
                    flow_jumps.append(f"{i.address:#010x}: {i.mnemonic} {i.op_str}")

    # dwords: data-like words (sections, uncovered data-like .text) and potential readers (code-like uncovered .text)
    spaces = [(".text", tva, tb)] + [(nm, va, d) for nm, va, d in text.data_sections]
    data_words, raw_code_words = [], []
    for name, base, data in spaces:
        for off in range(len(data) - 3):
            at = base + off
            if name == ".text":
                k = at - tva
                if not (unc[k] and unc[k + 1] and unc[k + 2] and unc[k + 3]):
                    continue  # (part of) a flow: its operands are read at instruction boundaries
                v = int.from_bytes(data[off:off + 4], "little")
                (raw_code_words if codeish[k] or codeish[k + 3] else data_words).append((v, at))
            else:
                data_words.append((int.from_bytes(data[off:off + 4], "little"), at))

    # table runs among the data-like words
    runs, run_of = [], {}
    textword = {at for v, at in data_words if is_text(v)}
    for at in sorted(textword):
        if at in run_of or at - 4 in textword:
            continue
        b = at
        while b in textword:
            b += 4
        if b - at >= 8:
            for w in range(at, b, 4):
                run_of[w] = len(runs)
            runs.append((at, b))
    namers: dict[int, list[int]] = defaultdict(list)  # address a run answers to (a slot or its head) -> runs
    for k, (x, y) in enumerate(runs):
        for addr in list(range(x - HEAD, x)) + list(range(x, y, 4)):
            namers[addr].append(k)
    released = [False] * len(runs)
    potential = [False] * len(runs)
    for v in flow_vals:
        for k in namers.get(v, ()):
            released[k] = True
    for v, at in data_words:
        for k in namers.get(v, ()):
            if not runs[k][0] <= at < runs[k][1]:
                released[k] = True
    for v, at in raw_code_words:
        for k in namers.get(v, ()):
            potential[k] = True
    for k in range(len(runs)):
        released[k] = released[k] or not potential[k]

    seeds: dict[int, str] = {}
    work, held, weak = [], {1: [], 2: [], 3: []}, set()

    def seed(v, why, at=None, own=False):
        """`own`: only an uncovered target counts (a flow's own branch or case); any other reference also makes an
        original byte inside a recompiled body live, but for an entry (the patched jump into its C)."""
        if not is_text(v) or v in seeds or not (unc[v - tva] or not own and v not in entries):
            return
        need = 3 if at is not None and at % 4 else 2 if not unc[v - tva] else 1 if flow_tables[v - tva] else 0
        if need > phase:
            held[need].append((v, why, at))
            return
        seeds[v] = why
        work.append((v, v))
        if phase:
            weak.add(v)

    phase = 0
    for v, site in flow_own.items():
        seed(v, f"flow branch or case at {site:#010x}", own=True)
    for v, site in flow_seeds.items():
        seed(v, f"flow operand at {site:#010x}")
    for v, at in data_words:
        k = run_of.get(at)
        if k is None or released[k]:
            seed(v, f"word at {at:#010x}", at, own=at in case_words)
    pending_words = defaultdict(list)
    for v, at in data_words:
        k = run_of.get(at)
        if k is not None and not released[k]:
            pending_words[k].append((v, at))

    def release(k, why):
        if not released[k]:
            released[k] = True
            for v, at in pending_words.pop(k, ()):
                seed(v, f"word at {at:#010x} (table named {why})", at, own=at in case_words)

    live: dict[int, int] = {}
    starts: set[int] = set()
    computed = []
    upto = {}
    while work or phase < 3:
        if not work:
            # phase 1: seeds into a table a flow reads; phase 2: seeds into a recompiled body's original bytes, and
            # code that runs on into them; phase 3: words at unaligned addresses (a packed record's pointer, or a
            # coincidence)
            upto[phase] = len(live)
            phase += 1
            for v, why, at in held[phase]:
                seed(v, why, at, own=at in case_words)
            continue
        a, root = work.pop()
        # original code runs on through uncovered and recompiled bodies' bytes alike, up to an entry's patched jump
        while is_text(a) and a not in starts and (a == root or a not in entries):
            if phase < 2 and not unc[a - tva]:
                held[2].append((a, f"runs on from {root:#010x}", None))
                break
            starts.add(a)
            i = next(md.disasm(tb[a - tva:a - tva + 16], a, 1), None)
            if i is None:
                break
            for p in range(a, a + i.size):
                live.setdefault(p, root)
            sd, vals = operands(i)
            for o in i.operands:
                if (t := table_base(o)) is not None:
                    for at, v in table_words(t):
                        for p in range(at, at + 4):
                            live.setdefault(p, root)
                        sd.append(v)
            for v in sd:
                seed(v, f"operand of reached {a:#010x}")
            for v in vals:
                for k in namers.get(v, ()):
                    release(k, f"by reached {a:#010x}")
            groups = set(i.groups)
            if groups & {X.X86_GRP_JUMP, X.X86_GRP_CALL} or i.mnemonic in LOOPS_:
                if i.operands and i.operands[0].type != X.X86_OP_IMM:
                    computed.append(f"{a:#010x}: {i.mnemonic} {i.op_str}")
            if i.mnemonic in ("ret", "retn", "jmp"):
                break
            a += i.size

    def group(a):
        k = bisect.bisect_right(ustarts, a) - 1
        return ustarts[k] if k >= 0 and a < unit_at[ustarts[k]] else None

    ustarts = sorted(unit_at)
    per: dict[str, dict] = {}
    total = inside = 0
    for k in range(n):
        total += unc[k]
        a = tva + k
        if a not in live:
            continue
        g = group(a)
        if not unc[k]:
            inside += 1
            key = "in recompiled bodies"
        else:
            key = f"{g:#010x}" if g is not None else "outside units"
        u = per.setdefault(key, {"live": 0, "unaligned_only": 0, "roots": {}})
        u["live"] += 1
        u["unaligned_only"] += live[a] in weak
        u["roots"].setdefault(f"{live[a]:#010x}", seeds[live[a]])
    return {"summary": {"uncovered_bytes": total, "live_original_bytes": len(live),
                        "live_in_recompiled_bodies": inside,
                        "live_from_aligned_references": upto[0],
                        "live_only_from_seeds_into_flow_tables": upto[1] - upto[0],
                        "live_only_via_recompiled_bodies": upto[2] - upto[1],
                        "live_only_from_unaligned_words": len(live) - upto[2],
                        "live_original_groups": len(per), "computed_in_live": computed,
                        "computed_transfers_in_flows": len(flow_jumps)},
            "computed_transfers_in_flows": flow_jumps, "live": per}
