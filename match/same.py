"""Does a draft do the same as the game's function? Both run in an emulator on the same made-up registers, arguments and memory.

    py -3.13 match/same.py fn_006b1790 [...]            the stored sources, or the open drafts

A called function does not run: both get the same made-up answer, and in half of the inputs memory changes at each call. What is compared:
the calls in their order with their arguments, what is in memory at each call and at the end, and the result. The game's function runs
twice, with other leftovers in registers and on the stack: what they change is left to chance and does not count. The answer is `different`,
`same` on so many inputs with the part of the function they reach, or `not checked`; `same` is no proof.

Where made-up inputs do not reach enough, inputs are made for a comparison: whatever gave the function the number it compares, a word of
memory or the answer of a call, gives it the number that takes the other way (`Wishes`). Both programs get the same input then too."""
from __future__ import annotations

import ast
import copy
import functools
import hashlib
import random
import struct
import sys
import time
from collections.abc import Callable
from dataclasses import dataclass, field
from pathlib import Path

import importer
import lift
import match

PAGE = 0x1000
OURS, STACK, HOME = 0xD3A51000, 0xE5C30000, 0xEEEE0000          # our code, the stack, where the function returns to
IMPORTS = 0x7F000000                                            # an imported function is this far from the pointer to it
DEEP = 0x100000                                                 # bytes of stack
SPARE = 0xEEEC0000                                              # two instructions of our own: fld qword [NUMBER], fstp qword [NUMBER]
NUMBER = SPARE + 0x100
CONTROL = 0x27F                                                 # numbers of 53 bits, as the game's runtime library sets it
UNORDERED = 0x4500                                              # what a comparison with `not a number` leaves in the status word
NORETURN = importer.NORETURN
STEPS, CALLS, PAGES = 60_000, 300, 1500                         # what one run may take
SECONDS = 900                   # for one source that keeps short of the bar; what has run until then counts
ENOUGH = 80                     # per cent of the function that the inputs are to reach: below it more of them run
MOST, IDLE = 1500, 300          # so many at the most, and no more after so many that reach nothing new
SMALL = (0, 0, 1, 2, 7, 65, 300, 2001)
STRUCTURES = {("RegisterClassA", 0): 40, ("bind", 1): 16, ("connect", 1): 16, ("sendto", 4): 16,         # (function of Windows, argument): bytes
              ("CreateProcessA", 8): 0, ("PrintDlgA", 0): 0, ("StartDocA", 1): 0, ("GetVersionExA", 0): 0}      # 0: its first number says it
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

    @functools.cached_property
    def calculates(self) -> bool:
        """With floating point."""
        start = self.entry - self.base
        return any(i.bytes[0] in X87 for i in match.detail().disasm(self.code[start:start + self.size], self.entry))

    @functools.cached_property
    def held_flags(self) -> list[tuple[int, int]]:
        """Copies like `rep movsb` between a comparison and its branch: (its address, the next one)."""
        start = self.entry - self.base
        code, found = list(match.detail().disasm(self.code[start:start + self.size], self.entry)), []
        for n, i in enumerate(code):
            if i.mnemonic.startswith("rep ") and (user := next((x for x in code[n + 1:] if set(x.regs_access()[0] + x.regs_access()[1]) & {FLAGS}
                                                                and not x.mnemonic.startswith("rep")), None)) and FLAGS in user.regs_access()[0]:
                found.append((i.address, i.address + i.size))
        return found


FLAGS = 25          # capstone's number of the flags register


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
    for low, held in match.game().sections[1:2 if section.name == ".rdata" else None]:
        i = held.find(data)
        while i >= 0:                   # among the addresses of imported functions stands what Windows writes there, no constant
            if not any(low + i - 4 < at < low + i + len(data) for at in imports()):
                return low + i
            i = held.find(data, i + 1)
    return None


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


@functools.lru_cache(64)
def indirect(va: int) -> dict[int, tuple[int, int]]:
    """Of the calls through a pointer: address behind the call -> words it takes from the stack itself, words it is given. Of those with
    any number of arguments: 0 and what they are given."""
    out = {}
    for block in lift.lift(va).blocks:
        for target in lift.variadic():
            calls = [i for i in block.insns if i.mnemonic == "call" and i.operands[0].type == 2 and i.operands[0].imm == target]
            effects = [e for e in block.effects if e.kind == "call" and e.target == ("fn", target)]
            out |= {i.address + i.size: (0, len(e.a)) for i, e in zip(calls, effects) if len(calls) == len(effects)}
        calls = [i for i in block.insns if i.mnemonic == "call" and i.operands[0].type != 2]
        effects = [e for e in block.effects if e.kind == "call" and e.target[0] in ("pointer", "virtual", "import")]
        if len(calls) != len(effects):
            raise NotChecked("calls through a pointer")
        for i, e in zip(calls, effects):
            if e.target[0] == "import":             # called directly or by a register that holds its address: `run` knows it by that
                continue
            out[i.address + i.size] = (len(e.a) if e.cleanup == "callee" else 0, len(e.a))
    return out


@functools.cache
def imports() -> dict[int, str]:
    return {address: name for name, address in match.game().imports.items()}


@functools.cache
def run_really() -> list[tuple[int, int]]:
    """Helpers of the compiler that take or give values in registers of their own: 64-bit arithmetic, room on the stack."""
    return [(va, match.game().functions[va]) for va in lift.helpers() if va in match.game().functions and match.game().functions[va] < 0x200]


# --- the made-up world ---------------------------------------------------------------------------------------------------

NUMBERS = tuple(sorted({n for x in (.01, .25, .5, 1, -1, 1.5, 2, 3.7, 10, -20, 55, 100, 1000)
                        for n in (struct.unpack("<I", struct.pack("<f", x))[0], struct.unpack("<II", struct.pack("<d", x))[1])}))


@functools.lru_cache(64)
def compared_with(va: int) -> tuple:
    """The numbers the game's function compares with, and those next to them: most of what differs in a draft shows only there."""
    found = {i.operands[1].imm for i in match.detail().disasm(match.game().read(va, match.game().functions[va]), va)
             if i.mnemonic in ("cmp", "sub", "test", "and") and len(i.operands) == 2 and i.operands[1].type == 2 and i.operands[0].type != 2 and
             not (i.mnemonic == "sub" and i.reg_name(i.operands[0].reg) == "esp")}
    near = {n + by & 0xFFFFFFFF for n in found if not match.game().low <= n < match.game().high for by in (-1, 0, 1)}
    return tuple(sorted(near.union(NUMBERS if original(va).calculates else ())))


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
        self.left = 0                       # which leftovers stand where nothing is defined
        self.told: dict[tuple, int] = {}    # the same and the arguments, to say which input it is
        self.closer = False                 # it brought a number closer to what a branch compares it with
        self.wished: dict[tuple, int] = {}  # input -> what it is instead: ("memory", address) a byte, ("answer", call), ("filled", call, argument, byte)

    def leftover(self, v: int, width: int = 0) -> int:
        """`v` in a register of which only `width` bytes were set: every other bit is the opposite the second time."""
        return v ^ 0xFFFFFFFF >> 8 * width << 8 * width if self.left else v

    def bytes_in(self, start: int) -> list[tuple[int, int]]:
        return [(key[1], v) for key, v in self.wished.items() if key[0] == "memory" and start <= key[1] < start + PAGE]

    def answer(self, call: int) -> int:
        if ("answer", call) in self.wished:
            return self.wished["answer", call]
        return value(random.Random(f"{self.seed} answer {call}"), self.near)

    def number(self, call: int) -> float:
        """What a function answers that returns a floating-point number."""
        rng = random.Random(f"{self.seed} number {call}")
        return rng.choice((0.0, 1.0, -1.0, .5, float(rng.randrange(2, 100)), rng.uniform(0, 1), rng.uniform(-1000, 1000), rng.uniform(0, 1e6)))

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
    blocks: dict = field(default_factory=dict)      # what it reached, and behind how many calls first
    touched: frozenset = frozenset()                # written since the last call
    high: int = 0                                   # edx at the end
    pops: list = field(default_factory=list)
    places: list = field(default_factory=list)      # where each call returns to
    number: bytes | None = None     # a floating-point result
    unfair: bool = False            # it compared something that is no number (then `<` is not the opposite of `>=`), or read the list of
                                    # exception frames through a null pointer: inputs like this say little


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


def one_place(x, y) -> bool:
    """A local variable in the one program lies where an argument was in the other: what stands there is compared, the address is not seen."""
    return "variable" in (x, y) and any(isinstance(v, tuple) and v[0] == "argument" for v in (x, y))


def run(program: Program, world: World, pops: list | None, behind: dict[int, tuple[int, int]], theirs: int = 0, steps: int = STEPS,
        wishes: Wishes | Gauge | None = None) -> Trace:
    """`pops`: of the calls through a pointer, where the game's run says it."""
    import unicorn as U
    from unicorn import x86_const as X

    uc, out, mapped = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32), Trace(), set()
    uc.mem_map(SPARE, PAGE)
    uc.mem_write(SPARE, struct.pack("<2sI10x2sI", b"\xdd\x05", NUMBER, b"\xdd\x1d", NUMBER))
    uc.reg_write(X.UC_X86_REG_FPCW, CONTROL)
    top, helping, fill = TOP, [False], bytes([(FILL, FILL ^ 0xFF)[world.left]])
    end = top + 100                                 # behind the arguments
    before: dict[int, int] = {}                     # what the bytes were that it has written since the last call
    touched: set[int] = set()                       # and all of these, changed or not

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
    uc.mem_write(STACK, fill * DEEP)

    def ended() -> Trace:
        out.end, out.result, out.high, out.touched = "end", uc.reg_read(X.UC_X86_REG_EAX), uc.reg_read(X.UC_X86_REG_EDX), frozenset(touched)
        if program.calculates and uc.reg_read(X.UC_X86_REG_FPSW) & 0x3800:              # something is left on the floating-point stack
            uc.emu_start(SPARE + 16, SPARE + 22)
            out.number = bytes(uc.mem_read(NUMBER, 8))
        return out

    most = PAGES + len(mapped) + 8 * (steps > STEPS)            # our own code and data are no part of what a run uses, but for a few pages

    def missing(uc, access, address, size, _, __) -> bool:
        for p in {address // PAGE, (address + size - 1 & 0xFFFFFFFF) // PAGE}:
            if p not in mapped:
                if len(mapped) > most or p >= 0xFFFFF or STACK - PAGE <= p * PAGE < STACK:
                    return False
                mapped.add(p)
                uc.mem_map(p * PAGE, PAGE, U.UC_PROT_READ | U.UC_PROT_WRITE)
                uc.mem_write(p * PAGE, page(world.seed, p, world.image, world.near))
                for at, byte in world.bytes_in(p * PAGE):
                    uc.mem_write(at, bytes([byte]))
        return True

    def wrote(uc, access, address, size, v, _) -> None:
        if not STACK <= address < STACK + DEEP and address // PAGE != SPARE // PAGE:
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
                touched.add(address + k)
                if before.setdefault(address + k, now) == byte:             # what was there already is no change
                    out.written.pop(address + k, None)
                else:
                    out.written[address + k] = (other, k) if other is not v else byte

    def read(uc, access, address, size, v, _) -> None:
        if not STACK <= address < STACK + DEEP and address >= 16 and address // PAGE != SPARE // PAGE:
            out.read.update(range(address, address + size))
            if wishes and size <= 4 and not fixed(address) and ({address // PAGE, (address + size - 1) // PAGE} <= mapped or missing(uc, access, address, size, v, _)):
                wishes.given(("memory", address), int.from_bytes(uc.mem_read(address, size), "little"), size)
        elif address < 16 and uc.mem_read(uc.reg_read(X.UC_X86_REG_EIP), 1)[0] != 0x64:            # without the prefix for fs
            out.unfair = True
            if wishes:
                wishes.points_low(address)

    def block(uc, address, size, _) -> None:
        if address // PAGE == SPARE // PAGE:
            return
        if program.calculates and uc.reg_read(X.UC_X86_REG_FPSW) & UNORDERED == UNORDERED:
            out.unfair = True
        if any(low <= address < high for low, high in allowed):
            inside = program.entry <= address < program.entry + program.size
            if inside:
                out.blocks.setdefault((address, size), len(out.calls))
                if helping[0]:                                              # the helper leaves its return address behind
                    uc.mem_write(uc.reg_read(X.UC_X86_REG_ESP) - 32, fill * 32)
            helping[0] = not inside
        else:
            uc.emu_stop()

    def filled(at: int, k: int, call: int, bytes_stored: set | None, always: set) -> None:
        """What a function stores in the variable whose address is argument `k`: small numbers, which are also short texts. What it stores
        on some of its ways only is stored for half of the inputs: otherwise what stood there before would never count. Where nothing
        is known, the first four bytes, if nobody has written them yet."""
        if STACK + PAGE <= at <= end - 4:
            if bytes_stored:
                if random.Random(f"{world.seed} stores {call} {k}").random() < .5:
                    bytes_stored = bytes_stored & always
                for part in sorted({b & ~3 for b in bytes_stored}):
                    number = struct.pack("<I", world.wished.get(("filled", call, k, part), random.Random(f"{world.seed} filled {call} {k} {part}").choice(SMALL)))
                    if wishes:
                        wishes.given(("filled", call, k, part), int.from_bytes(number, "little"), 4)
                    for b in range(4):
                        if part + b in bytes_stored and at + part + b < end:
                            uc.mem_write(at + part + b, number[b:b + 1])
                return
            now = uc.mem_read(at, 4)
            if unset := next((n for n in range(4) if now[n] != fill[0]), 4):
                number = world.wished.get(("filled", call, k, 0), random.Random(f"{world.seed} filled {call} {k}").choice(SMALL))
                uc.mem_write(at, struct.pack("<I", number)[:unset])
                if wishes:
                    wishes.given(("filled", call, k, 0), number, 4)

    def made(at: int, call: int) -> None:
        """The date a function has made in a local variable: day, year, leap year."""
        if STACK + PAGE <= at <= end - 8:
            rng = random.Random(f"{world.seed} date {call}")
            uc.mem_write(at, struct.pack("<hhi", rng.randrange(366), rng.randrange(2000, 2005), rng.randrange(2)))

    def structures(name: str | None, given: list) -> dict[int, range]:
        """The structures in local variables that a function of Windows gets: (argument) -> its bytes."""
        found = {}
        for k, start in enumerate(given):
            if (name, k) in STRUCTURES and STACK + PAGE <= start < end - 4:
                length = STRUCTURES[name, k] or struct.unpack("<I", uc.mem_read(start, 4))[0]
                found[k] = range(length if length <= 256 else 4)
        return found

    def locals_read(at: int, words: tuple, registers: list, signature, name: str | None = None) -> dict:
        """What the called function reads of local variables: (argument, byte) -> value. An address in it is another one in a draft."""
        found = {}
        for k, bytes_read in (looks(at) if signature else structures(name, words)).items():
            start = words[k] if k >= 0 else registers[0] if signature.ecx else 0
            if not STACK + PAGE <= start < end:
                continue
            for part in sorted({b & ~3 for b in bytes_read}):
                if start + part + 4 <= end:
                    word, = struct.unpack("<I", uc.mem_read(start + part, 4))
                    if plain(word, top) == word and not in_table(word):
                        found |= {(k, part + b): word >> 8 * b & 255 for b in range(4) if part + b in bytes_read}
        return found

    uc.hook_add(U.UC_HOOK_MEM_READ_UNMAPPED | U.UC_HOOK_MEM_WRITE_UNMAPPED, missing)
    uc.hook_add(U.UC_HOOK_MEM_WRITE, wrote)
    uc.hook_add(U.UC_HOOK_MEM_READ, read)
    uc.hook_add(U.UC_HOOK_BLOCK, block)
    held: list = []

    def flags(uc, address, size, begin: int) -> None:
        """The emulator loses the flags in a copy that is repeated: they are kept here."""
        if address == begin:
            if not held:
                held.append(uc.reg_read(X.UC_X86_REG_EFLAGS))
        elif held:
            uc.reg_write(X.UC_X86_REG_EFLAGS, held.pop())
    if wishes:
        wishes.watch(uc, missing)
        for n, word in enumerate(world.arguments):
            wishes.given(("argument", n), word, 4)
    for first, behind_it in program.held_flags:
        for place in (first, behind_it):
            uc.hook_add(U.UC_HOOK_CODE, flags, first, place, place)
    uc.mem_write(top, struct.pack("<25I", HOME, *world.arguments))
    uc.reg_write(X.UC_X86_REG_ESP, top)
    entered = (X.UC_X86_REG_EAX, X.UC_X86_REG_ECX, X.UC_X86_REG_EDX, X.UC_X86_REG_EBX, X.UC_X86_REG_ESI, X.UC_X86_REG_EDI, X.UC_X86_REG_EBP)
    for register, v in zip(entered, world.registers):
        uc.reg_write(register, v)
    if own := lift.signatures().get(theirs):
        given = {X.UC_X86_REG_ECX: own.ecx, X.UC_X86_REG_EDX: own.edx}
        for register, v in zip(entered, world.registers):
            if not given.get(register):
                uc.reg_write(register, world.leftover(v))
    at = program.entry
    while True:
        try:
            uc.emu_start(at, HOME, count=steps)
        except U.UcError as e:
            if e.errno not in (U.UC_ERR_FETCH_UNMAPPED, U.UC_ERR_FETCH_PROT):
                out.end = "fault"
                return out
        at, esp = uc.reg_read(X.UC_X86_REG_EIP), uc.reg_read(X.UC_X86_REG_ESP)
        if at == HOME:
            return ended()
        if any(low <= at < high for low, high in allowed) or len(out.calls) >= CALLS or not STACK + PAGE < esp <= top:
            out.end = "limit"
            return out
        # A call: what it is given, a made-up answer, and back
        back, *words = struct.unpack("<25I", uc.mem_read(esp, 100))
        name, signature = None, lift.signatures().get(at)
        number = len(out.pops)
        if at in match.game().functions and signature:
            count, taken = counted(at), signature.pops
            if (behind_it := lift.import_arguments().get(lift.thunk(at) or "")) is not None:     # a jump to a function of Windows, which clears the stack
                count, taken = [4] * behind_it, behind_it
            if pops is None:
                known = set_in(theirs).get(back, {})
                count = [min(n, known.get(k, 4)) for k, n in enumerate(count)]
            if at in lift.variadic():
                given = behind.get(back, (0, len(count)))[1] if pops is None else pops[number][1] if number < len(pops) else len(count)
                count = [4] * given             # as many as the game's code gives, also in the draft's run
                out.pops.append((None, given))
            registers = [uc.reg_read(r) for r, given in ((X.UC_X86_REG_ECX, signature.ecx), (X.UC_X86_REG_EDX, signature.edx)) if given]
        else:
            name = imports().get(at - IMPORTS)
            if name:
                taken = lift.import_arguments().get(name, 0)
            elif pops is not None:
                if number >= len(pops):
                    out.end = "limit"
                    return out
                taken, given = pops[number]
                if taken is None:               # here the game calls something else
                    out.end = "limit"
                    return out
            else:
                if back not in behind:
                    raise NotChecked("a call through a pointer")
                taken, given = behind[back]
            out.pops += [] if name else [(taken, given)]
            count, registers = [4] * (taken if name else given), []
        out.calls.append((name or at, (words, count, registers), out.written, locals_read(at, words if signature else words[:len(count)], registers, signature, name), frozenset(touched)))
        out.places.append(back)
        out.written = {}
        touched.clear()
        before.clear()
        if at in NORETURN:
            out.end, out.result = "end", 0
            return out
        for address, new in world.changes(len(out.calls)):
            if address // PAGE in mapped or missing(uc, 0, address, 1, 0, 0):
                uc.mem_write(address, new)
        low = STACK + PAGE
        esp += 4 + 4 * taken
        uc.mem_write(max(low, esp - 0x2000), fill * (esp - max(low, esp - 0x2000)))       # what lies below is lost
        uc.reg_write(X.UC_X86_REG_ESP, esp)
        stores_there, always = (stored(at), surely(at)) if signature else ({}, {})
        for k, start in enumerate([*words[:len(count)], *registers]):
            place = k if k < len(count) else -1 if k == len(count) and signature.ecx else -2
            filled(start, k, len(out.calls), stores_there.get(place), always.get(place, set()))
        width = WIDTH.get(signature.ret, 4) if signature and at in match.game().functions else 4
        uc.reg_write(X.UC_X86_REG_EAX, world.leftover(world.answer(len(out.calls)), width))
        if wishes and width:
            wishes.given(("answer", len(out.calls)), world.answer(len(out.calls)), width)
        if at in lift.eh.RETURN_DATE:                                       # it gives back the place it was given for the date
            uc.reg_write(X.UC_X86_REG_EAX, words[0])
            made(words[0], len(out.calls))
        if at in lift.eh.CONSTRUCTORS:                                      # and a constructor its object
            uc.reg_write(X.UC_X86_REG_EAX, registers[0])
            if lift.eh.CONSTRUCTORS[at] == "Date":
                made(registers[0], len(out.calls))
        uc.reg_write(X.UC_X86_REG_ECX, world.leftover(0x33333333))
        wide = signature is None or lift.needed().get(at) == 8
        uc.reg_write(X.UC_X86_REG_EDX, world.leftover(world.answer(-len(out.calls)), 4 if wide else 0))
        if program.calculates and signature and signature.ret in ("float", "double"):
            uc.mem_write(NUMBER, struct.pack("<d", world.number(len(out.calls))))
            uc.emu_start(SPARE, SPARE + 6)
        at = back
        if at == HOME:
            return ended()


# --- inputs made for a comparison ----------------------------------------------------------------------------------------

class Gauge:
    """How close the numbers of one run came to the constants that decide over ways nothing has gone. A count of clubs that has to be 2 gets
    there club by club, and the first one reaches no new code."""

    FAR = 64

    def __init__(self, va: int, starts: set[int], best: dict[int, int]):
        self.places = {at: row for at, row in branches(va).items() if not set(row[2]) <= starts and row[0].mnemonic == "cmp" and row[0].operands[1].type == 2}
        self.best, self.closer = best, False

    def given(self, key: tuple, number: int, size: int) -> None:
        pass

    def points_low(self, address: int) -> None:
        pass

    def watch(self, uc, missing) -> None:
        import unicorn as U
        for at in self.places:
            uc.hook_add(U.UC_HOOK_CODE, self.compares, None, at, at)

    def compares(self, uc, address: int, size: int, _) -> None:
        import unicorn as U
        i = self.places[address][0]
        op, mask = i.operands[0], (1 << 8 * i.operands[0].size) - 1
        try:
            number = int.from_bytes(uc.mem_read(place(uc, i, op.mem), op.size), "little") if op.type == 3 else register(uc, i, op.reg)
        except U.UcError:                       # nobody has read there yet
            return
        off = min(number - i.operands[1].imm & mask, i.operands[1].imm - number & mask)
        if off < self.best.get(address, self.FAR):
            self.best[address], self.closer = off, True


class Wishes:
    """What the game's function compared in one run on a way it has not gone on from, and which inputs would send it there."""

    RECENT, TRIES, TIMES = 400, 200, 60     # so many of the last inputs may have given the number; so many inputs are made for one branch; a loop counts so often

    def __init__(self, va: int, starts: set[int], everywhere: bool = False, made: int = 0):
        self.room = 2 * self.TRIES * (1 + made)                 # `wished` takes half as many for a branch, and may know as many from before
        self.kept: dict[int, set] = {}
        self.sources: list[tuple[tuple, int, int]] = []         # (input, its number, bytes), the latest last
        self.found: list[tuple[int, dict]] = []                 # (address of the branch, what is to be instead)
        self.low: dict = {}                                     # what makes every null pointer that it read through a real one
        self.places = {at: row for at, row in branches(va).items() if everywhere or not set(row[2]) <= starts}
        self.settled = {at for at, row in self.places.items() if set(row[2]) <= starts}
        self.times: dict[int, int] = {}

    def wish(self, address: int, change: dict) -> None:
        """Each once, and no more than can be tried: a loop compares a million times."""
        kept, name = self.kept.setdefault(address, set()), frozenset(change.items())
        if len(kept) < self.room and name not in kept:
            kept.add(name)
            self.found.append((address, change))

    def given(self, key: tuple, number: int, size: int) -> None:
        self.sources.append((key, number & (1 << 8 * size) - 1, size))

    def watch(self, uc, missing) -> None:
        import unicorn as U
        self.missing = missing
        for at in self.places:
            uc.hook_add(U.UC_HOOK_CODE, self.compares, None, at, at)

    def compares(self, uc, address: int, size: int, _) -> None:
        import unicorn as U
        if address in self.settled:
            self.times[address] = self.times.get(address, 0) + 1
            if self.times[address] > self.TIMES:
                return
        i, cases, _ = self.places[address]
        numbers = []
        for op in i.operands:
            if op.type == 3:
                at = place(uc, i, op.mem)
                try:
                    number = int.from_bytes(uc.mem_read(at, op.size), "little")
                except U.UcError:               # nobody has read there yet
                    if not self.missing(uc, 0, at, op.size, 0, 0):
                        return
                    number = int.from_bytes(uc.mem_read(at, op.size), "little")
                if at >= 16 and not STACK <= at < STACK + DEEP and not fixed(at):
                    self.given(("memory", at), number, op.size)
            else:
                number = op.imm if op.type == 2 else register(uc, i, op.reg)
            numbers.append(number)
        width = 8 * i.operands[0].size
        a, b = numbers[0], numbers[1] if len(numbers) > 1 else {"dec": 1, "inc": -1, "neg": 0}.get(i.mnemonic, 0)
        one = len(i.operands) > 1 and i.op_str.split(", ")[0] == i.op_str.split(", ")[1]
        if i.mnemonic in ("test", "and", "or", "xor"):
            left = [0, 1, -1] if one else [a ^ b, a | b, a & ~b, *(a ^ 1 << n for n in range(width) if b >> n & 1)]
            right = []
        else:
            b = -b if i.mnemonic in ("add",) else b
            left, right = [b, b + 1, b - 1, *range(cases)], [a, a + 1, a - 1] if len(numbers) > 1 and i.operands[1].type != 2 else []
        for now, wanted in ((a, left), (b, right)):
            exact, near = self.origins(now, width)
            for v in dict.fromkeys(wanted):
                each = [self.instead(origin, v - now) for origin in exact + near]
                together: dict = {}                     # a text that is compared with another one: both have to change
                for change in each[:len(exact)]:
                    together = change | together
                for change in [*each, *([together] if len(exact) > 1 else [])]:
                    if change:
                        self.wish(address, change)

    def points_low(self, address: int) -> None:
        """It reads through a null pointer or one next to it, and the run counts for nothing: what gave the pointer gives a real one."""
        exact, near = self.origins(address, 32, most=99)
        early = [source for source in self.sources if source[0][0] != "memory" and source[1] == address and source not in exact]
        changes = [self.instead(origin, 0x2A000000 + 0x10000 * (len(self.low) + n)) for n, origin in enumerate(exact + near + early) if origin[2] == 4]
        for change in changes if len(changes) <= 10 else changes[:6] + changes[-4:]:
            self.wish(0, change)
        for change in changes:
            self.low = change | self.low

    @staticmethod
    def instead(origin: tuple, by: int) -> dict:
        key, number, size = origin
        new = number + by & (1 << 8 * size) - 1                         # as far from it as the input was
        if new == number:
            return {}
        return {("memory", key[1] + n): new >> 8 * n & 255 for n in range(size)} if key[0] == "memory" else {key: new}

    def origins(self, number: int, width: int, most: int = 6) -> tuple[list, list]:
        """The inputs that may have given it: the same number first, then one that is a little off, as behind `sub eax, 3`."""
        mask = (1 << width) - 1
        same, near = {}, {}
        for key, v, size in reversed(self.sources[-self.RECENT:]):
            signed = v - (1 << 8 * size) if v >> 8 * size - 1 & 1 else v
            if v & mask == number & mask or signed & mask == number & mask:
                same.setdefault(key, (key, v, size))
            elif key[0] == "memory" and width < 8 * size and (parts := [n for n in range(1, size) if v >> 8 * n & mask == number & mask]):
                part = ("memory", key[1] + parts[0])                                    # `ah` of a word that was read whole
                same.setdefault(part, (part, number & mask, width // 8))
            elif 0 < abs(v - number) <= 0x100:
                near.setdefault(key, (key, v, size))
        return list(same.values())[:most], list(near.values())[:2]


def fixed(address: int) -> bool:
    """The game's code and constants are what they are."""
    return any(low <= address < low + len(data) for low, data in match.game().sections[:2]) or address in imports()


def register(uc, i, r: int) -> int:
    from unicorn import x86_const as X
    return uc.reg_read(getattr(X, "UC_X86_REG_" + i.reg_name(r).upper()))


def place(uc, i, mem) -> int:
    return (register(uc, i, mem.base) if mem.base else 0) + (register(uc, i, mem.index) * mem.scale if mem.index else 0) + mem.disp & 0xFFFFFFFF


@functools.lru_cache(64)
def branches(va: int) -> dict[int, tuple]:
    return branches_in(list(match.detail().disasm(match.game().read(va, match.game().functions[va]), va)))


def branches_in(code: list) -> dict[int, tuple]:
    """Address of what sets the flags for a branch -> (that instruction, how many cases a table behind it has, where the branch leads)."""
    out: dict[int, tuple] = {}
    for n, i in enumerate(code):
        if i.mnemonic[0] != "j" or i.mnemonic == "jmp" or i.operands[0].type != 2:
            continue
        for k in range(n - 1, max(-1, n - 6), -1):
            before = code[k]
            if before.mnemonic in ("cmp", "test", "sub", "add", "and", "or", "xor", "dec", "inc", "neg"):
                table = i.mnemonic in ("ja", "jbe") and before.mnemonic == "cmp" and before.operands[1].type == 2 and any(
                    x.mnemonic == "jmp" and x.operands[0].type != 2 for x in code[n + 1:n + 6])
                leads = [i.operands[0].imm, i.address + i.size, *([0] if table else [])]         # 0: nobody knows whether all cases were reached
                old = out.get(before.address)
                out[before.address] = (before, before.operands[1].imm + 1 if table else 0, leads + (old[2] if old else []))
                break
            if FLAGS in before.regs_access()[1] or before.mnemonic == "call":
                break
    return out


def wished(va: int, world: World, starts: set[int], tried: dict[int, set]) -> list[Callable[[], World]]:
    """What makes the inputs like `world` that may take a way from a branch which leads to a start of code that nothing has reached. Thousands
    may wait, and each has all that `world` has changed: it is made when its turn comes."""
    wishes = Wishes(va, starts, world.closer, len(world.wished))
    if not wishes.places:
        return []
    run(original(va), world, None, indirect(va), va, wishes=wishes)
    for _ in range(5):                              # behind a null pointer that is now a real one it may meet the next
        again = Wishes(va, starts)
        again.places = {}
        if wishes.low:
            run(original(va), with_wishes(world, wishes.low), None, indirect(va), va, wishes=again)
        if not again.low:
            break
        wishes.low |= again.low
    out, like = [], (world.seed, frozenset(world.wished.items()))
    for at, change in [(0, wishes.low), *wishes.found] if wishes.low else wishes.found:
        done, name = tried.setdefault((at, at in wishes.settled), set()), (like, frozenset(change.items()))
        if name in done or len(done) >= Wishes.TRIES * (1 + len(world.wished)):
            continue
        done.add(name)
        out.append(functools.partial(with_wishes, world, change))
    return out


def with_wishes(world: World, change: dict) -> World:
    other = copy.copy(world)
    other.closer = False
    other.wished = {**world.wished, **{key: v for key, v in change.items() if key[0] != "argument"}}
    other.arguments = [change.get(("argument", n), v) for n, v in enumerate(world.arguments)]
    other.told = {**world.told, **change}
    other.known = []
    return other


# --- the comparison ------------------------------------------------------------------------------------------------------

def narrow(signature) -> list[int]:
    return [n for t in signature.args or [] if t != "..." for n in ([4, 4] if t in ("double", "s64", "u64") else [WIDTH.get(t, 4)])]


BUSY: set[int] = set()          # functions that are being looked at: one that calls itself says nothing about its arguments


def handed(code: list, n: int) -> int:
    """Instruction `n` pushes an argument of a known function: how much of it that one uses. 0: nobody knows."""
    behind = 0
    for i in code[n + 1:n + 40]:
        if i.mnemonic == "push":
            behind += 1
        elif i.mnemonic == "call" and i.operands[0].type == 2 and (target := i.operands[0].imm) in lift.signatures() and target in match.game().functions:
            found = [4] * 99 if target in BUSY or len(BUSY) > 12 or target in lift.variadic() else takes(target)
            return found[behind] if behind < len(found) else 0
        elif i.mnemonic[0] == "j" or i.mnemonic in ("call", "ret", "pop") or "esp" in {i.reg_name(r) for r in i.regs_access()[1]}:
            return 0
    return 0


def used(code: list, at: dict[int, int], n: int, register: str) -> int:
    """How many bytes of a register are used from instruction `n` on, until it is another value. Copies of it count too. Never: 4."""
    todo, seen, most = [(n, register)], set(), 0
    while todo:
        n, register = todo.pop()
        if (n, register) in seen or n >= len(code):
            continue
        seen.add((n, register))
        i, whole = code[n], FULL.get
        name, ops = i.mnemonic, i.operands
        reads, writes = ({i.reg_name(r) for r in some} for some in i.regs_access())
        if name in ("xor", "sub") and i.op_str == f"{register}, {register}":
            continue
        copied = name == "mov" and ops[0].type == ops[1].type == 1 and i.reg_name(ops[1].reg) == register
        masked = name == "and" and ops[0].type == 1 and i.reg_name(ops[0].reg) == register and ops[1].type == 2 and ops[1].imm in (0xFF, 0xFFFF)
        if copied:
            todo.append((n + 1, i.reg_name(ops[0].reg)))
        elif masked:
            most = max(most, 1 if ops[1].imm == 0xFF else 2)
        elif name == "push" and register in reads and (given := handed(code, n)):
            most = max(most, given)
        elif register in reads or name[0] == "j" and ops[0].type != 2:
            return 4
        most = max([most] + [1 if r[1] == "l" else 2 for r in reads if whole(r) == register])
        if name[0] == "j" and ops[0].imm in at:
            todo.append((at[ops[0].imm], register))
        if register not in writes and name not in ("jmp", "ret") and not (name == "call" and register in ("eax", "ecx", "edx")):
            todo.append((n + 1, register))
    return most or 4


@functools.lru_cache(20000)
def takes(va: int) -> list[int]:
    """How many bytes the game's function reads of each argument: fewer than 4 only if every access shows it."""
    BUSY.add(va)
    try:
        return taken_by(va)
    finally:
        BUSY.discard(va)


def taken_by(va: int) -> list[int]:
    signature = lift.signatures().get(va)
    count = len(narrow(signature)) if signature else 0
    sizes: list[set] = [set() for _ in range(count)]
    depth, base, known = 0, None, {}                # words pushed since the entry; where ebp points
    code = list(match.detail().disasm(match.game().read(va, match.game().functions[va]), va))
    at = {i.address: n for n, i in enumerate(code)}
    for index, i in enumerate(code):
        name, ops = i.mnemonic, i.operands
        depth = known.get(i.address, depth)
        for op in ops[name == "mov":]:              # what it stores there says nothing about what it was given
            if op.type != 3 or (register := i.reg_name(op.mem.base) if op.mem.base else "") not in ("esp", "ebp"):
                continue
            if register == "ebp" and base is None:
                continue                            # a register like any other
            if (from_ := depth if register == "esp" else base) is None:
                return [4] * count
            place = op.mem.disp - from_
            if place < 4 and (name == "lea" or op.mem.index):
                continue                            # the address of a variable of its own, or a table there: they lead to no argument
            for n in range(0 if op.mem.index else max(0, place // 4 - 1), count):
                if name == "lea" or op.mem.index:   # an argument's address may lead to those behind it
                    sizes[n].add(4)
                elif place // 4 - 1 <= n <= (place + op.size - 1) // 4 - 1:
                    loaded = name == "mov" and op.size == 4 and place % 4 == 0 and ops[0].type == 1
                    sizes[n].add(used(code, at, index + 1, i.reg_name(ops[0].reg)) if loaded else op.size if op.size < 4 and place % 4 == 0 else 4)
        writes = ops[0].type == 1 and i.reg_name(ops[0].reg) if ops else ""
        if name == "push":
            depth = depth if depth is None else depth + 4
        elif name == "pop":
            depth = depth if depth is None else depth - 4
            base = None if writes == "ebp" else base
        elif writes == "ebp" and name not in ("cmp", "test"):
            base = depth if name == "mov" and ops[1].type == 1 and i.reg_name(ops[1].reg) == "esp" else None
        elif writes == "esp":
            by = ops[1].imm if ops[1].type == 2 else None
            if name in ("add", "sub") and by is not None and depth is not None:
                depth += by if name == "sub" else -by
            elif name == "mov" and i.reg_name(ops[1].reg) == "ebp":
                depth = base
            else:
                depth = None
        elif (frame := frame_made(code, index)) is not None:
            depth = None if depth is None else depth + frame
        elif name == "call":
            target = ops[0].imm if ops[0].type == 2 else None
            called = lift.signatures().get(target)
            if called is None and target is not None:
                depth = None
            elif called and depth is not None:
                depth -= 4 * called.pops
            elif target is None:                    # through a pointer: how much it removes stands nowhere
                depth = None
        elif name[0] == "j" and ops[0].type == 2 and i.address < ops[0].imm:
            known.setdefault(ops[0].imm, depth)
        if name in ("jmp", "ret"):
            depth = None                            # what follows is reached from elsewhere: `known` says it, or nobody does
    return [max(s, default=4) for s in sizes]


@functools.lru_cache(4000)
def counted(va: int) -> list[int]:
    """The bytes that count of each word of the arguments: what the function takes is known from the game, whatever a draft declares."""
    return [min(a, b) for a, b in zip(narrow(lift.signatures()[va]), takes(va))]


STACK_HELPER = 0x00945610       # __chkstk moves the stack pointer down by eax, for a frame above 4 KB; every other register stays


def frame_made(code: list, n: int) -> int | None:
    """The size of the frame, where instruction `n` calls the helper for it."""
    if code[n].mnemonic != "call" or code[n].operands[0].type != 2 or code[n].operands[0].imm != STACK_HELPER:
        return None
    size = next((i for i in reversed(code[max(0, n - 8):n]) if any(FULL.get(name := i.reg_name(r), name) == "eax" for r in i.regs_access()[1])), None)
    return size.operands[1].imm if size and size.mnemonic == "mov" and size.operands[1].type == 2 else None


def looked_at(code: list, passed: list | None = None) -> tuple[dict[int, set[int]], dict[int, set[int]], dict[int, set[int]]]:
    """What a function reads, what it stores, and what it stores on every way out, behind the addresses it is given: argument (-1: ecx) -> the
    bytes from there. An address is followed through copies in registers; where two ways meet, only what is the same on both is known.
    `passed`: calls that get one of them, with the place there (-1: ecx) and the argument here."""
    at, out, stores, states = {i.address: n for n, i in enumerate(code)}, {}, {}, {0: (0, {"ecx": -1})}
    todo = [0]
    while todo:
        n = todo.pop()
        i, (depth, holds) = code[n], states[n]
        name, ops, holds = i.mnemonic, i.operands, dict(holds)
        reads, writes = i.regs_access()
        loaded = None
        for k, op in enumerate(ops):
            if op.type != 3:
                continue
            base = i.reg_name(op.mem.base) if op.mem.base else ""
            if base == "esp" and depth is not None and not op.mem.index and name == "mov" and k == 1 and op.size == 4:
                place = op.mem.disp - depth
                loaded = place // 4 - 1 if place >= 4 and place % 4 == 0 else None
            elif base in holds and not op.mem.index and 0 <= op.mem.disp < 256 and name != "lea":
                put = k == 0 and (name in ("mov", "fst", "fstp", "fist", "fistp") or name.startswith("set"))
                k, there = holds[base], frozenset(range(op.mem.disp, op.mem.disp + op.size))
                own = holds.get(("set", k), frozenset())                # it has set these itself on every way that leads here
                if not put and there - own:
                    out.setdefault(k, set()).update(there - own)
                if put or op.access & 2:
                    stores.setdefault(k, set()).update(there)
                    holds["set", k] = own | there
        if name == "mov" and ops[1].type == 1:
            loaded = holds.get(i.reg_name(ops[1].reg))
        if (frame := frame_made(code, n)) is not None:
            depth = None if depth is None else depth + frame
            gone = {"eax"}
        elif name == "call":
            places = {-1: "ecx"} | ({n: depth - 4 * n for n in range(8)} if depth is not None else {})
            if passed is not None and ops[0].type == 2:
                passed += [(ops[0].imm, n, holds[key]) for n, key in places.items() if key in holds]
            for key in set(places.values()) & set(holds):
                del holds[key]
            called = lift.signatures().get(ops[0].imm) if ops[0].type == 2 else None
            depth = depth - 4 * called.pops if called and depth is not None else None
            gone = {"eax", "ecx", "edx"}
        else:
            gone = {FULL.get(i.reg_name(r), i.reg_name(r)) for r in writes}
        for register in gone:
            holds.pop(register, None)
        if loaded is not None and ops[0].type == 1 and ops[0].size == 4:
            holds[i.reg_name(ops[0].reg)] = loaded
        if name in ("push", "pop") and depth is not None:
            depth += 4 if name == "push" else -4
            if name == "push" and ops[0].type == 1 and i.reg_name(ops[0].reg) in holds:
                holds[depth] = holds[i.reg_name(ops[0].reg)]            # an argument for the next call, by its place on the stack
            else:
                holds.pop(depth, None)
        elif "esp" in gone and name not in ("call", "ret"):
            by = ops[1].imm if len(ops) > 1 and ops[1].type == 2 and name in ("add", "sub") and depth is not None else None
            depth = None if by is None else depth + (by if name == "sub" else -by)
        ways = [at[ops[0].imm]] if name[0] == "j" and ops[0].type == 2 and ops[0].imm in at else []
        if name not in ("jmp", "ret") and n + 1 < len(code):
            ways.append(n + 1)
        for k in ways:
            old = states.get(k)
            new = (depth, holds) if old is None else (depth if old[0] == depth else None, {r: v for r, v in old[1].items() if holds.get(r) == v})
            if new != old:
                states[k] = new
                todo.append(k)
    outs = [holds for n, (_, holds) in states.items() if code[n].mnemonic == "ret" or n + 1 == len(code)
            or code[n].mnemonic == "jmp" and not (code[n].operands[0].type == 2 and code[n].operands[0].imm in at)]
    always = {k: set(frozenset.intersection(*(holds.get(("set", k), frozenset()) for holds in outs))) for k in stores if outs}
    return out, stores, {k: v for k, v in always.items() if v}


FULL = {name: "e" + full for full in ("ax", "bx", "cx", "dx") for name in (full, full[0] + "l", full[0] + "h")} | {"si": "esi", "di": "edi", "bp": "ebp"}


def looks_of(va: int) -> tuple[dict, dict, dict, list]:
    passed: list = []
    return *looked_at(list(match.detail().disasm(match.game().read(va, match.game().functions[va]), va)), passed), passed


def build_looks() -> dict:
    from concurrent.futures import ProcessPoolExecutor

    vas = [va for va in match.game().functions if match.game().functions[va] < 0x4000]
    with ProcessPoolExecutor(match.WORKERS) as pool:
        rows = dict(zip(vas, pool.map(looks_of, vas, chunksize=60)))
    return followed(rows)


def followed(rows: dict) -> dict:
    """What it hands on is read and stored there. Whether it is on every way is not asked: `surely` holds a function's own stores."""
    changed = True
    while changed:
        changed = False
        for *both, passed in rows.values():
            for target, place, k in passed:
                for n, found in enumerate(both[:2]):
                    more = rows.get(target, ({}, {}))[n].get(place, set())
                    if more - found.get(k, set()):
                        found[k] = found.get(k, set()) | more
                        changed = True
    return {va: [{k: sorted(v) for k, v in found.items() if v} for found in both] for va, (*both, _) in rows.items()}


@functools.cache
def all_looks() -> dict:
    return {int(va): [{int(k): set(v) for k, v in found.items()} for found in both] for va, both in lift.saved("looks-5", build_looks).items()}


def looks(va: int) -> dict[int, set[int]]:
    return all_looks().get(va, ({}, {}, {}))[0]


def stored(va: int) -> dict[int, set[int]]:
    """Of a function that writes a text, the beginning of it."""
    return {0: {0, 1, 2, 3}} if va in WRITE_TEXT else all_looks().get(va, ({}, {}, {}))[1]


def surely(va: int) -> dict[int, set[int]]:
    """What it stores itself on every way."""
    return stored(va) if va in WRITE_TEXT else all_looks().get(va, ({}, {}, {}))[2]


WRITE_TEXT = {0x0066F4E0, 0x00944C9F}


CHANGE = {"add", "sub", "imul", "and", "or", "xor", "shl", "sal", "sar", "shr", "neg", "not", "inc", "dec", "lea", "mov"}


def set_by_caller(code: list) -> dict[int, dict[int, int]]:
    """How much of each argument the calling code has set: address behind the call -> argument -> bytes. After `mov dx, [ecx]` the upper
    half of edx is something older, and the compiler hands that on only where the function uses the lower one. In doubt 4."""
    out, targets = {}, {i.operands[0].imm for i in code if i.mnemonic[0] == "j" and i.operands[0].type == 2}
    cleared = {i.reg_name(i.operands[0].reg) for i in code if i.mnemonic in ("xor", "sub") and i.operands[0].type == i.operands[1].type == 1 and
               i.operands[0].reg == i.operands[1].reg}
    state, pushes = {}, []              # register -> bytes set (0: the rest is zero); absent: nothing is known
    for i in code:
        name, ops = i.mnemonic, i.operands
        if i.address in targets:
            state, pushes = {}, []
        if name[0] == "j" or name == "ret":
            state, pushes = {}, []
            continue
        if name == "push":
            pushes.append((state.get(i.reg_name(ops[0].reg)) or 4) if ops[0].type == 1 else 4)
            continue
        if name == "call":
            out[i.address + i.size] = dict(enumerate(reversed(pushes)))
            signature = lift.signatures().get(ops[0].imm) if ops[0].type == 2 else None
            pushes = pushes[:len(pushes) - signature.pops] if signature else []
            for register in ("eax", "ecx", "edx"):
                state.pop(register, None)
            continue
        if name == "add" and i.op_str.startswith("esp, ") and ops[1].type == 2:
            pushes = pushes[:max(0, len(pushes) - ops[1].imm // 4)]
        for register in (i.reg_name(r) for r in i.regs_access()[1]):
            whole = FULL.get(register)
            if whole:                   # a part of it
                size = 1 if register[1] == "l" else 2
                old = state.get(whole, 0 if whole in cleared else 4)
                state[whole] = old if old == 0 else size if old == 4 else max(old, size)
            elif register in ("eax", "ebx", "ecx", "edx", "esi", "edi", "ebp"):
                same_one = len(ops) == 2 and ops[0].type == ops[1].type == 1 and ops[0].reg == ops[1].reg
                sources = [i.reg_name(op.reg) for op in ops[name == "mov":] if op.type == 1] if name != "lea" else \
                    [i.reg_name(r) for r in (ops[1].mem.base, ops[1].mem.index) if r]
                masked = name == "and" and ops[1].type == 2 and 0 <= ops[1].imm <= 0xFFFF
                if name in ("xor", "sub") and same_one:
                    state[register] = 0
                elif name in CHANGE and not masked:
                    state[register] = min([4] + [state.get(r) or 4 for r in sources])
                else:
                    state[register] = 4
    return out


@functools.lru_cache(64)
def set_in(va: int) -> dict[int, dict[int, int]]:
    return set_by_caller(list(match.detail().disasm(match.game().read(va, match.game().functions[va]), va)))


TOP = STACK + DEEP - 0x1000


def defined(v: int, again: int) -> int:
    """The bits of a word that count: of the bytes that are the same with other leftovers."""
    return sum(255 << 8 * k for k in range(4) if (v ^ again) >> 8 * k & 255 == 0)


def arguments(given: tuple, count: list[int], clear: list[int]) -> list:
    words, _, registers = given
    masks = [(1 << 8 * n) - 1 for n in count] + [0xFFFFFFFF] * len(registers)
    return [(plain(w & m, TOP) if c & m == m else w & m & c) if m else None for w, m, c in zip([*words[:len(count)], *registers], masks, clear)]


def common(theirs: Trace, again: Trace) -> int:
    """How many calls the game's function makes whatever stands in the leftovers: so far the comparison goes. One more: to its end."""
    n = next((k for k, (a, b) in enumerate(zip(theirs.calls, again.calls)) if a[0] != b[0]), min(len(theirs.calls), len(again.calls)))
    return n + (theirs.end == again.end == "end" and n == len(theirs.calls) == len(again.calls))


def difference(theirs: Trace, ours: Trace, result: int, again: Trace | None = None) -> str:
    """What is not the same, or nothing. `again`: the game's function with other leftovers; where that goes another way the comparison ends."""
    again = again or theirs
    if len(ours.calls) < (n := min(len(theirs.calls), common(theirs, again))) and all(a[0] == b[0] for a, b in zip(theirs.calls, ours.calls)):
        return f"{'' if theirs.end == 'end' else 'at least '}{n} calls, ours {len(ours.calls)}"
    for k, (a, b) in enumerate(zip(theirs.calls, ours.calls)):
        if k >= len(again.calls) or (c := again.calls[k])[0] != a[0]:
            return ""
        place = f" at {theirs.places[k]:08x}" if k < len(theirs.places) else ""
        if a[0] != b[0]:
            return f"call {k + 1}{place}: {shown(a[0])}, ours {shown(b[0])}"
        if said := stores(a[2], b[2], c[2], a[4] & c[4], b[4]):
            return f"before call {k + 1}{place}: " + said
        count = a[1][1]
        size, extra = len(count), zip(a[1][2], c[1][2])
        clear = [defined(x, y) for x, y in [*zip(a[1][0][:size], c[1][0]), *extra]]
        given = [arguments(x[1], count, clear) for x in (a, b)]
        if (n := next((n for n, (x, y) in enumerate(zip(*given)) if x != y and not (in_table(x) and in_table(y)) and not one_place(x, y)), None)) is not None:
            return f"call {k + 1}{place} of {shown(a[0])}, argument {n + 1}: {shown(given[0][n])}, ours {shown(given[1][n])}"
        if (at := next((at for at, v in a[3].items() if c[3].get(at) == v != b[3].get(at, v)), None)) is not None:
            return f"call {k + 1}{place} of {shown(a[0])}, byte {at[1]} behind argument {at[0] + 1 or 'ecx'}: {shown(a[3][at])}, ours {shown(b[3][at])}"
    if theirs.end != again.end or theirs.end != "end" or len(theirs.calls) != len(again.calls):
        return ""
    if ours.end != "end":
        return f"ours does not end: {ours.end}"
    if len(theirs.calls) != len(ours.calls):
        return f"{len(theirs.calls)} calls, ours {len(ours.calls)}"
    if said := stores(theirs.written, ours.written, again.written, theirs.touched & again.touched, ours.touched):
        return "at the end: " + said
    if theirs.number != ours.number and theirs.number == again.number:
        return f"result {theirs.number and struct.unpack('<d', theirs.number)[0]}, ours {ours.number and struct.unpack('<d', ours.number)[0]}"
    if theirs.number is not None:
        return ""
    if result == 8 and (theirs.high ^ ours.high) & defined(theirs.high, again.high) and plain(theirs.high, TOP) != plain(ours.high, TOP):
        return f"result in edx {shown(theirs.high)}, ours {shown(ours.high)}"
    result = min(result, 4)
    mask = (1 << 8 * result) - 1                    # what stands above a narrow result is anything
    clear = mask & defined(theirs.result, again.result)
    a, b = ((plain(t.result & mask, TOP) if clear == mask else t.result & clear) if result else 0 for t in (theirs, ours))
    return f"result {shown(a)}, ours {shown(b)}" if result and a != b else ""


def shown(x) -> str:
    return f"{x:x}" if isinstance(x, int) else str(x)


def stores(a: dict, b: dict, again: dict, theirs: frozenset, ours: frozenset) -> str:
    """`theirs`, `ours`: what is written, changed or not. What a leftover is stored as does not count, but that it is stored does."""
    at = min((k for k in a.keys() | b.keys() if a.get(k) != b.get(k) and (a.get(k) == again.get(k) or k in theirs and k not in ours)), default=None)
    return "" if at is None else f"at {at:08x} {shown(a.get(at, 'nothing'))}, ours {shown(b.get(at, 'nothing'))}"


@functools.lru_cache(300)
def reference(va: int, seed: int) -> tuple[World, Trace, Trace]:
    """What the game's function does with these inputs, and what with other leftovers."""
    return judged(va, World(seed, compared_with(va)))


def judged(va: int, world: World, trace: Trace | None = None) -> tuple[World, Trace, Trace]:
    """What the game's function does with these inputs (its first run, when that is known), and what with other leftovers."""
    behind = indirect(va)
    trace = trace or run(original(va), world, None, behind, va)
    if world.changing and trace.calls:
        data = match.game().sections[2]                 # code, jump tables and constants stay what they are
        world.known = [at for at in sorted(trace.read) if not match.game().low <= at < data[0]][:4000]
        trace = run(original(va), world, None, behind, va)
    world.left = 1
    again = run(original(va), world, None, behind, va)
    world.left = 0
    return world, trace, again


def covered(blocks: set) -> int:
    return len({x for at, size in blocks for x in range(at, at + size)})


def compared(va: int, source: str, inputs: int = 60, flags=match.FLAGS) -> tuple[str, str]:
    """(`different`, `same` or `not checked`, why). At least so many inputs that say something, and more while they reach too little."""
    begun = time.time()
    try:
        theirs, ours = original(va), linked(va, source, flags)
        result = max(0, lift.needed().get(va, 4))
        reached, ended, some, new, fair, seed, made, turn = set(), 0, 0, 0, 0, 0, 0, 0
        tried: dict[int, set] = {}
        good: list[World] = []                                          # inputs that reached something new: others are made from them
        waiting: list[Callable[[], World]] = []
        poor: list[World] = []                                          # inputs that count for nothing, but came further than others
        low: set = set()
        best: dict[int, int] = {}                                       # branch -> how close its number came to the constant
        spare: list[World] = []                                         # and the others, when there are none left
        plain: set = set()                                              # what the made-up inputs reach: the made ones do not end their turn
        while time.time() - begun <= SECONDS:
            asked = seed >= max(inputs, MOST) or fair >= inputs and (100 * covered(plain) >= ENOUGH * theirs.size or seed - new > IDLE)
            enough = 100 * covered(reached) >= ENOUGH * theirs.size or not (waiting or good or poor or spare)
            if asked and enough:
                break
            if fair >= inputs and not enough and (good or poor or not waiting):           # what is made from the latest progress goes first
                waiting += wished(va, (good or poor or spare).pop(), {at for at, _ in reached}, tried)[::-1]
            turn += 1
            if fair >= inputs and waiting and not enough and (turn % 4 or asked):               # each fourth input is still any
                gauge = Gauge(va, {at for at, _ in reached}, best)
                world = waiting.pop(-1 if made % 3 else 0)()
                first = run(original(va), world, None, indirect(va), va, wishes=gauge)
                world.closer = gauge.closer
                made += 1
                if first.end == "limit" and not world.closer and not set(first.blocks) - reached:
                    continue                                        # caught in a loop, which takes seconds, and nothing new
                world, a, again = judged(va, world, first)
            elif not asked:
                world, a, again = reference(va, seed)
                seed += 1
            else:
                continue
            if a.unfair:
                further = set(a.blocks) - reached - low
                if fair < inputs or further:
                    low |= set(a.blocks)
                    (good if further and world.wished else poor).append(world)
                continue
            fair += 1
            b = run(ours, world, a.pops, {}, va, STEPS if a.end == "limit" and world.told else 4 * STEPS)
            if why := difference(a, b, result, again):
                return "different", f"{told(world)}: {why}"
            far = common(a, again)                                      # what lies behind that has not been compared
            found = {x for x, n in a.blocks.items() if n < far and again.blocks.get(x, far) < far}
            if not world.told and found - plain:
                plain |= found
                new = seed
            if found - reached:
                reached |= found
                new = seed
                good.insert(0 if a.end == "limit" else len(good), world)      # what is made from a run in an endless loop ends there too
            elif world.closer:
                good.append(world)
            elif not world.wished:
                spare.append(world)
            ended += a.end == "end" and b.end == "end"
            some += min(len(a.calls), len(b.calls)) > 0 or a.end == "end" and b.end == "end"
        if not some:
            raise NotChecked("no run gets as far as a call or the end")
        return "same", f"on {some} of {seed + made} inputs, {ended} to the end, {100 * covered(reached) // theirs.size}% of the function"
    except NotChecked as e:
        return "not checked", str(e)
    except (lift.Unsupported, struct.error, IndexError, KeyError) as e:
        return "not checked", f"{type(e).__name__} {e}"


def told(world: World) -> str:
    return f"input {world.seed}" + " with " * bool(world.told) + ", ".join(f"{' '.join(f'{x:x}' if isinstance(x, int) else x for x in key)} = {v:x}" for key, v in sorted(world.told.items(), key=str))


@functools.cache
def judging(text: str) -> str:
    """The code of a module without what cannot change an answer: comments, descriptions and `main`."""
    tree = ast.parse(text)
    tree.body = [part for part in tree.body if not (isinstance(part, ast.FunctionDef) and part.name == "main")]
    for part in ast.walk(tree):
        if isinstance(part, (ast.Module, ast.FunctionDef, ast.ClassDef)) and ast.get_docstring(part, clean=False) is not None:
            part.body = part.body[1:]
    return ast.dump(tree)


def rules() -> str:
    """Everything an answer rests on besides the two programs, as a short name."""
    known = {va: (s.pops, s.args, s.ecx, s.edx, s.ret if s.ret in ("float", "double") else WIDTH.get(s.ret, 4)) for va, s in lift.signatures().items()}
    parts = [judging(Path(__file__).read_text(encoding="utf-8")), *(repr(sorted(x.items())) for x in (known, lift.needed(), all_looks()))]
    parts += [repr(sorted(x)) for x in (lift.eh.CONSTRUCTORS, lift.eh.RETURN_DATE)]
    return hashlib.sha256("".join(parts).encode()).hexdigest()[:6]


def main() -> None:
    for name in sys.argv[1:]:
        va = int(name.removeprefix("fn_"), 16)
        source = (match.load(match.SRC, [va]) or match.load(match.PARTIAL, [va])).get(va)
        print(f"fn_{va:08x}", *(compared(va, source) if source else ("not checked", "no source")))


if __name__ == "__main__":
    main()
