"""Hybrid build speed: the same answers from one pass over each object, a parallel source check and an object cache."""
import random
import threading
from pathlib import Path

import pytest

from cmre import env, hybrid

needs_gcc = pytest.mark.skipif(not Path(env.tool("gcc")).is_file(), reason="MinGW gcc absent")


def _counting(monkeypatch):
    """Every tool the build runs, by tool name, with the real result."""
    calls = []
    real = env.run_tool

    def run(args, **kwargs):
        calls.append((Path(args[0]).stem, list(args[1:])))
        return real(args, **kwargs)
    monkeypatch.setattr(env, "run_tool", run)
    return calls


def _objects(tmp_path):
    taker, caller = tmp_path / "fn_00003000.c", tmp_path / "fn_00004000.c"
    taker.write_text("int cm_fn_00002000(int x);\nunsigned cm_fn_00003000(void);\n"
                     "unsigned cm_fn_00003000(void) { return (unsigned)cm_fn_00002000; }\n", encoding="utf-8")
    caller.write_text("int cm_fn_00002000(int x);\nint cm_fn_00004000(int x);\n"
                      "int cm_fn_00004000(int x) { return cm_fn_00002000(x); }\n", encoding="utf-8")
    return [hybrid.compile_one(hybrid.Candidate(va, source, "", 16), tmp_path, "-O0")[0]
            for va, source in ((0x3000, taker), (0x4000, caller))]


@needs_gcc
def test_address_uses_read_each_object_once_through_a_shared_table(tmp_path, monkeypatch):
    """The build asks about every linked function in turn; an object many of them share is dumped once."""
    objects = _objects(tmp_path)
    plain = [hybrid.address_uses(objects, va) for va in (0x2000, 0x3000, 0x4000)]
    calls = _counting(monkeypatch)
    table = {}
    shared = [hybrid.address_uses(objects, va, table) for va in (0x2000, 0x3000, 0x4000)]
    assert shared == plain == [["fn_00003000.hybrid.o"], [], []]
    dumps = [args for tool, args in calls if tool == "objdump" and args[0] == "-r"]
    assert sorted(args[-1] for args in dumps) == sorted(str(o) for o in objects)


def test_the_boundary_index_answers_as_the_whole_scan_does():
    """Which compiled code enters a window, and who names a function: asked per linked function, answered from one
    index, also after a function is taken out of the build."""
    rng = random.Random(7)
    vas = [0x1000 + 0x10 * i for i in range(60)]
    entries = set(vas) | {0x1003}
    names = {va: {f"_cm_fn_{rng.choice(vas) + rng.choice((0, 0, 0, 1, 3, 4, 5)):08x}" for _ in range(rng.randrange(6))}
             for va in vas}
    index = hybrid.Boundaries(names)
    for round_ in range(3):
        for va in vas:
            everyone = set().union(*names.values())
            assert index.window(va, entries) == hybrid.window_entries(everyone, va, entries)
            assert index.users(va) == {other for other, own in names.items()
                                       if other == va or any(int(hybrid.DECORATED.match(n).group(1), 16) == va
                                                             for n in own)}
        gone = rng.choice(sorted(names))
        del names[gone]
        index.drop(gone)
    assert any(index.window(va, entries) for va in vas)   # the fixture does enter windows


def test_recompiled_sources_are_checked_in_parallel(tmp_path, monkeypatch):
    """Each check preprocesses one source with gcc: 12,732 of them took 11.5 minutes one after another."""
    together = threading.Barrier(2, timeout=10)

    def reason(source):
        together.wait()                                   # passes only when two checks run at once
        return "refused" if source.name == "b.c" else None
    monkeypatch.setattr(hybrid, "recompiled_reason", reason)
    sources = {0x2000: tmp_path / "b.c", 0x1000: tmp_path / "a.c", 0x3000: tmp_path / "c.c", 0x4000: tmp_path / "d.c"}
    for path in sources.values():
        path.write_text("", encoding="utf-8")
    sources[0x5000] = tmp_path / "missing.c"              # left out: select() reports it by name
    assert hybrid.recompiled_reasons(sources, jobs=2) == {0x1000: None, 0x2000: "refused", 0x3000: None, 0x4000: None}


def _source(tmp_path, name, body="x = x * 3;"):
    path = tmp_path / name
    path.write_text(f"int cm_fn_00002000(int x);\nint cm_fn_00009000(int x);\n"
                    f"int cm_fn_00002000(int x) {{ {body} return cm_fn_00009000(x); }}\n", encoding="utf-8")
    return hybrid.Candidate(0x2000, path, "", 16)


@needs_gcc
def test_the_object_cache_returns_the_compiled_object_without_compiling(tmp_path, monkeypatch):
    cache = tmp_path / "cache"
    (tmp_path / "one").mkdir()
    (tmp_path / "two").mkdir()
    first = hybrid.compile_one(_source(tmp_path / "one", "fn_00002000.c"), tmp_path / "one", "-O2", cache)
    calls = _counting(monkeypatch)
    again = hybrid.compile_one(_source(tmp_path / "two", "fn_00002000.c"), tmp_path / "two", "-O2", cache)
    assert [tool for tool, _ in calls if tool in ("gcc", "objcopy", "nm")] == []
    assert again[0] == tmp_path / "two" / "fn_00002000.hybrid.o"
    assert again[0].read_bytes() == first[0].read_bytes()
    assert again[1:] == first[1:] == ({"_cm_fn_00009000"}, None)


@needs_gcc
@pytest.mark.parametrize("change", ["source", "opt", "headers", "toolchain"])
def test_the_object_cache_misses_when_an_input_of_the_compile_changes(tmp_path, monkeypatch, change):
    cache = tmp_path / "cache"
    (tmp_path / "one").mkdir()
    (tmp_path / "two").mkdir()
    hybrid.compile_one(_source(tmp_path / "one", "fn_00002000.c"), tmp_path / "one", "-O2", cache)
    body, opt = ("x = x * 5;" if change == "source" else "x = x * 3;"), ("-O0" if change == "opt" else "-O2")
    if change == "headers":
        monkeypatch.setattr(hybrid, "_header_digest", lambda root: "other headers")
    if change == "toolchain":
        monkeypatch.setattr(env, "toolchain_identity", lambda: {"gcc": {"version": "another", "sha256": "0"}})
    calls = _counting(monkeypatch)
    obj, names, refusal = hybrid.compile_one(_source(tmp_path / "two", "fn_00002000.c", body), tmp_path / "two",
                                             opt, cache)
    assert refusal is None and names == {"_cm_fn_00009000"}
    assert [tool for tool, _ in calls if tool == "gcc"] == ["gcc"]


def _marked(tmp_path, first_line):
    path = tmp_path / "fn_00002000.c"
    path.write_bytes(first_line.encode() + b"int cm_fn_00002000(int x);\nint cm_fn_00009000(int x);\n"
                     b"int cm_fn_00002000(int x) { return cm_fn_00009000(x * 3); }\n")
    return hybrid.Candidate(0x2000, path, "", 16)


@needs_gcc
def test_the_object_cache_sets_aside_the_form_marks_tool_stamp(tmp_path, monkeypatch):
    """The recompiler stamps each source's first line with a hash of the tool's own files, so any tool edit changed
    every source (12,732 of 12,732 between two builds on 21 Dec) while the compiled image stayed byte-identical. A
    first line that is one whole comment cannot reach the object."""
    cache = tmp_path / "cache"
    for name in ("one", "two", "three", "four"):
        (tmp_path / name).mkdir()
    mark = "/* cmre-form: cpu-state prototype (ADR 0033). VA 0x00002000; generated over translit {}. */\n"
    first = hybrid.compile_one(_marked(tmp_path / "one", mark.format("a913bdb6b9a131a5")), tmp_path / "one", "-O2", cache)
    calls = _counting(monkeypatch)
    again = hybrid.compile_one(_marked(tmp_path / "two", mark.format("624e28e3edb5ae48")), tmp_path / "two", "-O2", cache)
    assert [tool for tool, _ in calls if tool == "gcc"] == []
    assert again[0].read_bytes() == first[0].read_bytes() and again[1:] == first[1:]
    # code after the comment on that line, or a comment the line does not close, is part of the program
    for folder, line in (("three", "/* cmre-form: cpu-state a */ static int unused_a;\n"),
                         ("four", "/* cmre-form: cpu-state a\n*/ static int unused_b;\n")):
        del calls[:]
        hybrid.compile_one(_marked(tmp_path / folder, line), tmp_path / folder, "-O0", cache)
        assert [tool for tool, _ in calls if tool == "gcc"] == ["gcc"]
    assert hybrid.keyed_source(b"/* cmre-form: cpu-state a */ int x;\n") == b"/* cmre-form: cpu-state a */ int x;\n"
    assert hybrid.keyed_source(b"/* cmre-form: cpu-state a */ /* b */\nint x;\n") == \
        b"/* cmre-form: cpu-state a */ /* b */\nint x;\n"
    assert hybrid.keyed_source(b"/* cmre-form: cpu-state a. */\r\nint x;\n") == b"/* cmre-form: cpu-state */\nint x;\n"
    assert hybrid.keyed_source(b"/* cmre-form: cpu-state b. */\nint x;\n") == b"/* cmre-form: cpu-state */\nint x;\n"


@needs_gcc
def test_the_object_cache_keeps_no_refusal_and_no_damaged_entry(tmp_path, monkeypatch):
    cache = tmp_path / "cache"
    bad = tmp_path / "fn_00002000.c"
    bad.write_text("int cm_fn_00002000(int x) { return y; }\n", encoding="utf-8")
    for _ in range(2):
        obj, names, refusal = hybrid.compile_one(hybrid.Candidate(0x2000, bad, "", 16), tmp_path, "-O2", cache)
        assert obj is None and refusal.startswith("compile failed")
    assert not list(cache.rglob("*.o"))
    (tmp_path / "one").mkdir()
    (tmp_path / "two").mkdir()
    first = hybrid.compile_one(_source(tmp_path / "one", "fn_00002000.c"), tmp_path / "one", "-O2", cache)
    kept = next(cache.rglob("*.o"))
    kept.write_bytes(kept.read_bytes()[:-1] + b"\x7f")    # the stored object no longer has the recorded hash
    calls = _counting(monkeypatch)
    again = hybrid.compile_one(_source(tmp_path / "two", "fn_00002000.c"), tmp_path / "two", "-O2", cache)
    assert [tool for tool, _ in calls if tool == "gcc"] == ["gcc"]
    assert again[0].read_bytes() == first[0].read_bytes()


def test_extend_keeps_the_body_index_in_step_instead_of_rebuilding_it_per_entry(monkeypatch):
    """Each added entry dropped the index of every body, and the next entry sorted them all again: 3,492 entries
    took 16 to 20 s, in every worker of every round of a gap selection."""
    from cmre import inventory
    fn = inventory.Function(0x401000, "FUN_00401000", 0x20, "", False)
    inv = inventory.Inventory({0x401000: fn}, {}, {}, [0x401000], {0x401000: ((0x401000, 0x401020),)})
    builds = []
    real = inventory.Inventory.body_owner

    def counted(self, va):
        builds.append(self._owner_index is None)
        return real(self, va)
    monkeypatch.setattr(inventory.Inventory, "body_owner", counted)
    entries = {0x402000 + 0x40 * i: 0x10 for i in range(50)} | {0x401F00: 0x08, 0x402008: 0x30, 0x401010: 4}
    refused = inv.extend(entries)
    assert refused == {0x402008: "overlaps the body of fn_00402000", 0x401010: "overlaps the body of fn_00401000"}
    assert builds.count(True) == 1                         # built once, then kept in step
    kept = list(inv._owner_index)
    inv._owner_index = None
    monkeypatch.undo()
    assert inv.body_owner(0x402045) == 0x402040 and inv._owner_index == kept
