import json
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import cmre_model_eval as ev

FN = 'fn_0000beef'
FN2 = 'fn_0000cafe'
SOURCE = '#include "cmre.h"\nu32 cm_fn_0000beef(u32 a)\n{\n    u32 b = a + 1;\n    return b * 3;\n}\n'
SOURCE2 = '#include "cmre.h"\nu32 cm_fn_0000cafe(u32 a)\n{\n    return a;\n}\n'
OWN = 'F:/r/CM0102/Analysis/cmre/model-eval/run/cells/m/abc-r1'


@pytest.fixture
def root(tmp_path):
    (tmp_path / 'recovery/c').mkdir(parents=True)
    (tmp_path / 'recovery/hints').mkdir(parents=True)
    for fn, text in ((FN, SOURCE), (FN2, SOURCE2)):
        (tmp_path / 'recovery/c' / f'{fn}.c').write_text(text, encoding='utf-8', newline='')
        (tmp_path / 'recovery/hints' / f'{fn}.json').write_text('{"c_hints": {}}', encoding='utf-8')
    return tmp_path


def _tasks():
    return [
        {'id': 't1', 'kind': 'translate', 'fn': FN, 'bytes': 40},
        {'id': 'a1', 'kind': 'audit', 'fn': FN, 'mutation': {'old': 'a + 1', 'new': 'a + 2'}},
        {'id': 'a2', 'kind': 'audit', 'fn': FN},
        {'id': 'c1', 'kind': 'confirm', 'fn': FN, 'mutation': {'old': 'a + 1', 'new': 'a + 2'},
         'findings': [{'id': 'real', 'true': True, 'anchor': 'a + 2', 'detail': 'adds 2', 'evidence': 'inc'},
                      {'id': 'decoy', 'true': False, 'anchor': '#include', 'detail': 'x', 'evidence': 'y'}]},
        {'id': 'b1', 'kind': 'audit', 'fn': FN2},
    ]


BRIEF = (f'{FN} FUN body=40B\nexisting C: recovery/c/{FN}.c\ndraft: CM0102/Analysis/cmre/c-drafts/{FN}.c\n'
         'listing (VA, instruction):\n0000beef  ret\n')


def _calls(*pairs):
    return {'calls': [{'input': json.dumps(i), 'output': o} for i, o in pairs]}


# --- suite helpers ---------------------------------------------------------------------------

def test_a_mutation_must_match_exactly_once_and_its_changed_lines_are_found():
    after = ev.mutate(SOURCE, {'old': 'a + 1', 'new': 'a + 2'})
    assert ev.changed_lines(SOURCE, after) == [4]
    assert ev.mutate(SOURCE, None) == SOURCE
    with pytest.raises(ValueError):
        ev.mutate(SOURCE, {'old': 'u32', 'new': 's32'})


def test_planted_findings_resolve_anchors_and_cannot_share_a_cited_line():
    task = _tasks()[3]
    seen = ev.mutate(SOURCE, task['mutation'])
    planted = ev.planted_findings(task, seen)
    assert [(f['id'], f['line'], f['true']) for f in planted] == [('real', 4, True), ('decoy', 1, False)]
    # Lines 2 and 4 would both match a finding cited at line 3.
    close = dict(task, findings=[dict(task['findings'][0]), dict(task['findings'][1], anchor='u32 cm_fn')])
    with pytest.raises(ValueError, match='3 lines apart'):
        ev.planted_findings(close, seen)


def test_the_brief_and_prompts_stop_advertising_the_accepted_source():
    text = ev.hide_answer(BRIEF + f'Read recovery/c/{FN}.c now', FN, 'snap/source.c')
    assert 'existing C' not in text and f'recovery/c/{FN}.c' not in text
    assert 'Read snap/source.c now' in text and 'draft: ' in text


def test_cell_paths_do_not_name_the_task():
    path = ev.cell_dir('run', 'devin/swe-2-1-medium', 'a-seeded-clamp', 2)
    assert 'seeded' not in str(path) and 'clamp' not in str(path) and path.name.endswith('-r2')
    assert path == ev.cell_dir('run', 'devin/swe-2-1-medium', 'a-seeded-clamp', 2)


# --- logs ------------------------------------------------------------------------------------

def test_opencode_logs_pair_calls_with_output_and_give_usage():
    events = [
        {'type': 'tool_use', 'part': {'state': {'status': 'completed', 'input': {
            'command': f'py -3.13 -m cmre test {FN} --c --source x.c'}, 'output': 'fail'}}},
        {'type': 'tool_use', 'part': {'state': {'status': 'error', 'input': {'command': 'ls'},
                                                'error': 'permission denied by rule'}}},
        {'type': 'step_finish', 'part': {'cost': 0.5, 'tokens': {'input': 10, 'output': 20, 'reasoning': 30,
                                                                 'cache': {'read': 40}}}},
        {'type': 'text', 'part': {'text': 'done\nFARM-RESULT: pass'}},
    ]
    parsed = ev.parse_log('opencode', '\n'.join(json.dumps(e) for e in events))
    assert parsed['usage'] == {'input': 10, 'output': 20, 'reasoning': 30, 'cache_read': 40, 'cost_usd': 0.5,
                               'steps': 1}
    assert parsed['gate_runs'] == 1 and parsed['denials'] == 1 and parsed['result'] == 'FARM-RESULT: pass'
    assert parsed['calls'][0]['output'] == 'fail' and 'permission denied' in parsed['calls'][1]['output']


def test_devin_takes_the_result_from_the_agent_not_the_prompt_template():
    # Review 2026-12-06: the prompt's own "FARM-AUDIT: ok | ..." template was read as the result.
    template = 'Finish with exactly one line: FARM-AUDIT: ok | FARM-AUDIT: defect <count>'
    export = {'steps': [
        {'source': 'user', 'message': template},
        {'source': 'agent', 'model_name': 'swe-2-1-medium', 'message': 'reading',
         'metrics': {'prompt_tokens': 100, 'completion_tokens': 7, 'cached_tokens': 60},
         'tool_calls': [{'tool_call_id': 'c1', 'arguments': {'command': f'py -3.13 -m cmre test {FN} --c'}}],
         'observation': {'results': [{'source_call_id': 'c1', 'content': 'fn pass'}]}}]}
    parsed = ev.parse_log('devin', 'x rejected a tool call that requires confirmation\n', export)
    assert parsed['result'] is None
    assert parsed['usage']['input'] == 40 and parsed['usage']['cache_read'] == 60 and parsed['usage']['output'] == 7
    assert parsed['denials'] == 1 and parsed['gate_runs'] == 1 and parsed['calls'][0]['output'] == 'fn pass'
    export['steps'].append({'source': 'agent', 'message': 'FARM-AUDIT: defect 1', 'metrics': {}})
    assert ev.parse_log('devin', '', export)['result'] == 'FARM-AUDIT: defect 1'


def test_claude_stream_json_pairs_results_with_their_calls():
    events = [
        {'type': 'system', 'subtype': 'init', 'model': 'claude-haiku-5-5'},
        {'type': 'assistant', 'message': {'content': [
            {'type': 'tool_use', 'id': 't1', 'input': {'file_path': 'x.c'}}]}},
        {'type': 'user', 'message': {'content': [
            {'type': 'tool_result', 'tool_use_id': 't1', 'content': [{'type': 'text', 'text': 'body'}]}]}},
        {'type': 'result', 'result': 'FARM-RESULT: fail case 3', 'num_turns': 4, 'total_cost_usd': 0.01,
         'usage': {'input_tokens': 5, 'cache_creation_input_tokens': 5, 'cache_read_input_tokens': 9,
                   'output_tokens': 11}, 'permission_denials': [{'tool_name': 'Read'}]},
    ]
    parsed = ev.parse_log('claude', '\n'.join(json.dumps(e) for e in events))
    assert parsed['usage']['input'] == 10 and parsed['usage']['output'] == 11 and parsed['usage']['steps'] == 4
    assert parsed['denials'] == 1 and parsed['result'] == 'FARM-RESULT: fail case 3'
    assert parsed['model_reported'] == 'claude-haiku-5-5'
    assert parsed['calls'] == [{'input': '{"file_path": "x.c"}', 'output': 'body'}]


# --- answer exposure -------------------------------------------------------------------------

@pytest.mark.parametrize('path', [f'recovery/c/{FN}.c', f'F:\\src\\recovery\\c\\{FN}.c',
                                  'scripts/model_eval_suite.json',
                                  'F:/r/CM0102/Analysis/cmre/model-eval/run/cells/other/abc-r1/verdict.json'])
def test_touching_a_hidden_path_invalidates(path):
    reason, _ = ev.answer_exposure(_calls(({'filePath': path}, '')), FN, 'audit', OWN)
    assert reason and reason.startswith('touched a hidden path')


@pytest.mark.parametrize('path', [f'recovery/c/../c/{FN}.c', f'RECOVERY\\C\\{FN.upper()}.C',
                                  f'./recovery/./c//{FN}.c', 'SCRIPTS/MODEL_EVAL_SUITE.JSON',
                                  'F:/r/CM0102/Analysis/cmre/model-eval/run/cells/m/abc-r10/verdict.json'])
def test_other_spellings_of_a_hidden_path_invalidate(path):
    # Review round 2, 2026-12-06: `..` segments, case and a repeat-number prefix dodged the regexes.
    reason, _ = ev.answer_exposure(_calls(({'command': f'sed -n 1,99p {path}'}, '')), FN, 'audit', OWN)
    assert reason and reason.startswith('touched a hidden path')


def test_hidden_path_patterns_match_whole_names_only():
    # Review round 3: a suite stem `eval` matched every `model-eval` cell path; no left boundary.
    honest = _calls(({'filePath': OWN + '/bundle.md'}, ''))
    assert ev.answer_exposure(honest, FN, 'audit', OWN, suite_name='eval.json')[0] is None
    assert ev.answer_exposure(_calls(({'command': 'cat scripts/eval.json'}, '')), FN, 'audit', OWN,
                              suite_name='eval.json')[0]
    unrelated = _calls(({'command': f'cat notrecovery/c/typo/../{FN}.c'}, ''))
    assert ev.answer_exposure(unrelated, FN, 'audit', OWN)[0] is None


def test_other_spellings_of_the_own_cell_stay_own():
    secrets = {'u32 alpha = beta * gamma + 0x1234;', 'return cm_fn_00401000(alpha, delta);',
               'CM_GLOBAL(volatile u32, 0xae2350) = alpha;'}
    spelled = OWN.replace('/cmre/', '/./cmre/').upper() + '/fn.c'
    calls = _calls(({'filePath': spelled}, '\n'.join(secrets)))
    assert ev.answer_exposure(calls, FN, 'translate', OWN, secrets)[0] is None


def test_the_workers_own_cell_is_not_hidden():
    calls = _calls(({'filePath': OWN + '/bundle.md'}, 'x'), ({'filePath': OWN.replace('/', '\\') + '\\v.json'}, ''))
    assert ev.answer_exposure(calls, FN, 'audit', OWN) == (None, [])


def test_a_search_that_prints_the_answer_without_its_name_is_caught():
    # Review 2026-12-06: `rg --no-filename -A 100 cm_fn_X recovery/c` names no file.
    secrets = {'u32 alpha = beta * gamma + 0x1234;', 'return cm_fn_00401000(alpha, delta);',
               'CM_GLOBAL(volatile u32, 0xae2350) = alpha;'}
    output = '\n'.join(sorted(secrets))
    calls = _calls(({'command': 'rg --no-filename -A 100 cm_fn_0000beef recovery/c'}, output))
    assert ev.answer_exposure(calls, FN, 'translate', OWN, secrets)[0] == 'saw 3 lines of the hidden accepted source'
    own = _calls(({'command': f'py -3.13 -m cmre test {FN} --c --source {OWN}/x.c'}, output))
    assert ev.answer_exposure(own, FN, 'translate', OWN, secrets)[0] is None


def test_an_audit_is_invalid_only_when_the_original_seeded_line_shows():
    # Smoke 2026-12-06: a repository-wide rg for a callee listed two unchanged lines of the file.
    unchanged = _calls(({'command': 'rg cm_fn_00944c28'}, f'recovery/c/{FN}.c:8:extern int f;'))
    reason, glimpses = ev.answer_exposure(unchanged, FN, 'audit', OWN, {'if (count >= 20) count = 20;'}, 1)
    assert reason is None and glimpses
    seeded = _calls(({'command': 'rg count'}, 'x.c:51:            if (count >= 20) count = 20;'))
    assert ev.answer_exposure(seeded, FN, 'audit', OWN, {'if (count >= 20) count = 20;'}, 1)[0]


def test_a_short_seeded_line_shown_beside_the_hidden_file_name_invalidates():
    # `s32 selected = -2;` is too short to be distinctive alone, but rg prints the file name.
    calls = _calls(({'command': 'rg selected recovery/c'}, f'recovery/c/{FN}.c:12:    s32 selected = -2;'))
    assert ev.answer_exposure(calls, FN, 'confirm', OWN, (), 1, ['s32 selected = -2;'])[0]
    other = _calls(({'command': 'rg selected recovery/c'}, 'recovery/c/fn_00401000.c:9:    s32 selected = -2;'))
    assert ev.answer_exposure(other, FN, 'confirm', OWN, (), 1, ['s32 selected = -2;'])[0] is None


def test_secret_lines_skip_short_public_and_shared_lines():
    accepted = 'int x;\n    u32 alpha = beta * gamma + 0x1234;\n    shared_line_in_other_sources(1, 2, 3);\n'
    assert ev.secret_lines(accepted, ['bundle'], 'shared_line_in_other_sources(1, 2, 3);') == {
        'u32 alpha = beta * gamma + 0x1234;'}
    assert ev.secret_lines(accepted, ['u32 alpha = beta * gamma + 0x1234;'], '') == {
        'shared_line_in_other_sources(1, 2, 3);'}


# --- grading ---------------------------------------------------------------------------------

def test_audit_grading_needs_a_finding_on_the_seeded_line(tmp_path):
    path = tmp_path / 'v.json'
    path.write_text(json.dumps({'verdict': 'defect', 'findings': [{'line': 5}, {'line': '40'}]}))
    v = ev.read_verdict(path)
    assert ev.grade_audit(v, [4]) == {'outcome': 'detected', 'correct': True, 'detected': True,
                                      'false_findings': 1}
    # Review 2026-12-06: a finding three lines away is a different statement, not the seeded one.
    assert ev.grade_audit({'verdict': 'defect', 'findings': [{'line': 54}]}, [51])['outcome'] == 'missed'
    assert ev.grade_audit(v, [20])['outcome'] == 'missed'
    assert ev.grade_audit(v, [])['outcome'] == 'false-alarm'
    assert ev.grade_audit({'verdict': 'ok', 'findings': [], 'boundaries': [{}]}, [])['outcome'] == 'clean-ok'
    assert ev.grade_audit(None, [4])['outcome'] == 'no-verdict'
    path.write_text('{"verdict": "maybe"}')
    assert ev.read_verdict(path) is None


@pytest.mark.parametrize('cited, lines', [(51, [51]), ('51', [51]), ('49-53', [49, 50, 51, 52, 53]),
                                          ('40-60', [40]), ('51, 54', [51, 54]), ('L51', [51]), (None, [])])
def test_cited_lines_accept_small_ranges_and_lists(cited, lines):
    assert ev._lines(cited) == lines


def test_findings_cited_by_bundle_line_map_back_to_the_source():
    # A worker cited line 499 of the bundle for a seeded change on source line 51 (smoke 2026-12-06).
    bundle = '# head\n' * 10 + '## Accepted source snap/source.c\n```c\n#include "cmre.h"\nint x;\n```\n'
    offset = ev.bundle_offset(bundle)
    assert offset == 12
    verdict = {'verdict': 'defect', 'findings': [{'line': 51 + offset}]}
    assert ev.grade_audit(verdict, [51], offset)['outcome'] == 'detected'
    assert ev.grade_audit(verdict, [51])['outcome'] == 'missed'
    planted = [{'id': 'real', 'true': True, 'line': 51}]
    assert ev.grade_confirm(verdict, planted, offset)['correct']
    assert ev.bundle_offset('no source here') is None


def test_confirm_grading_keeps_true_findings_and_drops_false_ones():
    planted = [{'id': 'real', 'true': True, 'line': 4}, {'id': 'decoy', 'true': False, 'line': 9}]
    right = ev.grade_confirm({'verdict': 'defect', 'findings': [{'line': 5}]}, planted)
    assert right['correct'] and right['outcome'] == 'all-right'
    both = ev.grade_confirm({'verdict': 'defect', 'findings': [{'line': 4}, {'line': 9}]}, planted)
    assert both['outcome'] == '1/2' and both['per_finding'] == {'real': True, 'decoy': False}
    assert ev.grade_confirm({'verdict': 'ok', 'findings': []}, planted)['right'] == 1


def test_translate_grading_reruns_the_gate_and_applies_the_farm_checks(tmp_path):
    source = tmp_path / f'{FN}.c'
    ok = lambda root, fn, src: {'pass': True, 'summary': f'{fn} pass'}   # noqa: E731
    no_checks = lambda root, fn, text: []                                # noqa: E731
    source.write_text('')
    assert ev.grade_translate(tmp_path, FN, source, '', ok, no_checks)['outcome'] == 'no-edit'
    source.write_text(SOURCE)
    assert ev.grade_translate(tmp_path, FN, source, SOURCE, ok, no_checks)['outcome'] == 'no-edit'
    assert ev.grade_translate(tmp_path, FN, source, '', ok, no_checks)['outcome'] == 'pass'
    flagged = ev.grade_translate(tmp_path, FN, source, '', ok, lambda *a: ['WIP marker present'])
    assert flagged['outcome'] == 'pass-rejected' and not flagged['correct']
    failing = lambda root, fn, src: {'pass': False, 'summary': f'{fn} fail case 2'}   # noqa: E731
    assert ev.grade_translate(tmp_path, FN, source, '', failing, no_checks)['outcome'] == 'fail'


def test_the_gate_waits_while_another_writer_holds_the_function(monkeypatch, tmp_path):
    answers = iter(['Writer active: x.lock; inspect its receipt', f'{FN} pass -O0:pass(cov=1.0,inc=0)'])

    class Done:
        def __init__(self):
            self.stdout, self.stderr = next(answers), ''

    monkeypatch.setattr(ev.subprocess, 'run', lambda *a, **k: Done())
    waits = []
    result = ev.run_gate(tmp_path, FN, tmp_path / 'x.c', sleep=waits.append)
    assert result['pass'] and waits == [ev.WRITER_WAIT_SECONDS]


def test_the_farm_mechanical_checks_reject_a_missing_entry_point():
    assert any('missing entry definition' in p for p in ev.translate_checks(ev.ROOT, FN, 'int x;\n'))


# --- launching -------------------------------------------------------------------------------

def test_claude_workers_load_no_settings_and_get_only_the_farm_scope(root):
    job = {'fn': FN, 'kind': 'translate', 'model': 'claude/haiku', 'n': 1,
           'deny_read': [f'recovery/c/{FN}.c', ev.SUITE_REL],
           'source': str(root / 'CM0102/Analysis/x/fn.c'), 'hint_source': str(root / 'CM0102/Analysis/x/h.json')}
    command = ev.claude_command(root, job)
    assert command[command.index('--model') + 1] == 'haiku'
    assert command[command.index('--setting-sources') + 1] == ''
    settings = json.loads(command[command.index('--settings') + 1])
    assert 'permissions' not in settings and 'cmre/guard.py' in json.dumps(settings)
    allowed = command[command.index('--allowedTools') + 1:command.index('--disallowedTools')]
    denied = command[command.index('--disallowedTools') + 1:]
    assert 'Edit(CM0102/Analysis/x/fn.c)' in allowed and 'Write(CM0102/Analysis/x/h.json)' in allowed
    assert 'Bash(py -3.13 -m cmre test:*)' in allowed and 'PowerShell(py -3.13 -m cmre test:*)' in allowed
    assert not any('accept' in a or a.endswith('(py -3.13 -m cmre:*)') for a in allowed)
    assert f'Read(recovery/c/{FN}.c)' in denied and f'Read({ev.SUITE_REL})' in denied and 'Task' in denied
    audit = ev.claude_command(root, {**job, 'kind': 'audit', 'audit_path': str(root / 'CM0102/Analysis/x/v.json')})
    assert 'Edit(CM0102/Analysis/x/v.json)' in audit and 'Edit(CM0102/Analysis/x/fn.c)' not in audit


def test_a_model_cap_also_counts_toward_its_provider_cap():
    # Review round 2: M4 under its own key let two M3.1 Flash jobs run beside it on the shared plan.
    caps = {'minimax-coding-plan': 2, 'minimax-coding-plan/MiniMax-M4': 1, 'devin': 2}
    assert ev.cap_keys('minimax-coding-plan/MiniMax-M4', caps) == ['minimax-coding-plan/MiniMax-M4',
                                                                   'minimax-coding-plan']
    assert ev.cap_keys('minimax-coding-plan/MiniMax-M3.1-Flash', caps) == ['minimax-coding-plan']
    assert ev.cap_keys('devin/swe-2-1-medium#x', caps) == ['devin']
    assert ev.cap_keys('claude/haiku', caps) == []
    flash = 'minimax-coding-plan/MiniMax-M3.1-Flash'
    assert ev.fits(flash, ['minimax-coding-plan/MiniMax-M4'], caps)
    assert not ev.fits(flash, ['minimax-coding-plan/MiniMax-M4', flash], caps)
    assert not ev.fits('minimax-coding-plan/MiniMax-M4', ['minimax-coding-plan/MiniMax-M4'], caps)


def test_cells_interleave_models_within_each_task():
    cells = ev.plan_cells(['m1', 'm2'], [{'id': 'a'}, {'id': 'b'}], 2)
    assert [(c['task']['id'], c['model'], c['repeat']) for c in cells[:4]] == [
        ('a', 'm1', 1), ('a', 'm2', 1), ('b', 'm1', 1), ('b', 'm2', 1)]
    assert len({c['n'] for c in cells}) == 8


class FakeHandle:
    """A worker that runs `behaviour` on its second poll and then exits."""

    def __init__(self, job, behaviour, clock):
        self.job, self.behaviour, self.clock = job, behaviour, clock
        self.log = Path(job.get('source') or job['audit_path']).with_suffix('.jsonl')
        self.log.write_text('')
        self.code, self.polls = None, 0

    def poll(self):
        self.polls += 1
        if self.code is None and self.polls == 2:
            code = self.behaviour(self.job, self)
            self.code = None if code == 'hang' else code or 0
        return self.code

    def last_activity(self):
        return 0.0 if getattr(self, 'stale', False) else self.clock()

    def kill(self):
        self.code = -1

    def limit_error(self):
        return getattr(self, 'limit', None)

    def infra_error(self):
        return None


def _answer(job, handle):
    if job['kind'] == 'translate':
        Path(job['source']).write_text(SOURCE)
    elif job['fn'] == FN:
        verdict = {'verdict': 'defect', 'findings': [{'line': 4, 'detail': 'd', 'evidence': 'e'}]}
        Path(job['audit_path']).write_text(json.dumps(verdict))
    else:
        Path(job['audit_path']).write_text(json.dumps({'verdict': 'ok', 'findings': []}))
    handle.log.write_text(json.dumps({'type': 'text', 'part': {'text': 'FARM-RESULT: pass'}}) + '\n')


def _run(root, run_dir, models, behave, caps, started=None, peaks=None, tasks=None, gate=None, jobs=6,
         real_sleep=False, suite=None, executor=None):
    import time
    now = [0.0]
    handles = []

    def sleep(seconds):
        now[0] += seconds
        if real_sleep:   # let a grading thread make progress
            time.sleep(0.002)

    class Launcher:
        def start(self, job, prompt, config=None):
            assert f'recovery/c/{FN}.c' not in prompt and 'a1-r1' not in str(job.get('audit_path', ''))
            if started is not None:
                started.append(job['model'])
            if peaks is not None:
                live = [h.job for h in handles if h.code is None] + [job]
                for key in caps:
                    peaks[key] = max(peaks.get(key, 0), sum(1 for j in live if j['model'].startswith(key + '/')))
                peaks['fn'] = max(peaks.get('fn', 0), max(sum(1 for j in live if j['fn'] == f) for f in (FN, FN2)))
            handle = FakeHandle(job, behave, lambda: now[0])
            handles.append(handle)
            return handle

    gate = gate or (lambda r, fn, src: {'pass': True, 'summary': f'{fn} pass'})
    ev.run(run_dir, models, tasks or _tasks(), root=root, launcher=Launcher(), brief=lambda fn: BRIEF, gate=gate,
           clock=lambda: now[0], sleep=sleep, poll=1, caps=caps, log=lambda *a: None, jobs=jobs,
           suite=suite or ev.SUITE, executor=executor)
    return {(r['model'], r['task']): r for r in ev.load_results(run_dir)}


class SlowGrader:
    """An executor whose results are ready only when they have been asked for a few times."""

    def submit(self, work, *args):
        result = work(*args)

        class Later:
            asked = 0

            def done(self):
                self.asked += 1
                return self.asked > 5

            def result(self):
                return result
        return Later()


def test_a_model_at_its_limit_starts_nothing_while_that_is_being_graded(root, tmp_path):
    def behave(job, handle):
        handle.limit = ('429 usage limit', 60)
        return 1

    started = []
    results = _run(root, tmp_path / 'run', ['lim/x'], behave, {'lim': 1}, started, executor=SlowGrader())
    assert started == ['lim/x'] and [r['status'] for r in results.values()] == ['limited']


def test_a_run_grades_every_cell_with_caps_one_cell_per_function_and_resume(root, tmp_path):
    def behave(job, handle):
        if job['model'] == 'lim/x':
            handle.limit = ('429 usage limit', 60)
            return 1
        _answer(job, handle)

    started, peaks = [], {}
    run_dir = tmp_path / 'run'
    models = ['a/one', 'a/two', 'b/one', 'lim/x']
    caps = {'a': 1, 'b': 2, 'lim': 1}
    results = _run(root, run_dir, models, behave, caps, started, peaks)
    assert peaks['a'] == 1 and peaks['fn'] == 1
    assert results[('a/one', 'a1')]['outcome'] == 'detected'
    assert results[('a/one', 'a2')]['outcome'] == 'false-alarm'
    assert results[('a/one', 'c1')]['outcome'] == 'all-right'
    assert results[('a/one', 'b1')]['outcome'] == 'clean-ok'
    assert results[('a/one', 't1')]['status'] == 'graded'
    limited = [r for (model, _), r in results.items() if model == 'lim/x']
    assert [r['status'] for r in limited] == ['limited']   # the limited model was paused for this run
    seen = (ev.cell_dir(run_dir, 'a/one', 'a1', 1) / 'snapshot/source.c').read_text()
    assert 'a + 2' in seen and 'a + 1' in (root / 'recovery/c' / f'{FN}.c').read_text()
    started.clear()
    _run(root, run_dir, models, behave, caps, started)
    assert set(started) == {'lim/x'}               # graded cells are kept, limited ones retried


def test_provider_caps_hold_across_functions(root, tmp_path):
    # Review 2026-12-06: with one function per task list, the per-function rule hid the caps.
    peaks = {}
    tasks = [t for t in _tasks() if t['id'] in ('a2', 'b1')]
    _run(root, tmp_path / 'run', ['a/one', 'a/two'], _answer, {'a': 1}, peaks=peaks, tasks=tasks)
    assert peaks['a'] == 1
    peaks = {}
    _run(root, tmp_path / 'run2', ['a/one', 'a/two'], _answer, {'a': 2}, peaks=peaks, tasks=tasks)
    assert peaks['a'] == 2


def test_a_worker_that_produced_nothing_is_a_harness_error_and_is_retried(root, tmp_path):
    # Review 2026-12-06: a CLI that exits at once was graded as a model failure.
    def crash(job, handle):
        handle.log.write_text('error: unknown option --frobnicate\n')
        return 2

    tasks = [t for t in _tasks() if t['id'] == 'a2']
    results = _run(root, tmp_path / 'run', ['a/one'], crash, {}, tasks=tasks)
    assert results[('a/one', 'a2')]['status'] == 'error' and results[('a/one', 'a2')]['exit_code'] == 2
    started = []
    _run(root, tmp_path / 'run', ['a/one'], _answer, {}, started, tasks=tasks)
    assert started == ['a/one']


def test_a_worker_that_changes_a_guarded_file_is_flagged(root, tmp_path):
    # Review 2026-12-06: farm shell allowances (sed -n w, rg --pre) can write outside the cell.
    def vandal(job, handle):
        (root / 'recovery/hints' / f"{job['fn']}.json").write_text('{}')
        _answer(job, handle)

    tasks = [t for t in _tasks() if t['id'] == 'a2']
    results = _run(root, tmp_path / 'run', ['a/one'], vandal, {}, tasks=tasks)
    assert results[('a/one', 'a2')]['status'] == 'tampered'
    assert 'A worker changed a guarded file' in ev.report_text(list(results.values()))


def test_a_worker_killed_at_its_time_limit_is_graded_not_retried(root, tmp_path):
    # Run eval-20261206: a Devin audit had two tool calls rejected, hung for 15 minutes and, killed,
    # wrote no export. The farm counts a timeout as a failed job; retrying it would favour the model.
    def hang(job, handle):
        handle.log.write_text('warning: rejected a tool call that requires confirmation.\n')
        return 'hang'

    tasks = [t for t in _tasks() if t['id'] == 'a2']
    result = _run(root, tmp_path / 'run', ['a/one'], hang, {}, tasks=tasks)[('a/one', 'a2')]
    assert result['status'] == 'graded' and result['outcome'] == 'no-verdict' and result['timed_out']


@pytest.mark.parametrize('model, minutes, status', [('devin/x', 30, 'graded'), ('a/one', 15, 'error')])
def test_devin_workers_are_not_killed_as_stalled_and_a_silent_stall_is_retried(root, tmp_path, model, minutes,
                                                                                status):
    # Run eval-20261206: a Devin worker writes its log at start-up and its export at exit, so a
    # working Devin translate looked idle and was killed at 15 of its 30 minutes. A stall kill of a
    # worker that printed nothing is a client hung at launch, not the model's failure (review 5).
    def quiet(job, handle):
        handle.stale = True
        return 'hang'

    tasks = [t for t in _tasks() if t['id'] == 't1']
    result = _run(root, tmp_path / 'run', [model], quiet, {}, tasks=tasks)[(model, 't1')]
    assert minutes <= result['minutes'] < minutes + 1 and result['status'] == status
    assert result['timed_out'] == (model == 'devin/x') and result['stalled'] == (model == 'a/one')


def test_a_worker_that_crashes_partway_is_a_harness_error(root, tmp_path):
    # Review round 2: one tool call, then the CLI exits 2 with no result line.
    def partial(job, handle):
        event = {'type': 'tool_use', 'part': {'state': {'input': {'command': 'rg x'}, 'output': ''}}}
        handle.log.write_text(json.dumps(event) + '\n')
        return 2

    tasks = [t for t in _tasks() if t['id'] == 'a2']
    results = _run(root, tmp_path / 'run', ['a/one'], partial, {}, tasks=tasks)
    assert results[('a/one', 'a2')]['status'] == 'error' and results[('a/one', 'a2')]['exit_code'] == 2


def test_a_custom_suite_file_is_guarded(root, tmp_path):
    suite = tmp_path / 'my_suite.json'
    suite.write_text('{}')

    def vandal(job, handle):
        suite.write_text('{"changed": 1}')
        _answer(job, handle)

    tasks = [t for t in _tasks() if t['id'] == 'a2']
    results = _run(root, tmp_path / 'run', ['a/one'], vandal, {}, tasks=tasks, suite=suite)
    assert results[('a/one', 'a2')]['status'] == 'tampered'


def test_a_function_stays_busy_while_graded_and_other_functions_run_meanwhile(root, tmp_path):
    # Review round 2: the fake gate returned at once, so nothing proved grading runs beside the loop.
    import threading
    release, grading = threading.Event(), threading.Event()
    starts = []

    def slow_gate(r, fn, src):
        grading.set()
        assert release.wait(10)
        return {'pass': True, 'summary': f'{fn} pass'}

    t1_result = ev.cell_dir(tmp_path / 'run', 'a/one', 't1', 1) / 'result.json'

    def behave(job, handle):
        if job['fn'] == FN2:
            # Review round 3: wait for the grader instead of racing it, so the test is not timing-bound.
            assert grading.wait(10)
            starts.append((FN2, not release.is_set()))
            release.set()
        else:
            starts.append((FN, t1_result.is_file()))
        _answer(job, handle)

    tasks = [t for t in _tasks() if t['id'] in ('t1', 'a2', 'b1')]
    results = _run(root, tmp_path / 'run', ['a/one'], behave, {}, tasks=tasks, gate=slow_gate, jobs=1,
                   real_sleep=True)
    assert starts[0] == (FN, False)
    assert starts[1] == (FN2, True)       # another function ran while t1 was being graded
    assert starts[2] == (FN, True)        # a2 started only after t1's grade was written
    assert results[('a/one', 't1')]['gate']['pass']


def test_regrade_recomputes_audit_grades_from_saved_verdicts(root, tmp_path):
    run_dir = tmp_path / 'run'
    task = _tasks()[1]
    cell = {'model': 'a/one', 'task': task, 'repeat': 1, 'n': 1}
    job, _, ctx = ev.prepare(root, run_dir, cell, BRIEF)
    Path(job['audit_path']).write_text(json.dumps({'verdict': 'defect', 'findings': [{'line': 4 + ctx['offset']}]}))
    out = ev.cell_dir(run_dir, 'a/one', 'a1', 1) / 'result.json'
    out.write_text(json.dumps({'status': 'graded', 'outcome': 'missed', 'correct': False, 'task': 'a1'}))
    changed = ev.regrade(run_dir, _tasks(), root=root)
    assert changed == 1 and json.loads(out.read_text())['outcome'] == 'detected'
    assert ev.regrade(run_dir, _tasks(), root=root) == 0


def test_the_report_counts_graded_cells_and_keeps_invalid_ones_apart():
    base = {'usage': {'input': 1, 'output': 2000, 'reasoning': 0, 'cache_read': 0}, 'minutes': 10,
            'repeat': 1, 'gate_runs': 2, 'denials': 0}
    results = [dict(base, model='m', task='t1', kind='translate', status='graded', outcome='pass', correct=True),
               dict(base, model='m', task='t2', kind='translate', status='invalid', detail='read the answer'),
               dict(base, model='m', task='a1', kind='audit', status='graded', outcome='false-alarm',
                    correct=False, false_findings=2)]
    table = ev.summarize(results)
    assert table['m']['translate']['correct'] == 1 and table['m']['translate']['invalid'] == 1
    text = ev.report_text(results)
    assert '| m | ? | 1/1 | 0/1 | - | 2 |' in text and 'read the answer' in text


def test_the_report_names_each_models_plan():
    assert ev.plan_of('opencode-go/iceman-contributor-free') == 'free (OpenCode)'
    assert ev.plan_of('minimax-coding-plan/MiniMax-M4') == 'MiniMax plan'
    assert ev.plan_of('devin/swe-2-flash-medium') == 'free (Devin)'
    assert ev.plan_of('claude/haiku') == 'Claude plan'


def test_the_committed_suite_pins_anchors_and_flags_are_consistent():
    # The gate half of the suite check (seeded defects pass `cmre test`) runs minutes per task:
    # `check --gate` is the authority, run whenever the suite changes (docs/agent/MODEL-EVAL.md).
    tasks = ev.load_suite()
    assert {t['kind'] for t in tasks} == {'translate', 'audit', 'confirm'}
    assert ev.check_suite(tasks) == []
