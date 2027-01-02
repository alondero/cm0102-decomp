"""The comparison behind match/match.py: EXACT only for the same bytes with every address resolved."""
import os
import re
import struct
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import match  # noqa: E402

VA = 0x00401000
DIR32, REL32 = 6, 20
CODE = bytes.fromhex("a1 00000000 50 e8 00000000 83c404 c3")
ORIGINAL = bytes.fromhex("a1 00709800 50 e8 f5000000 83c404 c3") + b"\x90"


def coff(code=CODE, relocs=((1, "_g_00987000", DIR32), (7, "?fn_00401100@@YAXI@Z", REL32)), extra=(), name="_fn_00401000", start=0):
    """A small object: section 1 is the function, `extra` lists (section name, bytes, symbol, relocations)."""
    sections = [(b".text", code, relocs), *((n, b, r) for n, b, _, r in extra)]
    symbols = [(name, start, 1), *((s, 0, i + 2) for i, (_, _, s, _) in enumerate(extra))]
    known = [s[0] for s in symbols]
    for _, _, rel in sections:
        for _, symbol, _ in rel:
            if symbol not in known:
                known.append(symbol)
                symbols.append((symbol, 0, 0))
    at = 20 + 40 * len(sections)
    head, body = b"", b""
    for n, data, rel in sections:
        raw = at + len(body)
        body += data + b"".join(struct.pack("<IIH", o, known.index(s), t) for o, s, t in rel)
        head += struct.pack("<8sIIIIIIHHI", n, 0, 0, len(data), raw, raw + len(data), 0, len(rel), 0, 0x60000020)
    table, strings = b"", b""
    for s, value, section in symbols:
        table += struct.pack("<IIIhHBB", 0, 4 + len(strings), value, section, 0x20, 2, 0)
        strings += s.encode() + b"\0"
    header = struct.pack("<HHIIIHH", 0x14C, len(sections), 0, at + len(body), len(symbols), 0, 0)
    return header + head + body + table + struct.pack("<I", 4 + len(strings)) + strings


def image(text=ORIGINAL, data=b"\0" * 64, constants=()):
    return match.Image([(VA, text.ljust(0x200, b"\x90")), (0x00987000, data)], imports={"GetTickCount": 0x00987010},
                       functions={VA: 15, 0x00401100: 16, 0x00401120: 16}, constants=dict(constants))


def verdict(obj, img=None, source=""):
    return match.compare(obj, img or image(), VA, source)


def test_same_bytes_with_resolved_addresses_is_exact():
    assert verdict(coff()).status == "EXACT"


@pytest.mark.parametrize("before, status", [(b"\x33\xc0\xc3\x90", "EXACT"), (b"\x33\xc9\xc3\x90", "DIFFERS")])
def test_code_before_the_function_is_compared_too(before, status):
    img = match.Image([(VA - 4, (b"\x33\xc0\xc3\x90" + ORIGINAL).ljust(0x200, b"\x90")), (0x00987000, b"\0" * 64)], imports={},
                      functions={VA - 4: 3, VA: 15, 0x00401100: 16})
    relocs = ((5, "_g_00987000", DIR32), (11, "?fn_00401100@@YAXI@Z", REL32))
    assert verdict(coff(code=before + CODE, relocs=relocs, start=4), img).status == status


@pytest.mark.parametrize("name, symbol, status", [(b".data", "_table", "DATA"), (b".rdata", "_table", "DATA"), (b".bss", "_table", "DATA"),
                                                  (b".rdata", "??_7fn_00401100@@6B@", "EXACT")])
def test_data_of_its_own_is_refused(name, symbol, status):
    """Its length would be ours alone: a table that ends too early has equal bytes. The game's data is named g_<address>."""
    obj = coff(relocs=((1, symbol, DIR32), (7, "?fn_00401100@@YAXI@Z", REL32)), extra=((name, b"\0" * 4, symbol, ()),))
    assert verdict(obj).status == status


LOCAL, GUARD = "_?g_00987000@?1??fn_00401000@@YAXH@Z@4FA", "_?$S1@?1??fn_00401000@@YAXH@Z@4EA"


def local(*symbols, name=b".bss", **more):
    """The function reads the first of these from a section of its own object, 4 bytes for each."""
    return coff(relocs=((1, symbols[0], DIR32), (7, "?fn_00401100@@YAXI@Z", REL32)), extra=((name, b"\0" * 4, symbols[0], ()),), **more)


def test_a_variable_inside_the_function_stands_where_its_name_says():
    assert verdict(local(LOCAL)).status == "EXACT"
    assert verdict(local(LOCAL.replace("00987000", "00987004"))).status == "DIFFERS"


@pytest.mark.parametrize("symbol", ["_table", "_g_00987000", "?g_00987000@@3FA", LOCAL.replace("g_00987000", "seen"),
                                    LOCAL.replace("@4FA", "@4PAFA"), LOCAL.replace("@4FA", "@4PAY01FA")])
def test_only_a_named_variable_inside_the_function_is_taken(symbol):
    """An array has a length, and that would be ours alone; its name is that of a pointer."""
    assert verdict(local(symbol)).status == "DATA"


@pytest.mark.parametrize("kind", ["UDate", "VDate"])
def test_an_object_inside_the_function_is_taken_by_its_name(kind):
    assert verdict(local(LOCAL.replace("@4FA", f"@4{kind}@@A"))).status == "EXACT"


@pytest.mark.parametrize("behind, status", [(b"\x90" * 15, "EXACT"), (b"\xcc" * 15, "EXACT"), (b"\x40\xc3" + b"\x90" * 13, "DIFFERS")])
def test_a_function_the_compiler_adds_must_end_where_the_games_does(behind, status):
    """The cleanup of a static object is often one `ret`, which stands in many places of the game."""
    code = b"\x68\0\0\0\0\xc3"
    text = (b"\x68" + struct.pack("<I", VA + 16) + b"\xc3").ljust(16, b"\x90") + b"\xc3" + behind
    img = match.Image([(VA, text.ljust(0x200, b"\x90")), (0x00987000, b"\0" * 64)], imports={}, functions={VA: 6, VA + 16: 1, VA + 0x40: 16})
    obj = coff(code=code, relocs=((1, "_$E2", DIR32),), extra=((b".text", b"\xc3", "_$E2", ()),))
    assert verdict(obj, img).status == status
    del img.functions[VA + 16]
    img.entries.remove(VA + 16)
    assert verdict(obj, img).status == "DIFFERS"      # not a function of the game, as far as we know


def test_a_function_the_compiler_adds_is_reached_at_its_beginning_only():
    """Behind another one in the same section it would be the first one whose place and end are looked at."""
    text = (b"\x68" + struct.pack("<I", VA + 20) + b"\xc3").ljust(16, b"\x90") + b"\x90" * 4 + b"\xc3"
    img = match.Image([(VA, text.ljust(0x200, b"\x90")), (0x00987000, b"\0" * 64)], imports={}, functions={VA: 6, VA + 16: 5, VA + 0x40: 16})
    obj = coff(code=b"\x68\4\0\0\0\xc3", relocs=((1, "_$E2", DIR32),), extra=((b".text", b"\x90" * 4 + b"\xc3", "_$E2", ()),))
    assert verdict(obj, img).status == "UNRESOLVED"


@pytest.mark.parametrize("addend, status", [(2, "EXACT"), (4, "DATA"), (-2, "DATA")])
def test_only_the_place_of_the_variable_itself_is_reached_through_its_name(addend, status):
    code = CODE.replace(b"\0\0\0\0", struct.pack("<i", addend), 1)
    original = ORIGINAL.replace(struct.pack("<I", 0x00987000), struct.pack("<I", 0x00987008 + addend))
    assert verdict(local(LOCAL.replace("00987000", "00987008"), code=code), image(original)).status == status


def test_a_variable_reached_through_the_name_of_the_section_is_refused():
    obj = coff(relocs=((1, ".bss", DIR32), (7, "?fn_00401100@@YAXI@Z", REL32)), extra=((b".bss", b"\0" * 4, ".bss", ()), ))
    assert verdict(obj).status == "DATA"


@pytest.mark.parametrize("source, status", [("// guard 0x987000 0x987001", "EXACT"), ("// guard 0x987001 0x987000", "DIFFERS")])
def test_two_hidden_bytes_are_not_mixed_up(source, status):
    code, text = b"\xa0\0\0\0\0\xa0\0\0\0\0\xc3", b"\xa0" + struct.pack("<I", 0x00987000) + b"\xa0" + struct.pack("<I", 0x00987001) + b"\xc3"
    img = image(text)
    img.functions[VA] = 11
    obj = coff(code=code, relocs=((1, GUARD, DIR32), (6, GUARD.replace("$S1", "$S2"), DIR32)),
               extra=((b".bss", b"\0", GUARD, ()), (b".bss", b"\0", GUARD.replace("$S1", "$S2"), ())))
    assert verdict(obj, img, source).status == status


@pytest.mark.parametrize("symbol", [LOCAL, LOCAL.replace("@4FA", "@4UDate@@A")])
def test_the_whole_place_of_a_variable_must_be_empty_at_the_start(symbol):
    assert verdict(local(symbol), image(data=b"\0\0\0\1" + b"\0" * 60)).status == "DATA"


def test_a_variable_with_a_value_from_the_start_is_data():
    assert verdict(local(LOCAL, name=b".data")).status == "DATA"
    assert verdict(local(LOCAL), image(data=b"\0\1" + b"\0" * 62)).status != "EXACT"


def test_a_variable_inside_the_function_is_not_code():
    text = ORIGINAL.replace(struct.pack("<I", 0x00987000), struct.pack("<I", 0x00401120)).ljust(0x120, b"\x90") + b"\0" * 16
    assert verdict(local(LOCAL.replace("00987000", "00401120")), image(text)).status == "DATA"


@pytest.mark.parametrize("source, status", [("// guard 0x987000", "EXACT"), ("// guard 0x00987000", "EXACT"), ("// guard 0x987001", "DIFFERS"),
                                            ("", "DATA"), ("// guard 0x987000 0x987004", "DATA")])
def test_the_byte_that_says_a_variable_has_its_value_is_named_in_the_source(source, status):
    assert verdict(local(GUARD), source=source).status == status


def test_the_compiler_gets_no_options_from_the_environment(monkeypatch):
    seen = {}
    monkeypatch.setenv("CL", "-Od")
    monkeypatch.setenv("_CL_", "-Od")
    monkeypatch.setattr(match, "run_alone", lambda command, folder, environment, *a, **k: (seen.update(environment), (0, ""))[1])
    match.run_compiler({"fn_00401000": "int a;"}, match.FLAGS)
    assert not {"CL", "_CL_"} & set(seen)


def test_an_error_in_a_header_is_said_of_every_source(monkeypatch):
    """Without it each source seemed to have stopped the compiler without a message, and was tried again alone"""
    printed = "fn_00401000.cpp\nrecords.h(3522) : error C2535: 'f' : member function already defined\nfn_00401010.cpp\nfn_00401010.cpp(3) : error C2065: 'x' : undeclared identifier\n"
    monkeypatch.setattr(match, "run_alone", lambda *a, **k: (2, printed))
    done = match.run_compiler({"fn_00401000": "", "fn_00401010": ""}, match.FLAGS)
    assert done["fn_00401000"] == (None, "records.h line 3522: C2535: 'f' : member function already defined")
    assert done["fn_00401010"] == (None, "line 3: C2065: 'x' : undeclared identifier")


def test_wrong_byte_fails():
    result = verdict(coff(code=CODE.replace(b"\x83\xc4\x04", b"\x83\xc4\x08")))
    assert (result.status, result.offsets) == ("DIFFERS", [13])


def test_wrong_call_target_fails():
    assert verdict(coff(relocs=((1, "_g_00987000", DIR32), (7, "_fn_00401120", REL32)))).status == "DIFFERS"


def test_wrong_global_address_fails():
    assert verdict(coff(relocs=((1, "_g_00987004", DIR32), (7, "_fn_00401100", REL32)))).status == "DIFFERS"


def test_unresolved_symbol_fails():
    result = verdict(coff(relocs=((1, "_somewhere", DIR32), (7, "_fn_00401100", REL32))))
    assert result.status == "UNRESOLVED" and "_somewhere" in result.why


def test_address_written_as_a_number_fails():
    code = CODE[:1] + struct.pack("<I", 0x00987000) + CODE[5:]
    result = verdict(coff(code=code, relocs=((7, "_fn_00401100", REL32),)))
    assert result.status == "ABSOLUTE" and "00987000" in result.why


def test_a_number_that_looks_like_an_address_must_be_declared():
    code = b"\xb8" + struct.pack("<I", 0x00987000) + b"\xc3"
    img = image(code)
    img.functions[VA] = 6
    assert verdict(coff(code=code, relocs=()), img).status == "ABSOLUTE"
    assert verdict(coff(code=code, relocs=()), img, "// number 0x00987000\n").status == "EXACT"


def test_shorter_or_longer_code_fails():
    img = image(ORIGINAL[:15] + b"\x40\xc3")
    img.functions[VA] = 17
    assert verdict(coff(), img).status == "DIFFERS"
    assert verdict(coff(code=CODE + b"\x40")).status == "DIFFERS"


def test_code_after_the_end_that_is_not_padding_fails():
    assert verdict(coff(), image(ORIGINAL[:15] + b"\x40")).status == "DIFFERS"


def test_inline_assembly_is_refused():
    assert verdict(coff(), source="void f() { __asm nop }").status == "ASSEMBLY"
    assert verdict(coff(), source="void f() { __emit(0x90); }").status == "ASSEMBLY"


def test_import_resolves_through_the_import_table():
    code = b"\xff\x15\0\0\0\0\xc3"
    img = image(b"\xff\x15" + struct.pack("<I", 0x00987010) + b"\xc3")
    img.functions[VA] = 7
    assert verdict(coff(code=code, relocs=((2, "__imp__GetTickCount@0", DIR32),)), img).status == "EXACT"
    assert verdict(coff(code=code, relocs=((2, "__imp__Sleep@4", DIR32),)), img).status == "UNRESOLVED"


CONSTANT = b"\xdd\x05\0\0\0\0\xc3"


@pytest.mark.parametrize("value, status", [(2.5, "EXACT"), (3.5, "DIFFERS")])
def test_constants_of_the_object_are_compared_with_the_original(value, status):
    img = image(b"\xdd\x05" + struct.pack("<I", 0x00987008) + b"\xc3", data=b"\0" * 8 + struct.pack("<d", 2.5) + b"\0" * 8,
                constants={0x00987008: (8, "")})
    img.functions[VA] = 7
    obj = coff(CONSTANT, ((2, "__real@8", DIR32),), [(b".rdata", struct.pack("<d", value), "__real@8", ())])
    assert verdict(obj, img).status == status


def test_a_variable_with_the_value_of_a_constant_is_not_that_constant():
    img = image(b"\xdd\x05" + struct.pack("<I", 0x00987008) + b"\xc3", data=b"\0" * 8 + struct.pack("<d", 2.5) * 2,
                constants={0x00987010: (8, "")})
    img.functions[VA] = 7
    obj = coff(CONSTANT, ((2, "__real@8", DIR32),), [(b".rdata", struct.pack("<d", 2.5), "__real@8", ())])
    assert verdict(obj, img).status == "DIFFERS"


def test_a_constant_the_game_does_not_have_is_refused():
    img = image(b"\xdd\x05" + struct.pack("<I", 0x00987008) + b"\xc3", data=b"\0" * 8 + struct.pack("<d", 2.5) * 2)
    img.functions[VA] = 7
    result = verdict(coff(CONSTANT, ((2, "__real@8", DIR32),), [(b".rdata", struct.pack("<d", 2.5), "__real@8", ())]), img)
    assert result.status == "CONSTANT" and "not a constant of the game" in result.why


def test_a_constant_keeps_its_address_in_code_that_is_shifted():
    img = image(CONSTANT, data=struct.pack("<d", 2.5), constants={0x00987000: (8, "")})
    obj = match.Coff(coff(b"\x90" + CONSTANT, ((3, "__real@8", DIR32),), [(b".rdata", struct.pack("<d", 2.5), "__real@8", ())]))
    assert match.Linker(obj, img, VA).link(1)[3:7] == struct.pack("<I", 0x00987000)


LITERAL, DIVISION = "__real@4@3ffbcccccd0000000000", "__real@4@3ffbccccccccccccd000"      # 0.1f and 1 / 10.0f


@pytest.mark.parametrize("name, kinds, status", [
    (LITERAL, ("literal", "division"), "EXACT"), (DIVISION, ("literal", "division"), "DIFFERS"),
    (LITERAL, ("division", "literal"), "DIFFERS"), (DIVISION, ("division", "literal"), "EXACT"),
    (LITERAL, ("unsettled", "unsettled"), "CONSTANT")])
def test_a_constant_kept_at_two_addresses_must_be_the_one_the_original_uses(name, kinds, status):
    data = struct.pack("<f", 0.1)
    img = image(b"\xd9\x05" + struct.pack("<I", 0x00987000) + b"\xc3", data=data * 2,
                constants={0x00987000: (4, kinds[0]), 0x00987004: (4, kinds[1])})
    img.functions[VA] = 7
    assert verdict(coff(b"\xd9\x05\0\0\0\0\xc3", ((2, name, DIR32),), [(b".rdata", data, name, ())]), img).status == status


def test_jump_table_inside_the_function_resolves():
    code = b"\xff\x24\x85\0\0\0\0\xc3" + b"\x08\0\0\0"
    original = b"\xff\x24\x85" + struct.pack("<I", VA + 8) + b"\xc3" + struct.pack("<I", VA + 7)
    img = image(original)
    img.functions[VA] = 8
    good = coff(code[:3] + struct.pack("<I", 8) + b"\xc3" + struct.pack("<I", 7),
                ((3, "_fn_00401000", DIR32), (8, "_fn_00401000", DIR32)))
    bad = coff(code[:3] + struct.pack("<I", 8) + b"\xc3" + struct.pack("<I", 0),
               ((3, "_fn_00401000", DIR32), (8, "_fn_00401000", DIR32)))
    assert verdict(good, img).status == "EXACT"
    assert verdict(bad, img).status == "DIFFERS"


@pytest.mark.parametrize("a, b, length", [("", "abc", 0), ("abcbdab", "bdcaba", 4), ("xxabyy", "zab", 2), ("abc", "abc", 3)])
def test_common_counts_the_longest_shared_sequence(a, b, length):
    assert match.common(list(a), list(b)) == length


def test_no_module_defines_a_name_twice():
    import ast

    for path in sorted((Path(__file__).resolve().parents[1] / "match").glob("*.py")):
        places = [ast.parse(path.read_text(encoding="utf-8"))]
        places += [n for n in places[0].body if isinstance(n, ast.ClassDef)]
        for place in places:
            names = [n.name for n in place.body if isinstance(n, (ast.FunctionDef, ast.ClassDef))]
            assert not {n for n in names if names.count(n) > 1}, path.name


def test_functions_that_were_cut_in_two_are_whole():
    listed = {int(a, 16): int(n) for a, n, _ in (line.split("\t") for line in (match.HERE / "functions.tsv").read_text().splitlines() if line[0] != "#")}
    assert {0x005B3270, 0x007F90D6, 0x00434550, 0x00434620}.isdisjoint(listed)         # parts of the functions in front of them
    assert [listed[a] for a in (0x005B31B0, 0x007F8FF0, 0x00408630, 0x0074BBD0)] == [681, 408, 733, 35666]


def test_status_counts_exact_code_against_all_code_of_the_game(monkeypatch, capsys):
    img = match.Image([(0x1000, b"")], {}, {0x1000: 100, 0x1100: 300}, elsewhere={0x1000: 20, 0x1100: 80})
    monkeypatch.setattr(match, "game", lambda: img)
    match.report({0x1000: match.Result("EXACT", "", b"")})
    assert "EXACT 1 of 1 sources, 120 bytes; the game has 2 functions, 500 bytes: 24.0%" in capsys.readouterr().out


def test_the_list_holds_functions_only():
    rows = [line.split("\t") for line in (match.HERE / "functions.tsv").read_text().splitlines() if line[0] != "#"]
    assert len(rows) == 7079 and sum(int(n) + int(more) for _, n, more in rows) == 5520621


HANGS = """
import subprocess, sys, time
child = subprocess.Popen([sys.executable, "-c", "import time; time.sleep(120)"])
open(sys.argv[1], "w").write(str(child.pid))
until = time.time() + 120
while time.time() < until:
    if sys.argv[2] == "waits":
        time.sleep(1)
"""


def ends(pid: int, within: float = 20) -> bool:
    until = time.time() + within
    while time.time() < until:
        if str(pid) not in subprocess.run(["tasklist", "/fi", f"pid eq {pid}", "/nh"], capture_output=True, text=True).stdout:
            return True
        time.sleep(0.2)
    return False


@pytest.mark.skipif(sys.platform != "win32", reason="job objects belong to Windows")
@pytest.mark.parametrize("how, limits", [("spins", {"limit": 2}), ("waits", {"patience": 10})])
def test_a_compiler_that_hangs_ends_with_all_it_started(tmp_path, monkeypatch, how, limits):
    monkeypatch.setattr(match, "PRIORITY", 0)
    note, started = tmp_path / "pid", time.time()
    assert match.run_alone([sys.executable, "-c", HANGS, str(note), how], tmp_path, dict(os.environ), **limits) == (None, "")
    assert time.time() - started < 60
    assert note.exists() and note.read_text(), "the compiler was ended before it had started another"
    assert ends(int(note.read_text()))


@pytest.mark.skipif(sys.platform != "win32", reason="job objects belong to Windows")
def test_a_compiler_ends_with_the_worker_that_started_it(tmp_path):
    note = tmp_path / "pid"
    worker = subprocess.Popen([sys.executable, "-c", f"import os, sys; sys.path.insert(0, {str(match.HERE)!r}); import match; match.PRIORITY = 0; "
                               f"match.run_alone([sys.executable, '-c', {HANGS!r}, {str(note)!r}, 'waits'], '.', dict(os.environ))"])
    for _ in range(300):
        if note.exists() and note.read_text():
            break
        time.sleep(0.1)
    worker.kill()
    worker.wait()
    assert ends(int(note.read_text()))


def test_a_jump_table_behind_the_code_is_no_code():
    code = bytes.fromhex("8b442404 ff248510104000 c3 c3 8bff".replace(" ", "")) + bytes.fromhex("0b104000 0c104000")
    assert len(code) == 0x17
    assert [text for _, text in match.tokens(code.replace(b"\x10\x10\x40", b"\x0f\x10\x40"), 0x401000)] == \
        ["mov eax, dword ptr [esp + 4]", "jmp dword ptr [eax*4 + 0x40100f]", "ret ", "ret "]


@pytest.mark.skipif(not (match.COMPILER / "Bin/CL.EXE").exists(), reason="Visual C++ 6 is not here")
def test_a_decimal_number_that_becomes_an_integer_unasked_is_an_error():
    """fld and fstp copy pointers too: a club read as a float was rounded to 0x17 on its way to fn_004cf5f0, and the number
    1, read as the float 1.4e-45, reached fn_006c2050 as 0. Both functions had played whole days."""
    told = match.run_compiler({
        "pointer": "int f(int);\nint g(int a) { double v = *(float *)(a + 57); return f(v); }",
        "asked": "int f(int);\nint g(int a) { double v = *(float *)(a + 57); return f((int)v); }",
        "narrower": "void g(float *a, double v) { *a = v; }",
    }, match.FLAGS)
    assert told["pointer"][0] is None and told["pointer"][1].startswith("line 2: C4244")
    assert told["asked"][0] and told["narrower"][0]


@pytest.mark.skipif(not (match.COMPILER / "Bin/CL.EXE").exists(), reason="Visual C++ 6 is not here")
def test_a_function_that_may_end_without_its_result_is_an_error():
    """C4715, "not all control paths return a value", found three rewrites that had lost the way into a shared tail (30 Dec)."""
    told = match.run_compiler({"lost": "int lost(int a) {\nif (a) { return 1; }\n}", "kept": "int kept(int a) { if (a) { return 1; } return 2; }",
                               "none": "void none(int *a) { if (*a) { *a = 1; } }"}, match.FLAGS)
    assert told["lost"][0] is None and re.match(r"line \d+: C4715", told["lost"][1])
    assert told["kept"][0] and told["none"][0]


@pytest.mark.skipif(not (match.COMPILER / "Bin/CL.EXE").exists(), reason="Visual C++ 6 is not here")
def test_no_stored_source_rounds_a_number_unasked_or_ends_without_its_result():
    exact, plays = (match.load(match.HERE / folder) for folder in ("src", "plays"))
    assert exact and plays
    sources = {f"fn_{va:08x}": text for va, text in exact.items()} | {f"fn_{va:08x}": text for va, text in plays.items()}
    names = sorted(sources, key=lambda name: len(sources[name]))
    count = -(-len(names) // 32)
    with ThreadPoolExecutor(match.WORKERS) as pool:
        told = list(pool.map(lambda n: match.run_compiler({name: sources[name] for name in names[n::count]}, match.FLAGS, 900), range(count)))
    answers = {name: answer for part in told for name, answer in part.items()}
    for name in [name for name, answer in answers.items() if match.died(name, *answer)]:       # it stops without a message now and then
        answers[name] = match.run_compiler({name: sources[name]}, match.FLAGS, 900)[name]
    refused = {name: error or "no function in it" for name, (data, error) in answers.items() if data is None or match.died(name, data, error)}
    assert refused == {}


def test_a_new_rule_for_the_compiler_asks_about_every_source_again(monkeypatch):
    """Objects kept from before the rule about rounding were still served (review, 27 Dec)."""
    before, name = match.object_file("one"), match.key("one")
    monkeypatch.setattr(match, "COMPILE_RULES", "another")
    assert match.object_file("one") != before and match.key("one") == name      # the answers about it stay


def test_a_clone_elsewhere_looks_for_the_game_in_its_own_folder(monkeypatch, tmp_path):
    """On GitHub two tests failed over F:/src/cm0102-decompiled: a file missing in the clone itself is reported as unavailable."""
    monkeypatch.delenv("CM0102_ROOT", raising=False)
    assert match.main_folder(tmp_path / "not there") == match.HERE.parent
    assert match.main_folder(tmp_path) == tmp_path                                    # a worktree uses the game of the main folder
    monkeypatch.setenv("CM0102_ROOT", str(tmp_path / "given"))
    assert match.main_folder(tmp_path) == tmp_path / "given"
