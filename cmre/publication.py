"""Publication boundary for the fresh GitHub history (issue #22).

The supplied game, original instruction streams, embedded executable bytes and
local analysis stay in the authoritative checkout. Before files are committed or
a commit is pushed, this scanner checks them against the local supplied files:

- original-bytes: THRESHOLD or more consecutive non-text bytes copied from a
  supplied PE image, raw or written as hex text. Other supplied files are
  sampled every COARSE_STRIDE bytes, so their excerpts are reported from
  COARSE_MINIMUM bytes; whole supplied files (asset-copy) are found by hash at
  any size. Runs with fewer than MIN_DISTINCT byte values (padding, small
  integers) are not distinctive.
- original-text: the game's own text. Matches under TEXT_MINIMUM characters are
  coincidental English and identifiers (API, DLL and symbol names) are not
  content; a file may quote briefly, but one quote of TEXT_QUOTE_LIMIT or a
  total of TEXT_FILE_LIMIT characters (a pasted string table) is blocked.
- instruction-listing: LISTING_LINES or more lines pairing an original address (bare or 0x, with : | -> separators)
  with an x86 instruction.
- credential, asset-path (supplied, generated or build paths), binary content,
  and private-history (ancestry shared with the prior local history).
- accepted-mismatch: recovery/c source in the published tree (or staged) whose
  bytes differ from what the local ledger accepted.

`scan --commit` covers every blob reachable from the commit and records a receipt
for its PUBLIC/PRIVATE push destination. A path/hash-specific authored-source
review can resolve only the listing heuristic; payload checks remain active.
The index is built from local files on each run; receipts record its identity.
"""
from __future__ import annotations

import hashlib
import json
import os
import re
import subprocess
from bisect import bisect_left
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor, as_completed
from dataclasses import asdict, dataclass
from datetime import datetime, timezone
from itertools import groupby
from multiprocessing.shared_memory import SharedMemory
from pathlib import Path, PurePosixPath

from . import env
from .guard import PUBLICATION_SCHEMA, PUBLICATION_VISIBILITIES, receipt_allows_push, remote_state

THRESHOLD = 16
STRIDE = 8  # every run of THRESHOLD bytes contains a block starting at a multiple of STRIDE
COARSE_STRIDE = 64
COARSE_MINIMUM = COARSE_STRIDE + STRIDE - 1
MIN_DISTINCT = 4
# Game text: shorter matches are coincidental English; a file may quote a little.
TEXT_MINIMUM = 24
TEXT_QUOTE_LIMIT = 64
TEXT_FILE_LIMIT = 256
LISTING_LINES = 8
# How a scan is spread and searched. None of these changes a finding.
SCAN_WORKERS = 6
PARALLEL_BYTES = 4 << 20  # smaller scans stay in this process
BATCH_BYTES = 1 << 20  # blob bytes handed to a worker at a time
FILTER_BITS = 29  # 64 MiB bit table of block hashes in front of the sorted index
FILTER_SMALL_BITS = 20
HASH_MULTIPLIER = 0x9E3779B97F4A7C15
SCALAR_SLOTS = 16  # more candidate positions than this are extended as arrays
PAIRS = 1 << 21  # (position, indexed block) pairs screened at a time
# A run is at least STRIDE + NEARBY bytes, so the bytes right around a block can rule it out. _words pads by these.
NEARBY = 8
BEFORE, AFTER = NEARBY, STRIDE + NEARBY
RECEIPT_SCHEMA = PUBLICATION_SCHEMA
RECEIPTS = env.ANALYSIS / "cmre/publication"
SUPPLIED = tuple(env.ROOT / "CM0102" / name for name in ("Game", "Original-3.9.60", "InstallMedia"))
# Generated baseline manifests quote public hashes; only whole copies matter.
COPY_ONLY = (env.ROOT / "CM0102/Inspection",)
PRIVATE_REFS = ("refs/private/cm0102-pre-publication",)  # preserved private history; never repoint
# Archives hold compressed copies; their extracted payloads are indexed instead.
CONTAINERS = {".iso", ".zip", ".cab", ".7z"}

ASSET_ROOTS = {"CM0102", "tools"}
LOCAL_RECORDS = ("recovery/ledger/", "recovery/lifted/", "recovery/blocked/", "recovery/hints/",
                 "recovery/coverage-policy/",
                 "recovery/c/tasks/", "local/fixtures/")
ASSET_SUFFIXES = {".exe", ".dll", ".pdb", ".obj", ".o", ".lib", ".iso", ".cab", ".zip", ".7z", ".lng",
                  ".dat", ".hsr", ".his", ".wav", ".pct", ".rgn", ".fnt", ".t2k", ".mbr", ".bin", ".stackdump"}

HEX_TOKEN = re.compile(rb"(?:(?<=0x)|(?<=0X)|(?<=\\x)|(?<![0-9A-Za-z_]))([0-9A-Fa-f]{2,})(?![0-9A-Za-z_])")
HEX_SEPARATOR = re.compile(rb"(?:\s|[,;:'\"+()\[\]{}]|\\[nrt]|0[xX]|\\x)*")
IDENTIFIER = re.compile(rb"[A-Za-z_?@.$][\w.@?$]*")
PRINTABLE = re.compile(rb"[\x20-\x7e\t\r\n]+")
MNEMONIC = (rb"mov[a-z]*|lea|push[a-z]*|pop[a-z]*|call|jmp|j[a-z]{1,3}|ret[nf]?|cmp[a-z]*|test|x?add|sub|adc|sbb"
            rb"|xor|and|or|not|neg|inc|dec|i?mul|i?div|sh[lr]d?|sa[lr]|ro[lr]|rc[lr]|cdq|cwde|leave|nop|int3?"
            rb"|xchg|set[a-z]{1,3}|cmov[a-z]{1,3}|bt[a-z]?|f[a-z]{1,6}|stos[bwd]?|lods[bwd]?|scas[bwd]?|rep[a-z]*")
# Immediate and branch-target operands are claimed only by mnemonics that take them, so prose such
# as "0x401000 and 0x402000" stays prose.
IMMEDIATE = rb"(?:0x[0-9a-f]+|[0-9]+|(?:loc|sub|v)_[0-9a-f]+)(?![0-9a-z_])"
TARGET_MNEMONIC = rb"(?:call|jmp|j[a-z]{1,3}|ret[nf]?|push|int3?)"
OPERAND = rb"(?:%|\[|(?:byte|word|dword|qword|tbyte)\b|e?[a-d]x\b|[a-d][lh]\b|e?[sd]i\b|e?[bs]p\b|st\b|st\(\d\))"
# A label may stand on its own line above its instruction, as in lifted assembly.
# The address may be bare or 0x-prefixed and may be followed by ":", "|" or "->" before the instruction.
_LISTING_ADDRESS = (rb"(?<![\w])(?:v_|loc_|sub_|0x)?(?:00)?[4-9a-f][0-9a-f]{5}h?(?![0-9a-z_])[ \t]*"
                    rb"(?:(?::[ \t]*\r?\n?|\||->)[ \t]*)?"
                    rb"(?:[0-9a-f]{2}[ \t]+)*")
LISTING = re.compile(rb"(?im)^[^\n]*?" + _LISTING_ADDRESS + rb"(?:(?:lock|rep[a-z]*)[ \t]+)?(?:" + MNEMONIC + rb")"
                     rb"(?:[ \t]+" + OPERAND + rb"|[ \t]*(?:$|\n|\"))")
# Immediates are claimed only for an address that opens the line, after comment or quote decoration.
LISTING_TARGET = re.compile(rb"(?im)^[ \t*/#;\"'|]*" + _LISTING_ADDRESS + TARGET_MNEMONIC + rb"[ \t]+" + IMMEDIATE)
# A compact group such as "0090a31f/320/325 -> note" stands for several listed instructions.
LISTING_GROUP = re.compile(rb"(?im)^[ \t*/#;\"'|]*(?:v_|loc_|sub_|0x)?(?:00)?[4-9a-f][0-9a-f]{5}(?:/[0-9a-f]{2,6})+[ \t]*(?:->|:|\|)")
CREDENTIAL = re.compile(rb"gh[pousr]_[A-Za-z0-9]{36}|github_pat_[A-Za-z0-9_]{22,}|-----BEGIN [A-Z ]*PRIVATE KEY-----"
                        rb"|\bAKIA[0-9A-Z]{16}\b|sk-ant-[A-Za-z0-9_-]{20,}|\bxox[abprs]-[A-Za-z0-9-]{10,}"
                        rb"|AIza[0-9A-Za-z_-]{35}")
# Recompiled (CPU-state) C is generated from the user's executable and stays local (ADR 0036). Every piece of it that
# comes from the executable names a recompiled function or a call site's landing pad by its address
# (cm_cpu_<VA>, cm_land_<VA>; thunks as _cm_cpu_<VA>); whole units also carry the header line and the register load
# at the start of a line. The generator's source builds those names from format fields and holds the two lines
# inside string literals, so it is not a finding. Accepted C names original callees cm_fn_<VA>, never these.
RECOMPILED = re.compile(rb"(?m)^\W{0,3}/\* cmre-form: cpu-state|^[ \t]*CM_CPU_IN;[ \t]*\r?$"
                        rb"|cm_(?:cpu|land)_[0-9a-f]{8}(?![0-9a-f])")
# In C and assembly files, any token of the CPU-state record or its thunks also marks recompiler output, so a
# fragment that names no address (a tail call, a return, the pad block) is still caught. Authored C never uses them;
# the generator holds them only inside Python string literals.
_FIELDS = rb"(?:ret_slot|ret_pop|saved_ret|landing_slot|native_esp)"
_THUNKS = rb"_cm_cpu_(?:land|call_original|tail_original|go_slot)"
RECOMPILED_C_TOKENS = re.compile(rb"\bCM_CPU_(?:IN|OUT)\b|\bcpu\s*->\s*" + _FIELDS + rb"\b"
                                 rb"|\bcm_cpu_(?:call|tail)(?:_f)?\s*\(|" + _THUNKS + rb"\b")
C_LIKE = (".c", ".h", ".s", ".S", ".inc", ".asm")
# Under any other name (a renamed .txt, a diff, a note) a fragment that names no address is caught by its statements
# as the recompiler writes them, however they are spaced: with no quote or backtick earlier on the line, so the
# generator's own string literals and prose naming them are not findings. Statements the recompiler shares with
# published mechanical C (arithmetic, branches, memory reads and writes, labels) cannot be told apart.
RECOMPILED_STATEMENTS = re.compile(rb"""(?m)^[^"'`\r\n]*?(?:\bCM_CPU_(?:IN|OUT)[ \t]*;"""
                                   rb"""|\bcpu[ \t]*->[ \t]*""" + _FIELDS + rb"""[ \t]*=(?!=)"""
                                   rb"""|\bcm_cpu_(?:call|tail)(?:_f)?[ \t]*\([ \t]*cpu[ \t]*,"""
                                   rb"""|\(u32\)[ \t]*cm_(?:go|gi|gj)_[0-9a-f]{8}"""
                                   rb"""|\bcm_rig_pin_[0-9a-f]{8}_[0-9a-f]{8}[ \t]*\([ \t]*\(u32\)"""
                                   rb"""|\bcpu[ \t]*->[ \t]*eflags[ \t]*=(?!=)"""
                                   rb"""|\bextern[ \t]+char[ \t]+cm_(?:go|gi|gj)_[0-9a-f]{8}\w*[ \t]*\[)"""
                                   rb"""|"[ \t]*(?:\.globl[ \t]+)?""" + _THUNKS + rb""":?\\n\""""
                                   rb"""|^[ \t]*"[ \t]*(?:\.globl[ \t]+)?cmg[oij]_[0-9a-f]{8}\w*:?\\n\"""")


@dataclass(frozen=True, order=True)
class Finding:
    path: str
    kind: str
    detail: str


def _sha256(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as handle:
        while chunk := handle.read(1 << 20):
            h.update(chunk)
    return h.hexdigest()


def _label(path: Path) -> str:
    return env.rel(path)


class OriginalIndex:
    """Sorted 8-byte blocks of the supplied files, extended to full runs on a hit."""

    def __init__(self, files, values, owners, offsets, copies, sizes):
        self.files = files  # [(path, sha256, stride)]
        self.values, self.owners, self.offsets = values, owners, offsets
        self.copies = copies  # size -> [(sha256, or None for unhashed archives, path)]
        self.sizes = sizes  # indexed file sizes, in `files` order
        self._corpus = self._filter = None

    @classmethod
    def build(cls, roots=SUPPLIED, copy_only=COPY_ONLY) -> "OriginalIndex":
        import numpy as np

        def listed(tree):
            return sorted(p for root in tree if Path(root).is_dir() for p in Path(root).rglob("*") if p.is_file())

        copies: dict[int, list[tuple[str | None, Path]]] = {}
        unique: dict[str, Path] = {}
        generated, supplied = listed(copy_only), listed(roots)
        hashed = generated + [p for p in supplied if p.suffix.lower() not in CONTAINERS]
        with ThreadPoolExecutor(SCAN_WORKERS) as threads:
            digests = dict(zip(hashed, threads.map(_sha256, hashed)))
        for path in generated:
            copies.setdefault(path.stat().st_size, []).append((digests[path], path))
        for path in supplied:
            if path.suffix.lower() in CONTAINERS:
                copies.setdefault(path.stat().st_size, []).append((None, path))  # hashed only on a size match
                continue
            sha = digests[path]
            copies.setdefault(path.stat().st_size, []).append((sha, path))
            unique.setdefault(sha, path)
        files, values, owners, offsets, sizes = [], [], [], [], []
        uniform = np.uint64(0x0101010101010101)
        for sha, path in sorted(unique.items(), key=lambda item: str(item[1])):
            data = path.read_bytes()
            stride = STRIDE if data[:2] == b"MZ" else COARSE_STRIDE
            count = len(data) // stride
            if count == 0:
                continue
            blocks = np.frombuffer(data, np.uint8, count * stride).reshape(count, stride)[:, :STRIDE]
            block_values = np.ascontiguousarray(blocks).view("<u8").ravel()
            keep = block_values != (block_values & np.uint64(0xFF)) * uniform
            values.append(block_values[keep])
            offsets.append(np.nonzero(keep)[0].astype(np.int64) * stride)
            owners.append(np.full(int(keep.sum()), len(files), np.int32))
            files.append((path, sha, stride))
            sizes.append(len(data))
        if files:
            values, owners, offsets = (np.concatenate(x) for x in (values, owners, offsets))
            order = np.argsort(values, kind="stable")
            values, owners, offsets = values[order], owners[order], offsets[order]
        else:
            values = np.zeros(0, np.uint64)
            owners, offsets = np.zeros(0, np.int32), np.zeros(0, np.int64)
        return cls(files, values, owners, offsets, copies, sizes)

    def identity(self) -> str:
        files = [[_label(path), sha, stride] for path, sha, stride in self.files]
        payload = {"threshold": THRESHOLD, "stride": STRIDE, "coarse_stride": COARSE_STRIDE,
                   "min_distinct": MIN_DISTINCT, "text": [TEXT_MINIMUM, TEXT_QUOTE_LIMIT, TEXT_FILE_LIMIT],
                   "files": files}
        return hashlib.sha256(json.dumps(payload, sort_keys=True).encode()).hexdigest()

    def _read_sources(self, into) -> None:
        """Every indexed file, end to end, into one buffer."""
        position = 0
        for (path, _, _), size in zip(self.files, self.sizes):
            with path.open("rb") as handle:
                if handle.readinto(into[position:position + size]) != size or handle.read(1):
                    raise SystemExit(f"supplied file changed during the scan: {path}")
            position += size

    def _build_filter(self, into) -> None:
        import numpy as np

        for begin in range(0, len(self.values), 1 << 20):
            slot = self._hash(self.values[begin:begin + (1 << 20)])
            np.bitwise_or.at(into, slot >> 3, np.left_shift(1, slot & 7).astype(np.uint8))

    def _filter_bits(self) -> int:
        return FILTER_BITS if len(self.values) > 1 << 16 else FILTER_SMALL_BITS

    def _hash(self, values):
        import numpy as np

        return ((values * np.uint64(HASH_MULTIPLIER)) >> np.uint64(64 - self._filter_bits())).astype(np.int64)

    def _padded_sources(self, into) -> None:
        """The sources with NEARBY zeros either side of the block that any position names."""
        into[:BEFORE] = 0
        into[len(into) - AFTER:] = 0
        self._read_sources(memoryview(into)[BEFORE:len(into) - AFTER])

    def _tables(self) -> None:
        import numpy as np

        if self._corpus is None:
            padded = np.empty(BEFORE + sum(self.sizes) + AFTER, np.uint8)
            self._padded_sources(padded)
            table = np.zeros((1 << self._filter_bits()) // 8, np.uint8)
            self._build_filter(table)
            self._attach(padded, table)

    def _attach(self, padded, table) -> None:
        import numpy as np

        assert min(THRESHOLD, COARSE_MINIMUM) >= STRIDE + NEARBY
        self._corpus, self._filter = padded[BEFORE:len(padded) - AFTER], table
        self._words = _words(padded)
        self._sizes = np.array(self.sizes, np.int64)
        self._base = np.cumsum(self._sizes) - self._sizes
        self._minimum = np.array([THRESHOLD if stride == STRIDE else COARSE_MINIMUM for _, _, stride in self.files],
                                 np.int64)

    def share(self) -> tuple[list[SharedMemory], dict]:
        """The index in shared memory, and what a worker needs to open it."""
        import numpy as np

        blocks, arrays = [], {}

        def block(name, dtype, count):
            memory = SharedMemory(create=True, size=max(1, count * np.dtype(dtype).itemsize))
            blocks.append(memory)
            arrays[name] = (memory.name, dtype, count)
            return np.frombuffer(memory.buf, dtype, count)

        try:
            for name, dtype in (("values", "<u8"), ("owners", "<i4"), ("offsets", "<i8")):
                source = getattr(self, name)
                block(name, dtype, len(source))[:] = source
            self._padded_sources(block("corpus", "|u1", BEFORE + sum(self.sizes) + AFTER))
            table = block("filter", "|u1", (1 << self._filter_bits()) // 8)
            table[:] = 0
            self._build_filter(table)
        except BaseException:
            _release(blocks)
            raise
        return blocks, {"arrays": arrays, "files": [(str(path), sha, stride) for path, sha, stride in self.files],
                        "sizes": self.sizes,
                        "copies": {size: [(sha, str(path)) for sha, path in rows] for size, rows in self.copies.items()}}

    @classmethod
    def attach(cls, shared: dict) -> tuple["OriginalIndex", list[SharedMemory]]:
        import numpy as np

        blocks, arrays = [], {}
        for name, (memory, dtype, count) in shared["arrays"].items():
            blocks.append(SharedMemory(name=memory, track=False))
            arrays[name] = np.frombuffer(blocks[-1].buf, dtype, count)
        index = cls([(Path(path), sha, stride) for path, sha, stride in shared["files"]], arrays["values"],
                    arrays["owners"], arrays["offsets"],
                    {size: [(sha, Path(path)) for sha, path in rows] for size, rows in shared["copies"].items()},
                    shared["sizes"])
        index._attach(arrays["corpus"], arrays["filter"])
        return index, blocks

    def copy_of(self, data: bytes) -> Path | None:
        candidates = self.copies.get(len(data))
        if not candidates:
            return None
        sha = hashlib.sha256(data).hexdigest()
        for known, path in candidates:
            if known == sha or (known is None and _sha256(path) == sha):
                return path
        return None

    def runs(self, data: bytes) -> list[tuple[int, int, int, int]]:
        """Distinctive copied runs as (start, length, owner, source offset), in data order."""
        if len(data) < STRIDE or not len(self.values):
            return []
        self._tables()
        found, covered = [], 0
        for start, slots in self._candidates(data):
            if start < covered:
                continue
            best = (self._longest_of_few if len(slots) <= SCALAR_SLOTS else self._longest_of_many)(data, start, slots)
            if best:
                found.append(best)
                covered = best[0] + best[1]
        return found

    def _candidates(self, data: bytes):
        """In data order, each position that may start a run, with the index slots that may be its longest.

        A slot is left out only when fewer than NEARBY further bytes agree on both sides of the block together,
        so its run is shorter than any minimum."""
        import numpy as np

        positions, values = self._hits(data)
        if not len(positions):
            return
        order = np.argsort(values, kind="stable")  # searching in value order stays in the processor's cache
        low, high = np.empty(len(values), np.int64), np.empty(len(values), np.int64)
        low[order] = self.values.searchsorted(values[order], "left")
        high[order] = self.values.searchsorted(values[order], "right")
        count = high - low
        total = np.cumsum(count)
        words = _words(np.frombuffer(bytes(BEFORE) + data + bytes(AFTER), np.uint8))
        begin = 0
        while begin < len(positions):
            end = max(begin + 1, int(total.searchsorted((total[begin - 1] if begin else 0) + PAIRS, "right")))
            counts = count[begin:end]
            hit = np.repeat(np.arange(begin, end), counts)
            slot = low[hit] + np.arange(len(hit)) - np.repeat(np.cumsum(counts) - counts, counts)
            where = self._base[self.owners[slot]] + self.offsets[slot]
            at = positions[hit]
            ahead = words[at + AFTER] ^ self._words[where + AFTER]
            # equal bytes straight after the block: trailing zero bytes of the difference
            same = np.bitwise_count((ahead & (~ahead + np.uint64(1))) - np.uint64(1)) >> 3
            keep = np.nonzero(same >= NEARBY)[0]
            rest = np.nonzero(same < NEARBY)[0]
            # the others need the remaining bytes to agree just before it: the top of the preceding word
            before = words[at[rest]] ^ self._words[where[rest]]
            keep = np.sort(np.concatenate([keep, rest[before >> (same[rest] * 8).astype(np.uint64) == 0]]))
            if len(keep):
                hit, slot = hit[keep], slot[keep]
                first = np.concatenate([[0], np.nonzero(np.diff(hit))[0] + 1, [len(hit)]]).tolist()
                starts = positions[hit[first[:-1]]].tolist()
                for start, lo, hi in zip(starts, first, first[1:]):
                    yield start, slot[lo:hi]
            begin = end

    def _hits(self, data: bytes):
        """Every position of `data` whose 8 bytes are an indexed block, in order, and those bytes."""
        import numpy as np

        array = np.frombuffer(data, np.uint8)
        hits, found = [], []
        for phase in range(STRIDE):
            count = (len(array) - phase) // STRIDE
            if count <= 0:
                break
            every = array[phase:phase + count * STRIDE].view("<u8")
            for begin in range(0, count, 1 << 20):
                windows = every[begin:begin + (1 << 20)]
                slot = self._hash(windows)
                maybe = np.nonzero(self._filter[slot >> 3] >> (slot & 7).astype(np.uint8) & 1)[0]
                needles = windows[maybe]
                slots = np.minimum(np.searchsorted(self.values, needles), len(self.values) - 1)
                same = self.values[slots] == needles
                hits.append((maybe[same] + begin) * STRIDE + phase)
                found.append(needles[same])
        if not hits:
            return np.zeros(0, np.int64), np.zeros(0, np.uint64)
        positions = np.concatenate(hits)
        order = np.argsort(positions, kind="stable")
        return positions[order], np.concatenate(found)[order]

    def _longest_of_few(self, data: bytes, start: int, slots):
        source, best = memoryview(self._corpus), None
        for slot in slots.tolist():
            owner, offset = int(self.owners[slot]), int(self.offsets[slot])
            where = int(self._base[owner]) + offset
            back = _same_before(data, start, source, where, min(start, offset))
            ahead = STRIDE + _same_after(data, start + STRIDE, source, where + STRIDE,
                                         min(len(data) - start, self.sizes[owner] - offset) - STRIDE)
            run = (start - back, back + ahead, owner, offset - back)
            if run[1] >= self._minimum[owner] and len(set(data[run[0]:run[0] + run[1]])) >= MIN_DISTINCT and (
                    best is None or run[1] > best[1]):
                best = run
        return best

    def _longest_of_many(self, data: bytes, start: int, slots):
        """`_longest_of_few` over all the positions at once."""
        import numpy as np

        owners, offsets = self.owners[slots], self.offsets[slots]
        where = self._base[owners] + offsets
        array = np.frombuffer(data, np.uint8)
        back = _extents(array, start, self._corpus, where, np.minimum(offsets, start), -1)
        limit = np.minimum(self._sizes[owners] - offsets, len(data) - start) - STRIDE
        ahead = STRIDE + _extents(array, start + STRIDE, self._corpus, where + STRIDE, limit, 1)
        length = back + ahead
        eligible = np.nonzero(length >= self._minimum[owners])[0]
        varied = {}
        for i in eligible[np.argsort(-length[eligible], kind="stable")].tolist():
            key = int(back[i]), int(length[i])
            if key not in varied:
                first = start - key[0]
                varied[key] = len(set(data[first:first + key[1]])) >= MIN_DISTINCT
            if varied[key]:
                return start - key[0], key[1], int(owners[i]), int(offsets[i]) - key[0]
        return None


def _words(padded):
    """The 8 bytes at every byte position of a buffer, as integers."""
    import numpy as np

    return np.ndarray((max(0, len(padded) - 7),), "<u8", buffer=padded, strides=(1,))


def _same_after(data, start: int, source, where: int, limit: int) -> int:
    """How many bytes from data[start:] and source[where:] are equal, up to `limit`."""
    same, step = 0, 8
    while same < limit:
        size = min(step, limit - same)
        a, b = data[start + same:start + same + size], source[where + same:where + same + size]
        if a == b:
            same, step = same + size, step * 2
        elif size == 1:
            break
        else:
            step = size // 2
    return same


def _same_before(data, start: int, source, where: int, limit: int) -> int:
    """How many bytes ending before data[start] and source[where] are equal, up to `limit`."""
    same, step = 0, 8
    while same < limit:
        size = min(step, limit - same)
        if data[start - same - size:start - same] == source[where - same - size:where - same]:
            same, step = same + size, step * 2
        elif size == 1:
            break
        else:
            step = size // 2
    return same


def _extents(data, start: int, corpus, where, limit, direction: int):
    """Per position in `where`: equal bytes from data[start] onward (direction 1) or before it (-1), up to `limit`."""
    import numpy as np

    same = np.zeros(len(where), np.int64)
    alive = np.nonzero(limit > 0)[0]
    done, step = 0, 8
    while len(alive):
        step = max(8, min(step, 2_000_000 // len(alive)))
        span = np.arange(step)
        offset = done + span if direction > 0 else -(done + span) - 1
        within = span[None, :] < (limit[alive] - done)[:, None]
        at = start + offset
        wanted = data[np.clip(at, 0, len(data) - 1)]
        equal = (corpus[np.clip(where[alive][:, None] + offset, 0, len(corpus) - 1)] == wanted) & within
        matched = np.where(equal.all(axis=1), step, np.argmin(equal, axis=1))
        same[alive] += matched
        alive = alive[matched == step]
        done, step = done + step, step * 2
    return same


def hex_sequences(text: bytes):
    """Byte strings written as hex in text: as written, and as little-endian 0x words."""
    tokens: list[re.Match] = []

    def flush():
        if sum(len(t[1]) for t in tokens) < 2 * THRESHOLD:  # too few digits for any sequence
            tokens.clear()
            return []
        written, run = [], []
        for token in tokens + [None]:
            if token is None or len(token[1]) % 2:
                if run:
                    written.append((run[0].start(), bytes.fromhex(b"".join(t[1] for t in run).decode())))
                run = []
            else:
                run.append(token)

        def width(t):
            return len(t[1]) if text[t.start() - 2:t.start()].lower() == b"0x" and len(t[1]) in (4, 8, 16) else 0

        for size, group in groupby(tokens, key=width):
            group = list(group)
            if size and len(group) > 1:
                written.append((group[0].start(),
                                b"".join(int(t[1], 16).to_bytes(size // 2, "little") for t in group)))
        tokens.clear()
        return [(start, data) for start, data in written if len(data) >= THRESHOLD]

    for token in HEX_TOKEN.finditer(text):
        if tokens and not HEX_SEPARATOR.fullmatch(text, tokens[-1].end(), token.start()):
            yield from flush()
        tokens.append(token)
    yield from flush()


def _line(text: bytes, offset: int) -> int:
    return text.count(b"\n", 0, offset) + 1


def _line_numbers(text: bytes):
    """`_line` for many offsets of one text."""
    newlines: list[int] = []

    def line(offset: int) -> int:
        if not newlines:
            newlines.extend(m.start() for m in re.finditer(rb"\n", text))
            newlines.append(len(text))
        return bisect_left(newlines, offset, 0, len(newlines) - 1) + 1

    return line


def path_findings(path: str) -> list[Finding]:
    posix = PurePosixPath(path)
    if posix.parts and posix.parts[0] in ASSET_ROOTS:
        return [Finding(path, "asset-path", f"{posix.parts[0]}/ is local-only")]
    if path.startswith(LOCAL_RECORDS):
        return [Finding(path, "asset-path", "generated recovery records are local-only")]
    if posix.name.upper() == "NUL" or posix.suffix.lower() in ASSET_SUFFIXES:
        return [Finding(path, "asset-path", f"{posix.suffix or posix.name} files are not published")]
    return []


def load_source_reviews(path: Path | None) -> dict:
    """Local analyst dispositions for exact authored-source path/content pairs."""
    if path is None:
        return {}
    try:
        document = json.loads(Path(path).read_text(encoding="utf-8"))
    except (OSError, ValueError) as exc:
        raise SystemExit(f"cannot read source reviews: {exc}") from exc
    if (not isinstance(document, dict) or document.get("schema") != "cmre-source-reviews/1"
            or not isinstance(document.get("reviews"), list)):
        raise SystemExit("invalid source reviews schema")
    reviews = {}
    for entry in document["reviews"]:
        if not isinstance(entry, dict) or not all(isinstance(entry.get(k), str) and entry[k].strip()
                                                for k in ("path", "sha256", "reviewer", "reason")):
            raise SystemExit("each source review needs path, sha256, reviewer and reason")
        name, sha = entry["path"], entry["sha256"]
        source = PurePosixPath(name)
        if (source.is_absolute() or source.as_posix() != name or ".." in source.parts
                or "\\" in name or ":" in name
                or source.suffix.lower() not in {".c", ".cc", ".cpp", ".cxx", ".h", ".hpp", ".s", ".asm"}
                or not re.fullmatch(r"[0-9a-f]{64}", sha) or (name, sha) in reviews):
            raise SystemExit(f"invalid or duplicate source review: {name}")
        reviews[name, sha] = {"reviewer": entry["reviewer"], "reason": entry["reason"]}
    return reviews


def recompiled_match(path: str, data: bytes) -> re.Match | None:
    """Where `data` holds recompiler (CPU-state) output, whatever the file is called."""
    return (RECOMPILED.search(data) or RECOMPILED_STATEMENTS.search(data)
            or (path.endswith(C_LIKE) and RECOMPILED_C_TOKENS.search(data)) or None)


def content_findings(path: str, data: bytes, index: OriginalIndex, source_reviews=None) -> list[Finding]:
    found = []
    copy = index.copy_of(data)
    if copy:
        found.append(Finding(path, "asset-copy", f"identical to {_label(copy)}"))
    try:
        data.decode("utf-8")
        binary = b"\0" in data
    except UnicodeDecodeError:
        binary = True
    if binary:
        found.append(Finding(path, "binary", "binary content needs an explicit publication decision"))
    seen, text, line_of = set(), [], _line_numbers(data)
    candidates = [(None, data)] + list(hex_sequences(data))
    for number, (where, candidate) in enumerate(candidates):
        for start, length, owner, offset in index.runs(candidate):
            run = candidate[start:start + length]
            line = line_of(start if where is None else where)
            source = _label(index.files[owner][0])
            if PRINTABLE.fullmatch(run):
                if length >= TEXT_MINIMUM and not IDENTIFIER.fullmatch(run.strip().removesuffix(b"(")):
                    text.append((number, start, start + length, line, source))
            elif (line, source) not in seen:
                seen.add((line, source))
                found.append(Finding(path, "original-bytes", f"line {line}: {length} bytes match {source} "
                                                             f"file offset 0x{offset:x}"))
    quotes = []  # one quotation reached through several index blocks is one interval
    for number, start, end, line, source in sorted(text):
        if quotes and quotes[-1][0] == number and start <= quotes[-1][2]:
            quotes[-1][2] = max(quotes[-1][2], end)
        else:
            quotes.append([number, start, end, line, source])
    total = sum(end - start for _, start, end, _, _ in quotes)
    if quotes:
        number, start, end, line, source = max(quotes, key=lambda q: q[2] - q[1])
        if end - start >= TEXT_QUOTE_LIMIT or total >= TEXT_FILE_LIMIT:
            sample = candidates[number][1][start:min(end, start + 60)].decode()
            found.append(Finding(path, "original-text",
                                 f"{len(quotes)} quotes, {total} characters of game text; longest {end - start} "
                                 f"at line {line} {sample!r} matches {source}"))
    found.extend(instruction_listing_findings(path, data, source_reviews))
    for match in CREDENTIAL.finditer(data):
        found.append(Finding(path, "credential", f"line {_line(data, match.start())}: {match[0][:12].decode(errors='replace')}..."))
    recompiled = recompiled_match(path, data)
    if recompiled:
        found.append(Finding(path, "recompiled-c", f"line {_line(data, recompiled.start())}: CPU-state C generated "
                                                   "from the executable stays local (ADR 0036)"))
    return sorted(set(found))


def instruction_listing_findings(path: str, data: bytes, source_reviews=None) -> list[Finding]:
    """Advisory provenance findings for authored candidate bytes."""
    listing = sorted({m.start(): m for pattern in (LISTING, LISTING_TARGET, LISTING_GROUP) for m in pattern.finditer(data)}.values(),
                     key=lambda m: m.start())
    if len(listing) < LISTING_LINES or (path, env.digest_bytes(data)) in (source_reviews or {}):
        return []
    first = _line(data, listing[0].start())
    return [Finding(path, "instruction-listing", f"{len(listing)} address-keyed instruction lines from line {first}")]


def candidate_listing_findings(root: Path, va: int, data: bytes) -> list[Finding]:
    """Use the same hash-specific dispositions as publication, without supplied assets."""
    reviews = root / "CM0102/Analysis/cmre/publication/source-reviews.json"
    path = f"recovery/c/fn_{va:08x}.c"
    findings = instruction_listing_findings(path, data)
    if not findings or not reviews.is_file():
        return findings
    try:
        dispositions = load_source_reviews(reviews)
    except (OSError, ValueError, SystemExit):
        return findings  # Unreadable review evidence never suppresses an advisory finding.
    return [] if (path, env.digest_bytes(data)) in dispositions else findings


C_SOURCE = re.compile(r"recovery/c/fn_([0-9a-f]{8})\.c")


def accepted_mismatch(path: str, data: bytes) -> list[Finding]:
    """Published C for an accepted function must be the bytes its ledger accepted."""
    match = C_SOURCE.fullmatch(path)
    record = env.LEDGER_DIR / f"fn_{match[1]}.json" if match else None
    if not record or not record.is_file():
        return []
    expected = (json.loads(record.read_text(encoding="utf-8")).get("c") or {}).get("source_sha256")
    if not expected or env.digest_bytes(data) == expected:
        return []
    return [Finding(path, "accepted-mismatch", f"bytes differ from the accepted source {expected[:12]}; "
                                               "Git line-ending normalisation or an unaccepted revision")]


def scan_blob(path: str, data: bytes, index: OriginalIndex, source_reviews=None) -> list[Finding]:
    return sorted(set(path_findings(path) + content_findings(path, data, index, source_reviews)))


def _release(blocks) -> None:
    for memory in blocks:
        try:
            memory.close()
        except BufferError:  # an array still views it; the operating system frees it with the process
            pass
        try:
            memory.unlink()
        except FileNotFoundError:
            pass


_worker: dict = {}


def _open_worker(shared: dict, root: str, source_reviews) -> None:
    env.ROOT = Path(root)  # labels in findings are relative to the parent's checkout
    index, blocks = OriginalIndex.attach(shared)
    _worker.update(index=index, blocks=blocks, reviews=source_reviews)


def _scan_batch(batch) -> list:
    return [((name, path), content_findings(path, data, _worker["index"], _worker["reviews"]))
            for name, data, paths in batch for path in paths]


def contents_findings(blobs, index: OriginalIndex, source_reviews=None, *, workers: int | None = None) -> dict:
    """{(name, path): content_findings} for `blobs` of (name, data, paths), spread over processes when large.

    A worker that fails or dies raises here, so a scan never reports on part of its input."""
    blobs = sorted(blobs, key=lambda blob: -len(blob[1]))  # the largest first, so none is left to run alone at the end
    if workers is None:
        large = sum(len(data) for _, data, _ in blobs) >= PARALLEL_BYTES
        workers = min(SCAN_WORKERS, os.cpu_count() or 1) if large else 1
    if workers < 2:
        return {(name, path): content_findings(path, data, index, source_reviews)
                for name, data, paths in blobs for path in paths}
    batches, size = [], BATCH_BYTES
    for blob in blobs:
        if size >= BATCH_BYTES:
            batches.append([])
            size = 0
        batches[-1].append(blob)
        size += len(blob[1])
    shared_blocks, shared = index.share()
    try:
        with ProcessPoolExecutor(workers, initializer=_open_worker,
                                 initargs=(shared, str(env.ROOT), source_reviews)) as pool:
            futures = [pool.submit(_scan_batch, batch) for batch in batches]
            try:
                return dict(row for future in as_completed(futures) for row in future.result())
            except BaseException:
                pool.shutdown(cancel_futures=True)
                raise
    finally:
        _release(shared_blocks)


def _git(repo: Path, *args: str, stdin: bytes | None = None) -> bytes:
    return subprocess.run(["git", *args], cwd=repo, input=stdin, capture_output=True, check=True).stdout


def _blobs(repo: Path, specs: list[str]):
    """Contents for object names or `:path` index entries, via one cat-file process."""
    if not specs:
        return
    out = _git(repo, "cat-file", "--batch", stdin=("\n".join(specs) + "\n").encode())
    position = 0
    for spec in specs:
        end = out.index(b"\n", position)
        header = out[position:end].split()
        if header[-1] == b"missing":
            raise SystemExit(f"git object missing: {spec}")
        size = int(header[2])
        yield spec, out[end + 1:end + 1 + size]
        position = end + 1 + size + 1


def scan_commit(repo: Path, ref: str, index: OriginalIndex,
                private_refs=PRIVATE_REFS, source_reviews=None, *, tracking_ref=None,
                published_ref=None, public_history=None) -> tuple[str, list[Finding]]:
    """Every path and blob reachable from `ref`, and its ancestry against the private history.

    A content finding on a blob absent from the scanned tip and already reachable from
    `published_ref` (the remote's published main) is history this push can neither add nor
    remove: when `public_history` is a list it goes there instead of the returned findings.
    Tip content, path findings and private ancestry always block."""
    repo = Path(repo)
    commit = _git(repo, "rev-parse", "--verify", ref + "^{commit}").decode().strip()
    found = []
    for private in private_refs:
        base = subprocess.run(["git", "merge-base", commit, private], cwd=repo, capture_output=True, text=True)
        if base.returncode == 0:
            found.append(Finding(private, "private-history", f"shares commit {base.stdout.strip()} with {ref}"))
        elif base.returncode != 1:
            raise SystemExit(f"cannot compare {ref} with private ref {private}: {base.stderr.strip()}")
    paths = {line for line in _git(repo, "log", "--format=", "--name-only", "--no-renames", "-z", commit)
             .decode().replace("\n", "\0").split("\0") if line}
    for path in sorted(paths):
        found += path_findings(path)
    named = {}
    for line in _git(repo, "rev-list", "--objects", commit).decode().splitlines():
        sha, _, path = line.partition(" ")
        if path:
            named.setdefault(sha, set()).add(path)
    # rev-list records only one path per object. Recover every historical path so
    # a reviewed blob at one path cannot authorize an identical dump at another.
    raw = _git(repo, "log", "-m", "--format=", "--raw", "--no-abbrev", "--no-renames", "--root", "-z", commit).split(b"\0")
    for number, record in enumerate(raw[:-1]):
        fields = record.strip().split()
        if len(fields) == 5 and fields[0].startswith(b":"):
            path = raw[number + 1].decode()
            for sha in fields[2:4]:
                if sha.decode() in named:
                    named[sha.decode()].add(path)
    # Git 2.30 has no type filter for rev-list; trees also carry path names.
    kinds = _git(repo, "cat-file", "--batch-check=%(objectname) %(objecttype)",
                 stdin=("\n".join(named) + "\n").encode()).decode().split()
    named = {sha: named[sha] for sha, kind in zip(kinds[::2], kinds[1::2]) if kind == "blob"}
    def reachable(name):
        if not name or subprocess.run(["git", "show-ref", "--verify", "--quiet", name], cwd=repo).returncode:
            return set()
        return {line.partition(" ")[0] for line in _git(repo, "rev-list", "--objects", name).decode().splitlines()}

    tracked = reachable(tracking_ref)
    # Only a published main this commit builds on vouches for its history; a stale, moved or
    # unrelated tracking ref exempts nothing.
    published = set()
    if public_history is not None and published_ref and subprocess.run(
            ["git", "merge-base", "--is-ancestor", published_ref, commit], cwd=repo,
            capture_output=True).returncode == 0:
        published = reachable(published_ref)
    tip = {}
    for line in _git(repo, "ls-tree", "-r", "-z", commit).decode().split("\0"):
        if line:
            meta, path = line.split("\t", 1)
            tip[path] = meta.split()[2]
    tip_blobs = set(tip.values())
    content = contents_findings(((sha, data, sorted(named[sha])) for sha, data in _blobs(repo, sorted(named))),
                                index, source_reviews)
    for sha in sorted(named):
        for path in sorted(named[sha]):
            found += path_findings(path)
            entries = content[sha, path]
            if entries and sha in published and sha not in tip_blobs:
                scope = "reachable history only"
                public_history += [Finding(row.path, row.kind, f"{row.detail} [{scope}; blob {sha[:12]}; "
                                           f"already published on {published_ref}]") for row in entries]
                continue
            if tracking_ref:
                scope = "commit tree" if tip.get(path) == sha else "reachable history only"
                present = f"; blob already reachable from local {tracking_ref}" if sha in tracked else ""
                entries = [Finding(row.path, row.kind, f"{row.detail} [{scope}; blob {sha[:12]}{present}]")
                           for row in entries]
            found += entries
    # Provenance is a property of the tree being published, not of superseded blobs.
    tree = [line.split("\t", 1) for line in _git(repo, "ls-tree", "-r", commit, "--", "recovery/c").decode().splitlines()]
    current = {}
    for meta, path in tree:
        if C_SOURCE.fullmatch(path):
            current.setdefault(meta.split()[2], []).append(path)
    for sha, data in _blobs(repo, sorted(current)):
        for path in current[sha]:
            found += accepted_mismatch(path, data)
    return commit, sorted(set(found))


def scan_staged(repo: Path, index: OriginalIndex, source_reviews=None) -> list[Finding]:
    names = [n for n in _git(repo, "diff", "--cached", "--name-only", "-z", "--diff-filter=ACMR").decode().split("\0") if n]
    found = []
    for spec, data in _blobs(repo, [":" + name for name in names]):
        found += scan_blob(spec[1:], data, index, source_reviews)
    sources = _git(repo, "ls-files", "--cached", "-z", "--", "recovery/c").decode().split("\0")
    staged = sorted({path for path in sources if C_SOURCE.fullmatch(path)})
    for spec, data in _blobs(repo, [":" + path for path in staged]):
        found += accepted_mismatch(spec[1:], data)
    return sorted(set(found))


def scan_paths(paths, index: OriginalIndex, source_reviews=None) -> list[Finding]:
    found = []
    for given in paths:
        given = Path(given)
        files = [given] if given.is_file() else sorted(
            p for p in given.rglob("*") if p.is_file() and "__pycache__" not in p.parts)
        for path in files:
            found += scan_blob(env.rel(path), path.read_bytes(), index, source_reviews)
    return sorted(set(found))


def write_receipt(directory: Path, commit: str, findings, index: OriginalIndex, remote: dict,
                  source_reviews=None, *, public_history=(), published=None) -> Path:
    passed = not findings and remote.get("visibility") in PUBLICATION_VISIBILITIES and bool(remote.get("url"))
    receipt = {"schema": RECEIPT_SCHEMA, "commit": commit, "result": "pass" if passed else "fail",
               "created": datetime.now(timezone.utc).isoformat(), "target_sha256": env.TARGET_SHA256,
               "threshold_bytes": THRESHOLD, "coarse_minimum_bytes": COARSE_MINIMUM,
               "text_limits": {"minimum": TEXT_MINIMUM, "quote": TEXT_QUOTE_LIMIT, "file": TEXT_FILE_LIMIT},
               "index": {"sha256": index.identity(), "files": len(index.files)},
               "remote": remote, "findings": [asdict(f) for f in findings],
               "published": published, "public_history": [asdict(f) for f in public_history],
               "source_reviews": [{"path": name, "sha256": sha, **review}
                                  for (name, sha), review in sorted((source_reviews or {}).items())]}
    directory.mkdir(parents=True, exist_ok=True)
    path = directory / f"{commit}.json"
    path.write_text(json.dumps(receipt, indent=2) + "\n", encoding="utf-8", newline="\n")
    return path


MANIFEST = "STATUS.tsv"


def manifest_rows(c_dir: Path, ledger_dir: Path, index: OriginalIndex, source_reviews=None) -> list[tuple[str, str, str]]:
    """(function, status, sha256) for each recovered C file that may be published.

    Accepted means the local ledger accepted exactly these bytes; wip means the
    file is not accepted (held, work in progress or unrecorded). Files with
    unresolved instruction-listing findings or original bytes, and accepted files whose bytes differ
    from the accepted hash, are left out and stay local. The ledger's names and
    module paths are never written to the manifest.
    """
    rows = []
    for source in sorted(Path(c_dir).glob("fn_*.c")):
        data = source.read_bytes()
        if scan_blob(f"recovery/c/{source.name}", data, index, source_reviews):
            continue
        function, digest = source.stem, hashlib.sha256(data).hexdigest()
        ledger = Path(ledger_dir) / f"{function}.json"
        accepted = json.loads(ledger.read_text(encoding="utf-8")).get("c") if ledger.exists() else None
        if accepted is None:
            rows.append((function, "wip", digest))
        elif accepted.get("source_sha256") == digest:
            rows.append((function, "accepted", digest))
    return rows


def write_manifest(path: Path, rows) -> None:
    lines = ["function\tstatus\tsha256"] + [f"{function}\t{status}\t{digest}" for function, status, digest in rows]
    Path(path).write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")


def supplied_index() -> OriginalIndex:
    """A clone without the pinned comparison executable cannot pass a scan."""
    if not env.TARGET.is_file() or env.digest(env.TARGET) != env.TARGET_SHA256:
        raise SystemExit("publication check unavailable: supply the pinned official 3.9.68 executable locally; "
                         "see docs/BUILDING.md")
    return OriginalIndex.build()


def manifest_command(a) -> int:
    source_reviews = load_source_reviews(getattr(a, 'source_reviews', None))
    index = supplied_index()
    source = Path(a.source) if a.source else env.ROOT
    c_dir = source / "recovery/c"
    rows = manifest_rows(c_dir, source / "recovery/ledger", index, source_reviews)
    out = Path(a.out) if a.out else c_dir / MANIFEST
    write_manifest(out, rows)
    published = {status: sum(1 for _, s, _ in rows if s == status) for status in ("accepted", "wip")}
    total = len(list(c_dir.glob("fn_*.c")))
    print(f"wrote {env.rel(out)}: {published['accepted']} accepted, {published['wip']} wip; "
          f"{total - len(rows)} function file(s) kept local")
    return 0


def command(a) -> int:
    source_reviews = load_source_reviews(getattr(a, 'source_reviews', None))
    index = supplied_index()
    print(f"index: {len(index.files)} supplied files, {len(index.values)} blocks, identity {index.identity()[:12]}")
    if a.commit:
        destination = getattr(a, 'destination', 'main')
        tracking = f"refs/remotes/{a.remote}/{destination}"
        published_ref = f"refs/remotes/{a.remote}/main"
        public = []
        commit, findings = scan_commit(env.ROOT, a.commit, index, tuple(a.private_ref or PRIVATE_REFS), source_reviews,
                                       tracking_ref=tracking, published_ref=published_ref, public_history=public)
        head = subprocess.run(["git", "rev-parse", "--verify", "--quiet", published_ref + "^{commit}"],
                              cwd=env.ROOT, capture_output=True, text=True).stdout.strip()
        remote = remote_state(env.ROOT, a.remote)
        receipt = write_receipt(RECEIPTS, commit, findings, index, remote, source_reviews, public_history=public,
                                published={"ref": published_ref, "commit": head or None})
        print(f"remote {remote['name']} visibility {remote['visibility']}")
        if public:
            print(f"{len(public)} finding(s) only in history already published on {published_ref} "
                  "(recorded in the receipt; not blocking)")
    elif a.staged:
        findings, receipt = scan_staged(env.ROOT, index, source_reviews), None
    else:
        findings, receipt = scan_paths(a.paths or ["."], index, source_reviews), None
    for finding in findings[:a.limit]:
        print(f"{finding.kind:20} {finding.path}: {finding.detail}")
    if len(findings) > a.limit:
        print(f"... {len(findings) - a.limit} more")
    print(f"{len(findings)} finding(s) in {len({f.path for f in findings})} path(s)")
    if receipt:
        allowed = receipt_allows_push(receipt, commit, a.remote)
        print(f"receipt {env.rel(receipt)}: {'pass' if allowed else 'fail'}")
        return 0 if allowed else 1
    return 1 if findings else 0


def verify_remote(a) -> int:
    """After a push: destination identity and main still match the scanned commit."""
    commit = _git(env.ROOT, "rev-parse", "--verify", a.ref + "^{commit}").decode().strip()
    remote = remote_state(env.ROOT, a.remote)
    heads = _git(env.ROOT, "ls-remote", remote["url"], "refs/heads/main").decode().split() if remote["url"] else []
    ok = heads[:1] == [commit] and receipt_allows_push(
        RECEIPTS / f"{commit}.json", commit, a.remote, remote_url=remote["url"], visibility=remote["visibility"])
    print(f"{a.remote} main {heads[0] if heads else 'missing'}; local {commit}; visibility {remote['visibility']}")
    return 0 if ok else 1


def add_commands(sub) -> None:
    p = sub.add_parser("publication", help="publication boundary: scan paths, staged files or a commit's history")
    actions = p.add_subparsers(dest="action", required=True)
    s = actions.add_parser("scan", help="report original bytes, listings, assets and credentials")
    s.add_argument("paths", nargs="*", help="working files or folders (default: whole checkout)")
    mode = s.add_mutually_exclusive_group()
    mode.add_argument("--staged", action="store_true", help="the files staged for the next commit")
    mode.add_argument("--commit", help="every blob reachable from this ref; writes the push receipt")
    s.add_argument("--private-ref", action="append", help=f"history that must not be shared (default {PRIVATE_REFS[0]})")
    s.add_argument("--remote", default="origin")
    s.add_argument("--destination", default="main", metavar="BRANCH",
                   help="local tracking branch to annotate in commit findings (default: main)")
    s.add_argument("--source-reviews", type=Path, help="local path/hash-specific authored-source review JSON")
    s.add_argument("--limit", type=int, default=200, help="findings to print")
    s.set_defaults(func=command)
    s = actions.add_parser("verify-remote", help="after a push, check the remote branch and scanned destination")
    s.add_argument("ref")
    s.add_argument("--remote", default="origin")
    s.set_defaults(func=verify_remote)
    s = actions.add_parser("manifest", help="write recovery/c/STATUS.tsv: accepted and wip functions that may be published")
    s.add_argument("--source", help="checkout whose recovery/c and ledger are read (default: this checkout)")
    s.add_argument("--out", help="manifest file to write (default: recovery/c/STATUS.tsv beside the sources)")
    s.add_argument("--source-reviews", type=Path, help="local path/hash-specific authored-source review JSON")
    s.set_defaults(func=manifest_command)
