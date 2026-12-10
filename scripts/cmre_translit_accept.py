"""Accept generated C under ADR 0028 (the acceptance driver its item 6 names).

    py -3.13 scripts/cmre_translit_accept.py [--dry-run] fn_A fn_B ...   (or --list FILE)

For each function, immediately before its acceptance: generate the source twice with `cmre translit` in two
processes with different hash seeds, and run `translit.acceptance_problems` in a third, fresh process (so the
tool digest is the one on disk now: header digest, complete oracle receipt for that digest, byte-identical
regeneration, a named review for every `cmre-unknown` line; this driver supplies only the ADR 0028 class
reviews R-PRES and R-PRES-2, for callee-preservation lines of the exact form they name, so any other such line
refuses). Also refused: sources that use the call bridge (ADR 0030 is not released), sources not marked
mechanical (ADR 0019 reporting), functions with accepted C or a `recovery/c` source, and functions with a farm
or input-lane job in flight (an unreadable farm live state refuses everything). A source that clears all of
that is written to `recovery/c/` with exclusive create, the busy check is repeated, and the unchanged
`cmre accept --c` runs (gate, ADR 0018 bars, ADR 0010 and ADR 0006 safeguards). A refused accept removes the
file only if it still holds the driver's bytes.

Evidence (ADR 0028 item 7, interim until `cmre accept` records it in the ledger): one JSON per function under
`CM0102/Analysis/cmre/translit-accept/<tool digest>/`, local only and never published. It is written as
`pending` before `cmre accept` runs, with the tool digest and oracle receipt SHA-256 read at that moment, and
updated with the outcome after.

`--dry-run` generates, checks and gates (`cmre test --c --source`) in a scratch directory and accepts nothing.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import subprocess
import sys
import tempfile
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))

from cmre import env, ledger, source_form  # noqa: E402

RUN = ROOT / 'CM0102/Analysis/cmre/farm/20261115T1250Z-sol-commandcode-supervised'
RECEIPT_DIR = ROOT / 'CM0102/Analysis/cmre/translit-oracle'
EVIDENCE_ROOT = ROOT / 'CM0102/Analysis/cmre/translit-accept'
WRITER_RETRIES = 10
WRITER_WAIT = 30
UNREADABLE = 'farm live state unreadable: every function counts as busy'
# ADR 0028 amendment 2026-12-09: the one cmre-unknown class reviewed as a class. Exact form only.
CLASS_REVIEW = 'ADR 0028 R-PRES (class review 2026-12-09)'
PRESERVATION = re.compile(r'/\* cmre-unknown: EBX/ESI/EDI/EBP preservation of cm_fn_[0-9a-f]{8} not shown by its lift '
                          r'\((?:(?!\*/).)*\) \*/')


# Walk reasons that mean the walk lost the callee's flow (an unbalanced path, an undecoded body, a jump out of
# the body it could not follow). Lines naming one, at any nesting depth, stay outside every class and need a
# per-line review.
EXCLUDED_REASONS = ('stack depth differs', 'flow reaches undecoded', 'jump out of the body')
# ADR 0028 amendment 2026-12-10 (R-PRES-2): a store whose place in the callee's frame the walk cannot fix. The
# walk goes on past it, so the line stands for one assumption per site: the store leaves the callee's saved
# registers and return address alone. That is the callee's obligation, listed by `obligations`.
OBLIGATION_REVIEW = 'ADR 0028 R-PRES-2 (callee obligation, class review 2026-12-10)'
OBLIGATION_SITE = re.compile(r'(?:writes memory through the stack or a pointer derived from it|'
                             r'string store through a stack-derived EDI) at (0x[0-9a-f]{8})')


def class_reviews(lines) -> dict:
    """The class review for each line of the R-PRES form: R-PRES-2 when it names an obligation store, R-PRES
    when every reason is an analysis limit, none when a reason says the walk lost the callee's flow."""
    return {line: OBLIGATION_REVIEW if OBLIGATION_SITE.search(line) else CLASS_REVIEW for line in lines
            if PRESERVATION.fullmatch(line) and not any(r in line for r in EXCLUDED_REASONS)}


def obligations(lines) -> list[str]:
    """The distinct callee store sites the R-PRES-2 lines rest on, in address order."""
    return sorted({site for line in lines if PRESERVATION.fullmatch(line) for site in OBLIGATION_SITE.findall(line)})


def _sha(text: str) -> str:
    return hashlib.sha256(text.encode('utf-8')).hexdigest()


def busy_functions(run_dir: Path) -> set[str] | None:
    """Functions with a farm job (any stage) or an input-lane dispatch that has no result yet.

    None when the farm's live state cannot be read: the caller must then treat every function as busy."""
    try:
        live = json.loads((run_dir / 'live.json').read_text(encoding='utf-8'))
        busy = {job['fn'] for job in live['jobs'] if job.get('fn')}
    except (OSError, ValueError, KeyError, TypeError):
        return None
    events = run_dir / 'input-lane' / 'events.jsonl'
    open_n = {}
    if events.is_file():
        for line in events.read_text(encoding='utf-8').splitlines():
            try:
                row = json.loads(line)
            except ValueError:
                continue
            event = row.get('event')
            if event == 'dispatch':
                open_n[row.get('n')] = row.get('fn')
            elif event in ('lane-start', 'lane-exit'):
                open_n.clear()  # a lane (re)start or exit ends every job it was running
            elif row.get('n') is not None:
                open_n.pop(row.get('n'), None)  # result, model-limited, interrupted, ...: the job ended
    return busy | {fn for fn in open_n.values() if fn}


def busy_reasons(fn: str, run_dir: Path) -> list[str]:
    busy = busy_functions(run_dir)
    if busy is None:
        return [UNREADABLE]
    return ['farm or input lane job in flight'] if fn in busy else []


def refusals(fn, *, source, regenerated, ledger_record, existing, busy, problems) -> list[str]:
    """Why `fn` must not be accepted by this driver; empty means go to `cmre accept`.

    `busy` is a bool or a list of busy reasons; `problems` is `translit.acceptance_problems` or a stand-in
    with its signature."""
    out = list(busy) if isinstance(busy, list) else ['farm or input lane job in flight'] if busy else []
    if (ledger_record or {}).get('c'):
        out.append('already has accepted C')
    if existing:
        out.append('recovery/c source already exists')
    if source is None:
        out.append('not generated')
        return out
    if 'cm_regcall' in source or 'cmre_regcall.h' in source:
        out.append('bridged call: ADR 0030 release route not done')
    if source_form.classify(source) != source_form.MECHANICAL:
        out.append('not marked mechanical (ADR 0019)')
    if regenerated is None or regenerated != source:
        out.append('regeneration does not reproduce the source byte for byte')
    found = list(dict.fromkeys(problems(source, RECEIPT_DIR, regenerated, None)))
    unreviewed = [p for p in found if p.startswith('no named review for: ')]
    out += [p for p in found if p not in out and p not in unreviewed]
    if unreviewed:
        out.append(f'no named review for {len(unreviewed)} distinct cmre-unknown line(s)')
    return out


def generate(fn: str, seed: int, out_dir: Path) -> tuple[str | None, str]:
    path = out_dir / f'{fn}.seed{seed}.c'
    path.unlink(missing_ok=True)
    done = subprocess.run([sys.executable, '-m', 'cmre', 'translit', fn, '--out', str(path)], cwd=ROOT,
                          capture_output=True, text=True, env=os.environ | {'PYTHONHASHSEED': str(seed)})
    if done.returncode != 0 or not path.is_file():
        return None, (done.stderr or done.stdout).strip()[-300:]
    return path.read_text(encoding='utf-8'), ''


def fresh_check(source_path: Path, regenerated_path: Path) -> dict:
    """`acceptance_problems` in a new process, so the tool digest is computed from the files on disk now."""
    done = subprocess.run([sys.executable, str(Path(__file__).resolve()), '--check-files', str(source_path),
                           str(regenerated_path)], cwd=ROOT, capture_output=True, text=True)
    try:
        return json.loads(done.stdout.strip().splitlines()[-1])
    except (ValueError, IndexError):
        return {'problems': [f'acceptance check failed: {(done.stderr or done.stdout).strip()[-300:]}']}


def _check_files(source_path: str, regenerated_path: str) -> int:
    from cmre import translit

    source = Path(source_path).read_text(encoding='utf-8')
    regenerated = Path(regenerated_path).read_text(encoding='utf-8')
    receipt = RECEIPT_DIR / f'{translit.TOOL_DIGEST}.json'
    reviews = class_reviews(translit.unknown_lines(source))
    print(json.dumps({
        'tool_digest': translit.TOOL_DIGEST,
        'oracle_receipt': env.rel(receipt) if receipt.is_file() else None,
        'oracle_receipt_sha256': hashlib.sha256(receipt.read_bytes()).hexdigest() if receipt.is_file() else None,
        'class_reviewed_lines': sorted(reviews),
        'problems': translit.acceptance_problems(source, RECEIPT_DIR, regenerated, reviews),
    }))
    return 0


def prepare(fn: str, scratch: Path, run_dir: Path):
    """(source, refusal reasons, check metadata) from a fresh generation and check."""
    c_path = env.ROOT / 'recovery' / 'c' / f'{fn}.c'
    record = read_ledger(fn)
    busy = busy_reasons(fn, run_dir)
    if (record or {}).get('c') or c_path.exists() or busy:
        early = refusals(fn, source=None, regenerated=None, ledger_record=record, existing=c_path.exists(),
                         busy=busy, problems=lambda *args: [])
        return None, [r for r in early if r != 'not generated'], {}
    source, why = generate(fn, 1, scratch)
    regenerated = generate(fn, 2, scratch)[0] if source is not None else None
    check = {}
    if source is not None and regenerated is not None:
        check = fresh_check(scratch / f'{fn}.seed1.c', scratch / f'{fn}.seed2.c')
    found = refusals(fn, source=source, regenerated=regenerated, ledger_record=record, existing=c_path.exists(),
                     busy=busy, problems=lambda *args: check.get('problems', ['acceptance check not run']))
    if source is None and why:
        found.append(why)
    return source, found, {k: v for k, v in check.items() if k != 'problems'}


def run_accept(fn: str) -> tuple[int, str, str]:
    done = subprocess.run([sys.executable, '-m', 'cmre', 'accept', fn, '--c'], cwd=ROOT, capture_output=True,
                          text=True)
    return done.returncode, done.stdout, done.stderr


VERDICTS_DIR = None


def bind_command(fn: str, verdicts_dir) -> list[str]:
    cmd = [sys.executable, '-m', 'cmre', 'coverage-policy', 'lockstep', fn, '--write']
    filled = Path(verdicts_dir) / f'{fn}.json' if verdicts_dir else None
    if filled is not None and filled.is_file():
        cmd += ['--structural-review', str(filled)]
    return cmd


def run_bind(fn: str) -> tuple[int, str, str]:
    done = subprocess.run(bind_command(fn, VERDICTS_DIR), cwd=ROOT, capture_output=True, text=True)
    return done.returncode, done.stdout, done.stderr


def run_unbind(fn: str) -> None:
    subprocess.run([sys.executable, '-m', 'cmre', 'coverage-policy', 'remove', fn, '--tier', 'c'], cwd=ROOT,
                   capture_output=True, text=True)


def read_policy(fn: str):
    path = env.ROOT / 'recovery' / 'coverage-policy' / f'{fn}.json'
    return (json.loads(path.read_text(encoding='utf-8')) if path.is_file() else {}).get('c')


def read_ledger(fn: str):
    path = ledger.record_path(int(fn[3:], 16))
    return json.loads(path.read_text(encoding='utf-8')) if path.is_file() else None


def _write_evidence(evidence_dir: Path, fn: str, row: dict) -> None:
    evidence_dir.mkdir(parents=True, exist_ok=True)
    tmp = evidence_dir / f'{fn}.json.tmp'
    tmp.write_text(json.dumps(row, indent=1) + '\n', encoding='utf-8')
    os.replace(tmp, evidence_dir / f'{fn}.json')


def _remove_own(c_path: Path, source: str) -> None:
    if c_path.is_file() and c_path.read_text(encoding='utf-8') == source:
        c_path.unlink()


def accept_one(fn, source, *, c_path: Path, accept, read_ledger, evidence_dir: Path, meta: dict,
               still_free=lambda: [], sleep=time.sleep, bind=None, unbind=None, read_policy=None) -> dict:
    """Write `source` to `c_path` (never over an existing file), run accept, keep evidence.

    With `bind` (ADR 0029 lockstep mode) the block-lockstep policy is derived and written after the source is
    in place and before accept; a policy that cannot be written ends the function with the source removed, and a
    refused accept takes the policy back out with `unbind`. `read_policy` supplies the receipt digest for the row."""
    with open(c_path, 'x', encoding='utf-8', newline='\n') as out:
        out.write(source)
    row = dict(meta, fn=fn, source_sha256=_sha(source), at=time.strftime('%Y-%m-%dT%H:%M:%S%z'))
    late = still_free()
    if late:
        _remove_own(c_path, source)
        row.update(outcome='skipped', reasons=late)
        return row
    bound = False
    if bind is not None:
        code, stdout, stderr = bind(fn)
        if code != 0:
            _remove_own(c_path, source)
            row.update(outcome='refused', detail=(stderr or stdout).strip()[-600:])
            _write_evidence(evidence_dir, fn, row)
            return row
        policy = (read_policy(fn) if read_policy else None) or {}
        bound = bool(policy)
        row['lockstep_receipt_sha256'] = policy.get('receipt_sha256')
        row['lockstep_tool_digest'] = policy.get('tool_digest')
    _write_evidence(evidence_dir, fn, dict(row, outcome='pending'))
    code, stdout, stderr = 1, '', ''
    for attempt in range(WRITER_RETRIES):
        if attempt:
            late = still_free()
            if late:
                _remove_own(c_path, source)
                row.update(outcome='skipped', reasons=late)
                _write_evidence(evidence_dir, fn, row)
                return row
        code, stdout, stderr = accept(fn)
        if code == 0 or 'Writer active' not in (stdout + stderr):
            break
        sleep(WRITER_WAIT)
    row.update(accept_exit=code, detail=(stderr or stdout).strip()[-600:])
    if code == 0:
        record = read_ledger(fn) or {}
        ok = (record.get('c') or {}).get('source_sha256') == row['source_sha256']
        row['outcome'] = 'accepted' if ok else 'ledger-mismatch'
        if not ok:
            row['alarm'] = 'accept succeeded but the ledger names other source bytes: review this record'
    else:
        row['outcome'] = 'refused'
        _remove_own(c_path, source)
        if bound and unbind is not None:
            unbind(fn)
    _write_evidence(evidence_dir, fn, row)
    return row


def dry_gate(fn: str, path: Path) -> dict:
    done = subprocess.run([sys.executable, '-m', 'cmre', 'test', fn, '--c', '--source', str(path), '--json'],
                          cwd=ROOT, capture_output=True, text=True)
    try:
        data = json.loads(done.stdout)
    except ValueError:
        return {'status': 'error', 'detail': (done.stdout + done.stderr)[-300:]}
    cov = ((data.get('builds', {}).get('-O2') or {}).get('difftest') or {}).get('coverage')
    return {'status': data.get('status'), 'problems': data.get('problems'), 'coverage': cov}


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument('fns', nargs='*')
    ap.add_argument('--list', type=Path)
    ap.add_argument('--dry-run', action='store_true')
    ap.add_argument('--run', type=Path, default=RUN)
    ap.add_argument('--out', type=Path, help='JSONL result rows (appended)')
    ap.add_argument('--jobs', type=int, default=1, help='parallel dry-run functions (accepts are always serial)')
    ap.add_argument('--lockstep', action='store_true',
                    help='ADR 0029: derive the block-lockstep policy for each function before accept, so a gate pass '
                         'below the 0.6 bar is admitted by a regenerated complete receipt instead')
    ap.add_argument('--verdicts-dir', type=Path, help='with --lockstep: DIR/fn_X.json is the filled structural review')
    ap.add_argument('--check-files', nargs=2, metavar=('SOURCE', 'REGENERATED'), help=argparse.SUPPRESS)
    a = ap.parse_args(argv)
    if a.check_files:
        return _check_files(*a.check_files)
    global VERDICTS_DIR
    VERDICTS_DIR = a.verdicts_dir
    fns = list(a.fns)
    if a.list:
        fns += [line.split()[0] for line in a.list.read_text(encoding='utf-8').splitlines() if line.strip()]
    scratch = Path(tempfile.mkdtemp(prefix='translit-accept-'))
    if a.out:
        a.out.parent.mkdir(parents=True, exist_ok=True)
    out = open(a.out, 'a', encoding='utf-8') if a.out else None

    def emit(row):
        print(json.dumps(row), flush=True)
        if out:
            out.write(json.dumps(row) + '\n')
            out.flush()

    accepted = 0
    if a.dry_run:
        from concurrent.futures import ThreadPoolExecutor

        def dry(fn):
            source, found, _ = prepare(fn, scratch, a.run)
            if found:
                return {'fn': fn, 'outcome': 'skipped', 'reasons': found}
            return {'fn': fn, 'outcome': 'eligible', 'bytes': len(source)} | dry_gate(fn, scratch / f'{fn}.seed1.c')

        with ThreadPoolExecutor(max(1, a.jobs)) as pool:
            for row in pool.map(dry, fns):
                emit(row)
    else:
        for fn in fns:
            source, found, check = prepare(fn, scratch, a.run)
            if found:
                emit({'fn': fn, 'outcome': 'skipped', 'reasons': found})
                continue
            meta = dict(check, binary_sha256=env.TARGET_SHA256, generation_hash_seeds=[1, 2],
                        driver='scripts/cmre_translit_accept.py')
            c_path = env.ROOT / 'recovery' / 'c' / f'{fn}.c'
            try:
                row = accept_one(fn, source, c_path=c_path, accept=run_accept, read_ledger=read_ledger,
                                 evidence_dir=EVIDENCE_ROOT / check['tool_digest'], meta=meta,
                                 still_free=lambda: busy_reasons(fn, a.run),
                                 **(dict(bind=run_bind, unbind=run_unbind, read_policy=read_policy)
                                    if a.lockstep else {}))
            except FileExistsError:
                row = {'fn': fn, 'outcome': 'skipped', 'reasons': ['recovery/c source appeared before the write']}
            if row['outcome'] == 'accepted':
                after = fresh_check(scratch / f'{fn}.seed1.c', scratch / f'{fn}.seed2.c').get('tool_digest')
                if after != check['tool_digest']:
                    row['alarm'] = f'tool digest moved during accept: {check["tool_digest"]} -> {after}'
                    _write_evidence(EVIDENCE_ROOT / check['tool_digest'], fn, row)
            accepted += row['outcome'] == 'accepted'
            emit(row)
    print(f'accepted {accepted} of {len(fns)}', flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
