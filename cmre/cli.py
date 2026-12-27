"""Command line: `py -3.13 -m cmre <command>`. Output is terse by design (agent tokens)."""
from __future__ import annotations

import argparse
import hashlib
from contextlib import contextmanager
from importlib import import_module, metadata
import json
import math
import os
from pathlib import Path
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

from . import env


def _va(text: str) -> int:
    text = text.lower().removeprefix("fn_")
    return int(text, 16)


def _shard(text: str) -> tuple[int, int]:
    try:
        k, n = (int(part) for part in text.split("/"))
    except ValueError:
        raise argparse.ArgumentTypeError("expected K/N, for example 2/4") from None
    if not 1 <= k <= n:
        raise argparse.ArgumentTypeError("expected 1 <= K <= N")
    return k, n


def harness_crlf(directory: Path | None = None, names=None) -> list[str]:
    """Harness modules whose bytes on disk hold CRLF line endings, or that are missing.

    .gitattributes keeps cmre/** LF, so git shows such a file clean, but the harness identity
    hashes the bytes on disk: evidence accepted then matches no committed tree.
    """
    if directory is None or names is None:
        from . import recover
        directory = Path(recover.__file__).parent if directory is None else directory
        names = recover.HARNESS_MODULES if names is None else names
    paths = [(n, Path(directory) / n) for n in names]
    return [n if p.is_file() else f"{n} (missing)" for n, p in paths
            if not p.is_file() or b"\r\n" in p.read_bytes()]


def cmd_doctor(a) -> int:
    from . import image, inventory, ledger

    ok = True

    def line(good: bool, what: str, detail: str = "") -> None:
        nonlocal ok
        ok &= good
        print(f"{'ok ' if good else 'BAD'} {what}{': ' + detail if detail else ''}")

    line(sys.version_info[:2] == env.PYTHON_REQUIRED, "python", sys.version.split()[0] + " (use `py -3.13`)")
    try:
        versions = []
        for name in ("capstone", "unicorn", "pefile"):
            module = import_module(name)
            installed = metadata.version(name)
            declared = getattr(module, "__version__", installed)
            versions.append(f"{name} {installed}" + (f" (module declares {declared})" if declared != installed else ""))
        line(True, "packages", ", ".join(versions))
    except ImportError as exc:
        line(False, "packages", str(exc))
    try:
        tc = env.toolchain_identity()
        line(True, "toolchain", tc["gcc"]["version"])
    except Exception as exc:  # noqa: BLE001
        line(False, "toolchain", f"{env.TOOLCHAIN}: {exc}")
    crlf = harness_crlf()
    line(not crlf, "harness line endings",
         ", ".join(crlf) + " (restore missing files and convert CRLF files to LF; the harness"
         " identity hashes bytes on disk)" if crlf else "LF")
    line(env.TARGET.exists() and env.digest(env.TARGET) == env.TARGET_SHA256, "target", env.rel(env.TARGET))
    for path, want in env.INVENTORY_SHA256.items():
        line(path.exists() and env.digest(path) == want, "inventory", env.rel(path))
    if ok:
        image.primary()
        inventory.load()
        problems = ledger.verify()
        line(not problems, "ledgers", f"{len(problems)} problem(s)" if problems else "verified")
    return 0 if ok else 1


def cmd_status(a) -> int:
    from . import queue

    s = queue.coverage_summary()
    if a.json:
        print(json.dumps(s, indent=2))
    else:
        print(f"accepted C/legacy {s['source_functions']} functions, "
              f"{s['source_body_bytes']}/{s['inventory_body_bytes']} inventory body bytes ({s['source_percent']}%)")
        print(f"recovered {s['recovered_functions']}/{s['inventory_functions']} functions, "
              f"{s['recovered_body_bytes']}/{s['inventory_body_bytes']} body bytes ({s['recovered_percent']}%)")
        print(f"  legacy {s['legacy_functions']}  lifted {s['lifted_functions']}  c-tier {s['c_tier_functions']}  "
              f"blocked {s['blocked_functions']}  integrated {s['integrated_functions']}")
        print(f"  test-verified C {s['c_test_verified_body_bytes']} body bytes ({s['c_test_verified_percent']}%: "
              f"C-tier bytes x gate coverage); reviewed-uncovered C {s['reviewed_c_functions']} fn / "
              f"{s['reviewed_c_body_bytes']} B; structural lifts {s['structural_lift_functions']} fn / "
              f"{s['structural_lift_body_bytes']} B (ADR 0018)")
        print(f"  readable C {s['readable_c_functions']} fn / {s['readable_c_body_bytes']} B; "
              f"mechanical C {s['mechanical_c_functions']} fn / {s['mechanical_c_body_bytes']} B "
              "(machine-state transliteration: buildable, not readable; ADR 0019)")
        print(f"  compiler-generated (metadata-proven funclets and import thunks; outside the C queue) "
              f"{s['compiler_generated_functions']} functions, {s['compiler_generated_body_bytes']} bytes")
        if s['source_unmapped_functions']:
            print(f"  {s['source_unmapped_functions']} accepted C/legacy functions absent from inventory; "
                  "excluded from byte coverage")
    if a.write:
        _write_status(s)
        from scripts.cmre_progress import write_dashboard
        print(f"Progress atlas: {write_dashboard()}")
    return 0


def cmd_progress(a) -> int:
    from scripts.cmre_progress import write_dashboard

    print(f"Progress atlas: {write_dashboard(Path(a.output) if a.output else None)}")
    return 0


def _write_status(s: dict) -> None:
    from . import ledger

    blocked = ledger.blocked()
    reasons: dict[str, int] = {}
    for r in blocked.values():
        key = r["reason"].split(":")[0]
        reasons[key] = reasons.get(key, 0) + 1
    lines = [
        "# Recovery status",
        "",
        "Generated by `py -3.13 -m cmre status --write`; do not edit by hand.",
        "",
        "| Measure | Value |",
        "| --- | --- |",
    ]
    lines += [f"| {k.replace('_', ' ')} | {v} |" for k, v in s.items()]
    lines += ["", "Recovered coverage includes lifted assembly; C-tier is a subset of lifted records.",
              "Source coverage counts accepted C/legacy inventory body bytes, excluding unmapped entries.",
              "C-tier can retain assembly and compiler-specific adapters; these counters do not certify",
              "portable source, subsystem parity, or a standalone game."]
    lines += ["", "## Blocked by reason", "", "| Reason | Functions |", "| --- | --- |"]
    lines += [f"| {k} | {v} |" for k, v in sorted(reasons.items())] or ["| none | 0 |"]
    (env.ROOT / "docs/STATUS.md").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    print("wrote docs/STATUS.md")


def cmd_next(a) -> int:
    from . import ledger, queue

    include_unlifted = getattr(a, "include_unlifted", False)
    if include_unlifted and not a.c:
        print("--include-unlifted requires --c", file=sys.stderr)
        return 2
    no_static_callees = getattr(a, "no_static_callees", False)
    if no_static_callees and not a.c:
        print("--no-static-callees requires --c", file=sys.stderr)
        return 2
    if a.blocked:
        items = sorted(ledger.blocked().items(), key=lambda kv: (kv[1].get("by") != "batch", kv[0]))
        for va, r in items[: a.n]:
            print(f"fn_{va:08x}  {r['reason'][:110]}")
        return 0
    claim, shard = getattr(a, "claim", None), getattr(a, "shard", None)
    if (claim or shard) and not a.c:
        print("--claim and --shard apply to the C queue (--c)", file=sys.stderr)
        return 2
    filters = dict(max_bytes=a.max_bytes, include_generated=a.include_generated, min_bytes=a.min_bytes,
                   module=a.module, shard=shard, include_unlifted=include_unlifted,
                   no_static_callees=no_static_callees)
    if claim:
        items = queue.claim_next(a.n, claim, a.claim_hours, **filters)
    elif a.c:
        items = queue.c_frontier(a.n, include_held=getattr(a, "include_held", False), **filters)
    else:
        items = queue.frontier(a.n, a.max_bytes, a.min_bytes, a.module)
    for i in items:
        print(f"fn_{i.va:08x} {i.body_bytes:6d}B {'ready' if i.ready else f'waits:{i.pending_callees}':8s} {i.module}")
    return 0


def cmd_show(a) -> int:
    from . import inventory, ledger, lift

    va = _va(a.va)
    inv = inventory.load()
    f = inv.functions[va]
    rec = ledger.recovered()
    lifted = lift.discover(va)
    print(f"fn_{va:08x} {f.name} body={f.body_bytes}B region_end={lifted.region_end:#010x} sig={f.signature}")
    print(f"module: {', '.join(inv.modules.get(va, [])) or 'unknown'}")
    print("callees: " + (" ".join(f"{c:#010x}{'*' if c in rec else ''}" for c in lifted.callees) or "none")
          + "   (* = recovered)")
    print("imports: " + (", ".join(lifted.imports) or "none"))
    for p in lifted.problems:
        print(f"PROBLEM {p}")
    bp = ledger.blocked_path(va)
    if bp.exists():
        print("blocked: " + json.loads(bp.read_text(encoding="utf-8"))["reason"])
    if a.asm:
        sys.stdout.write(lift.render(lifted))
    return 0


def cmd_brief(a) -> int:
    from . import drafts

    if a.packet:
        from . import evidence

        if a.no_asm:
            raise ValueError("--packet retains the original listing; use --no-asm with a plain brief")
        path, reused = evidence.packet(_va(a.va), _va(a.peer) if a.peer else None)
        print(f"packet {'reused' if reused else 'prepared'}: {env.rel(path)}")
        print(f"manifest: {env.rel(path.with_suffix('.json'))}")
        print("Read needed sections from the packet; all indexed direct callers are included. Acceptance is unchanged.")
        return 0
    if a.peer:
        raise ValueError("--peer requires --packet")
    sys.stdout.write(drafts.brief(_va(a.va), asm=not a.no_asm))
    return 0


def cmd_disasm(a) -> int:
    """Decode a bounded window of pinned file bytes, independent of function ownership."""
    import capstone
    from . import image

    if not 1 <= a.count <= 256:
        print("instruction count must be in 1..256", file=sys.stderr)
        return 2
    img = image.primary()
    va = a.va
    pointer_line = None
    if a.indirect:
        pointer_section = img.section_at(va)
        if (pointer_section is None or va + 4 > pointer_section.end
                or va + 4 > pointer_section.va + len(pointer_section.raw)):
            print(f"no file-backed DWORD at preferred-image VA {va:#010x}", file=sys.stderr)
            return 2
        target = img.dword(va)
        pointer_line = f"pointer {va:#010x} -> {target:#010x}"
        va = target
    section = img.section_at(va)
    if section is None or not section.executable:
        print(f"preferred-image VA {va:#010x} is not in an executable section", file=sys.stderr)
        return 2
    start = va - section.va
    # Do not manufacture instructions from the loader's zero-filled virtual tail.
    raw = section.raw[start:min(start + 15 * a.count, section.virtual_size)]
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    instructions = list(md.disasm(raw, va, count=a.count))
    if not instructions:
        print(f"no complete file-backed instruction at preferred-image VA {va:#010x}", file=sys.stderr)
        return 2
    print(f"SHA-256 {env.TARGET_SHA256}; preferred-image VA, base {img.base:#010x}; {section.name}")
    if pointer_line:
        print(pointer_line)
    for ins in instructions:
        print(f"{ins.address:08x}  {ins.bytes.hex()}  {ins.mnemonic} {ins.op_str}".rstrip())
    return 0


def cmd_draft(a) -> int:
    from . import drafts

    path, problems = drafts.write(_va(a.va), a.out)
    print(env.rel(path))
    for p in problems:
        print(f"NEEDS-REVIEW {p}")
    return 0


def _print_report(r: dict, as_json: bool) -> None:
    if as_json:
        print(json.dumps(r, indent=2))
        return
    line = f"fn_{int(r['va'], 16):08x} {r['status']}"
    d = r.get("difftest")
    if d:
        line += f" cov={d['coverage']} cases={d['cases']} outcomes={d['outcomes']}"
    for opt, b in sorted(r.get("builds", {}).items()):
        bd = b.get("difftest", {})
        line += f" {opt}:{b['status']}" + (f"(cov={bd['coverage']},inc={bd['inconclusive']})" if bd else "")
    print(line)
    # Both optimisation levels usually fail identically; print each distinct compiler log once.
    for err in dict.fromkeys(b["stderr"] for b in r.get("builds", {}).values() if b.get("stderr")):
        print("  " + "\n  ".join(err.strip().splitlines()[:20]))
    for p in r.get("problems", [])[:5]:
        print(f"  problem: {p}")
    mismatches = (d or {}).get("mismatches", []) + [m for b in r.get("builds", {}).values()
                                                    for m in b.get("difftest", {}).get("mismatches", [])]
    for m in list({json.dumps(m): m for m in mismatches})[:3]:
        print(f"  mismatch: {m[:300]}")
    if mismatches:
        failed_opt = next((opt for opt, b in sorted(r.get("builds", {}).items())
                           if b.get("difftest", {}).get("mismatches")), None)
        case = mismatches[0].get("case", "<n>")
        print(f"  next: cmre explain {r['va']} --case {case}" +
              (f" --c --opt={failed_opt}" if failed_opt else ""))
    if d and r["status"] == "low-coverage":
        print(f"  uncovered: {' '.join(d['uncovered'][:12])}")


def _overrides(a) -> dict:
    return {k: v for k, v in (("cases", a.cases), ("budget", a.budget)) if v is not None}


def validate_diagnostic_source(va: int, source: Path) -> Path:
    """Validate an explicit diagnostic source while the caller holds the VA fence.

    This is the checking half of _diagnostic_source. It is separate so operand
    evidence can hold one batch fence around several already-validated mutant
    subprocesses; every mutant test interval remains inside that per-VA fence.
    """
    from . import work

    lexical = Path(os.path.abspath(source))
    resolved = Path(source).resolve()
    with work.locked():
        task_root = env.C_DIR / 'tasks'
        if (lexical.is_relative_to(Path(os.path.abspath(task_root)))
                or resolved.is_relative_to(task_root.resolve())):
            raise ValueError('Explicit diagnostics cannot test staged task sources; use task submit')
        canonical = env.C_DIR / f'fn_{va:08x}.c'
        if resolved == canonical.resolve() or (resolved.exists() and canonical.exists()
                                                 and resolved.samefile(canonical)):
            raise ValueError('Use the canonical command without --source to record its result')
        protected_files = list(task_root.glob(f'c-{va:08x}-*/fn_{va:08x}.c'))
        for binding in (env.ANALYSIS / 'cmre/worktrees').glob('*.json'):
            try:
                data = json.loads(binding.read_text(encoding='utf-8'))
                if (data.get('schema') != 'cmre-worktree/1'
                        or Path(data['coordinator']).resolve() != env.ROOT.resolve()
                        or not Path(data['worker']).is_absolute()):
                    raise ValueError('invalid worktree binding')
                worker_c = Path(data['worker']).resolve() / 'recovery/c'
            except (KeyError, TypeError, OSError, json.JSONDecodeError) as exc:
                raise ValueError(f'Cannot check retained worker binding: {binding}') from exc
            if lexical.is_relative_to(worker_c) or resolved.is_relative_to(worker_c.resolve()):
                raise ValueError('Explicit diagnostics cannot test worker-bound sources; use worktree test')
            protected_files.append(worker_c / f'fn_{va:08x}.c')
        if resolved.exists() and any(p.is_file() and resolved.samefile(p) for p in protected_files):
            raise ValueError('Explicit diagnostics cannot test a hard link to a task or worker source')
        # The claim owner (CMRE_CLAIM_OWNER, set by the farm for its workers)
        # tests scratch sources under its own claim; everyone else is fenced.
        claim = work.claims().get(f'fn_{va:08x}')
        if claim and claim.get('owner') != os.environ.get('CMRE_CLAIM_OWNER'):
            raise ValueError('Explicit diagnostics cannot run while a shared claim is live')
        for path in (env.ANALYSIS / 'cmre/tasks').glob(f'c-{va:08x}-*/task.json'):
            try:
                manifest = json.loads(path.read_text(encoding='utf-8'))
                if int(manifest['va'], 16) != va:
                    raise ValueError('task VA mismatch')
                lease = manifest.get('lease')
                expires = lease['expires_at'] if lease is not None else 0
                if type(expires) not in (int, float) or not math.isfinite(expires):
                    raise ValueError('invalid task lease expiration')
            except (KeyError, TypeError, OSError, json.JSONDecodeError) as exc:
                raise ValueError(f'Cannot check retained task claim: {path}') from exc
            if expires > time.time():
                raise ValueError('Explicit diagnostics cannot run while a task lease is live')
    return resolved


@contextmanager
def _diagnostic_source(va: int, source: Path):
    """Fence explicit diagnostics from staged/worker sources and live claims.

    This is trusted-process coordination, not a filesystem sandbox. It does
    not meter arbitrary copies, canonical direct tests, or Python API calls.
    """
    from . import work

    with work.attempt_fence(va):
        resolved = validate_diagnostic_source(va, source)
        # The same per-VA attempt fence must also cover claim acquisition. It is
        # kept until testing completes, preventing a new worker from starting.
        yield resolved


def cmd_test(a) -> int:
    from . import recover

    va = _va(a.va)
    if a.c and a.source is not None:
        with _diagnostic_source(va, a.source) as source:
            r = recover.test_c(va, _overrides(a), a.fresh, source=source, profile=a.profile)
    else:
        r = (recover.test_c(va, _overrides(a), a.fresh, source=None, profile=a.profile) if a.c
             else recover.test_lifted(va, _overrides(a), a.fresh))
    if a.c and a.source is None:
        from . import work
        work.record_test(va, r)
    _print_report(r, a.json)
    return 0 if r["status"] == "pass" else 1


def cmd_translit(a) -> int:
    from . import translit

    argv = [a.va, "--out", str(a.out)] + (["--ret", a.ret] if a.ret else [])
    return translit.main(argv)


def cmd_cpurec(a) -> int:
    """CPU-state recompiled C for a set of functions (ADR 0036: generated locally, never published)."""
    from . import cpurec, hybrid
    fns = [_va(f) for f in a.functions]
    if a.gap:
        report = json.loads(a.gap.read_text(encoding='utf-8'))
        fns += [int(r['fn'][3:], 16) for r in report['reach']['reached'] if r['status'] != 'replaced']
    if a.all:
        fns += sorted(hybrid.not_native())
    skip = {_va(f) for f in a.skip or ()}
    if not fns:
        print('cpurec generate: name fn_XXXXXXXX IDs, --gap RUN.json or --all', file=sys.stderr)
        return 2
    pins = {}
    if a.pins:
        from . import rig
        pins = {pin.va: pin.esp_disp for pin in rig.load_pins(a.pins)}
    hybrid.check_tree(a.out)
    # the functions a hybrid build links for a patch conflict: its computed calls reach their C (hybrid.build
    # refuses sources generated with another set)
    record = cpurec.generate_dir(a.out, fns, pins=pins, pins_source=a.pins, skip=skip, jobs=a.jobs,
                                 timeout=a.timeout, dispatch=set(hybrid.entry_conflicts()))
    counts = {k: sum(r['outcome'] == k for r in record['rows']) for k in ('generated', 'refused', 'timeout', 'error',
                                                                         'skipped')}
    print(', '.join(f'{n} {k}' for k, n in counts.items() if n or k in ('generated', 'refused'))
          + f'; {env.rel(a.out / "generate.json")}')
    return 0


def cmd_gaps(a) -> int:
    """The .text gap audit and the gap entries a hybrid build adds (cmre/gaps.py), from the user's executable."""
    from . import gaps, hybrid, inventory
    hybrid.check_tree(a.out)  # refuse a protected place before writing anything
    a.out.mkdir(parents=True, exist_ok=True)
    text = gaps.Text(env.target_bytes())
    inv = inventory.load()
    bodies = gaps.listed_bodies(inv)
    units = gaps.audit(text, bodies, noreturn={va for va, f in inv.functions.items() if f.noreturn})
    gaps.write_units(a.out / 'units.tsv', units, text)
    # unless turned off: code the runtime's initialiser walk calls is an entry, at a unit's start or inside one
    evidence = gaps.initialiser_entries(text, bodies, gaps.read_units(a.out / 'units.tsv')) \
        if a.initialiser_entries else {}
    rows = gaps.split_rows(gaps.read_units(a.out / 'units.tsv'), evidence)
    straddled = gaps.straddled_starts(text, units, starts={int(r['start'], 16) for r in rows
                                                           if r['kind'] in ('code', 'code?')})
    log: list = [{"initialiser_entries": {f"{va:#010x}": why for va, why in sorted(evidence.items())}}]
    from . import account
    hints = account.hints_digest()  # as the selection starts: a later edit must not be recorded as what it used
    try:
        entries = gaps.select(rows, jobs=a.jobs, log=log, refuse=straddled)
    finally:
        (a.out / 'selection-log.json').write_text(json.dumps(log, indent=1), encoding='utf-8', newline='\n')
    gaps.write_entries(a.out / 'entries.tsv', rows, entries)
    log[0]['rests_on'] = account.rests_on(a.out) | {'jump_table_hints': hints}  # `cmre account` checks it
    (a.out / 'selection-log.json').write_text(json.dumps(log, indent=1), encoding='utf-8', newline='\n')
    print(json.dumps({'units': len(rows), 'entries': len(entries), 'entry_bytes': sum(entries.values()),
                      'rounds': len(log), 'entries_tsv': str(a.out / 'entries.tsv')}))
    return 0


def cmd_account(a) -> int:
    """Partition and classify every byte of the original's .text (cmre/account.py)."""
    from . import account, hybrid
    hybrid.check_tree(a.out)
    a.out.mkdir(parents=True, exist_ok=True)
    gaps_dir = a.gaps
    if gaps_dir is None:  # the whole report from the executable: run the gap selection first
        gaps_dir = a.out / 'gaps'
        cmd_gaps(argparse.Namespace(out=gaps_dir, jobs=a.jobs, initialiser_entries=True))
    try:
        got = account.build(gaps_dir, a.unverified_tables)
    except account.AccountError as exc:
        print(f'account: {exc}', file=sys.stderr)
        return 1
    (a.out / 'account.json').write_text(json.dumps(got, indent=1), encoding='utf-8', newline='\n')
    table = account.summary_table(got)
    (a.out / 'summary.txt').write_text(table + '\n', encoding='utf-8', newline='\n')
    print(table)
    return 0


def cmd_gaps_residue(a) -> int:
    """The original code a hybrid build leaves in place, by reachability (gaps.residue), from the user's executable."""
    from . import gaps
    flows = {int(k, 16): [tuple(s) for s in v]
             for k, v in json.loads(a.flows.read_text(encoding='utf-8'))['flows'].items()}
    got = gaps.residue(gaps.Text(env.target_bytes()), flows, gaps.read_units(a.units))
    a.out.write_text(json.dumps(got, indent=1), encoding='utf-8', newline='\n')
    print(json.dumps(got['summary'], indent=1))
    return 0


def cmd_mutate(a) -> int:
    from . import mutate
    va = _va(a.va)
    if getattr(a, 'plan', None) is not None:
        if a.output is None:
            raise ValueError('Selected control plans require --output')
        plan, _ = mutate._plan(a.plan)
        if int(plan['va'], 16) != va:
            raise ValueError('Control plan VA differs from command VA')
        result = mutate.run_plan(a.plan, a.output, resume=a.resume, fence=_diagnostic_source)
        print(json.dumps(result, indent=2))
        return 0 if result['status'] == 'controls-complete' else 1
    if getattr(a, 'resume', False) or getattr(a, 'output', None) is not None:
        raise ValueError('--output and --resume require --plan')
    result = mutate.run(va, env.C_DIR / f'fn_{va:08x}.c', fence=_diagnostic_source)
    print(json.dumps(result, indent=2))
    return 0


def cmd_capture(a) -> int:
    """Captured entry inputs (ADR 0009): record from the live game, expand, apply to hints."""
    from . import capture, capture_expand, inventory
    if a.mutate_import_seed and a.action != 'expand':
        print('--mutate-import-seed applies only to capture expand', file=sys.stderr)
        return 2
    inv = inventory.load()
    if a.action == 'record':
        from . import capture_record, ledger
        if a.functions:
            targets = [_va(f) for f in a.functions]
        else:  # every inventory function that has no accepted lifted or C record yet
            done = set(ledger.recovered())
            targets = [va for va in inv.entries_sorted if va not in done and inv.functions[va].body_bytes]
        recorder = capture_record.Recorder(a.pid, targets, per_function=a.per_function,
                                           log=lambda text: print(text, file=sys.stderr))
        print(json.dumps(recorder.run(a.seconds, a.status, plateau_seconds=a.plateau_minutes * 60), indent=1))
        return 0
    vas = [_va(f) for f in a.functions] if a.functions else capture_expand.stored()
    if a.action == 'status':
        rows = [(va, capture.names_for(va)) for va in vas]
        total = sum(inv.functions[va].body_bytes for va, names in rows if names and va in inv.functions)
        print(json.dumps({'functions': sum(1 for _, n in rows if n), 'captures': sum(len(n) for _, n in rows),
                          'body_bytes': total, 'store': env.rel(capture.store_dir())}, indent=1))
        return 0
    options = ({'iterations': a.iterations, 'target': a.target,
                'mutate_import_seed': a.mutate_import_seed} if a.action == 'expand'
               else {'test': not a.no_test})
    results = capture_expand.run_many(a.action, vas, a.jobs, **options)
    if a.output:
        a.output.write_text(json.dumps(results, indent=1), encoding='utf-8')
    if a.action == 'expand':
        summary = {'functions': len(results), 'added': sum(r.get('added', 0) for r in results),
                   'errors': sum(1 for r in results if r.get('status') == 'error')}
    else:
        passed = [r for r in results if r.get('status') == 'pass']
        summary = {'functions': len(results), 'pass': len(passed),
                   'pass_bytes': sum(inv.functions[int(r['va'], 16)].body_bytes for r in passed),
                   'statuses': {s: sum(1 for r in results if r.get('status') == s)
                                for s in sorted({str(r.get('status')) for r in results})},
                   'passing': [f"fn_{int(r['va'], 16):08x}" for r in passed]}
    print(json.dumps(summary, indent=1))
    return 0


def cmd_explain(a) -> int:
    from . import recover

    va = _va(a.va)
    if a.c and a.source is not None:
        with _diagnostic_source(va, a.source) as source:
            r = recover.explain_c(va, a.case, _overrides(a), source=source, profile=a.profile, opt=a.opt,
                                  window=a.window)
    else:
        r = (recover.explain_c(va, a.case, _overrides(a), source=None, profile=a.profile, opt=a.opt,
                               window=a.window) if a.c
             else recover.explain(va, a.case, _overrides(a), window=a.window))
    if a.case is not None:
        from . import trace_evidence
        r['trace_evidence'] = trace_evidence.describe(r, a.window)
    print(json.dumps(r, indent=1))
    return 0


def cmd_trace_check(a) -> int:
    from . import trace_evidence

    summary = trace_evidence.check_file(a.report)
    print(json.dumps(summary, indent=1))
    return 0 if summary['trace_evidence']['complete'] else 1


def cmd_accept(a) -> int:
    from . import coverage_policy, work

    va = _va(a.va)
    request = getattr(a, "request", None)
    if getattr(a, "x87_carry_from", None) is not None and not a.c:
        raise ValueError("--x87-carry-from applies to a C acceptance (--c) only")
    if a.c or request is not None:
        from . import publication

        candidate = env.C_DIR / f"fn_{va:08x}.c"
        if candidate.is_file():
            for finding in publication.candidate_listing_findings(env.ROOT, va, candidate.read_bytes()):
                print(f"Publication review needed: {finding.path}: {finding.detail}", file=sys.stderr)
        with work.hold_fence(va):
            with work.locked():
                record = work.read()['functions'].get(f'fn_{va:08x}', {})
                if record.get('state') in work.HARD_HOLDS:
                    raise ValueError(f"Function has an acceptance hold: {record['state']}; {record.get('retry_when', '')}")
            if request is not None:
                ok, r = coverage_policy.accept(va, request=request)
            elif getattr(a, "x87_carry_from", None) is not None:
                ok, r = coverage_policy.accept(va, "c", profile=a.profile, x87_carry_from=a.x87_carry_from,
                                               x87_carry_review=getattr(a, "x87_carry_review", None))
            else:
                ok, r = coverage_policy.accept(va, "c", profile=a.profile)
    else:
        ok, r = coverage_policy.accept(va, inference=True)
    if r.get("va"):
        _print_report(r, False)
    else:
        print(json.dumps(r))
    if request is not None and r.get('status') in ('acceptance-input-drift', 'operand-evidence-needed',
                                                   'coverage-policy-needed'):
        return 3  # The typed entry point refused before writing the ledger.
    return 0 if ok else 1


def cmd_block(a) -> int:
    from . import recover

    print(env.rel(recover.block(_va(a.va), a.reason)))
    return 0


def cmd_unblock(a) -> int:
    from . import ledger

    if a.batch:
        # Requeue everything the batch blocked (e.g. after a harness change); agent blocks stay.
        vas = [va for va, r in ledger.blocked().items() if r.get("by") == "batch"]
    elif a.va:
        vas = [_va(a.va)]
    else:
        raise SystemExit("give a function or --batch")
    for va in vas:
        ledger.blocked_path(va).unlink(missing_ok=True)
    print(f"unblocked {len(vas)}")
    return 0


def _batch_one(va: int) -> tuple[int, bool, str]:
    from . import coverage_policy, recover

    try:
        ok, r = coverage_policy.accept(va, inference=True)
    except Exception as exc:  # noqa: BLE001 - a crash blocks the item, never the batch
        recover.block(va, f"harness-error: {type(exc).__name__}: {exc}"[:300], by="batch")
        return va, False, f"harness-error {exc}"[:120]
    if ok:
        d = r.get("difftest", {})
        return va, True, f"{r['status']} cov={d.get('coverage', '-')}"
    status = r.get("status")
    if status == "lift-blocked":
        reason = f"lift-blocked: {r['problems'][0]}"
    elif status == "fail":
        m = r["difftest"]["mismatches"][0]
        reason = f"mismatch: field={m.get('field')} case={m.get('case')}"
    elif status == "low-coverage":
        reason = f"low-coverage: {r['difftest']['coverage']} < {r['min_coverage']}"
    else:
        reason = f"{status}"
    recover.block(va, reason, r, by="batch")
    return va, False, reason


def cmd_batch(a) -> int:
    from . import inventory, queue, jobs

    inventory.load()  # build the cache once before workers start
    items = queue.frontier(a.n, a.max_bytes, a.min_bytes, a.module,
                           set(a.functions) if a.functions else None)
    job = jobs.Job('batch', [i.va for i in items],
                   {'n': a.n, 'max_bytes': a.max_bytes, 'min_bytes': a.min_bytes,
                    'module': a.module, 'functions': a.functions}, getattr(a, 'resume', None))
    print(f'Job receipt: {job.path}', flush=True)
    with ProcessPoolExecutor(max_workers=a.jobs) as pool:
        futures = [pool.submit(_batch_one, va) for va in job.pending]
        for fut in as_completed(futures):
            va, ok, msg = fut.result()
            job.record(va, ok, msg)
            print(f"fn_{va:08x} {'ACCEPT' if ok else 'BLOCK '} {msg}", flush=True)
    job.finish()
    print(f"batch: {len(job.data['results']) - job.failures}/{len(job.data['functions'])} accepted")
    return 0


def _revalidate_one(va: int, refresh: bool = False) -> tuple[int, str]:
    import json as _json

    from . import coverage_policy, ledger, recover

    path = ledger.record_path(va)
    record = _json.loads(path.read_text(encoding="utf-8"))
    r = recover.test_lifted(va)
    if r["status"] != "pass":
        return va, f"FAIL {r['status']}"
    if r["source_sha256"] != record["lifted"]["source_sha256"]:
        return va, "DRIFT lifter output differs from the accepted source"
    if coverage_policy.accept_blocker(va, "lifted", r):
        return va, "FAIL policy-stale (ADR 0018: re-derive with coverage-policy lift)"
    if refresh and record.get("c"):
        # The lifted source was checked above. Preserve that baseline and
        # refresh the active C tier only after its own deterministic gate;
        # refresh=True also refuses changed accepted C source bytes. Do this
        # even when lifted evidence is current: C identity is independent.
        ok, result = coverage_policy.accept(va, 'c', refresh=True)
        if not ok:
            return va, f"FAIL refresh c {result.get('status')}"
        return va, 'ok'
    if refresh and record["lifted"].get("harness_sha256") != recover.harness_digest():
        # Publish only after validation; interruptions retain the old evidence.
        ok, result = coverage_policy.accept(va, refresh=True)
        if not ok:
            return va, f"FAIL refresh {result.get('status')}"
    return va, "ok"


def _revalidate_guarded(va: int, refresh: bool = False) -> tuple[int, str]:
    """One item's exception is that item's failure, never the whole job's.

    An exception (not a FAIL verdict) is retried once: a build tool can fail
    transiently, and the retry repeats the full test before recording a pass.
    """
    try:
        return _revalidate_one(va, refresh)
    except Exception as first:
        try:
            va, msg = _revalidate_one(va, refresh)
        except Exception as exc:
            return va, f"ERROR {type(exc).__name__}: {exc}"
        print(f"fn_{va:08x} retried after {type(first).__name__}: {first}", flush=True)
        return va, msg


def _legacy_revalidate(a) -> int:
    from . import ledger, jobs

    vas = [e.va for e in ledger.cmre_entries()][: a.n]
    job = jobs.Job('revalidate', vas, {'n': a.n, 'refresh': a.refresh}, getattr(a, 'resume', None),
                   retry_failed=getattr(a, 'retry_failed', False))
    print(f'Job receipt: {job.path}', flush=True)
    if a.jobs == 1:
        results = (_revalidate_guarded(va, a.refresh) for va in job.pending)
    else:
        pool = ProcessPoolExecutor(max_workers=a.jobs)
        results = (f.result() for f in as_completed([pool.submit(_revalidate_guarded, va, a.refresh) for va in job.pending]))
    try:
        for va, msg in results:
            job.record(va, msg == 'ok', msg)
            if msg != "ok":
                print(f"fn_{va:08x} {msg}", flush=True)
    finally:
        if a.jobs != 1:
            pool.shutdown(wait=True, cancel_futures=True)
    job.finish()
    count = len(job.data['functions'])
    print(f"revalidated {count}: {count - job.failures} ok, {job.failures} need attention")
    return 1 if job.failures else 0


def cmd_revalidate(a) -> int:
    from . import ledger, validation

    if a.retry_failed and not a.resume:
        raise ValueError('--retry-failed requires --resume')
    if a.n < 0 or a.jobs < 1:
        raise ValueError('Selection and worker count must be nonnegative/positive')
    if a.resume and a.reuse:
        raise ValueError('Select either --resume or --reuse')
    # Existing jobs retain their schema and strict resume contract.
    if getattr(a, 'resume', None):
        schema = validation.receipt_schema(Path(a.resume))
        if schema != validation.SCHEMA:
            if schema != 'cmre-job/2':
                raise ValueError('Unsupported resume schema; use current dependency-aware evidence or legacy schema-2 jobs')
            if a.plan or a.audit or a.compatibility or a.output:
                raise ValueError('Legacy --resume retains its original contract; use --reuse with a dependency-aware receipt')
            return _legacy_revalidate(a)
    vas = [e.va for e in ledger.cmre_entries()][:a.n]
    data = validation.plan(vas, refresh=a.refresh,
                           resume=a.resume, reuse=a.reuse, retry_failed=a.retry_failed,
                           audit=a.audit, compatibility=a.compatibility)
    if a.plan:
        if a.output:
            from . import coordination
            coordination.atomic_json(Path(a.output), data)
        print(json.dumps(data if a.json else validation.summary(data), indent=2))
        return 0
    if a.output:
        raise ValueError('--output requires --plan')
    if not a.audit and any('global execution/harness identity changed or unavailable' in item['reasons']
                           for item in data['items'].values() if item['action'] == 'execute'):
        raise ValueError('Unproven global harness change: inspect revalidate --plan first; '
                         'supply a verified --compatibility receipt or explicitly choose --audit. '
                         'No differential execution started.')
    print('Validation plan: ' + json.dumps(validation.summary(data)), flush=True)
    run = validation.Run(data)
    print(f'Job receipt: {run.path}', flush=True)
    pending = [(k, v) for k, v in data['items'].items() if v['action'] == 'execute']
    pool = None
    identity_hash = validation.digest(data['identity'])
    try:
        if a.jobs == 1:
            results = ((k, validation.execute(v, identity_hash, a.refresh)) for k, v in pending)
        else:
            pool = ProcessPoolExecutor(max_workers=a.jobs)
            futures = {pool.submit(validation.execute, v, identity_hash, a.refresh): k for k, v in pending}
            results = ((futures[f], f.result()) for f in as_completed(futures))
        for key, result in results:
            run.record(key, result)
            if not result['ok']:
                print(f"fn_{key} FAIL {result['detail']}", flush=True)
    finally:
        if pool:
            pool.shutdown(wait=True, cancel_futures=True)
        run.finish()
    print(json.dumps(run.data['summary'], indent=2))
    return 1 if run.data['summary']['failed'] or run.data.get('identity_drift') or run.data['state'] != 'finished' else 0


def cmd_coverage_policy(a) -> int:
    from . import coverage_policy as cp

    if a.action == "check":
        problems = cp.check()
        for p in problems:
            print(f"BAD {p}")
        print("coverage policies verified" if not problems else f"{len(problems)} problem(s)")
        return 1 if problems else 0
    va = _va(a.va)
    if a.action == "lift":
        result = cp.lift_policy(va, write=a.write)
    elif a.action == "packet":
        result = cp.packet(va, source=Path(a.source) if a.source else None)
    elif a.action == "remove":
        result = cp.remove(va, a.tier)
    elif a.action == "lockstep":
        reviews = json.loads(Path(a.reviews).read_text(encoding="utf-8")) if a.reviews else []
        structural = json.loads(Path(a.structural_review).read_text(encoding="utf-8")) if a.structural_review else None
        result = cp.lockstep_policy(va, write=a.write, reviews=reviews, structural_review=structural, packet=a.packet,
                                  source=Path(a.source) if a.source else None)
    else:
        result = cp.bind(va, Path(a.review), reviewer=a.reviewer, translators=a.translator,
                         source=Path(a.source) if a.source else None)
    print(json.dumps(result, indent=1))
    return 0 if result["status"] in ("eligible", "written", "packet", "not-needed") else 1


def cmd_verify(a) -> int:
    from . import ledger

    problems = ledger.verify()
    for p in problems:
        print(f"BAD {p}")
    print("ledgers verified" if not problems else f"{len(problems)} problem(s)")
    return 1 if problems else 0


def cmd_task(a) -> int:
    from . import tasks

    if a.action == 'metrics':
        print(json.dumps(tasks.metrics_summary(a.task_id), indent=2))
        return 0
    if a.action == 'prepare':
        result = tasks.prepare(_va(a.va))
    elif a.action == 'claim':
        result = tasks.claim(a.task_id, a.owner, lease_seconds=a.lease_seconds)
    elif a.action == 'submit':
        metrics = json.loads(a.metrics) if a.metrics else None
        result = tasks.submit(a.task_id, a.owner, a.token, outcome=a.outcome,
                              summary=a.summary, metrics=metrics)
    elif a.action == 'publish':
        result = tasks.publish(a.task_id)
    elif a.action == 'usage':
        result = tasks.record_usage(a.task_id, a.attempt, json.loads(a.metrics))
    elif a.action == 'revise':
        result = tasks.revise(a.task_id, a.reason)
    else:
        result = tasks.status(a.task_id)
    compact = ([tasks.summary(item) for item in result] if isinstance(result, list)
               else tasks.summary(result, include_token=a.action == 'claim'))
    print(json.dumps(compact, indent=2))
    if a.action == 'usage':
        return 0
    failed = isinstance(result, dict) and result.get('status') in (
        'failed-validation', 'exhausted', 'stale-input', 'publication-failed')
    if a.action == 'submit' and result.get('attempts'):
        failed |= result['attempts'][-1]['status'] != 'pass'
    return 1 if failed else 0


def cmd_job(a) -> int:
    from . import jobs

    print(json.dumps(jobs.describe(a.receipt), indent=2))
    return 0


def cmd_callee_abi(a) -> int:
    from . import callee_abi
    functions = {_va(f) for f in a.functions} if a.functions else None
    rows = callee_abi.audit(accepted_only=not a.all_sources, functions=functions)
    shown = rows if a.all_rows else [r for r in rows if r['status'] == 'mismatch']
    if a.json:
        print(json.dumps(shown, indent=1))
    else:
        for r in shown:
            print(f"{r['function']} -> {r['callee']} {r['convention']} declares {r['declared_pop']}, "
                  f"original pops {r['original_pop']} ({r.get('drift', r['status'])})")
        counts = {}
        for r in rows:
            counts[r['status']] = counts.get(r['status'], 0) + 1
        print(f"declarations {counts}; mismatching functions {len({r['function'] for r in rows if r['status'] == 'mismatch'})}")
    return 1 if any(r['status'] == 'mismatch' for r in rows) else 0


def cmd_native(a) -> int:
    """ADR 0025 (proposed): native in-situ A/B diagnostics. Never accepts or retracts a ledger."""
    from . import native_ab, native_coverage, native_receipt, native_select
    sha = lambda p: hashlib.sha256(Path(p).read_bytes()).hexdigest()  # noqa: E731
    if a.action == 'select':
        selection = native_select.live_selection(farm_run=a.farm_run, controls=a.controls,
                                                 control_ids=[int(c[3:], 16) for c in a.control or ()])
        text = json.dumps(selection, indent=1) + '\n'
        if a.out:
            Path(a.out).write_text(text, encoding='utf-8', newline='\n')
        print(json.dumps({'candidates': len(selection['candidates']), 'controls': len(selection['controls']),
                          'skipped': len(selection['skipped']), 'out': str(a.out) if a.out else None}, indent=1))
        return 0
    if a.action == 'verify':
        from . import recover
        receipt = native_receipt.read(a.output)
        exe = Path(a.exe) if a.exe else None
        directory = Path(a.dir) if a.dir else Path(a.output).resolve().parent
        problems = native_receipt.verify(receipt, harness=recover.harness_digest(), exe=exe, directory=directory)
        print(json.dumps({'valid': receipt['valid'], 'acceptance_eligible': receipt.get('acceptance_eligible'),
                          'reasons': receipt['reasons'], 'problems': problems}, indent=1))
        return 0 if receipt['valid'] and not problems else 1
    if a.action == 'build':
        sources, roles, accepted = {}, {}, {}
        if a.selection:
            sources, roles = native_ab.load_selection(a.selection)
            accepted = native_ab.load_selection_accepted(a.selection)
        extra = native_ab.load_sources_json(a.sources_json) if a.sources_json else {}
        extra.update(native_ab.parse_source_args(a.source))
        try:
            sources = native_ab.combine_sources(sources, roles, extra)
        except ValueError as exc:
            print(f'native build: {exc}', file=sys.stderr)
            return 2
        for fn in a.functions:
            sources.setdefault(int(fn[3:], 16), env.C_DIR / f'{fn}.c')
        if not sources:
            print('native build: name candidates (fn_XXXXXXXX IDs, --source, --sources-json or --selection)',
                  file=sys.stderr)
            return 2
        manifest = native_ab.build(a.output, sources, roles=roles, accepted=accepted)
        fns = [row['fn'] for row in manifest['candidates']]

        def lifted_text(fn):
            path = env.ROOT / 'recovery/lifted' / f'{fn}.S'
            return path.read_text(encoding='utf-8') if path.is_file() else None

        from . import lift
        denominators, problems = native_ab.compute_denominators(fns, lifted_text=lifted_text, discover=lift.discover)
        (a.output / 'native-denominators.json').write_text(
            json.dumps({'schema': 'cmre-native-denominators/1', 'functions': denominators,
                        'lift_sha256': {fn: sha(env.ROOT / 'recovery/lifted' / f'{fn}.S') for fn in fns
                                        if lifted_text(fn) is not None}}, separators=(',', ':')) + '\n',
            encoding='utf-8', newline='\n')
        print(json.dumps({'candidates': len(manifest['candidates']), 'refused': manifest['refused'],
                          'denominator_problems': problems, 'output_sha256': manifest['output_sha256']}, indent=1))
        return 1 if problems and a.strict_denominators else 0
    exe = a.output / 'cm0102.exe'
    manifest_path = a.output / 'native-ab-manifest.json'
    manifest = json.loads(manifest_path.read_text(encoding='utf-8'))
    if sha(exe) != manifest['output_sha256']:
        print(f'native run: {exe} does not match its native-ab-manifest.json', file=sys.stderr)
        return 1
    inputs = {}
    den_path = a.output / 'native-denominators.json'
    if den_path.is_file():  # built with the gate's insn_starts checked at build time
        denominators = json.loads(den_path.read_text(encoding='utf-8'))
        inputs['denominators'] = sha(den_path)
        insns = denominators['functions']
        for fn, digest in denominators['lift_sha256'].items():
            inputs[f'lift:{fn}'] = digest
    else:  # an older build: denominators come from the lift text and are not checked against the gate
        insns = {}
        for row in manifest['candidates']:
            lifted = env.ROOT / 'recovery/lifted' / f"{row['fn']}.S"
            if lifted.is_file():
                insns[row['fn']] = native_ab.lifted_instruction_starts(lifted.read_text(encoding='utf-8'))
                inputs[f"lift:{row['fn']}"] = sha(lifted)
    for bind in a.bind or ():
        name, _, path = bind.partition('=')
        inputs[name] = sha(path)
    if gap := native_ab.binding_gap(inputs):
        print(f'native run: --bind lacks {", ".join(gap)}; the report is marked unbound and cannot back a native case',
              file=sys.stderr)
    runner = native_ab.make_runner(exe, manifest, insns, seconds=a.seconds, status_path=a.report, limit=a.samples,
                                   watch=[(int(w.split(':')[0], 16), int(w.split(':')[1], 0)) for w in a.watch or ()],
                                   inputs=inputs, guard_dll=a.guard_dll)
    report = runner.run()
    coverage = report.pop('coverage', None)
    coverage_path = a.output / 'native-coverage.json'
    if coverage is not None:
        coverage_path.write_text(native_coverage.dumps(coverage), encoding='utf-8', newline='\n')
    run_report = a.output / 'native-run-report.json'
    run_report.write_text(json.dumps(report, indent=1) + '\n', encoding='utf-8', newline='\n')
    from . import recover
    receipt = native_receipt.build(
        report, manifest, manifest_sha256=sha(manifest_path), harness=recover.harness_digest(),
        run_report_sha256=sha(run_report), coverage_sha256=sha(coverage_path) if coverage is not None else None,
        defects=dict(d.split('=', 1) for d in a.defect or ()), min_controls=a.min_controls,
        min_control_samples=a.min_control_samples, min_control_digests=a.min_control_digests,
        drivers={d: sha(d) for d in a.driver or ()}, game=native_receipt.game_files(a.output))
    receipt_path = a.receipt or a.output / 'native-receipt.json'
    native_receipt.write(receipt, receipt_path)
    print(json.dumps({'outcome': report['outcome'], 'receipt': str(receipt_path), 'valid': receipt['valid'],
                      'reasons': receipt['reasons'], 'acceptance_eligible': receipt['acceptance_eligible'],
                      'results': {fn: {k: r[k] for k in ('calls', 'compared', 'match', 'mismatch', 'external',
                                                         'native_insns')}
                                  for fn, r in report['results'].items() if r['calls']}}, indent=1))
    return 0


def cmd_hybrid(a) -> int:
    from . import hybrid
    if a.action == 'run':
        import hashlib
        import shlex
        from . import hybrid_run, image
        exe = a.output if a.output.suffix.lower() == '.exe' else a.output / 'cm0102.exe'
        digest = hashlib.sha256(exe.read_bytes()).hexdigest()
        manifest = json.loads(a.manifest.read_text(encoding='utf-8')) if a.manifest else None
        expected = manifest['output_sha256'] if manifest else env.TARGET_SHA256
        if digest != expected:
            print(f'hybrid run: {exe} has SHA-256 {digest}, expected {expected}', file=sys.stderr)
            return 1
        hybrid.check_output(exe.parent)
        attribution = hybrid_run.attribution_for(manifest)
        text = image.primary().text
        targets = [] if a.no_reach else hybrid_run.reach_targets(attribution, (text.va, text.end), manifest)
        runner = hybrid_run.Runner(exe, shlex.split(a.game_args), attribution, targets, seconds=a.seconds,
                                   status_path=a.report, detach=not a.no_detach,
                                   watch=[(int(w.split(':')[0], 16), int(w.split(':')[1], 0)) for w in a.watch or ()],
                                   erased=hybrid_run.erased_text(exe, manifest))
        report = runner.run()
        print(json.dumps({'outcome': report['outcome'], 'faults': len(report['faults']),
                          'stray_entries': report['stray_entries'],
                          'reached': report['reach']['by_status'], 'samples': report['samples']['regions']}, indent=1))
        return 1 if report['stray_entries'] else 0
    if a.action == 'variant':
        if not a.source:
            print('hybrid variant: --from SOURCE_DIR is required', file=sys.stderr)
            return 2
        keep = {_va(f) for f in a.functions}
        for path in a.exclude_file or ():
            keep |= {_va(line.split()[0]) for line in path.read_text(encoding='utf-8').splitlines()
                     if line.strip() and not line.startswith('#')}
        try:
            manifest = hybrid.variant(a.source, a.output, keep)
        except hybrid.HybridError as exc:
            print(f'hybrid: {exc}', file=sys.stderr)
            return 1
        print(f"ok  {manifest['replaced_functions']} entries ({manifest['derived_from']['restored']} restored), {manifest['output_sha256']}")
        return 0
    if a.action == 'image':
        from . import own_pe
        if not a.source:
            print('hybrid image: --from BUILD_DIR is required', file=sys.stderr)
            return 2
        try:
            manifest = own_pe.from_build(a.source, a.output)
        except (hybrid.HybridError, own_pe.OwnImageError, OSError) as exc:
            print(f'hybrid: {exc}', file=sys.stderr)
            return 1
        made = manifest['own_image']
        print(f"ok  image of our own, {made['imports']} imports, {manifest['output_sha256']}")
        return 0
    if a.action == 'verify':
        manifest = json.loads((a.output / 'hybrid-manifest.json').read_text(encoding='utf-8'))
        problems = hybrid.verify(env.target_bytes(), (a.output / 'cm0102.exe').read_bytes(), manifest)
        print('\n'.join(problems) or f"ok  {manifest['replaced_functions']} entries"
              f"{', %d linked' % manifest['linked_functions'] if manifest.get('linked_functions') else ''}, "
              f"{manifest['output_sha256']}")
        return 1 if problems else 0
    only = {_va(f) for f in a.functions} if a.functions else None
    exclude = set()
    for path in a.exclude_file or ():
        exclude |= {_va(line.split()[0]) for line in path.read_text(encoding='utf-8').splitlines()
                    if line.strip() and not line.startswith('#')}
    # functions whose original frame a later stale-stack read depends on: their accepted C keeps no such frame, so
    # they run as recompiled C, as pinned functions do
    framed = set()
    for path in a.recompile_file or ():
        framed |= {_va(line.split()[0]) for line in path.read_text(encoding='utf-8').splitlines()
                   if line.strip() and not line.startswith('#')}
    if framed and (a.no_recompile or only is not None or a.recompiled):
        print('hybrid: --recompile-file needs the recompiling build that generates every source itself '
              '(no --functions, --no-recompile or --recompiled)', file=sys.stderr)
        return 2
    if held := sorted(framed & exclude):
        print(f'hybrid: fn_{held[0]:08x} is in a --recompile-file and kept original by --exclude-file',
              file=sys.stderr)
        return 2
    if a.recompile_accepted and (a.no_recompile or only is not None or a.recompiled):
        print('hybrid: --recompile-accepted needs the recompiling build that generates every source itself '
              '(no --functions, --no-recompile or --recompiled)', file=sys.stderr)
        return 2
    if a.direct_calls and (a.no_recompile or only is not None or a.recompiled):
        print('hybrid: --direct-calls needs the recompiling build that generates every source itself '
              '(no --functions, --no-recompile or --recompiled)', file=sys.stderr)
        return 2
    if a.own_tables and (a.no_recompile or only is not None or a.recompiled):
        # it decodes every function again to place the tables, so the C must come from the same inputs
        print('hybrid: --own-tables needs the recompiling build that generates every source itself '
              '(no --functions, --no-recompile or --recompiled)', file=sys.stderr)
        return 2
    if a.own_image and not a.own_tables:
        print('hybrid: --own-image needs --own-tables', file=sys.stderr)
        return 2
    if a.own_image:
        # before anything is recompiled: that takes an hour
        from . import own_pe
        try:
            own_pe.check_folders(a.output, *([a.workdir] if a.workdir else []))
        except (hybrid.HybridError, own_pe.OwnImageError, OSError) as exc:
            print(f'hybrid: {exc}', file=sys.stderr)
            return 1
    accepted, native_fallback, direct, entered = set(), {}, set(), set()
    try:
        candidates = {}
        for spec in a.candidate or ():
            fn, sep, path = spec.partition('=')
            if not sep:
                print(f'hybrid: --candidate takes fn_X=PATH, not {spec!r}', file=sys.stderr)
                return 2
            candidates[_va(fn)] = Path(path)
        gap = None
        if a.gap_entries:
            if a.no_recompile or only is not None or a.recompiled:
                print('hybrid: --gap-entries needs the recompiling build that generates every source itself '
                      '(no --functions, --no-recompile or --recompiled)', file=sys.stderr)
                return 2
            # code the pinned inventory never lists, entered from outside (a .text gap audit's units): each becomes
            # a function of this process's inventory and of every recompiler worker's, so it is recompiled and patched
            from . import inventory
            units = inventory.code_units(a.gap_entries)
            # one under the 5-byte entry jump is linked, never patched (hybrid.build; computed calls reach it
            # through the generator's dispatch, cpurec.DISPATCH)
            refused = inventory.load().extend(units)
            gap = {"source": str(a.gap_entries), "sha256": env.digest(a.gap_entries),
                   "entries": {va: size for va, size in units.items() if va not in refused},
                   "refused": {va: refused[va] for va in sorted(refused)}}
        recompiled = {}
        conflicts = set(hybrid.entry_conflicts()) if a.recompiled or not (a.no_recompile or only is not None) \
            else set()
        for directory in a.recompiled or ():
            recompiled.update(hybrid.recompiled_sources(directory, dispatch=conflicts))
        not_recompiled, pins, catalogue = {}, {}, []
        if not a.no_recompile and only is None:
            # the normal build (ADR 0036): every function without accepted C runs CPU-state recompiled C, generated
            # here from the user's executable with the rig's pin catalogue
            from . import cpurec, rig
            hybrid.check_tree(a.output)                    # refuse a protected place before writing anything
            if a.workdir:
                hybrid.check_tree(a.workdir)
            if a.object_cache:
                hybrid.check_tree(a.object_cache)
            out = (a.workdir or a.output) / 'recompiled'
            if any(Path(d).resolve() == out.resolve() for d in a.recompiled or ()):
                print(f'hybrid: {out} is where the build generates recompiled C; give --recompiled another '
                      'directory or omit it', file=sys.stderr)
                return 2
            a.pins = a.pins or (hybrid.OWN_IMAGE_PINS if a.own_image else Path('cmre/rig_scenarios/pins.json'))
            pins_path = a.pins if a.pins.is_absolute() else env.ROOT / a.pins
            try:
                catalogue = rig.load_pins(pins_path)
            except (ValueError, OSError, rig.RigError) as exc:
                print(f'hybrid: pins: {exc}', file=sys.stderr)
                return 1
            # a file of our own is the player's: it runs without the rig, so its hooks hold the values themselves
            pins = {pin.va: (pin.esp_disp, pin.value, pin.size) if a.own_image else pin.esp_disp for pin in catalogue}
            # a pin acts only where the rig controls the frame (original code, or recompiled C through its hook):
            # accepted C runs none of the original's instructions, so a pinned function is recompiled even with it
            try:
                owner = hybrid.pin_owner(None)                  # gap entries are already in this inventory
            except hybrid.HybridError as exc:
                print(f'hybrid: pins: {exc}', file=sys.stderr)
                return 1
            pinned = {found for va in pins if (found := owner(va)) is not None} - set(exclude or ())
            if held := sorted(pinned & set(candidates)):
                print(f'hybrid: pinned fn_{held[0]:08x} has a --candidate source, native C where its pin never '
                      'fires: drop the candidate or the pin', file=sys.stderr)
                return 2
            # a mistyped ID would fail in the recompiler and leave the function meant here native C
            from . import inventory
            if unknown := sorted(framed - set(inventory.load().functions)):
                print(f'hybrid: --recompile-file names fn_{unknown[0]:08x}, not a function of this build\'s '
                      'inventory', file=sys.stderr)
                return 2
            if held := sorted(framed & set(candidates)):
                print(f'hybrid: fn_{held[0]:08x} is in a --recompile-file and has a --candidate source, native C '
                      'that keeps no original frame: drop one', file=sys.stderr)
                return 2
            published = {"published": True} if a.published_c else {}
            hints = hybrid.standalone.hints_stamp() if a.own_tables else None
            without_c = hybrid.not_native(exclude, candidates, **published)
            if a.recompile_accepted:
                # accepted C as well: recompiled C keeps the original's frames, so stale-stack reads see what the
                # original's do; pinned and listed functions keep their own rules, candidates stay trials
                accepted = (set(inventory.load().functions) - without_c - set(exclude) - set(candidates)
                            - pinned - framed)
            rest = sorted((without_c | pinned | framed | accepted) - set(recompiled))
            if a.direct_calls:
                # recompiled functions call each other's C, all but the draw function (the rig logs draws at its
                # original entry, which a direct call would pass by) and those an exception may resume in
                try:
                    entered = ({rig.DRAW_ENTRY} | cpurec.catchers()) & set(rest)
                except cpurec.ChainError as exc:
                    print(f'hybrid: --direct-calls: {exc}', file=sys.stderr)
                    return 1
                direct = set(rest) - entered
                if not direct:
                    print('hybrid: --direct-calls leaves no function to call directly: build without it',
                          file=sys.stderr)
                    return 2
            try:
                print(f'recompiling {len(rest)} functions into {env.rel(out)}', file=sys.stderr, flush=True)
                # the functions build() will link for a patch conflict: computed calls from recompiled code reach
                # their C through the generator's dispatch, as they reach linked gap entries
                record = cpurec.generate_dir(out, rest, pins=pins, pins_source=pins_path, jobs=a.jobs,
                                             timeout=a.recompile_timeout, entries=gap["entries"] if gap else None,
                                             dispatch=conflicts, direct=direct)
            except (ValueError, RuntimeError, OSError, rig.RigError) as exc:
                print(f'hybrid: recompiler: {exc}', file=sys.stderr)
                return 1
            not_recompiled = {int(r['fn'][3:], 16): f"{r['outcome']}: {r.get('reason', '')}".rstrip(': ')
                              for r in record['rows'] if r['outcome'] != 'generated'}
            # an accepted function the recompiler gives no source runs its accepted C, never original code
            native_fallback = {va: f'recompiler: {not_recompiled.pop(va)}'
                               for va in sorted(accepted & set(not_recompiled))}
            recompiled.update(hybrid.recompiled_sources(out, entries=gap["entries"] if gap else None,
                                                        dispatch=conflicts, direct=direct))
        while True:
            manifest = hybrid.build(a.output, opt=a.opt, only=only, exclude=exclude, jobs=a.jobs,
                                    workdir=a.workdir, candidates=candidates, recompiled=dict(recompiled),
                                    not_recompiled=not_recompiled, gap_entries=gap,
                                    native_fallback=dict(native_fallback), object_cache=a.object_cache,
                                    direct=direct, entered=entered,
                                    **({"published": True} if a.published_c else {}),
                                    **({"own_tables": True, "hints": hints} if a.own_tables else {}),
                                    **({"own_image": True} if a.own_image else {}))
            # the link leaves a recompiled source out only after compiling it; an accepted one so left out is
            # built again on its accepted C (each round drops at least one, so this ends)
            excluded = manifest['excluded']
            left = {va: why for va in sorted(accepted & set(recompiled))
                    if (why := excluded.get(f'{va:#010x}', '')).startswith('recompiled source left out')
                    and 'compiled code enters its window' not in why}
            # one kept out because other recompiled code enters its window: that code goes back to its accepted C
            # (as a build without this option has it), and the function itself stays recompiled
            for key, why in sorted(excluded.items()):
                va = int(key, 16)
                if 'compiled code enters its window' in why and ' from ' in why:
                    for name in why.rsplit(' from ', 1)[1].split(', '):
                        if (entrant := _va(name)) in accepted and entrant in recompiled:
                            left.setdefault(entrant, f"its recompiled code enters fn_{va:08x}'s window")
            if not left:
                break
            print(f'hybrid: {len(left)} accepted functions left out as recompiled C; building them as accepted C',
                  file=sys.stderr, flush=True)
            for va, why in left.items():
                del recompiled[va]
                native_fallback[va] = why
        # An invariant guard, judged on what was placed: a pinned function the recompiler refuses is excluded
        # (not_recompiled), so it stays original code, pinned at its instruction, and is never placed as native C.
        # Any future path that places one as native C would make its pin silent; stop the build instead.
        if pins and (native := hybrid.native_pinned(manifest, pins)):
            print(f'hybrid: pinned {", ".join(f"fn_{va:08x}" for va in native)} placed as native C, where a pin '
                  'never fires; the rig refuses this build with these pins', file=sys.stderr)
            return 1
        if a.own_image and (lost := hybrid.unbuilt_pins(manifest, [(p.va, p.esp_disp, p.value, p.size)
                                                                   for p in catalogue])):
            print(f'hybrid: the file holds no value for the pin at {", ".join(f"{va:#010x}" for va in lost)}: the '
                  'game would read a leftover there', file=sys.stderr)
            return 1
        if native := sorted(framed & hybrid.native_functions(manifest)):
            print(f'hybrid: {", ".join(f"fn_{va:08x}" for va in native)} from a --recompile-file placed as native '
                  'C, which keeps no original frame', file=sys.stderr)
            return 1
    except hybrid.HybridError as exc:
        print(f'hybrid: {exc}', file=sys.stderr)
        return 1
    print(json.dumps({k: manifest[k] for k in ('output_sha256', 'replaced_functions', 'replaced_body_bytes',
                                               'linked_functions', 'linked_body_bytes', 'original_boundaries',
                                               'section', 'unaccepted')
                      if k in manifest},
                     indent=1))
    if manifest.get('unaccepted'):
        print(f"trial build: {len(manifest['unaccepted'])} entries run candidate sources, not accepted C",
              file=sys.stderr)
    print(f"excluded {len(manifest['excluded'])}; manifest {env.rel(a.output / 'hybrid-manifest.json')}")
    return 0


def cmd_rig(a) -> int:
    from . import hybrid, rig, rig_saves, rig_slices

    def manifest(path):
        return json.loads(path.read_text(encoding='utf-8')) if path else None

    try:
        if a.action == 'run':
            if not (a.steps and a.out and a.tag):
                print('rig run: --steps, --out and --tag are required', file=sys.stderr)
                return 2
            steps = json.loads(a.steps.read_text(encoding='utf-8'))
            report = rig.run(a.paths[0], steps, a.out, a.tag,
                             game_args=rig.game_args(rig.DEFAULT_SEED if a.seed is None else a.seed, steps),
                             manifest=manifest(a.manifest), virtual_clock=a.virtual_clock,
                             calls_per_ms=a.calls_per_ms, network=a.network,
                             seconds=a.seconds, stop_draws=a.stop_draws, stop_row=a.stop_row, after=a.after,
                             fixed_heap=a.fixed_heap, fixed_environment=a.fixed_environment,
                             alias_root=rig.ALIAS_ROOT if a.fixed_path else None,
                             reach=a.reach, trap=a.trap or bool(a.trap_flows), trap_flows=a.trap_flows,
                             compress_trace=a.compress_trace,
                             watch=rig.Watch(int(a.write_watch.split(':')[0], 16),
                                             int(a.write_watch.split(':')[1], 0) if ':' in a.write_watch else 4,
                                             a.watch_from) if a.write_watch else None,
                             pins=rig.load_pins(a.pins) if a.pins else None, built_in_pins=a.built_in_pins,
                             capture_at=int(a.capture_at.removeprefix('fn_'), 16) if a.capture_at else None,
                             steps_file=a.steps, pins_file=a.pins)
            scenario = report['scenario']
            print(json.dumps({'outcome': report['outcome'], 'draws': report['rig']['draws'],
                              'draws_lost': report['rig']['draws_lost'],
                              'draws_disagree': report['rig']['draws_disagree'],
                              'draws_complete': report['rig']['draws_complete'], 'faults': len(report['faults']),
                              'stopped': report['rig']['stopped'], 'gap': report['rig']['gap'],
                              'traps': report['rig']['trap_fill']['traps'], 'error': scenario.get('error'),
                              'stray_entries': report.get('stray_entries'),
                              'write_watch': report['rig']['write_watch'], 'capture': report['rig']['capture'],
                              'dialogs': scenario.get('dialogs'), 'last_step': (scenario['log'] or [None])[-1]},
                             indent=1))
            rig_report = report['rig']
            return 1 if (scenario.get('error') or report['faults'] or scenario.get('dialogs')
                         or rig_report['trap_fill']['traps'] or rig_report['pins_error']
                         or report.get('stray_entries')
                         or not rig_report['draws_complete']
                         or rig_report['draws_lost'] or rig_report['draws_disagree']
                         or (rig_report['write_watch'] or {}).get('error')
                         or (rig_report['capture'] or {}).get('error')) else 0
        if a.action == 'trap-ranges':
            if len(a.paths) != 1 or not a.out:
                print('rig trap-ranges: give the build\'s hybrid-manifest.json and --out FLOWS_JSON', file=sys.stderr)
                return 2
            built = manifest(a.paths[0])
            flows = rig.recompiled_flow_ranges(built, jobs=a.jobs)
            rig.write_trap_flows(a.out, built, flows)
            print(json.dumps({'functions': len(flows),
                              'bytes': sum(hi - lo for spans in flows.values() for lo, hi in spans)}))
            return 0
        if a.action == 'compare':
            if len(a.paths) != 2:
                print('rig compare: give two draw-log files', file=sys.stderr)
                return 2
            seeds = rig.trace_seeds(*a.paths)
            note = rig.check_seed(a.seed, seeds, 'rig compare')
            first = rig.load_trace(a.paths[0], a.limit)
            second = rig.load_trace(a.paths[1], a.limit, like=first)
            result = rig.compare(first, second, rig.namer(manifest(a.manifest)), rig.namer(manifest(a.manifest_b)))
            # A log that ends where the other goes on is not a match, unless it was cut there by --limit.
            short, long = sorted((0, 1), key=lambda i: result['draws'][i])
            if result['draws'][short] != result['draws'][long] and (a.limit is None or result['rows'][short] < a.limit):
                result['longer'] = {'log': str(a.paths[long]), 'by': result['draws'][long] - result['draws'][short]}
            # nor is one that ends where rows were lost, wherever the other ends
            lost = {str(path): row for path, log in zip(a.paths, (first, second))
                    if (row := rig.rows_lost_after(path, log, a.limit)) is not None}
            if lost:
                result['rows_lost_after'] = lost
            # logs from before there was an end mark, or of a runner that was stopped: how much is missing is unknown
            if unmarked := [str(path) for path, log in zip(a.paths, (first, second)) if not getattr(log, 'ended', True)]:
                result['no_end_mark'] = unmarked
            print(json.dumps({**result, 'seeds': seeds, **({'seed_note': note} if note else {})}, indent=1))
            return 0 if result['first_difference'] is None and 'longer' not in result and not lost else 1
        if a.action == 'parity':
            if not (a.steps and a.out):
                print('rig parity: --steps and --out are required', file=sys.stderr)
                return 2
            result = rig.parity(a.paths[0], a.steps, a.out, hybrid_dir=a.hybrid, originals=a.originals,
                                seconds=a.seconds, pins=a.pins, references=a.references, save_mask=a.mask,
                                compress_trace=a.compress_trace,
                                seed=rig.DEFAULT_SEED if a.seed is None else a.seed,
                                hybrid_save=a.hybrid_save, hybrid_save_mask=a.hybrid_save_mask,
                                hybrid_save_original=a.hybrid_save_original, kept_originals=a.originals_kept)
            print(json.dumps(result, indent=1))
            return 0 if result['verdict'] == 'match' and rig_saves.passed(result) else 1
        if a.action == 'slices':
            if not (a.plan and a.saves and a.out):
                print('rig slices: --plan, --saves and --out are required', file=sys.stderr)
                return 2
            result = rig_slices.run(a.paths[0], a.plan, a.saves, a.out, references=a.references, hybrid=a.hybrid,
                                    originals=a.originals, games=a.games, only=a.only, store=a.store, keep=a.keep,
                                    pins=a.pins, seconds=a.seconds, compress_trace=a.compress_trace)
            print(json.dumps(result, indent=1))
            return {'match': 0, rig_slices.PARTIAL: 3}.get(result['verdict'], 1)
        if a.action in ('savecmp', 'savemask'):
            many = a.action == 'savemask'
            if len(a.paths) < 2 or (not many and len(a.paths) > 2) or (many and not a.out):
                print(f'rig {a.action}: give ' + ('two or more saves and --out' if many else 'two saves'),
                      file=sys.stderr)
                return 2
            if a.action == 'savecmp':
                given = (a.hybrid_save_original, a.hybrid_save, a.hybrid_save_mask, a.base)
                if any(given) and not all(given):
                    print('rig savecmp: the starting saves need --hybrid-save-original, --hybrid-save, '
                          '--hybrid-save-mask and --base together', file=sys.stderr)
                    return 2
                start = stands = None
                if all(given):
                    start = (*given[:2], rig_saves.load_mask(given[2]))
                    stands = rig.stands_from(a.base, a.hybrid_save, rig_saves._game_of(a.paths[1]))
                result = rig_saves.compare(*a.paths, mask=rig_saves.load_mask(a.mask) if a.mask else None,
                                           start=start, stands=stands)
                print(json.dumps(result, indent=1))
                return 0 if result['verdict'] in ('identical', 'match-with-mask') else 1
            mask = rig_saves.make_mask(a.paths, stale_bit=a.stale_bit or [])
            a.out.write_text(json.dumps(mask, indent=1) + '\n', encoding='utf-8', newline='\n')
            print(json.dumps({'mask': str(a.out), 'originals': mask['originals'], 'ranges': len(mask['ranges']),
                              'bytes': sum(row['length'] for row in mask['ranges']),
                              'explained_bytes': sum(row['length'] for row in mask['explained']),
                              'stale_bits': len(mask['stale_bits'])}))
            return 0
        if a.action == 'reference':
            print(json.dumps(rig.save_reference(a.paths[0], a.references, replace=a.replace, seed=a.seed), indent=1))
            return 0
        if a.action == 'snapdiff':
            if len(a.paths) != 2:
                print('rig snapdiff: give two snap-TAG.bin files', file=sys.stderr)
                return 2
            result = rig.compare_snapshots(a.paths[0], a.paths[1], limit=a.limit or 40)
            print(json.dumps(result, indent=1))
            return 0 if rig.snapshots_equal(result) else 1
        print(json.dumps(rig.install_shim(a.paths[0]), indent=1))
        return 0
    except (rig.RigError, hybrid.HybridError, rig_saves.SaveError) as exc:
        print(f'rig: {exc}', file=sys.stderr)
        return 1


def cmd_source_image(a) -> int:
    from . import hybrid, source_image
    if a.action == 'show':
        manifest = json.loads((a.output / 'source-image-manifest.json').read_text(encoding='utf-8'))
    else:
        try:
            manifest = source_image.build(a.output, jobs=a.jobs, workdir=a.workdir, opt=a.opt, include_c=not a.no_c)
        except (source_image.SourceImageError, hybrid.HybridError) as exc:
            print(f'source-image: {exc}', file=sys.stderr)
            return 1
    print(json.dumps(source_image.summary(manifest), indent=1))
    return 1 if manifest['problems'] or manifest['verify'] else 0


def main(argv=None) -> int:
    env.check_python()
    p = argparse.ArgumentParser(prog="cmre", description=__doc__)
    sub = p.add_subparsers(dest="command", required=True)
    s = sub.add_parser('gaps', help='audit the code between listed functions and select the gap entries '
                                    'hybrid build --gap-entries recompiles')
    s.add_argument('--out', type=Path, required=True,
                   help='folder for units.tsv, entries.tsv (give it to hybrid build --gap-entries) and selection-log.json')
    s.add_argument('--jobs', type=int, default=8, help='recompiler processes')
    s.add_argument('--initialiser-entries', action=argparse.BooleanOptionalAction, default=True,
                   help='take each non-null word of the C runtime\'s initialiser tables that lies in live gap code '
                        'as an entry (on by default; docs/agent/HYBRID.md)')
    s.set_defaults(func=cmd_gaps)
    s = sub.add_parser('account', help='account for every byte of .text: functions, gap entries, data, padding, '
                                       'unknown, and what each piece of code is (docs/agent/HYBRID.md)')
    s.add_argument('--out', type=Path, default=env.ANALYSIS / 'cmre/account',
                   help='folder for account.json and summary.txt')
    s.add_argument('--gaps', type=Path, help='a cmre gaps --out folder to reuse; without it the selection runs first')
    s.add_argument('--jobs', type=int, default=4, help='recompiler processes of that selection')
    s.add_argument('--unverified-tables', action='store_true',
                   help='take a --gaps folder whose log records no hashes; the report says so in its first line')
    s.set_defaults(func=cmd_account)
    s = sub.add_parser('gaps-residue', help='which original code a hybrid build leaves in place is reachable '
                                            '(docs/agent/HYBRID.md)')
    s.add_argument('--flows', type=Path, required=True, help="the build's trap-flows.json (rig trap-ranges)")
    s.add_argument('--units', type=Path, required=True, help="the selection's units.tsv (cmre gaps)")
    s.add_argument('--out', type=Path, required=True, help='residue JSON to write')
    s.set_defaults(func=cmd_gaps_residue)
    s = sub.add_parser('mutate', help='report surviving C operator and constant mutants')
    s.add_argument('va')
    s.add_argument('--plan', type=Path, help='strict UTF-8 named control plan; selected controls only')
    s.add_argument('--output', type=Path, help='new retained control bundle directory')
    s.add_argument('--resume', action='store_true', help='reuse matching terminal stages; pending stages require investigation')
    s.set_defaults(func=cmd_mutate)
    s = sub.add_parser('capture', help='entry inputs captured from the running original game (ADR 0009)')
    s.add_argument('action', choices=('record', 'expand', 'apply', 'status'))
    s.add_argument('functions', nargs='*', help='fn_XXXXXXXX IDs; default: unrecovered (record) or stored (others)')
    s.add_argument('--pid', type=int, help='record: the running pinned cm0102.exe process')
    s.add_argument('--seconds', type=float, default=600, help='record: session length')
    s.add_argument('--plateau-minutes', type=float, default=30,
                   help='record: detach early after this long with no new target function reached (0 or less = never)')
    s.add_argument('--per-function', type=int, default=24, help='record: coverage-adding captures kept per function')
    s.add_argument('--status', type=Path, help='record: live JSON progress file')
    s.add_argument('--iterations', type=int, default=1500, help='expand: mutation attempts per function')
    s.add_argument('--target', type=float, default=0.9, help='expand: stop at this instruction coverage')
    s.add_argument('--mutate-import-seed', action='store_true',
                   help='expand: opt-in mutation of the u32 import seed (seeded stub input, not observation)')
    s.add_argument('--jobs', type=int, default=8, help='expand/apply: parallel processes')
    s.add_argument('--no-test', action='store_true', help='apply: write hints without running the lifted gate')
    s.add_argument('--output', type=Path, help='expand/apply: per-function JSON results')
    s.set_defaults(func=cmd_capture)
    s = sub.add_parser('callee-abi', help='audit declared callee stack cleanup against the original RET (ADR 0022)')
    s.add_argument('functions', nargs='*', help='fn_XXXXXXXX sources to audit (default: every accepted C tier)')
    s.add_argument('--all-sources', action='store_true', help='every recovery/c source, accepted or not')
    s.add_argument('--all-rows', action='store_true', help='show ok and unknown declarations too')
    s.add_argument('--json', action='store_true')
    s.set_defaults(func=cmd_callee_abi)
    s = sub.add_parser('hybrid', help='native hybrid executable: accepted C spliced into a copied primary (M4 tooling)')
    s.add_argument('action', choices=('build', 'verify', 'run', 'variant', 'image'))
    s.add_argument('output', type=Path, help='build/verify: output directory; run: game directory or exe')
    s.add_argument('functions', nargs='*', help='build: only these fn_XXXXXXXX IDs (default: every eligible C tier); variant: keep these original')
    s.add_argument('--exclude-file', type=Path, action='append', help='build/variant: file of fn IDs to keep original, one per line')
    s.add_argument('--recompile-file', type=Path, action='append',
                   help='build: file of fn IDs run as recompiled C even with accepted C, one per line (# comments): '
                        'functions whose original frame a later stale-stack read depends on')
    s.add_argument('--recompile-accepted', action='store_true',
                   help='build: run functions with accepted C as recompiled C too (original frames); one the '
                        'recompiler or the link cannot place runs its accepted C (manifest native_fallback)')
    s.add_argument('--published-c', action='store_true',
                   help='build: take accepted C from the tracked recovery/c/STATUS.tsv, not the local ledger')
    s.add_argument('--candidate', action='append', metavar='fn_X=PATH',
                   help='build: try PATH in place of fn_X\'s accepted C (a trial build; the manifest lists it as unaccepted)')
    s.add_argument('--recompiled', type=Path, action='append', metavar='DIR',
                   help='build: replace each fn_XXXXXXXX.c in DIR with that CPU-state recompiled source '
                        '(`cmre cpurec generate`; a trial build, listed as unaccepted and recompiled)')
    s.add_argument('--no-recompile', action='store_true',
                   help='build: leave functions without accepted C original instead of recompiling them (the default '
                        'build recompiles every one; naming functions also turns it off)')
    s.add_argument('--pins', type=Path,
                   help='build: rig pin catalogue the recompiled sources call hooks for (relative to the checkout; '
                        'default pins.json, with --own-image pins-season.json)')
    s.add_argument('--recompile-timeout', type=float, default=300,
                   help='build: seconds per function before the recompiler gives up on it (it stays original)')
    s.add_argument('--gap-entries', type=Path, metavar='UNITS_TSV',
                   help='build: also recompile and patch each live code unit of this table (start, end, kind, live '
                        'columns, as a .text gap audit writes): code the inventory never lists, entered from outside')
    s.add_argument('--opt', default='-O0', choices=('-O0', '-O2'), help='build: gate optimisation level to compile')
    s.add_argument('--jobs', type=int, default=8, help='build: parallel compiles and recompiler processes')
    s.add_argument('--workdir', type=Path, help='build: keep objects and the linked image here')
    s.add_argument('--own-tables', action='store_true',
                   help='build: leave no original byte in .text: the tables the recompiled code reads are copied into '
                        'the build, the rest is erased')
    s.add_argument('--own-image', action='store_true',
                   help='build, with --own-tables: write the executable anew (own headers and import table, data from '
                        'files extracted locally) instead of keeping the copy of the original')
    s.add_argument('--object-cache', type=Path, metavar='DIR',
                   help='build: keep each recompiled source\'s object here by its source, flags, tools and headers; a '
                        'later build compiles only the sources that changed (a local folder; safe to delete)')
    s.add_argument('--direct-calls', action='store_true',
                   help='build: recompiled functions call each other\'s C directly instead of entering at the original '
                        'address each time (faster; a function outside the build is entered as before)')
    s.add_argument('--from', dest='source', type=Path, help='variant/image: built hybrid directory to derive from')
    s.add_argument('--manifest', type=Path, help='run: hybrid manifest (omit to run the pinned original)')
    s.add_argument('--seconds', type=float, default=600, help='run: detach after this long')
    s.add_argument('--report', type=Path, help='run: live JSON report path')
    s.add_argument('--game-args', default='-windowed -seed 1', help='run: game command-line arguments')
    s.add_argument('--watch', action='append', metavar='VA:SIZE', help='run: report these game memory bytes live')
    s.add_argument('--no-reach', action='store_true', help='run: no INT3 reach breakpoints on original entries')
    s.add_argument('--no-detach', action='store_true', help='run: end the game with the runner at the deadline instead of detaching')
    s.set_defaults(func=cmd_hybrid)
    s = sub.add_parser('rig', help='parity rig (ADR 0035): run a game copy off the desktop and compare draw logs')
    s.add_argument('action', choices=('parity', 'run', 'compare', 'snapdiff', 'shim', 'reference', 'trap-ranges',
                                  'savecmp', 'savemask', 'slices'))
    s.add_argument('paths', nargs='+', type=Path,
                   help='parity, slices: base game folder (never run in); run/shim: game folder to run in; '
                        'compare: two draw logs; snapdiff: two memory snapshots; '
                        'reference: a parity output folder whose first original becomes the stored reference; '
                        'trap-ranges: a hybrid-manifest.json')
    s.add_argument('--references', type=Path, default=env.ROOT / 'CM0102/Runtime/rig/references',
                   help='parity, reference: folder of stored reference draw logs, one per base, scenario and pins')
    s.add_argument('--stale-bit', type=Path, action='append', metavar='SAVE',
                   help='savemask: the save of an original run pinning contract+0x35 to 0x40 (RIG.md); give it again '
                        'with the save of one pinning it to 0 where an original holds the bit set')
    s.add_argument('--mask', type=Path, help='savecmp/parity: save mask from savemask')
    s.add_argument('--base', type=Path, metavar='DIR',
                   help="savecmp with --hybrid-save: the base game folder the run of the second save was given")
    s.add_argument('--hybrid-save', type=Path, metavar='SAVE',
                   help="parity: the hybrid loads this save, which the same build wrote in an earlier parity (its "
                        "game-hybrid folder), instead of the base folder's; the originals keep original-1's")
    s.add_argument('--hybrid-save-mask', type=Path, metavar='MASK',
                   help="parity: that earlier run's save mask, under which the save must match original-1's")
    s.add_argument('--hybrid-save-original', type=Path, metavar='SAVE',
                   help="parity: original-1's save of that earlier run, when it is not beside the hybrid's")
    s.add_argument('--originals-kept', type=Path, metavar='OUT',
                   help='parity --originals 0: an earlier parity of the originals, against whose original-1 the '
                        "hybrid's saves are compared")
    s.add_argument('--plan', type=Path, help='slices: plan of the slices (cmre/rig_scenarios/holiday-slices.json)')
    s.add_argument('--saves', type=Path, help="slices: local folder of the plan's saved games")
    s.add_argument('--games', type=int, default=3, help='slices: how many games may run at once')
    s.add_argument('--only', action='append', metavar='NAME', help='slices: run this slice (repeat for more)')
    s.add_argument('--store', action='store_true', help='slices: store each slice whose originals repeat as a reference')
    s.add_argument('--keep', action='store_true', help='slices: keep the game copies and draw logs of slices that match')
    s.add_argument('--replace', action='store_true', help='reference: overwrite the stored reference for this key')
    s.add_argument('--hybrid', type=Path, help='parity: built hybrid directory (omit to check the original repeats)')
    s.add_argument('--originals', type=int, default=2, help='parity: how many copies of the original to run')
    s.add_argument('--no-reach', dest='reach', action='store_false',
                   help='run: no breakpoints on function entries, so no gap list')
    s.add_argument('--trap', action='store_true',
                   help='run: fill the original bodies of replaced functions with breakpoints (hybrid only)')
    s.add_argument('--jobs', type=int, default=8, help='trap-ranges: recompiler processes')
    s.add_argument('--trap-flows', type=Path, metavar='FLOWS_JSON',
                   help='run --trap: also fill every instruction the build recompiled (from rig trap-ranges)')
    s.add_argument('--compress-trace', action='store_true',
                   help='run, parity: write the draw log compressed (about 7 times smaller; compare reads both forms)')
    s.add_argument('--after', type=Path, help='run: run-TAG.json of the run whose save the scenario plays on from')
    s.add_argument('--seed', type=int,
                   help="run, parity: the game's random seed (default 1), part of the reference key; compare, "
                        'reference: refuse runs of another seed (compare also a log that records none)')
    s.add_argument('--stop-row', type=int, help='run: end inside the draw with this row number and snapshot memory')
    s.add_argument('--write-watch', metavar='VA[:SIZE]',
                   help='run: log writes to these 1, 2 or 4 bytes (hex address) to watch-TAG.jsonl '
                        '(first 2,000,000; the rest are counted)')
    s.add_argument('--pins', type=Path,
                   help='run, parity: JSON list of catalogued stale reads to pin in every build (RIG.md)')
    s.add_argument('--built-in-pins', action='store_true',
                   help="run: the file holds the --pins values itself (as a player's does): check that they are these "
                        'and apply none')
    s.add_argument('--capture-at', metavar='FN',
                   help='run (original, with --stop-row): record the entry inputs of the next call of this function '
                        'after the stop row as a capture for the per-function gate (fn_XXXXXXXX or hex VA)')
    s.add_argument('--watch-from', type=int, default=0,
                   help='run: arm the write watch inside the draw with this row number (default 0)')
    s.add_argument('--system-heap', dest='fixed_heap', action='store_false',
                   help="run: leave the game's memory imports with Windows (addresses then vary between runs)")
    s.add_argument('--inherit-environment', dest='fixed_environment', action='store_false',
                   help="run: give the game this shell's environment variables (heap layout then depends on them)")
    s.add_argument('--direct-path', dest='fixed_path', action='store_false',
                   help="run: start the game from its folder, not a fixed-length junction (heap layout then "
                        "depends on the folder name's length)")
    s.add_argument('--steps', type=Path, help='run: scenario steps JSON')
    s.add_argument('--out', type=Path, help='run: directory for run-TAG.json, trace-TAG.bin and shots')
    s.add_argument('--tag', help='run: name of this run; also names its hidden desktop')
    s.add_argument('--manifest', type=Path, help='run: hybrid manifest (omit for the pinned original); compare: manifest of the first log')
    s.add_argument('--manifest-b', type=Path, help='compare: manifest of the second log')
    s.add_argument('--real-clock', dest='virtual_clock', action='store_false', help='run: leave the time imports alone')
    s.add_argument('--calls-per-ms', type=int, default=1, help='run: time-source calls per virtual millisecond')
    s.add_argument('--network', action='store_true', help='run: leave WSAStartup alone')
    s.add_argument('--seconds', type=float, default=3600, help='run: hard limit')
    s.add_argument('--stop-draws', type=int, default=0, help='run: end holding steps once this many draws are logged')
    s.add_argument('--limit', type=int, help='compare: only the first N draws; snapdiff: ranges to list')
    s.set_defaults(func=cmd_rig)
    s = sub.add_parser('source-image', help='proposed ADR 0027: .text rebuilt from accepted lifts in place plus accepted C; residue report')
    s.add_argument('action', choices=('build', 'show'))
    s.add_argument('output', type=Path, help='output directory (cm0102.exe, source-image-manifest.json)')
    s.add_argument('--jobs', type=int, default=8, help='build: parallel assemble/link/compile processes')
    s.add_argument('--workdir', type=Path, help='build: object cache and link scratch (default OUTPUT/work)')
    s.add_argument('--opt', default='-O0', choices=('-O0', '-O2'), help='build: gate optimisation level for C')
    s.add_argument('--no-c', action='store_true', help='build: lifts only (the image must equal the original)')
    s.set_defaults(func=cmd_source_image)
    s = sub.add_parser('native', help='ADR 0025 (proposed): candidate C compared with the original inside the running game')
    s.add_argument('action', choices=('build', 'run', 'select', 'verify'))
    s.add_argument('output', type=Path, nargs='?',
                   help='build: output directory; run: game directory holding the built exe and manifest; verify: receipt')
    s.add_argument('functions', nargs='*', help='build: candidate fn_XXXXXXXX IDs (recovery/c sources)')
    s.add_argument('--source', action='append', metavar='FN=PATH', help='build: a candidate whose C lives outside recovery/c')
    s.add_argument('--sources-json', type=Path, help='build: JSON {"fn_XXXXXXXX": "path"} of further candidates')
    s.add_argument('--selection', type=Path, help='build: a `native select` file (candidates and controls)')
    s.add_argument('--strict-denominators', action='store_true', help='build: fail when a coverage denominator differs from the gate')
    s.add_argument('--farm-run', type=Path, help='select: farm RUN directory; only its state.json input_needed is read')
    s.add_argument('--controls', type=int, default=40, help='select: number of accepted control functions')
    s.add_argument('--control', action='append', metavar='FN', help='select: name a control instead of the fixed pick')
    s.add_argument('--out', type=Path, help='select: write the selection JSON here')
    s.add_argument('--guard-dll', action='store_true', help='run: detect calls into DLL code that bypass the import traps')
    s.add_argument('--receipt', type=Path, help='run: receipt path (default: native-receipt.json beside the exe)')
    s.add_argument('--driver', action='append', metavar='PATH', help='run: scenario driver script to bind by SHA-256')
    s.add_argument('--defect', action='append', metavar='FN=NOTE', help='run: a confirmed open defect a control may mismatch on')
    s.add_argument('--min-controls', type=int, default=1, help='run: controls that must have matched for a valid run')
    s.add_argument('--exe', type=Path, help='verify: also check this exe against the receipt')
    s.add_argument('--dir', type=Path, help="verify: the run directory (default: the receipt's directory)")
    s.add_argument('--min-control-samples', type=int, default=3, help='run: matched samples a control needs to count')
    s.add_argument('--min-control-digests', type=int, default=2, help='run: distinct entry states a control needs to count')
    s.add_argument('--seconds', type=float, default=3600, help='run: end the game after this long')
    s.add_argument('--report', type=Path, help='run: live JSON report path')
    s.add_argument('--samples', type=int, default=40, help='run: compared samples per function')
    s.add_argument('--bind', action='append', metavar='NAME=PATH',
                   help='run: record this input (scenario steps, reference save) by SHA-256 in the report')
    s.add_argument('--watch', action='append', metavar='VA:SIZE', help='run: report these game memory bytes live')
    s.set_defaults(func=cmd_native)
    sub.add_parser("doctor", help="check environment, pins and ledgers").set_defaults(func=cmd_doctor)
    s = sub.add_parser("status", help="coverage summary")
    s.add_argument("--json", action="store_true")
    s.add_argument("--write", action="store_true", help="regenerate docs/STATUS.md and the local progress atlas")
    s.set_defaults(func=cmd_status)
    s = sub.add_parser("progress", help="export the offline recovery treemap and history")
    s.add_argument("--output", help="output directory (default: CM0102/Analysis/cmre/progress)")
    s.set_defaults(func=cmd_progress)
    for name, func, help_ in (("next", cmd_next, "deterministic work queue"),
                              ("batch", cmd_batch, "lift+test+accept the queue; block failures")):
        s = sub.add_parser(name, help=help_)
        s.add_argument("-n", type=int, default=10)
        s.add_argument("--max-bytes", type=int)
        s.add_argument("--min-bytes", type=int, default=0)
        s.add_argument("--module", help="substring of the original source path")
        if name == "next":
            s.add_argument("--blocked", action="store_true", help="list blocked items to triage")
            s.add_argument("--c", action="store_true", help="tier-2 queue: lifted functions still needing C")
            s.add_argument("--include-unlifted", action="store_true",
                           help="with --c: coordinator source preparation from unlifted inventory too; "
                                "lift still required before C acceptance or isolated worker dispatch")
            s.add_argument("--no-static-callees", action="store_true",
                           help="with --c: only empty inventory static-callee lists; imports and indirect "
                                "transfers may remain, and absent metadata is not proof of call-free code; "
                                "screen full original instructions and follow normal acceptance")
            s.add_argument("--include-held", action="store_true", help="with --c: include WIP and pending-review sources")
            s.add_argument("--include-generated", action="store_true",
                           help="with --c: keep compiler-generated unwind funclets and import thunks")
            s.add_argument("--claim", metavar="OWNER",
                           help="with --c: claim the listed items for this agent; others skip live claims")
            s.add_argument("--claim-hours", type=float, help="claim duration (default 3 hours)")
            s.add_argument("--shard", type=_shard, metavar="K/N",
                           help="with --c: only shard K of N (stable by function ID)")
        else:
            s.add_argument("--jobs", type=int, default=4)
            s.add_argument("--functions", nargs="+", type=_va,
                           help="restrict the ordinary frontier to these preferred-image VAs or fn_ IDs")
            s.add_argument('--resume', help='resume a matching item receipt without repeating completed items')
        s.set_defaults(func=func)
    s = sub.add_parser("show", help="facts about one function")
    s.add_argument("va")
    s.add_argument("--asm", action="store_true", help="print the lifted listing")
    s.set_defaults(func=cmd_show)
    s = sub.add_parser("brief", help="one-shot C translation packet: evidence, callees, globals, draft, listing")
    s.add_argument("va")
    s.add_argument("--no-asm", action="store_true", help="omit the lifted listing")
    s.add_argument("--packet", action="store_true", help="prepare/reuse a hash-keyed evidence packet; print paths only")
    s.add_argument("--peer", help="with --packet: share this representative's listing and retain every member delta")
    s.set_defaults(func=cmd_brief)
    s = sub.add_parser("disasm", help="bounded original instruction window, including unowned call sites")
    s.add_argument("va", type=_va, help="preferred-image VA of the first instruction")
    s.add_argument("--indirect", action="store_true", help="read the code VA from this original DWORD slot")
    s.add_argument("--count", type=int, default=16, help="maximum instructions, 1..256 (default 16)")
    s.set_defaults(func=cmd_disasm)
    s = sub.add_parser("draft", help="convert the Ghidra pseudocode draft to cmre C conventions")
    s.add_argument("va")
    s.add_argument("--out", type=Path, help="default CM0102/Analysis/cmre/c-drafts/fn_<va>.c")
    s.set_defaults(func=cmd_draft)
    for name, func in (("test", cmd_test), ("accept", cmd_accept)):
        s = sub.add_parser(name)
        s.add_argument("va")
        s.add_argument("--c", action="store_true", help="tier-2 C source in recovery/c/")
        s.add_argument("--profile", choices=("semantic", "abi"),
                       help="C comparison profile (default: the accepted record's, else semantic)")
        if name == "accept":
            s.add_argument("--x87-carry-from", type=Path, dest="x87_carry_from",
                           help="ADR 0024: the accepted C source (ledger SHA-256) of a tier with no operand proof; "
                                "its x87 status carries forward when the compiled x87 sequence is unchanged")
            s.add_argument("--x87-carry-review", type=Path, dest="x87_carry_review",
                           help="ADR 0024: the independent cmre-x87-carry-review/1 verdict for this change")
        if name == "test":
            s.add_argument("--source", type=Path, help="test this C file instead of recovery/c/fn_<va>.c")
            s.add_argument("--fresh", action="store_true", help="ignore cached report")
            s.add_argument("--json", action="store_true")
            s.add_argument("--cases", type=int)
            s.add_argument("--budget", type=int)
        s.set_defaults(func=func, cases=None, budget=None)
    s = sub.add_parser("cpurec", help="CPU-state recompiled C for hybrid trials (ADR 0036; local only, never published)")
    s.add_argument("action", choices=("generate",))
    s.add_argument("out", type=Path, help="directory for fn_XXXXXXXX.c sources and generate.json")
    s.add_argument("functions", nargs="*", help="fn_XXXXXXXX IDs")
    s.add_argument("--gap", type=Path, help="a rig run report: every original function it executed")
    s.add_argument("--skip", action="append", metavar="fn_X", help="leave this function out (e.g. a lift that does not finish)")
    s.add_argument("--all", action="store_true",
                   help="every inventory function a native hybrid build would not replace with accepted C")
    s.add_argument("--jobs", type=int, default=1, help="generating processes")
    s.add_argument("--timeout", type=float, help="seconds per function before it is recorded as timeout (runs in "
                                                 "worker processes)")
    s.add_argument("--pins", type=Path, help="rig pin catalogue (cmre/rig_scenarios/pins.json): each pinned instruction "
                   "calls its function's pin hook, where `cmre rig --pins` writes the pin")
    s.set_defaults(func=cmd_cpurec)
    s = sub.add_parser("translit", help="generate mechanical C from the lifted instructions (scratch; not accepted)")
    s.add_argument("va")
    s.add_argument("--out", type=Path, required=True)
    s.add_argument("--ret", choices=("u8", "u16", "u32", "u64", "void"))
    s.set_defaults(func=cmd_translit)
    s = sub.add_parser("farm-accept", help="accept C from a bound local farm request")
    s.add_argument("va")
    s.add_argument("--request", type=Path, required=True)
    s.set_defaults(func=cmd_accept, c=True)
    s = sub.add_parser("explain", help="where the original stops (no --case), or one case side by side")
    s.add_argument("va")
    s.add_argument("--case", type=int)
    s.add_argument("--window", type=int, default=6, help="event context on each side of the first difference (1..10000)")
    s.add_argument("--cases", type=int)
    s.add_argument("--budget", type=int, help="instruction budget for both original and recovered executions")
    s.add_argument("--c", action="store_true", help="explain the tier-2 C build instead of the lift")
    s.add_argument("--source", type=Path, help="with --c: this C file instead of recovery/c/fn_<va>.c")
    s.add_argument("--profile", choices=("semantic", "abi"))
    s.add_argument("--opt", choices=("-O0", "-O2"), default="-O2")
    s.set_defaults(func=cmd_explain)
    s = sub.add_parser("trace-check", help="offline completeness check for retained memory-first explain JSON")
    s.add_argument("report", type=Path)
    s.set_defaults(func=cmd_trace_check)
    s = sub.add_parser("block", help="record why a function cannot proceed")
    s.add_argument("va")
    s.add_argument("--reason", required=True)
    s.set_defaults(func=cmd_block)
    s = sub.add_parser("unblock", help="return a blocked function (or all batch blocks) to the queue")
    s.add_argument("va", nargs="?")
    s.add_argument("--batch", action="store_true", help="every function blocked by `batch`")
    s.set_defaults(func=cmd_unblock)
    sub.add_parser("verify", help="integrity of all ledgers (the green gate)").set_defaults(func=cmd_verify)
    s = sub.add_parser("coverage-policy", help="ADR 0018: evidence-bound coverage bars below the default")
    cps = s.add_subparsers(dest="action", required=True)
    cp_ = cps.add_parser("lift", help="structural lift evidence; --write lowers the lifted bar to the measured coverage")
    cp_.add_argument("va")
    cp_.add_argument("--write", action="store_true")
    cp_ = cps.add_parser("packet", help="uncovered-block review packet for the current C candidate")
    cp_.add_argument("va")
    cp_.add_argument("--source", help="review this candidate (e.g. RUN/src/fn_X.nN.c) instead of recovery/c")
    cp_ = cps.add_parser("bind", help="bind an independent review verdict and lower the C bar")
    cp_.add_argument("va")
    cp_.add_argument("--review", required=True)
    cp_.add_argument("--reviewer", required=True)
    cp_.add_argument("--translator", action="append", default=[])
    cp_.add_argument("--source", help="the candidate the packet was built for")
    cp_ = cps.add_parser("lockstep", help="ADR 0029: regenerate the block-lockstep receipt for the C in recovery/c; "
                                          "--write lowers the C bar to the measured coverage when it is complete")
    cp_.add_argument("va")
    cp_.add_argument("--write", action="store_true")
    cp_.add_argument("--source", help="derive for this candidate C file instead of recovery/c (dry runs; never with --write)")
    cp_.add_argument("--packet", action="store_true", help="write the review packet and verdict template for the open items")
    cp_.add_argument("--structural-review", help="JSON {reviewer, reason, source_sha256, tool_digest, items_sha256} accepting "
                                                 "the receipt's review items (sha256 of the canonical JSON of the list)")
    cp_.add_argument("--reviews", help="JSON list of bound reviews (block, kind, reviewer, reason, source_sha256, tool_digest)")
    cp_ = cps.add_parser("remove", help="drop a policy entry no accepted tier depends on")
    cp_.add_argument("va")
    cp_.add_argument("--tier", choices=("lifted", "c"), required=True)
    cps.add_parser("check", help="every lowered bar has current evidence")
    s.set_defaults(func=cmd_coverage_policy)
    s = sub.add_parser("pipeline", help="stage accounting and deterministic conversion lanes")
    stages = s.add_subparsers(dest="action", required=True)
    ps = stages.add_parser("survey", help="supply bands, bytes and blocker families")
    ps.add_argument("--json", action="store_true")
    ps.set_defaults(func=None)
    ps = stages.add_parser("plan", help="size a session to a byte target")
    ps.add_argument("--target-kb", type=int, default=100)
    ps.add_argument("--window-minutes", type=float, default=180.0)
    ps.add_argument("--action-minutes", type=float, default=22.5,
                    help='worker minutes per complete function, including all provider actions')
    ps.add_argument("--jobs", type=int, default=8)
    ps.add_argument("--pass-rate", help="measured yield per band, e.g. authored=0.3,lifted=0.5")
    ps.add_argument("--json", action="store_true")
    ps.set_defaults(func=None)
    ps = stages.add_parser("drain", help="triage a band and optionally accept the passes")
    ps.add_argument("--band", choices=("authored", "lifted"), default="authored")
    ps.add_argument("--limit", type=int, default=10)
    ps.add_argument("--min-bytes", type=int, default=0)
    ps.add_argument("--max-bytes", type=int)
    ps.add_argument("--jobs", type=int, default=8)
    ps.add_argument("--accept", action="store_true", help="publish every triaged pass")
    ps.set_defaults(func=None)
    ps = stages.add_parser('replenish', help='prepare balanced private provider queues from live holds')
    ps.add_argument('--output', type=Path, required=True)
    ps.add_argument('--profiles', type=Path, required=True)
    ps.add_argument('--slots', type=int, default=4)
    ps.add_argument('--limit', type=int, default=48)
    ps.add_argument('--buffer-kb', type=int, default=100)
    ps.add_argument('--window-minutes', type=float, default=180)
    ps.add_argument('--scalable', action='store_true', help='prepare reviewed automatic promotion contracts')
    ps.set_defaults(func=None)
    ps = stages.add_parser('inbox', help='inspect review, adoption and held queues')
    ps.add_argument('directory', type=Path)
    ps.set_defaults(func=None)
    ps = stages.add_parser('report', help='bounded pipeline throughput, stage time and retained usage')
    ps.add_argument('directory', type=Path)
    ps.set_defaults(func=None)
    ps = stages.add_parser('cancel-unstarted', help='plan or cancel unpaid C preparation after draining')
    ps.add_argument('directory', type=Path)
    ps.add_argument('--reason', required=True)
    ps.add_argument('--apply', action='store_true')
    ps.set_defaults(func=None)
    ps = stages.add_parser('retry-precondition', help='inspect an exact side-effect-free controls ordering refusal')
    ps.add_argument('directory', type=Path)
    ps.add_argument('--job', required=True)
    ps.add_argument('--reason', required=True)
    ps.add_argument('--apply', action='store_true')
    ps.set_defaults(func=None)
    ps = stages.add_parser('adopted', help='record completed intake adoption and release backpressure')
    ps.add_argument('directory', type=Path)
    ps.add_argument('--job', required=True)
    ps.add_argument('--receipt', type=Path, required=True)
    ps.set_defaults(func=None)
    ps = stages.add_parser('scale', help='adjust one live pipeline stage within provisioned capacity')
    ps.add_argument('directory', type=Path)
    from .pipeline_policy import STAGES
    ps.add_argument('--stage', choices=STAGES, required=True)
    ps.add_argument('--workers', type=int, required=True)
    ps.add_argument('--owners', help='comma-separated provider roles for newly prepared supply jobs')
    ps.add_argument('--execution-workers', type=int, help='shared broker execution capacity, 1..16')
    for option in ('low-functions', 'high-functions', 'low-bytes', 'high-bytes'):
        ps.add_argument('--' + option, type=int)
    ps.set_defaults(func=None)
    s.set_defaults(func=None, pipeline=True)
    s = sub.add_parser("revalidate", help="plan/revalidate accepted tiers with dependency-aware evidence reuse")
    s.add_argument("-n", type=int, default=10**9)
    s.add_argument("--refresh", action="store_true", help="re-accept passing records under the current harness")
    s.add_argument("--jobs", type=int, default=4)
    s.add_argument('--resume', help='resume legacy jobs or reuse dependency-aware tier receipts')
    s.add_argument('--retry-failed', action='store_true',
                   help='with --resume: new receipt, retry failed/changed items and retain identity-matched successes')
    s.add_argument('--plan', action='store_true', help='show impact without differential execution or acceptance')
    s.add_argument('--json', action='store_true', help='include every tier and invalidation reason in plan output')
    s.add_argument('--output', help='save the complete --plan as a local JSON receipt')
    s.add_argument('--reuse', help='prior dependency-aware receipt (default: latest); retains failures')
    s.add_argument('--audit', action='store_true', help='execute the whole selection without evidence reuse')
    s.add_argument('--compatibility', help='explicit reviewed bounded harness transition receipt')
    s.set_defaults(func=cmd_revalidate)
    s = sub.add_parser('validation-compatibility', help='review a bounded harness compatibility proof')
    for name in ('before', 'after', 'regressions', 'reviewer', 'reason', 'output'):
        s.add_argument('--' + name, required=True)
    s.add_argument('--observer-before', help='retained pre-change emu.py for exact storage proof')
    s.add_argument('--comparison', help='completed original/O0/O2 old-new real-case comparison')
    from . import validation_compat
    s.set_defaults(func=validation_compat.command)
    s = sub.add_parser('validation-benchmark', help='measure bounded revalidation in copied local inputs')
    s.add_argument('functions', nargs='+', help='one to eight accepted C function IDs')
    from . import validation_benchmark
    s.set_defaults(func=validation_benchmark.command)
    s = sub.add_parser('job', help='compact machine-job progress from durable item receipts')
    s.add_argument('action', choices=('status',))
    s.add_argument('receipt', nargs='?', help='defaults to the newest job receipt')
    s.set_defaults(func=cmd_job)
    s = sub.add_parser('task', help='bounded C packets, leases and coordinator publication')
    task_sub = s.add_subparsers(dest='action', required=True)
    t = task_sub.add_parser('prepare')
    t.add_argument('va')
    t.set_defaults(func=cmd_task)
    t = task_sub.add_parser('claim')
    t.add_argument('task_id')
    t.add_argument('--owner', required=True)
    t.add_argument('--lease-seconds', type=int, default=900)
    t.set_defaults(func=cmd_task)
    t = task_sub.add_parser('submit')
    t.add_argument('task_id')
    t.add_argument('--owner', required=True)
    t.add_argument('--token', required=True)
    t.add_argument('--outcome', choices=('candidate', 'failed', 'evidence-needed', 'harness-defect'), default='candidate')
    t.add_argument('--summary', default='')
    t.add_argument('--metrics', help='JSON measured token/time metrics; unknown values remain null')
    t.set_defaults(func=cmd_task)
    t = task_sub.add_parser('usage', help='record or correct actual usage after an attempt')
    t.add_argument('task_id')
    t.add_argument('--attempt', type=int, required=True)
    t.add_argument('--metrics', required=True, help='JSON usage fields to merge; explicit null means unknown')
    t.set_defaults(func=cmd_task)
    t = task_sub.add_parser('revise', help='coordinator reopens a submitted task while retaining attempts')
    t.add_argument('task_id')
    t.add_argument('--reason', required=True)
    t.set_defaults(func=cmd_task)
    for action in ('publish', 'status', 'metrics'):
        t = task_sub.add_parser(action)
        t.add_argument('task_id', nargs='?' if action in ('status', 'metrics') else None)
        t.set_defaults(func=cmd_task)
    from . import campaign
    campaign.add_commands(sub)
    from . import families, work, pilot
    families.add_commands(sub)
    work.add_commands(sub)
    pilot.add_commands(sub)
    from . import composition
    composition.add_commands(sub)
    from . import composition_diagnostic
    composition_diagnostic.add_commands(sub)
    from . import lift_migration
    lift_migration.add_commands(sub)
    from . import shards
    shards.add_commands(sub)
    from . import boundaries
    boundaries.add_commands(sub)
    from . import publication
    publication.add_commands(sub)
    from . import user_build
    user_build.add_commands(sub)
    from . import function_table
    function_table.add_commands(sub)
    from . import worktrees
    worktrees.add_commands(sub)
    from . import screen
    screen.add_commands(sub)
    from . import retract
    retract.add_commands(sub)
    from . import localize
    localize.add_commands(sub, _va)
    a = p.parse_args(argv)
    from .coordination import BusyError, writer
    try:
        # A command owns publication for its whole process pool. Supervised
        # children inherit the lease; unrelated direct CLI writers cannot join.
        if a.command in {'accept', 'farm-accept', 'block', 'unblock', 'batch', 'revalidate', 'validation-compatibility', 'validation-benchmark'} or (
                a.command == 'status' and a.write):
            with writer():
                return a.func(a)
        if a.command == 'pipeline':
            from . import pipeline
            return pipeline.command(a)
        return a.func(a)
    except (BusyError, ValueError) as exc:
        print(str(exc), file=sys.stderr)
        return 2
