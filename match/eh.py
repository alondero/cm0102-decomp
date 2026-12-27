"""The C++ exception frames of the game: which objects each function builds, where, and which destructor ends them.

    py -3.13 match/eh.py survey           classes by the code they unlock
    py -3.13 match/eh.py show VA...       the objects and states of a function

Offsets are relative to the stack pointer at entry (the address of the return address), as in the cleanup code, where
ebp has that value. Only numbers are printed. See docs/agent/MATCHING.md.
"""
from __future__ import annotations

import argparse
import collections
import copy
import functools
import itertools
import pickle
import re
import struct
import sys
from dataclasses import dataclass, field

from pycparser import c_ast as A

import importer
import match
import patterns

MAGIC = 0x19930520
EACH, EACH_DESTROY = 0x009463AF, 0x009462BB  # call the constructor or destructor of every element of an array
DELETE, NEW, HANDLER, ARRAY_DELETE, EMPTY = 0x00944C94, 0x00944CF1, 0x00944F89, 0x009462BB, 0x005A53C0


@dataclass(frozen=True)
class Action:
    """What one state's cleanup does: `kind` is local, pointer (object through a pointer at `slot`), delete or array."""
    kind: str
    slot: int
    add: int = 0
    destructor: int = 0
    size: int = 0
    count: int = 0
    flag: tuple[int, int] | None = None


@dataclass
class Frame:
    va: int
    size: int
    stub: int
    info: int
    states: list[tuple[int, Action | None]]


def number(img, va: int, kind: str = "<I") -> int:
    return struct.unpack(kind, img.read(va, 4))[0]


PROLOGUE = re.compile(rb"(?:\x64\xa1\0\0\0\0)?.{0,8}?\x6a\xff(.{0,24}?)\x68(....)", re.S)


def frame(img, va: int) -> Frame | None:
    """The function's frame, or None. The runtime library's own frames (another handler) are not C++ ones."""
    head = img.read(va, min(img.functions[va], 64))
    m = PROLOGUE.match(head) if b"\x64\xa1\0\0\0\0" in head else None
    if not m:
        return None
    stub, = struct.unpack("<I", m[2])
    code = img.read(stub, 10)
    if code[:1] != b"\xb8" or code[5:6] != b"\xe9" or stub + 10 + number(img, stub + 6, "<i") != HANDLER:
        return None
    info = number(img, stub + 1)
    magic, count, unwind, tries, _, _, _ = struct.unpack("<7I", img.read(info, 28))
    if magic != MAGIC or tries:
        raise ValueError(f"{va:08x}: exception data not understood")
    states = [(number(img, unwind + 8 * i, "<i"), number(img, unwind + 8 * i + 4)) for i in range(count)]
    return Frame(va, img.functions[va], stub, info, [(to, action(img, at) if at else None) for to, at in states])


def action(img, va: int) -> Action:
    code = []
    for i in match.detail().disasm(img.read(va, 96), va):
        code.append(i)
        if i.mnemonic in ("ret", "jmp"):
            break
    text = [i.mnemonic for i in code]
    flag = None
    if text[1:4] == ["and", "test", "je"]:
        flag, code, text = (code[0].disp, code[1].operands[1].imm), code[4:], text[4:]
    first = code[0]
    if text == ["mov", "push", "call", "pop", "ret"] and code[2].operands[0].imm == DELETE:
        return Action("delete", first.disp, flag=flag)
    if text == ["lea", "jmp"]:
        return Action("local", first.disp, 0, code[1].operands[0].imm, flag=flag)
    if text in (["mov", "jmp"], ["mov", "add", "jmp"]):
        add = code[1].operands[1].imm if len(code) == 3 else 0
        return Action("pointer", first.disp, add, code[-1].operands[0].imm, flag=flag)
    if text[:3] == ["push"] * 3 and text[-2:] == ["call", "ret"] and code[-2].operands[0].imm == ARRAY_DELETE:
        destructor, count, size = (i.operands[0].imm for i in code[:3])
        local = text[3] == "lea"
        add = code[4].operands[1].imm if text[4] == "add" else 0
        return Action("array" if local else "pointer array", code[3].disp, add, destructor, size, count, flag)
    raise ValueError(f"cleanup at {va:08x} not understood")


def compared(linker, va: int) -> str | None:
    """What besides the function was compared: "" for a function without a frame, None if the object has a frame's code
    but not its cleanup code and FuncInfo. match.compare calls this once every block it reached is equal to the game's."""
    head = linker.img.read(va, 64)
    f = frame(linker.img, va)
    if f is None:
        return "" if not re.match(rb"(?:\x64\xa1\0\0\0\0)?.{0,8}?\x6a\xff.{0,24}?\x68", head, re.S) \
            or b"\x64\xa1\0\0\0\0" not in head else None
    blocks = {}
    for index, base in linker.placed.items():
        section = linker.obj.sections[index - 1]
        blocks[section.name] = (base & 0xFFFFFFFF, len(section.data))
    code, info = blocks.get(".text$x"), blocks.get(".xdata$x")
    if not code or not info or not code[0] <= f.stub < code[0] + code[1] or not info[0] <= f.info < info[0] + info[1]:
        return None
    return (f"with cleanup code and handler at {code[0]:08x} ({code[1]} bytes) and FuncInfo at {info[0]:08x} "
            f"({info[1]} bytes), both outside the function's own range")


def frame_equal(data, va: int, entry=None) -> str:
    """"" if the object's cleanup code and FuncInfo equal the game's, whatever the function's own code; else the reason.
    `data` is an object file or a match.Coff; `entry` is the function's symbol where the object holds several."""
    img, obj = match.game(), data if isinstance(data, match.Coff) else match.Coff(data)
    f, entry = frame(img, va), entry or obj.function(va)
    if entry is None or f is None:
        return "no function"
    linker = match.Linker(obj, img, va)
    handlers = [obj.symbols[n] for _, n, _ in obj.sections[entry.section - 1].relocs
                if obj.symbols[n].section > 0 and obj.sections[obj.symbols[n].section - 1].name == ".text$x"]
    if not handlers:
        return "no frame"
    linker.placed = {handlers[0].section: f.stub - handlers[0].value}
    linker.queue, done = [handlers[0].section], set()
    try:
        while todo := [i for i in linker.queue if i not in done]:
            done.add(todo[0])
            linked, at = linker.link(todo[0]), linker.placed[todo[0]]
            if linked != img.read(at, len(linked)):
                name = obj.sections[todo[0] - 1].name
                if name == ".text$x":
                    ours = sum(1 for s in obj.sections if s.name == ".xdata$x" for _ in range((len(s.data) - 28) // 8))
                    return "other number of states" if ours != len(f.states) else "other cleanup code"
                return {".xdata$x": "other nesting of states"}.get(name, name)
    except match.Unresolved as e:
        return f"unresolved {e}"
    return ""


# --- the body --------------------------------------------------------------------------------------------------------

@dataclass
class Call:
    at: int
    target: int
    receiver: tuple | None
    arguments: int
    pushed: tuple = ()


@dataclass
class Body:
    calls: list[Call] = field(default_factory=list)
    stores: list[tuple[int, int]] = field(default_factory=list)
    news: list[tuple[int, int, int]] = field(default_factory=list)
    balanced: bool = True
    locals: set[int] = field(default_factory=set)
    words: list[tuple[int, int]] = field(default_factory=list)      # (address, place) of each store of 4 bytes
    level: dict[int, int] = field(default_factory=dict)     # address -> stack pointer before it, counted from the return address


@functools.cache
def popped(img_id, va: int) -> int | None:
    """Bytes of arguments the function at va removes from the stack itself."""
    img = match.game()
    for _ in range(4):
        for i in match.detail().disasm(img.read(va, max(16, img.functions.get(va, 64))), va):
            if i.mnemonic == "ret":
                return i.operands[0].imm if i.operands else 0
            if i.mnemonic == "jmp" and i.operands[0].type == 2 and i.operands[0].imm in img.functions \
                    and i.operands[0].imm != va:
                va = i.operands[0].imm
                break
        else:
            return None
    return None


def body(img, va: int) -> Body:
    """Follow every path through the function with the stack pointer and what the registers point to."""
    return followed(id(img), va, bytes(img.read(va, img.functions[va])))


@functools.lru_cache(64)
def followed(img_id: int, va: int, text: bytes) -> Body:
    img = match.game()
    size = img.functions[va]
    code = {i.address: i for i in match.detail().disasm(img.read(va, size), va)}
    out, seen, todo = Body(), {}, [(va, 0, None, {}, ())]
    calls = {}
    first = {}                          # register -> where it gets its first value: a push before that saves it
    for a in sorted(code):
        for r in () if code[a].mnemonic == "pop" else regs_written(code[a]):
            first.setdefault(r, a)
    while todo:
        at, esp, base, regs, pushes = todo.pop()
        while at in code and at not in seen:
            seen[at] = esp
            i = code[at]
            ops, name, step = i.operands, i.mnemonic, at + i.size
            written = regs_written(i)

            def address(op):
                m = op.mem
                if m.index or m.segment:
                    return None
                if i.reg_name(m.base) == "esp":
                    return esp + m.disp
                held = regs.get(i.reg_name(m.base))
                return held[1] + m.disp if held and held[0] == "frame" else None

            new = None
            if name == "lea" and (place := address(ops[1])) is not None:
                new = ("frame", place)
                out.locals.add(place)
            elif name == "mov" and ops[0].type == 1 and ops[1].type == 1:
                new = ("frame", esp) if i.reg_name(ops[1].reg) == "esp" else regs.get(i.reg_name(ops[1].reg))
            elif name == "mov" and ops[0].type == 1 and ops[1].type == 3:
                place, m = address(ops[1]), ops[1].mem
                new = ("slot", place) if place is not None else None
                if not m.base and not m.index and not m.segment and m.disp > 0x400000:
                    new = ("global", m.disp)
            elif name == "mov" and ops[0].type == 3 and (place := address(ops[0])) is not None:
                out.locals.add(place)
                if ops[0].size == 4:
                    out.words.append((at, place))
                held = ("number", ops[1].imm) if ops[1].type == 2 else regs.get(wide(i.reg_name(ops[1].reg)))
                if place == -4 and held and held[0] == "number":
                    out.stores.append((at, struct.unpack("<i", struct.pack("<I", held[1] & 0xFFFFFFFF))[0]
                                       if ops[0].size == 4 else held[1] & 0xFF))
                if ops[1].type == 1 and regs.get(i.reg_name(ops[1].reg), ("",))[0] == "new":
                    size_, = regs[i.reg_name(ops[1].reg)][1:]
                    out.news.append((at, place, size_))
            if name == "push":
                esp -= 4
                value = ops[0].imm if ops[0].type == 2 else regs.get(i.reg_name(ops[0].reg)) if ops[0].type == 1 else None
                value = value[1] if isinstance(value, tuple) and value[0] == "number" else value
                pushes = (*pushes, (esp, value))
            elif name == "pop":
                esp += 4
            elif name in ("sub", "add") and ops[0].type == 1 and i.reg_name(ops[0].reg) == "esp":
                if ops[1].type != 2:
                    out.balanced = False
                    break
                esp += ops[1].imm if name == "add" else -ops[1].imm
            elif name == "and" and ops[0].type == 1 and i.reg_name(ops[0].reg) == "esp":
                esp = 0                 # an aligned stack: the cleanup code counts from the record that follows
            elif name == "mov" and ops[0].type == 1 and i.reg_name(ops[0].reg) == "esp" and new and new[0] == "frame":
                esp = new[1]
            if name == "push" and i.op_str in ("ebx", "ebp", "esi", "edi") and at < first.get(i.op_str, at + 1):
                base = esp if base is not None else None
            elif base is None and at > va + 28 and not (name == "sub" and "esp" in i.op_str):
                base = esp + 4 if name == "push" else esp           # the first argument, or no push at all
            if base is not None and name == "pop":
                base = max(base, esp)   # a register saved later than the others is back before the end
            pushes = tuple(p for p in pushes if p[0] >= esp)
            for r in written:
                regs = {k: v for k, v in regs.items() if k != r}
            if new is not None and ops[0].type == 1:
                regs = {**regs, i.reg_name(ops[0].reg): new}
            if name == "call":
                direct = ops[0].type == 2
                target = ops[0].imm if direct else 0
                receiver = regs.get("ecx")
                if direct and target == match.game().symbols.get("__chkstk"):
                    amount = regs.get("eax")
                    if amount and amount[0] == "number":
                        esp -= amount[1]
                    base = None
                    at = step
                    continue
                gone, pushed = popped(id(img), target) if direct else None, max(0, (base if base is not None else esp) - esp)
                if target in importer.NORETURN:
                    gone = pushed           # nobody removes them
                elif gone is None:
                    gone = 0 if clean_up(code, step, pushed) else pushed
                calls[at] = Call(at, target, receiver, gone, tuple(v for p, v in reversed(pushes)))
                regs = {k: v for k, v in regs.items() if k not in ("eax", "ecx", "edx")}
                if target == NEW and pushes and isinstance(pushes[-1][1], int):
                    regs = {**regs, "eax": ("new", pushes[-1][1])}
                esp += gone
            if len(ops) == 2 and ops[0].type == 1 and ops[0].size == 4:
                same = ops[1].type == 1 and ops[1].reg == ops[0].reg
                if name in ("xor", "sub") and same or name == "mov" and ops[1].type == 2 or name == "or" and ops[1].type == 2 \
                        and ops[1].imm & 0xFFFFFFFF == 0xFFFFFFFF:
                    regs = {**regs, i.reg_name(ops[0].reg): ("number", ops[1].imm if ops[1].type == 2 else 0)}
            if name == "ret":
                out.balanced &= esp == 0
                break
            if name == "jmp":
                if ops[0].type == 2:
                    at = ops[0].imm
                    continue
                for target in table(img, i, va, size):
                    todo.append((target, esp, base, {}, pushes))
                break
            if name[0] == "j":
                todo.append((ops[0].imm, esp, base, regs, pushes))
            at = step
        else:
            if at in seen and seen[at] != esp:
                out.balanced = False
    out.calls, out.level = [calls[a] for a in sorted(calls)], seen
    out.stores.sort()
    return out


WIDE = {"al": "eax", "ah": "eax", "ax": "eax", "bl": "ebx", "bh": "ebx", "bx": "ebx", "cl": "ecx", "ch": "ecx",
        "cx": "ecx", "dl": "edx", "dh": "edx", "dx": "edx", "si": "esi", "di": "edi", "bp": "ebp"}


def wide(name: str) -> str:
    return WIDE.get(name, name)


def regs_written(i) -> set[str]:
    return {wide(i.reg_name(r)) for r in i.regs_access()[1]}


def clean_up(code, at: int, pushed: int) -> bool:
    """Does the caller remove the arguments soon after a call? What removes more than was pushed ends the function."""
    for _ in range(12):
        i = code.get(at)
        if i is None or i.mnemonic in ("call", "ret", "push") or i.mnemonic[0] == "j":
            return False
        if i.mnemonic == "add" and i.op_str.startswith("esp"):
            return i.operands[1].type != 2 or i.operands[1].imm <= pushed
        at += i.size
    return False


def table(img, i, va: int, size: int) -> list[int]:
    """Targets of a jump through a table."""
    if i.operands[0].type != 3 or not i.operands[0].mem.disp:
        return []
    out, at = [], i.operands[0].mem.disp & 0xFFFFFFFF
    while va <= (target := number(img, at)) < va + size:
        out.append(target)
        at += 4
    return out


# --- from accepted C to C++ with objects -----------------------------------------------------------------------------
#
# The C tree stays C, so that importer.emit and the search in rewrite.py work on it. An object is an external variable,
# its declaration a call: object__Date__x(a, b) becomes `Date x(a, b);` in the text, made__Date__x(e) `Date x = e;`,
# scope__begin() and scope__end() become braces. `finish` does that last step.

SIZES = {"Date": 8, "Money": 4, "Message": 0xE0, "List": 14, "Text": 8, "Search": 0x4F}
ARRAY = re.compile(r"Array([0-9a-f]+)x([0-9a-f]+)c([0-9a-f]{8})d([0-9a-f]{8})")     # element's size, count, constructor, destructor


OWN = re.compile(r"Own([0-9a-f]{8})x([0-9a-f]{8})")       # a class of which only the constructor and the destructor are known, 0 where none is called


def type_name(kind: str) -> str:
    """The name in the source: from `fn_` on, the comparison reads the two addresses."""
    m = OWN.fullmatch(kind)
    return kind if not m else f"fn_{m[2]}" if m[1] == "00000000" else f"fn_{m[1]}_{m[2]}"


def size_of(name: str) -> int:
    """Also of the classes HeldN: a Date at N in a class of which nothing else is known; HeldNxM has a second one at M, HeldNtS is S long.
    HeldNnM begins with a HeldN and has a date at M."""
    if name in SIZES:
        return SIZES[name]
    if name == "Blank" or OWN.fullmatch(name):          # nobody knows: the next member has its own place
        return 1
    if m := ARRAY.fullmatch(name):
        return int(m[1], 16) * int(m[2], 16)
    _, _, whole = name.partition("t")
    return int(whole, 16) if whole else held_at(name)[-1] + SIZES["Date"]


def held_at(name: str) -> list[int]:
    return [int(n, 16) for n in name.removeprefix("Held").partition("t")[0].replace("n", "x").split("x")] if name.startswith("Held") else []


def member_states(states, built: set[int]) -> set[int]:
    """States of dates inside a class while the class is still being built; `built` is where constructors were called."""
    out = set()
    for k, (parent, a) in enumerate(states):
        if a and a.kind == "local" and a.slot not in built:
            out |= {j for j, (p, b) in enumerate(states[:k]) if b and b.kind == "local" and p == parent and b.slot in built and a.slot < b.slot < a.slot + 0x80}
    return out


RECORD = -12        # where the exception record begins, seen from the return address


def length(slot: int, size: int, used: set[int], ours: int | None = None) -> int:
    """How long an object at `slot` is of which `size` bytes are known: up to the next place the function uses, as the
    compiler leaves no gaps but those from rounding up to 4. Not if our source has something else there: `ours` is how
    far behind the beginning that is."""
    behind = min((p for p in used if slot + size <= p < RECORD), default=RECORD) - slot
    return behind if behind - size >= 4 and (ours is None or behind <= ours) else size


def held(name: str) -> str:
    """The definition of such a class."""
    if name == "Blank" or OWN.fullmatch(name):
        t = type_name(name)
        return f"struct {t} {{ u8 body[1]; {t}(){';' if t.count('_') == 2 else ' {}'} ~{t}(){' {}' if name == 'Blank' else ';'} }};\n"
    places, text, at, before = held_at(name), "", 0, ""
    if "n" in name:
        part = f"Held{places[0]:x}"
        text, at, before = f"{part} part; ", size_of(part), held(part)
    for i, start in list(enumerate(places))[1 if before else 0:]:
        text += (f"u8 gap{f'_{at:x}' if i else ''}[0x{start - at:x}]; " if start > at else "") + f"Date date{f'_{start:x}' if i else ''}; "
        at = start + SIZES["Date"]
    text += f"u8 rest[0x{size_of(name) - at:x}]; " if size_of(name) > at else ""
    return f"{before}struct {name} {{ {text}{name}() {{}} ~{name}() {{}} }};\n"


def nested(states, slot: int, first: int) -> bool:
    """Does the class at `slot` begin with a class that holds its first date? Then the state while the rest is built belongs
    to the beginning of the whole, not to the date."""
    local = [(k, p, a.slot) for k, (p, a) in enumerate(states) if a and a.kind == "local" and a.destructor == EMPTY]
    twice = any(k == j + 1 and p == q and x == y == slot for j, q, x in local for k, p, y in local)
    return twice and not any(x == slot + first for _, _, x in local)


CONSTRUCTORS = {0x0054A110: "Date", 0x00549EF0: "Date", 0x00549F70: "Date", 0x0077BBE0: "Message", 0x0068D020: "List",
                0x004AE590: "Text", 0x0085E410: "Search", 0x00450A90: "Money"}
DEFAULT_DATE = 0x0054A110
DESTRUCTORS = {0x0068D040: "List", 0x004AE630: "Text"}
RETURN_DATE = {0x0054C5B0, 0x0054C8E0, 0x0054C770, 0x0054CAB0, 0x00417C10, 0x0040A7D0, 0x0054CC30}
PLAIN_RESULTS = True            # a date returned to a place that the clean-up code does not know is a structure without destructor
TAKES_LENGTH = {0x0068D0D0, 0x00932C30}         # (record, its length): every such constant in the game fits the stack
TAKES_COUNT = {0x00945BFE, 0x00945CE6, 0x00932C30, 0x00932E10}         # (record, length of one, how many, file): read or written
MONEY_MEMBERS = {0x0043F460, 0x00450AA0, 0x004671A0, 0x0043F4C0, 0x0043F4E0, 0x0043F580, 0x0043F720, 0x0043F620, 0x0043F440}


def is_date(b: Body, slot: int, stated=()) -> bool:
    """An object that no constructor call shows is a date if its year is set alone or its two words together; an amount has one word."""
    return slot in stated or slot + 2 in b.locals or any(q == slot + 4 and abs(there - at) <= TOGETHER for at, p in b.words if p == slot for there, q in b.words)


TOGETHER = 24           # bytes of code between the stores of a copied date


def handed_on(img, va: int, at: int) -> bool:
    """Is the result of the call at this address an argument of the next one?"""
    for i in match.detail().disasm(img.read(at, va + img.functions[va] - at), at):
        if i.address > at:
            if i.mnemonic == "push" and i.op_str == "eax":
                return True
            if i.mnemonic in ("call", "ret") or i.mnemonic[0] == "j" or "eax" in regs_written(i):
                return False
    return False


def stated_lengths(calls) -> dict[int, int]:
    """Place on the stack -> length, for records that are handed on together with their length."""
    out: dict[int, int] = {}
    for c in calls:
        if c.target in TAKES_LENGTH and len(c.pushed) > 1 and isinstance(c.pushed[0], tuple) and c.pushed[0][0] == "frame" \
                and isinstance(c.pushed[1], int) and 0 < c.pushed[1] <= RECORD - c.pushed[0][1]:
            out[c.pushed[0][1]] = max(c.pushed[1], out.get(c.pushed[0][1], 0))
        if c.target in TAKES_COUNT and len(c.pushed) > 2 and isinstance(c.pushed[0], tuple) and c.pushed[0][0] == "frame" \
                and isinstance(c.pushed[1], int) and isinstance(c.pushed[2], int) and 8 < c.pushed[1] * c.pushed[2] <= RECORD - c.pushed[0][1]:
            out[c.pushed[0][1]] = max(c.pushed[1] * c.pushed[2], out.get(c.pushed[0][1], 0))
    return out


COPIES = {0x0055FBA0: ((5, 4), (7, 6))}         # (argument with a list of bytes, argument with their number)


def list_lengths(calls) -> dict[int, int]:
    """Place on the stack -> how many bytes of the list there are copied. The list itself may be longer."""
    out: dict[int, int] = {}
    for c in calls:
        for at, count in COPIES.get(c.target, ()):
            if len(c.pushed) > at and isinstance(place := c.pushed[at], tuple) and place[0] == "frame" and place[1] < 0 \
                    and isinstance(c.pushed[count], int) and 0 < c.pushed[count] & 0xFF <= RECORD - place[1]:
                out[place[1]] = max(c.pushed[count] & 0xFF, out.get(place[1], 0))
    return out


def last_field(end: int, until: int, access, is_variable) -> int:
    """Where a class of unknown length ends that is known up to `end`: places behind it that are no variables of the function
    are its fields. The compiler leaves out stores nobody reads, so what is only written is read by whoever gets the class."""
    for at, size in sorted({(o, s) for o, s in access if end <= o < until}):
        if is_variable(at, size):
            break
        end = max(end, at + size)
    return min(-(-end // 4) * 4, until)


def called(node) -> int:
    """The address of the game function a call names, or 0."""
    if isinstance(node, A.FuncCall) and isinstance(node.name, A.ID) and (m := re.fullmatch(r"cm_fn_([0-9a-f]{8})", node.name.name)):
        return int(m[1], 16)
    return 0


def called_name(node) -> str:
    return node.name.name if isinstance(node, A.FuncCall) and isinstance(node.name, A.ID) else ""


def is_call(node, pattern: str) -> bool:
    return isinstance(node, A.FuncCall) and isinstance(node.name, A.ID) and re.fullmatch(pattern, node.name.name) is not None


def bare(node):
    while isinstance(node, A.Cast):
        node = node.expr
    return node


def call(name: str, *args) -> A.FuncCall:
    return A.FuncCall(A.ID(name), A.ExprList(list(args)) if args else None)


def low_type(value, unit):
    return unit.type(value.to_type)


def type_node(t):
    match t[0]:
        case "int":
            return A.TypeDecl(None, [], None, A.IdentifierType([importer.NAMES[t]]))
        case "float":
            return A.TypeDecl(None, [], None, A.IdentifierType(["float" if t[1] == 4 else "double"]))
        case "void":
            return A.TypeDecl(None, [], None, A.IdentifierType(["void"]))
        case "ptr" if t[1][0] == "fn":
            return type_node(importer.UINT)
        case "ptr":
            return A.PtrDecl([], type_node(t[1]))
        case "arr":
            return A.ArrayDecl(type_node(t[1]), A.Constant("int", str(t[2])), [])
        case "agg":
            return A.TypeDecl(None, [], None, A.Struct(t[1], None))
    raise importer.Unsupported("type")


def declaration(name: str, t, storage=()) -> A.Decl:
    node = type_node(t)
    inner = node
    while not isinstance(inner, A.TypeDecl):
        inner = inner.type
    inner.declname = name
    return A.Decl(name, [], [], list(storage), [], node, None, None)


def cast(t, node):
    return A.Cast(A.Typename(None, [], None, type_node(t)), node)


LOOSE = False           # the second try of a draft: an object without a place stays as the calls are written
PLACING = ("a jump into the life of an object", "objects overlap", "object without a beginning", "object built inside an expression")


class Converter:
    reached: dict[tuple[str, int], int] = {}        # filled by split_locals
    bases: dict[str, int] = {}          # where a variable of the draft begins on the original's stack; filled by copied
    by_stores = False
    rise: bool | None = True
    this_sums: dict[str, int] = {}      # variables that hold `this` and a number; filled by own_class
    bit_fields: set[str] = set()        # the structures that name some bits of a word

    def __init__(self, tree, va: int, asserted: dict | None = None, rise: bool = True, placed: bool = True, by_stores: bool = False):
        self.by_stores = by_stores          # what is a date and what an amount is told by how it is set, see is_date
        self.asserted, self.rise, self.placed = asserted or {}, rise, placed        # placed: an object read in place has a name
        self.tree, self.va = tree, va
        self.fn = [n for n in tree.ext if isinstance(n, A.FuncDef)][-1]
        self.unions: set[str] = set()
        self.name_aggregates()
        self.bit_fields = {n.name for n in self.find(A.Struct, tree) if any(getattr(d, "bitsize", None) for d in n.decls or ())}
        self.unit = importer.Unit(va)
        for item in tree.ext:
            if isinstance(item, A.Typedef):
                self.unit.typedefs[item.name] = self.unit.type(item.type)
            elif isinstance(item, A.Decl) and item.name is None:
                self.unit.type(item.type)
        self.locals = {d.name: self.unit.type(d.type) for d in self.fn.body.block_items
                       if isinstance(d, A.Decl) and not isinstance(d.type, A.FuncDecl)}
        self.objects: dict[str, str] = {}
        self.plain: set = set()             # places of returned dates without a destructor, and the objects there
        self.plain_objects: set = set()
        self.extra: list = []
        self.aliases: dict = {}

    # --- types ---

    def name_aggregates(self) -> None:
        """Give every structure a name and define it at the top."""
        found, out, count = [], [], [0]

        def visit(node):
            for child in node:
                visit(child)
            if isinstance(node, (A.Struct, A.Union)) and node.decls is not None:
                if node.name is None:
                    count[0] += 1
                    node.name = f"A{count[0]}"
                if isinstance(node, A.Union):
                    self.unions.add(node.name)
                found.append(type(node)(node.name, node.decls))
                node.decls = None

        for item in self.tree.ext:
            visit(item)
            out += [A.Decl(None, [], [], [], [], f, None, None) for f in found]
            found.clear()
            if not (isinstance(item, A.Decl) and item.name is None):
                out.append(item)
        self.tree.ext[:] = out

    def layout(self, t) -> tuple[int, int]:
        """(size, alignment)"""
        match t[0]:
            case "agg":
                size = align = 0
                align = 1
                for f in self.unit.tags[t[1]].values():
                    s, a = self.layout(f)
                    align = max(align, a)
                    size = max(size, s) if t[1] in self.unions else (size + a - 1) // a * a + s
                return (size + align - 1) // align * align, align
            case "arr":
                s, a = self.layout(t[1])
                return s * t[2], a
            case "fn" | "void":
                return 1, 1
        s = self.unit.size(t)
        return s, s

    def fields(self, t) -> dict[str, tuple[int, tuple]]:
        out, at = {}, 0
        for name, f in self.unit.tags[t[1]].items():
            s, a = self.layout(f)
            at = 0 if t[1] in self.unions else (at + a - 1) // a * a
            out[name] = at, f
            at += s
        return out

    # --- places: (variable, byte offset, type) of what an expression names or points to ---

    def constant(self, node) -> int | None:
        try:
            return self.unit.constant(node)
        except (importer.Unsupported, KeyError, ValueError, AttributeError):
            return None

    def place(self, node):
        match node:
            case A.ID() if node.name in self.locals:
                return node.name, 0, self.locals[node.name]
            case A.StructRef():
                base = self.place(node.name) if node.type == "." else self.address(node.name)
                if base and base[2] and base[2][0] == "agg" and base[2][1] in self.bit_fields:
                    return None             # some bits of a word
                if base and base[2] and base[2][0] == "agg" and node.field.name in (f := self.fields(base[2])):
                    at, t = f[node.field.name]
                    return base[0], base[1] + at, t
            case A.ArrayRef() if (k := self.constant(node.subscript)) is not None:
                base = self.address(node.name)
                if base and base[2]:
                    return base[0], base[1] + k * self.layout(base[2])[0], base[2]
            case A.UnaryOp(op="*"):
                base = self.address(node.expr)
                return base if base and base[2] else None
        return None

    def address(self, node):
        """As `place`, for an expression whose value is an address; the type is what it points to, None for a number."""
        match node:
            case A.Cast():
                base = self.address(node.expr)
                t = self.unit.type(node.to_type)
                return base and (base[0], base[1], t[1] if t[0] == "ptr" else None)
            case A.UnaryOp(op="&"):
                return self.place(node.expr)
            case A.BinaryOp(op="+" | "-") if (k := self.constant(node.right)) is not None:
                base = self.address(node.left)
                scale = self.layout(base[2])[0] if base and base[2] else 1
                return base and (base[0], base[1] + (k if node.op == "+" else -k) * scale, base[2])
            case A.ID() if node.name in self.aliases:
                return self.aliases[node.name]
        there = self.place(node)
        return (there[0], there[1], there[2][1]) if there and there[2][0] == "arr" else None

    # --- walking ---

    def edit(self, node, change):
        """Replace nodes from the top down: change(node) gives a new node, or None to look further inside."""
        for slot in node.__slots__[:-2]:
            child = getattr(node, slot)
            if isinstance(child, A.Node):
                new = change(child)
                if new is not None:
                    setattr(node, slot, new)
                else:
                    self.edit(child, change)
            elif isinstance(child, list):
                for i, c in enumerate(child):
                    if isinstance(c, A.Node):
                        new = change(c)
                        if new is not None:
                            child[i] = new
                        else:
                            self.edit(c, change)

    def blocks(self, node=None):
        """Lists of statements, innermost first."""
        node = node or self.fn.body
        for child in node:
            yield from self.blocks(child)
        if isinstance(node, A.Compound):
            node.block_items = node.block_items or []
            yield node.block_items
        elif isinstance(node, (A.Case, A.Default)):
            node.stmts = node.stmts or []
            yield node.stmts

    def statements(self, keep):
        """Rewrite every statement: keep(statement) gives a list to put in its place, or None to leave it."""
        order = {id(n): i for i, n in enumerate(self.find(A.Node))}
        for block in sorted(self.blocks(), key=lambda b: min((order.get(id(s), 0) for s in b), default=0)):
            out = []
            for item in block:
                new = keep(item)
                out += [item] if new is None else new
            block[:] = out
        for label in self.find(A.Label):
            if (r := keep(label.stmt)) is not None:
                label.stmt = r[0] if len(r) == 1 else A.Compound(r) if r else A.EmptyStatement()

    def find(self, kind, node=None):
        left = [iter((node or self.fn.body,))]
        while left:
            for n in left[-1]:
                if isinstance(n, kind):
                    yield n
                left.append(iter(n))
                break
            else:
                left.pop()

    def used(self, name: str) -> int:
        return sum(n.name == name for n in self.find(A.ID))

    # --- the hand-made frame ---

    @staticmethod
    def is_chain(node) -> bool:
        node = bare(node)
        return isinstance(node, A.UnaryOp) and node.op == "*" and any(
            isinstance(n, A.FuncCall) and isinstance(n.name, A.ID) and n.name.name == "__fs"
            for n in [bare(node.expr)])

    def follow_aliases(self) -> None:
        """Pointers to local variables that never change are written out where they are used."""
        for _ in range(3):
            fixed = {}
            for name, value in importer.single_definitions(self.fn.body).items():
                if name in self.locals and self.locals[name][0] in ("ptr", "int") and (there := self.address(value)):
                    fixed[name] = value
                    kind = self.locals[name]
                    self.aliases[name] = there[0], there[1], kind[1] if kind[0] == "ptr" else None
            if not fixed:
                return
            self.statements(lambda s: [] if isinstance(s, A.Assignment) and isinstance(s.lvalue, A.ID) and s.lvalue.name in fixed else None)
            self.edit(self.fn.body, lambda n: cast(self.locals[n.name], copy.deepcopy(fixed[n.name]))
                      if isinstance(n, A.ID) and n.name in fixed else None)
            self.aliases.clear()

    def state_value(self, node, store=None) -> int | None:
        """The state a store sets. The compiler often writes only its low byte: (state & 0xffffff00) | 1."""
        node = bare(node)
        value = self.constant(node)
        if value is not None:
            return value
        if isinstance(node, A.UnaryOp) and node.op in ("-", "~") and (value := self.constant(bare(node.expr))) is not None:
            return -value if node.op == "-" else ~value
        if isinstance(node, A.BinaryOp) and node.op == "|" and self.state_value(node.left) == 0 and not isinstance(bare(node.left), A.Constant):
            return self.state_value(node.right, store)
        if isinstance(node, A.BinaryOp) and node.op == "&":
            mask = self.state_value(node.right)
            return 0 if mask is not None and mask & 0xFFFFFFFF == 0xFFFFFF00 else None
        if isinstance(node, A.ID) and node.name in self.locals:
            values = {self.constant(bare(s.rvalue)) if s.op == "=" else None for s in self.find(A.Assignment)
                      if isinstance(s.lvalue, A.ID) and s.lvalue.name == node.name}
            changed = any(n.op != "sizeof" and isinstance(n.expr, A.ID) and n.expr.name == node.name for n in self.find(A.UnaryOp))
            if len(values) == 1 and None not in values and not changed:
                return values.pop()
            return self.value_before(node.name, store) if store is not None else None
        return None

    def value_before(self, name: str, store) -> int | None:
        """What a variable holds at a store: the last constant given to it, or 0 where it was just found to be 0."""
        value = None
        for n in self.find(A.Node):
            if n is store:
                return value
            if isinstance(n, A.Assignment) and isinstance(n.lvalue, A.ID) and n.lvalue.name == name:
                value = self.constant(bare(n.rvalue)) if n.op == "=" else None
                if value is None and n.op == "=" and isinstance(bare(n.rvalue), A.ID) and bare(n.rvalue).name != name:
                    value = self.value_before(bare(n.rvalue).name, n)
            elif isinstance(n, A.UnaryOp) and n.op in ("p++", "p--", "++", "--") and isinstance(n.expr, A.ID) and n.expr.name == name:
                value = None
            elif isinstance(n, A.If):
                zero = isinstance(n.cond, A.UnaryOp) and n.cond.op == "!" and isinstance(bare(n.cond.expr), A.ID) and bare(n.cond.expr).name == name or \
                    isinstance(n.cond, A.BinaryOp) and n.cond.op == "==" and isinstance(bare(n.cond.left), A.ID) and \
                    bare(n.cond.left).name == name and self.constant(bare(n.cond.right)) == 0
                value = 0 if zero else value
        return None

    def strip_frame(self) -> None:
        links = [s for s in self.find(A.Assignment) if self.is_chain(s.lvalue)]
        records = [r for s in links if (r := self.address(s.rvalue))]
        if not links and any(called_name(c) == "state__" for c in self.find(A.FuncCall)):
            self.record = None  # a draft with marks instead of the stores
            for c in self.find(A.FuncCall):
                if called_name(c) == "state__":
                    value = self.state_value(c.args.exprs[0], c) if c.args else None
                    if value is None:
                        raise importer.Unsupported("state is not a constant")
                    c.args.exprs[0] = A.Constant("int", str(value & 0xFF))
            return
        if not records or any(r[:2] != records[0][:2] for r in records):
            raise importer.Unsupported("frame record not found")
        self.record = record = records[0][:2]

        def in_record(node):
            there = self.place(node)
            return there[1] - record[1] if there and there[0] == record[0] and 0 <= there[1] - record[1] < 12 else None

        saved, other = set(), set()
        for s in self.find(A.Assignment):
            if isinstance(s.lvalue, A.ID) and s.lvalue.name in self.locals:
                value = bare(s.rvalue)
                (saved if self.is_chain(value) or in_record(value) == 0 else other).add(s.lvalue.name)

        def strip(s):
            if isinstance(s, A.Cast):
                s = s.expr
            if not isinstance(s, A.Assignment):
                return None
            if self.is_chain(s.lvalue) or isinstance(s.lvalue, A.ID) and s.lvalue.name in saved and \
                    (self.is_chain(s.rvalue) or in_record(bare(s.rvalue)) is not None):
                return []
            if isinstance(s.lvalue, A.ID) and isinstance(bare(s.rvalue), A.ID) and bare(s.rvalue).name in saved - other:
                return []  # the function returns nothing; this is what happened to be in eax
            at = in_record(s.lvalue)
            if at is None:
                return None
            if at < 8:
                return []
            value = self.state_value(s.rvalue, s)
            if value is None:
                raise importer.Unsupported("state is not a constant")
            return [call("state__", A.Constant("int", str(value & 0xFF if value & 0xFF != 0xFF else 255)))]

        self.statements(strip)

        def high_half(node):
            """(saved & 0xffff0000) | x: x in a register whose upper half is left over."""
            if isinstance(node, A.BinaryOp) and node.op == "|":
                for a, b in ((node.left, node.right), (node.right, node.left)):
                    if any(n.name in saved for n in self.find(A.ID, a)) and not any(n.name in saved for n in self.find(A.ID, b)):
                        return b
            return None

        self.edit(self.fn.body, high_half)
        saved -= other
        if any(n.name in saved for n in self.find(A.ID) if n.name in saved) or \
                any(True for n in self.find(A.FuncCall) if isinstance(n.name, A.ID) and n.name.name == "__fs"):
            raise importer.Unsupported("frame record used otherwise")
        self.drop_locals(saved)

    def drop_locals(self, names) -> None:
        self.fn.body.block_items[:] = [s for s in self.fn.body.block_items if not (isinstance(s, A.Decl) and s.name in names)]
        for n in names:
            self.locals.pop(n, None)

    def first_elements(self) -> None:
        """v = 0; do { v = v + 2; s[14 + v] ..   ->   s[(14 + 2) + (v - 2)]: the array begins where the first turn writes, and 14 belongs to
        what lies in front of it. The compiler adds the numbers up again."""
        sets = collections.defaultdict(list)
        for n in self.find((A.Assignment, A.UnaryOp)):
            target = n.lvalue if isinstance(n, A.Assignment) else n.expr if n.op in ("&", "++", "--", "p++", "p--") else None
            if isinstance(target, A.ID):
                sets[target.name].append(n)
        for loop in self.find((A.DoWhile, A.While)):
            step = next(iter(getattr(loop.stmt, "block_items", None) or []), None)
            value = bare(step.rvalue) if isinstance(step, A.Assignment) and step.op == "=" and isinstance(step.lvalue, A.ID) else None
            if not isinstance(value, A.BinaryOp) or value.op != "+" or not isinstance(bare(value.left), A.ID) or bare(value.left).name != step.lvalue.name:
                continue
            name, by, given = step.lvalue.name, self.constant(value.right), sets[step.lvalue.name]
            begin = self.constant(bare(given[0].rvalue)) if len(given) == 2 and given[1] is step and isinstance(given[0], A.Assignment) and given[0].op == "=" else None
            if begin is None or by is None or not 0 < by <= 0xFFFF or begin < 0:
                continue
            for n in self.find(A.BinaryOp, loop.stmt):
                if n.op == "+" and isinstance(bare(n.right), A.ID) and bare(n.right).name == name and self.address(n.left):
                    first = str(begin + by)
                    n.left = cast(importer.UINT, A.BinaryOp("+", cast(("ptr", importer.BASE["u8"]), bare(n.left)), A.Constant("int", first)))
                    n.right = A.BinaryOp("-", n.right, A.Constant("int", first))

    # --- narrow arguments ---

    def narrow(self) -> None:
        """(x & 0xffff0000) | (u16)y as an argument: a 16-bit parameter, whose upper half is whatever the register held."""
        masks = {0xFFFF0000: (importer.BASE["u16"], 0xFFFF), 0xFFFFFF00: (importer.BASE["u8"], 0xFF)}
        declared = {d.name: d for d in self.tree.ext if isinstance(d, A.Decl) and isinstance(d.type, A.FuncDecl) and d.type.args}

        def low(node):
            node = bare(node)
            if isinstance(node, A.BinaryOp) and node.op in ("|", "+"):
                for kept, other in ((node.left, node.right), (node.right, node.left)):
                    kept = bare(kept)
                    if isinstance(kept, A.BinaryOp) and kept.op == "&" and (m := masks.get((self.constant(bare(kept.right)) or 0) & 0xFFFFFFFF)):
                        value = other
                        while isinstance(bare(value), A.BinaryOp) and bare(value).op == "&" and self.constant(bare(value).right) == m[1]:
                            value = bare(value).left
                        return cast(m[0], value)
            there = self.place(node)
            if there and there[2][0] == "int" and self.layout(there[2])[0] == 4:
                uses = places.setdefault(there[0], None) or self.uses(there[0])
                places[there[0]] = uses
                stored = [t for at, t, _, stored in uses if stored and t and at == there[1]]
                if stored and all(t[0] == "int" and self.layout(t)[0] < 4 for t in stored) and \
                        not any(t is None and there[1] <= at < there[1] + 4 for at, t, _, _ in uses):
                    t = max(stored, key=lambda t: self.layout(t)[0])
                    return A.UnaryOp("*", cast(("ptr", t), A.UnaryOp("&", node)))
            return None

        def kind(value):
            return low_type(value, self.unit) if isinstance(value, A.Cast) else low_type(value.expr, self.unit)[1]

        values = {n: v for n, v in importer.single_definitions(self.fn.body).items() if n in self.locals and self.used(n) == 2}
        gone, places = set(), {}
        for c in self.find(A.FuncCall):
            d = declared.get(c.name.name) if isinstance(c.name, A.ID) else None
            for i, a in enumerate(c.args.exprs if c.args else []):
                name = bare(a).name if isinstance(bare(a), A.ID) else None
                new = low(values[name]) if name in values else low(a)
                if new is None:
                    continue
                if name in values:
                    for s in self.find(A.Assignment):
                        if isinstance(s.lvalue, A.ID) and s.lvalue.name == name:
                            s.rvalue = new
                    new = A.ID(name)
                    gone.add(name)
                c.args.exprs[i] = new
                if d and i < len(d.type.args.params) and self.layout(self.unit.type(d.type.args.params[i].type))[0] == 4:
                    d.type.args.params[i] = A.Typename(None, [], None, type_node(kind(new) if not isinstance(new, A.ID) else kind(
                        next(s.rvalue for s in self.find(A.Assignment) if isinstance(s.lvalue, A.ID) and s.lvalue.name == name))))
        for d in self.fn.body.block_items:
            if isinstance(d, A.Decl) and d.name in gone:
                value = next(s.rvalue for s in self.find(A.Assignment) if isinstance(s.lvalue, A.ID) and s.lvalue.name == d.name)
                d.type = declaration(d.name, kind(value)).type
                self.locals[d.name] = kind(value)

    # --- new ---

    def is_zero(self, node) -> bool:
        """0, or a variable that is never anything else: the game keeps 0 in a register (006b3c10)."""
        node = bare(node)
        if not isinstance(node, A.ID) or node.name not in self.locals:
            return self.constant(node) == 0
        given = [x for x in self.find(A.Assignment) if isinstance(x.lvalue, A.ID) and x.lvalue.name == node.name]
        return bool(given) and all(x.op == "=" and self.constant(bare(x.rvalue)) == 0 for x in given) and not any(
            isinstance(x.expr, A.ID) and x.expr.name == node.name for x in self.find(A.UnaryOp) if x.op in ("&", "++", "--", "p++", "p--"))

    def tests(self, cond, name: str) -> bool | None:
        """Does a condition ask whether `name` is not null (True) or null (False)?"""
        match cond:
            case A.Cast():
                return self.tests(cond.expr, name)
            case A.ID():
                return True if cond.name == name else None
            case A.UnaryOp(op="!"):
                inner = self.tests(cond.expr, name)
                return None if inner is None else not inner
            case A.BinaryOp(op="!=" | "==") if self.is_zero(cond.right):
                inner = self.tests(cond.left, name)
                return None if inner is None else inner == (cond.op == "!=")
        return None

    def new_expressions(self) -> None:
        """p = operator new(size); if (p) r = constructor(p, ...); else r = 0;   becomes   r = new X(...)"""
        for block in self.blocks():
            i = 0
            while i < len(block):
                s = block[i]
                i += 1
                if isinstance(s, A.Assignment) and s.op == "=" and called(bare(s.rvalue)) == NEW and isinstance(s.lvalue, A.ID):
                    size = self.constant(bare(s.rvalue).args.exprs[0])
                    for j in range(i, min(i + 8, len(block))):
                        x = block[j]
                        if isinstance(x, A.Assignment) and isinstance(bare(x.rvalue), A.TernaryOp):
                            t = bare(x.rvalue)
                            block[j] = A.If(t.cond, A.Compound([A.Assignment("=", x.lvalue, t.iftrue)]), A.Compound([A.Assignment("=", copy.deepcopy(x.lvalue), t.iffalse)]))
                            break
                    end = next((j for j in range(i, min(i + 8, len(block))) if isinstance(block[j], A.If)), None)
                    last = block[end] if end is not None else None
                    if end is not None and (new := self.new_array(s.lvalue.name, block[i:end], block[end], size)):
                        block[i - 1:end + 1] = new
                        continue
                    if size is not None and end is not None and (new := self.new_expression(s.lvalue.name, size, block[i:end], block[end])):
                        i, end = (next(k for k, x in enumerate(block) if x is there) for there in (s, last))  # declarations may be gone
                        block[i:end + 1] = new
                        i += 1

    def new_array(self, name: str, between: list, test: A.If, whole: int | None):
        """p = operator new(n * size + 4); if (p) { *p = n; r = p + 4; construct each } else r = 0;   becomes   r = new X[n]"""
        truth = self.tests(test.cond, name)
        made = test.iftrue if truth else test.iffalse
        if truth is None or made is None:
            return None
        items = [x for x in (made.block_items if isinstance(made, A.Compound) else [made]) if not is_call(x, "state__")]
        built = next((c for x in items for c in [bare(x)] if called(c) == EACH and len(c.args.exprs) == 5), None)
        if built is None:
            return None
        at, size, count, constructor, destructor = built.args.exprs
        numbers = [self.constant(bare(n)) for n in (size, constructor, destructor)]
        if whole is not None and (None in numbers or whole != (self.constant(bare(count)) or 0) * numbers[0] + 4):
            return None                 # one object with an array in it, not an array
        zeroed = [x for x in items[next(i for i, x in enumerate(items) if bare(x) is built) + 1:] if isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID) and self.constant(bare(x.rvalue)) == 0]
        items = [x for x in items if x not in zeroed]
        holder = next((x.lvalue for x in items if isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID)
                       and isinstance(bare(at), A.ID) and bare(at).name == x.lvalue.name), A.ID(name) if isinstance(bare(at), A.BinaryOp) else None)
        others = [x for x in between if not is_call(x, "state__") and not (
            isinstance(x, A.Assignment) and (isinstance(bare(x.rvalue), A.ID) and bare(x.rvalue).name == name or self.constant(bare(x.rvalue)) == 0))]
        if None in numbers or holder is None or others or len(items) > 3:
            return None
        maker = f"newarray__{numbers[0]:x}__{numbers[1]:08x}_{numbers[2] or 0:08x}"
        self.makers[maker] = A.Decl(maker, [], [], [], [], A.FuncDecl(A.ParamList([declaration("count", importer.INT)]), type_node(importer.UINT)), None, None)
        return [A.Assignment("=", holder, call(maker, count)), *zeroed]

    def new_expression(self, name: str, size: int, between: list, test: A.If):
        names = {name}
        for x in between:
            if isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID) and isinstance(bare(x.rvalue), A.ID) and bare(x.rvalue).name in names:
                names.add(x.lvalue.name)
        for x in (*between, test):
            for n in self.find(A.ID, x):
                n.name = name if n.name in names else n.name
        truth = self.tests(test.cond, name)
        if truth is None:
            return None
        items = lambda n: [] if n is None else [x for x in (n.block_items or [] if isinstance(n, A.Compound) else [n])
                                                if not is_call(x, "state__") and not isinstance(x, A.EmptyStatement)]
        made, null = (items(test.iftrue), items(test.iffalse)) if truth else (items(test.iffalse), items(test.iftrue))
        before = []
        for x in between:
            if isinstance(x, A.Assignment) and isinstance(bare(x.rvalue), A.ID) and bare(x.rvalue).name == name:
                continue  # the compiler's own copy of the pointer for the cleanup code
            before.append(x)
        result = None
        at = next((k for k, x in enumerate(made) for c in [bare(x.rvalue) if isinstance(x, A.Assignment) else bare(x)]
                   if called(c) and c.args and isinstance(bare(c.args.exprs[0]), A.ID) and bare(c.args.exprs[0]).name == name), None)
        on_the_way = {x.lvalue.name for x in made[:at or 0] if isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID)}
        reset = []                                          # set on the way to the constructor, and to 0 without one
        for x in null + [b for b in before if isinstance(b, A.Assignment) and self.constant(bare(b.rvalue)) == 0 and not null]:
            if not isinstance(x, A.Assignment) or not self.is_zero(x.rvalue):
                return None
            if isinstance(x.lvalue, A.ID) and x.lvalue.name in on_the_way:
                reset.append(x)
            else:
                result = x.lvalue
        zeroed = [] if at is None else [x for x in made[at + 1:] if isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID) and self.constant(bare(x.rvalue)) == 0]
        made = [x for x in made if x not in zeroed]         # the compiler sets a register back to 0
        if at is None or len(made) - at > 2:  # the constructor is inline
            return self.inline_constructor(name, size, before, made, result or A.ID(name)) if made else None
        build = made[at]
        c = bare(build.rvalue if isinstance(build, A.Assignment) else build)
        if isinstance(build, A.Assignment):
            holder = build.lvalue
        else:
            holder = made[at + 1].lvalue if at + 1 < len(made) and isinstance(made[at + 1], A.Assignment) else result or A.ID(name)
        if len(made) - at == 2 and isinstance(build, A.Assignment):
            if not isinstance(made[at + 1], A.Assignment) or not isinstance(build.lvalue, A.ID) or not patterns.reads(made[at + 1].rvalue, build.lvalue.name) \
                    or self.used(build.lvalue.name) > 2 + (result is not None and patterns.reads(result, build.lvalue.name)):
                return None
            holder = made[at + 1].lvalue
        args, early = list(c.args.exprs[1:]), made[:at]
        if any(n.name == name for x in early for n in self.find(A.ID, x)):
            return self.inline_constructor(name, size, before, made[:at + 1], holder)
        whole = A.ExprList(args)
        guarded = [x for x in early if isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID) and any(r.lvalue.name == x.lvalue.name for r in reset)]
        early = [x for x in early if x not in guarded]
        for x in reversed(early):
            if not isinstance(x, A.Assignment) or x.op != "=" or not isinstance(x.lvalue, A.ID):
                return None
            var = x.lvalue.name
            if sum(n.name == var for n in self.find(A.ID, whole)) == 1 and self.used(var) >= 2:
                self.edit(whole, lambda n: x.rvalue if isinstance(n, A.ID) and n.name == var else None)
            else:
                before.append(x)
        target = called(c)
        maker = f"new__{size:x}__{target:08x}"
        declared = next((d for d in self.tree.ext if isinstance(d, A.Decl) and d.name == f"cm_fn_{target:08x}"
                         and isinstance(d.type, A.FuncDecl)), None)
        if declared is None or not declared.type.args or len(declared.type.args.params) != len(args) + 1:
            return None
        self.makers[maker] = A.Decl(maker, [], [], [], [], A.FuncDecl(
            A.ParamList(copy.deepcopy(declared.type.args.params[1:])) if args else None, type_node(importer.UINT)), None, None)
        before = [b for b in before if not (isinstance(b, A.Assignment) and result is not None and b.lvalue is result)]
        if guarded:                                         # arguments are worked out only where there is memory
            if not whole.exprs:
                return None
            before += [x for x in reset if x not in before]
            whole.exprs[0] = A.ExprList([*guarded, whole.exprs[0]])
        return [*before, A.Assignment("=", holder, A.FuncCall(A.ID(maker), A.ExprList(whole.exprs) if args else None)), *zeroed]

    def inline_constructor(self, name: str, size: int, before: list, work: list, holder):
        """A constructor written out after `new`: it becomes an inline function of the class."""
        ids = {n.name for x in work for n in self.find(A.ID, x)} & set(self.locals)
        inside = {n: sum(i.name == n for x in work for i in self.find(A.ID, x)) for n in ids - {name}}
        params = {p.name for p in (self.fn.decl.type.args.params if self.fn.decl.type.args else [])}
        if any(n.name in params for x in work for n in self.find(A.ID, x)) or any(True for x in work for n in self.find((A.Goto, A.Label, A.Return), x)):
            return None
        if any(self.used(n) != k for n, k in inside.items()):
            return None
        inline = [i for i, x in enumerate(work) if called(bare(x)) == EACH and (a := bare(x).args.exprs) and len(a) == 5
                  and isinstance(bare(a[0]), A.BinaryOp) and bare(a[0]).op == "+" and isinstance(bare(bare(a[0]).left), A.ID)
                  and bare(bare(a[0]).left).name == name and None not in [self.constant(bare(n)) for n in (bare(a[0]).right, *a[1:])]]
        arrays = ["_".join(f"{self.constant(bare(n)) & 0xFFFFFFFF:{f}}" for n, f in zip((bare(a[0]).right, *a[1:]), ("x", "x", "x", "08x", "08x")))
                  for i in inline for a in [bare(work[i]).args.exprs]]
        work = [x for i, x in enumerate(work) if i not in inline]
        maker = f"make__{size:x}__{len(self.makers)}"
        here = [d for d in self.fn.body.block_items if isinstance(d, A.Decl) and d.name in inside]
        self.drop_locals(set(inside))
        built = "__".join([maker.replace("make", "new"), *arrays] + ([] if work or not arrays else ["only"]))
        if work or not arrays:
            self.makers[maker] = A.FuncDef(A.Decl(maker, [], [], ["static"], [], A.FuncDecl(
            A.ParamList([declaration(name, importer.UINT)]), type_node(importer.VOID)), None, None), None, A.Compound([*here, *work]))
        self.makers[maker + "_"] = A.Decl(built, [], [], [], [], A.FuncDecl(None, type_node(importer.UINT)), None, None)
        before = [b for b in before if not (isinstance(b, A.Assignment) and self.constant(bare(b.rvalue)) == 0)]
        return [*before, A.Assignment("=", holder, call(built))]

    def delete_arrays(self) -> None:
        """if (p) { destroy each of the ((u32 *)p)[-1] elements; operator delete(p - 4); }   becomes   delete[] p"""
        def change(s):
            if not isinstance(s, A.If) or s.iffalse is not None:
                return None
            items = [x for x in (s.iftrue.block_items or [] if isinstance(s.iftrue, A.Compound) else [s.iftrue]) if not is_call(x, "state__")]
            destroy = next((bare(x) for x in items if called(bare(x)) == EACH_DESTROY), None)
            if destroy is None or len(items) > 4 or not any(called(bare(x)) == DELETE for x in items) or len(destroy.args.exprs) != 4 \
                    or not isinstance(bare(destroy.args.exprs[0]), A.ID) or not self.tests(s.cond, bare(destroy.args.exprs[0]).name):
                return None
            size, destructor = self.constant(bare(destroy.args.exprs[1])), self.constant(bare(destroy.args.exprs[3]))
            if size is None or destructor is None or any(not isinstance(x, A.Assignment) and called(bare(x)) not in (EACH_DESTROY, DELETE) for x in items):
                return None
            maker = f"deletearray__{size:x}__{destructor:08x}"
            self.makers[maker] = A.Decl(maker, [], [], [], [], A.FuncDecl(A.ParamList([declaration("p", importer.UINT)]), type_node(importer.VOID)), None, None)
            return [call(maker, destroy.args.exprs[0])]

        self.statements(change)

    # --- constructors and destructors ---

    def own_class(self) -> None:
        """States that destroy something through a pointer kept on the stack: `this` of a constructor or destructor, whose
        base class and members they destroy. The calls for those are the compiler's; see `own_text` for the rest."""
        parts = [a for _, a in frame(match.game(), self.va).states if a and a.kind in ("pointer", "pointer array")]
        if not parts:
            return
        parts = list({(a.kind, getattr(a, "slot", None), getattr(a, "add", None), getattr(a, "destructor", None)): a for a in parts}.values())
        if len({a.slot for a in parts}) != 1:
            return
        params = self.fn.decl.type.args.params if self.fn.decl.type.args else []
        if not params:
            raise importer.Unsupported("cleanup: no this")
        this = params[0].name
        self.this_copies(this)
        if len(params) > 1 and not any(s.expr is not None and self.offset(s.expr, this) == 0 for s in self.find(A.Return)):
            return                      # a constructor returns the object, and a destructor takes no arguments
        for _ in range(2):              # variables that hold the address of a member
            self.this_sums = {n: k for n, v in importer.single_definitions(self.fn.body).items() if n in self.locals and (k := self.offset(v, this)) is not None}
        first = [c for c in self.find(A.FuncCall) if called(c) and c.args]
        members, base = [], None
        arrays = {}                     # place -> (kind, call) of the arrays that are built or destroyed here
        for c in first:
            if called(c) in (EACH, EACH_DESTROY) and (at := self.offset(c.args.exprs[0], this)) is not None \
                    and None not in (numbers := [self.constant(bare(n)) for n in c.args.exprs[1:]]) and len(numbers) == (4 if called(c) == EACH else 3):
                size, count, *ends = (n & 0xFFFFFFFF for n in numbers)
                arrays[at] = f"Array{size:x}x{count:x}c{ends[0] if len(ends) == 2 else 0:08x}d{ends[-1]:08x}", c
        first = [c for c in first if called(c) not in (EACH, EACH_DESTROY)]
        for a in parts:
            if a.kind == "pointer array":
                if a.add not in arrays:
                    raise importer.Unsupported("cleanup: pointer array")
                kind, c = arrays.pop(a.add)
                self.drop_calls([c])
                members.append((a.add, kind, called(c) == EACH))
                continue
            mine = [c for c in first if (at := self.offset(c.args.exprs[0], this)) is not None and at == a.add]
            ends = [c for c in mine if called(c) == a.destructor]
            begins = [c for c in mine if called(c) != a.destructor]
            if a.add == 0 and a.destructor != EMPTY:
                if ends:
                    base = 0, a.destructor
                    self.drop_calls([ends[-1]] if len(ends) == 1 else ends)
                elif begins:
                    c = begins[0]
                    base = called(c), a.destructor
                    name = f"base__{base[0]:08x}__{base[1]:08x}"
                    declared = next((d for d in self.tree.ext if isinstance(d, A.Decl) and d.name == c.name.name), None)
                    if declared is None or not declared.type.args or len(declared.type.args.params) != len(c.args.exprs):
                        raise importer.Unsupported("base class")
                    self.makers[name] = A.Decl(name, [], [], [], [], A.FuncDecl(
                        A.ParamList(declared.type.args.params[1:]) if len(c.args.exprs) > 1 else None, type_node(importer.VOID)), None, None)
                    new = call(name, *c.args.exprs[1:])
                    self.drop_calls([c])
                    self.fn.body.block_items.append(new)
                else:
                    raise importer.Unsupported("base class")
                continue
            if a.destructor == EMPTY and not begins:  # a class with an inline constructor that has a Date further on
                later = [(self.offset(c.args.exprs[0], this) or 0, c) for c in first if CONSTRUCTORS.get(called(c)) == "Date" and len(c.args.exprs) == 1]
                if later := [(at, c) for at, c in later if at > a.add]:
                    self.drop_calls([later[0][1]])
                    first.remove(later[0][1])
                    members.append((a.add, f"Held{later[0][0] - a.add:x}", True))
                    continue
            kind = DESTRUCTORS.get(a.destructor) or next((CONSTRUCTORS[called(c)] for c in begins if called(c) in CONSTRUCTORS), None)
            c = next((c for c in begins if called(c) in CONSTRUCTORS), None)
            if kind is None and a.destructor == EMPTY and not ends:
                kind = "Blank"          # its constructor and destructor are empty and inline
            elif kind is None and (ends or begins):
                c = None if ends else begins[0]
                kind = f"Own{called(c) if c is not None else 0:08x}x{a.destructor:08x}"
            elif kind is None:
                raise importer.Unsupported("member of an unknown class")
            if c is not None and len(c.args.exprs) > 1:
                raise importer.Unsupported("member with arguments")
            self.drop_calls(ends or ([c] if c is not None else []))
            members.append((a.add, kind, not ends))
            if c is not None:
                first.remove(c)
        # The constructor of the last member needs no state: nothing after it can fail.
        for c in first if parts and all(m[2] for m in members) and base is None else []:
            at = self.offset(c.args.exprs[0], this)
            if CONSTRUCTORS.get(called(c)) == "Date" and len(c.args.exprs) == 1 and at and at >= max(m[0] + size_of(m[1]) for m in members):
                self.drop_calls([c])
                members.append((at, "Date", True))
        for at, (kind, c) in sorted(arrays.items()):            # the last one needs no state
            if at > max([m[0] for m in members], default=-1):
                self.drop_calls([c])
                members.append((at, kind, called(c) == EACH))
        building = base is not None and base[0] != 0 or base is None and all(m[2] for m in members)
        if base is None and all(m[1] == "Blank" for m in members):      # nothing is called: a constructor returns the object
            building = any(s.expr is not None and self.offset(s.expr, this) == 0 for s in self.find(A.Return))
        # While the last member is destroyed only those before it are left: it has no state either.
        for c in first if not building else []:
            at = self.offset(c.args.exprs[0], this)
            if called(c) in DESTRUCTORS and len(c.args.exprs) == 1 and at and at > max([m[0] for m in members], default=0):
                self.drop_calls([c])
                members.append((at, DESTRUCTORS[called(c)], False))
        table = None
        for s in self.find(A.Assignment):
            if s.op == "=" and isinstance(s.lvalue, A.UnaryOp) and s.lvalue.op == "*" and self.offset(s.lvalue.expr, this) == 0 \
                    and (k := self.constant(bare(s.rvalue))) in tables():
                table = k
                self.statements(lambda x, s=s: [] if x is s else None)
                break
        name = "own__" + "__".join([f"{self.va:08x}", "ctor" if building else "dtor", f"{base[0]:08x}" if base else "none",
                                    f"{base[1]:08x}" if base else "none", f"{table:08x}" if table else "none", *(f"{at:x}_{kind}" for at, kind, _ in sorted(members))])
        self.makers[name] = A.Decl(name, [], [], [], [], A.FuncDecl(None, type_node(importer.VOID)), None, None)
        self.fn.body.block_items.append(call(name))

    def this_copies(self, this: str) -> None:
        """Variables that only hold `this` are `this`; the copy on the stack is the compiler's."""
        same = {n for n, v in importer.single_definitions(self.fn.body).items() if n in self.locals and isinstance(bare(v), A.ID) and bare(v).name == this}
        kinds = {n: self.locals[n] for n in same}
        self.statements(lambda s: [] if isinstance(s, A.Assignment) and s.op == "=" and isinstance(bare(s.rvalue), A.ID)
                        and bare(s.rvalue).name in same | {this} and (isinstance(s.lvalue, A.ID) and s.lvalue.name in same or
                                                                     (p := self.place(s.lvalue)) and self.locals[p[0]][0] in ("agg", "arr")) else None)
        self.edit(self.fn.body, lambda n: cast(kinds[n.name], A.ID(this)) if isinstance(n, A.ID) and n.name in same else None)
        self.drop_locals(same)

    def offset(self, node, this: str) -> int | None:
        node = bare(node)
        if isinstance(node, A.ID) and node.name in self.this_sums:
            return self.this_sums[node.name]
        if isinstance(node, A.ID) and node.name == this:
            return 0
        if isinstance(node, A.BinaryOp) and node.op == "+" and (k := self.constant(node.right)) is not None:
            inner = self.offset(node.left, this)
            return None if inner is None else inner + k
        return None

    def drop_calls(self, calls) -> None:
        gone = {id(c) for c in calls}
        self.statements(lambda s: [] if id(bare(s)) in gone or isinstance(s, A.Assignment) and id(bare(s.rvalue)) in gone
                        else [A.Return(None)] if isinstance(s, A.Return) and s.expr is not None and id(bare(s.expr)) in gone else None)
        if any(id(c) in gone for c in self.find(A.FuncCall)):
            raise importer.Unsupported("base class")

    # --- objects ---

    def find_objects(self) -> dict[tuple[str, int], str]:
        found: dict[tuple[str, int], str] = {}
        for c in self.find(A.FuncCall):
            target = called(c)
            args = c.args.exprs if c.args else []
            kind, at = CONSTRUCTORS.get(target) or DESTRUCTORS.get(target), 0
            if target in RETURN_DATE:
                kind, at = "Date", 1
            elif target in MONEY_MEMBERS:
                kind = "Money"
            elif target == EACH and len(args) == 5 and None not in (numbers := [self.constant(bare(n)) for n in args[1:]]):
                kind = "Array{:x}x{:x}c{:08x}d{:08x}".format(*(n & 0xFFFFFFFF for n in numbers))
            if kind and len(args) > at and (there := self.address(args[at])):
                old = found.setdefault(there[:2], kind)
                if old != kind and "Money" in (old, kind):
                    found[there[:2]] = kind if old == "Money" else old
        for place, kind in self.copied(found).items():
            found.setdefault(place, kind)
        return found

    def without_destructor(self, found, calls, states) -> set:
        """Places of returned dates that live while the next function runs, although the clean-up code does not know them."""
        known, out = {a.slot for _, a in states if a and a.kind == "local"}, set()
        for target in RETURN_DATE:
            there = [c for c in calls if c.target == target]
            here = [c for c in self.find(A.FuncCall) if called(c) == target]
            if len(there) != len(here):
                continue                # which is which is not known
            for c, original in zip(here, there):
                slot = original.pushed[0][1] if original.pushed and isinstance(original.pushed[0], tuple) and original.pushed[0][0] == "frame" else 0
                place = self.address(c.args.exprs[1]) if c.args and len(c.args.exprs) > 1 else None
                if place and slot < 0 and slot not in known and found.get(place[:2]) == "Date" and handed_on(match.game(), self.va, original.at):
                    out.add(place[:2])
        return out

    def copied(self, found) -> dict[tuple[str, int], str]:
        """Dates and amounts that no constructor call shows: the cleanup code gives their place on the original's stack,
        and the objects already found tell where the C's variables lie there."""
        b = body(match.game(), self.va)
        there = collections.defaultdict(list)
        for c in b.calls:
            pointer = c.pushed[0] if c.target in RETURN_DATE and c.pushed else c.receiver
            there[c.target].append(pointer[1] if isinstance(pointer, tuple) and pointer[0] == "frame" else None)
        here, votes = collections.Counter(), collections.defaultdict(collections.Counter)
        for c in self.find(A.FuncCall):
            target = called(c)
            if target in CONSTRUCTORS or target in RETURN_DATE:
                n, here[target] = here[target], here[target] + 1
                place = self.address(c.args.exprs[target in RETURN_DATE]) if c.args and len(c.args.exprs) > (target in RETURN_DATE) else None
                if place and n < len(there[target]) and there[target][n] is not None:
                    votes[place[0]][there[target][n] - place[1]] += 1
        import reach

        out = {}
        states = frame(match.game(), self.va).states
        members = member_states(states, {c.receiver[1] for c in b.calls if c.target in CONSTRUCTORS and isinstance(c.receiver, tuple) and c.receiver[0] == "frame"})
        stated, touched = stated_lengths(b.calls), reach.records(match.game(), b.calls)
        slots = {a.slot for k, (_, a) in enumerate(states) if a and a.kind == "local" and a.slot < 0 and a.destructor == EMPTY and k not in members}
        self.plain = self.without_destructor(found, b.calls, states) if PLAIN_RESULTS else set()
        amounts = {c.receiver[1] for c in b.calls if c.target in MONEY_MEMBERS and isinstance(c.receiver, tuple) and c.receiver[0] == "frame"}
        for name, vote in votes.items():
            base, size = vote.most_common(1)[0][0], self.layout(self.locals[name])[0]
            self.bases = {**self.bases, name: base}
            taken = [(at, at + size_of(k)) for (n, at), k in found.items() if n == name]
            simple = {place[1] for c in self.find(A.FuncCall) if called(c) == DEFAULT_DATE and (place := self.address(c.args.exprs[0]))
                      and place[0] == name}
            for slot in sorted(slots):
                at = slot - base
                until = min([s - base for s in slots if s > slot] + [at + 0x80])
                inside = [a for a, _ in sorted(taken) if at < a < until and a in simple and a + base not in slots]
                if inside and 0 <= at and not any(a <= at < e for a, e in taken):
                    end, bound = inside[-1] + SIZES["Date"], min([until, size] + [a for a, _ in taken if a > inside[-1]] +
                                                                 ([self.record[1]] if self.record and self.record[0] == name else []))
                    end = self.fields_behind(name, end, bound, False)
                    end = at + self.stated_length(at, end - at, stated.get(slot), taken, length(slot, end - at, b.locals, self.next_use(name, end, taken) - at))
                    if (far := at + touched.get(slot, 0)) <= bound:
                        end = max(end, far)
                    marks = ["n" if len(inside) > 1 and nested(states, slot, inside[0] - at) else "x"] + ["x"] * len(inside)
                    out[name, at] = "Held" + "".join(f"{a - at:x}{m}" for a, m in zip(inside, marks)).rstrip("xn") + (f"t{end - at:x}" if end > inside[-1] + SIZES["Date"] else "")
                    for a in inside:
                        del found[name, a]
                    taken = [t for t in taken if t[0] not in inside] + [(at, at + size_of(out[name, at]))]
                elif 0 <= at < size and not any(a <= at < e for a, e in taken):
                    room = min([a for a, _ in taken if a > at] + [s - base for s in slots if s > slot] + [size]) - at
                    date = slot not in amounts and room >= 8 and (slot + 4 in b.locals or slot + 2 in b.locals) and (not self.by_stores or is_date(b, slot, stated))
                    out[name, at] = "Date" if date else "Money"
                    taken.append((at, at + size_of(out[name, at])))
            for at in [a for (n, a), k in found.items() if n == name and k == "Date" and a in simple and a + base in slots]:
                bound = min([a for a, _ in taken if a > at] + [size] + ([self.record[1]] if self.record and self.record[0] == name else []))
                end = self.fields_behind(name, at + SIZES["Date"], bound, True)
                end = at + self.stated_length(at, end - at, stated.get(at + base), taken, length(at + base, end - at, b.locals, self.next_use(name, end, taken) - at))
                if (far := at + touched.get(at + base, 0)) <= bound:         # a function that gets the object works with fields behind the date
                    end = max(end, far)
                if end > at + SIZES["Date"]:
                    del found[name, at]
                    out[name, at] = f"Held0t{end - at:x}"
        return out

    @staticmethod
    def stated_length(at: int, known: int, stated: int | None, taken, otherwise: int) -> int:
        """The length a call was given for the object at `at`, unless another object lies in it."""
        return stated if stated and stated >= known and not any(at + known <= a < at + stated for a, _ in taken) else otherwise

    def next_use(self, name: str, end: int, taken) -> int:
        """The next place from `end` on that our source uses for something else."""
        return min([u[0] for u in self.uses(name) if u[0] >= end] + [a for a, _ in taken if a >= end], default=1 << 30)

    def fields_behind(self, name: str, end: int, bound: int, only_written: bool) -> int:
        """Where a class ends that holds a date up to `end`: fields behind it that are set one by one belong to it,
        up to the next place that is used for itself."""
        uses = [u for u in self.uses(name) if end <= u[0] < bound]
        stop = min([u[0] for u in uses if not u[1]], default=None)
        read = [min([s[0] for s in uses if s[1] and s[3] and s[0] <= u[0] < s[0] + self.layout(s[1])[0]] + [u[0]]) for u in uses if u[1] and not u[3]]
        if only_written and read:           # half of what was stored as a whole is read: the whole is a variable
            stop = min(read + ([stop] if stop is not None else []))
        fields = [u for u in uses if u[1] and (stop is None or u[0] < stop)]
        if not any(u[3] for u in fields):
            return end
        return stop if stop is not None else max(u[0] + self.layout(u[1])[0] for u in fields)

    def shrink(self) -> None:
        """The accepted C has one array for much of the stack. The buffers of the assertions left it for their own
        blocks (patterns.assertions), so their space goes too."""
        for d in self.fn.body.block_items:
            t = self.locals.get(d.name) if isinstance(d, A.Decl) else None
            gone = self.asserted.get(d.name, 0) if t else 0
            if not gone or not t or t[0] != "arr" or self.layout(t)[0] < gone or not isinstance(d.type, A.ArrayDecl):
                continue
            one, left, need = self.layout(t[1])[0] if t[1][0] != "arr" else 0, self.layout(t)[0] - gone, 4
            for n in self.find(A.Node):
                there = None if isinstance(n, A.Decl) else self.place(n) or self.address(n)
                if there and there[0] == d.name:
                    need = max(need, there[1] + (self.layout(there[2])[0] if there[2] and self.place(n) and there[2][0] != "arr" else 4))
            size = need if left < 64 else max(need, left)
            if one and size <= left + gone:
                count = -(-size // one)
                self.locals[d.name] = (t[0], t[1], count)
                d.type.dim = A.Constant("int", str(count))

    def whole(self, name: str, start: int, end: int, t) -> bool:
        """Whether a part of the stack stays one variable of type t."""
        if t[0] not in ("arr", "agg"):
            return True
        return [r[:2] for r in self.slots(name, start, end)] == [(start, end)] and not (t[0] == "arr" and end - start >= 128)

    def gather(self) -> None:
        """Bring the constant of an address with a variable to the front: s[4 + i * 4] -> (s + 4)[i * 4]."""
        def split(e):
            """(constant, rest) of a sum"""
            if (k := self.constant(e)) is not None:
                return k, None
            if isinstance(e, A.BinaryOp) and e.op == "+":
                (a, x), (b, y) = split(e.left), split(e.right)
                return a + b, x if y is None else y if x is None else A.BinaryOp("+", x, y)
            return 0, e

        def visit(node):
            for child in node:
                visit(child)
            if isinstance(node, A.BinaryOp) and node.op == "+" and self.constant(node.right) is None and self.address(node.left):
                k, rest = split(node.right)
                if k and rest is not None:
                    node.left, node.right = A.BinaryOp("+", node.left, A.Constant("int", str(k))), rest
            elif isinstance(node, A.BinaryOp) and node.op == "+" and (k := self.constant(node.right)) and isinstance(node.left, A.BinaryOp) \
                    and node.left.op == "+" and self.address(node.left.left):
                node.left, node.right = A.BinaryOp("+", node.left.left, node.right), node.left.right
            elif isinstance(node, A.ArrayRef) and self.constant(node.subscript) is None and self.address(node.name):
                k, rest = split(node.subscript)
                if k and rest is not None:
                    node.name, node.subscript = A.BinaryOp("+", node.name, A.Constant("int", str(k))), rest

        visit(self.fn.body)

    def uses(self, name: str) -> list[tuple]:
        """(offset, type or None for an address, found with a variable, stored to) of every use of a variable."""
        out = []

        def visit(node, stored=False, variable=False):
            if isinstance(node, A.Decl):
                return
            there = self.place(node)
            if there and there[2][0] not in ("arr", "agg"):
                if there[0] == name:
                    out.append((there[1], there[2], False, stored))
                if isinstance(node, A.ID):
                    return
            else:
                there = there or self.address(node)
                if there:
                    if there[0] == name:
                        out.append((there[1], None, variable, stored))
                    return
            if there and there[0] == name:
                return
            for slot in node.__slots__[:-2]:
                child = getattr(node, slot)
                for c in child if isinstance(child, list) else [child]:
                    if isinstance(c, A.Node):
                        visit(c, isinstance(node, A.Assignment) and slot == "lvalue",
                              isinstance(node, A.BinaryOp) and node.op in ("+", "-") or isinstance(node, A.ArrayRef) and slot == "name" or
                              isinstance(node, A.Cast) and variable)

        visit(self.fn.body)
        return out

    def based(self, calls) -> dict[str, int]:
        """Where the variables lie on the original's stack, told by the addresses that the same calls get in both."""
        votes = collections.defaultdict(collections.Counter)
        for target in {c.target for c in calls}:
            there, here = [c for c in calls if c.target == target], [c for c in self.find(A.FuncCall) if called(c) == target]
            for c, own in zip(there, here) if len(there) == len(here) else ():
                for given, arg in zip(c.pushed, own.args.exprs if own.args else ()):
                    if isinstance(given, tuple) and given[0] == "frame" and (place := self.address(arg)):
                        votes[place[0]][given[1] - place[1]] += 1
        return {name: vote.most_common(1)[0][0] for name, vote in votes.items()}

    def reaches(self) -> dict[tuple[str, int], int]:
        """(local variable, offset in it) -> how much the functions that get its address touch: that much is one variable."""
        import reach

        calls = body(match.game(), self.va).calls
        found = reach.records(match.game(), calls)
        self.bases = {**self.based(calls), **self.bases}
        lists = list_lengths(calls)
        return {k: size if place in lists else size + 3 & ~3 for place, size in found.items()
                for k in [(f"local_{-place:x}", 0), *((name, place - base) for name, base in self.bases.items())]}

    def filled(self, name: str, stop: int, end: int) -> int:
        """The end of a buffer that a function gets, `stop` behind what it surely reads: values directly behind that, which are stored and
        never read, are its end too. The compiler would leave out the stores to a variable nobody reads."""
        uses = [u for u in self.uses(name) if stop <= u[0] < end]
        spans = [(at, at + self.layout(t)[0], stored) for at, t, _, stored in uses if t]
        last = stop
        while (at := max((b for a, b, _ in spans if a == last), default=last)) > last and at <= end \
                and all(stored for a, b, stored in spans if a < at and b > last) and not any(last <= u[0] < at for u in uses if not u[1]):
            last = at
        behind = min((u[0] for u in uses if u[0] >= last), default=end)
        return min(last, behind, end)

    def slots(self, name: str, start: int, end: int) -> list[tuple]:
        """The variables in a part of the stack, as (start, end, type), from how it is used. Large parts first fall into buffers."""
        if self.rise is None:           # to be played: cutting it is a guess that can lose a part of what others fill
            return [(start, end, ("arr", importer.BASE["u8"], end - start))]
        for at, size in sorted((at, size) for (n, at), size in self.reached.items() if n == name and start <= at < end):
            stop = min(at + size, end)
            used = [u[0] for u in self.uses(name)]
            if any(at < u < stop for u in used):
                stop = self.filled(name, stop, end)
                rest = [r for a, b in ((start, at), (stop, end)) if any(a <= u < b for u in used) for r in self.slots(name, a, b)]
                return sorted([*rest, (at, stop, ("arr", importer.BASE["u8"], stop - at))], key=lambda r: r[0])
        if end - start >= 128:
            cuts = [start, *self.buffers(name, start, end), end]
            return [r for a, b in zip(cuts, cuts[1:]) for r in (self.slots(name, a, b) if b - a < 128 else [(a, b, ("arr", importer.BASE["u8"], b - a))])]
        uses = [u for u in self.uses(name) if start <= u[0] < end]
        groups: list[list] = []  # start, end, types, stored to
        for at, t, _, stored in sorted((u for u in uses if u[1]), key=lambda u: (u[0], -self.layout(u[1])[0])):
            stop = min(end, at + self.layout(t)[0])
            if groups and at < groups[-1][1]:
                groups[-1][1], groups[-1][3] = max(groups[-1][1], stop), groups[-1][3] or stored
                groups[-1][2].append((at, stop, t))
            else:
                groups.append([at, stop, [(at, stop, t)], stored])
        given = {u[0]: False for u in uses if not u[1]}
        for u in uses:
            if not u[1] and u[2]:
                given[u[0]] = True
        read = {u[0] for u in uses if u[1] and not u[3]}
        begins, reach = [], None  # the starts of variables; `reach` is an address whose end is not known
        for at in sorted({g[0] for g in groups} | set(given)):
            g = next((g for g in groups if g[0] == at), None)
            inside = any(g[0] < at < g[1] for g in groups)
            if at in given and not inside:
                begins.append(at)
                reach = at
            elif begins and g and any(a % self.layout(t)[0] for a, _, t in g[2]):
                given.setdefault(begins[-1], True)
            elif g and (reach is None or g[3] and not given[reach] and any(g[0] <= u < g[1] for u in read)):
                begins.append(at)
        out = []
        for at, stop in zip(begins, begins[1:] + [end]):
            mine = [g for g in groups if at <= g[0] < stop]
            if len(mine) == 1 and mine[0][0] == at and not given.get(at):
                stop = mine[0][1]
                t = next((t for a, b, t in mine[0][2] if (a, b) == (at, stop)), None)
            else:
                t = None if mine or given.get(at) else {1: importer.BASE["u8"], 2: importer.BASE["u16"], 4: importer.UINT}.get(stop - at)
            if at in given and not given[at] and any(g[3] for g in mine):  # filled place by place
                stop = min(stop, (max(g[1] for g in mine) + 3) // 4 * 4)
            out.append((at, stop, t or ("arr", importer.BASE["u8"], stop - at)))
        return out or [(start, end, ("arr", importer.BASE["u8"], end - start))]

    def buffers(self, name: str, start: int, end: int) -> list[int]:
        """Where a large array falls into several: at the places used that have 64 bytes or more before or behind them."""
        used = set()
        for n in self.find(A.Node):
            if isinstance(n, (A.BinaryOp, A.UnaryOp, A.ID, A.ArrayRef, A.StructRef)):
                there = self.address(n) or self.place(n)
                if there and there[0] == name and start < there[1] < end:
                    used.add(there[1])
        sets = collections.Counter(s.lvalue.name for s in self.find(A.Assignment) if isinstance(s.lvalue, A.ID))
        walked = {there[1] for s in self.find(A.Assignment) if isinstance(s.lvalue, A.ID) and sets[s.lvalue.name] > 1
                  and (there := self.address(s.rvalue)) and there[0] == name}           # a pointer that is moved on begins here
        if walked:
            starts = {u[0] for u in self.uses(name) if not u[1]}
            used = {k for k in used if k in starts or max((a for a in starts if a <= k), default=None) not in walked}
        edges = [start, *sorted(used), end]
        return [k for a, k, c in zip(edges, edges[1:], edges[2:]) if k - a >= 64 or c - k >= 64]

    def split_locals(self) -> None:
        """Every object becomes a variable of its own; what is left of the structures around them too."""
        self.gather()
        found = self.find_objects()
        pieces: dict[str, list] = {}
        for (name, start), kind in found.items():
            pieces.setdefault(name, []).append((start, start + size_of(kind), kind))
        if self.record:
            pieces.setdefault(self.record[0], []).append((self.record[1], self.record[1] + 12, None))
        self.reached = self.reaches()
        for name, t in self.locals.items():
            if name not in pieces and t[0] in ("arr", "agg") and (t == ("arr", importer.BASE["u8"], t[-1]) and t[2] >= 128 or
                                                                  [r[:2] for r in self.slots(name, 0, self.layout(t)[0])] != [(0, self.layout(t)[0])]):
                pieces[name] = []
        regions: dict[str, list] = {}
        for name, taken in pieces.items():
            taken.sort()
            if any(a[1] > b[0] for a, b in zip(taken, taken[1:])):
                return self.cannot_place("objects overlap")
            t = self.locals[name]
            rows = []
            for start, end, kind in taken:
                new = None
                if kind:
                    new = name if len(taken) == 1 and start == 0 else f"{name}_{start:x}"
                    new = f"o_{new}"
                    self.objects[new] = kind
                    if (name, start) in self.plain:
                        self.plain_objects.add(new)
                rows.append((start, end, new, None))
            size = self.layout(t)[0]

            def rest(start, t, label):
                end = start + self.layout(t)[0]
                hit = [r for r in rows if r[2] is None or r[2].startswith("o_") if r[0] < end and start < r[1]]
                if not hit and self.whole(name, start, end, t):
                    rows_left.append((start, end, label, t))
                elif t[0] == "agg" and t[1] not in self.unions:
                    for f, (at, inner) in self.fields(t).items():
                        rest(start + at, inner, f"{label}_{f}")
                else:
                    at = start
                    for r in sorted(hit) + [(end, end)]:
                        if r[0] > at:
                            rows_left.extend((a, b, f"{label}_{a:x}", kind) for a, b, kind in self.slots(name, at, r[0]))
                        at = max(at, r[1])

            rows_left: list = []
            rest(0, t, name + "_")
            regions[name] = sorted(rows + rows_left)
            assert size >= 0
        types = dict(self.locals)

        def renamed(name, start):
            for a, b, new, t in regions[name]:
                if a <= start < b or a == start == b:
                    return new, start - a, t
            raise importer.Unsupported("place outside its variable")

        def change(node):
            if isinstance(node, A.BinaryOp) and (there := self.address(node)) and there[0] in regions:
                new, offset, _ = renamed(*there[:2])
                if new is None:
                    raise importer.Unsupported("frame record used otherwise")
                pointer = cast(("ptr", importer.BASE["u8"]), A.UnaryOp("&", A.ID(new)))
                if offset:
                    pointer = A.BinaryOp("+", pointer, A.Constant("int", str(offset)))
                return cast(("ptr", there[2]) if there[2] else importer.UINT, pointer)
            there = self.place(node)
            if not there or there[0] not in regions:
                return None
            new, offset, whole = renamed(*there[:2])
            if new is None:
                raise importer.Unsupported("frame record used otherwise")
            t = there[2]
            if whole == t and offset == 0:
                return A.ID(new)
            pointer = A.UnaryOp("&", A.ID(new))
            if offset:
                pointer = A.BinaryOp("+", cast(("ptr", importer.BASE["u8"]), pointer), A.Constant("int", str(offset)))
            if t[0] == "arr":
                return cast(("ptr", t[1]), pointer)
            return A.UnaryOp("*", cast(("ptr", t), pointer))

        self.edit(self.fn.body, lambda n: None if isinstance(n, A.Decl) else change(n))
        self.drop_locals(set(regions))
        for name, rows in regions.items():
            for _, _, new, t in rows:
                if t is not None and self.used(new):
                    self.fn.body.block_items.insert(0, declaration(new, t))
                    self.locals[new] = t
        for new, kind in self.objects.items():
            self.locals[new] = ("agg", kind)
        assert types

    def object_at(self, node) -> str | None:
        there = self.address(node)
        return there[0] if there and there[0] in self.objects and there[1] == 0 else None

    def copy_tails(self) -> None:
        """`goto done` with only a few plain statements after the label becomes those statements."""
        items = self.fn.body.block_items
        for i, s in enumerate(items):
            if isinstance(s, A.Label) and not any(isinstance(x, A.Label) for x in items[i + 1:]):
                tail = [x for x in [s.stmt, *items[i + 1:]] if not isinstance(x, A.EmptyStatement)]
                tail = [y for x in tail for y in (x.block_items if isinstance(x, A.Compound) else [x])]
                plain = all(isinstance(x, (A.Return, A.Assignment)) or is_call(x, "state__") for x in tail)
                if len(tail) > 4 or not plain:
                    return
                if not tail or not isinstance(tail[-1], A.Return):
                    tail.append(A.Return(None))
                items[i:] = tail
                self.statements(lambda x, name=s.name: copy.deepcopy(tail) if isinstance(x, A.Goto) and x.name == name else None)
                return

    def result_temporaries(self) -> None:
        """Dates returned by value into a place nothing else uses are temporaries of the expression."""
        out: dict[str, int] = {}
        calls = [(c, o) for c in self.find(A.FuncCall) if called(c) in RETURN_DATE and c.args and len(c.args.exprs) > 1
                 and (o := self.object_at(c.args.exprs[1]))]
        for _, o in calls:
            out[o] = out.get(o, 0) + 1
        single = {o for o, n in out.items() if self.used(o) == n}
        for block in self.blocks():     # one that lives on through the statements behind it has a name
            for s, state, after in zip(block, block[1:], block[2:]):
                if is_call(state, "state__") and state.args.exprs[0].value != "255" and not is_call(after, "state__"):
                    single -= {o for c, o in calls if bare(s) is c}
        for block in self.blocks():
            for i, s in enumerate(block):
                value = bare(s.rvalue) if isinstance(s, A.Assignment) and s.op == "=" else None
                if not any(value is c and o in single for c, o in calls) or not isinstance(s.lvalue, A.ID):
                    continue
                name = s.lvalue.name
                later = [x for x in block[i + 1:] if not (isinstance(x, A.FuncCall) and isinstance(x.name, A.ID) and x.name.name == "state__")]
                if later and sum(n.name == name for n in self.find(A.ID, later[0])) == 1 and not isinstance(later[0], (A.If, A.For, A.While, A.DoWhile)) \
                        and self.used(name) - sum(isinstance(x, A.Assignment) and isinstance(x.lvalue, A.ID) and x.lvalue.name == name
                                                  for x in self.find(A.Assignment)) == 1:
                    self.edit(later[0], lambda n, v=s.rvalue: v if isinstance(n, A.ID) and n.name == name else None)
                    block[i] = A.EmptyStatement()
                else:
                    single -= {o for c, o in calls if value is c}
        for c, o in calls:
            if o in single:
                del c.args.exprs[1]
                self.by_value(called(c))
                name = A.FuncCall(c.name, c.args)
                name = call("plain__", name) if o in self.plain_objects else name
                c.name, c.args = A.ID("address__"), A.ExprList([name])
        self.statements(lambda s: [s.args.exprs[0]] if isinstance(s, A.FuncCall) and isinstance(s.name, A.ID) and s.name.name == "address__"
                        else [s.expr.args.exprs[0]] if isinstance(s, A.Cast) and isinstance(s.expr, A.FuncCall)
                        and isinstance(s.expr.name, A.ID) and s.expr.name.name == "address__" else None)
        self.statements(lambda s: [s.args.exprs[0]] if is_call(s, "plain__") else None)     # nobody uses it: any class will do

    def again(self, o: str, at) -> str:
        """The object's place is filled a second time: from there on it is another object."""
        self.count = getattr(self, "count", 1) + 1
        new = f"{o}_{self.count}"
        self.objects[new] = self.objects[o]
        self.locals[new] = self.locals[o]
        ids = list(self.find(A.ID))
        mine = {id(n) for n in self.find(A.ID, at)}
        first = next(i for i, n in enumerate(ids) if id(n) in mine)
        for n in ids[first:]:
            if n.name == o:
                n.name = new
        return new

    def copies(self) -> tuple[dict, set]:
        """Pairs of stores that copy a date: the first store with where the date comes from, and the second ones."""
        first, second = {}, set()
        for block in self.blocks():
            value: dict[str, object] = {}
            begun: dict[str, tuple] = {}
            for s in block:
                if not isinstance(s, A.Assignment) or s.op != "=":
                    continue
                source = bare(s.rvalue)
                source = value.get(source.name, source) if isinstance(source, A.ID) else source
                if isinstance(s.lvalue, A.ID) and s.lvalue.name not in self.objects:
                    value[s.lvalue.name] = source
                    continue
                there = self.place(s.lvalue)
                if not there or self.objects.get(there[0]) != "Date" or not isinstance(source, A.UnaryOp) or source.op != "*" \
                        or self.layout(there[2])[0] != 4:
                    continue
                if there[1] == 0:
                    begun[there[0]] = s, source.expr
                elif there[1] == 4 and there[0] in begun:
                    begin, pointer = begun.pop(there[0])
                    first[id(begin)] = A.UnaryOp("*", cast(("ptr", ("agg", "Date")), copy.deepcopy(pointer)))
                    second.add(id(s))
        return first, second

    def builds(self, o: str, node=None) -> list:
        """The calls that fill the place of the object `o`."""
        out = []
        for c in self.find(A.FuncCall, node):
            target, args = called(c), c.args.exprs if c.args else []
            at = 1 if target in RETURN_DATE else 0
            if (target in CONSTRUCTORS or target in RETURN_DATE) and len(args) > at and (not at or self.with_place(c)) and self.object_at(args[at]) == o:
                out.append(c)
        return out

    def named(self, o: str, node=None) -> set[int]:
        """The uses of the place that belong to a declaration of `o`: those behind it in its block."""
        out: set[int] = set()
        for block in self.blocks(node):
            at = next((i for i, s in enumerate(block) if self.declares(s, o)), len(block))
            out |= {id(n) for s in block[at + 1:] for n in self.find(A.ID, s) if n.name == o}
        return out

    def declares(self, s, o: str) -> bool:
        return isinstance(s, A.FuncCall) and called_name(s) in {f"{how}__{kind}__{o}" for how in ("made", "object") for kind in (self.objects[o], "Plain")}

    def own_places(self) -> None:
        """A temporary's place is used for a variable as well: *(s16 *)&date = x; f(*(s32 *)&date);   ->   s16 v; v = x; f(v);
        Every value read there must have been stored after the last object was built."""
        for o in list(self.objects):
            named, built = self.named(o), self.builds(o)
            uses = [n for n in self.find(A.UnaryOp) if n.op == "*" and (p := self.place(n)) and p[0] == o and not any(id(x) in named for x in self.find(A.ID, n))]
            stores = [s.lvalue for s in self.find(A.Assignment) if s.op == "=" and any(s.lvalue is n for n in uses)]
            kinds = {repr(self.place(n)[2]): self.place(n)[2] for n in stores}
            if not built or len(kinds) != 1 or len({self.place(n)[1] for n in uses}) != 1 or self.used(o) - len(named) != len(uses) + len(built):
                continue
            kind, reads = next(iter(kinds.values())), [n for n in uses if not any(n is s for s in stores)]
            if kind[0] != "int" or any(self.place(n)[2][0] != "int" for n in reads) or not all(self.stored_before(o, n, stores) for n in reads):
                continue
            own, mine = f"{o}__own", {id(n) for n in uses}
            self.locals[own] = kind
            self.edit(self.fn.body, lambda n, own=own, mine=mine: A.ID(own) if id(n) in mine else None)
            self.fn.body.block_items.insert(0, declaration(own, kind))

    def stored_before(self, o: str, read, stores: list) -> bool:
        """Is the last thing that happens to the place before `read`, on every path, one of the stores?"""
        inside = lambda node, wanted: any(n is wanted for n in self.find(A.Node, node))  # noqa: E731
        labels: set[str] = set()                # between the two; all jumps to them must come from there too
        for block in self.blocks():             # the innermost first
            at = next((i for i, s in enumerate(block) if inside(s, read)), None)
            if at is None:
                continue
            for k in range(at, -1, -1):
                s = block[k]
                if k < at and isinstance(s, A.Assignment) and any(s.lvalue is x for x in stores):
                    near = {id(g) for x in block[k + 1:at + 1] for g in self.find(A.Goto, x)}
                    return all(id(g) in near for g in self.find(A.Goto) if g.name in labels)
                labels |= {x.name for x in self.find(A.Label, s)}
                if self.builds(o, s) or any(self.declares(c, o) for c in self.find(A.FuncCall, s)) \
                        or k < at and any(inside(s, x) for x in stores):
                    return False
        return False

    def declare_objects(self) -> None:
        """Turn the first call or assignment that fills each object into its declaration."""
        self.own_places()
        done: set[str] = set()
        copies, second = self.copies()

        def convert(s):
            holder, value = None, bare(s) if isinstance(s, A.Cast) else s
            if isinstance(s, A.Return) and called(bare(s.expr)) == EACH_DESTROY and (o := self.object_at(bare(s.expr).args.exprs[0])):
                self.no_result()
                return [call(f"end__{o}"), A.Return(None)]
            if isinstance(value, A.Assignment) and value.op == "=":
                holder, value = value, bare(value.rvalue)
            target, args = called(value), list(value.args.exprs) if isinstance(value, A.FuncCall) and value.args else []
            new = None
            if target == DEFAULT_DATE and args and (there := self.address(args[0])) and there[1] in held_at(self.objects.get(there[0], "")):
                if there[1] != held_at(self.objects[there[0]])[0]:
                    return []  # built with the one before
                o = there[0] if there[0] not in done else self.again(there[0], value)
                done.add(o)
                return [call(f"object__{self.objects[o]}__{o}")]
            if (target in CONSTRUCTORS or target == EACH) and args and (o := self.object_at(args[0])):
                if o in done:
                    o = self.again(o, value)
                new = call(f"object__{self.objects[o]}__{o}", *(args[1:] if target != EACH else []))
            elif target in RETURN_DATE and self.with_place(value) and (o := self.object_at(args[1])):
                plain = o in self.plain_objects
                if o in done:
                    o = self.again(o, value)
                self.by_value(target)
                del args[1]
                made = A.FuncCall(value.name, A.ExprList(args))
                new = call(f"made__Plain__{o}", call("plain__", made)) if plain else call(f"made__Date__{o}", made)
            elif (target in DESTRUCTORS or target == EACH_DESTROY) and args and (o := self.object_at(args[0])):
                return [call(f"end__{o}")]
            elif holder and (there := self.place(holder.lvalue)) and self.objects.get(there[0]) == "Date" and there[0] not in done \
                    and id(holder) in copies:
                done.add(there[0])
                return [call(f"made__Date__{there[0]}", copies[id(holder)])]
            elif holder and id(holder) in second:
                return []
            elif holder and (there := self.place(holder.lvalue)) and self.objects.get(there[0]) == "Money" and there[0] not in done:
                done.add(there[0])
                return [call(f"object__Money__{there[0]}", holder.rvalue)]
            if new is None:
                return None
            done.add(o)
            if holder is None:
                return [new]
            holder.rvalue = cast(importer.UINT, A.UnaryOp("&", A.ID(o)))
            left = isinstance(holder.lvalue, A.ID) and self.used(holder.lvalue.name) == 1
            return [new] if left else [new, holder]

        self.statements(convert)
        self.own_places()               # what the named objects leave
        for c in list(self.find(A.FuncCall)):
            if called(c) in CONSTRUCTORS or called(c) in RETURN_DATE:
                self.temporary(c, done)
        for o in list(self.objects):
            if o not in done and self.used(o):
                self.never_begun(o)

    def no_result(self) -> None:
        """What the last destructor call left in eax is no result of the function."""
        if any(r.expr is not None and called(bare(r.expr)) != EACH_DESTROY for r in self.find(A.Return)):
            raise importer.Unsupported("cleanup: a result after an array")
        self.fn.decl.type.type = self.with_type(self.fn.decl.type.type, importer.VOID)

    @staticmethod
    def with_type(old, t):
        new = type_node(t)
        while not isinstance(old, A.TypeDecl):
            old = old.type
        new.declname, new.quals = old.declname, old.quals
        return new

    def cannot_place(self, why: str) -> None:
        """Refuses, or with LOOSE marks the draft, so that whoever works on it by hand knows."""
        if not LOOSE:
            raise importer.Unsupported(why)
        name = "unplaced__" + why.replace(" ", "_")
        if not any(isinstance(d, A.Decl) and d.name == name for d in self.tree.ext):
            self.tree.ext.insert(0, A.Decl(name, [], [], [], [], A.FuncDecl(None, type_node(importer.VOID)), None, None))

    def never_begun(self, o: str) -> None:
        """An object nobody builds is declared nowhere: in a marked draft it is a buffer of its size."""
        self.cannot_place("object without a beginning")
        buffer = ("arr", importer.BASE["u8"], size_of(self.objects.pop(o)))
        self.locals[o] = buffer
        self.fn.body.block_items.insert(0, declaration(o, buffer))

    def temporary(self, c, done) -> None:
        """An object built inside an expression and not used elsewhere is a temporary."""
        target, args = called(c), list(c.args.exprs) if c.args else []
        at = 1 if target in RETURN_DATE else 0
        o = self.object_at(args[at]) if len(args) > at and (not at or self.with_place(c)) else None
        if o is None:
            return
        if self.used(o) - len(self.named(o)) != len(self.builds(o)):         # each fills the place anew
            return self.cannot_place("object built inside an expression")
        done.add(o)
        del args[at]
        if at:
            self.by_value(target)
            made = A.FuncCall(c.name, A.ExprList(args))
            made = call("plain__", made) if o in self.plain_objects else made
        else:
            made = call(f"temp__{self.objects[o]}", *args)
        c.name, c.args = A.ID("address__"), A.ExprList([made])

    def by_value(self, target: int) -> None:
        """Change the declaration of a function whose second argument is where its result goes."""
        for item in self.tree.ext:
            if isinstance(item, A.Decl) and item.name == f"cm_fn_{target:08x}" and isinstance(item.type, A.FuncDecl):
                if not getattr(item, "changed", None) and item.name not in self.changed:
                    self.changed.add(item.name)
                    if len(item.type.args.params) < 2:
                        raise importer.Unsupported("unknown parameters")
                    del item.type.args.params[1]
                    inner = item.type.type
                    quals = getattr(inner, "quals", [])
                    item.type.type = A.TypeDecl(item.name, quals, None, A.Struct("Date", None))
                return
        raise importer.Unsupported("undeclared function")

    changed: set[str]

    def with_place(self, c) -> bool:
        """Whether a call still names the place for its result; by_value() took it from the declaration."""
        d = next((d for d in self.tree.ext if isinstance(d, A.Decl) and d.name == called_name(c)), None)
        n = len(c.args.exprs) if c.args else 0
        return n > 1 and (called_name(c) not in self.changed or d is None or n > len(d.type.args.params))

    def remaining_places(self) -> None:
        """Once a function returns its result by value, all its calls do; who uses the place they gave back uses the result's."""
        alone = {id(s) for block in self.blocks() for s in block}
        for c in list(self.find(A.FuncCall)):
            if called(c) in RETURN_DATE and called_name(c) in self.changed and self.with_place(c):
                del c.args.exprs[1]
                if id(c) not in alone:
                    c.name, c.args = A.ID("address__"), A.ExprList([A.FuncCall(c.name, c.args)])

    def without_braces(self, block) -> bool:
        """Statements of a case, or a block of its own inside another: the writer prints no braces around either."""
        for n in self.find((A.Compound, A.Case, A.Default)):
            if isinstance(n, (A.Case, A.Default)) and n.stmts is block:
                return True
            if any(isinstance(c, A.Compound) and c.block_items is block for c in (n.block_items if isinstance(n, A.Compound) else n.stmts) or []):
                return True
        return False

    def entered(self, block, begin: int, stop: int) -> int | None:
        """The first statement from begin to stop with a label that something outside of them jumps to."""
        inside = {id(g) for s in block[begin:stop] for g in self.find(A.Goto, s)}
        wanted = {g.name for g in self.find(A.Goto) if id(g) not in inside} | {g.name for g in self.find(A.Goto, block[begin])}
        return next((i for i in range(begin + 1, stop) if any(n.name in wanted for n in self.find(A.Label, block[i]))), None)

    def scopes(self) -> None:
        """Braces around an object that ends before its block does."""
        states = self.states()
        for o in reversed(list(self.objects)):
            for block in list(self.blocks()):
                begin = next((i for i, s in enumerate(block) if is_call(s, rf"(?:object|made)__\w+?__{o}")), None)
                if begin is None:
                    continue
                inside, end = states.get(o), None
                for i in range(begin + 1, len(block)):
                    s = block[i]
                    if isinstance(s, A.FuncCall) and isinstance(s.name, A.ID):
                        if s.name.name == f"end__{o}":
                            end = i
                            break
                        if s.name.name == "state__" and inside is not None and int(s.args.exprs[0].value) not in inside[1] \
                                and any(is_call(b, "state__") and int(b.args.exprs[0].value) in inside[1]
                                        for b in block[begin:i]):
                            end = i
                            break
                last = max(i for i in range(begin, len(block)) if i == begin or any(n.name == o for n in self.find(A.ID, block[i])))
                stop = len(block) if end is None else max(end, last + 1)
                for i in range(begin + 1, len(block)):  # an object that begins in between lives on after its last use too
                    if i < stop and (m := re.match(r"(?:object|made)__\w+?__(o_\w+|\w+)$", called_name(block[i]))):
                        stop = max([stop] + [k + 1 for k in range(stop, len(block)) if any(n.name == m[1] for n in self.find(A.ID, block[k]))])
                label = self.entered(block, begin, stop)
                if label is not None:
                    if label <= last:
                        self.cannot_place("a jump into the life of an object")
                        continue
                    stop, end = label, label
                if self.without_braces(block) or label is not None or stop < len(block) and end is not None and not all(
                        isinstance(s, A.Return) or isinstance(s, A.FuncCall) and isinstance(s.name, A.ID)
                        and re.match("state__|end__|scope__", s.name.name) for s in block[stop:]):
                    block.insert(stop, call("scope__end"))
                    block.insert(begin, call("scope__begin"))
                break
        self.statements(lambda s: [] if isinstance(s, A.FuncCall) and isinstance(s.name, A.ID)
                        and re.match("state__|end__", s.name.name) else None)

    def states(self) -> dict[str, tuple[int, set[int]]]:
        """For each object its state in the original, and the states in which it lives: matched in order of appearance."""
        f = frame(match.game(), self.va)
        live = {n: {m for m in range(len(f.states)) if self.under(f, m, n)} for n in range(len(f.states))}
        free = [n for n, (_, a) in enumerate(f.states) if a and a.kind in ("local", "array")]
        out = {}
        for c in self.find(A.FuncCall):
            if isinstance(c.name, A.ID) and (m := re.match(r"(?:object|made)__(\w+?)__(\w+)", c.name.name)):
                wanted = next((d for d, k in DESTRUCTORS.items() if k == m[1]), EMPTY)
                array = ARRAY.fullmatch(m[1])
                if array:
                    wanted = int(array[4], 16)
                n = next((n for n in free if f.states[n][1].destructor == wanted and (f.states[n][1].kind == "array") == bool(array)), None)
                if n is not None:
                    free.remove(n)
                    out[m[2]] = n, live[n]
        return out

    def object_parameters(self) -> None:
        """An object above the return address is a parameter passed by value, or a local one in the place of a parameter
        that is no longer needed: then the C assigns to the parameter first."""
        params = self.fn.decl.type.args.params if self.fn.decl.type.args else []
        member = bool({"restrict"} & set(importer.return_quals(self.fn.decl.type)))
        slots = sorted({a.slot for _, a in frame(match.game(), self.va).states if a and a.kind == "local" and a.slot > 0})
        for slot in slots:
            index = slot // 4 - 1 + member
            if index >= len(params) or self.layout(t := self.unit.type(params[index].type))[0] > 4:
                raise importer.Unsupported("object as a parameter")
            p, new = params[index], f"o_{params[index].name}"
            ids = list(self.find(A.ID))
            first = next((s for s in self.find(A.Assignment) if s.op == "=" and isinstance(s.lvalue, A.ID) and s.lvalue.name == p.name), None)
            start = 0
            if first is not None:
                start = next(i for i, n in enumerate(ids) if n is first.lvalue)
                inside = {id(n) for n in self.find(A.ID, first.rvalue)}
                self.objects[new], self.locals[new] = "Money", ("agg", "Money")
            later = {id(n) for n in ids[start:] if n.name == p.name} - (inside if first is not None else set())
            self.edit(self.fn.body, lambda n: A.UnaryOp("*", cast(("ptr", t), A.UnaryOp("&", A.ID(new)))) if id(n) in later else None)
            if first is None:
                p.type, p.name = declaration(new, ("agg", "Money")).type, new

    def fold_temporaries(self) -> None:
        """A date used once, by the next statement, is a temporary of that statement; one never used is a result ignored."""
        surplus = len(self.objects) - sum(a is not None and a.kind in ("local", "array") for _, a in frame(match.game(), self.va).states)
        for block in self.blocks():
            i = len(block)
            while i and surplus > 0:
                i -= 1
                m = re.fullmatch(r"(object|made)__Date__(\w+)", block[i].name.name) if is_call(block[i], r"\w+") else None
                if not m:
                    continue
                o, uses = m[2], self.used(m[2])
                if uses == 0 and m[1] == "made":
                    block[i] = block[i].args.exprs[0]
                    self.objects.pop(o)
                    surplus -= 1
                    continue
                after = [j for j in range(i + 1, len(block)) if not is_call(block[j], "state__")][:2]
                if uses != 1 or not after:
                    continue
                target, holder, extra = block[after[0]], o, None
                if isinstance(target, A.Assignment) and isinstance(target.lvalue, A.ID) and self.object_at(target.rvalue) == o and len(after) > 1:
                    holder, extra, target = target.lvalue.name, after[0], block[after[1]]
                if not isinstance(target, (A.FuncCall, A.Assignment, A.Cast, A.Return)) or \
                        sum(n.name == holder for n in self.find(A.ID, target)) != 1 or \
                        extra and (isinstance(target, A.Assignment) and isinstance(target.lvalue, A.ID) and target.lvalue.name == holder
                                   or self.read_later(block, after[1] + 1, holder)):
                    continue
                if self.placed and extra is None and read_in_place(target, o):
                    continue
                made = block[i].args.exprs[0] if m[1] == "made" else call("temp__Date", *(block[i].args.exprs if block[i].args else []))

                def put(n):
                    if extra is None and isinstance(n, A.UnaryOp) and n.op == "&" and isinstance(n.expr, A.ID) and n.expr.name == o:
                        return call("address__", made)
                    return call("address__", made) if extra is not None and isinstance(n, A.ID) and n.name == holder else None

                self.edit(A.Compound([target]), put)
                if self.used(o) == (extra is not None):
                    block[i] = A.EmptyStatement()
                    if extra is not None:
                        block[extra] = A.EmptyStatement()
                    self.objects.pop(o)
                    surplus -= 1

    def read_later(self, block: list, at: int, name: str) -> bool:
        """Can the variable be read, from this statement of the block on, before it gets another value?"""
        if any(True for _ in self.find((A.Goto, A.Label))):
            return not (patterns.set_before_use(self.fn.body, name) and patterns.dead(block, at, [], name, {}))
        after = next(after for items, after in patterns.places(self.fn.body, []) if items is block)
        return not patterns.dead(block, at, after, name, {})

    def stores_after(self, o: str, items: list) -> list:
        """The uses of `o` as the target of a store, after which nothing in its block uses it: a date, whose destructor is empty, is gone there."""
        uses = [n for s in items for n in self.find(A.ID, s) if n.name == o]
        targets = {id(t.expr.expr.expr) for s in items for e in [s, *self.find(A.Assignment, s)] if isinstance(e, A.Assignment) and e.op == "="
                   and isinstance(t := e.lvalue, A.UnaryOp) and t.op == "*" and isinstance(t.expr, A.Cast) and isinstance(t.expr.expr, A.UnaryOp)}
        found = list(itertools.takewhile(lambda n: id(n) in targets, reversed(uses)))
        last, before = {id(n) for n in found}, {id(n) for n in uses[:len(uses) - len(found)]}
        for s in items:
            for loop in [s, *self.find((A.While, A.DoWhile, A.For), s)]:
                inside = {id(n) for n in self.find(A.ID, loop)} if isinstance(loop, (A.While, A.DoWhile, A.For)) else set()
                if inside & last and inside & before:
                    return []
        return found

    def other_users(self) -> None:
        """What uses an object's place before it is built, or outside its block, is another variable."""
        for o, kind in list(self.objects.items()):
            for block in self.blocks():
                at = next((i for i, s in enumerate(block) if is_call(s, rf"(?:object|made)__[A-Za-z0-9]+__{o}")), None)
                if at is None:
                    continue
                inside = {id(n) for s in block[at + 1:] for n in self.find(A.ID, s)}
                outside = [n for n in self.find(A.ID) if n.name == o and id(n) not in inside]
                if outside:
                    outside += self.stores_after(o, block[at + 1:]) if kind == "Date" else []
                    plain = f"{o}_plain"
                    t = ("arr", importer.BASE["u32"], size_of(kind) // 4) if size_of(kind) % 4 == 0 else ("arr", importer.BASE["u8"], size_of(kind))
                    self.fn.body.block_items.insert(0, declaration(plain, t))
                    for n in outside:
                        n.name = plain
                break

    @staticmethod
    def under(f, m: int, n: int) -> bool:
        while m > n:
            m = f.states[m][0]
        return m == n

    def run(self) -> None:
        self.changed, self.makers = set(), {}
        self.follow_aliases()
        self.strip_frame()
        self.first_elements()
        self.narrow()
        self.own_class()
        self.split_locals()
        self.shrink()
        self.new_expressions()
        self.delete_arrays()
        self.object_parameters()
        self.copy_tails()
        self.result_temporaries()
        self.declare_objects()
        self.remaining_places()
        self.fold_temporaries()
        if self.rise is not None:       # None: everything stays in the order of the game
            patterns.carried_values(self.tree, self.objects, self.rise)
        patterns.parameters_in_order(self.tree)
        self.other_users()
        self.scopes()
        used = {c.name.name for c in self.find(A.FuncCall) if isinstance(c.name, A.ID)}
        names = sorted(n for n in used if re.match("(?:object|made|temp|scope|address|plain)__", n))
        types = [A.Decl(None, [], [], [], [], A.Struct(k, [declaration("b", ("arr", importer.BASE["u8"], s))]), None, None)
                 for k, s in {**SIZES, **{k: size_of(k) for k in self.objects.values()}}.items()]
        self.tree.ext[:0] = types
        at = self.tree.ext.index(self.fn)
        result = {"address__": importer.UINT, "plain__": ("agg", "Date")}
        self.tree.ext[at:at] = [declaration(o, ("agg", k)) for o, k in self.objects.items()] + [
            A.Decl(n, [], [], [], [], A.FuncDecl(None, type_node(result.get(n, importer.VOID))), None, None) for n in names] + list(self.makers.values())


def members(tree, va: int) -> None:
    """Game functions that remove their own arguments are members, also those that do not use `this`: the accepted C
    calls these stdcall. Where it calls one, the object is what the original has in ecx."""
    img = match.game()
    stdcall = {}
    for d in tree.ext:
        d = d.decl if isinstance(d, A.FuncDef) else d
        if isinstance(d, A.Decl) and isinstance(d.type, A.FuncDecl) and d.type.args and (m := re.fullmatch(r"cm_fn_([0-9a-f]{8})", d.name or "")) \
                and int(m[1], 16) < importer.RUNTIME and set(importer.return_quals(d.type)) == {"const"}:
            stdcall[int(m[1], 16)] = d
    if not stdcall:
        return
    fn = [n for n in tree.ext if isinstance(n, A.FuncDef)][-1]
    receivers = collections.defaultdict(list)
    if set(stdcall) - {va}:
        for c in body(img, va).calls:
            receivers[c.target].append(c.receiver)
    calls = collections.defaultdict(list)

    def visit(node):
        if called(node) in stdcall:
            calls[called(node)].append(node)
        for child in node:
            visit(child)

    visit(fn.body)
    for target, d in stdcall.items():
        objects = []
        if target != va or calls[target]:
            for held in receivers[target]:
                if held and held[0] in ("global", "number"):
                    number = A.Constant("int", f"0x{held[1]:08x}u")
                    objects.append(number if held[0] == "number" else A.UnaryOp("*", cast(("ptr", importer.UINT), number)))
            if len(objects) != len(calls[target]) or len(objects) != len(receivers[target]):
                continue
        for c, o in zip(calls[target], objects):
            c.args = A.ExprList([o, *(c.args.exprs if c.args else [])])
        d.type.args.params.insert(0, declaration("unused_this", importer.UINT))
        inner = d.type.type
        while not isinstance(inner, A.TypeDecl):
            inner = inner.type
        d.type.type.quals = ["restrict"]


def transform(tree, va: int, rise: bool = True, placed: bool = True, amounts: bool = False) -> None:
    """Functions that remove their own arguments become members, and the hand-made exception frame becomes objects."""
    if va not in match.game().functions:
        return
    import rewrite

    members(tree, va)
    f = frame(match.game(), va)
    if f is None:
        return
    kinds = {a.kind for _, a in f.states if a} - {"local", "delete", "pointer", "array", "pointer array"}
    if kinds:
        raise importer.Unsupported("cleanup: " + ", ".join(sorted(kinds)))
    rewrite.tidy(tree)
    patterns.for_loops(tree)
    patterns.assertions(tree, asserted := {})
    patterns.bytes_of_ones(tree)
    saved = pickle.dumps(tree)
    try:
        Converter(tree, va, asserted, rise, placed, amounts).run()
    except importer.Unsupported as e:
        if "without a beginning" not in str(e):
            raise
        tree.ext[:] = pickle.loads(saved).ext
        again = Converter(tree, va, asserted, rise, placed, amounts)
        again.copied = lambda found: {}
        again.run()


def read_in_place(node, name: str) -> bool:
    """Does a load reach the object where it lies, and not through an address that a call returned?"""
    def inside(e) -> bool:
        while isinstance(e, A.Cast) or isinstance(e, A.BinaryOp) and e.op in "+-" and isinstance(e.right, A.Constant):
            e = e.expr if isinstance(e, A.Cast) else e.left
        return isinstance(e, A.UnaryOp) and e.op == "&" and isinstance(e.expr, A.ID) and e.expr.name == name

    return isinstance(node, A.UnaryOp) and node.op == "*" and inside(node.expr) or any(read_in_place(child, name) for child in node)


def with_objects(tree, va: int, rise: bool | None = True, placed: bool = True, amounts: bool = False):
    """A tree drafted from the instructions of va, with objects instead of its exception frame. It is changed in place
    and returned; importer.emit() writes the C++. Without a frame in the game only the member calls are put right.
    importer.Unsupported says what is missing.

    Expected, in the dialect that importer.parse() reads:
    - the function is `cm_fn_<va>`; game functions are called as `cm_fn_<va>(...)`, declared with their convention
      (`restrict` thiscall with the object as first argument, `const` stdcall, both fastcall). Constructors, destructors,
      `operator new` and functions that return an object stay the plain calls they are in the instructions.
    - objects lie in local arrays or structures: one `u8 stack[N]` for the whole stack area will do. An address in it is
      `(u32)stack + 8` or `stack + 8` with a constant, never a sum with a variable that is not an index. Scalars whose
      address is not taken are better variables of their own.
    - the frame, in one of two forms:
      a) as in the instructions. The record is 12 bytes of such an array: +0 previous, +4 handler, +8 state.
         `*(u32 *)(stack + R) = CM_FS(u32, 0); CM_FS(u32, 0) = (u32)(stack + R);` at the start, every store of a state
         `*(u32 *)(stack + R + 8) = 0;` (also of its low byte), `CM_FS(u32, 0) = *(u32 *)(stack + R);` before a return.
      b) or none of that, and `state__(n);` at the place of every store of a state, `state__(-1);` for 0xffffffff.
    - destructor calls of the known classes (DESTRUCTORS) may stay at the ends of the lives; they are taken out.
    - the constructor call must be there, else "object without a beginning".
    - no `goto` into the life of an object: the compiler refuses it, so does this.
    A call of the allocator with its test for 0 and the constructor behind it becomes `new`; in a constructor or
    destructor the calls for base class and members go into the class."""
    transform(tree, va, rise, placed, amounts)
    return tree


# The compiler lays out the first function of a file with a frame differently from the ones after it.
FIRST = '#include "classes.h"\nvoid before() {}\n'


def in_code(img, va: int | None) -> bool:
    start, code = img.sections[0]
    return va is not None and start <= va < start + len(code)


@functools.cache
def tables() -> set[int]:
    """Where virtual tables begin: every address of a list of code addresses that the game writes through a register."""
    img = match.game()
    _, code = img.sections[0]
    start, data = img.sections[1]
    return {n for m in re.finditer(rb"\xc7[\x00-\x03\x06\x07](....)", code, re.S) for n in struct.unpack("<I", m[1])
            if start <= n < start + len(data) and in_code(img, number(img, n))}


def virtual_table(va: int) -> list[int]:
    img, out = match.game(), []
    while in_code(img, number(img, va)) and (not out or va not in tables()):
        out.append(number(img, va))
        va += 4
    return out


def deleted_by(va: int) -> int | None:
    """The destructor that va calls if va is a deleting destructor (`delete p` through the virtual table)."""
    m = re.match(rb"\x56\x8b\xf1\xe8(....)\xf6\x44\x24\x08\x01", match.game().read(va, 13), re.S)
    return va + 8 + struct.unpack("<i", m[1])[0] if m else None


def element_name(size: int, constructor: str, destructor: str) -> str:
    return f"fn_{constructor}_{destructor}" if constructor else f"Each{size:x}_fn_{destructor}"      # behind `fn_` the comparison reads the address


def own_text(text: str, own: list[str], elements: dict[str, str] | None = None) -> str:
    """Write the function as constructor or destructor of a class with the base class and members named in `own`.
    With a virtual table every entry is declared, so that the comparison covers the table and the deleting destructor."""
    va, kind, begin, end, table, *members = own
    items = {}                  # kind of an array -> (the class of its elements, how many)
    for m in members:
        if a := ARRAY.fullmatch(m.split("_")[1]):
            items[a[0]] = elements[a[0]], int(a[2], 16)
    slots = virtual_table(int(table, 16)) if table != "none" else []
    place = next((i for i, f in enumerate(slots) if deleted_by(f) is not None), None)
    owner = f"fn_{va}"
    if place is not None and kind == "ctor":
        owner += f"_{deleted_by(slots[place]):08x}"
    elif place is not None and deleted_by(slots[place]) != int(va, 16):
        raise importer.Unsupported("virtual table of another class")

    def entry(i: int, of: str) -> str:
        return f"virtual ~{of}(); " if i == place else f"virtual void fn_{slots[i]:08x}{f'_{i}' if slots[i] in slots[:i] else ''}(); "

    base, init, classes, shared = "", "", "", 0
    if end != "none":
        base = f"fn_{end}" if begin == "00000000" else f"fn_{begin}_{end}"
        params = ""
        if m := re.search(r'^extern "C" void base__\w+\((.*)\);\n', text, re.M):
            params, text = m[1], text.replace(m[0], "")
            use = re.search(r"^ *base__\w+\((.*)\);\n", text, re.M)
            init, text = f"\n    : {base}({use[1]})", text.replace(use[0], "")
        shared = (place or 0) + 1 if slots else 0
        classes = f"struct {base} {{ " + ("" if slots else "u8 body[4]; ") + "".join(entry(i, base) for i in range(shared)) + \
            (f"{base}({params}); " if begin != "00000000" else "") + (f"~{base}(); " if place is None else "") + "};\n"
    fields, at = "", 4 if base or slots else 0
    for m in members:
        there, name = int(m.split("_")[0], 16), m.split("_")[1]
        fields += (f"u8 gap_{at:x}[0x{there - at:x}]; " if there > at else "") + (f"{items[name][0]} m_{there:x}[{items[name][1]}]; " if name in items else f"{type_name(name)} m_{there:x}; ")
        at = there + size_of(name)
    for name in sorted({m.split("_")[1] for m in members if m.split("_")[1] not in {*SIZES, *items}}):
        classes += held(name)
    method = re.search(rf"^    .*\bfn_{va}\((.*)\);\n", text, re.M)
    text = text.replace(method[0], "", 1)
    declared = "".join(entry(i, owner) for i in range(len(slots)) if i >= shared or i == place)
    if kind == "ctor":
        declared = f"{owner}({method[1]}); " + declared
    elif place is None:
        declared = f"~{owner}(); " + declared
    classes += f"#pragma pack(push, 1)\nstruct {owner}" + (f" : {base}" if base else "") + \
        f" {{ {fields}{declared}}};\n#pragma pack(pop)\n"
    start = re.search(rf"^.*\bT::fn_{va}\((.*)\)\n", text, re.M)
    before, after = text[:start.start()], text[start.end():]
    after = re.sub(r"\breturn [^;]*;", "return;", after)
    after = re.sub(r"    return;\n\}\n$", "}\n", after)
    title = f"{owner}::{'~' if kind == 'dtor' else ''}{owner}({start[1] if kind == 'ctor' else ''})"
    return before + classes + f"\n{title}{init}\n" + after


def body_line(text: str, va: int) -> int:
    """Number of the line with the opening brace of the function."""
    lines = text.splitlines()
    return max((n for n, t in enumerate(lines) if t[:1] == "{" and f"fn_{va:08x}" in "".join(lines[max(0, n - 2):n])), default=0)


def array_calls(text: str, old: str, new: str) -> str:
    """old(count) -> new[count]"""
    while (at := text.find(old)) >= 0:
        depth, end = 1, at + len(old)
        while depth:
            depth += {"(": 1, ")": -1}.get(text[end], 0)
            end += 1
        text = text[:at] + new + text[at + len(old):end - 1] + "]" + text[end:]
    return text


def plain_results(text: str) -> str:
    """The calls that return a date without a destructor are those of another class with the same functions."""
    used = {}
    while (at := text.find("plain__(")) >= 0:
        depth, end = 1, at + len("plain__(")
        while depth:
            depth += {"(": 1, ")": -1}.get(text[end], 0)
            end += 1
        inside = text[at + len("plain__("):end - 1]
        if not inside.startswith("((T *)"):
            raise importer.Unsupported("returned structure of no member")
        used[member_called(inside)] = True
        text = text[:at] + "((Plain *)" + inside[len("((T *)"):] + text[end:]
    if used:
        methods = [m[0].replace("Date ", "Plain ", 1).strip() for f in used if (m := re.search(rf"^    Date {f}\(.*\);$", text, re.M))]
        text = text.replace("struct T {\n", f"struct Plain {{ s16 day, year; s32 leap; {' '.join(methods)} }};\nstruct T {{\n", 1)
    return text


def member_called(expression: str) -> str:
    """fn in ((T *)...)->fn(...)"""
    depth = end = 0
    while not end or depth:
        depth += {"(": 1, ")": -1}.get(expression[end], 0)
        end += 1
    return re.match(r"->(fn_\w{8})\(", expression[end:])[1]


def finish(text: str) -> str:
    """The C++ for the calls that stand for objects."""
    if not re.search(r"\b(?:object|made|temp|scope|address|new|newarray|deletearray|own)__", text):
        return text
    names = "|".join([*SIZES, r"Held\w+", r"Array\w+"])
    classes = "".join(dict.fromkeys(line for k in sorted(set(re.findall(r"\bobject__(Held\w+?)__", text))) for line in held(k).splitlines(True)))
    text = re.sub(rf"^struct (?:{names}) \{{\n.*?\n\}};\n", "", text, flags=re.M | re.S)
    text = re.sub(rf'^extern "C" (?:{names}) o_\w+;\n', "", text, flags=re.M)
    text = re.sub(r'^extern "C" \w+ (?:object|made|temp|scope|address|plain)__\w*\(\);\n', "", text, flags=re.M)
    text = re.sub(r"\bobject__(\w+?)__(\w+)\(\);", r"\1 \2;", text)
    text = re.sub(r"\bobject__(\w+?)__(\w+)\(", r"\1 \2(", text)
    text = re.sub(r"\bmade__(\w+?)__(\w+)\((.*)\);", r"\1 \2 = \3;", text)
    text = text.replace("scope__begin();", "{").replace("scope__end();", "}")
    text = re.sub(r"\baddress__\(temp__(\w+?)\((\w+)\)\)", r"(u32)&\1(\2)", text)      # in brackets it would be a type
    text = re.sub(r"\btemp__(\w+?)\(", r"\1(", text)
    text = re.sub(r"\baddress__\(", "(u32)&(", text)
    text = plain_results(text)
    arrays, elements = re.compile(r"__([0-9a-f]+)_([0-9a-f]+)_([0-9a-f]+)_(\w{8})_(\w{8})(?=__|$)"), {}

    def element(size: int, constructor: str, destructor: str) -> str:
        """The class of the elements of an array."""
        name = element_name(size, constructor, destructor)
        if not constructor:
            name = next((n for n, x in elements.items() if x == (size, destructor)), name)
        elements.setdefault(name, (size, destructor))
        return name

    def held_arrays(m):
        """A class whose constructor builds arrays of objects in it."""
        fields, at = "", 0
        for a in sorted(arrays.finditer(m[3]), key=lambda a: int(a[1], 16)):
            start, size, count = (int(a[k], 16) for k in (1, 2, 3))
            fields += (f"u8 gap{f'_{at:x}' if at else ''}[0x{start - at:x}]; " if start > at else "") + \
                f"{element(size, a[4], a[5])} items{f'_{start:x}' if at else ''}[{count}]; "
            at = start + size * count
        fields += f"u8 rest[0x{int(m[1], 16) - at:x}]; " if int(m[1], 16) > at else ""
        make = "" if m[3].endswith("__only") else f" make__{m[1]}__{m[2]}((u32)this); "
        return ("" if not make else f"static __forceinline void make__{m[1]}__{m[2]}(u32);\n") + f"struct New{m[2]} {{ {fields}New{m[2]}() {{{make}}} }};"

    text = re.sub(rf"\b{ARRAY.pattern} (\w+);", lambda m: f"{element(int(m[1], 16), m[3], m[4])} {m[5]}[{int(m[2], 16)}];", text)
    for size, constructor, destructor in re.findall(r'^extern "C" u32 newarray__([0-9a-f]+)__(\w{8})_(\w{8})\(', text, re.M):
        element(int(size, 16), constructor, destructor)
    text = re.sub(r'^extern "C" u32 new__([0-9a-f]+)__(\d+)((?:__\w+)+)\(\);', held_arrays, text, flags=re.M)
    text = re.sub(r"\bnew__[0-9a-f]+__(\d+)(?:__\w+)+\(\)", r"(u32)new New\1", text)
    text = re.sub(r'^extern "C" u32 newarray__.*\n', "", text, flags=re.M)
    text = re.sub(r"\bnewarray__([0-9a-f]+)__(\w{8})_(\w{8})\(", lambda m: f"newarray__{element(int(m[1], 16), m[2], m[3])}(", text)
    for name in set(re.findall(r"\bnewarray__(\w+)\(", text)):
        text = array_calls(text, f"newarray__{name}(", f"(u32)new {name}[")
    text = re.sub(r'^extern "C" void deletearray__.*\n', "", text, flags=re.M)
    text = re.sub(r"\bdeletearray__([0-9a-f]+)__(\w{8})\(", lambda m: f"delete[] ({element(int(m[1], 16), '', m[2])} *)(", text)
    text = re.sub(r"(delete\[\] \(\w+ \*\))\((\w+)\);", r"\1\2;", text)
    own = re.search(r'^extern "C" void own__(\w+)\(\);\n', text, re.M)
    items = {a[0]: element(int(a[1], 16), "" if a[3] == "00000000" else a[3], a[4]) for a in ARRAY.finditer(own[1])} if own else {}
    for name, (size, destructor) in sorted(elements.items(), key=lambda x: x[::-1]):
        classes += f"struct {name} {{ u8 body[0x{size:x}]; " + (f"{name}(); " if name.startswith("fn_") else "") + \
            f"~{name}()" + (" {}" if int(destructor, 16) == EMPTY else ";") + " };\n"
    text = re.sub(r'^extern "C" u32 new__([0-9a-f]+)__(\d)\(\);',
                  r"static __forceinline void make__\1__\2(u32);\nstruct New\2 { u8 body[0x\1]; New\2() { make__\1__\2((u32)this); } };", text, flags=re.M)
    text = re.sub(r"\bnew__[0-9a-f]+__(\d)\(\)", r"(u32)new New\1", text)
    text = re.sub(r'^extern "C" u32 new__([0-9a-f]+)__(\w+)\((.*)\);', r"struct fn_\2 { u8 body[0x\1]; fn_\2(\3); };", text, flags=re.M)
    members = set(re.findall(r"^    \w+ fn_([0-9a-f]{8})\(", text, re.M))
    text = re.sub(r"\bnew__[0-9a-f]+__(\w+)\(", lambda m: f"(u32)new {'struct ' if m[1] in members else ''}fn_{m[1]}(", text)
    if m := re.search(r'^extern "C" void own__(\w+)\(\);\n', text, re.M):
        text = own_text(re.sub(r"^ *own__\w+\(\);\n", "", text.replace(m[0], ""), flags=re.M), m[1].split("__"), items)
    head, mark, functions = text.partition('#include "match.h"\n')
    return head + mark + FIRST + classes + functions


DAY = re.compile(r"""^(?P<in>\ *)\*\(Words2\ \*\)(?P<at>\w+)\ =\ \*\(Words2\ \*\)\(\(T\ \*\)\(u32\)\w+\)->fn_00549(?:f70|ef0)\((?P<day>.*)\);\n
\ *(?P<v>v\d+)\ =\ \*\(s32\ \*\)(?P=at);\n
(?P<if>.*?)\*\(s16\ \*\)\((?P=at)\ \+\ 2\)\ ==\ \*\(s16\ \*\)\((?P<other>\w+)\ \+\ 2\)\ &&\ \(s16\)(?P=v)\ ==\ \*\(s16\ \*\)(?P=other)\b""", re.M | re.X)


KEPT = re.compile(r"^(?P<in> *)(?P<copy>\*\(Words2 \*\)(?:&(?P<at>\w+)|(?P<array>\w+)) = .*);\n(?P<rest> *(?P<v>\w+) = )"
                  r"(?P<test>date_(?:later|earlier)\(\(u32\)(?:\(u8 \*\))?&?(?:(?P=at)|(?P=array)), .*\));\n", re.M)


def one_statement(text: str) -> str:
    """The first date is copied in the statement that compares it and keeps the answer: only then is it cleaned up if making the
    second date fails (008e8c40, 0049f570). A date used only by that copy has no name. An empty line stays for each line gone."""
    text = KEPT.sub(lambda m: f"{m['rest']}({m['copy']}, {m['test']});\n\n", text)
    return re.sub(r"^ *Date (o_frame_\w+) = (.*);\n( *\w+ = \(\*\(Words2 \*\)&?\w+ = \*\(Words2 \*\))(?:\(\w+\))*&\1(, date_.*\n)",
                  lambda m: f"{m[3]}(u32)&({m[2]}){m[4]}\n" if len(re.findall(rf"\b{m[1]}\b", text)) == 2 else m[0], text, flags=re.M)


def date_tests(text: str) -> str:
    """Is it this day of the year? The game compares two dates with an inline function of the class (00901fd0). An empty line stays
    for the variable that held the day, since the places of the statements are counted in lines."""
    import dates                                    # it needs the importer, which needs this module

    start = text.find("\n{\n")

    def inlined(m):
        if len(re.findall(rf"\b{m['v']}\b", text[start:])) != 1 + 2 * uses[m["v"]]:         # its declaration, then set and read for each test
            return m[0]
        day = m["day"].replace(f"*(s16 *)({m['other']} + 2)", f"year_of((Date *){m['other']})")
        return f"{m['in']}*(Words2 *){m['at']} = *(Words2 *)&Date({day});\n\n{m['if']}*(Date *){m['at']} == *(Date *){m['other']}"

    text = one_statement(dates.written(text))
    uses = collections.Counter(m["v"] for m in DAY.finditer(text))
    out = DAY.sub(inlined, text)
    if out == text or '#include "classes.h"' in out:
        return out
    out = re.sub(rf"^struct (?:{'|'.join(SIZES)}) \{{\n    u8 b\[\d+\];\n\}};\n", "", out, flags=re.M)
    return out.replace('#include "match.h"\n', '#include "match.h"\n#include "classes.h"\n', 1)


def listed(text: str, at: int) -> list[tuple[int, int]]:
    """Where the arguments behind the bracket at `at` stand."""
    out, depth, start = [], 0, at + 1
    for i in range(at, len(text)):
        depth += (text[i] in "([") - (text[i] in ")]")
        if depth == 1 and text[i] == "," or depth == 0:
            out.append((start, i))
            start = i + 2
        if depth == 0:
            break
    return out


OPENING = re.compile(r"^    (?!s32 self\b|(?:struct )?\w+ \**\w+(?:\[\w+\])*;)[^\n]*\n", re.M)      # the first line behind the declarations
NUMBERED = re.compile(r"\b(?:new (?:struct )?\w+|fn_[0-9a-f]{8})\(")


def running_number(text: str) -> str:
    """v = 1; f(new X(a, 0, ..)); f(new Y(a, v++, ..));   ->   v = 0 after the first statement, and f(new X(a, v++, ..));

    The number of an object in a list (00901d00). The lines keep their places."""
    body = text.find("\n{\n") + 3
    for m in re.finditer(r"^( +)(v\d+) = (\d+);\n([^\n]*;)\n", text[body:], re.M):
        v, begin, line = m[2], body + m.start(), body + m.start(4)
        declared, number = re.search(rf"^    s32 {v};\n", text[body:begin], re.M), int(m[3]) - 1
        earlier = text[body + declared.end():begin] if declared else ""
        if not declared or re.search(rf"\b{v}(?:\+\+|--| [-+*/|&^]?= (?!{number};))|&{v}\b", earlier) or re.search(rf"\b{v}\b", m[4]) \
                or re.search(rf"\b{v}\b", earlier) and not re.search(rf"^ *{v} = {number};", earlier, re.M):
            continue
        around, depth = text[body:begin].split("\n")[:-1], len(m[1])
        for x in reversed(around):                                      # the heads of the blocks around it
            if x.strip() and len(x) - len(x.lstrip()) < depth:
                depth = len(x) - len(x.lstrip())
                if re.match(r" *(?:do|while|for|switch)\b", x):
                    break
        else:
            later = {n for x in NUMBERED.finditer(text, body + m.end())
                     for n, (i, j) in enumerate(listed(text, x.end() - 1)) if text[i:j] == f"{v}++"}
            first = NUMBERED.search(m[4])
            for n, (i, j) in enumerate(listed(text, line + first.end() - 1) if first else []):
                if n in later and text[i:j] == str(number):
                    start = OPENING.search(text, body)
                    top = start.end() if start.end() <= begin and start[0].endswith(";\n") else start.start()
                    return text[:top] + f"    {v} = {number};\n" + text[top:begin] + text[line:i] + f"{v}++" + text[j:]
    return text


# --- objects ---------------------------------------------------------------------------------------------------------

@dataclass(frozen=True)
class Object:
    """One state: the class is told apart by constructor and destructor, `inline` where no call builds it."""
    state: int
    parent: int
    action: Action
    constructor: int | None
    size: int
    maker: int = 0


def objects(f: Frame, b: Body) -> list[Object]:
    out = []
    for n, (to, a) in enumerate(f.states):
        if a is None:
            continue
        begins = [at for at, value in b.stores if value == n]
        first = min(begins, default=1 << 32)
        constructor, size, maker = None, 0, 0
        if a.kind == "local":
            before = [c for c in b.calls if c.receiver == ("frame", a.slot) and c.at < first and c.target]
            constructor = before[-1].target if before else None
            if not before:
                result = [c for c in b.calls if c.at < first and c.pushed[:1] == (("frame", a.slot),)]
                maker = result[-1].target if result else 0
            above = [p for p in b.locals if p > a.slot] + [-12 if a.slot < 0 else 1 << 20]
            size = min(above) - a.slot
        elif a.kind == "delete":
            made = [(at, s) for at, place, s in b.news if place == a.slot]
            if made:
                near = max([m for m in made if m[0] < first] or [made[0]])
                size = near[1]
                after = [c for c in b.calls if c.at > first and c.target not in (NEW, DELETE)
                         and c.receiver is not None and c.receiver[0] in ("new", "slot")]
                constructor = after[0].target if after else None
        out.append(Object(n, to, a, constructor, size, maker))
    return out


@functools.cache
def survey() -> list[tuple[Frame, Body, list[Object]]]:
    img = match.game()
    out = []
    for va in img.entries:
        f = frame(img, va)
        if f:
            b = body(img, va)
            out.append((f, b, objects(f, b)))
    return out


def label(o: Object) -> str:
    a = o.action
    if a.kind == "delete":
        return "new"
    who = f"{o.constructor:08x}" if o.constructor else "returned" if o.maker else "inline"
    return f"{a.kind} ~{a.destructor:08x}" + (f" {who}" if a.kind == "local" else "")


def print_survey(top: int) -> None:
    rows = survey()
    total = sum(f.size for f, _, _ in rows)
    print(f"{len(rows)} functions, {total} bytes; stack followed to every return in {sum(b.balanced for _, b, _ in rows)}; "
          f"states {sum(len(f.states) for f, _, _ in rows)}")
    for title, name in (("destructor", lambda o: "delete (new expression)" if o.action.kind == "delete" else f"~{o.action.destructor:08x}"),
                        ("class", label)):
        needs = [(f, {name(o) for o in os}) for f, _, os in rows]
        uses = collections.Counter(n for _, s in needs for n in s)
        weight = collections.Counter()
        for f, s in needs:
            for n in s:
                weight[n] += f.size
        print(f"\nby {title}: {len(uses)}; greedy order: functions using it, bytes using it, and what the set so far unlocks")
        have: set[str] = set()
        for k in range(1, top + 1):
            def gain(n):
                return sum(f.size for f, s in needs if s <= have | {n}), weight[n]
            left = [n for n in uses if n not in have]
            if not left:
                break
            best = max(left, key=gain)
            have.add(best)
            full = [f for f, s in needs if s <= have]
            print(f"{k:3} {best:38} {uses[best]:5} {weight[best]:8}   {len(full):5} functions {sum(f.size for f in full):8} bytes "
                  f"{100 * sum(f.size for f in full) / total:5.1f}%")


def print_function(va: int) -> None:
    f = frame(match.game(), va)
    b = body(match.game(), va)
    print(f"fn_{va:08x} {f.size} bytes, stub {f.stub:08x}, FuncInfo {f.info:08x}, followed {b.balanced}")
    for o in objects(f, b):
        print(f"  state {o.state} -> {o.parent}: {label(o)} at {o.action.slot:+#x} add {o.action.add:#x} size {o.size:#x} "
              f"constructor {o.constructor or 0:08x}")
    print("  stores " + " ".join(f"{at:08x}={n}" for at, n in b.stores))


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    commands = parser.add_subparsers(dest="command", required=True)
    commands.add_parser("survey").add_argument("--top", type=int, default=25)
    commands.add_parser("show").add_argument("va", nargs="+", type=lambda s: int(s.removeprefix("fn_"), 16))
    args = parser.parse_args(argv)
    if args.command == "survey":
        print_survey(args.top)
    else:
        for va in args.va:
            print_function(va)
    return 0


if __name__ == "__main__":
    sys.exit(main())
