"""Tier-1 recovery: mechanically lift one original function to labeled GAS assembly.

The output keeps the original layout order. Each instruction is labeled with its
original VA; jump tables become ``.long`` label tables; data embedded in the
function region is copied as labeled ``.byte`` runs. Direct calls and tail jumps
to other functions use ``_cm_fn_<va>`` symbols, which the test build binds to the
original addresses (hybrid boundary), so callees stay original and explicit.

Lifting refuses (returns problems) rather than guessing: unknown indirect jumps,
references into the middle of instructions, extent disagreement with Ghidra, and
anything outside the function's region all block acceptance.
"""
from __future__ import annotations

import bisect
import json
import re
from dataclasses import dataclass, field

import capstone
from capstone import x86_const as X

from . import env, image, inventory

NORETURN_IMPORTS = {"KERNEL32.dll!ExitProcess", "KERNEL32.dll!RaiseException", "KERNEL32.dll!ExitThread"}
STOP_MNEMONICS = {"ret", "retf", "iretd", "hlt", "int3", "ud2"}
STRING_OPS = re.compile(r"^((rep|repe|repne|repz|repnz) )?(movs|stos|lods|scas|cmps|ins|outs)[bwd]$")


def symbol(va: int) -> str:
    return f"_cm_fn_{va:08x}"


def label(va: int) -> str:
    return f"v_{va:08x}"


@dataclass
class Insn:
    va: int
    raw: bytes
    mnemonic: str
    op_str: str
    target: int | None = None  # direct branch/call target
    kind: str = "plain"  # plain|jcc|jmp|call|ret|table_jmp|tail_jmp|tail_jcc|import_call|import_jmp|indirect_call|indirect_jmp
    substitutions: dict[int, str] = field(default_factory=dict)  # literal VA -> label
    as_bytes: bool = False
    table_anchor: tuple[int, int] | None = None  # physical first slot, signed first index

    @property
    def size(self) -> int:
        return len(self.raw)


@dataclass
class Table:
    va: int
    targets: list[int]


@dataclass
class DataRun:
    va: int
    raw: bytes


@dataclass
class Lifted:
    va: int
    name: str
    region_end: int
    insns: dict[int, Insn]
    tables: dict[int, Table]
    data: list[DataRun]
    callees: list[int]
    imports: list[str]
    problems: list[str]
    ghidra_body_bytes: int
    body_extension_bytes: int = 0  # decoded bytes beyond the Ghidra body (see _extension_refusal)
    body_extension_evidence: str = ""  # ownership evidence summary when the extension was accepted
    body_extension_refusal: str = ""  # clause that refused a larger decode (the byte-count problem stays)

    @property
    def instruction_bytes(self) -> int:
        return sum(i.size for i in self.insns.values())

    @property
    def symbol(self) -> str:
        return symbol(self.va)

    def labels(self) -> dict[int, str]:
        out = {va: label(va) for va in self.insns}
        out.update({va: label(va) for va in self.tables})
        out.update({d.va: label(d.va) for d in self.data})
        return out


def _cs() -> capstone.Cs:
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    return md


def _mem_operand(ins):
    for op in ins.operands:
        if op.type == X.X86_OP_MEM:
            return op
    return None


def validate_table_hints(tables: dict) -> None:
    """Validate declarations, not their analyst-supplied path-domain proof."""
    if not isinstance(tables, dict):
        raise ValueError('lift_jump_tables must be an object')
    sites = set()
    for site, row in tables.items():
        if not isinstance(site, str) or not re.fullmatch(r'0x[0-9a-fA-F]{1,8}', site):
            raise ValueError('declared jump table requires a VA key')
        address = int(site, 16)
        if address in sites:
            raise ValueError('duplicate declared jump table VA')
        sites.add(address)
        if not isinstance(row, dict) or set(row) != {'bytes', 'index_range', 'table_sha256', 'evidence'}:
            raise ValueError('declared jump table requires bytes, index_range, table_sha256 and evidence')
        bounds = row['index_range']
        if (not isinstance(bounds, list) or len(bounds) != 2
                or any(type(v) is not int or not -0x80000000 <= v <= 0x7fffffff for v in bounds)
                or bounds[0] > bounds[1]):
            raise ValueError('declared jump table index_range must be ascending signed dword bounds')
        if not isinstance(row['bytes'], str) or not re.fullmatch(r'(?:[0-9a-f]{2}){1,15}', row['bytes']):
            raise ValueError('declared jump table requires exact lowercase instruction bytes')
        if not isinstance(row['table_sha256'], str) or not re.fullmatch(r'[0-9a-f]{64}', row['table_sha256']):
            raise ValueError('declared jump table requires a table SHA-256')
        if not isinstance(row['evidence'], str) or not row['evidence'].strip():
            raise ValueError('declared jump table requires instruction-backed domain evidence')


def _declared_table(img, rec, base, row, start, end):
    lo, hi = row['index_range']
    first = (base + 4 * lo) & 0xffffffff
    size = 4 * (hi - lo + 1)
    if rec.raw.hex() != row['bytes']:
        raise ValueError('instruction bytes changed')
    if size > end - start or not start <= first < first + size <= end:
        raise ValueError('physical slots leave function region')
    raw = img.read(first, size)
    if env.digest_bytes(raw) != row['table_sha256']:
        raise ValueError('physical slot bytes changed')
    targets = [int.from_bytes(raw[p:p+4], 'little') for p in range(0,size,4)]
    if any(not start <= target < end for target in targets):
        raise ValueError('target leaves function region')
    return first, lo, targets


def discover(va: int) -> Lifted:
    inv = inventory.load()
    img = image.primary()
    fn = inv.functions.get(va)
    problems: list[str] = []
    if fn is None:
        raise SystemExit(f"{va:#010x} is not a function entry in the pinned inventory")
    region_end = inv.next_entry_after(va)
    md = _cs()
    insns: dict[int, Insn] = {}
    tables: dict[int, Table] = {}
    callees: set[int] = set()
    imports: set[str] = set()
    work = [va]
    hint = inv.hint_text(va)
    declarations = json.loads(hint).get('lift_jump_tables', {}) if hint is not None else {}
    validate_table_hints(declarations)
    declarations = {int(site,16): row for site,row in declarations.items()}
    used_declarations = set()
    table_sites: dict[int, tuple[list[int], bool, list[int] | None]] = {}  # table_jmp VA -> (targets, declared, index_range)

    def in_region(a: int) -> bool:
        return va <= a < region_end

    while work:
        a = work.pop()
        while a not in insns:
            if not in_region(a):
                problems.append(f"control flow leaves region at {a:#010x}")
                break
            try:
                ins = next(md.disasm(img.read_upto(a, 16), a, count=1))
            except StopIteration:
                problems.append(f"undecodable instruction at {a:#010x}")
                break
            rec = Insn(a, bytes(ins.bytes), ins.mnemonic, ins.op_str)
            insns[a] = rec
            m = ins.mnemonic
            is_jump = ins.group(capstone.CS_GRP_JUMP)
            is_call = ins.group(capstone.CS_GRP_CALL)
            if m in STOP_MNEMONICS or m.startswith("ret"):
                rec.kind = "ret"
                break
            if is_jump or is_call:
                op = ins.operands[0]
                unconditional = m == "jmp"
                if op.type == X.X86_OP_IMM:
                    t = op.imm & 0xFFFFFFFF
                    rec.target = t
                    if is_call:
                        if t == va or t in inv.functions:
                            rec.kind = "call"
                            if t != va:
                                callees.add(t)
                            if t in inv.functions and inv.functions[t].noreturn:
                                break
                        elif in_region(t):
                            problems.append(f"call into own region at {a:#010x} -> {t:#010x}")
                        else:
                            problems.append(f"call to non-entry {t:#010x} at {a:#010x}")
                    elif t in inv.functions and t != va:
                        rec.kind = "tail_jmp" if unconditional else "tail_jcc"
                        callees.add(t)
                        if unconditional:
                            break
                    elif in_region(t):
                        rec.kind = "jmp" if unconditional else "jcc"
                        work.append(t)
                        if unconditional:
                            break
                    else:
                        problems.append(f"branch to {t:#010x} outside region at {a:#010x}")
                        break
                elif op.type == X.X86_OP_MEM and op.mem.base == 0 and op.mem.index == 0 and op.mem.disp in img.imports:
                    name = img.imports[op.mem.disp]
                    imports.add(name)
                    rec.kind = "import_call" if is_call else "import_jmp"
                    if not is_call or name in NORETURN_IMPORTS:
                        break
                elif (
                    is_jump
                    and unconditional
                    and op.type == X.X86_OP_MEM
                    and op.mem.base == 0
                    and op.mem.index != 0
                    and op.mem.scale == 4
                    and _flat_dword_jump(ins)
                    and in_region(op.mem.disp)
                ):
                    base = op.mem.disp
                    first, low = base, 0
                    if a in declarations:
                        used_declarations.add(a)
                        try:
                            first, low, targets = _declared_table(img, rec, base, declarations[a], va, region_end)
                        except ValueError as exc:
                            problems.append(f'declared jump table at {a:#010x}: {exc}')
                            break
                    else:
                        targets = []
                        p = base
                        while p + 4 <= region_end and in_region(img.dword(p)) and p not in insns:
                            targets.append(img.dword(p))
                            p += 4
                    if not targets:
                        problems.append(f"empty jump table at {base:#010x} from {a:#010x}")
                    if declarations:
                        # Shared/negative domains may name the same physical slots.
                        # Emit each real slot once, with an addressable label.
                        for n, target in enumerate(targets):
                            slot = first + 4 * n
                            tables[slot] = Table(slot, [target])
                        rec.table_anchor = first, low
                    else:
                        tables[base] = Table(base, targets)
                    rec.kind = "table_jmp"
                    table_sites[a] = (list(targets), a in declarations,
                                      declarations[a]['index_range'] if a in declarations else None)
                    rec.substitutions[base] = label(first) if low == 0 else f'({label(first)} - ({4 * low}))'
                    work.extend(targets)
                    break
                else:
                    rec.kind = "indirect_call" if is_call else "indirect_jmp"
                    if not is_call:
                        break
            a += ins.size

    for site in declarations.keys() - used_declarations:
        problems.append(f'declared jump table at {site:#010x}: unused or not an indexed dispatch')
    if declarations:
        slots = sorted(tables)
        if any(b < a + 4 for a,b in zip(slots,slots[1:])):
            problems.append('declared jump table physical slots overlap')
        code = sorted(insns.values(),key=lambda ins: ins.va)
        if any(b.va < a.va + a.size for a,b in zip(code,code[1:])):
            problems.append('declared jump table discovers overlapping instructions')
    # Literal operands pointing inside the region must resolve to a label we emit.
    _check_self_references(md, insns, tables, va, region_end, problems)
    data = _data_runs(img, insns, tables, va, region_end, problems)
    _check_referenced_relative_data(md, insns, data, problems)
    covered = sum(i.size for i in insns.values())
    extension, evidence, refusal = 0, "", ""
    if covered > fn.body_bytes:
        refusal = _extension_refusal(inv, img, md, va, fn, insns, table_sites)
        if refusal is None:
            extension = len({p for r in insns.values() for p in range(r.va, r.va + r.size)} - _body_set(inv, va))
            evidence = _extension_evidence(inv, va, insns)
        else:
            problems.append(f"decoded {covered} instruction bytes but Ghidra body is {fn.body_bytes}")
    elif covered != fn.body_bytes:
        problems.append(f"decoded {covered} instruction bytes but Ghidra body is {fn.body_bytes}")
    for t in _tables_overlapping_code(tables, insns):
        problems.append(f"jump table {t:#010x} overlaps code")
    return Lifted(va, fn.name, region_end, dict(sorted(insns.items())), tables, data,
                  sorted(callees), sorted(imports), problems, fn.body_bytes, extension, evidence, refusal or "")


def _body_set(inv, va):
    """Ghidra body addresses of the function at ``va`` from the pinned export, or None."""
    ranges = inv.bodies.get(va)
    if not ranges:
        return None
    return {p for a, b in ranges for p in range(a, b)}


def _extension_refusal(inv, img, md, va, fn, insns, table_sites) -> str | None:
    """Why decoded bytes beyond Ghidra's body are not accepted; None when all clauses hold.

    Ghidra's body can stop short of code the entry reaches (case bodies of an indexed jmp it
    did not resolve, fall-through it left undefined). The extension is accepted only when
      (0)   no two decoded instructions overlap (a jump into the middle of an instruction),
      (i)   every address of the Ghidra body is covered by a decoded instruction,
      (ii)  no extension byte lies in another function's body or in a Ghidra-defined data item
            (see _data_not_counted for the data items that are no evidence against the decode),
      (iii) every extension instruction is reachable from the entry once the edges the lifter
            cannot vouch for are cut: fall-through after an indirect call, after any import
            call, after a direct call to a callee that is not proven to return (see
            _callee_returns), and every edge out of a table whose index range this module has
            not itself proven (see _BoundsProver; a declared range must equal the proven one).
    Reachability is path-insensitive: it does not evaluate branch conditions, so bytes behind a
    never-taken branch can still pass. They are lifted but never execute, inventory credit
    stays the Ghidra body and the coverage gate counts them as uncovered.
    A missing or unusable body export refuses the extension.
    """
    body = _body_set(inv, va)
    if body is None:
        return "body-range export unavailable"
    ordered = sorted(insns.values(), key=lambda r: r.va)
    if any(b.va < a.va + a.size for a, b in zip(ordered, ordered[1:])):
        return "overlapping decoded instructions"
    decoded = set()
    for rec in ordered:
        decoded.update(range(rec.va, rec.va + rec.size))
    missing = sorted(body - decoded)
    if missing:
        return f"{len(missing)} Ghidra body bytes are not decoded (first {missing[0]:#010x})"
    extension = sorted(decoded - body)
    walked: list[set[int]] = []

    def reached() -> set[int]:
        if not walked:
            walked.append(_reachable(inv, img, md, va, insns, table_sites, body))
        return walked[0]
    for p in extension:
        owner = inv.body_owner(p)
        if owner is not None:
            return f"extension byte {p:#010x} lies in the body of another function {owner:#010x}"
        if inv.in_defined_data(p) and not _data_not_counted(inv, va, fn, insns, ordered, reached, p):
            return f"extension byte {p:#010x} lies in a Ghidra-defined data item"
    for rec in ordered:
        if rec.va not in reached() and any(p not in body for p in range(rec.va, rec.va + rec.size)):
            return (f"extension instruction {rec.va:#010x} is not reachable from the entry after "
                    "cutting indirect-call, import-call, non-returning-call and unproven-table edges")
    return None


def _never_disassembled(fn, va, insns) -> bool:
    """Ghidra's body is shorter than the entry instruction: Ghidra never disassembled the function
    (fn_0074bbd0, a one-byte body)."""
    return va in insns and fn.body_bytes < insns[va].size


def _data_not_counted(inv, va, fn, insns, ordered, reached, p) -> bool:
    """Whether the Ghidra-defined data item at extension byte p is no evidence against the decode:
    - in a function Ghidra never disassembled (_never_disassembled), its data analysis of those
      bytes saw no code there;
    - in a gap entry `Inventory.extend` added (code Ghidra has no function for), where every
      instruction over the item is reached from the entry with clause (iii)'s edges cut (a
      path-insensitive walk, as clause (iii) is): bytes Ghidra typed without disassembling them
      (fn_004eda90: the address in `mov [0x00ae1878], eax`, a dword over `push 0; push 0`). A table
      after a function is reached by no such edge. Any other item counts."""
    import bisect

    if _never_disassembled(fn, va, insns):
        return True
    if va not in inv.supplementary:
        return False
    item = inv.defined_data_item(p)
    starts = [r.va for r in ordered]
    over = {ordered[i].va for q in range(item[0], item[1])
            if (i := bisect.bisect_right(starts, q) - 1) >= 0 and q < ordered[i].va + ordered[i].size}
    covered = all(any(r <= q < r + insns[r].size for r in over) for q in range(item[0], item[1]))
    return covered and over <= reached()


def _extension_evidence(inv, va, insns) -> str:
    body = _body_set(inv, va)
    runs: list[list[int]] = []
    for rec in sorted(insns.values(), key=lambda r: r.va):
        if all(p in body for p in range(rec.va, rec.va + rec.size)):
            continue
        if runs and runs[-1][1] == rec.va:
            runs[-1][1] = rec.va + rec.size
        else:
            runs.append([rec.va, rec.va + rec.size])
    total = sum(b - a for a, b in runs)
    data = sum(inv.in_defined_data(p) for a, b in runs for p in range(a, b))
    if not data:
        where = "no byte in another function's body or Ghidra-defined data"
    else:
        count = f"{data} byte{'s' if data != 1 else ''} of Ghidra-defined data"
        where = ("no byte in another function's body; " +
                 (f"{count} not counted (Ghidra never disassembled the function)"
                  if _never_disassembled(inv.functions[va], va, insns) else
                  f"{count} over code reached with those edges cut not counted (code Ghidra has no function for)"))
    return (f"{total} bytes in {len(runs)} run(s); body fully decoded; {where}; every instruction reachable "
            "with indirect-call, import-call, non-returning-call and inferred-table edges cut")


def _flat_dword_jump(ins) -> bool:
    """`jmp dword ptr [R*4 + T]` encoded as plain FF /4: no segment, operand-size or address-size prefix."""
    raw = bytes(ins.bytes)
    op = ins.operands[0]
    return (len(raw) > 1 and raw[0] == 0xFF and (raw[1] >> 3) & 7 == 4 and op.size == 4
            and op.mem.segment == 0)


def _table_edges(prover, site, targets, declared, index_range, body):
    """Targets of a table dispatch that reachability may follow."""
    if declared and prover is not None:
        proven = prover.dispatch_bound(site)
        if proven is not None and list(index_range) == [0, proven]:
            return targets
    return []  # an unproven table contributes no edge at all, so no extension byte depends on it


def _reachable(inv, img, md, va, insns, table_sites, body) -> set[int]:
    prover = _BoundsProver(md, img, va, insns, table_sites)
    own_returns = _walk(inv, img, md, va, insns, table_sites, body, prover, own_returns=False)[1]
    return _walk(inv, img, md, va, insns, table_sites, body, prover, own_returns=own_returns)[0]


def _walk(inv, img, md, va, insns, table_sites, body, prover, own_returns):
    """-> (reached addresses, whether a ret is reached) under the cuts of clause (iii)."""
    seen: set[int] = set()
    saw_ret = False
    work = [va]
    while work:
        a = work.pop()
        rec = insns.get(a)
        if rec is None or a in seen:
            continue
        seen.add(a)
        k = rec.kind
        if k == "ret":
            saw_ret = saw_ret or rec.mnemonic.startswith(("ret", "iret"))
            continue
        if k in ("tail_jmp", "import_jmp", "indirect_jmp", "indirect_call", "import_call"):
            continue  # ends flow, or fall-through is not proven (cut)
        if k == "table_jmp":
            targets, declared, index_range = table_sites.get(a, ([], False, None))
            work.extend(_table_edges(prover, a, targets, declared, index_range, body))
            continue
        if k in ("jmp", "jcc"):
            work.append(rec.target)
            if k == "jmp":
                continue
        if k == "call":
            returns = own_returns if rec.target == va else _callee_returns(inv, img, md, rec.target, 0, ())
            if not returns:
                continue
        work.append(a + rec.size)
    return seen, saw_ret


MAX_CALL_DEPTH = 4


def _callee_returns(inv, img, md, target, depth, visiting) -> bool:
    """True only when a ret is reachable in the callee's own Ghidra body under the same cuts.

    Fall-through after an indirect or import call is cut; a nested direct call falls through only
    when that callee is itself proven returning (bounded depth, a cycle proves nothing); table
    dispatches and unresolved jumps end the path. Unknown is False.
    """
    fn = inv.functions.get(target)
    if fn is None or fn.noreturn or depth > MAX_CALL_DEPTH or target in visiting:
        return False
    # the walk rests on the target, the depth left and which callers are on the path: one answer for each
    return inv.memo(("returns", id(img), target, depth, frozenset(visiting)),
                    lambda: _callee_walk(inv, img, md, target, depth, visiting))


def _callee_walk(inv, img, md, target, depth, visiting) -> bool:
    body = _body_set(inv, target)
    result = False
    if body is not None:
        visiting = visiting + (target,)
        seen: set[int] = set()
        work = [target]
        while work and not result:
            a = work.pop()
            while a in body and a not in seen:
                seen.add(a)
                try:
                    ins = next(md.disasm(img.read_upto(a, 16), a, count=1))
                except (StopIteration, KeyError):
                    break
                m = ins.mnemonic
                if m.startswith("ret") or m.startswith("iret"):
                    result = True
                    break
                if m in STOP_MNEMONICS:
                    break
                is_call = ins.group(capstone.CS_GRP_CALL)
                is_jump = ins.group(capstone.CS_GRP_JUMP)
                if is_call or is_jump:
                    op = ins.operands[0]
                    if op.type != X.X86_OP_IMM:
                        break  # indirect/import call or jump: not proven, path cut
                    t = op.imm & 0xFFFFFFFF
                    if is_call:
                        if not _callee_returns(inv, img, md, t, depth + 1, visiting):
                            break
                    else:
                        if t in body:
                            work.append(t)
                        elif t in inv.functions and _callee_returns(inv, img, md, t, depth + 1, visiting):
                            result = True
                            break
                        if m == "jmp":
                            break
                a += ins.size
    return result


def derive_table_declarations(va: int) -> dict | None:
    """`lift_jump_tables` rows for every inferred table dispatch of `va`, or None unless the
    in-repo prover bounds all of them (the rows carry exactly the proven [0, N] ranges)."""
    lifted = discover(va)
    md, img = _cs(), image.primary()
    sites = {}
    for a, rec in lifted.insns.items():
        if rec.kind == "table_jmp":
            ins = next(md.disasm(rec.raw, a, count=1))
            sites[a] = (ins, list(lifted.tables[ins.operands[0].mem.disp].targets))
    if not sites:
        return None
    prover = _BoundsProver(md, img, va, lifted.insns, {a: (t, True, None) for a, (_, t) in sites.items()},
                           check_ranges=False)
    rows = {}
    for a, (ins, _) in sites.items():
        hi = prover.dispatch_bound(a)
        if hi is None:
            return None
        base = ins.operands[0].mem.disp & 0xFFFFFFFF
        rows[f"{a:#010x}"] = {
            "bytes": lifted.insns[a].raw.hex(), "index_range": [0, hi],
            "table_sha256": env.digest_bytes(img.read(base, 4 * (hi + 1))),
            "evidence": f"in-repo unsigned-bound proof (cmre.lift._BoundsProver): index bounded by {hi} on every path"}
    return rows


_REG_FAMILY = {}
for _fam in (("eax", "ax", "al", "ah"), ("ecx", "cx", "cl", "ch"), ("edx", "dx", "dl", "dh"),
             ("ebx", "bx", "bl", "bh"), ("esi", "si"), ("edi", "di"), ("ebp", "bp"), ("esp", "sp")):
    for _n in _fam:
        _REG_FAMILY[_n] = _fam[0]
_LOOP_BRANCHES = {"loop", "loope", "loopne", "loopz", "loopnz", "jecxz", "jcxz"}
_NO_DESTINATION = {"cmp", "test"}
# mnemonics whose only register write is the explicit first operand (pop also moves esp; esp is refused as an index register because push/pop/call change it implicitly)
_EXPLICIT_DESTINATION = {"mov", "movzx", "movsx", "lea", "pop", "add", "sub", "and", "or", "xor", "adc",
                         "sbb", "inc", "dec", "shl", "shr", "sar", "neg", "not"}
_PROTECTION_IMPORTS = ("VirtualProtect", "VirtualProtectEx", "WriteProcessMemory", "NtProtectVirtualMemory",
                       "NtWriteVirtualMemory")
_FLAG_NEUTRAL = {"mov", "movzx", "movsx", "push", "lea", "nop", "pop"}
_MAX_BOUND = 0x400


class _BoundsProver:
    """Derives the unsigned index bound of `jmp dword ptr [R*4 + T]` from the code itself.

    Every predecessor path inside the function must reach `cmp R, N` followed by an unsigned
    ja/jae (not taken) or jb/jbe (taken) that bounds R, with no write to R (any sub-register,
    any call) in between and no other entry into the straight-line stretch from the compare to
    the dispatch. The two-level MSVC form `movzx R, byte ptr [I + B]` (or `xor R,R ; mov Rl,
    byte ptr [I + B]`) bounds I the same way and then bounds R by the largest table byte.
    Signed compares, other shapes and loops prove nothing. The derived range is [0, bound].
    """

    def __init__(self, md, img, va, insns, table_sites, check_ranges=True):
        self.md, self.img, self.va, self.insns = md, img, va, insns
        self.poisoned = False
        # The decoded control flow must be closed: a direct branch or LOOP target that was never
        # decoded means code the proof cannot see may enter the stretch (LOOP is not followed by
        # discovery), so every proof in the function is void.
        self.open_flow = False
        # Immutability of the tables also rests on the pinned binary never changing page protection
        # or patching its own image: any such import voids every proof.
        self.protection_api = any(str(name).split("!")[-1] in _PROTECTION_IMPORTS for name in img.imports.values())
        self._dec: dict[int, object] = {}
        self.preds: dict[int, list] = {}
        self.unknown = {va}  # addresses something outside the visible flow may enter
        for a, r in insns.items():
            nxt = a + r.size
            if r.kind in ("jcc", "jmp"):
                self.preds.setdefault(r.target, []).append((a, "taken"))
            if r.kind in ("plain", "jcc", "call", "import_call", "indirect_call", "tail_jcc") and nxt in insns:
                self.preds.setdefault(nxt, []).append((a, "fall"))
            self.unknown.update(r.substitutions)
            if r.mnemonic in _LOOP_BRANCHES and r.kind == "plain":
                # capstone leaves LOOP* out of its jump group, so discovery sees them as plain
                d = self.decode(a)
                if d.operands and d.operands[0].type == X.X86_OP_IMM:
                    target = d.operands[0].imm & 0xFFFFFFFF
                    self.preds.setdefault(target, []).append((a, "taken"))
                    if target not in insns:
                        self.open_flow = True  # a LOOP target the lifter never decoded
            elif r.kind in ("jcc", "jmp") and r.target not in insns:
                self.open_flow = True
        for targets, _, _ in table_sites.values():
            self.unknown.update(targets)
        # All-or-nothing: any unresolved indirect jump, any inferred table, or any declared table
        # this prover cannot itself derive voids every proof in the function.
        poisoned = self.protection_api or self.open_flow or any(r.kind == "indirect_jmp" for r in insns.values())
        for site, (_, declared, index_range) in table_sites.items():
            if not declared:
                poisoned = True
                continue
            bound = self._proven_bound(site)
            if bound is None or (check_ranges and list(index_range) != [0, bound]):
                poisoned = True
        self.poisoned = poisoned

    def decode(self, a):
        if a not in self._dec:
            self._dec[a] = next(self.md.disasm(self.img.read_upto(a, 16), a, count=1))
        return self._dec[a]

    def writes(self, a, reg):
        """True unless the instruction is provably not a write to `reg` (any sub-register).

        Only the mnemonics listed in `_ALLOWED_WRITERS` pass, each with its explicit destination
        operand checked; calls and every other mnemonic (cmpxchg, xchg, xlatb, enter, leave, string
        operations, mul/div, pushad/popad, cpuid, rdtsc, ...) are treated as writing `reg`. Capstone's
        register-access report is not used as a write oracle.
        Memory writes are deliberately not counted: both tables must lie wholly in non-writable image
        sections (see `immutable`), a store to such a section faults, and the index register is
        checked here as a register.
        """
        if self.insns[a].kind != "plain" and self.insns[a].kind not in ("jcc", "jmp", "tail_jcc"):
            return True
        d = self.decode(a)
        m = d.mnemonic
        if m == "nop" or m.startswith("j"):
            return False
        ops = d.operands
        if m in _NO_DESTINATION:
            return False
        if m in _EXPLICIT_DESTINATION and ops:
            dest = ops[0]
            return dest.type == X.X86_OP_REG and _REG_FAMILY.get(d.reg_name(dest.reg), d.reg_name(dest.reg)) == reg
        if m == "push" and len(ops) == 1:
            return False
        return True

    def immutable(self, lo, size):
        """The bytes [lo, lo+size) lie wholly inside one non-writable image section."""
        section = self.img.section_at(lo)
        return section is not None and not section.writable and lo + size <= section.end

    def clean_preds(self, a):
        return None if a in self.unknown else self.preds.get(a, [])

    def constraint(self, p, edge, reg):
        m = self.decode(p).mnemonic
        adjust = {("ja", "fall"): 0, ("jae", "fall"): -1, ("jbe", "taken"): 0, ("jb", "taken"): -1}.get((m, edge))
        if adjust is None:
            return None
        a = p
        while True:
            ps = self.clean_preds(a)
            if ps is None or len(ps) != 1 or ps[0][1] != "fall":
                return None
            a = ps[0][0]
            d = self.decode(a)
            if d.mnemonic == "cmp":
                ops = d.operands
                if (len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[0].size == 4
                        and _REG_FAMILY.get(d.reg_name(ops[0].reg)) == reg and ops[1].type == X.X86_OP_IMM):
                    n = ops[1].imm & 0xFFFFFFFF
                    return n + adjust if n <= _MAX_BOUND and n + adjust >= 0 else None
                return None
            if d.mnemonic not in _FLAG_NEUTRAL or self.writes(a, reg):
                return None

    def bound(self, a, reg, seen=()):
        if a in seen or len(seen) > 40:
            return None
        ps = self.clean_preds(a)
        if not ps:
            return None
        best = None
        for p, edge in ps:
            b = self.constraint(p, edge, reg) if self.insns[p].kind == "jcc" else None
            if b is None:
                if self.writes(p, reg):
                    return None
                b = self.bound(p, reg, seen + (a,))
                if b is None:
                    return None
            best = b if best is None else max(best, b)
        return best

    def dispatch_bound(self, site):
        """Upper index bound proven for the table dispatch at `site`, or None."""
        return None if self.poisoned else self._proven_bound(site)

    def _proven_bound(self, site):
        try:
            bound = self._dispatch_bound(site)
            if bound is None:
                return None
            base = self.decode(site).operands[0].mem.disp & 0xFFFFFFFF
            return bound if self.immutable(base, 4 * (bound + 1)) else None
        except (KeyError, StopIteration, IndexError):
            return None

    def _dispatch_bound(self, site):
        d = self.decode(site)
        reg = _REG_FAMILY.get(d.reg_name(d.operands[0].mem.index))
        ps = self.clean_preds(site)
        if ps is None or reg is None or reg == "esp":
            return None
        if len(ps) == 1 and ps[0][1] == "fall":
            x = ps[0][0]
            dx = self.decode(x)
            ops = dx.operands
            byte_load = (len(ops) == 2 and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_MEM
                         and ops[1].size == 1 and _REG_FAMILY.get(dx.reg_name(ops[0].reg)) == reg)
            if byte_load and dx.mnemonic == "movzx" and ops[0].size == 4:
                return self._byte_table(x, dx, reg)
            if (byte_load and dx.mnemonic == "mov" and ops[0].size == 1
                    and dx.reg_name(ops[0].reg) in ("al", "cl", "dl", "bl")):
                pp = self.clean_preds(x)
                if pp is not None and len(pp) == 1 and pp[0][1] == "fall":
                    y = pp[0][0]
                    dy = self.decode(y)
                    yo = dy.operands
                    if (dy.mnemonic in ("xor", "sub") and len(yo) == 2 and yo[0].type == yo[1].type == X.X86_OP_REG
                            and yo[0].reg == yo[1].reg and yo[0].size == 4
                            and _REG_FAMILY.get(dy.reg_name(yo[0].reg)) == reg):
                        return self._byte_table(y, dx, reg)
                return None
        return self.bound(site, reg)

    def _byte_table(self, start, load, reg):
        mem = load.operands[1].mem
        if mem.base == 0 or mem.index != 0 or mem.segment != 0:
            return None
        index = _REG_FAMILY.get(load.reg_name(mem.base))
        if index is None or index == reg or index == "esp":  # push/pop/call move esp implicitly
            return None
        if bytes(load.bytes)[0] in (0x26, 0x2E, 0x36, 0x3E, 0x64, 0x65, 0x66, 0x67):
            return None
        n = self.bound(start, index)
        if n is None:
            return None
        if not self.immutable(mem.disp & 0xFFFFFFFF, n + 1):
            return None
        return max(self.img.read(mem.disp & 0xFFFFFFFF, n + 1))


def _literals(ins) -> list[int]:
    out = []
    for op in ins.operands:
        if op.type == X.X86_OP_IMM:
            out.append(op.imm & 0xFFFFFFFF)
        elif op.type == X.X86_OP_MEM and op.mem.disp:
            out.append(op.mem.disp & 0xFFFFFFFF)
    return out


def _code_bytes(insns) -> set[int]:
    return {p for i in insns.values() for p in range(i.va, i.va + i.size)}


def _tables_overlapping_code(tables, insns) -> list[int]:
    """Tables (in `tables` order) with a slot byte inside a decoded instruction."""
    code = _code_bytes(insns)
    return [t.va for t in tables.values() if any(p in code for p in range(t.va, t.va + 4 * len(t.targets)))]


def _check_self_references(md, insns, tables, va, region_end, problems):
    starts = set(insns) | set(tables)
    interior = _code_bytes(insns) - set(insns)   # bytes inside an instruction, after its first
    for rec in insns.values():
        if rec.kind in ("jcc", "jmp", "call", "tail_jmp", "tail_jcc", "table_jmp"):
            continue
        ins = next(md.disasm(rec.raw, rec.va, count=1))
        for value in _literals(ins):
            if va <= value < region_end:
                if value in starts:
                    rec.substitutions[value] = label(value)
                elif value in interior:
                    problems.append(f"{rec.va:#010x} references inside instruction at {value:#010x}")
                else:
                    rec.substitutions[value] = label(value)  # data start; emitted by _data_runs


def _data_runs(img, insns, tables, va, region_end, problems) -> list[DataRun]:
    """Copy region bytes not covered by code/tables, split at every referenced address.

    Trailing alignment padding (0xCC/0x90 only) after the last item is dropped.
    """
    covered: dict[int, int] = {i.va: i.size for i in insns.values()}
    covered.update({t.va: 4 * len(t.targets) for t in tables.values()})
    refs = {v for i in insns.values() if i.table_anchor is None
            for v in i.substitutions if v not in insns and v not in tables}
    end_used = max(a + s for a, s in covered.items())
    if any(r >= end_used for r in refs):
        end_used = region_end  # referenced data of unknown length: copy the rest of the region
    occupied = bytearray(end_used - va)
    for a, s in covered.items():
        occupied[a - va : a - va + s] = b"\1" * s
    runs: list[DataRun] = []
    ordered = sorted(refs)
    p = va
    while p < end_used:
        if occupied[p - va]:
            p += 1
            continue
        q = p
        while q < end_used and not occupied[q - va]:
            q += 1
        cuts = [p] + ordered[bisect.bisect_right(ordered, p):bisect.bisect_left(ordered, q)] + [q]
        for s, e in zip(cuts, cuts[1:]):
            runs.append(DataRun(s, img.read(s, e - s)))
        p = q
    starts = {d.va for d in runs}
    for r in refs:
        if r not in starts:
            problems.append(f"data reference {r:#010x} does not start a data run")
    return runs


def _check_referenced_relative_data(md, insns, data, problems):
    """Do not copy a referenced possible callback's PC-relative bytes verbatim.

    This is deliberately a refusal, not code discovery from data. A literal
    pointing at such bytes needs an evidenced auxiliary-code boundary before
    relocation is safe. In fn_0055efe0 the original vector destructor invokes
    the referenced E9 thunk; copying it silently changes its destination.
    """
    refs = {value for rec in insns.values() for value in rec.substitutions}
    for run in data:
        if run.va not in refs:
            continue
        first = next(md.disasm(run.raw, run.va, count=1), None)
        if (first is not None and (first.group(capstone.CS_GRP_JUMP)
                                  or first.group(capstone.CS_GRP_CALL))
                and first.operands and first.operands[0].type == X.X86_OP_IMM):
            problems.append(f"referenced data at {run.va:#010x} begins PC-relative control flow; "
                            "auxiliary code requires evidenced recovery")


def _operand_text(rec: Insn) -> str:
    text = rec.op_str
    if STRING_OPS.match(rec.mnemonic):
        return ""  # GAS takes implicit operands for string instructions
    if rec.kind in ("jcc", "jmp"):
        return label(rec.target)
    if rec.kind in ("call", "tail_jmp", "tail_jcc"):
        return symbol(rec.target)
    for value, name in rec.substitutions.items():
        # Inside [...] a bare symbol is an address; outside it GAS Intel syntax
        # would also read memory, so immediates need `offset`.
        parts = re.split(r"(\[[^\]]*\])", text)
        text = "".join(
            re.sub(rf"\b{value:#x}\b", name if p.startswith("[") else f"offset {name}", p) for p in parts
        )
    return text


def render(lifted: Lifted) -> str:
    lines = [
        f"/* Tier-1 lifted recovery of {lifted.name} at VA {lifted.va:#010x}",
        f"   input {env.TARGET_SHA256}",
        f"   {env.ADDRESS_CONVENTION}. Generated by cmre lift; do not hand-edit:",
        "   regenerate, or write a tier-2 C recovery instead. Each label is the",
        "   original VA of the following instruction or data. */",
        "    .intel_syntax noprefix",
        "    .text",
        f"    .globl {lifted.symbol}",
        f"{lifted.symbol}:",
    ]
    items = [(i.va, "i", i) for i in lifted.insns.values()]
    items += [(t.va, "t", t) for t in lifted.tables.values()]
    items += [(d.va, "d", d) for d in lifted.data]
    for va, kind, item in sorted(items, key=lambda x: x[0]):
        lines.append(f"{label(va)}:")
        if kind == "i":
            if item.as_bytes:
                lines.append(f"    .byte {', '.join(f'0x{b:02x}' for b in item.raw)}  /* {item.mnemonic} {item.op_str} */")
            else:
                operands = _operand_text(item)
                lines.append(f"    {item.mnemonic}{' ' + operands if operands else ''}")
        elif kind == "t":
            lines.extend(f"    .long {label(t)}" for t in item.targets)
        else:
            for k in range(0, len(item.raw), 16):
                lines.append("    .byte " + ", ".join(f"0x{b:02x}" for b in item.raw[k : k + 16]))
    return "\n".join(lines) + "\n"
