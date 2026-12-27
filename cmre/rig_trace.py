"""Compressed draw logs for long rig runs (RIG.md).

A plain draw log is 16 bytes a draw: 2.4 GB for the season scenario's five weeks, about 20 GB for a season. A
compressed log holds the same rows in frames. Each frame stores its rows column by column (return addresses, then
bounds, cursors, dates) and deflates them. The season reference went from 2,580,260,560 to 358,034,820 bytes (7.2
times) in 81 s on a busy machine, and read back byte for byte. `rig.load_trace` reads either form.

Frames are packed by a few threads (zlib lets go of Python's lock) and written in order: one processor packs 32 MB a
second, a fifth of what a game that plays on by itself logs, and the rig's debug loop has breakpoints to answer. A writer
keeps up to one frame of rows in memory and up to PENDING_FRAMES being packed, so a killed runner loses at most those."""
from __future__ import annotations

import bisect
import collections
import concurrent.futures
import os
import struct
import threading
import time
import zlib
from pathlib import Path

MAGIC = b"CMRETRC1"
FRAME = struct.Struct("<III")   # rows, compressed bytes, CRC-32 of the frame's columns
FRAME_ROWS = 1 << 20
ROW_BYTES = 16
PACKERS = 4                     # threads that pack frames
PENDING_FRAMES = 16             # 16 MB each; with more waiting, `write` waits for the oldest


LATE_BYTES = 768 << 20          # what `LateWriter` holds: some seconds of the fastest game
READERS = min(6, os.cpu_count() or 1)   # threads that unpack and compare a compressed log
MEMORY_TRIES = 40               # to unpack a frame, half a minute apart, on a machine without free memory


class TraceError(Exception):
    pass


def in_order(work, items, threads: int):
    """work(item) for each item, in order, up to `threads` at once and a few ahead. An error comes where its item's
    result would, so whoever stops before it never sees it, as if the items were worked on one by one."""
    if threads <= 1:
        yield from map(work, items)
        return
    pool, waiting = concurrent.futures.ThreadPoolExecutor(threads, thread_name_prefix="rig-read"), collections.deque()
    try:
        for item in items:
            waiting.append(pool.submit(work, item))
            if len(waiting) >= 2 * threads:
                yield waiting.popleft().result()
        while waiting:
            yield waiting.popleft().result()
    finally:
        pool.shutdown(cancel_futures=True)


class Recent:
    """The last few results of make(i), each made once however many threads ask for it. It does not hold `make`: an
    owner that passes its own method would then keep itself, and a mapped file, alive until the next collection."""

    def __init__(self, keep: int = 1):
        self.keep, self.lock = keep, threading.Lock()
        self.results: collections.OrderedDict[int, concurrent.futures.Future] = collections.OrderedDict()

    def get(self, i: int, make):
        with self.lock:
            result, mine = self.results.get(i), False
            if result is None:
                result, mine = concurrent.futures.Future(), True
                while len(self.results) >= self.keep:   # before the new one is made: it may be large
                    self.results.popitem(last=False)
                self.results[i] = result
            else:
                self.results.move_to_end(i)
        if mine:
            try:
                result.set_result(make(i))
            except BaseException as exc:
                with self.lock:
                    if self.results.get(i) is result:
                        del self.results[i]
                result.set_exception(exc)
        return result.result()


class LateWriter:
    """Writes a plain log in a thread of its own. The game goes round the ring of draws in a second or two, so what
    copies the ring must not wait for a drive."""

    def __init__(self, out, limit: int = LATE_BYTES):
        self.out, self.limit = out, limit
        self.waiting, self.held, self.ending, self.error = collections.deque(), 0, False, None
        self.changed = threading.Condition()
        self.thread = threading.Thread(target=self._work, name="rig-late-writer", daemon=True)
        self.thread.start()

    def _work(self) -> None:
        while True:
            with self.changed:
                self.changed.wait_for(lambda: self.waiting or self.ending)
                if not self.waiting:
                    return
                data = self.waiting[0]
            try:
                self.out.write(data)
            except Exception as error:      # raised again where the rig writes or closes
                with self.changed:
                    self.error = error
                    self.changed.notify_all()
                return
            with self.changed:
                self.waiting.popleft()
                self.held -= len(data)
                self.changed.notify_all()

    def write(self, data: bytes) -> None:
        with self.changed:
            self.changed.wait_for(lambda: self.error or not self.held or self.held + len(data) <= self.limit)
            if self.error:
                raise self.error
            self.waiting.append(data)
            self.held += len(data)
            self.changed.notify_all()

    def flush(self) -> None:
        """What was written is on its way; `close` waits for it."""

    def close(self) -> None:
        with self.changed:
            if self.ending:
                return
            self.ending = True
            self.changed.notify_all()
        self.thread.join()
        self.out.close()
        if self.error:
            raise self.error


class TraceWriter:
    """What the rig writes its draw log to: write whole rows, flush, close."""

    def __init__(self, path: Path, frame_rows: int = FRAME_ROWS):
        self.out, self.frame_bytes, self.pending = Path(path).open("wb"), frame_rows * ROW_BYTES, bytearray()
        self.out.write(MAGIC)
        self.rows = 0
        self.packers = concurrent.futures.ThreadPoolExecutor(PACKERS, thread_name_prefix="rig-trace")
        self.packing: collections.deque = collections.deque()

    def write(self, data: bytes) -> None:
        if len(data) % ROW_BYTES:
            raise TraceError(f"{len(data)} bytes are not whole draw-log rows")
        self.pending += data
        self.rows += len(data) // ROW_BYTES
        while len(self.pending) >= self.frame_bytes:
            self.packing.append(self.packers.submit(pack, bytes(self.pending[:self.frame_bytes])))
            del self.pending[:self.frame_bytes]
        self._store(PENDING_FRAMES)

    def _store(self, waiting: int) -> None:
        """Write the packed frames in order; at most `waiting` may stay unfinished."""
        while self.packing and (len(self.packing) > waiting or self.packing[0].done()):
            self.out.write(self.packing[0].result())
            self.packing.popleft()

    def flush(self) -> None:
        self.out.flush()

    def close(self) -> None:
        """Write what is left and the end mark: a frame of no rows that holds the number of rows in the log."""
        if self.out.closed:
            return
        try:
            if self.pending:
                self.packing.append(self.packers.submit(pack, bytes(self.pending)))
                self.pending.clear()
            self._store(0)
            count = struct.pack("<Q", self.rows)
            self.out.write(FRAME.pack(0, len(count), zlib.crc32(count)) + count)
        finally:
            self.packers.shutdown()
            self.out.close()


def pack(raw: bytes) -> bytes:
    """One frame of whole rows as it is stored."""
    import numpy as np
    columns = np.frombuffer(raw, dtype="<u4").reshape(-1, 4).T.tobytes()
    packed = zlib.compress(columns, 1)
    return FRAME.pack(len(raw) // ROW_BYTES, len(packed), zlib.crc32(columns)) + packed


def is_compressed(path: Path) -> bool:
    with Path(path).open("rb") as f:
        return f.read(len(MAGIC)) == MAGIC


class TraceRows:
    """A compressed log read like the N x 4 array `rig.load_trace` maps from a plain one: slices, sorted row-number
    arrays, one row, or one column. Frames are unpacked as they are needed and the last one is kept (`threads`: as many
    as so many readers need). `ended`: the log has its end mark, so it is all that was written. One without it is from
    before 23 Dec, or its runner was stopped."""

    def __init__(self, path: Path, limit: int | None = None):
        self.path, self.frames, self.starts, count = Path(path), [], [], 0
        self.ended = False
        size = self.path.stat().st_size
        with self.path.open("rb") as f:
            f.seek(len(MAGIC))
            while head := f.read(FRAME.size):
                rows, packed, crc = FRAME.unpack(head) if len(head) == FRAME.size else (0, 0, 0)
                if f.tell() + packed > size:
                    raise TraceError(f"{self.path}: damaged, it ends within frame {len(self.frames)}")
                if not rows:
                    held = f.read(packed) if packed == 8 else b""
                    if len(held) != 8 or zlib.crc32(held) != crc or struct.unpack("<Q", held)[0] != count \
                            or f.tell() != size:
                        raise TraceError(f"{self.path}: damaged after frame {len(self.frames) - 1}: no end mark for "
                                         f"{count} rows with nothing behind it")
                    self.ended = True
                    break
                self.frames.append((f.tell(), rows, packed, crc))
                self.starts.append(count)
                count += rows
                f.seek(packed, 1)
        self.count = len(range(count)[:limit])
        self.sound: set[int] = set()                 # frames that were unpacked and found whole
        self.without: tuple[int, int] | None = None  # `first` looked for this address and these rows do not have it
        self.same: SameFrames | None = None          # with the log `first` was given
        self.threads(1)

    def threads(self, readers: int) -> None:
        self.recent = Recent(1 if readers <= 1 else readers + 2)

    def _frame(self, i: int):
        return self.recent.get(i, self._unpack)

    def __len__(self) -> int:
        return self.count

    def limited(self, count: int) -> "TraceRows":
        self.count = min(self.count, count)
        return self

    def _packed(self, i: int) -> bytes:
        at, _, packed, _ = self.frames[i]
        with self.path.open("rb") as f:
            f.seek(at)
            return f.read(packed)

    def _unpack(self, i: int):
        for _ in range(MEMORY_TRIES - 1):
            try:
                return self._unpack_now(i)
            except MemoryError:
                time.sleep(30)
        return self._unpack_now(i)

    def _unpack_now(self, i: int):
        import numpy as np
        _, rows, _, crc = self.frames[i]
        try:
            unpack = zlib.decompressobj()
            columns = unpack.decompress(self._packed(i))
        except zlib.error as exc:
            raise TraceError(f"{self.path}: frame {i} is damaged ({exc})") from exc
        if not unpack.eof or unpack.unused_data or len(columns) != rows * ROW_BYTES or zlib.crc32(columns) != crc:
            raise TraceError(f"{self.path}: frame {i} is damaged")
        self.sound.add(i)
        return np.frombuffer(columns, dtype="<u4").reshape(4, -1).T

    def _frame_at(self, row: int) -> int:
        return bisect.bisect_right(self.starts, row) - 1

    def first(self, address: int, like: "TraceRows | None" = None) -> int | None:
        """The first row with this return address. Every frame up to it is unpacked, so each is known to be whole; but
        not one with the same bytes as a frame of `like`, a log that was looked through before."""
        import numpy as np
        self.same = same = SameFrames(like, self) if like is not None else None
        known = like.without[1] if like is not None and like.without and like.without[0] == address else 0

        def look(i: int) -> int | None:
            if self.starts[i] + self.frames[i][1] <= known and i in like.sound and same.frame(i):
                self.sound.add(i)
                return None
            rows = np.flatnonzero(self._unpack(i)[:self.count - self.starts[i], 0] == address)
            return self.starts[i] + int(rows[0]) if len(rows) else None
        wanted = range(self._frame_at(self.count - 1) + 1 if self.count else 0)
        found = next((row for row in in_order(look, wanted, READERS) if row is not None), None)
        self.without = address, self.count if found is None else found
        return found

    def __getitem__(self, key):
        import numpy as np
        if isinstance(key, tuple):
            rows, column = key
            return self._slice(rows, column)
        if isinstance(key, slice):
            return self._slice(key, slice(None))
        if isinstance(key, np.ndarray):
            out, frames = np.empty((len(key), 4), dtype="<u4"), np.searchsorted(self.starts, key, side="right") - 1
            for i in np.unique(frames):
                mine = frames == i
                out[mine] = self._frame(int(i))[key[mine].astype(np.int64) - self.starts[i]]
            return out
        row = range(self.count)[key]
        i = self._frame_at(row)
        return self._frame(i)[row - self.starts[i]]

    def _slice(self, rows: slice, column):
        import numpy as np
        start, stop, step = rows.indices(self.count)
        if step != 1:
            raise TraceError("a compressed log is sliced in steps of 1")
        parts, i = [np.empty((0, 4), dtype="<u4")[:, column]], bisect.bisect_right(self.starts, start) - 1
        while start < stop:
            base = self.starts[i]
            end = min(stop, base + self.frames[i][1])
            parts.append(self._frame(i)[start - base:end - base, column])
            start, i = end, i + 1
        return np.concatenate(parts)


class SameFrames:
    """Whether two compressed logs hold the same bytes for a range of rows, told from the packed frames: the same rows,
    the same check sum and the same packed bytes unpack to the same rows. A frame neither log has unpacked yet is
    unpacked once, since a damaged pair is an error and not a match."""

    def __init__(self, a: TraceRows, b: TraceRows):
        self.a, self.b, self.known = a, b, {}

    def __call__(self, start: int, end: int) -> bool:
        first, last = self.a._frame_at(start), self.a._frame_at(end - 1)
        return all(self.frame(i) for i in range(first, last + 1))

    def frame(self, i: int) -> bool:
        if i not in self.known:
            a, b = self.a, self.b
            same = i < len(a.frames) and i < len(b.frames) and a.starts[i] == b.starts[i] and a.frames[i][1:] == b.frames[i][1:] \
                and a._packed(i) == b._packed(i)
            if same and i not in a.sound and i not in b.sound:
                a._frame(i)
            self.known[i] = same
        return self.known[i]
