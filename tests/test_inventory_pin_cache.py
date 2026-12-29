"""Inventory pin checks cover in-process and on-disk cache hits."""
import json
import subprocess
import sys
from pathlib import Path

import pytest

from cmre import env, inventory


@pytest.fixture
def pinned_inventory(monkeypatch, tmp_path):
    files = [tmp_path / n for n in ('functions.tsv', 'calls.tsv', 'modules.json')]
    files[0].write_text('entry_va\tname\tbody_bytes\tsignature\n0051a150\troot\t1\tvoid\n', encoding='utf-8')
    files[1].write_text('function_va\ttarget_address\n', encoding='utf-8')
    files[2].write_text('[]', encoding='utf-8')
    monkeypatch.setattr(env, 'FUNCTIONS_TSV', files[0])
    monkeypatch.setattr(env, 'CALLS_TSV', files[1])
    monkeypatch.setattr(env, 'MODULES_JSON', files[2])
    monkeypatch.setattr(env, 'INVENTORY_SHA256', {p: env.digest(p) for p in files})
    monkeypatch.setattr(env, 'ANALYSIS', tmp_path)
    monkeypatch.setattr(env, 'rel', lambda p: str(p))
    inventory.load.cache_clear()
    yield files
    inventory.load.cache_clear()


def test_unchanged_memory_and_disk_cache_succeed(pinned_inventory):
    first = inventory.load()
    assert inventory.load() is first
    inventory.load.cache_clear()
    assert inventory.load().functions == first.functions


@pytest.mark.parametrize('index', range(3))
@pytest.mark.parametrize('state', ['modified', 'missing'])
@pytest.mark.parametrize('cache_mode', ['memory', 'disk', 'none'])
def test_load_rejects_changed_or_missing_input(pinned_inventory, index, state, cache_mode):
    files = pinned_inventory
    if cache_mode != 'none':
        inventory.load()
    if state == 'missing':
        files[index].unlink()
    else:
        data = files[index].read_bytes()
        files[index].write_bytes(bytes([data[0] ^ 1]) + data[1:])
    if cache_mode == 'disk':
        inventory.load.cache_clear()
    with pytest.raises(SystemExit, match='Missing pinned inventory|Pinned inventory hash differs'):
        inventory.load()


def test_changed_pin_tuple_selects_new_data_without_clearing_memory(monkeypatch, pinned_inventory):
    files = pinned_inventory
    assert inventory.load().functions[0x51a150].body_bytes == 1
    files[0].write_text('entry_va\tname\tbody_bytes\tsignature\n0051a150\troot\t2\tvoid\n', encoding='utf-8')
    monkeypatch.setattr(env, 'INVENTORY_SHA256', {p: env.digest(p) for p in files})
    assert inventory.load().functions[0x51a150].body_bytes == 2


def test_real_fresh_process_rejects_populated_disk_cache(pinned_inventory):
    files = pinned_inventory
    inventory.load()
    pins = {str(p): h for p, h in env.INVENTORY_SHA256.items()}
    files[1].write_bytes(b'drift')
    script = '''import json,sys
from pathlib import Path
from cmre import env,inventory
p=json.loads(sys.argv[1]); env.INVENTORY_SHA256={Path(k):v for k,v in p.items()};env.ANALYSIS=Path(sys.argv[2]);env.rel=lambda p:str(p)
inventory.load()
'''
    code = 'import sys;sys.path.insert(0,sys.argv.pop(1));exec(' + repr(script) + ')'
    r = subprocess.run([sys.executable, '-c', code, str(Path(inventory.__file__).resolve().parents[1]), json.dumps(pins), str(env.ANALYSIS)], capture_output=True, text=True)
    assert r.returncode != 0 and 'Pinned inventory hash differs' in r.stderr


def test_full_pin_tuple_not_truncated_for_disk_cache(monkeypatch, pinned_inventory):
    files = pinned_inventory
    original_digest = env.digest
    pin_a = 'a' * 12 + '0' * 52
    pin_b = 'a' * 12 + '1' * 52
    monkeypatch.setattr(env, 'digest', lambda p: (pin_b if b'\t2\t' in p.read_bytes() else pin_a) if p == files[0] else original_digest(p))
    monkeypatch.setattr(env, 'INVENTORY_SHA256', {p: env.digest(p) for p in files})
    assert inventory.load().functions[0x51a150].body_bytes == 1
    files[0].write_text('entry_va\tname\tbody_bytes\tsignature\n0051a150\troot\t2\tvoid\n', encoding='utf-8')
    monkeypatch.setattr(env, 'INVENTORY_SHA256', {p: env.digest(p) for p in files})
    inventory.load.cache_clear()
    assert inventory.load().functions[0x51a150].body_bytes == 2


@pytest.mark.parametrize('cache_mode', ['memory', 'disk'])
def test_equal_size_and_restored_mtime_still_rejects_drift(pinned_inventory, cache_mode):
    import os
    files = pinned_inventory
    inventory.load()
    cache_before = {p.name: p.read_bytes() for p in (env.ANALYSIS / 'cmre').glob('inventory-*.json')}
    stat = files[0].stat()
    data = files[0].read_bytes()
    files[0].write_bytes(bytes([data[0] ^ 1]) + data[1:])
    os.utime(files[0], ns=(stat.st_atime_ns, stat.st_mtime_ns))
    assert files[0].stat().st_size == stat.st_size
    assert files[0].stat().st_mtime_ns == stat.st_mtime_ns
    if cache_mode == 'disk':
        inventory.load.cache_clear()
    with pytest.raises(SystemExit, match='Pinned inventory hash differs'):
        inventory.load()
    assert {p.name: p.read_bytes() for p in (env.ANALYSIS / 'cmre').glob('inventory-*.json')} == cache_before


def test_legacy_short_key_cache_is_not_trusted_or_deleted(pinned_inventory):
    old_key = '-'.join(h[:12] for h in env.INVENTORY_SHA256.values())
    old = env.ANALYSIS / 'cmre' / f'inventory-{old_key}.json'
    old.parent.mkdir(parents=True)
    old.write_text(json.dumps({'functions': {'0x0051a150': ['stale', 999, 'void']}, 'callees': {}, 'modules': {}}), encoding='utf-8')
    before = old.read_bytes()
    assert inventory.load().functions[0x51a150].body_bytes == 1
    assert old.read_bytes() == before
    assert len(list(old.parent.glob('inventory-v3-*.json'))) == 1


def export_header(target=None, functions=None, project='cm0102', program='cm0102.exe'):
    target = target or env.TARGET_SHA256
    functions = functions or env.digest(env.FUNCTIONS_TSV)
    fields = [f'target_sha256={target}', f'functions_tsv_sha256={functions}', f'project={project}',
              f'program={program}', 'program_created=1700000000000']
    return '# ' + '\t'.join(f for f in fields if not f.endswith('=')) + '\n'


@pytest.fixture
def optional_exports(monkeypatch, pinned_inventory, tmp_path):
    bodies, data = tmp_path / 'bodies.tsv', tmp_path / 'data.tsv'
    head = export_header()
    bodies.write_text(head + 'entry_va\tbody_bytes\tranges\n0051a150\t1\t0051a150-0051a151\n', encoding='utf-8')
    data.write_text(head + 'start_va\tend_va\n00600000\t00600004\n', encoding='utf-8')
    monkeypatch.setattr(env, 'BODIES_TSV', bodies)
    monkeypatch.setattr(env, 'DEFINED_DATA_TSV', data)
    monkeypatch.setattr(env, 'OPTIONAL_INVENTORY_SHA256', {p: env.digest(p) for p in (bodies, data)})
    inventory.load.cache_clear()
    return bodies, data


def test_absent_body_exports_leave_the_inventory_loading_without_ranges(monkeypatch, pinned_inventory, tmp_path):
    monkeypatch.setattr(env, 'BODIES_TSV', tmp_path / 'missing-bodies.tsv')
    monkeypatch.setattr(env, 'DEFINED_DATA_TSV', tmp_path / 'missing-data.tsv')
    monkeypatch.setattr(env, 'OPTIONAL_INVENTORY_SHA256', {env.BODIES_TSV: 'a' * 64, env.DEFINED_DATA_TSV: 'b' * 64})
    inv = inventory.load()
    assert inv.functions[0x51a150].body_bytes == 1
    assert inv.bodies == {} and inv.data_ranges == ()


def test_present_body_exports_are_loaded(optional_exports):
    inv = inventory.load()
    assert inv.bodies == {0x51a150: ((0x51a150, 0x51a151),)}
    assert inv.body_owner(0x51a150) == 0x51a150 and inv.body_owner(0x51a151) is None
    assert inv.in_defined_data(0x600003) and not inv.in_defined_data(0x600004)


@pytest.mark.parametrize('index', range(2))
@pytest.mark.parametrize('cache_mode', ['memory', 'disk', 'none'])
def test_present_body_export_with_the_wrong_hash_stops_the_load(optional_exports, index, cache_mode):
    if cache_mode != 'none':
        inventory.load()
    path = optional_exports[index]
    data = path.read_bytes()
    path.write_bytes(bytes([data[0] ^ 1]) + data[1:])
    if cache_mode == 'disk':
        inventory.load.cache_clear()
    with pytest.raises(SystemExit, match='Pinned inventory hash differs'):
        inventory.load()


def test_a_cache_built_without_exports_is_not_reused_once_they_appear(monkeypatch, pinned_inventory, tmp_path):
    bodies, data = tmp_path / 'late-bodies.tsv', tmp_path / 'late-data.tsv'
    monkeypatch.setattr(env, 'BODIES_TSV', bodies)
    monkeypatch.setattr(env, 'DEFINED_DATA_TSV', data)
    monkeypatch.setattr(env, 'OPTIONAL_INVENTORY_SHA256', {bodies: 'a' * 64, data: 'b' * 64})
    assert inventory.load().bodies == {}
    bodies.write_text(export_header() + 'entry_va\tbody_bytes\tranges\n0051a150\t1\t0051a150-0051a151\n', encoding='utf-8')
    data.write_text(export_header() + 'start_va\tend_va\n', encoding='utf-8')
    monkeypatch.setattr(env, 'OPTIONAL_INVENTORY_SHA256', {p: env.digest(p) for p in (bodies, data)})
    inventory.load.cache_clear()
    assert inventory.load().bodies


@pytest.mark.parametrize('which', [0, 1])
@pytest.mark.parametrize('kind', ['empty', 'target', 'functions', 'project', 'program', 'garbage'])
def test_export_without_matching_provenance_is_unavailable(monkeypatch, optional_exports, which, kind):
    header = {'empty': '', 'target': export_header(target='0' * 64), 'functions': export_header(functions='1' * 64),
              'project': export_header(project=''), 'program': export_header(program=''),
              'garbage': '# target_sha256=garbage\n'}[kind]
    path = optional_exports[which]
    body = path.read_text(encoding='utf-8').split('\n', 1)[1]
    path.write_text(header + body, encoding='utf-8')
    monkeypatch.setattr(env, 'OPTIONAL_INVENTORY_SHA256', {p: env.digest(p) for p in optional_exports})
    inventory.load.cache_clear()
    inv = inventory.load()
    assert inv.functions and inv.bodies == {} and inv.data_ranges == ()


def test_header_functions_hash_is_checked_against_the_real_file_not_the_pin(monkeypatch, optional_exports, pinned_inventory):
    # The pin is only a pin: a header that repeats a (wrong) pin while the file differs is unavailable.
    monkeypatch.setattr(inventory, '_check_pins', lambda: None)
    fake = 'f' * 64
    monkeypatch.setitem(env.INVENTORY_SHA256, env.FUNCTIONS_TSV, fake)
    for path in optional_exports:
        body = path.read_text(encoding='utf-8').split('\n', 1)[1]
        path.write_text(export_header(functions=fake) + body, encoding='utf-8')
    monkeypatch.setattr(env, 'OPTIONAL_INVENTORY_SHA256', {p: env.digest(p) for p in optional_exports})
    inventory.load.cache_clear()
    assert inventory.load().bodies == {}


@pytest.mark.parametrize("cleared", (True, False))
def test_the_facts_of_a_dropped_inventory_do_not_reach_the_next_test(pinned_inventory, monkeypatch, cleared):
    """29 Dec: with both files in one process, test_cmre_function_table left facts of an inventory nobody else had,
    and an entry that test_cmre_standalone added was then unknown to them."""
    from conftest import drop_stale_facts
    from cmre import translit
    inventory.load()
    facts = object()
    monkeypatch.setattr(translit, "_facts", facts)
    if cleared:
        inventory.load.cache_clear()
    drop_stale_facts()
    assert translit._facts is (None if cleared else facts)
