"""Machine code of one function -> a graph of values and effects, with registers and stack slots already gone.

`lift(va)` follows the control flow, tracks the stack pointer, gives every register and scalar stack slot single
assignment form and folds the compiler's idioms (division by multiplication, sbb masks, rep strings) back into the
operation they came from. decomp.py turns the result into C++.
"""
from __future__ import annotations

import functools
import inspect
import json
import os
import re
import struct
import zlib
from collections import Counter, defaultdict
from dataclasses import dataclass, field

import eh
import inlined
import declared
import importer
import limits
import match
import wide
import x87

DATA, HIGH = 0x00967000, 0x00DE5000
CALLEE_SAVED = ("ebx", "ebp", "esi", "edi")
REGS = ("eax", "ecx", "edx", *CALLEE_SAVED)
PARTS = {r: (r, 0, 32) for r in (*REGS, "esp")}
for _r in "acdb":
    PARTS |= {f"{_r}x": (f"e{_r}x", 0, 16), f"{_r}l": (f"e{_r}x", 0, 8), f"{_r}h": (f"e{_r}x", 8, 8)}
for _r in ("si", "di", "bp", "sp"):
    PARTS[_r] = ("e" + _r, 0, 16)
SIGNED = {"slt": "sge", "sge": "slt", "sgt": "sle", "sle": "sgt"}
UNSIGNED = {"ult": "uge", "uge": "ult", "ugt": "ule", "ule": "ugt"}
NOT = {"eq": "ne", "ne": "eq", **SIGNED, **UNSIGNED, **x87.COMPARE}
SWAP = {"eq": "eq", "ne": "ne", "slt": "sgt", "sgt": "slt", "sle": "sge", "sge": "sle", "ult": "ugt", "ugt": "ult",
        "ule": "uge", "uge": "ule"}
POLY = {"add", "sub", "mul", "neg", "not", "and", "or", "xor"}
INTEGERS = ("void", "s8", "u8", "s16", "u16", "s32", "u32")
MASK = {8: 0xFF, 16: 0xFFFF, 32: 0xFFFFFFFF, 64: 0xFFFFFFFFFFFFFFFF}


class Unsupported(Exception):
    pass


limits.error = Unsupported


class LeftOver(Unsupported):
    """Half of a 64-bit value is used by itself: these were two variables after all, or wide.py misses something."""


class Apart(Exception):
    """A jump that two paths share looks at different kinds of comparisons: each path needs a copy of it."""


class Node:
    __slots__ = ("op", "a", "v", "w", "pos", "blk", "id")
    count = 0

    def __init__(self, op, a=(), v=None, w=32, pos=0, blk=0):
        self.op, self.a, self.v, self.w, self.pos, self.blk = op, list(a), v, w, pos, blk
        limits.node()
        Node.count += 1
        self.id = Node.count

    def __repr__(self):
        inner = ", ".join(repr(x) if x.op != "phi" else f"phi{x.id}" for x in self.a)
        return f"{self.op}{'' if self.v is None else ':' + (hex(self.v) if isinstance(self.v, int) else str(self.v))}.{self.w}({inner})"


@dataclass(eq=False)
class Effect:
    kind: str                       # store, call, set, copy
    a: list
    pos: int
    w: int = 32
    target: object = None           # call: ("fn", va), ("import", name), ("pointer", node), ("virtual", slot)
    this: Node | None = None
    edx: Node | None = None
    result: Node | None = None
    cleanup: str = ""
    pushes: list = field(default_factory=list)      # position at which each argument was pushed
    negative: set = field(default_factory=set)      # arguments that are negative constants although their type is unsigned
    types: list = field(default_factory=list)       # "float" or "double" for each argument that is one
    kept: bool = False              # the result is a variable of the source: it stood in a register over a clean-up


@dataclass(eq=False)
class Block:
    key: tuple
    addr: int
    insns: list
    effects: list = field(default_factory=list)
    wide: bool = False              # a narrow constant result was loaded into the whole of eax
    cases: list = field(default_factory=list)   # the blocks with the other tests of a switch that begins here
    one_case: bool = False                      # this test is a switch with a single case
    term: tuple = ()                # ("jmp",), ("br", cond), ("ret", value or None), ("switch", index)
    succs: list = field(default_factory=list)   # br: [taken, fallthrough]
    preds: list = field(default_factory=list)
    start: int = 0
    end: int = 0


@dataclass
class Graph:
    va: int
    blocks: list
    params: dict                    # stack offset -> width
    objects: dict                   # frame offset -> size of an address-taken local
    this: bool
    edx: bool
    ret: str
    frame: dict | None = None       # with an exception frame: the objects the clean-up code names, with their sizes
    written: dict = field(default_factory=dict)     # (block, register or slot) -> position of the last write
    fparams: dict = field(default_factory=dict)     # index of a floating-point parameter -> 4 or 8
    changed: set = field(default_factory=set)       # positions where a number is added to a register itself
    wide: set = field(default_factory=set)          # (function, index) of the parameters that have 32 bits here, whatever the signature says


# --- what is known about each function -------------------------------------------------------------------------------

@dataclass
class Signature:
    pops: int = 0                   # stack arguments the function removes itself
    args: list | None = None        # their types, "s32" when only the number is known
    ecx: bool = False
    edx: bool = False
    ret: str = "s32"
    known: bool = False
    uses: tuple = ()                # the bits of the result that its callers use


PROTOTYPE = re.compile(r"([\w \t*]+?)\s*((?:CM_\w+\s+)?)cm_fn_([0-9a-f]{8})\s*\(((?:[^()]|\([^()]*\))*)\)\s*([;{])")
REGISTERS = re.compile(r"regparm\s*\(\s*(\d)\s*\)[^;{}]*$")
WIDE = {"u8": "u8", "s8": "s8", "char": "s8", "u16": "u16", "s16": "s16", "short": "s16", "u32": "u32", "s32": "s32", "int": "s32",
        "unsigned": "u32", "void": "void", "u64": "u64", "s64": "s64", "float": "float", "double": "double"}


def plain_type(text: str) -> str:
    if "*" in text or "[" in text or "(" in text:
        return "s32"
    words = [w for w in re.findall(r"\w+", text) if w not in ("volatile", "const", "extern", "static", "CM_CDECL")]
    if "long" in words[1:] and words[words.index("long") + 1:words.index("long") + 2] == ["long"] or words[:2] == ["long", "long"]:
        return "u64" if words[0] == "unsigned" else "s64"
    if words[:2] == ["unsigned", "char"] or words[:2] == ["unsigned", "short"]:
        return {"char": "u8", "short": "u16"}[words[1]]
    return WIDE.get(words[0], "s32") if words else "s32"


def hints() -> dict:
    """va -> (return type, parameter types, convention) from the accepted C; definitions win over declarations."""
    votes: dict = defaultdict(Counter)
    for path in (match.MAIN / "recovery/c").glob("fn_*.c"):
        text = re.sub(r"/\*.*?\*/|//[^\n]*", " ", path.read_text(encoding="utf-8", errors="replace"), flags=re.S)
        for m in PROTOTYPE.finditer(text):
            params = [p.strip() for p in re.split(r",(?![^()]*\))", m[4])]
            types = [] if params in ([""], ["void"]) else [plain_type(p) if p != "..." else "..." for p in params]
            if in_registers := REGISTERS.search(text, max(0, m.start() - 80), m.start(3)):
                types = types[int(in_registers[1]):]        # they carry the state of the machine and are never pushed
            head = m[1].split("\n")[-1] if ";" in m[1] else m[1]
            ret = {"u64": "u32", "s64": "s32"}.get(plain_type(head), plain_type(head))      # often only a way to see edx as well
            votes[int(m[3], 16)][ret, tuple(types), m[2].strip()] += 1000 if m[5] == "{" else 1
    return {va: c.most_common(1)[0][0] for va, c in votes.items()}


@functools.cache
def helpers() -> dict[int, str]:
    """Functions the compiler calls by itself; no source can name them."""
    return {va: name for name, va in match.game().symbols.items() if name.startswith("__") and not name.startswith("___")}


def narrow_slots(code: list, pops: dict) -> dict:
    """Loads of 32 bits from a place on the stack that is only ever written with fewer: address -> how many of them are good.
    `pops` says how many arguments each function removes itself. An argument of its own arrives with 32 bits: its place counts
    only after a store on the straight way to the load."""
    depth, known, sizes, loads = 0, {}, defaultdict(set), {}
    joins, stored = {i.operands[0].imm for i in code if i.mnemonic[0] == "j" and i.operands[0].type == 2}, set()
    for i in code:
        name, ops = i.mnemonic, i.operands
        if i.address in joins:
            stored = set()
        depth = known.get(i.address, depth)
        if depth is not None:
            for n, op in enumerate(ops):
                if op.type == 3 and i.reg_name(op.mem.base) == "esp":
                    place = op.mem.disp - depth
                    if name == "mov" and n == 0 and not op.mem.index:
                        sizes[place].add(op.size)
                        stored.add(place)
                    elif name == "mov" and op.size == 4 and not op.mem.index and (place <= 0 or place in stored):
                        loads[i.address] = place
                    elif n == 0 and name not in ("cmp", "test", "push") or name == "lea" or op.mem.index:
                        sizes[place].add(0)
            if name in ("push", "pop"):
                depth += 4 if name == "push" else -4
            elif name in ("add", "sub") and i.op_str.startswith("esp, "):
                depth = depth + ops[1].imm * (1 if name == "sub" else -1) if ops[1].type == 2 else None
            elif name == "call":
                depth = depth - 4 * pops.get(ops[0].imm, 0) if ops[0].type == 2 else None
        if name[0] == "j" and ops[0].type == 2:
            known.setdefault(ops[0].imm, depth)
        if name in ("jmp", "ret"):
            depth = None
    return {at: 8 * min(sizes[place]) for at, place in loads.items() if len(sizes[place]) == 1 and 0 < min(sizes[place]) < 4}


def scan(va: int, removed: dict | None = None) -> tuple:
    """Return pops, reads ecx, reads edx, calls made with the clean-up after them, how the result is used, and the number of
    arguments if the call has its own clean-up: as many words removed straight after it as were pushed straight before it. Then
    what the call finds in ecx: "entry" (as the function got it), "set" (a value nobody else has read), "used", "dead" (what the call
    before left there), or None where two ways meet; and for each word pushed straight before it, first argument first, how many
    bits of it are good if the rest are leftovers in the register, 32 if it was widened for the call, else 0. With `removed`, the
    number of arguments each function removes itself, that is also known for words that were kept on the stack in between."""
    img = match.game()
    code = img.read(va, img.functions[va])
    pops, live, written, calls = 0, set(), set(), []
    recent, pushes, run, frame, ecx = None, 0, 0, 0, "entry"
    good, pushed = dict.fromkeys(REGS, 32), []      # bits of each register that belong to its value; 0 is not known
    widened: set = set()                            # registers last filled by a movsx
    code = list(match.detail().disasm(code, va))
    joins = {i.operands[0].imm for i in code if i.mnemonic[0] == "j" and i.operands[0].type == 2}
    kept = narrow_slots(code, removed) if removed is not None else {}
    for n, i in enumerate(code):
        name = i.mnemonic
        if i.address in joins:
            run, ecx, good, widened = 0, None, dict.fromkeys(REGS, 0), set()
        try:
            reads, writes = i.regs_access()
        except Exception:
            reads, writes = (), ()
        reads = [i.reg_name(r) for r in reads]
        writes = [i.reg_name(r) for r in writes]
        same = name in ("xor", "sub") and len(i.operands) == 2 and i.operands[0].type == 1 == i.operands[1].type \
            and i.operands[0].reg == i.operands[1].reg
        same = same or name in ("or", "and") and i.operands[0].type == 1 and i.operands[1].type == 2 \
            and i.operands[1].imm & (1 << 8 * i.operands[0].size) - 1 == ((1 << 8 * i.operands[0].size) - 1 if name == "or" else 0)     # a constant, whatever was there
        if name != "call":
            if ecx == "set" and not same and any(PARTS.get(x, ("",))[0] == "ecx" for x in reads):
                ecx = "used"
            if any(PARTS.get(x, ("",))[0] == "ecx" for x in writes):
                ecx = "set"
        if name == "push":
            pushed.append(32 if i.op_str in widened else good.get(i.op_str, 0) % 32)
        elif name != "call" and i.operands and i.operands[0].type == 1 and i.reg_name(i.operands[0].reg) in PARTS:
            whole, low, width = PARTS[i.reg_name(i.operands[0].reg)]
            if i.address in kept:
                good[whole] = kept[i.address]
            elif removed is not None and 0 < good.get(whole, 0) < 32 and width == 32 and (
                    name in ("inc", "dec") or name in ("add", "sub") and i.operands[1].type == 2):
                pass                                                    # what lies above stays a leftover
            elif width == 32:
                good[whole] = 0 if same or name == "mov" and i.operands[1].type == 2 or name == "movzx" else 32
            elif (name == "mov" or name.startswith("set")) and good.get(whole):     # `and al, 0xfe` and the like mean all 32 bits
                good[whole] = 0 if low else width
        widened -= {"eax", "ecx", "edx"} if name == "call" else {PARTS[x][0] for x in writes if x in PARTS}
        if name == "movsx" and i.reg_name(i.operands[0].reg) in REGS:
            widened.add(i.reg_name(i.operands[0].reg))
        for r in ("ecx", "edx"):
            if r not in written:
                if any(PARTS.get(x, ("",))[0] == r for x in reads) and not same and not (
                        name == "push" and not calls and (pushes == 0 or code[n - 1].op_str.endswith("fs:[0], esp"))):    # room for a local
                    live.add(r)
                if any(PARTS.get(x, ("",))[0] == r for x in writes):
                    written.add(r)
        if name == "call":
            written |= {"ecx", "edx"}
        if recent is not None and recent[3] < 10:
            recent[3] += 1
            if recent[2] is None:
                used = [x for x in reads if x in ("al", "ax", "eax", "ah")]
                if used and not same:
                    width = 32 if "eax" in used else 16 if "ax" in used else 8
                    if name == "push" or width < 32 or not (name in ("and", "test") and i.operands[1].type == 2):
                        recent[2] = width
                    else:
                        recent[2] = 32
                elif any(x in ("al", "ax", "eax") for x in writes) or name in ("call", "ret"):
                    recent[2] = 0
            if name == "add" and i.op_str.startswith("esp, ") and recent[1] is None:
                left = i.operands[1].imm // 4 - (frame if code[n + 1:n + 2] and code[n + 1].mnemonic == "ret" else 0)
                recent[1] = left if 0 < left <= pushes else -1      # the rest is the frame of this function
            elif name == "pop" and i.op_str == "ecx" and recent[1] is None:
                recent[1] = 1 + (code[n + 1].mnemonic == "pop" and code[n + 1].op_str == "ecx" if n + 1 < len(code) else 0)
            elif name in ("push", "call", "ret") and recent[1] is None:
                recent[1] = -1
            if recent[3] == 1 and (recent[1] != recent[4] or i.address in joins):
                recent[4] = None
        if name == "sub" and i.op_str.startswith("esp, ") and i.operands[1].type == 2:
            frame += i.operands[1].imm // 4
        if name == "push":
            pushes, run = pushes + 1, run + 1
        elif name[0] == "j" or name in ("ret", "pop") or i.op_str.startswith("esp,"):
            run = 0
        if name == "call":
            recent = [i.operands[0].imm if i.operands[0].type == 2 else 0, None, None, 0, run or None, ecx, tuple(reversed(pushed[-run:])) if run else ()]
            calls.append(recent)
            ecx = "dead"
            good |= dict.fromkeys(("eax", "ecx", "edx"), 32)        # leftovers, all of it
            run = 0
        if name == "ret":
            pops = i.operands[0].imm // 4 if i.operands else 0
    return va, pops, "ecx" in live, "edx" in live, [(*c[:3], *c[4:]) for c in calls if c[0]]


def is_member(pops: int, reads: bool, plain: bool, found: list) -> bool:
    """Is it a member function? `reads` says that it uses ecx before setting it, `plain` that its callers remove the arguments, and
    `found` is what each call finds in ecx (see `scan`). A function that never touches `this` shows only in its callers: other
    functions of the game leave their arguments to the caller, but for those that Windows calls."""
    count = Counter(found)
    if plain or count["dead"] > count["set"] + count["used"] + count["entry"]:
        return False
    if reads:
        return True
    if pops:
        return not count["dead"] and count["set"] + count["used"] + count["entry"] > 0
    return count["set"] > 0 and count["set"] == len(found)


def narrowed(types: list, pushed: list) -> list:
    """The types of the arguments, as narrow or wide as most calls show them: `pushed` holds the good bits of each word (see `scan`).
    Leftovers above them do not reach a function that takes 32 bits, and nothing is widened for one that takes fewer. A single call
    proves nothing: `test eax, eax` before it may have shown that the leftovers are 0."""
    out, at = list(types), 0
    for n, t in enumerate(types):
        if t == "...":
            break
        shown, own = [p[at] for p in pushed if len(p) > at and p[at]], int((re.fullmatch(r"[su](\d+)", t) or [0, 0])[1])
        few = [w for w in shown if w < 32]
        if 2 * len(few) > len(shown) and own > min(few):
            out[n] = f"{t[0]}{min(few)}"
        elif 0 < own < 32 and 2 * len(few) < len(shown):
            out[n] = f"{t[0]}32"
        at += words([t])
    return out


def unused(calls: list) -> int:
    """How many arguments a function gets that never looks at them, from (words pushed straight before the call, words removed at
    the next clean-up or None) of all its calls: more than one call, each pushes them, and most show that somebody removes them."""
    least = min((n for n, _ in calls), default=0)
    return least if len(calls) > 1 and 2 * sum((clean or 0) >= least for _, clean in calls) > len(calls) else 0


def words(types: list) -> int:
    """The room arguments of these types take on the stack."""
    return sum(2 if t in ("double", "s64", "u64") else 1 for t in types)


def believed(args: list, cleanups: list, certain: list = (), small: bool = False) -> list | None:
    """The arguments of a hint, as far as the callers agree. `certain` are the numbers shown by calls with a clean-up of their own.
    Any other clean-up may serve several calls, but never less than one. In a `small` caller a pop may be the first of several."""
    if small and args and all(c < words(args) for c in (*cleanups, *certain)):
        return args
    if "..." in args or words(args) in certain or not certain and 2 * sum(c < words(args) for c in cleanups) <= len(cleanups):
        return args
    if len(set(certain)) > 1:
        return None                     # any number of arguments
    count = Counter(certain or cleanups).most_common(1)[0][0]
    while words(args) > count:
        args = args[:-1]
    return args + ["s32"] * (count - words(args))


def build_signatures() -> dict:
    from concurrent.futures import ProcessPoolExecutor

    img, known = match.game(), hints()
    with ProcessPoolExecutor(match.WORKERS) as pool:
        rows = list(pool.map(scan, img.functions, chunksize=200))
        removed = {row[0]: row[1] for row in rows}
        rows = list(pool.map(functools.partial(scan, removed=removed), img.functions, chunksize=200))
    cleanup, used, certain, found, pushed = defaultdict(list), defaultdict(Counter), defaultdict(list), defaultdict(list), defaultdict(list)
    found_words: dict = defaultdict(list)
    for _, _, _, _, calls in rows:
        for target, clean, use, count, in_ecx, bits in calls:
            found[target].append(in_ecx)
            pushed[target].append(bits)
            found_words[target].append((len(bits), clean))
            if count:
                certain[target].append(count)
            if clean is not None and clean > 0:
                cleanup[target].append(clean)
            used[target][use or 0] += 1
    out = {}
    for va, pops, ecx, edx, _ in rows:
        ret, types, convention = known.get(va, ("", None, ""))
        if va >= importer.RUNTIME:
            ecx = edx = False       # the runtime library is C
        elif not edx:
            ecx = is_member(pops, ecx, bool(certain[va]) and not pops, found[va])
        first = {"CM_THISCALL": 1, "CM_FASTCALL": 2}.get(convention, 0)
        args = list(types[first:]) if types is not None else None
        if ecx and not pops and len(args or []) != 0 and convention != "CM_CDECL":
            args = []
        if args is not None and pops and words(args) != pops:
            args = None
        if args is not None and not pops:
            args = believed(args, cleanup[va], certain[va], va >= importer.RUNTIME)
        if args is None:
            args = ["s32"] * pops if pops else believed([], [], certain[va]) or ["s32"] * min(cleanup[va], default=0) or None
        if ecx and not pops and convention != "CM_CDECL":
            args = []                   # the clean-up a caller seems to make for a member belongs to another call
        if args == [] and not pops and not ecx and (n := unused(found_words[va])):
            args = ["s32"] * n
        args = args and narrowed(args, pushed[va])
        if certain[va] and not pops:
            ecx = False                 # the caller removes the arguments: no member function
        widths = used[va]
        use = max((w for w in widths if w), default=0)
        if not ret:
            ret = {0: "void", 8: "s8", 16: "s16", 32: "s32"}[use]
        out[va] = [pops, args, ecx or convention == "CM_THISCALL", edx and convention != "CM_THISCALL", ret, va in known, sorted(w or 0 for w in widths)]
    return out


SIGNATURES = "signatures-15"       # another number whenever build_signatures finds something else


def saved_file(name: str, find):
    """One for each list of functions, since a function added calls others too, and for each state of the function that finds it."""
    about = repr(sorted(match.game().functions.items())) + inspect.getsource(find)
    return match.CACHE / f"{name}-{zlib.crc32(about.encode()):08x}.json"


def saved(name: str, find):
    """What `find` finds in the whole program, saved. Nothing found, or a broken file, is no answer: it is made again."""
    path = saved_file(name, find)
    try:
        found = json.loads(path.read_text())
    except (FileNotFoundError, PermissionError, ValueError):
        found = None
    if not found:
        found = find()
        path.parent.mkdir(parents=True, exist_ok=True)
        new = path.with_suffix(f".{os.getpid()}")
        new.write_text(json.dumps(found))
        try:
            os.replace(new, path)           # other workers never see half a file
        except PermissionError:             # another one saves the same just now
            new.unlink(missing_ok=True)
    return found


def signature_file():
    return saved_file(SIGNATURES, build_signatures)


def changes_part(i) -> bool:
    """`or al, 1`, `and al, 0xfc`: the compiler's short way to change a whole eax, whose upper bytes stay."""
    return i.mnemonic in ("and", "or", "xor", "add", "sub", "inc", "dec", "not", "neg") and i.op_str.split(",")[0] in ("al", "ax") and \
        i.op_str not in ("al, al", "ax, ax")


def wide_calls(code: list) -> set[int]:
    """The functions behind which edx is read before anything sets it: they give back 64 bits."""
    at, out = {i.address: n for n, i in enumerate(code)}, set()
    for n, call in enumerate(code):
        if call.mnemonic != "call" or call.operands[0].type != 2:
            continue
        todo, seen = [n + 1], set()
        while todo:
            k = todo.pop()
            if k in seen or k >= len(code):
                continue
            seen.add(k)
            i = code[k]
            reads, writes = ({i.reg_name(r) for r in some} for some in i.regs_access())
            if i.mnemonic in ("xor", "sub", "sbb") and i.op_str == "edx, edx" or i.mnemonic == "cdq" or (i.mnemonic, i.op_str) == ("or", "edx, 0xffffffff"):
                continue
            if "edx" in reads:
                out.add(call.operands[0].imm)
                break
            if writes & {"edx", "dx", "dl", "dh"} or i.mnemonic in ("call", "ret"):
                continue
            if i.mnemonic[0] == "j":
                if i.operands[0].type == 2 and i.operands[0].imm in at:
                    todo.append(at[i.operands[0].imm])
                if i.mnemonic == "jmp":
                    continue
            todo.append(k + 1)
    return out


def fates(code: list) -> list[tuple[int, int, bool]]:
    """What becomes of the result of each call to a known function: (the function, bytes of eax read on some way after it, does it reach
    the end, so that the caller of this function gets it?). Every way is followed until eax is another."""
    at, out = {i.address: n for n, i in enumerate(code)}, []

    def after(n: int) -> tuple[int, bool]:
        todo, seen, read, up = [n], set(), 0, False
        while todo:
            n = todo.pop()
            if n in seen or n >= len(code):
                continue
            seen.add(n)
            i = code[n]
            reads, writes = ({i.reg_name(r) for r in some} for some in i.regs_access())
            if i.mnemonic in ("xor", "sub") and i.op_str == "eax, eax":
                reads = set()
            if i.mnemonic == "and" and i.op_str.startswith("eax, ") and i.operands[1].type == 2 and i.operands[1].imm in (0xFF, 0xFFFF):
                reads, writes = {"al" if i.operands[1].imm == 0xFF else "ax"}, {"eax"}
            read = max([read] + [{"eax": 4, "ax": 2, "ah": 2, "al": 1}.get(r, 0) for r in reads])
            if i.mnemonic == "ret":
                up = True
            elif i.mnemonic[0] == "j":
                if i.operands[0].type != 2:
                    read = 4                                                # a table of jumps: anything may follow
                elif i.operands[0].imm in at:
                    todo.append(at[i.operands[0].imm])
                else:
                    up = True                                               # the last call of a function, written as a jump
                if i.mnemonic != "jmp":
                    todo.append(n + 1)
            elif i.mnemonic != "call" and (changes_part(i) or not writes & {"eax", "ax", "al"}):         # above a new low byte there is only a leftover
                todo.append(n + 1)
        return read, up

    for n, i in enumerate(code):
        if i.mnemonic == "call" and i.operands[0].type == 2:
            out.append((i.operands[0].imm, *after(n + 1)))
        elif i.mnemonic[0] == "j" and i.operands[0].type == 2 and i.operands[0].imm not in at:
            out.append((i.operands[0].imm, 0, True))
    return out


def own_width(code: list) -> tuple[int, set]:
    """The bytes of its result a function sets itself, and the functions whose result it hands on. Every way back from a return is followed
    to what sets eax. `xor al, al` before a return is no int: its upper bytes would be a leftover. With nothing at all there is no result."""
    at, ahead = {i.address: n for n, i in enumerate(code)}, defaultdict(list)
    for n, i in enumerate(code):
        if i.mnemonic[0] == "j" and i.operands[0].type == 2 and i.operands[0].imm in at:
            ahead[at[i.operands[0].imm]].append(n)
        if i.mnemonic not in ("jmp", "ret"):
            ahead[n + 1].append(n)
    found, last = 4, set()
    todo, seen = [(n, 4) for n, i in enumerate(code) if i.mnemonic == "ret"], set()
    while todo:
        n, part = todo.pop()
        if (n, part) in seen:
            continue
        seen.add((n, part))
        if n == 0:
            found = min(found, part if part < 4 else 0)
        for k in ahead[n]:
            i = code[k]
            if i.mnemonic == "call":
                if part < 4:                # what is above the byte comes from the callee
                    found = min(found, part)
                elif i.operands[0].type == 2:
                    last.add(i.operands[0].imm)
                continue
            writes = {i.reg_name(r) for r in i.regs_access()[1]}
            clear = i.mnemonic in ("xor", "sub") and i.op_str in ("eax, eax", "al, al", "ax, ax")
            if "eax" in writes:             # a xor eax, eax above it makes the narrow value an int
                found = found if clear else min(found, part)
            elif writes & {"al", "ax"} and part == 4 and not changes_part(i):
                part_here = 1 if "al" in writes else 2
                if clear or i.mnemonic == "mov" and i.operands[1].type == 2:
                    found = min(found, part_here)
                else:
                    todo.append((k, part_here))
            else:
                todo.append((k, part))
    return found, last


def fates_of(va: int) -> tuple[list, int, set, set]:
    code = list(match.detail().disasm(match.game().read(va, match.game().functions[va]), va))
    return fates(code), *own_width(code), wide_calls(code)


def needs(rows: dict, pointers: set) -> dict:
    """The bytes of its result that a function has to get right (-1: it has none, 8: edx too): what some caller reads, and all of it when it can be
    called through a pointer or nobody is seen calling it, but no more than it sets. A caller that hands the result on needs what its own
    callers need."""
    own = {va: 0 if va in eh.DESTRUCTORS else row[1] for va, row in rows.items()}
    behind = defaultdict(set)
    for va, row in rows.items():
        for target in row[2] & own.keys():
            behind[target].add(va)
    todo = [va for va, n in own.items() if n < 4]
    while todo:                             # one way that ends in a function without a result shows it for all
        target = todo.pop()
        for va in behind[target]:
            if own[target] < own[va]:
                own[va] = own[target]
                todo.append(va)
    need, handed, called = dict.fromkeys(rows, 0), defaultdict(set), set()
    for va, row in rows.items():
        for target, read, up in row[0]:
            if target in need:
                called.add(target)
                need[target] = max(need[target], read)
                if up:
                    handed[va].add(target)
    used = dict(need)
    for va in need:
        if va in pointers or va not in called:
            need[va] = 4
        need[va] = min(need[va], own[va] or used[va])           # a caller that reads it is believed
    need |= {va: 8 for row in rows.values() for va in row[3] if va in need}
    todo = [va for va, n in need.items() if n]
    while todo:
        va = todo.pop()
        for target in handed[va]:
            if need[target] < (n := min(need[va], own[target] or need[va])):
                need[target] = n
                todo.append(target)
    return need | {va: -1 for va, n in need.items() if not n and not own[va]}


def build_needed() -> dict:
    from concurrent.futures import ProcessPoolExecutor

    img = match.game()
    with ProcessPoolExecutor(match.WORKERS) as pool:
        rows = dict(zip(img.functions, pool.map(fates_of, img.functions, chunksize=100)))
    return needs(rows, {v for _, data in img.sections for k in range(4) for v, in struct.iter_unpack("<I", data[k:k + (len(data) - k & ~3)])})


@functools.cache
def needed() -> dict[int, int]:
    return {int(va): n for va, n in saved("needed-6", build_needed).items()}


def result(va: int) -> str:
    """What a draft has to return. A result too many does no harm."""
    signature, need = signatures()[va], needed().get(va, 4)
    if signature.ret in ("float", "double", "s64", "u64"):
        return signature.ret
    if need in (-1, 8):
        return "void" if need < 0 else "s64"
    have = {"void": 0, "s8": 1, "u8": 1, "s16": 2, "u16": 2}.get(signature.ret, 4)
    return signature.ret if need <= have else {1: "s8", 2: "s16"}.get(need, "s32")


@functools.cache
def signatures() -> dict[int, Signature]:
    out = {int(k): Signature(*v) for k, v in saved(SIGNATURES, build_signatures).items()}
    for va, known in declared.saved().items():
        if va in out and va < importer.RUNTIME:
            out[va].ret = declared.result(out[va].ret, known, out[va].uses)
    for va in x87.short_results():
        if va in out and out[va].ret not in ("float", "double"):
            out[va].ret = "float"
    for va, types in variadic().items():
        if va in out:
            out[va].args, out[va].pops = types, 0
    return out


@functools.cache
def variadic() -> dict[int, list[str]]:
    """Functions that take any number of arguments, from the table of prototypes: address -> types, the last one `...`."""
    rows = (line.split("\t") for line in (match.HERE / "prototypes.tsv").read_text().splitlines()[1:])
    return {int(row[0], 16): row[3].split(",") for row in rows if len(row) > 3 and row[3].endswith("...")}


@functools.cache
def import_arguments() -> dict[str, int]:
    """Number of parameters of each imported function, from the compiler's own headers."""
    text = "".join(p.read_text(encoding="latin-1") for p in (match.COMPILER / "Include").glob("*.H")
                   if re.match(r"WIN|MMSYS|DDRAW|DSOUND|COMMDLG", p.name))
    text = re.sub(r"/\*.*?\*/|//[^\n]*", " ", text, flags=re.S)
    out = {}
    for name in match.game().imports:
        if m := re.search(rf"\b{name}\s*\(([^;{{]*?)\)\s*;", text):
            body = m[1].strip()
            out[name] = 0 if body.lower() in ("", "void") else body.count(",") + 1
    return out


# --- values ----------------------------------------------------------------------------------------------------------

def const(value: int, w: int = 32, pos: int = 0, blk: int = 0) -> Node:
    return Node("const", (), value & MASK[w], w, pos, blk)


def signed(value: int, w: int) -> int:
    return value - (1 << w) if value >> (w - 1) & 1 else value


def is_const(n: Node, value: int | None = None) -> bool:
    return n.op == "const" and (value is None or n.v == value & MASK[n.w])


WHOLE = {"ftol", "sdiv", "udiv", "smod", "umod"}         # calculated in 32 bits, however narrow the variable


def linear(n: Node, coef: int = 1, out: dict | None = None) -> tuple[dict, int]:
    """Sum of coefficient * node, and the constant, looking through every addition."""
    limits.tick()
    out = {} if out is None else out
    total = 0
    if n.op == "const":
        return out, signed(n.v, n.w) * coef & 0xFFFFFFFF
    if n.op in ("add", "sub"):
        total += linear(n.a[0], coef, out)[1]
        total += linear(n.a[1], coef if n.op == "add" else -coef, out)[1]
    elif n.op == "neg":
        total += linear(n.a[0], -coef, out)[1]
    elif n.op == "mul" and n.a[1].op == "const":
        total += linear(n.a[0], coef * signed(n.a[1].v, n.w), out)[1]
    else:
        key = ("frame",) if n.op == "frame" else n
        out[key] = out.get(key, 0) + coef
        if not out[key]:
            del out[key]
        if n.op == "frame":
            total += n.v * coef
    return out, total & 0xFFFFFFFF


def same(a: Node, b: Node) -> bool:
    if a is b or a.op == b.op == "const" and a.v == b.v:
        return True
    if a.op == b.op in ("shr", "sar", "trunc", "sext", "zext") and a.w == b.w and a.v == b.v:
        return all(map(same, a.a, b.a))
    return a.w == b.w and linear(a) == linear(b)


class Maker:
    """Builds simplified nodes at the current position."""
    pos = blk = 0

    def raw(self, op, *a, v=None, w=32) -> Node:
        return Node(op, a, v, w, self.pos, self.blk)

    def c(self, value, w=32) -> Node:
        return const(value, w, self.pos, self.blk)

    def fit(self, n: Node, w: int) -> Node:
        return n if n.w == w else self.trunc(n, w)

    def trunc(self, n: Node, w: int) -> Node:
        if n.w <= w:
            return n
        if n.op == "const":
            return self.c(n.v, w)
        if n.op == "ins" and n.v == 0:
            return self.trunc(n.a[1], w) if n.a[1].w >= w else self.raw("ins", self.trunc(n.a[0], w), n.a[1], v=0, w=w)
        if n.op == "ins" and w == 8:
            return self.trunc(n.a[0], 8)
        if n.op in ("sext", "zext"):
            inner = n.a[0]
            return inner if inner.w == w else self.trunc(inner, w) if inner.w > w else self.raw(n.op, inner, w=w)
        if n.op == "trunc":
            return self.trunc(n.a[0], w)
        if n.op == "bool":
            return self.raw("bool", n.a[0], v=n.v if n.w == w else None, w=w)
        if n.op == "shr" and is_const(n.a[1], 8) and n.a[0].op == "ins" and n.a[0].v == 8 and w == 8:
            return n.a[0].a[1]
        return self.raw("trunc", n, w=w)

    def extend(self, op: str, n: Node, w: int = 32) -> Node:
        if n.w >= w:
            return n
        if n.op == "const":
            return self.c(signed(n.v, n.w) if op == "sext" else n.v, w)
        if n.op == "bool":
            return self.raw("bool", n.a[0], w=w)
        if n.op == "zext" or n.op == op:
            return self.extend(n.op, n.a[0], w)
        return self.raw(op, n, w=w)

    def ins(self, old: Node, value: Node, shift: int) -> Node:
        w = value.w
        if old.op == "const":
            if value.op == "const":
                return self.c(old.v & ~(MASK[w] << shift) | value.v << shift)
            if old.v & ~(MASK[w] << shift) == 0:
                wide = self.extend("zext", value)
                return self.bin("shl", wide, self.c(shift)) if shift else wide
        if old.op == "zext" and old.a[0].w <= w and shift == 0:
            return self.extend("zext", value)
        if old.op == "entry" and old.v not in ("ecx", "edx") and shift == 0 and value.op != "bool":
            return self.extend("sext", value)           # the other half was never set: nothing can depend on it
        if old.op == "ins" and old.v == shift and old.a[1].w <= w:
            return self.ins(old.a[0], value, shift)
        if not shift and value.op != "bool" and moved_up(old, w):
            return self.bin("or", old, self.extend("zext", value, old.w))       # two bytes put together, the high one first
        if value.op in ("and", "or", "xor") and value.a[1].op == "const" and old.w == 32:
            # x & ~63 only touches the lowest byte, so only that is written
            part = old if not shift else self.bin("shr", old, self.c(shift))
            low = value.a[0]
            if low.op == "trunc" and same(low.a[0], part) or same(low, self.trunc(part, w)):
                mask = value.a[1].v << shift | (MASK[32] & ~(MASK[w] << shift) if value.op == "and" else 0)
                return self.bin(value.op, old, self.c(mask))
        return self.raw("ins", old, value, v=shift)

    def bin(self, op: str, a: Node, b: Node) -> Node:
        w = a.w
        if a.op == "const" and b.op == "const":
            x, y, sx = a.v, b.v, signed(a.v, w)
            folded = {"add": x + y, "sub": x - y, "mul": x * y, "and": x & y, "or": x | y, "xor": x ^ y,
                      "shl": x << (y & 31), "shr": x >> (y & 31), "sar": sx >> (y & 31)}
            if op in folded:
                return self.c(folded[op], w)
        if op in ("add", "mul", "and", "or", "xor") and a.op == "const":
            a, b = b, a
        k = b.v if b.op == "const" else None
        if op == "shl" and k is not None:
            return self.bin("mul", a, self.c(1 << (k & 31), w))
        if op == "sub":
            if k is not None:
                return self.bin("add", a, self.c(-k, w))
            if a.op == "const" and a.v == 0:
                return self.neg(b)
            if a.op == "xor" and any(x.op == "sar" and x is b and is_const(x.a[1], w - 1) and x.a[0] is y
                                     for x, y in (a.a, a.a[::-1])):
                return self.raw("abs", b.a[0], w=w)
        if k == 0 and op in ("add", "sub", "or", "xor", "shr", "sar"):
            return a
        if op == "mul" and k == 1:
            return a
        if op in ("and", "mul") and k == 0:
            return self.c(0, w)
        if op == "or" and k == MASK[w]:
            return self.c(k, w)
        if op == "and" and k == MASK[w]:
            return a
        if op == "and" and w == 32 and k in (0xFF, 0xFFFF):
            return self.extend("zext", self.trunc(a, 8 if k == 0xFF else 16))
        if op == "xor" and k == MASK[w]:
            return self.not_(a)
        if op == "and":
            for x, y in ((a, b), (b, a)):
                if x.op == "neg" and x.a[0].op == "bool":
                    return self.raw("select", x.a[0].a[0], y, self.c(0, w), v=x.a[0].v, w=w)
                if x.op == "add" and x.a[0].op == "bool" and is_const(x.a[1], -1):
                    turned = "byte turned" if x.a[0].v == "byte alone" else x.a[0].v      # the compiler tests the opposite
                    return self.raw("select", self.negate(x.a[0].a[0]), y, self.c(0, w), v=turned, w=w)
        if op == "add":
            if a.op == "add" and k is not None and a.a[1].op == "const" and (w < 32 or k == -a.a[1].v & MASK[32]):
                return self.bin("add", a.a[0], self.c(a.a[1].v + k, w))
            if a.op == "frame" and k is not None:
                return self.raw("frame", v=a.v + signed(k, 32))
            if a.op == "select" and k is not None and a.a[1].op == "const" and a.a[2].op == "const":
                return self.raw("select", a.a[0], self.c(a.a[1].v + k, w), self.c(a.a[2].v + k, w), v=a.v, w=w)
            if a.op == "neg" and a.a[0].op == "bool" and k == 1:
                return self.raw("bool", self.negate(a.a[0].a[0]), w=w)
            if b.op == "neg":
                return self.bin("sub", a, b.a[0])
            if a.op == "neg":
                return self.bin("sub", b, a.a[0])
            for q, s in ((a, b), (b, a)):
                for t in summands(s):
                    sign = t.a[0] if t.op == "trunc" else t
                    if sign.op != "shr" or not is_const(sign.a[1], 31):
                        continue
                    for x in summands(q):
                        if (x.a[0] if x.op == "trunc" else x) is sign.a[0] and (d := divisor(sign.a[0])):
                            quotient = self.trunc(self.raw("sdiv", d[0], self.c(d[1])), w)
                            return self.bin("add", self.exchange(q, x, quotient), self.exchange(s, t, self.c(0, w)))
        if op == "sar" and k is not None and w == 32:
            if k == 1 and a.op == "sub" and is_sign(a.a[1], a.a[0]):
                return self.raw("sdiv", a.a[0], self.c(2))
            if a.op == "add":
                for x, m in (a.a, a.a[::-1]):
                    if m.op == "and" and is_const(m.a[1], (1 << k) - 1) and is_sign(m.a[0], x):
                        return self.raw("sdiv", x, self.c(1 << k))
        if op == "shr" and k is not None and a.op == "umulhi" and (d := unsigned_divisor(a, k)):
            return self.raw("udiv", d[0], self.c(d[1]))
        return self.raw(op, a, b, w=w)

    def exchange(self, total: Node, old: Node, new: Node) -> Node:
        """A sum with one of its summands replaced."""
        if total is old:
            return new
        x, y = total.a
        return self.bin("add", self.exchange(x, old, new), y) if any(t is old for t in summands(x)) else self.bin("add", x, self.exchange(y, old, new))

    def neg(self, a: Node) -> Node:
        if a.op == "const":
            return self.c(-a.v, a.w)
        if a.op == "neg":
            return a.a[0]
        return self.raw("neg", a, w=a.w)

    def not_(self, a: Node) -> Node:
        if a.op == "const":
            return self.c(~a.v, a.w)
        if a.op == "not":
            return a.a[0]
        return self.raw("not", a, w=a.w)

    def compare(self, op: str, a: Node, b: Node) -> Node:
        if a.op == "const" and b.op != "const":
            a, b, op = b, a, SWAP[op]
        if op in ("eq", "ne") and is_const(b, 0) and a.op == "bool":
            return a.a[0] if op == "ne" else self.negate(a.a[0])
        if op in ("eq", "ne") and is_const(b, 0) and a.op == "and" and a.w == 8 and a.a[1].op == "const" and a.a[0].op == "trunc" \
                and a.a[0].a[0].op == "shr" and is_const(a.a[0].a[0].a[1], 8) and a.a[0].a[0].w == 32:
            return self.compare(op, self.bin("and", a.a[0].a[0].a[0], self.c(a.a[1].v << 8)), self.c(0))     # test ah, 32
        if op in ("eq", "ne") and is_const(b, 0) and a.op in ("sext", "zext"):
            return self.compare(op, a.a[0], self.c(0, a.a[0].w))
        return self.raw(op, a, b, v=a.w, w=1)

    def negate(self, c: Node) -> Node:
        if c.op == "const":
            return self.raw("const", v=1 - c.v, w=1)
        return self.raw(NOT[c.op], *c.a, v=c.v, w=1)


def summands(n: Node, depth: int = 5) -> list[Node]:
    """A sum, its parts and their parts: the quotient itself may be a sum."""
    return [n, *summands(n.a[0], depth - 1), *summands(n.a[1], depth - 1)] if n.op == "add" and depth else [n]


def is_sign(s: Node, x: Node) -> bool:
    return s.op == "sar" and is_const(s.a[1], 31) and s.a[0] is x


def moved_up(n: Node, w: int) -> bool:
    """A value that was moved to the left, so that its lowest `w` bits are free: `mov ah, [x]` after `xor eax, eax`."""
    return n.op == "shl" and n.a[1].op == "const" and n.a[1].v >= w or n.op == "mul" and n.a[1].op == "const" and n.a[1].v > 0 and not n.a[1].v & MASK[w]


def read_twice(a: Node, b: Node) -> bool:
    """The compiler that lacks a register reads a number again between the two uses that a division makes of it."""
    if a.op == b.op in ("sext", "zext"):
        a, b = a.a[0], b.a[0]
    return a.op == b.op == "load" and a.w == b.w and same(a.a[0], b.a[0])


def divisor(q: Node) -> tuple[Node, int] | None:
    """(x, d) if q is x / d before the sign is corrected: the upper half of x * factor, where the factor may need 33 bits."""
    shift, more = 0, 0
    if q.op == "sar" and q.a[1].op == "const":
        q, shift = q.a[0], q.a[1].v
    if q.op in ("add", "sub"):
        for h, x in (q.a, q.a[::-1]) if q.op == "add" else (q.a,):
            if h.op == "smulhi" and (h.a[0] is x or read_twice(h.a[0], x)):
                q, more = h, 1 if q.op == "add" else -1
                break
    if q.op != "smulhi" or q.a[1].op != "const":
        return None
    factor = signed(q.a[1].v, 32) + (more << 32)
    d = round((1 << 32 + shift) / factor) if factor else 0
    if abs(d) < 2:
        return None
    top = 0x7FFFFFFF // abs(d) * abs(d)
    for n in (1, 7, abs(d) - 1, abs(d), abs(d) + 1, 12345678, 0x7FFFFFFF, top, top - 1):
        for x in (n, -n):
            half = x * factor >> 32 + shift
            if half + (half < 0) != (abs(x) // abs(d) if (x < 0) == (d < 0) else -(abs(x) // abs(d))):
                return None
    return q.a[0], d


def merged_divisions(blocks: list, make: Maker) -> None:
    """The ends of two divisions by a constant are one piece of code when they are merged, so that the quotient and its sign
    arrive in two joins and are added behind them: one join of finished quotients."""
    for n in [n for n in reachable(blocks) if n.op == "add" and n.w == 32]:
        joins = [x for x in summands(n) if x.op == "phi"]
        for h, s in ((h, s) for h in joins for s in joins if h is not s and h.blk == s.blk):
            found = [divisor(q) if t.op == "shr" and is_const(t.a[1], 31) and t.a[0] is q else None for q, t in zip(h.a, s.a)]
            if found and all(found):
                parts = []
                for (x, d), t in zip(found, s.a):
                    make.pos, make.blk = t.pos, t.blk
                    parts.append(make.raw("sdiv", x, make.c(d)))
                make.pos, make.blk = n.pos, n.blk
                whole = Node("phi", parts, h.v, 32, h.pos, h.blk)
                substitute(blocks, {n: make.exchange(make.exchange(n, h, whole), s, make.c(0))})
                break


def unsigned_divisor(h: Node, shift: int) -> tuple[Node, int] | None:
    if h.a[1].op != "const":
        return None
    k = h.a[1].v
    d = -(-(1 << 32 + shift) // k)
    for n in (1, 7, d - 1, d, d + 1, 12345678, 0xFFFFFFFF, 0xFFFFFFFF // d * d, 0xFFFFFFFF // d * d - 1):
        if n * k >> 32 + shift != n // d:
            return None
    return h.a[0], d


# --- control flow and the stack pointer ------------------------------------------------------------------------------

@dataclass
class State:
    esp: int
    regs: dict                      # register -> ("entry", name) | ("frame", offset) | ("const", value) | None
    pending: tuple                  # pushes no call has taken: (offset, address of the push)
    saved: dict                     # offset -> register whose entry value is there
    fp: int = 0                     # values on the x87 stack

    def copy(self):
        return State(self.esp, dict(self.regs), self.pending, dict(self.saved), self.fp)


def loads_object(insns: list) -> bool:
    """Was ecx loaded for the call that ends these instructions? What nothing reads before it can only be `this`."""
    for i in reversed(insns[:-1]):
        reads, writes = ([PARTS.get(i.reg_name(r), (None,))[0] for r in some] for some in i.regs_access())
        if "ecx" in reads or i.mnemonic in ("call", "pop"):
            return False
        if "ecx" in writes:
            return True
    return False


class Flow:
    """Finds the blocks. A block is a copy of its own for each different set of pushed arguments that reaches it: the
    compiler merges equal ends of calls whose first arguments differ."""

    def __init__(self, va: int, split_returns: bool, cleanups: dict):
        self.va, self.img = va, match.game()
        self.end = va + self.img.functions[va]
        self.code = self.img.read(va, self.img.functions[va])
        self.split_returns, self.cleanups = split_returns, cleanups
        self.shown = False              # believe the clean-up behind each call through a pointer
        self.insns: dict = {}
        self.blocks: dict = {}
        self.notes: dict = {}           # (key, address) -> what the builder needs to know about the instruction
        self.allocations: set = set()
        self.indirect: set = set()
        self.taken: set = set()         # pushes that were an argument of some call
        self.locals_first: set = set()  # subtractions from the stack pointer that make room for locals
        self.aligned = False            # rounds the stack pointer down to a multiple of 8
        self.table_cache: dict = {}
        self.flag_cache: dict = {}
        self.apart: set = set()         # blocks that begin with the jump of a comparison made before them, one copy for each path
        self.shared: set = set()        # the others of this kind
        self.corrected: dict = {}       # address of the jump in the middle of a remainder -> address behind it
        self.frame = eh.frame(self.img, va)
        self.leaders = self.find_leaders()
        self.x87 = any(map(x87.is_x87, self.insns.values()))

    def insn(self, at: int):
        if at not in self.insns:
            if not self.va <= at < self.end:
                raise Unsupported("jump out of the function")
            for i in match.detail().disasm(self.code[at - self.va:at - self.va + 400], at):
                if i.address in self.insns:
                    break
                self.insns[i.address] = i
            if at not in self.insns:
                raise Unsupported("cannot decode")
        return self.insns[at]

    def find_leaders(self) -> set:
        leaders, todo, seen = {self.va}, [self.va], set()
        while todo:
            at = todo.pop()
            while at not in seen:
                seen.add(at)
                i = self.insn(at)
                if i.address in self.corrected or remainder(self, i):
                    at = self.corrected.get(i.address, i.address + i.size)
                    continue
                if i.mnemonic == "ret" or last_call(i):
                    break
                if i.mnemonic[0] == "j":
                    targets = self.targets(i)
                    leaders |= set(targets)
                    todo += targets
                    if i.mnemonic == "jmp":
                        break
                    leaders.add(at + i.size)
                at += i.size
        return leaders

    def targets(self, i) -> list[int]:
        op = i.operands[0]
        if op.type == 2:
            return [] if self.tail(i) else [op.imm]
        if op.type == 3 and op.mem.index and not op.mem.base and op.mem.scale == 4:
            return self.table(i, op.mem.disp & 0xFFFFFFFF)
        raise Unsupported("indirect jump")

    def tail(self, i) -> bool:
        """A jump to the start of another function is a call in the last statement."""
        return i.mnemonic == "jmp" and i.operands[0].type == 2 and i.operands[0].imm != self.va and i.operands[0].imm in self.img.functions

    def constant_in(self, register: str, at: int) -> int | None:
        """The constant that the last instruction before `at` which names this register first moves into it."""
        for a in sorted((a for a in self.insns if a < at), reverse=True):
            i = self.insns[a]
            if i.op_str.split(", ")[0] == register and i.mnemonic not in ("cmp", "test", "push"):
                return i.operands[1].imm & 0xFFFFFFFF if i.mnemonic == "mov" and i.operands[1].type == 2 else None
        return None

    def table(self, i, table: int) -> list[int]:
        """The jump table's targets, one for each value of the register that indexes it."""
        if i.address in self.table_cache:
            return self.table_cache[i.address]
        before = [self.insns[a] for a in sorted(self.insns) if i.address - 48 <= a < i.address]
        limit = bytes_at = None
        for p, n in zip(before, before[1:] + [i]):
            if p.mnemonic == "cmp" and p.operands[1].type == 2:
                limit = p.operands[1].imm & 0xFFFFFFFF
            elif p.mnemonic == "cmp" and p.operands[1].type == 1:
                limit = self.constant_in(p.op_str.split(", ")[1], p.address) or limit
            if p.mnemonic == "mov" and p.operands[1].type == 3 and p.operands[0].size == 1 \
                    and table < p.operands[1].mem.disp & 0xFFFFFFFF <= table + 1024:     # which entry, one byte for each value
                bytes_at = p.operands[1].mem.disp & 0xFFFFFFFF
        if limit is None or limit > 2000:
            raise Unsupported("jump table without a limit")
        count = limit + 1
        if bytes_at:
            count = max(self.img.read(bytes_at, limit + 1)) + 1
        out = list(struct.unpack(f"<{count}I", self.img.read(table, 4 * count)))
        self.table_cache[i.address] = out
        return out

    def run(self) -> None:
        entry = State(0, {r: ("entry", r) for r in REGS}, (), {})
        first = (self.va, (), None)
        self.states = {first: entry}
        self.blocks = {}
        todo, rounds = [first], 0
        while todo:
            rounds += 1
            if rounds > 60000:
                raise Unsupported("control flow does not settle")
            key = todo.pop()
            block, state = self.walk(key, self.states[key].copy())
            self.blocks[key] = block
            for target in block.succs:
                old = self.states.get(target)
                if old is None:
                    self.states[target] = state.copy()
                    todo.append(target)
                    continue
                if old.esp != state.esp or old.fp != state.fp:
                    raise Unsupported(f"{'stack' if old.esp != state.esp else 'x87 stack'} depth differs where paths meet")
                merged = {r: t if state.regs[r] == t else None for r, t in old.regs.items()}
                saved = {o: r for o, r in old.saved.items() if state.saved.get(o) == r}
                if merged != old.regs or saved != old.saved:
                    self.states[target] = State(old.esp, merged, old.pending, saved, old.fp)
                    todo.append(target)
        live, todo = set(), [first]
        while todo:
            key = todo.pop()
            if key not in live:
                live.add(key)
                todo += self.blocks[key].succs
        self.blocks = {k: b for k, b in self.blocks.items() if k in live}

    def is_return(self, at: int) -> bool:
        for _ in range(12):
            i = self.insn(at)
            if i.mnemonic == "ret":
                return True
            if not (i.mnemonic in ("pop", "mov", "xor", "or", "add") and all(o.type != 3 for o in i.operands)) \
                    or i.mnemonic == "add" and i.operands[0].reg != match.detail_esp():
                return False
            if i.operands[0].type == 1 and i.reg_name(i.operands[0].reg) in ("eax", "ax", "al"):
                return False
            at += i.size
        return False

    def ends(self, at: int) -> bool:
        """Only the return follows, perhaps with a constant."""
        for _ in range(12):
            i = self.insn(at)
            if i.mnemonic == "ret":
                return True
            if i.mnemonic not in ("pop", "mov", "xor", "or", "add") or any(o.type == 3 for o in i.operands):
                return False
            at += i.size
        return False

    def cleans_up(self, at: int) -> bool:
        """Are arguments removed here, before anything else is pushed or called?"""
        for _ in range(6):
            i = self.insn(at)
            if i.mnemonic == "add" and i.op_str.startswith("esp,") or i.mnemonic == "pop" and i.op_str == "ecx":
                return True
            if i.mnemonic in ("push", "call", "ret") or i.mnemonic[0] == "j":
                return False
            at += i.size
        return False

    def goto(self, at: int, state: State, key: tuple) -> tuple:
        copied = key[1] and not state.pending and self.ends(at)         # a copy of a merged end that met no other before the return
        extra = key[:2] if self.split_returns and (copied or self.is_return(at)) or self.takes_flags(at) or self.copies(at) \
            or state.regs.get("eax") == ("status",) and self.insn(at).mnemonic == "test" and self.insn(at).op_str.startswith("ah, ") else None
        return at, state.pending, extra

    def copies(self, at: int) -> bool:
        """The block begins by copying a structure, and the branches gave it the length: each wrote its own copy, and the
        compiler merged the equal ends."""
        return self.insn(at).mnemonic.startswith("rep movs")

    def takes_flags(self, at: int) -> bool:
        """The block begins by testing a comparison made before it, which it cannot do as a shared block in C."""
        if at not in self.flag_cache:
            first, found = at, False
            for _ in range(20):
                i = self.insn(at)
                if i.mnemonic == "jmp" or i.mnemonic in ("ret", "call"):
                    break
                if i.mnemonic == "fnstsw":
                    found = True                # of floating-point values
                    break
                if i.mnemonic[0] == "j" or i.mnemonic.startswith("set") or i.mnemonic in ("sbb", "adc"):
                    found = i.mnemonic[0] != "j" or first in self.apart
                    if not found:
                        self.shared.add(first)
                    break
                if i.mnemonic not in ("mov", "push", "pop", "lea", "movsx", "movzx", "nop"):
                    break
                at += i.size
            self.flag_cache[first] = found
            return found
        return self.flag_cache[at]

    def walk(self, key: tuple, s: State) -> tuple[Block, State]:
        at, block = key[0], Block(key, key[0], [])
        while True:
            limits.tick()
            i = self.insn(at)
            name, ops = i.mnemonic, i.operands
            note = {"esp": s.esp, "fp": s.fp}
            self.notes[key, at] = note
            block.insns.append(i)
            if name == "call":
                note["object"] = loads_object(block.insns)
            if texts := inlined.strcmp(self, at) if at in self.leaders else None:
                note["strcmp"] = texts
                s.regs |= {r: None for r in ("eax", "ecx", "edx", *texts[:2])}
                at = texts[3]
                continue
            for n, op in enumerate(ops):
                if op.type == 3:
                    if op.mem.segment and "es:[edi]" not in i.op_str:
                        if not self.frame or "fs:[0]" not in i.op_str:
                            raise Unsupported("segment register")
                        note["chain"] = True
                        continue
                    base = i.reg_name(op.mem.base) if op.mem.base else None
                    tag = ("frame", s.esp) if base == "esp" else s.regs.get(base)
                    index = i.reg_name(op.mem.index) if op.mem.index else None
                    if tag and tag[0] == "frame":
                        note[n] = tag[1] + op.mem.disp
                        note["indexed"] = index is not None
                    elif index and op.mem.scale == 1 and (s.regs.get(index) or "x")[0] == "frame":
                        note[n] = s.regs[index][1] + op.mem.disp
                        note["indexed"], note["swapped"] = True, True
            if fused := remainder(self, i):
                note["fused"] = fused
                s.regs[PARTS[i.reg_name(ops[0].reg)][0]] = None
                at += i.size
                continue
            if at in self.corrected:
                block.insns.pop()
                at = self.corrected[at]
                if at in self.leaders:
                    block.term = ("jmp",)
                    block.succs = [self.goto(at, s, key)]
                    return block, s
                continue
            following = at + i.size
            if name == "ret":
                if s.esp != 0:
                    raise Unsupported("stack not balanced at return")
                block.term = ("ret",)
                return block, s
            if name[0] == "j":
                if self.tail(i):
                    if s.esp != 0:
                        raise Unsupported("tail call with a stack frame")
                    self.call(i, ops[0], s, note)
                    note["tail"] = True
                    block.term = ("ret",)
                    return block, s
                if name == "jmp" and ops[0].type != 2:
                    block.term = ("switch",)
                    block.succs = [self.goto(t, s, key) for t in self.targets(i)]
                elif name == "jmp":
                    block.term = ("jmp",)
                    block.succs = [self.goto(ops[0].imm, s, key)]
                else:
                    block.term = ("br",)
                    block.succs = [self.goto(ops[0].imm, s, key), self.goto(following, s, key)]
                return block, s
            self.effect(i, name, ops, s, note)
            if last_call(i):
                block.term = ("stop",)
                return block, s
            at = following
            # the copies of a merged end meet behind its call, unless the clean-up of the call is still to come: in C it is done by then
            joins = name == "call" and key[1] and not s.pending and not self.ends(at) and (
                not note.get("args") or note["pops"] or self.cleans_up(at))
            joins = joins or name.startswith(("movs", "rep movs")) and name != "movsx" and key[2] is not None \
                and self.copies(key[0]) and self.insn(at).mnemonic not in ("movsd", "movsw", "movsb")
            if at in self.leaders or joins:
                block.term = ("jmp",)
                block.succs = [self.goto(at, s, key)]
                return block, s

    def effect(self, i, name, ops, s: State, note) -> None:
        first = i.reg_name(ops[0].reg) if ops and ops[0].type == 1 else None
        if x87.flow(self, i, s, note):
            if name == "fnstsw":
                s.regs["eax"] = ("status",)         # how floating-point values compared
            return
        if name == "push":
            s.esp -= 4
            source = s.regs.get(first)
            if self.frame and -12 <= s.esp < 0 and i.address < self.va + 64:
                note["allocate"] = True         # the record of the exception frame
            elif first in CALLEE_SAVED and source == ("entry", first) or first == "ebp" and self.aligned and source and source[0] == "frame":
                s.saved[s.esp] = source         # of the caller, or the own frame pointer of a function with an aligned stack
                note["save"] = True
            elif i.address in self.allocations:
                note["allocate"] = True
            else:
                s.pending += ((s.esp, i.address),)
            note["to"] = s.esp
        elif name == "pop":
            note["from"] = s.esp
            if s.esp in s.saved:
                note["save"] = True
                s.regs[first] = s.saved.pop(s.esp)
            else:
                s.regs[first] = None
                s.pending = tuple(p for p in s.pending if p[0] != s.esp)
            s.esp += 4
        elif name in ("add", "sub") and first == "esp":
            if ops[1].type != 2:
                raise Unsupported("variable stack allocation")
            s.esp += ops[1].imm if name == "add" else -ops[1].imm
            if any(p[0] < s.esp for p in s.pending):
                raise Unsupported("pushed value that no call takes")
            s.saved = {o: r for o, r in s.saved.items() if o >= s.esp}
        elif name == "mov" and first == "esp":
            tag = s.regs.get(i.reg_name(ops[1].reg)) if ops[1].type == 1 else None
            if not tag or tag[0] != "frame":
                raise Unsupported("stack pointer loaded")
            s.esp = tag[1]
        elif name == "leave":
            if not s.regs["ebp"] or s.regs["ebp"][0] != "frame":
                raise Unsupported("leave")
            s.esp = s.regs["ebp"][1]
            note["from"] = s.esp
            s.regs["ebp"] = s.saved.pop(s.esp, ("entry", None))
            s.esp += 4
        elif name == "mov" and first in REGS:
            if ops[1].type == 1:
                source = i.reg_name(ops[1].reg)
                s.regs[first] = ("frame", s.esp) if source == "esp" else s.regs.get(source)
            else:
                s.regs[first] = ("const", ops[1].imm) if ops[1].type == 2 else None
        elif name == "lea" and first in REGS:
            s.regs[first] = ("frame", note[1]) if 1 in note and not note.get("indexed") else None
            if 1 in note:
                note["taken"] = note[1]
        elif name == "call":
            self.call(i, ops[0], s, note)
        else:
            _, writes = i.regs_access()
            for r in writes:
                r = PARTS.get(i.reg_name(r), (None,))[0]
                if r == "esp":
                    raise Unsupported(f"{name} changes the stack pointer")
                if r in s.regs:
                    s.regs[r] = None

    def call(self, i, op, s: State, note) -> None:
        if x87.flow_call(self, i, op.imm if op.type == 2 else None, s, note):
            return
        outstanding = len(s.pending)
        if op.type == 2:
            if op.imm == self.img.symbols.get("__chkstk"):
                if not s.regs["eax"] or s.regs["eax"][0] != "const":
                    raise Unsupported("chkstk size")
                s.esp -= s.regs["eax"][1]
                note["chkstk"] = True
                for r in ("eax", "ecx"):
                    s.regs[r] = None
                return
            if op.imm in helpers() and helpers()[op.imm] not in wide.HELPERS:
                raise Unsupported("compiler helper " + helpers()[op.imm])
            sig = signatures().get(op.imm)
            if sig is None:
                raise Unsupported("call to an unknown address")
            count = outstanding if sig.args is None or "..." in sig.args else len(sig.args) + sum(a in ("double", "u64", "s64") for a in sig.args)
            pops = sig.pops
            if not pops and count > outstanding:
                count = outstanding
            if "..." in (sig.args or ()):
                count = self.arguments(i.address + i.size, outstanding)
            if imported := thunk(op.imm):
                self.indirect.add(i.address)
                count, pops = self.cleanups.get(i.address, (import_arguments().get(imported), None))
                count = outstanding if count is None else count
                pops = count if pops is None else 0
            note["target"] = ("fn", op.imm)
        else:
            name = self.imported(i, op, s)
            if name:
                if name not in import_arguments():
                    raise Unsupported(f"unknown import {name}")
                count = pops = import_arguments()[name]
                if name.startswith("wsprintf"):
                    count, pops = outstanding, 0
                note["target"] = ("import", name)
            else:
                self.indirect.add(i.address)
                shown = (self.arguments(i.address + i.size, outstanding), 0) if self.shown and self.cleans_up(i.address + i.size) else (None, None)
                count, pops = self.cleanups.get(i.address, shown)
                count = outstanding if count is None else count
                pops = count if pops is None else 0
                note["target"] = ("pointer",)
        if count > outstanding:
            raise Unsupported("call takes more arguments than were pushed")
        taken = s.pending[outstanding - count:]
        self.taken |= {at for _, at in taken}
        s.pending = s.pending[:outstanding - count]
        note["args"] = [o for o, _ in sorted(taken)]
        note["pops"] = pops
        s.esp += 4 * pops
        for r in ("eax", "ecx", "edx"):
            s.regs[r] = None

    def arguments(self, at: int, outstanding: int) -> int:
        """How many of the pushed values belong to a call: all, unless the clean-up right behind it removes fewer."""
        for _ in range(12):
            i = self.insn(at)
            if i.mnemonic in ("push", "call", "ret") or i.mnemonic[0] == "j":
                break
            if i.mnemonic == "add" and i.op_str.startswith("esp, "):
                return min(outstanding, i.operands[1].imm // 4)
            at += i.size
        return outstanding

    def loaded_before(self, at: int, register: str) -> int | None:
        """The address from which the last instruction in front of `at` that writes the register loads it: the pointer to a function is
        loaded in front of a loop and used in it, where not all ways that meet have it. Only registers that a call leaves alone."""
        parts = {"ebx": ("ebx", "bx", "bl", "bh"), "esi": ("esi", "si"), "edi": ("edi", "di"), "ebp": ("ebp", "bp")}.get(register, ())
        code = [i for i in match.detail().disasm(self.code, self.va) if i.address < at and i.mnemonic != "pop"]     # pop: another way out
        i = next((i for i in reversed(code) if any(i.reg_name(r) in parts for r in i.regs_access()[1])), None)
        if i is None or i.mnemonic != "mov" or i.operands[1].type != 3 or i.operands[1].mem.base or i.operands[1].mem.index:
            return None
        return i.operands[1].mem.disp & 0xFFFFFFFF

    def imported(self, i, op, s: State) -> str | None:
        if op.type == 3 and not op.mem.base and not op.mem.index:
            slot = op.mem.disp & 0xFFFFFFFF
        elif op.type == 1 and (tag := s.regs.get(i.reg_name(op.reg))) and tag[0] == "import":
            slot = tag[1]
        elif op.type == 1:
            slot = self.loaded_before(i.address, i.reg_name(op.reg))
        else:
            return None
        return next((n for n, a in self.img.imports.items() if a == slot), None)


def last_call(i) -> bool:
    return i.mnemonic == "call" and i.operands[0].type == 2 and i.operands[0].imm in importer.NORETURN


@functools.cache
def thunk(va: int) -> str | None:
    """Name of the import a one-instruction function jumps to, "?" when it is imported by number."""
    img = match.game()
    if va < 0x00944000 or img.read(va, 2) != b"\xff\x25":
        return None
    slot, = struct.unpack("<I", img.read(va + 2, 4))
    return next((n for n, a in img.imports.items() if a == slot), "?")


def remainder(flow: Flow, i) -> int | None:
    """`and r, 0x8000000k; jns; dec; or; inc` is a signed remainder by a power of two: the divisor. Moves of other
    registers may stand before the jump; the flow leaves out the jump and the three steps behind it."""
    if i.mnemonic != "and" or i.operands[1].type != 2 or i.operands[0].type != 1:
        return None
    w = i.operands[0].size * 8
    value = i.operands[1].imm & MASK[w]
    if not value >> (w - 1) or value & (value + 1) & MASK[w] >> 1 or value == MASK[w]:
        return None
    at, seen, masked = i.address + i.size, [], PARTS[i.reg_name(i.operands[0].reg)][0]
    try:
        while len(seen) < 12:
            x = flow.insn(at)
            at += x.size
            if not seen and x.mnemonic in ("mov", "lea", "push", "pop", "movsx", "movzx"):
                if any(r in PARTS and PARTS[r][0] == masked for r in map(x.reg_name, sum(map(list, x.regs_access()), []))):
                    return None
                continue
            seen.append(x)
            if len(seen) == 4:
                break
    except Unsupported:
        return None
    if [x.mnemonic for x in seen] != ["jns", "dec", "or", "inc"] or seen[0].operands[0].imm != at:
        return None
    flow.corrected[seen[0].address] = at
    return (value & MASK[w] >> 1) + 1


def _esp():
    import capstone.x86 as x

    return x.X86_REG_ESP


match.detail_esp = functools.cache(_esp)


# --- values from instructions ----------------------------------------------------------------------------------------

JUMPS = {"e": "eq", "ne": "ne", "l": "slt", "ge": "sge", "le": "sle", "g": "sgt", "b": "ult", "ae": "uge", "be": "ule",
         "a": "ugt", "s": "s", "ns": "ns"}


class Builder(Maker):
    swapped = -1                    # position of the last fxch

    def __init__(self, flow: Flow, options: dict):
        self.flow, self.options = flow, options
        self.changed: set = set()
        self.blocks = sorted(flow.blocks.values(), key=lambda b: (b.addr, str(b.key)))
        self.index = {b.key: n for n, b in enumerate(self.blocks)}
        at = 2
        for b in self.blocks:
            b.start = at
            at += 2 * len(b.insns) + 4
            b.end = at - 2
            b.succs = [self.index[k] for k in b.succs]
        for n, b in enumerate(self.blocks):
            for t in b.succs:
                self.blocks[t].preds.append(n)
        self.slots()
        self.defs = [{} for _ in self.blocks]
        self.phis: dict = {}
        self.loaded: dict = {}
        self.written: dict = {}
        self.entries: dict = {}

    # stack slots

    def slots(self) -> None:
        taken, access = set(), []
        self.fslots, self.fparams = x87.slots(self), {}
        for b in self.blocks:
            for i in b.insns:
                note = self.flow.notes[b.key, i.address]
                if "argument" in note:
                    continue
                for n, op in enumerate(i.operands):
                    if op.type == 3 and n in note:
                        if self.flow.frame and -12 <= note[n] < 0:
                            continue
                        if i.mnemonic == "lea" or note["indexed"]:
                            taken.add(note[n])
                        else:
                            access.append((note[n], op.size))
        passed = set(taken)
        self.objects, self.groups, self.parts = {}, [], set()       # parts: variables that are also written or read in part
        body = eh.body(self.flow.img, self.flow.va) if self.flow.frame else None
        sizes, slots = {}, []           # slots: where a pointer lies that the clean-up code deletes
        for _, action in self.flow.frame.states if self.flow.frame else ():
            if action and action.kind == "array" and action.slot < 0:
                sizes[action.slot] = action.size * action.count
            elif action and action.kind != "local" and action.slot < 0:
                slots.append(action.slot)
            if action and action.kind == "local" and action.slot < 0:
                kind = eh.DESTRUCTORS.get(action.destructor)
                date = any(o in (action.slot + 2, action.slot + 4) for o, _ in access) and (
                    not self.options.get("amounts") or eh.is_date(body, action.slot, eh.stated_lengths(body.calls)))
                sizes[action.slot] = eh.SIZES.get(kind) or (8 if date else 4)
        if self.flow.frame:
            calls = body.calls
            money = {c.receiver[1] for c in calls if c.target in eh.MONEY_MEMBERS and isinstance(c.receiver, tuple) and c.receiver[0] == "frame"}
            for slot in money & set(sizes):
                sizes[slot] = eh.SIZES["Money"]                     # the next word is something else
            made: dict = {}
            for c in calls:
                kind = "Date" if c.target in eh.RETURN_DATE else eh.CONSTRUCTORS.get(c.target)
                where = c.pushed[0] if c.target in eh.RETURN_DATE and c.pushed else c.receiver
                if kind and isinstance(where, tuple) and where[0] == "frame" and where[1] < 0:
                    made[where[1]] = max(eh.SIZES[kind], made.get(where[1], 0))         # one after the other in one place
            sizes |= made
            lengths, reached = eh.stated_lengths(calls), self.reached()
            whole = {a.slot for _, a in self.flow.frame.states if a and a.kind == "local" and a.slot < 0 and a.destructor == eh.EMPTY}
            built = {c.receiver[1] for c in calls if c.target in eh.CONSTRUCTORS and isinstance(c.receiver, tuple) and c.receiver[0] == "frame"}
            class_lengths(lengths, whole, built, sizes, taken, reached, lambda end, until: eh.last_field(end, until, access, self.is_variable))
            for slot, size in lengths.items():                      # what lies in it is no variable of its own
                sizes = {o: s for o, s in sizes.items() if not slot <= o < slot + size} | {slot: size}
            for _, a in self.flow.frame.states:                     # an unknown class is as long as the functions that get it reach, or this one
                if a and a.kind == "local" and a.slot in sizes and a.slot not in whole | money and eh.DESTRUCTORS.get(a.destructor) not in eh.SIZES:
                    until = min([o for o in (*sizes, *slots) if o > a.slot], default=-12)
                    size = max(sizes[a.slot], min(reached.get(a.slot, 0), until - a.slot))
                    given = {w[1] for c in calls for w in (*c.pushed, c.receiver) if isinstance(w, tuple) and w[0] == "frame"}
                    # to be played: an address that no call gets is a list in the object, which others fill
                    until = min([until, *(o for o in taken if o > a.slot and (o in given or not self.options.get("in order")))])
                    sizes[a.slot] = size if a.slot + size >= until else max(size, eh.last_field(a.slot + sizes[a.slot], until, access, self.is_variable) - a.slot)
                    if self.options.get("in order"):                # to be played: a callee may fill more of it than can be seen, so it gets the gap
                        sizes[a.slot] = min([until, *(o for o, _ in access if o >= a.slot + sizes[a.slot])]) - a.slot
        self.placed = dict(sizes)
        self.copied, self.loads = {}, {}         # loads: (block, address) -> where from, and what was loaded
        for chain in self.structure_copies():
            slot, words, (base, source) = chain[0][0], len(chain), chain[0][4]
            if (slot, 8) in self.fslots and words == 2:
                continue                # a double or a 64-bit integer
            free = not any(o < slot + 4 * words and slot < o + s for o, s in sizes.items())
            if sizes.get(slot) == 4 * words and slot not in self.placed or free and (
                    any(slot <= t < slot + 4 * words for t in taken) or not all(self.is_variable(o, 4) for o, *_ in chain)):
                sizes[slot] = 4 * words
                if base == ("frame",) and not any(o <= source < o + s for o, s in sizes.items()):
                    sizes[source] = 4 * words
                key, stores = chain[0][1], [at for _, _, at, *_ in chain]
                between = [i for b in self.blocks if b.key == key for i in b.insns if min(stores) < i.address < max(stores) and i.address not in stores]
                read = any(slot <= at < slot + 4 * words for i in between for k in range(len(i.operands))
                           if (at := self.flow.notes[key, i.address].get(k)) is not None)
                last = min(stores) if read else max(stores)
                self.loads[chain[0][3]] = None
                for k, (_, _, at, load, _) in enumerate(chain):
                    self.copied[key, at] = ("copy", slot, chain) if at == last else ("part",)
        taken = {t for t in taken if not any(o < t < o + s for o, s in sizes.items())} | set(sizes)
        saves = {self.flow.notes[b.key, i.address].get("to") for b in self.blocks for i in b.insns if i.mnemonic == "push"}
        self.from_one = self.counted_from_one(taken, access, saves)
        taken = {self.from_one.get(t, t) for t in taken}
        longest, lists = {}, eh.list_lengths(eh.body(self.flow.img, self.flow.va).calls)
        for t, size in sorted(self.reached().items()):              # what a function touches that gets the address of an object is part of it
            if t in taken and t not in sizes and not any(o < t < o + s for o, s in longest.items()):
                until = min([o for o in (*sizes, *saves, *slots) if o is not None and o > t], default=0)
                longest[t] = min(size, until - t)
        taken = {t for t in taken if t in sizes or not any(o < t < o + s for o, s in longest.items())}
        starts = sorted(taken)
        low = min([o for o, _ in access] + starts, default=0)
        for n, t in enumerate(starts):
            limit = (-12 if self.flow.frame else 0) if t < 0 else 1 << 20
            if t in sizes:
                limit = t + sizes[t]
            if n + 1 < len(starts):
                limit = min(limit, starts[n + 1])
            inside = [s for s in (*saves, *slots) if s is not None and t < s < limit]
            limit = min([limit, *inside])
            if t >= 4:
                limit = min(limit, max([o + s for o, s in access if t <= o < limit] + [t + 4]))
            if t not in sizes and not self.options.get("wide"):
                behind: dict = {}
                for o, s in access:
                    if t < o < limit:
                        behind[o] = max(s, behind.get(o, 0))
                while behind:
                    o = max(behind)
                    size = behind.pop(o)
                    if o < t + longest.get(t, 0) or any(a + b > o for a, b in behind.items()) or not self.is_variable(o, size, mixed=self.options.get("parts", False)):
                        break
                    if o in self.options.get("memory", ()):
                        self.objects[o] = limit - o
                    elif len({s for at, s in access if at == o}) > 1:
                        self.parts.add(o)
                    limit = o
            if t in lists:                                          # as much as is copied of it, or stored in it
                limit = min(limit, max([t + lists[t]] + [o + s for o, s in access if t <= o < limit]))
            self.objects[t] = limit - t
        spans = sorted({(o, s) for o, s in access if self.object(o) is None})
        for o, s in spans:
            if self.groups and o < self.groups[-1][0] + self.groups[-1][1]:
                start, size = self.groups[-1]
                self.groups[-1] = (start, max(size, o + s - start))
            else:
                self.groups.append((o, s))
        for n, (o, s) in enumerate(self.groups):
            if (o, s) not in self.fslots and (s > 4 or o < 0 and any(o < at < o + s for at, _ in spans)):  # a structure
                self.objects[o] = s
        self.groups = [(o, s) for o, s in self.groups if o not in self.objects]
        for o, s in list(self.groups):
            if o >= 4 and o % 4:
                self.groups.remove((o, s))
                if (o & ~3, 4) not in self.groups:
                    self.groups.append((o & ~3, 4))
        self.keep_stores(passed)
        self.low = low
        self.fslots = {g: s for g, s in self.fslots.items() if g in self.groups}

    def keep_stores(self, passed: set) -> None:
        """The compiler leaves out a store that nobody reads. One that is there belongs to the object below it: to the one whose address
        others got (`passed`), with what lies between, or behind an object that is longer than its class. A slot that is read elsewhere
        may as well be a register put away for nothing: only right behind such an object it is part of it."""
        for g in sorted((g for g in self.groups if g[0] < 0), reverse=True):        # a table that a pointer walks down
            if g[0] + g[1] in passed & self.objects.keys() - self.placed.keys() and self.unread(g) == (True, False):
                self.groups.remove(g)
                self.objects[g[0]] = g[1] + self.objects.pop(g[0] + g[1])
                passed = passed | {g[0]}
        for g in sorted(g for g in self.groups if g[0] < 0 and g not in self.fslots and not (self.flow.frame and -12 <= g[0])):
            stored, read = self.unread(g)
            below = max((o for o in self.objects if o < g[0]), default=None)
            start = max((o for o in self.objects if o < g[0] and o in passed), default=None)
            if not stored or below is None or any(below < o < g[0] for o, _ in self.groups):
                continue
            own = start is None or start in self.placed or any(start < o < g[0] for o in (*self.placed, *(o for o, _ in self.groups)))
            if read and (own or g[0] - below - self.objects[below] > 3):
                continue
            self.groups.remove(g)
            if own:
                self.objects[g[0]] = g[1]
            else:
                self.objects = {o: s for o, s in self.objects.items() if not start < o < g[0]} | {start: g[0] + g[1] - start}

    def unread(self, g: tuple) -> tuple[bool, bool]:
        """(is there a store in this slot that no path reads after it, is it read at all)"""
        uses: list[list] = [[] for _ in self.blocks]
        for n, b in enumerate(self.blocks):
            for i in b.insns:
                note = self.flow.notes[b.key, i.address]
                for k, op in enumerate(i.operands):
                    if op.type == 3 and k in note and "argument" not in note and self.group(note[k]) == g:
                        how = ["read"] if i.mnemonic == "lea" else how_used(i, k)
                        uses[n] += [h if h == "read" or op.size == g[1] else "in part" for h in how]
        wanted, stored, changed = [False] * len(self.blocks), False, True
        while changed:
            changed = stored = False
            for n in reversed(range(len(self.blocks))):
                now = any(wanted[t] for t in self.blocks[n].succs)
                for how in reversed(uses[n]):
                    stored |= how != "read" and not now
                    now = how == "read" or now and how == "in part"
                changed |= now != wanted[n]
                wanted[n] = now
        return stored, any("read" in u for u in uses)

    def reached(self) -> dict[int, int]:
        import reach

        return reach.records(self.flow.img, eh.body(self.flow.img, self.flow.va).calls)

    def counted_from_one(self, taken: set, access: list, saves: set) -> dict:
        """array[n - 1] has its `- 1` folded into the address, which is then a saved register's place: address -> array."""
        only_indexed = {self.flow.notes[b.key, i.address][n] for b in self.blocks for i in b.insns for n, op in enumerate(i.operands)
                        if op.type == 3 and n in self.flow.notes[b.key, i.address] and self.flow.notes[b.key, i.address]["indexed"] and i.mnemonic != "lea"}
        places = sorted({o for o, _ in access} | taken)
        return {t: next(o for o in places if o > t) for t in only_indexed if t in saves and t < 0 and any(t < o < 0 for o in places)}

    def structure_copies(self) -> list:
        """Words next to each other on the stack, filled in one block from words next to each other in memory:
        chains of (slot, block, address of the store, the load as (block, address), (register, offset) it loads from)."""
        full = lambda i, r: PARTS.get(i.reg_name(r), (None,))[0]  # noqa: E731
        # what each register holds: (the place it was loaded from or None, the instruction that wrote it)
        before: list = [None] * len(self.blocks)
        before[0] = {}
        chains: dict = {}
        todo = [0]
        while todo:
            n = todo.pop()
            b, held, stores = self.blocks[n], dict(before[n]), {}
            for i in b.insns:
                ops, note = i.operands, self.flow.notes[b.key, i.address]
                if i.mnemonic == "mov" and ops[0].type == 3 and ops[1].type == 1 and ops[1].size == 4 and 0 in note and not note["indexed"]:
                    source, at = held.get(full(i, ops[1].reg), (None, None))
                    stores.pop(note[0], None)
                    if source:
                        stores[note[0]] = *source, at, i.address
                    continue
                source = None
                if i.mnemonic == "mov" and ops[0].type == 1 and ops[0].size == 4 and ops[1].type == 3 and not ops[1].mem.segment:
                    m = ops[1].mem
                    if 1 in note:
                        source = None if note["indexed"] else (("frame",), note[1])
                    elif not m.index:
                        source = (full(i, m.base), held.get(full(i, m.base), (0, 0))[1]) if m.base else ("memory",), m.disp
                written = {"eax", "ecx", "edx"} if i.mnemonic == "call" else {full(i, r) for r in i.regs_access()[1]}
                held.update({r: (None, (b.key, i.address)) for r in written if r})
                if source:
                    held[full(i, ops[0].reg)] = source, (b.key, i.address)
            chains[n] = stores
            for t in b.succs:
                old = before[t]
                new = held if old is None else {r: v if held.get(r) == v else (None, ("join", t)) for r, v in old.items() if r in held}
                if new != old:
                    before[t] = dict(new)
                    todo.append(t)
        out = []
        for n, stores in chains.items():
            while stores:
                slot = min(stores)
                chain = [slot]
                while (k := chain[-1] + 4) in stores and stores[k][0] == stores[slot][0] and stores[k][1] == stores[slot][1] + k - slot:
                    chain.append(k)
                if len(chain) > 1:
                    out.append([(o, self.blocks[n].key, stores[o][3], stores[o][2], stores[o][:2]) for o in chain])
                for o in chain:
                    del stores[o]
        return out

    def held(self, var) -> Node | None:
        """What a register holds, if it is the same value on every path that leads here."""
        found, seen, todo = set(), set(), [self.blk]
        while todo:
            at = todo.pop()
            if var in self.defs[at]:
                found.add(self.defs[at][var])
            elif at == 0:
                return None
            elif at not in seen:
                seen.add(at)
                todo += self.blocks[at].preds
        return found.pop() if len(found) == 1 else None

    def is_variable(self, off: int, size: int, mixed: bool = False) -> bool:
        """A slot behind an object is a variable of its own if the function itself writes it before every read, and reads
        what it writes: nobody else fills or uses it. A parameter is filled by the caller, so there a write of the function's
        own has to show that it is no part of a structure. With `mixed` a part of it may be written or read: a byte on the
        stack is pushed with 32 bits."""
        uses: list[list] = [[] for _ in self.blocks]
        for n, b in enumerate(self.blocks):
            for i in b.insns:
                note = self.flow.notes[b.key, i.address]
                for k, op in enumerate(i.operands):
                    if op.type == 3 and k in note and note[k] < off + size and off < note[k] + (1 if i.mnemonic == "lea" else op.size):
                        if note[k] != off or op.size > size or op.size < size and not mixed or note["indexed"]:
                            return False
                        uses[n] += how_used(i, k)
        if off >= 4 and not any("write" in u for u in uses):
            return False
        written, wanted = [True] * len(self.blocks), [False] * len(self.blocks)
        changed = True
        while changed:
            changed = False
            for n, b in enumerate(self.blocks):
                before = all(written[p] or uses[p] for p in b.preds) if b.preds and n else off >= 4
                after = any(uses[t][0] == "read" if uses[t] else wanted[t] for t in b.succs)
                changed |= (before, after) != (written[n], wanted[n])
                written[n], wanted[n] = before, after
        return all((u[0] == "write" or written[n]) and all(b == "read" for a, b in zip(u, u[1:]) if a == "write") and
                   (u[-1] == "read" or wanted[n]) for n, u in enumerate(uses) if u)

    def object(self, off: int) -> int | None:
        return next((o for o, s in self.objects.items() if o <= off < o + s), None)

    def group(self, off: int) -> tuple | None:
        return next((g for g in self.groups if g[0] <= off < g[0] + g[1]), None)

    # single assignment

    def write(self, var, node) -> None:
        self.defs[self.blk][var] = node
        self.written[self.blk, var] = self.pos

    def read(self, var, blk=None) -> Node:
        blk = self.blk if blk is None else blk
        chain = []
        while True:
            if var in self.defs[blk]:
                node = self.defs[blk][var]
                break
            if (blk, var) in self.entries:
                node = self.entries[blk, var]
                break
            preds = self.blocks[blk].preds
            if blk == 0 and not preds:
                node = self.initial(var)
                self.entries[blk, var] = node
                break
            if len(preds) == 1 and blk != 0:
                chain.append(blk)
                blk = preds[0]
                continue
            node = Node("phi", (), var, 80 if x87.wide(self, var) else 32, self.blocks[blk].start, blk)
            self.entries[blk, var] = node
            self.phis[blk, var] = node
            break
        for b in chain:
            self.entries[b, var] = node
        return node

    def initial(self, var) -> Node:
        if var == "flags":
            return Node("undef", v="flags")
        if x87.wide(self, var):
            return x87.initial(self, var)
        if isinstance(var, tuple):
            return Node("param", v=var[0] // 4 - 1) if var[0] >= 4 else Node("undef", v=("unwritten", var[0]))
        return Node("entry", v=var)

    def finish(self) -> None:
        done = set()
        while todo := [k for k in self.phis if k not in done]:
            for blk, var in todo:
                done.add((blk, var))
                phi = self.phis[blk, var]
                phi.a = [self.read(var, p) for p in self.blocks[blk].preds]
                if blk == 0:
                    phi.a.append(self.initial(var))
        replaced: dict = {}

        def find(n):
            while n in replaced:
                n = replaced[n]
            return n

        def single(others: set) -> bool:
            kinds = {(o.op, o.v) for o in others}
            return len(others) == 1 or len(kinds) == 1 and next(iter(kinds))[0] in ("entry", "param", "undef")

        changed = True
        while changed:
            changed = False
            for phi in self.phis.values():
                limits.tick()
                if phi not in replaced and single(others := {find(a) for a in phi.a} - {phi}):
                    replaced[phi] = others.pop()
                    changed = True
            if changed:
                continue
            for ring in rings([p for p in self.phis.values() if p not in replaced], lambda p: map(find, p.a)):
                if single(others := {find(a) for p in ring for a in p.a} - ring):
                    replaced |= dict.fromkeys(ring, others.pop())       # a register loaded again from the slot it was kept in
                    changed = True
                    break
        self.replaced, self.find = replaced, find

    # registers and memory

    def reg(self, name) -> Node:
        full, shift, w = PARTS[name]
        if full == "esp":
            raise Unsupported("stack pointer as a value")
        value = self.read(full)
        if w == 32:
            return value
        if shift:
            return self.high(value)
        return self.trunc(value, w)

    def high(self, value) -> Node:
        if value.op == "ins" and value.v == 8:
            return value.a[1]
        if value.op == "ins" and value.a[1].w == 8:
            return self.high(value.a[0])
        if value.op == "ins" and value.a[1].w == 16:
            return self.trunc(self.bin("shr", value.a[1], self.c(8, 16)), 8)
        return self.trunc(self.bin("shr", value, self.c(8)), 8)

    def set(self, name, value) -> None:
        full, shift, w = PARTS[name]
        if w == 32:
            return self.write(full, value)
        self.write(full, self.ins(self.read(full), value, shift))

    def adds_to_itself(self, i) -> bool:
        ops = i.operands
        if not ops or ops[0].type != 1 or ops[0].size != 4:
            return False
        return i.mnemonic in ("inc", "dec") or i.mnemonic in ("add", "sub") and ops[1].type == 2 or \
            i.mnemonic == "lea" and ops[1].mem.base == ops[0].reg and not ops[1].mem.index

    def address(self, i, n) -> Node:
        op, note = i.operands[n], self.note
        parts = []
        if n in note:
            start = self.from_one.get(note[n], note[n])
            parts.append(self.raw("frame", v=start))
            index = op.mem.base if note.get("swapped") else op.mem.index
            if index:
                parts.append(self.bin("mul", self.reg(i.reg_name(index)), self.c(1 if note.get("swapped") else op.mem.scale)))
            if start != note[n]:
                parts.append(self.c(note[n] - start))
            return functools.reduce(lambda a, b: self.raw("add", a, b), parts)
        if op.mem.base:
            parts.append(self.reg(i.reg_name(op.mem.base)))
        if op.mem.index:
            parts.append(self.bin("mul", self.reg(i.reg_name(op.mem.index)), self.c(op.mem.scale)))
        disp = self.c(op.mem.disp)
        if not parts:
            return disp
        total = parts[0]
        if len(parts) == 2:
            total = self.bin("add", *parts)
        return self.bin("add", total, disp)

    def value(self, i, n) -> Node:
        op = i.operands[n]
        w = op.size * 8
        if op.type == 1:
            return self.reg(i.reg_name(op.reg))
        if op.type == 2:
            return self.c(op.imm, w)
        if n in self.note and not self.note["indexed"] and (g := self.group(self.note[n])):
            return self.slot(g, self.note[n], w)
        if self.in_record(n):
            return self.raw("undef", v="slot", w=w)
        return self.raw("load", self.address(i, n), w=w)

    def in_record(self, n) -> bool:
        return "chain" in self.note or self.flow.frame is not None and n in self.note and -12 <= self.note[n] < 0

    def slot(self, g, off, w) -> Node:
        if g in self.fslots:
            return x87.slot_read(self, g, off, w)
        value, size = self.read(g), 8 * g[1]
        if size < w:
            raise Unsupported("stack slot read wider than written")
        if off != g[0]:
            value = self.bin("shr", value, self.c(8 * (off - g[0]), value.w))
        return self.trunc(value, w)

    def assign(self, i, n, value) -> None:
        op = i.operands[n]
        if op.type == 1:
            return self.set(i.reg_name(op.reg), value)
        if n in self.note and not self.note["indexed"] and (g := self.group(self.note[n])):
            if g in self.fslots:
                return x87.slot_write(self, g, self.note[n], value)
            if value.w == 8 * g[1]:
                return self.write(g, value if value.w == 32 else self.ins(self.c(0), value, 0))
            return self.write(g, self.ins(self.read(g), value, 8 * (self.note[n] - g[0])))
        if self.in_record(n):
            if self.note.get(n) == -4:
                self.effects.append(Effect("state", [value], self.pos, value.w))
            return
        self.effects.append(Effect("store", [self.address(i, n), value], self.pos, value.w))

    def flags(self, kind, *a, w=32) -> None:
        self.write("flags", self.raw("flags", *a, v=kind, w=w))

    def jump(self, b, cc: str) -> None:
        """Where paths meet it is not known yet which comparison set the flags."""
        f = self.read("flags")
        b.term = ("br", f if f.op == "phi" else self.condition(cc))
        if f.op == "phi":
            self.later.append((b, cc, f))

    def jumps_behind_joins(self) -> None:
        for b, cc, f in self.later:
            f = self.find(f)
            self.blk, self.pos = self.blocks.index(b), b.end
            if f.op == "phi" and self.blocks[f.blk].key[0] in self.flow.shared:
                b.term = ("br", self.condition(cc, self.same_comparison(f)))
            elif f.op == "phi":               # different ones: each path knows its own answer
                found = self.raw("phi", v="answer", w=32)
                for blk, x in zip(self.blocks[f.blk].preds, f.a):
                    self.blk, self.pos = blk, self.blocks[blk].end
                    found.a.append(self.raw("bool", self.condition(cc, self.find(x)), w=32))
                found.blk, found.pos = f.blk, self.blocks[f.blk].start
                b.term = ("br", self.raw("ne", found, self.c(0), v=32, w=1))
            else:
                b.term = ("br", self.condition(cc, f))

    def same_comparison(self, f: Node) -> Node:
        """The source tests a variable once behind a loop; the jump past the loop has just tested it too and goes to the second jump."""
        ways, block = [self.find(x) for x in f.a], self.blocks[f.blk]
        if not any(self.blocks[p].term[0] == "br" for p in block.preds) or any(
                x.op != "flags" or x.v not in ("logic", "cmp") or x.v != ways[0].v or [a.w for a in x.a] != [a.w for a in ways[0].a]
                or any(self.find(a) is not self.find(b) and (a.op, a.v) != ("const", b.v) for a, b in zip(x.a[1:], ways[0].a[1:])) for x in ways):
            raise Apart(block.key[0])       # or equal ends of two branches, which the compiler merged
        joined = []
        for values in zip(*(x.a for x in ways)):
            n = self.raw("phi", v="tested", w=values[0].w)
            n.a, n.blk, n.pos = list(values), f.blk, self.blocks[f.blk].start
            joined.append(n)
        return self.raw("flags", *joined, v=ways[0].v, w=f.w)

    def condition(self, cc: str, f: Node | None = None) -> Node:
        f = f or self.read("flags")
        op = JUMPS.get(cc)
        if f.op != "flags" or op is None:
            raise Unsupported(f"condition {cc} on {f.op}")
        if isinstance(f.v, tuple):
            return x87.condition(self, f, cc)
        zero = self.c(0, f.a[0].w)
        if f.v == "cmp":
            a, b = f.a
            if op in ("s", "ns"):
                return self.compare("slt" if op == "s" else "sge", self.bin("sub", a, b), zero)
            return self.compare(op, a, b)
        if f.v == "shifted" and op in ("ult", "uge", "ugt", "ule"):
            if op in ("ugt", "ule"):
                raise Unsupported(f"condition {cc} after a shift")
            return self.compare("ne" if op == "ult" else "eq", f.a[1], zero)
        if f.v in ("logic", "shifted"):
            r = f.a[0]
            op = {"s": "slt", "ns": "sge"}.get(op, op)
            return self.compare(op, r, zero)        # no carry: nothing is below 0
        r = f.a[0]
        if f.v == "same carry" and op in ("ult", "uge"):
            return f.a[1] if op == "ult" else self.negate(f.a[1])
        if op in ("eq", "ne"):
            if f.v == "sub" and len(f.a) == 3 and f.a[2].op == "const" and f.a[1].op == "add" and f.a[1].a[1].op == "const":
                r = self.raw("add", f.a[1], self.c(-f.a[2].v, r.w), v="counted down", w=r.w)          # a switch counts down what was counted up before
            return self.compare(op, r, zero)
        if op in ("s", "ns"):
            return self.compare("slt" if op == "s" else "sge", r, zero)
        if f.v == "sub" and len(f.a) == 3:
            return self.compare(op, f.a[1], f.a[2])
        if f.v == "neg" and op in ("ult", "uge"):
            return self.compare("ne" if op == "ult" else "eq", f.a[1], zero)
        if f.v == "add" and op in ("ult", "uge"):
            return self.compare(op, r, f.a[1])
        if f.v == "carry" and op in ("sgt", "sle", "slt", "sge"):
            return self.compare(op, r, zero)        # the upper half of a 64-bit sum or difference, compared with 0
        raise Unsupported(f"condition {cc} after {f.v}")

    # instructions

    def build(self) -> None:
        self.finished = False
        self.later: list = []           # (block, jump, the joined flags)
        self.zeros = []                 # (value, block, what to say if it is not 0 there)
        self.ones = []                  # the same for -1
        order = self.order()
        for n in order:
            b = self.blocks[n]
            self.blk, self.effects = n, b.effects
            for k, i in enumerate(b.insns):
                self.pos = b.start + 2 + 2 * k
                self.note = self.flow.notes[b.key, i.address]
                self.step(b, i)
            self.pos = b.end
        self.finish()
        self.jumps_behind_joins()
        for n, blk, why in self.zeros:
            if not self.is_number(n, blk, 0):
                raise Unsupported(why)
        for n, blk, why in self.ones:
            n = self.find(n)
            if not any(self.is_number(x, blk, -1) for x in (n, *(n.a if n.op == "or" else ()))):
                raise Unsupported(why)

    def is_number(self, n: Node, blk: int, number: int) -> bool:
        """Has this value the number in this block: a constant, or proved by the branch that leads here?"""
        n = whole = self.find(n)
        while whole.op == "trunc":
            whole = self.find(whole.a[0])
        if whole.op == "const":
            return not (whole.v - number) & MASK[n.w]
        ways, todo = set(), [whole]
        while todo and (x := self.find(todo.pop())).op in ("phi", "const"):
            if x.op == "const" and (x.v - number) & MASK[n.w]:
                break
            if x not in ways:
                ways.add(x)
                todo += x.a
        else:
            if not todo and x.op in ("phi", "const"):
                return True                                     # on every way here
        seen = set()
        while blk not in seen and len(self.blocks[blk].preds) == 1:
            seen.add(blk)
            before = self.blocks[self.blocks[blk].preds[0]]
            if before.term[0] == "br" and before.succs[0] != before.succs[1]:
                c = before.term[1]
                if c.op == ("eq" if before.succs[0] == blk else "ne") and is_const(self.find(c.a[1]), number) and any(same(self.find(c.a[0]), x) for x in (n, whole)):
                    return True
            blk = self.blocks[blk].preds[0]
        return False

    def order(self) -> list[int]:
        seen, out = set(), []

        def visit(n):
            stack = [(n, iter(self.blocks[n].succs))]
            seen.add(n)
            while stack:
                at, rest = stack[-1]
                for t in rest:
                    if t not in seen:
                        seen.add(t)
                        stack.append((t, iter(self.blocks[t].succs)))
                        break
                else:
                    out.append(at)
                    stack.pop()

        visit(self.index[self.flow.va, (), None])
        return out[::-1]

    def step(self, b: Block, i) -> None:
        name, ops, note = i.mnemonic, i.operands, self.note
        if "strcmp" in note:
            first, second, zero, _ = note["strcmp"]
            if zero:
                self.zeros.append((self.reg(zero), self.blk, "texts compared with another end than 0"))
            self.flags("strcmp", self.raw("strcmp", self.read(first), self.read(second)))
            return
        if x87.step(self, i):
            return
        if self.adds_to_itself(i):
            self.changed.add(self.pos)
        copied = self.copied.get((b.key, i.address), ("",))
        if (b.key, i.address) in self.loads:
            self.loads[b.key, i.address] = self.address(i, 1)
        if copied[0] == "copy":
            _, slot, chain = copied
            source = self.loads[chain[0][3]]
            if source is None:
                raise Unsupported("structure copied before it is loaded")
            words = [self.raw("frame", v=slot), source, self.c(4 * len(chain))]
            self.effects.append(Effect("copy", words, self.pos, 32, target="structure"))
            for k, (_, _, _, load, _) in enumerate(chain):
                field = self.raw("load", self.raw("frame", v=slot + 4 * k))
                for full in REGS:
                    if self.held(full) in self.loaded.get(load, ()):
                        self.write(full, field)
                self.loaded.setdefault(load, []).append(field)
        if copied[0] in ("copy", "part"):
            return
        if "fused" in note:
            x = self.value(i, 0)
            r = self.trunc(self.raw("smod", self.extend("sext", x), self.c(note["fused"])), x.w)
            self.assign(i, 0, r)
            return self.flags("logic", r)
        if name in ("nop", "cld", "leave"):
            if name == "leave":
                self.write("ebp", self.raw("entry", v="ebp"))
            return
        if name == "ret":
            if self.options.get("ret") == "s64":
                self.effects.append(Effect("halves", [self.read("eax"), self.read("edx")], self.pos))
            b.term = ("ret", self.read(("st", 0) if note["fp"] else "eax"))
        elif name == "jmp":
            if "tail" in note:
                self.call(i, note)
                b.term = ("ret", self.read(("st", 0) if "float" in note else "eax"))
            elif b.term[0] == "switch":
                b.term = ("switch", self.reg(i.reg_name(ops[0].mem.index)))
        elif name[0] == "j":
            if name in ("jp", "jnp", "jo", "jno", "jecxz"):
                raise Unsupported(name)
            self.jump(b, name[1:])
        elif name == "push":
            if "save" not in note and "allocate" not in note:
                self.write(("push", note["to"]), self.pushed(i))
        elif name == "pop":
            if "save" in note:
                full = i.reg_name(ops[0].reg)
                self.write(full, self.raw("entry", v=full))
            elif (g := self.group(note["from"])):
                self.set(i.reg_name(ops[0].reg), self.slot(g, note["from"], 32))
            else:
                self.set(i.reg_name(ops[0].reg), self.defs[self.blk].get(("push", note["from"]), self.raw("undef", v="pop")))
        elif name in ("add", "sub", "mov") and ops[0].type == 1 and i.reg_name(ops[0].reg) == "esp":
            return
        elif name == "mov" and ops[1].type == 1 and i.reg_name(ops[1].reg) == "esp":
            self.assign(i, 0, self.raw("frame", v=note["esp"]))
        elif name == "mov":
            value = self.value(i, 1)
            self.assign(i, 0, value)
            if value.op == "load":
                self.loaded[b.key, i.address] = [value]
        elif name in ("movsx", "movzx"):
            w = ops[0].size * 8
            self.assign(i, 0, self.extend("sext" if name == "movsx" else "zext", self.value(i, 1), w))
        elif name == "lea":
            self.assign(i, 0, self.fit(self.address(i, 1), ops[0].size * 8))
        elif name in ("cmp", "test"):
            a, c = self.value(i, 0), self.value(i, 1)
            if name == "cmp":
                self.flags("cmp", a, c)
            else:
                same_operand = ops[0].type == ops[1].type == 1 and ops[0].reg == ops[1].reg
                self.flags("logic", a if same_operand else self.bin("and", a, c))
        elif name in ("add", "sub", "and", "or", "xor"):
            if name in ("xor", "sub") and ops[0].type == ops[1].type == 1 and ops[0].reg == ops[1].reg:
                r = self.c(0, ops[0].size * 8)
                self.flags("logic", r)
            else:
                a, c = self.value(i, 0), self.value(i, 1)
                r = self.bin(name, a, c)
                if name == "or" and wide.half_test(a, c) and self.options.get("halves"):
                    r = self.raw("or", a, c, v="halves")
                if name in ("add", "sub"):
                    self.flags(name, r, a, c)
                else:
                    self.flags("logic", r)
            self.assign(i, 0, r)
        elif name in ("inc", "dec"):
            a = self.value(i, 0)
            r = self.bin("add", a, self.c(1 if name == "inc" else -1, a.w))
            self.flags(*(("sub", r, a, self.c(1, a.w)) if name == "dec" else ("inc", r)))
            self.assign(i, 0, r)
        elif name == "neg":
            a = self.value(i, 0)
            r = self.neg(a)
            self.flags("neg", r, a)
            self.assign(i, 0, r)
        elif name == "not":
            self.assign(i, 0, self.not_(self.value(i, 0)))
        elif name in ("shl", "sal", "shr", "sar"):
            a = self.value(i, 0)
            count = self.value(i, 1) if len(ops) == 2 else self.c(1, 8)
            count = self.extend("zext", count) if count.op == "const" else count
            count = self.c(count.v, a.w) if count.op == "const" else count
            r = self.bin("shl" if name == "sal" else name, a, count)
            if count.op == "const" and 0 < count.v < a.w:          # the carry is the last bit shifted out
                out = self.bin("and", self.bin("shr", a, self.c(count.v - 1, a.w)), self.c(1, a.w)) if name[:2] != "sh" or name == "shr" else \
                    self.bin("shr", self.bin("shl", a, self.c(count.v - 1, a.w)), self.c(a.w - 1, a.w))
                self.flags("shifted", r, out)
            else:
                self.flags("logic" if count.op == "const" else "shift", r)
            self.assign(i, 0, r)
        elif name == "sbb" and self.read("flags").v == "strcmp":
            self.assign(i, 0, self.read("flags").a[0])          # sbb r, r / sbb r, -1
        elif name in ("sbb", "adc"):
            f = self.read("flags")
            carry = f.a[1] if name == "adc" and f.v == "shifted" and f.a[1].w == ops[0].size * 8 else \
                self.raw("bool", self.condition("b"), v=("byte sbb" if ops[0].size == 1 else "sbb") if name == "sbb" else None, w=ops[0].size * 8)
            if name == "sbb" and ops[0].type == ops[1].type == 1 and ops[0].reg == ops[1].reg:
                self.flags("same carry", self.neg(carry), self.condition("b"))
                return self.assign(i, 0, self.neg(carry))
            else:
                r = self.bin(name[:0] + ("sub" if name == "sbb" else "add"), self.value(i, 0), self.value(i, 1))
                r = self.bin("sub" if name == "sbb" else "add", r, carry)
            self.flags("carry", r)
            self.assign(i, 0, r)
        elif name.startswith("set"):
            alone = ops[0].type == 1 and not is_const(self.trunc(self.bin("shr", self.reg(PARTS[i.reg_name(ops[0].reg)][0]), self.c(8)), 16), 0)
            self.assign(i, 0, self.raw("bool", self.condition(name[3:]), v="byte alone" if alone else "byte", w=8))
        elif name in ("cdq", "cwde", "cwd", "cdqe"):
            if name == "cdq":
                self.write("edx", self.raw("sar", self.reg("eax"), self.c(31)))
            elif name == "cwde":
                self.write("eax", self.extend("sext", self.reg("ax")))
            else:
                self.set("dx", self.raw("sar", self.reg("ax"), self.c(15, 16), w=16))
        elif name == "cbw":
            self.set("ax", self.extend("sext", self.reg("al"), 16))
        elif name in ("imul", "mul"):
            self.multiply(i, name, ops)
        elif name in ("idiv", "div"):
            self.divide(i, name)
        elif name == "call":
            self.call(i, note)
        elif name == "xchg":
            a, c = self.value(i, 0), self.value(i, 1)
            self.assign(i, 0, c)
            self.assign(i, 1, a)
        elif "stos" in name or "movs" in name or "scas" in name or "cmps" in name:
            self.string(name)
        else:
            raise Unsupported(f"instruction {name}")

    def pushed(self, i) -> Node:
        op = i.operands[0]
        if op.type == 1 and i.reg_name(op.reg) == "esp":
            raise Unsupported("push esp")
        value = self.value(i, 0)
        if value.w != 32:
            if value.op != "const":
                raise Unsupported("narrow push")
            value = self.c(signed(value.v, value.w))
        return value if value.op != "const" else self.c(value.v)

    def multiply(self, i, name, ops) -> None:
        if len(ops) > 1:
            a, c = (self.value(i, 0), self.value(i, 1)) if len(ops) == 2 else (self.value(i, 1), self.value(i, 2))
            r = self.bin("mul", a, self.fit(c, a.w))
            self.flags("mul", r)
            return self.assign(i, 0, r)
        a, c = self.reg({1: "al", 2: "ax", 4: "eax"}[ops[0].size]), self.value(i, 0)
        if a.w == 8:
            op = "sext" if name == "imul" else "zext"
            return self.set("ax", self.bin("mul", self.extend(op, a, 16), self.extend(op, c, 16)))
        if a.w != 32:
            raise Unsupported("16-bit multiplication")
        if a.op == "const":
            a, c = c, a
        self.write("eax", self.bin("mul", a, c))
        self.write("edx", self.raw("smulhi" if name == "imul" else "umulhi", a, c))
        self.flags("mul", self.read("eax"))

    def divide(self, i, name) -> None:
        d = self.value(i, 0)
        if d.w == 8:
            raise Unsupported("8-bit division")
        w, low, high = d.w, "eax" if d.w == 32 else "ax", "edx" if d.w == 32 else "dx"
        x, top = self.reg(low), self.reg(high)
        if name == "idiv":
            if not (top.op == "sar" and is_const(top.a[1], w - 1) and top.a[0] is x) and not (top.op == x.op == "const"):
                raise Unsupported("64-bit division")
        elif not is_const(top, 0):
            raise Unsupported("64-bit division")
        kind = "s" if name == "idiv" else "u"
        self.set(low, self.raw(kind + "div", x, d, w=w))
        self.set(high, self.raw(kind + "mod", x, d, w=w))

    def string(self, name) -> None:
        rep, base = " " in name, name.split()[-1]
        w = {"b": 8, "w": 16, "d": 32}[base[-1]]
        dst = self.read("edi")
        if "scas" in base:
            if not name.startswith("repne") or w != 8:
                raise Unsupported("string scan")
            self.ones.append((self.read("ecx"), self.blk, "string scan"))
            self.zeros.append((self.reg("al"), self.blk, "string scan"))
            size = self.bin("add", self.raw("strlen", dst), self.c(1))
            self.write("edi", self.bin("add", dst, size))
            self.write("ecx", self.not_(size))
            self.flags("scan", size)
            return
        count = self.bin("mul", self.read("ecx"), self.c(w // 8)) if rep else self.c(w // 8)
        if "cmps" in base:
            if name.split()[0] not in ("repe", "repz", "rep"):
                raise Unsupported("comparison of one place")
            self.flags("strcmp", self.raw("memcmp", self.read("esi"), dst, count))
            for r in ("esi", "edi", "ecx"):
                self.write(r, self.raw("undef", v=r))
            return
        if "stos" in base:
            self.effects.append(Effect("set", [dst, self.trunc(self.read("eax"), w), count], self.pos, w))
        else:
            src = self.read("esi")
            self.effects.append(Effect("copy", [dst, src, count], self.pos, w, target="rep" if rep else "movs"))
            self.write("esi", self.bin("add", src, count))
        self.write("edi", self.bin("add", dst, count))
        if rep:
            self.write("ecx", self.c(0))

    def call(self, i, note) -> None:
        if "chkstk" in note or x87.call(self, note):
            return
        target, args, types, offsets = note["target"], [], [], note["args"]
        if self.flow.x87:
            args, types, offsets = x87.arguments(self, offsets, signatures()[target[1]].args if target[0] == "fn" else None)
        else:
            args = [self.read(("push", off)) for off in offsets]
        e = Effect("call", args, self.pos, target=target, cleanup="callee" if note["pops"] else "caller",
                   pushes=[self.written.get((self.blk, ("push", off)), 0) for off in offsets], types=types)
        ecx, edx = self.read("ecx"), self.read("edx")
        if target[0] == "fn":
            sig = signatures()[target[1]]
            if sig.edx and sig.ecx:
                e.this, e.edx = ecx, edx
            elif sig.ecx and (sig.pops or ecx.op != "undef") or sig.pops and target[1] < importer.RUNTIME and self.fresh(ecx) or not sig.args and not args and note.get("object"):
                e.this = ecx
        elif target[0] == "pointer":
            pointer = self.value(i, 0)
            e.target = ("pointer", pointer)
            if pointer.op == "load" and pointer.a[0].op in ("load", "add"):
                table = pointer.a[0]
                slot = 0
                if table.op == "add" and table.a[1].op == "const":
                    table, slot = table.a[0], table.a[1].v
                if table.op == "load" and same(table.a[0], ecx):
                    e.target, e.this = ("virtual", slot, pointer), ecx
        e.result = self.raw("result", v=e, w=80 if "float" in note else 32)
        self.effects.append(e)
        self.write(("st", 0) if "float" in note else "eax", e.result)
        self.write("ecx", self.raw("undef", v="ecx"))
        self.write("edx", self.raw("high", v=e))
        self.write("flags", self.raw("undef", v="flags"))

    def fresh(self, ecx: Node) -> bool:
        """Was ecx loaded in this block after the last call, with nothing else reading it since?"""
        return "ecx" in self.defs[self.blk] and ecx.op != "undef"


# --- demand, narrowing and clean-up ----------------------------------------------------------------------------------

NARROW = {"s8": 8, "u8": 8, "s16": 16, "u16": 16}


def class_lengths(lengths: dict, whole: set, built: set, sizes: dict, taken: set, reached: dict, last_field) -> None:
    """The lengths of the objects of an unknown class (`whole`), added to those a call states: more fields may follow the dates in it."""
    for slot in sorted(whole - set(lengths), reverse=True):     # the last one first: where it ends decides about those in front of it
        if slot in built:                                   # it begins with a date, or is nothing but one
            until, end = min([o for o in taken | set(sizes) if o > slot], default=-12), slot + sizes[slot]
        else:
            until = min([o for o in taken | whole if o > slot and (o not in built or o in whole)], default=-12)
            end = max([o + s for o, s in sizes.items() if slot <= o < until])
        touched = slot + reached.get(slot, 0)       # by a function that gets the object: its fields may be objects known by themselves
        if touched > -12 or any(o < touched < o + s for o, s in (sizes | lengths).items() if o != slot):
            touched = 0                             # past the variables, or into the middle of another object: this says nothing
        longer = last_field(end, until)
        if longer > end or slot + sizes[slot] < touched < 0:
            lengths[slot] = max(longer if longer > end else touched, touched or longer) - slot


class Rebuilder(Maker):
    """Rebuilds the graph with every value only as wide as its uses need, simplifying again now that joins are known."""

    def __init__(self, builder: Builder, ret: str, param_types: list | None):
        self.b, self.find = builder, builder.find
        self.ret = {"void": 0, "s8": 8, "u8": 8, "s16": 16, "u16": 16}.get(ret, 32)
        self.demand: dict = {}
        self.memo: dict = {}
        self.wide: set = set()
        self.half = False

    def too_large(self, n: Node, w: int) -> bool:
        """Is it a constant, also one of several a condition chooses from, that no value of `w` bits can be, signed or not?"""
        n = self.find(n)
        values = [x for a in n.a if (x := self.find(a)).op == "const"] if n.op == "phi" else [n] if n.op == "const" else []
        return any(x.w == 32 and 1 << w <= x.v & 0xFFFFFFFF < (1 << 32) - (1 << w - 1) for x in values)

    def wide_arguments(self) -> set:
        """The parameters that must have 32 bits, whatever the signature says: (function, index)."""
        return {
            (e.target[1], k) for b in self.b.blocks for e in b.effects if e.kind == "call" and e.target[0] == "fn"
            for k, (a, t) in enumerate(zip(e.a, signatures()[e.target[1]].args or [])) if t in NARROW and self.too_large(a, NARROW[t])}

    def need(self, n: Node, w: int) -> None:
        n = self.find(n)
        w = n.w if n.w == 80 else min(w, n.w)
        if self.demand.get(n, 0) < w:
            self.demand[n] = w
            self.todo.append(n)

    def propagate(self) -> None:
        while self.todo:
            limits.tick()
            n = self.todo.pop()
            d, op = self.demand[n], n.op
            if op == "ins":
                shift, w = n.v, n.a[1].w
                if d > w or shift:
                    self.need(n.a[0], d)
                if d > shift:
                    self.need(n.a[1], w)
            elif op == "trunc":
                self.need(n.a[0], min(d, n.w))
            elif op in POLY:
                if op == "and" and n.a[1].op == "const":
                    bits = n.a[1].v.bit_length()
                    high = n.w == 32 and bits <= 16 and not n.a[1].v & 0xFF      # test ah, 32 is a test of the whole register
                    self.need(n.a[0], min(d, 32 if high else 8 if bits <= 8 else 16 if bits <= 16 else 32))
                else:
                    self.need(n.a[0], d)
                if len(n.a) > 1:
                    self.need(n.a[1], d)
            elif op == "phi":
                if d < n.w and not (d == 16 and self.half_filled(n)) and self.whole(n):
                    self.need(n, n.w)
                    continue
                for a in n.a:
                    self.need(a, d)
            elif op == "select":
                self.need(n.a[0], 1)
                self.need(n.a[1], d)
                self.need(n.a[2], d)
            elif op == "bool":
                self.need(n.a[0], 1)
            else:
                for a in n.a:
                    self.need(a, a.w)
            if not self.todo:
                self.one_counter()

    def one_counter(self) -> None:
        """A counter of which one part of the function uses all 32 bits is the same variable where another uses only 16."""
        for n in [n for n, d in self.demand.items() if n.op == "phi" and d < n.w == 32]:
            if any(a.op in ("add", "sub") and a.a[1].op == "const" and self.demand.get(a, 0) == 32 for a in map(self.find, n.a)) and not self.half_filled(n):
                self.need(n, 32)

    def half_filled(self, phi: Node) -> bool:
        """`mov ax, [x]` fills a variable of 16 bits. It gets its numbers with `mov eax, 20` all the same."""
        seen, todo = {phi}, [phi]
        while todo:
            for a in map(self.find, todo.pop().a):
                if a.op == "ins" and not a.v and a.a[1].w == 16:
                    return True
                if a.op == "phi" and a not in seen:
                    seen.add(a)
                    todo.append(a)
        return False

    def whole(self, phi: Node) -> bool:
        """A variable filled by a load wider than its uses is that wide itself; a narrow one would narrow the load.
        So is one that gets a number with `mov eax, 20`: a narrow one gets it with `mov al, 20`. With 16 bits the compiler writes
        `mov eax, 20`, too: `half` takes that for no sign of the width."""
        if not (self.half and self.demand[phi] == 16) and any(a.op == "const" and a.v and a.w == phi.w == 32 for a in map(self.find, phi.a)):
            return True
        loads, seen, todo = 0, {phi}, [phi]
        while todo:
            for a in map(self.find, todo.pop().a):
                if a.op == "phi" and a not in seen:
                    seen.add(a)
                    todo.append(a)
                elif a.op == "load" and a.w == phi.w:
                    loads += 1
                elif a.op not in ("const", "phi"):
                    return False
        return loads > 0

    def run(self) -> None:
        self.todo, self.wide = [], self.wide_arguments()
        for b in self.b.blocks:
            if b.term[0] == "ret" and self.ret:
                b.wide = self.ret < 32 and self.find(b.term[1]).op == "const"
            for e in b.effects:
                types = []
                if e.kind == "call" and e.target[0] == "fn":
                    types = signatures()[e.target[1]].args or []
                for k, a in enumerate(e.a):
                    w = a.w
                    if e.kind == "call":
                        t = types[k] if k < len(types) and (e.target[1], k) not in self.wide else "s32"
                        w = NARROW.get(t, 32)
                        if t in ("u8", "u16") and self.find(a).op == "const" and self.find(a).v >> 31:
                            e.negative.add(k)
                        if garbage(self.find(a)):
                            w = garbage(self.find(a))
                    self.need(a, w)
                    e.w = e.w
                for x in (e.this, e.edx):
                    if x is not None:
                        self.need(x, 32)
                if e.kind == "call" and e.target[0] in ("pointer", "virtual"):
                    self.need(e.target[-1], 32)
            if b.term[0] in ("br", "switch"):
                self.need(b.term[1], b.term[1].w)
            elif b.term[0] == "ret" and self.ret:
                self.need(b.term[1], self.ret)
        self.propagate()
        for b in self.b.blocks:
            for e in b.effects:
                e.a = [self.get(a) for a in e.a]
                e.this = e.this and self.get(e.this)
                e.edx = e.edx and self.get(e.edx)
                if e.kind == "call" and e.target[0] in ("pointer", "virtual"):
                    e.target = (*e.target[:-1], self.get(e.target[-1]))
                e.result = self.memo.get(e.result) if e.result is not None else None
            if b.term[0] in ("br", "switch"):
                b.term = (b.term[0], self.get(b.term[1]))
            elif b.term[0] == "ret":
                b.term = ("ret", self.get(b.term[1]) if self.ret else None)
        for b in self.b.blocks:
            for e in b.effects:
                if e.kind == "call":
                    e.result = next((n for o, n in self.memo.items() if o.op == "result" and o.v is e), None)

    def get(self, n: Node) -> Node:
        n = self.find(n)
        if n in self.memo:
            return self.memo[n]
        stack = [n]
        while stack:
            limits.tick()
            at = stack[-1]
            if at in self.memo:
                stack.pop()
                continue
            if at.op == "phi":
                self.memo[at] = Node("phi", (), at.v, self.demand[at], at.pos, at.blk)
                stack.pop()
                self.fill.append(at)
                continue
            missing = [a for a in map(self.find, self.wanted(at)) if a not in self.memo]
            if missing:
                stack += missing
                continue
            self.pos, self.blk = at.pos, at.blk
            self.memo[at] = self.make(at)
            stack.pop()
        if not self.filling:
            self.filling = True
            while self.fill:
                phi = self.fill.pop()
                w = self.demand[phi]
                self.memo[phi].a = [self.at(a, w) for a in phi.a]
            self.filling = False
        return self.memo[n]

    filling = False

    @functools.cached_property
    def fill(self) -> list:
        return []

    def at(self, a: Node, w: int) -> Node:
        a = self.find(a)
        node = self.get(a)
        self.pos, self.blk = a.pos, a.blk
        return self.fit(node, w)

    def wanted(self, n: Node) -> list:
        if n.op == "ins":
            d = self.demand[n]
            return [n.a[1]] * (d > n.v) + [n.a[0]] * (d > n.a[1].w or n.v > 0)
        return n.a

    def make(self, n: Node) -> Node:
        d, op = self.demand.get(n, n.w), n.op
        a = [self.memo[self.find(x)] for x in self.wanted(n)]
        if (new := x87.rebuild(self, n, a)) is not None:
            return self.fit(new, d)
        if op == "ins":
            if d <= n.a[1].w and not n.v:
                return self.fit(a[0], d)
            if d <= n.v:
                return self.fit(a[0], d)
            old, value = self.fit_wide(a[1], d), a[0]
            if n.v == 8 and d == 16:
                return self.bin("or", self.extend("zext", self.trunc(old, 8), 16), self.bin("mul", self.extend("zext", value, 16), self.c(256, 16)))
            r = self.ins(old, value, n.v)
            r.w = d if r.op == "ins" else r.w
            return self.fit(r, d)
        if op == "trunc":
            return self.fit(a[0], d)
        if op in ("sext", "zext"):
            return self.fit(self.extend(op, self.fit(a[0], n.a[0].w), n.w), d)
        if n.v == "halves":
            return self.fit(self.raw("or", *(self.fit(x, 32) for x in a), v=n.v), d)
        if op in ("add", "sub", "mul", "or", "xor", "and"):
            if op == "and" and a[0].w < d:
                return self.fit(self.extend("zext", self.bin(op, a[0], self.fit(a[1], a[0].w))), d)
            if n.v == "counted down":
                return self.raw(op, self.fit(a[0], d), self.fit(a[1], d), v=n.v, w=d)
            r = self.bin(op, self.fit(a[0], d), self.fit(a[1], d))
            if op == "and" and n.w == 8 and r.op == "and":
                r.v = "byte"
            return r
        if op in ("shr", "sar"):
            return self.fit(self.bin(op, a[0], a[1]), d)
        if op in ("neg", "not"):
            return (self.neg if op == "neg" else self.not_)(self.fit(a[0], d))
        if op in NOT:
            return self.compare(op, *(self.fit(x, n.v) for x in a))
        if op == "bool":
            return self.raw("bool", a[0], v=n.v, w=d)
        if op == "select":
            return self.raw("select", a[0], self.fit(a[1], d), self.fit(a[2], d), v=n.v, w=d)
        if op == "const":
            return self.c(n.v, n.w) if n.w == 1 else self.c(n.v, d)
        if op in WHOLE and d < n.w:
            return self.trunc(self.raw(op, *(self.fit(x, y.w) for x, y in zip(a, n.a)), v=n.v, w=n.w), d)     # one narrow value for all uses
        if op in ("param", "result", "undef"):
            return self.raw(op, v=n.v, w=d)
        return self.raw(op, *(self.fit(x, y.w) for x, y in zip(a, n.a)), v=n.v, w=n.w)

    def fit_wide(self, n: Node, w: int) -> Node:
        return self.fit(n, w)

    def c(self, value, w=32) -> Node:
        return Node("const", (), value & (1 if w == 1 else MASK[w]), w, self.pos, self.blk)


def garbage(n: Node) -> int:
    """Width of the meaningful part of a pushed register whose upper part is left over, 0 if all of it counts."""
    widths, seen, todo = [], {n}, [n]
    while todo:
        n = todo.pop()
        if n.op == "phi" and n.a:
            todo += [a for a in n.a if a not in seen]
            seen.update(n.a)
        elif n.op == "ins" and n.v == 0 and n.a[0].op != "const" and n.a[1].w < 32:
            widths.append(n.a[1].w)
        else:
            return 0
    return max(widths, default=0)


class Unwritten(Exception):
    """Bytes of a stack slot are needed that the function never wrote: the slot is memory, no variable."""


def lift(va: int, ret: str | None = None, split_returns: bool | None = None, options: dict | None = None) -> Graph:
    options = {**(options or {}), "memory": set(), "apart": set()}
    halves = True
    while True:
        try:
            return lifted(va, ret, split_returns, options, halves)
        except LeftOver:
            if not halves:
                raise
            halves = False
        except Unwritten as e:
            options["memory"] |= e.args[0]
        except Apart as e:
            options["apart"].add(e.args[0])


def lifted(va: int, ret: str | None, split_returns: bool | None, options: dict | None, join_halves: bool) -> Graph:
    sig = signatures()[va]
    ret = ret or sig.ret
    if ret == "u64" or ret == "s64" and not join_halves:
        raise Unsupported("64-bit result")
    options = {**(options or {}), "ret": ret, "halves": join_halves}
    split = ret != "void" if split_returns is None else split_returns
    flow = explore(va, split, options.get("apart", ()))
    returns = any("ret" in b.term and x87.left(flow.notes[b.key, b.insns[-1].address]) for b in flow.blocks.values())
    ret = (ret if ret in ("float", "double") else sig.ret if sig.ret in ("float", "double") else "double") if returns else \
        "s32" if ret in ("float", "double") else ret
    b = Builder(flow, options or {})
    b.build()
    if any(p.v == "flags" for p in ()):
        raise Unsupported("flags")
    r = Rebuilder(b, "void" if ret == "s64" else ret, sig.args)
    r.half = bool((options or {}).get("half"))
    r.run()
    known_states(b.blocks)
    merged_divisions(b.blocks, r)
    for block in b.blocks:
        block.effects = strings(block.effects, r)
    halves = wide.settle(b.blocks, r, join_halves)
    pass_on_whole(b.blocks)
    compare_dates(b.blocks, r)
    find_switches(b.blocks, r)
    if b.placed:
        separate_objects(b)
    merge_equal_phis(b.blocks)
    if not (options or {}).get("kept"):
        read_in_place(b.blocks)
        recompute(b.blocks)
        if not (options or {}).get("once"):
            read_again(b.blocks)
    if (options or {}).get("index"):
        index_loops(b.blocks)
    x87.settle(b)
    b.fparams.update(halves)
    nodes = reachable(b.blocks)
    if unwritten := {n.v[1] for n in nodes if n.op == "undef" and isinstance(n.v, tuple)} & b.parts:
        raise Unwritten(unwritten)
    params: dict = {}
    for n in nodes:
        if n.op == "param":
            params[n.v] = max(params.get(n.v, 0), n.w)
    for n in nodes:
        if n.op == "param":
            n.w = params[n.v] if n.w == params[n.v] else n.w
    direct = {id(a) for n in nodes if n.op != "phi" for a in n.a} | {id(n) for n in roots(b.blocks)}
    for n in nodes:
        if n.op == "entry" and n.v in CALLEE_SAVED and id(n) not in direct:         # a variable that is not set on every way
            n.op = "undef"
    entries = {n.v for n in nodes if n.op == "entry"}
    if entries - {"ecx", "edx"}:
        raise Unsupported("reads registers its caller set: " + " ".join(sorted(entries - {"ecx", "edx"})))
    this = "ecx" in entries or sig.ecx or sig.pops > 0 and va < importer.RUNTIME    # a function that cleans up its arguments is a member
    return Graph(va, b.blocks, params, b.objects, this, "edx" in entries, ret, b.placed if flow.frame else None, b.written, b.fparams, b.changed, r.wide)


def known_states(blocks) -> None:
    """The state of an exception frame is a number, also where the compiler takes it from a register that holds it at that moment."""

    def proved(n, before: int, to: int) -> int | None:
        """The number that the jump from one block to the other found this value equal to."""
        t = blocks[before].term
        if t[0] == "br" and blocks[before].succs[0] != blocks[before].succs[1] and t[1].op in ("eq", "ne") and t[1].a[1].op == "const" and \
                same(t[1].a[0], n) and to == blocks[before].succs[t[1].op == "ne"]:
            return t[1].a[1].v
        return None

    def values(n, k: int, seen: set) -> set:
        """All numbers it can be in this block; None stands for one that is not known."""
        limits.tick()
        if n.op == "const":
            return {n.v}
        if n.op == "trunc":
            return {v if v is None else v & MASK[n.w] for v in values(n.a[0], k, seen)}
        at, been = k, set()
        while at not in been and len(blocks[at].preds) == 1:
            been.add(at)
            before = blocks[at].preds[0]
            if (v := proved(n, before, at)) is not None:
                return {v}
            at = before
        if n.op != "phi":
            return {None}
        if n.id in seen:
            return set()
        seen.add(n.id)
        out: set = set()
        for before, x in zip(blocks[n.blk].preds, n.a):
            v = proved(x, before, n.blk) if x.op != "const" else None
            out |= values(x, before, seen) if v is None else {v}
        return out

    for k, b in enumerate(blocks):
        for e in b.effects:
            if e.kind == "state" and e.a[0].op != "const":
                found = values(e.a[0], k, set())
                if len(found) == 1 and None not in found:
                    e.a[0] = Node("const", (), found.pop(), e.a[0].w, e.pos, k)


def pass_on_whole(blocks) -> None:
    """A 64-bit result pushed as edx and eax for the next call is one argument."""
    uses = Counter(id(a) for n in reachable(blocks) for a in n.a)
    for b in blocks:
        for e in b.effects:
            uses.update(id(a) for a in (*e.a, e.this, e.edx) if a is not None)
        if len(b.term) > 1 and b.term[1] is not None:
            uses[id(b.term[1])] += 1
    for b in blocks:
        for e in b.effects:
            for k in range(len(e.a) - 1, 0, -1) if e.kind == "call" else ():
                low, high = e.a[k - 1], e.a[k]
                if low.op == "result" and high.op == "high" and low.v is high.v and uses[id(low)] == uses[id(high)] == 1:
                    low.w, low.v.result = 64, low
                    del e.a[k]


APART = -0x100000       # from here down: places of our own, for objects that take turns at one place of the original's stack


def how_used(i, k: int) -> list[str]:
    """What an instruction does with its operand number `k`, which lies in memory."""
    if i.mnemonic.startswith(("fst", "fist")) and i.mnemonic != "fstcw" or k == 0 and i.mnemonic == "mov":
        return ["write"]
    only = i.mnemonic in ("cmp", "test", "push", "mul", "div", "idiv", "call", "jmp") or i.mnemonic[0] == "f" or i.mnemonic == "imul" and len(i.operands) == 1
    return ["read"] if k or only else ["read", "write"]


def separate_objects(b: Builder) -> None:
    """Every constructor call begins an object of its own, also where the compiler reuses the place of an earlier one.
    A use belongs to the constructor that reaches it; if several do, they fill the same object. Each word is followed for
    itself: a variable may lie in one of them when the object is gone, and what lies behind a date outlives it."""
    blocks, lowest = b.blocks, APART
    for place, size in list(b.placed.items()):
        inside = lambda n: n is not None and n.op == "frame" and place <= n.v < place + size  # noqa: E731
        words = tuple(range(0, max(size, 1), 4))
        begins: list[list] = [[] for _ in blocks]       # (position, words)
        alone: set = set()              # stores of one value: a variable kept in the place of an object that is gone
        pairs: list = []                # stores of two words after each other: a copy of an object
        for n, block in enumerate(blocks):
            for e in block.effects:
                if e.kind == "call" and e.target[0] == "fn":
                    receiver = e.a[0] if e.target[1] in eh.RETURN_DATE and e.a else e.this if e.target[1] in eh.CONSTRUCTORS else None
                    if receiver is not None and receiver.op == "frame" and receiver.v == place:
                        begins[n].append((e.pos, words))
                elif e.kind == "store" and inside(e.a[0]):
                    at = e.a[0].v - place
                    if size == 8 and (e.w == 32 and at in words or e.w == 64 and not at):
                        mine = (at,) if e.w == 32 else words
                        if alone and begins[n] and (n, begins[n][-1][0]) in alone and e.w == 32 and begins[n][-1][1] == (4 - at,):
                            pairs.append(((n, begins[n][-1][0]), (n, e.pos)))
                        begins[n].append((e.pos, mine))
                        alone.add((n, e.pos))
                    elif size != 8 and e.w == 32 and not at:
                        begins[n].append((e.pos, (0,)))
                        if size > 4 and not any(x.kind == "store" and x.a[0].op == "frame" and x.a[0].v == place + 4 for x in block.effects):
                            alone.add((n, e.pos))
        if sum(map(len, begins)) < 2:
            continue
        reach: dict = {w: [set() for _ in blocks] for w in words}
        for w in words:
            last = [next((p for p, mine in reversed(row) if w in mine), None) for row in begins]
            reach[w][0] = {None}
            changed = True
            while changed:
                changed = False
                for n, block in enumerate(blocks):
                    out = {(n, last[n])} if last[n] is not None else reach[w][n]
                    for t in block.succs:
                        if not out <= reach[w][t]:
                            reach[w][t] |= out
                            changed = True
        group: dict = {}

        def find(x):
            while group.setdefault(x, x) != x:
                x = group[x]
            return x

        def at(blk: int, pos: int, touched):
            found: set = set()
            for w in touched:
                before = [p for p, mine in begins[blk] if p <= pos and w in mine]
                found |= {(blk, before[-1])} if before else reach[w][blk]
            first, *others = sorted(found, key=str) or [None]
            for other in others:
                group[find(other)] = find(first)
            return find(first)

        def touched(user, k, a) -> tuple:
            """The words that a load or a store uses; whoever gets the address uses all."""
            if isinstance(user, Node) and user.op == "load" or isinstance(user, Effect) and user.kind == "store" and k == 0:
                return tuple(w for w in words if w < a.v - place + user.w // 8 and a.v - place < w + 4) or words
            return words

        users = [(n, k, a, n.blk, n.pos) for n in reachable(blocks) if n.op != "phi" for k, a in enumerate(n.a) if inside(a)]
        users += [(n, k, a, p, blocks[p].end) for n in reachable(blocks) if n.op == "phi" for k, (a, p) in enumerate(zip(n.a, blocks[n.blk].preds)) if inside(a)]
        for n, block in enumerate(blocks):
            for e in block.effects:
                users += [(e, k, a, n, e.pos) for k, a in enumerate(e.a) if inside(a)]
                if inside(e.this):
                    users.append((e, "this", e.this, n, e.pos))
        users = [(user, k, a, blk, pos, touched(user, k, a)) for user, k, a, blk, pos in users]
        for one, other in pairs:
            group[find(other)] = find(one)
        for _, _, _, blk, pos, mine in users:
            at(blk, pos, mine)
        places = {at(blk, pos, mine): None for _, _, _, blk, pos, mine in users}
        copied = {find(one) for one, _ in pairs}
        plain = {who for who in places if who not in copied and all(x in alone for x in group if x is not None and find(x) == who) and None not in
                 [x for x in group if find(x) == who]}
        value = lambda user, k: isinstance(user, Node) and user.op == "load" or isinstance(user, Effect) and user.kind == "store" and k == 0  # noqa: E731
        plain -= {at(blk, pos, mine) for user, k, a, blk, pos, mine in users if not value(user, k) or user.w not in (32, 64) or
                  (a.v - place not in words if size == 8 else a.v != place or user.w != 32)}
        built = {who for who in places if any(x is not None and x not in alone and find(x) == who for x in group)} | copied & places.keys()
        used: dict = {}
        for *_, blk, pos, mine in users:
            used.setdefault(at(blk, pos, mine), set()).update(mine)
        rest = sorted(places, key=lambda who: who not in built)
        for who in rest[1:]:
            lowest -= size + 3 & ~3
            places[who] = lowest - (min(used[who]) if who in plain else 0)
            b.objects[lowest] = (4 * len(used[who]) if size == 8 else 4) if who in plain else size
            if who in built or not built:
                b.placed[lowest] = size
        for user, k, a, blk, pos, mine in users:
            if (new := places[at(blk, pos, mine)]) is not None:
                node = Node("frame", (), new + a.v - place, 32, a.pos, a.blk)
                if k == "this":
                    user.this = node
                else:
                    user.a[k] = node


def compare_dates(blocks, make: Maker) -> None:
    """The game's two inline comparisons of dates: the years decide, for equal years the days."""
    def ordered(b, wanted: str) -> tuple | None:
        """The two sides of the condition and where it goes if it is true or false."""
        if len(b.term) < 2 or b.term[0] != "br" or b.succs[0] == b.succs[1]:
            return None
        c, (true, false) = b.term[1], b.succs
        if c.op == NOT.get(wanted):
            true, false = false, true
        elif c.op != wanted:
            return None
        return *c.a, true, false

    def address(x: Node) -> tuple | None:
        """Where a 16-bit value was loaded from."""
        high = 0
        while x.op in ("trunc", "sext", "zext"):
            x = x.a[0]
        if x.op == "shr" and is_const(x.a[1], 16):
            x, high = x.a[0], 2
        return (*linear(x.a[0])[:1], linear(x.a[0])[1] + high, x.a[0], high) if x.op == "load" and x.w >= 16 else None

    def copied(day: Node, year: tuple) -> tuple | None:
        while day.op in ("trunc", "sext", "zext"):
            day = day.a[0]
        for b in blocks:
            for e in b.effects:
                if e.kind == "store" and e.w == 32 and e.a[1] is day and linear(e.a[0]) == (year[0], year[1] - 2):
                    return *linear(e.a[0]), e.a[0], 0
        return None

    def same_dates(*sides) -> list | None:
        """Where the years, the years again and the days were loaded from, if they are parts of the same two dates."""
        places = [address(v) for v in sides]
        for k in (0, 1):    # the day comes from the register that was just copied to the date's place
            if places[k] and (not places[4 + k] or places[4 + k][0] != places[k][0]):
                places[4 + k] = copied(sides[4 + k], places[k]) or places[4 + k]
        if None in places or places[0][:2] != places[2][:2] or places[1][:2] != places[3][:2] or \
                any(day[0] != year[0] or day[1] + 2 != year[1] for year, day in zip(places[:2], places[4:])):
            return None
        return places

    def one_way(source: int, old: int, new: int) -> bool:
        """Lets `source` go to `new` instead of `old` where that is the same: a block that only leads there or ends just like it"""
        a, b = blocks[old], blocks[new]
        phis = [p for p in reachable(blocks) if p.op == "phi" and p.blk in (old, new, *a.succs)]
        if a.effects or old == new or any(p.blk == old for p in phis):
            return False
        ends = a.term[0] == b.term[0] == "ret" and not b.effects and (a.term[1:] == b.term[1:] or None not in a.term + b.term and same(a.term[1], b.term[1]))
        if a.term[0] == "jmp" and a.succs == [new]:
            for p in phis:
                p.a.append(p.a[b.preds.index(old)])
        elif not ends or any(p.blk == new for p in phis):
            return False
        blocks[source].succs[blocks[source].succs.index(old)] = new
        b.preds.append(source)
        a.preds.remove(source)
        if not a.preds:
            for k in a.succs:
                for p in phis:
                    if p.blk == k:
                        del p.a[blocks[k].preds.index(old)]
                blocks[k].preds.remove(old)
            a.term, a.succs = ("stop",), []
        return True

    def call(n: int, name: str, places: list) -> Effect:
        make.blk, make.pos = n, blocks[n].end - 1
        sides = [make.bin("sub", p[2], make.c(p[3])) if p[3] else p[2] for p in places[4:]]
        e = Effect("call", sides, make.pos, target=("inline", name))
        e.result = make.raw("result", v=e)
        blocks[n].effects.append(e)
        return e

    def kept(n: int, middle: int, true: int, false: int, end: int, x, y, again, name: str, last: str) -> bool:
        """The answer stays in a register: 1, 0 or what the days say come together in one block (008e8c40)."""
        parts = (true, false, end)
        join = blocks[end].succs[0] if len(blocks[end].succs) == 1 else None
        if join is None or len(set(parts)) < 3 or any(blocks[k].succs != [join] or blocks[k].effects for k in parts) or \
                [blocks[k].preds for k in parts] != [[n], [middle], [middle]]:
            return False
        at = [blocks[join].preds.index(k) for k in parts]
        phis = [p for p in reachable(blocks) if p.op == "phi" and p.blk == join]
        found = [p for p in phis if is_const(p.a[at[0]], 1) and is_const(p.a[at[1]], 0) and p.a[at[2]].op == "bool" and p.a[at[2]].a[0].op == last]
        if len(found) != 1 or any(not (same(p.a[at[0]], p.a[at[1]]) and same(p.a[at[0]], p.a[at[2]])) for p in phis if p is not found[0]):
            return False
        places = same_dates(x, y, *again, *found[0].a[at[2]].a[0].a)
        if not places:
            return False
        e, answer = call(n, name, places), found[0]
        e.kept = True
        answer.a[at[0]] = make.trunc(e.result, answer.w) if answer.w < 32 else e.result
        for k in sorted(at[1:], reverse=True):
            del blocks[join].preds[k]
            for p in phis:
                del p.a[k]
        blocks[join].preds[blocks[join].preds.index(true)] = n
        blocks[n].term, blocks[n].succs = ("jmp",), [join]
        for gone in (middle, *parts):
            blocks[gone].term, blocks[gone].succs, blocks[gone].preds = ("stop",), [], []
        for v in reachable(blocks):     # loaded for the comparison, and used again behind it
            if v.blk in (middle, *parts):
                v.blk, v.pos = n, blocks[n].end - 1
        if len(blocks[join].preds) == 1:
            substitute(blocks, {p: p.a[0] for p in phis})
        return True

    for n, b in enumerate(blocks):
        for name, first, second, last in (("date_later", "ugt", "ult", "sgt"), ("date_earlier", "ult", "ugt", "slt")):
            if not (one := ordered(b, first)):
                continue
            x, y, true, middle = one
            if blocks[middle].preds != [n] or blocks[middle].effects or not (two := ordered(blocks[middle], second)):
                continue
            false, end = two[2:]
            if kept(n, middle, true, false, end, x, y, two[:2], name, last):
                break
            if blocks[end].preds != [middle] or blocks[end].effects or not (three := ordered(blocks[end], last)):
                continue
            # the days may leave through an end of their own that is equal to the one of the years
            if three[2] != true:
                if one_way(n, true, three[2]):
                    true = three[2]
                else:
                    one_way(end, three[2], true)
            if three[3] != false:
                if one_way(middle, false, three[3]):
                    false = three[3]
                else:
                    one_way(end, three[3], false)
            if blocks[end].succs[0] == blocks[end].succs[1] or ordered(blocks[end], last)[2:] != (true, false):
                continue
            if true == false or not (places := same_dates(x, y, *two[:2], *three[:2])):
                continue
            t, f = blocks[true], blocks[false]
            phis = [p for p in reachable(blocks) if p.op == "phi" and p.blk in (true, false)]
            keep = {true: (n, end), false: (middle, end)}
            if any(not same(p.a[blocks[p.blk].preds.index(keep[p.blk][0])], p.a[blocks[p.blk].preds.index(end)]) for p in phis):
                continue
            for p in phis:
                del p.a[blocks[p.blk].preds.index(end)]
            t.preds.remove(end)
            f.preds.remove(end)
            f.preds[f.preds.index(middle)] = n
            e = call(n, name, places)
            jumps = blocks[end].succs[0] == true
            b.term, b.succs = ("br", make.compare("ne" if jumps else "eq", e.result, make.c(0))), [true, false] if jumps else [false, true]
            for x in reachable(blocks):     # loaded for the comparison, and used again behind it
                if x.blk in (middle, end):
                    x.blk, x.pos = n, b.end - 1
            for gone in (middle, end):
                blocks[gone].term, blocks[gone].succs, blocks[gone].preds = ("stop",), [], []
            break


def find_switches(blocks, make: Maker) -> None:
    """A switch with few cases counts its value down: `sub eax, 0; je; dec eax; je; sub eax, 6; je`. The tests become
    comparisons with the values of the cases, and the first block knows the others."""
    def test(b) -> tuple | None:
        """The value tested, the constant, and the block for another value."""
        c = b.term[1] if b.term and b.term[0] == "br" else None
        if c is None or c.op not in ("eq", "ne") or c.a[1].op != "const" or b.succs[0] == b.succs[1]:
            return None
        return c.a[0], signed(c.a[1].v, c.a[1].w), b.succs[c.op == "eq"]

    def narrow(x: Node) -> Node:
        while x.op in ("sext", "zext"):
            x = x.a[0]
        return x

    used = Counter(id(x) for x in roots(blocks))
    used.update(id(x) for node in reachable(blocks) for x in node.a)

    done: set = set()
    for n, b in enumerate(blocks):
        if n in done or not (head := test(b)):
            continue
        value, constant, other = head
        chain, whole, last = [(n, constant)], value, value
        while (following := blocks[other]).preds == [chain[-1][0]] and not following.effects and other not in done and (t := test(following)):
            x, constant, after = t
            if constant or x.op != "add" or x.a[1].op != "const" or not same(narrow(x.a[0]), narrow(last)):
                break
            if len(chain) == 1:
                whole = last if last.w == x.a[0].w else x.a[0]      # `last` knows what was counted up before
            last = x
            chain.append((other, None))
            other = after
        if len(chain) < 2:
            b.one_case = constant == 0 and value.op == "add" and value.a[1].op == "const" and used[id(value)] == 1      # sub eax, 2 / jne
            if not b.one_case:
                continue
        root, offset = (whole.a[0], signed(whole.a[1].v, whole.w)) if whole.op == "add" and whole.a[1].op == "const" else (whole, 0)
        make.blk = n
        for k, (at, constant) in enumerate(chain):
            block = blocks[at]
            if k:
                offset += signed(block.term[1].a[0].a[1].v, 32)
            make.pos = b.end - 1
            block.term = ("br", make.raw(block.term[1].op, root, make.c((constant or 0) - offset, root.w)))
            done.add(at)
        b.cases = [at for at, _ in chain[1:]]


def rings(nodes: list, after) -> list[set]:
    """The groups of nodes that can all be reached from each other, those they lead to first."""
    inside, number, low, stack, out = set(nodes), {}, {}, [], []
    for first in nodes:
        if first in number:
            continue
        number[first] = low[first] = len(number)
        stack.append(first)
        work = [(first, iter(after(first)))]
        while work:
            n, rest = work[-1]
            limits.tick()
            for m in rest:
                if m in inside and m not in number:
                    number[m] = low[m] = len(number)
                    stack.append(m)
                    work.append((m, iter(after(m))))
                    break
                if m in inside:
                    low[n] = min(low[n], number[m])
            else:
                work.pop()
                if work:
                    low[work[-1][0]] = min(low[work[-1][0]], low[n])
                if low[n] == number[n]:
                    ring = set()
                    while n not in ring:
                        ring.add(stack.pop())
                    out.append(ring)
                    inside -= ring
    return out


def merge_equal_phis(blocks) -> None:
    """Two registers that always hold the same value are one variable."""
    while True:
        groups, replaced = defaultdict(list), {}
        for n in reachable(blocks):
            if n.op == "phi":
                groups[n.blk, n.w, len(n.a)].append(n)
        for group in groups.values():
            group.sort(key=lambda n: n.id)
            for k, n in enumerate(group):
                for m in group[:k]:
                    if m not in replaced and all(x is y or x.op == y.op == "const" and x.v == y.v or x is n and y is m for x, y in zip(n.a, m.a)):
                        replaced[n] = m
                        break
        if not replaced:
            return
        substitute(blocks, replaced)


def holds(blocks, block: int, address: Node, x: Node, before: int = 1 << 30) -> bool:
    """At that place, or at the end of the block, the local still has the value x that was stored into it."""
    while True:
        for e in reversed(blocks[block].effects):
            if e.pos >= before:
                continue
            if e.kind != "store" or e.a[0].op != "frame":
                return False
            if e.a[0].v == address.v:
                return e.a[1] is x and e.w == x.w
            if e.a[0].v < address.v + x.w // 8 and address.v < e.a[0].v + e.w // 8:
                return False
        if len(blocks[block].preds) != 1:
            return False
        block, before = blocks[block].preds[0], 1 << 30


def read_in_place(blocks) -> None:
    """`f = open(...); if (f == 0)`: a variable whose address is used lies on the stack, but the compiler still knows
    what it just put there. Such a value is the variable itself, not a second one."""
    kept = {e.a[1]: e.a[0] for b in blocks for e in b.effects if e.kind == "store" and e.a[0].op == "frame" and e.a[1].op == "result" and e.w == e.a[1].w}
    if not kept:
        return
    places = defaultdict(list)          # value -> (block, position, how to put another in its place)
    for n in reachable(blocks):
        for k, a in enumerate(n.a):
            if a in kept:
                places[a].append((blocks[n.blk].preds[k], 1 << 30, n.a, k) if n.op == "phi" else (n.blk, n.pos, n.a, k))
    others = set()
    for at, b in enumerate(blocks):
        for e in b.effects:
            for k, a in enumerate(e.a):
                if a in kept and not (e.kind == "store" and k == 1 and e.a[0] is kept[a]):
                    places[a].append((at, e.pos, e.a, k))
            others |= {x for x in (e.this, e.edx, *(e.target if isinstance(e.target, tuple) else ())) if isinstance(x, Node)}
        others |= {x for x in b.term[1:] if isinstance(x, Node)}
    for x, address in kept.items():
        if x in others or not places[x] or not all(holds(blocks, at, address, x, pos) for at, pos, *_ in places[x]):
            continue
        for at, pos, where, k in places[x]:
            place = min(pos, blocks[at].end), at
            where[k] = Node("load", (in_place(address, *place),), None, x.w, *place)


def recompute(blocks) -> None:
    """A value that every path computes in the same way from the same variables is no variable of its own: the source
    has the expression where the value is used, and the compiler computes it once on each path."""
    def pure(n: Node) -> bool:
        return n.op in ("add", "sub", "mul", "shl", "sext", "zext") and all(x.op == "const" or x.op in ("param", "phi", "result", "load") or pure(x) for x in n.a) \
            and any(x.op != "const" for x in n.a)

    def at_the_end(x: Node, block: int) -> bool:
        return x.blk == block and all(e.pos < x.pos for e in blocks[block].effects)

    while True:
        dom, replaced = dominators(blocks), {}
        for n in reachable(blocks):
            if n.op != "phi" or n.w != 32 or len(n.a) < 2 or n in n.a:
                continue
            first = next((x for x in n.a if x.op == "load"), n.a[0])
            if first.op == "load" and all(x.op == "load" and x.w == first.w and same(first.a[0], x.a[0]) and at_the_end(x, p)
                                          or first.a[0].op == "frame" and holds(blocks, p, first.a[0], x) for x, p in zip(n.a, blocks[n.blk].preds)):
                # loaded before the loop and again at its end, for the test: the condition of a `for`
                address = first.a[0]
                if all(dom[n.blk] >> x.blk & 1 for x in made_of(address)):
                    replaced[n] = Node("load", (in_place(address, blocks[n.blk].start, n.blk),), None, n.w, blocks[n.blk].start, n.blk)
                continue
            first = n.a[0]
            if first.op not in ("add", "sub", "mul", "shl"):
                continue
            if pure(first) and all(pure(x) and same(first, x) for x in n.a[1:]) and all(
                    dom[n.blk] >> x.blk & 1 for x in leaves_of(first) if x.op != "param"):
                replaced[n] = in_place(first, blocks[n.blk].start, n.blk)       # not in the first path alone
        if not replaced:
            return
        substitute(blocks, replaced)


def other_place(address: Node, w: int, e: Effect) -> bool:
    """Does the effect surely leave the memory there alone?"""
    if e.kind != "store":
        return e.kind == "state"
    (base, at), (other, to) = linear(address), linear(e.a[0])
    return base == other and (signed(at, 32) + w // 8 <= signed(to, 32) or signed(to, 32) + e.w // 8 <= signed(at, 32))


def untouched(blocks, address: Node, w: int, start: tuple, end: tuple) -> bool:
    """Does the memory stay the same on every way between two places, each (block, position), and does the address?"""
    written = lambda at, low, high: any(low < e.pos < high and not other_place(address, w, e) for e in blocks[at].effects)  # noqa: E731
    (first, low), (last, high) = start, end
    if first == last and low <= high:
        return not written(first, low, high)
    if written(last, -1, high) or written(first, low, 1 << 30):
        return False
    moving = {x.blk for x in made_of(address)} - {first}
    if last in moving:
        return False
    seen, todo = {first}, list(blocks[last].preds)
    while todo:
        at = todo.pop()
        if at in seen:
            continue
        seen.add(at)
        if at in moving or written(at, -1, 1 << 30):
            return False
        todo += blocks[at].preds
    return True


def read_again(blocks) -> None:
    """v = *p; do { ...; if (c) { f(v); v = *p; } } while (d);   ->   f(*p)
    The compiler keeps what it loaded in a register and loads it again only behind what may have changed it. The source reads it
    in every place, unless the register is used after such a change."""
    nodes, dom = reachable(blocks), dominators(blocks)
    groups: dict = {}                   # joined value -> (address, joined values it is made of)
    for n in nodes:
        if n.op != "phi":
            continue
        made, todo, loads = {n}, [n], []
        while todo:
            for x in todo.pop().a:
                if x.op == "phi" and x not in made:
                    made.add(x)
                    todo.append(x)
                elif x.op != "phi":
                    loads.append(x)
        if loads and all(x.op == "load" and x.w == n.w and same(x.a[0], loads[0].a[0]) for x in loads) and all(x.w == n.w for x in made) and \
                any(all(dom[x.blk] >> first.blk & 1 for x in loads) for first in loads):        # one of them stands in front of the others
            groups[n] = loads[0].a[0], made
    if not groups:
        return
    whole = {}                          # the largest set around each of them
    for n, (address, made) in groups.items():
        joined = made.union(*(whole[x][1] for x in made if x in whole))
        for x in joined:
            whole[x] = address, joined
    uses = defaultdict(list)            # joined value -> (block, position, how to put another in its place)
    for n in nodes:
        for k, a in enumerate(n.a):
            if a in whole and n not in whole:
                uses[a].append((*((blocks[n.blk].preds[k], 1 << 30) if n.op == "phi" else (n.blk, n.pos)), functools.partial(n.a.__setitem__, k)))
    for at, b in enumerate(blocks):
        for e in b.effects:
            uses_in(e, whole, lambda a, put, at=at, e=e: uses[a].append((at, e.pos, put)))
        if len(b.term) > 1 and b.term[1] in whole:
            uses[b.term[1]].append((at, 1 << 30, lambda x, b=b: setattr(b, "term", (b.term[0], x, *b.term[2:]))))
    for address, joined in {id(j): (a, j) for a, j in whole.values()}.values():
        begin = lambda x: (x.blk, x.pos if x.op == "load" else -1)  # noqa: E731
        if all(untouched(blocks, address, n.w, begin(x), (p, 1 << 30)) for n in joined for x, p in zip(n.a, blocks[n.blk].preds)) and \
                all(untouched(blocks, address, n.w, begin(n), (at, pos)) for n in joined for at, pos, _ in uses[n]):
            for n in joined:
                for at, pos, put in uses[n]:
                    where = min(pos, blocks[at].end), at
                    put(Node("load", (in_place(address, *where),), None, n.w, *where))


CALCULATED = ("add", "sub", "mul", "shl", "sext", "zext")


def made_of(address: Node) -> list[Node]:
    """The values an address is calculated from that have a place in the function."""
    return [x for x in (leaves_of(address) if address.op in CALCULATED else [address]) if x.op not in ("param", "const", "entry", "frame")]


def in_place(n: Node, pos: int, blk: int) -> Node:
    """The same calculation of an address, made anew there: what two places share becomes a variable."""
    if n.op not in CALCULATED:
        return n
    return Node(n.op, [in_place(x, pos, blk) for x in n.a], n.v, n.w, pos, blk)


def uses_in(e: Effect, wanted, found) -> None:
    """Calls `found` with each value an effect uses and a function that puts another in its place."""
    for k, a in enumerate(e.a):
        if a in wanted:
            found(a, functools.partial(e.a.__setitem__, k))
    for name in ("this", "edx"):
        if getattr(e, name) in wanted:
            found(getattr(e, name), functools.partial(setattr, e, name))
    if e.kind == "call" and e.target[0] in ("pointer", "virtual") and e.target[-1] in wanted:
        found(e.target[-1], lambda x: setattr(e, "target", (*e.target[:-1], x)))


def leaves_of(n: Node) -> list[Node]:
    return [y for x in n.a if x.op != "const" for y in (leaves_of(x) if x.op in ("add", "sub", "mul", "shl", "sext", "zext") else [x])]


def substitute(blocks, replaced: dict) -> None:
    for n in reachable(blocks):
        n.a = [replaced.get(a, a) for a in n.a]
    for b in blocks:
        for e in b.effects:
            e.a = [replaced.get(a, a) for a in e.a]
            e.this, e.edx = replaced.get(e.this, e.this), replaced.get(e.edx, e.edx)
            if e.kind == "call" and e.target[0] in ("pointer", "virtual"):
                e.target = (*e.target[:-1], replaced.get(e.target[-1], e.target[-1]))
        if len(b.term) > 1:
            b.term = (b.term[0], replaced.get(b.term[1], b.term[1]))


def dominators(blocks) -> list[int]:
    """For each block the set of blocks, as bits, that every path to it goes through."""
    full = (1 << len(blocks)) - 1
    dom = [full if b.preds else 1 << n for n, b in enumerate(blocks)]
    changed = True
    while changed:
        changed = False
        for n, b in enumerate(blocks):
            if b.preds:
                new = full
                for p in b.preds:
                    new &= dom[p]
                new |= 1 << n
                if new != dom[n]:
                    dom[n], changed = new, True
    return dom


@dataclass
class Induction:
    phi: Node
    first: Node
    following: Node
    step: int


def index_loops(blocks) -> None:
    """The compiler turns `array[i]` in a loop into a pointer that advances; turn it back. A counter it replaced by one
    that runs down to zero, or by the pointer itself, runs from zero again."""
    dom, nodes = dominators(blocks), reachable(blocks)
    users = defaultdict(list)
    for n in nodes:
        for a in n.a:
            users[a].append(n)
    loops = defaultdict(list)
    for n in nodes:
        if n.op != "phi" or n.w != 32 and n.w != 16 and n.w != 8:
            continue
        back = [a for a, p in zip(n.a, blocks[n.blk].preds) if dom[p] >> n.blk & 1]
        entry = [a for a, p in zip(n.a, blocks[n.blk].preds) if not dom[p] >> n.blk & 1]
        if len(entry) == 1 and back and all(b is back[0] for b in back) and back[0].op == "add" and back[0].a[0] is n and back[0].a[1].op == "const":
            loops[n.blk].append(Induction(n, entry[0], back[0], signed(back[0].a[1].v, n.w)))
    replaced: dict = {}
    for blk, counters in loops.items():
        tests = [b.term[1] for m, b in enumerate(blocks) if b.term[0] == "br" and dom[m] >> blk & 1 and blk in b.succs]
        index = None
        for c in counters:
            if abs(c.step) == 1 and any(t.op in SIGNED | UNSIGNED and (t.a[0] is c.following or t.a[1] is c.following) for t in tests) \
                    and c.step == 1 and c.first.op == "const":
                index = c
        others = [c for c in counters if c is not index and c.phi.w == 32]
        if index is None:
            for c in others:
                if c.step == -1 and users[c.phi] == [c.following] and len(tests) == 1 and tests[0].a[0] is c.following \
                        and tests[0].op in ("ne", "sgt") and is_const(tests[0].a[1], 0) and len(users[c.following]) == 2:
                    index = fresh_counter(c, c.first, tests[0], blk)
                    others.remove(c)
                    break
            else:
                for c in others:
                    if len(tests) == 1 and tests[0].op in ("slt", "ult", "ne") and tests[0].a[0] is c.following and c.first.op == tests[0].a[1].op == "const" \
                            and c.step > 1 and tests[0].a[1].v > c.first.v:
                        limit = -(-(tests[0].a[1].v - c.first.v) // c.step)
                        index = fresh_counter(c, const(limit), tests[0], blk)
                        break
        if index is None or not others:
            continue
        make = Maker()
        for c in others:
            for old, i in ((c.phi, index.phi), (c.following, index.following)):
                make.pos, make.blk = old.pos, old.blk
                wide = i if i.w == 32 else make.raw("sext", i)
                scaled = make.raw("mul", wide, make.c(c.step), v="index")
                offset = make.c(-c.step * signed(index.first.v, index.first.w))
                total = make.raw("add", c.first, scaled, v="index")
                replaced[old] = make.raw("add", total, offset, v="index") if offset.v else total
    if replaced:
        # a new expression mentions values that are themselves replaced
        for n in list(replaced.values()):
            for x in (n, *n.a):
                x.a = [replaced.get(a, a) for a in x.a]
        substitute(blocks, replaced)


def fresh_counter(c, limit: Node, test: Node, blk: int) -> Induction:
    make = Maker()
    make.pos, make.blk = c.following.pos, c.following.blk
    phi = Node("phi", (), "index", 32, c.phi.pos, blk)
    following = make.raw("add", phi, make.c(1))
    first = const(0, 32, c.first.pos, c.first.blk)
    phi.a = [following if a is c.following else first for a in c.phi.a]
    test.op, test.a, test.v = "slt", [following, limit], 32
    return Induction(phi, first, following, 1)


def explore(va: int, split: bool, apart=()) -> Flow:
    cleanups, tried, error = {}, 0, None
    options, shown = [{}], False
    allocations: set = set()
    while tried < 60 and options:
        tried += 1
        cleanups = options.pop(0)
        flow = Flow(va, split, cleanups)
        flow.allocations, flow.shown = allocations, shown and not cleanups
        flow.apart |= set(apart)
        try:
            flow.run()
        except Unsupported as e:
            error = error or e
            fresh = flow.indirect - cleanups.keys()
            if len(fresh) > 3 and not shown:
                shown = True
                options.insert(0, {})
                continue
            if tried == 1 and any(i.mnemonic == "push" for i in list(flow.insns.values())[:6]):
                first = [i.address for i in sorted(flow.insns.values(), key=lambda i: i.address)[:8] if i.mnemonic == "push" and i.op_str == "ecx"]
                if first and not allocations:
                    allocations = set(first)
                    options.append({})
                    continue
            if fresh and len(cleanups) < 3:
                at = min(fresh)
                options += [{**cleanups, at: (None, 0)}] + [{**cleanups, at: (n, p)} for n in range(4) for p in (None, 0)]
            if (not options or tried == 59) and not shown and flow.indirect:
                shown = True
                options.insert(0, {})
            continue
        new = unused_pushes(flow)
        if new - allocations:
            allocations |= new
            options.insert(0, cleanups)
            continue
        return flow
    raise error or Unsupported("stack")


def unused_pushes(flow: Flow) -> set:
    """Pushes of a scratch register that no call takes: the compiler's one-byte way to reserve four bytes."""
    direct, pushes = set(), {}
    for (_, at), note in flow.notes.items():
        i = flow.insns[at]
        if i.mnemonic == "push" and "save" not in note and "allocate" not in note and i.op_str == "ecx" and at not in flow.taken:
            pushes[at] = note["to"]
        for n, op in enumerate(i.operands):
            if op.type == 3 and n in note:
                direct |= set(range(note[n], note[n] + max(op.size, 1)))
    first = sorted(flow.insns)[:8]
    return {at for at, off in pushes.items() if at in first and direct & set(range(off, off + 4))}


def roots(blocks) -> list[Node]:
    """The values that effects, calls and the ends of blocks use directly."""
    out = []
    for b in blocks:
        for e in b.effects:
            out += e.a + [x for x in (e.this, e.edx) if x is not None]
            if e.kind == "call" and e.target[0] == "pointer":
                out.append(e.target[1])
        if len(b.term) > 1 and b.term[1] is not None:
            out.append(b.term[1])
    return out


def reachable(blocks) -> list[Node]:
    seen, out, todo = set(), [], roots(blocks)
    while todo:
        limits.tick()
        n = todo.pop()
        if n.id not in seen:
            seen.add(n.id)
            out.append(n)
            todo += n.a
    return out


def strings(effects: list[Effect], make: Maker) -> list[Effect]:
    """Joins the pieces of one memset, memcpy, strcpy or strcat. The last parts of a copy may stand behind stores that the
    compiler moved in between."""
    out: list[Effect] = []
    for e in effects:
        last = out[-1] if out else None
        if e.kind == "copy" and e.target == "movs" and is_const(e.a[2], e.w // 8):
            last = next((x for x in reversed(out) if x.kind not in ("store", "state")), None)
        if last is not None and e.kind == last.kind and e.kind in ("set", "copy") and "structure" not in (e.target, last.target):
            make.pos, make.blk = last.a[-1].pos, last.a[-1].blk
            follows = all(same(b, make.bin("add", a, last.a[2])) for a, b in zip(last.a[:1 if e.kind == "set" else 2], e.a))
            if follows and (e.kind == "copy" or fill(e.a[1]) == fill(last.a[1]) is not None):
                total = join_counts(last.a[2], e.a[2], make)
                if total is not None:
                    last.a[2] = total
                    continue
        if e.kind in ("set", "copy") and is_const(e.a[2], 0):
            continue
        out.append(e)
    return out


def fill(n: Node) -> int | None:
    if n.op != "const":
        return None
    data = {n.v >> k & 0xFF for k in range(0, n.w, 8)}
    return data.pop() if len(data) == 1 else None


def join_counts(a: Node, b: Node, make: Maker) -> Node | None:
    if a.op == b.op == "const":
        return make.c(a.v + b.v)
    if a.op == "mul" and is_const(a.a[1], 4) and a.a[0].op == "shr" and is_const(a.a[0].a[1], 1) and b.op == "mul" and is_const(b.a[1], 2) \
            and b.a[0].op == "and" and is_const(b.a[0].a[1], 1) and same(b.a[0].a[0], a.a[0].a[0]):
        return make.bin("mul", b.a[0].a[0], make.c(2))          # 16-bit values, two at a time and the odd one
    if a.op == "mul" and is_const(a.a[1], 4) and a.a[0].op == "shr" and is_const(a.a[0].a[1], 2) and b.op == "and" \
            and is_const(b.a[1], 3) and same(b.a[0], a.a[0].a[0]):
        return b.a[0]
    if a.op == "mul" and is_const(a.a[1], 4) and a.a[0].op == "shr" and b.op == "zext" and b.a[0].op == "and" and is_const(b.a[0].a[1], 3):
        inner = b.a[0].a[0]
        return a.a[0].a[0] if inner.op == "trunc" and same(inner.a[0], a.a[0].a[0]) else None
    return None
