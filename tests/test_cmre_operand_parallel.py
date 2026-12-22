"""Parallel ADR 0010/ADR 0006 mutant gate execution.

The scheduler tests use deterministic fake gates. The process tests run real
independent Python subprocesses through the production RecoverCGate subprocess
wrapper, with only the child's payload script substituted so no game input or
compiler is needed.
"""
import hashlib
import json
import os
import pickle
import threading
import time
from pathlib import Path
from types import SimpleNamespace

import pytest

from cmre import cli, coordination, env, operand_evidence, recover, work

FN = 'fn_00401000'
VA = 0x00401000


@pytest.fixture(autouse=True)
def own_fences(tmp_path, monkeypatch):
    """Every test here fences one function; on the shared lock file, tests in two workers refuse each other."""
    monkeypatch.setattr(work, "attempt_fence",
                        lambda va: coordination.lock(tmp_path / f"attempt-fences/fn_{va:08x}.lock"))


@pytest.fixture
def parallel_helpers(monkeypatch):
    monkeypatch.syspath_prepend(str(Path(__file__).parent))
    import operand_parallel_helpers
    return operand_parallel_helpers


def bridged_source(calls):
    expression = ' + '.join(f'cm_x87_CIpow({index}.0L, {index + 1}.0L)' for index in range(calls))
    return f'long double f(void) {{ return {expression}; }}\n'


def baseline_for(helpers, raw, calls):
    return helpers.report_for_bytes(raw, 'candidate.c', FN, cipow_calls=calls)


def run_generate(directory, raw, baseline, gate, *, workers, check_inputs=lambda: None):
    summary_path = directory / 'operands' / 'summary.json'
    events = []
    blocker = operand_evidence.generate(
        summary_path, FN, None, raw, baseline, '0' * 64,
        gate=gate, check_inputs=check_inputs, report_event=events.append,
        workers=workers)
    return blocker, summary_path, events


def retained_tree(directory):
    return {path.relative_to(directory).as_posix(): path.read_bytes()
            for path in directory.rglob('*') if path.is_file()}


REPORT_CHILD_SCRIPT = r'''
import json
import os
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path.cwd() / 'tests'))
from operand_parallel_helpers import report_for_bytes

source = Path(sys.argv[1])
mode = sys.argv[2]
barrier = Path(sys.argv[3]) if sys.argv[3] != '-' else None
delay = float(sys.argv[4])
if mode == 'broken':
    sys.stderr.write('broken worker process\n')
    sys.stderr.flush()
    os._exit(3)  # abrupt death: no Python cleanup, no JSON report
if mode == 'sleep':
    time.sleep(180)
if mode == 'lease':
    from cmre.coordination import atomic_json
    atomic_json(Path(str(source) + '.lease.json'), {'ok': True})

started = time.time()
marker = None
if barrier is not None:
    barrier.mkdir(parents=True, exist_ok=True)
    marker = barrier / f'{source.stem}-{os.getpid()}.started'
    marker.write_text(json.dumps({'pid': os.getpid(), 'start': started, 'end': None}), encoding='utf-8')
    deadline = started + 10
    while len(list(barrier.glob('*.started'))) < 2 and time.time() < deadline:
        time.sleep(0.01)
time.sleep(delay)
ended = time.time()
if marker is not None:
    marker.write_text(json.dumps({'pid': os.getpid(), 'start': started, 'end': ended}), encoding='utf-8')
print(json.dumps(report_for_bytes(source.read_bytes(), source.name, 'fn_00401000')))
'''


def scripted_report_gate(*, mode='report', barrier=None, delay=0.01, timeout=10):
    """RecoverCGate with a real child process but a deterministic test payload."""
    class Gate(operand_evidence.RecoverCGate):
        def command(self, source):
            return ['py', '-3.13', '-c', REPORT_CHILD_SCRIPT, str(source), mode,
                    str(barrier) if barrier is not None else '-', str(delay)]
    return Gate(VA, 'semantic', timeout)


def test_parallel_results_are_byte_for_byte_the_complete_serial_evidence(parallel_helpers, tmp_path):
    calls = 3
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    gate = parallel_helpers.ParallelFakeGate(FN, delay=0, slow_first=True)

    serial_blocker, serial_path, _ = run_generate(
        tmp_path / 'serial', raw, baseline, gate, workers=1)
    parallel_blocker, parallel_path, _ = run_generate(
        tmp_path / 'parallel', raw, baseline, gate, workers=2)

    assert serial_blocker is None and parallel_blocker is None
    serial = json.loads(serial_path.read_text())
    parallel = json.loads(parallel_path.read_text())
    assert parallel['status'] == serial['status'] == 'killed'
    assert parallel['mutants'] == serial['mutants']
    assert [(row['index'], row['operand']) for row in parallel['mutants']] == [
        (index, operand) for index in range(calls) for operand in ('base', 'exp')]
    assert retained_tree(tmp_path / 'parallel') == retained_tree(tmp_path / 'serial')
    for row in parallel['mutants']:
        assert hashlib.sha256((parallel_path.parent / row['source']).read_bytes()).hexdigest() == row['source_sha256']
    assert operand_evidence.verify_receipt(
        parallel_path, raw, fn=FN, job_number=None, hints_sha='0' * 64,
        current_execution=lambda: parallel_helpers.EXECUTION_IDENTITY) is None


def test_real_subprocess_parallel_evidence_is_byte_for_byte_complete_serial_evidence(tmp_path, parallel_helpers):
    calls = 2
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)

    serial_blocker, serial_path, _ = run_generate(
        tmp_path / 'serial', raw, baseline, scripted_report_gate(delay=0), workers=1)
    parallel_blocker, parallel_path, _ = run_generate(
        tmp_path / 'parallel', raw, baseline, scripted_report_gate(delay=0), workers=2)

    assert serial_blocker is None and parallel_blocker is None
    assert json.loads(serial_path.read_text())['status'] == 'killed'
    assert json.loads(parallel_path.read_text())['status'] == 'killed'
    assert retained_tree(tmp_path / 'parallel') == retained_tree(tmp_path / 'serial')


def test_independent_subprocesses_overlap_and_never_reuse_worker_state(tmp_path, parallel_helpers):
    calls = 2
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    barrier = tmp_path / 'barrier'
    gate = scripted_report_gate(barrier=barrier, delay=0.05)

    blocker, summary_path, _ = run_generate(
        tmp_path / 'evidence', raw, baseline, gate, workers=2)

    assert blocker is None
    assert json.loads(summary_path.read_text())['status'] == 'killed'
    markers = [json.loads(path.read_text()) for path in barrier.glob('*.started')]
    assert len(markers) == 4
    assert len({row['pid'] for row in markers}) == 4
    assert os.getpid() not in {row['pid'] for row in markers}
    assert any(first['start'] < second['end'] and second['start'] < first['end']
               for first in markers for second in markers if first is not second)


def test_batch_attempt_fence_excludes_claims_for_the_whole_parallel_interval(tmp_path, parallel_helpers):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    barrier = tmp_path / 'barrier'
    gate = scripted_report_gate(barrier=barrier, delay=0.2)
    outcome = {}

    def generate():
        outcome['result'] = run_generate(tmp_path / 'evidence', raw, baseline, gate, workers=2)

    thread = threading.Thread(target=generate)
    thread.start()
    deadline = time.monotonic() + 10
    while len(list(barrier.glob('*.started'))) < 2 and time.monotonic() < deadline:
        time.sleep(0.01)
    assert len(list(barrier.glob('*.started'))) == 2
    with pytest.raises(coordination.BusyError):
        with work.attempt_fence(VA):
            pass
    thread.join(timeout=10)
    assert not thread.is_alive()
    blocker, summary_path, _ = outcome['result']
    assert blocker is None
    assert json.loads(summary_path.read_text())['status'] == 'killed'
    with work.attempt_fence(VA):
        pass


def test_batch_fence_keeps_the_shared_claim_validation(tmp_path, parallel_helpers, monkeypatch):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    monkeypatch.delenv('CMRE_CLAIM_OWNER', raising=False)
    monkeypatch.setattr(work, 'claims', lambda: {FN: {'owner': 'someone-else', 'expires': 'live'}})
    gate = scripted_report_gate(delay=0)

    blocker, summary_path, _ = run_generate(
        tmp_path / 'evidence', raw, baseline, gate, workers=2)

    assert blocker is not None and 'unresolved' in blocker
    summary = json.loads(summary_path.read_text())
    assert len(summary['mutants']) == 2
    for row in summary['mutants']:
        report = json.loads((summary_path.parent / row['report']).read_text())
        assert 'shared claim is live' in report['problems'][0]


def test_attempt_fence_contention_is_retained_as_unresolved_evidence(tmp_path, parallel_helpers):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)

    with work.attempt_fence(VA):
        blocker, summary_path, _ = run_generate(
            tmp_path / 'evidence', raw, baseline, scripted_report_gate(delay=0), workers=2)

    assert blocker is not None and 'unresolved' in blocker
    summary = json.loads(summary_path.read_text())
    assert len(summary['mutants']) == 2
    for row in summary['mutants']:
        report = json.loads((summary_path.parent / row['report']).read_text())
        assert report['status'] == 'error'
        assert report['problems'][0].startswith('BusyError: Writer active:')


def test_batch_fence_validates_every_mutant_source_before_launch(tmp_path, parallel_helpers, monkeypatch):
    from cmre import cli

    calls = 2
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    validated = []
    original = cli.validate_diagnostic_source

    def capture(va, source):
        validated.append(Path(source).name)
        return original(va, source)

    monkeypatch.setattr(cli, 'validate_diagnostic_source', capture)
    blocker, summary_path, _ = run_generate(
        tmp_path / 'evidence', raw, baseline, scripted_report_gate(delay=0), workers=2)

    assert blocker is None
    assert json.loads(summary_path.read_text())['status'] == 'killed'
    assert validated == sorted(validated) and len(validated) == 4


def test_input_drift_during_parallel_execution_fails_closed(parallel_helpers, tmp_path):
    calls = 2
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    gate = parallel_helpers.ParallelFakeGate(FN, delay=0.01)
    checks = {'count': 0}

    def drifting_inputs():
        checks['count'] += 1
        return 'canonical hints changed during operand validation' if checks['count'] > 1 else None

    blocker, summary_path, events = run_generate(
        tmp_path / 'evidence', raw, baseline, gate, workers=2,
        check_inputs=drifting_inputs)

    assert blocker is not None and 'hints changed' in blocker
    summary = json.loads(summary_path.read_text())
    assert summary['status'] == 'blocked'
    assert 'hints changed' in summary['detail']
    assert events == ['blocked']


def test_final_drift_check_runs_before_a_killed_receipt(parallel_helpers, tmp_path):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    gate = parallel_helpers.ParallelFakeGate(FN)
    checks = {'count': 0}

    def drift_only_at_final_check():
        checks['count'] += 1
        # One precheck, two per-completion checks, then the required final check.
        return 'source changed at the final boundary' if checks['count'] == 4 else None

    blocker, summary_path, events = run_generate(
        tmp_path / 'evidence', raw, baseline, gate, workers=2,
        check_inputs=drift_only_at_final_check)

    assert blocker is not None and 'final boundary' in blocker
    summary = json.loads(summary_path.read_text())
    assert summary['status'] == 'blocked'
    assert events == ['blocked']


def test_gate_exceptions_become_retained_unresolved_evidence(parallel_helpers, tmp_path):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    gate = parallel_helpers.ParallelFakeGate(FN, error='synthetic gate crash')

    blocker, summary_path, events = run_generate(
        tmp_path / 'evidence', raw, baseline, gate, workers=2)

    assert blocker is not None and 'unresolved' in blocker
    summary = json.loads(summary_path.read_text())
    assert summary['status'] == 'blocked'
    assert len(summary['mutants']) == 2
    assert {row['outcome'] for row in summary['mutants']} == {'unresolved'}
    for row in summary['mutants']:
        report = json.loads((summary_path.parent / row['report']).read_text())
        assert report['status'] == 'error'
        assert report['problems'] == ['RuntimeError: synthetic gate crash']
    assert events == ['blocked']


def test_recover_c_gate_is_a_simple_process_specification():
    gate = operand_evidence.RecoverCGate(VA, 'semantic')
    clone = pickle.loads(pickle.dumps(gate))
    assert clone == gate
    assert gate.timeout == operand_evidence.OPERAND_GATE_TIMEOUT == 1800


def test_recover_c_gate_uses_the_farm_cli_contract(monkeypatch, tmp_path):
    source = tmp_path / 'mutant.c'
    source.write_text('x', encoding='utf-8')
    expected = {'status': 'pass', 'key': 'k'}
    calls = []

    def fake_run(command, **kwargs):
        calls.append((command, kwargs))
        return SimpleNamespace(stdout=json.dumps(expected), stderr='', returncode=0)

    monkeypatch.setattr(operand_evidence.subprocess, 'run', fake_run)
    report = operand_evidence.RecoverCGate(VA, 'semantic')(source)

    assert report == expected
    command, kwargs = calls[0]
    assert command == ['py', '-3.13', '-m', 'cmre.operand_gate', '00401000',
                       str(source), 'semantic']
    assert kwargs['cwd'] == env.ROOT
    assert kwargs['timeout'] == 1800
    assert kwargs['capture_output'] is True
    assert kwargs['text'] is True
    assert kwargs['encoding'] == 'utf-8'
    assert kwargs['errors'] == 'replace'
    assert 'env' not in kwargs  # the writer lease and claim owner are inherited


def test_operand_gate_child_prints_the_test_c_report(monkeypatch, capsys, tmp_path):
    from cmre import operand_gate

    source = tmp_path / 'mutant.c'
    source.write_text('x', encoding='utf-8')
    expected = {'status': 'pass', 'key': 'k'}
    calls = []

    def fake_test_c(va, *, source, profile):
        calls.append((va, source, profile))
        return expected

    monkeypatch.setattr(operand_gate.recover, 'test_c', fake_test_c)
    assert operand_gate.main(['00401000', str(source), 'semantic']) == 0
    assert json.loads(capsys.readouterr().out) == expected
    assert calls == [(VA, source, 'semantic')]


def test_real_production_operand_gate_process_is_independently_launched(tmp_path):
    source = tmp_path / 'mutant.c'
    source.write_text('this is not valid C\n', encoding='utf-8')

    report = operand_evidence.RecoverCGate(VA, 'semantic', timeout=30)(source)

    # In this isolated worktree the pinned inventory is absent, so the child error
    # is adapted to an error report. In a complete checkout the invalid C still
    # produces a failing keyed report. Either way a real child process ran.
    assert report['status'] in {'error', 'fail'}
    assert report.get('problems') or report.get('builds')


def test_broken_worker_process_is_retained_as_unresolved_evidence(tmp_path, parallel_helpers):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    gate = scripted_report_gate(mode='broken', delay=0)

    blocker, summary_path, _ = run_generate(
        tmp_path / 'evidence', raw, baseline, gate, workers=2)

    assert blocker is not None and 'unresolved' in blocker
    summary = json.loads(summary_path.read_text())
    assert len(summary['mutants']) == 2
    assert {row['outcome'] for row in summary['mutants']} == {'unresolved'}
    for row in summary['mutants']:
        report = json.loads((summary_path.parent / row['report']).read_text())
        assert report['status'] == 'error'
        assert 'broken worker process' in report['problems'][0]


def test_hung_mutant_process_times_out_and_becomes_unresolved(tmp_path, parallel_helpers):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    gate = scripted_report_gate(mode='sleep', delay=0, timeout=0.25)
    started = time.monotonic()

    blocker, summary_path, _ = run_generate(
        tmp_path / 'evidence', raw, baseline, gate, workers=2)

    # Far below the mutant's 180 s sleep, with room for slow process start-up.
    assert time.monotonic() - started < 120
    assert blocker is not None and 'unresolved' in blocker
    summary = json.loads(summary_path.read_text())
    assert len(summary['mutants']) == 2
    for row in summary['mutants']:
        report = json.loads((summary_path.parent / row['report']).read_text())
        assert 'TimeoutExpired' in report['problems'][0]
        assert '0.25 seconds' in report['problems'][0]  # the gate's own limit, not some longer one


def test_inherited_writer_lease_reaches_the_independent_gate_process(tmp_path, monkeypatch):
    monkeypatch.setenv('CMRE_COORDINATION_PATH', str(tmp_path / 'command.lock'))
    source = tmp_path / 'mutant.c'
    source.write_bytes(b'mutant + 1.0L')
    gate = scripted_report_gate(mode='lease', delay=0)

    with coordination.writer():
        report = gate(source)

    assert report['status'] == 'fail'  # the synthetic mutant correctly differs
    assert json.loads(Path(str(source) + '.lease.json').read_text()) == {'ok': True}


def test_thread_pool_startup_failure_is_retained_as_unresolved_evidence(parallel_helpers, tmp_path, monkeypatch):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    gate = parallel_helpers.ParallelFakeGate(FN)

    def no_pool(*args, **kwargs):
        raise RuntimeError('executor unavailable in test')

    monkeypatch.setattr(operand_evidence, 'ThreadPoolExecutor', no_pool)
    blocker, summary_path, _ = run_generate(
        tmp_path / 'evidence', raw, baseline, gate, workers=2)

    assert blocker is not None and 'unresolved' in blocker
    summary = json.loads(summary_path.read_text())
    assert len(summary['mutants']) == 2
    for row in summary['mutants']:
        report = json.loads((summary_path.parent / row['report']).read_text())
        assert report['problems'] == ['RuntimeError: executor unavailable in test']


def test_operand_worker_count_is_conservative_and_configurable(monkeypatch):
    monkeypatch.delenv(operand_evidence.OPERAND_WORKERS_ENV, raising=False)
    monkeypatch.setattr(operand_evidence.os, 'cpu_count', lambda: 3)
    assert operand_evidence.operand_worker_count() == 3
    monkeypatch.setattr(operand_evidence.os, 'cpu_count', lambda: 16)
    assert operand_evidence.operand_worker_count() == 4
    monkeypatch.setenv(operand_evidence.OPERAND_WORKERS_ENV, '6')
    assert operand_evidence.operand_worker_count() == 6
    assert operand_evidence.operand_worker_count(2) == 2
    for invalid in ('0', '33', 'many', True, 0):
        with pytest.raises(ValueError, match='CMRE_OPERAND_WORKERS'):
            operand_evidence.operand_worker_count(invalid)


def test_operand_execution_slots_are_an_aggregate_process_budget():
    active = 0
    maximum = 0
    lock = threading.Lock()

    def use_slot():
        nonlocal active, maximum
        with operand_evidence.operand_execution_slot(2):
            with lock:
                active += 1
                maximum = max(maximum, active)
            time.sleep(0.03)
            with lock:
                active -= 1

    threads = [threading.Thread(target=use_slot) for _ in range(6)]
    for thread in threads:
        thread.start()
    for thread in threads:
        thread.join()
    assert maximum == 2


def test_parallel_evidence_batches_share_the_aggregate_slot_budget(parallel_helpers, tmp_path):
    calls = 3
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    active = 0
    maximum = 0
    lock = threading.Lock()

    class CountingGate(parallel_helpers.ParallelFakeGate):
        def __call__(self, source):
            nonlocal active, maximum
            with lock:
                active += 1
                maximum = max(maximum, active)
            try:
                return super().__call__(source)
            finally:
                with lock:
                    active -= 1

    gate = CountingGate(FN, delay=0.03)
    results = []

    def generate(index):
        results.append(run_generate(tmp_path / f'batch-{index}', raw, baseline, gate, workers=2)[0])

    threads = [threading.Thread(target=generate, args=(index,)) for index in range(2)]
    for thread in threads:
        thread.start()
    for thread in threads:
        thread.join()
    assert results == [None, None]
    assert maximum <= 2


def _capture_direct_operand_gate(tmp_path, monkeypatch):
    c_dir = tmp_path / 'c'
    runs = tmp_path / 'runs'
    c_dir.mkdir()
    monkeypatch.setattr(env, 'C_DIR', c_dir)
    monkeypatch.setattr(env, 'RUNS', runs)
    monkeypatch.setattr(env, 'HINTS_DIR', tmp_path / 'hints')
    (c_dir / f'{FN}.c').write_text('long double f(void) { return cm_x87_CIpow(a, b); }', encoding='utf-8')
    baseline = {'key': 'a' * 16, 'profile': 'semantic',
                'builds': {'-O0': {'cipow_calls': 1}, '-O2': {'cipow_calls': 1}}}
    captured = {}

    def fake_generate(*args, **kwargs):
        captured.update(kwargs)
        return 'stop before evidence'

    monkeypatch.setattr(operand_evidence, 'generate', fake_generate)
    monkeypatch.setattr(operand_evidence, 'operand_worker_count', lambda configured=None: 2)
    _, blocker = recover._operand_proof(VA, baseline, None, None)
    assert blocker == 'stop before evidence'
    return captured


def test_direct_acceptance_uses_the_cli_production_gate(tmp_path, monkeypatch):
    captured = _capture_direct_operand_gate(tmp_path, monkeypatch)
    assert captured['gate'] == operand_evidence.RecoverCGate(VA, 'semantic')
    assert captured['workers'] == 2


def test_an_instrumented_test_gate_stays_serial_and_authoritative(tmp_path, monkeypatch):
    def fake_test_c(*args, **kwargs):
        return {'status': 'pass'}

    monkeypatch.setattr(recover, 'test_c', fake_test_c)
    captured = _capture_direct_operand_gate(tmp_path, monkeypatch)
    assert not isinstance(captured['gate'], operand_evidence.RecoverCGate)
    assert captured['workers'] == 1


def test_batch_execution_uses_the_validated_resolved_mutant_path(tmp_path, monkeypatch, parallel_helpers):
    calls = 1
    raw = bridged_source(calls).encode()
    baseline = baseline_for(parallel_helpers, raw, calls)
    monkeypatch.chdir(tmp_path)
    commands = []

    class RecordingGate(operand_evidence.RecoverCGate):
        def __call__(self, source):
            commands.append(Path(source))
            return parallel_helpers.report_for_bytes(source.read_bytes(), source.name, FN)

    monkeypatch.setattr(cli, 'validate_diagnostic_source', lambda va, source: Path(source).resolve())

    blocker = operand_evidence.generate(Path('operands-summary.json'), FN, None, raw, baseline, '0' * 64,
                                        gate=RecordingGate(VA, 'semantic'), check_inputs=lambda: None,
                                        report_event=lambda event: None, workers=2)

    assert blocker is None
    assert len(commands) == 2
    assert all(path.is_absolute() for path in commands)
    assert set(commands) == {(tmp_path / name).resolve()
                             for name in ('call-000-base.c', 'call-000-exp.c')}


def test_operand_gate_launcher_is_part_of_harness_identity():
    assert 'operand_gate.py' in recover.HARNESS_MODULES
