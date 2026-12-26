"""match/limits.py: a draft that grows without end stops, and no process takes the machine's memory."""
import contextlib
import subprocess
import sys
import time
from pathlib import Path

import pytest
from unavailable import needs_windows  # noqa: E402

MATCH = Path(__file__).resolve().parents[1] / "match"
sys.path.insert(0, str(MATCH))
import lift  # noqa: E402
import limits  # noqa: E402


@pytest.fixture(autouse=True)
def no_budget_left_behind():
    yield
    limits.stop()


def test_nodes_without_end_stop_the_draft():
    limits.start(nodes=1000)
    with pytest.raises(lift.Unsupported, match="too large: 1000 nodes"):
        while True:
            lift.const(1)


def test_a_loop_that_makes_nothing_stops_too():
    limits.start(passes=5000)
    with pytest.raises(lift.Unsupported, match="too large: 5000 passes"):
        while True:
            limits.tick()


def test_seconds_stop_the_draft():
    limits.start(seconds=0.05)
    begun = time.time()
    with pytest.raises(lift.Unsupported, match="too large: 0.05 seconds"):
        while time.time() - begun < 10:
            limits.tick()


def test_waiting_for_a_busy_machine_does_not_count():
    limits.start(seconds=0.2)
    time.sleep(0.5)
    for _ in range(2000):
        limits.tick()
        lift.const(1)


@pytest.mark.parametrize("fails", [False, True])
def test_the_budget_ends_with_its_draft(monkeypatch, fails):
    """What the process does later, another test for example, must not run into the time of a draft long finished."""
    decomp = pytest.importorskip("decomp")

    def lifted(*_, **__):
        assert limits.nodes_left is not None
        if fails:
            raise lift.Unsupported("no draft")
    monkeypatch.setattr(lift, "lift", lifted)
    monkeypatch.setattr(decomp, "Draft", lambda graph, style: type("D", (), {"text": lambda self: "text"})())
    with contextlib.suppress(lift.Unsupported):
        assert decomp.draft(0x401000, {}) == "text"
    assert limits.nodes_left is None and limits.passes_left is None


def test_each_draft_starts_with_a_new_budget():
    for _ in range(3):
        limits.start(nodes=100)
        for _ in range(90):
            lift.const(1)


@needs_windows
def test_a_process_cannot_take_more_memory_than_its_cap():
    code = f"import sys; sys.path.insert(0, {str(MATCH)!r}); import limits; limits.cap_memory(200)\n" \
           "try:\n    x = bytearray(400 << 20)\nexcept MemoryError:\n    print('refused')\nelse:\n    print('taken')"
    done = subprocess.run([sys.executable, "-c", code], capture_output=True, text=True, timeout=60)
    assert done.stdout.strip() == "refused", done.stderr


def test_a_worker_has_room_for_a_deeply_nested_function():
    code = f"import sys; sys.path.insert(0, {str(MATCH)!r}); import limits; sys.setrecursionlimit(20000)\n" \
           "from pycparser import c_generator, c_parser\n" \
           "text = 'void f(int a) { ' + 'if (a) { ' * 700 + 'a = 1;' + ' }' * 700 + ' }'\n" \
           "@limits.deep\ndef build(t):\n    return len(c_generator.CGenerator().visit(c_parser.CParser().parse(t)))\n" \
           "@limits.deep\ndef fails():\n    raise KeyError('kept')\n" \
           "print(build(text) > 700, build.__name__)\n" \
           "try:\n    fails()\nexcept KeyError as e:\n    print(e)"
    done = subprocess.run([sys.executable, "-c", code], capture_output=True, text=True, timeout=60)
    assert done.stdout.split() == ["True", "build", "'kept'"], (done.returncode, done.stderr[-300:])
