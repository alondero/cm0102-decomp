"""ADR 0024: a direct C acceptance may carry a never-proven tier's x87 status forward when the compiled x87
sequence of the accepted and candidate sources is identical."""
import json
from pathlib import Path

import pytest

from cmre import env, ledger, recover, x87_carry
from test_cmre_acceptance_evidence import _no_assembly_scan, evidence  # noqa: F401  (fixtures)
from test_cmre_tasks import VA, workspace  # noqa: F401  (fixture)

needs_gcc = pytest.mark.skipif(not Path(env.tool('gcc')).exists(), reason='pinned MinGW gcc unavailable')

PRIOR = '''typedef int u32;   /* signed: a plain fildl, no SSE widening move */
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
def test_a_different_memory_operand_of_a_conversion_is_refused(tmp_path):
    # a[1] -> a[3]: the fild reads another object, so the x87 operand itself changes
    a, b = write(tmp_path, 'a.c', PRIOR), write(tmp_path, 'b.c', PRIOR.replace('a[1] * 1.5', 'a[3] * 1.5'))
    assert x87_carry.differences(a, b)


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


def on_disk(text):
    import os
    return text.replace('\n', os.linesep).encode()


def review_file(tmp_path, prior_text, candidate_text, **overrides):
    item = {'function': f'fn_{VA:08x}', 'prior_sha256': env.digest_bytes(on_disk(prior_text)),
            'candidate_sha256': env.digest_bytes(on_disk(candidate_text)), 'floating_change': False,
            'evidence': 'only the integer store changes', 'includes': {'recovery/include/cmre.h': '1' * 64}}
    item.update(overrides.pop('item', {}))
    review = {'schema': x87_carry.REVIEW_SCHEMA, 'reviewer': 'Devin SWE-2.1 XHigh',
              'translators': ['claude-opus-5-5'], 'items': [item], **overrides}
    path = tmp_path / f'review-{len(list(tmp_path.glob("review-*.json")))}.json'
    path.write_text(json.dumps(review), encoding='utf-8')
    return path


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

    review = review_file(tmp_path, PRIOR, INTEGER_FIX)
    ok, report = recover.accept(VA, 'c', x87_carry_from=prior, x87_carry_review=review)

    assert ok, report
    carried = json.loads(ledger.record_path(VA).read_bytes())['c']['operand_evidence']
    assert carried['status'] == 'carried-forward' and carried['rule'] == 'ADR 0024'
    assert carried['from_source_sha256'] == env.digest(prior)
    assert set(carried['x87_sequence_sha256']) == {'-O0', '-O2'}
    assert carried['review']['sha256'] == env.digest(review) and carried['proof'].startswith('none')


def test_without_the_carry_argument_the_safeguard_still_refuses(evidence, needs_proof):
    canonical, _, _ = evidence
    _accepted_tier(canonical, PRIOR)
    canonical.write_text(INTEGER_FIX, encoding='utf-8')
    ok, report = recover.accept(VA, 'c')
    assert not ok and report['status'] == 'operand-evidence-needed'


@pytest.mark.parametrize('problem', ['prior-hash', 'proven-tier', 'historical-proof', 'headers', 'no-review',
                                     'review-other-candidate', 'review-floating', 'review-by-translator',
                                     'review-no-evidence', 'review-schema', 'review-other-headers',
                                     'review-without-headers'])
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
    review = {
        'no-review': None,
        'review-other-candidate': review_file(tmp_path, PRIOR, INTEGER_FIX + ' '),
        'review-floating': review_file(tmp_path, PRIOR, INTEGER_FIX, item={'floating_change': True}),
        'review-by-translator': review_file(tmp_path, PRIOR, INTEGER_FIX, reviewer='claude-opus-5-5'),
        'review-no-evidence': review_file(tmp_path, PRIOR, INTEGER_FIX, item={'evidence': ' '}),
        'review-schema': review_file(tmp_path, PRIOR, INTEGER_FIX, schema='other/1'),
        # a verdict written under other shared headers (r2: a refresh can rebase the tier's header digests)
        'review-other-headers': review_file(tmp_path, PRIOR, INTEGER_FIX,
                                            item={'includes': {'recovery/include/cmre.h': '2' * 64}}),
        'review-without-headers': review_file(tmp_path, PRIOR, INTEGER_FIX, item={'includes': None}),
    }.get(problem) if problem in ('no-review',) or problem.startswith('review-') else review_file(
        tmp_path, PRIOR, INTEGER_FIX)

    ok, report = recover.accept(VA, 'c', x87_carry_from=prior, x87_carry_review=review)

    assert not ok and report['status'] == 'operand-evidence-needed'
    assert 'carry' in report['detail']
    assert ledger.record_path(VA).read_bytes() == before


@needs_gcc
def test_a_floating_change_refuses_the_carry(evidence, needs_proof, tmp_path):
    canonical, _, _ = evidence
    _accepted_tier(canonical, PRIOR)
    prior = write(tmp_path, 'prior.c', PRIOR)
    candidate = PRIOR.replace('1.5', '2.5')
    canonical.write_text(candidate, encoding='utf-8')
    review = review_file(tmp_path, PRIOR, candidate)
    ok, report = recover.accept(VA, 'c', x87_carry_from=prior, x87_carry_review=review)
    assert not ok and 'x87 sequence' in report['detail']


def test_farm_acceptance_cannot_carry(monkeypatch):
    import inspect
    assert not {'x87_carry_from', 'x87_carry_review'} & set(inspect.signature(recover.accept_farm).parameters)


@pytest.mark.parametrize('kwargs', [{'refresh': True}, {'tier': 'lifted'}])
def test_carry_is_refused_outside_a_direct_c_acceptance(evidence, tmp_path, kwargs):
    tier = kwargs.pop('tier', 'c')
    ok, report = recover.accept(VA, tier, x87_carry_from=tmp_path / 'p.c', **kwargs)
    assert not ok and 'direct C acceptance' in report['detail']


@pytest.mark.parametrize('insn', ['ldmxcsr\t(%esp)', 'stmxcsr\t4(%esp)', 'emms', 'femms', 'vldmxcsr\t(%eax)'])
def test_floating_state_instructions_without_a_register_are_compared(insn):
    assert x87_carry.sequence(f"\t{insn}\n", "-O0") == [insn.replace('\t', ' ')]


def test_an_indirect_call_is_part_of_the_sequence():
    a = "\tmovl\t_fp, %eax\n\tcall\t*%eax\n"
    b = "\tmovl\t_fp2, %eax\n\tcall\t*%edx\n"
    assert x87_carry.sequence(a, "-O0") == ["call *%eax"]
    assert x87_carry.sequence(a, "-O0") != x87_carry.sequence(b, "-O0")


@needs_gcc
def test_sse_floating_code_is_compared(tmp_path):
    sse = ('typedef float V __attribute__((vector_size(16)));\n'
           '__attribute__((target("sse2"))) void f(V *a, V *b) { *a = *a * *b; }\n')
    a, b = write(tmp_path, 'a.c', sse), write(tmp_path, 'b.c', sse.replace('* *b', '+ *b'))
    assert x87_carry.differences(a, b)   # mulps -> addps: SSE instructions are compared


def test_an_integer_load_of_a_pool_constant_is_compared():
    text = "LC0:\n\t.long\t1069547520\n\t.text\n\tmovl\tLC0, %eax\n\tmovl\t%eax, _gf\n"
    other = text.replace("1069547520", "1071644672")
    assert x87_carry.sequence(text, "-O2") == ["movl [.long\t1069547520;], %eax"]
    assert x87_carry.sequence(text, "-O2") != x87_carry.sequence(other, "-O2")


def test_O2_erases_registers_and_displacements_but_keeps_symbols():
    text = ("\tfstpt\t(%esp)\n\tfldl\t12(%ebp)\n\tfildl\t-8(%edx)\n\tflds\t_tbl(,%eax,4)\n"
            "\tflds\t_g+4\n\tfxch\t%st(1)\n")
    assert x87_carry.sequence(text, "-O2") == ["fstpt N(R)", "fldl N(R)", "fildl N(R)", "flds _tblN(,R,4)",
                                               "flds _g+4", "fxch %st(1)"]
    # a symbol's digits are never erased: _g4 and _g5 stay distinct
    assert x87_carry.sequence("\tflds\t_g4(%eax)\n", "-O2") != x87_carry.sequence("\tflds\t_g5(%eax)\n", "-O2")
    assert x87_carry.sequence(text, "-O0")[:3] == ["fstpt (%esp)", "fldl 12(%ebp)", "fildl -8(%edx)"]
