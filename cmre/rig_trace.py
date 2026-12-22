"""Compressed draw logs for long rig runs (RIG.md).

A plain draw log is 16 bytes a draw: 2.4 GB for the season scenario's five weeks, about 20 GB for a season. A
compressed log holds the same rows in frames. Each frame stores its rows column by column (return addresses, then
bounds, cursors, dates) and deflates them. The season reference went from 2,580,260,560 to 358,034,820 bytes (7.2
times) in 81 s on a busy machine, and read back byte for byte. `rig.load_trace` reads either form.

A writer keeps up to one frame of rows in memory, so a killed runner loses at most those (`frame_rows`)."""
from __future__ import annotations

import bisect
import struct
import zlib
from pathlib import Path

MAGIC = b"CMRETRC1"
FRAME = struct.Struct("<III")   # rows, compressed bytes, CRC-32 of the frame's columns
FRAME_ROWS = 1 << 20
ROW_BYTES = 16


class TraceError(Exception):
    pass


class TraceWriter:
    """What the rig writes its draw log to: write whole rows, flush, close."""

    def __init__(self, path: Path, frame_rows: int = FRAME_ROWS):
        self.out, self.frame_bytes, self.pending = Path(path).open("wb"), frame_rows * ROW_BYTES, bytearray()
        self.out.write(MAGIC)

    def write(self, data: bytes) -> None:
        if len(data) % ROW_BYTES:
            raise TraceError(f"{len(data)} bytes are not whole draw-log rows")
        self.pending += data
        while len(self.pending) >= self.frame_bytes:
            self._frame(bytes(self.pending[:self.frame_bytes]))
            del self.pending[:self.frame_bytes]

    def _frame(self, raw: bytes) -> None:
        import numpy as np
        columns = np.frombuffer(raw, dtype="<u4").reshape(-1, 4).T.tobytes()
        packed = zlib.compress(columns, 1)
        self.out.write(FRAME.pack(len(raw) // ROW_BYTES, len(packed), zlib.crc32(columns)) + packed)

    def flush(self) -> None:
        self.out.flush()

    def close(self) -> None:
        if self.out.closed:
            return
        if self.pending:
            self._frame(bytes(self.pending))
            self.pending.clear()
        self.out.close()


def is_compressed(path: Path) -> bool:
    with Path(path).open("rb") as f:
        return f.read(len(MAGIC)) == MAGIC


class TraceRows:
    """A compressed log read like the N x 4 array `rig.load_trace` maps from a plain one: slices, sorted row-number
    arrays, one row, or one column. Frames are unpacked as they are needed and the last one is kept."""

    def __init__(self, path: Path, limit: int | None = None):
        self.path, self.frames, self.starts, count = Path(path), [], [], 0
        size = self.path.stat().st_size
        with self.path.open("rb") as f:
            f.seek(len(MAGIC))
            while len(head := f.read(FRAME.size)) == FRAME.size:
                rows, packed, crc = FRAME.unpack(head)
                if not rows:
                    raise TraceError(f"{self.path}: frame {len(self.frames)} is damaged (it says it holds no rows)")
                if f.tell() + packed > size:
                    break                            # the runner was stopped while writing this frame
                self.frames.append((f.tell(), rows, packed, crc))
                self.starts.append(count)
                count += rows
                f.seek(packed, 1)
        self.count = len(range(count)[:limit])
        self.kept: tuple[int, object] | None = None

    def __len__(self) -> int:
        return self.count

    def limited(self, count: int) -> "TraceRows":
        self.count = min(self.count, count)
        return self

    def _frame(self, i: int):
        import numpy as np
        if self.kept is None or self.kept[0] != i:
            at, rows, packed, crc = self.frames[i]
            with self.path.open("rb") as f:
                f.seek(at)
                data = f.read(packed)
            try:
                unpack = zlib.decompressobj()
                columns = unpack.decompress(data)
            except zlib.error as exc:
                raise TraceError(f"{self.path}: frame {i} is damaged ({exc})") from exc
            if not unpack.eof or unpack.unused_data or len(columns) != rows * ROW_BYTES or zlib.crc32(columns) != crc:
                raise TraceError(f"{self.path}: frame {i} is damaged")
            self.kept = (i, np.frombuffer(columns, dtype="<u4").reshape(4, -1).T)
        return self.kept[1]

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
        i = bisect.bisect_right(self.starts, row) - 1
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
