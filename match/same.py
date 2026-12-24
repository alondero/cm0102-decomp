"""Does a draft do the same as the game's function? Both run in an emulator on the same made-up registers, arguments and memory.

    py -3.13 match/same.py fn_006b1790 [...]            the stored sources, or the open drafts

A called function does not run: both get the same made-up answer, and in half of the inputs memory changes at each call. What is compared:
the calls in their order with their arguments, what is in memory at each call and at the end, and the result. The answer is `different`,
`same` on so many inputs with the part of the function they reach, or `not checked`; `same` is no proof."""
from __future__ import annotations

import functools
import random
import re
import struct
import sys
import time
from dataclasses import dataclass, field

import importer
import lift
import match

PAGE = 0x1000
OURS, STACK, HOME = 0xD3A51000, 0xE5C30000, 0xEEEE0000          # our code, the stack, where the function returns to
IMPORTS = 0x7F000000                                            # an imported function is this far from the pointer to it
DEEP = 0x100000                                                 # bytes of stack
NORETURN = importer.NORETURN
STEPS, CALLS, PAGES = 60_000, 300, 1500                         # what one run may take
SECONDS = 60                    # for one source; what has run until then counts
FILL = 0x05                                                     # every byte of the stack that nobody has written
WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "void": 0}
X87 = range(0xD8, 0xE0)


class NotChecked(Exception):
    pass


@dataclass
class Program:
    entry: int
    code: bytes                 # with everything of its own it refers to
    size: int                   # of the function itself
    base: int
    pops: list = field(default_factory=list)


# --- the two programs ---------------------------------------------------------------------------------------------------

def linked(va: int, source: str, flags) -> Program:
    """The draft's function at an address of its own, with its own constants behind it."""
    data, error = match.compile_all({"a": source}, flags)["a"]
    if data is None:
        raise NotChecked("does not compile: " + error[:80])
    obj = match.Coff(data)
    if obj.function(va) is None:
        raise NotChecked("no such function in the object")
    linker = match.Linker(obj, match.game(), va, source)
    first, at = linker.entry.section, OURS
    linker.placed = {}
    for k in [first, *(k for k in range(1, len(obj.sections) + 1) if k != first)]:
        linker.placed[k] = at
        at += len(obj.sections[k - 1].data) + 31 & ~15
    for _ in range(3):                                          # what the game has too lies where the game has it: tables of functions, constants
        code, reached = joined(linker, obj, first, at)
        homes = {k: home for k in reached if k != first and (home := there(obj, linker, k, va)) and home != linker.placed[k]}
        if not homes:
            break
        linker.placed |= homes
    return Program(OURS + linker.entry.value, code, len(obj.sections[first - 1].data) - linker.entry.value, OURS)


def there(obj, linker, k: int, va: int) -> int | None:
    section = obj.sections[k - 1]
    if section.name == ".bss" or len(section.data) < 4:
        return None
    data = linker.link(k)
    if any(s.section == k and s.name.startswith("??_7") for s in obj.symbols.values()):
        # A table of virtual functions has functions of its own in it: the one named in the game's function that fits otherwise
        rows = [w[0] for w in struct.iter_unpack("<I", data[:len(data) & ~3])]
        for at in tables(va):
            theirs = [w[0] for w in struct.iter_unpack("<I", match.game().read(at, 4 * len(rows)))]
            if len(theirs) == len(rows) and all(b in match.game().functions if a >= OURS else a == b for a, b in zip(rows, theirs)):
                return at
        return None
    return next((low + i for low, held in match.game().sections[1:] if (i := held.find(data)) >= 0), None)


@functools.lru_cache(64)
def tables(va: int) -> list[int]:
    """Addresses of constant data that the game's function names."""
    low, data = match.game().sections[1]
    return [i.operands[1].imm for i in match.detail().disasm(match.game().read(va, match.game().functions[va]), va)
            if len(i.operands) == 2 and i.operands[1].type == 2 and low <= i.operands[1].imm < low + len(data)]


def joined(linker, obj, first: int, end: int) -> tuple[bytes, set]:
    """The bytes of everything the function refers to, and which sections that are."""
    out, todo, done, called = bytearray(end - OURS), [first], set(), set()
    while todo:
        if (k := todo.pop()) in done:
            continue
        done.add(k)
        section = obj.sections[k - 1]
        if k != first and section.name == ".text" and k not in called:
            continue                                            # in a table only: a call through it goes to an address nobody knows
        if k != first and section.name == ".text":
            raise NotChecked("calls a function of its own: " + next((s.name for s in obj.symbols.values() if s.section == k and s.name[0] == "?"), ""))
        try:
            code = linker.link(k)
        except match.Unresolved as e:
            raise NotChecked(f"unknown name {e}") from None
        if linker.placed[k] >= OURS:
            out[linker.placed[k] - OURS:linker.placed[k] - OURS + len(code)] = code
        if section.name.startswith((".xdata", ".text$x")):
            continue                                            # what an exception would need; none is thrown here
        for _, number, _ in section.relocs:
            symbol = obj.symbols[number]
            if symbol.section == 0 and symbol.default is not None:
                symbol = next((s for s in obj.symbols.values() if s.section > 0 and s.name == obj.symbols[symbol.default].name), symbol)
            if symbol.section > 0 and linker.local(symbol, 0) is None:
                called |= {symbol.section} if k == first else set()
                todo.append(symbol.section)
    return bytes(out), done


@functools.lru_cache(64)
def original(va: int) -> Program:
    size = match.game().functions[va]
    return Program(va, match.game().read(va, size), size, va)


def floats(program: Program) -> bool:
    start = program.entry - program.base
    return any(i.bytes[0] in X87 for i in match.detail().disasm(program.code[start:start + program.size], program.entry))


@functools.lru_cache(64)
def indirect(va: int) -> dict[int, int]:
    """Words that the calls through a pointer take from the stack: address behind the call -> number."""
    out = {}
    for block in lift.lift(va).blocks:
        calls = [i for i in block.insns if i.mnemonic == "call" and i.operands[0].type != 2 and not (
            i.operands[0].type == 3 and not i.operands[0].mem.base and not i.operands[0].mem.index and i.operands[0].mem.disp in imports())]
        effects = [e for e in block.effects if e.kind == "call" and e.target[0] in ("pointer", "virtual")]
        if len(calls) != len(effects):
            raise NotChecked("calls through a pointer")
        for i, e in zip(calls, effects):
            out[i.address + i.size] = len(e.a) if e.cleanup == "callee" else 0
    return out


@functools.cache
def imports() -> dict[int, str]:
    return {address: name for name, address in match.game().imports.items()}


@functools.cache
def run_really() -> list[tuple[int, int]]:
    """Helpers of the compiler that take or give values in registers of their own: 64-bit arithmetic, room on the stack."""
    return [(va, match.game().functions[va]) for va in lift.helpers() if va in match.game().functions and match.game().functions[va] < 0x200]


# --- the made-up world ---------------------------------------------------------------------------------------------------

@functools.lru_cache(64)
def compared_with(va: int) -> tuple:
    """The numbers the game's function compares with, and those next to them: most of what differs in a draft shows only there."""
    found = {i.operands[1].imm for i in match.detail().disasm(match.game().read(va, match.game().functions[va]), va)
             if i.mnemonic in ("cmp", "sub", "test", "and") and len(i.operands) == 2 and i.operands[1].type == 2 and i.operands[0].type != 2 and
             not (i.mnemonic == "sub" and i.reg_name(i.operands[0].reg) == "esp")}
    return tuple(sorted({n + by & 0xFFFFFFFF for n in found if not match.game().low <= n < match.game().high for by in (-1, 0, 1)}))


def value(rng: random.Random, near: tuple = ()) -> int:
    pick = rng.random()
    if near and rng.random() < .3:
        return rng.choice(near)
    return 0 if pick < .2 else 1 if pick < .35 else rng.randrange(2, 12) if pick < .55 else 0xFFFFFFFF if pick < .62 else \
        rng.randrange(256) if pick < .7 else rng.randrange(1, 0x7FFF) << rng.choice((8, 16)) if pick < .8 else rng.randrange(0x1000000, 0x70000000)


@functools.lru_cache(16)
def pieces(near: tuple) -> list[bytes]:
    """What made-up memory consists of: zeros, small numbers, negative ones, addresses, at every offset."""
    rng, out = random.Random(len(near)), []
    for _ in range(2000):
        pick = rng.random()
        if near and rng.random() < .2:
            n = rng.choice(near)
            out.append(struct.pack("<I", n)[:rng.choice((1, 2, 4)) if n < 256 else 2 if n < 0x10000 else 4])
        else:
            out.append(struct.pack("<h", -rng.randrange(2, 0x7FFF)) if pick < .06 else bytes(rng.randrange(1, 9)) if pick < .35 else
                       bytes([rng.randrange(1, 12)]) + bytes(rng.randrange(4)) if pick < .7 else b"\xff" * rng.choice((1, 2, 4)) if pick < .78 else
                       struct.pack("<I", rng.randrange(0x1000000, 0x70000000)))
    return out


@functools.lru_cache(4000)
def page(seed: int, number: int, image: bool, near: tuple = ()) -> bytes:
    """What stands in a page nobody has written: the game's own data, or something made up."""
    start, img = number * PAGE, match.game()
    if any(low < start + PAGE and start < low + len(data) for low, data in (img.sections if image else img.sections[:2])):
        out = bytearray(PAGE)
        for low, data in img.sections:
            begin, end = max(low, start), min(low + len(data), start + PAGE)
            if begin < end:
                out[begin - start:end - start] = data[begin - low:end - low]
        for address in imports():
            if start <= address <= start + PAGE - 4:
                struct.pack_into("<I", out, address - start, address + IMPORTS)
        return bytes(out)
    rng, out = random.Random(f"{seed} {number}"), b""
    while len(out) < PAGE:
        out += b"".join(rng.choices(pieces(near), k=1500))
    return out[:PAGE]


class World:
    """One set of inputs."""

    def __init__(self, seed: int, near: tuple = ()):
        rng = random.Random(seed)
        self.seed, self.image, self.changing = seed, seed % 4 == 1, seed % 2 == 1
        self.near = near if seed % 3 else ()
        self.registers = [value(rng, self.near) for _ in range(7)]
        self.arguments = [value(rng, self.near) for _ in range(24)]
        self.known: list[int] = []          # addresses the game's function reads: these change at a call

    def answer(self, call: int) -> int:
        return value(random.Random(f"{self.seed} answer {call}"), self.near)

    def changes(self, call: int) -> list[tuple[int, bytes]]:
        rng = random.Random(f"{self.seed} change {call}")
        return [(at, bytes([rng.choice((0, 0, 1, 2, 3, 255, rng.randrange(256)))])) for at in self.known if at & ~3 not in imports() and rng.random() < .3] if self.changing else []


@dataclass
class Trace:
    end: str = ""               # "end", "limit" or "fault"
    calls: list = field(default_factory=list)       # (target, arguments, what was changed in memory before)
    written: dict = field(default_factory=dict)
    result: object = None
    read: set = field(default_factory=set)
    blocks: set = field(default_factory=set)
    pops: list = field(default_factory=list)


def plain(v: int, stack: int) -> object:
    """An address on the stack or in our own data is another one in the other program."""
    if STACK <= v < STACK + DEEP:
        return ("argument", v - stack) if v >= stack else "variable"
    text = match.game().sections[0]                 # inside the code only what an exception needs: ours is elsewhere
    return "own data" if OURS <= v < OURS + 0x8000 or text[0] <= v < text[0] + len(text[1]) and v not in match.game().functions else v


def in_table(v) -> bool:
    """A table of virtual functions of our own cannot be told from the game's."""
    low, data = match.game().sections[1]
    return v == "own data" or isinstance(v, int) and low <= v < low + len(data)


def run(program: Program, world: World, pops: list | None, behind: dict[int, int]) -> Trace:
    """`pops`: of the calls through a pointer, where the game's run says it."""
    import unicorn as U
    from unicorn import x86_const as X

    uc, out, mapped = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32), Trace(), set()
    top, helping = TOP, [False]
    before: dict[int, int] = {}                     # what the bytes were that it has written since the last call

    def executable(start: int, code: bytes, entry: int, size: int) -> None:
        low, high = start & ~(PAGE - 1), start + len(code) + PAGE - 1 & ~(PAGE - 1)
        for p in range(low // PAGE, high // PAGE):
            if p not in mapped:
                uc.mem_map(p * PAGE, PAGE)
                mapped.add(p)
                uc.mem_write(p * PAGE, page(0, p, True) if start < OURS else bytes(PAGE))
        uc.mem_write(start, code)

    allowed = [(program.entry, program.entry + program.size)]
    executable(program.base, program.code, program.entry, program.size)
    for va, size in run_really():
        executable(va, match.game().read(va, size), va, size)
        allowed.append((va, va + size))
    uc.mem_map(STACK, DEEP)
    uc.mem_write(STACK, bytes([FILL]) * DEEP)

    def missing(uc, access, address, size, _, __) -> bool:
        for p in {address // PAGE, (address + size - 1 & 0xFFFFFFFF) // PAGE}:
            if p not in mapped:
                if len(mapped) > PAGES or p >= 0xFFFFF or STACK - PAGE <= p * PAGE < STACK:
                    return False
                mapped.add(p)
                uc.mem_map(p * PAGE, PAGE, U.UC_PROT_READ | U.UC_PROT_WRITE)
                uc.mem_write(p * PAGE, page(world.seed, p, world.image, world.near))
        return True

    def wrote(uc, access, address, size, v, _) -> None:
        if not STACK <= address < STACK + DEEP:
            v &= (1 << 8 * size) - 1
            other = plain(v, top) if size == 4 else v
            if size == 4 and in_table(other):
                other = "table"
            if address // PAGE not in mapped or (address + size - 1) // PAGE not in mapped:
                if not missing(uc, access, address, size, v, _):
                    return
            for k, now in enumerate(uc.mem_read(address, size)):
                byte = v >> 8 * k & 255
                if address + k < 16:            # the list of exception frames
                    continue
                if before.setdefault(address + k, now) == byte:             # what was there already is no change
                    out.written.pop(address + k, None)
                else:
                    out.written[address + k] = (other, k) if other is not v else byte

    def read(uc, access, address, size, v, _) -> None:
        if not STACK <= address < STACK + DEEP and address >= 16:
            out.read.update(range(address, address + size))

    def block(uc, address, size, _) -> None:
        if any(low <= address < high for low, high in allowed):
            inside = program.entry <= address < program.entry + program.size
            if inside:
                out.blocks.add((address, size))
                if helping[0]:                                              # the helper leaves its return address behind
                    uc.mem_write(uc.reg_read(X.UC_X86_REG_ESP) - 32, bytes([FILL]) * 32)
            helping[0] = not inside
        else:
            uc.emu_stop()

    uc.hook_add(U.UC_HOOK_MEM_READ_UNMAPPED | U.UC_HOOK_MEM_WRITE_UNMAPPED, missing)
    uc.hook_add(U.UC_HOOK_MEM_WRITE, wrote)
    uc.hook_add(U.UC_HOOK_MEM_READ, read)
    uc.hook_add(U.UC_HOOK_BLOCK, block)
    uc.mem_write(top, struct.pack("<25I", HOME, *world.arguments))
    uc.reg_write(X.UC_X86_REG_ESP, top)
    for register, v in zip((X.UC_X86_REG_EAX, X.UC_X86_REG_ECX, X.UC_X86_REG_EDX, X.UC_X86_REG_EBX, X.UC_X86_REG_ESI, X.UC_X86_REG_EDI, X.UC_X86_REG_EBP),
                           world.registers):
        uc.reg_write(register, v)
    at = program.entry
    while True:
        try:
            uc.emu_start(at, HOME, count=STEPS)
        except U.UcError as e:
            if e.errno not in (U.UC_ERR_FETCH_UNMAPPED, U.UC_ERR_FETCH_PROT):
                out.end = "fault"
                return out
        at, esp = uc.reg_read(X.UC_X86_REG_EIP), uc.reg_read(X.UC_X86_REG_ESP)
        if at == HOME:
            out.end, out.result = "end", uc.reg_read(X.UC_X86_REG_EAX)
            return out
        if any(low <= at < high for low, high in allowed) or len(out.calls) >= CALLS or not STACK + PAGE < esp <= top:
            out.end = "limit"
            return out
        # A call: what it is given, a made-up answer, and back
        back, *words = struct.unpack("<25I", uc.mem_read(esp, 100))
        name, signature = None, lift.signatures().get(at)
        number = len(out.pops)
        if at in match.game().functions and signature:
            count, taken = narrow(signature), signature.pops
            registers = [uc.reg_read(r) for r, given in ((X.UC_X86_REG_ECX, signature.ecx), (X.UC_X86_REG_EDX, signature.edx)) if given]
        else:
            name = imports().get(at - IMPORTS)
            if name:
                taken = lift.import_arguments().get(name, 0)
            elif pops is not None:
                if number >= len(pops):
                    out.end = "limit"
                    return out
                taken = pops[number]
            else:
                taken = behind.get(back)
                if taken is None:
                    raise NotChecked("a call through a pointer")
            out.pops += [] if name else [taken]
            count, registers = [4] * taken, []
        out.calls.append((name or at, (words, count, registers), out.written))
        out.written = {}
        before.clear()
        if at in NORETURN:
            out.end, out.result = "end", 0
            return out
        for address, new in world.changes(len(out.calls)):
            if address // PAGE in mapped or missing(uc, 0, address, 1, 0, 0):
                uc.mem_write(address, new)
        low = STACK + PAGE
        esp += 4 + 4 * taken
        uc.mem_write(max(low, esp - 0x2000), bytes([FILL]) * (esp - max(low, esp - 0x2000)))       # what lies below is lost
        uc.reg_write(X.UC_X86_REG_ESP, esp)
        uc.reg_write(X.UC_X86_REG_EAX, world.answer(len(out.calls)))
        uc.reg_write(X.UC_X86_REG_ECX, 0x33333333)
        uc.reg_write(X.UC_X86_REG_EDX, world.answer(-len(out.calls)))
        at = back
        if at == HOME:
            out.end, out.result = "end", uc.reg_read(X.UC_X86_REG_EAX)
            return out


# --- the comparison ------------------------------------------------------------------------------------------------------

DECLARED = re.compile(r"^\s*(?:extern \"C\" )?([\w ]+?)[ *]+(?:__\w+ )?(?:T::)?fn_([0-9a-f]{8})\(([^()]*)\)", re.M)


MADE = re.compile(r"struct fn_[0-9a-f]{8}\w* \{[^{}]*? fn_([0-9a-f]{8})\w*\(([^()]*)\);")         # a constructor


def narrow(signature) -> list[int]:
    return [n for t in signature.args or [] if t != "..." for n in ([4, 4] if t in ("double", "s64", "u64") else [WIDTH.get(t, 4)])]


def widths_of(source: str) -> dict[int, list[int]]:
    """The bytes that count of each word of the arguments: a narrow one leaves the rest of its word undefined."""
    out = {}
    made = [("", name, given) for name, given in MADE.findall(source)]
    for kind_back, name, given in DECLARED.findall(source) + made:
        va, row = int(name, 16), []
        if kind_back.split()[-1:] == ["Date"]:              # the address for the date returned goes in front and is not declared
            row.append(4)
        signature = lift.signatures().get(va)
        theirs = [t for t in (signature.args or [] if signature else [])]
        for k, text in enumerate(x.strip() for x in given.split(",") if x.strip() not in ("", "void", "...")):
            kind = text.split()[0] if "*" not in text else "s32"
            if kind in ("f64", "s64", "u64", "double"):
                row += [4, 4]
            else:
                row.append(min(WIDTH.get(kind, 4), WIDTH.get(theirs[len(row)], 4) if len(row) < len(theirs) else 4))
        out[va] = row
    return out


TOP = STACK + DEEP - 0x1000


def arguments(given: tuple, count: list[int] | None) -> list:
    words, usual, registers = given
    return [plain(w & (1 << 8 * n) - 1, TOP) if n else None for w, n in zip(words, count or usual)] + [plain(r, TOP) for r in registers]


def difference(theirs: Trace, ours: Trace, result: int, widths: dict) -> str:
    """What is not the same, or nothing. `widths`: for a function the bytes that count of each argument."""
    for k, (a, b) in enumerate(zip(theirs.calls, ours.calls)):
        if a[0] != b[0]:
            return f"call {k + 1}: {shown(a[0])}, ours {shown(b[0])}"
        if a[2] != b[2]:
            return f"before call {k + 1}: " + stores(a[2], b[2])
        given = [arguments(x[1], widths.get(a[0])) for x in (a, b)]
        if (n := next((n for n, (x, y) in enumerate(zip(*given)) if x != y and not (in_table(x) and in_table(y))), None)) is not None:
            return f"call {k + 1} of {shown(a[0])}, argument {n + 1}: {shown(given[0][n])}, ours {shown(given[1][n])}"
    if theirs.end != "end" or ours.end != "end":
        return "" if theirs.end != "end" or ours.end == "limit" else "only ours faults"
    if len(theirs.calls) != len(ours.calls):
        return f"{len(theirs.calls)} calls, ours {len(ours.calls)}"
    if theirs.written != ours.written:
        return "at the end: " + stores(theirs.written, ours.written)
    mask = (1 << 8 * result) - 1                    # what stands above a narrow result is anything
    a, b = (plain(t.result & mask, TOP) if result else 0 for t in (theirs, ours))
    return f"result {shown(a)}, ours {shown(b)}" if result and a != b else ""


def shown(x) -> str:
    return f"{x:x}" if isinstance(x, int) else str(x)


def stores(a: dict, b: dict) -> str:
    at = min(k for k in a.keys() | b.keys() if a.get(k) != b.get(k))
    return f"at {at:08x} {shown(a.get(at, 'nothing'))}, ours {shown(b.get(at, 'nothing'))}"


@functools.lru_cache(300)
def reference(va: int, seed: int) -> tuple[World, Trace]:
    """What the game's function does with these inputs."""
    world, behind = World(seed, compared_with(va)), indirect(va)
    trace = run(original(va), world, None, behind)
    if world.changing and trace.calls:
        data = match.game().sections[2]                 # code, jump tables and constants stay what they are
        world.known = [at for at in sorted(trace.read) if not match.game().low <= at < data[0]][:4000]
        trace = run(original(va), world, None, behind)
    return world, trace


def compared(va: int, source: str, inputs: int = 60, flags=match.FLAGS) -> tuple[str, str]:
    """(`different`, `same` or `not checked`, why)"""
    begun = time.time()
    try:
        if floats(theirs := original(va)) or floats(ours := linked(va, source, flags)):
            raise NotChecked("floating point")
        own = [(kind, args) for kind, name, args in DECLARED.findall(source) if int(name, 16) == va]
        kind = (own[-1][0].split() or ["s32"])[-1] if own else "s32"
        signature = lift.signatures().get(va)
        result = min(WIDTH.get(kind, 4), WIDTH.get(signature.ret, 4) if signature and signature.ret != "void" else 4)
        widths, reached, ended, some = widths_of(source), set(), 0, 0
        for seed in range(inputs):
            if time.time() - begun > SECONDS:
                inputs = seed
                break
            world, a = reference(va, seed)
            b = run(ours, world, a.pops, {})
            if why := difference(a, b, result, widths):
                return "different", f"input {seed}: {why}"
            reached |= a.blocks
            ended += a.end == "end" and b.end == "end"
            some += min(len(a.calls), len(b.calls)) > 0 or a.end == "end" and b.end == "end"
        covered = len({x for at, size in reached for x in range(at, at + size)})
        if not some:
            raise NotChecked("no run gets as far as a call or the end")
        return "same", f"on {some} of {inputs} inputs, {ended} to the end, {100 * covered // theirs.size}% of the function"
    except NotChecked as e:
        return "not checked", str(e)
    except (lift.Unsupported, struct.error, IndexError, KeyError) as e:
        return "not checked", f"{type(e).__name__} {e}"


def main() -> None:
    for name in sys.argv[1:]:
        va = int(name.removeprefix("fn_"), 16)
        path = next((p for p in (match.SRC / f"fn_{va:08x}.cpp", match.PARTIAL / f"fn_{va:08x}.cpp") if p.exists()), None)
        print(f"fn_{va:08x}", *(compared(va, path.read_text(encoding="utf-8")) if path else ("not checked", "no source")))


if __name__ == "__main__":
    main()
