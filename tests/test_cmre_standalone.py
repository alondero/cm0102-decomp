"""cmre.standalone: a build whose .text holds no original byte. Synthetic bytes only, but for the one marked test."""
import dataclasses
import hashlib
import re
import struct
from pathlib import Path

import pytest

from cmre import cpurec, env, hybrid, inventory, standalone

needs_gcc = pytest.mark.skipif(not Path(env.tool("gcc")).is_file(), reason="MinGW gcc absent")
needs_game = pytest.mark.skipif(not env.TARGET.is_file(), reason="needs the pinned executable and inventory exports")
BASE = 0x1000
Run = standalone.Run


def reader(data, base=BASE):
    return lambda va, size: data[va - base:va - base + size]


def test_uncovered_runs_are_what_no_flow_decodes():
    flows = [(0x1010, 0x1020), (0x1018, 0x1030), (0x1040, 0x1050)]
    assert standalone.uncovered(0x1000, 0x1060, flows) == [Run(0x1000, 0x1010), Run(0x1030, 0x1040), Run(0x1050, 0x1060)]
    assert standalone.uncovered(0x1000, 0x1060, [(0x1000, 0x1060)]) == []
    assert standalone.uncovered(0x1000, 0x1060, [(0x1050, 0x2000)]) == [Run(0x1000, 0x1050)]


def test_a_name_goes_with_the_run_that_holds_its_first_slot():
    """A byte index or a table read from slot 0 lies at its name. memcpy reads one table from slot 1 (the bytes at its
    name are code) and one downwards from its end."""
    runs = [Run(0x1010, 0x101C), Run(0x1030, 0x1040)]
    assert standalone.place(0x1014, runs, {}) == runs[0]
    assert standalone.place(0x100C, runs, {0x100C: 0x1010}) == runs[0]
    assert standalone.place(0x1040, runs, {0x1040: 0x1030}) == runs[1]
    for name, firsts in ((0x100C, {}), (0x1014, {0x1014: 0x1020}), (0x1040, {})):
        with pytest.raises(standalone.StandaloneError, match=f"table {name:#010x} lies in no"):
            standalone.place(name, runs, firsts)


def test_a_table_slot_that_a_flow_decodes_as_code_refuses_the_build():
    """A flow that runs into a table would cut its run short, and the build would copy a part of it."""
    whole = flow(slots=[(0x1010, 0x101C)])
    runs = standalone.uncovered(0x1000, 0x1100, [(0x1000, 0x1010), (0x101C, 0x1100)])
    assert standalone.plan({0x1010}, runs, {0x1000: whole}).runs == [Run(0x1010, 0x101C)]
    cut = standalone.uncovered(0x1000, 0x1100, [(0x1000, 0x1010), (0x1018, 0x1100)])
    with pytest.raises(standalone.StandaloneError, match="fn_00001000: its table 0x00001010-0x0000101c is decoded as code"):
        standalone.plan({0x1010}, cut, {0x1000: whole})


def test_two_functions_must_agree_on_where_a_table_starts():
    runs = [Run(0x1010, 0x1030)]
    same = {0x1000: flow(firsts={0x100C: 0x1010}), 0x1040: flow(firsts={0x100C: 0x1010})}
    assert standalone.plan({0x100C}, runs, same).names == {0x100C: runs[0]}
    with pytest.raises(standalone.StandaloneError, match="starts at 0x00001010 and at 0x00001014"):
        standalone.plan({0x100C}, runs, {**same, 0x1040: flow(firsts={0x100C: 0x1014})})


def test_names_come_from_the_source():
    source = "x = M8((u32)(eax + cm_table_00001020)); switch ((u32)M32((u32)(eax * 4u + cm_table_00001030))) {}"
    assert standalone.named_tables(source) == {0x1020, 0x1030}


def test_only_entry_jumps_survive_in_text():
    data = bytes(range(64))
    out = standalone.strip_text(data, 16, 32, [4, 27], 5)
    assert out[:16] == data[:16] and out[48:] == data[48:]
    text = out[16:48]
    assert text[4:9] == data[20:25] and text[27:32] == data[43:48]
    assert set(text[:4] + text[9:27]) == {0xCC}
    with pytest.raises(standalone.StandaloneError):
        standalone.strip_text(data, 16, 32, [28], 5)


def flow(reads=(), numbers=(), spans=((0x1000, 0x1010),), slots=(), firsts=None):
    return standalone.Flow(tuple(spans), frozenset(reads), tuple(numbers), tuple(slots), firsts or {})


def test_a_table_read_the_c_does_not_name_refuses_the_build():
    """A replayed jump keeps the original's address in its bytes: `jmp [eax*4+0x1020]` would read int3."""
    named = "x = M8((u32)(esi + cm_table_00001010));"
    standalone.check_reads({0x1000: flow(reads=[0x1010])}, {0x1000: named})
    with pytest.raises(standalone.StandaloneError, match="fn_00001000 reads 0x00001020"):
        standalone.check_reads({0x1000: flow(reads=[0x1010, 0x1020])}, {0x1000: named})


def test_hand_written_c_counts_as_code_and_may_hold_no_text_address():
    """Its original may be beyond the recompiler, so the C itself is read; comments give its own address."""
    body = ((0x1000, 0x1038),)
    clean = "/* VA 0x00001000 */ // 0x1010\nu32 f(u32 a) { return a & 0xffu; }"
    got = standalone.written_flow(clean, body, 0x1000, 0x2000)
    assert got == flow(spans=body)
    for number in ("0x00001020u", "4128", "0X1020"):
        got = standalone.written_flow(f"u8 f(u32 a) {{ return CM_GLOBAL(u8, {number} + a); }}", body, 0x1000, 0x2000)
        with pytest.raises(standalone.StandaloneError, match="reads 0x00001020"):
            standalone.check_reads({0x1000: got}, {0x1000: "x"})


def test_a_plain_number_that_points_into_a_table_refuses_the_build(monkeypatch):
    """`mov esi, 0x1024` and a later read through esi: the C holds the original's address."""
    tables = standalone.Tables({0x1020: Run(0x1020, 0x1030)})
    with pytest.raises(standalone.StandaloneError, match="0x00001004 .* 0x00001024"):
        standalone.loose_numbers({0x1000: flow(numbers=[(0x1004, 0x1024)])}, tables, set())
    monkeypatch.setattr(standalone, "NUMBERS", {0x1030: "a test"})
    # the byte after the table is not in it; an entry keeps its jump; anything else is listed with its first site
    flows = {0x1000: flow(numbers=[(0x1004, 0x1030), (0x1008, 0x1000), (0x100C, 0x1030)])}
    assert standalone.loose_numbers(flows, tables, {0x1000}) == {0x1030: 0x1004}


@needs_game
def test_a_functions_flow_lists_its_table_reads_and_plain_numbers():
    va, t = 0x00449590, 0x4496A8
    got = standalone.flow(va)
    assert t in got.reads and all(a < b for a, b in got.spans) and not any(a <= t < b for a, b in got.spans)
    assert standalone.named_tables(cpurec.transliterate(va)[0]) >= got.reads
    assert got.slots == ((0x449694, t),) and got.firsts == {0x449694: 0x449694}     # five slots, then the byte index
    # 0x4cdca5: cmp eax, 5000000: an amount of money that is also an address in .text
    owner = max(f for f in inventory.load().functions if f <= 0x4CDCA5)
    assert (0x4CDCA5, 5_000_000) in standalone.flow(owner).numbers


def lands(code, base, at):
    """Where a jump at `at` ends, through any number of jumps."""
    while True:
        op = code[at - base]
        if op == 0xE9:
            at += 5 + struct.unpack_from("<i", code, at - base + 1)[0]
        elif op == 0xEB:
            at += 2 + struct.unpack_from("<b", code, at - base + 1)[0]
        else:
            return at
        if not base <= at < base + len(code):
            return at


def written(jumps, size=0x100, base=BASE):
    code = bytearray(b"\xCC" * size)
    for at, raw in jumps.items():
        assert set(code[at - base:at - base + len(raw)]) == {0xCC}, "two jumps overlap"
        code[at - base:at - base + len(raw)] = raw
    return bytes(code)


def test_every_function_gets_an_entry_in_an_erased_section():
    """The next entry 3 bytes on leaves no room for a jump: a short one goes to a free place near by."""
    targets = {0x1010: 0x9000, 0x1013: 0x9100, 0x1018: 0x9200, 0x10FB: 0x9300}
    jumps = standalone.entry_jumps(targets, {0x1020}, BASE, BASE + 0x100)
    code = written(jumps)
    assert {va: lands(code, BASE, va) for va in targets} == targets
    assert jumps[0x1010][0] == 0xEB and jumps[0x1013][0] == jumps[0x10FB][0] == 0xE9
    assert set(code[0x20:0x25]) == {0xCC}               # the window of an entry the build jumps from already


def test_the_long_jump_keeps_off_addresses_something_may_lead_to():
    targets = {0x1010: 0x9000, 0x1013: 0x9100}
    held = lambda jumps: next(at for at in jumps if at not in targets)  # noqa: E731
    first = held(standalone.entry_jumps(targets, set(), BASE, BASE + 0x100))
    for number in (first, first + 4):
        jumps = standalone.entry_jumps(targets, set(), BASE, BASE + 0x100, avoid=[number, 0x5000])
        assert not held(jumps) <= number < held(jumps) + 5
        assert {va: lands(written(jumps), BASE, va) for va in targets} == targets


def test_a_short_jump_reaches_its_whole_range():
    """rel8 from -128 to +127: the only free places are the first and the last in reach."""
    for free in (0x1100 + 2 - 128, 0x1100 + 2 + 127):
        full = {va for va in range(0x1000, 0x1300, 5) if va + 5 <= 0x1100 or va >= 0x1103}
        full = {va for va in full if not free - 5 < va < free + 5}
        blocked = [va for va in range(0x1000, 0x1300) if not free <= va < free + 5]
        jumps = standalone.entry_jumps({0x1100: 0x9000}, full | {0x1102}, BASE, BASE + 0x300, avoid=blocked)
        assert set(jumps) == {0x1100, free} and lands(written(jumps, 0x300), BASE, 0x1100) == 0x9000


def test_an_entry_without_room_for_any_jump_refuses_the_build():
    with pytest.raises(standalone.StandaloneError, match="fn_00001010 has 1 bytes"):
        standalone.entry_jumps({0x1010: 0x9000, 0x1011: 0x9100}, set(), BASE, BASE + 0x100)
    with pytest.raises(standalone.StandaloneError, match="fn_000010fe has 2 bytes and no free place"):
        full = {va for va in range(0x1000, 0x10FA, 5)}
        standalone.entry_jumps({0x10FE: 0x9000}, full, BASE, BASE + 0x100)


def test_the_check_of_an_erased_section_follows_every_entry():
    jumps = standalone.entry_jumps({0x1010: 0x9000, 0x1013: 0x9100}, set(), BASE, BASE + 0x100)
    code, want = written(jumps), {0x1010: 0x9000, 0x1013: 0x9100}
    assert standalone.erased_problems(code, BASE, want) == []
    assert "fn_00001010 leads to" in standalone.erased_problems(code, BASE, {**want, 0x1010: 0x9001})[0]
    assert "fn_00001040 has no entry jump" in standalone.erased_problems(code, BASE, {**want, 0x1040: 0x9200})[0]
    for outside in (BASE - 1, BASE + len(code), BASE + len(code) - 1):
        assert "has no entry jump" in standalone.erased_problems(code, BASE, {**want, outside: 0x9200})[0 if outside < BASE else -1]
    spared = bytearray(code)
    spared[0x80:0x82] = b"\x55\x8B"
    assert standalone.erased_problems(bytes(spared), BASE, want) == ["2 bytes of .text are neither int3 nor part of an entry jump"]


def decoded(code, monkeypatch, tables=()):
    """standalone.flow over one function assembled at BASE; `tables`: addresses of the jump tables it is said to have."""
    import capstone
    from types import SimpleNamespace as N

    from cmre import image
    md, insns = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32), {}
    for i in md.disasm(code, BASE):
        kind = "table_jmp" if i.mnemonic == "jmp" and "*4" in i.op_str else "plain"
        target = int(i.op_str, 16) if i.mnemonic.startswith("j") and i.op_str.startswith("0x") else None
        insns[i.address] = N(va=i.address, size=i.size, raw=bytes(i.bytes), kind=kind, table_anchor=None, target=target)
    assert sum(i.size for i in insns.values()) == len(code)
    monkeypatch.setattr(image, "primary", lambda: N(text=N(va=BASE, end=BASE + 0x1000)))
    lifted = N(insns=insns, tables={t: N(va=t, targets=[BASE] * 3) for t in tables})
    monkeypatch.setattr(cpurec, "discover", lambda va: lifted)
    return standalone.flow(BASE)


# cmp ecx, 6 ; ja +11h ; xor edx, edx ; mov dl, [ecx+0x1100] ; jmp [edx*4+0x1200]
SWITCH = bytes.fromhex("83f906 7711 33d2 8a9100110000 ff249500120000")


def test_a_two_step_switch_gives_the_length_of_its_index(monkeypatch):
    got = decoded(SWITCH, monkeypatch, [0x1200])
    assert got.reads == {0x1100, 0x1200} and got.indexes == {0x1100: 7}
    runs = [Run(0x1100, 0x1107), Run(0x1200, 0x120C)]
    assert standalone.plan({0x1100, 0x1200}, runs, {BASE: got}).names[0x1100] == runs[0]
    with pytest.raises(standalone.StandaloneError, match="its index 0x00001100-0x00001107 is decoded as code"):
        standalone.plan({0x1100, 0x1200}, [Run(0x1100, 0x1106), runs[1]], {BASE: got})


def test_the_compare_may_stand_before_the_functions_pushes(monkeypatch):
    """fn_006ccb60: the compiler moved four pushes and a mov between the compare and its jump."""
    code = SWITCH[:3] + bytes.fromhex("53 55 56 57 8be8") + SWITCH[3:]
    assert decoded(code, monkeypatch, [0x1200]).indexes == {0x1100: 7}


@pytest.mark.parametrize("what,code", [
    ("a store", "889100110000"), ("a sum in the table", "018900110000"), ("a replayed jump", "ff2500110000"),
    ("fs:", "648b0500110000"), ("a dword read", "8b8900110000"), ("no compare", "33d2 8a9100110000 ff249500120000"),
    ("another register compared", "83f806 7711 33d2 8a9100110000 ff249500120000"),
    ("a signed test", "83f906 7f11 33d2 8a9100110000 ff249500120000"),
    ("the index changed between", "83f906 7711 41 8a9100110000 ff249500120000"),
    ("no table jump after it", "83f906 7711 33d2 8a9100110000 90 c3"),
    ("a jump in between", "83f906 7711 33d2 8a9100110000 ff249500120000 ebef")])
def test_any_other_use_of_an_address_in_text_refuses_the_build(monkeypatch, what, code):
    with pytest.raises(standalone.StandaloneError, match=r"instruction at 0x0000[0-9a-f]{4} .* no way the build knows"):
        decoded(bytes.fromhex(code), monkeypatch, [0x1200])


def test_a_table_jump_whose_first_slot_is_unknown_refuses_the_build(monkeypatch):
    with pytest.raises(standalone.StandaloneError, match="no way the build knows"):
        decoded(SWITCH, monkeypatch, [0x1204])


def test_only_plain_numbers_somebody_looked_at_are_let_by():
    tables = standalone.Tables({})
    known = next(iter(standalone.NUMBERS))
    assert standalone.loose_numbers({0x1000: flow(numbers=[(0x1004, known)])}, tables, ()) == {known: 0x1004}
    with pytest.raises(standalone.StandaloneError, match="0x00402001 at 0x00001004 .*NUMBERS"):
        standalone.loose_numbers({0x1000: flow(numbers=[(0x1004, 0x402001)])}, tables, ())


def _setjmp_program(code: bytes, at=0x20, target=0x1000):
    """.text of 0x100 bytes from 0x1000 with setjmp first and `code` + rel32 to `target` at `at`."""
    text = bytearray(b"\x90" * 0x100)
    end = 0x1000 + at + len(code) + 4
    text[at:at + len(code) + 4] = code + struct.pack("<i", target - end)
    return bytes(text), end


def test_a_setjmp_caller_whose_c_has_the_return_is_let_by(monkeypatch):
    monkeypatch.setattr(cpurec, "SETJMP", 0x1000)
    text, back = _setjmp_program(b"\xe8")
    found = {0x1010: flow(spans=[(0x1010, 0x1040)])}
    source = f"void f(void) {{ cpu->sj_ret = {back:#x}u; }}"
    assert standalone.setjmp_returns(text, 0x1000, b"", found, {0x1010: source}) == {back: 0x1010}


@pytest.mark.parametrize("code, data, spans, source, why", [
    (b"\xe8", b"", [(0x1010, 0x1040)], "void f(void) { }", "fn_00001010 calls setjmp"),           # accepted C, for one
    (b"\xe8", b"", [(0x1010, 0x1040)], "/* cpu->sj_ret = 0x1025u; */", "fn_00001010 calls setjmp"),
    (b"\xe8", b"", [(0x1040, 0x1050)], "", "in no function"),
    (b"\xe9", b"", [(0x1010, 0x1040)], "", "jumps to setjmp"),
    (b"\x0f\x84", b"", [(0x1010, 0x1040)], "", "jumps to setjmp"),
    (b"\xe8", struct.pack("<I", 0x1000), [(0x1010, 0x1040)], "cpu->sj_ret = 0x1025u;", "address of setjmp"),
])
def test_a_setjmp_caller_a_longjmp_could_not_go_on_in_refuses_the_build(monkeypatch, code, data, spans, source, why):
    monkeypatch.setattr(cpurec, "SETJMP", 0x1000)
    text, _ = _setjmp_program(code)
    with pytest.raises(standalone.StandaloneError, match=why):
        standalone.setjmp_returns(text, 0x1000, data, {spans[0][0]: flow(spans=spans)}, {spans[0][0]: source})


@needs_game
def test_the_games_setjmp_callers_go_on_in_their_c():
    """Each of the eleven, on both routes, from the original's bytes."""
    callers = cpurec.setjmp_callers()
    assert len(callers) == 11
    for direct in (frozenset(), frozenset(callers)):
        earlier, cpurec.DIRECT = cpurec.DIRECT, direct
        sources = {}
        try:
            for va in callers:
                source, why = cpurec.transliterate(va)
                assert source, why
                assert source.count("cpu->sj_ret = 0x") == 1 and "goes on here */" in source
                sources[va] = source
        finally:
            cpurec.DIRECT = earlier
        found = {va: standalone.flow(va) for va in callers}
        text, base = hybrid._text_image()
        returns = standalone.setjmp_returns(text, base, env.target_bytes(), found, sources)
        assert sorted(returns.values()) == callers


def test_a_name_in_a_comment_names_nothing():
    assert standalone.named_tables("/* cm_table_00001020 */ // cm_table_00001030\nx = cm_table_00001040;") == {0x1040}


def test_hand_written_c_that_names_a_table_is_refused():
    with pytest.raises(standalone.StandaloneError, match="hand-written"):
        standalone.written_flow("x = cm_table_00001040;", [(0x1000, 0x1010)], 0x1000, 0x2000)


def test_functions_left_original_are_named():
    assert standalone.left_original([0x1000, 0x2000, 0x3000], {0x1000, 0x3000}) == [0x2000]


@needs_gcc
def test_the_table_object_binds_each_name_to_its_byte_and_keeps_alignment(tmp_path):
    data = bytes((7 * i + 1) & 0xFF for i in range(0x100))
    run, other = Run(0x1043, 0x1059), Run(0x1080, 0x1084)
    tables = standalone.Tables({0x1040: run, 0x1050: run, 0x1090: other})
    obj = standalone.table_object(tables, reader(data), tmp_path)
    user = tmp_path / "user.c"
    user.write_text('extern char a[] __asm__("cmtt_00001040"), b[] __asm__("cmtt_00001050"), c[] __asm__("cmtt_00001090");\n'
                    'char *const at[3] = {a, b, c};\nint start(void) { return 0; }\n', encoding="ascii")
    use, exe = tmp_path / "user.o", tmp_path / "t.exe"
    assert not env.run_tool([env.tool("gcc"), "-m32", "-c", str(user), "-o", str(use)]).returncode
    linked = env.run_tool([env.tool("ld"), "-mi386pe", "--image-base", "0x400000", "--disable-reloc-section",
                           "--entry", "_start", "-o", str(exe), str(use), str(obj)])
    assert not linked.returncode, linked.stderr
    import pefile
    pe = pefile.PE(str(exe), fast_load=True)
    symbols = {line.split()[2]: int(line.split()[0], 16)
               for line in env.run_tool([env.tool("nm"), str(exe)]).stdout.splitlines() if len(line.split()) == 3}
    a, b, c = struct.unpack("<3I", pe.get_data(symbols["_at"] - 0x400000, 12))
    assert (a % 16, b % 16) == (0, 0)
    assert pe.get_data(a + 3 - 0x400000, 0x16) == data[0x43:0x59]     # from the first byte the run holds
    assert pe.get_data(b - 0x400000, 9) == data[0x50:0x59]
    assert pe.get_data(c - 0x10 - 0x400000, 4) == data[0x80:0x84]     # the name lies past the run's end


@needs_game
def test_the_recompiler_names_every_table_address_and_by_default_means_the_number(tmp_path):
    """fn_0041b3d0 switches through 0x41b828 and fn_00449590 reads the byte index at 0x4496a8."""
    for va, t in ((0x0041B3D0, 0x41B828), (0x00449590, 0x4496A8)):
        src, why = cpurec.transliterate(va)
        assert src, why
        assert f"cm_table_{t:08x}))" in src
        assert f"#define cm_table_{t:08x} 0x{t:x}u" in src
        body = src.split("CMCpu;", 1)[1]
        body = re.sub(r"(?m)^#.*$|^extern char cm_tt_.*$", "", body)
        assert f"0x{t:x}u" not in body                             # never the bare number where it is read


@needs_game
@needs_gcc
def test_an_ordinary_object_is_unchanged_and_a_moved_one_asks_for_the_symbol(tmp_path):
    va, t = 0x00449590, 0x4496A8
    src, _ = cpurec.transliterate(va)
    named, plain = tmp_path / "named", tmp_path / "plain"
    objects = {}
    for folder, text in ((named, src), (plain, src.replace(f"cm_table_{t:08x}))", f"0x{t:x}u))"))):
        folder.mkdir()
        path = folder / f"fn_{va:08x}.c"
        path.write_text(text, encoding="utf-8", newline="\n")
        obj, names, refusal = hybrid.compile_one(hybrid.Candidate(va, path, "", 16), folder, "-O2")
        assert not refusal, refusal
        objects[folder] = (env.run_tool([env.tool("objdump"), "-dr", obj.name], cwd=folder).stdout, names)
    assert objects[named] == objects[plain]                         # the name is the number
    obj, names, refusal = hybrid.compile_one(hybrid.Candidate(va, named / f"fn_{va:08x}.c", "", 16), tmp_path, "-O2",
                                             own_tables=True)
    assert not refusal, refusal
    assert names == objects[named][1]                               # table names are not function boundaries
    symbols = env.run_tool([env.tool("nm"), str(obj)]).stdout
    assert f"U cmtt_{t:08x}" in symbols


@needs_game
@needs_gcc
def test_a_source_of_the_direct_route_names_its_tables_too(tmp_path, monkeypatch):
    """Both options together: without the names' definitions no function that reads a table compiled."""
    monkeypatch.setattr(cpurec, "DIRECT", frozenset({0x41B3D0, 0x449590}))
    for va, table in ((0x41B3D0, 0x41B828), (0x449590, 0x4496A8)):
        src, why = cpurec.transliterate(va)
        assert src and "direct (ADR 0033)" in src, why
        path = tmp_path / f"fn_{va:08x}.c"
        path.write_text(src, encoding="utf-8", newline="\n")
        for own in (False, True):
            obj, _, refusal = hybrid.compile_one(hybrid.Candidate(va, path, "", 16), tmp_path, "-O1", own_tables=own)
            assert not refusal, refusal
            assert (f"cmtt_{table:08x}" in env.run_tool([env.tool("nm"), str(obj)]).stdout) == own


def test_hints_changed_since_the_sources_were_written_refuse_the_build(tmp_path, monkeypatch):
    monkeypatch.setattr(env, "HINTS_DIR", tmp_path)
    (tmp_path / "fn_00401000.json").write_text("{}")
    before = standalone.hints_stamp()
    assert standalone.hints_stamp() == before
    (tmp_path / "fn_00401000.json").write_text('{"noreturn": true}')
    assert standalone.hints_stamp() != before


def test_own_tables_take_only_sources_this_build_writes(capsys):
    from cmre import cli
    assert cli.main(["hybrid", "build", "OUT", "--own-tables", "--recompiled", "OLD"]) == 2
    assert "--own-tables" in capsys.readouterr().err


def in_this_process(va, size, added):
    """standalone._inner_row without leaving its changes behind (a build runs it in a process of its own)."""
    from cmre import inventory, translit
    inv, facts = inventory.load(), translit.facts()
    inv.body_owner(va)
    kept = [(d, dict(d)) for d in (inv.functions, inv.bodies, facts._lifted, facts._light)]
    supplementary = set(inv.supplementary)
    try:
        facts._lifted.clear()
        facts._light.clear()
        return standalone._inner_row(va, size, added)
    finally:
        for d, before in kept:
            d.clear()
            d.update(before)
        inv.supplementary.clear()
        inv.supplementary.update(supplementary)
        inv.__dict__.pop("_cpurec_entries", None)


@needs_game
def test_an_inner_entry_gets_its_own_c_and_leaves_the_list_as_it_was():
    from cmre import image, inventory
    inv = inventory.load()
    before = dict(inv.functions), list(inv.entries_sorted), inv.body_owner(0x9450BE)
    assert before[2] == 0x945038
    assert standalone.inner_entries(image.primary().read) == standalone.INNER
    for va, (size, _) in standalone.INNER.items():
        _, source, found, why = in_this_process(va, size, {})
        assert source, f"{va:#x}: {why}"
        assert found.spans[0][0] <= va and any(a <= va < b for a, b in found.spans)
    # what follows the unwind is decoded to the function's end, and a stub is a jump to the entry it names
    _, _, found, _ = in_this_process(0x9450BE, 46, {})
    assert found.spans == ((0x9450BE, 0x9450EC),)
    assert "0x94f564u" in in_this_process(0x94A5DD, 5, {})[1]
    assert (dict(inv.functions), list(inv.entries_sorted), inv.body_owner(0x9450BE)) == before
    with pytest.raises(ValueError, match="already"):
        inv.add_inner(0x945038, 5)


def test_an_inner_entry_that_is_not_stored_where_it_is_said_to_be_refuses_the_build(monkeypatch):
    monkeypatch.setattr(standalone, "INNER", {0x401005: (5, 0x402000)})
    assert standalone.inner_entries(lambda va, n: (0x401005).to_bytes(4, "little")) == {0x401005: (5, 0x402000)}
    with pytest.raises(standalone.StandaloneError, match="0x00401005 is not what 0x00402000 holds"):
        standalone.inner_entries(lambda va, n: bytes(4))


@needs_game
@needs_gcc
def test_a_whole_build_with_its_own_tables_verifies_and_holds_no_original_code_byte(tmp_path, monkeypatch):
    """One function with a byte index; the rest of .text is said to be decoded."""
    # one function holds none of the player's pinned places; test_cmre_hybrid covers that check
    monkeypatch.setattr(hybrid, "pin_catalogue_problems", lambda hooks: [])
    va, t = 0x00449590, 0x4496A8
    src, why = cpurec.transliterate(va)
    assert src, why
    path = tmp_path / "recomp" / f"fn_{va:08x}.c"
    path.parent.mkdir()
    path.write_text(src, encoding="utf-8", newline="\n")
    text, base = hybrid._text_image()
    real = standalone.flows

    def flows(vas, added, jobs):
        got = real(vas, added, jobs)
        rest = ((base, va), (t + 0x100, base + len(text)))
        return {f: dataclasses.replace(x, spans=x.spans + rest) for f, x in got.items()}
    monkeypatch.setattr(standalone, "flows", flows)
    monkeypatch.setattr(standalone, "inner_sources", lambda entries, added, jobs: {
        v: in_this_process(v, size, added)[1:3] for v, (size, _) in entries.items() if v in (0x94A5DD, 0x9450BE)})
    build = lambda **kw: hybrid.build(tmp_path / "out", only={va}, jobs=2, workdir=tmp_path / "work",  # noqa: E731
                                 recompiled={va: path}, own_tables=True, **kw)
    with pytest.raises(hybrid.HybridError, match="would lose their only code"):
        build()
    monkeypatch.setattr(standalone, "left_original", lambda entries, placed: [])
    with pytest.raises(hybrid.HybridError, match="hints changed"):
        build(hints="another state")
    with pytest.raises(hybrid.HybridError, match="fn_00449590 calls setjmp at 0x009371e4 and its C does not go on"):
        build(hints=standalone.hints_stamp())
    monkeypatch.setattr(standalone, "setjmp_returns", lambda *a: {0x9371E9: 0x937090})
    manifest = build(hints=standalone.hints_stamp())
    assert manifest["own_tables"]["setjmp_returns"] == {"0x009371e9": "0x00937090"}
    assert manifest["own_tables"]["names"] >= 1 and manifest["own_tables"]["text_original_bytes"] == 0
    original, built = env.target_bytes(), (tmp_path / "out/cm0102.exe").read_bytes()
    assert hybrid.verify(original, built, manifest) == []
    start_va = 0x947A13
    source, why = cpurec.transliterate(start_va)
    assert source, why
    start_path = path.with_name(f"fn_{start_va:08x}.c")
    start_path.write_text(source, encoding="utf-8", newline="\n")
    # with two functions built, the start function's handler has no entry, as the whole build gives it one
    monkeypatch.setattr(standalone, "loose_numbers", lambda *a: {})
    own = hybrid.build(tmp_path / "own", only={va, start_va}, jobs=2, workdir=tmp_path / "own-work",
                       recompiled={va: path, start_va: start_path}, own_tables=True, own_image=True,
                       hints=standalone.hints_stamp())
    assert own["own_image"]["imports"] == 145
    assert hybrid.verify(original, (tmp_path / "own/cm0102.exe").read_bytes(), own) == []
    import pefile
    pe = pefile.PE(data=built, fast_load=True)
    code = pe.sections[0].get_data()
    at = va - base
    rest = bytearray(code)
    for entry in (va, 0x94A5DD, 0x9450BE):
        assert rest[entry - base] == 0xE9
        rest[entry - base:entry - base + 5] = b"\xCC" * 5
    assert set(rest) == {0xCC}
    assert [r["va"] for r in manifest["linked"] if r.get("inner")] == ["0x009450be", "0x0094a5dd"]
    assert manifest["own_tables"]["loose_numbers"] == {}
    # the check of the erased section does not lean on the code that erased it
    spared = bytearray(built)
    spared[pe.sections[0].PointerToRawData + 7] = original[pe.sections[0].PointerToRawData + 7] ^ 0x01
    monkeypatch.setattr(standalone, "strip", lambda *a, **k: bytes(spared))
    told = {**manifest, "output_sha256": hashlib.sha256(spared).hexdigest()}
    assert any("1 bytes of .text" in p for p in hybrid.verify(original, bytes(spared), told))
    monkeypatch.undo()
    # the copied tables are read back from the finished file
    start, end, copy = (int(x, 16) for x in manifest["own_tables"]["copies"][0])
    assert start <= t < end
    wrong = {**manifest, "own_tables": {**manifest["own_tables"], "copies": [[f"{start:#x}", f"{end:#x}", f"{copy + 1:#x}"]]}}
    assert any("is not the original's table" in p for p in hybrid.verify(original, built, wrong))
    # a function without a row is missed although every row holds
    assert any("functions have no row" in p for p in hybrid.verify(original, built, manifest))
    # a byte put back is found, in an erased place and in an entry jump alike
    raw = pe.sections[0].PointerToRawData
    for offset in (raw + t - base, raw + at + 1):
        damaged = bytearray(built)
        damaged[offset] ^= 0xFF
        assert hybrid.verify(original, bytes(damaged), manifest)
    with pytest.raises(hybrid.HybridError, match="no original code"):
        hybrid.variant(tmp_path / "out", tmp_path / "less", {va})
    # the same build in a file of our own needs the start function compiled
    monkeypatch.setattr(standalone, "left_original", lambda entries, placed: [])
    monkeypatch.setattr(standalone, "setjmp_returns", lambda *a: {})      # none of setjmp's callers is in this build
    with pytest.raises(hybrid.HybridError, match="no compiled start function"):
        build(hints=standalone.hints_stamp(), own_image=True)


def test_a_translation_that_ran_out_of_time_is_said_so_in_plain_words():
    slow = hybrid.only_code_message([0x401000, 0x77bc80], {0x77bc80: "timeout: no result in 3600 s"})
    assert "translating fn_0077bc80 took longer than allowed on this computer (no result in 3600 s)" in slow
    assert "run the command again" in slow and "--jobs" in slow and "lose their only code" not in slow
    other = hybrid.only_code_message([0x401000], {0x401000: "refused: bts"})
    assert "1 functions would lose their only code: fn_00401000" in other
