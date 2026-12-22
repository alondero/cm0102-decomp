"""The gap selection reuses a probe's result only while every inventory answer it read still holds."""
import ast
from pathlib import Path

import capstone
import pytest

from cmre import env, gaps, image, inventory, inventory_reads, lift, recover, translit

needs_inputs = pytest.mark.skipif(
    not (env.TARGET.is_file() and all(p.is_file() for p in (*env.INVENTORY_SHA256, *env.OPTIONAL_INVENTORY_SHA256))),
    reason="needs the supplied primary executable and the pinned inventory/body exports")


def made(*entries, bodies=True):
    """A small inventory: each entry a 16-byte function whose body is those bytes."""
    functions = {va: inventory.Function(va, f"fn_{va:08x}", 16, "", False) for va in entries}
    return inventory.Inventory(functions, {}, {}, sorted(functions),
                               {va: ((va, va + 16),) for va in entries} if bodies else {})


@pytest.fixture(autouse=True)
def hints(tmp_path, monkeypatch):
    monkeypatch.setattr(env, "HINTS_DIR", tmp_path)
    return tmp_path


@pytest.fixture
def no_game(monkeypatch):
    """No supplied executable or pinned exports: the generator's facts are made over an empty inventory."""
    stand_in = made()
    monkeypatch.setattr(inventory, "load", lambda: stand_in)
    monkeypatch.setattr(translit, "_facts", None)


def probed(ask, base, entries=None):
    """Probes holding one result for 0x401000 whose reads are what `ask` asked of the extended inventory."""
    probes = inventory_reads.Probes(base)
    inv = inventory_reads.copied(base)
    inv.extend(entries or {})
    view = inventory_reads.Recorded(inv)
    view.begin()
    ask(view)
    probes.store(0x401000, True, ("result",), view.end())
    return probes


def reused(probes, entries, check_order=True):
    hits, misses = probes.split(entries, [0x401000], lambda va: check_order)
    assert (hits, misses) in (({0x401000: ("result",)}, []), ({}, [0x401000]))
    return bool(hits)


@pytest.mark.parametrize("ask,near", [
    (lambda inv: inv.next_entry_after(0x401000), {0x401040: 16}),
    (lambda inv: inv.entry_at_or_before(0x401080), {0x401040: 16}),
    (lambda inv: 0x401040 in inv.functions, {0x401040: 16}),
    (lambda inv: inv.functions.get(0x401040), {0x401040: 16}),
    (lambda inv: inv.bodies.get(0x401040), {0x401040: 16}),
    (lambda inv: 0x401040 in inv.supplementary, {0x401040: 16}),
    (lambda inv: inv.body_owner(0x401048), {0x401040: 16}),
])
def test_a_result_is_reused_only_while_the_answer_it_read_holds(ask, near):
    probes = probed(ask, made(0x401000, 0x401100))
    assert reused(probes, {})
    assert reused(probes, {0x402000: 16})            # an entry far from what it read
    assert not reused(probes, near)
    assert reused(probes, {})                        # and holds again once the entry is gone


def test_a_changed_size_of_an_entry_it_read_is_a_changed_answer():
    probes = probed(lambda inv: inv.functions.get(0x401040), made(0x401000), {0x401040: 16})
    assert reused(probes, {0x401040: 16})
    assert not reused(probes, {0x401040: 12})


def test_a_missing_function_read_by_subscript_is_recorded():
    def ask(inv):
        with pytest.raises(KeyError):
            inv.functions[0x401040]
    assert not reused(probed(ask, made(0x401000)), {0x401040: 16})


def test_a_changed_or_new_hint_is_a_changed_answer(hints):
    probes = probed(lambda inv: inv.hint_text(0x401000), made(0x401000))
    assert reused(probes, {})
    (hints / "fn_00401000.json").write_text("{}", encoding="utf-8")
    assert not reused(probes, {})


def test_the_check_order_flag_is_part_of_what_was_probed():
    probes = probed(lambda inv: None, made(0x401000))
    assert not reused(probes, {}, check_order=False)


@pytest.mark.parametrize("ask", [
    lambda inv: list(inv.functions),
    lambda inv: len(inv.functions),
    lambda inv: inv.functions.keys(),
    lambda inv: list(inv.bodies),
    lambda inv: list(inv.supplementary),
    lambda inv: inv.entries_sorted,
])
def test_a_read_that_cannot_be_replayed_is_never_reused(ask):
    assert not reused(probed(ask, made(0x401000)), {})


def test_a_memoised_answer_hands_its_reads_to_every_caller():
    view = inventory_reads.Recorded(made(0x401000, 0x401100))
    runs = []

    def compute():
        runs.append(1)
        return view.next_entry_after(0x401000) is None
    view.begin()
    view.memo("key", compute)
    first = view.end()
    view.begin()
    view.memo("key", compute)
    assert view.end() == first and len(runs) == 1 and ("n", 0x401000) in first


def test_a_memoised_answer_that_could_not_be_replayed_stays_so():
    view = inventory_reads.Recorded(made(0x401000))
    for _ in range(2):
        view.begin()
        view.memo("key", lambda: len(view.functions))
        assert view.end() is None


def test_only_the_probes_without_a_standing_result_are_run(monkeypatch):
    asked = []

    class Pool:
        def __init__(self, jobs, initializer, initargs):
            pass

        def __enter__(self):
            return self

        def __exit__(self, *a):
            return False

        def map(self, f, vas, orders, chunksize):
            vas = list(vas)
            asked.append(vas)
            return [((None, [va], [], []), {("n", va): 0x401100 if va == 0x401000 else 0x401200}) for va in vas]

    import concurrent.futures as cf
    monkeypatch.setattr(cf, "ProcessPoolExecutor", Pool)
    probes = inventory_reads.Probes(made(0x401000, 0x401100, 0x401200))
    vas = [0x401000, 0x401100]
    first = gaps._discover_all({}, vas, 2, probes)
    second = gaps._discover_all({0x401040: 16}, vas, 2, probes)
    assert asked == [vas, [0x401000]]           # only the probe whose next entry moved ran again
    assert list(second) == vas and second == first


@needs_inputs
def test_on_the_pinned_binary_a_reused_probe_equals_a_fresh_one():
    """The probes of a run of listed functions, then again with entries added inside their neighbourhood."""
    inv = inventory.load()
    vas = sorted(inv.functions)[2000:2120]
    owners = [(a, b) for a, b in zip(vas, vas[1:]) if b - a >= 32]
    added = {}
    probes = inventory_reads.Probes(inv)
    gaps._discover_all({}, vas, 2, probes)
    for a, b in owners[::7]:                   # an entry inside a region ends the region of the function before it
        added[b - 8] = 4
    hits, misses = probes.split(added, vas, added.__contains__)
    assert hits and misses
    assert gaps._discover_all(added, vas, 2, probes) == gaps._discover_all(added, vas, 2)


def test_a_callee_reached_twice_at_one_depth_is_walked_once(no_game, monkeypatch):
    """lift asks whether a callee returns along every call path; a shared callee's answer is kept for each depth
    and set of callers it was asked under (walking it again each time took 35 s on fn_004ddf20)."""
    a, b, c = 0x401000, 0x401010, 0x401020

    def call(at, to):
        return b"\xe8" + (to - at - 5).to_bytes(4, "little", signed=True)
    code = {a: call(a, b) + call(a + 5, b) + b"\xc3", b: call(b, c) + b"\xc3", c: b"\xc3"}
    read = []

    class Img:
        def read_upto(self, va, size):
            read.append(va)
            entry = max(e for e in code if e <= va)
            return code[entry][va - entry:]
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    view = inventory_reads.Recorded(made(a, b, c))
    gaps._watch(view, monkeypatch.setattr)
    assert lift._callee_returns(view, Img(), md, a, 0, ())
    assert read.count(b) == 1 and read.count(c) == 1


def test_an_entry_added_through_the_view_forgets_its_memo_and_keeps_nothing():
    view = inventory_reads.Recorded(made(0x401000))
    view.begin()
    assert not view.memo("key", lambda: 0x401040 in view.functions)
    view.extend({0x401040: 16})
    assert view.end() is None                               # read from two inventories: not to be kept
    view.begin()
    assert view.memo("key", lambda: 0x401040 in view.functions)


def fake_code():
    """a calls b, b calls c, each ending in ret: an image and decoder for lift's callee walk."""
    a, b, c = 0x401000, 0x401010, 0x401020

    def call(at, to):
        return b"\xe8" + (to - at - 5).to_bytes(4, "little", signed=True)
    code = {a: call(a, b) + b"\xc3", b: call(b, c) + b"\xc3", c: b"\xc3"}

    class Img:
        def read_upto(self, va, size):
            entry = max(e for e in code if e <= va)
            return code[entry][va - entry:]
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    return (a, b, c), Img(), md


def test_the_callee_walk_s_memo_hands_every_later_probe_the_reads_of_the_whole_walk(no_game, monkeypatch):
    (a, b, c), img, md = fake_code()
    pinned = made(a, b)                                     # c is only an entry once the selection adds it
    view = inventory_reads.Recorded(inventory_reads.copied(pinned))
    gaps._watch(view, monkeypatch.setattr)
    probes = inventory_reads.Probes(pinned)
    for va in (a, a + 1):                                   # the second is answered from the memo
        view.begin()
        assert not lift._callee_returns(view, img, md, a, 0, ())
        probes.store(va, False, ("result",), view.end())
    assert probes.split({}, [a, a + 1], lambda va: False)[1] == []
    assert probes.split({c: 1}, [a, a + 1], lambda va: False)[1] == [a, a + 1]


def recording(monkeypatch, entries=None):
    """This process as a selection worker (`gaps._start_worker`), undone after the test."""
    inv = inventory_reads.copied(inventory.load())
    inv.extend(entries or {})
    view = inventory_reads.Recorded(inv)
    monkeypatch.setattr(translit, "_facts", None)
    gaps._watch(view, monkeypatch.setattr)
    return view


def with_a_table():
    """A listed function whose flow reads a jump table, its probe's result and reads."""
    for va in sorted(inventory.load().functions)[1000:2000]:
        lifted = lift.discover(va)
        if lifted.tables and not lifted.problems:
            with pytest.MonkeyPatch.context() as patch:
                recording(patch)
                result, reads = gaps._probe_one(va, False)
            if reads is not None and result[0] is None:
                return va, lifted, result, reads
    pytest.fail("no listed function with a jump table")


@needs_inputs
def test_on_the_pinned_binary_a_table_scan_cut_short_is_probed_again(monkeypatch):
    va, lifted, result, reads = with_a_table()
    pinned = inventory.load()
    table = min(lifted.tables)
    end = pinned.next_entry_after(va)
    assert va < table < end and ("n", va) in reads
    cut = table + 4                                         # an entry inside the table ends the region there
    probes = inventory_reads.Probes(pinned)
    probes.store(va, False, result, reads)
    assert probes.split({}, [va], lambda v: False)[1] == []
    assert probes.split({cut: end - cut}, [va], lambda v: False)[1] == [va]
    recording(monkeypatch, {cut: end - cut})
    assert gaps._probe_one(va, False)[0] != result          # and the fresh answer does differ


@needs_inputs
def test_on_the_pinned_binary_a_hint_written_later_is_probed_again(monkeypatch, hints):
    vas = sorted(inventory.load().functions)[2000:2004]
    recording(monkeypatch)
    probes = inventory_reads.Probes(inventory.load()._real)
    for va in vas:
        result, reads = gaps._probe_one(va, False)
        assert reads[("h", va)] is None
        probes.store(va, False, result, reads)
    assert probes.split({}, vas, lambda v: False)[1] == []
    (hints / f"fn_{vas[1]:08x}.json").write_text('{"lift_jump_tables": {}}', encoding="utf-8")
    assert probes.split({}, vas, lambda v: False)[1] == [vas[1]]


@needs_inputs
def test_on_the_pinned_binary_a_second_probe_in_one_process_records_as_much_as_the_first(monkeypatch):
    va = sorted(inventory.load().functions)[2000]
    recording(monkeypatch)
    first = gaps._probe_one(va, False)
    assert first[1] and gaps._probe_one(va, False) == first


@needs_inputs
def test_on_the_pinned_binary_a_probe_opens_no_file_it_does_not_record(monkeypatch, hints):
    """Everything a result rests on is the pinned image, the code, the inventory and hint files: warm up what is
    read once per process, then no probe may open anything else."""
    import io

    vas = sorted(inventory.load().functions)[2000:2200]
    recording(monkeypatch)
    gaps._probe_one(vas[0], True)
    opened, real = [], io.open

    def spy(file, *a, **kw):
        opened.append(str(file))
        return real(file, *a, **kw)
    monkeypatch.setattr(io, "open", spy)
    monkeypatch.setattr("builtins.open", spy)
    for va in vas[1:]:
        gaps._probe_one(va, True)
    assert [f for f in opened if not f.endswith(".py")] == []


def test_a_probe_whose_hint_could_not_be_read_is_never_reused(hints):
    """The refusal it gives rests on a file no answer describes: the next round reads the hint again."""
    (hints / "fn_00401000.json").write_bytes(b"\xff")

    def ask(inv):
        with pytest.raises(UnicodeDecodeError):
            inv.hint_text(0x401000)
    probes = probed(ask, made(0x401000))
    (hints / "fn_00401000.json").unlink()
    assert not reused(probes, {})


def test_a_question_that_raises_when_asked_again_is_a_changed_answer(hints):
    probes = probed(lambda inv: inv.hint_text(0x401000), made(0x401000))
    (hints / "fn_00401000.json").write_bytes(b"\xff")
    assert not reused(probes, {})


def test_one_question_answered_two_ways_in_one_probe_is_never_reused(hints):
    """A hint written between two reads of it: the result rests on both answers, and only one could be kept."""
    def ask(inv):
        inv.hint_text(0x401000)
        (hints / "fn_00401000.json").write_text("{}", encoding="utf-8")
        inv.hint_text(0x401000)
    assert not reused(probed(ask, made(0x401000)), {})


def test_a_memo_whose_answer_differs_from_one_already_read_is_never_reused(hints):
    view = inventory_reads.Recorded(made(0x401000))
    view.begin()
    view.memo("key", lambda: view.hint_text(0x401000))
    (hints / "fn_00401000.json").write_text("{}", encoding="utf-8")
    view.begin()
    view.hint_text(0x401000)
    view.memo("key", lambda: None)
    assert view.end() is None


def test_no_workers_is_refused_as_the_process_pool_refuses_it():
    with pytest.raises(ValueError):
        gaps._discover_all({}, [0x401000], 0, inventory_reads.Probes(made(0x401000)))


def test_no_harness_module_imports_the_recorder():
    """It serves gap selection only: the harness identity would not cover code it came to rest on."""
    package = Path(inventory_reads.__file__).parent
    for name in recover.HARNESS_MODULES:
        for node in ast.walk(ast.parse((package / name).read_text(encoding="utf-8"))):
            if isinstance(node, (ast.Import, ast.ImportFrom)):
                names = [node.module or ""] if isinstance(node, ast.ImportFrom) else []
                assert not any("inventory_reads" in n for n in names + [a.name for a in node.names]), name


def test_a_worker_s_wrappers_record_the_hint_and_the_reads_behind_a_remembered_callee_answer(no_game, monkeypatch, hints):
    (a, b, c), img, md = fake_code()
    view = inventory_reads.Recorded(made(a, b, c))
    gaps._watch(view, monkeypatch.setattr)
    for _ in range(2):                                      # the second answer comes from the memo
        view.begin()
        assert lift._callee_returns(view, img, md, a, 0, ())
        assert ("f", c) in view.end()
    view.begin()
    monkeypatch.setattr(image, "primary", lambda: None)     # refused before any byte is read
    with pytest.raises(SystemExit):
        lift.discover(0x500000)                             # not an entry: refused after its hint was asked for
    assert view.end()[("h", 0x500000)] is None


def test_what_is_kept_in_the_view_s_dict_is_dropped_at_once():
    """lift keeps callee answers there; kept from one probe to the next they would hide the reads behind them."""
    view = inventory_reads.Recorded(made(0x401000))
    view.begin()
    view.__dict__.setdefault("_returns_cache", {})["key"] = True
    assert view.__dict__ == {} and view.end() == {}


def test_watching_a_fake_inventory_leaves_nothing_behind(no_game):
    before = translit.facts().inventory
    with pytest.MonkeyPatch.context() as patch:
        patch.setattr(translit, "_facts", None)
        gaps._watch(inventory_reads.Recorded(made(0x401000)), patch.setattr)
    with pytest.MonkeyPatch.context() as patch:
        gaps._watch(inventory_reads.Recorded(made(0x401000)), patch.setattr)
    assert translit.facts().inventory is before


def test_the_generator_s_facts_answer_through_the_worker_s_view(no_game, monkeypatch):
    monkeypatch.setattr(translit, "_facts", None)
    view = inventory_reads.Recorded(made(0x401000))
    gaps._watch(view, monkeypatch.setattr)
    assert translit.facts().inventory is view
