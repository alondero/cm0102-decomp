"""ADR 0024: a direct C acceptance may carry a never-proven tier's x87 status forward when the compiled x87
sequence of the accepted and candidate sources is identical."""
import json
from pathlib import Path

import pytest

from cmre import env, ledger, recover, x87_carry
from test_cmre_acceptance_evidence import _no_assembly_scan, evidence  # noqa: F401  (fixtures)
from test_cmre_tasks import VA, workspace  # noqa: F401  (fixture)

needs_gcc = pytest.mark.skipif(not Path(env.tool('gcc')).exists(), reason='pinned MinGW gcc unavailable')

PRIOR = '''typedef unsigned int u32;
int g;
int f(u32 *a, u32 *b) {
    double d = (double)a[1] * 1.5;
    g = (int)b[2];
    return (int)(long long)d + (int)a[3];
}
'''
# integer-only change: b[2] -> a[2]
INTEGER_FIX = PRIOR.replace('g = (int)b[2];', 'g = (int)a[2];')


def write(tmp_path, name, text):
    path = tmp_path / name
    path.write_text(text, encoding='utf-8')
    return path


@needs_gcc
def test_an_integer_only_change_keeps_the_x87_sequence(tmp_path):
    a, b = write(tmp_path, 'a.c', PRIOR), write(tmp_path, 'b.c', INTEGER_FIX)
    assert x87_carry.differences(a, b) == []


@needs_gcc
@pytest.mark.parametrize('candidate', [
    PRIOR.replace('1.5', '2.5'),                                   # a floating literal (literal pool)
    PRIOR.replace('(int)(long long)d', '(int)(long long)(float)d'),  # precision
    PRIOR.replace('int g;', 'int g;\n#define SCALE(x) ((x) * 1.25)').replace('(double)a[1] * 1.5',
                                                                             'SCALE((double)a[1])'),  # a macro
    PRIOR.replace('return (int)(long long)d + (int)a[3];', 'return (int)(long long)d + (int)a[3];\n}\n'
                  'double h(int v) {\n    return v;'),               # an implicit int -> double return conversion
    PRIOR.replace('    g = (int)b[2];', '#if 1\n    g = (int)b[2];\n#else\n    g = (int)d;\n#endif').replace(
        '#if 1', '#if 0'),                                          # a directive selects a floating statement
])
def test_any_floating_change_is_refused(tmp_path, candidate):
    a, b = write(tmp_path, 'a.c', PRIOR), write(tmp_path, 'b.c', candidate)
    assert x87_carry.differences(a, b)


@needs_gcc
def test_a_different_integer_feeding_an_unchanged_conversion_carries(tmp_path):
    # integer semantics: the differential gate checks it; the conversion itself is unchanged
    a, b = write(tmp_path, 'a.c', PRIOR), write(tmp_path, 'b.c', PRIOR.replace('a[1] * 1.5', 'a[3] * 1.5'))
    assert x87_carry.differences(a, b) == []


@needs_gcc
def test_a_floating_argument_to_an_original_callee_is_compared(tmp_path):
    base = 'void cm_fn_00401000(double v);\nvoid k(void) { cm_fn_00401000(1.5); }\n'
    a, b = write(tmp_path, 'a.c', base), write(tmp_path, 'b.c', base.replace('1.5', '1.75'))
    assert x87_carry.differences(a, b)


@needs_gcc
def test_a_floating_helper_call_is_part_of_the_sequence(tmp_path):
    prior = PRIOR + 'double k(double x) { return __builtin_sqrt(x); }\n'
    candidate = PRIOR + 'double k(double x) { return x; }\n'
    a, b = write(tmp_path, 'a.c', prior), write(tmp_path, 'b.c', candidate)
    assert x87_carry.differences(a, b)


def _accepted_tier(canonical, prior_text, operand_evidence=None):
    path = ledger.record_path(VA)
    record = json.loads(path.read_bytes())
    canonical.write_text(prior_text, encoding='utf-8')
    record['c'] = {'source_sha256': env.digest(canonical),
                   'source_dependencies': {env.rel(canonical): env.digest(canonical),
                                           'recovery/include/cmre.h': '1' * 64}}
    if operand_evidence is not None:
        record['c']['operand_evidence'] = operand_evidence
    path.write_text(json.dumps(record))


@pytest.fixture
def needs_proof(monkeypatch):
    # the synthetic gate records no ftol census; every case here is a routine the safeguard covers
    monkeypatch.setattr(recover.operand_evidence, 'operand_proof_needed', lambda raw, gate: True)
    monkeypatch.setattr(recover, '_operand_proof', lambda *a: (None, 'BLOCKER: mutant survivor'))


@needs_gcc
def test_direct_accept_carries_a_never_proven_tier_forward(evidence, needs_proof, tmp_path):
    canonical, _, _ = evidence
    _accepted_tier(canonical, PRIOR)
    prior = write(tmp_path, 'prior.c', PRIOR)
    canonical.write_text(INTEGER_FIX, encoding='utf-8')

    ok, report = recover.accept(VA, 'c', x87_carry_from=prior)

    assert ok, report
    carried = json.loads(ledger.record_path(VA).read_bytes())['c']['operand_evidence']
    assert carried['status'] == 'carried-forward' and carried['rule'] == 'ADR 0024'
    assert carried['from_source_sha256'] == env.digest(prior)
    assert set(carried['x87_sequence_sha256']) == {'-O0', '-O2'}


def test_without_the_carry_argument_the_safeguard_still_refuses(evidence, needs_proof):
    canonical, _, _ = evidence
    _accepted_tier(canonical, PRIOR)
    canonical.write_text(INTEGER_FIX, encoding='utf-8')
    ok, report = recover.accept(VA, 'c')
    assert not ok and report['status'] == 'operand-evidence-needed'


@pytest.mark.parametrize('problem', ['prior-hash', 'proven-tier', 'historical-proof', 'headers'])
def test_carry_forward_refusals(evidence, needs_proof, tmp_path, problem):
    canonical, _, _ = evidence
    evidence_record = ({'path': 'p', 'sha256': '3' * 64, 'status': 'current'} if problem == 'proven-tier' else
                       {'path': 'p', 'sha256': '3' * 64, 'status': 'historical'} if problem == 'historical-proof'
                       else None)
    _accepted_tier(canonical, PRIOR, evidence_record)
    if problem == 'headers':
        record = json.loads(ledger.record_path(VA).read_bytes())
        record['c']['source_dependencies']['recovery/include/cmre.h'] = '2' * 64
        ledger.record_path(VA).write_text(json.dumps(record))
    prior = write(tmp_path, 'prior.c', PRIOR + ('// other\n' if problem == 'prior-hash' else ''))
    canonical.write_text(INTEGER_FIX, encoding='utf-8')
    before = ledger.record_path(VA).read_bytes()

    ok, report = recover.accept(VA, 'c', x87_carry_from=prior)

    assert not ok and report['status'] == 'operand-evidence-needed'
    assert 'carry' in report['detail']
    assert ledger.record_path(VA).read_bytes() == before


@needs_gcc
def test_a_floating_change_refuses_the_carry(evidence, needs_proof, tmp_path):
    canonical, _, _ = evidence
    _accepted_tier(canonical, PRIOR)
    prior = write(tmp_path, 'prior.c', PRIOR)
    canonical.write_text(PRIOR.replace('1.5', '2.5'), encoding='utf-8')
    ok, report = recover.accept(VA, 'c', x87_carry_from=prior)
    assert not ok and 'x87 sequence' in report['detail']


def test_farm_acceptance_cannot_carry(monkeypatch):
    import inspect
    assert 'x87_carry_from' not in inspect.signature(recover.accept_farm).parameters


def test_O2_erases_frame_displacements_including_zero():
    text = "\tfstpt\t(%esp)\n\tfldl\t12(%ebp)\n\tfildl\t-8(%esp)\n\tfstpl\t(%eax)\n"
    assert x87_carry.sequence(text, "-O2") == ["fstpt N(%esp)", "fldl N(%ebp)", "fildl N(%esp)", "fstpl (%eax)"]
    assert x87_carry.sequence(text, "-O0")[0] == "fstpt (%esp)"
