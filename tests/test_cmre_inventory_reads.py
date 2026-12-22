"""The gap selection reuses a probe's result only while every inventory answer it read still holds."""
import capstone
import pytest

from cmre import env, gaps, inventory, inventory_reads, lift


def made(*entries, bodies=True):
    """A small inventory: each entry a 16-byte function whose body is those bytes."""
    functions = {va: inventory.Function(va, f"fn_{va:08x}", 16, "", False) for va in entries}
    return inventory.Inventory(functions, {}, {}, sorted(functions),
                               {va: ((va, va + 16),) for va in entries} if bodies else {})


@pytest.fixture(autouse=True)
def hints(tmp_path, monkeypatch):
    monkeypatch.setattr(env, "HINTS_DIR", tmp_path)
    return tmp_path


def probed(ask, base, entries=None):
    """Probes holding one result for 0x401000 whose reads are what `ask` asked of the extended inventory."""
    probes = inventory_reads.Probes(base)
    inv = base.copy()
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
    lambda inv: inv.__dict__,
])
def test_a_read_that_cannot_be_replayed_is_never_reused(ask):
    assert not reused(probed(ask, made(0x401000)), {})


def test_a_memoised_answer_hands_its_reads_to_every_caller():
    view = inventory_reads.Recorded(made(0x401000))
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


def test_a_callee_reached_twice_at_one_depth_is_walked_once():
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
    assert lift._callee_returns(made(a, b, c), Img(), md, a, 0, ())
    assert read.count(b) == 1 and read.count(c) == 1


def test_adding_an_entry_forgets_the_memoised_answers():
    inv = made(0x401000)
    assert inv.memo("key", lambda: inv.next_entry_after(0x401000) if len(inv.entries_sorted) > 1 else 0) == 0
    inv.extend({0x401040: 16})
    assert inv.memo("key", lambda: inv.next_entry_after(0x401000)) == 0x401040
