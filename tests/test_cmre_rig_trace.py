"""Compressed draw logs (cmre/rig_trace.py): the same rows as a plain log, whatever the drain sizes."""
import struct
import threading
import zlib

import numpy as np
import pytest

from cmre import rig, rig_trace


def rows(n, seed=1):
    rng = np.random.default_rng(seed)
    out = np.zeros((n, 4), dtype="<u4")
    out[:, 0] = rng.choice([0x401000, 0x402000, 0x90CFF0], n)
    out[:, 1] = rng.integers(1, 1000, n)
    out[:, 2] = 4 * np.arange(n) % 0x1000
    out[:, 3] = 0x07D100C5
    return out


def write_in_drains(path, data, sizes, frame_rows=1000):
    out = rig_trace.TraceWriter(path, frame_rows=frame_rows)
    at = 0
    for n in sizes:
        out.write(data[at:at + n].tobytes())
        out.flush()
        at += n
    assert at == len(data)
    out.close()


def test_a_compressed_log_reads_back_every_row_and_is_smaller(tmp_path):
    data = rows(4321)
    write_in_drains(tmp_path / "t.bin", data, [0, 1, 999, 2500, 821])
    back = rig.load_trace(tmp_path / "t.bin")
    assert len(back) == 4321
    assert (back[:] == data).all()
    assert (back[990:2010] == data[990:2010]).all()
    assert (back[np.array([5, 999, 1000, 4320])] == data[[5, 999, 1000, 4320]]).all()
    assert tuple(back[1000]) == tuple(data[1000])
    assert (back[:, 0] == data[:, 0]).all()
    assert (tmp_path / "t.bin").stat().st_size < data.nbytes / 3


def test_compare_gives_the_same_answer_for_plain_and_compressed_logs(tmp_path):
    a, b = rows(5000), rows(5000)
    b[3210, 1] += 1
    a.tofile(tmp_path / "a.bin")
    b.tofile(tmp_path / "b.bin")
    write_in_drains(tmp_path / "a.z", a, [5000])
    write_in_drains(tmp_path / "b.z", b, [2500, 2500])
    name = "{:#x}".format
    for every_row in (False, True):
        plain = rig.compare(rig.load_trace(tmp_path / "a.bin"), rig.load_trace(tmp_path / "b.bin"), name, name,
                            every_row=every_row)
        packed = rig.compare(rig.load_trace(tmp_path / "a.z"), rig.load_trace(tmp_path / "b.z"), name, name,
                             every_row=every_row)
        mixed = rig.compare(rig.load_trace(tmp_path / "a.bin"), rig.load_trace(tmp_path / "b.z"), name, name,
                            every_row=every_row)
        assert plain == packed == mixed
        assert plain["row"] == [3210, 3210]


def test_a_gap_marker_and_a_limit_end_a_compressed_log_as_they_end_a_plain_one(tmp_path):
    data = rows(3000)
    data[2200] = (rig.GAP_MARK, 5, 2205, 0)
    write_in_drains(tmp_path / "t.z", data, [3000])
    assert len(rig.load_trace(tmp_path / "t.z")) == 2200
    assert len(rig.load_trace(tmp_path / "t.z", 100)) == 100
    assert len(rig.load_trace(tmp_path / "t.z", 2500)) == 2200
    write_in_drains(tmp_path / "e.z", data[:0], [])
    assert len(rig.load_trace(tmp_path / "e.z")) == 0


MARK = rig_trace.FRAME.size + 8


def test_a_log_cut_short_or_damaged_is_refused(tmp_path):
    """A log cut within a frame read as a whole shorter one, and bytes after the last frame went unseen."""
    data = rows(3000)
    write_in_drains(tmp_path / "t.z", data, [3000])
    raw = (tmp_path / "t.z").read_bytes()
    assert rig_trace.TraceRows(tmp_path / "t.z").ended and len(rig.load_trace(tmp_path / "t.z")) == 3000
    for name, held in (("in-mark", raw[:-10]), ("in-frame", raw[:-MARK - 10]), ("head", raw[:-MARK + 5]),
                       ("after", raw + b"x"), ("twice", raw + raw[len(rig_trace.MAGIC):]),
                       ("a frame short", raw[:len(rig_trace.MAGIC)] + raw[-MARK:])):
        (tmp_path / "cut.z").write_bytes(held)
        with pytest.raises(rig_trace.TraceError, match="damaged"):
            print(name, len(rig.load_trace(tmp_path / "cut.z")))
    (tmp_path / "old.z").write_bytes(raw[:-MARK])      # written before there was a mark, or by a rig that was killed
    old = rig_trace.TraceRows(tmp_path / "old.z")
    assert not old.ended and len(old) == 3000
    damaged = bytearray(raw)
    damaged[len(rig_trace.MAGIC) + rig_trace.FRAME.size + 40] ^= 0xFF
    (tmp_path / "bad.z").write_bytes(damaged)
    with pytest.raises(rig_trace.TraceError):
        rig.load_trace(tmp_path / "bad.z")[:]


def test_a_plain_log_that_ends_within_a_row_is_refused(tmp_path):
    (tmp_path / "t.bin").write_bytes(rows(10).tobytes()[:-3])
    with pytest.raises(rig.RigError, match="ends within a row"):
        rig.load_trace(tmp_path / "t.bin")


def test_a_partial_row_is_refused(tmp_path):
    out = rig_trace.TraceWriter(tmp_path / "t.z")
    with pytest.raises(rig_trace.TraceError):
        out.write(struct.pack("<I", 1))
    out.close()


def test_a_frame_header_that_swallows_the_next_frame_is_refused(tmp_path):
    """The compressed bytes end where they end: a length that reaches into the next frame unpacks all the same."""
    path = tmp_path / "t.z"
    write_in_drains(path, rows(2000), [2000])
    data = bytearray(path.read_bytes())
    first = len(rig_trace.MAGIC)
    count, packed, crc = rig_trace.FRAME.unpack_from(data, first)
    second = first + rig_trace.FRAME.size + packed
    _, more, _ = rig_trace.FRAME.unpack_from(data, second)
    rig_trace.FRAME.pack_into(data, first, count, packed + rig_trace.FRAME.size + more, crc)
    path.write_bytes(data)
    with pytest.raises(rig_trace.TraceError, match="damaged"):
        rig.load_trace(path)[:]


def test_a_frame_said_to_hold_no_rows_is_refused(tmp_path):
    """Taken at its word it would vanish, and every later row would move up."""
    path = tmp_path / "t.z"
    write_in_drains(path, rows(2000), [2000])
    data = bytearray(path.read_bytes())
    _, packed, crc = rig_trace.FRAME.unpack_from(data, len(rig_trace.MAGIC))
    rig_trace.FRAME.pack_into(data, len(rig_trace.MAGIC), 0, packed, crc)
    path.write_bytes(data)
    with pytest.raises(rig_trace.TraceError, match="damaged"):
        rig.load_trace(path)


def test_compare_does_not_depend_on_how_the_rows_are_cut_up(tmp_path, monkeypatch):
    """Random logs, one with draws of the draw routine itself that the other lacks, in chunks and frames of odd sizes."""
    rng = np.random.default_rng(22)
    own = lambda address: rig.DRAW_NAME if address == 7 else f"{address:#x}"
    for trial in range(12):
        n = int(rng.integers(40, 400))
        b = np.column_stack([rng.integers(1, 5, n), rng.integers(1, 9, n), np.arange(n), np.full(n, 5)]).astype("<u4")
        a = np.insert(b, np.sort(rng.integers(1, n, 9)), (7, 1, 0, 5), axis=0)
        if trial % 3:
            b[int(rng.integers(1, n)), 1] += 1
        b = b[:n - trial % 2]
        a.tofile(tmp_path / "a.bin")
        b.tofile(tmp_path / "b.bin")
        write_in_drains(tmp_path / "a.z", a, [len(a)], frame_rows=int(rng.integers(1, 90)))
        write_in_drains(tmp_path / "b.z", b, [len(b)], frame_rows=int(rng.integers(1, 90)))
        got = []
        for chunk, form in ((1 << 20, "bin"), (int(rng.integers(1, 70)), "bin"), (int(rng.integers(1, 70)), "z")):
            monkeypatch.setattr(rig, "CHUNK_ROWS", chunk)
            got.append(rig.compare(rig.load_trace(tmp_path / f"a.{form}"), rig.load_trace(tmp_path / f"b.{form}"),
                                   own, own))
        assert got[0] == got[1] == got[2] and (got[0]["first_difference"] is None) == (trial % 3 == 0)


NAME = "{:#x}".format


def pair(tmp_path, a, b, frames_a=1000, frames_b=1000):
    write_in_drains(tmp_path / "a.z", a, [len(a)], frame_rows=frames_a)
    write_in_drains(tmp_path / "b.z", b, [len(b)], frame_rows=frames_b)
    return tmp_path / "a.z", tmp_path / "b.z"


def test_frames_of_the_same_bytes_are_compared_without_unpacking_them(tmp_path, monkeypatch):
    """Two full-season originals took 20 minutes of a processor to compare although their files were the same."""
    monkeypatch.setattr(rig, "CHUNK_ROWS", 500)
    a = rows(5000)
    b = a.copy()
    b[3210, 1] += 1
    logs = [rig.load_trace(path) for path in pair(tmp_path, a, b)]
    unpacked, unpack = [], rig_trace.TraceRows._unpack
    monkeypatch.setattr(rig_trace.TraceRows, "_unpack", lambda log, i: unpacked.append(i) or unpack(log, i))
    assert rig.compare(logs[0], logs[0], NAME, NAME, every_row=True)["first_difference"] is None and not unpacked
    got = rig.compare(*logs, NAME, NAME, every_row=True)
    assert got == rig.compare(a, b, NAME, NAME, every_row=True) and got["row"] == [3210, 3210]
    assert set(unpacked) == {3}


def test_a_log_loaded_beside_one_with_the_same_bytes_is_not_unpacked_again(tmp_path, monkeypatch):
    a = rows(5000)
    b = a.copy()
    b[3210] = (rig.GAP_MARK, 0, 0, 0)
    paths = pair(tmp_path, a, b)
    unpacked, unpack = [], rig_trace.TraceRows._unpack
    monkeypatch.setattr(rig_trace.TraceRows, "_unpack", lambda log, i: unpacked.append((log.path, i)) or unpack(log, i))
    first = rig.load_trace(paths[0])
    unpacked.clear()
    twin = rig.load_trace(paths[0], like=first)
    assert rig.compare(first, twin, NAME, NAME, every_row=True)["rows"] == [5000, 5000] and not unpacked
    with_gap = rig.load_trace(paths[1], like=first)
    assert len(with_gap) == 3210 and (paths[1], 3) in unpacked and (paths[1], 0) not in unpacked
    unpacked.clear()                         # the other way round: rows past a gap were never looked at
    assert len(rig.load_trace(paths[0], like=with_gap)) == 5000 and (paths[0], 4) in unpacked
    assert len(rig.load_trace(paths[0], 100, like=first)) == 100
    copy = tmp_path / "copy.z"
    copy.write_bytes(paths[0].read_bytes())
    damaged(copy, 2)
    with pytest.raises(rig_trace.TraceError, match="frame 2 is damaged"):
        rig.load_trace(copy, like=first)


@pytest.mark.parametrize("times", [2, None])
def test_a_reader_waits_while_the_machine_has_no_memory(tmp_path, monkeypatch, times):
    """A 50-minute run must not be lost to a machine that is full for a moment; one that stays full is reported."""
    data, waits, whole = rows(3000), [], zlib.decompressobj

    class Full:
        def decompress(self, packed):
            raise MemoryError("Unable to allocate output buffer.")

    write_in_drains(tmp_path / "t.bin", data, [3000])
    monkeypatch.setattr(rig_trace.time, "sleep", waits.append)
    monkeypatch.setattr(rig_trace.zlib, "decompressobj", lambda: Full() if times is None or len(waits) < times else whole())
    if times is None:
        with pytest.raises(MemoryError):
            rig_trace.TraceRows(tmp_path / "t.bin")[0]
        assert len(waits) == rig_trace.MEMORY_TRIES - 1
    else:
        assert (rig_trace.TraceRows(tmp_path / "t.bin")[5] == data[5]).all() and len(waits) == times


@pytest.mark.parametrize("frames_b", [1000, 999, 5000])
@pytest.mark.parametrize("change", [None, 0, 999, 1000, 4999, "shorter"])
def test_compressed_logs_compare_as_plain_ones_whatever_their_frames(tmp_path, monkeypatch, change, frames_b):
    monkeypatch.setattr(rig, "CHUNK_ROWS", 700)
    a = rows(5000)
    b = a[:-1] if change == "shorter" else a.copy()
    if isinstance(change, int):
        b[change, 3] += 1                    # the date: only a comparison of every field sees it
    paths = pair(tmp_path, a, b, 1000, frames_b)
    got = rig.compare(*map(rig.load_trace, paths), NAME, NAME, every_row=True)
    assert got == rig.compare(a, b, NAME, NAME, every_row=True)
    assert got["first_difference"] == (change if isinstance(change, int) else None)
    assert rig.compare(*map(rig.load_trace, paths), NAME, NAME) == rig.compare(a, b, NAME, NAME)


def damaged(path, frame):
    """The same file with one packed byte of a frame changed."""
    log, data = rig_trace.TraceRows(path), bytearray(path.read_bytes())
    data[log.frames[frame][0] + 40] ^= 0xFF
    path.write_bytes(data)


@pytest.mark.parametrize("frame", [0, 4])
def test_a_pair_of_equally_damaged_frames_is_damaged_and_not_equal(tmp_path, frame):
    paths = pair(tmp_path, rows(5000), rows(5000))
    for path in paths:
        damaged(path, frame)
    assert paths[0].read_bytes() == paths[1].read_bytes()
    with pytest.raises(rig_trace.TraceError, match=f"frame {frame} is damaged"):
        rig.load_trace(paths[0])
    logs = [rig_trace.TraceRows(path) for path in paths]      # not looked through before
    with pytest.raises(rig_trace.TraceError, match=f"frame {frame} is damaged"):
        rig.compare(*logs, NAME, NAME, every_row=True)


def test_a_difference_before_a_damaged_frame_is_found_as_it_is_one_frame_at_a_time(tmp_path):
    a = rows(5000)
    b = a.copy()
    b[10, 1] += 1
    paths = pair(tmp_path, a, b)
    for path in paths:
        damaged(path, 1)
    logs = [rig_trace.TraceRows(path) for path in paths]
    assert next(row for row in rig_trace.in_order(lambda i: logs[0]._frame(i)[0, 0], range(5), 3)) == a[0, 0]
    with pytest.raises(rig_trace.TraceError, match="frame 1 is damaged"):
        list(rig_trace.in_order(logs[0]._frame, range(5), 3))
    data = a.copy()
    data[1500] = (rig.GAP_MARK, 0, 0, 0)
    write_in_drains(tmp_path / "gap.z", data, [5000])
    damaged(tmp_path / "gap.z", 3)
    assert len(rig.load_trace(tmp_path / "gap.z")) == 1500


def test_frames_packed_side_by_side_are_stored_in_order(tmp_path, monkeypatch):
    import time
    pack, order = rig_trace.pack, []

    def slow_first(raw):
        time.sleep(0.05 if not order.append(1) and len(order) == 1 else 0)
        return pack(raw)
    data = rows(40_000)
    write_in_drains(tmp_path / "plain.z", data, [40_000])
    monkeypatch.setattr(rig_trace, "pack", slow_first)
    write_in_drains(tmp_path / "slow.z", data, [100] * 400)
    assert (tmp_path / "slow.z").read_bytes() == (tmp_path / "plain.z").read_bytes()


def test_a_frame_that_cannot_be_packed_fails_the_run_and_leaves_no_thread(tmp_path, monkeypatch):
    def broken(raw):
        raise MemoryError("no room")
    monkeypatch.setattr(rig_trace, "pack", broken)
    out = rig_trace.TraceWriter(tmp_path / "t.z", frame_rows=10)
    with pytest.raises(MemoryError):
        out.write(rows(1000).tobytes())
    with pytest.raises(MemoryError):         # the log has a hole there and never ends as if it were whole
        out.close()
    assert out.out.closed
    assert not rig_trace.TraceRows(tmp_path / "t.z").ended


def test_a_log_without_an_end_mark_is_named_when_logs_are_compared(tmp_path, monkeypatch, capsys):
    """Logs from before 23 Dec have none, so `rig compare` still reads them."""
    import json
    from cmre import cli
    monkeypatch.setattr(rig, "namer", lambda manifest: NAME)
    new, old = tmp_path / "new.z", tmp_path / "old.z"
    write_in_drains(new, rows(3000), [3000])
    old.write_bytes(new.read_bytes()[:-MARK])
    assert cli.main(["rig", "compare", str(new), str(old)]) == 0
    assert json.loads(capsys.readouterr().out)["no_end_mark"] == [str(old)]
    assert cli.main(["rig", "compare", str(new), str(new)]) == 0
    assert "no_end_mark" not in json.loads(capsys.readouterr().out)


@pytest.mark.parametrize("packed", [False, True])
@pytest.mark.parametrize("ends", [(5000, 4000), (4000, 5000)])
def test_a_log_that_is_the_beginning_of_the_other_is_not_a_match(tmp_path, monkeypatch, capsys, packed, ends):
    """`rig compare` returned 0 for them: no row they share differs."""
    import json
    from cmre import cli
    monkeypatch.setattr(rig, "namer", lambda manifest: NAME)
    data, paths = rows(5000), [tmp_path / "a.bin", tmp_path / "b.bin"]
    for path, end in zip(paths, ends):
        if packed:
            write_in_drains(path, data[:end], [end])
        else:
            path.write_bytes(data[:end].tobytes())
    command = ["rig", "compare", *map(str, paths)]
    assert cli.main(command) == 1
    got = json.loads(capsys.readouterr().out)
    assert got["first_difference"] is None and got["longer"] == {"log": str(paths[ends.index(5000)]), "by": 1000}
    assert cli.main([*command, "--limit", "3000"]) == 0        # the same rows of both, each cut there by request
    assert "longer" not in json.loads(capsys.readouterr().out)
    assert cli.main([*command, "--limit", "4500"]) == 1        # one ends by itself before that
    capsys.readouterr()
    assert cli.main(["rig", "compare", str(paths[0]), str(paths[0])]) == 0


@pytest.mark.parametrize("packed", [False, True])
def test_logs_that_both_end_at_a_gap_are_not_a_match(tmp_path, monkeypatch, capsys, packed):
    """Two runs that lost rows at the same draw: `rig compare` returned 0 for the part before it."""
    import json
    from cmre import cli
    monkeypatch.setattr(rig, "namer", lambda manifest: NAME)
    data, paths = rows(5000), [tmp_path / "a.bin", tmp_path / "b.bin"]
    data[4000] = (rig.GAP_MARK, 7, 4007, 0)
    for path in paths:
        if packed:
            write_in_drains(path, data, [5000])
        else:
            path.write_bytes(data.tobytes())
    command = ["rig", "compare", *map(str, paths)]
    assert cli.main(command) == 1
    got = json.loads(capsys.readouterr().out)
    assert got["first_difference"] is None and "longer" not in got
    assert got["rows_lost_after"] == {str(path): 4000 for path in paths}
    assert cli.main([*command, "--limit", "4000"]) == 0        # all before the gap
    assert "rows_lost_after" not in json.loads(capsys.readouterr().out)
    assert cli.main([*command, "--limit", "4001"]) == 1


class SlowFile:
    """A file on a drive that takes its time: each write waits until it may go on."""
    def __init__(self, fails=False):
        self.go, self.got, self.closed, self.fails = threading.Event(), [], False, fails

    def write(self, data):
        assert self.go.wait(10)
        if self.fails:
            raise OSError(28, "No space left on device")
        self.got.append(bytes(data))

    def close(self): self.closed = True


def test_a_slow_drive_does_not_keep_the_drain_waiting():
    """regional-2002-03-02 lost 4.5 and 12.8 million rows: the game went round the ring while a write waited for the drive."""
    file = SlowFile()
    out = rig_trace.LateWriter(file)
    parts = [bytes([n]) * 16 for n in range(50)]
    for part in parts:
        out.write(part)
        out.flush()
    assert file.got == []
    file.go.set()
    out.close()
    assert (file.got, file.closed) == (parts, True)
    out.close()


def test_a_late_writer_holds_no_more_than_its_limit():
    file = SlowFile()
    out = rig_trace.LateWriter(file, limit=32)
    out.write(bytes(32))
    third = threading.Thread(target=out.write, args=(bytes(16),))
    third.start()
    third.join(0.2)
    assert third.is_alive()
    file.go.set()
    third.join(10)
    assert not third.is_alive()
    out.close()
    assert sum(map(len, file.got)) == 48


def test_a_failed_late_write_ends_the_run():
    """A log that is not whole must not be compared."""
    file = SlowFile(fails=True)
    out = rig_trace.LateWriter(file, limit=16)
    out.write(bytes(16))
    file.go.set()
    with pytest.raises(OSError, match="No space"):
        out.write(bytes(16))
    with pytest.raises(OSError, match="No space"):
        out.close()
    assert file.closed
