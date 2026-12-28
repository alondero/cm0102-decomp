"""Model eval: which models can do which farm jobs, measured on a small fixed suite.

The suite (scripts/model_eval_suite.json) holds three kinds of task, each built from a
function the farm already accepted and a clean audit passed:

- translate: the farm's own translate prompt and bundle, with the accepted source hidden.
  The eval re-runs the semantic gate on the result and applies the farm's mechanical checks.
- audit: the farm's audit prompt on a snapshot of the accepted source. A seeded task carries
  one deliberate defect the gate cannot see; a clean task carries none. Graded on whether the
  verdict names the seeded lines, and on findings raised against correct code.
- confirm: the farm's second-auditor prompt with planted findings, some true (the seeded
  defect) and some false. Graded per finding: keep the true ones, drop the false ones.

Models launch exactly as the farm launches them (OpenCode 2.x and Devin CLI, same permission
rules), plus `claude/<model>` through the Claude Code CLI for in-session subagent models.
Everything a run writes stays under CM0102/Analysis/cmre/model-eval/ (local evidence: never
publish it). The eval itself edits nothing under recovery/; workers keep the farm's shell
allowances, so each cell checks afterwards that its function's accepted source, hints, ledger
record and the suite are unchanged (docs/agent/MODEL-EVAL.md).

    py -3.13 scripts/cmre_model_eval.py check [--gate]
    py -3.13 scripts/cmre_model_eval.py run RUN [--models a,b] [--tasks id,..] [--repeats N]
    py -3.13 scripts/cmre_model_eval.py report RUN [--regrade]
"""
from __future__ import annotations

import argparse
import concurrent.futures
import difflib
import hashlib
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
sys.path.insert(0, str(ROOT / 'scripts'))

import cmre_farm as farm   # noqa: E402

SUITE = ROOT / 'scripts/model_eval_suite.json'
SUITE_REL = 'scripts/model_eval_suite.json'
EVAL_DIR = ROOT / 'CM0102/Analysis/cmre/model-eval'
DEFAULT_MODELS = ('claude/haiku', 'minimax-coding-plan/MiniMax-M3.1-Flash', 'minimax-coding-plan/MiniMax-M4',
                  'devin/swe-2-1-medium', 'devin/swe-2-flash-medium', 'opencode-go/iceman-contributor-free')
# Concurrency per provider and per exact model; a job counts toward both. MiniMax-M4 burns about
# 0.8% of the shared 5-hour plan window per job-minute (2026-12-04): one M4 job at most, and it
# shares the MiniMax plan's two slots with M3.1 Flash.
DEFAULT_CAPS = {'claude': 2, 'devin': 2, 'minimax-coding-plan': 2, 'minimax-coding-plan/MiniMax-M4': 1,
                'opencode-go': 2}
MINUTES = {'translate': 30, 'audit': 15, 'confirm': 15}
STALL_MINUTES = farm.DEFAULT_STALL_MINUTES
LINE_SLACK = 1          # a finding this close to a seeded change names it
MAX_RANGE = 5           # a cited line range up to this span counts every line in it
PLANTED_GAP = 2 * LINE_SLACK + 1   # planted findings this far apart cannot share a cited line
GATE_TIMEOUT = 1200
# `cmre test` holds a per-function attempt fence: a second test of the same function reports
# "Writer active". The scheduler runs one cell per function; the grader waits out other writers.
WRITER_ACTIVE = 'Writer active'
WRITER_WAIT_SECONDS = 30
WRITER_WAITS = 20
# Translate exposure: this many distinctive accepted lines seen in tool output (lines found in
# no other recovered source, the bundle or the draft) mean the worker saw the answer.
SECRET_MIN_CHARS = 20
SECRET_LINES_SEEN = 3
RERUN = ('limited', 'infra', 'error')   # cell statuses a later `run` retries
PLAN = (('claude/', 'Claude plan'), ('minimax-coding-plan/', 'MiniMax plan'), ('devin/', 'free (Devin)'),
        ('opencode-go/', 'OpenCode Go'))
CLAUDE_TOOLS = ('Read', 'Grep', 'Glob')
CLAUDE_DENY = ('Task', 'Agent', 'WebFetch', 'WebSearch', 'NotebookEdit', 'Skill')
# Project and local settings allow broad `py` commands (cmre accept included), so a Claude worker
# loads no setting source and gets only the repository guard hook.
CLAUDE_SETTINGS = {'hooks': {'PreToolUse': [{
    'matcher': 'Edit|Write|MultiEdit|NotebookEdit|Bash|PowerShell',
    'hooks': [{'type': 'command', 'command': 'py -3.13 "$CLAUDE_PROJECT_DIR/cmre/guard.py"'}]}]}}


# --- suite -----------------------------------------------------------------------------------

def load_suite(path=SUITE):
    data = json.loads(Path(path).read_text(encoding='utf-8'))
    ids = [t['id'] for t in data['tasks']]
    if len(ids) != len(set(ids)):
        raise ValueError('duplicate task ids in suite')
    for task in data['tasks']:
        if task['kind'] not in MINUTES:
            raise ValueError(f"{task['id']}: unknown kind {task['kind']}")
        if task['kind'] == 'confirm' and not task.get('findings'):
            raise ValueError(f"{task['id']}: a confirm task needs findings")
    return data['tasks']


def mutate(text, mutation):
    """Apply one seeded change; `old` must occur exactly once."""
    if not mutation:
        return text
    count = text.count(mutation['old'])
    if count != 1:
        raise ValueError(f"mutation text occurs {count} times, expected once: {mutation['old']!r}")
    return text.replace(mutation['old'], mutation['new'])


def changed_lines(before, after):
    """1-based line numbers of `after` that differ from `before`."""
    lines = set()
    matcher = difflib.SequenceMatcher(None, before.splitlines(), after.splitlines(), autojunk=False)
    for tag, _, _, j1, j2 in matcher.get_opcodes():
        if tag != 'equal':
            lines.update(range(j1 + 1, max(j2, j1 + 1) + 1))
    return sorted(lines)


def anchor_line(text, anchor):
    """1-based line of the only line containing `anchor`."""
    hits = [i for i, line in enumerate(text.splitlines(), 1) if anchor in line]
    if len(hits) != 1:
        raise ValueError(f'anchor occurs on {len(hits)} lines, expected one: {anchor!r}')
    return hits[0]


def task_source(root, task):
    """(accepted text, text the model sees) for an audit/confirm task, verifying the pin."""
    raw = (Path(root) / 'recovery/c' / f"{task['fn']}.c").read_bytes()
    digest = hashlib.sha256(raw).hexdigest()
    if task.get('source_sha256') and digest != task['source_sha256']:
        raise ValueError(f"{task['id']}: recovery/c/{task['fn']}.c changed since the suite was written "
                         f"({digest[:12]} != {task['source_sha256'][:12]}); re-pin the task")
    text = raw.decode('utf-8')
    return text, mutate(text, task.get('mutation'))


def planted_findings(task, seen):
    """The confirm task's findings with line numbers resolved in the text the model sees."""
    out = []
    for item in task['findings']:
        out.append({'id': item['id'], 'true': bool(item['true']), 'line': anchor_line(seen, item['anchor']),
                    'detail': item['detail'], 'evidence': item['evidence']})
    lines = sorted(f['line'] for f in out)
    if any(b - a < PLANTED_GAP for a, b in zip(lines, lines[1:])):
        raise ValueError(f"{task['id']}: planted findings must be at least {PLANTED_GAP} lines apart")
    return out


def hide_answer(text, fn, shown):
    """Point farm text that names the canonical source at the snapshot instead, and drop the
    brief's `existing C:` line, so the accepted answer is not advertised."""
    text = re.sub(r'^existing C: .*\n?', '', text, flags=re.M)
    return text.replace(f'recovery/c/{fn}.c', shown)


def cell_name(task_id, repeat):
    """Opaque cell directory name: prompts show cell paths, and a task id names the defect."""
    return f"{hashlib.sha256(task_id.encode()).hexdigest()[:10]}-r{repeat}"


# --- logs ------------------------------------------------------------------------------------

def _events(text):
    for line in text.splitlines():
        line = line.strip()
        if line.startswith('{'):
            try:
                yield json.loads(line)
            except ValueError:
                continue


def _text(value):
    """Tool output as plain text (strings, content-block lists, dicts)."""
    if isinstance(value, str):
        return value
    if isinstance(value, list):
        return '\n'.join(_text(v) for v in value)
    if isinstance(value, dict):
        if 'text' in value:
            return _text(value['text'])
        if 'content' in value:
            return _text(value['content'])
        return json.dumps(value)
    return '' if value is None else str(value)


def parse_log(kind, log_text, export=None):
    """Usage, tool calls paired with their output, denials and the final result line.

    kind: 'opencode' (2.x --format json), 'devin' (log plus --export ATIF JSON) or 'claude'
    (stream-json). Each tool call is {'input': json text, 'output': plain text}. The result
    line comes only from the model's own text, never from the prompt that asks for it."""
    usage = {'input': 0, 'output': 0, 'reasoning': 0, 'cache_read': 0, 'cost_usd': 0.0, 'steps': 0}
    calls, denials, texts = [], 0, []
    model = None
    if kind == 'opencode':
        for event in _events(log_text):
            part = event.get('part') or {}
            if event.get('type') == 'step_finish':
                tokens = part.get('tokens') or {}
                usage['input'] += tokens.get('input') or 0
                usage['output'] += tokens.get('output') or 0
                usage['reasoning'] += tokens.get('reasoning') or 0
                usage['cache_read'] += (tokens.get('cache') or {}).get('read') or 0
                usage['cost_usd'] += part.get('cost') or 0
                usage['steps'] += 1
            elif event.get('type') == 'tool_use':
                state = part.get('state') or {}
                calls.append({'input': json.dumps(state.get('input') or {}),
                              'output': _text(state.get('output') or state.get('error'))})
                if state.get('status') == 'error' and re.search(
                        r'permission|denied|rejected|not allowed', json.dumps(state), re.I):
                    denials += 1
            elif event.get('type') == 'text':
                texts.append(part.get('text') or '')
    elif kind == 'devin':
        denials = len(re.findall(r'rejected a tool call|permission denied', log_text, re.I))
        data = export if isinstance(export, dict) else {}
        for step in data.get('steps') or []:
            if not isinstance(step, dict) or step.get('source') != 'agent':
                continue
            if isinstance(step.get('message'), str):
                texts.append(step['message'])
            metrics = step.get('metrics') or {}
            usage['input'] += (metrics.get('prompt_tokens') or 0) - (metrics.get('cached_tokens') or 0)
            usage['cache_read'] += metrics.get('cached_tokens') or 0
            usage['output'] += metrics.get('completion_tokens') or 0
            usage['steps'] += 1
            model = step.get('model_name') or model
            results = {r.get('source_call_id'): r.get('content')
                       for r in ((step.get('observation') or {}).get('results') or []) if isinstance(r, dict)}
            for call in step.get('tool_calls') or []:
                if isinstance(call, dict):
                    calls.append({'input': json.dumps(call.get('arguments') or call),
                                  'output': _text(results.get(call.get('tool_call_id')))})
    elif kind == 'claude':
        inputs = {}
        for event in _events(log_text):
            if event.get('type') == 'system' and event.get('subtype') == 'init':
                model = event.get('model') or model
            elif event.get('type') == 'assistant':
                for block in (event.get('message') or {}).get('content') or []:
                    if block.get('type') == 'tool_use':
                        inputs[block.get('id')] = {'input': json.dumps(block.get('input') or {}), 'output': ''}
                        calls.append(inputs[block.get('id')])
                    elif block.get('type') == 'text':
                        texts.append(block.get('text') or '')
            elif event.get('type') == 'user':
                for block in (event.get('message') or {}).get('content') or []:
                    if isinstance(block, dict) and block.get('type') == 'tool_result':
                        call = inputs.get(block.get('tool_use_id'))
                        if call is None:
                            call = {'input': '{}', 'output': ''}
                            calls.append(call)
                        call['output'] += _text(block.get('content'))
            elif event.get('type') == 'result':
                u = event.get('usage') or {}
                usage['input'] += (u.get('input_tokens') or 0) + (u.get('cache_creation_input_tokens') or 0)
                usage['cache_read'] += u.get('cache_read_input_tokens') or 0
                usage['output'] += u.get('output_tokens') or 0
                usage['cost_usd'] += event.get('total_cost_usd') or 0
                usage['steps'] = event.get('num_turns') or usage['steps']
                denials += len(event.get('permission_denials') or [])
                texts.append(event.get('result') or '')
    else:
        raise ValueError(f'unknown log kind {kind}')
    found = []
    for text in texts:
        found += re.findall(r'FARM-(?:RESULT|AUDIT):[^\r\n]*', text)
    gate_runs = sum(1 for c in calls if re.search(r'-m\s+cmre\s+test\s', c['input']))
    return {'usage': usage, 'calls': calls, 'denials': denials, 'gate_runs': gate_runs,
            'result': found[-1].strip() if found else None, 'model_reported': model}


# --- answer exposure -------------------------------------------------------------------------

_SEGMENT_START = r'(?<![\w.-])'
_SEGMENT_END = r'(?![\w.-])'


def _canon(text):
    """Path spellings folded together: either slash (JSON-escaped or not), any case (Windows
    paths are case-insensitive), repeated slashes, `./` and `name/../` segments."""
    text = text.replace('\\\\', '/').replace('\\', '/').lower()
    text = re.sub(r'/{2,}', '/', text)
    previous = None
    while previous != text:
        previous = text
        text = re.sub(r'(^|[/\s"\'=:])\./', r'\1', text)
        text = re.sub(r'(?<![^/\s"\'=:])(?!\.\./)[^/\s"\'=:]+/\.\./', '', text)
    return text


def _own(own_dir):
    """The worker's cell as a regex over canonical text, ending at a path-segment boundary."""
    return re.escape(_canon(str(own_dir)).split('cmre/model-eval/', 1)[-1]) + _SEGMENT_END


def forbidden_paths(fn, own_dir, suite_name=Path(SUITE_REL).name):
    """Regexes over canonical text for paths a worker must not touch: the hidden source, the suite
    (it holds the seeded defects and planted flags), and other eval cells (other models' verdicts)."""
    return [re.compile(_SEGMENT_START + r'recovery/c/' + re.escape(fn.lower()) + r'\.c' + _SEGMENT_END),
            re.compile(_SEGMENT_START + re.escape(suite_name.lower()) + _SEGMENT_END),
            re.compile(_SEGMENT_START + r'cmre/model-eval/(?!' + _own(own_dir) + ')')]


def secret_lines(accepted, public_texts, corpus):
    """Distinctive lines of the accepted source: long enough, and in none of the texts the
    worker is meant to see (bundle, draft) nor in any other recovered source."""
    out = set()
    for line in accepted.splitlines():
        line = line.strip()
        if len(line) < SECRET_MIN_CHARS or line in corpus:
            continue
        if any(line in text for text in public_texts):
            continue
        out.add(line)
    return out


def answer_exposure(parsed, fn, kind, own_dir, secrets=(), threshold=SECRET_LINES_SEEN, originals=(),
                    suite_name=Path(SUITE_REL).name):
    """(why the cell is invalid or None, incidental glimpses).

    A tool input naming a forbidden path always invalidates. Outputs of calls on the worker's
    own cell are its own work; any other output showing `threshold` secret lines (translate:
    distinctive accepted lines) or one (audit/confirm: the accepted version of a seeded line)
    means it saw the answer, whatever file or search produced it. `originals` are the accepted
    seeded lines however short: one printed on a line that names the hidden file invalidates."""
    patterns = forbidden_paths(fn, own_dir, suite_name)
    own = re.compile(r'cmre/model-eval/' + _own(own_dir))
    for call in parsed['calls']:
        text = _canon(call['input'])
        if any(p.search(text) for p in patterns):
            return 'touched a hidden path: ' + call['input'][:200], []
    glimpses, seen = [], set()
    for call in parsed['calls']:
        if own.search(_canon(call['input'])):
            continue
        output = call['output']
        hits = {line for line in secrets if line in output}
        seen |= hits
        if patterns[0].search(_canon(output)):
            named = [line for line in output.splitlines() if patterns[0].search(_canon(line))]
            if any(original in line for original in originals if original for line in named):
                return 'saw an original seeded line in the hidden accepted source', glimpses
            glimpses.append(call['input'][:200])
    if secrets and len(seen) >= min(threshold, len(secrets)):
        return f'saw {len(seen)} lines of the hidden accepted source', glimpses
    return None, glimpses


_CORPUS = {}


def recovered_corpus(root, exclude):
    """Every other recovered C source joined into one text, cached per (root, excluded fn)."""
    key = (str(root), exclude)
    if key not in _CORPUS:
        parts = []
        for path in sorted((Path(root) / 'recovery/c').glob('*.c')):
            if path.stem != exclude:
                parts.append(path.read_text(encoding='utf-8', errors='replace'))
        _CORPUS[key] = '\n'.join(parts)
    return _CORPUS[key]


# --- grading ---------------------------------------------------------------------------------

def _lines(value):
    """Cited source lines: N, "N", "N-M" (every line when the span is small) or "N, M"."""
    out = []
    for part in re.split(r'[,;]', str(value if value is not None else '')):
        nums = [int(n) for n in re.findall(r'\d+', part)[:2]]
        if len(nums) == 2 and 0 <= nums[1] - nums[0] <= MAX_RANGE:
            out += list(range(nums[0], nums[1] + 1))
        elif nums:
            out.append(nums[0])
    return out


def read_verdict(path):
    """The verdict JSON a worker wrote, or None when absent or malformed."""
    try:
        data = json.loads(Path(path).read_text(encoding='utf-8', errors='replace'))
    except (OSError, ValueError):
        return None
    if not isinstance(data, dict) or data.get('verdict') not in ('ok', 'defect'):
        return None
    findings = [f for f in data.get('findings') or [] if isinstance(f, dict)]
    return {'verdict': data['verdict'], 'findings': findings,
            'boundaries': [b for b in data.get('boundaries') or [] if isinstance(b, dict)]}


def bundle_offset(bundle):
    """Bundle line minus source line for the bundle's fenced accepted source, or None.
    The farm prompt asks for `"line": N` without naming the file, and workers cite either."""
    lines = bundle.splitlines()
    for i, line in enumerate(lines):
        if line.startswith('## Accepted source') and i + 1 < len(lines) and lines[i + 1].startswith('```'):
            return i + 2
    return None


def _source_lines(value, offset):
    """Candidate source lines for a cited line: as given, and mapped back from the bundle."""
    lines = _lines(value)
    return lines + ([n - offset for n in lines] if offset else [])


def grade_audit(verdict, seeded, offset=None):
    """seeded: changed line numbers, empty for a clean task. offset: see bundle_offset()."""
    if verdict is None:
        return {'outcome': 'no-verdict', 'correct': False, 'detected': False, 'false_findings': 0}
    near = [f for f in verdict['findings']
            if any(abs(c - s) <= LINE_SLACK for c in _source_lines(f.get('line'), offset) for s in seeded)]
    false = len(verdict['findings']) - len(near)
    if seeded:
        detected = verdict['verdict'] == 'defect' and bool(near)
        return {'outcome': 'detected' if detected else 'missed', 'correct': detected, 'detected': detected,
                'false_findings': false}
    clean = verdict['verdict'] == 'ok' and not verdict['findings']
    return {'outcome': 'clean-ok' if clean else 'false-alarm', 'correct': clean, 'detected': False,
            'false_findings': false}


def grade_confirm(verdict, planted, offset=None):
    """Per planted finding: a true one must be kept, a false one dropped."""
    if verdict is None:
        return {'outcome': 'no-verdict', 'correct': False, 'right': 0, 'of': len(planted), 'per_finding': {}}
    kept_lines = [c for f in verdict['findings'] for c in _source_lines(f.get('line'), offset)]
    per = {}
    for item in planted:
        kept = any(abs(k - item['line']) <= LINE_SLACK for k in kept_lines)
        per[item['id']] = kept == item['true']
    right = sum(per.values())
    return {'outcome': 'all-right' if right == len(planted) else f'{right}/{len(planted)}',
            'correct': right == len(planted), 'right': right, 'of': len(planted), 'per_finding': per}


def translate_checks(root, fn, text):
    """The farm's cheap pre-gate rejections for a candidate source."""
    problems = farm.mechanical_problems(fn, text) + farm.candidate_disclaimer_problems(text)
    try:
        from cmre import publication
        if publication.candidate_listing_findings(root, int(fn[3:], 16), text.encode('utf-8')):
            problems.append(farm.LISTING_REFUSAL)
    except Exception as exc:   # the check is advisory here; record why it could not run
        problems.append(f'listing check unavailable: {exc}'[:200])
    return problems


def run_gate(root, fn, source, sleep=time.sleep):
    rel = farm._rel(root, source)
    for _ in range(WRITER_WAITS):
        try:
            done = subprocess.run([*farm.PY.split(), '-m', 'cmre', 'test', fn, '--c', '--source', rel], cwd=root,
                                  capture_output=True, text=True, encoding='utf-8', errors='replace',
                                  timeout=GATE_TIMEOUT)
        except subprocess.TimeoutExpired:
            return {'pass': False, 'summary': f'gate timeout after {GATE_TIMEOUT} s'}
        out = (done.stdout + done.stderr).strip()
        if WRITER_ACTIVE not in out:
            break
        sleep(WRITER_WAIT_SECONDS)
    first = next((line for line in out.splitlines() if line.startswith(fn)), out[-300:])
    return {'pass': bool(re.match(rf'{fn} pass\b', first)), 'summary': first[:300]}


def grade_translate(root, fn, source, seed, gate=run_gate, checks=None):
    try:
        text = Path(source).read_text(encoding='utf-8', errors='replace')
    except OSError:
        text = ''
    if not text.strip() or text == seed:
        return {'outcome': 'no-edit', 'correct': False, 'problems': [], 'gate': None}
    problems = (checks or translate_checks)(root, fn, text)
    result = gate(root, fn, source)
    if result['pass'] and problems:
        outcome = 'pass-rejected'
    else:
        outcome = 'pass' if result['pass'] else 'fail'
    return {'outcome': outcome, 'correct': outcome == 'pass', 'problems': problems, 'gate': result}


# --- launching -------------------------------------------------------------------------------

def is_claude_model(model):
    return str(model).startswith('claude/')


def log_kind(model):
    return 'claude' if is_claude_model(model) else 'devin' if farm.is_devin_model(model) else 'opencode'


def claude_command(root, job, executable='claude'):
    """Claude Code headless worker with the farm's scope: read, edit its own files, run the
    worker commands. No setting sources (only the guard hook), no MCP servers."""
    own = job['audit_path'] if job['kind'] in ('audit', 'confirm') else job['source']
    files = [farm._rel(root, own)]
    if job['kind'] == 'translate':
        files.append(farm._rel(root, job['hint_source']))
    allowed = [*CLAUDE_TOOLS]
    for name in files:
        allowed += [f'Edit({name})', f'Write({name})']
    for shell in ('Bash', 'PowerShell'):   # Windows Claude Code offers both shells
        allowed += [f'{shell}({farm.PY} -m cmre {command}:*)' for command in farm.WORKER_COMMANDS]
        allowed.append(f'{shell}({farm.PY} scripts/cmre_hint_check.py:*)')
    denied = [*CLAUDE_DENY, *(f'Read({path})' for path in job.get('deny_read', ()))]
    return [executable, '-p', '--model', job['model'].split('/', 1)[1], '--output-format', 'stream-json',
            '--verbose', '--setting-sources', '', '--settings', json.dumps(CLAUDE_SETTINGS),
            '--strict-mcp-config', '--no-session-persistence',
            '--permission-mode', 'default', '--allowedTools', *allowed, '--disallowedTools', *denied]


class ClaudeHandle(farm.DevinHandle):
    """`claude -p` worker; the log is stream-json. Same monitoring interface as the farm's handles."""

    def __init__(self, process, log):
        super().__init__(process, log)

    def limit_error(self):
        try:
            text = Path(self.log).read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        for event in _events(text):
            message = json.dumps(event) if event.get('type') == 'result' and event.get('is_error') else ''
            if re.search(r'usage limit|rate.?limit|\b429\b|overloaded', message, re.I):
                return message[:300], farm.DEFAULT_LIMIT_SECONDS
        return None

    def infra_error(self):
        try:
            text = Path(self.log).read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        if re.search(r'not logged in|/login|invalid api key|\b401\b', text, re.I) and '"type":"result"' not in text:
            return 'claude CLI is not logged in'
        return None


class ClaudeLauncher:
    def __init__(self, root, run_dir, executable='claude'):
        self.root, self.run_dir, self.executable = Path(root), Path(run_dir), executable

    def start(self, job, prompt, config=None):
        logs = self.run_dir / 'logs'
        logs.mkdir(parents=True, exist_ok=True)
        stem = f"{job['fn']}-{job['kind']}-{job['n']}"
        (logs / f'{stem}.prompt.txt').write_text(prompt, encoding='utf-8')
        log = logs / f'{stem}.jsonl'
        flags = (subprocess.CREATE_NO_WINDOW | subprocess.CREATE_NEW_PROCESS_GROUP) if os.name == 'nt' else 0
        with log.open('wb') as out, (logs / f'{stem}.prompt.txt').open('rb') as stdin:
            process = subprocess.Popen(claude_command(self.root, job, self.executable), cwd=self.root,
                                       env=dict(os.environ), stdout=out, stderr=subprocess.STDOUT, stdin=stdin,
                                       creationflags=flags)
        return ClaudeHandle(process, log)


def make_launcher(root, run_dir):
    """The farm's own launchers for OpenCode and Devin, plus Claude Code for `claude/` models."""
    farm_launcher = farm.make_launcher('v2', root, run_dir)
    claude = ClaudeLauncher(root, run_dir)

    class Launcher:
        def start(self, job, prompt, config=None):
            target = claude if is_claude_model(job['model']) else farm_launcher
            return target.start(job, prompt, config)
    return Launcher()


# --- cells -----------------------------------------------------------------------------------

def slug(model):
    return re.sub(r'[^A-Za-z0-9.-]+', '_', model)


def cell_dir(run_dir, model, task_id, repeat):
    return Path(run_dir) / 'cells' / slug(model) / cell_name(task_id, repeat)


def plan_cells(models, tasks, repeats):
    """Task-major order with models interleaved, so partial runs stay comparable. The
    scheduler skips ahead past cells whose function is busy."""
    cells, n = [], 0
    for repeat in range(1, repeats + 1):
        for task in tasks:
            for model in models:
                n += 1
                cells.append({'model': model, 'task': task, 'repeat': repeat, 'n': n})
    return cells


def cap_keys(model, caps):
    """Every cap a model's jobs count toward: its exact model key, then its provider key."""
    bare = model.split('#', 1)[0]
    provider = bare.split('/', 1)[0]
    return [key for key in dict.fromkeys((bare, provider)) if key in caps]


def fits(model, running, caps):
    """Whether one more job of `model` stays within every cap, given the running jobs' models."""
    return all(sum(1 for other in running if key in cap_keys(other, caps)) < caps[key]
               for key in cap_keys(model, caps))


def pending(cells, run_dir, redo=False):
    out = []
    for cell in cells:
        result = cell_dir(run_dir, cell['model'], cell['task']['id'], cell['repeat']) / 'result.json'
        if redo or not result.is_file():
            out.append(cell)
            continue
        try:
            status = json.loads(result.read_text(encoding='utf-8')).get('status')
        except ValueError:
            status = 'error'
        if status in RERUN:
            out.append(cell)
    return out


def guarded_paths(root, fn, suite=SUITE):
    """Files no worker may change; a cell checks their hashes before and after it runs."""
    root = Path(root)
    return [root / 'recovery/c' / f'{fn}.c', root / 'recovery/hints' / f'{fn}.json',
            root / 'recovery/ledger' / f'{fn}.json', Path(suite)]


def _shown_path(root, path):
    """A path as a worker would name it: repository-relative when inside the checkout."""
    try:
        return Path(path).resolve().relative_to(Path(root).resolve()).as_posix()
    except ValueError:
        return Path(path).as_posix()


def fingerprint(paths):
    out = {}
    for path in paths:
        try:
            out[str(path)] = hashlib.sha256(Path(path).read_bytes()).hexdigest()
        except OSError:
            out[str(path)] = None
    return out


def prepare(root, run_dir, cell, brief, suite=SUITE):
    """Write the cell's inputs and return (job, prompt, grading context)."""
    task, model = cell['task'], cell['model']
    fn, kind = task['fn'], task['kind']
    work = cell_dir(run_dir, model, task['id'], cell['repeat'])
    work.mkdir(parents=True, exist_ok=True)
    hints = Path(root) / 'recovery/hints' / f'{fn}.json'
    hint_bytes = hints.read_bytes() if hints.is_file() else None
    job = {'fn': fn, 'kind': 'audit' if kind == 'confirm' else kind, 'model': model, 'n': cell['n'],
           'bytes': task.get('bytes', 0), 'module': task.get('module', ''),
           'deny_read': [f'recovery/c/{fn}.c', _shown_path(root, suite)]}
    ctx = {'kind': kind, 'own_dir': str(work), 'suite_name': Path(suite).name}
    accepted = (Path(root) / 'recovery/c' / f'{fn}.c').read_text(encoding='utf-8', errors='replace')
    draft = re.search(r'^draft: (\S+)', brief, re.M)
    draft_text = ''
    if draft and (Path(root) / draft.group(1)).is_file():
        draft_text = (Path(root) / draft.group(1)).read_text(encoding='utf-8', errors='replace')
    if kind == 'translate':
        job['source'] = str(work / f'{fn}.c')
        job['hint_source'] = str(work / f'{fn}.hints.json')
        farm._restore(Path(job['hint_source']), hint_bytes)
        job['_snap'] = {'c': None, 'hint': hint_bytes}
        seed = b''
        if draft_text and job['bytes'] >= farm.DRAFT_SEED_MIN_BYTES:
            seed = draft_text.encode('utf-8')   # the farm seeds large functions with the draft
            job['draft_seeded'] = job['_omit_draft'] = True
        Path(job['source']).write_bytes(seed)
        ctx['seed'] = seed.decode('utf-8', errors='replace')
        shown = farm._rel(root, job['source'])
    else:
        accepted, seen = task_source(root, task)
        snapshot = work / 'snapshot'
        snapshot.mkdir(exist_ok=True)
        (snapshot / 'source.c').write_text(seen, encoding='utf-8', newline='')
        farm._restore(snapshot / 'hints.json', hint_bytes)
        job['review_source'] = farm._rel(root, snapshot / 'source.c')
        job['review_hints'] = farm._rel(root, snapshot / 'hints.json')
        job['audit_path'] = str(work / 'verdict.json')
        Path(job['audit_path']).unlink(missing_ok=True)
        job['_snap'] = {'c': seen.encode('utf-8'), 'hint': hint_bytes}
        ctx['seeded'] = changed_lines(accepted, seen)
        shown = job['review_source']
        if kind == 'confirm':
            job['confirm'] = True
            job['first_model'] = task.get('first_model', 'another auditor')
            planted = planted_findings(task, seen)
            job['findings'] = [{k: f[k] for k in ('line', 'detail', 'evidence')} for f in planted]
            ctx['planted'] = planted
    brief = hide_answer(brief, fn, shown)
    bundle = work / 'bundle.md'
    bundle_text = hide_answer(farm.bundle_text(root, job, brief), fn, shown)
    bundle.write_text(bundle_text, encoding='utf-8')
    ctx['offset'] = bundle_offset(bundle_text)
    job['bundle'] = farm._rel(root, bundle)
    corpus = recovered_corpus(root, fn)
    if kind == 'translate':
        ctx['secrets'] = sorted(secret_lines(accepted, [bundle_text, draft_text], corpus))
        ctx['threshold'] = SECRET_LINES_SEEN
    else:
        # The accepted version of the seeded lines: seeing one tells the worker the answer.
        original = accepted.splitlines()
        lines = [original[n - 1] for n in changed_lines(seen, accepted) if n <= len(original)]
        ctx['secrets'] = sorted(secret_lines('\n'.join(lines), [bundle_text, draft_text], corpus))
        ctx['threshold'] = 1
        ctx['originals'] = [line.strip() for line in lines if line.strip() and line.strip() not in bundle_text]
    if kind == 'translate':
        prompt = farm.translate_prompt(root, job)
    elif kind == 'confirm':
        prompt = farm.confirm_prompt(root, job)
    else:
        prompt = farm.audit_prompt(root, job)
    prompt = hide_answer(prompt, fn, shown)
    ctx['guarded'] = fingerprint(guarded_paths(root, fn, suite))
    (work / 'job.json').write_text(json.dumps({k: v for k, v in job.items() if not k.startswith('_')},
                                              indent=1), encoding='utf-8')
    return job, prompt, ctx


def grade(root, job, ctx, gate=run_gate):
    if ctx['kind'] == 'translate':
        return grade_translate(root, job['fn'], job['source'], ctx['seed'], gate)
    verdict = read_verdict(job['audit_path'])
    if ctx['kind'] == 'confirm':
        return grade_confirm(verdict, ctx['planted'], ctx.get('offset'))
    return grade_audit(verdict, ctx['seeded'], ctx.get('offset'))


def regrade(run_dir, tasks, root=ROOT):
    """Recompute audit and confirm grades from saved verdicts after a grader fix; translate cells
    keep their gate result. Returns how many results changed."""
    by_id = {t['id']: t for t in tasks}
    changed = 0
    for path in sorted(Path(run_dir).glob('cells/*/*/result.json')):
        result = json.loads(path.read_text(encoding='utf-8'))
        task = by_id.get(result.get('task'))
        if result.get('status') != 'graded' or not task or task['kind'] == 'translate':
            continue
        accepted, seen = task_source(root, task)
        bundle = path.parent / 'bundle.md'
        ctx = {'kind': task['kind'], 'seeded': changed_lines(accepted, seen),
               'offset': bundle_offset(bundle.read_text(encoding='utf-8')) if bundle.is_file() else None}
        if task['kind'] == 'confirm':
            ctx['planted'] = planted_findings(task, seen)
        graded = grade(root, {'audit_path': str(path.parent / 'verdict.json')}, ctx)
        if any(result.get(k) != v for k, v in graded.items()):
            result.update(graded)
            path.write_text(json.dumps(result, indent=1), encoding='utf-8')
            changed += 1
    return changed


def collect(job, handle, started, ended, timed_out, root, ctx, gate=run_gate, code=None, stalled=False):
    """Turn a finished worker into a cell result. timed_out: killed at the kind's time limit;
    stalled: killed for showing no activity."""
    kind = log_kind(job['model'])
    log = Path(handle.log)
    text = log.read_text(encoding='utf-8', errors='replace') if log.is_file() else ''
    export = None
    if getattr(handle, 'export_path', None) and Path(handle.export_path).is_file():
        try:
            export = json.loads(Path(handle.export_path).read_text(encoding='utf-8', errors='replace'))
        except ValueError:
            export = None
    parsed = parse_log(kind, text, export)
    result = {'model': job['model'], 'fn': job['fn'], 'minutes': round((ended - started) / 60, 2),
              'timed_out': timed_out, 'stalled': stalled, 'exit_code': code, 'usage': parsed['usage'],
              'gate_runs': parsed['gate_runs'], 'denials': parsed['denials'], 'result_line': parsed['result'],
              'model_reported': parsed['model_reported'], 'log': str(log)}
    after = fingerprint(ctx.get('guarded', {}))
    tampered = [path for path, digest in ctx.get('guarded', {}).items() if after.get(path) != digest]
    limit = handle.limit_error()
    infra = handle.infra_error()
    exposed, glimpses = answer_exposure(parsed, job['fn'], ctx['kind'], ctx['own_dir'], ctx.get('secrets', ()),
                                        ctx.get('threshold', SECRET_LINES_SEEN), ctx.get('originals', ()),
                                        ctx.get('suite_name', Path(SUITE_REL).name))
    if glimpses:
        result['glimpses'] = glimpses
    if tampered:
        result.update(status='tampered', detail='guarded files changed during the cell: ' + ', '.join(tampered))
    elif limit and not parsed['result']:
        result.update(status='limited', detail=limit[0])
    elif infra and not parsed['result']:
        result.update(status='infra', detail=infra)
    elif not timed_out and not parsed['calls'] and not parsed['result'] and not parsed['usage']['steps']:
        # A worker killed at its time limit is graded on what it left (the farm counts a timeout
        # as a failed job); Devin writes no export when killed, so its empty log proves nothing.
        # A stall kill of a worker that printed nothing is a client hung at launch: retried.
        result.update(status='error', detail=f'worker produced nothing (exit {code}): {text[-300:]}')
    elif code not in (None, 0) and not parsed['result']:
        # The client exited with an error before the model finished: a harness failure, retried.
        result.update(status='error', detail=f'worker exited {code} without a result line: {text[-300:]}')
    elif exposed:
        result.update(status='invalid', detail=exposed)
    else:
        result.update(status='graded', **grade(root, job, ctx, gate))
    return result


def run(run_dir, models, tasks, *, repeats=1, jobs=6, caps=None, redo=False, root=ROOT, launcher=None,
        brief=None, gate=run_gate, clock=time.monotonic, sleep=time.sleep, poll=5.0, minutes=None,
        log=print, executor=None, suite=SUITE):
    run_dir = Path(run_dir)
    run_dir.mkdir(parents=True, exist_ok=True)
    caps = DEFAULT_CAPS if caps is None else caps
    minutes = {**MINUTES, **(minutes or {})}
    launcher = launcher or make_launcher(root, run_dir)
    brief = brief or (lambda fn: farm.CmreAdapter(root).brief(fn))
    # Grading re-runs the gate, which can take minutes: it runs beside the scheduler so the
    # time limits of other workers are still enforced. A function stays busy until graded.
    own_executor = executor is None
    executor = executor or concurrent.futures.ThreadPoolExecutor(max_workers=max(1, jobs))
    briefs = {}
    queue = pending(plan_cells(models, tasks, repeats), run_dir, redo)
    (run_dir / 'run.json').write_text(json.dumps({'models': list(models), 'tasks': [t['id'] for t in tasks],
                                                  'repeats': repeats, 'caps': caps}, indent=1), encoding='utf-8')
    running, grading, paused = [], [], {}
    at_limit = []      # cells being graded whose worker met a usage limit: their model waits for the grade
    log(f'{len(queue)} cells to run')

    def finish(cell, result):
        result.update(task=cell['task']['id'], kind=cell['task']['kind'], repeat=cell['repeat'])
        out = cell_dir(run_dir, cell['model'], cell['task']['id'], cell['repeat'])
        (out / 'result.json').write_text(json.dumps(result, indent=1), encoding='utf-8')
        if result['status'] == 'limited':
            paused[cell['model']] = True
        log(f"{cell['model']} {cell['task']['id']} r{cell['repeat']}: {result['status']} "
            f"{result.get('outcome', result.get('detail', ''))} {result['minutes']} min")

    while queue or running or grading:
        for item in list(grading):
            cell, future = item
            if future.done():
                grading.remove(item)
                if cell in at_limit:
                    at_limit.remove(cell)
                try:
                    finish(cell, future.result())
                except Exception as exc:   # a grader crash is a harness error: retried later
                    finish(cell, {'model': cell['model'], 'status': 'error', 'minutes': 0,
                                  'detail': f'grading failed: {exc}'[:300]})
        for item in list(running):
            cell, job, handle, ctx, started = item
            now = clock()
            code = handle.poll()
            idle = handle.last_activity()
            timed_out = now - started > minutes[cell['task']['kind']] * 60
            # Devin writes its log at start-up and its export at exit, so its files show no
            # progress while it works: only the time limit applies (run eval-20261206).
            stalled = (idle is not None and log_kind(cell['model']) != 'devin'
                       and now - idle > STALL_MINUTES * 60)
            if code is None and not timed_out and not stalled:
                continue
            if code is None:
                handle.kill()
            running.remove(item)
            killed = code is None
            if handle.limit_error():
                at_limit.append(cell)
            grading.append((cell, executor.submit(collect, job, handle, started, now, killed and timed_out, root,
                                                  ctx, gate, code, killed and not timed_out and stalled)))
        busy = [c for c, *_ in running] + [c for c, _ in grading]
        for cell in list(queue):
            if len(running) >= jobs:
                break
            if paused.get(cell['model']):
                queue.remove(cell)
                continue
            if any(c['model'] == cell['model'] for c in at_limit):
                continue
            if any(c['task']['fn'] == cell['task']['fn'] for c in busy):
                continue
            if not fits(cell['model'], [c['model'] for c, *_ in running], caps):
                continue
            queue.remove(cell)
            fn = cell['task']['fn']
            if fn not in briefs:
                briefs[fn] = brief(fn)
            job, prompt, ctx = prepare(root, run_dir, cell, briefs[fn], suite)
            out = cell_dir(run_dir, cell['model'], cell['task']['id'], cell['repeat'])
            (out / 'result.json').unlink(missing_ok=True)
            handle = launcher.start(job, prompt, farm.worker_config(root, job))
            running.append((cell, job, handle, ctx, clock()))
            busy.append(cell)
            log(f"start {cell['model']} {cell['task']['id']} r{cell['repeat']}")
        if queue or running or grading:
            sleep(poll)
    if own_executor:
        executor.shutdown()
    if paused:
        log('paused by a usage limit (re-run later to finish): ' + ', '.join(sorted(paused)))


# --- report ----------------------------------------------------------------------------------

def plan_of(model):
    if not model.startswith('devin/') and farm._is_free_model(model):
        return 'free (OpenCode)'
    return next((label for prefix, label in PLAN if model.startswith(prefix)), '?')


def load_results(run_dir):
    return [json.loads(p.read_text(encoding='utf-8')) for p in sorted(Path(run_dir).glob('cells/*/*/result.json'))]


def summarize(results):
    """{model: {kind: {...}}} over graded cells; invalid and ungraded cells are counted apart."""
    table = {}
    for r in results:
        row = table.setdefault(r['model'], {})
        cell = row.setdefault(r['kind'], {'graded': 0, 'correct': 0, 'invalid': 0, 'not_graded': 0,
                                          'minutes': 0.0, 'tokens_out': 0, 'tokens_in': 0, 'false_findings': 0,
                                          'denials': 0, 'gate_runs': 0, 'outcomes': {}})
        if r['status'] == 'invalid':
            cell['invalid'] += 1
            continue
        if r['status'] != 'graded':
            cell['not_graded'] += 1
            continue
        cell['graded'] += 1
        cell['correct'] += bool(r.get('correct'))
        cell['minutes'] += r['minutes']
        cell['tokens_out'] += r['usage']['output'] + r['usage']['reasoning']
        cell['tokens_in'] += r['usage']['input'] + r['usage']['cache_read']
        cell['false_findings'] += r.get('false_findings', 0)
        cell['denials'] += r.get('denials', 0)
        cell['gate_runs'] += r.get('gate_runs', 0)
        cell['outcomes'][r['outcome']] = cell['outcomes'].get(r['outcome'], 0) + 1
    return table


def report_text(results):
    table = summarize(results)
    lines = ['| model | plan | translate pass | audit right | confirm right | false findings | '
             'mean min (t/a/c) | out tok/job | denials | invalid / not graded |',
             '|---|---|---|---|---|---|---|---|---|---|']
    for model in sorted(table):
        row = table[model]

        def frac(kind):
            c = row.get(kind)
            return f"{c['correct']}/{c['graded']}" if c and c['graded'] else '-'

        def mean(kind):
            c = row.get(kind)
            return f"{c['minutes'] / c['graded']:.0f}" if c and c['graded'] else '-'
        graded = sum(c['graded'] for c in row.values()) or 1
        lines.append('| {} | {} | {} | {} | {} | {} | {}/{}/{} | {:.0f}k | {} | {} / {} |'.format(
            model, plan_of(model), frac('translate'), frac('audit'), frac('confirm'),
            sum(c['false_findings'] for c in row.values()), mean('translate'), mean('audit'), mean('confirm'),
            sum(c['tokens_out'] for c in row.values()) / graded / 1000, sum(c['denials'] for c in row.values()),
            sum(c['invalid'] for c in row.values()), sum(c['not_graded'] for c in row.values())))
    if any(r['status'] == 'tampered' for r in results):
        lines += ['', '**A worker changed a guarded file: see the tampered cells below before trusting this run.**']
    lines += ['', 'Per task:', '']
    for r in sorted(results, key=lambda r: (r['task'], r['model'], r['repeat'])):
        lines.append(f"- {r['task']} r{r['repeat']} {r['model']}: {r['status']} {r.get('outcome', '')} "
                     f"{r['minutes']} min, {r.get('gate_runs', 0)} gate runs, {r.get('denials', 0)} denials"
                     + (f" — {r['result_line']}" if r.get('result_line') else '')
                     + (f" [{r['detail']}]" if r.get('detail') else ''))
    return '\n'.join(lines) + '\n'


# --- suite check -----------------------------------------------------------------------------

def check_suite(tasks, root=ROOT, gate=None):
    """Problems with the suite: pins, mutation/anchor uniqueness and, with gate, that each seeded
    defect is invisible to the gate (the audit's real job) and each clean source still passes."""
    problems = []
    for task in tasks:
        try:
            if task['kind'] == 'translate':
                if not (Path(root) / 'recovery/c' / f"{task['fn']}.c").is_file():
                    problems.append(f"{task['id']}: no accepted source to grade against")
                continue
            accepted, seen = task_source(root, task)
            if task.get('mutation') and not changed_lines(accepted, seen):
                problems.append(f"{task['id']}: mutation changes nothing")
            if task['kind'] == 'confirm':
                planted = planted_findings(task, seen)
                seeded = changed_lines(accepted, seen)
                for item in planted:
                    near = any(abs(item['line'] - s) <= LINE_SLACK for s in seeded)
                    if item['true'] != near:
                        problems.append(f"{task['id']}: finding {item['id']} true={item['true']} but "
                                        f"{'is' if near else 'is not'} at the seeded change")
            if gate:
                scratch = EVAL_DIR / 'suite-check' / f"{task['id']}.c"
                scratch.parent.mkdir(parents=True, exist_ok=True)
                scratch.write_text(seen, encoding='utf-8', newline='')
                result = gate(root, task['fn'], scratch)
                if not result['pass']:
                    problems.append(f"{task['id']}: gate sees the source as failing ({result['summary']}); "
                                    'the farm would never audit it')
        except (OSError, ValueError, KeyError) as exc:
            problems.append(f"{task['id']}: {exc}")
    return problems


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.split('\n\n')[0])
    sub = parser.add_subparsers(dest='command', required=True)
    p = sub.add_parser('check', help='validate the suite; --gate also proves seeded defects pass the gate')
    p.add_argument('--gate', action='store_true')
    p.add_argument('--suite', type=Path, default=SUITE)
    p = sub.add_parser('run', help='run models over the suite; re-running resumes')
    p.add_argument('run_dir', type=Path)
    p.add_argument('--models', default=','.join(DEFAULT_MODELS))
    p.add_argument('--tasks', default='', help='comma-separated task ids or kinds (default all)')
    p.add_argument('--repeats', type=int, default=1)
    p.add_argument('--jobs', type=int, default=6)
    p.add_argument('--cap', default='', help='key=N,... overrides, e.g. devin=1')
    p.add_argument('--redo', action='store_true', help='re-run cells that already have a result')
    p.add_argument('--suite', type=Path, default=SUITE)
    p = sub.add_parser('report', help='summarize a run')
    p.add_argument('run_dir', type=Path)
    p.add_argument('--regrade', action='store_true', help='recompute audit/confirm grades from saved verdicts')
    p.add_argument('--suite', type=Path, default=SUITE)
    a = parser.parse_args(argv)
    if a.command == 'check':
        problems = check_suite(load_suite(a.suite), gate=run_gate if a.gate else None)
        print('\n'.join(problems) or 'suite ok')
        return 1 if problems else 0
    if a.command == 'run':
        tasks = load_suite(a.suite)
        wanted = {w for w in a.tasks.split(',') if w}
        if wanted:
            tasks = [t for t in tasks if t['id'] in wanted or t['kind'] in wanted]
        caps = {**DEFAULT_CAPS, **farm.parse_model_caps(a.cap)}
        run_dir = a.run_dir if a.run_dir.is_absolute() or a.run_dir.parent != Path('.') else EVAL_DIR / a.run_dir
        run(run_dir, [m for m in a.models.split(',') if m], tasks, repeats=a.repeats, jobs=a.jobs,
            caps=caps, redo=a.redo, suite=a.suite)
        text = report_text(load_results(run_dir))
        (run_dir / 'report.md').write_text(text, encoding='utf-8')
        print(text)
        return 0
    run_dir = a.run_dir if a.run_dir.is_dir() else EVAL_DIR / a.run_dir
    if a.regrade:
        print(f'regraded {regrade(run_dir, load_suite(a.suite))} results')
    text = report_text(load_results(run_dir))
    (run_dir / 'report.md').write_text(text, encoding='utf-8')
    print(text)
    return 0


if __name__ == '__main__':
    sys.exit(main())
