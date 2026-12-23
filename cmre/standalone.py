"""A built game whose .text holds no original byte (epic E9): `hybrid build --own-tables`.

The rebuilt functions still read tables that lie between the original's functions: switch tables and byte indexes. The
recompiler names each such address in its C (`cm_table_<va>`, cpurec.TABLE_NAME). An ordinary build defines the name
as the address itself. This build compiles the sources with `TABLE_DEFINE`, which makes it a symbol, links a copy of
the tables into its own section and binds the symbols there. Then every byte of .text except the entry jumps becomes
int3, and the functions an ordinary build can only link get an entry jump too: nothing else needs those bytes now. So
do the few addresses inside functions that the original enters through a stored number (`INNER`).

A table is copied with the whole run of bytes around it that no function's flow decodes as an instruction, so no length
is guessed. The decoder knows every slot of every jump table; one that a flow takes for code refuses the build. The
table object holds bytes of the user's executable: it stays in the local work folder.

The build decodes every function once more (`flow`) and refuses a table read its C does not name and a plain number
that points into a table. What this does not prove: an address in the original's data that leads into .text reads or
runs int3 here. The parity runs show whether a scenario meets one.
"""
from __future__ import annotations

import bisect
import hashlib
import re
import struct
from dataclasses import dataclass, field
from pathlib import Path

from . import env

TABLE_DEFINE = "CM_MOVED_TABLES"
SYMBOL = re.compile(r"^_?cmtt_([0-9a-f]{8})$")
NAMED = re.compile(r"\bcm_table_([0-9a-f]{8})\b")
COMMENT = re.compile(r"/\*.*?\*/|//[^\n]*", re.S)
INT3 = 0xCC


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


def named_tables(source: str) -> set[int]:
    """Every table address the code of a source names."""
    return {int(v, 16) for v in NAMED.findall(COMMENT.sub(" ", source))}


def place(name: int, runs: list[Run], firsts: dict[int, int]) -> Run:
    """The run that holds the table named `name`: the one with its first slot, which `firsts` gives for a jump table
    (memcpy reads one from slot 1 and one downwards from its end, so the name itself may be code)."""
    at = firsts.get(name, name)
    i = bisect.bisect_right(runs, at, key=lambda r: r.start) - 1
    if i < 0 or at >= runs[i].end:
        raise StandaloneError(f"table {name:#010x} lies in no run of bytes that every flow leaves out")
    return runs[i]


@dataclass(frozen=True)
class Tables:
    names: dict[int, Run]          # table address -> the run it is copied with

    @property
    def runs(self) -> list[Run]:
        return sorted(set(self.names.values()), key=lambda r: r.start)


def plan(names, runs: list[Run], found: dict[int, Flow]) -> Tables:
    """Place every table in `names`. A slot of a jump table that some flow decodes as code refuses the build: its run
    would be cut short."""
    firsts: dict[int, int] = {}
    for va, got in sorted(found.items()):
        for a, b in got.slots:
            i = bisect.bisect_right(runs, a, key=lambda r: r.start) - 1
            if i < 0 or b > runs[i].end:
                raise StandaloneError(f"fn_{va:08x}: its table {a:#010x}-{b:#010x} is decoded as code")
        for name, size in got.indexes.items():
            i = bisect.bisect_right(runs, name, key=lambda r: r.start) - 1
            if i < 0 or name + size > runs[i].end:
                raise StandaloneError(f"fn_{va:08x}: its index {name:#010x}-{name + size:#010x} is decoded as code")
        for name, first in got.firsts.items():
            if firsts.setdefault(name, first) != first:
                raise StandaloneError(f"table {name:#010x} starts at {firsts[name]:#010x} and at {first:#010x}")
    return Tables({va: place(va, runs, firsts) for va in sorted(names)})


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


JUMP, SHORT = 5, 2      # bytes of `jmp rel32` and `jmp rel8`


def entry_jumps(targets: dict[int, int], patched, start: int, end: int, avoid=()) -> dict[int, bytes]:
    """Entry jumps for the functions an ordinary build links without one (`targets`: VA -> compiled body), because
    original code still needs the bytes there. In an erased [start, end) nothing does: only the entries themselves
    are in the way, `patched` being those that have their jump. An entry with less than 5 bytes to the next one gets
    a short jump to the nearest free place that holds the long one; `avoid`: addresses no such place may cover, as
    something may lead there and must then stop at int3. No room, or no place, refuses the build."""
    entries = sorted({*targets, *patched})
    room = {va: following - va for va, following in zip(entries, [*entries[1:], end])}
    taken = bytearray(end - start)
    for va in entries:
        size = min(room[va], JUMP)
        taken[va - start:va - start + size] = b"\1" * size
    for va in avoid:
        if start <= va < end:
            taken[va - start] = 1
    out = {}
    for va, target in sorted(targets.items()):
        if room[va] >= JUMP:
            out[va] = b"\xE9" + struct.pack("<i", target - (va + JUMP))
            continue
        if room[va] < SHORT:
            raise StandaloneError(f"fn_{va:08x} has {room[va]} bytes before the next entry: no jump fits")
        near = range(max(start, va + SHORT - 128), min(end - JUMP, va + SHORT + 127) + 1)
        at = next((p for p in sorted(near, key=lambda p: abs(p - va)) if not any(taken[p - start:p - start + JUMP])), None)
        if at is None:
            raise StandaloneError(f"fn_{va:08x} has {room[va]} bytes and no free place for its jump near by")
        taken[at - start:at - start + JUMP] = b"\1" * JUMP
        out[va] = b"\xEB" + struct.pack("<b", at - (va + SHORT))
        out[at] = b"\xE9" + struct.pack("<i", target - (at + JUMP))
    return out


def erased_problems(code: bytes, start: int, targets: dict[int, int]) -> list[str]:
    """What is wrong with an erased section at `start`: each entry of `targets` must lead to its compiled body by a
    jump, or by a short jump to one, and every other byte is int3. Reads the bytes only, not how they were made."""
    problems, used = [], set()
    for va, target in sorted(targets.items()):
        at = va - start
        if 0 <= at <= len(code) - SHORT and code[at] == 0xEB:
            used.update(range(at, at + SHORT))
            at += SHORT + struct.unpack_from("<b", code, at + 1)[0]
        if not 0 <= at <= len(code) - JUMP or code[at] != 0xE9:
            problems.append(f"fn_{va:08x} has no entry jump")
            continue
        used.update(range(at, at + JUMP))
        if (to := start + at + JUMP + struct.unpack_from("<i", code, at + 1)[0]) != target:
            problems.append(f"fn_{va:08x} leads to {to:#010x}, not to its compiled body {target:#010x}")
    if other := sum(b != INT3 and k not in used for k, b in enumerate(code)):
        problems.append(f"{other} bytes of .text are neither int3 nor part of an entry jump")
    return problems


def strip(original: bytes, data: bytes, patches, linked: dict[int, int], avoid) -> bytes:
    """A spliced file with its .text erased around the entry jumps at `patches` (addresses), and with an entry jump
    for each function in `linked` (VA -> compiled body), which the splice left without one (`avoid`: entry_jumps)."""
    import pefile
    pe = pefile.PE(data=original, fast_load=True)
    text = next(s for s in pe.sections if s.Name.rstrip(b"\0") == b".text")
    base = pe.OPTIONAL_HEADER.ImageBase + text.VirtualAddress
    raw, size = text.PointerToRawData, text.SizeOfRawData
    out = bytearray(strip_text(data, raw, size, [va - base for va in patches], JUMP))
    for at, jump in entry_jumps(linked, patches, base, base + size, avoid).items():
        out[raw + at - base:raw + at - base + len(jump)] = jump
    return bytes(out)


def left_original(entries, placed: set[int]) -> list[int]:
    """The inventory functions the build neither patches nor links: erasing .text would remove their only code."""
    return sorted(set(entries) - placed)


@dataclass(frozen=True)
class Flow:
    """What the instructions of one function say about .text."""
    spans: tuple[tuple[int, int], ...]          # the [start, end) ranges they fill
    reads: frozenset[int]                       # .text addresses their memory operands name
    numbers: tuple[tuple[int, int], ...]        # (instruction, .text address it holds as a plain number: operand or lea)
    slots: tuple[tuple[int, int], ...]          # the [start, end) ranges of its jump tables' slots
    firsts: dict[int, int]                      # address a table jump names -> its table's first slot
    indexes: dict[int, int] = field(default_factory=dict)   # address of a two-step switch's byte index -> its length


def _index_length(at: int, insns: dict, decode) -> int | None:
    """The length of the byte index that the instruction at `at` reads, or None if it is not the middle of a two-step
    switch: `cmp r, N` / `ja` / `mov r8, [r + T]` / `jmp [r8's register * 4 + ...]`. Nothing between the compare and
    the read may change r or, before the `ja`, the flags, and nothing decoded here may jump in between."""
    import capstone
    from capstone import x86_const as X
    ins = decode(at)
    if ins.mnemonic != "mov" or ins.operands[0].type != X.X86_OP_REG or ins.operands[1].type != X.X86_OP_MEM:
        return None
    to, mem = ins.reg_name(ins.operands[0].reg), ins.operands[1].mem
    if ins.operands[1].size != 1 or not mem.base or mem.index or mem.segment or to not in ("al", "bl", "cl", "dl"):
        return None
    base, whole = ins.reg_name(mem.base), f"e{to[0]}x"
    jump = decode(at + ins.size) if at + ins.size in insns else None
    if jump is None or insns[jump.address].kind != "table_jmp" or jump.reg_name(jump.operands[0].mem.index) != whole:
        return None
    ends = {insn.va + insn.size: insn.va for insn in insns.values()}
    before, guarded = at, False
    for _ in range(12):
        if (before := ends.get(before)) is None:
            return None
        ins = decode(before)
        written = {ins.reg_name(r) for r in ins.regs_access()[1]}
        if guarded and ins.mnemonic == "cmp" and ins.operands[0].type == X.X86_OP_REG:
            entered = {insn.target for insn in insns.values()} & set(range(before + 1, at + 1))
            same = ins.reg_name(ins.operands[0].reg) == base and ins.operands[1].type == X.X86_OP_IMM
            return ins.operands[1].imm + 1 if same and not entered and 0 <= ins.operands[1].imm < 256 else None
        if ins.mnemonic == "ja" and not guarded:
            guarded = True
        elif ins.group(capstone.CS_GRP_JUMP) or ins.group(capstone.CS_GRP_CALL) or ins.group(capstone.CS_GRP_RET) or \
                written & {base, base[1:], base[1] + "l", base[1] + "h"} or guarded and "eflags" in written:
            return None
    return None


def flow(va: int) -> Flow:
    """The flow of the function at `va`, decoded as cpurec decodes it to write its C."""
    import capstone
    from capstone import x86_const as X

    from . import cpurec, image
    text = image.primary().text
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    spans: list[list[int]] = []
    reads, numbers, firsts, indexes = set(), [], {}, {}
    lifted = cpurec.discover(va)
    decode = lambda a: next(md.disasm(bytes(lifted.insns[a].raw), a))  # noqa: E731
    for at, insn in sorted(lifted.insns.items()):
        if spans and at <= spans[-1][1]:
            spans[-1][1] = max(spans[-1][1], at + insn.size)
        else:
            spans.append([at, at + insn.size])
        if not any(text.va <= int.from_bytes(insn.raw[k:k + 4], "little") < text.end for k in range(1, insn.size - 3)):
            continue
        ins = decode(at)
        direct = {X.X86_GRP_JUMP, X.X86_GRP_CALL} & set(ins.groups)
        for op in ins.operands:
            if op.type == X.X86_OP_MEM and text.va <= (value := op.mem.disp & 0xFFFFFFFF) < text.end:
                if ins.mnemonic == "lea":
                    numbers.append((at, value))
                else:
                    reads.add(value)
                    if insn.kind == "table_jmp" and (insn.table_anchor or value in lifted.tables):
                        firsts[value] = insn.table_anchor[0] if insn.table_anchor else value
                    elif insn.kind != "table_jmp" and (length := _index_length(at, lifted.insns, decode)):
                        indexes[value] = max(length, indexes.get(value, 0))
                    else:       # a store, a pointer into a table, a jump the C replays: none is in this program
                        raise StandaloneError(f"fn_{va:08x}: the instruction at {at:#010x} ({ins.mnemonic} {ins.op_str}) "
                                              f"uses {value:#010x} in no way the build knows")
            elif op.type == X.X86_OP_IMM and not direct and text.va <= (value := op.imm & 0xFFFFFFFF) < text.end:
                numbers.append((at, value))
    slots: list[list[int]] = []
    for table in sorted(lifted.tables.values(), key=lambda t: t.va):
        if slots and slots[-1][1] == table.va:
            slots[-1][1] += 4 * len(table.targets)
        else:
            slots.append([table.va, table.va + 4 * len(table.targets)])
    return Flow(tuple((a, b) for a, b in spans), frozenset(reads), tuple(numbers), tuple((a, b) for a, b in slots), firsts, indexes)


def hints_stamp() -> str:
    """What the hint files are now. The decoder reads them, so C and flow made under different ones may not agree."""
    rows = sorted((p.name, (s := p.stat()).st_size, s.st_mtime_ns) for p in Path(env.HINTS_DIR).glob("*.json"))
    return hashlib.sha256(repr(rows).encode()).hexdigest()


def _flow_row(va: int) -> tuple[int, Flow | None, str | None]:
    try:
        return va, flow(va), None
    except (Exception, SystemExit) as exc:      # a refusal of the recompiler
        return va, None, str(exc) or type(exc).__name__


def _extend(added: dict[int, int]) -> None:
    from . import inventory
    if refused := inventory.load().extend(added):
        va = min(refused)
        raise StandaloneError(f"gap entry {va:#010x} is refused in the flow pass: {refused[va]}")


def flows(vas, added: dict[int, int], jobs: int) -> dict[int, Flow]:
    """The flow of every function in `vas`, decoded now by the code that runs the build. `added`: the entries the
    caller's inventory was extended by."""
    vas = sorted(vas)
    if jobs <= 1 or len(vas) < 64:
        rows = [_flow_row(va) for va in vas]
    else:
        from concurrent.futures import ProcessPoolExecutor
        with ProcessPoolExecutor(jobs, initializer=_extend, initargs=(added,)) as pool:
            rows = list(pool.map(_flow_row, vas, chunksize=32))
    if refused := {va: why for va, _, why in rows if why}:
        va = min(refused)
        raise StandaloneError(f"{len(refused)} functions have no known flow (first fn_{va:08x}: {refused[va]})")
    return {va: found for va, found, _ in rows}


# Addresses inside other functions that the original enters through a stored number: (bytes up to where the flow joins
# code that has an owner, or ends; where the number is stored). As ordinary entries they would cut the function around
# them short, so an ordinary build leaves them to the original's bytes.
INNER = {
    0x5752E0: (16, 0x969DCC),   # a virtual function
    0x946381: (3, 0x9713E8),    # exception handlers of the C runtime, from their scope tables
    0x94A5CD: (3, 0x971554),
    0x94A5DD: (5, 0x971548),
    0x94A623: (3, 0x97156C),
    0x94A633: (5, 0x971560),
    0x9450BE: (46, 0x945077),   # where fn_00945038 goes on after an unwind (`jmp [ebx+0x18]` at 0x945156)
}


def inner_entries(read) -> dict[int, tuple[int, int]]:
    """INNER, once `read` (VA, size -> the original's bytes) shows that each address is stored where it is said to be."""
    for va, (_, at) in INNER.items():
        if (found := int.from_bytes(read(at, 4), "little")) != va:
            raise StandaloneError(f"inner entry {va:#010x} is not what {at:#010x} holds ({found:#010x})")
    return dict(INNER)


def _inner_row(va: int, size: int, added: dict[int, int]) -> tuple[int, str | None, Flow | None, str | None]:
    """(address, C, flow, refusal) of one inner entry. Changes this process's inventory (Inventory.add_inner)."""
    from . import cpurec, inventory
    try:
        _extend(added)
        inventory.load().add_inner(va, size)
        source, why = cpurec.transliterate(va)
        return va, source, flow(va) if source else None, why
    except (Exception, SystemExit) as exc:
        return va, None, None, str(exc) or type(exc).__name__


def inner_sources(entries: dict[int, tuple[int, int]], added: dict[int, int], jobs: int) -> dict[int, tuple[str, Flow]]:
    """The C and the flow of each inner entry, each made in a process of its own: no other function's flow may see it.
    The C enters other functions at their original addresses."""
    from concurrent.futures import ProcessPoolExecutor
    if not entries:
        return {}
    with ProcessPoolExecutor(max(1, min(jobs, len(entries))), max_tasks_per_child=1) as pool:
        rows = [f.result() for f in [pool.submit(_inner_row, va, size, added) for va, (size, _) in sorted(entries.items())]]
    for va, source, _, why in rows:
        if not source:
            raise StandaloneError(f"inner entry {va:#010x} has no C: {why}")
    return {va: (source, found) for va, source, found, _ in rows}


def setjmp_returns(text: bytes, start: int, original: bytes, found: dict[int, Flow], sources: dict[int, str]) -> dict[int, int]:
    """Where a longjmp may go on: the return address of every call of setjmp in .text (`text` from `start`) -> a
    function that holds it. Each function that decodes such a call must go on there in its C (cpurec.resume_point
    writes the return address into the record); a call in no function, a jump to setjmp or its address stored anywhere
    in the file (`original`) refuses the build, because the place a longjmp goes on at is then unknown."""
    from . import cpurec
    setjmp, out = cpurec.SETJMP, {}
    for m in re.finditer(rb"(?:\xe8|\xe9|\x0f[\x80-\x8f])(?=(....))", text, re.S):
        at = start + m.start()
        back = start + m.end() + 4
        if (back + int.from_bytes(m[1], "little")) & 0xFFFFFFFF != setjmp:
            continue
        if m[0] != b"\xe8":
            raise StandaloneError(f"the instruction at {at:#010x} jumps to setjmp: a longjmp would go on elsewhere")
        holders = [va for va, got in sorted(found.items()) if any(a <= at < b for a, b in got.spans)]
        if not holders:
            raise StandaloneError(f"the setjmp call at {at:#010x} is in no function: a longjmp to it would find int3")
        for va in holders:
            if not re.search(rf"\bcpu->sj_ret = {back:#x}u;", COMMENT.sub(" ", sources[va])):
                raise StandaloneError(f"fn_{va:08x} calls setjmp at {at:#010x} and its C does not go on at {back:#010x}: "
                                      "a longjmp would find int3")
        out[back] = holders[0]
    if (at := original.find(setjmp.to_bytes(4, "little"))) >= 0:
        raise StandaloneError(f"the file holds the address of setjmp at offset {at:#x}: a call through it is unknown")
    return out


NUMBER = re.compile(r"\b0[xX]([0-9a-fA-F]+)[uUlL]*\b|\b([1-9][0-9]*)[uUlL]*\b")


def written_flow(source: str, body, start: int, end: int) -> Flow:
    """The flow of a function placed as hand-written C, whose original the recompiler may not be able to decode: its
    `body` ranges are code, and any number in its C that is an address in [start, end) counts as a table read (which
    `check_reads` then refuses). Such C is never compiled with moved tables, so it may not name one."""
    if named := named_tables(source):
        raise StandaloneError(f"hand-written C names the table {min(named):#010x}")
    values = (int(m[1], 16) if m[1] else int(m[2]) for m in NUMBER.finditer(COMMENT.sub(" ", source)))
    return Flow(tuple(body), frozenset(v for v in values if start <= v < end), (), (), {})


def check_reads(found: dict[int, Flow], sources: dict[int, str]) -> None:
    """Every table a function's instructions read must be named in its C. A read written with the original's address
    (a replayed jump, hand-written C) would find int3."""
    for va, got in sorted(found.items()):
        if bare := sorted(got.reads - named_tables(sources[va])):
            raise StandaloneError(f"fn_{va:08x} reads {bare[0]:#010x} in .text and its C does not name that table")


# Every plain number of the program that is also a .text address at no entry: value -> what it is (23 December 2026)
NUMBERS = {
    0x408800: "bit flags", 0x44AA20: "4,500,000", 0x480018: "bit flags", 0x4C4B40: "5,000,000", 0x500030: "bit flags",
    0x501BD0: "5,250,000", 0x59B011: "5,877,777, an argument", 0x5B8D80: "6,000,000", 0x6ACFC0: "7,000,000",
    0x7270E0: "7,500,000", 0x7A1200: "8,000,000", 0x800200: "bit flags", 0x810000: "bit flags", 0x8100C0: "bit flags",
    0x8118C2: "bit flags", 0x815882: "bit flags", 0x8520C2: "bit flags", 0x880018: "bit flags",
    0x944F62: "where the C runtime goes on after an unwind: continues in recompiled code",
    0x9451F4: "the same",
}


def loose_numbers(found: dict[int, Flow], tables: Tables, entries) -> dict[int, int]:
    """Plain numbers that are also .text addresses at no entry jump: value -> the first instruction that holds it. One
    that points into a copied table, or that nobody has looked at (`NUMBERS`), refuses the build: it may be a pointer
    the program reads or jumps through."""
    out: dict[int, int] = {}
    runs = tables.runs
    for va, got in sorted(found.items()):
        for site, value in got.numbers:
            if any(run.start <= value < run.end for run in runs):
                raise StandaloneError(f"fn_{va:08x}: the instruction at {site:#010x} holds {value:#010x}, "
                                      "an address inside a table the build moves")
            if value not in entries:
                if value not in NUMBERS:
                    raise StandaloneError(f"fn_{va:08x}: the plain number {value:#010x} at {site:#010x} is an address in "
                                          ".text; say what it is in standalone.NUMBERS")
                out[value] = min(site, out.get(value, site))
    return dict(sorted(out.items()))
