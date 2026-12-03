"""Paired C optimization validation shares only immutable original-side work."""

from cmre import build, difftest, emu, lift, recover

LEAP = 0x0054CFE0


def _build(tmp_path, text, name):
    lifted = lift.discover(LEAP)
    source = tmp_path / name
    source.write_text(text, encoding='utf-8')
    work = tmp_path / (source.stem + '-work')
    work.mkdir()
    built = build.build(source, lifted.symbol, work)
    return lifted, built, recover._call_returns(lifted, built)


def _pair_args(tmp_path, cases=5):
    lifted = lift.discover(LEAP)
    faithful = lift.render(lifted)
    entry = '    mov ecx, dword ptr [esp + 4]\n'
    assert entry in faithful
    altered = faithful.replace(entry, entry + '    cmp cx, 0x1235\n    je v_0054d02c\n', 1)
    _, first, first_returns = _build(tmp_path, faithful, 'first.S')
    _, second, second_returns = _build(tmp_path, altered, 'second.S')
    opts = difftest.Options.for_function(LEAP, {'cases': cases})
    regs = dict.fromkeys(emu.REG_NAMES, 0)
    regs['eflags'] = 0x202
    opts.hints = {'fixtures': [{'regs': regs, 'stack': [0x1235] + [0] * 9, 'arena_template': 0,
                                'arena_writes': {}, 'globals': {}, 'import_seed': 1}]}
    region = (lifted.va, lifted.region_end)
    insns = set(lifted.insns)
    return opts, region, insns, first, second, first_returns, second_returns


def test_shared_original_pair_matches_independent_runs(tmp_path):
    opts, region, insns, first, second, first_returns, second_returns = _pair_args(tmp_path)
    expected_first = difftest.run(LEAP, region, insns, first, first_returns, opts, 'semantic')
    expected_second = difftest.run(LEAP, region, insns, second, second_returns, opts, 'semantic')
    paired = difftest.run_many(LEAP, region, insns,
                               {'-O0': first, '-O2': second},
                               {'-O0': first_returns, '-O2': second_returns},
                               opts, 'semantic')
    assert paired == {'-O0': expected_first, '-O2': expected_second}
    assert paired['-O2']['mismatches'], 'the regression pair must exercise per-build mismatch state'


def test_shared_original_executes_original_once_per_case(tmp_path, monkeypatch):
    opts, region, insns, first, second, first_returns, second_returns = _pair_args(tmp_path)
    original_run = difftest.emu.Machine.run
    counts = {'original': 0, 'recovered': 0}

    def counted(self, entry, case, budget):
        counts['recovered' if self.recovered is not None else 'original'] += 1
        return original_run(self, entry, case, budget)

    monkeypatch.setattr(difftest.emu.Machine, 'run', counted)
    difftest.run_many(LEAP, region, insns,
                      {'-O0': first, '-O2': first},
                      {'-O0': first_returns, '-O2': first_returns},
                      opts, 'semantic')
    cases = opts.cases + len(difftest.hinted_inputs(opts))
    assert counts['original'] == cases
    assert counts['recovered'] == 2 * cases
