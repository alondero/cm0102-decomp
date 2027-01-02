"""Byte-matching for Championship Manager 01/02 3.9.68: compile C++ with Visual C++ 6 and compare it with the game.

    py -3.13 match/match.py check [VA...] [--partial]   compile and compare; EXACT or the reason why not
    py -3.13 match/match.py diff VA                     differing instructions beside the source lines
    py -3.13 match/match.py status                      exact functions and bytes
    py -3.13 match/match.py import [VA...]              convert recovery/c; EXACT goes to src, the rest to partial
    py -3.13 match/match.py improve [VA...] [--min B] [--max B] [--within N] [--beam N]   search changes to what is not yet exact

All addresses are preferred-image virtual addresses (image base 0x00400000). See docs/agent/MATCHING.md.
"""
from __future__ import annotations

import argparse
import bisect
import ctypes
import difflib
import functools
import hashlib
import os
import re
import struct
import subprocess
import sys
import tempfile
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor
from dataclasses import dataclass, field
from pathlib import Path

import files

HERE = Path(__file__).resolve().parent
SRC, PARTIAL, CACHE = HERE / "src", HERE / "partial", HERE / ".cache"


def main_folder(usual: Path = Path("F:/src/cm0102-decompiled")) -> Path:
    """Where the game and the compiler are: for a worktree the main folder, for a clone elsewhere its own."""
    given = os.environ.get("CM0102_ROOT")
    return Path(given) if given else usual if usual.exists() else HERE.parent


MAIN = main_folder()
GAME = MAIN / "CM0102/Game/cm0102.exe"
GAME_SHA256 = "0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86"
COMPILER = MAIN / "tools/msvc6/msvc6.5"
FLAGS = ("-O2", "-GX", "-TP")
WORKERS = int(os.environ.get("MATCH_WORKERS", 4))
DIR32, REL32 = 6, 20


@dataclass
class Image:
    sections: list[tuple[int, bytes]]
    imports: dict[str, int]
    functions: dict[int, int]
    symbols: dict[str, int] = field(default_factory=dict)
    constants: dict[int, tuple[int, str]] = field(default_factory=dict)     # floating point: address -> (size, kind)
    elsewhere: dict[int, int] = field(default_factory=dict)     # function -> bytes of its cleanups, catch blocks and handler

    def __post_init__(self):
        self.low = min(a for a, _ in self.sections)
        self.high = max(a + len(b) for a, b in self.sections)
        self.entries = sorted(self.functions)

    @functools.cached_property
    def homes(self) -> dict[bytes, list[int]]:
        """The bytes of a floating-point constant -> the addresses that hold it."""
        out: dict[bytes, list[int]] = {}
        for address, (size, _) in self.constants.items():
            out.setdefault(self.read(address, size), []).append(address)
        return out

    def read(self, va: int, size: int) -> bytes:
        for start, data in self.sections:
            if start <= va < start + len(data):
                return data[va - start:va - start + size]
        return b""

    def next_function(self, va: int) -> int:
        i = bisect.bisect_right(self.entries, va)
        return self.entries[i] if i < len(self.entries) else self.sections[0][0] + len(self.sections[0][1])


@functools.cache
def game() -> Image:
    import pefile

    data = GAME.read_bytes()
    if hashlib.sha256(data).hexdigest() != GAME_SHA256:
        raise SystemExit(f"{GAME} is not the 3.9.68 executable")
    pe = pefile.PE(data=data, fast_load=True)
    pe.parse_data_directories([1])
    base = pe.OPTIONAL_HEADER.ImageBase
    imports = {i.name.decode(): i.address for d in pe.DIRECTORY_ENTRY_IMPORT for i in d.imports if i.name}
    sections = [(base + s.VirtualAddress, s.get_data()[:s.Misc_VirtualSize].ljust(s.Misc_VirtualSize, b"\0"))
                for s in pe.sections[:3]]
    return Image(sections, imports, table("functions.tsv"),
                 {**table("symbols.tsv", names=True), **table("classes.tsv", names=True)}, constants(),
                 table("functions.tsv", column=2))


def table(name: str, names: bool = False, column: int = 1) -> dict:
    rows = [line.split("\t") for line in (HERE / name).read_text().splitlines() if line and line[0] != "#"]
    return {r[1]: int(r[0], 16) for r in rows} if names else {int(r[0], 16): int(r[column]) for r in rows}


def constants() -> dict[int, tuple[int, str]]:
    rows = [line.split("\t") for line in (HERE / "constants.tsv").read_text().splitlines() if line and line[0] != "#"]
    return {int(r[0], 16): (int(r[1]), r[2] if len(r) > 2 else "") for r in rows}


# --- objects ---------------------------------------------------------------------------------------------------------

@dataclass
class Section:
    name: str
    data: bytes
    relocs: list[tuple[int, int, int]]
    lines: list[tuple[int, int]]


@dataclass
class Symbol:
    name: str
    value: int
    section: int
    default: int | None = None  # of a weak symbol: the symbol that stands in for it


NAMED = re.compile(r"(\w+)(?:\([^;]*\)(?: throw\(\))?|\[\w*\])?; /[/*] ((?:fn|g)_[0-9a-f]{8})(?: \*/ *\\?)?$")


# any class; functions with the types of one source (`namespace here`); what match.h calls StaffContracts; the classes of classes.h, which has no addresses
STAND_INS = {"T", "here", "Entries", "Date", "Day"}


@functools.cache
def by_address(*headers: str):
    """A function that gives a symbol its address back: a header line `s32 count_teams(s8); // fn_00401000` names that function of the
    class it stands in, and everything that works on objects goes on seeing `?fn_00401000@League@@QAEHC@Z`."""
    names: dict[tuple[str, str], str] = {}
    for text in headers:
        owner, macro = "", False
        for line in text.splitlines():
            last = macro and not line.endswith("\\")
            if m := re.match(r"struct (\w+)[^;]*\{$", line):
                owner = m[1]
            elif m := re.match(r"#define (\w+)_METHODS\b", line):        # those of a class that stands in another header
                owner, macro = m[1].capitalize(), True
            elif line.startswith("}"):
                owner = ""
            elif m := NAMED.search(line):
                if names.setdefault((owner, m[1]), m[2]) != m[2]:
                    raise ValueError(f"{owner}::{m[1]} stands for two addresses: {names[owner, m[1]]} and {m[2]}")
            if last:
                owner, macro = "", False

    alone = addresses(*headers)

    def known(m: re.Match) -> str:                                      # a stand-in may be any class, so there a name must have one address
        found = names.get((m[2] or "", m[1])) or (alone.get(m[1]) if m[2] in STAND_INS else None)
        return found + m[0][len(m[1]):] if found else m[0]

    def told(symbol: str) -> str:
        if symbol.startswith("_") and (m := re.fullmatch(r"_(\w+)(@\d+)?", symbol)) and ("", m[1]) in names:
            return f"_{names['', m[1]]}{m[2] or ''}"
        return re.sub(r"(?<=\?)(\w+)@(?:(\w+)@)?(?=@)", known, symbol)
    return told


def headers() -> list[str]:
    return [header(name) for name in ("records.h", "functions.h", "globals.h") if (HERE / name).exists()]


@functools.cache
def all_addresses(*texts: str) -> dict[str, set[str]]:
    """name -> everything that it stands for, in one class or another"""
    out: dict[str, set[str]] = {}
    for text in texts:
        for line in text.splitlines():
            if m := NAMED.search(line):
                out.setdefault(m[1], set()).add(m[2])
    return out


@functools.cache
def addresses(*texts: str) -> dict[str, str]:
    """name -> `fn_...` or `g_...`, for names that stand for one thing in all classes together"""
    return {name: next(iter(found)) for name, found in all_addresses(*texts).items() if len(found) == 1}


def addressed(source: str) -> str:
    """A source with the addresses in place of the names, for rules that look for the use of one function or variable"""
    known = addresses(*headers())

    def told(m: re.Match) -> str:
        found = known.get(m[2], "")
        field = m[1] and not source.startswith("(", m.end())
        return m[0] if not found or field else m[1] + found
    return re.sub(r"(->|\.|)\b([A-Za-z_]\w*)\b", told, source)


class Coff:
    def __init__(self, data: bytes):
        told = by_address(*headers())
        _, count, _, symtab, nsyms, opt, _ = struct.unpack_from("<HHIIIHH", data)
        strings = symtab + 18 * nsyms
        self.sections, self.symbols = [], {}
        for i in range(count):
            name, _, _, size, raw, rel, lin, nrel, nlin, _ = struct.unpack_from("<8sIIIIIIHHI", data, 20 + opt + 40 * i)
            self.sections.append(Section(
                name.rstrip(b"\0").decode(), data[raw:raw + size] if raw else b"\0" * size,
                [struct.unpack_from("<IIH", data, rel + 10 * k) for k in range(nrel)],
                [struct.unpack_from("<IH", data, lin + 6 * k) for k in range(nlin)]))
        i = 0
        while i < nsyms:
            at = symtab + 18 * i
            zero, offset, value, section, _, storage, aux = struct.unpack_from("<IIIhHBB", data, at)
            if zero:
                name = data[at:at + 8].rstrip(b"\0")
            else:
                name = data[strings + offset:data.index(b"\0", strings + offset)]
            self.symbols[i] = Symbol(told(name.decode("latin-1")), value, section,
                                     struct.unpack_from("<I", data, at + 18)[0] if storage == 105 and aux else None)
            i += 1 + aux

    def function(self, va: int) -> Symbol | None:
        """The function with this address, if one alone has it: a helper by the same name could hide a wrong one"""
        found = {s.name: s for s in self.symbols.values()
                 if s.section > 0 and f"fn_{va:08x}" in s.name and not s.name.startswith("??_") and self.sections[s.section - 1].name == ".text"}
        return next(iter(found.values())) if len(found) == 1 else None


# --- comparison ------------------------------------------------------------------------------------------------------

@dataclass
class Result:
    status: str
    why: str = ""
    offsets: list[int] = field(default_factory=list)
    code: bytes = b""


class Unresolved(Exception):
    pass


ADDRESS = re.compile(r"(?:^|[^0-9A-Za-z]|^\?\?[01])(fn|g)_([0-9a-f]{8})(?![0-9a-f])")
IMPORT = re.compile(r"__imp__(\w+?)(?:@\d+)?$")
# Variables inside a function: `static s16 g_<address>` with the type at the end of the name, and the byte that says it has its value.
LOCAL = re.compile(r"_?\?g_([0-9a-f]{8})@\?\w+\?\?.*@4(?:[CDEFGHIJKMN]|[UV].*@)A$")
GUARD = re.compile(r"_?\?\$S(\d+)@\?\w+\?\?.*@4EA$")


def own_part(symbol: str) -> str:
    """The name in a symbol without the classes around and the types behind it; of class fn_<constructor>_<destructor> the one that is meant"""
    symbol = re.sub(r"^\?\?1fn_[0-9a-f]{8}_", "??1fn_", symbol)
    return m[0] if (m := re.match(r"\?\?[01]\w+|[?@]?\w+", symbol)) else symbol


class Linker:
    """Places the object's function at its original address and everything it refers to where the original keeps it."""

    def __init__(self, obj: Coff, img: Image, va: int, source: str = ""):
        self.obj, self.img, self.source = obj, img, source
        self.entry = obj.function(va)
        self.placed = {self.entry.section: va - self.entry.value}
        self.queue = [self.entry.section]
        self.misplaced: list[str] = []

    def constant(self, name: str, data: bytes, there: int) -> int:
        """The address of a floating-point constant. The game keeps each once per name, and the name is its value before
        rounding to 4 or 8 bytes: 0.1f and 1 / 10.0f have equal bytes and two addresses. It does not depend on what the
        original reads at this place (`there`), except where no address can be told; then the constant is misplaced."""
        homes = self.img.homes.get(data, [])
        if len(homes) == 1:
            return homes[0]
        ours = "division" if len(name) > 9 and int(name[-12:], 16) & 0xFFFFFFFFFF else "literal"
        if found := [a for a in homes if self.img.constants[a][1] == ours]:
            return found[0]
        self.misplaced.append(f"{name}: " + ("the game has two of these, and which one this is, is not known" if homes else "not a constant of the game"))
        return there

    @functools.cached_property
    def guards(self) -> dict[str, int]:
        """The hidden byte of the variables inside a function -> its address, which the source gives as `// guard 0x<address>`."""
        names = sorted({(int(m[1]), s.name) for s in self.obj.symbols.values() if s.section > 0 and (m := GUARD.match(s.name))})
        given = [int(n, 16) for line in re.findall(r"//\s*guard((?: 0x[0-9a-fA-F]+)+)", self.source) for n in line.split()]
        return dict(zip((name for _, name in names), given)) if len(names) == len(given) else {}

    def local(self, symbol: Symbol, addend: int) -> int | None:
        """Where the game keeps a variable that the source declares inside the function; None: this symbol is something else.
        The address never comes from the original's code. Arrays stay refused: they look like pointers here."""
        if self.obj.sections[symbol.section - 1].name != ".bss":
            return None
        if m := LOCAL.match(symbol.name):
            address = int(m[1], 16)
        elif symbol.name in self.guards:
            address = self.guards[symbol.name]
        else:
            return None
        own = len(self.obj.sections[symbol.section - 1].data)
        size = min((s.value for s in self.obj.symbols.values() if s.section == symbol.section and s.value > symbol.value), default=own) - symbol.value
        text = self.img.sections[0]
        if text[0] <= address < text[0] + len(text[1]) or not 0 <= addend < size or self.img.read(address, size) != b"\0" * size:
            return None
        return address

    def external(self, name: str) -> int:
        if name == "__except_list":
            return 0
        if m := ADDRESS.search(own_part(name)):
            address = int(m[2], 16)
            text = self.img.sections[0]
            if m[1] == "g" and text[0] <= address < text[0] + len(text[1]):
                raise Unresolved(f"{name} names code as data")
            return address
        if (m := IMPORT.search(name)) and m[1] in self.img.imports:
            return self.img.imports[m[1]]
        if name in self.img.symbols:
            return self.img.symbols[name]
        raise Unresolved(name)

    def link(self, index: int) -> bytes:
        section, base = self.obj.sections[index - 1], self.placed[index]
        out = bytearray(section.data)
        for at, number, kind in section.relocs:
            symbol = self.obj.symbols[number]
            if symbol.section == 0 and symbol.default is not None:
                symbol = self.obj.symbols[symbol.default]
                symbol = next((s for s in self.obj.symbols.values() if s.section > 0 and s.name == symbol.name), symbol)
            addend, = struct.unpack_from("<i", out, at)
            if symbol.section == 0:
                target = self.external(symbol.name) + addend
            elif symbol.section < 0:
                target = symbol.value + addend
            elif (address := self.local(symbol, addend)) is not None:
                target = address + addend
            else:
                if self.obj.sections[symbol.section - 1].name == ".text" and symbol.section not in (index, self.entry.section) and symbol.value + addend:
                    raise Unresolved(f"{symbol.name} does not begin its section")
                if symbol.section not in self.placed:
                    there, = struct.unpack("<I", self.img.read(base + at, 4).ljust(4, b"\0"))
                    if kind == REL32:
                        there = (there + base + at + 4) & 0xFFFFFFFF
                    there -= addend + symbol.value
                    if symbol.name.startswith("__real@"):
                        there = self.constant(symbol.name, self.obj.sections[symbol.section - 1].data, there)
                    self.placed[symbol.section] = there
                    self.queue.append(symbol.section)
                target = self.placed[symbol.section] + symbol.value + addend
            if kind == REL32:
                target -= base + at + 4
            elif kind != DIR32:
                raise Unresolved(f"relocation type {kind}")
            struct.pack_into("<I", out, at, target & 0xFFFFFFFF)
        return bytes(out)


def compare(data: bytes, img: Image, va: int, source: str = "") -> Result:
    if re.search(r"\b_{1,2}(?:asm|emit)\b", source):
        return Result("ASSEMBLY", "inline assembly")
    obj = Coff(data)
    if obj.function(va) is None:
        return Result("MISSING", f"no function fn_{va:08x} in the object")
    linker = Linker(obj, img, va, source)
    try:
        first = linker.queue[0]
        section, start = linker.link(first), linker.entry.value
        code = section[start:]
        offsets = differences(code, img, va)
        if offsets:
            return Result("DIFFERS", f"{len(offsets)} bytes", offsets, code)
        if section[:start] != img.read(va - start, start):
            return Result("DIFFERS", "the code before the function differs", [], code)
        done = {first}
        while todo := [i for i in linker.queue if i not in done]:
            index = todo[0]
            done.add(index)
            linked = linker.link(index)
            if not linked or linked != img.read(linker.placed[index], len(linked)):
                name = obj.sections[index - 1].name
                if own_data(obj, index):
                    break
                return Result("DIFFERS", f"{name} at {linker.placed[index] & 0xFFFFFFFF:08x} differs", [], code)
            if obj.sections[index - 1].name == ".text" and (linker.placed[index] not in img.functions or differences(linked, img, linker.placed[index])):
                return Result("DIFFERS", f"the function at {linker.placed[index] & 0xFFFFFFFF:08x} is unknown or has another end", [], code)
    except Unresolved as e:
        return Result("UNRESOLVED", str(e))
    if own := [name for index in linker.queue if (name := own_data(obj, index))]:
        return Result("DATA", f"data of its own, name the game's instead: {' '.join(own)}", [], code)
    if linker.misplaced:
        return Result("CONSTANT", "; ".join(linker.misplaced), [], code)
    if absolute := absolutes(section, va - start, obj.sections[first - 1], img, source):
        return Result("ABSOLUTE", "address without a symbol: " + " ".join(absolute), [], code)
    import eh

    compared = eh.compared(linker, va)
    return Result("NO FRAME", "its exception data is not in the object", [], code) if compared is None else \
        Result("EXACT", compared, code=code)


def own_data(obj: Coff, index: int) -> str:
    """The name of data the source defines itself. Its length would be ours alone: a table that ends too early has equal bytes.
    Constants, tables of virtual functions and exception data are the compiler's."""
    names = [s.name for s in obj.symbols.values() if s.section == index]
    if obj.sections[index - 1].name not in (".data", ".rdata", ".bss") or any(n.startswith(("__real@", "??_7")) for n in names):
        return ""
    return names[-1] if names else obj.sections[index - 1].name


def differences(code: bytes, img: Image, va: int) -> list[int]:
    original = img.read(va, len(code))
    offsets = [i for i, (a, b) in enumerate(zip(code, original)) if a != b]
    offsets += range(len(original), len(code))
    end, following = va + len(code), img.next_function(va)
    if len(code) < img.functions.get(va, 0) or end > following:
        offsets += [min(len(code), following - va)]
    gap = min((end + 15 & ~15), following) - end
    if gap > 0 and img.read(end, gap).strip(b"\x90\xcc"):
        offsets += [len(code)]
    return offsets


def absolutes(code: bytes, va: int, section: Section, img: Image, source: str) -> list[str]:
    declared = {int(n, 16) for line in re.findall(r"//\s*number((?: 0x[0-9a-fA-F]+)+)", source) for n in line.split()}
    covered = {at for at, _, _ in section.relocs}
    found = []
    for i in detail().disasm(code, va):
        at = i.address - va
        for offset, size in ((i.disp_offset, i.disp_size), (i.imm_offset, i.imm_size)):
            if offset and size == 4 and at + offset not in covered and i.bytes[0] not in (0xE8, 0xE9) \
                    and not (i.bytes[0] == 0x0F and i.bytes[1] & 0xF0 == 0x80):
                value, = struct.unpack_from("<I", code, at + offset)
                if img.low <= value < img.high and value not in declared:
                    found.append(f"{value:08x}")
    return found


@functools.cache
def detail():
    import capstone

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    return md


# --- compiling -------------------------------------------------------------------------------------------------------

HEADERS = ("match.h", "classes.h", "disc.h", "never_set.h", "game.h", "records.h", "functions.h", "globals.h")


@functools.cache
def reached(text: str, *known: str) -> frozenset[str]:
    """The names of the headers that a text includes, also through one another"""
    out, todo = set(), [text]
    while todo:
        text = todo.pop()
        for name in known:
            if name not in out and f'"{name}"' in text:
                out.add(name)
                todo.append(header(name))
    return frozenset(out)


OWN = re.compile(r"\b(\w+)(?:\(.*\)(?: throw\(\))?|\[\w*\])?;  // (?:fn|g)_[0-9a-f]{8}$", re.M)


def own_names(source: str) -> list[str]:
    """`name address` of what a source declares itself by a name of the headers, which it may not include"""
    if not OWN.search(source):
        return []
    known = addresses(*headers())
    return [f"{name} {known.get(name)}" for name in OWN.findall(source.replace("__declspec(noreturn) ", ""))]


def small_names(names: set[str]) -> list[str]:
    """`name address` of what the small headers declare by a name whose address stands in a large one that the source does not include"""
    large = {"records.h", "functions.h", "globals.h"}
    if large <= names:
        return []
    known = addresses(*headers())
    return sorted({f"{word} {known[word]}" for name in names - large for word in re.findall(r"\b(\w+)(?:\([^;{}()]*\)|\[\w*\])[^;{}()\n]*;", re.sub(r"/\*.*?\*/|//[^\n]*", "", header(name), flags=re.S)) if word in known})


def key(source: str, flags=FLAGS) -> str:
    known = tuple(name for name in HEADERS if (HERE / name).exists())
    names = {name for name in known if f'"{name}"' in source}
    names = names.union({"match.h"}, *(reached(header(name), *known) for name in names))
    used = [header(name) for name in HEADERS if name in names]
    return hashlib.sha256("\0".join([source, *used, *own_names(source), *small_names(names), *flags]).encode("latin-1", "replace")).hexdigest()


COMPILE_RULES = "2"     # what `run_compiler` refuses: another number compiles every source again, and changes no answer about a source


WORD = re.compile(r'/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//[^\n]*|\b[A-Za-z_]\w*\b', re.S)
TOLD = re.compile(r"^(?:struct (?P<owner>\w+)(?: :|;| \{)[^\n]*?|(?! *\w+;)[^\n/]*?\b(?P<name>(?!__declspec\b)\w+)(?:\(|\[\w*\];|;| = )[^\n]*?)  // (?P<address>fn_[0-9a-f]{8}(?:_\w+)?|g_[0-9a-f]{8})$")
SAYS = re.compile(r"^(?! *(?://|/\*)).*?\S.*?(?://|/\*) *(?:fn|g)_[0-9a-f]{8}", re.I)


def spelled(source: str, known: dict[str, str] | None = None, plain: dict[str, str] | None = None) -> str:
    """A source as the compiler gets it. A name that only this source gives, with its address beside it (`struct LeagueObject { ... };  //
    fn_00682200_00682300`), is spelled by its address; one that the headers give to the same address (`known`) stays as it is.
    `plain`: those that they give to functions and data outside of a class. ValueError where a reader would take a name for something else
    than the compiler: two addresses for one name, here or in the headers, or an address in a form that is not read."""
    if not re.search(r"(?://|/\*) *(?:fn|g)_[0-9a-fA-F]{8}", source):
        return source
    everywhere = all_addresses(*headers()) if known is None else {name: {address} for name, address in known.items()}
    plain = (addresses(*headers()[1:]) if known is None else known) if plain is None else plain
    known, names, told, inside, stands_in = addresses(*headers()) if known is None else known, {}, {}, False, False
    for line in source.split("\n"):
        if m := TOLD.match(line):
            if m["owner"]:
                inside = stands_in = False
            name, address = m["owner"] or m["name"], m["address"]
            if told.setdefault(name, address) != address:
                raise ValueError(f"{name} stands for two addresses: {told[name]} and {address}")
            if not m["owner"] and name in everywhere and not any(address.startswith(one) for one in everywhere[name]):
                raise ValueError(f"{name} is {address} here and {', '.join(sorted(everywhere[name]))} in the headers")
            of = re.search(rf"\b(\w+)::~?{name}\(", line)
            if of and not re.search(rf"^struct {of[1]}\b", source, re.M):
                continue                                                    # a method of a class of the headers
            if m["owner"] or inside or line.startswith("    static ") or "__declspec(noreturn)" in line or (known if stands_in else plain).get(name) != address:
                names[name] = address
        elif SAYS.match(line):
            raise ValueError(f"an address that is not read: {line.strip()[:100]}")
        if line.startswith(("struct ", "namespace ")) and line.split("  //")[0].endswith("{"):      # the checker finds the methods of `T` only
            stands_in = line.startswith(("struct T ", "namespace here "))
            inside = not stands_in
        elif line.startswith("}"):
            inside = stands_in = False
    return WORD.sub(lambda m: names.get(m[0], m[0]), source) if names else source


def all_spelled(sources: dict[str, str]) -> tuple[dict[str, str], dict[str, tuple[None, str]]]:
    """(the sources as the compiler gets them, what is wrong with the others)"""
    good, bad = {}, {}
    for name, source in sources.items():
        try:
            good[name] = spelled(source)
        except ValueError as error:
            bad[name] = None, str(error)
    return good, bad


def object_file(source: str, flags=FLAGS) -> Path:
    name = hashlib.sha256(f"{COMPILE_RULES} {key(source, flags)}".encode()).hexdigest()
    return CACHE / name[:2] / name


@functools.cache
def header(name: str) -> str:
    return (HERE / name).read_text()


def in_background() -> None:
    """Bulk work leaves the processor to others; the processes it starts inherit that."""
    if sys.platform == "win32":
        import ctypes

        kernel = ctypes.windll.kernel32
        kernel.GetCurrentProcess.restype = ctypes.c_void_p
        kernel.SetPriorityClass(ctypes.c_void_p(kernel.GetCurrentProcess()), 0x4000)     # below normal


TOO_LONG = "the compiler did not come to an end"


PRIORITY = getattr(subprocess, "BELOW_NORMAL_PRIORITY_CLASS", 0)


def run_alone(command: list[str], folder, environment: dict, limit: float = 180, patience: float = 3600) -> tuple[int | None, str]:
    """Run a program that ends with everything it started: at the limit, or when this process itself ends. (None, "") at the limit.
    `limit` is processor time, since on a busy machine a healthy compiler may wait for minutes; `patience` is by the clock."""
    if sys.platform != "win32":
        try:
            done = subprocess.run(command, cwd=folder, env=environment, capture_output=True, text=True, errors="replace", timeout=patience)
            return done.returncode, done.stdout
        except subprocess.TimeoutExpired:
            return None, ""
    kernel = ctypes.WinDLL("kernel32", use_last_error=True)
    kernel.CreateJobObjectW.restype = ctypes.c_void_p
    job = ctypes.c_void_p(kernel.CreateJobObjectW(None, None))
    limits = (ctypes.c_byte * (144 if ctypes.sizeof(ctypes.c_void_p) == 8 else 112))()     # JOBOBJECT_EXTENDED_LIMIT_INFORMATION
    struct.pack_into("<qI", limits, 8, int(limit * 10_000_000), 0x2000 | 0x4)              # KILL_ON_JOB_CLOSE, JOB_TIME
    quota = 0xC0000044                                                                     # the exit code at the limit
    try:
        if not kernel.SetInformationJobObject(job, 9, limits, len(limits)):
            raise ctypes.WinError(ctypes.get_last_error())
        suspended = 0x4
        with subprocess.Popen(command, cwd=folder, env=environment, stdout=subprocess.PIPE, stderr=subprocess.DEVNULL, stdin=subprocess.DEVNULL,
                              text=True, errors="replace", creationflags=PRIORITY | suspended) as process:
            handle = ctypes.c_void_p(int(process._handle))
            if not kernel.AssignProcessToJobObject(job, handle):
                process.kill()
                raise ctypes.WinError(ctypes.get_last_error())
            ctypes.WinDLL("ntdll").NtResumeProcess(handle)
            try:
                printed = process.communicate(timeout=patience)[0]
                return (None, "") if process.returncode == quota else (process.returncode, printed)
            except subprocess.TimeoutExpired:
                kernel.TerminateJobObject(job, 1)
                process.communicate()
                return None, ""
    finally:
        kernel.CloseHandle(job)


REFUSED = re.compile(r"(\w+)\.cpp\((\d+)\) : warning (C4244: .* from '(?:const )?(?:double|float)' to '(?!float|double).*|C4715.*)")


def run_compiler(sources: dict[str, str], flags, limit: float = 180) -> dict[str, tuple[bytes | None, str]]:
    environment = {**{k: v for k, v in os.environ.items() if k.upper() not in ("CL", "_CL_")}, "PATH": f"{COMPILER / 'Bin'};{os.environ['PATH']}", "INCLUDE": str(COMPILER / "Include")}
    sources, wrong = all_spelled(sources)
    if not sources:
        return wrong
    with tempfile.TemporaryDirectory(prefix="match-") as work:
        for name, source in sources.items():
            Path(work, name + ".cpp").write_text(source, encoding="latin-1", errors="replace", newline="\n")
        for name in HEADERS:
            if (HERE / name).exists():
                Path(work, name).write_text(header(name), newline="\n")
        code, printed = run_alone([str(COMPILER / "Bin/CL.EXE"), "-nologo", "-c", "-W3", *flags, *(n + ".cpp" for n in sources)], work, environment, limit)
        errors: dict[str, str] = {}
        refused: dict[str, str] = {}
        reads = ""
        for line in printed.splitlines():
            if line.endswith(".cpp") and line[:-4] in sources:
                reads = line[:-4]
            elif m := re.match(r"(\w+)\.cpp\((\d+)\) : (?:fatal )?error (.*)", line):
                errors.setdefault(m[1], f"line {m[2]}: {m[3]}")
            elif m := re.match(r"(\w+\.h)\((\d+)\) : (?:fatal )?error (.*)", line):
                errors.setdefault(reads, f"{m[1]} line {m[2]}: {m[3]}")
            elif m := REFUSED.match(line):              # rounded unasked (the original calls __ftol), or an end without the result
                refused.setdefault(m[1], f"line {m[2]}: {m[3]}")
        out = {**wrong}
        for name in sources:
            path = Path(work, name + ".obj")
            if name in refused:
                out[name] = None, errors.get(name, refused[name])
                continue
            out[name] = (path.read_bytes(), "") if path.exists() and path.stat().st_size else (None, errors.get(name, "" if code is not None else TOO_LONG))
        return out


def died(name: str, data: bytes | None, error: str) -> bool:
    """Did the compiler stop halfway (it does so now and then)? Its object then lacks the function."""
    if data is None:
        return not error or error == TOO_LONG or "C1001" in error
    if not (m := re.fullmatch(r"fn_([0-9a-f]{8})", name)):
        return False
    try:
        return Coff(data).function(int(m[1], 16)) is None
    except (struct.error, ValueError):
        return True


def compile_all(sources: dict[str, str], flags=FLAGS, batch: int = 32) -> dict[str, tuple[bytes | None, str]]:
    """name -> (object or None, first error), from the cache where the source is unchanged."""
    todo, keys = {}, {}
    sources, out = all_spelled(sources)
    for name, source in sources.items():
        keys[name] = object_file(source, flags)
        try:
            data = keys[name].read_bytes()
            out[name] = (None, data[1:].decode("latin-1")) if data[:1] == b"!" else (data, "")
            if died(name, *out[name]):
                todo[name] = source
        except FileNotFoundError:
            todo[name] = source
    names = sorted(todo, key=lambda n: len(todo[n]))
    batches = [names[i::max(1, -(-len(names) // batch))] for i in range(max(1, -(-len(names) // batch)))] if names else []
    with ThreadPoolExecutor(WORKERS) as pool:
        results = dict(r for done in pool.map(lambda b: run_compiler({n: todo[n] for n in b}, flags), batches) for r in done.items())
    for name, (data, error) in results.items():
        if died(name, data, error):
            data, error = run_compiler({name: todo[name]}, flags)[name]
            if died(name, data, error):
                out[name] = None, error or "the compiler stopped without a message"
                continue
        keys[name].parent.mkdir(parents=True, exist_ok=True)
        keys[name].write_bytes(data if data is not None else b"!" + error.encode("latin-1", "replace"))
        out[name] = (data, error)
    return out


def check(sources: dict[int, str], flags=FLAGS) -> dict[int, Result]:
    objects = compile_all({f"fn_{va:08x}": s for va, s in sources.items()}, flags)
    return {va: compare(data, game(), va, sources[va]) if data else Result("ERROR", error)
            for va in sources for data, error in [objects[f"fn_{va:08x}"]]}


def load(folder: Path, wanted: list[int] = ()) -> dict[int, str]:
    return files.load(folder, wanted)


# --- showing differences ---------------------------------------------------------------------------------------------

def tokens(code: bytes, va: int) -> list[tuple[int, str]]:
    """Instructions as text, with jump targets inside the function left out: they move with every other difference."""
    out, end = [], len(code)
    for i in fast().disasm(code, va):
        if i.address - va >= end:
            break
        operands = i.op_str
        if i.mnemonic[0] == "j" and operands.startswith("0x") and va <= int(operands, 16) < va + len(code) + 16:
            operands = "*"
        elif i.mnemonic == "jmp" and (m := re.search(r"\*4 \+ (0x[0-9a-f]+)\]$", operands)) and i.address < int(m[1], 16) < va + end:
            end = int(m[1], 16) - va            # the tables of a switch stand behind the code
        out.append((i.address - va, f"{i.mnemonic} {operands}"))
    if end < len(code) and len(out) > 1 and out[-1][1] in ("mov edi, edi", "lea ecx, [ecx]"):
        out.pop()
    while len(out) > 1 and out[-1][1] == "nop ":
        out.pop()
    return out


@functools.cache
def fast():
    import capstone

    return capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


@functools.cache
def original_tokens(va: int) -> list[tuple[int, str]]:
    return tokens(game().read(va, game().functions[va]), va)


def distance(code: bytes, va: int) -> int:
    """How many instructions differ."""
    ours, theirs = [t for _, t in tokens(code, va)], [t for _, t in original_tokens(va)]
    return max(len(ours), len(theirs)) - common(ours, theirs)


def common(a: list, b: list) -> int:
    """Length of the longest common subsequence, one machine word operation per 64 elements of `a`."""
    places: dict = {}
    for i, x in enumerate(a):
        places[x] = places.get(x, 0) | 1 << i
    full = (1 << len(a)) - 1
    row = full
    for x in b:
        hit = row & places.get(x, 0)
        row = (row + hit | row - hit) & full
    return len(a) - row.bit_count()


def line_table(obj: Coff, va: int, source: str) -> list[tuple[int, int]]:
    """(offset in the function, 1-based source line), from an object compiled with -Zd."""
    text = source.splitlines()
    first = next((n for n, t in enumerate(text) if t[:1] == "{" and f"fn_{va:08x}(" in text[n - 1]), 0)
    return sorted((at, n + first + 1) for at, n in obj.sections[obj.function(va).section - 1].lines if n)


def show(va: int, source: str) -> None:
    data, error = compile_all({f"fn_{va:08x}": source}, (*FLAGS, "-Zd"))[f"fn_{va:08x}"]
    if data is None:
        return print(error)
    obj, result = Coff(data), compare(data, game(), va, source)
    print(f"fn_{va:08x} {game().functions[va]} bytes: {result.status} {result.why}")
    lines, text = line_table(obj, va, source), source.splitlines()
    ours, theirs = tokens(result.code, va), original_tokens(va)
    shown = None
    for op, a, b, c, d in difflib.SequenceMatcher(None, [t for _, t in theirs], [t for _, t in ours], autojunk=False).get_opcodes():
        if op == "equal":
            continue
        at = ours[c][0] if c < len(ours) else len(result.code)
        line = bisect.bisect_right(lines, (at, 1 << 30)) - 1
        number = lines[max(line, 0)][1] if lines else 1
        if number != shown and number <= len(text):
            print(f"{number:5}: {text[number - 1].strip()}")
            shown = number
        for offset, t in theirs[a:b]:
            print(f"    - {va + offset:08x} {t}")
        for offset, t in ours[c:d]:
            print(f"    + {va + offset:08x} {t}")


def report(results: dict[int, Result]) -> None:
    sizes = {va: size + game().elsewhere.get(va, 0) for va, size in game().functions.items()}
    exact = [va for va, r in results.items() if r.status == "EXACT"]
    done, total = sum(sizes[v] for v in exact), sum(sizes.values())
    print(f"EXACT {len(exact)} of {len(results)} sources, {done} bytes; "
          f"the game has {len(sizes)} functions, {total} bytes: {done / total:.1%}")
    edges = (0, 64, 128, 256, 512, 1024, 2048, 4096, 1 << 30)
    for low, high in zip(edges, edges[1:]):
        among = [v for v in sizes if low <= sizes[v] < high]
        hit = [v for v in exact if low <= sizes[v] < high]
        tried = sum(low <= sizes[v] < high for v in results)
        print(f"  {low:>5}{'+' if high > 9999 else '-' + str(high - 1):<6} exact {len(hit):5} of {tried:5} tried, "
              f"{len(among):5} in the game; {sum(sizes[v] for v in hit):8} of {sum(sizes[v] for v in among):8} bytes")


def keep(sources: dict[int, str]) -> dict[int, Result]:
    """Save each source: EXACT ones in src, the others in partial unless a version at least as close is there."""
    results = check(sources)
    before = load(PARTIAL)
    old = check({va: before[va] for va in sources if va in before})
    stored = load(SRC)
    exact = {va for va, r in results.items() if r.status == "EXACT"}
    files.save(SRC, {va: sources[va] for va in exact - stored.keys()})
    files.remove(PARTIAL, exact)
    files.save(PARTIAL, {va: sources[va] for va, r in results.items() if va not in exact | stored.keys() and (va not in old or score(r, va) <= score(old[va], va))})
    return results


def score(result: Result, va: int) -> int:
    return distance(result.code, va) if result.code else 1 << 30


def convert(va: int) -> tuple[int, str | None, str]:
    import importer

    try:
        path = MAIN / f"recovery/c/fn_{va:08x}.c"
        if path.stat().st_size > 150_000:
            return va, None, "over 150 KB of source"
        return va, importer.convert_source(path.read_text(encoding="utf-8", errors="replace"), va), ""
    except (importer.Unsupported, importer.ParseError, KeyError, AttributeError, TypeError, ValueError) as e:
        return va, None, f"{type(e).__name__}: {e}"


def import_all(wanted: list[int]) -> dict[int, Result]:
    wanted = wanted or sorted(va for p in (MAIN / "recovery/c").glob("fn_*.c") if (va := int(p.stem[3:], 16)) in game().functions)
    with ProcessPoolExecutor(WORKERS) as pool:
        rows = list(pool.map(convert, wanted, chunksize=16))
    for va, source, why in rows:
        if source is None:
            print(f"fn_{va:08x} not converted: {why}")
    return keep({va: source for va, source, _ in rows if source})


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter,
                                     fromfile_prefix_chars="@")
    commands = parser.add_subparsers(dest="command", required=True)
    for name in ("check", "diff", "status", "import", "improve"):
        sub = commands.add_parser(name)
        sub.add_argument("--partial", action="store_true", help="use match/partial instead of match/src")
        if name != "status":
            sub.add_argument("va", nargs=1 if name == "diff" else "*", type=lambda s: int(s.removeprefix("fn_"), 16))
            if name == "improve":
                sub.add_argument("--min", type=int, default=0)
                sub.add_argument("--max", type=int, default=1 << 30)
                sub.add_argument("--within", type=int, default=1 << 30, help="search only functions whose score is not above this")
                sub.add_argument("--beam", type=int, default=0, help="when stuck, try pairs of changes from this many starts")
    args = parser.parse_args(argv)
    if args.command == "import":
        report(import_all(args.va))
        return 0
    if args.command == "improve":
        import rewrite

        rewrite.improve_all(args.va, args.min, args.max, args.beam, args.within)
        return 0
    sources = load(PARTIAL if args.partial else SRC, getattr(args, "va", ()))
    if args.command == "diff":
        sources = sources or load(PARTIAL, args.va)
        for va, source in sources.items():
            show(va, source)
        return 0
    results = check(sources)
    if args.command == "check":
        for va, r in results.items():
            if r.status != "EXACT" or args.va:
                print(f"fn_{va:08x} {r.status} {r.why}")
    report(results)
    return 0 if all(r.status == "EXACT" for r in results.values()) else 1


if __name__ == "__main__":
    sys.exit(main())
