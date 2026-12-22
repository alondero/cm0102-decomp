"""cmre.standalone: a build whose .text holds no original byte. Synthetic bytes only, but for the one marked test."""
import re
import struct
from pathlib import Path

import pytest

from cmre import cpurec, env, hybrid, standalone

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


def test_a_name_inside_a_run_takes_the_whole_run():
    runs = [Run(0x1010, 0x1020), Run(0x1040, 0x1080)]
    assert standalone.place(0x1048, runs, reader(bytes(0x100))) == runs[1]


def table(at, *targets, size=0x100):
    data = bytearray(b"\x90" * size)
    for k, t in enumerate(targets):
        struct.pack_into("<I", data, at - BASE + 4 * k, t)
    return reader(bytes(data))


def test_a_table_indexed_from_one_is_found_after_its_name():
    """memcpy's first table: `jmp [eax*4 + T]` with eax 1 to 3; slot 0's first bytes belong to the instruction."""
    read = table(0x1044, 0x1100, 0x1120, 0x1140)
    assert standalone.place(0x1040, [Run(0x1043, 0x1050)], read, {0x1100, 0x1120, 0x1140}) == Run(0x1043, 0x1050)


def test_a_table_indexed_downwards_is_found_before_its_name():
    read = table(0x1020, 0x1100, 0x1120, 0x1140, 0x1160)
    assert standalone.place(0x1038, [Run(0x1020, 0x1030)], read, {0x1100, 0x1120, 0x1140, 0x1160}) == Run(0x1020, 0x1030)


@pytest.mark.parametrize("targets", [frozenset(), {0x1100}])
def test_a_name_outside_every_run_needs_a_neighbour_holding_exactly_its_targets(targets):
    with pytest.raises(standalone.StandaloneError, match="0 nearby runs"):
        standalone.place(0x1040, [Run(0x1044, 0x1050)], table(0x1044, 0x1100, 0x1120, 0x1140), targets)


def test_two_fitting_neighbours_are_refused():
    data = bytearray(b"\x90" * 0x100)
    for at in (0x1020, 0x1050):
        struct.pack_into("<I", data, at - BASE, 0x1100)
    with pytest.raises(standalone.StandaloneError, match="2 nearby runs"):
        standalone.place(0x1040, [Run(0x1020, 0x1024), Run(0x1050, 0x1054)], reader(bytes(data)), {0x1100})


def test_a_far_run_is_no_neighbour():
    with pytest.raises(standalone.StandaloneError):
        standalone.place(0x1000, [Run(0x1080, 0x1084)], table(0x1080, 0x1100), {0x1100})


def test_names_and_switch_targets_come_from_the_source():
    text = ("{ switch ((u32)M32((u32)(eax * 4u + cm_table_00001040))) { case 0x1100u: goto L_00001100; "
            "case 0x1120u: goto L_00001120; default: __builtin_trap(); } }\n"
            "ecx = (u32)M8((u32)(eax + cm_table_00001080));\n")
    names, switches = standalone.named_tables(text)
    assert names == {0x1040, 0x1080} and switches == {0x1040: {0x1100, 0x1120}}


def test_only_entry_jumps_survive_in_text():
    data = bytes(range(64))
    out = standalone.strip_text(data, 16, 32, [4, 27], 5)
    assert out[:16] == data[:16] and out[48:] == data[48:]
    text = out[16:48]
    assert text[4:9] == data[20:25] and text[27:32] == data[43:48]
    assert set(text[:4] + text[9:27]) == {0xCC}
    with pytest.raises(standalone.StandaloneError):
        standalone.strip_text(data, 16, 32, [28], 5)


def test_flows_must_cover_every_recompiled_function(tmp_path):
    path = tmp_path / "flows.json"
    path.write_text('{"flows": {"0x00001000": [[4096, 4112]], "0x00002000": []}}', encoding="utf-8")
    flows = standalone.load_flows(path)
    standalone.check_flows(flows, {0x1000})
    with pytest.raises(standalone.StandaloneError, match="lack 2 recompiled functions: fn_00002000, fn_00003000"):
        standalone.check_flows(flows, {0x1000, 0x2000, 0x3000})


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
def test_a_whole_build_with_its_own_tables_verifies_and_holds_no_original_code_byte(tmp_path, monkeypatch):
    """One function with a byte index, its flow known and the rest of .text said to be decoded."""
    va, t = 0x00449590, 0x4496A8
    src, why = cpurec.transliterate(va)
    assert src, why
    path = tmp_path / "recomp" / f"fn_{va:08x}.c"
    path.parent.mkdir()
    path.write_text(src, encoding="utf-8", newline="\n")
    text, base = hybrid._text_image()
    own = [(a, a + i.size) for a, i in cpurec.discover(va).insns.items()]
    flows = {va: own + [(base, va), (t + 0x100, base + len(text))]}
    build = lambda: hybrid.build(tmp_path / "out", only={va}, jobs=2, workdir=tmp_path / "work",  # noqa: E731
                                 recompiled={va: path}, own_tables=flows)
    with pytest.raises(hybrid.HybridError, match="would lose their only code"):
        build()
    monkeypatch.setattr(standalone, "left_original", lambda entries, placed: [])
    manifest = build()
    assert manifest["own_tables"]["names"] >= 1 and manifest["own_tables"]["text_original_bytes"] == 0
    original, built = env.target_bytes(), (tmp_path / "out/cm0102.exe").read_bytes()
    assert hybrid.verify(original, built, manifest) == []
    import pefile
    pe = pefile.PE(data=built, fast_load=True)
    code = pe.sections[0].get_data()
    at = va - base
    assert code[at] == 0xE9 and set(code[:at] + code[at + 5:]) == {0xCC}
    # a byte put back is found, in an erased place and in an entry jump alike
    raw = pe.sections[0].PointerToRawData
    for offset in (raw + t - base, raw + at + 1):
        damaged = bytearray(built)
        damaged[offset] ^= 0xFF
        assert hybrid.verify(original, bytes(damaged), manifest)
    with pytest.raises(hybrid.HybridError, match="no original code"):
        hybrid.variant(tmp_path / "out", tmp_path / "less", {va})
