"""Floating point for lift.py and decomp.py: the x87 stack as values, and those values as C++.

A value on the x87 stack is a node of width 80. The compiler never rounds between two operations, so a node remembers a
size of 4 or 8 bytes only where memory shows it: `fload` and `fconst` read it, `fvar` is a value that was kept in a
variable of that size. A stack slot used by floating-point instructions holds such values; where integer instructions
touch the same slot, `bits`/`half` and `unbits`/`pair` stand for its bytes.
"""
from __future__ import annotations

import functools
import re
import struct

import importer
import limits
import match
import wide as integers

WIDE = 80
RODATA = (0x00967000, 0x00987000)
COMPARE = {"flt": "fge", "fge": "flt", "fgt": "fle", "fle": "fgt", "feq": "fne", "fne": "feq"}
WORK = {"fadd", "fsub", "fmul", "fdiv", "fcall"}
FLOATS = 82         # mark of a comparison with a float in memory: beside a double it would be loaded first
COPIED = 81         # mark of a comparison (in place of the width) that used up a copy of its value: fld st(0) / fcomp
TURN = {"flt": "fgt", "fgt": "flt", "fge": "fle", "fle": "fge", "feq": "feq", "fne": "fne"}
SYMBOL = {"flt": "<", "fge": ">=", "fgt": ">", "fle": "<=", "feq": "==", "fne": "!="}
MASKS = {(0x01, "ne"): "flt", (0x01, "eq"): "fge", (0x41, "ne"): "fle", (0x41, "eq"): "fgt", (0x40, "ne"): "feq", (0x40, "eq"): "fne"}
ARITHMETIC = {"fadd": ("+", 12), "fsub": ("-", 12), "fmul": ("*", 13), "fdiv": ("/", 13)}
ONE = {0xE1: "fabs", 0xFA: "sqrt", 0xFE: "sin", 0xFF: "cos"}
LIBRARY = {"fabs": "double fabs(double)", "sqrt": "double sqrt(double)", "sin": "double sin(double)", "cos": "double cos(double)",
           "atan2": "double atan2(double, double)", "pow": "double pow(double, double)"}
HELPERS = {"__ftol": 1, "__CIpow": 2}           # values each takes from the x87 stack
LOADS = ("load", "fload")
CONSTANTS = ("const", "fconst")
SIZES = {4: "float", 8: "double"}
REAL = {0xD8: 4, 0xDC: 8, 0xDA: "s32", 0xDE: "s16"}     # what the memory operand of an arithmetic instruction is


def unsupported(why: str):
    import lift

    return lift.Unsupported(why)


def is_x87(i) -> bool:
    return i.mnemonic[0] == "f" or i.mnemonic == "wait"


def decode(i) -> tuple:
    """(kind, details...) from the bytes: the names disassemblers give the reversed register forms cannot be trusted."""
    code = bytes(i.bytes)
    while code[0] in (0x9B, 0x66):
        if len(code) == 1:
            return ("none",)
        code = code[1:]
    op, modrm = code[0], code[1]
    reg, k = modrm >> 3 & 7, modrm & 7
    if modrm < 0xC0:
        if op in REAL:
            return ("com", REAL[op], reg - 2) if reg in (2, 3) else ("arith", REAL[op], ("fadd", "fmul", "", "", "fsub", "fsub", "fdiv", "fdiv")[reg], reg in (5, 7))
        table = {(0xD9, 0): ("load", 4), (0xD9, 2): ("store", 4, 0), (0xD9, 3): ("store", 4, 1), (0xDD, 0): ("load", 8), (0xDD, 2): ("store", 8, 0),
                 (0xDD, 3): ("store", 8, 1), (0xDB, 0): ("load", "s32"), (0xDF, 0): ("load", "s16"), (0xDF, 5): ("load", "s64")}
        if (op, reg) in table:
            return table[op, reg]
    elif op == 0xD8:
        return ("rcom", k, reg - 2) if reg in (2, 3) else ("reg", ("fadd", "fmul", "", "", "fsub", "fsub", "fdiv", "fdiv")[reg], reg in (5, 7), 0, k, 0)
    elif op in (0xDC, 0xDE) and reg not in (2, 3):
        return "reg", ("fadd", "fmul", "", "", "fsub", "fsub", "fdiv", "fdiv")[reg], reg in (4, 6), k, 0, op == 0xDE
    elif op == 0xDE and modrm == 0xD9:
        return "rcom", 1, 2
    elif op == 0xD9 and reg in (0, 1):
        return ("dup", k) if not reg else ("swap", k)
    elif op == 0xD9 and modrm in ONE:
        return "one", ONE[modrm]
    elif op == 0xD9 and modrm == 0xE0:
        return "one", "fneg"
    elif op == 0xD9 and modrm == 0xF3:
        return ("atan2",)
    elif op == 0xD9 and modrm in (0xE8, 0xEE):
        return "fixed", 1.0 if modrm == 0xE8 else 0.0
    elif op == 0xDD and reg in (2, 3):
        return "copy", k, reg - 2
    elif op == 0xDF and modrm == 0xE0:
        return ("status",)
    raise unsupported(f"instruction {i.mnemonic}")


def change(what: tuple) -> int:
    """How many values the instruction adds to the stack."""
    match what[0]:
        case "load" | "dup" | "fixed":
            return 1
        case "store" | "com" | "rcom" | "copy":
            return -what[2]
        case "reg":
            return -int(what[5])
        case "atan2":
            return -1
    return 0


def takes(what: tuple) -> int:
    """How many values must be on the stack."""
    match what[0]:
        case "load" | "fixed" | "status" | "none":
            return 0
        case "dup" | "swap" | "rcom" | "copy":
            return what[1] + 1
        case "reg":
            return max(what[3], what[4]) + 1
        case "atan2":
            return 2
    return 1


# --- following the stack (lift.Flow) ---------------------------------------------------------------------------------

@functools.cache
def float_functions() -> set[int]:
    import lift

    return set(lift.saved("floats-2", find_float_functions))       # another number whenever `takes` or `decode` find something else


def find_float_functions() -> list[int]:
    """Functions with a floating-point result: a caller uses the stack straight after the call, or the function's own
    code leaves one value on it."""
    img, found = match.game(), set()
    ftol = img.symbols.get("__ftol")
    for va, size in img.functions.items():
        code = img.read(va, size)
        if va >= importer.RUNTIME or not any(b in code for b in (b"\xd8", b"\xd9", b"\xda", b"\xdb", b"\xdc", b"\xdd", b"\xde", b"\xdf")):
            continue
        target = None
        for i in match.detail().disasm(code, va):
            if target and i.mnemonic == "call" and i.operands[0].type == 2 and i.operands[0].imm == ftol:
                found.add(target)
            if i.mnemonic == "call" and i.operands[0].type == 2 and i.operands[0].imm < importer.RUNTIME:
                target = i.operands[0].imm
            elif i.mnemonic in ("ret", "jmp", "call"):
                target = None
            elif is_x87(i):
                try:
                    if target and takes(decode(i)):
                        found.add(target)
                except Exception:
                    pass
                target = None
    return sorted(found)


@functools.cache
def short_results() -> set[int]:
    import lift

    return set(lift.saved("floats-short-1", find_short_results))


def find_short_results() -> list[int]:
    """Functions whose result is a float: more callers store it straight away in 4 bytes than in 8. The compiler puts a
    result aside in the size of its type."""
    img, sizes = match.game(), {va: [] for va in float_functions()}
    for va, size in img.functions.items():
        target = None
        for i in match.detail().disasm(img.read(va, size), va) if va < importer.RUNTIME else ():
            if i.mnemonic == "call" and i.operands[0].type == 2:
                target = i.operands[0].imm
            elif i.mnemonic[0] == "j" or i.mnemonic == "ret":
                target = None
            elif is_x87(i):
                if target in sizes and i.mnemonic in ("fst", "fstp") and i.operands[0].type == 3:
                    sizes[target].append(i.operands[0].size)
                target = None
    return sorted(va for va, found in sizes.items() if found.count(4) > found.count(8))


def flow(f, i, s, note) -> bool:
    """The effect of one instruction on the stack depths; False if it is none of ours."""
    name, ops = i.mnemonic, i.operands
    if name in ("and", "sub") and ops[0].type == 1 and i.reg_name(ops[0].reg) == "esp" and ops[1].type == 2:
        if name == "and":
            # downwards: the mask is a negative number. The cleanup code counts from the exception record behind it instead
            s.esp = 0 if f.frame else s.esp & -(-ops[1].imm & 0xFFFFFFFF)
            note["aligned"] = f.aligned = True
            return True
        if arguments_ahead(f, i, s):
            s.esp -= ops[1].imm
            s.pending += tuple((s.esp + 4 * k, i.address) for k in range(ops[1].imm // 4 - 1, -1, -1))
            return True
        return False
    if not is_x87(i):
        return False
    what = decode(i)
    note["x87"] = what
    if takes(what) > s.fp:
        raise unsupported("x87 stack empty")
    s.fp += change(what)
    if s.fp > 8:
        raise unsupported("x87 stack full")
    if what[0] == "store" and 0 in note:
        offsets = {o for o, _ in s.pending}
        if note[0] in offsets and (what[1] == 4 or note[0] + 4 in offsets):
            note["argument"] = note[0]
    if what[0] == "status":
        s.regs["eax"] = None
    return True


def arguments_ahead(f, i, s) -> bool:
    """`sub esp, 8` makes room for an argument when a store fills it before the next call."""
    at, room, esp = i.address + i.size, i.operands[1].imm, 0
    if room not in (4, 8, 12, 16) or i.address in f.locals_first:
        return False
    for _ in range(40):
        n = f.insn(at)
        if n.mnemonic == "call":
            return False
        if n.mnemonic == "push":
            esp += 4
        if n.mnemonic == "sub" and n.op_str.startswith("esp"):
            esp += n.operands[1].imm
        if n.mnemonic in ("fstp", "fst") and n.operands[0].type == 3 and n.reg_name(n.operands[0].mem.base) == "esp" and not n.operands[0].mem.index \
                and esp <= n.operands[0].mem.disp < esp + room:
            return calls_next(f, at + n.size)
        if n.mnemonic == "ret" or n.mnemonic[0] == "j":
            return False
        at += n.size
    return False


def calls_next(f, at: int) -> bool:
    for _ in range(40):
        n = f.insn(at)
        if n.mnemonic == "call":
            return True
        if n.mnemonic == "ret" or n.mnemonic[0] == "j" or n.mnemonic == "add" and n.op_str.startswith("esp"):
            return False
        at += n.size
    return False


def flow_call(f, i, target, s, note) -> bool:
    """True if the call is one of the compiler's own helpers and nothing more happens. `target` is None for a pointer."""
    name = next((n for n in HELPERS if f.img.symbols.get(n) == target), None) if target else None
    if name:
        if s.fp < HELPERS[name]:
            raise unsupported("x87 stack empty")
        note["helper"] = name
        s.fp -= 1                   # __ftol takes one and leaves none, __CIpow takes two and leaves one
        for r in ("eax", "edx") if name == "__ftol" else ("eax", "ecx", "edx"):
            s.regs[r] = None
        return True
    if s.fp:
        raise unsupported("call with values on the x87 stack")
    if target in float_functions() if target else used_next(f, i.address + i.size):
        s.fp = 1
        note["float"] = True
    return False


def left(note: dict) -> bool:
    """Is a value on the x87 stack when the function returns? The last instruction may be a jump to a helper or a function."""
    return note["fp"] > ("helper" in note) or "float" in note or note.get("helper") == "__CIpow"


def used_next(f, at: int) -> bool:
    for _ in range(12):
        try:
            n = f.insn(at)
        except Exception:
            return False
        if is_x87(n):
            return takes(decode(n)) > 0
        if n.mnemonic in ("call", "ret", "jmp"):
            return False
        at += n.size
    return False


# --- values (lift.Builder) -------------------------------------------------------------------------------------------

def slots(b) -> dict:
    """Which stack slots hold floating-point values: slot -> 4 or 8."""
    use: dict = {}
    for block in b.blocks:
        for i in block.insns:
            note = b.flow.notes[block.key, i.address]
            if "x87" in note and 0 in note and not note["indexed"] and "argument" not in note:
                what = note["x87"]
                if what[0] in ("load", "store", "com", "arith") and what[1] in (4, 8, "s64"):
                    size = 8 if what[1] == "s64" else what[1]
                    use[note[0]] = max(use.get(note[0], 0), size)
    return {(o, s): s for o, s in use.items()}


def wide(b, var) -> bool:
    return var in b.fslots or isinstance(var, tuple) and var[0] == "st"


def initial(b, var):
    import lift

    if var in b.fslots:
        if var[0] >= 4:
            b.fparams[var[0] // 4 - 1] = b.fslots[var]
            return lift.Node("param", v=var[0] // 4 - 1, w=WIDE)
        return lift.Node("undef", v="slot", w=WIDE)
    return lift.Node("undef", v="x87", w=WIDE)


def real(b, size: int, data: bytes, address: int | None = None):
    return b.raw("fconst", v=(size, data, address), w=WIDE)


def bits(b, x):
    if x.op == "unbits":
        return x.a[0]
    if x.op == "fconst" and x.v[0] == 4:
        return b.c(struct.unpack("<I", x.v[1])[0])
    if x.op == "fload" and x.v == 4:
        import lift

        return lift.Node("load", x.a, None, 32, x.pos, x.blk)
    return b.raw("bits", x)


def unbits(b, n):
    import lift

    if n.op == "bits":
        return n.a[0]
    if n.op == "const":
        return real(b, 4, struct.pack("<I", n.v))
    if n.op == "load":
        return lift.Node("fload", n.a, 4, WIDE, n.pos, n.blk)
    return b.raw("unbits", n, w=WIDE)


def there(b, change, x, *more):
    """The changed value, in the place of the program where the old one was made. `settle` runs after the last block was read."""
    b.pos, b.blk = x.pos, x.blk
    return change(b, x, *more)


def half(b, x, k: int):
    if x.op == "pair":
        return x.a[k]
    if x.op == "fconst" and x.v[0] == 8:
        return b.c(struct.unpack("<II", x.v[1])[k])
    return b.raw("half", x, v=k)


def pair(b, low, high):
    import lift

    if low.op == high.op == "half" and low.a[0] is high.a[0] and (low.v, high.v) == (0, 1):
        return low.a[0]
    if low.op == high.op == "const":
        return real(b, 8, struct.pack("<II", low.v, high.v))
    if low.op == high.op == "load" and low.w == high.w == 32 and lift.same(b.bin("add", low.a[0], b.c(4)), high.a[0]):
        first = min(low, high, key=lambda n: n.pos)
        return lift.Node("fload", low.a, 8, WIDE, first.pos, first.blk)
    return b.raw("pair", low, high, w=WIDE)


def kept(b, x, size: int):
    """A value written to a variable of this size."""
    have = x.v[0] if x.op == "fconst" else x.v if x.op in ("fvar", "fload") else 0
    return x if have == size else b.raw("fvar", x, v=size, w=WIDE)


def slot_read(b, g, off: int, w: int):
    value = b.read(g)
    word = bits(b, value) if b.fslots[g] == 4 else half(b, value, (off - g[0]) // 4)
    if off % 4:
        word = b.bin("shr", word, b.c(8 * (off % 4)))
    return b.trunc(word, w)


def slot_write(b, g, off: int, value) -> None:
    if value.w != 32:
        value = b.ins(slot_read(b, g, off & ~3, 32), value, 8 * (off % 4))
    if b.fslots[g] == 4:
        return b.write(g, unbits(b, value))
    old = b.read(g)
    k = (off - g[0]) // 4
    b.write(g, pair(b, *(value if n == k else half(b, old, n) for n in (0, 1))))


def memory(b, i):
    """The memory operand as a value on the stack."""
    note, size = b.note, b.note["x87"][1]
    if size in ("s16", "s32"):
        n = b.value(i, 0)
        return b.raw("fild", b.extend("sext", n), v="memory" if note["x87"][0] in ("arith", "com") else None, w=WIDE)
    count = 8 if size == "s64" else size
    if 0 in note and not note["indexed"] and (g := b.group(note[0])):
        k = (note[0] - g[0]) // 4
        if b.fslots.get(g) == 8 and count == 4 and note[0] in (g[0], g[0] + 4):
            return unbits(b, half(b, b.read(g), k))         # a float in the place of a double that is no longer needed
        if g not in b.fslots or b.fslots[g] != count or k:
            raise unsupported("part of a floating-point slot")
        value = b.read(g)
        return whole(b, value) if size == "s64" else value
    address = b.address(i, 0)
    if size == "s64":
        return whole(b, b.raw("fload", address, v=8, w=WIDE))
    if address.op == "const" and RODATA[0] <= address.v < RODATA[1]:
        return real(b, count, match.game().read(address.v, count), address.v)
    return b.raw("fload", address, v=count, w=WIDE)


def whole(b, value):
    """The value of a 64-bit integer slot: an unsigned number whose upper half the compiler cleared."""
    if value.op == "fconst":
        return b.raw("ufild", b.c(struct.unpack("<II", value.v[1])[0]), w=WIDE)
    if value.op == "pair" and value.a[1].op == "const" and value.a[1].v == 0:
        return b.raw("ufild", value.a[0], w=WIDE)
    if value.op == "pair" and value.a[0].op == "ftol" and value.a[1].op == "ftolhigh" and value.a[0].a[0] is value.a[1].a[0]:
        return b.raw("whole", value.a[0].a[0], w=WIDE)
    return b.raw("fild64", value, w=WIDE)


def top(b, k: int = 0):
    return b.read(("st", b.note["fp"] - 1 - k))


def put(b, depth: int, value) -> None:
    b.write(("st", depth), value)


def mask_of(b, i) -> int | None:
    """The number `ah` is tested with. It may be in a register that the branch leading here has compared with it."""
    registers = [i.reg_name(o.reg) if o.type == 1 else None for o in i.operands]
    if registers[0] == "ah" and i.operands[1].type == 2:
        return i.operands[1].imm
    if registers.count("ah") != 1 or None in registers:
        return None
    n, blk, seen = b.value(i, registers.index("ah") ^ 1), b.blk, set()
    while n.op != "const" and blk not in seen and len(b.blocks[blk].preds) == 1:
        seen.add(blk)
        at = b.blocks[b.blocks[blk].preds[0]]
        if at.term[:1] == ("br",) and at.succs[0] != at.succs[1]:
            c = at.term[1]
            if c.op == ("eq" if at.succs[0] == blk else "ne") and c.a[1].op == "const" and lift_same(c.a[0], n):
                n = c.a[1]
        blk = b.blocks[blk].preds[0]
    return n.v if n.op == "const" else None


def lift_same(a, b) -> bool:
    import lift

    return lift.same(a, b)


def step(b, i) -> bool:
    note = b.note
    if "aligned" in note:
        return True
    if i.mnemonic == "test" and (mask := mask_of(b, i)) is not None:
        status = b.find(b.read("eax")) if b.finished else b.read("eax")
        while status.op == "ins" and not status.v and status.a[1].w == 8:       # al got another value, ah is still the comparison's
            status = b.find(status.a[0]) if b.finished else status.a[0]
        if status.op == "fsw":
            b.flags(("x87", mask, status.v), *status.a)
            return True
    if "x87" not in note:
        return False
    what, fp = note["x87"], note["fp"]
    match what[0]:
        case "load":
            put(b, fp, memory(b, i))
        case "fixed":
            put(b, fp, real(b, 8, struct.pack("<d", what[1])))
        case "dup":
            put(b, fp, top(b, what[1]))
        case "store":
            store(b, i, what[1], what[2])
        case "copy":
            put(b, fp - 1 - what[1], top(b))
        case "swap":
            b.swapped = b.pos
            x, y = top(b), top(b, what[1])
            put(b, fp - 1, y)
            put(b, fp - 1 - what[1], x)
        case "com":
            copied = what[2] == 1 and fp > 1 and top(b) is top(b, 1)
            b.write("fsw", b.raw("fsw", top(b), memory(b, i), v=COPIED if copied else FLOATS if what[1] == 4 else WIDE))
        case "rcom":
            b.write("fsw", b.raw("fsw", top(b), top(b, what[1]), v="stack"))
        case "status":
            b.write("eax", b.read("fsw"))
        case "arith":
            x, y = top(b), memory(b, i)
            put(b, fp - 1, b.raw(what[2], *((y, x) if what[3] else (x, y)), v="turned" if what[3] else None, w=WIDE))
        case "reg":
            _, op, turned, into, other, _ = what
            x, y = top(b, into), top(b, other)
            how = ("turned" if turned else "") + (" last" if what[5] and b.swapped == b.pos - 2 and y.op != "fconst" else "")
            put(b, fp - 1 - into, b.raw(op, *((y, x) if turned else (x, y)), v=how or None, w=WIDE))
        case "one":
            put(b, fp - 1, b.raw(what[1] if what[1] == "fneg" else "fcall", top(b), v=None if what[1] == "fneg" else what[1], w=WIDE))
        case "atan2":
            put(b, fp - 2, b.raw("fcall", top(b, 1), top(b), v="atan2", w=WIDE))
    return True


def store(b, i, size: int, pops: int) -> None:
    value, note = top(b), b.note
    if "argument" in note:
        b.write(("push", note["argument"]), kept(b, value, size))
        return
    if 0 in note and not note["indexed"] and (g := b.group(note[0])):
        node, k = kept(b, value, size), (note[0] - g[0]) // 4
        if b.fslots.get(g) == 8 and size == 4 and note[0] in (g[0], g[0] + 4):
            old = b.read(g)
            b.write(g, pair(b, *(bits(b, node) if n == k else half(b, old, n) for n in (0, 1))))
        elif b.fslots.get(g) != size or k:
            raise unsupported("part of a floating-point slot")
        else:
            b.write(g, node)
        if not pops:
            put(b, note["fp"] - 1, node)
        return
    import lift

    b.effects.append(lift.Effect("store", [b.address(i, 0), value], b.pos, 8 * size))


def call(b, note) -> bool:
    if "helper" not in note:
        return False
    if note["helper"] == "__ftol":
        b.write("eax", b.raw("ftol", top(b)))
        b.write("edx", b.raw("ftolhigh", top(b)))
    else:
        put(b, note["fp"] - 2, b.raw("fcall", top(b, 1), top(b), v="pow", w=WIDE))
        for r in ("eax", "ecx", "edx"):
            b.write(r, b.raw("undef", v=r))
    b.write("flags", b.raw("undef", v="flags"))
    return True


def arguments(b, offsets: list, known: list | None) -> tuple[list, list, list]:
    """The arguments pushed at these offsets, the type of each (None: an integer) and the offset of each."""
    values, types, at, k = [], [], [], 0
    known = [] if known is None or "..." in known else known
    while k < len(offsets):
        value = b.read(("push", offsets[k]))
        after = b.read(("push", offsets[k + 1])) if k + 1 < len(offsets) and ("push", offsets[k + 1]) in b.defs[b.blk] else None
        hint = known[len(values)] if len(values) < len(known) else None
        at.append(offsets[k])
        k += 1
        if value.w == WIDE:
            size = value.v[0] if value.op == "fconst" else value.v
            k += size == 8
            types.append(SIZES[size])
        elif after is not None and after.w == 32 and (hint == "double" or value.op == after.op == "half"):
            joined = pair(b, value, after)
            if joined.op == "pair":
                types.append(None)
            else:
                value, k = joined, k + 1
                types.append("double")
        elif value.op == "bits" or hint == "float" and value.op in ("const", "load"):
            value = unbits(b, value)
            types.append("float")
        else:
            types.append(None)
        values.append(value)
    return values, types, at


def condition(b, f, cc: str):
    kind = {"e": "eq", "ne": "ne"}.get(cc)
    if (f.v[1], kind) not in MASKS:
        raise unsupported(f"x87 comparison {f.v[1]:#x} {cc}")
    op, (x, y) = MASKS[f.v[1], kind], f.a
    if f.v[2] == "stack" and y.pos < x.pos and y.op not in ("fconst", "fload"):      # the value loaded first was on the left
        x, y, op = y, x, TURN[op]
    return b.raw(op, x, y, v=f.v[2] if f.v[2] in (COPIED, FLOATS) else WIDE, w=1)


def rebuild(r, n, a: list):
    if n.op in COMPARE and n.v in (COPIED, FLOATS):
        return r.raw(n.op, *a, v=n.v, w=1)
    match n.op:
        case "bits":
            return bits(r, a[0])
        case "unbits":
            return unbits(r, r.fit(a[0], 32))
        case "half":
            return half(r, a[0], n.v)
        case "pair":
            return pair(r, r.fit(a[0], 32), r.fit(a[1], 32))
        case "fild64":
            return whole(r, a[0])
    return None


def looks_whole(n) -> bool | None:
    """Is a value put into a place of 4 bytes an integer? None if it can be either."""
    if n.op == "unbits":
        return n.a[0].op != "bits" or None
    if n.op == "fconst" and n.v[0] == 4:
        word = struct.unpack("<I", n.v[1])[0]
        return None if not word else not 0x00800000 <= word & 0x7FFFFFFF < 0x7F800000       # no float anyone writes
    return None if n.op in ("undef", "param", "phi") or n.op == "fload" and n.v == 4 else False


def chains(nodes: list, users: dict, w: int = WIDE) -> list[dict]:
    """The joins of floating-point places, or of others with this width, that flow into each other."""
    out, seen = [], set()
    for start in [n for n in nodes if n.op == "phi" and n.w == w]:
        if id(start) in seen:
            continue
        web, todo = {}, [start]
        while todo:
            n = todo.pop()
            if id(n) not in web:
                web[id(n)] = n
                todo += [x for x in (*n.a, *users.get(id(n), [])) if x.op == "phi" and x.w == w]
        seen |= web.keys()
        out.append(web)
    return out


def undone(blocks) -> None:
    """A float taken as an integer and as a float again is the float."""
    import lift

    while found := {n: n.a[0].a[0] for n in lift.reachable(blocks) if (n.op, n.a[0].op if n.a else "") in (("bits", "unbits"), ("unbits", "bits"))}:
        for n, x in found.items():
            while x in found:
                x = found[x]
            found[n] = x
        lift.substitute(blocks, found)


def split_halves(b) -> None:
    """A place of 8 bytes that is only read in halves holds two variables of 4 bytes. Where a double is read, a float that was
    left there on one path is no value of it."""
    import lift

    nodes, users = lift.reachable(b.blocks), {}
    for n in nodes:
        for a in n.a:
            users.setdefault(id(a), []).append(n)
    direct = {id(x) for x in lift.roots(b.blocks)}
    for web in chains(nodes, users):
        outside = [n for i in web for n in users.get(i, []) if id(n) not in web]
        halves = [n for n in outside if n.op == "half"]
        if len(halves) == len(outside) and not direct & web.keys():
            for k in {n.v for n in halves}:
                part = {i: lift.Node("phi", blk=n.blk, pos=n.pos, w=WIDE) for i, n in web.items()}
                for i, n in web.items():
                    part[i].a = [part[id(a)] if id(a) in web else lift.Node("undef", v=a.v, w=WIDE) if a.op == "undef" else there(b, unbits, there(b, half, a, k)) for a in n.a]
                for n in halves:
                    if n.v == k:
                        n.op, n.a, n.v = "bits", [part[id(n.a[0])]], None
        elif not halves:
            for n in web.values():
                n.a = [lift.Node("undef", v="slot", w=WIDE) if a.op == "pair" and a.a[0].op in ("bits", "half") else a for a in n.a]
    undone(b.blocks)


INTEGER = {"ins", "add", "sub", "mul", "neg", "not", "and", "or", "xor", "shl", "shr", "sar", "sext", "zext", "bool", "select", "ftol", "sdiv", "udiv", "smod", "umod"}


def kind(n) -> bool | None:
    """Is a value put into a place of 4 bytes surely an integer, surely a float (False), or can it be either? A float is often
    copied like an integer, so only what was calculated counts."""
    if n.op != "unbits":
        return None if looks_whole(n) is not False else False
    seen, todo = set(), [n.a[0]]
    while todo:
        x = todo.pop()
        if x.op in INTEGER:
            return True
        if x.op == "phi" and id(x) not in seen:
            seen.add(id(x))
            todo += x.a
    return None


def split_kinds(b) -> None:
    """An integer and a float that live in one place one after the other meet where one of them is no longer needed. What was put
    in as an integer is no value for a calculation with floats, and the other way round, so these are two variables."""
    import lift

    nodes, users = lift.reachable(b.blocks), {}
    for n in nodes:
        for a in n.a:
            users.setdefault(id(a), []).append(n)
    direct: dict = {}
    for block in b.blocks:
        for e in block.effects:
            for k, x in enumerate(e.a):
                if x.op == "phi" and x.w == WIDE:
                    direct.setdefault(id(x), []).append((e, k))
    addresses = {id(e.a[0]) for block in b.blocks for e in block.effects if e.kind == "store"}
    replaced: dict = {}
    for web in chains(nodes, users):
        kinds = {id(a): kind(a) for n in web.values() for a in n.a if id(a) not in web}
        if not {True, False} <= set(kinds.values()) or any(id(block.term[1]) in web for block in b.blocks if len(block.term) > 1):
            continue

        def reaching(start) -> set:
            seen, todo, found = set(), [start], set()
            while todo:
                n = todo.pop()
                if id(n) in web and id(n) not in seen:
                    seen.add(id(n))
                    todo += n.a
                elif id(n) in kinds:
                    found.add(kinds[id(n)])
            return found - {None}

        outside = [n for i in web for n in users.get(i, []) if id(n) not in web]
        calculated = lambda n: any(u.op != "phi" for u in users.get(id(n), ())) or id(n) in addresses  # noqa: E731
        whole_users = [n for n in outside if n.op == "bits" and (calculated(n) or True in reaching(n.a[0]))]
        whole_calls = [(e, k) for i in web for e, k in direct.get(i, []) if k < len(e.types) and reaching(e.a[k]) == {True}]
        whole_only = all(n.op == "bits" for n in outside) and any(map(calculated, outside))       # nobody wants the float any more
        if whole_only:
            whole_users = outside
        if not whole_users and not whole_calls or not whole_only and all(n.op in ("bits", "half") for n in outside) or any(n.op == "half" for n in outside):
            continue
        part = {i: lift.Node("phi", (), n.v, 32, n.pos, n.blk) for i, n in web.items()}
        for i, n in web.items():
            part[i].a = [part[id(a)] if id(a) in web else lift.Node("undef", v="slot", w=32) if a.op == "undef" or kinds[id(a)] is False else there(b, bits, a) for a in n.a]
        for n in web.values():
            n.a = [lift.Node("undef", v="slot", w=WIDE) if kinds.get(id(a)) else a for a in n.a]
        replaced.update({n: part[id(n.a[0])] for n in whole_users})
        for e, k in whole_calls:
            e.a[k], e.types[k] = part[id(e.a[k])], "s32"
    if replaced:
        lift.substitute(b.blocks, replaced)
    undone(b.blocks)


def unset_halves(blocks) -> None:
    """Half of a double that meets integers in their place: no source uses only one half, so on this path the integer was
    not set, and what reads it later is not reached."""
    import lift

    nodes = lift.reachable(blocks)
    joined = [(n, k, a) for n in nodes if n.op == "phi" and n.w == 32 for k, a in enumerate(n.a) if a.op == "half" and a.a[0].op != "param"]
    others = {id(a) for n in nodes if n.op != "phi" for a in n.a if a.op == "half"} | {id(x) for x in lift.roots(blocks) if x.op == "half"}
    whole = {id(a.a[0]) for a in nodes if a.op == "half" and (a.v or id(a) in others)}
    for n, k, a in joined:
        if id(a.a[0]) not in whole:
            n.a[k] = lift.Node("undef", v="slot", w=32)


def narrow(blocks) -> None:
    """Of a place that only gets bytes (or 16-bit values), and is only read as such, the rest never held anything."""
    import lift

    nodes, users = lift.reachable(blocks), {}
    for n in nodes:
        for a in n.a:
            users.setdefault(id(a), []).append(n)
    direct, replaced = {id(x) for x in lift.roots(blocks)}, {}
    for web in chains(nodes, users, 32):
        leaves = {id(a): a for n in web.values() for a in n.a if id(a) not in web}
        put_in = {i: a for i, a in leaves.items() if a.op == "ins" and not a.v}
        widths = {a.a[1].w for a in put_in.values()}
        if len(widths) != 1 or direct & web.keys() or any(a.op not in ("const", "undef") and i not in put_in and not (a.op == "bits" and a.a[0].op == "undef") for i, a in leaves.items()):
            continue
        w, outside = widths.pop(), [n for i in web for n in users.get(i, []) if id(n) not in web]
        if not all(n.op == "trunc" and n.w <= w or id(n) in put_in and id(n.a[1]) not in web for n in outside):
            continue
        for n in web.values():
            n.w = w
            n.a = [a if id(a) in web else a.a[1] if id(a) in put_in else lift.Node("const", (), a.v & lift.MASK[w], w, a.pos, a.blk) if a.op == "const" else
                   lift.Node("undef", v="slot", w=w) for a in n.a]
        replaced.update({n: n.a[0] for n in outside if n.op == "trunc" and n.w == w})
    if replaced:
        for n, x in replaced.items():
            while x in replaced:
                x = replaced[x]
            replaced[n] = x
        lift.substitute(blocks, replaced)


def drop_status(blocks) -> None:
    """The status word of a comparison that is over: C++ cannot read it, so a register that still holds it has no value.
    Where anything but the lowest byte is read, it is a comparison that was not understood, and stays."""
    import lift

    nodes = lift.reachable(blocks)
    status = {n for n in nodes if n.op == "fsw"}
    held, size = set(status), 0
    while size != (size := len(held)):
        held |= {n for n in nodes if n.op == "phi" and held.intersection(n.a) or n.op == "ins" and not n.v and n.a[0] in held and n.a[1].w == 8}
    if status and all(n in held or n.op == "trunc" and n.w == 8 or n.op == "ins" and not n.v and n.a[1].w == 16 and n.a[1] not in held
                      for n in nodes if held.intersection(n.a)):
        lift.substitute(blocks, {n: lift.Node("undef", (), "fsw", 32, n.pos, n.blk) for n in status})


def settle(b) -> None:
    """The compiler keeps several variables in one place of the stack, one after the other, also in the place of a parameter
    that is no longer needed. So not the place is a float or an integer, but each chain of values that flow into each other.
    What is calculated with, compared or used as an address in whole registers is an integer; a value that is only copied or
    handed on is what was put into it."""
    import lift

    drop_status(b.blocks)
    split_halves(b)
    split_kinds(b)
    nodes = lift.reachable(b.blocks)
    calls = [(e, k) for block in b.blocks for e in block.effects if e.kind == "call" for k in range(len(e.types))]
    guessed = {(id(e), k) for e, k in calls if e.types[k] == "float"}
    direct = {id(x) for block in b.blocks for e in block.effects for k, x in enumerate((*e.a, e.this, e.edx)) if x is not None and (id(e), k) not in guessed}
    direct |= {id(block.term[1]) for block in b.blocks if len(block.term) > 1 and block.term[1] is not None}
    addresses = {id(e.a[0]) for block in b.blocks for e in block.effects if e.kind == "store"}
    users: dict = {}
    for n in nodes:
        for a in n.a:
            if a.op == "bits" or a.w == WIDE and a.op in ("param", "phi"):
                users.setdefault(id(a), []).append(n)
    calculated = lambda n: n.op == "half" or n.op == "bits" and (id(n) in users or id(n) in addresses)  # noqa: E731
    whole_words = {n.v for n in nodes if n.op == "param" and n.w == WIDE and any(map(calculated, users.get(id(n), [])))}
    replaced: dict = {}
    for web in chains(nodes, users):
        outside = [n for i in web for n in users.get(i, []) if id(n) not in web]
        leaves = [a for n in web.values() for a in n.a if id(a) not in web]
        kinds = {True if a.op == "param" and a.v in whole_words else looks_whole(a) for a in leaves}
        if any(map(kind, leaves)):          # beside what was calculated as an integer every number is one
            kinds.discard(False)
            kinds |= {looks_whole(a) for a in leaves if a.op != "fconst"}
        proved = any(map(calculated, outside))
        if all(n.op == "bits" for n in outside) and not direct & web.keys() and False not in kinds and (proved or True in kinds or outside):
            for n in web.values():
                n.a = [a if id(a) in web else lift.Node("undef", v=a.v, w=32) if a.op == "undef" else there(b, bits, a) for a in n.a]
                n.w = 32
            for e, k in calls:
                if id(e.a[k]) in web:
                    e.types[k] = "s32"
            replaced.update({n: n.a[0] for n in outside})
        elif whole_words:
            unset = lift.Node("undef", v="slot", w=WIDE)        # a float that this path leaves without a value
            for n in web.values():
                n.a = [unset if a.op == "param" and a.v in whole_words else a for a in n.a]
    if replaced:
        lift.substitute(b.blocks, replaced)
        undone(b.blocks)
    unset_halves(b.blocks)
    narrow(b.blocks)
    for e, k in calls:
        x = e.a[k]
        if x.op == "param" and x.w == WIDE and x.v in whole_words and e.types[k] == "float":
            e.a[k], e.types[k] = there(b, bits, x), "s32"
        elif x.op == "unbits" and e.types[k] == "float" and (kind(x) or x.a[0].op == "ins"):
            e.a[k], e.types[k] = x.a[0], "s32"
        elif x.op == "bits" and (x.a[0].op == "fvar" and x.a[0].v == 4 or x.a[0].op == "param" and x.a[0].v not in whole_words):
            e.a[k], e.types[k] = x.a[0], "float"
    for block in b.blocks:                  # a float is stored with mov where it need not be loaded for a calculation
        for e in block.effects:
            if e.kind == "store" and e.w == 32 and e.a[1].op == "bits":
                e.a[1] = e.a[1].a[0]
    nodes, users = lift.reachable(b.blocks), {}
    for n in nodes:
        for a in n.a:
            if a.op == "param" and a.w == WIDE:
                users.setdefault(a.v, []).append(n)
    direct = {x.v for x in lift.roots(b.blocks) if x.op == "param" and x.w == WIDE}
    for k, group in users.items():
        if k not in direct and all(n.op in ("bits", "half") for n in group):
            for n in group:
                n.a, n.v, n.op = [], k + (n.v or 0), "param"
            parts = [n for n in nodes if any(a in group for a in n.a)]
            if len({n.w for n in parts}) == 1 and all(n.op == "trunc" for n in parts) and not any(x in group for x in lift.roots(b.blocks)):
                for n in parts:             # only its low byte or word is read
                    n.a, n.v, n.op = [], n.a[0].v, "param"
            b.fparams.pop(k, None)
    for n in nodes:
        if n.op == "fild64" and n.a[0].op == "param":
            b.fparams[n.a[0].v] = "s64"
    b.fparams = {k: s for k, s in b.fparams.items() if k in users or k in direct}


# --- C++ (decomp.Draft) ----------------------------------------------------------------------------------------------

def unrounded(d) -> bool:
    """For a draft to be played every value on the x87 stack is a double: the compiler rounds a float whenever it has to put it aside."""
    return bool(d.style.get("in order"))


def single(d, n) -> bool:
    """Is it written as something of type float?"""
    if n in d.leader or n in d.leaf_value:
        return type_of(d, n) == "float"
    return float_in_memory(d, n) or n.op in ("fvar", "fneg") and size_of(d, n) == 4


def spelled(size: int, data: bytes, address: int | None, plain: bool = False) -> tuple[str, int, bool]:
    """(text, precedence, is it the reciprocal of the text's number) of a constant."""
    value, = struct.unpack("<f" if size == 4 else "<d", data)
    if plain:
        return short(value, 8), 14 if value < 0 else 16, False
    kind = match.game().constants.get(address, (0, ""))[1] if address else ""
    text = short(value, size)
    if kind != "literal" and value and (kind == "division" or len(text.strip("-").replace(".", "").lstrip("0").split("e")[0]) > 6):
        other = short(1 / value, 4)
        turned = float(other)
        if pack(1 / turned, size) == data:
            return other + "f" * (size == 4), 14 if turned < 0 else 16, True
    return text + "f" * (size == 4), 14 if value < 0 else 16, False


def pack(value: float, size: int) -> bytes:
    return struct.pack("<f" if size == 4 else "<d", value)


def short(value: float, size: int) -> str:
    """The shortest decimal number that rounds to the value."""
    if size == 8:
        text = repr(value)
    else:
        text = next(t for t in (f"{value:.{n}g}" for n in range(1, 18)) if pack(float(t), 4) == pack(value, 4))
        text = repr(float(text))
    if "inf" in text or "nan" in text:
        raise unsupported("constant that is no number")
    return text


def size_of(d, n, depth: int = 0) -> int:
    """4 for a value every part of which is a float, else 8."""
    limits.tick()
    if n in d.leader or n in d.leaf_value:
        return 4 if type_of(d, n) == "float" else 8
    if n.op in ("fload", "fvar"):
        return n.v
    if n.op == "fconst":
        return n.v[0]
    if n.op in ("fild", "ufild") or depth > 6:
        return 4
    if n.op in ARITHMETIC or n.op == "fneg":
        return max(size_of(d, a, depth + 1) for a in n.a)
    return 8


def type_of(d, n) -> str:
    """float or double, for the variable that holds the value."""
    n = d.leaf_value.get(n, n)
    root = d.root(n) if n in d.leader else n
    if root in d.real_types:
        return d.real_types[root]
    d.real_types[root] = "double"
    if root.op == "param" and d.g.fparams.get(root.v) == "s64":
        d.real_types[root] = "s64"
        return "s64"
    if root in copied(d) and not unrounded(d):
        d.real_types[root] = "float"
        return "float"
    group = [m for m in d.values if m in d.leader and d.root(m) is root] or [root]
    sizes = [m.v for m in group if m.op == "fvar"] + [d.g.fparams[m.v] for m in group if m.op == "param" and m.v in d.g.fparams]
    if unrounded(d):
        d.real_types[root] = "float" if sizes and max(sizes) == 4 else "double"
        return d.real_types[root]
    if not sizes and root in last_used(d):
        d.real_types[root] = "float"
        return "float"
    if not sizes:
        parts = [a for m in group for a in (m.a if m.op == "phi" else [m])]
        sizes = [a.v[0] for a in parts if a.op == "fconst"] or \
            [8 if a.op in ("result", "undef", "fcall") else size_of(d, a) if a not in d.leader else a.v if a.op in ("fload", "fvar") else
             max([size_of(d, x) for x in a.a if x.w == WIDE] or [4]) for a in parts if a.op != "phi"]
    d.real_types[root] = "float" if sizes and max(sizes) == 4 else "double"
    return d.real_types[root]


def last_used(d) -> set:
    """Variables that are popped by their last use (fxch / faddp): the copy of a float widened to double. A double stays on the
    stack below its use, and is dropped after it."""
    if d.last_used is None:
        ends = [n.a[0 if "turned" in n.v else 1] for n in d.nodes if n.op in ARITHMETIC and "last" in (n.v or "")]
        ends += [n.a[0] for n in d.nodes if n.op in COMPARE and n.v == FLOATS]
        d.last_used = {d.root(v) for v in (d.leaf_value.get(a, a) for a in ends) if v in d.leader}
    return d.last_used


def copied(d) -> set:
    """Variables a copy of which is compared: only a float, widened to double for an operator with its constant on the left,
    is copied first."""
    if d.copied is None:
        d.copied = {d.root(d.leaf_value.get(n.a[0], n.a[0])) for n in d.nodes if n.op in COMPARE and n.v == COPIED and
                    d.leaf_value.get(n.a[0], n.a[0]) in d.leader}
    return d.copied


def compute(d, n) -> tuple[str, int, str]:
    op, t = n.op, "f80"
    if op == "fconst":
        text, level, turned = spelled(*n.v, unrounded(d))
        return (f"1 / {text}", 13, t) if turned else (text, level, t)
    if op == "fload":
        return f"*({SIZES[n.v]} *){d.pointer(n.a[0])}", 14, t
    if op == "fvar":
        return (*d.expr(n.a[0])[:2], t)
    if op in ("fild", "ufild"):
        text, level = d.value(n.a[0], "s" if op == "fild" else "u")
        return f"({'double' if unrounded(d) else 'float'}){text if level >= 14 else '(' + text + ')'}", 14, t
    if op == "whole":
        return f"(double)(s64){d.paren(d.expr(n.a[0])[:2], 14)}", 14, t
    if op == "fild64" and n.a[0].op == "pair":
        low, high = (d.paren(d.value(part, "u"), 14) for part in n.a[0].a)
        return f"(double)(s64)(((u64)(u32){high} << 32) | (u32){low})", 14, t
    if op == "fild64" and n.a[0].w == 64:
        return f"(double){integers.operand(d, n.a[0], 14, True)}", 14, t
    if op == "fild64" and n.a[0].op in ("param", "fload"):
        a = n.a[0]
        return f"(double){d.names[d.owner(a)] if a.op == 'param' else f'*(s64 *){d.pointer(a.a[0])}'}", 14, t
    if op in ARITHMETIC:
        symbol, level = ARITHMETIC[op]
        a, b = n.a
        if op == "fmul" and a.op == "fconst" and b.op != "fconst":
            a, b = b, a
        if op in ("fadd", "fmul") and b.op != "fconst" and a.op == op and a not in d.leader and a.a[1].op == "fconst":
            a, b = b, a             # the compiler puts the constant of x * k * y last; x * k was in brackets
        if b.op == "fild" and b not in d.leader and "turned" not in (n.v or "") and (b.v != "memory" or float_in_memory(d, a)):
            # as a float it would have been the operand of the instruction, or loaded before the other one
            return f"{d.paren(d.expr(a)[:2], level)} {symbol} (double){d.paren(d.value(b.a[0], 's'), 14)}", level, t
        left = d.paren(d.expr(a)[:2], level)
        if unrounded(d):
            if single(d, a) and single(d, b):           # the compiler takes the wider type of the two
                left = f"(double){d.paren(d.expr(a)[:2], 14)}"
            return f"{left} {symbol} {d.paren(d.expr(b)[:2], level + 1)}", level, t
        if b.op == "fconst" and b.v[0] == 4 and a.op == "fcall" and a not in d.leader:
            left = f"(float){left}"         # the constant would have been a double beside the double result
        if op == "fmul" and b.op == "fconst" and spelled(*b.v)[2]:
            text, inner, _ = spelled(*b.v)
            return f"{left} / {d.paren((text, inner), 14)}", 13, t
        if op == "fadd" and a is b:
            return f"{d.paren(d.expr(a)[:2], 13)} * 2.0f", 13, t
        return f"{left} {symbol} {d.paren(d.expr(b)[:2], level + 1)}", level, t
    if op == "fneg":
        return f"-{d.paren(d.expr(n.a[0])[:2], 15)}", 14, t
    if op == "fcall":
        d.library.add(n.v)
        return f"{n.v}({', '.join(d.expr(a)[0] for a in n.a)})", 15, t
    if op == "result":
        return (*d.call(n.v), t)
    if op == "ftol":
        return f"(s32){d.paren(d.expr(n.a[0])[:2], 14)}", 14, "s32"
    if op == "undef":
        d.unset.add(("unset80", WIDE))
        return "unset80", 16, t
    if op == "bits" and n.a[0].op == "fload":
        return f"*(s32 *){d.pointer(n.a[0].a[0])}", 14, "s32"
    if op == "half" and n.a[0].op == "fload":
        return f"*(s32 *)({d.pointer(n.a[0].a[0])} + {4 * n.v})", 14, "s32"
    if op == "unbits" and n.a[0].op == "load":
        return f"*(float *){d.pointer(n.a[0].a[0])}", 14, t
    raise unsupported(f"no C for {op} of {n.a[0].op if n.a else ''}")


def float_in_memory(d, n) -> bool:
    return n.op == "fload" and n.v == 4 and n not in d.leader or n.op == "param" and d.g.fparams.get(n.v) == 4


def comparison(d, c) -> tuple[str, int]:
    a, b, op = *(d.expr(x)[:2] for x in c.a), c.op
    if c.v == COPIED:
        a, b, op = b, a, TURN[op]
    level = 9 if op in ("feq", "fne") else 10
    return f"{d.paren(a, level)} {SYMBOL[op]} {d.paren(b, level + 1)}", level


def is_copied(cond) -> bool:
    return any(map(is_copied, cond[1:])) if isinstance(cond, tuple) else cond.v == COPIED and cond.op in COMPARE


def choice(items: list, condition, flip) -> tuple[str, str, bool] | None:
    """Branches that only give one variable a value, as (variable, expression, was a copy compared)."""
    if not items:
        return "", "", False
    if len(items) > 1:
        return None
    s = items[0]
    if s[0] == "s":
        m = re.fullmatch(r"(v\d+|\*\(float \*\).*?) = ([^=;]+);", s[1])
        return m and (m[1], m[2], m[1][0] == "*" and re.fullmatch(r"-?[\d.]+(e-?\d+)?", m[2]) is not None)      # a double constant
    if s[0] != "if":
        return None
    yes, no = choice(s[2], condition, flip), choice(s[3], condition, flip)
    if yes is None or no is None or yes[0] and no[0] and yes[0] != no[0]:
        return None
    if (yes[0] or no[0]).startswith("*") and not (yes[0] and no[0]):
        return None
    name, test, mark = yes[0] or no[0], flip(s[4]), is_copied(s[4]) or yes[2] or no[2]        # s[4] is the condition of the other branch
    bracket = lambda t: f"({t})" if " ? " in t else t  # noqa: E731
    if isinstance(test, tuple):
        # min(max(v, low), high) as a macro: v > low && v >= high ? high : v <= low ? low : v
        again = len(s[3]) == 1 and s[3][0][0] == "if" and flip(s[3][0][4])
        if test[0] != "&&" or len(test) != 3 or not again or isinstance(again, tuple) or condition(flip(test[1])) != condition(again):
            return None
        outer = re.sub(rf"\b{name}\b", lambda m: bracket(no[1]), condition(flip(test[2])))
        return name, f"{outer} ? {no[1]} : {yes[1]}", mark
    text = condition(test)
    return name, f"{text} ? {bracket(yes[1] or name)} : {no[1] or name}", mark


def joined(items: list) -> list | None:
    """if (...) { a; return; } b;  at the end of a function, as if (...) a; else b;"""
    items = items[:-1] if items and items[-1][:2] == ("ret", None) else items
    if len(items) < 2:
        return items
    s = items[0]
    rest = joined(items[1:]) if s[0] == "if" and not s[3] and s[2] and s[2][-1][:2] == ("ret", None) else None
    return rest and [("if", s[1], s[2][:-1], rest, *s[4:])]


def choices(items: list, condition, flip, end: bool = True) -> list:
    """if (...) v = a; else if (...) v = b;  ->  v = ... ? a : ... ? b : v;  where a copy of v was compared."""
    out = []
    for k, s in enumerate(items):
        if end and s[0] == "if" and (rest := joined(items[k:])) and (found := choice(rest, condition, flip)) and found[2]:
            return [*out, ("s", f"{found[0]} = {found[1]};")]
        last = end and k == len(items) - 1
        if s[0] == "if" and (found := choice([s], condition, flip)) and found[2]:
            s = ("s", f"{found[0]} = {found[1]};")
        elif s[0] == "if":
            s = ("if", s[1], choices(s[2], condition, flip, last), choices(s[3], condition, flip, last), *s[4:])
        elif s[0] in ("loop", "do"):
            s = (s[0], choices(s[1], condition, flip, False), *s[2:])
        elif s[0] == "while":
            s = (*s[:2], choices(s[2], condition, flip, False))
        elif s[0] == "switch":
            s = (*s[:2], [(v, default, choices(code, condition, flip, False)) for v, default, code in s[2]])
        out.append(s)
    return out


def rank(t: str) -> int:
    """Width of a result type: of two declarations of one function the wider wins."""
    return {"void": 0, "float": 64, "double": 80}[t] if t[0] not in "su" else int(t[1:])


def slot_types(args: list | None) -> list:
    """Types of parameters by their place on the stack; the second place of a double is None."""
    return [x for t in args or [] for x in ([t, None] if t in ("double", "u64", "s64") else [t])]
