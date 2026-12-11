"""Unicorn machine holding the complete original image plus an optional recovered image.

Every case starts from a pristine image (dirty pages are restored), a fixed
stack/arena/TEB layout and trapped imports, so results depend only on the case
specification. Nothing here models game or Windows behaviour: an import call
simply ends the case as an observable boundary.
"""
from __future__ import annotations

import bisect
import ctypes
import struct
from array import array
from collections.abc import Sequence
from dataclasses import dataclass, field

import capstone
import unicorn
from capstone import x86_const as X
from unicorn import x86_const as R
from unicorn.unicorn_py3.unicorn import uclib

from . import image, imports, jump_transport, return_transport, x87_transport

PAGE = 0x1000
STACK, STACK_SIZE = 0x02000000, 0x40000
STACK_TOP = STACK + STACK_SIZE - 0x1000  # initial ESP; one page of caller frame above
ARENA, ARENA_SIZE = 0x03000000, 0x40000
MAX_ARENA_SIZE = 0x260000  # opt-in authored input capacity, about 2.4 MiB


def arena_capacity(size: int) -> int:
    if type(size) is not int or not ARENA_SIZE <= size <= MAX_ARENA_SIZE or size % PAGE:
        raise ValueError("arena_size must be page aligned, between 0x40000 and 0x260000")
    return size


TRAP, TRAP_SIZE = 0x7FF00000, 0x1000
STOP = 0x7FE00000
TEB = 0x7FFDF000
GDT = 0x7FFD0000
REGS = (R.UC_X86_REG_EAX, R.UC_X86_REG_ECX, R.UC_X86_REG_EDX, R.UC_X86_REG_EBX,
        R.UC_X86_REG_ESP, R.UC_X86_REG_EBP, R.UC_X86_REG_ESI, R.UC_X86_REG_EDI, R.UC_X86_REG_EFLAGS)
REG_NAMES = ("eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi", "eflags")


def _perms(section) -> int:
    perms = unicorn.UC_PROT_READ
    if section.writable:
        perms |= unicorn.UC_PROT_WRITE
    if section.executable:
        perms |= unicorn.UC_PROT_EXEC
    return perms


def _span(lo: int, hi: int) -> tuple[int, int]:
    return lo & ~(PAGE - 1), (hi + PAGE - 1) & ~(PAGE - 1)


def _align(lo: int, hi: int) -> tuple[int, int]:
    lo &= ~(PAGE - 1)
    hi = (hi + PAGE - 1) & ~(PAGE - 1)
    return lo, hi - lo


@dataclass
class Case:
    regs: dict[str, int]
    stack: list[int]  # dwords at ESP+4.. (ESP holds the STOP return address)
    arena: bytes
    globals: dict[int, int] = field(default_factory=dict)  # dword writes into the image
    import_seed: int = 0  # seeds the import stubs' return values
    fpcw: int | None = None  # optional incoming 16-bit x87 control word
    import_transcript: list | None = None
    # Captured input pages (ADR 0009): page VA -> 4 KiB of bytes observed in the
    # running original process at this function's entry. Mapped for this case only.
    pages: dict[int, bytes] | None = None
    # Controlled read-only file bytes (ADR 0016), inline in this fixture. Kept
    # near the end so existing positional cases retain their exact meaning.
    file_inputs: list | None = None
    # Fixture-local controlled allocation results for one opaque heap handle.
    heap_inputs: dict | None = None
    # Opt-in hint (ADR 0023): the time imports fill their FILETIME/SYSTEMTIME.
    time_outputs: bool = False


@dataclass
class Result:
    outcome: str  # return|fault|import|budget|escape|error
    detail: tuple
    regs: tuple
    events: PackedEvents | list
    memory: dict  # page -> bytes, for pages whose content changed
    covered: set
    pristine: dict = field(default_factory=dict, repr=False)  # page -> initial bytes
    read_sites: dict = field(default_factory=dict)  # read event index -> EIP, when attribution is on
    fault_mapping: dict | None = None  # proof for a candidate extra-PE environment relation
    # (read event index, address, EIP) for each stack read wholly below the live ESP, when tracking is on
    dead_stack_reads: tuple = ()
    # Stale-stack recording (track_stale_reads): one (EIP, size, offset, mask, bytes) per eligible
    # read of leftover stack bytes; see Machine._stale_read.
    stale_reads: tuple = ()
    # Stale-stack replay (stale_replay set): {'records', 'consumed', 'complete'}.
    stale_replay: dict | None = None
    # ADR 0030: True only when this run was checked dynamically (the machine was given the recovered symbol table)
    # and every write to the bridge thunk's state object came from the thunk's own code and the thunk was entered
    # only by a direct call. Anything else leaves the state object in the comparison.
    scratch_verified: bool = False


_PREFIXES = frozenset((0x26, 0x2E, 0x36, 0x3E, 0x64, 0x65, 0x66, 0x67, 0xF2, 0xF3))


def _is_near_call(code: bytes) -> bool:
    """CALL rel32 or CALL r/m32 (FF /2); a far call (9A, FF /3) never occurs in a flat image."""
    i = 0
    while i < len(code) and code[i] in _PREFIXES:
        i += 1
    if i >= len(code):
        return False
    if code[i] == 0xE8:
        return True
    return code[i] == 0xFF and i + 1 < len(code) and (code[i + 1] >> 3) & 7 == 2


_SAVE_OPCODES = {0x53: R.UC_X86_REG_EBX, 0x55: R.UC_X86_REG_EBP, 0x56: R.UC_X86_REG_ESI,
                 0x57: R.UC_X86_REG_EDI}
_CALLEE_SAVED = tuple(_SAVE_OPCODES.values())


def _pushed_callee_saved_register(uc, eip: int):
    """The register `push ebx/ebp/esi/edi` (53/55/56/57) or `enter imm16,0` (EBP) pushes."""
    try:
        code = bytes(uc.mem_read(eip, 4))
    except unicorn.UcError:
        return None
    if code[0] == 0xC8:
        return R.UC_X86_REG_EBP if code[3] == 0 else None
    return _SAVE_OPCODES.get(code[0])


class _StaleStack:
    """Activation-aware leftover tracking for one run.

    An activation starts at the first instruction after a near CALL (entry = the ESP that
    holds its return address) and ends once ESP rises above its entry. Every stack write
    takes the next sequence number. A stack byte belongs to the innermost live activation
    whose entry lies above it; it is *stale* when its last write happened before that
    activation started (or never in this run): a leftover of an earlier, finished frame,
    or of the caller's dead stack below the call. A byte written during its owner's
    lifetime is never stale, however ESP moved in between, so a frame that frees and
    reallocates its own slot reads back its own value (review of tooling/stale-stack-waiver).

    Only reads by original code outside `exclude` are eligible: code that runs identically
    in the original and recovered runs. Recording keeps (EIP, size, offsets, mask, bytes,
    provenance) per eligible stale read; `offsets` holds each stale byte's offset from its
    own owner's entry, or None for the root activation, whose layout is the function under
    test's and differs by construction. Replay must meet the same keys in the same order.

    Provenance (review 2026-12-04): a leftover may carry a value the function supplied, so
    replay must not stand in for it. Each stale byte records its last writer: None if never
    written in the run (shared case input), False if written by the function under test,
    excluded code or host import emulation, else the tag (writer EIP, byte offset from the
    writer's own activation entry, occurrence of that pair in the run). A replayed byte
    needs None, or a tag the recovered run's own writes produced with the same byte value:
    the same original instruction wrote the same value in both runs, and only the layout
    that decides where the reader finds it differs. Anything else is a divergence.

    One writer class is layout, not value: a callee's save of a callee-saved register
    (`push ebx/ebp/esi/edi`, `enter n,0`). What those registers hold at a call is the
    caller's register allocation, which C does not define and faithful C must not steer.
    Such a tag (last field True) needs only that the same save ran in the recovered run.
    ECX (thiscall receiver), EAX/EDX (custom-convention arguments) and `pushad` stay values.
    """

    def __init__(self, executable, exclude, replay):
        self.executable, self.exclude = executable, tuple(exclude)
        self.replay = None if replay is None else list(replay)
        self.records: list = []
        self.consumed, self.diverged = 0, False
        self.touched: set[int] = set()  # pages replay wrote outside the write hook
        self.last = array('Q', bytes(8 * (STACK_TOP - STACK)))
        self.writer: dict[int, tuple] = {}      # stack offset -> (tag or False, byte)
        # tag -> byte of this run's eligible writes that a replay record names. Tags nobody asks
        # about are not kept: the table would otherwise grow with every write of a long run.
        self.produced: dict[tuple, int] = {}
        self.wanted = (None if self.replay is None else
                       {tag for record in self.replay for tag in record[5] if tag})
        self.occurrences: dict[tuple, int] = {}
        self.entry_registers: dict[tuple, dict] = {}   # activation -> EBX/EBP/ESI/EDI at entry
        self.seq = 0
        self.activations = [(STACK_TOP, 0)]  # (entry ESP, sequence at start); the root never ends
        self.call_entry = None

    def step(self, uc, address, size, _):
        esp = uc.reg_read(R.UC_X86_REG_ESP)
        if self.call_entry is not None:
            self.activations.append((self.call_entry, self.seq))
            # A save is a push of the value the register held when the callee started
            # (review round 2: `mov ebx,ecx; push ebx` must stay a value).
            self.entry_registers[self.activations[-1]] = {r: uc.reg_read(r) for r in _CALLEE_SAVED}
            self.call_entry = None
        while len(self.activations) > 1 and esp > self.activations[-1][0]:
            self.activations.pop()
        try:
            code = bytes(uc.mem_read(address, min(size, 15)))
        except unicorn.UcError:
            return
        if _is_near_call(code):
            self.call_entry = (esp - 4) & 0xFFFFFFFF

    def wrote(self, eip: int, address: int, size: int, value: int, host: bool = False,
              pushed=None) -> None:
        lo, hi = max(address, STACK), min(address + size, STACK_TOP)
        if lo >= hi:
            return
        self.seq += 1
        eligible = not host and self._eligible(eip)
        at_entry = self.entry_registers.get(self.activations[-1], {})
        # Only the first push of each register per activation saves it (review round 3).
        saved = (pushed is not None and size == 4
                 and at_entry.pop(pushed, None) == value & 0xFFFFFFFF)
        entry = self.activations[-1][0]
        for b in range(lo, hi):
            byte = (value >> (8 * (b - address))) & 0xFF
            self.last[b - STACK] = self.seq
            if not eligible:
                self.writer[b - STACK] = (False, byte)
                continue
            pair = (eip, b - entry)
            n = self.occurrences.get(pair, 0)
            self.occurrences[pair] = n + 1
            tag = pair + (n, saved)
            self.writer[b - STACK] = (tag, byte)
            if self.wanted is not None and tag in self.wanted:
                self.produced[tag] = byte

    def _owner(self, b: int):
        for index in range(len(self.activations) - 1, -1, -1):
            entry, start = self.activations[index]
            if b < entry:
                return index, entry, start
        return 0, self.activations[0][0], self.activations[0][1]

    def _eligible(self, eip: int) -> bool:
        return (any(lo <= eip < hi for lo, hi in self.executable)
                and not any(lo <= eip < hi for lo, hi in self.exclude))

    def read(self, uc, address: int, size: int) -> None:
        lo, hi = max(address, STACK), min(address + size, STACK_TOP)
        if lo >= hi:
            return
        eip = uc.reg_read(R.UC_X86_REG_EIP)
        if not self._eligible(eip):
            return
        mask, offsets, provenance = 0, [], []
        for b in range(lo, hi):
            index, entry, start = self._owner(b)
            if self.last[b - STACK] <= start:
                mask |= 1 << (b - address)
                offsets.append(None if index == 0 else b - entry)
                provenance.append(self.writer.get(b - STACK, (None,))[0])
        if not mask:
            return
        key = (eip, size, tuple(offsets), mask)
        if self.replay is None:
            self.records.append(key + (bytes(uc.mem_read(address, size)), tuple(provenance)))
            return
        if self.diverged:
            return
        if not (self.consumed < len(self.replay) and tuple(self.replay[self.consumed][:4]) == key):
            self.diverged = True
            return
        record = self.replay[self.consumed]
        blob, sources = record[4], record[5]
        stale = [i for i in range(size) if mask >> i & 1]
        if any(tag is False or (tag is not None and (tag not in self.produced if tag[3]
                                                       else self.produced.get(tag) != blob[i]))
               for i, tag in zip(stale, sources)):
            self.diverged = True
            return
        for i in stale:
            uc.mem_write(address + i, blob[i:i + 1])
            self.touched.add((address + i) & ~(PAGE - 1))
        self.consumed += 1

    def replay_state(self) -> dict:
        return {'records': len(self.replay), 'consumed': self.consumed,
                'complete': not self.diverged and self.consumed == len(self.replay)}


class PackedEvents(Sequence):
    """The ordered ("r"|"w", address, size, value) / ("c", name, n, args) access log of one run.

    Behaves as the list of tuples it replaces (len, getitem, slice, iteration, index, count,
    membership, reversed, equality, repr) but keeps
    16 bytes per access instead of a boxed tuple, so a long-running case costs memory in
    proportion to its accesses at about a tenth of the former rate. Anything outside the packed
    shape (wide value, odd kind) is kept verbatim, so every event reads back identical."""

    __slots__ = ("_head", "_value", "_odd")
    _ODD = 3 << 40

    def __init__(self):
        self._head = array("Q")
        self._value = array("Q")
        self._odd: dict[int, tuple] = {}

    def add(self, kind: int, address: int, size: int, value: int) -> None:
        """Record a read (kind 0) or write (kind 1) without building a tuple."""
        if 0 <= value < 1 << 64 and 0 <= address < 1 << 32 and 0 <= size < 256:
            self._head.append(address | size << 32 | kind << 40)
            self._value.append(value)
        else:
            self._add_odd((("r", "w")[kind], address, size, value))

    def _add_odd(self, event: tuple) -> None:
        self._odd[len(self._head)] = event
        self._head.append(self._ODD)
        self._value.append(0)

    def append(self, event: tuple) -> None:
        kind, address, size, value = event
        if kind in ("r", "w") and type(address) is int and type(size) is int and type(value) is int:
            self.add(kind == "w", address, size, value)
        else:
            self._add_odd(event)

    def calls(self) -> list:
        """The ("c", ...) events in order: `[e for e in self if e[0] == "c"]` without the scan.

        A call is never packed (add() takes reads and writes only), so every one is in `_odd`."""
        return [event for _, event in sorted(self._odd.items()) if event[0] == "c"]

    def _at(self, i: int) -> tuple:
        head = self._head[i]
        if head >> 40 == 3:
            return self._odd[i]
        return ("w" if head >> 40 else "r", head & 0xFFFFFFFF, head >> 32 & 0xFF, self._value[i])

    def __len__(self) -> int:
        return len(self._head)

    def __bool__(self) -> bool:
        return bool(self._head)

    def __iter__(self):
        return (self._at(i) for i in range(len(self._head)))

    def __getitem__(self, index):
        if isinstance(index, slice):
            return [self._at(i) for i in range(*index.indices(len(self._head)))]
        if index < 0:
            index += len(self._head)
        if not 0 <= index < len(self._head):
            raise IndexError("event index out of range")
        return self._at(index)

    def __eq__(self, other):
        if isinstance(other, PackedEvents):
            return (self._head == other._head and self._value == other._value
                    and self._odd == other._odd)
        if isinstance(other, (list, tuple)):
            return len(self) == len(other) and all(a == b for a, b in zip(self, other))
        return NotImplemented

    __hash__ = None

    def __repr__(self) -> str:
        return repr(list(self))

    __str__ = __repr__


class Machine:
    _bridge = None          # (thunk start, end, state start, end) once the recovered symbol table is known
    _bridge_clean = False
    bridge_entries = 0
    _bridge_last: dict = {}
    _bridge_entry_value = 0
    _bridge_restore = 0
    _bridge_targets = None

    def __init__(self, original: image.Image, recovered: image.Image | None = None,
                 watch: tuple[int, int] | None = None, escape: bool = False,
                 arena_size: int = ARENA_SIZE, symbols: dict[str, int] | None = None,
                 bridge_targets: frozenset[int] | None = None):
        self.arena_size = arena_capacity(arena_size)
        self.uc = uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
        self.pristine: dict[int, bytes] = {}
        self._original_pages: set[int] = set()
        self._common_pages: set[int] = set()
        self.find_patterns: dict[int, bytes] = {}  # FindFirstFileA handle -> search pattern (reset per run)
        self.time_outputs = False  # set per run from the case (ADR 0023)
        self._recovered_pages: dict[int, dict] = {}
        # Real PE protections: a store into .text/.rdata faults, as it would in the process.
        self._map(original.base, original.headers, perms=unicorn.UC_PROT_READ, origin='original')
        for s in original.sections:
            self._map(s.va, s.raw, s.virtual_size, _perms(s), origin='original')
        self.recovered = recovered
        self._executable = tuple((s.va, s.end) for s in original.sections if s.executable)
        # Page spans of writable original sections: the only already-mapped memory
        # a captured input page may overwrite.
        self._writable_image = tuple(_span(s.va, s.va + s.virtual_size)
                                     for s in original.sections if s.writable)
        self._case_pages: list[int] = []
        self._iat: dict[int, bytes] = {}
        # Recorder only (cmre/capture.py): supplies an absent page from the live
        # original process on an unmapped data access. Never set by a differential test.
        self.pager = None
        self.paged: dict[int, bytes] = {}
        self._indirect: dict = {}
        if recovered:
            for s in recovered.sections:
                self._map(s.va, s.raw, s.virtual_size, _perms(s),
                          origin='recovered-pe', section_name=s.name)
        for base, size in ((STACK, STACK_SIZE), (ARENA, self.arena_size), (TEB, PAGE), (GDT, PAGE)):
            self._map(base, bytes(size), size, unicorn.UC_PROT_READ | unicorn.UC_PROT_WRITE)
        for base, size in ((TRAP, TRAP_SIZE), (STOP, PAGE)):
            self._map(base, bytes(size), size, unicorn.UC_PROT_ALL)
        # Imports: each IAT slot points at its own stub (see imports.py; test scaffolding).
        self.trap_names = {}
        for i, (slot, name) in enumerate(sorted(original.imports.items())):
            trap = TRAP + 4 * i
            self.trap_names[trap] = name
            self._iat[slot] = struct.pack("<I", trap)
            self._poke(slot, struct.pack("<I", trap))
            self._poke(trap, imports.stub_code(name))
        # TEB: end-of-chain SEH, stack limits, self pointer; FS via a GDT descriptor.
        teb = struct.pack("<IIII", 0xFFFFFFFF, STACK + STACK_SIZE, STACK, 0) + bytes(8) + struct.pack("<I", TEB)
        self._poke(TEB, teb)
        gdt = bytes(8) + self._desc(0, 0xFFFFF, 0x9A, 0xC) + self._desc(0, 0xFFFFF, 0x92, 0xC) + self._desc(TEB, 0xFFF, 0x92, 0x4)
        self._poke(GDT, gdt)
        uc.reg_write(R.UC_X86_REG_GDTR, (0, GDT, len(gdt) - 1, 0))
        # Once a GDT is loaded every selector must name a flat ring-0 descriptor,
        # otherwise stack and data accesses through null selectors fault.
        uc.reg_write(R.UC_X86_REG_CS, 1 << 3)
        for seg in (R.UC_X86_REG_SS, R.UC_X86_REG_DS, R.UC_X86_REG_ES, R.UC_X86_REG_GS):
            uc.reg_write(seg, 2 << 3)
        uc.reg_write(R.UC_X86_REG_FS, 3 << 3)
        self.dirty: set[int] = set()
        self.written: set[int] = set()
        self.initial: dict[int, bytes] = {}
        self.case_arena = b""
        self.events = PackedEvents()
        self.fault = None
        self.stop_reason = None
        self.covered: set[int] = set()
        self.pending: int | None = None
        # Record which instruction made each read (input discovery only; it costs a register read).
        self.attribute_reads = False
        self.read_sites: dict[int, int] = {}
        # Record stack reads that lie wholly below the live ESP (the original side of a
        # C comparison only; it costs a register read per stack read).
        self.track_dead_stack_reads = False
        self.dead_stack_reads: list[tuple[int, int, int]] = []
        # Stale-stack recording and replay (C tier, mismatching cases only; difftest).
        # Readers in `stale_exclude` ranges (the function under test, stack probes) and
        # code outside the original image are never recorded or replayed.
        self.track_stale_reads = False
        self.stale_replay: list | None = None
        self.stale_exclude: tuple = ()
        self._stale = None
        self._host_writing = False
        # The public binding allocates both a ctypes buffer and a bytearray per
        # read. Reuse only host scratch; each hook still reads guest memory at
        # the same point and appends its own immutable integer observation.
        self._read_buffers = {}
        for size, word in ((1, ctypes.c_uint8), (2, ctypes.c_uint16),
                           (4, ctypes.c_uint32), (8, ctypes.c_uint64)):
            buffer = ctypes.create_string_buffer(size)
            self._read_buffers[size] = buffer, word.__ctype_le__.from_buffer(buffer)
        uc.hook_add(unicorn.UC_HOOK_MEM_READ | unicorn.UC_HOOK_MEM_WRITE, self._access)
        uc.hook_add(unicorn.UC_HOOK_MEM_INVALID, self._invalid)
        self.return_runtime = None
        self.jump_runtime = None
        self.x87_runtime = None
        if recovered and recovered.return_bindings:
            self.return_runtime = return_transport.Runtime(uc, recovered.return_bindings)
        # Existing C-only machines retain Unicorn's native arrival budget. A
        # lifted CALL executes at its original address, so its VM redirects
        # must not consume the original-instruction budget.
        self.logical_budget = bool(recovered and any(
            binding.kind == 'lifted-direct' for binding in recovered.return_bindings))
        self._budget_limit = self._budget_steps = 0
        self._budget_exhausted = False
        if recovered and recovered.jump_bindings:
            self.jump_runtime = jump_transport.Runtime(uc, recovered.jump_bindings)
            # A pending indexed JMP must be checked before import scaffolding.
            uc.hook_add(unicorn.UC_HOOK_CODE, self._transport)
        if recovered and recovered.x87_bindings:
            self.x87_runtime = x87_transport.Runtime(uc, recovered.x87_bindings)
            if not self.jump_runtime:
                uc.hook_add(unicorn.UC_HOOK_CODE, self._transport)
        if self.logical_budget:
            if not self.jump_runtime and not self.x87_runtime:
                uc.hook_add(unicorn.UC_HOOK_CODE, self._transport)
            uc.hook_add(unicorn.UC_HOOK_CODE, self._charge_instruction)
        uc.hook_add(unicorn.UC_HOOK_CODE, self._trap, begin=TRAP, end=TRAP + TRAP_SIZE - 1)
        if self.return_runtime and not self.jump_runtime and not self.x87_runtime and not self.logical_budget:
            # Preserve the existing no-indexed-binding hook ordering.
            uc.hook_add(unicorn.UC_HOOK_CODE, self._transport)
        if watch:
            uc.hook_add(unicorn.UC_HOOK_CODE, self._escape if escape else self._cover, begin=watch[0], end=watch[1] - 1)
        # GPR writes alone leave Unicorn's hidden exception state behind.
        # Restore the initialized CPU (including segments) before every case.
        # Unicorn's reset can leave its internal x87 precision inconsistent
        # with the visible control word. Reapply that exact word through the
        # public setter before saving it; do not choose a different default.
        uc.reg_write(R.UC_X86_REG_FPCW, uc.reg_read(R.UC_X86_REG_FPCW))
        self._pristine_cpu = uc.context_save()
        # The register-exact bridge (ADR 0030): checked while the recovered image runs. Without the symbol table, or
        # without the reviewed thunk bytes and a state object that pass the same tests as AddressMap, nothing is verified.
        self._bridge = None
        self._bridge_clean = False
        self.bridge_entries = 0
        self._bridge_targets = bridge_targets      # None: the inventory's function entries (the original image's)
        self._prev_block, self._bridge_returns, self._bridge_last = None, [], {}
        if recovered is not None and symbols:
            extent, state = thunk_extent(symbols, recovered.text), thunk_state(symbols)
            if extent is not None and state is not None and thunk_fields_name_state(state[0], recovered.text, extent):
                self._bridge = (extent[0], extent[1], state[0], state[1])
                uc.hook_add(unicorn.UC_HOOK_BLOCK, self._bridge_block)

    def _bridge_violation(self, uc, why: str):
        self._bridge_clean = False
        self.stop_reason = ("error", "bridge thunk " + why, uc.reg_read(R.UC_X86_REG_EIP))
        uc.emu_stop()

    def _bridge_block(self, uc, address, size, _):
        """Call provenance, from execution. The thunk's bytes are reached only (1) at the entry, from a block ending
        in a direct `call rel32` to it; (2) by flow inside the extent; (3) at the return site, from a block ending in
        `ret`, when the top pending-call token is that site and ESP is exactly what the callee's `ret` leaves (the
        token's slot + 4, plus the `ret imm16` bytes). A pending-call token is pushed when the thunk's own `call`
        has executed: (site, the stack slot holding the return address)."""
        start, end = self._bridge[0], self._bridge[1]
        site = start + THUNK_RETURN_SITE
        prev, self._prev_block = self._prev_block, (address, size)
        from_call = prev is not None and prev[0] < end and prev[0] + prev[1] == site     # the thunk's own call just ran
        if from_call:
            if start <= address < end:
                return self._bridge_violation(uc, "calls into itself")
            esp = uc.reg_read(R.UC_X86_REG_ESP)
            try:
                pushed = struct.unpack("<I", bytes(uc.mem_read(esp, 4)))[0]
            except unicorn.UcError:
                pushed = None
            if pushed != site:
                return self._bridge_violation(uc, "call left a different return address")
            if not self._is_original_entry(address):
                return self._bridge_violation(uc, "calls a target that is not an original function entry")
            self._bridge_returns.append((site, esp, self._bridge_entry_value))
            return
        if not (start <= address < end):
            if address < end and address + size > start:
                self._bridge_violation(uc, "reached by falling through from other code")
            return
        if prev is None or not (prev[0] < end and prev[0] + prev[1] > start):      # arrival from outside the thunk
            if address == start:
                self.bridge_entries += 1
                if not self._direct_call_before(uc, prev, start):
                    return self._bridge_violation(uc, "entered other than by a direct call")
                try:
                    self._bridge_entry_value = struct.unpack("<I", bytes(uc.mem_read(self._bridge[2], 4)))[0]
                except unicorn.UcError:
                    return self._bridge_violation(uc, "state object unreadable at entry")
            elif address == site and self._returned_to(uc, prev, site):
                self._bridge_restore = self._bridge_returns.pop()[2]
            else:
                return self._bridge_violation(uc, "entered other than at its entry or by its callee's return")
            return
        # Flow inside the extent: a block may start only where the previous block's end leads to it, sequentially or by
        # the taken edge of a conditional jump. The closing `jmp *%ecx` (or any other jump) landing inside is an error.
        if address != prev[0] + prev[1]:
            last = self._last_instruction(uc, prev)
            if not (last is not None and last.mnemonic.startswith("j") and last.mnemonic != "jmp"
                    and len(last.operands) == 1 and last.operands[0].type == capstone.x86.X86_OP_IMM
                    and last.operands[0].imm & 0xFFFFFFFF == address):
                self._bridge_violation(uc, "flow left the thunk's own edges")

    def _is_original_entry(self, address: int) -> bool:
        """The thunk's callee must be a function entry of the original image (the inventory), never recovered text."""
        if self._bridge_targets is None:
            try:
                from . import inventory
                self._bridge_targets = frozenset(inventory.load().functions)
            except (SystemExit, OSError, ValueError, KeyError):
                self._bridge_targets = frozenset()
        return address in self._bridge_targets

    def _last_instruction(self, uc, block):
        try:
            code = bytes(uc.mem_read(block[0], block[1]))
        except unicorn.UcError:
            return None
        last = None
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        md.detail = True
        for last in md.disasm(code, block[0]):
            pass
        return last if last is not None and last.address + last.size == block[0] + block[1] else None

    def _returned_to(self, uc, prev, site) -> bool:
        """The previous block ended with `ret` (or `ret imm16`) and left ESP where the pending call's token says."""
        if prev is None or not self._bridge_returns or self._bridge_returns[-1][0] != site:
            return False
        last = self._last_instruction(uc, prev)
        if last is None or last.mnemonic != "ret":
            return False
        extra = last.operands[0].imm if last.operands else 0
        return uc.reg_read(R.UC_X86_REG_ESP) == self._bridge_returns[-1][1] + 4 + extra

    def _bridge_state_matches(self, uc) -> bool:
        """End-of-run proof that does not depend on every write form raising a memory hook: each byte of the object is
        the value of the thunk's last recorded write to it, or its initial value when the thunk never wrote it."""
        lo, hi = self._bridge[2], self._bridge[3]
        try:
            final = bytes(uc.mem_read(lo, hi - lo))
            for k, address in enumerate(range(lo, hi)):
                page = address & ~(PAGE - 1)
                expected = self._bridge_last.get(address, self._initial_page(page)[address - page])
                if final[k] != expected:
                    return False
        except (unicorn.UcError, KeyError):
            return False
        return True

    def _direct_call_before(self, uc, prev, entry) -> bool:
        """True when the previous executed block lies in the recovered text and ends in a `call rel32` to `entry`
        whose return address is the dword on top of the stack."""
        text = self.recovered.text
        if prev is None or not (text.va <= prev[0] and prev[0] + prev[1] <= text.end):
            return False
        try:
            ret = struct.unpack("<I", bytes(uc.mem_read(uc.reg_read(R.UC_X86_REG_ESP), 4)))[0]
            code = bytes(uc.mem_read(prev[0], prev[1]))
        except unicorn.UcError:
            return False
        if prev[0] + prev[1] != ret:
            return False
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        md.detail = True
        last = None
        for last in md.disasm(code, prev[0]):
            pass
        return (last is not None and last.address == ret - 5 and last.mnemonic == "call" and last.size == 5
                and code[last.address - prev[0]] == 0xE8 and len(last.operands) == 1
                and last.operands[0].type == capstone.x86.X86_OP_IMM
                and last.operands[0].imm & 0xFFFFFFFF == entry)

    def stop_indirect(self, sites: dict, entries: frozenset[int], local: tuple[tuple[int, int], ...],
                      words: int) -> None:
        """Stop before an indirect CALL/JMP at one of `sites` (va -> listing shape or None) when its
        target is not a function entry in `entries`, an import, or code in a `local` range.

        Semantic profile only (ADR 0002): an interior original target runs on registers the
        compiler chose, and a target that is not code ends in a fetch fault that hides the
        arguments. The stop records the target, the site, ECX and `words` argument dwords."""
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        md.detail = True
        self._entries, self._local, self._words = entries, local, words
        for site, shape in sorted(sites.items()):
            ins = next(md.disasm(bytes(self.uc.mem_read(site, 16)), site), None)
            if ins is not None and site not in self._indirect:
                self._indirect[site] = (ins, shape)
                self.uc.hook_add(unicorn.UC_HOOK_CODE, self._indirect_call, begin=site, end=site)

    def _slot_target(self, uc, ins) -> int | None:
        """The transfer target, or None when reading it faults (the instruction then faults itself)."""
        def reg(r):
            return uc.reg_read(getattr(R, f"UC_X86_REG_{ins.reg_name(r).upper()}"))
        op = ins.operands[0]
        if op.type == X.X86_OP_REG:
            return reg(op.reg)
        if op.mem.segment != X.X86_REG_INVALID:
            return None
        address = op.mem.disp + (reg(op.mem.base) if op.mem.base else 0)
        address += reg(op.mem.index) * op.mem.scale if op.mem.index else 0
        try:
            return struct.unpack("<I", uc.mem_read(address & 0xFFFFFFFF, 4))[0]
        except unicorn.UcError:
            return None

    def _indirect_call(self, uc, address, size, _):
        if self.stop_reason is not None or address not in self._indirect:
            return
        ins, shape = self._indirect[address]
        target = self._slot_target(uc, ins)
        if (target is None or target in self._entries or TRAP <= target < TRAP + TRAP_SIZE
                or any(lo <= target < hi for lo, hi in self._local)):
            return
        # A JMP leaves the caller's return address on top; its arguments sit above it.
        esp = uc.reg_read(R.UC_X86_REG_ESP) + (4 if ins.mnemonic == "jmp" else 0)
        words = []
        for i in range(self._words):
            try:
                words.append(struct.unpack("<I", uc.mem_read(esp + 4 * i, 4))[0])
            except unicorn.UcError:
                words.append(None)
        outcome = "interior" if any(lo <= target < hi for lo, hi in self._executable) else "bad-target"
        self.stop_reason = (outcome, target, address, uc.reg_read(R.UC_X86_REG_ECX), tuple(words), shape)
        uc.emu_stop()

    @staticmethod
    def _desc(base, limit, access, flags):
        return struct.pack("<HHBBBB", limit & 0xFFFF, base & 0xFFFF, (base >> 16) & 0xFF, access,
                           ((limit >> 16) & 0xF) | (flags << 4), (base >> 24) & 0xFF)

    def _map(self, va: int, data: bytes, size: int | None = None, perms: int = unicorn.UC_PROT_ALL,
             *, origin: str = 'common', section_name: str | None = None) -> None:
        lo, length = _align(va, va + (size if size is not None else len(data)))
        self.uc.mem_map(lo, length, perms)
        self.uc.mem_write(va, data)
        for p in range(lo, lo + length, PAGE):
            self.pristine[p] = None  # filled lazily after all pokes
            if origin == 'original':
                self._original_pages.add(p)
            elif origin == 'recovered-pe':
                self._recovered_pages[p] = {
                    'page': p, 'origin': origin, 'mapped_start': lo, 'mapped_end': lo + length,
                    'section_start': va, 'section_end': va + (size if size is not None else len(data)),
                    'initial_perms': perms, 'recovered_sections': [{
                        'name': section_name, 'va': va,
                        'end': va + (size if size is not None else len(data)),
                        'writable': bool(perms & unicorn.UC_PROT_WRITE),
                    }],
                }
            else:
                self._common_pages.add(p)
        self._pristine_ready = False

    def _fault_mapping_proof(self, access: int, address: int, size: int) -> dict | None:
        """Prove a candidate relation for added read-only PE mapping pages.

        This does not repair execution. The native write still faults, with its
        original registers, events, bytes and access class. A paired comparison
        must separately establish whether its raw data address was identical
        on the original; a truly relocated code pointer must remain protected.
        """
        if (access != unicorn.UC_MEM_WRITE_PROT or type(address) is not int
                or type(size) is not int or not 0 <= address < 1 << 32
                or size <= 0 or address + size > 1 << 32):
            return None
        regions = tuple(self.uc.mem_regions())
        pages = []
        first_page = address & ~(PAGE - 1)
        last_page = (address + size - 1) & ~(PAGE - 1)
        for page in range(first_page, last_page + PAGE, PAGE):
            source = self._recovered_pages.get(page)
            if (source is None or page in self._original_pages or page in self._common_pages
                    or not source['initial_perms'] & unicorn.UC_PROT_READ
                    or source['initial_perms'] & unicorn.UC_PROT_WRITE):
                return None
            current = next((perms for lo, hi, perms in regions
                            if lo <= page and page + PAGE - 1 <= hi), None)
            if (current is None or not current & unicorn.UC_PROT_READ
                    or current & unicorn.UC_PROT_WRITE):
                return None
            pages.append({**source, 'current_perms': current,
                          'original_mapped': False, 'common_mapped': False,
                          'recovered_sections': [dict(section) for section in source['recovered_sections']]})
        return {'schema': 'cmre-fault-mapping/1', 'raw_access': int(access),
                'projected_access': unicorn.UC_MEM_WRITE_UNMAPPED,
                'relation': 'candidate-original-unmapped-write', 'applied': False,
                'address': address, 'size': size, 'original_mapping': 'unmapped', 'pages': pages}

    def _poke(self, va: int, data: bytes) -> None:
        self.uc.mem_write(va, data)

    def _snapshot(self) -> None:
        for p in self.pristine:
            self.pristine[p] = bytes(self.uc.mem_read(p, PAGE))
        self._pristine_ready = True

    # hooks -----------------------------------------------------------------
    def _read_value(self, address: int, size: int) -> int:
        storage = self._read_buffers.get(size)
        if storage is None:
            return int.from_bytes(self.uc.mem_read(address, size), "little")
        buffer, word = storage
        # Same native call and UcError as Unicorn 2.x's public mem_read. Do not
        # use the buffer after an error, since a read may have filled only part.
        status = uclib.uc_mem_read(self.uc._uch, address, buffer, size)
        if status != unicorn.UC_ERR_OK:
            raise unicorn.UcError(status, address, size)
        return word.value

    def _access(self, uc, access, address, size, value, _):
        if access == unicorn.UC_MEM_WRITE:
            bridge = self._bridge
            if bridge is not None and self._bridge_clean and address < bridge[3] and address + size > bridge[2]:
                if not bridge[0] <= uc.reg_read(R.UC_X86_REG_EIP) < bridge[1]:
                    self._bridge_clean = False  # a write to the state object from outside the thunk's code
                else:
                    if (address == bridge[2] and size == 4 and uc.reg_read(R.UC_X86_REG_EIP) == bridge[0] + THUNK_RESTORE_WRITE
                            and value & 0xFFFFFFFF != self._bridge_restore):
                        self._bridge_violation(uc, "restored a record other than the one it saved at entry")
                    for k in range(size):       # the thunk's own bytes: the value the end-of-run check expects
                        if bridge[2] <= address + k < bridge[3]:
                            self._bridge_last[address + k] = (value >> (8 * k)) & 0xFF
            # The hook also fires for writes that then fault; only mapped pages are dirty.
            page, last = address & ~(PAGE - 1), (address + size - 1) & ~(PAGE - 1)
            if page in self.pristine:
                self.dirty.add(page)
                self.written.add(page)
            if last != page and last in self.pristine:
                self.dirty.add(last)
                self.written.add(last)
            if self._stale is not None:
                eip = uc.reg_read(R.UC_X86_REG_EIP)
                self._stale.wrote(eip, address, size, value, self._host_writing,
                                  None if self._host_writing else _pushed_callee_saved_register(uc, eip))
            value &= (1 << (8 * size)) - 1
            events = self.events
            if 0 <= address < 0x100000000 and 0 <= size <= 8:
                # PackedEvents.add's packed branch, without the call: the masked value fits 64 bits.
                events._head.append(address | size << 32 | 1 << 40)
                events._value.append(value)
            else:
                events.add(1, address, size, value)
        else:
            if self._stale is not None:
                self._stale.read(uc, address, size)
            observed = self._read_value(address, size)
            if self.attribute_reads:
                self.read_sites[len(self.events)] = uc.reg_read(R.UC_X86_REG_EIP)
            if (self.track_dead_stack_reads and STACK <= address < STACK + STACK_SIZE
                    and address + size <= uc.reg_read(R.UC_X86_REG_ESP)):
                self.dead_stack_reads.append((len(self.events), address, uc.reg_read(R.UC_X86_REG_EIP)))
            self.events.add(0, address, size, observed)
            if self.jump_runtime:
                self.jump_runtime.observe_read(address, size, observed)

    def _invalid(self, uc, access, address, size, value, _):
        if self.pager is not None and access in (unicorn.UC_MEM_READ_UNMAPPED, unicorn.UC_MEM_WRITE_UNMAPPED):
            wanted = {}
            for page in range(address & ~(PAGE - 1), ((address + max(size, 1) - 1) & ~(PAGE - 1)) + PAGE, PAGE):
                if page in self.pristine:
                    continue
                blob = self.pager(page)
                if blob is None:
                    wanted = None
                    break
                wanted[page] = bytes(blob)
            if wanted:
                for page, blob in wanted.items():
                    self._case_page(page, blob)
                    self.paged[page] = blob
                return True
        self.fault = (int(access), address, size)
        return False

    def _case_page(self, page: int, blob: bytes) -> None:
        """Map one captured input page for the current case; reset() removes it.

        A page may lie outside every mapping or inside a writable original
        section. Import slots keep their test stubs. Anything else is refused:
        captured bytes never replace code, read-only data or harness memory.
        """
        if type(page) is not int or page % PAGE or not 0 <= page < 1 << 32 or len(blob) != PAGE:
            raise ValueError("case pages are whole 4 KiB pages at page-aligned addresses")
        if page in self.pristine:
            if page in self._case_pages or not any(lo <= page < hi for lo, hi in self._writable_image):
                raise ValueError(f"case page {page:#010x} overlaps harness, read-only or repeated memory")
            self.uc.mem_write(page, bytes(blob))
            for slot, stub in self._iat.items():
                if page <= slot < page + PAGE:
                    self.uc.mem_write(slot, stub)
            self.dirty.add(page)
            return
        self.uc.mem_map(page, PAGE, unicorn.UC_PROT_READ | unicorn.UC_PROT_WRITE)
        self.uc.mem_write(page, bytes(blob))
        self.pristine[page] = bytes(blob)
        self._case_pages.append(page)

    def _controlled_path(self, address: int) -> bytes | None:
        """NUL-terminated guest bytes up to the longest controlled path; None if unreadable."""
        controlled = self.controlled_files
        if controlled is None or not controlled.max_path:
            return None
        raw = bytearray()
        for offset in range(controlled.max_path + 1):
            try:
                byte = bytes(self.uc.mem_read(address + offset, 1))
            except unicorn.UcError:
                return None
            if byte == b"\0":
                return bytes(raw)
            raw += byte
        return None

    def _controlled_output_allowed(self, address: int, size: int) -> bool:
        """A controlled output byte range wholly inside arena, stack or writable image pages."""
        if size == 0:
            return True
        end = address + size
        if end > 1 << 32:
            return False
        if ARENA <= address and end <= ARENA + self.arena_size:
            return True
        if STACK <= address and end <= STACK + STACK_SIZE:
            return True
        return any(lo <= address and end <= hi for lo, hi in self._writable_image)

    def _controlled_heap_call(self, name: str, args: tuple):
        """(result, writes) for a controlled heap operation, or None when uncontrolled."""
        controlled = self.controlled_heap
        if (controlled is None or name not in ("KERNEL32.dll!HeapAlloc", "KERNEL32.dll!HeapFree",
                                               "KERNEL32.dll!HeapReAlloc", "KERNEL32.dll!HeapSize")
                or not controlled.controls(args[0])):
            return None
        if name == "KERNEL32.dll!HeapAlloc":
            def read(address, size):
                try:
                    return bytes(self.uc.mem_read(address, size))
                except unicorn.UcError:
                    return None
            return controlled.alloc(args[1], args[2], read), []
        if name == "KERNEL32.dll!HeapFree":
            return controlled.free(args[1], args[2]), []
        raise imports.ControlledHeapError(f"{name.split('!', 1)[1]} on a controlled heap is unsupported")

    def _controlled_call(self, name: str, args: tuple):
        """(result, writes) for a controlled file operation, or None when uncontrolled.

        The only filesystem facts are the fixture's exact paths, declared handles,
        logical sizes and sparse bytes. Write-like operations are outside that
        contract and fail the case instead of inventing filesystem behavior.
        """
        heap = self._controlled_heap_call(name, args)
        if heap is not None:
            return heap
        controlled = self.controlled_files
        if controlled is None:
            return None
        if name == "KERNEL32.dll!CreateFileA":
            path = self._controlled_path(args[0])
            if path is None:
                return None
            entry = controlled.open(path)
            return None if entry is None else (entry["handle"], [])

        handle_names = {
            "KERNEL32.dll!ReadFile", "KERNEL32.dll!WriteFile", "KERNEL32.dll!SetFilePointer",
            "KERNEL32.dll!GetFileType", "KERNEL32.dll!CloseHandle",
            "KERNEL32.dll!FlushFileBuffers", "KERNEL32.dll!SetEndOfFile",
        }
        if name not in handle_names:
            return None
        entry = controlled.opened(args[0])
        if entry is None:
            return None
        if name == "KERNEL32.dll!CloseHandle":
            controlled.close(entry)
            return 1, []
        if name == "KERNEL32.dll!GetFileType":
            return 1, []  # FILE_TYPE_DISK
        if name in ("KERNEL32.dll!WriteFile", "KERNEL32.dll!FlushFileBuffers", "KERNEL32.dll!SetEndOfFile"):
            raise imports.ControlledFileError("write operations on controlled file inputs are unsupported")
        if name == "KERNEL32.dll!SetFilePointer":
            return controlled.seek(entry, args[1], args[2], args[3]), []

        buffer, requested, count_ptr, overlapped = args[1], args[2], args[3], args[4]
        if overlapped:
            raise imports.ControlledFileError("overlapped controlled file input is unsupported")
        if count_ptr == 0:
            raise imports.ControlledFileError("a null byte-count output is unsupported")
        count = controlled.read_count(entry, requested)
        if count and count_ptr < buffer + count and buffer < count_ptr + 4:
            raise imports.ControlledFileError("controlled file output ranges overlap")
        if not self._controlled_output_allowed(count_ptr, 4):
            raise imports.ControlledFileError("output range is outside writable test memory")
        if count and not self._controlled_output_allowed(buffer, count):
            raise imports.ControlledFileError("output range is outside writable test memory")
        data = controlled.read(entry, requested)
        writes = [(count_ptr, count.to_bytes(4, "little"))]
        if count:
            writes.append((buffer, data))
        return 1, writes

    def _trap(self, uc, address, size, _):
        bridge = self._bridge
        if bridge is None:
            return self._import(uc, address, size, _)
        before = bytes(uc.mem_read(bridge[2], bridge[3] - bridge[2]))
        self._import(uc, address, size, _)
        if bytes(uc.mem_read(bridge[2], bridge[3] - bridge[2])) != before:
            self._bridge_clean = False  # an import wrote the state object from the host side

    def _import(self, uc, address, size, _):
        if self.x87_runtime and (self.x87_runtime.rejection
                                 or (self.return_runtime and self.return_runtime.rejection)):
            return
        if self.jump_runtime and (self.jump_runtime.rejection
                                  or (self.return_runtime and self.return_runtime.rejection)):
            return
        name = self.trap_names.get(address)
        if name is None or name in imports.TERMINAL:
            if name in imports.PROCESS_EXIT:
                # The exit status is observable (ADR 0014): record the call before the case ends.
                n = imports.STDCALL_ARGS[name]
                esp = uc.reg_read(R.UC_X86_REG_ESP)
                self.events.append(("c", name, n, struct.unpack(f"<{n}I", uc.mem_read(esp + 4, 4 * n))))
            if self.transcript is not None:
                self.stop_reason = ('error', 'import transcript',
                                    'unexpected terminal or unknown import: ' + (name or hex(address)),
                                    uc.reg_read(R.UC_X86_REG_EIP))
            else:
                self.stop_reason = ("import", name or hex(address))
            uc.emu_stop()
            return
        n = imports.STDCALL_ARGS[name]
        esp = uc.reg_read(R.UC_X86_REG_ESP)
        args = struct.unpack(f"<{n}I", uc.mem_read(esp + 4, 4 * n)) if n else ()
        self.events.append(("c", name, n, args))
        try:
            controlled = self._controlled_call(name, args)
        except imports.ControlledHeapError as exc:
            self.stop_reason = ('error', f'controlled heap input: {exc}', uc.reg_read(R.UC_X86_REG_EIP))
            uc.emu_stop()
            return
        except imports.ControlledFileError as exc:
            self.stop_reason = ('error', f'controlled file input: {exc}', uc.reg_read(R.UC_X86_REG_EIP))
            uc.emu_stop()
            return
        if controlled is not None:
            value, writes = controlled
            for output, blob in writes:
                self._transcript_write(output, blob)
        elif self.transcript is None:
            value = imports.result(self.import_seed, self.import_count, ARENA, ARENA_SIZE)
            self._stub_outputs(name, args, value)
        else:
            try:
                value = self.transcript.call(name, args, self._transcript_write)
            except ValueError as exc:
                self.stop_reason = ('error', 'import transcript', str(exc), uc.reg_read(R.UC_X86_REG_EIP))
                uc.emu_stop()
                return
        uc.reg_write(R.UC_X86_REG_EAX, value)
        self.import_count += 1

    def _stub_outputs(self, name, args, value):
        """Write the documented out-parameters of a successful file-search/file-time stub."""
        def read(address, size):
            try:
                return bytes(self.uc.mem_read(address, size))
            except unicorn.UcError:
                return None
        for address, blob in imports.outputs(name, args, value, self.import_seed, self.import_count, read,
                                             self.find_patterns, time_outputs=getattr(self, 'time_outputs', False) is True):
            try:
                self._transcript_write(address, blob)
            except unicorn.UcError:
                pass

    def _transcript_write(self, address, blob):
        # Host writes do not trigger Unicorn memory hooks. Retain final-memory
        # comparison and the same ordered write observations as guest writes.
        self.uc.mem_write(address, blob)
        self._host_writing = True
        try:
            for offset, value in enumerate(blob):
                self._access(self.uc, unicorn.UC_MEM_WRITE, address + offset, 1, value, None)
        finally:
            self._host_writing = False

    def _cover(self, uc, address, size, _):
        # An instruction counts as covered once the next watched one starts, or the
        # run ends without faulting on it (see run()).
        if self.pending is not None:
            self.covered.add(self.pending)
        self.pending = address

    def _escape(self, uc, address, size, _):
        if self.x87_runtime and (self.x87_runtime.redirected(address)
                                 or self.x87_runtime.admitted(address)):
            return
        if self.jump_runtime and self.jump_runtime.redirected(address):
            return
        if self.return_runtime and (self.return_runtime.redirected(address)
                                    or self.return_runtime.admitted(address)):
            return
        self.stop_reason = ("escape", address)
        uc.emu_stop()

    def _transport(self, uc, address, size, _):
        if self.logical_budget and self._budget_steps >= self._budget_limit:
            # Stop at the native successor before a continuation dispatch,
            # escape/import hook or other protocol can observe a new arrival.
            self._budget_exhausted = True
            uc.emu_stop()
            return
        # A pending original instruction owns exactly its arrival and successor.
        # An idle CALL/JMP runtime is compatible; overlapping pending transfers
        # are rejected before either protocol can consume the other's arrival.
        if self.x87_runtime and self.x87_runtime.pending:
            if ((self.jump_runtime and self.jump_runtime.pending)
                    or (self.return_runtime and self.return_runtime.pending)):
                self.x87_runtime.reject('overlapping pending CALL/JMP and x87 transfers')
                self.stop_reason = ('escape', address)
                uc.emu_stop()
                return
            if not self.x87_runtime.step(address, size):
                self.stop_reason = ('escape', address)
                uc.emu_stop()
            return
        if self.jump_runtime:
            if not self.jump_runtime.step(address, size):
                self.stop_reason = ('escape', address)
                uc.emu_stop()
                return
            if self.jump_runtime.redirected(address):
                return
        if self.return_runtime and not self.return_runtime.step(address, size):
            self.stop_reason = ('escape', address)
            uc.emu_stop()
            return
        if self.x87_runtime:
            if self.return_runtime and (self.return_runtime.redirected(address)
                                        or self.return_runtime.admitted(address)):
                return
            if (address in self.x87_runtime.compiled
                    and ((self.jump_runtime and self.jump_runtime.pending)
                         or (self.return_runtime and self.return_runtime.pending))):
                self.x87_runtime.reject('overlapping pending CALL/JMP and x87 transfers')
                self.stop_reason = ('escape', address)
                uc.emu_stop()
                return
            if not self.x87_runtime.step(address, size):
                self.stop_reason = ('escape', address)
                uc.emu_stop()

    def _charge_instruction(self, uc, address, size, _):
        if self._budget_exhausted or self.stop_reason is not None:
            return
        if any(runtime and runtime.redirected(address) for runtime in (
                self.return_runtime, self.jump_runtime, self.x87_runtime)):
            return
        self._budget_steps += 1

    def _initial_page(self, p: int) -> bytes:
        if ARENA <= p < ARENA + self.arena_size:
            return self.case_arena[p - ARENA : p - ARENA + PAGE]
        return self.initial.get(p, self.pristine[p])

    # execution -------------------------------------------------------------
    def reset(self) -> None:
        self.uc.context_restore(self._pristine_cpu)
        if not self._pristine_ready:
            self._snapshot()
        for p in self._case_pages:
            self.uc.mem_unmap(p, PAGE)
            del self.pristine[p]
            self.dirty.discard(p)
        self._case_pages = []
        self.paged = {}
        for p in self.dirty:
            self.uc.mem_write(p, self.pristine[p])
        self.dirty = set()

    def run(self, entry: int, case: Case, budget: int) -> Result:
        if self.x87_runtime:
            self.x87_runtime.reset()
        if self.jump_runtime:
            self.jump_runtime.reset()
        if self.return_runtime:
            self.return_runtime.reset()
        if len(case.arena) != self.arena_size:
            raise ValueError("case arena length differs from machine arena capacity")
        if case.import_transcript is not None and case.file_inputs is not None:
            raise ValueError("file_inputs cannot be combined with import_transcript")
        if case.import_transcript is not None and case.heap_inputs is not None:
            raise ValueError("heap_inputs cannot be combined with import_transcript")
        self.transcript = (imports.Transcript(case.import_transcript, ARENA, self.arena_size)
                           if case.import_transcript is not None else None)
        self.controlled_files = (imports.ControlledFiles(case.file_inputs)
                                 if case.file_inputs is not None else None)
        self.controlled_heap = (imports.ControlledHeap(case.heap_inputs, ARENA, self.arena_size)
                                if case.heap_inputs is not None else None)
        self.reset()
        self._bridge_clean, self.bridge_entries = self._bridge is not None, 0
        self._prev_block, self._bridge_returns, self._bridge_last = None, [], {}
        uc = self.uc
        for page, blob in sorted((case.pages or {}).items()):
            self._case_page(page, blob)
        for va, value in sorted(case.globals.items()):
            uc.mem_write(va, struct.pack("<I", value))
            self.dirty.update({va & ~(PAGE - 1), (va + 3) & ~(PAGE - 1)})
        uc.mem_write(ARENA, case.arena)
        frame = struct.pack("<I", STOP) + b"".join(struct.pack("<I", v & 0xFFFFFFFF) for v in case.stack)
        uc.mem_write(STACK_TOP, frame)
        self.dirty.update({ARENA + o for o in range(0, self.arena_size, PAGE)})
        # Case-seeded content of non-arena input pages (arena pages come from case.arena).
        self.initial = {p: bytes(uc.mem_read(p, PAGE)) for p in self.dirty if not ARENA <= p < ARENA + self.arena_size}
        self.case_arena = case.arena
        self.written = set()
        self.dirty.update({STACK_TOP & ~(PAGE - 1), (STACK_TOP + len(frame)) & ~(PAGE - 1)})
        for name, reg in zip(REG_NAMES, REGS):
            uc.reg_write(reg, case.regs.get(name, 0) & 0xFFFFFFFF)
        uc.reg_write(R.UC_X86_REG_ESP, STACK_TOP)
        if case.fpcw is not None:
            uc.reg_write(R.UC_X86_REG_FPCW, case.fpcw)
        self.events, self.fault, self.stop_reason, self.covered, self.pending = PackedEvents(), None, None, set(), None
        self.read_sites = {}
        self.dead_stack_reads = []
        self.import_seed, self.import_count = case.import_seed, 0
        self.find_patterns = {}  # FindFirstFileA handle -> search pattern, this case only
        self.time_outputs = getattr(case, 'time_outputs', False) is True
        self._budget_limit, self._budget_steps, self._budget_exhausted = budget, 0, False
        stale_hook = None
        if self.track_stale_reads or self.stale_replay is not None:
            self._stale = _StaleStack(self._executable, self.stale_exclude, self.stale_replay)
            stale_hook = uc.hook_add(unicorn.UC_HOOK_CODE, self._stale.step)
        error = None
        try:
            # At most three owned redirect arrivals can surround one executed
            # instruction. Keep a finite native limit as a separate fail-closed
            # guard against a malformed zero-instruction redirect cycle.
            native_limit = max(32, 4 * budget + 16) if self.logical_budget else budget
            uc.emu_start(entry, STOP, count=native_limit)
        except unicorn.UcError as exc:
            error = exc.errno
        stale, self._stale = self._stale, None
        if stale_hook is not None:
            uc.hook_del(stale_hook)
            self.dirty |= stale.touched
        eip = uc.reg_read(R.UC_X86_REG_EIP)
        if self.pending is not None and not ((self.fault is not None or error is not None) and eip == self.pending):
            self.covered.add(self.pending)
        regs = tuple(uc.reg_read(r) for r in REGS)
        fault_mapping = None
        if self.fault is not None:
            fault_mapping = self._fault_mapping_proof(*self.fault)
            outcome, detail = "fault", (self.fault, eip)
        elif self.stop_reason is not None:
            outcome, detail = self.stop_reason[0], tuple(self.stop_reason[1:])
        elif error is not None:
            outcome, detail = "error", (error, eip)
        elif eip == STOP:
            if self.transcript is not None and self.transcript.index != len(self.transcript.steps):
                outcome, detail = 'error', ('import transcript not consumed', eip)
            else:
                outcome, detail = "return", ()
        elif self.logical_budget and not self._budget_exhausted:
            outcome, detail = "error", ('native-step guard exhausted', eip)
        else:
            outcome, detail = "budget", (eip,)
        # STOP is a top-level return only after every owned CALL has unwound.
        # Keep native faults and other stop reasons unchanged.
        if (outcome == 'return' and eip == STOP and self.return_runtime
                and (self.return_runtime.frames or self.return_runtime.pending)):
            outcome, detail = 'escape', (eip,)
        if outcome == 'return' and self.jump_runtime and not self.jump_runtime.completed():
            outcome, detail = 'escape', (eip,)
        if outcome == 'return' and self.x87_runtime and not self.x87_runtime.completed():
            outcome, detail = 'escape', (eip,)
        # Pages whose content changed during the run, relative to the case's initial
        # memory (a faulted/protected store marks a page but changes nothing).
        memory = {}
        for p in sorted(self.written):
            blob = bytes(uc.mem_read(p, PAGE))
            if blob != self._initial_page(p):
                memory[p] = blob
        if self._bridge is not None and self._bridge_clean and not self._bridge_state_matches(uc):
            self._bridge_clean = False
        return Result(outcome, detail, regs, self.events, memory, self.covered,
                      self.pristine, self.read_sites, fault_mapping, tuple(self.dead_stack_reads),
                      tuple(stale.records) if stale is not None and stale.replay is None else (),
                      stale.replay_state() if stale is not None and stale.replay is not None else None,
                      scratch_verified=self._bridge is not None and self._bridge_clean and outcome != "error")


# cmre_regcall.h: one 12-byte object in its own linkonce section; the symbol counts only when that section starts at it
# and no symbol lies inside its 12 bytes (a source defining a symbol of the same name elsewhere is not the thunk)
REGCALL_STATE, REGCALL_STATE_SIZE, REGCALL_SECTION = "_cm_regcall_cur", 12, ".data$cm_regcall_state"


def thunk_state(symbols: dict[str, int]) -> tuple[int, int] | None:
    """The byte range of the thunk's own 12-byte state object in a built image, or None. It counts only when the
    `.data$cm_regcall_state` section symbol sits at it and no symbol lies inside its 12 bytes."""
    state = symbols.get(REGCALL_STATE)
    if (state is not None and symbols.get(REGCALL_SECTION) == state
            and not any(state < other < state + REGCALL_STATE_SIZE for other in symbols.values())):
        return state, state + REGCALL_STATE_SIZE
    return None


# The reviewed thunk of cmre_regcall.h as the toolchain assembles it: its first byte to the end of its UD2, with the
# eight absolute fields (offset, addend) that name the state object zeroed. test_the_pinned_thunk_is_what_the_header_
# assembles_to regenerates both from the header, so an edit to either side fails there and, at run time, gives no extent.
THUNK_PATTERN = bytes.fromhex(
    "a30000000089d089583089703489783889683c8948248b142489502889602c8b1500000000895040a30000000039e1767039"
    "c8766c89cc8b48048b50088b580c8b70108b78148b68188b00ff1500000000a300000000a10000000089580c894804895008"
    "8970108978148968188b0d00000000890889e18d60209c2b48248948208b58308b70348b78388b683c8b5040891500000000"
    "8b48288b602c83c404ffe10f0b")
THUNK_FIELDS = ((1, 4), (0x21, 0), (0x29, 0), (0x4D, 4), (0x52, 8), (0x57, 0), (0x6F, 8), (0x92, 0))
THUNK_RESTORE_WRITE = 0x90       # `movl %edx, _cm_regcall_cur`: the epilogue writing the previous record back
THUNK_RETURN_SITE = 0x51        # the address after the thunk's `call *_cm_regcall_cur+4`


def thunk_extent(symbols: dict[str, int], text) -> tuple[int, int] | None:
    """The code range of the bridge thunk, or None. `cm_regcall` and `cm_regcall_st0` must name one address, and the
    bytes from there must be exactly THUNK_PATTERN (fields aside) ending in its UD2: the extent is the reviewed
    code, not whatever symbol follows it. Whether the fields name the state object is thunk_fields_name_state."""
    start = symbols.get("_cm_regcall")
    if start is None or symbols.get("_cm_regcall_st0") != start or not text.va <= start:
        return None
    raw = bytes(text.raw[start - text.va:start - text.va + len(THUNK_PATTERN)])
    if len(raw) != len(THUNK_PATTERN):
        return None
    masked = bytearray(raw)
    for offset, _ in THUNK_FIELDS:
        masked[offset:offset + 4] = bytes(4)
    return (start, start + len(raw)) if bytes(masked) == THUNK_PATTERN else None


def thunk_fields_name_state(state: int, text, extent) -> bool:
    """True when every absolute field of the thunk holds the state object's address plus its designed offset."""
    raw = text.raw[extent[0] - text.va:extent[1] - text.va]
    return all(int.from_bytes(raw[o:o + 4], "little") == state + addend for o, addend in THUNK_FIELDS)


class AddressMap:
    """Translate recovered-image addresses/values to original VAs via v_<va> labels."""

    def __init__(self, symbols: dict[str, int], call_returns: dict[int, int], lo: int, hi: int, *, verified_fault_locations=None):
        pairs = sorted((addr, int(n[2:], 16)) for n, addr in symbols.items() if n.startswith("v_"))
        self.addrs = [a for a, _ in pairs]
        self.vas = [v for _, v in pairs]
        self.exact = dict(pairs)
        self.call_returns = call_returns  # compiled return address -> original return VA
        self.lo, self.hi = lo, hi  # recovered code section bounds
        self.verified_fault_locations = verified_fault_locations
        # The register-exact bridge thunk's own state object (ADR 0030): recovered-side scratch, absent from the original.
        state = thunk_state(symbols)
        self.scratch = (state,) if state else ()

    def mask_scratch(self, page: int, blob: bytes, pristine: bytes | None) -> bytes:
        """`blob` with the bytes of the recovered side's own scratch objects reset to their image content."""
        for lo, hi in self.scratch:
            a, b = max(lo, page), min(hi, page + len(blob))
            if a < b:
                blob = blob[:a - page] + (pristine[a - page:b - page] if pristine else bytes(b - a)) + blob[b - page:]
        return blob

    def location(self, addr: int) -> int:
        if not (self.lo <= addr < self.hi):
            return addr
        i = bisect.bisect_right(self.addrs, addr) - 1
        return self.vas[i] + (addr - self.addrs[i]) if i >= 0 else addr

    def fault_location(self, addr: int) -> int:
        if self.verified_fault_locations is None:
            return self.location(addr)
        return self.verified_fault_locations.get(addr, addr)

    def value(self, v: int) -> int:
        if v in self.call_returns:
            return self.call_returns[v]
        return self.exact.get(v, v)
