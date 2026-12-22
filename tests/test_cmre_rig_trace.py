"""Compressed draw logs (cmre/rig_trace.py): the same rows as a plain log, whatever the drain sizes."""
import struct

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


def test_a_log_cut_short_or_damaged_is_refused_or_ends_at_its_last_whole_frame(tmp_path):
    data = rows(3000)
    write_in_drains(tmp_path / "t.z", data, [3000])
    raw = (tmp_path / "t.z").read_bytes()
    (tmp_path / "cut.z").write_bytes(raw[:-10])       # a runner killed while writing
    assert len(rig.load_trace(tmp_path / "cut.z")) == 2000
    damaged = bytearray(raw)
    damaged[len(rig_trace.MAGIC) + rig_trace.FRAME.size + 40] ^= 0xFF
    (tmp_path / "bad.z").write_bytes(damaged)
    with pytest.raises(rig_trace.TraceError):
        rig.load_trace(tmp_path / "bad.z")[:]


def test_a_partial_row_is_refused(tmp_path):
    out = rig_trace.TraceWriter(tmp_path / "t.z")
    with pytest.raises(rig_trace.TraceError):
        out.write(struct.pack("<I", 1))
    out.close()
