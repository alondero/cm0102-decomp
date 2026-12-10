"""Closed proof that adding cmre_regcall.h to recovery/include changes no accepted C tier (ADR 0030, step b).

A tier whose preprocessed text is unchanged builds the same object code under the same compiler and flags, so a new
member of recovery/include that its compiler never selects is not an input of that tier. The proof is closed:

- one named member (`recovery/include/cmre_regcall.h`) may differ in `include_members`, nothing else in the
  tier's dependencies, and never for a tier that selects or mentions the bridge;
- the identity may differ only in the planner and in the reviewed harness edits listed in `PINNED_EDITS` (this release: the bridge thunk's own 12-byte state object
  left out of the memory comparison in `emu.py` and `difftest.py`), recognised by reversing exactly those edits and
  comparing the whole module.

No guest execution, acceptance or report rewriting: old reports and identities stay as they were.
"""
from __future__ import annotations

import ast
import re
from pathlib import Path

from . import coordination, env, ledger, session_evidence

SCHEMA = 'cmre-include-compatibility/1'
HEADER = 'recovery/include/cmre_regcall.h'
BRIDGE_USE = re.compile(rb'cm_regcall|cmre_regcall')
REQUIRED = {'options', 'source', 'source_path', 'profile', 'optimizations', 'boundary', 'build', 'include_members'}
IGNORED_IDENTITY = {'harness', 'components', 'planner', 'dispatch_sources'}
CHECKERS = ('include_compat.py', 'validation.py', 'validation_compat.py')


class Scope(set):
    include = True


def same_inputs(before, after) -> bool:
    """Equal dependencies, except that `include_members` may differ by exactly the bridge header."""
    if not (isinstance(before, dict) and isinstance(after, dict) and REQUIRED <= before.keys() and REQUIRED <= after.keys()):
        return False
    skip = {'include_members'}
    if {k: x for k, x in before.items() if k not in skip} != {k: x for k, x in after.items() if k not in skip}:
        return False
    a, b = before['include_members'], after['include_members']
    if not (isinstance(a, list) and isinstance(b, list)):
        return False
    if (set(a) ^ set(b)) - {HEADER}:
        return False
    files = before['build'].get('files') if isinstance(before['build'], dict) else None
    if not isinstance(files, dict) or HEADER in files:
        return False
    try:
        text = (env.ROOT / before['source_path']).read_bytes()
    except (OSError, TypeError):
        return False
    return not BRIDGE_USE.search(text)


# the additive scratch-mask edit of the harness ---------------------------------------------------------------

def _dump(node) -> str:
    return ast.dump(node, include_attributes=False)


# The reviewed harness edits of this release, as data. Each entry names one module and lists its statements:
#   "added":     statements present only in the new module (removed before the whole-module comparison), each with
#                the exact number of times it must occur;
#   "rewritten": (new statement, old statement) pairs: the new statement is replaced by the old one.
# Another harness edit joins the release by adding an entry here (and a test fixture); the comparison, the
# component check and the receipt need no change. Whatever is not listed makes the transition fail.
PINNED_EDITS = [
    {"id": "bridge-state-scratch/emu", "module": "emu.py", "added": [
        ('REGCALL_STATE, REGCALL_STATE_SIZE = "_cm_regcall_cur", 12', 1),
        ('state = symbols.get(REGCALL_STATE)', 1),
        ('self.scratch = ((state, state + REGCALL_STATE_SIZE),) if state is not None else ()', 1),
        ('''def mask_scratch(self, page: int, blob: bytes, pristine: bytes | None) -> bytes:
    """`blob` with the bytes of the recovered side's own scratch objects reset to their image content."""
    for lo, hi in self.scratch:
        a, b = max(lo, page), min(hi, page + len(blob))
        if a < b:
            blob = blob[:a - page] + (pristine[a - page:b - page] if pristine else bytes(b - a)) + blob[b - page:]
    return blob''', 1)]},
    {"id": "bridge-state-scratch/difftest", "module": "difftest.py", "added": [
        ('masked = _without_scratch(result, amap, page, blob)', 2),
        ('if masked is not blob and masked == result.pristine.get(page):\n    continue', 2),
        ('blob = masked', 2),
        ('''def _without_scratch(result: emu.Result, amap: emu.AddressMap | None, page: int, blob: bytes) -> bytes:
    """Reset the recovered side's own scratch objects (the bridge thunk's state, ADR 0030) to their image bytes.
    Exact bytes of the object the linker placed, from the built image's symbols: the rest of the page stays compared."""
    return amap.mask_scratch(page, blob, result.pristine.get(page)) if amap is not None and amap.scratch else blob''', 1)]},
]


def pinned_modules() -> tuple:
    return tuple(sorted({e["module"] for e in PINNED_EDITS}))


def scratch_only(name: str, old: str, new: str) -> None:
    """Reverse exactly the pinned edits of module `name` in `new`; the rest of the module must equal `old`."""
    edits = [e for e in PINNED_EDITS if e["module"] == name]
    if not edits:
        raise ValueError(f'No pinned edit is reviewed for {name}')
    added: dict[str, list] = {}
    rewritten: dict[str, list] = {}
    for edit in edits:
        for text, count in edit.get("added", ()):
            entry = added.setdefault(_dump(ast.parse(text).body[0]), [0])
            entry[0] += count
        for text_new, text_old in edit.get("rewritten", ()):
            rewritten[_dump(ast.parse(text_new).body[0])] = [ast.parse(text_old).body[0], 0]
    tree = ast.parse(new)
    removed: dict[str, int] = {}
    for node in ast.walk(tree):
        for field in ('body', 'orelse', 'finalbody'):
            body = getattr(node, field, None)
            if isinstance(body, list) and any(isinstance(s, ast.stmt) for s in body):
                keep = []
                for stmt in body:
                    key = _dump(stmt)
                    if key in added:
                        removed[key] = removed.get(key, 0) + 1
                    elif key in rewritten:
                        rewritten[key][1] += 1
                        keep.append(rewritten[key][0])
                    else:
                        keep.append(stmt)
                body[:] = keep
    if removed != {k: v[0] for k, v in added.items()} or any(v[1] != 1 for v in rewritten.values()):
        raise ValueError(f'{name}: the edit is not exactly the pinned one')
    if _dump(tree) != _dump(ast.parse(old)):
        raise ValueError(f'{name}: changes beyond the pinned edits')


def transition(before: dict, after: dict, old_sources: dict | None = None) -> None:
    """The identity moved only by the planner and the reviewed harness edit; `old_sources` are the old module texts."""
    if {k: x for k, x in before.items() if k not in IGNORED_IDENTITY} != {k: x for k, x in after.items() if k not in IGNORED_IDENTITY}:
        raise ValueError('Environment, target, tools, policy or workspace drift')
    a, b = before['components'], after['components']
    if set(a) != set(b):
        raise ValueError('Harness module set changed')
    changed = sorted(n for n in a if a[n] != b[n])
    if not set(changed) <= set(pinned_modules()):
        raise ValueError('Harness module changes beyond the reviewed scratch-mask edit')
    for name in changed:
        old = (old_sources or {}).get(name)
        if old is None:
            raise ValueError(f'Old source of {name} required')
        scratch_only(name, old, (Path(__file__).with_name(name)).read_bytes().decode('utf-8'))


def verify_sources(before: dict, after: dict, old_sources: dict) -> None:
    """Old texts hash to the before identity; the current modules hash to the after identity."""
    for name in pinned_modules():
        if before['components'][name] != after['components'][name]:
            if env.digest_bytes(old_sources[name].encode('utf-8')) != before['components'][name]:
                raise ValueError(f'Old source of {name} is not the before identity')
        if env.digest(Path(__file__).with_name(name)) != after['components'][name]:
            raise ValueError(f'Current {name} is not the after identity')


def create(before_path: Path, after_path: Path, regression: Path, reviewer: str, reason: str, output: Path,
           old_sources: dict) -> dict:
    from . import validation as v
    before, plan = v._load_results(before_path), v.read(after_path)
    if not reviewer.strip() or not reason.strip():
        raise ValueError('Explicit independent reviewer and reason required')
    if before.get('schema') != v.SCHEMA or plan.get('schema') != v.SCHEMA:
        raise ValueError('Dependency-aware receipts/plans required')
    if before.get('identity_drift') or plan['identity'] != v.global_identity():
        raise ValueError('Stale or drifting execution identity')
    texts = {n: Path(p).read_bytes().decode('utf-8') for n, p in old_sources.items()}
    verify_sources(before['identity'], plan['identity'], texts)
    transition(before['identity'], plan['identity'], texts)
    entries = ledger.cmre_entries()
    selection = [f'{e.va:08x}' for e in entries]
    if before['functions'] != selection or plan['functions'] != selection:
        raise ValueError('Review must cover the complete accepted inventory')
    tests = session_evidence.successful_step(regression, session_evidence.identity(env.ROOT))
    if not tests:
        raise ValueError('Matching completed full pytest with positive/negative regressions is required')
    scope, excluded = {}, {}
    for key, item in plan['items'].items():
        old = before.get('results', {}).get(key, {})
        current = v.snapshot(item['va'], item['tier'])
        if current != item['dependencies']:
            raise ValueError('Plan inputs changed during review')
        if old.get('ok') and same_inputs(old.get('dependencies'), current):
            scope[key] = v.digest(old['dependencies'])
        else:
            excluded[key] = 'not carried: executes'
    data = {'schema': SCHEMA, 'before': before['identity'], 'after': plan['identity'],
            'before_receipt': str(before_path.resolve()), 'before_sha256': env.digest(before_path),
            'after_plan': str(after_path.resolve()), 'after_sha256': env.digest(after_path),
            'old_sources': texts, 'scope': scope, 'excluded': excluded, 'selection': selection,
            'reviewer': reviewer, 'reason': reason, 'regressions': tests,
            'checker_sha256': {n: env.digest(Path(__file__).with_name(n)) for n in CHECKERS},
            'limitations': 'Unchanged preprocessed text and unaffected tiers only. Old reports and identities retained.'}
    coordination.atomic_json(output, data)
    return data


def check(data: dict, prior: dict, identity: dict) -> Scope:
    from . import validation as v
    if (data.get('schema') != SCHEMA or data.get('before') != prior.get('identity') or data.get('after') != identity
            or prior.get('identity_drift') or not data.get('reviewer') or not data.get('reason')):
        raise ValueError('Include receipt does not match both execution identities')
    verify_sources(data['before'], identity, data['old_sources'])
    transition(data['before'], identity, data['old_sources'])
    if set(data['checker_sha256']) != set(CHECKERS) or any(
            env.digest(Path(__file__).with_name(n)) != h for n, h in data['checker_sha256'].items()):
        raise ValueError('Include checker changed')
    for field, digest in (('before_receipt', 'before_sha256'), ('after_plan', 'after_sha256')):
        if env.digest(Path(data[field])) != data[digest]:
            raise ValueError('Retained proof origin changed')
    expected = session_evidence.identity(env.ROOT)
    if session_evidence.successful_step(Path(data['regressions']['receipt']), expected) != data['regressions']:
        raise ValueError('Regression inputs changed')
    if data['selection'] != [f'{e.va:08x}' for e in ledger.cmre_entries()]:
        raise ValueError('Inventory changed')
    for key, sha in data['scope'].items():
        old = prior.get('results', {}).get(key, {})
        if not old.get('ok') or v.digest(old.get('dependencies')) != sha:
            raise ValueError('Scope does not match original evidence')
    return Scope(data['scope'])


def command(args) -> int:
    old_sources = {}
    for item in args.old_source:
        name, _, path = item.partition('=')
        if not name or not path:
            raise ValueError('--old-source expects MODULE=PATH, for example emu.py=/path/to/old/emu.py')
        old_sources[name] = path
    data = create(Path(args.before), Path(args.after), Path(args.regressions), args.reviewer, args.reason,
                  Path(args.output), old_sources)
    print(f"Include compatibility receipt: {args.output}; {len(data['scope'])} carried tiers, "
          f"{len(data['excluded'])} execute; original hashes retained")
    return 0
