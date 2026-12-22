"""Hybrid build speed: the same answers from one pass over each object, a parallel source check and an object cache."""
import random
import shutil
import threading
from pathlib import Path

import shutil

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
    """12,732 sources are checked before the first compile."""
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
@pytest.mark.parametrize("change", ["source", "opt", "files", "toolchain", "environment", "pipeline"])
def test_the_object_cache_misses_when_an_input_of_the_compile_changes(tmp_path, monkeypatch, change):
    cache = tmp_path / "cache"
    (tmp_path / "one").mkdir()
    (tmp_path / "two").mkdir()
    hybrid.compile_one(_source(tmp_path / "one", "fn_00002000.c"), tmp_path / "one", "-O2", cache)
    body, opt = ("x = x * 5;" if change == "source" else "x = x * 3;"), ("-O0" if change == "opt" else "-O2")
    if change == "files":
        monkeypatch.setattr(hybrid, "_files_digest_once", lambda root, toolchain: "other headers or tools")
    if change == "toolchain":
        monkeypatch.setattr(env, "toolchain_identity", lambda: {"gcc": {"version": "another", "sha256": "0"}})
    if change == "environment":
        monkeypatch.setenv("SOURCE_DATE_EPOCH", "1")       # gcc reads it; validation.BUILD_ENVIRONMENT lists it
    if change == "pipeline":
        monkeypatch.setattr(hybrid, "_pipeline_digest", lambda: "another compile_one")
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
    # code after the comment on that line, or a comment the line does not close, is part of the program: two such
    # sources that differ only inside the comment are still two programs to the cache (review r1)
    for folder, line in (("three", "/* cmre-form: cpu-state {} */ static int unused_a;\n"),
                         ("four", "/* cmre-form: cpu-state {}\n*/ static int unused_b;\n")):
        for stamp in ("a", "b"):
            del calls[:]
            hybrid.compile_one(_marked(tmp_path / folder, line.format(stamp)), tmp_path / folder, "-O2", cache)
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


def test_the_cache_key_reads_every_file_a_compile_may_read(tmp_path):
    """Review r1: gcc is a driver (cc1, as and its specs do the work), and a source may include any header under the
    toolchain root (candidate_include_reason), not only the compiler's own include folders."""
    root, toolchain = tmp_path / "checkout", tmp_path / "mingw" / "bin"
    (root / "recovery" / "include").mkdir(parents=True)
    (root / "recovery" / "include" / "cmre.h").write_text("#define A 1\n", encoding="utf-8")
    toolchain.mkdir(parents=True)
    (toolchain / "gcc.exe").write_bytes(b"driver")
    system = toolchain.parent / "x86_64-w64-mingw32" / "include" / "stdint.h"
    system.parent.mkdir(parents=True)
    system.write_text("typedef int t;\n", encoding="utf-8")
    cc1 = toolchain.parent / "libexec" / "cc1.exe"
    cc1.parent.mkdir()
    cc1.write_bytes(b"compiler proper")
    first = hybrid._files_digest(str(root), str(toolchain))
    assert first == hybrid._files_digest(str(root), str(toolchain))
    seen = {first}
    for path, data in ((system, b"typedef long t;\n"), (cc1, b"another compiler"),
                       (root / "recovery" / "include" / "cmre.h", b"#define A 2\n")):
        path.write_bytes(data)
        seen.add(hybrid._files_digest(str(root), str(toolchain)))
    (toolchain.parent / "libexec" / "as.exe").write_bytes(b"added")
    seen.add(hybrid._files_digest(str(root), str(toolchain)))
    assert len(seen) == 5


@needs_gcc
@pytest.mark.parametrize("damage", ["a name changed", "a name added", "not names", "no check"])
def test_the_object_cache_compiles_again_when_its_record_of_the_names_is_damaged(tmp_path, monkeypatch, damage):
    """Review r1: the boundary names decide what the build links; a record whose names were altered while its object
    hash still matched was believed."""
    import json
    cache = tmp_path / "cache"
    (tmp_path / "one").mkdir()
    (tmp_path / "two").mkdir()
    first = hybrid.compile_one(_source(tmp_path / "one", "fn_00002000.c"), tmp_path / "one", "-O2", cache)
    record = next(cache.rglob("*.json"))
    meta = json.loads(record.read_text(encoding="utf-8"))
    if damage == "a name changed":
        meta["undefined"] = ["_cm_fn_00009001"]
    elif damage == "a name added":
        meta["undefined"].append("_cm_fn_00001234")
    elif damage == "not names":
        meta["undefined"] = [7]
    else:
        del meta["check"]
    record.write_text(json.dumps(meta), encoding="utf-8")
    calls = _counting(monkeypatch)
    again = hybrid.compile_one(_source(tmp_path / "two", "fn_00002000.c"), tmp_path / "two", "-O2", cache)
    assert [tool for tool, _ in calls if tool == "gcc"] == ["gcc"]
    assert again[1:] == first[1:] == ({"_cm_fn_00009000"}, None)


def test_the_object_cache_is_never_a_protected_folder(tmp_path):
    """Review r1: the cache is written like the output and the work folder, so it is refused where they are."""
    final = tmp_path / "fn_00002000.hybrid.o"
    final.write_bytes(b"object")
    for protected in hybrid.PROTECTED:
        inside = env.ROOT / protected / "object-cache"
        with pytest.raises(hybrid.HybridError, match="protected"):
            hybrid.build(tmp_path / "out", object_cache=inside)
        with pytest.raises(hybrid.HybridError, match="protected"):
            hybrid._store_object(inside, "ab" + "0" * 62, final, set())
        assert not inside.exists()
    assert not (tmp_path / "out").exists()


def test_a_source_check_that_fails_does_not_overtake_an_earlier_problem(tmp_path, monkeypatch):
    """Review r1: checked in turn, a missing source at a lower address was reported before a later source was read
    at all; checked together, the later one's failure must still wait its turn."""
    from types import SimpleNamespace
    (tmp_path / "fn_00003000.c").write_text("", encoding="utf-8")
    (tmp_path / "fn_00001000.c").write_text("", encoding="utf-8")

    def reason(source):
        if source.name == "fn_00003000.c":
            raise OSError("gcc could not start")
        return None
    monkeypatch.setattr(hybrid, "recompiled_reason", reason)
    monkeypatch.setattr(hybrid.inventory, "load",
                        lambda: SimpleNamespace(functions={va: SimpleNamespace(body_bytes=4)
                                                               for va in (0x1000, 0x2000, 0x3000)}))
    sources = {0x1000: tmp_path / "fn_00001000.c", 0x2000: tmp_path / "missing.c", 0x3000: tmp_path / "fn_00003000.c"}
    with pytest.raises(hybrid.HybridError, match="fn_00002000 is missing"):
        hybrid.select(recompiled=dict(sources), jobs=2)
    del sources[0x2000]
    with pytest.raises(OSError, match="gcc could not start"):
        hybrid.select(recompiled=dict(sources), jobs=2)
    sources[0x0500] = tmp_path / "fn_00001000.c"
    with pytest.raises(hybrid.HybridError, match="fn_00000500 is not an inventory function"):
        hybrid.select(recompiled=dict(sources), jobs=2)


@needs_gcc
@pytest.mark.parametrize("redirect", ["COMPILER_PATH", "GCC_EXEC_PREFIX", "CPATH", "a program outside the toolchain"])
def test_the_object_cache_stands_aside_when_files_outside_the_toolchain_may_be_used(tmp_path, monkeypatch, redirect):
    """Review r2: the key reads the toolchain's own tree. Where the environment points gcc at programs or headers
    elsewhere, or gcc finds its compiler or assembler elsewhere, nothing is read from the cache or stored in it."""
    cache = tmp_path / "cache"
    (tmp_path / "one").mkdir()
    (tmp_path / "two").mkdir()
    if redirect == "a program outside the toolchain":
        monkeypatch.setattr(hybrid, "_programs", lambda toolchain: (str(tmp_path / "elsewhere" / "as.exe"),))
    else:
        monkeypatch.setenv(redirect, str(tmp_path / "no-such-folder"))
    assert hybrid.cache_refusal()
    calls = _counting(monkeypatch)
    for folder in ("one", "two"):
        got = hybrid.compile_one(_source(tmp_path / folder, "fn_00002000.c"), tmp_path / folder, "-O2", cache)
        if redirect != "GCC_EXEC_PREFIX":                  # that one leaves gcc without its compiler: a refusal
            assert got[1:] == ({"_cm_fn_00009000"}, None)
    assert [tool for tool, _ in calls if tool == "gcc"] == ["gcc", "gcc"]
    assert not cache.exists()


def test_the_object_cache_is_usable_with_the_pinned_toolchain(monkeypatch):
    for name in hybrid.CACHE_REDIRECTS:
        monkeypatch.delenv(name, raising=False)
    if shutil.which("gcc", path=str(env.TOOLCHAIN)):
        assert hybrid.cache_refusal() is None


def test_the_cache_key_changes_with_how_the_tools_are_run(monkeypatch):
    """Review r2: env.tool, env.tool_env and env.run_tool choose the programs and their environment."""
    hybrid._pipeline_digest.cache_clear()
    try:
        before = hybrid._pipeline_digest()
        monkeypatch.setattr(env, "tool_env", lambda: {"PATH": "somewhere else"})
        hybrid._pipeline_digest.cache_clear()
        assert hybrid._pipeline_digest() != before
    finally:
        monkeypatch.undo()
        hybrid._pipeline_digest.cache_clear()
    assert hybrid._pipeline_digest() == before


def test_only_the_recompilers_own_mark_is_set_aside():
    """Review r2: a comment holding a comment opener or a trigraph is refused by -Wall -Werror; such a line is keyed
    as written, so it never shares an entry with a mark that compiles."""
    plain = b"/* cmre-form: cpu-state */\n"
    real = (b"/* cmre-form: cpu-state prototype (ADR 0033). VA 0x00401000, CM0102 3.9.68; generated by cmre cpurec "
            b"over translit aea4891d43ca7d89. Experiment: not accepted evidence. */\n")
    assert hybrid.keyed_source(real + b"int x;\n") == plain + b"int x;\n"
    for line in (b"/* cmre-form: cpu-state /* nested */\n", b"/* cmre-form: cpu-state ??/ */\n",
                 b"/* cmre-form: cpu-state a\\ */\n", b"/* cmre-form: cpu-state a */ int y;\n",
                 b"/* cmre-form: cpu-state a\n*/\n"):
        assert hybrid.keyed_source(line + b"int x;\n") == line + b"int x;\n"


def test_a_relocation_read_that_fails_early_is_left_for_its_turn(tmp_path, monkeypatch):
    """Review r2: the build reads every object's relocations ahead; one that cannot be read is reported when the
    build comes to an address it may hold, as before, and not at all if it never does."""
    good, bad = tmp_path / "fn_00003000.hybrid.o", tmp_path / "fn_00004000.hybrid.o"

    def read(obj):
        if obj == bad:
            raise hybrid.HybridError(f"objdump failed for {obj.name}")
        return [(".text", "_cm_fn_00002000", 4)]
    monkeypatch.setattr(hybrid, "absolute_relocations", read)
    table = hybrid.read_relocations([good, bad], map)
    assert table == {good: [(".text", "_cm_fn_00002000", 4)]}
    assert hybrid.address_uses([good], 0x2000, table) == [good.name]
    with pytest.raises(hybrid.HybridError, match="objdump failed for fn_00004000"):
        hybrid.address_uses([good, bad], 0x2000, table)


def _cpu_state(folder, extra="", name="fn_00002000.c"):
    folder.mkdir(exist_ok=True)
    path = folder / name
    path.write_text(f"/* cmre-form: cpu-state prototype. Test. */\n{extra}"
                    "int cm_fn_00002000(int x);\nint cm_fn_00009000(int x);\n"
                    "int cm_fn_00002000(int x) { return cm_fn_00009000(x); }\n", encoding="utf-8")
    return hybrid.Candidate(0x2000, path, "", 16)


@needs_gcc
def test_a_recompiled_source_is_read_by_gcc_once_and_its_headers_are_still_checked(tmp_path, monkeypatch):
    """The check of the headers a source reads was a gcc run of its own: 12,732 processes before the first compile."""
    calls = _counting(monkeypatch)
    good = _cpu_state(tmp_path / "good", '#include "cmre.h"\n#include <stdint.h>\n')
    assert hybrid.recompiled_reasons({0x2000: good.source}) == {0x2000: None}
    assert calls == []
    obj, names, refusal = hybrid.compile_one(good, tmp_path / "good", "-O2")
    assert (names, refusal) == ({"_cm_fn_00009000"}, None) and obj.is_file()
    assert [tool for tool, _ in calls if tool == "gcc"] == ["gcc"]


@needs_gcc
@pytest.mark.parametrize("include", ['#include "{}"\n', '#define H "{}"\n#include H\n'])
def test_a_recompiled_source_that_reads_another_header_stops_the_build_and_is_not_stored(tmp_path, include):
    header = tmp_path / "elsewhere" / "planted.h"
    header.parent.mkdir()
    header.write_text("#define PLANTED 1\n", encoding="utf-8")
    bad = _cpu_state(tmp_path / "bad", include.format(header.as_posix()))
    cache = tmp_path / "cache"
    with pytest.raises(hybrid.HybridError, match=r"fn_00002000: reads .*planted\.h, which is not a project or toolchain"):
        hybrid.compile_one(bad, tmp_path / "bad", "-O2", cache)
    assert not list(cache.rglob("*.o")) and not list(cache.rglob("*.json"))
