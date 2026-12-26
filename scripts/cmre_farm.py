"""Recovery farm: keep many headless model workers translating, gate-test, accept.

A deterministic scheduler, not an LLM. Workflow and policy: docs/agent/FARM.md.

    py -3.13 scripts/cmre_farm.py run RUN [--workers 12] [--audit-workers 4] [--hours 10]
    py -3.13 scripts/cmre_farm.py status RUN
    py -3.13 scripts/cmre_farm.py stop RUN

Workers (``opencode run``) may only edit their scratch source and their own hint
file, and may only run read-only cmre commands plus ``cmre test --source``. The
farm re-tests every candidate itself, copies passes into recovery/c/, runs the
canonical test, then ``cmre accept`` serially. Failures restore the exact prior
bytes and escalate up the model ladder. Accepted functions are audited
asynchronously; a defect gets one fix attempt, otherwise it is reported open.
"""
from __future__ import annotations

import argparse
from contextlib import ExitStack
from dataclasses import dataclass, field
import hashlib
import json
import math
import os
from pathlib import Path
from typing import Protocol
import re
import subprocess
import sys
import time
from uuid import uuid4

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))

from cmre import acceptance_request, operand_evidence
from cmre.acceptance_request import validate_worker_hints as _validate_worker_hints
from cmre.operand_evidence import bridge_call_sites, bridge_mutant_sources, bridge_mutant_outcome

# 2026-11-13 head-to-head, 300-1500 B, opencode 2.x: MiniMax M3.1 Flash 6/11 passes (free plan),
# MiniMax M3 3/13 (dropped), DeepSeek v4.1 Flash #low 4/12 then default effort 2/4; DeepSeek
# solved functions MiniMax failed. All arms ~1 KB/h per worker, bounded by reasoning tokens.
# DeepSeek runs use v4.1 Flash (Adam's choice); fix jobs use the top rung.
# OpenAI (`openai/*`) and xAI (`xai/*`) models are retired permanently: Adam has neither
# account (2026-12-04). Never default to them.
COMMANDCODE_FLASH_MODEL = 'commandcode/deepseek/deepseek-v4.1-flash'
HY4_FLASH_MODEL = 'opencode-go/hy4-flash-free'
# Same capability/effort tiers as Go, with independent provider availability. Not Flash Fast.
# Model eval eval-20261206 (docs/agent/MODEL-EVAL.md): free Devin SWE-2.1 alone passed the translate
# every other model failed, so it is the first escalation rung; a busy rung is skipped, not awaited.
DEFAULT_LADDER = ('minimax-coding-plan/MiniMax-M3.1-Flash', 'devin/swe-2-1-medium',
                  'opencode-go/deepseek-v4.1-flash#low', COMMANDCODE_FLASH_MODEL + '#low',
                  'opencode-go/deepseek-v4.1-flash', COMMANDCODE_FLASH_MODEL, HY4_FLASH_MODEL)
# Free Iceman audits: the only model in the eval with no false alarm on either clean control
# (4/4 audits, about 6 minutes each); SWE-2.1 took about 13 and once hit the 15-minute limit.
DEFAULT_AUDIT_MODEL = 'opencode-go/iceman-contributor-free'
# Devin's free tier is shared with Adam's interactive Devin sessions (Adam, 2026-12-06: keep Devin
# parallelism low): one translate rung job, two Devin jobs in all (translate plus confirm).
DEFAULT_MODEL_CAPS = 'devin=2,devin/swe-2-1-medium=1'
# A defect needs a second auditor before any fix: the MiniMax M3 auditor flagged 8 of 8 functions
# with false positives, DeepSeek #low passed real defects (cross-audits, 2026-11-13). The second
# opinion is a separate worker run that must prove each finding from the listing.
DEFAULT_CONFIRM_MODEL = 'devin/swe-2-1-high'
# The coordinator must outlive an OpenCode Go usage limit, so it runs on the MiniMax plan.
COORDINATOR_MODEL = 'minimax-coding-plan/MiniMax-M3.1-Flash'
# The defect agent is an OpenCode agent file, so it needs an OpenCode provider.
DEFECT_AGENT_MODEL = COORDINATOR_MODEL
# Runtime-library x87 helpers: 7 of 10 production audit defects (control word, ST0, caller
# slots the gate cannot see), 99 functions / 18 KB of supply (2026-11-13).
DEFAULT_SKIP_RANGES = ((0x00940000, 0x00953000),)
# Events that wake a waiting coordinator (`wait`). Supply events are absent on purpose: a
# continuous farm idles and rescans by itself, and waking a coordinator on supply-empty led it
# to stop the farm with 20 workers still running (2026-11-15 21:27, then nine idle hours).
NOTABLE_EVENTS = ('farm-exit', 'open-defect', 'model-unavailable', 'model-limited', 'farm-crash-loop',
                  'request-failed', 'acceptance-quarantined', 'hint-evidence-needed', 'fix-evidence-needed')
# Settings `set` may change on a running farm (RUN/control.json), applied on the next tick.
CONTROL_KEYS = ('workers', 'audit_workers', 'min_bytes', 'max_bytes', 'ladder', 'audit_model',
                'confirm_model', 'include_held', 'skip_ranges', 'attempt_minutes', 'stall_minutes',
                'lift_lane_minutes', 'input_lane_workers', 'defect_lane_workers', 'defect_lane_model',
                'model_caps', 'operand_workers', 'model_attempt_minutes', 'model_stall_minutes',
                'hint_auto_apply')
HINT_AUTO_APPLY_CAP = 3        # automatic applications per function per run; beyond it the parent decides
HINT_AUTO_APPLY_RETRIES = 5    # writer-lease conflicts retried before the parent path
HINT_AUTO_APPLY_RETRY_SECONDS = 30
HINT_AUTO_APPLY_TIMEOUT = 300
HINT_APPLY_RETRY_ERRORS = ('BusyError', 'Timeout')   # transient: retried, never a final refusal
MINUTE_MAPS = ('model_attempt_minutes', 'model_stall_minutes')
LIMIT_KEYS = ('attempt_minutes', 'stall_minutes')   # farm-wide; the input lane follows them live
# Model eval 2026-12-06: SubQ Savant's first long request (~20-25k tokens) took 5-14 min, twice
# past 15 min, while later steps returned in seconds; its translates took 16-30 min.
# Command Code serves the same model (7 Dec) under its own provider, so it needs its own key.
COMMANDCODE_SAVANT_MODEL = 'commandcode/subquadratic/subq-savant-1.4'
DEFAULT_MODEL_STALL_MINUTES = f'subq=30,{COMMANDCODE_SAVANT_MODEL}=30'
DEFAULT_MODEL_ATTEMPT_MINUTES = f'subq=45,{COMMANDCODE_SAVANT_MODEL}=45'
SUPPLY_KEYS = ('min_bytes', 'max_bytes', 'include_held', 'skip_ranges')   # changes that reselect the frontier
DASHBOARD_PORT = 8042           # FARM.md "Live pipeline dashboard"; `run --dashboard-port 0` disables
DASHBOARD_CHECK_SECONDS = 60    # how often a running farm checks that the page is served
RESTART_SECONDS = 30         # supervisor pause before relaunching a farm that died
MAX_RESTARTS_PER_HOUR = 5    # more than this is a crash loop: stop and wake the coordinator
# OpenCode Go has a 5-hour usage limit per account (HTTP 429, hit 2026-11-13 evening); it pauses
# every model of that provider until it resets. Without a reset time, retry after this long.
DEFAULT_LIMIT_SECONDS = 900
# A limit message that says "Switch to a free model" (the Go monthly limit, 2026-11-21) covers
# paid models only. A message without that phrase keeps pausing the provider's free models too.
FREE_EXEMPT = re.compile(r'switch to a free model', re.I)


# A provider that no longer routes one model (2026-11-21 22:58: "provider.no-route: Model
# unavailable: opencode-go/hy4-flash-free") pauses that model only; it is retried after this long.
NO_ROUTE = re.compile(r'provider\.no-route|model unavailable', re.I)
NO_ROUTE_SECONDS = 3600


def ladder_group(entry):
    """The models of one ladder entry: `a|b` is a group, a plain model a group of one."""
    return [m.strip() for m in entry.split('|') if m.strip()]


def ladder_models(ladder):
    """Every concrete model of the ladder in order, groups flattened, repeats dropped."""
    return list(dict.fromkeys(m for entry in ladder for m in ladder_group(entry)))


def parse_ladder(text):
    """`a|b,c` -> ['a|b', 'c']: comma separates rungs, `|` separates the models of a rung."""
    rungs = ['|'.join(ladder_group(entry)) for entry in text.split(',')]
    return [rung for rung in rungs if rung]


def is_devin_model(model):
    """True when a ladder/config model routes through Devin CLI (`devin/<model>`)."""
    return str(model or '').startswith('devin/')


def devin_model_name(model):
    """Strip the `devin/` prefix and any `#effort` suffix for `devin --model`."""
    return str(model).split('/', 1)[1].split('#', 1)[0]


def valid_minutes(value):
    """A usable time limit: a finite number of minutes above zero (not a bool)."""
    if not isinstance(value, (int, float)) or isinstance(value, bool):
        return False
    try:
        return math.isfinite(value) and value > 0
    except OverflowError:   # an int beyond float range (review 2026-12-07)
        return False


def parse_model_minutes(text):
    """Parse `key=MINUTES,...` per-provider or per-model time limits into `{key: minutes}`."""
    limits = {}
    for entry in (p.strip() for p in (text or '').split(',')):
        if not entry:
            continue
        key, sep, raw = entry.partition('=')
        key = key.strip()
        if not sep or not key:
            raise ValueError(f'model time limit must be key=MINUTES, got {entry!r}')
        minutes = float(raw.strip())
        if not (math.isfinite(minutes) and minutes > 0):
            raise ValueError(f'model time limit for {key!r} must be a finite number > 0, got {raw.strip()}')
        limits[key] = minutes
    return limits


def format_model_minutes(limits):
    return ','.join(f'{key}={minutes}' for key, minutes in (limits or {}).items())


def model_minutes(model, limits, default):
    """A model's limit: its minimum (exact `p/m#effort`, then without effort, then provider) or
    the farm-wide default, whichever is longer. A per-model value only gives a slow model more
    time; it never shortens a longer farm-wide limit set live."""
    bare = str(model).split('#', 1)[0]
    for key in (model, bare, bare.split('/', 1)[0]):
        if key in (limits or {}):
            return max(default, limits[key])
    return default


def parse_model_caps(text):
    """Parse `key=N,...` per-provider or per-model concurrency caps into `{key: N}`."""
    caps = {}
    for entry in (p.strip() for p in (text or '').split(',')):
        if not entry:
            continue
        if '=' not in entry:
            raise ValueError(f'model cap must be key=N, got {entry!r}')
        key, raw = entry.split('=', 1)
        key = key.strip()
        if not key:
            raise ValueError(f'empty key in model cap {entry!r}')
        n = int(raw.strip())
        if n < 0:
            raise ValueError(f'model cap for {key!r} must be >= 0, got {n}')
        caps[key] = n
    return caps


def _is_free_model(model):
    return model.split('#', 1)[0].endswith('-free')


def _limit_labels(limits, now):
    """Active limits for status display; a paid-only limit is labelled so."""
    return {f"{key} (paid)" if ':' not in key and FREE_EXEMPT.search(data.get('message', '')) else key:
            data['until']
            for key, data in limits.items() if data['until'] > now}


def _limit_key(model, message=''):
    """limited_providers key: the provider, provider:free for its free tier, or the model itself
    when the provider stopped routing just that model."""
    if NO_ROUTE.search(message or ''):
        return model.split('#', 1)[0]
    provider = model.split('/', 1)[0]
    return f'{provider}:free' if _is_free_model(model) else provider

# Translations this large start from the machine draft in their source file. 2026-11-21: workers
# asked to retype 1,000-line drafts stalled silently or wrote stubs, while those drafts had only
# 2-4 build errors each. A self-disclaimed candidate under 1/DRAFT_STUB_FRACTION of the draft's
# size is a stub and is replaced by the draft.
DRAFT_SEED_MIN_BYTES = 2000
DRAFT_STUB_FRACTION = 4
ACCEPT_TICK_SECONDS = 60  # one tick starts no further accept after this much farm-clock time; the rest wait for the next tick
STALE_SECONDS = 600   # state.json is saved every tick; older than this means the farm is gone
HARD_HOLDS = ('harness-blocker', 'evidence-needed')
MAX_FIX_ROUNDS = 1
MAX_AUDIT_ROUNDS = 2
DEFAULT_STALL_MINUTES = 15   # opencode 2.x is silent while a step thinks; 8 min killed real work
FRONTIER_LIMIT = 5000   # cmre returns smallest-first; ask for the whole queue
CONTINUE_MIN_SECONDS = 120   # a translator is continued only with this much of its attempt left
EARLY_FAIL_MIN_SECONDS = 600   # ...and an early "fail" only with this much
GATE_RUN_BUDGET = 5   # the translate prompt's "Stop after 5 failed gate runs"
PY = 'py -3.13'

WORKER_COMMANDS = ('brief', 'test', 'explain', 'show', 'disasm', 'family', 'work show', 'trace-check')
# rg honours .gitignore, so it skips the multi-GB CM0102/ and .worktrees/ trees; a recursive
# grep over them hung a worker for 23 minutes (2026-11-13 smoke). No grep/ls/find.
DEFAULT_EFFORT = 'low'
READ_ONLY_SHELL = ('rg *', 'cat *', 'head *', 'tail *', 'sed -n *', 'wc *', 'Get-Content *')
AUDIT_AUTHORITY = (
    'The target source, hints and audit bundle MUST be the supplied immutable snapshots, never moving canonical files.',
    'Callee C is navigation only: never authority or proof for signatures, ABI or fidelity. Every ABI finding must '
    'cite original instructions at preferred-image VAs and the pinned CM0102 3.9.68 binary SHA-256 '
    '0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.',
    'A bound target review is not callee composition or runtime proof; callee reads introduce no automatic global dependency.',
    'Unproven consumption (Adam, 2026-11-19): a value whose upper bits or register residue differ from the original '
    '(a zero-extended byte where the original pushes a whole register, ECX/EDX/EDI left by an earlier call) is a '
    'finding only when listing VAs show its consumer reads those bits. Without that evidence, list it under '
    '"boundaries" with the same line/detail/evidence fields, not under "findings"; it is an explicit unknown '
    'boundary, not a defect. An open concern of this kind is covered by moving it to "boundaries".',
)


@dataclass
class Item:
    fn: str
    bytes: int
    ready: bool
    waits: int
    module: str


FARM_LANE_STOP = 'stopped by the farm (deadline or drain)'


@dataclass
class FarmConfig:
    workers: int
    ladder: list
    audit_workers: int
    audit_model: str | None
    attempt_minutes: float
    hours: float | None   # None: no deadline (status view)
    min_bytes: int
    max_bytes: int | None
    include_held: bool
    owner: str
    stall_minutes: float = 15   # DEFAULT_STALL_MINUTES
    confirm_model: str | None = None
    skip_ranges: tuple = ()
    continuous: bool = False       # idle and rescan on empty supply; only STOP or the deadline ends the run
    rescan_seconds: float = 120    # how often an empty frontier is fetched again
    lift_lane_minutes: float = 0   # captures -> accepted lifts pass (scripts/cmre_lift_lane.py); 0 disables
    input_lane_workers: int = 0    # authored-input workers (scripts/cmre_input_lane.py, ADR 0013); 0 disables
    defect_lane_workers: int = 0   # open-defect workers (scripts/cmre_defect_lane.py); 0 disables
    defect_lane_model: str | None = None   # None: the lane's default model
    only: tuple = ()               # restrict the frontier to these functions (trial runs); () takes all
    dashboard_port: int = 0        # serve the live dashboard here while the farm runs; 0: never
    model_caps: dict = field(default_factory=dict)  # provider or model -> max concurrent running jobs
    operand_workers: int = operand_evidence.DEFAULT_OPERAND_WORKERS  # mutant gate subprocesses per job batch
    model_attempt_minutes: dict = field(default_factory=dict)  # provider or model -> attempt limit
    model_stall_minutes: dict = field(default_factory=dict)    # provider or model -> stall limit
    hint_auto_apply: bool = True   # apply append-only private hint proposals (scripts/cmre_hint_apply.py)

    def attempt_for(self, model):
        return model_minutes(model, self.model_attempt_minutes, self.attempt_minutes)

    def stall_for(self, model):
        return model_minutes(model, self.model_stall_minutes, self.stall_minutes)


def parse_ranges(text):
    """'0xLO-0xHI,...' -> [(lo, hi)], half-open VA ranges."""
    ranges = []
    for part in (p.strip() for p in (text or '').split(',')):
        if part:
            lo, hi = part.split('-')
            ranges.append((int(lo, 16), int(hi, 16)))
    return ranges


def _skipped(fn, ranges):
    va = int(fn[3:], 16)
    return any(lo <= va < hi for lo, hi in ranges)


def _operand_workers_arg(text):
    try:
        return operand_evidence.operand_worker_count(text)
    except ValueError as exc:
        raise argparse.ArgumentTypeError(str(exc)) from exc


def parse_queue(text):
    """Parse `cmre next --c` lines: `fn_X  NNNB  ready|waits:N  module`."""
    items = []
    for line in text.splitlines():
        m = re.match(r'\s*(fn_[0-9a-f]{8})\s+(\d+)B\s+(ready|waits:(\d+))\s*(.*)$', line)
        if m:
            items.append(Item(m.group(1), int(m.group(2)), m.group(3) == 'ready',
                              int(m.group(4) or 0), m.group(5).strip()))
    return items


# --- mechanical source checks ------------------------------------------------

_NONCODE = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|/\*.*?\*/|//[^\n]*', re.S)
_BANNED = (
    (re.compile(r'\b(?:asm|__asm|__asm__)\b'), 'inline assembly (plain C only)'),
    (re.compile(r'__attribute__\s*\(\(\s*(?:__)?optimize'), 'optimize attribute steers codegen, not evidence'),
    (re.compile(r'\bregister\b'), 'register storage class steers codegen, not evidence'),
    (re.compile(r'\bCM_ORIGINAL_CALL\b'), 'CM_ORIGINAL_CALL belongs to legacy abi records only'),
    (re.compile(r'\bnaked\b'), 'naked function'),
)
_RETURN_TYPE_WEAKENING = re.compile(
    r'\s*(?:GCC|clang)\s+diagnostic\s+(?:ignored|warning)\s+"-Wreturn-type"\s*')
_PRAGMA_DIRECTIVE = re.compile(r'^[ \t]*(?P<op>#[ \t]*pragma)\b(?P<body>[^\n]*)', re.M)
_PRAGMA_OPERATOR = re.compile(r'\b_Pragma\s*\(\s*L?"(?P<body>(?:\\.|[^"\\])*)"\s*\)')


def _mask_noncode(match):
    return re.sub(r'[^\r\n]', ' ', match.group())


def _weakens_return_type(text, code):
    """Recognize literal diagnostic pragmas, not arbitrary preprocessor expansion or UB.

    Keep pragma operands but mask comments. The code-only view proves the
    directive/operator itself is not inside an ordinary string or character.
    Both views retain offsets and line boundaries after C line splicing.
    """
    operands = _NONCODE.sub(
        lambda m: _mask_noncode(m) if m.group().startswith('/') else m.group(), text)
    for match in _PRAGMA_DIRECTIVE.finditer(operands):
        if code[match.start('op')] == '#' and _RETURN_TYPE_WEAKENING.fullmatch(match['body']):
            return True
    for match in _PRAGMA_OPERATOR.finditer(operands):
        if code[match.start():match.start() + 7] != '_Pragma':
            continue
        # C _Pragma destringizing removes only escaped double quotes/backslashes.
        body = re.sub(r'\\(["\\])', r'\1', match['body'])
        if _RETURN_TYPE_WEAKENING.fullmatch(body):
            return True
    return False


def mechanical_problems(fn, text):
    """Cheap rejections; ignore comments/ordinary strings, inspect literal pragma operands."""
    spliced = text.replace('\\\r\n', '').replace('\\\n', '')
    code = _NONCODE.sub(_mask_noncode, spliced)
    problems = [message for pattern, message in _BANNED if pattern.search(code)]
    if _weakens_return_type(spliced, code):
        problems.append('return-type diagnostic weakening permits undefined register capture')
    if re.search(r'/\*\s*WIP', text):
        problems.append('WIP marker present: the source is not finished')
    if not re.search(r'\bcm_%s\s*\(' % re.escape(fn), code):
        problems.append(f'missing entry definition cm_{fn}(...)')
    return problems


# --- pre-accept safeguards ---------------------------------------------------

# A worker that writes either marker declares the candidate is not acceptance
# evidence. The farm refuses it before the gate and records a BLOCKER, instead
# of letting a passing random corpus accept an explicitly unfinished source.
_CANDIDATE_DISCLAIMER = re.compile(r'\bUNVALIDATED\s+CANDIDATE\b', re.I)
_CANDIDATE_BLOCKER = re.compile(r'(?<![A-Za-z0-9_])BLOCKER\s*:')
_CANDIDATE_MUST_NOT_ACCEPT = re.compile(r'\bmust\s+not\s+be\s+accepted\b', re.I)
_X87_BRIDGE = 'cm_x87_CIpow'
# Workers paste the original disassembly into comments; publication withholds such sources, so
# the farm sends the candidate back before it is gated or accepted.
LISTING_REFUSAL = 'pasted original instruction listing in comments'
LISTING_NUDGE = ('Your source carries a pasted address-keyed instruction listing in its comments (lines such as '
                 '"0056f230  push esi"). Remove those listing lines from the comments without changing any code, '
                 'keeping prose that explains the translation. Then run the gate again and finish with exactly '
                 'one FARM-RESULT line.')


def candidate_disclaimer_problems(text):
    """Self-declarations that the source is not validated evidence."""
    problems = []
    if _CANDIDATE_DISCLAIMER.search(text):
        problems.append('candidate self-declares UNVALIDATED CANDIDATE; it is not acceptance evidence')
    if _CANDIDATE_BLOCKER.search(text):
        problems.append('candidate self-declares BLOCKER: unresolved work; it is not acceptance evidence')
    if _CANDIDATE_MUST_NOT_ACCEPT.search(text):
        problems.append('candidate self-declares that it must not be accepted; it is not acceptance evidence')
    return problems


def candidate_safeguard_relevant(raw):
    """True when this candidate needs disclaimer or ADR 0010 pre-accept evidence."""
    if not raw:
        return False
    if _X87_BRIDGE.encode() in raw:
        return True
    return bool(candidate_disclaimer_problems(raw.decode('utf-8', errors='replace')))


def _rel(root, path):
    try:
        return Path(path).resolve().relative_to(Path(root).resolve()).as_posix()
    except ValueError:
        return Path(path).as_posix()


def worker_config(root, job, effort=DEFAULT_EFFORT):
    """OpenCode config: read anything, edit only the job's own files, run an allowlist.

    effort sets the job model's reasoning effort. MiniMax at its default effort spent the
    whole 32k output cap on one reasoning step and wrote nothing (2026-11-13 smoke).
    """
    fn = job['fn']
    own = job['audit_path'] if job['kind'] == 'audit' else job['source']
    edit = {'*': 'deny'}
    for name in {_rel(root, own), Path(own).as_posix(), str(Path(own))}:
        edit[name] = 'allow'
    if job['kind'] != 'audit':
        proposal = job.get('hint_source', str(Path(job['source']).with_suffix('.hints.json')))
        for name in {_rel(root, proposal), Path(proposal).as_posix(), str(Path(proposal))}:
            edit[name] = 'allow'
    bash = {'*': 'deny'}
    for command in WORKER_COMMANDS:
        bash[f'{PY} -m cmre {command} *'] = 'allow'
    bash[f'{PY} scripts/cmre_hint_check.py *'] = 'allow'
    for command in READ_ONLY_SHELL:
        bash[command] = 'allow'
    config = {
        'permission': {'edit': edit, 'bash': bash, 'read': 'allow', 'webfetch': 'deny'},
        'plugin': [], 'snapshot': False, 'autoupdate': False, 'share': 'disabled',
        'tools': {'task': False, 'skill': False, 'webfetch': False, 'question': False},
    }
    if effort and '/' in job.get('model', ''):
        provider, model = job['model'].split('/', 1)
        config['provider'] = {provider: {'models': {model: {
            'options': {'effort': effort, 'reasoningEffort': effort}}}}}
    return config


def v2_agent(root, job):
    """OpenCode 2.x agent definition with the same per-job limits as worker_config().

    2.x reads permissions from agent files, not OPENCODE_CONFIG_CONTENT; exact relative edit
    paths and shell globs were verified to be enforced on 2026-11-13.
    """
    fn = job['fn']
    own = job['audit_path'] if job['kind'] == 'audit' else job['source']
    rules = [('*', '*', 'deny'), ('read', '*', 'allow'), ('grep', '*', 'allow'), ('glob', '*', 'allow'),
             ('edit', _rel(root, own), 'allow')]
    if job['kind'] != 'audit':
        proposal = job.get('hint_source', str(Path(job['source']).with_suffix('.hints.json')))
        rules.append(('edit', _rel(root, proposal), 'allow'))
    shell = [f'{PY} -m cmre {command} *' for command in WORKER_COMMANDS]
    shell += [f'{PY} scripts/cmre_hint_check.py *', *READ_ONLY_SHELL]
    rules += [('shell', command, 'allow') for command in shell]
    # A job may hide named files (the model eval's accepted answer); the last matching rule wins.
    rules += [(action, path, 'deny') for path in job.get('deny_read', ()) for action in ('read', 'grep')]
    lines = ['---', f"description: CM0102 farm {job['kind']} {fn}", 'mode: primary', 'permissions:']
    lines += [f'  - {{ action: "{a}", resource: "{r}", effect: {e} }}' for a, r, e in rules]
    lines += ['---', 'You are a CM0102 farm worker. Follow the user message exactly.', '']
    return '\n'.join(lines)


def devin_config(root, job):
    """Devin CLI `config.json` with the same per-job edit/exec allowlist as worker_config()."""
    own = job['audit_path'] if job['kind'] == 'audit' else job['source']
    allow = ['Read(**)', f'Write({_rel(root, own)})', f'Write({Path(own).as_posix()})']
    if job['kind'] != 'audit':
        proposal = job.get('hint_source', str(Path(job['source']).with_suffix('.hints.json')))
        allow += [f'Write({_rel(root, proposal)})', f'Write({Path(proposal).as_posix()})']
    # Devin Exec rules are command prefixes, not shell globs.
    exec_patterns = [f'{PY} -m cmre {command}' for command in WORKER_COMMANDS]
    exec_patterns += [f'{PY} scripts/cmre_hint_check.py',
                      *(rule[:-2] if rule.endswith(' *') else rule for rule in READ_ONLY_SHELL)]
    allow += [f'Exec({pattern})' for pattern in exec_patterns]
    deny = ['Exec(sudo)', 'Exec(rm)', 'Exec(del)', *(f'Read({path})' for path in job.get('deny_read', ()))]
    return {'permissions': {'allow': allow, 'deny': deny, 'ask': []}}


def _hold_text(hold):
    if not hold:
        return ''
    return (f"\nThis function is HELD ({hold.get('state')}): {hold.get('reason', '')}"
            + (f" Retry when: {hold['retry_when']}" if hold.get('retry_when') else '')
            + '\nYour source must resolve that concern explicitly; say how in your final line.\n')


def _file(root, relative):
    try:
        return (Path(root) / relative).read_text(encoding='utf-8', errors='replace')
    except OSError:
        return ''


def _section(text, start, stop):
    """The first line matching `start` and the lines after it, up to the next line matching `stop`."""
    lines = text.splitlines()
    for i, line in enumerate(lines):
        if re.match(start, line):
            out = [line]
            for following in lines[i + 1:]:
                if re.match(stop, following):
                    break
                out.append(following)
            return '\n'.join(out)
    return ''


def _fenced(title, body, lang=''):
    return ['', f'## {title}', f'```{lang}', body.rstrip(), '```'] if body.strip() else []


def bundle_text(root, job, brief):
    """One file with everything a job reads: workers spent 5-8 of ~20 steps re-reading the
    brief, draft, header and rules (2026-11-13), and every step costs reasoning tokens."""
    fn, kind = job['fn'], job['kind']
    farm_md = _file(root, 'docs/agent/FARM.md')
    checklist = _section(farm_md, r'## Audit checklist', r'## ')
    parts = [f'# {fn} {kind} bundle',
             'Generated by the farm for this job. It replaces running cmre brief and reading the '
             'rules, header, draft or source separately.']
    parts += _fenced('cmre brief (evidence, callers, callees, globals, listing)', brief)
    if kind == 'audit':
        parts += ['', *AUDIT_AUTHORITY]
        parts += ['', checklist]
        source = job.get('_snap', {}).get('c')
        text = source.decode('utf-8', errors='replace') if source is not None else _file(root, f'recovery/c/{fn}.c')
        parts += _fenced(f'Accepted source recovery/c/{fn}.c', text, 'c')
        hints = job.get('_snap', {}).get('hint')
        if hints is not None:
            parts += _fenced('Reviewed hints snapshot', hints.decode('utf-8', errors='replace'), 'json')
        if job.get('_open_findings'):
            parts += _fenced('Open concerns to review explicitly (unbound, not assumed true)',
                             json.dumps(job['_open_findings'], indent=1), 'json')
    else:
        parts += ['', '## Rules (docs/agent/C.md, Loop step 2)',
                  _section(_file(root, 'docs/agent/C.md'), r'2\. Write ', r'3\. '),
                  '', _section(farm_md, r'## Worker rules', r'## ')]
        if kind == 'fix':
            parts += ['', checklist]
            parts += _fenced('Accepted starting source snapshot',
                             (job.get('_snap', {}).get('c') or b'').decode('utf-8', errors='replace'), 'c')
            parts += _fenced('Starting hints snapshot',
                             (job.get('_snap', {}).get('hint') or b'').decode('utf-8', errors='replace'), 'json')
        draft = re.search(r'^draft: (\S+)', brief, re.M)
        if draft and job.get('_omit_draft'):
            parts += ['', f'## Draft {draft.group(1)}',
                      'The draft is already in your source file; it is not repeated here.']
        elif draft:
            parts += _fenced(f'Draft {draft.group(1)}', _file(root, draft.group(1)), 'c')
    parts += _fenced('Header recovery/include/cmre.h', _file(root, 'recovery/include/cmre.h'), 'c')
    return '\n'.join(parts) + '\n'


def _bundle_steps(job, first):
    """Prompt lines that point at the bundle, or the classic brief step without one."""
    if job.get('bundle'):
        return [f"1. Read {job['bundle']} completely, once. It holds the brief with the full listing, "
                f"{first}, and recovery/include/cmre.h. Do not rerun the brief or reread those files."]
    return [f"1. {PY} -m cmre brief {job['fn']}   (evidence, callers, callees, globals, draft path, listing)"]


def _hint_steps(root, job):
    proposal = job.get('hint_source', str(Path(job['source']).with_suffix('.hints.json')))
    return [f'Private c_hints proposals go ONLY in {_rel(root, proposal)} (initialized from dispatch hints).',
            'Canonical recovery/hints is read-only. Tests use current canonical hints, not your proposal.',
            'A proposal may only APPEND: keep every existing fixture, capture and provenance entry unchanged '
            'and in order, and add new fixtures after them. c_hints.fixtures REPLACES the top-level '
            'fixtures for C, so when you create it, copy the existing fixtures into it first. '
            'Do not change arg_count, arena_size, globals or notes; do not reformat the file.',
            'If your proposal changes, finish FARM-RESULT: evidence-needed <why>; the controller retains it '
            'for parent validation/application at an authorized stopped boundary. A proposal is not gate evidence.']


DRAFT_SEEDED_LINES = [
    'Your source file already holds the machine draft: Ghidra pseudocode converted by cmre draft. '
    'It is translation input, not evidence, and usually does not build yet. Do not rewrite the file. '
    'Test it first, fix the build errors, then fix mismatches one at a time. Repairing in place does '
    'not narrow the review: check every statement against the listing, edited or not.',
    'The gate can take several minutes on a function this large: run each cmre test or explain with '
    'a shell timeout of 600000 ms and wait for its result.',
    'A build failure of the seeded draft is not a result: fix each reported error from the listing '
    '(argument counts, receivers, types) and test again.',
    'Do not read the hints file unless you are proposing inputs: for large functions it holds '
    'thousands of lines of captured state that you do not need to translate.',
]


def translate_prompt(root, job):
    fn, src = job['fn'], _rel(root, job['source'])
    lines = [
        f'CM0102 farm worker. Translate {fn} ({job["bytes"]} bytes, {job.get("module") or "unknown module"}) '
        'to plain C that passes the semantic gate. Do the work now; do not reply with a plan.',
        '',
        f'Write your C ONLY to {src}. '
        'Other than the private hints proposal below, every other edit is denied.',
        *_hint_steps(root, job),
        *AUDIT_AUTHORITY[1:],
    ]
    if not job.get('bundle'):
        lines += ['Read docs/agent/FARM.md section "Worker rules" once before writing.']
    lines += [
        'Do not paste the original instruction listing, or any address-keyed instruction lines such as '
        '"0056f230  push esi", into comments; explain the translation in prose.',
        'Everything you need is the brief, the draft it names, the C.md Rules, and the header '
        'recovery/include/cmre.h (types, CM_GLOBAL, CM_THISCALL, CM_FS). Do not search the repository, '
        'list directories or read cmre/ Python sources.',
        *(DRAFT_SEEDED_LINES if job.get('draft_seeded') else
          ['Write a first complete version within your first few steps and test it early; '
           'iterate from test output.']),
        '',
        *_bundle_steps(job, 'the draft, the C.md rules, the worker rules'),
        (f'2. Repair {src} in place with small edits; do not rewrite the file. Check every statement '
         'against the listing and resolve every NEEDS-REVIEW construct the brief lists.'
         if job.get('draft_seeded') else
         f'2. Write {src} from the draft or the starting source below; check every statement against the listing.'),
        f'3. {PY} -m cmre test {fn} --c --source {src}',
        f'4. On a mismatch: {PY} -m cmre explain {fn} --c --source {src} --case N   then fix the first difference.',
        (f'   Stop after {GATE_RUN_BUDGET} failed gate runs; build failures of the seeded draft do not count.'
         if job.get('draft_seeded') else f'   Stop after {GATE_RUN_BUDGET} failed tests. Build failures count.'),
        '',
        'Finish with exactly one line: FARM-RESULT: pass | FARM-RESULT: fail <first remaining mismatch> | '
        'FARM-RESULT: evidence-needed <private hint proposal needs parent>',
    ]
    if job.get('prior'):
        p = job['prior']
        lines += ['', f'Previous attempt ({p["model"]}) failed: {p["detail"][:1500]}']
        if job.get('draft_reseeded'):
            lines.append('It left only a partial stub, so the farm replaced it with the machine draft; '
                         'start from the draft.')
        elif job.get('_seed_bytes'):
            lines.append(f'Its source is already in {src}; start from it.')
        else:
            lines.append('No C source was carried forward; start from the draft and write the C source.')
        if p['detail'].startswith(LISTING_REFUSAL):
            lines += ['Remove the address-keyed instruction listing from the comments without changing any '
                      'code, then run the gate.']
        if p['detail'].startswith('worker self-declared unfinished'):
            lines += ['Finish the work it names. Remove its unfinished-work statement only once that work '
                      'is done and the gate passes.']
    elif job.get('seeded'):
        lines += ['', f'{src} already holds an earlier unaccepted source; start from it.']
    return '\n'.join(lines) + _hold_text(job.get('hold')) + '\n'


def continue_message(root, job):
    fn, src = job['fn'], _rel(root, job['source'])
    seed = ('It holds the machine draft, which is translation input and usually does not build yet: '
            'fix its build errors from the listing first.' if job.get('draft_seeded') else
            'It holds an earlier unaccepted source, which is your starting point: check it against the '
            'listing and repair what differs.')
    return (f'You finished without editing {src}. The farm rejects an unchanged starting source, so this '
            f'attempt has not been tested. {seed} Then run {PY} -m cmre test {fn} --c --source {src} '
            'and fix mismatches one at a time, as your instructions say. Finish with exactly one '
            'FARM-RESULT line.')


def early_fail_message(root, job, gate_runs, seconds_left):
    fn, src = job['fn'], _rel(root, job['source'])
    return (f'You reported fail after {gate_runs} of {GATE_RUN_BUDGET} gate runs, with about '
            f'{int(seconds_left // 60)} minutes of this attempt left. A first mismatch is the next thing '
            f'to fix, not a result. Run {PY} -m cmre explain {fn} --c --source {src} --case N on the '
            'failing case, compare the first difference with the listing, fix it in place and test '
            f'again with {PY} -m cmre test {fn} --c --source {src}. Report fail only after '
            f'{GATE_RUN_BUDGET} failed gate runs or when you can name the blocker that stops you. '
            'Finish with exactly one FARM-RESULT line.')


def fix_prompt(root, job):
    fn, src = job['fn'], _rel(root, job['source'])
    findings = json.dumps(job.get('findings', []), indent=1)[:4000]
    return '\n'.join([
        f'CM0102 farm fixer. {fn} passed the gate and was accepted, but an audit found fidelity defects '
        'the gate cannot see. Do the work now.',
        '',
        f'The accepted source is already in {src}. Edit ONLY that file and private hints proposal '
        f'{_rel(root, job.get("hint_source", str(Path(job["source"]).with_suffix(".hints.json"))))}.',
        *_hint_steps(root, job),
        *AUDIT_AUTHORITY[1:],
        f'Review the immutable starting inputs {job.get("review_source", src)} and '
        f'{job.get("review_hints", "no hints snapshot")}. The scratch source is your editable candidate.',
        'The originating finding artifacts are fixed inputs, not a mutable latest review: '
        + json.dumps(job.get('_origin_review')),
        *([] if job.get('bundle') else ['Read docs/agent/FARM.md sections "Worker rules" and "Audit checklist".']),
        *_bundle_steps(job, 'the draft, the C.md rules, the worker rules, the audit checklist'),
        '   Verify each finding against the listing. A finding without listing evidence may be a false '
        'positive: keep the original code for it.',
        f'2. Fix confirmed defects, then {PY} -m cmre test {fn} --c --source {src} until it passes (5 failures max).',
        '',
        'Audit findings:', findings, '',
        'Finish with exactly one line: FARM-RESULT: pass <what changed> | FARM-RESULT: fail <why> | '
        'FARM-RESULT: evidence-needed <private hint proposal needs parent>',
    ]) + '\n'


def audit_prompt(root, job):
    fn, out = job['fn'], _rel(root, job['audit_path'])
    held = _hold_text(job.get('hold')).replace('Your source must resolve that concern explicitly; say how in your final line.',
                                               'Check specifically that the accepted source resolves it.')
    return '\n'.join([
        f'CM0102 farm auditor. recovery/c/{fn}.c passed the differential gate and was accepted. '
        'Find fidelity defects the gate cannot see. Do the work now; you cannot edit sources.',
        '',
        'Use at most 20 tool calls, then write the verdict file. A finding you cannot prove from the '
        'listing within that budget is not a finding.',
        f'Review only the immutable source snapshot {job.get("review_source", f"recovery/c/{fn}.c")} '
        f'and hints snapshot {job.get("review_hints", f"recovery/hints/{fn}.json")} (absent means no hints). '
        'Do not substitute the live canonical files.',
        *AUDIT_AUTHORITY,
        'Independently review every open concern below; "ok" must cover them, not silently discard them: '
        + json.dumps(job.get('_open_findings', [])),
        *(_bundle_steps(job, 'the audit checklist, the accepted source') if job.get('bundle') else [
            'Read docs/agent/FARM.md section "Audit checklist", then:',
            f'1. {PY} -m cmre brief {fn}   (it includes the listing) and read {job.get("review_source", f"recovery/c/{fn}.c")}']),
        '2. Walk every checklist item against the original listing. Callee C may locate evidence only, '
        'never establish a signature or ABI. ' + ('Apart from the bundle, do' if job.get('bundle') else 'Do')
        + ' not read farm run files, the ledger, transcripts or directories.',
        f'3. Write {out} as JSON: {{"verdict": "ok"|"defect", "findings": '
        '[{"line": N, "detail": "...", "evidence": "listing VA and instruction"}], "boundaries": [same shape]}',
        '   Report a defect only with concrete listing evidence. Style, naming and comments are not defects.',
        '',
        'Finish with exactly one line: FARM-AUDIT: ok | FARM-AUDIT: defect <count>',
    ]) + held + '\n'


def confirm_prompt(root, job):
    """Second-opinion audit: verify another auditor's findings, keep only the proven ones."""
    fn, out = job['fn'], _rel(root, job['audit_path'])
    findings = json.dumps(job.get('findings', []), indent=1)[:6000]
    return '\n'.join([
        f'CM0102 farm second auditor. recovery/c/{fn}.c passed the differential gate and was accepted. '
        f"Another auditor ({job.get('first_model') or 'unknown model'}) reported the findings below. "
        'Do the work now; you cannot edit sources.',
        'Auditors produce false positives: for example reading `cmp si, cx` as a 32-bit compare, or calling '
        'a truncation before a 16-bit compare a behaviour change. Verify every finding independently '
        'against the listing instructions; do not trust its wording.',
        '',
        'Use at most 20 tool calls, then write the verdict file.',
        f'Review only the immutable source snapshot {job.get("review_source", f"recovery/c/{fn}.c")} '
        f'and hints snapshot {job.get("review_hints", f"recovery/hints/{fn}.json")} (absent means no hints). '
        'Do not substitute the live canonical files.',
        *AUDIT_AUTHORITY,
        'Also independently review these open/unbound concerns; "ok" must cover them: '
        + json.dumps(job.get('_open_findings', [])),
        *(_bundle_steps(job, 'the audit checklist, the accepted source') if job.get('bundle') else [
            f'1. {PY} -m cmre brief {fn}   (it includes the listing) and read {job.get("review_source", f"recovery/c/{fn}.c")}']),
        '2. For each finding, confirm it with the listing VA and instruction, or reject it.',
        f'3. Write {out} as JSON: {{"verdict": "defect"|"ok", "findings": [only the confirmed findings, '
        'each with "line", "detail" and "evidence"], "boundaries": [unproven-consumption items, same shape]}. '
        '"ok" when none is confirmed.',
        '',
        'Findings to verify:', findings, '',
        'Finish with exactly one line: FARM-AUDIT: ok | FARM-AUDIT: defect <count>',
    ]) + '\n'


# --- the scheduler ---------------------------------------------------------------

def _read(path):
    path = Path(path)
    return path.read_bytes() if path.exists() else None


def _same_json(left, right):
    """True when both byte strings parse to the same JSON value (type-sensitive: 1 is not true).

    A worker that re-indents its private hint copy has proposed nothing; the gate still runs on
    the canonical bytes, which it never touched."""
    if left is None or right is None:
        return False
    try:
        return (json.dumps(json.loads(left), sort_keys=True)
                == json.dumps(json.loads(right), sort_keys=True))
    except (ValueError, UnicodeError, RecursionError):
        return False


SALVAGE_C_KEYS = ('fixtures', 'fixture_provenance', 'notes', 'fixture_evidence')


def _salvage_hint_proposal(dispatch, proposal):
    """Rebuild an append-only proposal from one whose C fixture list REPLACES the existing one.

    c_hints.fixtures overrides the top-level list for C, so a worker that wrote only its new
    fixtures dropped every existing one (16 of 65 proposals on 2026-12-07). The salvage is the
    dispatch hints with effective C fixtures = existing + the worker's fixtures not already
    present, existing provenance kept (new keys added), and `auto` removed. Only the c_hints
    fixture/provenance/notes keys may differ; a shared-policy change or nothing new to add
    returns None. Returns bytes."""
    def dumps(value):
        return json.dumps(value, sort_keys=True)
    try:
        old = json.loads(dispatch) if dispatch is not None else {}
        new = json.loads(proposal)
    except (ValueError, UnicodeError, RecursionError, TypeError):
        return None
    if not isinstance(old, dict) or not isinstance(new, dict):
        return None
    old_c, new_c = old.get('c_hints', {}), new.get('c_hints', {})
    if not isinstance(old_c, dict) or not isinstance(new_c, dict):
        return None
    ignore = {'c_hints', 'auto'}
    if dumps({k: v for k, v in old.items() if k not in ignore}) != dumps({k: v for k, v in new.items() if k not in ignore}):
        return None
    for key in set(old_c) | set(new_c):
        if key not in SALVAGE_C_KEYS and (key not in old_c or key not in new_c or dumps(old_c[key]) != dumps(new_c[key])):
            return None
    old_fixtures = old_c.get('fixtures', old.get('fixtures', []))
    new_fixtures = new_c.get('fixtures', new.get('fixtures', []))
    if not isinstance(old_fixtures, list) or not isinstance(new_fixtures, list):
        return None
    present = {dumps(fixture) for fixture in old_fixtures}
    added = []
    for fixture in new_fixtures:
        if dumps(fixture) not in present:
            present.add(dumps(fixture))
            added.append(fixture)
    if not added:
        return None
    merged = {**old_c, 'fixtures': [*old_fixtures, *added]}
    old_prov = old_c.get('fixture_provenance', old.get('fixture_provenance', {}))
    new_prov = new_c.get('fixture_provenance', new.get('fixture_provenance', {}))
    if isinstance(old_prov, dict) and isinstance(new_prov, dict):
        prov = {**old_prov, **{k: v for k, v in new_prov.items() if k not in old_prov}}
        if prov != old_prov:
            merged['fixture_provenance'] = prov
    for key in ('notes', 'fixture_evidence'):
        if key not in old_c and key in new_c:
            merged[key] = new_c[key]
    salvage = {k: v for k, v in old.items() if k not in ignore}
    salvage['c_hints'] = merged
    return (json.dumps(salvage, indent=1) + '\n').encode('utf-8')


def _replace(tmp, target, attempts=50, delay=0.1):
    """os.replace that waits up to ~5 s for readers: on Windows an open handle denies it."""
    for attempt in range(attempts):
        try:
            return os.replace(tmp, target)
        except PermissionError:
            if attempt == attempts - 1:
                raise
            time.sleep(delay)


def _durable_json(path, data):
    """Replace one journal record only after its complete contents reach the OS."""
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    tmp = path.with_suffix('.tmp')
    with tmp.open('w', encoding='utf-8') as stream:
        json.dump(data, stream, indent=1)
        stream.flush()
        os.fsync(stream.fileno())
    _replace(tmp, path)


def _acceptance_pin(path, expected=...):
    path = Path(path).resolve()
    digest = acceptance_request.optional_digest(_read(path))
    if expected is not ... and digest != expected:
        raise ValueError(f'Acceptance evidence changed: {path}')
    return {'path': str(path), 'sha256': digest}


def _identity(snapshot):
    return {k: hashlib.sha256(v).hexdigest() if v is not None else None
            for k, v in snapshot.items()}


def _encode_snapshot(snapshot):
    return {k: v.hex() if v is not None else None for k, v in snapshot.items()}


def _decode_snapshot(snapshot):
    return {k: bytes.fromhex(v) if v is not None else None for k, v in snapshot.items()}


def _restore(path, data):
    path = Path(path)
    if data is None:
        path.unlink(missing_ok=True)
    else:
        path.parent.mkdir(parents=True, exist_ok=True)
        tmp = path.with_name(path.name + '.farm-tmp')
        with tmp.open('wb') as stream:
            stream.write(data)
            stream.flush()
            os.fsync(stream.fileno())
        _replace(tmp, path)


def _gate_summary(diff):
    """What a failed differential run says: counts, coverage and the first mismatch."""
    mismatches = diff.get('mismatches') or []
    text = (f"{len(mismatches)} mismatches, coverage {diff.get('coverage')}, "
            f"inconclusive {diff.get('inconclusive')}/{diff.get('cases')}")
    if mismatches:
        text += '; first: ' + json.dumps(mismatches[0], default=str)[:500]
    elif diff.get('uncovered'):
        text += f"; {len(diff['uncovered'])} uncovered instructions from {diff['uncovered'][0]}"
    return text


def report_detail(report):
    parts = [str(report.get('status'))]
    parts += [str(p) for p in report.get('problems') or []]
    for opt, build in (report.get('builds') or {}).items():
        if isinstance(build, dict) and build.get('status') not in (None, 'pass'):
            diff = build.get('difftest')
            detail = _gate_summary(diff) if isinstance(diff, dict) else build.get('detail', '')
            parts.append(f"{opt} {build.get('status')}: {detail}")
            if build.get('stderr'):
                parts.append(str(build['stderr'])[:800])
    return ' | '.join(parts)[:2500]


def input_bound(report):
    """The lowest coverage when the candidate failed on test inputs alone, else None.

    Every build compiled and ran with no mismatch, without the budget exhaustion that hides
    non-terminating C, and with no code-as-data cases: coverage is the only failing condition.
    Coverage counts original instructions the inputs reach, so no translation can change it."""
    builds = list((report.get('builds') or {}).values())
    if report.get('status') != 'fail' or report.get('problems') or not builds:
        return None
    lowest = None
    for build in builds:
        diff = build.get('difftest') if isinstance(build, dict) else None
        if build.get('status') != 'fail' or not isinstance(diff, dict) or diff.get('mismatches'):
            return None
        cases, coverage = diff.get('cases') or 0, diff.get('coverage')
        if coverage is None or diff.get('code_as_data_cases') or (diff.get('inconclusive') or 0) * 2 >= cases:
            return None
        lowest = coverage if lowest is None else min(lowest, coverage)
    return lowest


class InlineExecutor:
    """Runs submitted work immediately: the default, and what the tests rely on."""

    def submit(self, fn, *args):
        from concurrent.futures import Future
        future = Future()
        try:
            future.set_result(fn(*args))
        except Exception as exc:   # surfaced by Farm._collect as a failed verification
            future.set_exception(exc)
        return future


class ModelLauncher(Protocol):
    def start(self, job: dict, prompt: str, config: dict): ...


class Farm:
    def __init__(self, run_dir, root, cmre, launcher: ModelLauncher | None, config,
                 clock=time.monotonic, verifier=None, *, reconcile=True):
        self.run_dir, self.root, self.cmre, self.config = Path(run_dir), Path(root), cmre, config
        # Only live construction supplies the dispatch capability. Saved controls
        # tune a live farm and cannot give an offline drain a launcher.
        self.launcher = launcher
        self.clock = clock
        # Gate re-tests (median 48 s per job) run here so they never block dispatch.
        self.verifier = verifier or InlineExecutor()
        self.verifying = []        # (job, future)
        self.supply_empty = False
        self.monitor = None        # enabled only by the live dispatcher
        self.lease_waits = set()   # job numbers for the operator display
        # cmre lets only the claim owner run --source diagnostics on a claimed function;
        # the farm's re-tests and its workers (inherited env) test as this owner.
        os.environ['CMRE_CLAIM_OWNER'] = config.owner
        self.run_dir.mkdir(parents=True, exist_ok=True)
        self.state_path = self.run_dir / 'state.json'
        if self.state_path.exists():
            self.state = json.loads(self.state_path.read_text(encoding='utf-8'))
        else:
            self.state = {'schema': 'cmre-farm/1', 'started_at': time.time(), 'owner': config.owner,
                          'attempts': {}, 'accepted': {}, 'parked': {}, 'skipped': {}, 'audits': {},
                          'defects': {}, 'fix_rounds': {}, 'unavailable_models': {}}
        if launcher is not None:
            self.state['owner'] = config.owner
        self.state.setdefault('unavailable_models', {})
        self.state.setdefault('limited_providers', {})
        self.state.setdefault('hint_proposals', {})
        self.state.setdefault('hint_auto_applied', {})   # fn -> automatic applications this run
        self.hint_apply = None     # callable(fn, proposal, expected, evidence_dir) -> applier JSON; None: subprocess
        self.deadline = None if config.hours is None else clock() + config.hours * 3600
        self.running = []          # (job, handle, started)
        self.pending = []          # requeued translate/fix jobs, highest priority first
        self.accept_queue = []
        # Audits are not persisted as a queue: on (re)start, every accepted function without a
        # verdict that still has audit rounds left is audited again.
        self.audit_queue = [fn for fn in self.state['accepted']
                            if config.audit_workers and self._needs_audit(self.state['audits'].get(fn, {}))]
        self.frontier = None
        self.offerable = None      # every function the last frontier fetch returned, before filtering
        self.last_scan = None      # clock() of the last frontier fetch
        self.last_input_check = None
        self.lift_launch = None     # callable(command) -> process with poll(); None: subprocess.Popen
        self.lift_proc, self.last_lift = None, None
        self.input_launch = None    # callable(command) -> process; None: subprocess.Popen
        self.input_proc, self.last_input_launch = None, None
        self.input_drain = False    # an exit-when-empty farm stopped its lane to finish
        self.dashboard_launch = None   # callable(command) -> process; None: subprocess.Popen
        self.port_open = None          # callable(port) -> bool; None: a loopback connect
        self.dashboard_proc, self.last_dashboard_check = None, None
        self.defect_launch = None   # callable(command) -> process; None: subprocess.Popen
        self.defect_proc, self.last_defect_launch = None, None
        self.recheck_ready = set()  # parked work stays durable until its verification finishes
        self.retried = {}          # fn -> parked record of a function returned to the queue
        self.state['deadline_at'] = None if config.hours is None else time.time() + config.hours * 3600
        self.seen = set(self.state['accepted']) | set(self.state['parked']) | set(self.state['skipped'])
        self.counter = sum(len(v) for v in self.state['attempts'].values())
        events, _ = _read_events(self.run_dir / 'events.jsonl', 0)
        self.counter = max([self.counter, *(e.get('n', 0) for e in events)])
        registered = [int(path.name) for path in (self.run_dir / 'dispatch').glob('*')
                      if path.is_dir() and path.name.isdigit()]
        self.counter = max([self.counter, *registered])
        for kind in ('audit', 'fix'):
            retained = [int(path.name) for path in (self.run_dir / kind / 'snapshots').glob('*')
                        if path.is_dir() and path.name.isdigit()]
            self.counter = max([self.counter, *retained])
        if reconcile:
            self._reconcile_transactions()
        changed_audits = False
        for fn in self.state['accepted'] if reconcile and config.audit_workers else ():
            changed_audits = self._backfill_accepted_identity(fn) or changed_audits
        if changed_audits:
            self.save()   # review_paths below reads the saved state
        for fn in self.state['accepted'] if reconcile and config.audit_workers else ():
            audit = self.state['audits'].get(fn, {})
            invalid = audit.get('identity') != _identity(self._inputs(fn))
            if audit.get('verdict') in ('ok', 'defect'):
                invalid = invalid or review_paths(self.run_dir, self.root, fn)['status'] != 'bound'
            if invalid:
                self._reset_audit(fn)
                changed_audits = True
                if config.audit_workers and fn not in self.audit_queue:
                    self.audit_queue.append(fn)
        if changed_audits:
            self.save()

    def _backfill_accepted_identity(self, fn):
        """Bind an accept recorded before identities existed, when the ledger proves it.

        The ledger's accepted C hash must equal the current source, and the latest audit must
        still be bound to intact snapshot evidence of the current source and hints. Without
        both, the record stays unbound and the function is audited afresh."""
        accepted, audit = self.state['accepted'][fn], self.state['audits'].get(fn, {})
        if ('identity' in accepted or not audit.get('review')
                or audit.get('verdict') not in ('ok', 'defect', 'unconfirmed')):
            return False
        identity = _identity(self._inputs(fn))
        if identity.get('c') is None or audit.get('identity') != identity:
            return False
        try:
            if getattr(self.cmre, 'ledger_c_sha256', lambda fn: None)(fn) != identity['c']:
                return False
            _bound_audit_reviews(self.run_dir, self.root, fn, identity, audit['review'])
        except (OSError, ValueError, KeyError, TypeError):
            return False
        accepted['identity'] = identity
        accepted['identity_source'] = 'ledger c.source_sha256 and bound audit snapshot'
        self._event('identity-backfilled', fn=fn)
        return True

    def _inputs(self, fn):
        return {'c': _read(self.root / 'recovery/c' / f'{fn}.c'),
                'hint': _read(self.root / 'recovery/hints' / f'{fn}.json')}

    def _writer_busy(self, fn):
        if fn in self.state.get('quarantined', {}):
            return True
        jobs = ([j for j, _, _ in self.running if j['kind'] != 'audit']
                + [j for j, _ in self.verifying] + self.accept_queue + self.pending)
        return any(j['fn'] == fn for j in jobs)

    def _reset_audit(self, fn):
        prior = self.state['audits'].get(fn)
        if prior:
            self.state.setdefault('audit_history', {}).setdefault(fn, []).append(prior.copy())
        self.state['audits'][fn] = {'rounds': 0, 'fresh_review_required': True}
        # Unknown or stale evidence cannot dismiss an unresolved legacy concern.
        if fn in self.state['defects']:
            self.state['audits'][fn]['unbound_findings'] = self.state['defects'][fn]

    def _fix_evidence_error(self, job, *, before_dispatch=False):
        if job['kind'] != 'fix':
            return None
        try:
            identity, origin = job['_finding_identity'], job['_origin_review']
            if identity.get('c') is None:
                raise ValueError('origin has no reviewed C source')
            paths, _, _ = _bound_audit_reviews(self.run_dir, self.root, job['fn'], identity, origin)
            raw = Path(paths['audit_path']).read_bytes()
            if hashlib.sha256(raw).hexdigest() != origin['verdict_sha256']:
                raise ValueError('origin verdict changed while checking findings')
            verdict = json.loads(raw)
            if verdict.get('verdict') != 'defect' or (verdict.get('findings') or []) != job['findings']:
                raise ValueError('origin verdict does not authorize these findings')
            if self.state['defects'].get(job['fn'], []) != job['findings']:
                raise ValueError('open concerns changed since the originating review')
            if before_dispatch and _identity(self._inputs(job['fn'])) != identity:
                raise ValueError('canonical inputs changed since the originating review')
            if not before_dispatch or '_fix_dispatch' in job:
                if _identity(job['_snap']) != identity:
                    raise ValueError('fix dispatch is not based on the reviewed inputs')
                _, metadata = _review_input_artifacts(
                    self.run_dir, self.root, job['fn'], identity, job['_fix_dispatch'])
                if metadata.get('origin_review') != origin or metadata.get('open_findings') != job['findings']:
                    raise ValueError('fix dispatch origin/concerns binding changed')
        except (OSError, ValueError, KeyError, TypeError) as exc:
            return f'fix evidence unavailable or changed: {exc}'
        return None

    def _invalidate_fix(self, job, detail):
        """Retire only an unaccepted owned installation; never resurrect stale concerns."""
        if '_transaction' in job:
            safe = self._rollback(job)
            self._terminal(job, 'failed' if safe else 'conflict')
        self._event('result', fn=job['fn'], kind='fix', model=job['model'], n=job['n'],
                    outcome='stale-fix', detail=detail[:300])  # evidence failure is not a model attempt
        fn, identity = job['fn'], _identity(self._inputs(job['fn']))
        audit = self.state['audits'].get(fn, {})
        if (audit.get('verdict') in ('ok', 'defect') and audit.get('identity') == identity
                and audit.get('review') != job.get('_origin_review')
                and self.state['defects'].get(fn, []) == (
                    audit.get('findings', []) if audit['verdict'] == 'defect' else [])):
            try:
                _bound_audit_reviews(self.run_dir, self.root, fn, identity, audit['review'])
            except (OSError, ValueError, KeyError, TypeError):
                pass
            else:
                return  # newer intact evidence stays authoritative, not this stale fix
        self._reset_audit(fn)
        if fn not in self.audit_queue:
            self.audit_queue.append(fn)
        self._event('fix-evidence-needed', fn=fn, n=job['n'], detail=detail[:300])

    def _retry_worker(self, job):
        if job['kind'] == 'fix':
            # A provider retry is a new immutable dispatch, with the same origin.
            extra = {k: job[k] for k in ('bytes', 'module', 'hold', 'findings',
                                        '_finding_identity', '_origin_review') if k in job}
            again = self._new_job('fix', job['fn'], job['model'], job['rung'], **extra)
        else:
            extra = {k: job[k] for k in ('bytes', 'module', 'hold', 'prior') if k in job}
            again = self._new_job(job['kind'], job['fn'], job['model'], job['rung'], **extra)
            # The retry restarts from the same seed, so a draft-seeded job stays in repair mode.
            again['_from_draft'] = bool(job.get('draft_seeded'))
        again['_seed'] = job.get('_seed_bytes')
        written = _read(job['source']) if job['kind'] == 'translate' and job.get('source') else None
        if written and written != job.get('_seed_bytes'):
            # A worker stopped by a provider limit may already have written its source (review
            # 2026-11-22): the retry continues from it, as escalation does from a prior attempt.
            again['_seed'] = written
            again['_seed_from_attempt'] = True
            self._event('draft-kept', fn=job['fn'], n=job['n'], bytes=len(written))
        self.pending.insert(0, again)

    def _transaction(self, job, phase=None, **updates):
        path = Path(job['_transaction'])
        data = json.loads(path.read_text(encoding='utf-8'))
        if _identity(_decode_snapshot(data['candidate'])) != data['identity']:
            raise RuntimeError(f'candidate journal identity mismatch: {path}')
        if phase is not None or updates:
            data.update(updates)
        if phase is not None:
            data['phase'] = phase
        if phase is not None or updates:
            _durable_json(path, data)
        return data

    def _begin_transaction(self, job):
        # The journal contains bytes, not merely names of mutable draft files.
        hint = self._inputs(job['fn'])['hint']
        # A fresh read is an input, not proof that this job wrote it.
        owned_hint = self._owns_hint(job, hint)
        candidate = {'c': _read(job['source']), 'hint': hint if owned_hint else job['_snap']['hint']}
        job['_unowned_hint'] = not owned_hint
        path = self.run_dir / 'transactions' / f"{job['n']:08d}.json"
        job['_transaction'] = str(path)
        metadata = {k: v for k, v in job.items()
                    if k not in ('_snap', '_seed', '_seed_bytes')}
        _durable_json(path, {'schema': 'cmre-farm-candidate/1', 'phase': 'prepared',
                            'job': metadata, 'prior': _encode_snapshot(job['_snap']),
                            'candidate': _encode_snapshot(candidate), 'identity': _identity(candidate)})

    def _rollback(self, job):
        data = self._transaction(job)
        current = self._inputs(job['fn'])
        prior, candidate = _decode_snapshot(data['prior']), _decode_snapshot(data['candidate'])
        conflicts = []
        for key, directory, suffix in (('c', 'c', '.c'), ('hint', 'hints', '.json')):
            # Canonical hints are read-only: legacy journals did not prove
            # ownership of worker/external changes, so never restore those bytes.
            allowed = ((prior[key], candidate[key]) if key == 'c' and data['phase'] != 'prepared'
                       else (prior[key],))
            if current[key] in allowed:
                if key == 'c' and current[key] != prior[key]:
                    _restore(self.root / 'recovery' / directory / (job['fn'] + suffix), prior[key])
            else:
                conflicts.append(key)
        if conflicts:
            self._event('transaction-conflict', fn=job['fn'], n=job['n'], fields=conflicts)
        return not conflicts

    @staticmethod
    def _owns_hint(job, hint):
        return hint == job['_snap']['hint']

    def _running_inputs_match(self, job):
        """Provider failures cannot claim whatever happened to appear after dispatch."""
        current = self._inputs(job['fn'])
        if current['c'] != job['_snap']['c'] or not self._owns_hint(job, current['hint']):
            self._event('running-input-conflict', fn=job['fn'], n=job['n'])
            self._park(job['fn'], 'running job lost canonical input ownership')
            return False
        return True

    def _quarantine(self, job, reason):
        self._transaction(job, 'quarantined', quarantine_reason=reason)
        self.state.setdefault('quarantined', {})[job['fn']] = {
            'n': job['n'], 'journal': job['_transaction'], 'reason': reason}
        self.seen.add(job['fn'])
        self._event('acceptance-quarantined', fn=job['fn'], n=job['n'], reason=reason)

    def _terminal_request(self, job, phase):
        """The only request a terminal journal may remove is a direct RUN/requests child."""
        if phase not in ('complete', 'failed', 'conflict') or not job.get('_request'):
            return None
        raw = job['_request']
        if not isinstance(raw, str):
            raise RuntimeError(f'terminal journal request path is not a string: {raw!r}')
        try:
            request = Path(raw).resolve()
            requests = (self.run_dir / 'requests').resolve()
        except (OSError, RuntimeError) as exc:
            raise RuntimeError(f'terminal journal request path cannot be resolved: {raw!r}') from exc
        if request.parent != requests:
            raise RuntimeError(f'terminal journal request path is outside RUN/requests: {raw!r}')
        return request

    def _terminal(self, job, phase):
        if '_transaction' not in job:
            return
        request = self._terminal_request(job, phase)
        self._transaction(job, phase)
        if job.get('_resume_collect') and phase in ('complete', 'failed'):
            self.state.setdefault('resume_collected', {})[job['fn']] = job['_resume_collect']
        if request is not None:
            request.unlink(missing_ok=True)

    @staticmethod
    def _valid_journal_job(job):
        return (isinstance(job, dict) and isinstance(job.get('fn'), str) and bool(job['fn'])
                and type(job.get('n')) is int)

    @staticmethod
    def _terminal_journal_header(path):
        """Parse only the controller-written header of a sealed terminal journal.

        The machine-written key order is schema, phase, job, prior, candidate,
        identity.  Nested lookalike keys are data, not evidence; malformed or
        incomplete headers return None so reconciliation uses the full strict
        journal parser instead.
        """
        with path.open('rb') as stream:
            raw = stream.read(65536)
        try:
            text = raw.decode('utf-8')
        except UnicodeDecodeError:
            return None
        decoder = json.JSONDecoder()

        def skip_ws(pos):
            while pos < len(text) and text[pos] in ' \t\r\n':
                pos += 1
            return pos

        def expect(pos, char):
            pos = skip_ws(pos)
            if pos >= len(text) or text[pos] != char:
                raise ValueError(f'expected {char!r} at journal offset {pos}')
            return pos + 1

        def value(pos):
            pos = skip_ws(pos)
            return decoder.raw_decode(text, pos)

        def key(pos, expected):
            found, end = value(pos)
            if not isinstance(found, str) or found != expected:
                raise ValueError(f'expected journal key {expected!r}')
            return end

        try:
            pos = expect(0, '{')
            pos = key(pos, 'schema')
            pos = expect(pos, ':')
            schema, pos = value(pos)
            pos = expect(pos, ',')
            pos = key(pos, 'phase')
            pos = expect(pos, ':')
            phase, pos = value(pos)
            pos = expect(pos, ',')
            pos = key(pos, 'job')
            pos = expect(pos, ':')
            job, pos = value(pos)
            if not isinstance(job, dict):
                raise ValueError('journal job is not an object')
            pos = expect(pos, ',')
            pos = key(pos, 'prior')
            pos = expect(pos, ':')
            pos = skip_ws(pos)
            if pos >= len(text) or text[pos] != '{':
                raise ValueError('journal prior is not an object')
        except (ValueError, IndexError):
            return None
        if (schema != 'cmre-farm-candidate/1'
                or phase not in ('complete', 'failed', 'conflict', 'reverify')):
            return None
        if not Farm._valid_journal_job(job):
            return None
        return phase, job

    def _reconcile_transactions(self):
        for path in sorted((self.run_dir / 'transactions').glob('*.json')):
            terminal = self._terminal_journal_header(path)
            if terminal is not None:
                phase, job = terminal
                request = self._terminal_request(job, phase)
                self.counter = max(self.counter, job['n'])
                if job.get('_resume_collect') and phase in ('complete', 'failed'):
                    self.state.setdefault('resume_collected', {})[job['fn']] = job['_resume_collect']
                if request is not None:
                    request.unlink(missing_ok=True)
                continue
            data = json.loads(path.read_text(encoding='utf-8'))
            if data.get('schema') != 'cmre-farm-candidate/1':
                raise RuntimeError(f'unsupported candidate journal: {path}')
            job = data['job']
            if not Farm._valid_journal_job(job):
                raise RuntimeError(f'invalid candidate journal job header: {path}')
            if _identity(_decode_snapshot(data['candidate'])) != data['identity']:
                raise RuntimeError(f'candidate journal identity mismatch: {path}')
            self.counter = max(self.counter, job['n'])
            if data['phase'] in ('complete', 'failed', 'conflict', 'reverify'):
                # A crash may fall between recording terminal status and removing its request.
                if data['phase'] != 'reverify':
                    self._terminal(job, data['phase'])
                continue
            job['_snap'] = _decode_snapshot(data['prior'])
            if data['phase'] == 'quarantined':
                self._quarantine(job, data['quarantine_reason'])
                continue
            if job['kind'] == 'fix' and data['phase'] not in ('accepting', 'accepted'):
                detail = self._fix_evidence_error(job)
                if detail:
                    self._invalidate_fix(job, detail)
                    continue
            matched = False
            nonacceptance_proven = False
            if data['phase'] in ('accepting', 'accepted'):
                if data['phase'] == 'accepted':
                    matched = True  # persisted successful adapter return
                else:
                    try:
                        evidence = self.cmre.acceptance_identity(job['fn'])
                    except (AttributeError, NotImplementedError) as exc:
                        self._event('acceptance-evidence-unavailable', fn=job['fn'], detail=str(exc))
                    else:
                        matched = evidence == data['identity']
                        nonacceptance_proven = evidence == {'status': 'not-accepted'}
            if data['phase'] in ('accepting', 'accepted') and (
                    not nonacceptance_proven and (
                        not matched or _identity(self._inputs(job['fn'])) != data['identity'])):
                self._quarantine(job, 'acceptance unresolved; preserve inputs for manual/current cmre ledger review')
                continue
            current_identity = _identity(self._inputs(job['fn']))
            if matched and current_identity == data['identity']:
                if data['phase'] != 'accepted':
                    self._transaction(job, 'accepted', acceptance_evidence=evidence)
                self._accepted(job)
            else:
                pending_blocker = None
                candidate_bytes = _decode_snapshot(data['candidate'])['c']
                if (data['phase'] in ('installed', 'accepting')
                        and current_identity == data['identity']
                        and candidate_safeguard_relevant(candidate_bytes)):
                    pending_blocker = self._pre_accept_blocker(job, data)
                    if pending_blocker is None and data['phase'] == 'installed':
                        # The retained proof is intact: the normal serial guard decides acceptance.
                        self.accept_queue.append(job)
                        continue
                safe = self._rollback(job)
                self._terminal(job, 'reverify' if safe else 'conflict')
                if not safe:
                    self._park(job['fn'], 'interrupted candidate conflicts with current canonical inputs')
                elif pending_blocker:
                    job['_safeguard_blocker'] = True
                    self._event('acceptance-blocked', fn=job['fn'], n=job['n'],
                                detail=pending_blocker[:300])
                    self._park(job['fn'], pending_blocker)
                self._event('candidate-reverification-required', fn=job['fn'], n=job['n'])
        self.save()

    @staticmethod
    def _needs_audit(audit):
        if audit.get('verdict') in ('ok', 'defect'):
            return False
        if audit.get('verdict') == 'unconfirmed':
            return audit.get('confirm_rounds', 0) < MAX_AUDIT_ROUNDS
        return audit.get('rounds', 0) < MAX_AUDIT_ROUNDS

    # -- bookkeeping
    def _event(self, event_name, **data):
        with (self.run_dir / 'events.jsonl').open('a', encoding='utf-8') as out:
            out.write(json.dumps({'at': time.time(), 'event': event_name, **data}) + '\n')

    def save(self):
        tmp = self.state_path.with_suffix('.tmp')
        tmp.write_text(json.dumps(self.state, indent=1), encoding='utf-8')
        _replace(tmp, self.state_path)

    def observe(self, *, accepting=None, acceptance_queue=None):
        """Publish operator telemetry without touching the scheduler or its journal."""
        if self.monitor is None:
            return
        now, tick = time.time(), self.clock()

        def row(job, stage, since=None):
            # A recheck keeps its candidate's author as `model` but makes no model call.
            recheck = {'recheck': True} if job.get('_recheck') else {}
            return {key: job[key] for key in ('n', 'fn', 'kind', 'model', 'confirm', 'module', 'bytes')
                    if key in job} | recheck | {'stage': stage, 'since': since}

        jobs = [row(job, 'model', now - (tick - started)) for job, _, started in self.running]
        jobs += [row(job, 'gate complete' if future.done() else 'gating' if future.running() else 'gate queue')
                 for job, future in self.verifying]
        queue = self.accept_queue if acceptance_queue is None else acceptance_queue
        jobs += [row(job, 'awaiting writer' if job['n'] in self.lease_waits else 'accept queue') for job in queue]
        if accepting is not None:
            jobs.append(row(accepting, 'accepting', now))

        frontier = [item for item in (self.frontier or []) if item.fn not in self.seen]
        scan = self.last_scan
        next_scan = None
        if scan is not None and self.frontier is not None and (self.config.continuous or not self.frontier):
            next_scan = now + scan - tick + self.config.rescan_seconds * (5 if self.frontier else 1)
        accepted = self.state['accepted']
        inputs = self.state.get('input_needed', {})
        payload = {
            'schema': 'cmre-farm-live/1', 'pid': os.getpid(), 'at': now, **self.monitor,
            'stopping': self.stopping(),
            'settings': {key: getattr(self.config, key) for key in CONTROL_KEYS},
            'counts': {'accepted_functions': len(accepted), 'accepted_bytes': sum(a['bytes'] for a in accepted.values()),
                       'parked': len(self.state['parked']), 'input_needed': len(inputs),
                       'input_bytes': sum(a.get('bytes', 0) for a in inputs.values()),
                       'defects': len(self.state['defects']), 'quarantined': len(self.state.get('quarantined', {}))},
            'scheduler': {
                'frontier': len(frontier) if self.frontier is not None else None,
                'frontier_bytes': sum(item.bytes for item in frontier) if self.frontier is not None else None,
                'pending': len(self.pending), 'audit_queue': len(self.audit_queue),
                'last_scan': now - (tick - scan) if scan is not None else None,
                'next_scan': next_scan, 'deadline': self.state.get('deadline_at'),
                'supply_empty_since': self.state.get('supply_empty_since') if self.supply_empty else None,
                'unavailable': sorted(self.state['unavailable_models']),
                'limited': _limit_labels(self.state['limited_providers'], now),
                'translation_model': self._rung_model(0)[0],
                'audit_model': self._audit_model(self.config.audit_model) if self.config.audit_model else None,
            },
            'jobs': jobs,
        }
        path = self.run_dir / 'live.json'
        tmp = path.with_suffix('.tmp')
        try:
            tmp.write_text(json.dumps(payload), encoding='utf-8')
            tmp.replace(path)
        except OSError:
            pass  # Sharing violations or telemetry I/O must never stop recovery.

    def stopping(self):
        return (self.run_dir / 'STOP').exists() or (self.deadline is not None and self.clock() >= self.deadline)

    def finished(self):
        return (self.stopping() and not self.running and not self.accept_queue
                and not self.verifying and self.lift_proc is None and self.input_proc is None
                and self.defect_proc is None)

    def drained(self):
        """The run is over. A continuous farm ends only on STOP or its deadline: with no supply
        it idles and rescans, so work that arrives later starts without a restart.
        Both modes wait for an active lift pass to finish and report its result."""
        if self.finished():
            return True
        if self.config.continuous:
            return False
        supply_done = self.frontier == [] or self.config.workers == 0
        done = (not self.running and not self.pending and not self.accept_queue
                and not self.verifying and not self.audit_queue and self.lift_proc is None and supply_done)
        if done and self.input_proc is not None:
            self.input_drain = True   # the lane would supply forever: stop it, then exit
            self._stop_input_lane()
            return False
        if done and self.defect_proc is not None:
            self.input_drain = True   # also keeps the defect lane from relaunching
            self._stop_side_lane('defect-lane')
            return False
        return done

    # -- live control
    def _control(self):
        """Apply RUN/control.json (written by `set`): no drain or restart for a setting change."""
        try:
            control = json.loads((self.run_dir / 'control.json').read_text(encoding='utf-8'))
        except (OSError, ValueError):
            return
        changes = {}
        for key in CONTROL_KEYS:
            if key not in control:
                continue
            value = control[key]
            if key == 'skip_ranges':
                value = tuple(tuple(pair) for pair in value)
            elif key == 'model_caps' and isinstance(value, str):
                value = parse_model_caps(value)
            elif key in LIMIT_KEYS and not valid_minutes(value):
                self._event('config-rejected', key=key, value=str(value), detail='must be a finite number > 0')
                continue
            elif key in MINUTE_MAPS:
                try:
                    value = parse_model_minutes(value) if isinstance(value, str) else parse_model_minutes(
                        format_model_minutes(value))
                except (ValueError, TypeError, AttributeError) as exc:
                    self._event('config-rejected', key=key, value=value, detail=str(exc))
                    continue
            elif key == 'operand_workers':
                try:
                    value = operand_evidence.operand_worker_count(value)
                except ValueError as exc:
                    self._event('config-rejected', key=key, value=value, detail=str(exc))
                    continue
            if value != getattr(self.config, key):
                changes[key] = [getattr(self.config, key), value]
                setattr(self.config, key, value)
        if any(key in changes for key in SUPPLY_KEYS):
            self.frontier, self.last_scan = None, None
        if 'ladder' in changes:
            for job in self.pending:    # rungs index the ladder: keep requeued jobs on a real rung
                job['rung'] = min(job['rung'], len(self.config.ladder) - 1)
        applied = self.state.setdefault('control_applied', [])
        for extension in control.get('add_hours', []):
            if extension['id'] in applied:
                continue
            applied.append(extension['id'])
            if self.deadline is not None:
                self.deadline += extension['hours'] * 3600
                self.state['deadline_at'] = (self.state.get('deadline_at') or time.time()) + extension['hours'] * 3600
                changes['deadline_hours'] = [None, extension['hours']]
        if changes:
            self._event('config-changed', changes=changes)

    def summary(self):
        accepted = self.state['accepted']
        by_model = {}
        for rows in self.state['attempts'].values():
            for row in rows:
                if row.get('kind') == 'audit' or row.get('recheck'):
                    continue
                m = by_model.setdefault(row['model'], {'attempts': 0, 'passes': 0})
                m['attempts'] += 1
                m['passes'] += row['outcome'] == 'pass'
        hours = max((time.time() - self.state['started_at']) / 3600, 1e-9)
        total = sum(a['bytes'] for a in accepted.values())
        audits = [a.get('verdict') for a in self.state['audits'].values()]
        return {'accepted_functions': len(accepted), 'accepted_bytes': total,
                'bytes_per_hour': round(total / hours), 'hours': round(hours, 2), 'by_model': by_model,
                'running': [f"{j['fn']}:{j['kind']}:{j['model']}" for j, _, _ in self.running],
                'pending': len(self.pending), 'parked': len(self.state['parked']),
                'skipped': len(self.state['skipped']),
                'queue': self.state.get('queue', 0), 'idle': self.state.get('idle_slots', 0),
                'retry_waiting': self.state.get('retry_waiting', 0),
                'supply_empty_since': self.state.get('supply_empty_since'),
                'input_needed': len(self.state.get('input_needed', {})),
                'audits_ok': audits.count('ok'),
                'audits_defect': audits.count('defect'),
                'audit_errors': audits.count('error'),
                'audits_unconfirmed': audits.count('unconfirmed'),
                'audits_disputed': sum(a.get('verdict') == 'ok' and bool(a.get('disputed') or a.get('dismissed'))
                                       for a in self.state['audits'].values()),
                 'open_defects': sorted(self.state['defects']),
                 'boundaries': sorted(self.state.get('boundaries', {})),
                 'quarantined': dict(self.state.get('quarantined', {})),
                'unavailable_models': dict(self.state['unavailable_models']),
                'limited': _limit_labels(self.state.get('limited_providers', {}), time.time()),
                'input_lane': input_lane_summary(self.run_dir),
                'defect_lane': defect_lane_summary(self.run_dir) if self._defect_lane_on() else None,
                'stopping': self.stopping()}

    def _defect_lane_on(self):
        """The live setting decides: `status` builds a zero-worker config, so read control.json too."""
        try:
            control = json.loads((self.run_dir / 'control.json').read_text(encoding='utf-8'))
        except (OSError, ValueError):
            control = {}
        workers = control.get('defect_lane_workers',
                              self.state.get('defect_lane_workers', self.config.defect_lane_workers))
        return isinstance(workers, int) and workers > 0

    # -- supply
    def _scan_due(self):
        """Fetch the frontier at start, when it ran out (at most every rescan_seconds), and in a
        continuous run every five intervals so newly lifted larger functions jump the queue."""
        if self.frontier is None or self.last_scan is None:
            return True
        age = self.clock() - self.last_scan
        if not self.frontier:
            return age >= self.config.rescan_seconds
        return self.config.continuous and age >= 5 * self.config.rescan_seconds

    def _next_item(self, *, recheck_only=False):
        include_held = self.config.include_held
        if self._scan_due():
            self.last_scan = self.clock()
            items = self.cmre.frontier(FRONTIER_LIMIT, self.config.min_bytes, self.config.max_bytes,
                                       include_held, self.config.owner)
            # What dispatch could ever offer: the frontier after the run's selection filters.
            self.offerable = {i.fn for i in items if not _skipped(i.fn, self.config.skip_ranges)
                              and (not self.config.only or i.fn in self.config.only)}
            items = [i for i in items if (i.fn not in self.seen or i.fn in self.recheck_ready)
                     and not _skipped(i.fn, self.config.skip_ranges)
                     and (not self.config.only or i.fn in self.config.only)]
            held = self.cmre.held([i.fn for i in items]) if include_held else set()
            # Reuse retained work first, then prefer unheld, callee-ready, larger items.
            self.frontier = sorted(items, key=lambda i: (i.fn not in self.recheck_ready,
                                                        i.fn in held, not i.ready, -i.bytes, i.fn))
        while self.frontier:
            if recheck_only and self.frontier[0].fn not in self.recheck_ready:
                return None
            item = self.frontier.pop(0)
            recheck = item.fn in self.recheck_ready
            if (item.fn in self.seen and not recheck) or self._writer_busy(item.fn):
                continue
            self.seen.add(item.fn)
            try:
                self.cmre.claim(item.fn, self.config.owner, max(self.config.hours or 24, 1),
                                include_held=include_held)
            except ValueError as exc:
                if recheck:
                    # Keep the parked record discoverable across rescans and restarts.
                    self._event('recheck-deferred', fn=item.fn, reason=str(exc)[:300])
                else:
                    self.state['skipped'][item.fn] = str(exc)[:300]
                    self._event('skipped', fn=item.fn, reason=str(exc)[:300])
                continue
            return item
        return None

    def _limited_until(self, model):
        """Wall-clock end of the model's provider usage limit, or None when it is usable.
        A paid-usage limit whose message exempts free models does not pause the free tier."""
        provider = model.split('/', 1)[0]
        limits = self.state['limited_providers']
        found = [limits.get(_limit_key(model)), limits.get(model.split('#', 1)[0])]
        if _is_free_model(model):
            paid = limits.get(provider)
            found.append(None if paid and FREE_EXEMPT.search(paid.get('message', '')) else paid)
        ends = [limit['until'] for limit in found if limit and limit['until'] > time.time()]
        return max(ends) if ends else None

    def _available(self, model):
        return model not in self.state['unavailable_models'] and self._limited_until(model) is None

    def _running_for_cap(self, key):
        """Running jobs matching a provider (`devin`) or model (`devin/swe-2-1-medium`) cap key."""
        if '/' in key:
            target = key.split('#', 1)[0]
            return sum(1 for job, _, _ in self.running if job['model'].split('#', 1)[0] == target)
        return sum(1 for job, _, _ in self.running if job['model'].split('/', 1)[0] == key)

    def _at_cap(self, model):
        """True when a provider or model concurrency cap leaves no room for another running job."""
        caps = self.config.model_caps or {}
        if not caps:
            return False
        bare = model.split('#', 1)[0]
        provider = bare.split('/', 1)[0]
        for key in (model, bare, provider):
            if key in caps and self._running_for_cap(key) >= caps[key]:
                return True
        return False

    def _usable(self, model):
        return self._available(model) and not self._at_cap(model)

    def _audit_model(self, preferred):
        """Keep the preferred auditor when usable, otherwise use an available ladder rung."""
        return next((model for model in (preferred, *reversed(ladder_models(self.config.ladder)))
                     if self._usable(model)), None)

    def _running_count(self, model):
        return sum(1 for job, _, _ in self.running if job['model'] == model)

    def _least_busy(self, models):
        """The model with the fewest running jobs; the group's order breaks ties."""
        return min(models, key=lambda m: self._running_count(m)) if models else None

    def _rung_paused(self, rung):
        """A rung paused by a usage limit: every model not retired is limited."""
        live = [m for m in ladder_group(self.config.ladder[rung]) if m not in self.state['unavailable_models']]
        return bool(live) and all(self._limited_until(m) for m in live)

    def _paused_from(self, start):
        return any(self._rung_paused(r) for r in range(start, len(self.config.ladder)))

    def _rung_capped(self, rung):
        """A rung with at least one available model that is currently at its concurrency cap."""
        live = [m for m in ladder_group(self.config.ladder[rung]) if m not in self.state['unavailable_models']]
        return any(self._available(m) and self._at_cap(m) for m in live)

    def _capped_from(self, start):
        return any(self._rung_capped(r) for r in range(start, len(self.config.ladder)))

    def _group_model(self, rung):
        """A concrete model of the rung: the least busy available one, else the least busy not retired."""
        group = ladder_group(self.config.ladder[rung])
        pool = ([m for m in group if self._usable(m)]
                or [m for m in group if self._available(m)]
                or [m for m in group if m not in self.state['unavailable_models']] or group)
        return self._least_busy(pool)

    def _rung_model(self, rung):
        """First usable ladder model at or above rung, or (None, rung) when none remain."""
        while rung < len(self.config.ladder):
            usable = [m for m in ladder_group(self.config.ladder[rung]) if self._usable(m)]
            if usable:
                return self._least_busy(usable), rung
            rung += 1
        return None, rung

    def _next_pending(self):
        """The first requeued job some rung at or above its own can run now. A job whose
        remaining rungs are only paused by a usage limit waits; one with none left is parked."""
        i = 0
        while i < len(self.pending):
            job = self.pending[i]
            if job['fn'] in self.state.get('quarantined', {}):
                i += 1
                continue
            detail = self._fix_evidence_error(job, before_dispatch=True)
            if detail:
                self.pending.pop(i)
                self._invalidate_fix(job, detail)
                continue
            active = ([j for j, _, _ in self.running if j['kind'] != 'audit']
                      + [j for j, _ in self.verifying] + self.accept_queue)
            if any(j['fn'] == job['fn'] for j in active):
                i += 1
                continue
            model, rung = self._rung_model(job['rung'])
            if model is not None:
                job.update(model=model, rung=rung)
                return self.pending.pop(i)
            if not self._paused_from(job['rung']) and not self._capped_from(job['rung']):
                self.pending.pop(i)
                self._park(job['fn'], 'no available model on the ladder')
                continue
            i += 1
        return None

    def _new_job(self, kind, fn, model, rung=0, **extra):
        self.counter += 1
        job = {'kind': kind, 'fn': fn, 'model': model, 'rung': rung, 'n': self.counter, **extra}
        if kind == 'audit':
            name = f'{fn}-{self.counter}.confirm.json' if extra.get('confirm') else f'{fn}-{self.counter}.json'
            job['audit_path'] = str(self.run_dir / 'audit' / name)
        else:
            job['source'] = str(self.run_dir / 'src' / f'{fn}.c')
            job['hint_source'] = str(self.run_dir / 'hints' / f'{fn}-{self.counter}.json')
        return job

    def _resume_seed(self, fn, *, collect=False):
        """An interrupted candidate is a hash-bound draft, never gate evidence."""
        manifest = self.run_dir / 'resume-candidates.json'
        if not manifest.exists():
            return None
        try:
            data = json.loads(manifest.read_text(encoding='utf-8'))
            if data.get('schema') != 'cmre-farm-resume-candidates/1':
                raise ValueError('unsupported resume-candidate schema')
            row = data.get('sources', {}).get(fn)
            if not row:
                return None
            if collect and not row.get('collect'):
                return None
            if collect and self.state.get('resume_collected', {}).get(fn) == row.get('sha256'):
                return None
            if collect:
                hints = _read(self.root / 'recovery/hints' / f'{fn}.json')
                digest = hashlib.sha256(hints).hexdigest() if hints is not None else None
                if 'hints_sha256' not in row or row['hints_sha256'] != digest:
                    raise ValueError('resume candidate hints identity changed or missing')
            source = (self.run_dir / row['path']).resolve()
            if not source.is_relative_to(self.run_dir.resolve()):
                raise ValueError('resume candidate escapes run directory')
            content = source.read_bytes()
            if hashlib.sha256(content).hexdigest() != row['sha256']:
                raise ValueError('resume candidate hash mismatch')
            self._event('resume-candidate', fn=fn, sha256=row['sha256'])
            return content
        except (OSError, ValueError, KeyError, TypeError) as exc:
            self._event('resume-rejected', fn=fn, reason=str(exc)[:300])
            return None

    def _launch(self, job):
        launcher = self.launcher
        if launcher is None:
            raise RuntimeError('Model dispatch requires a live launcher')
        detail = self._fix_evidence_error(job, before_dispatch=True)
        if detail:
            self._invalidate_fix(job, detail)
            return False
        c_path = self.root / 'recovery/c' / f"{job['fn']}.c"
        hint_path = self.root / 'recovery/hints' / f"{job['fn']}.json"
        job['_snap'] = {'c': _read(c_path), 'hint': _read(hint_path)}
        if job['kind'] in ('audit', 'fix'):
            snapshot = self.run_dir / job['kind'] / 'snapshots' / str(job['n'])
            snapshot.mkdir(parents=True, exist_ok=False)
            for key, name in (('c', 'source.c'), ('hint', 'hints.json')):
                _restore(snapshot / name, job['_snap'][key])
            job['review_source'] = _rel(self.root, snapshot / 'source.c')
            job['review_hints'] = _rel(self.root, snapshot / 'hints.json')
            job['_audit_state'] = json.loads(json.dumps(self.state['audits'].get(job['fn'], {})))
            job['_open_findings'] = json.loads(json.dumps(self.state['defects'].get(job['fn'], [])))
            snapshot_metadata = {
                'identity': _identity(job['_snap']), 'fn': job['fn'], 'n': job['n'],
                'kind': job['kind'], 'origin_review': job.get('_origin_review'),
                'model': job['model'], 'confirm': bool(job.get('confirm')),
                'audit_state': job['_audit_state'], 'open_findings': job['_open_findings']}
        job.pop('bundle', None)
        bundle = self._bundle(job)
        if bundle is not None:
            job['bundle'] = _rel(self.root, bundle)
        if job['kind'] in ('audit', 'fix'):
            job['_bundle_sha256'] = _identity({'bundle': _read(bundle) if bundle is not None else None})['bundle']
            snapshot_metadata.update(bundle=job.get('bundle'), bundle_sha256=job['_bundle_sha256'])
            _durable_json(snapshot / 'identity.json', snapshot_metadata)
            job['_snapshot_metadata_sha256'] = hashlib.sha256((snapshot / 'identity.json').read_bytes()).hexdigest()
            if job['kind'] == 'fix':
                job['_fix_dispatch'] = {
                    'snapshot': str(snapshot), 'snapshot_metadata_sha256': job['_snapshot_metadata_sha256'],
                    'bundle': job.get('bundle'), 'bundle_sha256': job['_bundle_sha256']}
        if job['kind'] == 'audit':
            Path(job['audit_path']).parent.mkdir(parents=True, exist_ok=True)
            Path(job['audit_path']).unlink(missing_ok=True)
            prompt = confirm_prompt(self.root, job) if job.get('confirm') else audit_prompt(self.root, job)
        else:
            proposal = Path(job['hint_source'])
            proposal.parent.mkdir(parents=True, exist_ok=True)
            old_proposal = _read(proposal)
            if old_proposal is not None and old_proposal != job['_snap']['hint']:
                dispatch = _read(proposal.with_suffix('.dispatch.json'))
                _durable_json(proposal.with_name(f'{proposal.stem}.retained-{time.time_ns()}.json'), {
                    'proposal': old_proposal.hex(),
                    'dispatch': json.loads(dispatch) if dispatch is not None else None})
            _restore(proposal, job['_snap']['hint'])
            job['_hint_dispatched'] = True
            _durable_json(proposal.with_suffix('.dispatch.json'), {
                'fn': job['fn'], 'n': job['n'], 'identity': _identity(job['_snap'])})
            source = Path(job['source'])
            source.parent.mkdir(parents=True, exist_ok=True)
            seed = job.pop('_seed', None)
            draft = _read(self.root / job['_draft_seed']) if job.get('_draft_seed') else None
            if draft:
                job['draft_reseeded'] = seed is not None   # a self-declared stub was replaced
                job.pop('_seed_from_attempt', None)        # the machine draft is not an attempt
                seed = draft
                job['draft_seeded'] = True
                self._event('draft-seeded', fn=job['fn'], n=job['n'], draft=job['_draft_seed'],
                            bytes=len(draft))
            elif job.get('_from_draft') and seed is not None:
                job['draft_seeded'] = True   # the previous rung's repair of the machine draft
            if seed is None and job['kind'] == 'translate' and not job.get('prior') and job['_snap']['c'] is not None:
                seed = job['_snap']['c']
                job['seeded'] = True
            if seed is None and job['kind'] == 'translate' and not job.get('prior'):
                seed = self._resume_seed(job['fn'])
                if seed is not None:
                    job['seeded'] = True
            _restore(source, seed)
            job['_seed_bytes'] = seed
            prompt = fix_prompt(self.root, job) if job['kind'] == 'fix' else translate_prompt(self.root, job)
        detail = self._fix_evidence_error(job, before_dispatch=True)
        if detail:
            self._invalidate_fix(job, detail)
            return False
        if job['kind'] != 'audit':
            self._register_dispatch(job)
        handle = launcher.start(job, prompt, worker_config(self.root, job))
        self.running.append((job, handle, self.clock()))
        self._event('dispatch', fn=job['fn'], kind=job['kind'], model=job['model'], n=job['n'],
                    confirm=bool(job.get('confirm')), bytes=job.get('bytes'))
        self.observe()
        self.save()  # large first dispatch must not look dead to the event monitor
        return True

    def _bundle(self, job):
        """Write the job's bundle file; None (classic prompt) when the brief is unavailable."""
        brief = getattr(self.cmre, 'brief', None)
        if brief is None:
            return None
        try:
            text = brief(job['fn'])
        except Exception as exc:   # a broken brief must not stop the farm; the worker runs it itself
            self._event('bundle-failed', fn=job['fn'], error=str(exc)[:300])
            return None
        if not text:
            return None
        if job['kind'] == 'translate':
            job['_draft_seed'] = self._draft_seed(job, text)
            # The previous rung's repair of the draft is the source: the draft is not repeated.
            job['_omit_draft'] = bool(job['_draft_seed'] or job.get('_from_draft'))
        name = f"{job['fn']}-{job['n']}.md" if job['kind'] in ('audit', 'fix') else f"{job['fn']}.md"
        path = self.run_dir / 'bundle' / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(bundle_text(self.root, job, text), encoding='utf-8')
        return path

    def _draft_seed(self, job, brief):
        """Root-relative machine draft a large translation starts from, or None. The draft is
        translation input (cmre draft), never evidence; the gate and audit still decide."""
        if job.get('bytes', 0) < DRAFT_SEED_MIN_BYTES or job['_snap']['c'] is not None:
            return None
        match = re.search(r'^draft: (\S+)', brief, re.M)
        if not match:
            return None
        path = (self.root / match.group(1)).resolve()
        draft = _read(path) if path.is_relative_to(self.root.resolve()) else None
        if not draft:
            return None
        seed = job.get('_seed')
        if seed is not None:
            # A seed far smaller than the draft is a stub. In the draft lineage any stub is reseeded,
            # since the next rung is told its file holds the draft; elsewhere only a self-declared one.
            small = len(seed) * DRAFT_STUB_FRACTION < len(draft)
            stub = small and (job.get('_from_draft')
                              or candidate_disclaimer_problems(seed.decode('utf-8', errors='replace')))
            return match.group(1) if stub else None
        if job.get('_from_draft'):
            return match.group(1)
        return None if self._has_resume_candidate(job['fn']) else match.group(1)

    def _has_resume_candidate(self, fn):
        try:
            data = json.loads((self.run_dir / 'resume-candidates.json').read_text(encoding='utf-8'))
        except (OSError, ValueError):
            return False
        return isinstance(data, dict) and bool((data.get('sources') or {}).get(fn))

    def _dispatch(self):
        if self.launcher is None or self.stopping():
            return
        translators = [j for j, _, _ in self.running if j['kind'] != 'audit']
        translators.extend(job for job, _ in self.verifying if job.get('_recheck'))
        deferred = []   # named-rung retries waiting for a slot; offered again from the next pass on
        while len(translators) < self.config.workers:
            job = self._next_pending()
            if job is None:
                model, rung = self._rung_model(0)
                if model is None and not self.recheck_ready:
                    break
                item = self._next_item(recheck_only=model is None)
                if item is None:
                    # Retries waiting for a capped or paused rung are work the farm lacks
                    # capacity for, not missing supply.
                    if (not self.supply_empty and not self.pending and not deferred
                            and not self.state.get('retry_waiting')):
                        self.supply_empty = True
                        self.state['supply_empty_since'] = time.time()
                        self._event('supply-empty', running=len(translators),
                                    idle=self.config.workers - len(translators))
                    break
                if self.supply_empty:
                    self.supply_empty = False
                    since = self.state.pop('supply_empty_since', None)
                    self._event('supply-resumed', fn=item.fn,
                                dry_minutes=round((time.time() - since) / 60, 1) if since else None)
                hold = self.cmre.hold(item.fn) if self.config.include_held else None
                job = self._new_job('translate', item.fn, model, rung, bytes=item.bytes,
                                    module=item.module, hold=hold)
                if item.fn in self.recheck_ready:
                    if self._start_recheck(job):
                        translators.append(job)
                    continue
                wanted = self.state.get('retry_rungs', {}).get(item.fn)
                if wanted is not None:
                    # An operator retry that names a rung skips the rungs that already failed it.
                    stronger, rung = self._rung_model(wanted['rung'])
                    if stronger is None:
                        if self._paused_from(wanted['rung']) or self._capped_from(wanted['rung']):
                            # Wait for the named rung (usage limit or concurrency cap); a later
                            # pass offers the function again. Still seen in this pass, so a
                            # rescan within it cannot re-offer it in a loop.
                            deferred.append(item.fn)
                            self.cmre.release(self.config.owner, [item.fn])
                            continue
                        self.state['retry_rungs'].pop(item.fn)
                        self._park(item.fn, 'no available model on the ladder at or above the retry rung')
                        continue
                    self.state['retry_rungs'].pop(item.fn)
                    self.retried.setdefault(item.fn, wanted.get('record') or {})
                    job.update(model=stronger, rung=rung)
                previous, candidate = self.retried.pop(item.fn, None), _read(Path(job['source']))
                if previous and candidate is not None:
                    job['prior'] = {'model': (previous.get('models') or ['unknown'])[-1],
                                    'detail': previous.get('detail', '')}
                    job['_seed'] = candidate
                    job['_seed_from_attempt'] = True   # the parked attempt's candidate, unverified
                seed = self._resume_seed(item.fn, collect=True)
                if seed is not None:
                    # The operator must quiesce old sessions and retain hash-bound
                    # inputs before opting into collection. Neither a worker's
                    # claimed pass nor an interrupted test is gate evidence.
                    job['_snap'] = {
                        'c': _read(self.root / 'recovery/c' / f'{item.fn}.c'),
                        'hint': _read(self.root / 'recovery/hints' / f'{item.fn}.json')}
                    Path(job['source']).parent.mkdir(parents=True, exist_ok=True)
                    Path(job['source']).write_bytes(seed)
                    job['_resume_collect'] = hashlib.sha256(seed).hexdigest()
                    self._register_dispatch(job)
                    self._event('resume-collect', fn=item.fn, n=job['n'])
                    self.save()
                    self._verify(job, False)
                    translators.append(job)
                    continue
            if self._launch(job):
                translators.append(job)
        self.seen.difference_update(deferred)
        self.state['idle_slots'] = max(0, self.config.workers - len(translators))
        self.state['queue'] = len(self.frontier or [])
        # retry_rungs entries leave only on dispatch; one accepted elsewhere leaves the frontier.
        # Without a scan yet (a restart during a rung-0 pause), keep the last stored count.
        if self.offerable is not None:
            self.state['retry_waiting'] = sum(fn in self.offerable and fn not in self.state['skipped']
                                              for fn in self.state.get('retry_rungs', {}))
        audits = [j for j, _, _ in self.running if j['kind'] == 'audit']
        waiting = set()   # audits whose chosen auditor is only at its cap: they wait for it
        while len(audits) < self.config.audit_workers and self.audit_queue and self.config.audit_model:
            index = next((i for i, fn in enumerate(self.audit_queue)
                          if fn not in waiting and not self._writer_busy(fn)
                          and all(j['fn'] != fn for j in audits)), None)
            if index is None:
                break
            fn = self.audit_queue[index]
            prior = self.state['audits'].get(fn, {})
            if prior.get('verdict') and prior.get('identity') != _identity(self._inputs(fn)):
                self._reset_audit(fn)
                prior = self.state['audits'][fn]
            if prior.get('verdict') == 'unconfirmed':
                try:
                    _bound_audit_reviews(self.run_dir, self.root, fn, _identity(self._inputs(fn)), prior['review'])
                except (OSError, ValueError, KeyError, TypeError):
                    self._reset_audit(fn)
                    prior = self.state['audits'][fn]
            confirm = prior.get('verdict') == 'unconfirmed' and self.config.confirm_model
            preferred = self.config.confirm_model if confirm else self.config.audit_model
            if self._available(preferred) and self._at_cap(preferred):
                # Busy, not limited: a weaker stand-in's dispute could dismiss a real defect.
                waiting.add(fn)
                continue
            model = self._audit_model(preferred)
            if model is None:
                break   # every audit lane is paused or retired; retain the queue
            self.audit_queue.pop(index)
            accepted = self.state['accepted'][fn]
            if confirm:
                job = self._new_job('audit', fn, model, bytes=accepted['bytes'],
                                    hold=accepted.get('hold'), confirm=True,
                                    findings=prior.get('findings', []), first_model=prior.get('model'))
            else:
                job = self._new_job('audit', fn, model, bytes=accepted['bytes'],
                                    hold=accepted.get('hold'))
            self._launch(job)
            audits.append(job)

    # -- results
    def _record(self, job, outcome, detail):
        recheck = {'recheck': True} if job.get('_recheck') else {}
        self.state['attempts'].setdefault(job['fn'], []).append(
            {'model': job['model'], 'kind': job['kind'], 'outcome': outcome,
             'detail': detail[:600], 'at': time.time(), **recheck})
        self._event('result', fn=job['fn'], kind=job['kind'], model=job['model'], n=job['n'],
                    outcome=outcome, detail=detail[:300], **recheck)

    def _fail(self, job, detail):
        safe = self._rollback(job) if '_transaction' in job else True
        self._terminal(job, 'failed' if safe else 'conflict')
        self._record(job, 'fail', detail)
        fn = job['fn']
        if job['kind'] == 'translate':
            self.state.get('input_needed', {}).pop(fn, None)
        if job.get('_hint_evidence_needed'):
            # Pending until the inputs move on: the row binds the retained candidate so an
            # input arrival (applied or superseded) re-gates it without a model call.
            tested = self._transaction(job)['identity'] if '_transaction' in job else {}
            row = self.state.setdefault('hint_proposals', {})[fn] = {
                'state': 'pending', 'bytes': job.get('bytes', 0), 'source': job.get('source'),
                'model': job['model'], 'source_sha256': tested.get('c'), 'at': time.time(),
                'n': job['n'], 'kind': job['kind'], **job['_hint_evidence_needed']}
            self._park(fn, detail)
            self._offer_hint_proposal(fn, row)
            return
        if not safe:
            # Do not turn identity loss into a fresh retry based on somebody
            # else's canonical work. An operator must explicitly resolve it.
            self._park(fn, 'canonical identity conflict: ' + detail)
            return
        if job['kind'] == 'fix':
            self._event('open-defect' if fn in self.state['defects'] else 'fix-failed',
                        fn=fn, detail=detail[:300])
            return
        if job['kind'] == 'adopt':   # a coordinator hand fix: the accepted source stays
            self._event('request-failed', fn=fn, kind='adopt', detail=detail[:300])
            return
        if job.get('_safeguard_blocker'):
            # A self-disclaimer, unproven operand mutation or unsupported bridge
            # shape is an evidence gap: no model rung can validate it.
            self._event('acceptance-blocked', fn=fn, n=job['n'], detail=detail[:300])
            self._park(fn, detail)
            return
        if job.get('_input_bound') is not None:
            # The candidate ran without a mismatch; the test inputs do not reach enough of the
            # function. A stronger model cannot change that, so the next rung is not spent: the
            # candidate stays in RUN/src and the supply lane owns the missing inputs.
            tested = self._transaction(job)['identity']
            self.state.setdefault('input_needed', {})[fn] = {
                'bytes': job.get('bytes', 0), 'coverage': job['_input_bound'], 'source': job['source'],
                'model': job['model'], 'at': time.time(),
                'hints_sha256': tested['hint'], 'source_sha256': tested['c']}
            self._event('input-needed', fn=fn, coverage=job['_input_bound'], bytes=job.get('bytes', 0), n=job['n'])
            self._park(fn, detail)
            return
        start = 0 if job.get('_recheck') else job['rung'] + 1
        model, rung = self._rung_model(start)
        # A rung paused by a usage limit is not exhausted: the job waits in pending for it.
        paused = model is None and self._paused_from(start)
        if (model is not None or paused) and self.stopping():
            # The ladder is not exhausted; the next run's frontier scan dispatches it again.
            self.cmre.release(self.config.owner, [fn])
        elif model is not None or paused:
            model, rung = (model, rung) if model is not None else (self._group_model(start), start)
            source = Path(job['source'])
            prior_source = source.read_bytes() if source.exists() else None
            nxt = self._new_job('translate', fn, model, rung, bytes=job['bytes'],
                                module=job.get('module'), hold=job.get('hold'),
                                prior={'model': job['model'], 'detail': detail})
            nxt['_seed'] = prior_source
            nxt['_seed_from_attempt'] = prior_source is not None and prior_source != job.get('_seed_bytes')
            nxt['_from_draft'] = bool(job.get('draft_seeded'))
            self.pending.append(nxt)
            self.state['parked'].pop(fn, None)
        else:
            self._park(fn, detail)

    def _unpark(self, fn, event_name, **data):
        """Return a parked function to the queue: the next frontier scan may dispatch it again."""
        record = self.state['parked'].pop(fn, None)
        if record:
            self.retried[fn] = record   # its next job starts from the last candidate and failure
        self.seen.discard(fn)
        self.frontier, self.last_scan = None, None
        self._event(event_name, fn=fn, **data)

    # -- automatic application of private hint proposals
    def _hint_apply_command(self, fn, proposal, expected, evidence):
        return ['py', '-3.13', str(Path(__file__).resolve().parent / 'cmre_hint_apply.py'), fn,
                '--proposal', str(proposal), '--expected-sha256', expected or 'absent',
                '--evidence-dir', str(evidence)]

    def _run_hint_applier(self, fn, proposal, expected, evidence):
        """The applier's one JSON line: status applied, or refused with an error_type only."""
        if self.hint_apply is not None:
            return self.hint_apply(fn, proposal, expected, evidence)
        try:
            done = subprocess.run(self._hint_apply_command(fn, proposal, expected, evidence), cwd=self.root,
                                  capture_output=True, text=True, encoding='utf-8', errors='replace',
                                  timeout=HINT_AUTO_APPLY_TIMEOUT, stdin=subprocess.DEVNULL)
        except subprocess.TimeoutExpired:
            return {'status': 'refused', 'error_type': 'Timeout'}
        except OSError as exc:
            return {'status': 'refused', 'error_type': type(exc).__name__}
        lines = [line for line in done.stdout.splitlines() if line.strip()]
        try:
            result = json.loads(lines[-1])
        except (IndexError, ValueError):
            return {'status': 'refused', 'error_type': 'ApplierOutput'}
        if done.returncode == 0 and isinstance(result, dict) and result.get('status') == 'applied':
            return result
        error = result.get('error_type') if isinstance(result, dict) else None
        return {'status': 'refused', 'error_type': error if isinstance(error, str) else 'ApplierRefused'}

    def _auto_apply_hint(self, fn, row):
        """Try the applier on a pending proposal: 'applied', 'busy' (retry later), 'refused' or 'off'."""
        if not self.config.hint_auto_apply:
            return 'off'
        auto = row.setdefault('auto_apply', {'attempts': 0})
        applied = self.state.setdefault('hint_auto_applied', {})

        def refuse(reason):
            auto['state'] = 'refused'
            self._event('hint-auto-apply-refused', fn=fn, n=row.get('n'), error_types=[], reason=reason)
            return 'refused'

        if fn in self.state['accepted'] or row.get('kind') != 'translate':
            # Accepted C: the applier's scope refuses it and nothing would re-gate the fix.
            # A row without a kind predates automatic application: the parent keeps it.
            return refuse('accepted-function')
        evidence_root = self.run_dir / 'hint-apply'
        if not evidence_root.resolve().is_relative_to((self.root / 'CM0102/Analysis').resolve()):
            return refuse('evidence-outside-analysis')   # the applier accepts evidence only there
        if applied.get(fn, 0) >= HINT_AUTO_APPLY_CAP:
            return refuse(f'cap: {HINT_AUTO_APPLY_CAP} automatic applications for this function this run')
        receipt = Path(row['receipt'])
        try:
            raw = bytes.fromhex(json.loads(receipt.read_text(encoding='utf-8'))['proposal'])
        except (OSError, ValueError, KeyError, TypeError):
            raw = None
        dispatch = (row.get('dispatch_identity') or {}).get('hint')
        canonical = _read(self.root / 'recovery/hints' / f'{fn}.json')
        base = receipt.name.removesuffix('.proposal.json')
        tag = f'{base}' if auto['attempts'] == 0 else f'{base}-r{auto["attempts"] + 1}'
        if raw is None:
            return refuse('receipt unreadable')
        landed = self._landed_hint(fn, receipt, base)
        if landed is not None:   # an earlier attempt timed out after the applier had written
            return self._hint_auto_applied(fn, row, auto, landed[0], landed[1], evidence_root / f'{tag}{landed[2]}', {})
        if _identity({'hint': canonical})['hint'] != dispatch:
            return refuse('canonical hints moved since dispatch')
        auto['attempts'] += 1
        attempts, errors, result, salvage = [('', raw)], [], None, False
        while attempts:
            suffix, data = attempts.pop(0)
            proposal = receipt.parent / f'{base}{suffix}.apply.json'
            proposal.write_bytes(data)
            result = self._run_hint_applier(fn, proposal, dispatch or 'absent', evidence_root / f'{tag}{suffix}')
            if result.get('status') == 'applied':
                salvage = bool(suffix)
                break
            errors.append(str(result.get('error_type', 'ApplierRefused')))
            result = None
            landed = self._landed_hint(fn, receipt, base) if errors[-1] == 'Timeout' else None
            if landed is not None:   # subprocess.run killed the launcher, not necessarily the applier
                return self._hint_auto_applied(fn, row, auto, landed[0], landed[1],
                                               evidence_root / f'{tag}{landed[2]}', {})
            if not suffix and errors[-1] not in HINT_APPLY_RETRY_ERRORS:
                rebuilt = _salvage_hint_proposal(canonical, raw)
                if rebuilt is not None:
                    attempts.append(('-salvage', rebuilt))
        if result is not None:
            counts = {k: v for k, v in result.items() if isinstance(v, int) and not isinstance(v, bool)}
            return self._hint_auto_applied(fn, row, auto, result.get('sha256'), salvage,
                                           result.get('evidence_dir', evidence_root / tag), counts)
        if any(e in HINT_APPLY_RETRY_ERRORS for e in errors) and auto['attempts'] < HINT_AUTO_APPLY_RETRIES:
            auto['state'] = 'busy'
            auto['next_at'] = self.clock() + HINT_AUTO_APPLY_RETRY_SECONDS
            return 'busy'
        auto['state'] = 'refused'
        self._event('hint-auto-apply-refused', fn=fn, n=row.get('n'), error_types=errors,
                    reason=f'refused after {auto["attempts"]} attempt(s)')
        return 'refused'

    def _landed_hint(self, fn, receipt, base):
        """(sha256, salvage, suffix) when canonical hints already equal bytes an attempt would have written."""
        canonical = _read(self.root / 'recovery/hints' / f'{fn}.json')
        if canonical is None:
            return None
        for suffix in ('', '-salvage'):
            written = _read(receipt.parent / f'{base}{suffix}.apply.json')
            if written is not None and written == canonical:
                return hashlib.sha256(canonical).hexdigest(), bool(suffix), suffix
        return None

    def _hint_auto_applied(self, fn, row, auto, sha256, salvage, evidence, counts):
        applied = self.state.setdefault('hint_auto_applied', {})
        applied[fn] = applied.get(fn, 0) + 1
        auto['state'] = 'applied'
        if isinstance(sha256, str):
            row['sha256'] = sha256   # the applied bytes: reconciliation closes it `applied`
        self._event('hint-auto-applied', fn=fn, n=row.get('n'), salvage=salvage,
                    evidence_dir=str(evidence), **counts)
        return 'applied'

    def _offer_hint_proposal(self, fn, row):
        """A new or retried proposal: apply it by itself, else hand it to the parent."""
        outcome = self._auto_apply_hint(fn, row)
        if outcome in ('applied', 'busy'):
            return
        self._event('hint-evidence-needed', fn=fn, n=row.get('n'), receipt=row.get('receipt'),
                    dispatch_identity=row.get('dispatch_identity'), sha256=row.get('sha256'))

    def _retry_hint_auto_apply(self):
        """Proposals whose automatic application met a writer-lease conflict are tried again."""
        for fn, row in list(self.state.get('hint_proposals', {}).items()):
            auto = row.get('auto_apply') or {}
            if row.get('state', 'pending') != 'pending' or auto.get('state') != 'busy':
                continue
            if self.clock() < auto.get('next_at', 0) or self._writer_busy(fn):
                continue
            self._offer_hint_proposal(fn, row)

    def _reconcile_hint_proposals(self):
        """Terminal states for private hint proposals, and input-needed rows for their candidates.

        A proposal is pending while the canonical hints still have the identity it was
        dispatched with. When the inputs move on — the proposal itself was applied, or
        anything else replaced them — the proposal is terminal (`applied` / `superseded`),
        and the input arrival must end in a recheck of the retained candidate or an explicit
        deferred reason. The recheck reuses the input-needed machinery: the row's tested
        identity is the dispatch-time hints, so the changed canonical hints are an arrival."""
        for fn, row in list(self.state.get('hint_proposals', {}).items()):
            if row.get('state', 'pending') != 'pending':
                continue
            if fn in self.state['accepted']:
                row['state'] = 'accepted'
                self._event('hint-proposal-closed', fn=fn, state='accepted')
                continue
            dispatch_hint = (row.get('dispatch_identity') or {}).get('hint')
            hint = _read(self.root / 'recovery/hints' / f'{fn}.json')
            current = _identity({'hint': hint})['hint']
            if current == dispatch_hint:
                continue   # no input arrival: the proposal still awaits validation
            row['state'] = 'applied' if current == row.get('sha256') else 'superseded'
            self._event('hint-proposal-closed', fn=fn, state=row['state'], hints_sha256=current)
            if fn not in self.state['parked'] or fn in self.state.get('input_needed', {}):
                continue
            source = row.get('source')
            if not source and (self.run_dir / 'src' / f'{fn}.c').exists():
                # Rows recorded before the binding existed: the conventional retained candidate.
                source = str(self.run_dir / 'src' / f'{fn}.c')
            if source:
                self.state.setdefault('input_needed', {})[fn] = {
                    'bytes': row.get('bytes', 0), 'coverage': row.get('coverage'), 'source': source,
                    'model': row.get('model', 'hand'), 'at': self.clock(), 'hints_sha256': dispatch_hint,
                    **({'source_sha256': row['source_sha256']} if row.get('source_sha256') else {}),
                    'from_proposal': row.get('receipt')}
            else:
                row['deferred'] = 'no retained-candidate binding; explicit retry required'
                self._event('input-deferred', fn=fn, reason=row['deferred'])

    def _input_arrivals(self):
        """Prioritize rechecking parked candidates when their tested input identity changes."""
        now = self.clock()
        if self.last_input_check is not None and now - self.last_input_check < self.config.rescan_seconds:
            return
        self.last_input_check = now
        self._reconcile_hint_proposals()
        ready = set()
        for fn, row in self.state.get('input_needed', {}).items():
            if fn in self.state['accepted'] or self._writer_busy(fn):
                continue
            hint = _read(self.root / 'recovery/hints' / f'{fn}.json')
            current = _identity({'hint': hint})['hint']
            if current == row.get('hints_sha256') and not row.get('retry_requested'):
                continue
            ready.add(fn)
            if fn not in self.recheck_ready:
                self._event('input-arrived', fn=fn, hints_sha256=current)
        if ready:
            self.frontier, self.last_scan = None, None
        self.recheck_ready = ready

    def _start_recheck(self, job):
        fn = job['fn']
        self.recheck_ready.discard(fn)
        row = self.state['input_needed'][fn]
        snap = self._inputs(fn)
        if _identity(snap)['hint'] == row.get('hints_sha256') and not row.get('retry_requested'):
            self._park(fn, 'hints returned to the previously tested identity')
            return False
        source = Path(job['source']).resolve()
        retained = (self.root / row['source']).resolve()
        candidate = _read(source) if retained == source and source.is_relative_to(self.run_dir.resolve()) else None
        digest = _identity({'c': candidate})['c']
        if candidate is None or row.get('source_sha256', digest) != digest:
            self.state['input_needed'].pop(fn)
            detail = 'retained candidate missing or changed; explicit retry required'
            self._event('recheck-refused', fn=fn, reason=detail)
            self._park(fn, detail)
            return False
        job.update(model=row['model'], _recheck=True, _snap=snap, expected_source_sha256=digest)
        self._event('recheck', fn=fn, n=job['n'], coverage_was=row.get('coverage'))
        self._register_dispatch(job)
        self.save()
        self._verify(job, False)
        return True

    def _park(self, fn, detail):
        self.seen.add(fn)
        self.state['parked'][fn] = {'detail': detail[:600],
                                    'models': [r['model'] for r in self.state['attempts'].get(fn, [])]}
        self.cmre.release(self.config.owner, [fn])

    def _provider_errors(self, handle):
        """(limit, infra) for a finished worker. Row-aware handles classify independent rows;
        a method-per-detector double cannot say whether both hits were one row, so it keeps
        the limit-first overlap rule (as the input lane does, 2026-11-27)."""
        if hasattr(handle, 'provider_errors'):
            return handle.provider_errors()
        limit = getattr(handle, 'limit_error', lambda: None)()
        if limit:
            return limit, None
        return None, getattr(handle, 'infra_error', lambda: None)()

    def _limited_with_infra(self, job, limit, infra):
        """Simultaneous independent rows: a usage limit and an auth/infra failure in one stream.
        Both scopes pause — the limited provider/tier and the auth-failed model — but the job
        spends no attempt and is requeued once, not once per error (2026-11-27 review)."""
        detail = self._fix_evidence_error(job, before_dispatch=True)
        if detail:
            self._invalidate_fix(job, detail)
        safe = not detail and (job['kind'] == 'audit' or self._running_inputs_match(job))
        message, seconds = limit
        provider = _limit_key(job['model'], message)
        until = time.time() + max(60, seconds)
        self.state['limited_providers'][provider] = {'until': until, 'message': message[:300]}
        self._event('model-limited', provider=provider, model=job['model'], until=until,
                    message=message[:300], fn=job['fn'], n=job['n'])
        self.state['unavailable_models'][job['model']] = str(infra)[:300]
        self._event('model-unavailable', model=job['model'], error=str(infra)[:300], fn=job['fn'], n=job['n'])
        if not safe:
            return
        if job['kind'] == 'audit':
            # The limit rule (requeue unconditionally) rather than the infra rule: dropping
            # the audit because one of two independent errors had no auditor would lose work.
            self.audit_queue.insert(0, job['fn'])
            return
        self._retry_worker(job)

    def _limited(self, job, message, seconds):
        """Provider usage limit: pause the provider, requeue the job, spend no attempt."""
        detail = self._fix_evidence_error(job, before_dispatch=True)
        if detail:
            self._invalidate_fix(job, detail)
        safe = not detail and (job['kind'] == 'audit' or self._running_inputs_match(job))
        provider = _limit_key(job['model'], message)
        until = time.time() + max(60, seconds)
        self.state['limited_providers'][provider] = {'until': until, 'message': message[:300]}
        self._event('model-limited', provider=provider, model=job['model'], until=until,
                    message=message[:300], fn=job['fn'], n=job['n'])
        if not safe:
            return
        if job['kind'] == 'audit':
            self.audit_queue.insert(0, job['fn'])
            return
        self._retry_worker(job)

    def _infra(self, job, error):
        """Provider/auth failure: not the model's attempt. Retire the model, requeue the job."""
        detail = self._fix_evidence_error(job, before_dispatch=True)
        if detail:
            self._invalidate_fix(job, detail)
        safe = not detail and (job['kind'] == 'audit' or self._running_inputs_match(job))
        self.state['unavailable_models'][job['model']] = error[:300]
        self._event('model-unavailable', model=job['model'], error=error[:300], fn=job['fn'], n=job['n'])
        if not safe:
            return
        if job['kind'] == 'audit':
            if self.config.audit_model:
                self.audit_queue.insert(0, job['fn'])
            return
        self._retry_worker(job)

    def _verify(self, job, timed_out):
        if job['fn'] in self.state.get('quarantined', {}):
            raise RuntimeError('acceptance quarantined: manual/current cmre ledger review required')
        self._begin_transaction(job)
        self.verifying.append((job, self.verifier.submit(self._check, job, timed_out)))

    def _check(self, job, timed_out):
        """None when the candidate passed both gate runs, else the failure detail.

        Runs on a verifier thread: it reads the job and calls the gate; only the canonical copy
        into recovery/c/ is written here, and the main loop restores it on failure."""
        detail = self._check_candidate(job, timed_out)
        if job.get('_late'):
            # An event, not a detail suffix: parked_lane classifies details by their text.
            self._event('late-gated', fn=job['fn'], n=job['n'], late=job['_late'], passed=detail is None)
        return detail

    def _check_candidate(self, job, timed_out):
        fn, source = job['fn'], Path(job['source'])
        detail = self._fix_evidence_error(job)
        if detail:
            job['_fix_evidence_invalid'] = detail
            return detail
        if job.get('_unowned_hint'):
            return 'canonical hints changed since dispatch; read-only input conflict'
        late = (f'stalled: no worker output for {self.config.stall_for(job["model"])} min' if job.get('_stalled')
                else f'timeout after {self.config.attempt_for(job["model"])} min' if timed_out else None)
        if late:
            # 22 Nov: workers wrote gate-passing sources and then ran out of time. A translation the
            # worker changed is gated like any other; the gate, safeguards and audit still decide.
            written = _read(source) if job['kind'] == 'translate' else None
            if written is None or written == job.get('_seed_bytes'):
                return late
            job['_late'] = late
        if job.get('_hint_dispatched'):
            proposal = _read(job['hint_source'])
            if proposal != job['_snap']['hint'] and not _same_json(proposal, job['_snap']['hint']):
                try:
                    _validate_worker_hints(job['_snap']['hint'], proposal)
                except (ValueError, TypeError, UnicodeError) as exc:
                    return f'worker hints rejected: {exc}'
                receipt = Path(job['hint_source']).with_suffix('.proposal.json')
                _durable_json(receipt, {'fn': fn, 'n': job['n'],
                                        'dispatch_identity': _identity(job['_snap']),
                                        'proposal': proposal.hex() if proposal is not None else None,
                                        'sha256': _identity({'hint': proposal})['hint']})
                job['_hint_evidence_needed'] = {
                    'receipt': str(receipt), 'dispatch_identity': _identity(job['_snap']),
                    'sha256': _identity({'hint': proposal})['hint']}
                return 'private hint proposal requires parent validation/application at an authorized boundary'
        text_bytes = _read(source)
        if text_bytes is None:
            if job.get('_finish') == 'length':
                return 'worker hit the output cap before writing source'
            return 'worker wrote no source'
        if job.get('expected_source_sha256') and hashlib.sha256(text_bytes).hexdigest() != job['expected_source_sha256']:
            return 'queued candidate bytes changed; explicit resubmission required'
        if text_bytes == job.get('_seed_bytes') and not job.get('_seed_from_attempt'):
            # An earlier attempt's candidate is unverified work, not a starting point the worker
            # had to change: a rung that confirms it passes is gated (22 Nov: Terra on two).
            return 'worker left the starting source unchanged'
        text = text_bytes.decode('utf-8', errors='replace')
        from cmre import publication
        listing = publication.candidate_listing_findings(self.root, int(fn[3:], 16), text_bytes)
        for finding in listing:
            self._event('publication-review-needed', fn=fn, sha256=hashlib.sha256(text_bytes).hexdigest(),
                        finding=finding.kind, detail=finding.detail)
        if listing:
            return f'{LISTING_REFUSAL}: {listing[0].detail}'
        problems = mechanical_problems(fn, text)
        if problems:
            return 'mechanical: ' + '; '.join(problems)
        try:
            _validate_worker_hints(job['_snap']['hint'], _read(self.root / 'recovery/hints' / f'{fn}.json'))
        except (ValueError, TypeError, UnicodeError) as exc:
            # _collect routes this to _fail, which restores the original bytes
            # (or absence). Do not replace the dispatch snapshot with the edits.
            return f'worker hints rejected: {exc}'
        declared = candidate_disclaimer_problems(text)
        if declared and _CANDIDATE_BLOCKER.search(text):
            job['_safeguard_blocker'] = True
            return 'BLOCKER: ' + '; '.join(declared)
        must_not = bool(declared) and bool(_CANDIDATE_MUST_NOT_ACCEPT.search(text))
        if declared and not must_not:
            # An unfinished-work statement without a BLOCKER: is a failed attempt, not an
            # evidence gap: the next rung continues from this candidate.
            return 'worker self-declared unfinished: ' + '; '.join(declared)
        report = self.cmre.test(fn, str(source))
        if must_not and report.get('status') == 'pass':
            # A gate pass is exactly what "must not be accepted" says is not enough: triage it.
            job['_safeguard_blocker'] = True
            return 'BLOCKER: ' + '; '.join(declared) + '; the gate passes'
        unbound = None
        if report.get('status') == 'pass' and job['kind'] == 'translate':
            # ADR 0018: a structural lift lowers the bar for both tiers, so this C passes below 0.6.
            # Acceptance needs a reviewed policy and no translation raises coverage: keep the
            # candidate for the input lane or an uncovered-block review, as for input-bound fails.
            from cmre import coverage_policy
            unbound = coverage_policy.accept_blocker(int(fn[3:], 16), 'c', report)
        if unbound:
            tested = {'c': _read(source), 'hint': self._inputs(fn)['hint']}
            if tested['c'] != text_bytes or _identity(tested) != self._transaction(job)['identity']:
                return 'candidate inputs changed during verification'
            job['_input_bound'] = coverage_policy.pass_coverage('c', report)
            return 'input-bound: ' + unbound
        if report.get('status') != 'pass':
            coverage = input_bound(report)
            if coverage is not None and job['kind'] == 'translate':
                tested = {'c': _read(source), 'hint': self._inputs(fn)['hint']}
                if tested['c'] != text_bytes or _identity(tested) != self._transaction(job)['identity']:
                    return 'candidate inputs changed during verification'
                job['_input_bound'] = coverage
                return 'input-bound: ' + report_detail(report)
            if must_not:
                # A gate fail is an unfinished attempt (96 of 162 safeguard parks on 22 Nov).
                return 'worker self-declared unfinished: ' + '; '.join(declared) + ' | ' + report_detail(report)
            return report_detail(report)
        try:
            detail = self._x87_operand_check(job, text_bytes, report)
        except Exception as exc:   # evidence creation or retention failed
            detail = f'BLOCKER: x87 operand safeguard failed closed: {exc}'
        if detail:
            job['_safeguard_blocker'] = True
            return detail
        target = self.root / 'recovery/c' / f'{fn}.c'
        data = self._transaction(job)
        if _read(target) != job['_snap']['c']:
            return 'canonical source changed since dispatch'
        if _identity({'c': text_bytes, 'hint': self._inputs(fn)['hint']}) != data['identity']:
            return 'candidate inputs changed during verification'
        detail = self._fix_evidence_error(job)
        if detail:
            job['_fix_evidence_invalid'] = detail
            return detail
        self._transaction(job, 'installing')
        _restore(target, text_bytes)
        self._transaction(job, 'installed')
        report = self.cmre.test(fn, None)
        if report.get('status') != 'pass':
            return 'canonical: ' + report_detail(report)
        path = self.run_dir / 'acceptance' / f"{job['n']:08d}-gate.json"
        _durable_json(path, report)
        self._transaction(job, canonical_gate=_acceptance_pin(path))
        return None

    def _collect(self):
        waiting = []
        for job, future in self.verifying:
            if not future.done():
                waiting.append((job, future))
                continue
            try:
                detail = future.result()
            except Exception as exc:
                detail = f'verification crashed: {exc}'
            if detail is None:
                self.accept_queue.append(job)
            elif job.get('_fix_evidence_invalid'):
                self._invalidate_fix(job, detail)
            else:
                self._fail(job, detail)
        self.verifying = waiting

    def _audit_result(self, job, timed_out):
        fn = job['fn']
        raw = None
        try:
            raw = _read(job['audit_path'])
            if raw is None:
                raise ValueError('no audit file')
            data = json.loads(raw)
            if not isinstance(data, dict):
                raise ValueError('audit verdict must be an object')
            verdict = data.get('verdict')
            findings = data.get('findings') or []
            boundaries = data.get('boundaries') or []
            if not isinstance(boundaries, list):
                raise ValueError('boundaries must be a list')
        except (OSError, ValueError):
            verdict, findings, boundaries = 'error', ['timeout' if timed_out else 'no audit file'], []
        if verdict not in ('ok', 'defect'):
            verdict = 'error'
        identity = _identity(job['_snap'])
        stale = identity != _identity(self._inputs(fn))
        findings_changed = job.get('_open_findings', []) != self.state['defects'].get(fn, [])
        stale = stale or findings_changed
        review = {
            'audit_path': job['audit_path'], 'bundle': job.get('bundle'),
            'bundle_sha256': job.get('_bundle_sha256'),
            'snapshot': str(self.run_dir / 'audit/snapshots' / str(job['n'])),
            'snapshot_metadata_sha256': job.get('_snapshot_metadata_sha256'),
            'verdict_sha256': _identity({'verdict': raw})['verdict']}
        invalid_artifacts = False
        try:
            _review_input_artifacts(self.run_dir, self.root, fn, identity, review)
            if verdict in ('ok', 'defect'):
                _bound_review(self.run_dir, self.root, fn, identity, review)
            if job.get('confirm'):
                _bound_audit_reviews(self.run_dir, self.root, fn, identity, job['_audit_state']['review'])
        except (OSError, ValueError, KeyError, TypeError) as exc:
            invalid_artifacts = True
            self._event('audit-evidence-invalid', fn=fn, n=job['n'], detail=str(exc)[:300])
        stale = stale or invalid_artifacts
        if job.get('confirm'):
            stale = stale or job.get('_audit_state') != self.state['audits'].get(fn, {})
        self.state.setdefault('audit_history', {}).setdefault(fn, []).append(
            {'n': job['n'], 'identity': identity, 'path': job['audit_path'],
             'outcome': 'stale' if stale else verdict})
        if stale:
            self._record(job, 'stale', json.dumps(findings))
            current_audit = self.state['audits'].get(fn, {})
            current_identity = _identity(self._inputs(fn))
            if (current_audit.get('verdict') in ('ok', 'defect')
                    and current_audit.get('identity') == current_identity
                    and current_audit.get('review', {}).get('audit_path') != job['audit_path']
                    and self.state['defects'].get(fn, []) == (
                        current_audit.get('findings', []) if current_audit['verdict'] == 'defect' else [])):
                try:
                    _bound_audit_reviews(self.run_dir, self.root, fn, current_identity, current_audit['review'])
                except (OSError, ValueError, KeyError, TypeError):
                    pass  # current evidence also needs fresh review below
                else:
                    return  # this old stale result cannot invalidate a newer bound verdict
            if invalid_artifacts or findings_changed or current_audit.get('identity') != current_identity:
                self._reset_audit(fn)
                if fn not in self.audit_queue:
                    self.audit_queue.append(fn)
            elif self._needs_audit(self.state['audits'].get(fn, {})) and fn not in self.audit_queue:
                self.audit_queue.append(fn)
            return
        audit = self.state['audits'].setdefault(fn, {'rounds': 0})
        audit['identity'] = identity
        if verdict in ('ok', 'defect'):
            audit.pop('fresh_review_required', None)
            audit.pop('unbound_findings', None)
            audit['review'] = review
        if job.get('confirm'):
            return self._confirm_result(job, audit, verdict, findings, boundaries)
        if verdict in ('ok', 'defect'):
            self._set_boundaries(fn, boundaries)   # a fresh first review replaces earlier ones
        audit.update(verdict=verdict, findings=findings, model=job['model'])
        audit['rounds'] += 1
        self._record(job, verdict, json.dumps(findings)[:600])
        if verdict == 'error':
            if audit['rounds'] < MAX_AUDIT_ROUNDS and not self.stopping():
                self.audit_queue.append(fn)
        elif verdict == 'ok':
            self.state['defects'].pop(fn, None)
        elif self.config.confirm_model:
            audit.update(verdict='unconfirmed', confirm_rounds=0)
            if not self.stopping():
                self.audit_queue.append(fn)
        else:
            self._defect(fn, findings)

    def _set_boundaries(self, fn, items):
        """Unproven-consumption items: explicit unknown boundaries, never open defects."""
        boundaries = self.state.setdefault('boundaries', {})
        if items:
            boundaries[fn] = items
        else:
            boundaries.pop(fn, None)

    def _confirm_result(self, job, audit, verdict, findings, boundaries=()):
        fn = job['fn']
        if verdict in ('ok', 'defect') and boundaries:
            known = self.state.setdefault('boundaries', {}).get(fn, [])
            self._set_boundaries(fn, known + [b for b in boundaries if b not in known])
        audit['confirm_rounds'] = audit.get('confirm_rounds', 0) + 1
        self._record(job, f'confirm-{verdict}', json.dumps(findings)[:600])
        if verdict == 'error':   # stays unconfirmed; retried once
            if audit['confirm_rounds'] < MAX_AUDIT_ROUNDS and not self.stopping():
                self.audit_queue.append(fn)
        elif verdict == 'ok':
            audit.update(verdict='ok', disputed=audit.get('findings', []), disputed_by=job['model'], findings=[])
            self.state['defects'].pop(fn, None)
        else:
            audit.update(verdict='defect', findings=findings, confirmed_by=job['model'])
            self._defect(fn, findings)

    def _defect(self, fn, findings):
        """A defect that stands: one fix attempt with the last ladder rung, then an open defect."""
        self.state['defects'][fn] = findings
        rounds = self.state['fix_rounds'].get(fn, 0)
        if rounds < MAX_FIX_ROUNDS and not self.stopping():
            self.state['fix_rounds'][fn] = rounds + 1
            fix = self._new_job('fix', fn, self._group_model(len(self.config.ladder) - 1), len(self.config.ladder) - 1,
                                bytes=self.state['accepted'][fn]['bytes'],
                                findings=json.loads(json.dumps(findings)),
                                _origin_review=json.loads(json.dumps(self.state['audits'].get(fn, {}).get('review'))))
            fix['_seed'] = _read(self.root / 'recovery/c' / f'{fn}.c')
            fix['_finding_identity'] = _identity(self._inputs(fn))
            self.pending.insert(0, fix)
        else:
            self._event('open-defect', fn=fn, findings=len(findings))

    def _reap(self):
        still = []
        for job, handle, started in self.running:
            code = handle.poll()
            now = self.clock()
            timed_out = code is None and now - started > self.config.attempt_for(job['model']) * 60
            # Devin writes its log at start-up and its export at exit, so its files show no progress
            # while it works: only the attempt limit applies (model eval 2026-12-06).
            activity = None if is_devin_model(job['model']) else getattr(handle, 'last_activity', lambda: None)()
            stalled = (code is None and not timed_out and activity is not None
                       and now - max(activity, started) > self.config.stall_for(job['model']) * 60)
            if code is None and not timed_out and not stalled:
                waiting = getattr(handle, 'pending_limit', lambda: None)()
                if waiting:
                    # 22 Nov: workers sat out a ~9 h free-tier 429 until their 30-minute limit.
                    handle.kill()
                    self._limited(job, *waiting)
                    continue
                still.append((job, handle, started))
                continue
            if timed_out or stalled:
                handle.kill()
            limit, infra = self._provider_errors(handle)
            if limit and infra:
                self._limited_with_infra(job, limit, infra)
                continue
            if limit:
                self._limited(job, *limit)
                continue
            if infra:
                self._infra(job, infra)
                continue
            if code == 0 and self._continue(job, handle, started, still):
                continue
            if stalled:
                job['_stalled'] = True
            job['_finish'] = getattr(handle, 'finish_reason', lambda: None)()
            if job['kind'] == 'audit':
                self._audit_result(job, timed_out)
            else:
                self._verify(job, timed_out)
        self.running = still

    def _continue(self, job, handle, started, still):
        """Continue a translator's session once when it exits without editing its starting source.

        22 Nov: 18 of 75 Terra translations ended inside 3 minutes with the machine draft untouched,
        each spending a ladder rung. Also when the worker reports fail with gate runs and time to
        spare: after 19:27 that day 75 of ~100 Terra failures stopped after 1-2 of 5 gate runs.
        The continued worker keeps the attempt's original deadline."""
        if job['kind'] not in ('translate', 'fix') or job.get('_nudged'):
            return False
        left = self.config.attempt_for(job['model']) * 60 - (self.clock() - started)
        if left < CONTINUE_MIN_SECONDS or self.stopping():
            return False
        proposal = _read(job['hint_source']) if job.get('_hint_dispatched') else None
        if (job.get('_hint_dispatched') and proposal != job['_snap']['hint']
                and not _same_json(proposal, job['_snap']['hint'])):
            return False   # a private input proposal is the worker's result
        resume = getattr(self.launcher, 'resume', None)
        if resume is None:
            return False
        seed = job.get('_seed_bytes')
        report = getattr(handle, 'worker_report', lambda: None)() or {}
        written = _read(job['source'])
        if (job['kind'] == 'translate' and not job.get('_seed_from_attempt') and seed is not None
                and written == seed):
            reason, message = 'unchanged', continue_message(self.root, job)
        elif ((report.get('result') or '').startswith('FARM-RESULT: pass') and written is not None
              and written != seed and self._pasted_listing(job, written)):
            reason, message = 'listing', LISTING_NUDGE
        elif (job['kind'] == 'translate' and (report.get('result') or '').startswith('FARM-RESULT: fail')
              and 'BLOCKER' not in report['result']   # a named blocker is the worker's result
              and report.get('gate_runs', GATE_RUN_BUDGET) < GATE_RUN_BUDGET
              and left >= EARLY_FAIL_MIN_SECONDS):
            reason = 'early-fail'
            message = early_fail_message(self.root, job, report['gate_runs'], left)
        else:
            return False
        job['_nudged'] = True
        try:
            again = resume(job, handle, message)
        except Exception as exc:   # a failed continuation falls back to the unchanged-source failure
            self._event('nudge-failed', fn=job['fn'], n=job['n'], error=str(exc)[:300])
            return False
        if again is None:
            self._event('nudge-failed', fn=job['fn'], n=job['n'], error='no session to continue')
            return False
        self._event('nudged', fn=job['fn'], n=job['n'], model=job['model'], reason=reason,
                    gate_runs=report.get('gate_runs'), minutes=round((self.clock() - started) / 60, 1))
        still.append((job, again, started))
        return True

    def _pasted_listing(self, job, raw):
        from cmre import publication
        return bool(publication.candidate_listing_findings(self.root, int(job['fn'][3:], 16), raw))

    def _x87_evidence_path(self, job, digest):
        """Deterministic, hash-bound receipt location for one job's operand mutants."""
        return self.run_dir / 'x87-mutants' / f"{job['n']:08d}-{digest[:12]}" / 'summary.json'

    def _x87_operand_check(self, job, raw, baseline):
        fn = job['fn']
        hints = self._inputs(fn)['hint']
        hints_sha = _identity({'hint': hints})['hint']
        path = self._x87_evidence_path(job, hashlib.sha256(raw).hexdigest())

        def check_inputs():
            if _read(job['source']) != raw:
                return 'candidate source changed during execution (source drift)'
            if self._inputs(fn)['hint'] != hints:
                return 'canonical hints changed during execution (hints drift)'
            return None

        process_gate = getattr(self.cmre, 'operand_gate', lambda *args: None)(
            fn, baseline.get('profile', 'semantic'))
        if process_gate is None:
            gate = lambda source: self.cmre.test(fn, str(source))
            workers = 1
        else:
            gate = process_gate
            workers = self.config.operand_workers
        return operand_evidence.generate(
            path, fn, job['n'], raw, baseline, hints_sha,
            gate=gate,
            check_inputs=check_inputs,
            report_event=lambda status: self._event(
                'x87-mutant-evidence', fn=fn, n=job['n'], path=str(path), status=status),
            workers=workers,
        )

    def _pre_accept_blocker(self, job, data):
        """Regenerate the expected bridge evidence and verify every retained byte."""
        fn = job['fn']
        raw = _read(self.root / 'recovery/c' / f'{fn}.c')
        if raw is None:
            return 'BLOCKER: acceptance blocked: canonical source is missing'
        text = raw.decode('utf-8', errors='replace')
        declared = candidate_disclaimer_problems(text)
        if declared:
            return 'BLOCKER: ' + '; '.join(declared)
        if _X87_BRIDGE.encode() not in raw:
            return None
        try:
            text = raw.decode('utf-8')
            sites = bridge_call_sites(text)
        except (ValueError, UnicodeDecodeError) as exc:
            return f'BLOCKER: x87 operand safeguard: {exc}'
        if not sites:
            return None
        digest = hashlib.sha256(raw).hexdigest()
        path = self._x87_evidence_path(job, digest)
        try:
            return operand_evidence.verify_receipt(
                path, raw, fn=fn, job_number=job['n'], hints_sha=data['identity'].get('hint'),
                current_execution=self.cmre.current_execution_identity,
            )
        except Exception as exc:   # malformed evidence must never crash acceptance
            return f'BLOCKER: x87 operand evidence is malformed or unreadable: {path}: {exc}'

    def _write_acceptance_request(self, job, data):
        fn, number = job['fn'], job['n']
        if '_dispatch_authority' not in job:
            raise ValueError('Historical pending job has no immutable dispatch authority; explicit redispatch required')
        proof_path = self._x87_evidence_path(job, data['identity']['c'])
        gate = data.get('canonical_gate')
        if gate is None:
            # A controller upgrade can resume an installed legacy transaction.
            # Recheck its exact canonical bytes before creating new gate evidence.
            report = self.cmre.test(fn)
            if report.get('status') != 'pass':
                raise ValueError('Retained transaction no longer passes the canonical gate')
            path = self.run_dir / 'acceptance' / f'{number:08d}-gate.json'
            _durable_json(path, report)
            gate = _acceptance_pin(path)
            self._transaction(job, canonical_gate=gate)
        if _identity(self._inputs(fn)) != data['identity']:
            raise ValueError('Canonical inputs changed while preparing farm acceptance')
        request = {'schema': acceptance_request.SCHEMA, 'fn': fn, 'job': number, 'kind': job['kind'],
                   'source_sha256': data['identity']['c'], 'hint_sha256': data['identity']['hint'],
                   'dispatch': job['_dispatch_authority'], 'canonical_gate': gate,
                   'operand_proof': _acceptance_pin(proof_path) if proof_path.is_file() else None}
        path = self.run_dir / 'acceptance' / f'{number:08d}-{acceptance_request.digest_json(request)[:16]}.json'
        if not path.exists():
            _durable_json(path, request)
        elif json.loads(path.read_bytes()) != request:
            raise ValueError('Retained farm acceptance request changed')
        return path

    def _register_dispatch(self, job):
        origin = None
        if job['kind'] == 'fix':
            origin = {'review': job['_origin_review'], 'findings': job['findings']}
        elif job['kind'] == 'adopt':
            origin = {'receipt': _acceptance_pin(job['review_receipt'], job['review_receipt_sha256']),
                      'findings': job['reviewed_findings']}
        job['_dispatch_authority'] = acceptance_request.register_dispatch(
            self.run_dir, self.root, job['fn'], job['n'], job['kind'], job['_snap'], origin=origin)

    def _accept(self):
        waiting, unreached = [], []
        started = self.clock()
        for index, job in enumerate(self.accept_queue):
            if index and self.clock() - started >= ACCEPT_TICK_SECONDS:
                unreached = self.accept_queue[index:]   # a long backlog must not starve control, dispatch and the dashboard
                break
            fn = job['fn']
            detail = self._fix_evidence_error(job)
            if detail:
                self._invalidate_fix(job, detail)
                continue
            hold = self.cmre.hold(fn)
            for _ in range(5):
                if not hold or hold.get('state') not in HARD_HOLDS:
                    break
                self.cmre.retry(fn, f"farm {self.config.owner}: gate pass under current harness; "
                                    f"async audit owns the held concern ({hold.get('reason', '')[:120]})")
                hold = self.cmre.hold(fn)
            # Holds/retries can take time: compare the exact tested bytes at the last
            # controller boundary before entering the serial acceptance adapter.
            data = self._transaction(job)
            detail = self._fix_evidence_error(job)
            if detail:
                self._invalidate_fix(job, detail)
                continue
            if ('reviewed_findings' in job
                    and job['reviewed_findings'] != self.state['defects'].get(fn, [])):
                self._fail(job, 'reviewed concerns changed before acceptance; fresh review required')
                continue
            if _identity(self._inputs(fn)) != data['identity']:
                self._fail(job, 'canonical identity changed before acceptance')
                continue
            try:
                blocker = self._pre_accept_blocker(job, data)
            except Exception as exc:   # malformed evidence must never certify acceptance
                blocker = f'BLOCKER: x87 operand safeguard failed closed: {exc}'
            if blocker:
                job['_safeguard_blocker'] = True
                self._fail(job, blocker)
                continue
            try:
                request = self._write_acceptance_request(job, data)
            except (OSError, ValueError, KeyError, TypeError) as exc:
                self._fail(job, f'Farm acceptance evidence unavailable: {exc}')
                continue
            self._transaction(job, 'accepting')
            self.observe(accepting=job, acceptance_queue=[*waiting, *self.accept_queue[index + 1:]])
            code, output = self.cmre.accept(fn, request=request)
            if code == 2:
                self._transaction(job, 'waiting-lease', acceptance_result={'code': code, 'output': output})
                waiting.append(job)   # another writer holds the lease; try next tick
                self.lease_waits.add(job['n'])
                continue
            if code == 3:
                self._fail(job, f'Farm acceptance refused before ledger write: {output[-600:]}')
                continue
            if code != 0:
                # An error return alone does not prove the ledger wasn't written.
                # Use the same authoritative evidence contract as restart.
                self._transaction(job, acceptance_result={'code': code, 'output': output})
                try:
                    evidence = self.cmre.acceptance_identity(fn)
                except (AttributeError, NotImplementedError) as exc:
                    self._event('acceptance-evidence-unavailable', fn=fn, detail=str(exc))
                    evidence = None
                if evidence == {'status': 'not-accepted'}:
                    self._fail(job, f'accept refused: {output[-600:]}')
                elif evidence == data['identity'] and _identity(self._inputs(fn)) == data['identity']:
                    self._transaction(job, 'accepted', acceptance_evidence=evidence)
                    self._accepted(job)
                else:
                    self._quarantine(job, 'accept error without authoritative outcome; manual/current cmre ledger review required')
                continue
            self._transaction(job, 'accepted', acceptance_result={'code': code, 'output': output})
            self._accepted(job)
        self.accept_queue = waiting + unreached
        self.lease_waits.intersection_update(job['n'] for job in self.accept_queue)

    def _accepted(self, job):
        fn = job['fn']
        self.state['parked'].pop(fn, None)
        if self.state['accepted'].get(fn, {}).get('transaction_n') != job['n']:
            self._record(job, 'pass', 'accepted')
            was_held = bool(job.get('hold')) or bool(self.state['accepted'].get(fn, {}).get('was_held'))
            self.state['accepted'][fn] = {'bytes': job['bytes'], 'model': job['model'], 'kind': job['kind'],
                                          'at': time.time(), 'was_held': was_held, 'hold': job.get('hold'),
                                          'identity': self._transaction(job)['identity'], 'transaction_n': job['n']}
            self._event('accepted', fn=fn, bytes=job['bytes'], model=job['model'], kind=job['kind'])
            self.state.get('input_needed', {}).pop(fn, None)
            self._reset_audit(fn)
            if job['kind'] == 'adopt':
                self.state['audits'][fn]['adopted'] = job.get('note', '')
                if job.get('reviewed_findings', []) == self.state['defects'].get(fn, []):
                    self.state['defects'].pop(fn, None)  # only concerns actually covered by this review
                    self.state['audits'][fn].pop('unbound_findings', None)
        self.seen.add(fn)
        if self.config.audit_workers and fn not in self.audit_queue:
            self.audit_queue.append(fn)
        # Save acceptance before marking the transaction completed. Recovery of a
        # persisted "accepted" phase can repeat bookkeeping but never acceptance.
        self.save()
        self._terminal(job, 'complete')
        self.save()

    def _has_unquarantined_requests(self):
        for path in (self.run_dir / 'requests').glob('*.json'):
            try:
                fn = json.loads(path.read_bytes())['fn']
            except (OSError, ValueError, KeyError, TypeError):
                return True  # incomplete external requests retain their existing wait behavior
            if fn not in self.state.get('quarantined', {}):
                return True
        return False

    def _requests(self):
        """Apply coordinator requests (`adopt`, `dismiss`) written into RUN/requests/."""
        for path in sorted((self.run_dir / 'requests').glob('*.json')):
            try:
                request = json.loads(path.read_text(encoding='utf-8'))
            except (OSError, ValueError):
                continue   # still being written; next tick
            fn = request.get('fn', '')
            if self._writer_busy(fn):
                continue
            if request.get('kind') == 'reaudit':
                # A fresh audit under the current rules; open concerns stay until it covers them.
                if fn in self.state['accepted'] and fn not in self.state.get('quarantined', {}):
                    self._reset_audit(fn)
                    if self.config.audit_workers and fn not in self.audit_queue:
                        self.audit_queue.append(fn)
                    self._event('reaudit', fn=fn, reason=request.get('reason', '')[:300])
                    self.save()
                path.unlink(missing_ok=True)
                continue
            if request.get('kind') == 'retry':
                if fn in self.state['parked'] and fn not in self.state.get('quarantined', {}):
                    reason = request.get('reason', '')[:300]
                    retained = self.state.get('input_needed', {}).get(fn)
                    rung = request.get('rung')
                    if rung is not None and not (type(rung) is int and 0 <= rung < len(self.config.ladder)):
                        self._event('retry-refused', fn=fn,
                                    reason=f'rung {rung!r} is outside the ladder (0..{len(self.config.ladder) - 1})')
                        path.unlink(missing_ok=True)
                        continue
                    if retained is None:
                        if rung is not None:
                            # Saved with the state so a restart before dispatch keeps the rung.
                            self.state.setdefault('retry_rungs', {})[fn] = {
                                'rung': rung, 'record': self.state['parked'][fn]}
                        self._unpark(fn, 'retry', reason=reason, **({} if rung is None else {'rung': rung}))
                    else:
                        retained['retry_requested'] = True
                        self.last_input_check = None
                        self._event('retry', fn=fn, reason=reason)
                    self.save()
                else:   # quarantined functions never get here: _writer_busy holds their requests
                    self._event('retry-refused', fn=fn, reason='not parked when the farm read the request')
                path.unlink(missing_ok=True)
                continue
            if request.get('kind') in ('adopt', 'dismiss'):
                try:
                    snapshot, digest, reviewed_findings = read_review_receipt(
                        request['review_receipt'], self.run_dir, self.root, fn)
                    if (digest != request['review_receipt_sha256']
                            or _identity(snapshot) != request['expected_identity']
                            or _identity(self._inputs(fn)) != request['expected_identity']
                            or reviewed_findings != self.state['defects'].get(fn, [])):
                        raise ValueError('reviewed inputs changed; fresh review required')
                    if request['kind'] == 'adopt':
                        if (not request.get('source_sha256')
                                or _identity({'c': _read(request['source'])})['c'] != request['source_sha256']):
                            raise ValueError('queued proposal missing or changed; explicit resubmission required')
                except (OSError, ValueError, KeyError, TypeError) as exc:
                    rejected = self.run_dir / 'requests/rejected'
                    rejected.mkdir(parents=True, exist_ok=True)
                    path.replace(rejected / path.name)
                    self._event('request-failed', fn=fn, kind=request['kind'],
                                detail=f'fresh review required: {exc}'[:300])
                    continue
            if request.get('kind') == 'dismiss':
                audit = self.state['audits'].setdefault(fn, {'rounds': 0})
                audit.update(verdict='ok', identity=_identity(self._inputs(fn)), dismissed=request.get('reason', ''),
                             dismissed_findings=audit.get('findings', []), findings=[])
                self.state['defects'].pop(fn, None)
                self._event('dismissed', fn=fn, reason=request.get('reason', '')[:300])
                self.save()
                path.unlink(missing_ok=True)
            elif request.get('kind') == 'adopt':
                job = self._new_job('adopt', fn, 'hand', bytes=self.state['accepted'].get(fn, {}).get('bytes', 0),
                                    note=request.get('note', ''), review_receipt=request['review_receipt'],
                                    review_receipt_sha256=digest, expected_identity=request['expected_identity'],
                                    reviewed_findings=reviewed_findings,
                                    expected_source_sha256=request['source_sha256'])
                job['source'] = request['source']
                job['_request'] = str(path)
                job['_snap'] = snapshot
                self._register_dispatch(job)
                self._event('adopt', fn=fn, source=request['source'])
                self._verify(job, False)

    def tick(self):
        self._control()
        self._reap()
        self._requests()
        self._collect()
        self._accept()
        self._requests()  # admit requests unblocked by acceptance before deciding the run drained
        self._retry_hint_auto_apply()
        self._input_arrivals()
        self._lift_lane()
        self._input_lane()
        self._defect_lane()
        self._dispatch()
        self.save()
        self.observe()
        self._dashboard()

    def _lift_lane(self):
        """Run one lift-lane pass at a time: stored captures -> expand -> apply -> cmre accept.

        Before 19 Nov these steps ran only when an expert session remembered them; 145 captured
        functions had never been expanded. New lifts enter the C frontier through a rescan."""
        out = self.run_dir / 'lift-lane' / 'last.json'
        if self.lift_proc is not None:
            code = self.lift_proc.poll()
            if code is None:
                return
            self.lift_proc, self.last_lift = None, self.clock()
            try:
                summary = json.loads(out.read_text(encoding='utf-8')) if code == 0 else None
            except (OSError, ValueError):
                summary = None
            if summary is None:
                self._event('lift-lane-done', code=code,
                            detail=f'pass exited {code} without a summary; see {self.run_dir / "lift-lane" / "lane.err"}')
                return
            self._event('lift-lane-done', code=code, processed=summary.get('processed', 0),
                        statuses=summary.get('statuses', {}), accepted=summary.get('accepted', []),
                        accepted_bytes=summary.get('accepted_bytes', 0),
                        accept_waiting=summary.get('accept_waiting', []))
            if summary.get('accepted'):
                self.frontier, self.last_scan = None, None
            return
        minutes = self.config.lift_lane_minutes or 0
        if minutes <= 0 or self.stopping():
            return
        if self.last_lift is not None and self.clock() - self.last_lift < minutes * 60:
            return
        out.parent.mkdir(parents=True, exist_ok=True)
        out.unlink(missing_ok=True)
        command = [sys.executable, str(Path(__file__).resolve().parent / 'cmre_lift_lane.py'), 'once',
                   '--jobs', '4', '--output', str(out)]
        self.lift_proc = (self.lift_launch or self._popen_lift)(command)
        self.last_lift = self.clock()
        self._event('lift-lane-start')

    def _input_lane(self):
        """Keep one input-lane process running beside the farm (ADR 0013).

        It is the farm's own supply source: model workers author entry inputs for unlifted
        functions and every pass becomes an accepted lift the C frontier picks up on its
        next rescan. On 21 Nov the farm sat supply-empty while only the coordinator did this.
        The lane reads RUN/STOP and RUN/control.json itself; the farm relaunches it if it exits."""
        if self.input_proc is not None:
            code = self.input_proc.poll()
            if code is None:
                if self.stopping():
                    self._stop_input_lane()   # the lane reads STOP files, not the farm deadline
                return
            self.input_proc = None
            self._event('input-lane-exit', code=code)
            if code == 0:   # a clean exit may follow new lifts; a refused start (lock held) does not
                self.frontier, self.last_scan = None, None
        workers = self.config.input_lane_workers or 0
        if workers <= 0 or self.stopping() or self.launcher is None or self.input_drain:
            return
        stop = self.run_dir / 'input-lane' / 'STOP'
        try:
            mine = stop.read_text(encoding='utf-8') == FARM_LANE_STOP
        except OSError:
            mine = None
        if mine is False:
            return   # someone paused the input lane by hand
        if mine:
            stop.unlink(missing_ok=True)   # the farm's own stop from an earlier deadline
        if self.last_input_launch is not None and self.clock() - self.last_input_launch < 300:
            return
        command = [sys.executable, str(Path(__file__).resolve().parent / 'cmre_input_lane.py'), 'run',
                   str(self.run_dir), '--workers', str(workers), '--ladder', ','.join(self.config.ladder),
                   '--attempt-minutes', str(self.config.attempt_minutes),
                   '--stall-minutes', str(self.config.stall_minutes),
                   '--model-attempt-minutes', format_model_minutes(self.config.model_attempt_minutes),
                   '--model-stall-minutes', format_model_minutes(self.config.model_stall_minutes)]
        (self.run_dir / 'input-lane').mkdir(parents=True, exist_ok=True)
        self.input_proc = (self.input_launch or self._popen_input)(command)
        self.last_input_launch = self.clock()
        self._event('input-lane-start', workers=workers)

    def _defect_lane(self):
        """Keep one defect-lane process running beside the farm while defect_lane_workers > 0.

        Before 22 Nov open defects waited for a coordinator to send cm-defect subagents one at a
        time (11 in 6 hours against 126 open). The lane's adopt/dismiss lines become the same
        checked requests, applied on a later tick. It reads RUN/STOP and RUN/control.json itself."""
        if self.defect_proc is not None:
            if self.defect_proc.poll() is None:
                if self.stopping():
                    self._stop_side_lane('defect-lane')
                return
            self._event('defect-lane-exit', code=self.defect_proc.poll())
            self.defect_proc = None
        workers = self.config.defect_lane_workers or 0
        self.state['defect_lane_workers'] = workers   # `status` reads it: start args leave no control key
        if workers <= 0 or self.stopping() or self.launcher is None or self.input_drain:
            return
        stop = self.run_dir / 'defect-lane' / 'STOP'
        try:
            mine = stop.read_text(encoding='utf-8') == FARM_LANE_STOP
        except OSError:
            mine = None
        if mine is False:
            return   # someone paused the defect lane by hand
        if mine:
            stop.unlink(missing_ok=True)
        if self.last_defect_launch is not None and self.clock() - self.last_defect_launch < 300:
            return
        command = [sys.executable, str(Path(__file__).resolve().parent / 'cmre_defect_lane.py'), 'run',
                   str(self.run_dir), '--workers', str(workers)]
        if self.config.defect_lane_model:
            command += ['--model', self.config.defect_lane_model]
        logs = self.run_dir / 'defect-lane'
        logs.mkdir(parents=True, exist_ok=True)
        self.defect_proc = (self.defect_launch or self._popen_side('defect-lane'))(command)
        self.last_defect_launch = self.clock()
        self._event('defect-lane-start', workers=workers)

    def _stop_side_lane(self, name):
        stop = self.run_dir / name / 'STOP'
        if not stop.exists():
            stop.parent.mkdir(parents=True, exist_ok=True)
            stop.write_text(FARM_LANE_STOP, encoding='utf-8')
            self._event(f'{name}-stop')

    def _popen_side(self, name):
        logs = self.run_dir / name

        def popen(command):
            return subprocess.Popen(command, cwd=self.root, stdin=subprocess.DEVNULL,
                                    stdout=(logs / 'lane.out').open('ab'), stderr=(logs / 'lane.err').open('ab'),
                                    creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0))
        return popen

    def _dashboard(self):
        """Keep the live dashboard served while the farm runs.

        On 22 Nov the farm ran for hours with 127.0.0.1:8042 down because only a person ever
        started the page. A server already on the port (another farm's, or one started by hand)
        is left alone; the farm never stops the page, so it outlives a farm restart."""
        port = self.config.dashboard_port or 0
        if port <= 0 or self.launcher is None:
            return
        if self.last_dashboard_check is not None and self.clock() - self.last_dashboard_check < DASHBOARD_CHECK_SECONDS:
            return
        self.last_dashboard_check = self.clock()
        try:
            if self.dashboard_proc is not None and self.dashboard_proc.poll() is None:
                return
            if (self.port_open or _port_open)(port):
                return
            command = [sys.executable, str(Path(__file__).resolve().parent / 'cmre_farm_dashboard.py'),
                       'serve', '--port', str(port)]
            default_runs = self.root / 'CM0102/Analysis/cmre/farm'
            if self.run_dir.resolve().parent != default_runs.resolve():
                command += ['--run', str(self.run_dir)]
            self.dashboard_proc = (self.dashboard_launch or self._popen_dashboard)(command)
        except Exception as exc:   # the page is telemetry: it must never stop recovery
            self._event('dashboard-failed', port=port, error=f'{type(exc).__name__}: {exc}'[:300])
            return
        self._event('dashboard-start', port=port)

    def _popen_dashboard(self, command):
        logs = self.root / 'CM0102/Analysis/cmre/farm/dashboard'
        logs.mkdir(parents=True, exist_ok=True)
        with (logs / 'serve.out').open('ab') as out, (logs / 'serve.err').open('ab') as err:
            return subprocess.Popen(command, cwd=self.root, stdin=subprocess.DEVNULL, stdout=out, stderr=err,
                                    creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0))

    def _stop_input_lane(self):
        stop = self.run_dir / 'input-lane' / 'STOP'
        if not stop.exists():
            stop.parent.mkdir(parents=True, exist_ok=True)
            stop.write_text(FARM_LANE_STOP, encoding='utf-8')
            self._event('input-lane-stop')

    def _popen_input(self, command):
        logs = self.run_dir / 'input-lane'
        return subprocess.Popen(command, cwd=self.root, stdin=subprocess.DEVNULL,
                                stdout=(logs / 'lane.out').open('ab'), stderr=(logs / 'lane.err').open('ab'),
                                creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0))

    def _popen_lift(self, command):
        logs = self.run_dir / 'lift-lane'
        return subprocess.Popen(command, cwd=self.root, stdin=subprocess.DEVNULL,
                                stdout=(logs / 'lane.out').open('ab'), stderr=(logs / 'lane.err').open('ab'),
                                creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0))

    def run(self, poll=10.0, verifier_slots=1):
        self.save()
        self._event('farm-start', pid=os.getpid(), workers=self.config.workers,
                    audit_workers=self.config.audit_workers, ladder=self.config.ladder,
                    continuous=self.config.continuous)
        self.monitor = {'poll_seconds': poll, 'verifier_slots': verifier_slots}
        self.observe()
        try:
            while True:
                self.tick()
                if self.drained():
                    break
                time.sleep(poll)
        finally:
            self.monitor = None
            self.cmre.release(self.config.owner, None)
            self.save()
            self._event('farm-exit', status=status_line(self.summary()))


# --- lanes board ---------------------------------------------------------------
# Every state the farm cannot leave by itself, with the lane that owns it and its next action.
# Before 19 Nov these were one "parked" count; nothing said who moved them, so they piled up.
LANES = {
    'lift': ('input lane + lift lane (automatic; farm runs scripts/cmre_input_lane.py and cmre_lift_lane.py)',
             'low-coverage: the input lane authors inputs (py -3.13 scripts/cmre_input_lane.py status RUN); '
             'captures (CAPTURE.md) add game-observed ones'),
    'review-needed': ('coordinator + a reviewer who wrote none of the C (ADR 0018)',
                      'coverage-policy packet fn_X --source RUN/src/<file>; bind --source; copy to recovery/c; '
                      'cmre accept fn_X --c'),
    'below-review-floor': ('none yet: inputs for an accepted lift (the input lane skips those)',
                           'C passes only under a structural lift bar below 0.4; inputs reaching 0.4 make it '
                           'reviewable, 0.6 acceptable'),
    'input-needed': ('input lane (farm re-gates by itself when hints change)',
                     'py -3.13 scripts/cmre_farm.py inputs RUN; add evidenced hints'),
    'budget-bound': ('Adam: shared budget hints for accepted lifts',
                     'C exhausts the 200k budget; re-gate with --budget 800000 and decide on a shared budget hint'),
    'gate-mismatch': ('expert hand translation (docs/agent/C.md)',
                      'cmre explain fn_X --c --case N on the retained RUN/src candidate, fix, accept'),
    'contract': ('expert hand translation (docs/agent/C.md)',
                 'fix the declared return width or build/preprocessing problem, then retry RUN fn_X'),
    'safeguard-blocker': ('triage (docs/agent/TRIAGE.md)', 'resolve the declared blocker; then retry RUN fn_X'),
    'hint-evidence': ('parent (refusals only)', 'the farm applies append-only proposals itself; review the refusal, then policy changes via scripts/cmre_hint_apply.py'),
    'harness-blocker': ('harness release (worktree and independent review)',
                        'Follow docs/agent/HARNESS.md for the blocker group holding most bytes'),
    'evidence-needed': ('triage (docs/agent/TRIAGE.md): largest blocker group first',
                        'establish the named ABI/layout/consumer evidence, then cmre work retry fn_X --changed'),
    'worker-failure': ('coordinator', 'retry RUN fn_X --reason "transient worker failure"'),
    'other': ('coordinator', 'read the parked detail in RUN/state.json'),
    'open-defect': ('defect lane (scripts/cmre_defect_lane.py; FARM.md "Defect lane")',
                    'set RUN --defect-lane-workers N, or fix or dismiss by hand with evidence'),
    'acceptance-quarantined': ('coordinator (manual ledger review)',
                               'py -3.13 -m cmre work show fn_X; reconcile the retained acceptance before retry'),
    'boundary': ('none: explicit unknown (unproven callee consumption)',
                 'becomes a defect only when a consumer is shown to read the bits'),
    'accepted-elsewhere': ('none: C was accepted outside the farm (hand accept or re-gate)',
                           'the parked row is stale; nothing to translate, review or accept'),
}
_FIRST = re.compile(r'first: (\{.*?\})(?: \||$)')


def parked_lane(fn, detail, state):
    detail = detail or ''
    if detail.startswith('input-bound') and '(ADR 0018' in detail:
        # Gate-clean below 0.6 under a structural lift's bar: reviewable only from the C floor up.
        from cmre import coverage_policy
        coverage = (state.get('input_needed', {}).get(fn) or {}).get('coverage')
        return 'review-needed' if coverage is not None and coverage >= coverage_policy.C_FLOOR else 'below-review-floor'
    if fn in state.get('input_needed', {}) or detail.startswith('input-bound'):
        return 'input-needed'
    if detail.startswith('BLOCKER') or detail.startswith('acceptance blocked'):
        return 'safeguard-blocker'
    if detail.startswith('private hint proposal'):
        proposal = state.get('hint_proposals', {}).get(fn) or {}
        if proposal.get('state', 'pending') == 'pending':
            return 'hint-evidence'
        # Terminal (applied/superseded): validation is moot. A transformed row already
        # classified as input-needed above; anything left needs an explicit retry.
        return 'other'
    if re.match(r'(timeout after|stalled:|worker |mechanical:)', detail):
        return 'worker-failure'
    first = _FIRST.search(detail)
    if first and '"kind": "budget-asymmetry"' in first.group(1) and '"recovered": "budget"' in first.group(1):
        return 'budget-bound'
    if re.search(r'fail: \d+ mismatches', detail):
        return 'gate-mismatch'
    if detail.startswith('fail |'):
        return 'contract'
    return 'other'


def _lift_function_rows(lift_state):
    functions = lift_state.get('functions') if isinstance(lift_state, dict) else None
    return {fn: row for fn, row in functions.items()
            if re.fullmatch(r'fn_[0-9a-f]{8}', fn) and isinstance(row, dict)} if isinstance(functions, dict) else {}


LIVE_WORK_STATES = ('harness-blocker', 'evidence-needed', 'translation-defect')


def accepted_c_functions(entries, root):
    """fn ids whose recovery is settled: a legacy entry, or a C tier whose recovery/c source
    still hashes to the accepted bytes (an edited source is drift, not an accept)."""
    out = set()
    for va, entry in entries.items():
        if getattr(entry, 'legacy', False):
            out.add(f'fn_{va:08x}')
            continue
        tier = (getattr(entry, 'record', None) or {}).get('c')
        if not isinstance(tier, dict) or not tier.get('source') or not tier.get('source_sha256'):
            continue
        try:
            current = hashlib.sha256((Path(root) / tier['source']).read_bytes()).hexdigest()
        except OSError:
            continue
        if current == tier['source_sha256']:
            out.add(f'fn_{va:08x}')
    return out


def lanes_board(state, size_of, lift_state=None, top=10, work_of=None, *, actionable=False, accepted_c=None):
    """work_of(fn) -> the function's `cmre work` record or None. A recorded harness or evidence
    blocker owns a parked gate failure: on 19 Nov 185 of 196 parked mismatches (260 KB) carried
    one, in 81 groups, so hand translation was the wrong lane for nearly all of them.

    accepted_c(fn) -> whether the ledger holds an accepted C tier. The farm's parked rows are
    its own history: a hand accept or a later re-gate leaves them behind, so such a row goes
    to `accepted-elsewhere` instead of a work lane (2026-12-05: 8 such rows were re-worked).
    A live work hold or an acceptance quarantine outranks the accepted tier: both are recorded
    after (or around) the accept and still need an owner."""
    board = {name: {'owner': owner, 'next': nxt, 'count': 0, 'bytes': 0, 'top': [], 'groups': {}}
             for name, (owner, nxt) in LANES.items() if actionable or name != 'acceptance-quarantined'}
    if actionable:
        board['lift']['next'] = 'For unheld work, ' + board['lift']['next']
        for name in ('input-needed', 'hint-evidence'):
            board[name]['next'] = 'Check current work holds first; ' + board[name]['next']

    def add(lane, fn, group=None, **extra):
        size = size_of(fn)
        board[lane]['count'] += 1
        board[lane]['bytes'] += size
        board[lane]['top'].append({'fn': fn, 'bytes': size, **extra})
        if group is not None:
            row = board[lane]['groups'].setdefault(group, [0, 0])
            row[0] += 1
            row[1] += size

    quarantined = state.get('quarantined', {}) if actionable else {}
    for fn, value in sorted(quarantined.items()):
        reason = value.get('reason', 'unresolved acceptance') if isinstance(value, dict) else value
        add('acceptance-quarantined', fn, first=str(reason)[:300])
    for fn, row in sorted(state.get('parked', {}).items()):
        if fn in quarantined:
            continue
        detail = row.get('detail') or ''
        first = _FIRST.search(detail)
        record = (work_of(fn) if work_of else None) or {}
        live = isinstance(record, dict) and record.get('state') in LIVE_WORK_STATES
        if (accepted_c is not None and not live and fn not in state.get('quarantined', {})
                and accepted_c(fn)):
            add('accepted-elsewhere', fn, first=first.group(1) if first else detail[:120])
            continue
        lane, group = parked_lane(fn, detail, state), None
        if (lane in ('gate-mismatch', 'contract') and isinstance(record, dict)
                and record.get('state') in ('harness-blocker', 'evidence-needed')):
            blocker = record.get('blocker')
            lane = record['state']
            group = blocker if isinstance(blocker, str) and blocker else '(unnamed)'
        add(lane, fn, group, first=first.group(1) if first else detail[:120])
    for fn in sorted(state.get('defects', {})):
        if fn not in quarantined:
            add('open-defect', fn)
    for fn in sorted(state.get('boundaries', {})):
        if fn not in quarantined:
            add('boundary', fn)
    for fn, row in sorted(_lift_function_rows(lift_state).items()):
        if row.get('status') != 'pass' and fn not in quarantined:
            add('lift', fn, first=f"{row.get('status')} coverage {row.get('coverage')}")
    for lane in board.values():
        lane['top'] = sorted(lane['top'], key=lambda r: (-r['bytes'], r['fn']))[:top]
    return board


def lanes_text(board):
    lines = []
    for name, lane in sorted(board.items(), key=lambda kv: -kv[1]['bytes']):
        if not lane['count']:
            continue
        lines.append(f"{name:<18} {lane['count']:>4} fn {lane['bytes']:>8} B  owner: {lane['owner']}")
        lines.append(f"{'':<18} next: {lane['next']}")
        groups = sorted(lane.get('groups', {}).items(), key=lambda kv: -kv[1][1])
        if groups:
            lines.append(f"{'':<18} {len(groups)} groups; largest: " + ', '.join(
                f'{name} {n} fn/{size} B' for name, (n, size) in groups[:6]))
        for row in lane['top'][:5]:
            lines.append(f"{'':<20}{row['fn']} {row['bytes']:>6} B  {str(row.get('first', ''))[:90]}")
            if hold := row.get('hold'):
                lines.append(f"{'':<22}held: {hold['blocker'] or hold['state']}; {row['work_command']}")
                if hold['retry_when']:
                    lines.append(f"{'':<22}Retry when: {hold['retry_when']}")
            for kind, path in row.get('evidence', {}).items():
                lines.append(f"{'':<22}{kind}: {path}")
    return '\n'.join(lines)


def _saved_lift_report(fn, identity):
    from cmre import difftest, env, recover

    va = int(fn[3:], 16)
    directory = env.RUNS / fn
    if not directory.is_dir():
        return None
    try:
        opts = difftest.Options.for_function(va)
        request = recover._key(identity, va, opts.__dict__, recover.LIFTED_PROFILE)
        key = json.loads((directory / f'request-{request}.json').read_bytes())['key']
        if not re.fullmatch(r'[a-f0-9]{16}', key):
            return None
        path = directory / key / 'report.json'
        report = json.loads(path.read_bytes())
        if (report.get('key'), report.get('tier'), report.get('va'), report.get('execution_identity')) == (
                key, 'lifted', f'{va:#010x}', identity):
            return path, report
    except (OSError, ValueError, KeyError, TypeError, AttributeError):
        pass
    return None


def _lift_branch(fn, coverage, saved):
    from cmre import lift

    path, report = saved
    try:
        diff = report['difftest']
        if report['status'] != 'low-coverage' or diff['coverage'] != coverage:
            return None
        target = int(diff['uncovered'][0], 16)
    except (ValueError, IndexError, KeyError, TypeError):
        return None
    decoded = lift.discover(int(fn[3:], 16))
    if decoded.problems or target not in decoded.insns:
        return None
    incoming = []
    for pc, op in sorted(decoded.insns.items()):
        if op.target == target or (pc + op.size == target and op.kind in ('plain', 'call', 'jcc')):
            incoming.append({'at': f'{pc:#010x}', 'instruction': f'{op.mnemonic} {op.op_str}'.strip()})
    inspect = incoming[0]['at'] if incoming else f'{target:#010x}'
    return {'fn': fn, 'coverage': coverage, 'uncovered': f'{target:#010x}', 'incoming': incoming[:5],
            'evidence': str(path), 'command': f'py -3.13 -m cmre disasm {inspect} --count 12'}


def _actionable_hold(fn, record, hard_holds):
    if not isinstance(record, dict):
        hold = {'state': 'unknown', 'blocker': 'invalid work record', 'retry_when': ''}
        invalid = True
    elif record.get('state') in hard_holds:
        fields = {key: record.get(key, '') for key in ('state', 'blocker', 'retry_when')}
        invalid = any(not isinstance(value, str) for value in fields.values())
        hold = {key: value[:240] if isinstance(value, str) else '' for key, value in fields.items()}
    else:
        return {}
    return {'hold': hold, 'work_command': f'py -3.13 -m cmre work show {fn}' + (' --json' if invalid else '')}


def actionable_lanes(run_dir, board, functions, lift_state, records, state):
    from cmre import capture, env, ledger, recover, work
    from cmre.guard import PUBLICATION_VISIBILITIES
    from scripts.cmre_lift_lane import MAX_ERRORS
    from scripts.cmre_session import receipt_status

    recovered = ledger.recovered()
    blocked = ledger.blocked()
    identity = recover.execution_identity()
    lift_rows = _lift_function_rows(lift_state)
    capped = {fn: {'count': result['errors'], 'detail': str(result.get('error') or '')[:240]}
              for fn, result in lift_rows.items()
              if int(fn[3:], 16) not in recovered and type(result.get('errors')) is int
              and result['errors'] >= MAX_ERRORS}
    fixture_lifts = []
    low = {}
    automatic_reports = {}
    quarantined = state.get('quarantined', {})

    hints_by_va = {}
    for path in env.HINTS_DIR.glob('fn_*.json'):
        fn = path.stem
        if re.fullmatch(r'fn_[0-9a-f]{8}', fn):
            va = int(fn[3:], 16)
            if va in functions and va not in recovered and va not in blocked and fn not in quarantined:
                hints_by_va[va] = path
    for va, path in sorted(hints_by_va.items(), key=lambda item: (-functions[item[0]].body_bytes, item[0])):
        fn = path.stem
        try:
            hints = json.loads(path.read_text(encoding='utf-8'))
        except (OSError, ValueError):
            continue
        fixtures = hints.get('fixtures') if isinstance(hints, dict) else None
        if not isinstance(fixtures, list) or not fixtures:
            continue
        if saved := _saved_lift_report(fn, identity):
            if fn in lift_rows:
                automatic_reports[fn] = saved
            else:
                _, report = saved
                diff = report.get('difftest')
                coverage = diff.get('coverage') if isinstance(diff, dict) else None
                if report.get('status') == 'low-coverage' and type(coverage) in (float, int) and 0 <= coverage < 1:
                    low[fn] = (coverage, saved)
            continue
        if len(fixture_lifts) >= 5:
            continue
        record = records.get(fn)
        fixture_lifts.append({'fn': fn, 'bytes': functions[va].body_bytes, 'fixture_count': len(fixtures),
                              'stored_captures': len(capture.names_for(va)), 'evidence': str(path),
                              'work_state': record.get('state') if isinstance(record, dict) else None,
                              'command': f'py -3.13 -m cmre test {fn} --json'})
    for fn, row in lift_rows.items():
        if fn in quarantined or int(fn[3:], 16) in recovered:
            continue
        coverage = row.get('coverage')
        if row.get('status') == 'low-coverage' and type(coverage) in (float, int) and 0 <= coverage < 1:
            low[fn] = (coverage, automatic_reports.get(fn))
    branches = []
    for fn, (coverage, saved) in sorted(low.items(), key=lambda pair: (-pair[1][0], pair[0])):
        if saved := saved or _saved_lift_report(fn, identity):
            if row := _lift_branch(fn, coverage, saved):
                branches.append(row)
        if len(branches) == 5:
            break
    for row in [*fixture_lifts, *branches]:
        fn = row['fn']
        if routed := _actionable_hold(fn, records.get(fn, {}), work.HARD_HOLDS):
            row.update(hold=routed['hold'], command=routed['work_command'])
        if fn in capped:
            row['tool_error'] = capped[fn]
            if 'hold' not in row:
                row['command'] = 'py -3.13 scripts/cmre_lift_lane.py status'
    evidence_fields = (('input_needed', 'source'), ('hint_proposals', 'receipt'))
    for name, lane in board.items():
        for item in lane['top']:
            fn = item['fn']
            if name in ('input-needed', 'hint-evidence'):
                item.update(_actionable_hold(fn, records.get(fn, {}), work.HARD_HOLDS))
            paths = {name: state.get(name, {}).get(fn, {}).get(field) for name, field in evidence_fields}
            review = state.get('audits', {}).get(fn, {}).get('review') or {}
            paths['audit'] = review.get('audit_path')
            quarantine = state.get('quarantined', {}).get(fn)
            if quarantine is not None:
                journal = quarantine.get('journal') if isinstance(quarantine, dict) else None
                paths['acceptance_record'] = journal or str(run_dir / 'state.json')
            item['evidence'] = {key: path for key, path in paths.items() if isinstance(path, str)}
    check = next(iter(sorted((env.ANALYSIS / 'cmre/sessions').glob('*-check/receipt.json'), reverse=True)), None)
    try:
        session = receipt_status(check) if check else None
    except (OSError, ValueError):
        session = None
    if session and session['exit_code'] not in (0, None):
        session['next'] = f'py -3.13 scripts/cmre_session.py status "{session["receipt"]}"'
        for step in session['steps']:
            if step['exit_code'] in (0, None):
                continue
            step['failures'] = []
            if not step.get('log'):
                continue
            try:
                with Path(step['log']).open(encoding='utf-8', errors='replace') as log:
                    for line in log:
                        if line.startswith(('FAILED ', 'ERROR ', 'BAD ')):
                            step['failures'].append(line.rstrip()[:240])
                            if len(step['failures']) == 3:
                                break
            except OSError:
                pass
    head = subprocess.run(['git', 'rev-parse', '--verify', 'HEAD'], cwd=ROOT, capture_output=True, text=True)
    commit = head.stdout.strip()
    publication = env.ANALYSIS / 'cmre/publication' / f'{commit}.json'
    try:
        receipt = json.loads(publication.read_bytes()) if re.fullmatch(r'[0-9a-f]{40}', commit) else None
    except (OSError, ValueError):
        receipt = None
    publication_status = None
    if isinstance(receipt, dict) and receipt.get('commit') == commit:
        findings = [f for f in receipt.get('findings', []) if isinstance(f, dict)]
        identity_finding = next((f for f in findings if f.get('kind') == 'accepted-mismatch'), None)
        content_finding = next((f for f in findings if f.get('kind') != 'accepted-mismatch'), None)
        destination_issues = []
        remote = receipt.get('remote')
        if receipt.get('result') == 'fail' and isinstance(remote, dict):
            if not remote.get('url'):
                destination_issues.append('push destination has no resolved URL')
            if remote.get('visibility') not in PUBLICATION_VISIBILITIES:
                destination_issues.append('push destination visibility is unknown')
        publication_status = {
            'receipt': str(publication), 'result': receipt.get('result'),
            'first_source_mismatch': identity_finding, 'first_other_finding': content_finding,
            'destination_issues': destination_issues,
            'next': 'Read docs/agent/PUBLICATION.md; resolve the scan failure and rerun before any push.'
            if receipt.get('result') == 'fail' else None,
        }
    summary = {}
    for name, lane in board.items():
        if lane['count']:
            groups = sorted(lane['groups'].items(), key=lambda item: (-item[1][1], item[0]))
            summary[name] = {**lane, 'group_count': len(groups),
                             'groups': [{'name': group, 'count': n, 'bytes': size}
                                        for group, (n, size) in groups[:6]]}
    return {'farm_state': str(run_dir / 'state.json'), 'last_session_check': str(check) if check else None,
             'session': session,
             'lift_state': str(ROOT / 'CM0102/Analysis/cmre/lift-lane/state.json'),
             'fixture_lifts': fixture_lifts, 'lift_branches': branches,
             'lift_tool_hold_count': len(capped),
             'lift_tool_holds': [{'fn': fn, **capped[fn]} for fn in sorted(capped)[:5]],
             'publication': publication_status,
            'lanes': summary}


def running_from_events(path):
    """Dispatches with no terminal event yet: fn:kind:model."""
    live = {}
    try:
        lines = Path(path).read_text(encoding='utf-8').splitlines()
    except OSError:
        return []
    for line in lines:
        event = json.loads(line)
        if event['event'] == 'dispatch':
            live[event['n']] = f"{event['fn']}:{event['kind']}:{event['model']}"
        elif event['event'] in ('result', 'model-unavailable', 'model-limited', 'interrupted') and 'n' in event:
            live.pop(event['n'], None)
        elif event['event'] == 'farm-exit':
            live.clear()
    return list(live.values())


def _read_events(path, offset):
    """Complete JSON lines appended after `offset`: (events, new offset)."""
    try:
        with Path(path).open('rb') as handle:
            handle.seek(offset)
            data = handle.read()
    except OSError:
        return [], offset
    end = data.rfind(b'\n') + 1
    found = []
    for line in data[:end].splitlines():
        try:
            found.append(json.loads(line))
        except ValueError:
            continue
    return found, offset + end


def wait_for(run_dir, minutes, poll=15, clock=time.monotonic, sleep=time.sleep):
    """Block until a notable farm event, a dead farm, or the timeout: (reason, events).

    The OpenCode coordinator runs this as a background shell command and is resumed when
    it returns, so it spends no tokens while the farm works."""
    run_dir = Path(run_dir)
    events_path, state_path = run_dir / 'events.jsonl', run_dir / 'state.json'
    offset = events_path.stat().st_size if events_path.exists() else 0
    deadline = clock() + minutes * 60
    while True:
        found, offset = _read_events(events_path, offset)
        notable = [e for e in found if e.get('event') in NOTABLE_EVENTS]
        if notable:
            return 'event', notable
        try:
            stale = time.time() - state_path.stat().st_mtime > STALE_SECONDS
        except OSError:
            stale = True
        if stale:
            return 'farm not running', []
        if clock() >= deadline:
            return 'timeout', []
        sleep(poll)


def _agent_file(description, mode, model, rules, body, steps=None):
    lines = ['---', f'description: {description}', f'mode: {mode}', f'model: {model}']
    if steps:
        lines.append(f'steps: {steps}')
    lines.append('permissions:')
    lines += [f'  - {{ action: "{a}", resource: "{r}", effect: {e} }}' for a, r, e in rules]
    return '\n'.join(lines + ['---', body.strip(), ''])


def coordinator_agent():
    rules = [('*', '*', 'ask'), ('read', '*', 'allow'), ('grep', '*', 'allow'), ('glob', '*', 'allow'),
             ('todowrite', '*', 'allow'), ('question', '*', 'allow'), ('skill', '*', 'allow'),
             ('edit', 'docs/NEXT-SESSION-PROMPT.md', 'allow')]
    shell = [f'{PY} scripts/cmre_farm.py *', f'{PY} scripts/cmre_session.py *',
             'rg *', 'git status*', 'git diff*', 'git log*']
    for command in ('status', 'pipeline survey', 'work show', 'family', 'show', 'job status'):
        shell.extend((f'{PY} -m cmre {command}', f'{PY} -m cmre {command} *'))
    rules += [('shell', command, 'allow') for command in shell]
    rules += [('subagent', 'cm-defect', 'allow')]
    body = """
You coordinate CM0102 decompilation from OpenCode. Read AGENTS.md, then follow
docs/agent/FARM.md sections "Session rules" and "OpenCode coordinator" exactly. The
Python farm does all per-function dispatch, testing and acceptance; you start it once,
wait on it, act on its events, and send each open defect to one cm-defect subagent.

The farm stays up for the whole session: it idles and rescans when supply is empty and
a supervisor restarts it if it dies. Stop it only at the end. Change workers, size
bounds or models with `cmre_farm.py set RUN ...`, never with a restart. When status
shows SUPPLY EMPTY or idle slots, report the first supply-lane item to Adam in that
turn and keep waiting on the same run.

Your information comes from the output of `cmre_farm.py` status, wait and defects,
and from subagent result lines. Those outputs are complete: act on them directly and
keep each event to one short line, so your context stays small for a 10-hour session.
For defect evidence, use `py -3.13 scripts/cmre_farm.py review RUN fn_X`;
its identity-bound paths replace stable-name audit/bundle guesses. Quarantined
acceptance requires manual/current cmre ledger review, not another adoption.
The defect worker explicitly claims its actual reviewed inputs with
`review RUN fn_X --claim NAME`. Pass its immutable review_receipt on every
adopt/dismiss as --review-receipt PATH. Never mint a new claim to rebase an older
hand fix. A hint-evidence-needed event means the automatic application was refused: the parent
validates and applies it while the farm runs; workers have no canonical hint-write
permission.
Direct cmre auto-grants are read-only status/survey/work-show/family/show/job-status
commands. Acceptance, retraction, work retry/block and source mutations are not
automatically allowed; do not bypass the farm's checked protocol.
Quarantine is function-local: unrelated offline requests still drain. An action
for the blocked target returns bounded JSON/exit 2, not a global queue abort.
fix-evidence-needed means the originating review or immutable fix inputs lost
their binding: preserve the concern and let fresh review reestablish evidence.
"""
    return _agent_file('CM0102 coordinator: runs the recovery farm and its defect lane (docs/agent/FARM.md)',
                       'primary', COORDINATOR_MODEL, rules, body)


DEFECT_AGENT_BODY = """
You resolve one open CM0102 audit defect. The coordinator gives you RUN (a farm run
directory) and fn_X. Follow docs/agent/FARM.md section "Defect subagent" exactly and
finish with its one result line.
The farm's x87 operand safeguard (ADR 0010) perturbs each cm_x87_CIpow call's base and
exponent and needs the gate to notice. It refuses a cm_x87_CIpow inside a #define or
anywhere that is not a plain two-operand call. Write each cm_x87_CIpow call at its
call sites: expand a macro like `#define cm_fn_X(a, b) cm_x87_CIpow(a, b)` there, even
when the accepted source has it.
First run `py -3.13 scripts/cmre_farm.py review RUN fn_X --claim NAME` with a
new unique claim name. Read the returned immutable source/hints paths and keep
review_receipt. For status "bound", also read the returned review/first_review
listing/verdict paths.
Expected claim failures return bounded JSON and exit 2. For "conflict", preserve
the existing claim and return UNRESOLVED; never mint a new claim to rebase an old
fix. For "fresh-review-required" without a review_receipt, obtain/correct the
inputs before review; a successful legacy fresh-review claim does have a receipt.
For "fresh-review-required", old paths are unbound evidence: perform a fresh
listing review of current source/hints before deciding. For
"acceptance-quarantined", return UNRESOLVED pending manual/current cmre ledger
review. Repeat the lookup before any ADOPT/DISMISS result; if identity changed
or previously bound evidence became unbound, return UNRESOLVED rather than reuse
stale findings. A legacy/fresh-review branch requires a complete fresh review
and unchanged identity/open_findings. Explicitly verify every open_findings item
in the claim before deciding. For a confirmed defect, use
`py -3.13 scripts/cmre_farm.py prepare-hand RUN fn_X --review-receipt PATH --claim-scoped`
to materialize the immutable claim source without overwriting existing work.
Return ADOPT <source> <review_receipt> <note> or
DISMISS <review_receipt> <reason>; never replace the receipt with a new current
claim to make an old fix admissible. Never guess stable audit/bundle paths.
"""


def defect_agent():
    rules = [('*', '*', 'deny'), ('read', '*', 'allow'), ('grep', '*', 'allow'), ('glob', '*', 'allow'),
             ('edit', 'CM0102/Analysis/cmre/farm/*/hand/*.c', 'allow'),
             ('write', 'CM0102/Analysis/cmre/farm/*/hand/*.c', 'allow')]
    shell = [f'{PY} scripts/cmre_farm.py test *', f'{PY} scripts/cmre_farm.py review *',
             f'{PY} scripts/cmre_farm.py prepare-hand *']
    shell += [f'{PY} -m cmre {command} *' for command in WORKER_COMMANDS if command not in ('test', 'explain')]
    shell += list(READ_ONLY_SHELL)
    rules += [('shell', command, 'allow') for command in shell]
    body = DEFECT_AGENT_BODY
    body += '\n' + '\n'.join(AUDIT_AUTHORITY)
    return _agent_file('CM0102 defect fixer: checks one open audit defect against the listing, then fixes or dismisses it',
                       'subagent', DEFECT_AGENT_MODEL, rules, body, steps=40)


def install_agents(root=ROOT):
    """Write the OpenCode coordinator and defect agents into the local .opencode/agents/."""
    directory = Path(root) / '.opencode/agents'
    directory.mkdir(parents=True, exist_ok=True)
    paths = []
    for name, text in (('cm-coordinator.md', coordinator_agent()), ('cm-defect.md', defect_agent())):
        path = directory / name
        path.write_text(text, encoding='utf-8')
        paths.append(path)
    return paths


def _review_artifact(run_dir, root, value):
    path = Path(value)
    path = (path if path.is_absolute() else Path(root) / path).resolve()
    if not path.is_relative_to(Path(run_dir).resolve()):
        raise ValueError('review artifact escapes run directory')
    return path


def _review_input_artifacts(run_dir, root, fn, identity, review):
    """Shared admission/lookup checks for the exact retained dispatch inputs."""
    if identity.get('c') is None:
        raise ValueError('review has no target C source')
    snapshot = _review_artifact(run_dir, root, review['snapshot'])
    raw = (snapshot / 'identity.json').read_bytes()
    if hashlib.sha256(raw).hexdigest() != review.get('snapshot_metadata_sha256'):
        raise ValueError('dispatch snapshot metadata changed or has no dispatch binding')
    metadata = json.loads(raw)
    if metadata['identity'] != identity or metadata['fn'] != fn:
        raise ValueError('review snapshot identity mismatch')
    if (metadata.get('bundle') != review.get('bundle')
            or metadata.get('bundle_sha256') != review.get('bundle_sha256')):
        raise ValueError('bundle identity was not bound at dispatch')
    if _identity({'c': _read(snapshot / 'source.c'), 'hint': _read(snapshot / 'hints.json')}) != identity:
        raise ValueError('review snapshot bytes changed')
    paths = {'source_snapshot': str(snapshot / 'source.c'),
             'hints_snapshot': str(snapshot / 'hints.json'), 'bundle': None}
    if 'audit_path' in review:
        paths['audit_path'] = str(_review_artifact(run_dir, root, review['audit_path']))
    if review.get('bundle'):
        bundle = _review_artifact(run_dir, root, review['bundle'])
        if _identity({'bundle': _read(bundle)})['bundle'] != review['bundle_sha256']:
            raise ValueError('review bundle changed')
        paths['bundle'] = str(bundle)
    return paths, metadata


def _bound_review(run_dir, root, fn, identity, review):
    paths, metadata = _review_input_artifacts(run_dir, root, fn, identity, review)
    raw = _read(paths['audit_path'])
    if raw is None or hashlib.sha256(raw).hexdigest() != review['verdict_sha256']:
        raise ValueError('review verdict missing or changed')
    return paths, metadata


def _bound_audit_reviews(run_dir, root, fn, identity, review):
    paths, metadata = _bound_review(run_dir, root, fn, identity, review)
    first = None
    if metadata.get('confirm'):
        first, _ = _bound_review(run_dir, root, fn, identity, metadata['audit_state']['review'])
    return paths, metadata, first


def review_paths(run_dir, root, fn):
    """Read-only, fail-closed locator for current accepted-source-bound evidence."""
    if not re.fullmatch(r'fn_[0-9a-fA-F]{8}', fn):
        raise ValueError('expected fn_XXXXXXXX')
    run_dir, root = Path(run_dir).resolve(), Path(root).resolve()
    state_bytes = (run_dir / 'state.json').read_bytes()
    state = json.loads(state_bytes)
    source = root / 'recovery/c' / f'{fn}.c'
    hints = root / 'recovery/hints' / f'{fn}.json'
    current = lambda: _identity({'c': _read(source), 'hint': _read(hints)})
    identity = current()
    result = {'fn': fn, 'identity': identity, 'source': str(source), 'hints': str(hints),
              'open_findings': state.get('defects', {}).get(fn, []),
              'status': 'fresh-review-required',
              'instruction': 'Perform a fresh listing review of current source/hints; old verdicts are unbound.',
              'unbound_legacy_evidence': [
                  str(path) for path in (run_dir / f'audit/{fn}.json',
                                         run_dir / f'audit/{fn}.confirm.json',
                                         run_dir / f'bundle/{fn}.md') if path.exists()]}
    if fn in state.get('quarantined', {}):
        result.update(status='acceptance-quarantined',
                      instruction='Preserve inputs; manual/current cmre ledger review is required.')
        return result

    audit = state.get('audits', {}).get(fn, {})
    if (state.get('accepted', {}).get(fn, {}).get('identity') != identity
            or audit.get('identity') != identity or not audit.get('review')
            or audit.get('verdict') not in ('ok', 'defect', 'unconfirmed')):
        return result
    try:
        paths, metadata, first = _bound_audit_reviews(run_dir, root, fn, identity, audit['review'])
    except (OSError, ValueError, KeyError, TypeError) as exc:
        result['reason'] = str(exc)
        return result
    if current() != identity or (run_dir / 'state.json').read_bytes() != state_bytes:
        result['reason'] = 'inputs or state changed during lookup; repeat the fresh review'
        return result
    result.update(status='bound', instruction='Use the returned immutable review paths; repeat lookup before acting.',
                  verdict=audit.get('verdict'), review=paths)
    if first is not None:
        result['first_review'] = first
    return result


def claim_review(run_dir, root, fn, name):
    """Explicitly freeze reviewed inputs; a named claim is never a mutable latest alias."""
    if not re.fullmatch(r'[A-Za-z0-9_-]{1,80}', name):
        raise ValueError('review claim name must be 1-80 letters, digits, underscores or hyphens')
    run_dir, root = Path(run_dir).resolve(), Path(root).resolve()
    view = review_paths(run_dir, root, fn)
    if view['status'] == 'acceptance-quarantined':
        return view
    snapshot = {'c': _read(view['source']), 'hint': _read(view['hints'])}
    if snapshot['c'] is None:
        raise ValueError('canonical C source is missing; obtain actual source before claiming a fresh review')
    if _identity(snapshot) != view['identity']:
        raise ValueError('inputs changed during review claim; repeat lookup')
    directory = run_dir / 'reviews' / name
    directory.mkdir(parents=True, exist_ok=False)
    for key, filename in (('c', 'source.c'), ('hint', 'hints.json')):
        if snapshot[key] is not None:
            with (directory / filename).open('xb') as stream:
                stream.write(snapshot[key])
                stream.flush()
                os.fsync(stream.fileno())
    receipt = directory / 'receipt.json'
    authority = None
    if view['status'] == 'bound':
        audit = json.loads((run_dir / 'state.json').read_bytes())['audits'][fn]
        if audit['identity'] != view['identity'] or audit['verdict'] != view['verdict']:
            raise ValueError('Audit changed while claiming review inputs')
        authority = audit['review']
    _durable_json(receipt, {'schema': 'cmre-farm-review/2', 'fn': fn,
                            'identity': view['identity'], 'review': view,
                            'verdict': view.get('verdict', 'input-claim'), 'audit_origin': authority})
    view.update(review_receipt=str(receipt), source=str(directory / 'source.c'),
                hints=str(directory / 'hints.json'))
    return view


def read_review_receipt(path, run_dir, root, fn):
    path = Path(path)
    path = (path if path.is_absolute() else Path(root) / path).resolve()
    if not path.is_relative_to(Path(run_dir).resolve() / 'reviews') or path.name != 'receipt.json':
        raise ValueError('expected an explicitly claimed RUN/reviews/NAME/receipt.json')
    raw = path.read_bytes()
    receipt = json.loads(raw)
    if (not isinstance(receipt, dict) or receipt.get('schema') != 'cmre-farm-review/2'
            or receipt.get('fn') != fn):
        raise ValueError('review receipt schema/function mismatch')
    snapshot = {'c': _read(path.parent / 'source.c'), 'hint': _read(path.parent / 'hints.json')}
    if snapshot['c'] is None or receipt.get('identity', {}).get('c') is None:
        raise ValueError('review receipt has no C source; fresh review of actual source is required')
    if _identity(snapshot) != receipt['identity']:
        raise ValueError('review snapshot changed; fresh review required')
    digest = hashlib.sha256(raw).hexdigest()
    findings = receipt.get('review', {}).get('open_findings', [])
    acceptance_request.check_origin(Path(run_dir).resolve(), Path(root).resolve(), fn,
                                    receipt['identity'], 'adopt',
                                    {'receipt': {'path': str(path), 'sha256': digest},
                                     'findings': findings})
    return snapshot, digest, findings


def review_request_data(receipt, run_dir, root, fn):
    if not receipt:
        raise ValueError('use review RUN fn_X --claim NAME, then --review-receipt PATH')
    snapshot, digest, _ = read_review_receipt(receipt, run_dir, root, fn)
    return {'review_receipt': str((Path(root) / receipt).resolve()),
            'review_receipt_sha256': digest, 'expected_identity': _identity(snapshot)}


def _quarantine_status(state, fn):
    if fn not in state.get('quarantined', {}):
        return None
    info = state['quarantined'][fn]
    reason = info.get('reason', 'unresolved acceptance') if isinstance(info, dict) else info
    return {'fn': fn, 'status': 'acceptance-quarantined', 'reason': str(reason)[:300],
            'instruction': 'Preserve this function and request; manual/current ledger review is required. '
                           'Unrelated functions remain actionable.'}


class _WindowsHandFiles:
    def __init__(self, leases):
        import ctypes
        from ctypes import wintypes as w

        class UnicodeString(ctypes.Structure):
            _fields_ = [('Length', w.USHORT), ('MaximumLength', w.USHORT), ('Buffer', w.LPWSTR)]

        class ObjectAttributes(ctypes.Structure):
            _fields_ = [('Length', w.DWORD), ('RootDirectory', w.HANDLE),
                        ('ObjectName', ctypes.POINTER(UnicodeString)), ('Attributes', w.DWORD),
                        ('SecurityDescriptor', w.LPVOID), ('SecurityQualityOfService', w.LPVOID)]

        class IoStatusBlock(ctypes.Structure):
            _fields_ = [('StatusOrPointer', w.LPVOID), ('Information', ctypes.c_size_t)]

        class RenameInformation(ctypes.Structure):
            _fields_ = [('ReplaceIfExists', ctypes.c_ubyte), ('RootDirectory', w.HANDLE),
                        ('FileNameLength', w.DWORD), ('FileName', w.WCHAR * 1)]

        kernel = ctypes.WinDLL('kernel32', use_last_error=True)
        native = ctypes.WinDLL('ntdll')
        self.open_root = kernel.CreateFileW
        self.open_root.argtypes = [w.LPCWSTR, w.DWORD, w.DWORD, w.LPVOID, w.DWORD, w.DWORD, w.HANDLE]
        self.open_root.restype = w.HANDLE
        self.close = kernel.CloseHandle
        self.close.argtypes = [w.HANDLE]
        self.close.restype = w.BOOL
        self.read_attributes = kernel.GetFileInformationByHandleEx
        self.read_attributes.argtypes = [w.HANDLE, ctypes.c_int, w.LPVOID, w.DWORD]
        self.read_attributes.restype = w.BOOL
        self.create = native.NtCreateFile
        self.create.argtypes = [ctypes.POINTER(w.HANDLE), w.DWORD, ctypes.POINTER(ObjectAttributes),
                                ctypes.POINTER(IoStatusBlock), w.LPVOID, w.DWORD, w.DWORD, w.DWORD,
                                w.DWORD, w.LPVOID, w.DWORD]
        self.create.restype = w.LONG
        self.set_info = native.NtSetInformationFile
        self.set_info.argtypes = [w.HANDLE, ctypes.POINTER(IoStatusBlock), w.LPVOID, w.DWORD, ctypes.c_int]
        self.set_info.restype = w.LONG
        self.dos_error = native.RtlNtStatusToDosError
        self.dos_error.argtypes = [w.LONG]
        self.dos_error.restype = w.DWORD
        self.ctypes, self.types = ctypes, w
        self.name_type, self.object_type, self.io_type = UnicodeString, ObjectAttributes, IoStatusBlock
        self.rename_type = RenameInformation
        self.leases = leases

    def _pin(self, handle):
        ctypes, w = self.ctypes, self.types
        self.leases.callback(self.close, handle)
        info = (w.DWORD * 2)()
        if not self.read_attributes(handle, 9, ctypes.byref(info), ctypes.sizeof(info)):
            raise ctypes.WinError(ctypes.get_last_error())
        if not info[0] & 0x10 or info[0] & 0x400:
            raise ValueError('hand directory must not be redirected')
        return handle

    def root(self, anchor):
        ctypes = self.ctypes
        handle = self.open_root(anchor, 0x81, 1, None, 3, 0x02200000, None)
        if handle == ctypes.c_void_p(-1).value:
            raise ctypes.WinError(ctypes.get_last_error())
        return self._pin(handle)

    def _open_child(self, parent, name, *, directory, create=False):
        ctypes, w = self.ctypes, self.types
        buffer = ctypes.create_unicode_buffer(name)
        length = ctypes.sizeof(buffer) - 2
        child_name = self.name_type(length, length + 2, ctypes.cast(buffer, w.LPWSTR))
        obj_case_insensitive = 0x40
        obj_dont_reparse = 0x1000
        attributes = self.object_type(ctypes.sizeof(self.object_type), parent, ctypes.pointer(child_name),
                                      obj_case_insensitive | obj_dont_reparse, None, None)
        handle, io = w.HANDLE(), self.io_type()
        access = 0x00100081 if directory else 0x00110002
        share = 3 if directory else 0
        disposition = (3 if create else 1) if directory else 2
        options = 0x00200020 | (1 if directory else 0x40)
        status = self.create(ctypes.byref(handle), access, ctypes.byref(attributes), ctypes.byref(io),
                             None, 0, share, disposition, options, None, 0)
        if status < 0:
            error = ctypes.WinError(self.dos_error(status))
            error.filename = name
            raise error
        return handle.value

    def directory(self, parent, name, *, create):
        return self._pin(self._open_child(parent, name, directory=True, create=create))

    def write(self, parent, name, content):
        import msvcrt

        ctypes = self.ctypes
        handle = self._open_child(parent, f'.prepare-{uuid4().hex}.tmp', directory=False)
        try:
            fd = msvcrt.open_osfhandle(handle, os.O_WRONLY | os.O_BINARY)
        except OSError:
            self._discard(handle)
            self.close(handle)
            raise
        published = False
        try:
            with os.fdopen(os.dup(fd), 'wb') as out:
                out.write(content)
            filename = name.encode('utf-16-le')
            offset = self.rename_type.FileName.offset
            data = ctypes.create_string_buffer(max(ctypes.sizeof(self.rename_type), offset + len(filename)))
            info = self.rename_type.from_buffer(data)
            info.RootDirectory, info.FileNameLength = parent, len(filename)
            ctypes.memmove(ctypes.addressof(data) + offset, filename, len(filename))
            io = self.io_type()
            status = self.set_info(handle, ctypes.byref(io), data, offset + len(filename), 10)
            if status < 0:
                raise ctypes.WinError(self.dos_error(status))
            published = True
        finally:
            if not published:
                self._discard(handle)
            os.close(fd)

    def _discard(self, handle):
        ctypes = self.ctypes
        io, remove = self.io_type(), ctypes.c_ubyte(1)
        self.set_info(handle, ctypes.byref(io), ctypes.byref(remove), ctypes.sizeof(remove), 13)


def _write_new_hand_source(source, content):
    with ExitStack() as leases:
        parts = source.parent.parts[1:]
        if os.name == 'nt':
            tree = _WindowsHandFiles(leases)
            directory = tree.root(source.anchor)
            for index, part in enumerate(parts):
                directory = tree.directory(directory, part, create=index == len(parts) - 1)
            tree.write(directory, source.name, content)
            return

        flags = os.O_RDONLY | os.O_DIRECTORY | os.O_NOFOLLOW
        fd = os.open(source.anchor, flags)
        leases.callback(os.close, fd)
        parts = source.parent.parts[1:]
        for index, part in enumerate(parts):
            if index == len(parts) - 1:
                try:
                    os.mkdir(part, dir_fd=fd)
                except FileExistsError:
                    pass
            fd = os.open(part, flags, dir_fd=fd)
            leases.callback(os.close, fd)
        temporary = f'.prepare-{uuid4().hex}.tmp'
        new_file = os.open(temporary, os.O_WRONLY | os.O_CREAT | os.O_EXCL, 0o600, dir_fd=fd)
        try:
            with os.fdopen(new_file, 'wb') as out:
                out.write(content)
            os.link(temporary, source.name, src_dir_fd=fd, dst_dir_fd=fd, follow_symlinks=False)
        finally:
            os.unlink(temporary, dir_fd=fd)


def prepare_hand(run_dir, root, fn, receipt, *, claim_scoped=False):
    if not re.fullmatch(r'fn_[0-9a-f]{8}', fn):
        raise ValueError('expected a lowercase fn_XXXXXXXX')
    run_dir, root = Path(run_dir).resolve(), Path(root).resolve()
    if run_dir.parent != root / 'CM0102/Analysis/cmre/farm':
        raise ValueError('expected an existing run under CM0102/Analysis/cmre/farm')
    view = review_paths(run_dir, root, fn)
    if view['status'] == 'acceptance-quarantined':
        return view
    name = fn
    if claim_scoped:
        receipt = (root / receipt).resolve()
        claim = receipt.parent
        if claim.parent != run_dir / 'reviews' or not re.fullmatch(r'[A-Za-z0-9_-]{1,80}', claim.name):
            raise ValueError('expected a named review claim directly under RUN/reviews')
        name = f'{fn}-{claim.name}'
    snapshot, _, findings = read_review_receipt(receipt, run_dir, root, fn)
    if not findings or view['identity'] != _identity(snapshot) or view['open_findings'] != findings:
        raise ValueError('claimed inputs or open findings changed; fresh review required')
    directory = run_dir / 'hand'
    if directory.resolve() != directory or directory.is_symlink() or directory.is_junction():
        raise ValueError('hand directory must not be redirected')
    source = directory / f'{name}.c'
    _write_new_hand_source(source, snapshot['c'])
    return {'fn': fn, 'status': 'prepared', 'source': str(source)}


def defect_lines(state):
    """One line per open defect: fn, bytes, verdict source, first finding, last attempt."""
    lines = []
    for fn in sorted(state.get('defects', {})):
        audit = state.get('audits', {}).get(fn, {})
        findings = state['defects'][fn] or audit.get('findings') or []
        first = findings[0] if findings else {}
        detail = first.get('detail', str(first)) if isinstance(first, dict) else str(first)
        last = (state.get('attempts', {}).get(fn) or [{}])[-1]
        bytes_ = state.get('accepted', {}).get(fn, {}).get('bytes', 0)
        lines.append(f"{fn} {bytes_}B | {len(findings)} finding(s), confirmed by "
                     f"{audit.get('confirmed_by') or audit.get('model') or '?'}: {detail[:160]} | last "
                     f"{last.get('kind', '-')} {last.get('outcome', '-')}: {str(last.get('detail', ''))[:120]}")
    return lines


def farm_live(run_dir):
    """A farm process is working this run: state saved recently and no exit after its start."""
    run_dir = Path(run_dir)
    try:
        if time.time() - (run_dir / 'state.json').stat().st_mtime > STALE_SECONDS:
            return False
    except OSError:
        return False
    found, _ = _read_events(run_dir / 'events.jsonl', 0)
    lifecycle = [e['event'] for e in found if e.get('event') in ('farm-start', 'farm-exit')]
    return not lifecycle or lifecycle[-1] == 'farm-start'


def apply_requests_now(run_dir):
    """Apply queued adopt/dismiss requests in this process when no farm runs the directory."""
    run_dir = Path(run_dir)
    with RunLock(run_dir):
        state = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))
        config = FarmConfig(workers=0, ladder=['-'], audit_workers=0, audit_model=None, attempt_minutes=1,
                            hours=None, min_bytes=0, max_bytes=None, include_held=False, owner=state.get('owner', ''))
        farm = Farm(run_dir, ROOT, CmreAdapter(), None, config)
        farm.tick()
        while farm.verifying or farm.accept_queue or farm._has_unquarantined_requests():
            time.sleep(5)
            farm.tick()
    return farm


def reclassify(run_dir, root=ROOT, cmre=None, threads=8):
    """Re-gate the candidates a stopped run retains for its parked functions: counts by class.

    An input-bound candidate is registered so the farm re-gates it when its hints change; one
    that passes now gets a recheck request, so the next farm tick re-gates and
    accepts it through the normal transaction. Nothing is unparked, installed or accepted here."""
    from concurrent.futures import ThreadPoolExecutor
    run_dir, root = Path(run_dir), Path(root)
    cmre = cmre or CmreAdapter(root)
    with RunLock(run_dir):
        state = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))
        known = state.setdefault('input_needed', {})
        sizes = {i.fn: i.bytes for i in cmre.frontier(FRONTIER_LIMIT, 0, None, True, state.get('owner', ''))}
        counts = {'input-bound': 0, 'passes-now': 0, 'failed': 0, 'no-candidate': 0}
        todo = []
        for fn in sorted(state['parked']):
            if fn in known:
                continue
            source = run_dir / 'src' / f'{fn}.c'
            if source.exists():
                todo.append((fn, source))
            else:
                counts['no-candidate'] += 1

        def gate(entry):
            fn, source = entry
            hint = root / 'recovery/hints' / f'{fn}.json'
            try:
                identity = _identity({'c': _read(source), 'hint': _read(hint)})
                report = cmre.test(fn, str(source))
                if identity != _identity({'c': _read(source), 'hint': _read(hint)}):
                    return {'status': 'error', 'problems': ['inputs changed during reclassification']}, None
                return report, identity
            except Exception as exc:   # one slow or broken candidate must not lose the others
                return {'status': 'error', 'problems': [str(exc)[:200]]}, None

        with ThreadPoolExecutor(max_workers=max(1, threads)) as pool:
            reports = list(pool.map(gate, todo))
        for (fn, source), (report, identity) in zip(todo, reports):
            coverage = input_bound(report)
            passes = report.get('status') == 'pass'
            if coverage is None and not passes:
                counts['failed'] += 1
                state['parked'][fn]['detail'] = report_detail(report)[:600]   # replaces an empty reason
                continue
            counts['passes-now' if passes else 'input-bound'] += 1
            models = state['parked'][fn].get('models') or ['hand']
            known[fn] = {'bytes': sizes.get(fn, 0), 'coverage': coverage, 'source': str(source),
                         'model': models[-1], 'at': time.time(),
                         'hints_sha256': identity['hint'], 'source_sha256': identity['c']}
            if passes:
                known[fn]['retry_requested'] = True
        tmp = (run_dir / 'state.json').with_suffix('.tmp')
        tmp.write_text(json.dumps(state, indent=1), encoding='utf-8')
        _replace(tmp, run_dir / 'state.json')
        with (run_dir / 'events.jsonl').open('a', encoding='utf-8') as out:
            out.write(json.dumps({'at': time.time(), 'event': 'reclassified', **counts}) + '\n')
    return counts


def _request(run_dir, fn, kind, **data):
    directory = Path(run_dir) / 'requests'
    directory.mkdir(parents=True, exist_ok=True)
    path = directory / f'{time.time_ns()}-{fn}-{kind}.json'
    if kind == 'adopt':
        # Pin the proposed output, not a fresh canonical/review ownership baseline.
        raw = Path(data['source']).read_bytes()
        proposal = directory / 'candidates' / (path.stem + '.c')
        proposal.parent.mkdir(parents=True, exist_ok=True)
        with proposal.open('xb') as stream:
            stream.write(raw)
            stream.flush()
            os.fsync(stream.fileno())
        data.update(proposed_source=str(data['source']), source=str(proposal.resolve()),
                    source_sha256=hashlib.sha256(raw).hexdigest())
    tmp = path.with_suffix('.tmp')
    tmp.write_text(json.dumps({'fn': fn, 'kind': kind, **data}), encoding='utf-8')
    _replace(tmp, path)
    return path


def defect_lane_summary(run_dir):
    """Defect-lane counts from RUN/defect-lane/events.jsonl, or None when the lane never ran."""
    import importlib.util
    spec = importlib.util.spec_from_file_location('_cmre_defect_lane_summary',
                                                  Path(__file__).resolve().parent / 'cmre_defect_lane.py')
    module = importlib.util.module_from_spec(spec)   # works whether this file is scripts.cmre_farm or cmre_farm
    spec.loader.exec_module(module)
    return module.lane_summary(run_dir)


def input_lane_summary(run_dir):
    """Input-lane counts from RUN/input-lane/events.jsonl, or None when the lane never ran."""
    path = Path(run_dir) / 'input-lane' / 'events.jsonl'
    if not path.exists():
        return None
    events, _ = _read_events(path, 0)
    running, accepted, accepted_bytes = set(), set(), 0
    for event in events:
        name, key = event.get('event'), (event.get('fn'), event.get('n'))
        if name == 'dispatch':
            running.add(key)
        elif name in ('result', 'model-limited', 'model-unavailable'):
            running.discard(key)
        elif name in ('lane-start', 'lane-exit', 'interrupted'):
            if name == 'interrupted':
                running.discard(key)
            else:
                running.clear()   # a killed lane writes no exit; its successor's start ends its jobs
        counted = name == 'accepted' or (name == 'screen-accept' and event.get('outcome') == 'accepted')
        if counted and event.get('fn') not in accepted:
            accepted.add(event.get('fn'))
            accepted_bytes += event.get('bytes') or 0
    return {'running': len(running), 'accepted': len(accepted), 'accepted_bytes': accepted_bytes}


def input_supply_queue(state, lane_rows=None, hint_identity=None, lane_harness=None, lane_key=None,
                       lane_max_attempts=3):
    """One ordered queue of all input-supply work, largest bytes first (2026-11-27).

    Three supplies reconcile here: parked input-needed candidates the farm re-gates when
    inputs arrive, pending private hint proposals awaiting the parent (or an automatic retry), and
    unlifted input-lane rows. Every item carries its disposition: a recheck pending or in
    progress, or the explicit reason it is deferred. Terminal rows (accepted functions,
    applied/superseded proposals with their recheck done, terminal lift states) leave the
    queue. Terminal/plateau harness evidence matches only strict equality with the current
    digest: legacy rows without a digest are not suppressed forever. A same-key
    pass-unaccepted row is intentionally harness independent (inputs already passed; the
    refusal is not input work), while changed inputs reopen it.
    hint_identity(fn) -> the current canonical hint identity, for arrival detection."""
    items = []
    accepted = state.get('accepted', {})
    parked = state.get('parked', {})
    for fn, row in sorted(state.get('input_needed', {}).items()):
        if fn in accepted:
            continue
        current = hint_identity(fn) if hint_identity else row.get('hints_sha256')
        arrived = current != row.get('hints_sha256') or row.get('retry_requested')
        items.append({'fn': fn, 'bytes': row.get('bytes', 0), 'lane': 'input-needed',
                      'coverage': row.get('coverage'),
                      'disposition': 'recheck-pending' if arrived else 'awaiting-inputs',
                      'reason': ('inputs arrived; the farm re-gates the retained candidate' if arrived
                                 else f"coverage {row.get('coverage')}; needs evidenced inputs"),
                      'next': ('the farm re-gates by itself' if arrived
                               else 'input lane authors inputs (scripts/cmre_input_lane.py)')})
    for fn, row in sorted(state.get('hint_proposals', {}).items()):
        if fn in accepted:
            continue
        proposal_state = row.get('state', 'pending')
        if proposal_state == 'pending':
            items.append({'fn': fn, 'bytes': row.get('bytes', 0), 'lane': 'hint-evidence',
                          'coverage': None, 'disposition': 'awaiting-validation',
                          'reason': 'private hint proposal awaits parent validation/application',
                          'next': f"review {row.get('receipt')}; apply with scripts/cmre_hint_apply.py"})
        elif row.get('deferred') and fn in parked:
            items.append({'fn': fn, 'bytes': row.get('bytes', 0), 'lane': 'hint-evidence',
                          'coverage': None, 'disposition': 'deferred', 'reason': row['deferred'],
                          'next': f'py -3.13 scripts/cmre_farm.py retry RUN {fn} --reason "<what changed>"'})
    terminal = ('accepted', 'pass-unaccepted', 'fail', 'lift-blocked', 'error', 'not-unlifted')
    for fn, row in sorted((lane_rows or {}).items()):
        if fn in accepted:
            continue
        same_key = lane_key(fn) == row.get('key') if lane_key else True
        status = row.get('status')
        if status == 'accepted' or (status == 'pass-unaccepted' and same_key):
            continue
        if status in terminal and same_key and (
                lane_harness is None or row.get('harness') == lane_harness):
            continue   # inputs cannot help this terminal lift state under the current harness
        plateau = row.get('plateau') if same_key else None
        if plateau and (lane_harness is None or plateau.get('harness') == lane_harness):
            obligation = plateau.get('obligation', 'input')
            uncovered = ', '.join(plateau.get('first_uncovered') or [])
            items.append({'fn': fn, 'bytes': row.get('bytes', 0), 'lane': 'input-lane',
                          'coverage': plateau.get('coverage'), 'disposition': 'plateaued',
                          'reason': f"coverage plateau; {obligation} obligation"
                                    + (f'; first uncovered {uncovered}' if uncovered else ''),
                          'next': 'satisfied by new inputs or a harness release; otherwise expert review'})
            continue
        current_attempts = [attempt for attempt in row.get('attempts', [])
                            if lane_harness is None or attempt.get('harness') == lane_harness]
        coverage = (row.get('best') or {}).get('coverage', row.get('coverage'))
        if same_key and len(current_attempts) >= lane_max_attempts:
            items.append({'fn': fn, 'bytes': row.get('bytes', 0), 'lane': 'input-lane',
                          'coverage': coverage, 'disposition': 'deferred',
                          'reason': 'input attempts exhausted under the current harness; needs new inputs or a harness release',
                          'next': 'expert input evidence or the next harness release'})
        else:
            reason = ('canonical inputs changed; the lane restarts input authoring' if not same_key
                      else 'eligible for the input lane')
            items.append({'fn': fn, 'bytes': row.get('bytes', 0), 'lane': 'input-lane',
                          'coverage': coverage, 'disposition': 'queued', 'reason': reason,
                          'next': 'no action; the lane screens or works it'})
    return sorted(items, key=lambda item: (-item['bytes'], item['fn']))


def status_line(s):
    models = ', '.join(f"{m} {v['passes']}/{v['attempts']}" for m, v in s['by_model'].items())
    return (f"accepted {s['accepted_functions']} fn / {s['accepted_bytes']} B in {s['hours']} h "
            f"({s['bytes_per_hour']} B/h) | running {len(s['running'])} | queue {s.get('queue', 0)} "
            f"idle {s.get('idle', 0)} | pending {s['pending']} | "
            + (f"retries waiting {s['retry_waiting']} | " if s.get('retry_waiting') else '')
            + f"parked {s['parked']} (input-needed {s.get('input_needed', 0)}) skipped {s['skipped']} | "
            f"audits ok {s['audits_ok']} defect {s['audits_defect']} "
            f"error {s.get('audit_errors', 0)} unconfirmed {s.get('audits_unconfirmed', 0)} "
            f"disputed {s.get('audits_disputed', 0)} "
            f"open {len(s['open_defects'])} boundaries {len(s.get('boundaries', []))} | models {models}"
            + ''.join(f' | UNAVAILABLE {m}: {e[:80]}' for m, e in s.get('unavailable_models', {}).items())
             + ''.join(f" | LIMITED {p} until {time.strftime('%H:%M', time.localtime(until))}"
                       for p, until in s.get('limited', {}).items())
             + (f" | QUARANTINED {','.join(sorted(s['quarantined']))}" if s.get('quarantined') else '')
            + (f" | inputs: running {s['input_lane']['running']}, accepted {s['input_lane']['accepted']} fn / "
               f"{s['input_lane']['accepted_bytes']} B" if s.get('input_lane') else '')
            + (f" | defects lane: running {s['defect_lane']['running']}, adopt {s['defect_lane']['adopt']}, "
               f"dismiss {s['defect_lane']['dismiss']}, unresolved {s['defect_lane']['unresolved']}"
               f" (farm applied {s['defect_lane'].get('applied', 0)}, refused {s['defect_lane'].get('refused', 0)})"
               if s.get('defect_lane') else '')
            + (f" | SUPPLY EMPTY {round((time.time() - s['supply_empty_since']) / 60)} min: work the supply lane"
               if s.get('supply_empty_since') and not s['stopping'] else '')
            + (' | STOPPING' if s['stopping'] else ''))


# --- real adapters ---------------------------------------------------------------

class CmreAdapter:
    """Selection and claims through the Python API; gate and acceptance through the CLI."""

    def __init__(self, root=ROOT):
        self.root = Path(root)

    def _cli(self, *args, timeout=1800):
        result = subprocess.run(['py', '-3.13', '-m', 'cmre', *args], cwd=self.root, capture_output=True,
                                text=True, encoding='utf-8', errors='replace', timeout=timeout)
        return result.returncode, result.stdout, result.stderr

    def frontier(self, limit, min_bytes, max_bytes, include_held, owner):
        from cmre import queue
        items = queue.c_frontier(limit, max_bytes=max_bytes, min_bytes=min_bytes,
                                 include_held=include_held, owner=owner)
        return [Item(f'fn_{i.va:08x}', i.body_bytes, i.ready, i.pending_callees, i.module) for i in items]

    def claim(self, fn, owner, hours, *, include_held):
        from cmre import coordination, work
        try:
            work.claim([int(fn[3:], 16)], owner, hours, include_held=include_held)
        except coordination.BusyError as exc:   # another farm is claiming or testing it right now
            raise ValueError(str(exc)) from exc

    def release(self, owner, fns):
        from cmre import coordination, work
        for _ in range(3):
            try:
                work.release(owner, None if fns is None else [int(f[3:], 16) for f in fns])
                return
            except coordination.BusyError:   # queue lock busy past its 5 s wait
                time.sleep(2)
        # Give up: the claim expires on its own.

    def held(self, fns):
        from cmre import work
        records = work.read()['functions']
        return {fn for fn in fns if (records.get(fn) or {}).get('state', 'ready') != 'ready'}

    def hold(self, fn):
        from cmre import work
        record = work.read()['functions'].get(fn)
        if record and record.get('state') != 'ready':
            return {k: record.get(k) for k in ('state', 'blocker', 'reason', 'retry_when') if record.get(k)}
        return None

    def retry(self, fn, reason):
        self._cli('work', 'retry', fn, '--reason', reason)

    def brief(self, fn):
        code, out, err = self._cli('brief', fn, timeout=300)
        if code != 0:
            raise RuntimeError((err or out)[-300:])
        return out

    def test(self, fn, source=None):
        args = ['test', fn, '--c', '--json'] + (['--source', source] if source else [])
        code, out, err = self._cli(*args)
        try:
            return json.loads(out)
        except ValueError:
            return {'status': 'error', 'problems': [(err or out)[-800:]]}

    def operand_gate(self, fn, profile):
        """The production mutant gate when this adapter uses the checkout's own harness."""
        if self.root.resolve() != ROOT.resolve():
            return None
        return operand_evidence.RecoverCGate(int(fn[3:], 16), profile)

    def accept(self, fn, *, request: Path):
        code, out, err = self._cli('farm-accept', fn, '--request', str(request))
        if code != 0 and 'Writer active' in (err + out):
            code = 2
        elif code == 2:
            code = 1  # 2 is reserved by the scheduler for proven lease contention
        return code, (out + err)[-2000:]

    def current_execution_identity(self):
        """Read actual current gate inputs locally, without a recovery/inventory run."""
        from cmre import recover
        return recover.execution_identity()

    def ledger_c_sha256(self, fn):
        """The C source hash the cmre ledger accepted for fn, or None."""
        try:
            record = json.loads((self.root / 'recovery/ledger' / f'{fn}.json').read_text(encoding='utf-8'))
            c = record['c']
            if Path(c['source']).as_posix() != f'recovery/c/{fn}.c':
                return None
            return c['source_sha256']
        except (OSError, ValueError, KeyError, TypeError):
            return None

    def acceptance_identity(self, fn):
        """No controller-level ledger proof is currently exposed by this adapter.

        A complete source/hints identity proves acceptance. The distinct
        {'status': 'not-accepted'} response requires authoritative nonacceptance
        evidence; None, a mismatch, and unavailability prove neither outcome.
        Recovery must quarantine unresolved acceptance without changing inputs.
        """
        raise NotImplementedError('ledger candidate/input identity evidence unavailable')


# Message wording of a permanent provider refusal. `infra_error` also takes an error row's status
# 401-403 (`status` in OpenCode 2.x, `statusCode` in 1.x) or type `provider.auth`: xAI's credit
# refusal on 24 Nov was provider.auth, status 403, code `spending-limit`.
INFRA_ERROR = re.compile(r'API key|run out of credits|spending-limit|quota|insufficient balance|'
                         r'model not found|ProviderModelNotFound', re.I)


LIMIT_ERROR = re.compile(r'usage limit|rate limit|too many requests|go-limit', re.I)
# OpenCode 2.x waits out a provider error with `retry` rows. A rate limit it would wait on for longer
# than this is a limit to pause the model for; a brief one is waited out as before.
LIMIT_WAIT_SECONDS = 120
MAX_RETRY_PAUSE_SECONDS = 24 * 3600   # a provider's retry-after beyond a day is not believed
_PENDING = ('retry', 'step_start', 'error')   # rows that are not progress after a retry


def _retry_limit(row):
    """(message, seconds) when a `retry` row waits out a provider rate limit longer than
    LIMIT_WAIT_SECONDS, else None."""
    data = row.get('error') if isinstance(row, dict) else None
    if not isinstance(data, dict):
        return None
    message = str(data.get('message') or '')
    if not (data.get('status') == 429 or LIMIT_ERROR.search(f"{data.get('type', '')} {message}")):
        return None
    seconds = 0
    for value in (data.get('retryAfterMs'), _difference(row.get('nextRetryAt'), row.get('timestamp'))):
        try:
            seconds = int(float(value)) // 1000
        except (TypeError, ValueError, OverflowError):
            continue
        if seconds > 0:
            break
    if seconds <= LIMIT_WAIT_SECONDS:
        return None
    return message[:300], min(seconds, MAX_RETRY_PAUSE_SECONDS)


def _difference(later, earlier):
    try:
        return float(later) - float(earlier)
    except (TypeError, ValueError):
        return None


def _scan_retry(state, line):
    """Fold one log line into a pending retry limit: set by a long rate-limit retry, cleared by
    any later progress (the provider answered)."""
    if '"type"' not in line:
        return state
    try:
        row = json.loads(line)
    except ValueError:
        return state
    if not isinstance(row, dict):
        return state
    if row.get('type') == 'retry':
        return _retry_limit(row) or state
    if row.get('type') not in _PENDING:
        return None
    return state


class OpencodeHandle:
    def __init__(self, process, log):
        self.process, self.log = process, Path(log)

    def finish_reason(self):
        """Reason of the worker's last step ('length' = output cap), or None."""
        try:
            text = self.log.read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        reason = None
        for line in text.splitlines():
            if '"step_finish"' not in line:
                continue
            try:
                reason = (json.loads(line).get('part') or {}).get('reason') or reason
            except ValueError:
                continue
        return reason

    def worker_report(self):
        """{'result': the last FARM-RESULT line, 'gate_runs': cmre test calls}, or None without a log."""
        try:
            text = self.log.read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        result, runs = None, 0
        for line in text.splitlines():
            try:
                row = json.loads(line)
            except ValueError:
                continue
            if not isinstance(row, dict):
                continue
            part = row.get('part') or {}
            if row.get('type') == 'tool_use' and part.get('tool') == 'shell':
                command = str(((part.get('state') or {}).get('input') or {}).get('command') or '')
                runs += ' -m cmre test ' in f' {command} '
            elif row.get('type') == 'text':
                found = re.findall(r'^\s*(FARM-RESULT:.*?)\s*$', part.get('text') or '', re.M)
                result = found[-1] if found else result
        return {'result': result, 'gate_runs': runs}

    def last_activity(self):
        """Log mtime expressed on the farm's monotonic clock."""
        try:
            return time.monotonic() - (time.time() - self.log.stat().st_mtime)
        except OSError:
            return None

    @staticmethod
    def _error_data(line):
        """The error object of a top-level OpenCode error row, or None."""
        if '"type":"error"' not in line.replace(' ', ''):
            return None
        try:
            row = json.loads(line)
        except ValueError:
            return None
        data = row.get('error') if isinstance(row, dict) and row.get('type') == 'error' else None
        return data if isinstance(data, dict) else None

    @staticmethod
    def _limit_error_data(data):
        """Usage-limit classification for one error object, or None."""
        message = str(data.get('message') or (data.get('data') or {}).get('message') or '')
        body = str((data.get('response') or {}).get('body') or '')
        if NO_ROUTE.search(f"{data.get('type', '')} {message}"):
            return f"provider.no-route: {message}"[:300], NO_ROUTE_SECONDS
        if data.get('status') == 429 or LIMIT_ERROR.search(f"{data.get('type', '')} {message}"):
            if data.get('retryAfterMs'):
                return message[:300], int(data['retryAfterMs']) // 1000
            reset = re.search(r'resets in (?:(\d+)h)?\s*(?:(\d+)m)?', f'{message} {body}')
            seconds = (int(reset.group(1) or 0) * 3600 + int(reset.group(2) or 0) * 60) if reset else 0
            return message[:300], seconds or DEFAULT_LIMIT_SECONDS
        return None

    @staticmethod
    def _infra_error_data(data):
        """Auth/infrastructure classification for one error object, or None."""
        message = str(data.get('message') or (data.get('data') or {}).get('message')
                      or data.get('name') or data.get('type'))
        nested = data.get('data') if isinstance(data.get('data'), dict) else {}
        status = data.get('status', data.get('statusCode', nested.get('statusCode')))
        if (status in (401, 402, 403) or data.get('type') == 'provider.auth'
                or INFRA_ERROR.search(f"{message} {(data.get('response') or {}).get('body', '')}")):
            return message
        return None

    @staticmethod
    def _retry_limit(text):
        pending = None
        for line in text.splitlines():
            pending = _scan_retry(pending, line)
        return pending

    def limit_error(self):
        """(message, seconds until reset) for a provider usage/rate limit in the stream, or None."""
        try:
            text = self.log.read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        for line in text.splitlines():
            data = self._error_data(line)
            if data is None:
                continue
            limit = self._limit_error_data(data)
            if limit:
                return limit
        return self._retry_limit(text)

    def provider_errors(self):
        """(limit, infra), classified row by row.

        One row matching both detectors is a usage limit only; an independent auth/infra
        row is still returned beside that limit.
        """
        try:
            text = self.log.read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None, None
        limit = infra = None
        for line in text.splitlines():
            data = self._error_data(line)
            if data is None:
                continue
            row_limit = self._limit_error_data(data)
            row_infra = self._infra_error_data(data)
            if row_limit and limit is None:
                limit = row_limit
            if row_infra and not row_limit and infra is None:
                infra = row_infra
        return limit or self._retry_limit(text), infra

    def pending_limit(self):
        """A provider limit the running worker is waiting out, or None. Reads only lines added
        since the last call, so the farm can ask on every tick."""
        try:
            with self.log.open('rb') as handle:
                handle.seek(getattr(self, '_retry_offset', 0))
                data = handle.read()
        except OSError:
            return getattr(self, '_retry_pending', None)
        end = data.rfind(b'\n') + 1          # a line still being written is read next time
        pending = getattr(self, '_retry_pending', None)
        for line in data[:end].decode('utf-8', errors='replace').splitlines():
            pending = _scan_retry(pending, line)
        self._retry_offset = getattr(self, '_retry_offset', 0) + end
        self._retry_pending = pending
        return pending

    def infra_error(self):
        """A provider/auth error event in the worker's JSON stream, if any.

        Only a row that is itself an error counts, and only its `error` object is read: tool
        output can carry error-shaped text without the provider refusing the worker."""
        try:
            text = self.log.read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        for line in text.splitlines():
            data = self._error_data(line)
            if data is None:
                continue
            infra = self._infra_error_data(data)
            if infra:
                return infra
        return None

    def poll(self):
        return self.process.poll()

    def kill(self):
        if os.name == 'nt':
            subprocess.run(['taskkill', '/PID', str(self.process.pid), '/T', '/F'], capture_output=True)
        else:
            self.process.kill()


# opencode 1.x caps a step's output at 32k tokens unless this is set; hidden MiniMax thinking hit
# that cap on 5 of 8 parked production jobs (2026-11-13). 2.x has a fixed 256k ceiling.
V1_OUTPUT_TOKEN_MAX = '131072'
V2_EXECUTABLE = Path(os.environ.get('APPDATA', '')) / 'npm/node_modules/@opencode/cli/bin/opencode.exe'


class OpencodeV2Handle(OpencodeHandle):
    """Removes the job's temporary agent file once the worker has exited or been killed."""

    def __init__(self, process, log, agent, executable=V2_EXECUTABLE):
        super().__init__(process, log)
        self.agent, self.executable = Path(agent), str(executable)

    def poll(self):
        code = self.process.poll()
        if code is not None:
            self.agent.unlink(missing_ok=True)
        return code

    def session_id(self):
        try:
            match = re.search(r'"sessionID":"(ses_[A-Za-z0-9]+)"', self.log.read_text(encoding='utf-8', errors='replace'))
        except OSError:
            return None
        return match.group(1) if match else None

    def kill(self):
        # The session runs in the shared service; killing the client alone leaves it working.
        sid = self.session_id()
        if sid:
            try:
                subprocess.run([self.executable, 'api', 'session.interrupt', '--param', f'sessionID={sid}'],
                               capture_output=True, timeout=30)
            except (OSError, subprocess.TimeoutExpired):
                pass
        super().kill()
        self.agent.unlink(missing_ok=True)


class OpencodeV2Launcher:
    """opencode 2.x: one temporary agent file per job carries its permissions."""

    def __init__(self, root, run_dir, executable=V2_EXECUTABLE):
        self.root, self.run_dir, self.executable = Path(root), Path(run_dir), str(executable)

    def start(self, job, prompt, config):
        logs = self.run_dir / 'logs'
        logs.mkdir(parents=True, exist_ok=True)
        stem = f"{job['fn']}-{job['kind']}-{job['n']}"
        (logs / f'{stem}.prompt.txt').write_text(prompt, encoding='utf-8')
        name = re.sub(r'[^A-Za-z0-9-]', '-', f"farm-{self.run_dir.name}-{stem}")
        agent = self.root / '.opencode/agents' / f'{name}.md'
        agent.parent.mkdir(parents=True, exist_ok=True)
        agent.write_text(v2_agent(self.root, job), encoding='utf-8')
        self._wait_for_agent(name)
        # Shared background service, not --standalone: concurrent private servers hung (2026-11-13).
        command = [self.executable, 'run', '--agent', name, '-m', job['model'],
                   '--format', 'json', '--title', f"farm {job['kind']} {job['fn']}", prompt]
        flags = (subprocess.CREATE_NO_WINDOW | subprocess.CREATE_NEW_PROCESS_GROUP) if os.name == 'nt' else 0
        out = (logs / f'{stem}.jsonl').open('wb')
        process = subprocess.Popen(command, cwd=self.root, env=dict(os.environ), stdout=out,
                                   stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, creationflags=flags)
        out.close()
        return OpencodeV2Handle(process, logs / f'{stem}.jsonl', agent, self.executable)

    def resume(self, job, handle, message):
        """Send one more message to the worker's session; output appends to the same log.
        None when the handle has no session to continue."""
        sid = getattr(handle, 'session_id', lambda: None)()
        if not sid:
            return None
        logs = self.run_dir / 'logs'
        stem = f"{job['fn']}-{job['kind']}-{job['n']}"
        (logs / f'{stem}.continue.txt').write_text(message, encoding='utf-8')
        name = re.sub(r'[^A-Za-z0-9-]', '-', f"farm-{self.run_dir.name}-{stem}")
        agent = self.root / '.opencode/agents' / f'{name}.md'
        agent.parent.mkdir(parents=True, exist_ok=True)
        agent.write_text(v2_agent(self.root, job), encoding='utf-8')   # removed when the first run exited
        command = [self.executable, 'run', '--session', sid, '--agent', name, '-m', job['model'],
                   '--format', 'json', message]
        flags = (subprocess.CREATE_NO_WINDOW | subprocess.CREATE_NEW_PROCESS_GROUP) if os.name == 'nt' else 0
        log = logs / f'{stem}.jsonl'
        try:
            self._wait_for_agent(name)
            with log.open('ab') as out:
                process = subprocess.Popen(command, cwd=self.root, env=dict(os.environ), stdout=out,
                                           stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL,
                                           creationflags=flags)
        except BaseException:
            agent.unlink(missing_ok=True)
            raise
        return OpencodeV2Handle(process, log, agent, self.executable)

    def _wait_for_agent(self, name, attempts=30):
        """The shared service picks up a new agent file after a short delay; launching
        before then fails with 'Agent not found' (2026-11-13)."""
        for _ in range(attempts):
            try:
                done = subprocess.run([self.executable, 'api', 'agent.get', '--param', f'agentID={name}',
                                       '--param', f'location[directory]={self.root}'],
                                      capture_output=True, timeout=30)
                if done.returncode == 0:
                    return True
            except (OSError, subprocess.TimeoutExpired):
                pass
            time.sleep(1)
        return False


class OpencodeLauncher:
    def __init__(self, root, run_dir, executable='opencode'):
        self.root, self.run_dir, self.executable = Path(root), Path(run_dir), executable

    def start(self, job, prompt, config):
        logs = self.run_dir / 'logs'
        logs.mkdir(parents=True, exist_ok=True)
        stem = f"{job['fn']}-{job['kind']}-{job['n']}"
        (logs / f'{stem}.prompt.txt').write_text(prompt, encoding='utf-8')
        env = dict(os.environ, OPENCODE_CONFIG_CONTENT=json.dumps(config),
                   OPENCODE_EXPERIMENTAL_OUTPUT_TOKEN_MAX=V1_OUTPUT_TOKEN_MAX)
        command = [self.executable, '--pure', 'run', '--dir', str(self.root), '--model', job['model'],
                   '--format', 'json', '--title', f"farm {job['kind']} {job['fn']}", prompt]
        flags = (subprocess.CREATE_NO_WINDOW | subprocess.CREATE_NEW_PROCESS_GROUP) if os.name == 'nt' else 0
        out = (logs / f'{stem}.jsonl').open('wb')
        process = subprocess.Popen(command, cwd=self.root, env=env, stdout=out, stderr=subprocess.STDOUT,
                                   stdin=subprocess.DEVNULL, creationflags=flags)
        out.close()
        return OpencodeHandle(process, logs / f'{stem}.jsonl')


DEVIN_EXECUTABLE = Path(os.environ.get('LOCALAPPDATA', '')) / 'devin/cli/bin/devin.exe'


def _devin_executable():
    return str(DEVIN_EXECUTABLE) if DEVIN_EXECUTABLE.is_file() else 'devin'


class DevinHandle:
    """Running `devin -p` worker handle with the same monitoring interface as OpencodeHandle."""

    def __init__(self, process, log, export_path=None, config_path=None):
        self.process = process
        self.log = Path(log)
        self.export_path = Path(export_path) if export_path else None
        self.config_path = Path(config_path) if config_path else None

    def finish_reason(self):
        return None

    def session_id(self):
        if not self.export_path:
            return None
        try:
            data = json.loads(self.export_path.read_text(encoding='utf-8', errors='replace'))
        except (OSError, ValueError):
            return None
        sid = data.get('session_id') if isinstance(data, dict) else None
        return str(sid) if sid else None

    def worker_report(self):
        try:
            text = self.log.read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        chunks = [text]
        runs = len(re.findall(r'\s-m\s+cmre\s+test\s', text))
        if self.export_path and self.export_path.is_file():
            try:
                data = json.loads(self.export_path.read_text(encoding='utf-8', errors='replace'))
            except (OSError, ValueError):
                data = {}
            for step in data.get('steps') or []:
                if not isinstance(step, dict):
                    continue
                msg = step.get('message')
                if isinstance(msg, str):
                    chunks.append(msg)
                for tc in step.get('tool_calls') or []:
                    args = json.dumps(tc.get('arguments') or '') if isinstance(tc, dict) else ''
                    if 'cmre test' in args or '-m cmre test' in args:
                        runs += 1
        found = re.findall(r'^\s*(FARM-RESULT:.*?)\s*$', '\n'.join(chunks), re.M)
        return {'result': found[-1] if found else None, 'gate_runs': runs}

    def last_activity(self):
        mtimes = []
        for path in (self.log, self.export_path):
            if path:
                try:
                    mtimes.append(time.monotonic() - (time.time() - path.stat().st_mtime))
                except OSError:
                    pass
        return max(mtimes) if mtimes else None

    def limit_error(self):
        try:
            text = self.log.read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        for line in text.splitlines():
            if LIMIT_ERROR.search(line) or re.search(r'\b429\b|concurrent session|lane limit', line, re.I):
                reset = re.search(r'resets in (?:(\d+)h)?\s*(?:(\d+)m)?', line)
                seconds = (int(reset.group(1) or 0) * 3600 + int(reset.group(2) or 0) * 60) if reset else 0
                return line.strip()[:300], seconds or DEFAULT_LIMIT_SECONDS
        return None

    def pending_limit(self):
        return None

    def infra_error(self):
        try:
            text = self.log.read_text(encoding='utf-8', errors='replace')
        except OSError:
            return None
        for line in text.splitlines():
            if INFRA_ERROR.search(line) or re.search(r'not logged in|auth login|\b(401|402|403)\b', line, re.I):
                return line.strip()[:300]
        return None

    def poll(self):
        code = self.process.poll()
        if code is not None and self.config_path:
            self.config_path.unlink(missing_ok=True)
        return code

    def kill(self):
        if os.name == 'nt':
            subprocess.run(['taskkill', '/PID', str(self.process.pid), '/T', '/F'], capture_output=True)
        else:
            self.process.kill()
        if self.config_path:
            self.config_path.unlink(missing_ok=True)


class DevinLauncher:
    """Headless `devin -p --process-model in-process` worker launcher for `devin/<model>` rungs."""

    def __init__(self, root, run_dir, executable=None):
        self.root = Path(root)
        self.run_dir = Path(run_dir)
        self.executable = str(executable or _devin_executable())

    def _command(self, job, prompt_path, cfg_path, export_path, *, resume_sid=None):
        command = [
            self.executable,
            '--model', devin_model_name(job['model']),
            '--process-model', 'in-process',
            '--respect-workspace-trust=false',
            # Print mode cannot answer confirmation prompts. Normal mode plus the
            # scoped allow rules auto-approves only the listed worker operations.
            '--permission-mode', 'auto',
            '--config', str(cfg_path),
            '--prompt-file', str(prompt_path),
            '--export', str(export_path),
            '--verbosity', '2',
        ]
        if resume_sid:
            command += ['-r', resume_sid]
        command.append('-p')
        return command

    def start(self, job, prompt, config):
        logs = self.run_dir / 'logs'
        logs.mkdir(parents=True, exist_ok=True)
        stem = f"{job['fn']}-{job['kind']}-{job['n']}"
        prompt_path = logs / f'{stem}.prompt.txt'
        cfg_path = logs / f'{stem}.devin.json'
        export_path = logs / f'{stem}.export.json'
        log_path = logs / f'{stem}.log'
        prompt_path.write_text(prompt, encoding='utf-8')
        cfg_path.write_text(json.dumps(devin_config(self.root, job), indent=1), encoding='utf-8')
        command = self._command(job, prompt_path, cfg_path, export_path)
        flags = (subprocess.CREATE_NO_WINDOW | subprocess.CREATE_NEW_PROCESS_GROUP) if os.name == 'nt' else 0
        out = log_path.open('wb')
        process = subprocess.Popen(command, cwd=self.root, env=dict(os.environ), stdout=out,
                                   stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, creationflags=flags)
        out.close()
        return DevinHandle(process, log_path, export_path, cfg_path)

    def resume(self, job, handle, message):
        sid = getattr(handle, 'session_id', lambda: None)()
        if not sid:
            return None
        logs = self.run_dir / 'logs'
        stem = f"{job['fn']}-{job['kind']}-{job['n']}"
        continue_path = logs / f'{stem}.continue.txt'
        cfg_path = logs / f'{stem}.devin.json'
        export_path = logs / f'{stem}.export.json'
        log_path = logs / f'{stem}.log'
        continue_path.write_text(message, encoding='utf-8')
        cfg_path.write_text(json.dumps(devin_config(self.root, job), indent=1), encoding='utf-8')
        command = self._command(job, continue_path, cfg_path, export_path, resume_sid=sid)
        flags = (subprocess.CREATE_NO_WINDOW | subprocess.CREATE_NEW_PROCESS_GROUP) if os.name == 'nt' else 0
        with log_path.open('ab') as out:
            process = subprocess.Popen(command, cwd=self.root, env=dict(os.environ), stdout=out,
                                       stderr=subprocess.STDOUT, stdin=subprocess.DEVNULL, creationflags=flags)
        return DevinHandle(process, log_path, export_path, cfg_path)


class MultiLauncher:
    """Route `devin/<model>` jobs to DevinLauncher and all other models to OpenCode."""

    def __init__(self, opencode, devin):
        self.opencode, self.devin = opencode, devin

    def start(self, job, prompt, config):
        target = self.devin if is_devin_model(job.get('model')) else self.opencode
        return target.start(job, prompt, config)

    def resume(self, job, handle, message):
        target = self.devin if is_devin_model(job.get('model')) else self.opencode
        return target.resume(job, handle, message)


def make_launcher(build, root, run_dir):
    """opencode 2.x (npm, 256k output, current credentials) or 1.x, plus Devin CLI for `devin/...`."""
    opencode = OpencodeV2Launcher(root, run_dir) if build == 'v2' else OpencodeLauncher(root, run_dir)
    return MultiLauncher(opencode, DevinLauncher(root, run_dir))


def probe_command(build, model):
    prompt = 'Reply with exactly: OK'
    if is_devin_model(model):
        return [_devin_executable(), '--model', devin_model_name(model), '--process-model', 'in-process',
                '--respect-workspace-trust=false', '--permission-mode', 'auto', '--verbosity', '0', '-p', prompt]
    if build == 'v2':
        return [str(V2_EXECUTABLE), 'run', '-m', model, '--format', 'json', prompt]
    return ['opencode', '--pure', 'run', '--model', model, '--format', 'json', prompt]


def probe(models, build='v2'):
    """One trivial prompt per model: {model: None if it answers, else the error text}."""
    results = {}
    for model in models:
        try:
            done = subprocess.run(probe_command(build, model), cwd=ROOT, capture_output=True, text=True,
                                  encoding='utf-8', errors='replace', timeout=180)
            text = done.stdout + done.stderr
        except (OSError, subprocess.TimeoutExpired) as exc:
            results[model] = str(exc)[:200]
            continue
        if is_devin_model(model):
            results[model] = None if done.returncode == 0 and 'OK' in text else (text.strip() or 'no answer')[:200]
            continue
        error = None
        for line in text.splitlines():
            try:
                event = json.loads(line)
            except ValueError:
                continue
            if event.get('type') == 'error':
                data = event.get('error') or {}
                error = str((data.get('data') or {}).get('message') or data.get('name') or 'error')
            elif event.get('type') == 'text' and 'OK' in str((event.get('part') or {}).get('text', '')):
                error = None
                break
        else:
            error = error or 'no answer'
        results[model] = error
    return results


class RunLock:
    """OS-held per-run writer exclusion; process death releases it, never a stale PID."""

    def __init__(self, run_dir):
        self.run_dir = Path(run_dir)
        self.handle = None

    def __enter__(self):
        self.run_dir.mkdir(parents=True, exist_ok=True)
        self.handle = (self.run_dir / 'supervisor.lock').open('a+b')
        try:
            if self.handle.seek(0, os.SEEK_END) == 0:
                self.handle.write(b'0')
                self.handle.flush()
            self.handle.seek(0)
            if os.name == 'nt':
                import msvcrt
                msvcrt.locking(self.handle.fileno(), msvcrt.LK_NBLCK, 1)
            else:
                import fcntl
                fcntl.flock(self.handle, fcntl.LOCK_EX | fcntl.LOCK_NB)
        except OSError as exc:
            self.handle.close()
            raise RuntimeError('another supervisor owns this farm run') from exc
        (self.run_dir / 'supervisor.json').write_text(json.dumps({
            'pid': os.getpid(), 'started_at': time.time(), 'run_dir': str(self.run_dir.resolve()),
        }), encoding='utf-8')
        return self

    def __exit__(self, *args):
        if os.name == 'nt':
            import msvcrt
            self.handle.seek(0)
            msvcrt.locking(self.handle.fileno(), msvcrt.LK_UNLCK, 1)
        self.handle.close()


def build_parser():
    p = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    sub = p.add_subparsers(dest='action', required=True)
    r = sub.add_parser('run', help='dispatch, gate and accept until the deadline or STOP')
    r.add_argument('run_dir')
    r.add_argument('--workers', type=int, default=12)
    r.add_argument('--ladder', default=','.join(DEFAULT_LADDER), help='comma-separated escalation order; a rung may mix models as a|b (least busy available one runs)')
    r.add_argument('--audit-workers', type=int, default=4)
    r.add_argument('--audit-model', default=DEFAULT_AUDIT_MODEL)
    r.add_argument('--attempt-minutes', type=float, default=30)
    r.add_argument('--stall-minutes', type=float, default=DEFAULT_STALL_MINUTES, help='kill a worker with no output for this long')
    r.add_argument('--hours', type=float, default=10)
    r.add_argument('--min-bytes', type=int, default=0)
    r.add_argument('--max-bytes', type=int)
    r.add_argument('--include-held', action='store_true', help='also take held functions; prompts carry the hold')
    r.add_argument('--hint-auto-apply', action=argparse.BooleanOptionalAction, default=True,
                   help='apply append-only private hint proposals by itself (default on); '
                        '--no-hint-auto-apply leaves every proposal to the parent')
    r.add_argument('--owner')
    r.add_argument('--poll', type=float, default=10)
    r.add_argument('--opencode', choices=('v2', 'v1'), default='v2',
                   help='v2: npm opencode 2.x (default); v1: Chocolatey opencode 1.x on PATH')
    r.add_argument('--confirm-model', default=DEFAULT_CONFIRM_MODEL,
                   help="second auditor that must confirm a defect before a fix; '' disables")
    r.add_argument('--skip-ranges', default=','.join(f'0x{lo:08x}-0x{hi:08x}' for lo, hi in DEFAULT_SKIP_RANGES),
                   help="VA ranges never dispatched (default: x87 runtime helpers); '' disables")
    r.add_argument('--verify-threads', type=int, default=8, help='parallel gate re-tests')
    r.add_argument('--operand-workers', type=_operand_workers_arg, default=operand_evidence.DEFAULT_OPERAND_WORKERS,
                   help='parallel x87/__ftol mutant child gates per job batch (1-32)')
    r.add_argument('--exit-when-empty', action='store_true',
                   help='end the run when supply is exhausted (default: idle, rescan and take new supply)')
    r.add_argument('--rescan-minutes', type=float, default=2, help='how often an empty queue is fetched again')
    r.add_argument('--lift-lane-minutes', type=float, default=60,
                   help='run scripts/cmre_lift_lane.py (captures -> accepted lifts) this often; 0 disables')
    r.add_argument('--input-lane-workers', type=int, default=4,
                   help='model workers authoring entry inputs for unlifted functions '
                        '(scripts/cmre_input_lane.py, ADR 0013); 0 disables')
    r.add_argument('--defect-lane-workers', type=int, default=0,
                   help='model workers resolving open audit defects (scripts/cmre_defect_lane.py); 0 disables')
    r.add_argument('--defect-lane-model', help='defect-lane model (default: the lane default)')
    r.add_argument('--only', help='comma-separated fn_XXXXXXXX: translate only these (trial runs)')
    r.add_argument('--dashboard-port', type=int, default=DASHBOARD_PORT,
                   help='serve the live dashboard on this loopback port while the farm runs; 0 disables')
    r.add_argument('--model-cap', default=DEFAULT_MODEL_CAPS,
                   help='comma-separated provider=N or model=N concurrency caps, e.g. devin=6')
    r.add_argument('--model-attempt-minutes', default=DEFAULT_MODEL_ATTEMPT_MINUTES,
                   help="provider=MIN or model=MIN: at least this attempt limit for that model; '' clears")
    r.add_argument('--model-stall-minutes', default=DEFAULT_MODEL_STALL_MINUTES,
                   help="provider=MIN or model=MIN: at least this stall limit for that model; '' clears")
    st = sub.add_parser('start', help='run the farm detached under a restart supervisor; args as for run')
    st.add_argument('run_dir')
    st.add_argument('run_args', nargs=argparse.REMAINDER)
    sv = sub.add_parser('supervise', help='run the farm in this process tree and relaunch it if it dies')
    sv.add_argument('--env-file', help='environment written by `start` for a WMI launch; applied, then deleted')
    sv.add_argument('run_dir')
    sv.add_argument('run_args', nargs=argparse.REMAINDER)
    se = sub.add_parser('set', help='change a running farm without a drain or restart (applies on its next tick)')
    se.add_argument('run_dir')
    se.add_argument('--workers', type=int)
    se.add_argument('--audit-workers', type=int)
    se.add_argument('--operand-workers', type=_operand_workers_arg, help='parallel mutant child gates per job batch (1-32)')
    se.add_argument('--min-bytes', type=int)
    se.add_argument('--max-bytes', type=int, help='0 removes the ceiling')
    se.add_argument('--ladder')
    se.add_argument('--audit-model')
    se.add_argument('--confirm-model', help="'' disables the second auditor")
    se.add_argument('--include-held', action=argparse.BooleanOptionalAction, default=None)
    se.add_argument('--hint-auto-apply', action=argparse.BooleanOptionalAction, default=None,
                    help='automatic append-only application of private hint proposals')
    se.add_argument('--skip-ranges')
    se.add_argument('--attempt-minutes', type=float)
    se.add_argument('--stall-minutes', type=float)
    se.add_argument('--lift-lane-minutes', type=float, help='lift-lane pass interval; 0 disables')
    se.add_argument('--input-lane-workers', type=int, help='input-lane model workers; 0 dispatches no new input jobs')
    se.add_argument('--defect-lane-workers', type=int, help='defect-lane model workers; 0 dispatches no new defect jobs')
    se.add_argument('--defect-lane-model', help='defect-lane model for new jobs')
    se.add_argument('--model-cap', dest='model_caps',
                    help="comma-separated provider=N or model=N concurrency caps; '' clears")
    se.add_argument('--model-attempt-minutes', help="provider=MIN or model=MIN minimum attempt limits; '' clears")
    se.add_argument('--model-stall-minutes', help="provider=MIN or model=MIN minimum stall limits; '' clears")
    se.add_argument('--add-hours', type=float, help='extend the deadline')
    ln = sub.add_parser('lanes', help='every state the farm cannot leave by itself: owner, bytes, next action')
    ln.add_argument('run_dir')
    ln.add_argument('--json', action='store_true')
    ln.add_argument('--actionable', action='store_true', help='include bounded evidence and fixture-only lift candidates')
    ip = sub.add_parser('inputs', help='parked functions whose candidate ran clean but needs more test inputs')
    ip.add_argument('run_dir')
    iq = sub.add_parser('input-supply', help='one ordered queue of all input-supply work: input-needed, '
                                             'hint proposals and unlifted input-lane rows')
    iq.add_argument('run_dir')
    iq.add_argument('--json', action='store_true')
    iq.add_argument('--top', type=int, default=20)
    rt = sub.add_parser('retry', help='return parked functions to the running farm after something changed')
    rt.add_argument('run_dir')
    rt.add_argument('fns', nargs='+', metavar='fn_XXXXXXXX')
    rt.add_argument('--reason', required=True, help='what changed since they parked (harness release, new inputs)')
    rt.add_argument('--rung', type=int, default=None,
                    help='start the retry at this ladder rung (0-based) instead of the first, '
                         'to skip rungs that already failed it')
    ra = sub.add_parser('reaudit', help='audit accepted functions afresh under the current audit rules')
    ra.add_argument('run_dir')
    ra.add_argument('fns', nargs='+', metavar='fn_XXXXXXXX')
    ra.add_argument('--reason', required=True, help='which rule changed')
    w = sub.add_parser('wait', help='block until a notable event, a dead farm, or --minutes')
    w.add_argument('run_dir')
    w.add_argument('--minutes', type=float, default=60)
    ad = sub.add_parser('adopt', help='ask the running farm to gate and accept a hand-fixed source')
    ad.add_argument('run_dir')
    ad.add_argument('fn')
    ad.add_argument('--source', required=True)
    ad.add_argument('--note', default='')
    ad.add_argument('--review-receipt', help='immutable receipt created explicitly by review --claim NAME')
    di = sub.add_parser('dismiss', help='close an audit defect as a false positive, with the reason')
    di.add_argument('run_dir')
    di.add_argument('fn')
    di.add_argument('--reason', required=True)
    di.add_argument('--review-receipt', help='immutable receipt created explicitly by review --claim NAME')
    te = sub.add_parser('test', help="cmre test --source (or explain with --case) as the run's claim owner")
    te.add_argument('run_dir')
    te.add_argument('fn')
    te.add_argument('source')
    te.add_argument('--case', type=int)
    rv = sub.add_parser('review', help='locate current identity-bound audit/bundle/snapshot evidence (read-only)')
    rv.add_argument('run_dir')
    rv.add_argument('fn')
    rv.add_argument('--claim', metavar='NAME', help='explicitly create immutable RUN/reviews/NAME inputs/receipt')
    ph = sub.add_parser('prepare-hand', help='copy claimed source to a hand-work path without overwriting')
    ph.add_argument('run_dir')
    ph.add_argument('fn')
    ph.add_argument('--review-receipt', required=True)
    ph.add_argument('--claim-scoped', action='store_true', help='name the hand source using its review claim')
    sub.add_parser('install-agents', help='write the OpenCode coordinator and defect agents into .opencode/agents/')
    pr = sub.add_parser('probe', help='check every ladder/audit model answers before a run')
    pr.add_argument('--ladder', default=','.join(DEFAULT_LADDER + (DEFAULT_AUDIT_MODEL, DEFAULT_CONFIRM_MODEL)))
    pr.add_argument('--opencode', choices=('v2', 'v1'), default='v2')
    rc = sub.add_parser('reclassify', help='re-gate the retained candidates of a stopped run and register '
                                          'the input-bound and now-passing ones')
    rc.add_argument('run_dir')
    rc.add_argument('--threads', type=int, default=8)
    for name in ('status', 'stop', 'defects'):
        s = sub.add_parser(name)
        s.add_argument('run_dir')
        if name == 'status':
            s.add_argument('--json', action='store_true')
    return p


def run_parser_defaults():
    """The `run` command's defaults (tests and documentation checks)."""
    return vars(build_parser().parse_args(['run', 'RUN']))


def main(argv=None):
    a = build_parser().parse_args(argv)
    if a.action == 'probe':
        models = ladder_models(parse_ladder(a.ladder))
        results = probe(models, a.opencode)
        for model, error in results.items():
            print(f'{model}: OK' if error is None else f'{model}: UNAVAILABLE {error[:160]}')
        return 0 if all(e is None for e in results.values()) else 1
    if a.action == 'install-agents':
        for path in install_agents(ROOT):
            print(path)
        return 0
    run_dir = Path(a.run_dir)
    if a.action == 'start':
        return start(run_dir, a.run_args)
    if a.action == 'supervise':
        try:
            if a.env_file:
                _apply_env_file(Path(a.env_file))
            return supervise(run_dir, a.run_args)
        except Exception:   # the detached supervisor has no console: leave its failure in the run
            import traceback
            (run_dir / 'supervisor.err').write_text(traceback.format_exc(), encoding='utf-8')
            raise
    if a.action == 'set':
        return set_control(run_dir, a)
    if a.action == 'reclassify':
        try:
            print(json.dumps(reclassify(run_dir, threads=a.threads)))
        except RuntimeError as exc:
            print(f'reclassify needs a stopped run: {exc}', file=sys.stderr)
            return 2
        return 0
    if a.action == 'lanes':
        from cmre import inventory
        functions = inventory.load().functions
        state = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))
        try:
            lift = json.loads((ROOT / 'CM0102/Analysis/cmre/lift-lane/state.json').read_text(encoding='utf-8'))
        except (OSError, ValueError):
            lift = None
        from cmre import ledger, work
        records = work.read()['functions']
        try:
            accepted = accepted_c_functions(ledger.recovered(), ROOT)
        except OSError:
            accepted = set()  # no ledgers (a test tree): fewer rows are called stale, never more
        board = lanes_board(state, lambda fn: getattr(functions.get(int(fn[3:], 16)), 'body_bytes', 0), lift,
                            top=3 if a.actionable else 10, work_of=records.get, actionable=a.actionable,
                            accepted_c=accepted.__contains__)
        if a.actionable:
            view = actionable_lanes(run_dir, board, functions, lift, records, state)
            if a.json:
                print(json.dumps(view, indent=1))
            else:
                print(f"Farm: {view['farm_state']}\nLifts: {view['lift_state']}")
                if view['last_session_check']:
                    print(f"Last session check: {view['last_session_check']}")
                for step in (view['session'] or {}).get('steps', []):
                    if step.get('exit_code') not in (None, 0):
                        print(f"  Exit {step['exit_code']}: {' '.join(step['command'])} [{step.get('log', 'no log')}]")
                        if step.get('detail'):
                            print(f"  {step['detail']}")
                        for failure in step.get('failures', []):
                            print(f"  {failure}")
                if (view['session'] or {}).get('next'):
                    print(f"  {view['session']['next']}")
                if view['publication']:
                    status = view['publication']
                    print(f"Publication: {status['result']} [{status['receipt']}]")
                    for field in ('first_source_mismatch', 'first_other_finding'):
                        if status[field]:
                            finding = status[field]
                            print(f"  {finding['kind']}: {finding['path']} — {finding.get('detail', '')[:300]}")
                    for issue in status['destination_issues']:
                        print(f"  {issue}")
                    if status['result'] == 'fail' and not (
                            status['first_source_mismatch'] or status['first_other_finding'] or status['destination_issues']):
                        print("  Scan failed without a recorded finding; inspect the receipt and scan output.")
                    if status['next']:
                        print(f"  {status['next']}")
                visible_tool_errors = set()
                for row in [*view['fixture_lifts'], *view['lift_branches']]:
                    note = (f"({row['bytes']} B), retained fixtures" if 'fixture_count' in row
                            else f"first uncovered {row['uncovered']}")
                    print(f"{row['fn']} {note}: {row['command']} [{row['evidence']}]")
                    if hold := row.get('hold'):
                        print(f"  held: {hold['blocker'] or hold['state']}. Inspect all holds with work show.")
                        if hold['retry_when']:
                            print(f"  Retry when: {hold['retry_when']}")
                    if error := row.get('tool_error'):
                        print(f"  tool error retry cap ({error['count']} errors); last error: {error['detail']}")
                        visible_tool_errors.add(row['fn'])
                    for op in row.get('incoming', []):
                        print(f"  {op['at']} {op['instruction']}")
                for error in view['lift_tool_holds']:
                    if error['fn'] not in visible_tool_errors:
                        print(f"{error['fn']} tool error retry cap ({error['count']} errors); "
                              f"last error: {error['detail']}")
                        visible_tool_errors.add(error['fn'])
                if omitted := view['lift_tool_hold_count'] - len(visible_tool_errors):
                    print(f"  {omitted} more capped tool errors in the lift state.")
                print(lanes_text(board))
        else:
            print(json.dumps(board, indent=1) if a.json else lanes_text(board))
        return 0
    if a.action == 'reaudit':
        accepted = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))['accepted']
        for fn in a.fns:
            if fn in accepted:
                _request(run_dir, fn, 'reaudit', reason=a.reason)
                print(f'{fn}: queued for a fresh audit')
            else:
                print(f'{fn}: not accepted in this run; nothing queued')
        return 0
    if a.action == 'retry':
        if a.rung is not None and a.rung < 0:
            print('--rung must be 0 or more', file=sys.stderr)
            return 2
        parked = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))['parked']
        extra = {} if a.rung is None else {'rung': a.rung}
        queued = skipped = 0
        for fn in a.fns:
            if fn in parked:
                _request(run_dir, fn, 'retry', reason=a.reason, **extra)
                queued += 1
                print(f'{fn}: queued; a running farm takes it on its next scan')
            else:
                skipped += 1
                # repr-escaped so a CRLF list's trailing \r is visible
                print(f'{fn!r}'[1:-1] + ': not parked in this run; skipped')
        print(f'retry: {queued} queued, {skipped} not parked')
        return 1 if skipped else 0
    if a.action == 'inputs':
        state = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))
        rows = sorted(state.get('input_needed', {}).items(), key=lambda kv: -kv[1].get('bytes', 0))
        for fn, row in rows:
            if fn in state['parked']:
                print(f"{fn} {row.get('bytes', 0)}B coverage {row.get('coverage')} candidate {row.get('source')}")
        return 0
    if a.action == 'input-supply':
        state = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))
        lane_rows = {}
        lane_state = run_dir / 'input-lane' / 'state.json'
        try:
            lane_rows = json.loads(lane_state.read_text(encoding='utf-8')).get('functions', {})
        except (OSError, ValueError):
            pass
        # Rows recorded before bytes were kept get their size from the lane's dispatch events.
        sizes = {}
        for event in _read_events(run_dir / 'input-lane' / 'events.jsonl', 0)[0]:
            if event.get('fn') and event.get('bytes'):
                sizes.setdefault(event['fn'], event['bytes'])
        for fn, row in lane_rows.items():
            row.setdefault('bytes', sizes.get(fn, 0))

        def hint_identity(fn):
            return _identity({'hint': _read(ROOT / 'recovery/hints' / f'{fn}.json')})['hint']
        lane_harness, lane_key, lane_max_attempts = None, None, 3
        if lane_rows:
            # A report with no input-lane rows must not depend on loading the full harness.
            import importlib.util
            lane_spec = importlib.util.spec_from_file_location(
                'cmre_input_lane', Path(__file__).resolve().with_name('cmre_input_lane.py'))
            input_lane = importlib.util.module_from_spec(lane_spec)
            lane_spec.loader.exec_module(input_lane)
            from cmre import recover

            def current_lane_key(fn):
                return input_lane.hint_key(_read(ROOT / 'recovery/hints' / f'{fn}.json'))
            lane_harness, lane_key = recover.harness_digest(), current_lane_key
            lane_max_attempts = input_lane.MAX_ATTEMPTS
        queue = input_supply_queue(state, lane_rows, hint_identity=hint_identity,
                                   lane_harness=lane_harness, lane_key=lane_key,
                                   lane_max_attempts=lane_max_attempts)
        if a.json:
            print(json.dumps(queue, indent=1))
            return 0
        counts = {}
        for item in queue:
            counts[item['disposition']] = counts.get(item['disposition'], 0) + 1
        for item in queue[:a.top]:
            coverage = f" coverage {item['coverage']}" if item.get('coverage') is not None else ''
            print(f"{item['fn']} {item['bytes']:>7} B {item['lane']:<13} {item['disposition']}{coverage}: "
                  f"{item['reason']}")
        print(f"{len(queue)} functions, {sum(i['bytes'] for i in queue)} B | "
              + ', '.join(f'{k} {v}' for k, v in sorted(counts.items())))
        return 0
    if a.action == 'review':
        try:
            view = claim_review(run_dir, ROOT, a.fn, a.claim) if a.claim else review_paths(run_dir, ROOT, a.fn)
        except FileExistsError as exc:
            view = {'fn': a.fn, 'status': 'conflict', 'reason': str(exc)[:300],
                    'instruction': 'Preserve the existing claim; use a new name only for an actual new review.'}
        except (OSError, ValueError, KeyError, TypeError) as exc:
            view = {'fn': a.fn, 'status': 'fresh-review-required', 'reason': str(exc)[:300],
                    'instruction': 'Correct the missing/changed review inputs, then repeat the explicit lookup/claim.'}
            print(json.dumps(view, indent=1))
            return 2
        print(json.dumps(view, indent=1))
        return 2 if view['status'] in ('acceptance-quarantined', 'conflict') else 0
    if a.action == 'prepare-hand':
        try:
            result = prepare_hand(run_dir, ROOT, a.fn, a.review_receipt, claim_scoped=a.claim_scoped)
        except FileExistsError:
            result = {'fn': a.fn, 'status': 'conflict', 'reason': 'Preserve the existing hand work file.'}
        except (OSError, ValueError, KeyError, TypeError) as exc:
            result = {'fn': a.fn, 'status': 'fresh-review-required', 'reason': str(exc)[:300]}
        print(json.dumps(result, indent=1))
        return 0 if result['status'] == 'prepared' else 2
    if a.action == 'defects':
        for line in defect_lines(json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))):
            print(line)
        return 0
    if a.action == 'wait':
        reason, found = wait_for(run_dir, a.minutes)
        print(f'wait: {reason}')
        for event in found:
            print(json.dumps(event))
        if (run_dir / 'state.json').exists():
            main(['status', str(run_dir)])
        return 0
    if a.action in ('adopt', 'dismiss'):
        state = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))
        blocked = _quarantine_status(state, a.fn)
        if blocked:
            print(json.dumps(blocked, indent=1))
            return 2
    if a.action == 'adopt':
        source = Path(a.source).resolve()
        if not source.is_file():
            print(f'no such source: {source}', file=sys.stderr)
            return 2
        try:
            reviewed = review_request_data(a.review_receipt, run_dir, ROOT, a.fn)
        except (OSError, ValueError, KeyError, TypeError) as exc:
            print(f'fresh review required: {exc}', file=sys.stderr)
            return 2
        request_path = _request(run_dir, a.fn, 'adopt', source=str(source), note=a.note, **reviewed)
    if a.action == 'dismiss':
        try:
            reviewed = review_request_data(a.review_receipt, run_dir, ROOT, a.fn)
        except (OSError, ValueError, KeyError, TypeError) as exc:
            print(f'fresh review required: {exc}', file=sys.stderr)
            return 2
        request_path = _request(run_dir, a.fn, 'dismiss', reason=a.reason, **reviewed)
    if a.action in ('adopt', 'dismiss'):
        if farm_live(run_dir):
            blocked = _quarantine_status(json.loads((run_dir / 'state.json').read_bytes()), a.fn)
            if blocked:
                print(json.dumps(blocked, indent=1))
                return 2
            print(request_path)
            print('queued: the running farm applies it on its next tick')
            return 0
        applied = apply_requests_now(run_dir)
        blocked = _quarantine_status(applied.state, a.fn)
        if blocked:
            print(json.dumps(blocked, indent=1))
            return 2
        print(request_path)
        failed = [e for e in _read_events(run_dir / 'events.jsonl', 0)[0][-5:]
                  if e.get('event') == 'request-failed' and e.get('fn') == a.fn]
        print(f"applied now (no farm running): {'FAILED ' + failed[-1]['detail'] if failed else 'ok'}; "
              f"open defects {sorted(applied.state['defects'])}")
        return 1 if failed else 0
    if a.action == 'test':
        owner = json.loads((run_dir / 'state.json').read_text(encoding='utf-8')).get('owner', '')
        args = (['explain', a.fn, '--c', '--source', a.source, '--case', str(a.case)] if a.case is not None
                else ['test', a.fn, '--c', '--source', a.source])
        return subprocess.call(['py', '-3.13', '-m', 'cmre', *args], cwd=ROOT,
                               env=dict(os.environ, CMRE_CLAIM_OWNER=owner))
    if a.action == 'stop':
        run_dir.mkdir(parents=True, exist_ok=True)
        (run_dir / 'STOP').write_text('stop requested\n', encoding='utf-8')
        print('stop requested; running workers finish, nothing new is dispatched')
        return 0
    if a.action == 'status':
        state = json.loads((run_dir / 'state.json').read_text(encoding='utf-8'))
        config = FarmConfig(0, ['-'], 0, None, 1, None, 0, None, False, state.get('owner', ''))
        f = Farm(run_dir, ROOT, None, None, config, reconcile=False)
        s = f.summary()
        s['running'] = running_from_events(run_dir / 'events.jsonl')
        print(json.dumps(s, indent=1) if a.json else status_line(s))
        return 0
    try:
        operand_workers = operand_evidence.operand_worker_count(a.operand_workers)
    except ValueError as exc:
        parser = build_parser()
        parser.error(str(exc))
    config = FarmConfig(workers=a.workers, ladder=parse_ladder(a.ladder),
                        audit_workers=a.audit_workers, audit_model=a.audit_model,
                        attempt_minutes=a.attempt_minutes, hours=a.hours or None, min_bytes=a.min_bytes,
                        max_bytes=a.max_bytes, include_held=a.include_held,
                        owner=a.owner or f'farm-{run_dir.name}', stall_minutes=a.stall_minutes,
                        confirm_model=a.confirm_model or None, skip_ranges=tuple(parse_ranges(a.skip_ranges)),
                        continuous=not a.exit_when_empty, rescan_seconds=a.rescan_minutes * 60,
                        lift_lane_minutes=a.lift_lane_minutes, input_lane_workers=a.input_lane_workers,
                        defect_lane_workers=a.defect_lane_workers, defect_lane_model=a.defect_lane_model,
                        only=tuple(fn.strip() for fn in (a.only or '').split(',') if fn.strip()),
                        dashboard_port=a.dashboard_port,
                        model_caps=parse_model_caps(a.model_cap),
                        operand_workers=operand_workers,
                        model_attempt_minutes=parse_model_minutes(a.model_attempt_minutes),
                        model_stall_minutes=parse_model_minutes(a.model_stall_minutes),
                        hint_auto_apply=a.hint_auto_apply)
    from concurrent.futures import ThreadPoolExecutor
    with RunLock(run_dir), ThreadPoolExecutor(max_workers=max(1, a.verify_threads)) as verifier:
        (run_dir / 'STOP').unlink(missing_ok=True)
        (run_dir / 'farm.pid').write_text(f'{os.getpid()}\n', encoding='utf-8')
        f = Farm(run_dir, ROOT, CmreAdapter(),
                 make_launcher(a.opencode, ROOT, run_dir), config, verifier=verifier)
        f.run(poll=a.poll, verifier_slots=max(1, a.verify_threads))
    print(status_line(f.summary()))
    return 0


def set_control(run_dir, a):
    """Merge the given settings into RUN/control.json; the farm applies them on its next tick
    and again after any restart, so no setting change needs a drain."""
    values = {key: getattr(a, key) for key in CONTROL_KEYS if getattr(a, key, None) is not None}
    if 'ladder' in values:
        values['ladder'] = parse_ladder(values['ladder'])
        if not values['ladder']:
            print('set: --ladder needs at least one model', file=sys.stderr)
            return 2
    if 'max_bytes' in values:
        values['max_bytes'] = values['max_bytes'] or None
    if 'confirm_model' in values:
        values['confirm_model'] = values['confirm_model'] or None
    if 'skip_ranges' in values:
        values['skip_ranges'] = parse_ranges(values['skip_ranges'])
    if 'model_caps' in values:
        values['model_caps'] = parse_model_caps(values['model_caps'])
    for key in MINUTE_MAPS:
        if key in values:
            try:
                values[key] = parse_model_minutes(values[key])
            except ValueError as exc:
                print(f'set: {exc}', file=sys.stderr)
                return 2
    for key in LIMIT_KEYS:
        if key in values and not valid_minutes(values[key]):
            print(f'set: --{key.replace("_", "-")} must be a finite number > 0, got {values[key]}', file=sys.stderr)
            return 2
    if 'operand_workers' in values:
        try:
            values['operand_workers'] = operand_evidence.operand_worker_count(values['operand_workers'])
        except ValueError as exc:
            print(f'set: {exc}', file=sys.stderr)
            return 2
    if not values and a.add_hours is None:
        print('set: nothing to change', file=sys.stderr)
        return 2
    run_dir = Path(run_dir)
    run_dir.mkdir(parents=True, exist_ok=True)
    path = run_dir / 'control.json'
    try:
        control = json.loads(path.read_text(encoding='utf-8'))
    except (OSError, ValueError):
        control = {}
    control.update(values)
    if a.add_hours is not None:
        control.setdefault('add_hours', []).append({'id': str(time.time_ns()), 'hours': a.add_hours})
    tmp = path.with_suffix('.tmp')
    tmp.write_text(json.dumps(control, indent=1), encoding='utf-8')
    _replace(tmp, path)
    print(json.dumps({'control': str(path), **values,
                      **({'add_hours': a.add_hours} if a.add_hours is not None else {}),
                      'applies': 'next farm tick' if farm_live(run_dir) else 'when a farm runs this directory'}))
    return 0


def _run_command(run_dir, run_args):
    return [sys.executable, '-u', str(Path(__file__).resolve()), 'run', str(run_dir), *run_args]


def _launch_farm(run_dir):
    def launch(command):
        with (run_dir / 'farm.out').open('ab') as out, (run_dir / 'farm.err').open('ab') as err:
            return subprocess.call(command, cwd=ROOT, stdin=subprocess.DEVNULL, stdout=out, stderr=err)
    return launch


def _port_open(port, host='127.0.0.1', timeout=1.0):
    """True when something accepts connections on the loopback port."""
    import socket
    try:
        with socket.create_connection((host, port), timeout=timeout):
            return True
    except OSError:
        return False


def supervise(run_dir, run_args, launch=None, sleep=time.sleep, clock=time.monotonic,
              max_restarts=MAX_RESTARTS_PER_HOUR):
    """Run the farm and relaunch it when it dies before STOP or its deadline.

    A farm process vanished without a traceback five times on 14-15 Nov and each time nothing
    ran until an agent or Adam noticed (up to 47 minutes). Restart resumes from state.json; the
    transaction journals decide what an interrupted job may keep."""
    run_dir = Path(run_dir)
    run_dir.mkdir(parents=True, exist_ok=True)
    launch = launch or _launch_farm(run_dir)
    (run_dir / 'supervisor.pid').write_text(f'{os.getpid()}\n', encoding='utf-8')
    args, restarts = list(run_args), []

    def event(name, **data):
        with (run_dir / 'events.jsonl').open('a', encoding='utf-8') as out:
            out.write(json.dumps({'at': time.time(), 'event': name, **data}) + '\n')

    while True:
        code = launch(_run_command(run_dir, args))
        try:
            deadline_at = json.loads((run_dir / 'state.json').read_text(encoding='utf-8')).get('deadline_at')
        except (OSError, ValueError):
            deadline_at = None
        # The farm times its deadline on a monotonic clock: allow for skew against wall time.
        expired = deadline_at is not None and time.time() >= deadline_at - 120
        if (run_dir / 'STOP').exists() or expired or (code == 0 and '--exit-when-empty' in run_args):
            return 0
        now = clock()
        restarts = [at for at in restarts if now - at < 3600]
        if len(restarts) >= max_restarts:
            event('farm-crash-loop', code=code, restarts=len(restarts),
                  detail=f'farm exited {len(restarts) + 1} times within an hour; see farm.err')
            return 1
        restarts.append(now)
        event('farm-restart', code=code, restart=len(restarts))
        if deadline_at is not None:   # keep the original deadline, not a fresh --hours window
            args = [*run_args, '--hours', f'{max(deadline_at - time.time(), 60) / 3600:.4f}']
        sleep(RESTART_SECONDS)


def _wmi_launch(command, cwd):
    """Create the process through WMI: its parent is the WMI host, outside the caller's job
    object, so it survives the shell, agent session or OpenCode server that asked for it."""
    quoted = subprocess.list2cmdline(command).replace("'", "''")
    script = ("$s = New-CimInstance -ClassName Win32_ProcessStartup -ClientOnly -Property @{ShowWindow=[uint16]0}; "
              f"$r = Invoke-CimMethod -ClassName Win32_Process -MethodName Create -Arguments "
              f"@{{CommandLine='{quoted}'; CurrentDirectory='{str(cwd)}'; ProcessStartupInformation=$s}}; "
              "if ($r.ReturnValue -ne 0) { exit 1 }; $r.ProcessId")
    result = subprocess.run(['powershell', '-NoProfile', '-NonInteractive', '-Command', script],
                            capture_output=True, text=True, timeout=60)
    if result.returncode != 0 or not result.stdout.strip().isdigit():
        raise OSError(f'WMI process creation failed: {(result.stderr or result.stdout)[-300:]}')
    return int(result.stdout.strip())


SESSION_ENV_PREFIXES = ('CLAUDE_CODE_', 'BUILDMESH_')
SESSION_ENV_NAMES = {'CLAUDECODE', 'CLAUDE_PID'}


def _detached_env(environ=None):
    """The caller's environment minus variables bound to the session that is starting the farm."""
    environ = os.environ if environ is None else environ
    return {key: value for key, value in environ.items()
            if key.upper() not in SESSION_ENV_NAMES and not key.upper().startswith(SESSION_ENV_PREFIXES)}


def _apply_env_file(path, environ=None):
    """A WMI process starts with the registry environment (no py launcher, node or git on PATH),
    so the supervisor takes the starting caller's environment from `start`, then deletes it."""
    environ = os.environ if environ is None else environ
    path = Path(path)
    env = json.loads(path.read_text(encoding='utf-8'))
    path.unlink()
    environ.clear()
    environ.update(env)


def _process_in_job(pid):
    """True/False from IsProcessInJob; None when the process cannot be queried (Windows only)."""
    import ctypes
    from ctypes import wintypes
    kernel32 = ctypes.WinDLL('kernel32', use_last_error=True)
    kernel32.OpenProcess.restype = wintypes.HANDLE
    kernel32.OpenProcess.argtypes = (wintypes.DWORD, wintypes.BOOL, wintypes.DWORD)
    kernel32.IsProcessInJob.argtypes = (wintypes.HANDLE, wintypes.HANDLE, ctypes.POINTER(wintypes.BOOL))
    kernel32.CloseHandle.argtypes = (wintypes.HANDLE,)
    handle = kernel32.OpenProcess(0x1000, False, pid)   # PROCESS_QUERY_LIMITED_INFORMATION
    if not handle:
        return None
    try:
        result = wintypes.BOOL()
        if not kernel32.IsProcessInJob(handle, None, ctypes.byref(result)):
            return None
        return bool(result.value)
    finally:
        kernel32.CloseHandle(handle)


def _release_started_settings(run_dir, run_args):
    """Drop live-control keys that this `start` sets explicitly.

    control.json is applied on every tick and would otherwise override the new command line
    with an older `set` value (21 Nov: a stale MiniMax-first ladder hid the documented
    Hy4-first one). Only `start` does this: supervised restarts reuse the same arguments,
    and a later `set` still wins over them."""
    flags = {f'--{key.replace("_", "-")}': key for key in CONTROL_KEYS}
    flags.update({f'--no-{key.replace("_", "-")}': key for key in CONTROL_KEYS})
    given = set()
    for arg in run_args:
        head = arg.split('=', 1)[0]
        if not head.startswith('--') or len(head) < 3:
            continue
        keys = {flags[head]} if head in flags else {key for flag, key in flags.items() if flag.startswith(head)}
        if len(keys) == 1:   # argparse also accepts a unique prefix (`--lad` for `--ladder`)
            given |= keys
    path = run_dir / 'control.json'
    try:
        control = json.loads(path.read_text(encoding='utf-8'))
    except (OSError, ValueError):
        return
    kept = {key: value for key, value in control.items() if key not in given}
    if kept != control:
        tmp = path.with_suffix('.tmp')
        tmp.write_text(json.dumps(kept, indent=1), encoding='utf-8')
        _replace(tmp, path)


def start(run_dir, run_args):
    """Launch the supervised farm detached from the caller, with a hidden console that its
    `py -m cmre` children share (a fully detached farm opens a console window per child).

    The farm must outlive the caller's job object. A child left in it dies silently with the
    shell or session that started it. Under BuildMesh -> claude.exe (29 Nov) breakaway raised
    nothing yet the child stayed in a job, so a caller inside a job launches through WMI first."""
    run_dir = Path(run_dir)
    run_dir.mkdir(parents=True, exist_ok=True)
    _release_started_settings(run_dir, run_args)
    command = [sys.executable, '-u', str(Path(__file__).resolve()), 'supervise', str(run_dir), *run_args]
    if os.name != 'nt':
        pid, how = subprocess.Popen(command, cwd=ROOT, stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL,
                                    stderr=subprocess.DEVNULL, start_new_session=True).pid, 'new session'
    else:
        flags = subprocess.CREATE_NO_WINDOW | subprocess.CREATE_NEW_PROCESS_GROUP

        def breakaway():
            return subprocess.Popen(command, cwd=ROOT, stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL,
                                    stderr=subprocess.DEVNULL, close_fds=True,
                                    creationflags=flags | subprocess.CREATE_BREAKAWAY_FROM_JOB).pid

        if _process_in_job(os.getpid()) is not False:   # in a job, or unknown
            env_file = run_dir / 'supervisor.env.json'
            env_file.write_text(json.dumps(_detached_env()), encoding='utf-8')
            wmi_command = [*command[:command.index('supervise') + 1], '--env-file', str(env_file),
                           *command[command.index('supervise') + 1:]]
            try:
                pid, how = _wmi_launch(wmi_command, ROOT), 'WMI'
            except (OSError, subprocess.TimeoutExpired) as exc:
                # A timed-out WMI call may still have created a supervisor. Two supervisors can
                # then coexist, but the run lock admits one farm process; the other's relaunches
                # fail until it reaches its restart limit. The env file can hold provider keys.
                env_file.unlink(missing_ok=True)
                reason = 'WMI timed out' if isinstance(exc, subprocess.TimeoutExpired) else str(exc)
                pid = breakaway()
                how = (f'job breakaway after {reason}; it may still be in this job and die with the '
                       f'shell or session that started it')
        else:
            try:
                pid, how = breakaway(), 'job breakaway'
            except OSError:   # the job forbids breakaway
                pid, how = _wmi_launch(command, ROOT), 'WMI'
    print(f'farm started under supervisor pid {pid} ({how}); it restarts the farm if it dies. '
          f'Logs {run_dir}/farm.out and farm.err; farm pid in farm.pid')
    return 0


if __name__ == '__main__':
    sys.exit(main())
