"""Native hybrid executable: splice, verification and execution through a patched entry."""
import hashlib
import json
import os
import struct

import pefile
import pytest
from pathlib import Path
import unicorn
from unicorn import x86_const as X

from cmre import env, hybrid, own_pe

needs_target = pytest.mark.skipif(not env.TARGET.is_file(), reason="supplied primary executable absent")
needs_gcc = pytest.mark.skipif(not Path(env.tool("gcc")).is_file(), reason="MinGW gcc absent")
needs_ledger = pytest.mark.skipif(not (env.LEDGER_DIR / "fn_005d6250.json").is_file(), reason="local ledger absent")

STACK, STACK_SIZE, SENTINEL = 0x00200000, 0x10000, 0x00300000


def test_jmp_rel32_targets_compiled_entry():
    assert hybrid.jmp_rel32(0x00401000, 0x00DE7000) == b"\xe9" + struct.pack("<i", 0x00DE7000 - 0x00401005)
    assert hybrid.jmp_rel32(0x00DE8000, 0x00401000)[1:] == struct.pack("<i", 0x00401000 - 0x00DE8005)


def test_vm_only_sources_are_named():
    assert hybrid.vm_only_reason('__asm__(CM_ORIGINAL_CALL(00401000, 00401005, 00402000));') == "original-call transport"
    assert hybrid.vm_only_reason('__asm__("nop");') == "inline assembly"
    assert hybrid.vm_only_reason("#include \"cmre_x87.h\"") == "x87 transport"
    assert hybrid.vm_only_reason("u32 CM_CDECL cm_fn_00401000(void) { return 1; }") is None


def test_patch_window_conflicts():
    def c(va):
        return hybrid.Candidate(va, None, "", 16)
    entries = [0x1000, 0x1003, 0x2000, 0x3000]
    targets = {0x2002: {0x3000}, 0x3001: {0x3000}}
    out = hybrid.patch_conflicts([c(0x1000), c(0x2000), c(0x3000)], entries, targets)
    assert "next inventory entry" in out[0x1000]
    assert "branches to 0x00002002" in out[0x2000]
    assert 0x3000 not in out  # a function's own branch into its window dies with its body


def _two_objects(tmp_path):
    """A caller fn_00001000 that calls fn_00002000, each compiled the way a build compiles a candidate."""
    caller, callee = tmp_path / "fn_00001000.c", tmp_path / "fn_00002000.c"
    caller.write_text("int cm_fn_00002000(int x);\nint cm_fn_00001000(int x);\n"
                      "int cm_fn_00001000(int x) { return cm_fn_00002000(x) + 1; }\n", encoding="utf-8")
    callee.write_text("int cm_fn_00002000(int x);\nint cm_fn_00002000(int x) { return x * 3; }\n", encoding="utf-8")
    objects, undefined = [], set()
    for va, source in ((0x1000, caller), (0x2000, callee)):
        obj, names, refusal = hybrid.compile_one(hybrid.Candidate(va, source, "", 16), tmp_path, "-O0")
        assert refusal is None, refusal
        objects.append(obj)
        undefined |= names
    return objects, undefined


def _run_linked(blob, base, entry, arg):
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    uc.mem_map(base, (len(blob) + 0xFFF) & ~0xFFF)
    uc.mem_write(base, blob)
    uc.mem_map(STACK, STACK_SIZE)
    uc.mem_map(SENTINEL, 0x1000)
    esp = STACK + STACK_SIZE - 0x100
    uc.mem_write(esp, struct.pack("<II", SENTINEL, arg))
    uc.reg_write(X.UC_X86_REG_ESP, esp)
    uc.emu_start(entry, SENTINEL, count=10_000)
    return uc.reg_read(X.UC_X86_REG_EAX)


@needs_gcc
def test_a_linked_callee_is_called_at_its_compiled_entry(tmp_path):
    """An unpatched (linked) function: compiled callers reach its compiled body by symbol, not its original VA."""
    objects, undefined = _two_objects(tmp_path)
    base = 0x01000000
    blob, symbols, _ = hybrid.link(objects, undefined, base, tmp_path, linked={0x2000})
    assert _run_linked(blob, base, symbols[f"{hybrid.ENTRY_PREFIX}00001000"], 5) == 16
    script = (tmp_path / "boundaries.ld").read_text(encoding="utf-8")
    assert f"{hybrid.ENTRY_PREFIX}00002000" in script and "0x2000" not in script


@needs_gcc
def test_an_unlinked_callee_stays_an_original_boundary(tmp_path):
    objects, undefined = _two_objects(tmp_path)
    hybrid.link(objects, undefined, 0x01000000, tmp_path)
    assert '"_cm_fn_00002000" = 0x2000;' in (tmp_path / "boundaries.ld").read_text(encoding="utf-8")


@needs_target
@needs_ledger
def test_a_patch_conflict_is_linked_and_its_entry_left_original(tmp_path, monkeypatch):
    """A function whose 5-byte window another function may enter keeps its original bytes; it is still
    compiled, and compiled callers call that body (manifest `linked`), so it is not listed as excluded."""
    original = env.target_bytes()
    monkeypatch.setattr(hybrid, "patch_conflicts",
                        lambda candidates, entries, targets: {0x00669340: "0x00669000 branches to 0x00669341 inside "
                                                                          "the patch window"})
    manifest = hybrid.build(tmp_path / "out", only={0x005D6250, 0x00669340}, jobs=2, workdir=tmp_path / "work")
    assert [r["va"] for r in manifest["replaced"]] == ["0x005d6250"]
    assert [r["va"] for r in manifest["linked"]] == ["0x00669340"]
    assert "branches to 0x00669341" in manifest["linked"][0]["why"]
    assert "0x00669340" not in manifest["excluded"]
    exe = (tmp_path / "out/cm0102.exe").read_bytes()
    pe = pefile.PE(data=original, fast_load=True)
    offset = pe.get_offset_from_rva(0x00669340 - pe.OPTIONAL_HEADER.ImageBase)
    assert exe[offset:offset + 5] == original[offset:offset + 5]
    assert hybrid.verify(original, exe, manifest) == []
    tampered = bytearray(exe)
    tampered[offset] ^= 0xFF
    assert any("0x00669340" in p for p in hybrid.verify(original, bytes(tampered), manifest))


@needs_gcc
def test_address_uses_name_objects_that_take_a_functions_address(tmp_path):
    """A pointer to a function must stay its original VA: only call and jump references may bind elsewhere."""
    taker, caller = tmp_path / "fn_00003000.c", tmp_path / "fn_00004000.c"
    taker.write_text("int cm_fn_00002000(int x);\nunsigned cm_fn_00003000(void);\n"
                     "unsigned cm_fn_00003000(void) { return (unsigned)cm_fn_00002000; }\n", encoding="utf-8")
    caller.write_text("int cm_fn_00002000(int x);\nint cm_fn_00004000(int x);\n"
                      "int cm_fn_00004000(int x) { return cm_fn_00002000(x); }\n", encoding="utf-8")
    objects = [hybrid.compile_one(hybrid.Candidate(va, source, "", 16), tmp_path, "-O0")[0]
               for va, source in ((0x3000, taker), (0x4000, caller))]
    assert hybrid.address_uses(objects, 0x2000) == ["fn_00003000.hybrid.o"]
    assert hybrid.address_uses(objects[1:], 0x2000) == []


@needs_gcc
def test_address_uses_see_a_function_taking_its_own_address(tmp_path):
    """Its own object defines the symbol (renamed to the private entry), so the use is not an undefined name."""
    source = tmp_path / "fn_00005000.c"
    source.write_text("unsigned cm_fn_00005000(void);\n"
                      "unsigned cm_fn_00005000(void) { return (unsigned)cm_fn_00005000; }\n", encoding="utf-8")
    obj = hybrid.compile_one(hybrid.Candidate(0x5000, source, "", 16), tmp_path, "-O0")[0]
    assert hybrid.address_uses([obj], 0x5000) == ["fn_00005000.hybrid.o"]


@needs_gcc
def test_address_uses_ignore_an_objects_references_to_its_own_helpers(tmp_path):
    """A recompiled source's stubs name their own helpers by address (`movl $_cm_cpu_go_slot`): a .text relocation
    that does not point at the entry is not the function's address."""
    source = tmp_path / "fn_00006000.c"
    source.write_text("static void helper(void) {}\nunsigned cm_fn_00006000(void);\n"
                      "unsigned cm_fn_00006000(void) { return (unsigned)helper; }\n", encoding="utf-8")
    obj = hybrid.compile_one(hybrid.Candidate(0x6000, source, "", 16), tmp_path, "-O0")[0]
    assert hybrid.address_uses([obj], 0x6000) == []


@needs_gcc
def test_address_uses_see_a_self_pointer_held_in_data(tmp_path):
    """A pointer to the function itself in .data is a relocation in .data against .text: it is the address."""
    source = tmp_path / "fn_00007000.c"
    source.write_text("unsigned cm_fn_00007000(void);\n"
                      "static unsigned (*volatile self)(void) = cm_fn_00007000;\n"
                      "unsigned cm_fn_00007000(void) { return (unsigned)self; }\n", encoding="utf-8")
    obj = hybrid.compile_one(hybrid.Candidate(0x7000, source, "", 16), tmp_path, "-O0")[0]
    assert hybrid.address_uses([obj], 0x7000) == ["fn_00007000.hybrid.o"]


@needs_gcc
def test_address_uses_see_an_offset_from_the_entry(tmp_path):
    """A word holding the entry's offset plus a constant names no other symbol: it is the address, displaced."""
    source = tmp_path / "fn_00008000.c"
    source.write_text("unsigned cm_fn_00008000(void);\n"
                      "unsigned cm_fn_00008000(void) { return (unsigned)((char *)cm_fn_00008000 + 4); }\n",
                      encoding="utf-8")
    obj = hybrid.compile_one(hybrid.Candidate(0x8000, source, "", 16), tmp_path, "-O0")[0]
    assert hybrid.address_uses([obj], 0x8000) == ["fn_00008000.hybrid.o"]


def test_window_entries_name_boundary_targets_inside_a_window():
    """Compiled code transferring to va+1..va+4 runs those original bytes: such a function is not linked."""
    names = {"_cm_fn_00401000", "_cm_fn_00402003", "@cm_fn_00402004@8", "_cm_fn_00402005"}
    assert hybrid.window_entries(names, 0x402000) == [0x402003, 0x402004]
    assert hybrid.window_entries(names, 0x401000) == []


@needs_target
@needs_ledger
def test_a_patch_conflict_whose_address_is_taken_stays_original(tmp_path, monkeypatch):
    """fn_005a2250 passes cm_fn_00540080 to original code as a callback: linking it would change that pointer."""
    monkeypatch.setattr(hybrid, "patch_conflicts",
                        lambda candidates, entries, targets: {0x00540080: "next inventory entry 0x00540083 inside "
                                                                          "the patch window"})
    manifest = hybrid.build(tmp_path / "out", only={0x005A2250, 0x00540080}, jobs=2, workdir=tmp_path / "work")
    assert "linked" not in manifest
    assert [r["va"] for r in manifest["replaced"]] == ["0x005a2250"]
    assert "address is taken in fn_005a2250" in manifest["excluded"]["0x00540080"]
    assert '"_cm_fn_00540080" = 0x540080;' in (tmp_path / "work/boundaries.ld").read_text(encoding="utf-8")


@needs_target
def test_a_linked_window_may_hold_the_next_functions_patch(tmp_path):
    """A 3-byte function before a replaced one: the following entry's JMP covers the end of its window."""
    original = env.target_bytes()
    va = 0x00952EC2
    data, manifest, offset, base = _splice_one(original, va + 3, blob=b"\xc3" * 64)
    manifest["section"]["ranges"] = [[f"{base:#010x}", f"{base + 48:#010x}"]]
    manifest["linked"] = [{"va": f"{va:#010x}", "compiled_va": f"{base + 32:#010x}",
                           "compiled_text": [f"{base + 32:#010x}", f"{base + 48:#010x}"],
                           "original_bytes": original[offset - 3:offset + 2].hex()}]
    manifest["replaced"][0]["compiled_text"] = [f"{base:#010x}", f"{base + 32:#010x}"]
    assert hybrid.verify(original, data, manifest) == []
    tampered = bytearray(data)
    tampered[offset - 2] ^= 0xFF
    assert any("0x00952ec2" in p for p in hybrid.verify(original, bytes(tampered), manifest))
    # inside the section but in no linked .text range
    outside = dict(manifest, linked=[dict(manifest["linked"][0], compiled_va=f"{base + 48:#010x}",
                                          compiled_text=[f"{base + 48:#010x}", f"{base + 64:#010x}"])])
    assert any("0x00952ec2" in p and "linked .text" in p for p in hybrid.verify(original, data, outside))


def _splice_one(original, va, blob=b"\xc3" * 16):
    pe = pefile.PE(data=original, fast_load=True)
    base = hybrid.image_end(pe)
    data = hybrid.splice(original, blob, {va: base})
    offset = pe.get_offset_from_rva(va - pe.OPTIONAL_HEADER.ImageBase)
    manifest = {"replaced": [{"va": f"{va:#010x}", "compiled_va": f"{base:#010x}",
                              "compiled_text": [f"{base:#010x}", f"{base + len(blob):#010x}"],
                              "original_bytes": original[offset:offset + 5].hex(),
                              "patch_bytes": hybrid.jmp_rel32(va, base).hex()}],
                "section": {"va": f"{base:#010x}", "sha256": hashlib.sha256(blob).hexdigest()},
                "target_sha256": hashlib.sha256(original).hexdigest(),
                "output_sha256": hashlib.sha256(data).hexdigest()}
    return data, manifest, offset, base


@needs_target
def test_splice_adds_one_section_and_changes_only_the_window():
    original = env.target_bytes()
    data, manifest, offset, base = _splice_one(original, 0x005D6250)
    assert hybrid.verify(original, data, manifest) == []
    new = pefile.PE(data=data, fast_load=True)
    old = pefile.PE(data=original, fast_load=True)
    assert new.FILE_HEADER.NumberOfSections == old.FILE_HEADER.NumberOfSections + 1
    section = new.sections[-1]
    assert section.Name.rstrip(b"\0") == hybrid.SECTION_NAME
    assert new.OPTIONAL_HEADER.ImageBase + section.VirtualAddress == base == 0x00DE7000
    assert new.OPTIONAL_HEADER.SizeOfImage == base - 0x00400000 + 0x1000
    assert new.OPTIONAL_HEADER.SizeOfStackCommit == old.OPTIONAL_HEADER.SizeOfStackReserve
    assert data[offset] == 0xE9
    tampered = bytearray(data)
    tampered[offset + 0x40] ^= 0xFF
    manifest["output_sha256"] = hashlib.sha256(tampered).hexdigest()
    assert any("outside patch windows" in p for p in hybrid.verify(original, bytes(tampered), manifest))


@needs_target
@pytest.mark.parametrize("where", ["header", "dos-stub", "overlay"])
def test_verify_rejects_a_change_outside_sections_and_patch_fields(where):
    # Review 2026-12-05: verify compared only section raw ranges.
    original = env.target_bytes()
    data, manifest, offset, base = _splice_one(original, 0x005D6250)
    tampered = bytearray(data)
    pe = pefile.PE(data=original, fast_load=True)
    if where == "header":
        tampered[pe.OPTIONAL_HEADER.get_file_offset() + 4] ^= 0x01  # MajorLinkerVersion
    elif where == "dos-stub":
        tampered[0x40] ^= 0xFF
    else:
        tampered += b"overlay"
    manifest["output_sha256"] = hashlib.sha256(tampered).hexdigest()
    problems = hybrid.verify(original, bytes(tampered), manifest)
    assert any("differs from a fresh splice" in p for p in problems), problems


@needs_target
def test_verify_rejects_a_jump_outside_the_compiled_code():
    # Review round 3: a consistently retargeted patch (manifest, patch bytes and file hash all
    # updated) re-splices identically, so verify must bound compiled_va itself.
    original = env.target_bytes()
    data, manifest, offset, base = _splice_one(original, 0x005D6250)
    row = manifest["replaced"][0]
    elsewhere = 0x00401000
    row["compiled_va"], row["patch_bytes"] = f"{elsewhere:#010x}", hybrid.jmp_rel32(0x005D6250, elsewhere).hex()
    tampered = bytearray(data)
    tampered[offset:offset + 5] = hybrid.jmp_rel32(0x005D6250, elsewhere)
    manifest["output_sha256"] = hashlib.sha256(tampered).hexdigest()
    problems = hybrid.verify(original, bytes(tampered), manifest)
    assert any("outside its compiled range" in p for p in problems), problems


@needs_target
def test_verify_rejects_a_jump_past_the_end_of_the_section():
    # Review round 4: the bound must come from the section, not from manifest-supplied ranges.
    original = env.target_bytes()
    data, manifest, offset, base = _splice_one(original, 0x005D6250)
    row = manifest["replaced"][0]
    beyond = base + 0x100000
    row["compiled_text"] = [f"{base:#010x}", f"{beyond + 16:#010x}"]
    row["compiled_va"], row["patch_bytes"] = f"{beyond:#010x}", hybrid.jmp_rel32(0x005D6250, beyond).hex()
    tampered = bytearray(data)
    tampered[offset:offset + 5] = hybrid.jmp_rel32(0x005D6250, beyond)
    manifest["output_sha256"] = hashlib.sha256(tampered).hexdigest()
    problems = hybrid.verify(original, bytes(tampered), manifest)
    assert any("outside its compiled range" in p for p in problems), problems


@needs_target
def test_verify_rejects_rows_that_claim_the_same_compiled_code():
    # Review round 5: retargeting one entry into another's code passed every per-row check.
    original = env.target_bytes()
    pe = pefile.PE(data=original, fast_load=True)
    base, blob = hybrid.image_end(pe), b"\xc3" * 32
    first, second = 0x005D6250, 0x0054CFB0
    data = hybrid.splice(original, blob, {first: base, second: base})
    rows = []
    for va in (first, second):
        offset = pe.get_offset_from_rva(va - pe.OPTIONAL_HEADER.ImageBase)
        rows.append({"va": f"{va:#010x}", "compiled_va": f"{base:#010x}",
                     "compiled_text": [f"{base:#010x}", f"{base + 16:#010x}"],
                     "original_bytes": original[offset:offset + 5].hex(),
                     "patch_bytes": hybrid.jmp_rel32(va, base).hex()})
    manifest = {"replaced": rows, "section": {"va": f"{base:#010x}", "sha256": hashlib.sha256(blob).hexdigest()},
                "target_sha256": hashlib.sha256(original).hexdigest(),
                "output_sha256": hashlib.sha256(data).hexdigest()}
    assert any("overlap" in p for p in hybrid.verify(original, data, manifest))
    # Review round 6: section.bytes and section.ranges were never read.
    manifest["replaced"] = rows[:1]
    manifest["section"]["bytes"] = 1
    assert any("section size" in p for p in hybrid.verify(original, data, manifest))
    manifest["section"]["bytes"] = len(blob)
    manifest["section"]["ranges"] = [[f"{base + 16:#010x}", f"{base + 32:#010x}"]]
    assert any("linked .text range" in p for p in hybrid.verify(original, data, manifest))


@needs_target
def test_verify_rejects_a_manifest_for_another_target():
    original = env.target_bytes()
    data, manifest, offset, base = _splice_one(original, 0x005D6250)
    manifest["target_sha256"] = "00" * 32
    assert any("target" in p for p in hybrid.verify(original, data, manifest))


def test_build_refuses_a_link_in_the_output_that_leads_into_a_protected_tree(tmp_path, monkeypatch):
    # Review round 3: check_output resolved only the directory; a planted cm0102.exe link was followed.
    guarded = tmp_path / "guarded"
    guarded.mkdir()
    (guarded / "victim.exe").write_bytes(b"MZ")
    monkeypatch.setattr(hybrid, "PROTECTED", (str(guarded),))
    out = tmp_path / "out"
    out.mkdir()
    try:
        os.symlink(guarded / "victim.exe", out / "cm0102.exe")
    except OSError:
        pytest.skip("symbolic links need privileges on this host")
    with pytest.raises(hybrid.HybridError, match="protected"):
        hybrid.check_tree(out)
    assert (guarded / "victim.exe").read_bytes() == b"MZ"


@needs_target
def test_build_refuses_protected_output(tmp_path):
    with pytest.raises(hybrid.HybridError, match="protected"):
        hybrid.build(env.ROOT / "CM0102/Game/hybrid-out", only=set())


@needs_target
def test_build_refuses_a_protected_workdir(tmp_path, monkeypatch):
    # Review 2026-12-05: objects, scripts, maps and the linked image go to workdir. An unchecked
    # workdir under CM0102/Game created a directory there, so this test protects a scratch tree.
    guarded = tmp_path / "guarded"
    monkeypatch.setattr(hybrid, "PROTECTED", (*hybrid.PROTECTED, str(guarded)))
    with pytest.raises(hybrid.HybridError, match="protected"):
        hybrid.build(tmp_path / "out", only=set(), workdir=guarded / "work")
    assert not guarded.exists()


class _FailingWrites:
    """Stands in for the debuggee: writes to `bad` fail."""

    def __init__(self, bad):
        self.bad, self.written = bad, []

    def __call__(self, address, data):
        self.written.append(address)
        return address not in self.bad


def test_runner_keeps_the_game_attached_when_a_breakpoint_cannot_be_restored():
    # Review 2026-12-05: disarm_all ignored write failures, so detaching could leave 0xCC in the game.
    from cmre import hybrid_run
    runner = object.__new__(hybrid_run.Runner)
    runner.saved = {0x401000: b"\x55", 0x402000: b"\x8b"}
    runner.write = _FailingWrites({0x402000})
    runner.threads, runner.detach, runner.pid, runner.start = {}, True, 1234, 0.0
    calls = []

    class K:
        def __getattr__(self, name):
            return lambda *a: calls.append(name) or 1
    runner.k = K()
    runner.finish_detached()
    assert runner.saved == {0x402000: b"\x8b"}
    assert "DebugActiveProcessStop" not in calls
    assert runner.outcome["kind"] == "not-detached" and runner.outcome["unrestored"] == ["0x00402000"]


def _runner_with(results):
    """A Runner whose kernel32 calls return results[name] (default 1) and are recorded."""
    from cmre import hybrid_run
    runner = object.__new__(hybrid_run.Runner)
    runner.saved = {0x401000: b"\x55"}
    runner.write = _FailingWrites(set())
    runner.threads, runner.detach, runner.pid, runner.start = {1: 11, 2: 22}, True, 1234, 0.0
    calls = []

    class K:
        def __getattr__(self, name):
            return lambda *a: calls.append((name, a)) or results.get(name, 1)
    runner.k = K()
    return runner, calls


def test_runner_restores_nothing_when_a_thread_cannot_be_suspended():
    # Review round 3: a failed Wow64SuspendThread let that thread run during restoration.
    runner, calls = _runner_with({"Wow64SuspendThread": 0xFFFFFFFF})
    runner.finish_detached()
    assert runner.write.written == [] and runner.saved == {0x401000: b"\x55"}
    assert all(name != "DebugActiveProcessStop" for name, _ in calls)
    assert runner.outcome["kind"] == "not-detached" and "suspend" in runner.outcome["reason"]


def test_runner_reports_a_failed_detach():
    runner, calls = _runner_with({"DebugActiveProcessStop": 0})
    runner.finish_detached()
    assert runner.outcome["kind"] == "not-detached" and "DebugActiveProcessStop" in runner.outcome["reason"]


def test_runner_keeps_threads_suspended_when_a_restore_fails():
    # Review round 6: threads were resumed before the failed-restore check, so the game ran on
    # with 0xCC bytes while the runner had stopped consuming debug events.
    runner, calls = _runner_with({})
    runner.write = _FailingWrites({0x401000})
    runner.finish_detached()
    assert runner.outcome["kind"] == "not-detached"
    assert all(name != "ResumeThread" for name, _ in calls)

def _machine(exe):
    pe = pefile.PE(data=exe, fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_32)
    for s in pe.sections:
        start = base + s.VirtualAddress
        size = (max(s.Misc_VirtualSize, s.SizeOfRawData) + 0xFFF) & ~0xFFF
        uc.mem_map(start, size)
        uc.mem_write(start, s.get_data()[:size])
    uc.mem_map(STACK, STACK_SIZE)
    uc.mem_map(SENTINEL, 0x1000)
    return uc


def _call(exe, va, args, watch=None):
    uc = _machine(exe)
    entered = []
    if watch:
        uc.hook_add(unicorn.UC_HOOK_CODE, lambda u, a, s, d: entered.append(a), begin=watch[0], end=watch[1] - 1)
    esp = STACK + STACK_SIZE - 0x100
    frame = struct.pack("<I", SENTINEL) + b"".join(struct.pack("<I", a) for a in args)
    uc.mem_write(esp, frame)
    uc.reg_write(X.UC_X86_REG_ESP, esp)
    uc.emu_start(va, SENTINEL, count=1_000_000)
    assert uc.reg_read(X.UC_X86_REG_EIP) == SENTINEL
    return uc.reg_read(X.UC_X86_REG_EAX), bool(entered)


@needs_target
@needs_ledger
def test_replaced_functions_execute_through_the_patched_entry(tmp_path):
    original = env.target_bytes()
    manifest = hybrid.build(tmp_path / "out", only={0x005D6250, 0x00669340}, jobs=2, workdir=tmp_path / "work")
    assert manifest["replaced_functions"] == 2, manifest["excluded"]
    exe = (tmp_path / "out/cm0102.exe").read_bytes()
    assert hybrid.verify(original, exe, manifest) == []
    section = int(manifest["section"]["va"], 16)
    watch = (section, section + manifest["section"]["bytes"])
    for value in (0, 1, 0x50, 0xAD, 0xFA, 0xFB, 0xFFFF):
        expected, _ = _call(original, 0x005D6250, [value])
        got, entered = _call(exe, 0x005D6250, [value], watch)
        assert entered and got & 0xFF == expected & 0xFF, value
    table = pefile.PE(data=original, fast_load=True)
    for index in (0, 7, 34):
        # The table is runtime-filled .data beyond the raw bytes, so it reads as zero here.
        key = table.get_dword_at_rva(0x00B63D60 + index * 72 - 0x00400000) or 0
        for value in (key, 0xDEADBEEF):
            expected, _ = _call(original, 0x00669340, [value])
            got, entered = _call(exe, 0x00669340, [value], watch)
            assert entered and got & 0xFF == expected & 0xFF, (index, value)


# ---- debugger runner -------------------------------------------------------

PROBE_SOURCE = """
int probe_a(int x) { return x + 1; }
int probe_b(int x) { return x * 2; }
void probe_start(void) {
    volatile int r = probe_b(probe_a(3));
    if (r == 8) *(volatile int *)0 = r;
}
"""


def _probe_exe(tmp_path):
    source, obj, exe = tmp_path / "probe.c", tmp_path / "probe.o", tmp_path / "probe.exe"
    source.write_text(PROBE_SOURCE, encoding="utf-8")
    assert env.run_tool([env.tool("gcc"), "-m32", "-O0", "-ffreestanding", "-fno-asynchronous-unwind-tables",
                         "-c", str(source), "-o", str(obj)]).returncode == 0
    assert env.run_tool([env.tool("ld"), "-mi386pe", "--image-base", "0x400000", "--subsystem", "windows",
                         "--disable-dynamicbase", "--disable-reloc-section",
                         "--entry", "_probe_start", "-o", str(exe), str(obj)]).returncode == 0
    symbols = {}
    for line in env.run_tool([env.tool("nm"), str(exe)]).stdout.splitlines():
        parts = line.split()
        if len(parts) == 3:
            symbols[parts[2]] = int(parts[0], 16)
    return exe, symbols


@pytest.mark.skipif(not env.Path(env.tool("ld")).is_file(), reason="toolchain absent")
def test_runner_reports_reach_caller_and_unhandled_fault(tmp_path):
    from cmre import hybrid_run
    exe, symbols = _probe_exe(tmp_path)
    a, b, start = symbols["_probe_a"], symbols["_probe_b"], symbols["_probe_start"]
    attribution = hybrid_run.Attribution([], sorted((a, b, start)), (0x400000, 0x410000))
    runner = hybrid_run.Runner(exe, [], attribution, [a, b], seconds=30, sample_ms=5)
    report = runner.run()
    assert report["outcome"]["kind"] == "exited" and report["outcome"]["exit_code"] == "0xc0000005"
    reached = {r["fn"]: r for r in report["reach"]["reached"]}
    assert set(reached) == {f"fn_{a:08x}", f"fn_{b:08x}"}
    assert reached[f"fn_{b:08x}"]["caller_where"]["fn"] == f"fn_{start:08x}"
    fault = next(f for f in report["faults"] if f["chance"] == "second")
    assert fault["name"] == "access violation" and fault["access"] == "write" and fault["data_address"] == "0x00000000"
    assert fault["where"]["fn"] == f"fn_{start:08x}"


def test_attribution_names_recovered_and_original_code():
    from cmre import hybrid_run
    at = hybrid_run.Attribution([(0xDE7000, 0xDE7040, 0x401000), (0xDE7040, 0xDE7100, 0x402000)],
                                [0x401000, 0x402000, 0x403000], (0x400000, 0xDE7000), (0xDE7000, 0xDE8000),
                                {0x401000: "replaced", 0x402000: "replaced", 0x403000: "lifted"}, (0x401000, 0x500000))
    assert at.where(0xDE7044) == {"region": "recovered-c", "fn": "fn_00402000", "offset": 4}
    assert at.where(0xDE7200) == {"region": "hybrid-data"}
    assert at.where(0x403010)["status"] == "lifted"
    assert at.where(0x77000000) == {"region": "outside"}
    assert at.where(0x00DBBD4C) == {"region": "original-data"}
    assert hybrid_run.reach_targets(at, (0x401000, 0x500000)) == [0x403000]
    manifest = {"replaced": [{"compiled_va": "0x00de7000"}, {"compiled_va": "0x00de7040"}]}
    assert hybrid_run.reach_targets(at, (0x401000, 0x500000), manifest) == [0x403000, 0xDE7000, 0xDE7040]


@needs_target
def test_a_linked_function_is_watched_at_both_entries_and_named_linked_when_original_runs():
    """Its compiled body is recovered C; its original entry still runs if original code enters it, and the gap
    then names it `linked`."""
    from cmre import hybrid_run
    manifest = {"replaced": [], "section": {"va": "0x00f00000", "bytes": 0x1000},
                "linked": [{"va": "0x00669340", "compiled_va": "0x00f00000",
                            "compiled_text": ["0x00f00000", "0x00f00040"]}]}
    at = hybrid_run.attribution_for(manifest)
    assert at.where(0x00F00004) == {"region": "recovered-c", "fn": "fn_00669340", "offset": 4}
    assert at.where(0x00669340)["status"] == "linked"
    targets = hybrid_run.reach_targets(at, at.text, manifest)
    assert 0x00669340 in targets and 0x00F00000 in targets
    # with .text erased its original address holds a jump to the compiled body: no original code can run there
    erased = {**manifest, "own_tables": {"text_original_bytes": 0}}
    at = hybrid_run.attribution_for(erased)
    assert at.where(0x00669340)["status"] == "replaced"
    targets = hybrid_run.reach_targets(at, at.text, erased)
    assert 0x00669340 not in targets and 0x00F00000 in targets
    # the build's record of what is left decides, not the option
    for left in ({"text_original_bytes": 1}, {}):
        assert hybrid_run.attribution_for({**manifest, "own_tables": left}).where(0x00669340)["status"] == "linked"


def test_a_landing_pad_is_named_by_the_function_it_returns_into():
    """A recompiled function's call into original code returns to a landing pad, which the linker places after
    every function's own text; the callee (the draw routine, say) logs the pad as its return address."""
    from cmre import hybrid_run
    at = hybrid_run.Attribution([(0xDE7000, 0xDE7040, 0x401000)], [0x401000, 0x402000], (0x400000, 0xDE7000),
                                (0xDE7000, 0xDE8000), {0x401000: "replaced"}, (0x401000, 0x500000),
                                landings={0xDE7F00: 0x401023})
    assert at.where(0xDE7F00) == {"region": "recovered-c", "fn": "fn_00401000", "landing": "0x00401023"}
    assert at.where(0xDE7F01) == {"region": "hybrid-data"}


def test_a_sample_in_original_code_is_reported_by_its_address():
    """A sample whose EIP lies in the original .text is listed with its exact address and the offset into the
    function holding it, so a run can show whether only replaced functions' entry jumps (offset 0) run there."""
    from types import SimpleNamespace
    from cmre import hybrid_run
    at = hybrid_run.Attribution([(0xDE7000, 0xDE7040, 0x401000)], [0x401000, 0x402000], (0x400000, 0xDE7000),
                                (0xDE7000, 0xDE8000), {0x401000: "replaced", 0x402000: "replaced"},
                                (0x401000, 0x500000))
    runner = object.__new__(hybrid_run.Runner)
    runner.attribution = at
    runner.threads = {1: 11, 2: 12, 3: 13, 4: 14, 5: 15}
    runner.samples, runner.sample_regions, runner.sample_total, runner.original_eips = {}, {}, 0, {}
    eips = {11: 0x402000, 12: 0x402000, 13: 0x402007, 14: 0xDE7010, 15: 0x77000000}
    runner.k = SimpleNamespace(Wow64SuspendThread=lambda h: 0, ResumeThread=lambda h: 0)
    runner.context = lambda h: SimpleNamespace(Eip=eips[h], Esp=0x1000 if h == 15 else 0)
    # system code whose stack holds an original return address: attributed, but not an EIP in original code
    runner.read = lambda address, size: (0x402010).to_bytes(4, "little") if address == 0x1000 else None
    runner.sample()
    assert runner.sample_regions == {"original": 3, "recovered-c": 1, "system-from-original": 1}
    assert runner.report_original_samples() == {"distinct": 2, "listed": runner.original_samples()}
    assert runner.original_samples() == [
        {"eip": "0x00402000", "where": "fn_00402000+0x0", "status": "replaced", "samples": 2},
        {"eip": "0x00402007", "where": "fn_00402000+0x7", "status": "replaced", "samples": 1}]


@needs_target
@needs_ledger
def test_variant_restores_original_entries_without_relinking(tmp_path):
    original = env.target_bytes()
    full = hybrid.build(tmp_path / "full", only={0x005D6250, 0x00669340}, jobs=2, workdir=tmp_path / "work",
                        candidates={0x005D6250: env.ROOT / "recovery/c/fn_005d6250.c",
                                    0x00669340: env.ROOT / "recovery/c/fn_00669340.c"})
    assert full["unaccepted"] == ["0x005d6250", "0x00669340"]  # a trial build says what it is
    derived = hybrid.variant(tmp_path / "full", tmp_path / "less", {0x005D6250})
    assert derived["unaccepted"] == ["0x00669340"]
    exe = (tmp_path / "less/cm0102.exe").read_bytes()
    assert hybrid.verify(original, exe, derived) == []
    assert [r["va"] for r in derived["replaced"]] == ["0x00669340"]
    assert derived["excluded"]["0x005d6250"] == "kept original by variant"
    section = int(derived["section"]["va"], 16)
    watch = (section, section + derived["section"]["bytes"])
    _, entered = _call(exe, 0x005D6250, [0x50], watch)
    assert not entered
    _, entered = _call(exe, 0x00669340, [0], watch)
    assert entered


@needs_target
@needs_gcc
def test_a_variant_that_restores_a_native_fallback_function_no_longer_lists_it(tmp_path):
    """native_fallback says a function runs accepted C; a variant that restores it to original code drops the row."""
    hybrid.build(tmp_path / "full", only={0x00669340}, jobs=2, workdir=tmp_path / "work",
                 native_fallback={0x00669340: "recompiler: refused: test"})
    derived = hybrid.variant(tmp_path / "full", tmp_path / "less", {0x00669340})
    assert "native_fallback" not in derived
    assert derived["excluded"]["0x00669340"] == "kept original by variant"


def _ledger_with_sources(root, vas):
    import json
    ledger = root / "ledger"
    ledger.mkdir()
    (root / "c").mkdir()
    for va in vas:
        src = root / "c" / f"fn_{va:08x}.c"
        src.write_text("int cm_placeholder;\n", encoding="utf-8")
        record = {"va": f"0x{va:08x}", "extent": {"bytes": 16},
                  "c": {"source": f"c/fn_{va:08x}.c", "source_sha256": hashlib.sha256(src.read_bytes()).hexdigest()}}
        (ledger / f"fn_{va:08x}.json").write_text(json.dumps(record), encoding="utf-8")
    return ledger


def test_select_leaves_out_accepted_c_with_an_open_farm_defect(tmp_path, monkeypatch):
    """A confirmed open defect means the accepted C is known wrong: the 13 Dec hybrid spliced 111 of them and
    fn_006eecb0's dropped _CIpow moved a live game's draw sequence off the original's."""
    import json
    ledger = _ledger_with_sources(tmp_path, (0x00401000, 0x00402000))
    run = tmp_path / "CM0102/Analysis/cmre/farm/RUN1"
    run.mkdir(parents=True)
    (run / "state.json").write_text(json.dumps({"defects": {"fn_00402000": [{"detail": "drops a call"}]}}),
                                    encoding="utf-8")
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    monkeypatch.setattr(env, "ROOT", tmp_path)
    monkeypatch.setattr(env, "ANALYSIS", tmp_path / "CM0102/Analysis")
    selection = hybrid.select()
    assert [c.va for c in selection.candidates] == [0x00401000]
    assert selection.excluded[0x00402000] == "open defect in farm run RUN1"


def test_select_refuses_an_unreadable_farm_state(tmp_path, monkeypatch):
    """Fail closed: a defect list that cannot be read cannot clear any function."""
    ledger = _ledger_with_sources(tmp_path, (0x00401000,))
    run = tmp_path / "CM0102/Analysis/cmre/farm/RUN1"
    run.mkdir(parents=True)
    (run / "state.json").write_text("{not json", encoding="utf-8")
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    monkeypatch.setattr(env, "ROOT", tmp_path)
    monkeypatch.setattr(env, "ANALYSIS", tmp_path / "CM0102/Analysis")
    with pytest.raises(SystemExit, match="RUN1"):
        hybrid.select()


@needs_gcc
def test_a_candidate_source_replaces_a_function_and_is_marked_unaccepted(tmp_path, monkeypatch):
    """Trying a fix at game scale before acceptance: the candidate replaces the accepted C (or fills a function with
    no C tier), its hash is recorded, and the selection says it is not accepted so no build passes it off as such."""
    ledger = _ledger_with_sources(tmp_path, (0x00401000, 0x00402000))
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    monkeypatch.setattr(env, "ROOT", tmp_path)
    monkeypatch.setattr(env, "ANALYSIS", tmp_path / "CM0102/Analysis")
    fix = tmp_path / "fix.c"
    fix.write_text("int cm_fixed;\n", encoding="utf-8")
    selection = hybrid.select(candidates={0x00402000: fix})
    by_va = {c.va: c for c in selection.candidates}
    assert by_va[0x00402000].source == fix
    assert by_va[0x00402000].source_sha256 == hashlib.sha256(fix.read_bytes()).hexdigest()
    assert by_va[0x00402000].body_bytes == 16
    assert selection.unaccepted == {0x00402000}
    assert by_va[0x00401000].source.name == "fn_00401000.c"


def test_a_candidate_for_an_unknown_function_or_a_missing_file_is_refused(tmp_path, monkeypatch):
    ledger = _ledger_with_sources(tmp_path, (0x00401000,))
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    monkeypatch.setattr(env, "ROOT", tmp_path)
    monkeypatch.setattr(env, "ANALYSIS", tmp_path / "CM0102/Analysis")
    with pytest.raises(hybrid.HybridError, match="missing"):
        hybrid.select(candidates={0x00401000: tmp_path / "none.c"})
    fix = tmp_path / "fix.c"
    fix.write_text("int cm_fixed;\n", encoding="utf-8")
    with pytest.raises(hybrid.HybridError, match="no ledger record"):
        hybrid.select(candidates={0x00409000: fix})



@needs_gcc
def test_a_candidate_may_include_only_project_headers_that_nothing_beside_it_shadows(tmp_path, monkeypatch):
    """gcc reads a quoted include from the candidate's own folder first; the VM-only scan sees only the file."""
    ledger = _ledger_with_sources(tmp_path, (0x00401000,))
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    monkeypatch.setattr(env, "ROOT", tmp_path)
    monkeypatch.setattr(env, "ANALYSIS", tmp_path / "CM0102/Analysis")
    (tmp_path / "recovery/include").mkdir(parents=True)
    (tmp_path / "recovery/include/cmre.h").write_text("", encoding="utf-8")
    trial = tmp_path / "trial"
    trial.mkdir()
    fix = trial / "fix.c"
    fix.write_text('#include "cmre.h"\nint cm_fixed;\n', encoding="utf-8")
    assert hybrid.select(candidates={0x00401000: fix}).unaccepted == {0x00401000}
    fix.write_text('#include "wrap.h"\nint cm_fixed;\n', encoding="utf-8")
    (trial / "wrap.h").write_text("", encoding="utf-8")
    with pytest.raises(hybrid.HybridError, match="wrap.h"):
        hybrid.select(candidates={0x00401000: fix})
    fix.write_text('#include "cmre.h"\nint cm_fixed;\n', encoding="utf-8")
    (trial / "cmre.h").write_text('static void hidden(void) { __asm__ volatile("nop"); }\n', encoding="utf-8")
    with pytest.raises(hybrid.HybridError, match="cmre.h"):           # beside it, it shadows the project header
        hybrid.select(candidates={0x00401000: fix})
    (trial / "cmre.h").unlink()
    fix.write_text('#define H "wrap.h"\n#include /* hidden */ H\nint cm_fixed;\n', encoding="utf-8")
    with pytest.raises(hybrid.HybridError, match="wrap.h"):           # comments and macros in the directive
        hybrid.select(candidates={0x00401000: fix})


@needs_target
@needs_ledger
def test_a_candidate_the_build_refuses_fails_the_build(tmp_path, monkeypatch):
    """An explicitly requested candidate is a requirement: a refusal must not leave the function silently original."""
    fix = tmp_path / "fix.c"
    fix.write_text('#include "cmre.h"\nint cm_fixed(;\n', encoding="utf-8")
    with pytest.raises(hybrid.HybridError, match="fn_00669340"):
        hybrid.build(tmp_path / "out", only={0x005D6250, 0x00669340}, jobs=2, workdir=tmp_path / "work",
                     candidates={0x00669340: fix})


def _recompiled_env(tmp_path, monkeypatch, vas=(0x00401000,), inventory_vas=(0x00401000, 0x00403000)):
    import types
    ledger = _ledger_with_sources(tmp_path, vas)
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    monkeypatch.setattr(env, "ROOT", tmp_path)
    monkeypatch.setattr(env, "ANALYSIS", tmp_path / "CM0102/Analysis")
    functions = {va: types.SimpleNamespace(body_bytes=40 + i) for i, va in enumerate(inventory_vas)}
    monkeypatch.setattr(hybrid.inventory, "load", lambda: types.SimpleNamespace(functions=functions))
    (tmp_path / "recovery/include").mkdir(parents=True)
    (tmp_path / "recovery/include/cmre.h").write_text("", encoding="utf-8")
    out = tmp_path / "recomp"
    out.mkdir()
    return out


def _cpu_state(folder, va, body="int cm_x;\n"):
    path = folder / f"fn_{va:08x}.c"
    path.write_text(f"/* cmre-form: cpu-state prototype (ADR 0033). VA 0x{va:08x} */\n" + body, encoding="utf-8")
    return path


@needs_gcc
def test_a_recompiled_source_replaces_a_function_with_or_without_accepted_c(tmp_path, monkeypatch):
    """Recompiled (CPU-state) C is generated from the user's executable: it takes the place of a function's
    accepted C, or fills one that has none, and the selection lists it as recompiled and not accepted."""
    out = _recompiled_env(tmp_path, monkeypatch)
    a, b = _cpu_state(out, 0x00401000), _cpu_state(out, 0x00403000, '#include "cmre.h"\n'
                                                   'static void f(void) { __asm__ volatile("nop"); }\n')
    selection = hybrid.select(recompiled={0x00401000: a, 0x00403000: b})
    by_va = {c.va: c for c in selection.candidates}
    assert sorted(by_va) == [0x00401000, 0x00403000]                    # the ledger's C for 0x00401000 is not also used
    assert by_va[0x00401000].source == a and by_va[0x00403000].source == b
    assert by_va[0x00403000].body_bytes == 41                            # from the inventory, not a ledger record
    assert by_va[0x00403000].source_sha256 == hashlib.sha256(b.read_bytes()).hexdigest()
    assert selection.recompiled == selection.unaccepted == {0x00401000, 0x00403000}


@needs_gcc
def test_inline_assembly_is_allowed_only_in_a_source_the_recompiler_marked(tmp_path, monkeypatch):
    out = _recompiled_env(tmp_path, monkeypatch)
    asm = '#include "cmre.h"\nstatic void f(void) { __asm__ volatile("nop"); }\n'
    plain = out / "plain.c"
    plain.write_text(asm, encoding="utf-8")
    with pytest.raises(hybrid.HybridError, match="cpu-state"):
        hybrid.select(recompiled={0x00403000: plain})
    late = out / "late.c"
    late.write_text("int cm_y;\n/* cmre-form: cpu-state prototype */\n" + asm, encoding="utf-8")
    with pytest.raises(hybrid.HybridError, match="cpu-state"):           # the mark must open the file
        hybrid.select(recompiled={0x00403000: late})
    with pytest.raises(hybrid.HybridError, match="inline assembly"):     # a candidate stays refused
        hybrid.select(candidates={0x00401000: _cpu_state(out, 0x00401000, asm)})


def test_a_recompiled_source_must_be_an_inventory_function_and_not_also_a_candidate_or_excluded(tmp_path, monkeypatch):
    out = _recompiled_env(tmp_path, monkeypatch)
    src = _cpu_state(out, 0x00401000)
    with pytest.raises(hybrid.HybridError, match="not an inventory function"):
        hybrid.select(recompiled={0x00409000: _cpu_state(out, 0x00409000)})
    with pytest.raises(hybrid.HybridError, match="missing"):
        hybrid.select(recompiled={0x00403000: out / "none.c"})
    with pytest.raises(hybrid.HybridError, match="both a candidate and a recompiled"):
        hybrid.select(candidates={0x00401000: src}, recompiled={0x00401000: src})
    with pytest.raises(hybrid.HybridError, match="also excluded"):
        hybrid.select(exclude={0x00401000}, recompiled={0x00401000: src})


def test_only_a_cpu_state_source_compiles_with_rounding_math(tmp_path, monkeypatch):
    seen = []

    class Done:
        returncode, stderr, stdout = 1, "stop", ""
    monkeypatch.setattr(hybrid.env, "run_tool", lambda args: seen.append(args) or Done())
    cpu = _cpu_state(tmp_path, 0x00401000)
    plain = tmp_path / "fn_00402000.c"
    plain.write_text("int x;\n", encoding="utf-8")
    for path, va in ((cpu, 0x00401000), (plain, 0x00402000)):
        hybrid.compile_one(hybrid.Candidate(va, path, "", 0), tmp_path, "-O2")
    assert ["-frounding-math" in args for args in seen] == [True, False]


def test_recompiled_sources_compile_optimised():
    """At -O0 the recompiled C's frames reach 100 KB (fn_006181d0) and overrun the shadow stack's free bound; -O2
    keeps the largest under 400 bytes."""
    assert hybrid.RECOMPILED_OPT == "-O2"


def test_recompiled_sources_are_the_generators_own(tmp_path, monkeypatch):
    """`hybrid build --recompiled DIR` takes only what `cmre cpurec generate` wrote: each source listed with its
    SHA-256, by the recompiler now in the checkout. An edited, unlisted, missing or stale source is refused."""
    import json
    from cmre import cpurec
    out = tmp_path / "recomp"
    out.mkdir()
    src = _cpu_state(out, 0x00401000)
    rows = [{"fn": "fn_00401000", "outcome": "generated", "sha256": hashlib.sha256(src.read_bytes()).hexdigest()},
            {"fn": "fn_00402000", "outcome": "refused", "reason": "x"}]

    def record(generator=None, extra=()):
        (out / "generate.json").write_text(json.dumps({"generator": generator or cpurec.generator_digest(),
                                                       "rows": rows + list(extra)}), encoding="utf-8")
    record()
    assert hybrid.recompiled_sources(out) == {0x00401000: src}
    record(generator="0" * 16)
    with pytest.raises(hybrid.HybridError, match="regenerate"):
        hybrid.recompiled_sources(out)
    record(extra=[{"fn": "fn_00403000", "outcome": "generated", "sha256": "0" * 64}])
    with pytest.raises(hybrid.HybridError, match="fn_00403000 is listed"):
        hybrid.recompiled_sources(out)
    record()
    _cpu_state(out, 0x00404000)
    with pytest.raises(hybrid.HybridError, match="fn_00404000.c is not in"):
        hybrid.recompiled_sources(out)
    (out / "fn_00404000.c").unlink()
    src.write_text(src.read_text(encoding="utf-8") + "int cm_extra;\n", encoding="utf-8")
    with pytest.raises(hybrid.HybridError, match="changed since"):
        hybrid.recompiled_sources(out)
    (out / "generate.json").unlink()
    with pytest.raises(hybrid.HybridError, match="missing"):
        hybrid.recompiled_sources(out)


def test_recompiled_sources_must_dispatch_what_the_build_links(tmp_path):
    """Sources generated without the build's dispatch (`cmre cpurec generate` alone) would send computed calls to a
    function the build links into its original bytes: refused unless the record's dispatch is the build's."""
    import json
    from cmre import cpurec
    out = tmp_path / "recomp"
    out.mkdir()
    src = _cpu_state(out, 0x00401000)
    rows = [{"fn": "fn_00401000", "outcome": "generated", "sha256": hashlib.sha256(src.read_bytes()).hexdigest()}]

    def record(**extra):
        (out / "generate.json").write_text(json.dumps({"generator": cpurec.generator_digest(), "rows": rows,
                                                       **extra}), encoding="utf-8")
    record()
    with pytest.raises(hybrid.HybridError, match="dispatch"):
        hybrid.recompiled_sources(out, dispatch={0x42E381})
    record(dispatch=["0x0042e381"])
    assert hybrid.recompiled_sources(out, dispatch={0x42E381}) == {0x00401000: src}
    with pytest.raises(hybrid.HybridError, match="dispatch"):
        hybrid.recompiled_sources(out, dispatch={0x42E381, 0x823079})


@needs_target
@needs_gcc
def test_a_variant_that_restores_a_recompiled_function_no_longer_lists_it(tmp_path):
    from cmre import cpurec
    src, why = cpurec.transliterate(0x00402090)
    assert src, why
    path = tmp_path / "recomp" / "fn_00402090.c"
    path.parent.mkdir()
    path.write_text(src, encoding="utf-8", newline="\n")
    full = hybrid.build(tmp_path / "full", only={0x00669340}, jobs=2, workdir=tmp_path / "work",
                        recompiled={0x00402090: path})
    assert full["recompiled"] == ["0x00402090"]
    assert full["recompiled_c_flags"] == hybrid.gate_c_flags("-O2") + ["-frounding-math"]
    derived = hybrid.variant(tmp_path / "full", tmp_path / "less", {0x00402090})
    assert derived["recompiled"] == [] and "0x00402090" not in derived["unaccepted"]


@needs_target
@needs_gcc
def test_a_recompiled_hybrid_lists_each_pin_hook_and_a_variant_drops_a_restored_functions(tmp_path):
    from cmre import cpurec, translit
    second = sorted(translit.facts().discover(0x00402090).insns)[1]
    src, why = cpurec.transliterate(0x00402090, {second: 8})
    assert src, why
    path = tmp_path / "recomp" / "fn_00402090.c"
    path.parent.mkdir()
    path.write_text(src, encoding="utf-8", newline="\n")
    full = hybrid.build(tmp_path / "full", only={0x00669340}, jobs=2, workdir=tmp_path / "work",
                        recompiled={0x00402090: path})
    (hook,) = full["pin_hooks"].values()
    assert hook == {"fn": "fn_00402090", "va": f"{second:#010x}", "esp_disp": "0x00000008"}
    section = int(full["section"]["va"], 16)
    at = int(next(iter(full["pin_hooks"])), 16) - section
    assert _section_bytes(tmp_path / "full/cm0102.exe", section)[at] == 0xC3          # a bare ret
    derived = hybrid.variant(tmp_path / "full", tmp_path / "less", {0x00402090})
    assert derived["pin_hooks"] == {}


@needs_target
def test_not_native_is_every_inventory_function_without_placeable_accepted_c():
    rest = hybrid.not_native()
    assert 0x006701F0 in rest                                  # no accepted C
    assert 0x006FAD40 not in rest                              # accepted C, matching its ledger hash
    assert 0x006701F0 not in hybrid.not_native(exclude={0x006701F0})
    native = {c.va for c in hybrid.select().candidates}
    from cmre import inventory
    assert rest == set(inventory.load().functions) - native


@needs_target
@needs_gcc
def test_a_function_the_recompiler_gave_no_source_is_listed_with_its_reason(tmp_path):
    manifest = hybrid.build(tmp_path / "out", only={0x00669340}, jobs=2, workdir=tmp_path / "work",
                            not_recompiled={0x006701F0: "timeout: no result in 300 s"})
    assert manifest["excluded"]["0x006701f0"] == "recompiler: timeout: no result in 300 s"


@needs_target
@needs_gcc
def test_a_refused_pinned_function_with_accepted_c_stays_original_code(tmp_path):
    """The build sends a pinned function with accepted C to the recompiler; if it refuses, not_recompiled excludes
    the function, so its accepted C is not compiled either and the original instructions (pinned by breakpoint) run."""
    manifest = hybrid.build(tmp_path / "out", only={0x00669340, 0x006FAD40}, jobs=2, workdir=tmp_path / "work",
                            not_recompiled={0x006FAD40: "refused: test"})
    assert manifest["excluded"]["0x006fad40"].startswith("recompiler: refused: test")
    assert "0x006fad40" not in {r["va"] for r in manifest["replaced"] + manifest.get("linked", [])}
    assert hybrid.native_pinned(manifest, [0x006FAD41]) == []


def _small_inventory():
    from cmre import inventory
    fn = inventory.Function(0x401000, "FUN_00401000", 0x20, "", False)
    return inventory.Inventory({0x401000: fn}, {}, {}, [0x401000], {0x401000: ((0x401000, 0x401020),)})


def test_extend_adds_entries_outside_every_body_and_splits_regions():
    inv = _small_inventory()
    assert inv.next_entry_after(0x401000) != 0x401040
    refused = inv.extend({0x401040: 0x10, 0x401010: 8, 0x401000: 4})
    assert refused == {0x401010: "overlaps the body of fn_00401000", 0x401000: "already an inventory function"}
    assert inv.functions[0x401040].body_bytes == 0x10 and inv.supplementary == {0x401040}
    assert inv.next_entry_after(0x401000) == 0x401040 and inv.body_owner(0x401045) == 0x401040


def test_extend_refuses_overlaps_empty_ranges_and_an_inventory_without_bodies():
    inv = _small_inventory()
    refused = inv.extend({0x400FF8: 0x10, 0x401030: 0, 0x401040: 8, 0x401044: 8})
    assert refused == {0x400FF8: "overlaps the body of fn_00401000", 0x401030: "no bytes",
                       0x401044: "overlaps the body of fn_00401040"}
    data = _small_inventory()
    data.data_ranges = ((0x401052, 0x401060),)
    assert data.extend({0x401050: 0x10}) == {}                   # added: the build links it, never patches it
    assert data.entry_jump_blocker(0x401050, 0x10) == "its entry jump would cover defined data at 0x00401052"
    assert data.entry_jump_blocker(0x401040, 3) == "smaller than the 5-byte entry jump"
    assert data.entry_jump_blocker(0x401040, 8) is None
    bare = _small_inventory()
    bare.bodies = {}
    with pytest.raises(ValueError, match="body exports"):
        bare.extend({0x401040: 8})


def test_recompiled_sources_are_bound_to_the_gap_entries_they_were_generated_with(tmp_path):
    from cmre import cpurec
    out = tmp_path / "rec"
    out.mkdir()
    record = {"schema": cpurec.GENERATE_SCHEMA, "generator": cpurec.generator_digest(), "rows": [],
              "entries": {"0x00401040": 8}}
    (out / "generate.json").write_text(json.dumps(record), encoding="utf-8")
    assert hybrid.recompiled_sources(out, entries={0x401040: 8}) == {}
    with pytest.raises(hybrid.HybridError, match="gap entries"):
        hybrid.recompiled_sources(out)
    with pytest.raises(hybrid.HybridError, match="gap entries"):
        hybrid.recompiled_sources(out, entries={0x401040: 8, 0x401050: 8})


def test_gap_entries_extend_the_inventory_for_the_recompiler_and_reach_the_build(tmp_path, monkeypatch):
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    inv = _small_inventory()
    monkeypatch.setattr(inventory, "load", lambda: inv)
    units = tmp_path / "units.tsv"
    units.write_text("start\tend\tkind\tlive\n00401040\t00401050\tcode\tTrue\n00401010\t00401018\tcode\tTrue\n"
                     "00401060\t00401063\tcode\tTrue\n", encoding="utf-8")
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--pins", "cmre/rig_scenarios/pins.json", "--gap-entries", str(units)]) == 0
    assert calls["generate"][2]["entries"] == {0x401040: 0x10, 0x401060: 3}
    gap = calls["build"]["gap_entries"]
    assert gap["entries"] == {0x401040: 0x10, 0x401060: 3}       # the short one is linked, never patched
    assert gap["refused"] == {0x401010: "overlaps the body of fn_00401000"}
    assert gap["source"] == str(units) and len(gap["sha256"]) == 64
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--gap-entries", str(units), "--recompiled", str(tmp_path / "old")]) == 2


@needs_target
@needs_gcc
def test_a_gap_entry_is_recompiled_patched_and_attributed(tmp_path):
    """0x004c6d40 is a static initialiser the start-up table calls (.data 0x00987010); no inventory function lists it."""
    from cmre import cpurec, inventory
    inv = inventory.load()
    saved = dict(inv.functions), list(inv.entries_sorted), dict(inv.bodies), set(inv.supplementary)
    try:
        assert inv.extend({0x004C6D40: 22}) == {}
        src, why = cpurec.transliterate(0x004C6D40)
        assert src, why
        path = tmp_path / "recomp" / "fn_004c6d40.c"
        path.parent.mkdir()
        path.write_text(src, encoding="utf-8", newline="\n")
        gap = {"source": "units.tsv", "sha256": "0" * 64, "entries": {0x004C6D40: 22, 0x004C6D70: 22},
               "refused": {}}
        manifest = hybrid.build(tmp_path / "full", only={0x00669340}, jobs=2, workdir=tmp_path / "work",
                                recompiled={0x004C6D40: path}, gap_entries=gap,
                                not_recompiled={0x004C6D70: "refused: test"})
    finally:
        inv.functions.clear(), inv.functions.update(saved[0])
        inv.entries_sorted[:] = saved[1]
        inv.bodies.clear(), inv.bodies.update(saved[2])
        inv.supplementary.clear(), inv.supplementary.update(saved[3])
        inv._owner_index = None
        inv.__dict__.pop("_cpurec_entries", None)
    (row,) = [r for r in manifest["replaced"] if r["va"] == "0x004c6d40"]
    assert row["outside_inventory"] and row["body_bytes"] == 22
    assert manifest["gap_entries"] == {"source": "units.tsv", "sha256": "0" * 64,
                                       "added": {"0x004c6d40": 22, "0x004c6d70": 22}, "placed": 1, "bytes": 22,
                                       "refused": {}}
    out = tmp_path / "full"
    assert hybrid.verify(env.target_bytes(), (out / "cm0102.exe").read_bytes(), manifest) == []
    from cmre import hybrid_run
    at = hybrid_run.attribution_for(manifest)
    assert at.where(0x004C6D41)["fn"] == "fn_004c6d40" and at.where(0x004C6D41)["status"] == "replaced"
    # an added entry left original is watched and named, with its size for the gap list
    assert at.where(0x004C6D71) == {"region": "original", "fn": "fn_004c6d70", "offset": 1,
                                    "status": "outside-inventory"}
    assert 0x004C6D70 in hybrid_run.reach_targets(at, at.text, manifest)
    assert hybrid_run.gap_sizes(manifest)[0x004C6D70] == 22
    derived = hybrid.variant(out, tmp_path / "less", {0x004C6D40})
    assert derived["gap_entries"]["placed"] == 0 and derived["gap_entries"]["bytes"] == 0


def test_gap_entries_the_entry_jump_cannot_cover_are_linked(monkeypatch):
    """The build leaves unpatched exactly what the generator dispatches: one shared rule."""
    from cmre import cpurec, inventory
    inv = _small_inventory()
    inv.data_ranges = ((0x401052, 0x401060),)
    monkeypatch.setattr(inventory, "load", lambda: inv)
    entries = {0x401050: 0x10, 0x401070: 3, 0x401080: 8}
    assert cpurec.dispatch_set(entries) == frozenset({0x401050, 0x401070})
    assert hybrid.unpatched_gap_entries({"entries": entries}) == {
        0x401050: "its entry jump would cover defined data at 0x00401052: linked, never patched; computed calls "
                  "from recompiled code reach it through the dispatch",
        0x401070: "smaller than the 5-byte entry jump: linked, never patched; computed calls from recompiled code "
                  "reach it through the dispatch"}


def test_entry_conflicts_are_the_builds_patch_conflicts(monkeypatch):
    """What the CLI hands the generator to dispatch is what build() will link: patch_conflicts over the inventory."""
    text = bytes.fromhex("eb06" + "90" * 6 + "c3" + "90" * 7 + "c3" + "90" * 15)   # 0x401000: jmp 0x401008
    monkeypatch.setattr(hybrid, "_text_image", lambda: (text, 0x401000))
    monkeypatch.setattr(hybrid.inventory, "load", lambda: type("I", (), {
        "functions": {0x401000: None, 0x401006: None, 0x401010: None, 0x401012: None}})())
    assert hybrid.entry_conflicts() == {
        0x401006: "0x00401000 branches to 0x00401008 inside the patch window",
        0x401010: "next inventory entry 0x00401012 inside the patch window"}


@needs_target
@needs_gcc
def test_a_short_gap_entry_is_linked_and_its_bytes_left_original(tmp_path):
    """0x005961c0 (mov eax, ecx; ret: 3 bytes) is reached by pointer. Its entry jump would overwrite the padding
    after it, so it is compiled and linked, never patched: computed calls from recompiled code reach it through the
    generator's dispatch (cpurec.DISPATCH)."""
    from cmre import cpurec, inventory
    inv = inventory.load()
    saved = dict(inv.functions), list(inv.entries_sorted), dict(inv.bodies), set(inv.supplementary)
    try:
        assert inv.extend({0x005961C0: 3}) == {}
        src, why = cpurec.transliterate(0x005961C0)
        assert src, why
        path = tmp_path / "recomp" / "fn_005961c0.c"
        path.parent.mkdir()
        path.write_text(src, encoding="utf-8", newline="\n")
        gap = {"source": "units.tsv", "sha256": "0" * 64, "entries": {0x005961C0: 3}, "refused": {}}
        manifest = hybrid.build(tmp_path / "out", only={0x00669340}, jobs=2, workdir=tmp_path / "work",
                                recompiled={0x005961C0: path}, gap_entries=gap)
    finally:
        inv.functions.clear(), inv.functions.update(saved[0])
        inv.entries_sorted[:] = saved[1]
        inv.bodies.clear(), inv.bodies.update(saved[2])
        inv.supplementary.clear(), inv.supplementary.update(saved[3])
        inv._owner_index = None
        inv.__dict__.pop("_cpurec_entries", None)
    (row,) = manifest["linked"]
    assert row["va"] == "0x005961c0" and row["outside_inventory"]
    assert row["why"].startswith("smaller than the 5-byte entry jump")
    original = env.target_bytes()
    exe = (tmp_path / "out/cm0102.exe").read_bytes()
    pe = pefile.PE(data=original, fast_load=True)
    offset = pe.get_offset_from_rva(0x005961C0 - pe.OPTIONAL_HEADER.ImageBase)
    assert exe[offset:offset + 5] == original[offset:offset + 5]
    assert hybrid.verify(original, exe, manifest) == []


def _wired_build(monkeypatch):
    from cmre import cli, cpurec, inventory
    calls = {}
    monkeypatch.setattr(inventory, "load", _small_inventory)        # no pinned function unless a test says so
    monkeypatch.setattr(hybrid, "not_native", lambda exclude, candidates: {0x401000, 0x402000, 0x403000})

    def generate_dir(out, vas, **kw):
        calls["generate"] = (out, sorted(vas), kw)
        return {"rows": [{"fn": "fn_00401000", "outcome": "generated"},
                         {"fn": "fn_00402000", "outcome": "refused", "reason": "imul width 8"},
                         {"fn": "fn_00403000", "outcome": "timeout", "reason": "no result in 300 s"}]}

    monkeypatch.setattr(cpurec, "generate_dir", generate_dir)
    monkeypatch.setattr(hybrid, "recompiled_sources", lambda d, entries=None, dispatch=None, direct=None: {0x401000: Path(d) / "fn_00401000.c"})

    def build(output, **kw):
        calls["build"] = kw
        return {"output_sha256": "0" * 64, "replaced_functions": 1, "replaced_body_bytes": 1,
                "original_boundaries": 0, "section": {}, "excluded": {}}

    monkeypatch.setattr(hybrid, "build", build)
    return cli, calls


def _pinned_inventory():
    from cmre import inventory
    fns = {va: inventory.Function(va, f"FUN_{va:08x}", 0x20, "", False) for va in (0x401000, 0x404000)}
    return inventory.Inventory(fns, {}, {}, sorted(fns), {va: ((va, va + 0x20),) for va in fns})


def _pins_file(tmp_path, *vas):
    path = tmp_path / "pins.json"
    path.write_text(json.dumps([{"va": f"{va:#010x}", "esp_disp": "0x10", "value": "0", "why": "test"} for va in vas]),
                    encoding="utf-8")
    return path


def test_a_pin_belongs_to_its_body_owner_or_to_the_gap_entry_holding_it(monkeypatch):
    """The build and the rig name a pin's function alike: the Ghidra body holding it, else a gap entry the build
    added whose bytes hold it; a pin in no body belongs to no function, however near an entry."""
    from cmre import inventory
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    owner = hybrid.pin_owner({"gap_entries": {"added": {"0x00403000": 16}}})
    assert [owner(va) for va in (0x404010, 0x401030, 0x403008, 0x403010)] == [0x404000, None, 0x403000, None]
    assert hybrid.pin_owner(None)(0x404010) == 0x404000


def test_native_pinned_names_patched_and_linked_native_functions_only(monkeypatch):
    from cmre import inventory
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    manifest = {"replaced": [{"va": "0x00401000"}], "linked": [{"va": "0x00404000"}], "recompiled": ["0x00401000"]}
    assert hybrid.native_pinned(manifest, [0x401010, 0x404010, 0x401030]) == [0x404000]
    assert hybrid.native_pinned({"replaced": [{"va": "0x00404000"}]}, [0x404010]) == [0x404000]
    monkeypatch.setattr(inventory, "load", lambda: inventory.Inventory({}, {}, {}, [], {}))
    with pytest.raises(hybrid.HybridError, match="body exports"):
        hybrid.native_pinned(manifest, [0x404010])


def test_a_pinned_function_with_accepted_c_is_recompiled(tmp_path, monkeypatch):
    """A pin acts only where the rig controls the frame: original code, or recompiled C through its hook. Accepted C
    runs none of the original's instructions, so a function holding a pin is recompiled even when it has accepted C."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    pins = _pins_file(tmp_path, 0x404010)
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--pins", str(pins)]) == 0
    out, vas, kw = calls["generate"]
    assert vas == [0x401000, 0x402000, 0x403000, 0x404000] and kw["pins"] == {0x404010: 0x10}


def test_a_build_that_places_a_pinned_function_as_native_c_fails(tmp_path, monkeypatch, capsys):
    """Judged on what the build placed: a pinned function patched or linked as native C (its recompiled source
    refused, say) cannot be pinned, so the build exits 1 and says which; one left original code can."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    placed = {"replaced": [{"va": "0x00401000"}], "linked": [{"va": "0x00404000"}], "recompiled": ["0x00401000"]}
    monkeypatch.setattr(hybrid, "build", lambda output, **kw: calls.update(build=kw) or {
        "output_sha256": "0" * 64, "replaced_functions": 1, "replaced_body_bytes": 1, "original_boundaries": 0,
        "section": {}, "excluded": {}, **placed})
    args = ["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"), "--pins"]
    assert cli.main(args + [str(_pins_file(tmp_path, 0x404010))]) == 1
    assert "fn_00404000" in capsys.readouterr().err
    assert cli.main(args + [str(_pins_file(tmp_path, 0x401010))]) == 0


def _recompile_file(tmp_path, *lines):
    path = tmp_path / "recompile.txt"
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")
    return path


def test_a_function_named_in_a_recompile_file_is_recompiled_though_it_has_accepted_c(tmp_path, monkeypatch):
    """A function whose original frame a later stale-stack read depends on (its pushes and locals are what the
    original leaves there) runs as recompiled C, which keeps that frame, instead of its accepted C."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    named = _recompile_file(tmp_path, "# why each function is here", "fn_00404000  its push edi is read later", "")
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--recompile-file", str(named)]) == 0
    out, vas, kw = calls["generate"]
    assert vas == [0x401000, 0x402000, 0x403000, 0x404000]


def test_a_build_that_places_a_named_recompile_function_as_native_c_fails(tmp_path, monkeypatch, capsys):
    """Judged on what the build placed, as for pins: a named function patched or linked as native C does not keep
    the original's frame, so the build exits 1 and says which; one left original code keeps it."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    placed = {"replaced": [{"va": "0x00401000"}], "linked": [{"va": "0x00404000"}], "recompiled": ["0x00401000"]}
    monkeypatch.setattr(hybrid, "build", lambda output, **kw: calls.update(build=kw) or {
        "output_sha256": "0" * 64, "replaced_functions": 1, "replaced_body_bytes": 1, "original_boundaries": 0,
        "section": {}, "excluded": {}, **placed})
    args = ["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"), "--recompile-file"]
    assert cli.main(args + [str(_recompile_file(tmp_path, "fn_00404000"))]) == 1
    assert "fn_00404000" in capsys.readouterr().err
    assert cli.main(args + [str(_recompile_file(tmp_path, "fn_00401000"))]) == 0


@pytest.mark.parametrize("extra", [["--no-recompile"], ["fn_00401000"], ["--exclude-file", "SELF"],
                                   ["--candidate", "fn_00404000=SOURCE"], ["--recompiled", "DIR"]])
def test_a_recompile_file_the_build_cannot_honour_is_refused(tmp_path, monkeypatch, capsys, extra):
    """Only the recompiling build places recompiled C, and a function cannot be both recompiled and kept original
    or tried as a candidate source, so each of these is refused before anything is built."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    named = _recompile_file(tmp_path, "fn_00404000")
    source = tmp_path / "fn_00404000.c"
    source.write_text("int x;\n", encoding="utf-8")
    extra = [str(named) if e == "SELF" else str(tmp_path) if e == "DIR" else e.replace("SOURCE", str(source))
             for e in extra]
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--recompile-file", str(named)] + extra) == 2
    err = capsys.readouterr().err
    assert "--recompile-file" in err
    assert "build" not in calls and "generate" not in calls


def test_a_recompile_file_naming_no_inventory_function_is_refused(tmp_path, monkeypatch, capsys):
    """A mistyped ID would reach the recompiler, fail there and leave the function meant native C, so the build
    refuses any listed ID that is not a function of its inventory (gap entries included) before generating."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    named = _recompile_file(tmp_path, "fn_00404000", "fn_00404001  a typo")
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--recompile-file", str(named)]) == 2
    assert "fn_00404001" in capsys.readouterr().err
    assert "build" not in calls and "generate" not in calls


def test_a_named_function_the_recompiler_refuses_is_passed_on_as_not_recompiled(tmp_path, monkeypatch):
    """As for a pinned function: the build is told the recompiler gave it no source, so it excludes the function and
    the original code runs (test_a_refused_pinned_function_with_accepted_c_stays_original_code), never its C."""
    from cmre import cpurec, inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    monkeypatch.setattr(cpurec, "generate_dir", lambda out, vas, **kw: {"rows": [
        {"fn": f"fn_{va:08x}", "outcome": "refused" if va == 0x404000 else "generated", "reason": "test"}
        for va in vas]})
    named = _recompile_file(tmp_path, "fn_00404000")
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--recompile-file", str(named)]) == 0
    assert calls["build"]["not_recompiled"][0x404000] == "refused: test"
    assert 0x404000 not in calls["build"]["recompiled"]


def _build_args(tmp_path, *extra):
    return ["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"), *extra]


def test_recompile_accepted_sends_every_accepted_function_to_the_recompiler(tmp_path, monkeypatch):
    """Recompiled C keeps the original's frames, so a build where accepted C too runs recompiled reproduces the
    stale-stack reads native frames change (the whole season matched only so, 18 Dec)."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    assert cli.main(_build_args(tmp_path, "--recompile-accepted")) == 0
    out, vas, kw = calls["generate"]
    assert 0x404000 in vas                       # accepted (not in not_native), so recompiled as well
    assert calls["build"]["native_fallback"] == {}


def test_recompile_accepted_keeps_accepted_c_where_the_recompiler_gives_no_source(tmp_path, monkeypatch):
    """An accepted function the recompiler refuses runs its accepted C, not original code: the build stays free
    of original instructions, and the manifest says which functions fell back and why."""
    from cmre import cpurec, inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    monkeypatch.setattr(cpurec, "generate_dir", lambda out, vas, **kw: {"rows": [
        {"fn": f"fn_{va:08x}", "outcome": "refused" if va in (0x404000, 0x402000) else "generated",
         "reason": "unsupported instruction bts"} for va in vas]})
    assert cli.main(_build_args(tmp_path, "--recompile-accepted")) == 0
    kw = calls["build"]
    assert 0x404000 not in kw["not_recompiled"] and 0x404000 not in kw["recompiled"]
    assert kw["native_fallback"] == {0x404000: "recompiler: refused: unsupported instruction bts"}
    assert kw["not_recompiled"][0x402000] == "refused: unsupported instruction bts"   # no accepted C: original


def test_recompile_accepted_rebuilds_with_accepted_c_for_a_source_the_link_left_out(tmp_path, monkeypatch):
    """The build can leave a recompiled source out only after compiling it (another function branches into its
    patch window and its own object takes its address). An accepted function so left out is built again on its
    accepted C; a function without accepted C stays original."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    monkeypatch.setattr(hybrid, "recompiled_sources", lambda d, entries=None, dispatch=None, direct=None: {
        0x401000: Path(d) / "fn_00401000.c", 0x404000: Path(d) / "fn_00404000.c"})
    builds = []

    def build(output, **kw):
        builds.append(kw)
        left = "recompiled source left out: 0x00403f00 branches to 0x00404002 inside the patch window"
        excluded = {"0x00404000": left} if 0x404000 in kw["recompiled"] else {}
        return {"output_sha256": "0" * 64, "replaced_functions": 1, "replaced_body_bytes": 1,
                "original_boundaries": 0, "section": {}, "excluded": excluded}

    monkeypatch.setattr(hybrid, "build", build)
    assert cli.main(_build_args(tmp_path, "--recompile-accepted")) == 0
    assert len(builds) == 2
    assert 0x404000 in builds[0]["recompiled"] and 0x404000 not in builds[1]["recompiled"]
    assert builds[1]["native_fallback"] == {
        0x404000: "recompiled source left out: 0x00403f00 branches to 0x00404002 inside the patch window"}


def test_window_entrants_names_the_compiled_functions_entering_an_entry_window():
    names = {0x401000: {"_cm_fn_00404002", "_cm_fn_00405000"}, 0x402000: {"_cm_fn_00404000"},
             0x403000: {"_cm_fn_00404004", "_cm_fn_00404001"}}
    assert hybrid.window_entrants(names, 0x404000) == {0x401000: [0x404002], 0x403000: [0x404001, 0x404004]}


def test_a_call_to_another_functions_entry_inside_a_window_does_not_enter_it():
    """fn_00952ec2 is three bytes, so fn_00952ec5's entry lies in its window; recompiled fn_009529d2 calls
    fn_00952ec5, which runs fn_00952ec5 (compiled or original), never fn_00952ec2's window bytes."""
    names = {0x9529d2: {"_cm_fn_00952ec5"}, 0x401000: {"_cm_fn_00952ec3"}}
    assert hybrid.window_entries(names[0x9529d2], 0x952ec2, entries={0x952ec2, 0x952ec5}) == []
    assert hybrid.window_entrants(names, 0x952ec2, entries={0x952ec2, 0x952ec5}) == {0x401000: [0x952ec3]}


def test_recompile_accepted_gives_accepted_c_to_recompiled_code_that_enters_an_accepted_window(tmp_path,
                                                                                             monkeypatch):
    """Recompiled code can jump into another accepted function's entry window (a cmgo stub to a mid-window
    target), which keeps that function original; falling the victim back would not help, since the entering code
    stays. The entering function goes back to its accepted C instead, as a build without the option has it, and
    the victim stays recompiled."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    monkeypatch.setattr(hybrid, "not_native", lambda exclude, candidates: {0x402000, 0x403000})
    monkeypatch.setattr(hybrid, "recompiled_sources", lambda d, entries=None, dispatch=None, direct=None: {
        0x401000: Path(d) / "fn_00401000.c", 0x404000: Path(d) / "fn_00404000.c"})
    builds = []

    def build(output, **kw):
        builds.append(kw)
        why = ("recompiled source left out: 0x00403f00 branches to 0x00404001 inside the patch window; compiled "
               "code enters its window at 0x00404002 from fn_00401000")
        excluded = {"0x00404000": why} if 0x401000 in kw["recompiled"] else {}
        return {"output_sha256": "0" * 64, "replaced_functions": 1, "replaced_body_bytes": 1,
                "original_boundaries": 0, "section": {}, "excluded": excluded}

    monkeypatch.setattr(hybrid, "build", build)
    assert cli.main(_build_args(tmp_path, "--recompile-accepted")) == 0
    assert len(builds) == 2
    assert 0x401000 not in builds[1]["recompiled"] and 0x404000 in builds[1]["recompiled"]
    assert builds[1]["native_fallback"] == {0x401000: "its recompiled code enters fn_00404000's window"}


@needs_target
@needs_gcc
def test_native_fallback_lists_only_functions_placed_as_native_c(tmp_path):
    """The manifest says a function fell back to accepted C only where the build placed it; one that ended
    original keeps its exclusion reason and no native_fallback row."""
    manifest = hybrid.build(tmp_path / "out", only={0x00669340}, jobs=2, workdir=tmp_path / "work",
                            not_recompiled={0x006701F0: "timeout: no result in 300 s"},
                            native_fallback={0x00669340: "recompiler: refused: test", 0x006701F0: "left out"})
    assert manifest["native_fallback"] == {"0x00669340": "recompiler: refused: test"}
    assert manifest["excluded"]["0x006701f0"] == "recompiler: timeout: no result in 300 s"


def test_recompile_accepted_leaves_a_refused_pinned_function_original(tmp_path, monkeypatch):
    """A pin never fires in native C, so a pinned accepted function the recompiler refuses stays original code,
    as without this option, rather than falling back to its accepted C."""
    from cmre import cpurec, inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    monkeypatch.setattr(cpurec, "generate_dir", lambda out, vas, **kw: {"rows": [
        {"fn": f"fn_{va:08x}", "outcome": "refused" if va == 0x404000 else "generated", "reason": "test"}
        for va in vas]})
    assert cli.main(_build_args(tmp_path, "--recompile-accepted", "--pins",
                                str(_pins_file(tmp_path, 0x404010)))) == 0
    assert calls["build"]["not_recompiled"][0x404000] == "refused: test"
    assert calls["build"]["native_fallback"] == {}


@pytest.mark.parametrize("extra", [["--no-recompile"], ["fn_00401000"], ["--recompiled", "DIR"]])
def test_recompile_accepted_needs_the_recompiling_build(tmp_path, monkeypatch, capsys, extra):
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    extra = [str(tmp_path) if e == "DIR" else e for e in extra]
    assert cli.main(_build_args(tmp_path, "--recompile-accepted", *extra)) == 2
    assert "--recompile-accepted" in capsys.readouterr().err
    assert "build" not in calls and "generate" not in calls


def test_a_pinned_candidate_is_refused(tmp_path, monkeypatch, capsys):
    """A --candidate source is native C too: it cannot hold a pin."""
    from cmre import inventory
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.setattr(inventory, "load", _pinned_inventory)
    source = tmp_path / "fn_00404000.c"
    source.write_text("int x;\n", encoding="utf-8")
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"), "--pins",
                     str(_pins_file(tmp_path, 0x404010)), "--candidate", f"fn_00404000={source}"]) == 2
    assert "candidate" in capsys.readouterr().err and "generate" not in calls


def test_the_default_build_recompiles_every_function_without_accepted_c(tmp_path, monkeypatch):
    cli, calls = _wired_build(monkeypatch)
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--pins", "cmre/rig_scenarios/pins.json"]) == 0
    out, vas, kw = calls["generate"]
    assert out == tmp_path / "w" / "recompiled" and vas == [0x401000, 0x402000, 0x403000]
    assert kw["pins"] and kw["timeout"] == 300
    assert calls["build"]["recompiled"] == {0x401000: tmp_path / "w" / "recompiled" / "fn_00401000.c"}
    assert calls["build"]["not_recompiled"] == {0x402000: "refused: imul width 8",
                                                0x403000: "timeout: no result in 300 s"}


def test_an_explicit_recompiled_directory_cannot_be_the_generated_one(tmp_path, monkeypatch):
    cli, calls = _wired_build(monkeypatch)
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--workdir", str(tmp_path / "w"),
                     "--recompiled", str(tmp_path / "w" / "recompiled")]) != 0
    assert "generate" not in calls and "build" not in calls


def test_a_recompiler_refusal_is_a_command_error_not_a_traceback(tmp_path, monkeypatch, capsys):
    from cmre import cpurec
    cli, calls = _wired_build(monkeypatch)

    def refuse(out, vas, **kw):
        raise ValueError(f"{out} holds 1 fn_*.c not written by the recompiler")

    monkeypatch.setattr(cpurec, "generate_dir", refuse)
    assert cli.main(["hybrid", "build", str(tmp_path / "out")]) == 1
    assert "hybrid: recompiler: " in capsys.readouterr().err
    assert "build" not in calls


def test_a_protected_output_is_refused_before_anything_is_generated(tmp_path, monkeypatch):
    cli, calls = _wired_build(monkeypatch)
    assert cli.main(["hybrid", "build", str(env.ROOT / "CM0102" / "Game" / "hybrid-out")]) != 0
    assert "generate" not in calls and "build" not in calls


def test_the_default_pin_catalogue_is_the_checkouts_whatever_the_current_directory(tmp_path, monkeypatch):
    cli, calls = _wired_build(monkeypatch)
    monkeypatch.chdir(tmp_path)
    assert cli.main(["hybrid", "build", str(tmp_path / "out")]) == 0
    assert calls["generate"][2]["pins_source"] == env.ROOT / "cmre/rig_scenarios/pins.json"


@needs_target
def test_an_excluded_function_without_accepted_c_is_listed():
    assert hybrid.select(exclude={0x006701F0}).excluded[0x006701F0] == "excluded by request"


@needs_target
@needs_gcc
@needs_ledger
def test_a_recompiler_reason_is_added_to_an_earlier_one(tmp_path, monkeypatch):
    va = 0x005D6250     # has accepted C, so the open defect is the first reason
    monkeypatch.setattr(hybrid, "open_defects", lambda: {va: "farm-x"})      # a clean clone has no farm runs
    manifest = hybrid.build(tmp_path / "out", only={0x00669340, va}, jobs=2, workdir=tmp_path / "work",
                            not_recompiled={va: "refused: imul width 8"})
    assert manifest["excluded"][f"{va:#010x}"] == "open defect in farm run farm-x; recompiler: refused: imul width 8"


@pytest.mark.parametrize("extra", [["--no-recompile"], ["fn_00669340"]])
def test_no_recompile_or_named_functions_build_without_the_recompiler(tmp_path, monkeypatch, extra):
    cli, calls = _wired_build(monkeypatch)
    assert cli.main(["hybrid", "build", str(tmp_path / "out"), *extra]) == 0
    assert "generate" not in calls and calls["build"]["not_recompiled"] == {}


def _section_bytes(exe, section_va):
    import pefile
    pe = pefile.PE(str(exe), fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    (s,) = [s for s in pe.sections if base + s.VirtualAddress == section_va]
    return s.get_data()


@needs_target
@needs_gcc
def test_a_recompiled_hybrid_lists_its_landing_pads(tmp_path):
    from cmre import cpurec, hybrid_run
    src, why = cpurec.transliterate(0x0079C7B0)
    assert src, why
    path = tmp_path / "recomp" / "fn_0079c7b0.c"
    path.parent.mkdir()
    path.write_text(src, encoding="utf-8", newline="\n")
    manifest = hybrid.build(tmp_path / "full", only={0x00669340}, jobs=2, workdir=tmp_path / "work",
                            recompiled={0x0079C7B0: path})
    assert manifest["landings"]
    at = hybrid_run.attribution_for(manifest)
    assert {at.where(int(pad, 16))["fn"] for pad in manifest["landings"]} == {"fn_0079c7b0"}


def test_a_pin_value_in_the_manifest_that_the_code_does_not_hold_is_refused():
    """The player's game holds the pinned values itself; verify reads each hook back from the built file."""
    from cmre import cpurec
    code = {0x38001000: cpurec.pin_stub(0xC0, 1)}
    read = lambda va, size: code[va][:size]
    hook = {"fn": "fn_006c9cd0", "va": "0x006c9cd3", "esp_disp": "0x00000006", "value": "0x000000c0", "size": 1}
    assert hybrid.pin_value_problems({"0x38001000": hook}, read) == []
    for wrong in ({**hook, "value": "0x000000c1"}, {**hook, "size": 2},
                  {k: v for k, v in hook.items() if k not in ("value", "size")}):
        (problem,) = hybrid.pin_value_problems({"0x38001000": wrong}, read)
        assert "0x006c9cd3" in problem


def own_image_hooks():
    """One hook per place of the player's catalogue: (manifest rows, their code by RVA)."""
    from cmre import cpurec, rig
    rows, code = {}, {}
    for i, pin in enumerate(rig.load_pins(hybrid.OWN_IMAGE_PINS)):
        at, value = 0x38001000 + 0x10 * i, pin.value & ((1 << 8 * pin.size) - 1)
        rows[f"{at:#010x}"] = {"fn": f"fn_{pin.va:08x}", "va": f"{pin.va:#010x}",
                               "esp_disp": f"{pin.esp_disp & 0xFFFFFFFF:#010x}", "value": f"{value:#010x}",
                               "size": pin.size}
        code[at - own_pe.IMAGE_BASE] = cpurec.pin_stub(value, pin.size)
    return rows, code


@pytest.fixture
def own_image(monkeypatch):
    """`hybrid verify` of an own image of the pinned original, past its structure checks."""
    rows, code = own_image_hooks()
    monkeypatch.setattr(env, "TARGET_SHA256", hashlib.sha256(b"").hexdigest())
    monkeypatch.setattr(hybrid.own_pe_verify, "verify", lambda *a: [])
    monkeypatch.setattr(hybrid, "_without_row", lambda *a: [])
    monkeypatch.setattr(hybrid.pefile, "PE", lambda **kw: type("PE", (), {
        "get_data": staticmethod(lambda rva, size: code.get(rva, b"")[:size])})())
    return rows, lambda hooks: hybrid.verify(b"", b"", {"own_image": {}, "replaced": [], "pin_hooks": hooks})


def test_the_players_catalogue_has_seven_places():
    from cmre import rig, user_build
    assert hybrid.OWN_IMAGE_PINS == env.ROOT / user_build.PINS or hybrid.OWN_IMAGE_PINS.name == "pins-season.json"
    assert len(rig.load_pins(hybrid.OWN_IMAGE_PINS)) == 7


def test_verify_of_an_own_image_reads_the_pin_values_back(own_image):
    rows, verify = own_image
    assert verify(rows) == []
    at, row = next(iter(rows.items()))
    assert verify({**rows, at: {**row, "value": "0x00000001"}}) != []


@pytest.mark.parametrize("change", ("missing", "extra", "slot", "size", "value"))
def test_verify_of_an_own_image_wants_exactly_the_catalogue(own_image, change):
    rows, verify = own_image
    at, row = next(iter(rows.items()))
    if change == "missing":
        hooks = {k: v for k, v in rows.items() if k != at}
    elif change == "extra":
        hooks = {**rows, "0x38002000": {**row, "va": "0x00401000"}}
    else:
        new = {"slot": {"esp_disp": "0x00000001"}, "size": {"size": 2}, "value": {"value": "0x00000005"}}[change]
        hooks = {**rows, at: {**row, **new}}
    assert any(("catalogue" in p and (row["va"] in p or "0x00401000" in p)) for p in verify(hooks))


def test_an_own_image_is_built_with_the_players_catalogue_unless_another_is_named(monkeypatch, tmp_path, capsys):
    from cmre import cli, rig

    def stop(path):
        raise rig.RigError(f"catalogue {Path(path).name}")
    monkeypatch.setattr(rig, "load_pins", stop)
    for flags, want in ((["--own-image"], "pins-season.json"), (["--own-image", "--pins", "x.json"], "x.json"),
                        ([], "pins.json")):
        capsys.readouterr()
        assert cli.main(["hybrid", "build", str(tmp_path / "out"), "--own-tables", *flags]) != 0
        assert f"catalogue {want}" in capsys.readouterr().err


def test_a_build_names_each_catalogue_pin_no_hook_holds():
    hook = {"fn": "fn_004cda70", "va": "0x004cda99", "esp_disp": "0x0000006e", "value": "0x00000000", "size": 4}
    manifest = {"pin_hooks": {"0x38001000": hook}}
    assert hybrid.unbuilt_pins(manifest, [(0x004CDA99, 0x6E, 0, 4)]) == []
    for pin in ((0x004CDA99, 0x6E, 1, 4), (0x004CDA99, 0x6D, 0, 4), (0x004CDA99, 0x6E, 0, 2),
                (0x004CDAA0, 0x6D, 0, 1)):
        assert hybrid.unbuilt_pins(manifest, [pin]) == [pin[0]]


ERASED_PROBE = """
        .text
        .globl _probe_start
_probe_start:
        call _probe_a
        call _probe_erased
_probe_after:
        xorl %eax, %eax
        movl %eax, (%eax)
        .globl _probe_a
_probe_a:
        jmp _probe_body
        .globl _probe_erased
_probe_erased:
        int3
        int3
        ret
        .globl _probe_body
_probe_body:
        ret
        .globl _probe_after
"""


def _erased_probe(tmp_path):
    source, obj, exe = tmp_path / "erased.s", tmp_path / "erased.o", tmp_path / "erased.exe"
    source.write_text(ERASED_PROBE, encoding="utf-8")
    assert env.run_tool([env.tool("gcc"), "-m32", "-c", str(source), "-o", str(obj)]).returncode == 0
    assert env.run_tool([env.tool("ld"), "-mi386pe", "--image-base", "0x400000", "--subsystem", "windows",
                         "--disable-dynamicbase", "--disable-reloc-section",
                         "--entry", "_probe_start", "-o", str(exe), str(obj)]).returncode == 0
    lines = (line.split() for line in env.run_tool([env.tool("nm"), str(exe)]).stdout.splitlines())
    return exe, {parts[2]: int(parts[0], 16) for parts in lines if len(parts) == 3}


@pytest.mark.skipif(not env.Path(env.tool("ld")).is_file(), reason="toolchain absent")
@pytest.mark.parametrize("manifest", [{"own_tables": {}}, {"own_image": {}}, {"whole": {}}, {}],
                         ids=["own-tables", "own-image", "whole", "ordinary"])
def test_a_jump_into_erased_code_ends_the_run_and_is_counted(tmp_path, manifest):
    from cmre import hybrid_run
    exe, symbols = _erased_probe(tmp_path)
    a, erased, start = symbols["_probe_a"], symbols["_probe_erased"], symbols["_probe_start"]
    attribution = hybrid_run.Attribution([], sorted((a, erased, start)), (0x400000, 0x410000))
    report = hybrid_run.Runner(exe, [], attribution, [a], seconds=30, sample_ms=5,
                               erased=hybrid_run.erased_text(exe, manifest)).run()
    assert [r["fn"] for r in report["reach"]["reached"]] == [f"fn_{a:08x}"]
    if not manifest:                       # its int3 are the program's own affair: slid over, as before
        assert report["stray_entries"] is None
        assert report["outcome"]["exit_code"] == "0xc0000005"
        return
    assert report["outcome"]["kind"] == "stray-entry"
    (stray,) = report["stray_entries"]
    assert stray["address"] == f"{erased:#010x}" and stray["return"] == f"{symbols['_probe_after']:#010x}"
    assert stray["thread"] and not report["faults"]


@pytest.mark.parametrize("stray, code", (([], 0), ([{"address": "0x00401000"}], 1)))
def test_hybrid_run_exits_1_on_a_stray_entry(tmp_path, monkeypatch, stray, code):
    from cmre import cli, hybrid_run, image
    exe = tmp_path / "cm0102.exe"
    exe.write_bytes(b"built")
    manifest = tmp_path / "manifest.json"
    manifest.write_text(json.dumps({"output_sha256": hashlib.sha256(b"built").hexdigest()}))
    report = {"outcome": {"kind": "exited"}, "faults": [], "stray_entries": stray, "reach": {"by_status": {}},
              "samples": {"regions": {}}}
    monkeypatch.setattr(hybrid, "check_output", lambda path: None)
    monkeypatch.setattr(image, "primary", lambda: type("I", (), {"text": type("T", (), {"va": 0, "end": 0})()})())
    monkeypatch.setattr(hybrid_run, "attribution_for", lambda m: None)
    monkeypatch.setattr(hybrid_run, "erased_text", lambda path, m: None)
    monkeypatch.setattr(hybrid_run, "Runner", lambda *a, **k: type("R", (), {"run": lambda self: report})())
    assert cli.main(["hybrid", "run", str(exe), "--manifest", str(manifest), "--no-reach"]) == code
