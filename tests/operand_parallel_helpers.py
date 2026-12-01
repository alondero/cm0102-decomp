"""Deterministic fake gate reports and timing helpers for operand-evidence tests."""
import hashlib
import json
import os
import time
from pathlib import Path

SHA = 'abcd'
EXECUTION_IDENTITY = {
    'target': 'a' * 64,
    'harness': 'b' * 64,
    'python': 'operand-test-python',
    'inventory': {'inventory.json': 'c' * 64},
    'headers': {'recovery/include/cmre.h': 'd' * 64},
    'dependencies': {name: 'test-version' for name in ('capstone', 'unicorn', 'pefile')},
    'toolchain': {name: {'version': 'test-version', 'sha256': 'e' * 64}
                  for name in ('gcc', 'as', 'ld', 'nm')},
}


def report_for_bytes(raw, source_name, fn, *, cipow_calls=1):
    """A deterministic synthetic C gate report with the production identity shape."""
    digest = hashlib.sha256(raw).hexdigest()
    killed = b'+ 1.0L' in raw
    status = 'fail' if killed else 'pass'
    return {
        'va': '0x' + fn[3:], 'tier': 'c', 'profile': 'semantic', 'status': status,
        'problems': [], 'source': source_name, 'source_sha256': digest,
        'key': digest[:16], 'execution_identity': EXECUTION_IDENTITY,
        'effective_options_sha256': 'f' * 64,
        'source_dependencies': {source_name: digest, 'recovery/include/cmre.h': 'd' * 64},
        'builds': {
            opt: {'status': status, 'cipow_calls': cipow_calls,
                  'difftest': {'inconclusive': 0,
                               'mismatches': [{'case': 0, 'field': 'st0'}] if killed else []}}
            for opt in ('-O0', '-O2')
        },
    }


class ParallelFakeGate:
    """Deterministic in-process gate with controllable timing and failures."""

    def __init__(self, fn, barrier_dir=None, barrier_count=2, delay=0.05, error=None, slow_first=False):
        self.fn = fn
        self.barrier_dir = str(barrier_dir) if barrier_dir is not None else None
        self.barrier_count = barrier_count
        self.delay = delay
        self.error = error
        self.slow_first = slow_first

    def __call__(self, source):
        source = Path(source)
        started = time.time()
        marker = None
        if self.barrier_dir is not None:
            directory = Path(self.barrier_dir)
            directory.mkdir(parents=True, exist_ok=True)
            marker = directory / f'{source.stem}-{os.getpid()}.started'
            marker.write_text(json.dumps({'pid': os.getpid(), 'start': started, 'end': None}),
                              encoding='utf-8')
            deadline = started + 10
            while len(list(directory.glob('*.started'))) < self.barrier_count and time.time() < deadline:
                time.sleep(0.01)
        delay = self.delay + (0.2 if self.slow_first and source.name == 'call-000-base.c' else 0)
        time.sleep(delay)
        ended = time.time()
        if marker is not None:
            marker.write_text(json.dumps({'pid': os.getpid(), 'start': started, 'end': ended}),
                              encoding='utf-8')
        if self.error:
            raise RuntimeError(self.error)
        return report_for_bytes(source.read_bytes(), source.name, self.fn)
