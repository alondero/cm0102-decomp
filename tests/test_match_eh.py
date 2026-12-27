"""Exception frames in match: nothing with a frame is EXACT unless its cleanup code and FuncInfo were compared too."""
import re
import dataclasses
import struct
import sys
from pathlib import Path

import pytest
from pycparser import c_generator, c_parser

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import eh  # noqa: E402
import importer  # noqa: E402
import lift  # noqa: E402
import match  # noqa: E402
import reach  # noqa: E402
from test_match import DIR32, REL32, coff  # noqa: E402

VA, STUB, INFO, DTOR = 0x00401000, 0x00401108, 0x00987010, 0x00401140
W = lambda *n: struct.pack(f"<{len(n)}I", *(x & 0xFFFFFFFF for x in n))
BODY = bytes.fromhex("6aff 68 00000000 64a1 00000000 50 6489 25 00000000 c3".replace(" ", ""))
OPEN = BODY[:3] + W(STUB) + BODY[7:14] + b"\x90" + BODY[14:-1]       # the same without its `ret`, with a nop in between
CLEANUP = b"\x8d\x4d\xec" + b"\xe9" + W(0) + b"\xb8" + W(0) + b"\xe9" + W(0)
INFO_DATA = W(eh.MAGIC, 1, 0, 0, 0, 0, 0) + W(-1, 0)


def linked(cleanup=CLEANUP, info=INFO_DATA, unwind_action=0):
    """The game's memory: the function, its cleanup code and stub at 00401100, FuncInfo at 00987010."""
    body = BODY[:3] + W(STUB) + BODY[7:]
    code = cleanup[:4] + W(DTOR - 0x00401108) + cleanup[8:9] + W(INFO) + cleanup[13:14] + W(eh.HANDLER - (STUB + 10))
    data = info[:8] + W(INFO + 28) + info[12:32] + W(0x00401100 + unwind_action)
    text = (body.ljust(0x20, b"\xcc").ljust(0x100, b"\xf4") + code).ljust(0x140, b"\xf4") + b"\xc3"
    img = match.Image([(VA, text.ljust(0x200, b"\xf4")), (0x00987000, (b"\x11" * 16 + data).ljust(0x80, b"\0"))],
                      imports={}, functions={VA: len(BODY), DTOR: 1})
    img.symbols.update({"___CxxFrameHandler": eh.HANDLER})
    return img


def compiled(cleanup=CLEANUP, info=INFO_DATA, handler="$L1"):
    extra = [(b".text$x", cleanup, "$F1", ((4, "_fn_00401140", REL32), (9, "$T1", DIR32), (14, "___CxxFrameHandler", REL32))),
             (b".xdata$x", info, "$T1", ((8, "$T1", DIR32), (32, "$F1", DIR32)))]
    info_with_addend = info[:8] + W(28) + info[12:]
    extra[1] = (b".xdata$x", info_with_addend, "$T1", extra[1][3])
    body = BODY[:3] + (W(8) if handler == "$F1" else W(0)) + BODY[7:]
    return coff(body, ((3, handler, DIR32), (9, "__except_list", DIR32), (17, "__except_list", DIR32)), extra)


def test_frame_with_equal_exception_data_is_exact_and_says_what_was_compared():
    result = match.compare(compiled(handler="$F1"), linked(), VA)
    assert result.status == "EXACT"
    assert "00401100" in result.why and "00987010" in result.why


@pytest.mark.parametrize("cleanup, info", [
    (CLEANUP.replace(b"\x8d\x4d\xec", b"\x8d\x4d\xe8"), INFO_DATA),
    (CLEANUP, W(eh.MAGIC, 1, 0, 0, 0, 0, 0) + W(0, 0)),
    (CLEANUP, W(eh.MAGIC, 2, 0, 0, 0, 0, 0) + W(-1, 0)),
])
def test_other_cleanup_or_states_differ(cleanup, info):
    assert match.compare(compiled(cleanup, info, "$F1"), linked(), VA).status == "DIFFERS"


def test_handler_named_by_its_address_is_not_exact():
    """Such an object has the right function bytes and carries no exception data at all."""
    body = BODY
    obj = coff(body, ((3, f"_fn_{STUB:08x}", DIR32), (9, "__except_list", DIR32), (17, "__except_list", DIR32)))
    result = match.compare(obj, linked(), VA)
    assert result.status == "NO FRAME"


def test_reads_the_objects_of_a_frame():
    f = eh.frame(linked(), VA)
    assert (f.stub, f.info) == (STUB, INFO)
    assert f.states == [(-1, eh.Action("local", -0x14, 0, DTOR))]


@pytest.mark.parametrize("before, after", [
    ("", "83c420"),                                 # nothing / add esp, 32
    ("55 8bec 83e4f8", "8be5 5d"),                  # push ebp / mov ebp, esp / and esp, -8 / mov esp, ebp / pop ebp
])
def test_an_aligned_stack_leaves_the_objects_where_the_cleanup_code_finds_them(monkeypatch, before, after):
    # sub esp, 20 / lea ecx, [esp+12] / mov ecx, [esp+20] / mov fs:[0], ecx
    code = bytes.fromhex(before) + OPEN + bytes.fromhex(
        "83ec14 8d4c240c 8b4c2414 90 64890d00000000" + after + "c3")
    img = linked()
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\xf4") + text[0x100:])
    img.functions[VA] = len(code)
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature()})
    slot = eh.frame(img, VA).states[0][1].slot
    flow = lift.explore(VA, False)
    places = [flow.notes[b.key, i.address][1] for b in flow.blocks.values() for i in b.insns if i.mnemonic == "lea"]
    body = eh.body(img, VA)
    assert places == [slot] and body.locals >= {slot} and body.balanced


@pytest.mark.parametrize("saved, back, place", [
    ("53 55 bd01000000 56 57", "5f 5e 5d 5b", -24),     # push ebx / push ebp / mov ebp, 1 / push esi / push edi
    ("53 55 56 57 bd01000000", "5f 5e 5d 5b", -24),
    ("53 55 56 bd01000000 90 57 bf01000000 5f", "5e 5d 5b", -20),       # edi is saved and restored in between
])
def test_a_register_saved_after_the_first_instruction_is_no_argument(monkeypatch, saved, back, place):
    # sub esp, 20 / the registers / push 1 / call [0x00987000] / lea ecx, [esp+24] / call the destructor / the end
    code = OPEN + bytes.fromhex("83ec14" + saved + "6a01 ff1500709800 8d4c2418")
    code += b"\xe8" + struct.pack("<i", DTOR - (VA + len(code) + 5)) + bytes.fromhex(back + "8b4c2414 90 64890d00000000 90 83c420 c3")
    img = linked()
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\xf4") + text[0x100:])
    img.functions[VA] = len(code)
    monkeypatch.setattr(match, "game", lambda: img)
    body = eh.body(img, VA)
    assert body.calls[-1].receiver == ("frame", place) and body.calls[0].pushed[0] == 1 and body.calls[0].arguments == 4 and body.balanced


@pytest.mark.parametrize("money, size", [(True, 4), (False, 8)])
def test_an_amount_of_money_has_four_bytes_also_when_the_next_word_is_used(monkeypatch, money, size):
    # sub esp, 20 / lea ecx, [esp+12] / call / mov dword [esp+16], 5 / the end; the cleanup code names the object at [esp+12]
    code = OPEN + bytes.fromhex("83ec14 8d4c240c")
    code += b"\xe8" + struct.pack("<i", DTOR - (VA + len(code) + 5)) + bytes.fromhex("c744241005000000 90 8b4c2414 90 64890d00000000 83c420 c3")
    img = linked()
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\x90") + text[0x100:])
    img.functions[VA] = len(code)
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(ret="void"), DTOR: lift.Signature(ecx=True, ret="void")})
    monkeypatch.setattr(lift, "helpers", lambda: {})
    monkeypatch.setattr(eh, "MONEY_MEMBERS", {DTOR} if money else set())
    assert lift.lift(VA, "void").frame == {-20: size}


@pytest.mark.parametrize("call, gone", [
    ("6a01 6a02 ff5024", 8),            # push 1 / push 2 / call [eax+36]: a member, it removes them; `add esp` at the end frees the locals
    ("6a01 6a02 ff5024 83c408", 0),
    ("6a01 {exit}", 4),                 # exit does not come back, so nobody removes the argument
])
def test_who_removes_the_arguments(monkeypatch, call, gone):
    # sub esp, 20 / push ebx / push esi / the call / pop esi / pop ebx / the end
    code = OPEN + bytes.fromhex("83ec14 53 56 bb01000000 be01000000")
    if "{exit}" in call:
        code += bytes.fromhex(call.split("{")[0])
        code += b"\xe8" + struct.pack("<i", DTOR - (VA + len(code) + 5))
        monkeypatch.setattr(importer, "NORETURN", {DTOR})
    else:
        code += bytes.fromhex(call)
    code += bytes.fromhex("5e 5b 8b4c2414 90 64890d00000000 90 83c420 c3")
    img = linked()
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\x90") + text[0x100:])
    img.functions[VA] = len(code)
    monkeypatch.setattr(match, "game", lambda: img)
    body = eh.body(img, VA)
    assert body.balanced and [c.arguments for c in body.calls] == [gone]


@pytest.mark.parametrize("later, apart", [
    ("8b442428 90 89442410 8b4c2410 8b442410 01c8", 4),             # mov eax, [esp+40] / mov [esp+16], eax / mov ecx, [esp+16] / mov eax, [esp+16] / add eax, ecx
    ("8b442428 90 dd00 dd5c240c dd44240c dc4c240c dd18", 8),        # fld qword [eax] / fstp qword [esp+12] / fld qword [esp+12] / fmul qword [esp+12] / fstp qword [eax]
    ("8b442410", 0),                                                # mov eax, [esp+16]: the second word of the date itself
    ("8b442428 90 8b08 894c240c 8b5004 89542410 668b44240e", 8),    # another date copied to it with two stores / mov ax, [esp+14]
    ("89442410 90 8d44240c", 0),                                    # mov [esp+16], eax / lea eax, [esp+12]: a change of the date, which is handed on
])
def test_a_variable_in_the_place_of_a_date_that_is_gone(monkeypatch, later, apart):
    # sub esp, 20 / lea ecx, [esp+12] / call the constructor / .. / push eax / call / add esp, 4 / the end
    code = OPEN + bytes.fromhex("83ec14 8d4c240c")
    code += b"\xe8" + struct.pack("<i", DTOR - (VA + len(code) + 5)) + bytes.fromhex(later + "50")
    code += b"\xe8" + struct.pack("<i", DTOR + 0x10 - (VA + len(code) + 5)) + bytes.fromhex("83c404 90 8b4c2414 90 64890d00000000 83c420 c3")
    img = linked()
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\x90") + text[0x100:0x150] + b"\xc3".ljust(0x10, b"\x90"))
    img.functions.update({VA: len(code), DTOR + 0x10: 1})
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(args=["s32"], ret="void"), DTOR: lift.Signature(ecx=True, ret="s32"),
                                                     DTOR + 0x10: lift.Signature(args=["s32"], ret="void")})
    monkeypatch.setattr(lift, "helpers", lambda: {})
    monkeypatch.setattr(eh, "CONSTRUCTORS", {DTOR: "Date"})
    g = lift.lift(VA, "void")
    others = {at: size for at, size in g.objects.items() if at != -20}
    stores = [e.a[0].v for b in g.blocks for e in b.effects if e.kind == "store" and e.a[0].op == "frame"]
    copied = len(stores) == 2
    assert g.frame == {-20: 8, **(others if copied else {})} and list(others.values()) == ([apart] if apart else []), g.objects
    if copied:                          # which of the two keeps the old place does not matter
        assert stores[1] == stores[0] + 4 and stores[0] in g.frame, stores
    else:
        assert stores == (list(others) if apart else [-16][:len(stores)]), stores


def test_a_byte_behind_a_date_outlives_the_date_that_is_built_beside_it(monkeypatch):
    """fn_004e4ea0: the kind of an offer was stored under one name and read under another, so every offer was of the wrong kind."""
    # sub esp, 28 / mov eax, [esp+44] / mov [esp+20], al / mov [esp+12], eax / mov [esp+16], eax / lea ecx, [esp+12] / call / mov al, [esp+20]
    code = OPEN + bytes.fromhex("83ec1c 8b44242c 88442414 90 8944240c 90 8944240c 89442410 90 8d44240c 50")
    code += b"\xe8" + struct.pack("<i", DTOR + 0x10 - (VA + len(code) + 5)) + bytes.fromhex("83c404 8a442414 90 8b4c241c 90 64890d00000000 83c428 c3")
    img = linked(cleanup=CLEANUP.replace(b"\x8d\x4d\xec", b"\x8d\x4d\xe4"))
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\x90") + text[0x100:0x150] + bytes.fromhex("8b442404 c6400800 c3").ljust(0x10, b"\x90"))
    img.functions.update({VA: len(code), DTOR + 0x10: 9})
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(args=["s32"], ret="s8"), DTOR: lift.Signature(ecx=True, ret="s32"),
                                                     DTOR + 0x10: lift.Signature(args=["s32"], ret="void")})
    monkeypatch.setattr(lift, "helpers", lambda: {})
    monkeypatch.setattr(eh, "CONSTRUCTORS", {DTOR: "Date"})
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    g = lift.lift(VA, "s8")
    byte = [e.a[0].v for b in g.blocks for e in b.effects if e.kind == "store" and e.w == 8]
    loads = [n.a[0].v for n in lift.reachable(g.blocks) if n.op == "load" and n.w == 8 and n.a[0].op == "frame"]
    assert len(byte) == 1 and loads == byte, (byte, loads, g.frame, g.objects)


@pytest.mark.parametrize("behind, callee, size", [
    ("c644241467 90 8b442428 89442415 90 8d44240c", "c3", 16),            # mov byte [esp+20], 103 / mov eax, [esp+40] / mov [esp+21], eax / lea eax, [esp+12]
    ("8b442428 89442414 90 8d44240c 03442414", "c3", 8),                  # mov eax, [esp+40] / mov [esp+20], eax / lea eax, [esp+12] / add eax, [esp+20]: a variable
    ("8d44240c", "8b442404 c6400e05 c3", 15),       # the callee: mov eax, [esp+4] / mov byte [eax+14], 5 / ret
    ("8d44240c", "8b442404 c6400205 c3", 8),        # it writes into the date
    ("8d44240c", "8b442404 c6402805 c3", 8),        # it writes behind everything there is: this says nothing about the class
])
def test_fields_behind_a_date_that_only_the_callee_reads(monkeypatch, behind, callee, size):
    # sub esp, 28 / lea ecx, [esp+12] / call the constructor / .. / push eax / call / add esp, 4 / the end
    code = OPEN + bytes.fromhex("83ec1c 8d4c240c")
    code += b"\xe8" + struct.pack("<i", DTOR - (VA + len(code) + 5)) + bytes.fromhex(behind + "50")
    code += b"\xe8" + struct.pack("<i", DTOR + 0x10 - (VA + len(code) + 5)) + bytes.fromhex("83c404 90 8b4c241c 90 64890d00000000 83c428 c3")
    img = linked(cleanup=CLEANUP.replace(b"\x8d\x4d\xec", b"\x8d\x4d\xe4"))
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\x90") + text[0x100:0x150] + bytes.fromhex(callee).ljust(0x10, b"\x90"))
    img.functions.update({VA: len(code), DTOR + 0x10: len(bytes.fromhex(callee))})
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(args=["s32"], ret="void"), DTOR: lift.Signature(ecx=True, ret="s32"),
                                                     DTOR + 0x10: lift.Signature(args=["s32"], ret="void")})
    monkeypatch.setattr(lift, "helpers", lambda: {})
    monkeypatch.setattr(eh, "CONSTRUCTORS", {DTOR: "Date"})
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    g = lift.lift(VA, "void")
    stores = [(e.a[0].v, e.w) for b in g.blocks for e in b.effects if e.kind == "store"]
    assert g.frame == {-28: size} and stores == ([(-20, 8), (-19, 32)] if size == 16 else []), (g.frame, stores)


def test_function_without_a_frame():
    img = linked()
    assert eh.frame(img, DTOR) is None


def test_a_compiler_that_dies_without_a_message_is_not_remembered(tmp_path, monkeypatch):
    monkeypatch.setattr(match, "CACHE", tmp_path)
    monkeypatch.setattr(match, "run_compiler", lambda sources, flags: {n: (None, "") for n in sources})
    assert match.compile_all({"a": "int x;"})["a"][0] is None
    monkeypatch.setattr(match, "run_compiler", lambda sources, flags: {n: (b"object", "") for n in sources})
    assert match.compile_all({"a": "int x;"})["a"][0] == b"object"


FRAME = """
    volatile struct { u32 prev, handler, state; } frame;
    u8 scratch[0xe0];
    u32 value, result;
    frame.state = 0xffffffffu;
    frame.handler = 0x0096297b;
    frame.prev = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)&frame;
"""


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
def test_a_hand_made_frame_becomes_an_object(monkeypatch):
    """The frame, its states and the constructor call go; a function that removes its arguments becomes a member."""
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh.Converter, "copied", lambda self, found: {})
    text = ('#include "cmre.h"\nextern u32 CM_THISCALL cm_fn_0077bbe0(void *self, u32 a, u32 b);\n'
            "extern u32 CM_THISCALL cm_fn_00785790(void *self, u32 a, u32 b);\n"
            "u32 CM_STDCALL cm_fn_00401000(u32 input)\n{" + FRAME +
            "    cm_fn_0077bbe0(scratch, 0x18, 0);\n    frame.state = 0;\n    value = *(volatile u32 *)input;\n"
            "    result = cm_fn_00785790(scratch, 1, value);\n    CM_FS(u32, 0) = frame.prev;\n    return result;\n}\n")
    out = importer.convert_source(text, VA)
    assert "Message o_scratch(0x18, 0);" in out and "T::fn_00401000(u32 input)" in out
    assert "frame" not in out.split("T::fn_00401000")[1] and "__fs" not in out and "state__" not in out
    data, error = match.run_compiler({"fn_00401000": out}, match.FLAGS)["fn_00401000"] if match.COMPILER.exists() else (b"", "")
    assert data is not None, error


TABLE, DELETING, OTHER = 0x00987040, 0x00401180, 0x004011C0


def with_table():
    """The game's memory with a virtual table of two entries: the deleting destructor of DTOR, and OTHER."""
    img = linked()
    start, text = img.sections[0]
    deleting = b"\x56\x8b\xf1\xe8" + W(DTOR - DELETING - 8) + b"\xf6\x44\x24\x08\x01"
    text = text[:DELETING - start] + deleting + text[DELETING - start + len(deleting):]
    write = b"\xc7\x06" + W(TABLE)
    text = text[:OTHER - start] + write + text[OTHER - start + len(write):]
    at, data = img.sections[1]
    data = data[:TABLE - at] + W(DELETING, OTHER) + data[TABLE - at + 8:]
    return match.Image([(start, text), (at, data)], imports={}, functions=img.functions)


def test_virtual_table_is_declared_entry_by_entry(monkeypatch):
    monkeypatch.setattr(match, "game", with_table)
    eh.tables.cache_clear()
    try:
        assert eh.virtual_table(TABLE) == [DELETING, OTHER]
        assert eh.deleted_by(DELETING) == DTOR and eh.deleted_by(OTHER) is None
        text = "struct T {\n    u32 fn_00401000(u32);\n};\n\nu32 T::fn_00401000(u32 a)\n{\n    base__004011c0__00401140(a);\n    return 1;\n}\n"
        text = 'extern "C" void base__004011c0__00401140(u32);\n' + text
        out = eh.own_text(text, ["00401000", "ctor", "004011c0", "00401140", f"{TABLE:08x}", "8_Date", "10_Held4"])
    finally:
        eh.tables.cache_clear()
    assert "struct fn_004011c0_00401140 { virtual ~fn_004011c0_00401140(); fn_004011c0_00401140(u32); };" in out
    assert "virtual void fn_004011c0();" in out and "Date m_8; Held4 m_10;" in out
    assert "fn_00401000_00401140::fn_00401000_00401140(u32 a)\n    : fn_004011c0_00401140(a)" in out
    assert "struct Held4 { u8 gap[0x4]; Date date;" in out


def test_table_of_another_class_is_refused(monkeypatch):
    monkeypatch.setattr(match, "game", with_table)
    eh.tables.cache_clear()
    try:
        with pytest.raises(eh.importer.Unsupported):
            eh.own_text("", [f"{OTHER:08x}", "dtor", "none", "none", f"{TABLE:08x}"])
    finally:
        eh.tables.cache_clear()


def test_a_weak_symbol_leads_to_the_definition_in_the_object():
    """The table names the deleting destructor by a weak symbol whose stand-in is defined further down in the object."""
    symbols = {0: match.Symbol("?fn_00401000@@YAXXZ", 0, 1), 1: match.Symbol("??_GC@@UAEPAXI@Z", 0, 0),
               2: match.Symbol("??_EC@@UAEPAXI@Z", 0, 0, 1), 3: match.Symbol("??_GC@@UAEPAXI@Z", 0, 2)}
    obj = match.Coff.__new__(match.Coff)
    obj.symbols = symbols
    obj.sections = [match.Section(".text", b"\xe8" + W(0), [(1, 2, REL32)], []), match.Section(".text", b"\xc3", [], [])]
    img = match.Image([(VA, b"\xe8" + W(DTOR - VA - 5) + b"\x90" * 0x200)], imports={}, functions={VA: 5})
    linker = match.Linker(obj, img, VA)
    assert linker.link(1) == img.read(VA, 5) and linker.placed[2] == DTOR


def test_byte_order_mark_is_no_code():
    import importer

    assert "feff" not in importer.preprocess("\ufeffint a;\n").lower()


@pytest.mark.parametrize("broken", [(None, ""), (b"half an object", ""), (None, "line 1: C1001: INTERNAL COMPILER ERROR")])
def test_what_a_dying_compiler_left_is_compiled_again_alone(tmp_path, monkeypatch, broken):
    monkeypatch.setattr(match, "CACHE", tmp_path)
    name, other, runs, whole = "fn_00401000", "fn_00401140", [], coff(b"\xc3", ())

    def compiler(sources, flags):
        runs.append(sorted(sources))
        return {n: broken if n == name and len(sources) > 1 else (whole, "") for n in sources}

    monkeypatch.setattr(match, "run_compiler", compiler)
    assert match.compile_all({name: "int x;", other: "int y;"})[name][0] == whole
    assert runs[:2] == [[name, other], [name]]
    runs[:] = runs[:2]
    match.compile_all({name: "int x;"})
    assert len(runs) == 2


def scoped(body: str, monkeypatch) -> str:
    """Runs only Converter.scopes on a function with the objects a and b."""
    from pycparser import c_generator, c_parser

    text = ("typedef unsigned u32; void object__Date__a(void); void object__Date__b(void); void state__(int); void use(u32 *);"
            "void f(u32 x) { u32 a; u32 b; " + body + "}")
    tree = c_parser.CParser().parse(text)
    monkeypatch.setattr(match, "game", linked)
    converter = eh.Converter.__new__(eh.Converter)
    converter.tree, converter.va, converter.fn, converter.objects = tree, VA, tree.ext[-1], {"a": "Date", "b": "Date"}
    monkeypatch.setattr(converter, "states", lambda: {"a": (0, {0}), "b": (1, {1})}, raising=False)
    converter.scopes()
    shared_place.tree = tree
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


def test_an_object_lives_at_least_until_its_last_use(monkeypatch):
    text = scoped("object__Date__a(); state__(0); x = 1; state__(5); if (x) { use(&a); } x = 2; x = 3;", monkeypatch)
    assert text.index("scope__begin") < text.index("object__Date__a();") < text.index("use(&a)") < text.index("scope__end")


def test_a_jump_past_an_object_ends_its_life_before_the_label(monkeypatch):
    text = scoped("if (x) goto L; object__Date__a(); use(&a); x = 1; if (x) goto L; x = 2; L: x = 3; return;", monkeypatch)
    assert text.index("scope__begin") < text.index("object__Date__a();") < text.index("x = 2") < text.index("scope__end") < text.index("L:")


def test_a_jump_into_the_life_of_an_object_is_refused(monkeypatch):
    with pytest.raises(eh.importer.Unsupported):
        scoped("if (x) goto L; object__Date__a(); x = 1; L: use(&a);", monkeypatch)


def test_an_object_in_a_case_gets_braces(monkeypatch):
    text = scoped("switch (x) { case 1: object__Date__a(); use(&a); break; case 2: x = 3; }", monkeypatch)
    assert text.index("scope__begin") < text.index("object__Date__a();") < text.index("break") < text.index("scope__end") < text.index("case 2")


def test_a_block_of_its_own_keeps_the_braces_of_its_object(monkeypatch):
    """Such a block is printed without braces."""
    text = scoped("if (x) goto L; { object__Date__a(); use(&a); } L: x = 3; return;", monkeypatch)
    assert text.index("scope__begin") < text.index("object__Date__a();") < text.index("scope__end") < text.index("L:")


def test_the_life_of_an_object_does_not_cut_another_one(monkeypatch):
    text = scoped("object__Date__a(); state__(0); object__Date__b(); use(&a); state__(5); x = 1; use(&b); x = 2; x = 3;", monkeypatch)
    end = text.index("scope__end")
    assert text.index("scope__begin") < text.index("object__Date__a();") and text.index("use(&b)") < end


@pytest.mark.parametrize("size, asserted, left", [(1032, {"s": 1024}, 4), (520, {"s": 512}, 4), (1032, {}, 1032), (1300, {"s": 1024}, 276),
                                                  (2000, {"other": 1024}, 2000)])
def test_the_space_of_assertion_buffers_goes_with_them(monkeypatch, size, asserted, left):
    """The accepted C keeps one array for the whole stack; the buffers now stand in the blocks of the assertions. An array that held none stays."""
    from pycparser import c_parser

    text = f"typedef unsigned u32; typedef unsigned char u8; void use(u32); void f(u32 x) {{ u8 s[{size}]; use(*(u32 *)s); }}"
    tree = c_parser.CParser().parse(text)
    converter = eh.Converter.__new__(eh.Converter)
    converter.fn, converter.asserted = tree.ext[-1], asserted
    converter.locals = {"s": ("arr", eh.importer.BASE["u8"], size)}
    monkeypatch.setattr(converter, "layout", lambda t: (t[2], 1) if t[0] == "arr" else (1, 1) if t == eh.importer.BASE["u8"] else (4, 4), raising=False)
    monkeypatch.setattr(converter, "place", lambda n: ("s", 0, eh.importer.UINT) if type(n).__name__ == "UnaryOp" else None, raising=False)
    monkeypatch.setattr(converter, "address", lambda n: ("s", 0, None) if type(n).__name__ == "ID" and n.name == "s" else None, raising=False)
    converter.shrink()
    assert converter.locals["s"][2] == left
    assert converter.fn.body.block_items[0].type.dim.value == str(left)


@pytest.mark.parametrize("text, value", [
    ("~0u", -1), ("(s & 0xffffff00u) | 3u", 3), ("(s & ~0xffu) | 1", 1), ("s & 0xffffff00u", 0), ("k", 2), ("(u32)k", 2),
    ("s", None), ("(s & 0xff) | 1", None), ("two", None),
])
def test_value_of_a_state(text, value):
    from pycparser import c_parser

    tree = c_parser.CParser().parse("typedef unsigned u32; void f(u32 s) { u32 k; u32 two; k = 2; two = 1; two = 3; s = " + text + "; }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.unit = eh.importer.Unit(0x401000)
    converter.fn, converter.locals = tree.ext[-1], {"k": eh.importer.UINT, "two": eh.importer.UINT}
    assert converter.state_value(converter.fn.body.block_items[-1].rvalue) == value


@pytest.mark.parametrize("text, value", [
    ("a = 1; a = g(); if (a == 0) { state = a; }", 0), ("a = 0; g(); state = a; a = 5;", 0), ("a = 3; b = a; state = b; b = g();", 3),
    ("state = c ? 0 : 1;", None), ("a = 4; a += 1; state = a;", None),
])
def test_state_from_a_register_that_holds_other_things_too(text, value):
    """A wrong guess cannot do harm: the exception data of the game is compared."""
    from pycparser import c_ast, c_parser

    tree = c_parser.CParser().parse("typedef unsigned u32; u32 g(); void f(u32 c) { u32 a; u32 b; u32 state; " + text + " }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.unit = eh.importer.Unit(0x401000)
    converter.fn, converter.locals = tree.ext[-1], {"a": eh.importer.UINT, "b": eh.importer.UINT}
    store = next(s for s in converter.find(c_ast.Assignment) if s.lvalue.name == "state")
    assert converter.state_value(store.rvalue, store) == value


FLAT = """    u8 stack[28]; u32 value; u32 result;
    *(u32 *)(stack + 24) = 0xffffffffu; *(u32 *)(stack + 20) = 0x0096297bu; *(u32 *)(stack + 16) = CM_FS(u32, 0);
    CM_FS(u32, 0) = (u32)(stack + 16);
    cm_fn_0068d020((u32)stack);
    *(u32 *)(stack + 24) = 0;
    value = *(u32 *)input;
    result = cm_fn_00785790((u32)stack, 1, value);
    *(u32 *)(stack + 24) = 0xffffffffu;
    cm_fn_0068d040((u32)stack);
    CM_FS(u32, 0) = *(u32 *)(stack + 16);
"""
MARKED = """    u8 stack[16]; u32 value; u32 result;
    cm_fn_0068d020((u32)stack);
    state__(0);
    value = *(u32 *)input;
    result = cm_fn_00785790((u32)stack, 1, value);
    state__(-1);
    cm_fn_0068d040((u32)stack);
"""


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
@pytest.mark.parametrize("draft", [FLAT, MARKED])


def test_a_draft_from_the_instructions_gets_objects(monkeypatch, draft):
    """One array for the whole stack, all addresses as numbers; the frame in the instructions' own stores or as marks."""
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh.Converter, "copied", lambda self, found: {})
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern u32 CM_THISCALL cm_fn_00785790(u32 self, u32 a, u32 b);\n'
            "extern void CM_FASTCALL cm_fn_0068d020(u32 self);\nextern void CM_FASTCALL cm_fn_0068d040(u32 self);\n"
            "u32 CM_STDCALL cm_fn_00401000(u32 input)\n{\n" + draft + "    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    body = out.split("T::fn_00401000(u32 input)")[1]
    assert "    List o_stack" in body and "0068d0" not in out
    assert not any(word in out for word in ("state__", "__fs", "stack__")) and "u8 " not in body.replace("(u8 *)", "")


MAKER = 0x004011C0


def with_array(code=BODY):
    """The game's memory: the function's cleanup code destroys the four elements of 16 bytes in front of the record."""
    img = linked(unwind_action=0x58)
    start, text = img.sections[0]
    # push destructor / push 4 / push 16 / lea eax, [ebp-76] / push eax / call / ret
    clean = b"\x68" + W(DTOR) + bytes.fromhex("6a04 6a10 8d45b4 50 e8") + W(eh.EACH_DESTROY - 0x0040116A) + b"\xc3"
    code = code[:code.index(b"\x68") + 1] + W(STUB) + code[code.index(b"\x68") + 5:]
    text = code.ljust(0x100, b"\xf4") + text[0x100:0x158] + clean + text[0x158 + len(clean):]
    img.sections[0] = (start, text)
    img.functions[VA] = len(code)
    return img


def test_an_array_on_the_stack_is_one_object_for_the_lifter(monkeypatch):
    # nop / sub esp, 64 / push destructor / push constructor / push 4 / lea eax, [esp+12] / push 16 / push eax / call
    code = BODY[:-1] + bytes.fromhex("90 83ec40 68") + W(DTOR) + b"\x68" + W(MAKER) + bytes.fromhex("6a04 8d44240c 6a10 50 e8")
    code += W(eh.EACH - VA - len(code) - 4)
    # lea ecx, [esp+32] / mov dword [ecx], 1 / mov ecx, [esp+64] / mov fs:[0], ecx / add esp, 76 / ret
    code += bytes.fromhex("8d4c2420 c70101000000 8b4c2440 64890d00000000 83c44c c3")
    img = with_array(code)
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(), eh.EACH: lift.Signature(pops=5, args=["u32"] * 5)})
    assert eh.frame(img, VA).states == [(-1, eh.Action("array", -76, 0, DTOR, 16, 4))]
    assert lift.lift(VA).objects == {-76: 64}


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
@pytest.mark.parametrize("end, result", [("cm_fn_009462bb((u32)stack, 16, 4, 0x00401140); return result;", "u32"),
                                         ("return cm_fn_009462bb((u32)stack, 16, 4, 0x00401140);", "void")])


def test_an_array_on_the_stack_is_declared_with_its_class(monkeypatch, end, result):
    """The two helpers that call the constructor and the destructor of each element become the declaration of the array."""
    import importer

    img = with_array()
    monkeypatch.setattr(match, "game", lambda: img)
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern u32 CM_THISCALL cm_fn_00785790(u32 self, u32 a, u32 b);\n'
            "extern u32 CM_STDCALL cm_fn_009463af(u32, u32, u32, u32, u32);\nextern u32 CM_STDCALL cm_fn_009462bb(u32, u32, u32, u32);\n"
            "u32 CM_STDCALL cm_fn_00401000(u32 input)\n{\n    u8 stack[64]; u32 value; u32 result;\n"
            "    cm_fn_009463af((u32)stack, 16, 4, 0x004011c0, 0x00401140);\n    state__(0);\n    value = *(u32 *)input;\n"
            "    *(u32 *)(stack + 40) = value;\n    result = cm_fn_00785790((u32)stack, 1, value);\n    state__(-1);\n    " + end + "\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    body = out.split("T::fn_00401000(u32 input)")[1]
    assert "    fn_004011c0_00401140 o_stack[4];" in body and f"{result} T::fn_00401000(u32 input)" in out
    assert "struct fn_004011c0_00401140 { u8 body[0x10]; fn_004011c0_00401140(); ~fn_004011c0_00401140(); };" in out
    assert not any(word in out for word in ("state__", "009463af", "009462bb", "Each"))
    data, error = match.run_compiler({"fn_00401000": out}, match.FLAGS)["fn_00401000"] if match.COMPILER.exists() else (b"", "")
    assert data is not None, error


def test_a_draft_without_its_frame_is_refused(monkeypatch):
    import importer
    from pycparser import c_parser

    monkeypatch.setattr(match, "game", linked)
    tree = c_parser.CParser().parse("typedef unsigned u32; u32 cm_fn_00401000(u32 a) { return a; }")
    with pytest.raises(importer.Unsupported, match="frame record not found"):
        eh.with_objects(tree, VA)


def slots_of(text, size=20, reached=None):
    from pycparser import c_parser

    text = ("typedef unsigned u32; typedef unsigned short u16; typedef unsigned char u8; typedef int s32; void f(u32 x) { u8 s[%d]; " % size) + text + " }"
    converter = eh.Converter.__new__(eh.Converter)
    tree = c_parser.CParser().parse(text.replace("typedef unsigned u32; typedef unsigned short u16; typedef unsigned char u8; typedef int s32;",
                                                  "typedef int u32; typedef int u16; typedef int u8; typedef int s32;"))
    converter.fn, converter.unit, converter.aliases = tree.ext[-1], eh.importer.Unit(VA), {}
    converter.unions, converter.locals = set(), {"s": ("arr", eh.importer.BASE["u8"], size)}
    converter.reached = reached or {}
    converter.gather()
    return [(a, b, t[0]) for a, b, t in converter.slots("s", 0, size)]


@pytest.mark.parametrize("text, wanted", [
    # values at fixed places are variables of their own
    ("*(u32 *)s = x; *(u32 *)(s + 4) = x; *(u16 *)(s + 8) = 1;", [(0, 4, "int"), (4, 8, "int"), (8, 10, "int")]),
    # an array that is filled place by place ends with what is filled
    ("s[0] = 1; s[1] = 2; s[2] = 5; s[3] = 0; g((u32)s);", [(0, 4, "arr")]),
    # an address given away reaches to the next place that is used for itself
    ("g((u32)s); *(u32 *)(s + 8) = x; g(*(u32 *)(s + 8));", [(0, 8, "arr"), (8, 12, "int")]),
    ("g((u32)s, (u32)(s + 4)); x = *(u32 *)(s + 4);", [(0, 4, "int"), (4, 8, "int")]),
    # what is only read belongs to the address before it
    ("g((u32)s); x = *(u32 *)s + *(u32 *)(s + 4);", [(0, 20, "arr")]),
    # so does what is only written: it is read through that address
    ("s[0] = 2; s[1] = 0; s[2] = 5; *(u32 *)(s + 4) = x; g((u32)s, *(u32 *)(s + 4));", [(0, 4, "arr"), (4, 8, "int")]),
    # a place found with a variable: an array to the next place that is used for itself
    ("*(u32 *)s = x; *(u32 *)(s + 4 + x * 4) = 1;", [(0, 4, "int"), (4, 20, "arr")]),
    ("*(u32 *)s = x; *(u32 *)&s[4 + x * 4] = 1;", [(0, 4, "int"), (4, 20, "arr")]),
    # a value at a place that is no multiple of its size is part of a packed structure
    ("s[0] = 1; x = s[0]; *(u32 *)(s + 1) = x; x = *(u32 *)(s + 1); *(u32 *)(s + 8) = x; x = *(u32 *)(s + 8);", [(0, 8, "arr"), (8, 12, "int")]),
    # parts of a value that is also used whole stay together
    ("*(u32 *)s = x; s[1] = 2;", [(0, 4, "int")]),
])
def test_what_lies_in_one_array_of_the_stack(text, wanted):
    assert slots_of(text) == wanted


def test_a_byte_passed_with_what_lies_behind_it(monkeypatch):
    """push dword ptr [x] where only the byte x was set: the parameter is a byte."""
    from pycparser import c_generator, c_parser

    tree = c_parser.CParser().parse("typedef int u32; typedef int u8; void cm_fn_00402000(u32 a, u32 b); void f(u32 x) { u8 s[8]; "
                                    "*(u8 *)s = 1; *(u32 *)(s + 4) = x; cm_fn_00402000(*(u32 *)s, *(u32 *)(s + 4)); }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.tree, converter.fn, converter.unit, converter.aliases = tree, tree.ext[-1], eh.importer.Unit(VA), {}
    converter.unions, converter.locals = set(), {"s": ("arr", eh.importer.BASE["u8"], 8)}
    converter.narrow()
    text = c_generator.CGenerator().visit(tree)
    assert "cm_fn_00402000(u8, u32 b)" in text and "cm_fn_00402000(*((u8 *) (&(*((u32 *) s)))), *((u32 *) (s + 4)))" in text


def test_classes_that_hold_dates():
    assert eh.size_of("Held4") == 12 and eh.size_of("Held8x10") == 0x18
    assert eh.held("Held4") == "struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };\n"
    assert eh.held("Held8x14") == "struct Held8x14 { u8 gap[0x8]; Date date; u8 gap_10[0x4]; Date date_14; Held8x14() {} ~Held8x14() {} };\n"
    assert eh.size_of("Held4t14") == 0x14
    assert eh.held("Held4t14") == "struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };\n"
    assert eh.held("Held0x8") == "struct Held0x8 { Date date; Date date_8; Held0x8() {} ~Held0x8() {} };\n"


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
def test_a_date_inside_an_object(monkeypatch):
    """The cleanup code destroys something 4 bytes before the date that is built: a class that holds the date."""
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh, "body", lambda img, va: eh.Body(calls=[eh.Call(0x401020, 0x0054A110, ("frame", eh.frame(img, VA).states[0][1].slot + 4), 0)]))
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern void CM_FASTCALL cm_fn_0054a110(u32 self);\nextern u32 CM_CDECL cm_fn_00402000(u32 a);\n'
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u8 s[16]; u32 result;\n    cm_fn_0054a110((u32)s + 4);\n    s[0] = 1; s[1] = 2;\n    state__(0);\n    s[12] = 7;\n    s[13] = 7;\n"
            "    result = cm_fn_00402000((u32)s);\n    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    assert "struct Held4te {" in out and "    Held4te o_s" in out and "0054a110" not in out


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
def test_a_date_that_is_only_copied_ends_the_object_before_it(monkeypatch):
    """The cleanup code names both. Only the first is built by a call; the fields set behind it are the second date."""
    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    one = eh.frame(img, VA)
    slot = one.states[0][1].slot
    monkeypatch.setattr(one, "states", [(-1, eh.Action("local", slot, 0, DTOR)), (-1, eh.Action("local", slot + 8, 0, DTOR))])
    monkeypatch.setattr(eh, "frame", lambda img, va: one)
    monkeypatch.setattr(eh, "body", lambda img, va: eh.Body(calls=[eh.Call(0x401020, 0x0054A110, ("frame", slot), 0)], locals={slot, slot + 8, slot + 12}))
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern void CM_FASTCALL cm_fn_0054a110(u32 self);\nextern u32 CM_CDECL cm_fn_00402000(u32 a, u32 b);\n'
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u8 s[16]; u32 result;\n    cm_fn_0054a110((u32)s);\n    state__(0);\n    *(u32 *)(s + 8) = input;\n    *(u32 *)(s + 12) = 7;\n"
            "    result = cm_fn_00402000((u32)s, *(u16 *)(s + 10));\n    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    assert "Held" not in out and "    Date o_s;" in out and "s__8 = input;" in out, out


def test_states_of_members():
    """A class with two dates: while the second is built, the first has a state. Its parent is that of the whole."""
    whole, first, other = (eh.Action("local", at, 0, eh.EMPTY) for at in (-0x28, -0x20, -0x34))
    assert eh.member_states([(-1, first), (-1, whole), (1, other)], {-0x20, -0x18, -0x30}) == {0}
    assert eh.member_states([(-1, first), (0, whole)], {-0x20, -0x18}) == set()       # the first lives on
    assert eh.member_states([(-1, first), (-1, whole)], {-0x20, -0x28}) == set()      # both are built themselves


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
def test_a_date_with_fields_behind_it(monkeypatch):
    """Fields that are only written, behind a date whose address is given away: one class, up to the next place in use."""
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    monkeypatch.setattr(eh, "body", lambda img, va: eh.Body(calls=[eh.Call(0x401020, 0x0054A110, ("frame", eh.frame(img, VA).states[0][1].slot), 0)]))
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern void CM_FASTCALL cm_fn_0054a110(u32 self);\nextern u32 CM_CDECL cm_fn_00402000(u32 a, u32 b);\n'
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u8 s[64]; u32 result;\n    cm_fn_0054a110((u32)s);\n    state__(0);\n    s[12] = 6;\n    *(u32 *)(s + 8) = input;\n"
            "    result = cm_fn_00402000((u32)s, (u32)(s + 0x18));\n    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    assert "struct Held0t18 {" in out and "    Held0t18 o_s" in out


def test_new_of_a_class_that_is_a_member_function_too():
    """The constructor is also called directly somewhere: inside T its name means the member function."""
    text = ('#include "match.h"\nextern "C" u32 new__2b__00402000(u32);\nstruct T {\n    u32 fn_00402000(u32);\n};\n'
            "u32 f(u32 a)\n{\n    a = new__2b__00402000(a);\n    return ((T *)a)->fn_00402000(1);\n}\n")
    assert "(u32)new struct fn_00402000(a);" in eh.finish(text)
    assert "(u32)new fn_00402000(a);" in eh.finish(text.replace("    u32 fn_00402000(u32);\n", ""))


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
def test_every_call_of_a_function_that_returns_a_date_loses_its_place(monkeypatch):
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh.Converter, "copied", lambda self, found: {})
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern void CM_FASTCALL cm_fn_0054a110(u32 self);\nextern u32 CM_CDECL cm_fn_00402000(u32 a, u32 b);\n'
            "extern u32 CM_THISCALL cm_fn_00417c10(u32 self, u32 out, u32 from);\n"
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u8 s[32]; u32 result;\n    cm_fn_0054a110((u32)s);\n    state__(0);\n"
            "    cm_fn_0054a110((u32)s + 8);\n    state__(1);\n    cm_fn_00417c10((u32)s, (u32)s + 16, (u32)s + 8);\n    cm_fn_00417c10(input, input + 8, (u32)s);\n"
            "    result = cm_fn_00402000((u32)s, (u32)s + 8);\n    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    calls = [line.strip() for line in out.splitlines() if "->fn_00417c10(" in line]
    assert len(calls) == 2 and all(c.count(",") == 0 and "fn_00417c10()" not in c for c in calls), calls


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
@pytest.mark.parametrize("code, wanted", [
    # an array of objects: the number of elements stands in front of it
    ("    p = cm_fn_00944cf1((input << 4) + 4u);\n    state__(0);\n    if (p != 0) { result = p + 4; *(u32 *)p = input;"
     " cm_fn_009463af(result, 0x10, input, 0x00645800, 0x005a53c0); } else result = 0;\n    state__(-1);\n",
     ["struct fn_00645800_005a53c0 { u8 body[0x10]; fn_00645800_005a53c0(); ~fn_00645800_005a53c0() {} };",
      "(u32)new fn_00645800_005a53c0[input]"]),
    # a fixed number of elements (005fb430)
    ("    p = cm_fn_00944cf1(0x104);\n    state__(0);\n    if (p != 0) { result = p + 4; *(u32 *)p = 16;"
     " cm_fn_009463af(result, 0x10, 16, 0x00645800, 0x005a53c0); } else result = 0;\n    state__(-1);\n",
     ["(u32)new fn_00645800_005a53c0[16]"]),
    # the compiler sets a register back to 0 in between
    ("    p = cm_fn_00944cf1((input << 4) + 4u);\n    state__(0);\n    if (p != 0) { result = p + 4; *(u32 *)p = input;"
     " cm_fn_009463af(result, 0x10, input, 0x00645800, 0x005a53c0); input = 0; } else result = 0;\n    state__(-1);\n    result += input;\n",
     ["(u32)new fn_00645800_005a53c0[input];\n    input = 0;"]),
    # a class with an array of objects in it
    ("    p = cm_fn_00944cf1(0xd7a);\n    state__(0);\n    if (p) cm_fn_009463af(p + 0x11f, 0x625, 2, 0x00453c30, 0x00453c10);\n    state__(-1);\n    result = p;\n",
     ["struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };",
      "struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };", "new New0"]),
    # delete[], with the class known from new or not
    ("    if (input != 0) { p = input - 4; result = *(u32 *)(input - 4); cm_fn_009462bb(input, 0x10, result, 0x005a53c0); cm_fn_00944c94(p); }\n    state__(-1);\n",
     ["struct Each10_fn_005a53c0 { u8 body[0x10]; ~Each10_fn_005a53c0() {} };", "    delete[] (Each10_fn_005a53c0 *)input;"]),
])
def test_new_with_arrays(monkeypatch, code, wanted):
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern u32 CM_CDECL cm_fn_00944cf1(u32 size);\n'
            "extern void CM_STDCALL cm_fn_009463af(u32 at, u32 size, s32 count, u32 constructor, u32 destructor);\n"
            "extern void CM_STDCALL cm_fn_009462bb(u32 at, u32 size, s32 count, u32 destructor);\nextern void CM_CDECL cm_fn_00944c94(u32 p);\n"
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u32 p; u32 result;\n" + code + "    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    for w in wanted:
        assert w in out, out


def test_the_next_place_on_the_stack_ends_a_class():
    # 007af600: dates at 0x22c and 0x224 in an object at 0x23c, the buffer of an assertion at 0x20c
    assert eh.length(-0x23C, 0x20, {-0x23C, -0x22C, -0x224, -0x20C, -0x10C}) == 0x30
    assert eh.length(-0x218, 0x0C, {-0x218, -0x20C}) == 0x0C           # what rounds up to the same place is no gap
    assert eh.length(-0x218, 0x0B, {-0x218, -0x20C}) == 0x0B
    assert eh.length(-0x24, 0x10, {-0x24, 4}) == 0x18                  # the exception record ends the locals
    assert eh.length(-0x24, 0x10, {-0x24, 4}, 0x14) == 0x10            # our source has something else there


def test_a_class_that_begins_with_another_one():
    """007af600: while the second date is built, what is destroyed is at the beginning of the whole, not at the first date."""
    whole, first = eh.Action("local", -0x23C, 0, eh.EMPTY), eh.Action("local", -0x22C, 0, eh.EMPTY)
    assert eh.nested([(-1, whole), (-1, whole)], -0x23C, 0x10)
    assert not eh.nested([(-1, first), (-1, whole)], -0x23C, 0x10)       # the first date itself
    assert not eh.nested([(-1, whole)], -0x23C, 0x10)
    assert not eh.nested([(-1, whole), (0, whole)], -0x23C, 0x10)        # two objects, one after the other
    assert eh.held_at("Held10n18t30") == [0x10, 0x18] and eh.size_of("Held10n18t30") == 0x30 and eh.size_of("Held10n18") == 0x20
    assert eh.held("Held10n18t30") == (
        "struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };\n"
        "struct Held10n18t30 { Held10 part; Date date_18; u8 rest[0x10]; Held10n18t30() {} ~Held10n18t30() {} };\n")


def test_a_class_is_defined_once():
    text = eh.finish("void f()\n{\n    object__Held10__a();\n    object__Held10n18__b();\n}\n")
    assert text.count("struct Held10 {") == 1 and text.index("struct Held10 {") < text.index("struct Held10n18 {")


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
def test_a_call_tells_the_length_of_a_class(monkeypatch):
    """007e1ab0: a record goes to 0068d0d0 with its length, so what our source has as a variable of its own is a field."""
    import importer

    img = linked()
    slot = eh.frame(img, VA).states[0][1].slot
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh, "RECORD", slot + 0x40)      # in this small example the object lies right below it
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    monkeypatch.setattr(eh, "body", lambda img, va: eh.Body(calls=[eh.Call(0x401020, 0x0054A110, ("frame", slot + 4), 0),
                                                                    eh.Call(0x401030, 0x0068D0D0, None, 8, (("frame", slot), 0x20))]))
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern void CM_FASTCALL cm_fn_0054a110(u32 self);\nextern u32 CM_THISCALL cm_fn_0068d0d0(u32 self, u32 a, u32 n);\n'
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u8 s[64]; u32 result;\n    cm_fn_0054a110((u32)s + 4);\n    state__(0);\n    *(u32 *)(s + 0x10) = *(u32 *)input;\n"
            "    result = *(u32 *)(s + 0x10);\n    result = cm_fn_0068d0d0(input, (u32)s, 0x20);\n    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    assert "    Held4t20 o_s" in out and "o_s_0 + 16)" in out.replace("o_s + 16)", "o_s_0 + 16)")


def test_lengths_that_calls_state():
    calls = [eh.Call(1, 0x0068D0D0, None, 8, (("frame", -0x7C), 0x70, None)), eh.Call(2, 0x0068D0D0, None, 8, (("frame", -0x90), None)),
             eh.Call(3, 0x00401000, None, 8, (("frame", -0x20), 8)), eh.Call(4, 0x00932C30, None, 8, (("slot", -0x20), 8)),
             eh.Call(5, 0x00932C30, None, 8, (("frame", -0x10), 0x20))]
    assert eh.stated_lengths(calls) == {-0x7C: 0x70}        # the last one would reach over the exception record


def test_fields_behind_the_date_of_a_class():
    """007e1ab0: behind the date at 0xa4 come fields that are only set for the function that gets the class; at 0x94 a variable begins."""
    access = [(-0x9C, 1), (-0x9B, 1), (-0x97, 2), (-0x95, 1), (-0x94, 4), (-0x90, 4)]
    variable = lambda at, size: at in (-0x94, -0x90)  # noqa: E731
    assert eh.last_field(-0x9C, -0x8C, access, variable) == -0x94
    assert eh.last_field(-0x9C, -0x8C, access, lambda at, size: True) == -0x9C
    assert eh.last_field(-0x9C, -0x9B, access, variable) == -0x9B       # not into the next object
    assert eh.last_field(-0x9C, -0x8C, [], variable) == -0x9C


@pytest.mark.parametrize("text, found", [
    ("*(s16 *)(p + 21) = *(s16 *)&day;", True),
    ("*(s16 *)(p + 21) = *(s16 *)((u32)&day + 2);", True),
    ("v = *(s16 *)f((u32)&day);", False),
    ("f((u32)&day, 1);", False),
    ("*(s16 *)(p + 21) = *(s16 *)&other;", False),
])
def test_an_object_read_where_it_lies_has_a_name(text, found):
    # what a temporary holds is read through the address its constructor returns
    tree = c_parser.CParser().parse("typedef short s16; typedef unsigned u32; u32 f(); void g(u32 p) { u32 day; u32 other; u32 v; " + text + " }")
    assert eh.read_in_place(tree.ext[-1].body.block_items[-1], "day") is found


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
@pytest.mark.parametrize("handed", [True, False])


def test_a_returned_date_the_clean_up_does_not_know_has_no_destructor(monkeypatch, handed):
    """008cf470: one result lies where the clean-up code finds an object, the other is handed on without a state of its own."""
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    slot = eh.frame(img, VA).states[0][1].slot
    monkeypatch.setattr(eh, "body", lambda img, va: eh.Body(calls=[
        eh.Call(0x401020 + n * 16, 0x0054C5B0, 0xAE2C90, 0, pushed=[("frame", slot + at), 1]) for n, at in enumerate((0, 8))]))
    monkeypatch.setattr(eh, "handed_on", lambda img, va, at: handed)
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern u32 CM_THISCALL cm_fn_0054c5b0(u32 self, u32 to, u32 days);\n'
            "extern u32 CM_CDECL cm_fn_00402000(u32 a, u32 b);\nu32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u8 s[16]; u32 result;\n"
            "    cm_fn_0054c5b0(input, (u32)s, 365);\n    state__(0);\n    cm_fn_0054c5b0(input, (u32)(s + 8), 1);\n"
            "    result = cm_fn_00402000((u32)s, (u32)(s + 8));\n    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    assert re.search(r"Date \w+ = \(\(T \*\)\w+\)->fn_0054c5b0\(365\);", out), out
    if not handed:      # no call while it lives: a date with a destructor would leave no trace either (0040a710)
        assert "Plain" not in out
        return
    assert "((Plain *)input)->fn_0054c5b0(1)" in out and "struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(u32); };" in out, out
    assert "plain__" not in out


def test_the_receiver_of_a_plain_result_may_hold_calls():
    text = "struct T {\n    Date fn_0054c5b0(s32);\n    s32 fn_00401100(s32);\n};\nvoid f()\n{\n    use((u32)&(plain__(((T *)((T *)a1)->fn_00401100(2))->fn_0054c5b0(1))));\n}\n"
    out = eh.plain_results(text)
    assert "&(((Plain *)((T *)a1)->fn_00401100(2))->fn_0054c5b0(1))" in out and "leap; Plain fn_0054c5b0(s32); };\nstruct T {" in out


def test_a_result_handed_on_to_the_next_call(monkeypatch):
    # call / push eax / call / call / mov ecx, eax / call
    code = bytes.fromhex("e800000000 50 e800000000 e800000000 8bc8 e800000000 c3")
    img = match.Image([(VA, code.ljust(0x40, b"\xcc"))], {}, {VA: len(code)})
    assert [eh.handed_on(img, VA, VA + at) for at in (0, 6, 11, 18)] == [True, False, False, False]


@pytest.mark.parametrize("money, wanted", [(True, {8: "Money", 12: "Money"}), (False, {8: "Money", 12: "Date"})])
def test_an_object_the_clean_up_code_names_ends_where_the_next_one_begins(monkeypatch, money, wanted):
    """A date by a constructor call at -40, and two objects without one, at -32 and -28; the words at -28 and -24 are used."""
    from pycparser import c_parser

    text = "typedef unsigned u32; typedef unsigned char u8; void cm_fn_0054a110(u32); void f(void) { u8 s[24]; cm_fn_0054a110((u32)s); }"
    tree = c_parser.CParser().parse(text)
    converter = eh.Converter.__new__(eh.Converter)
    converter.fn, converter.va, converter.record = tree.ext[-1], VA, None
    converter.locals = {"s": ("arr", eh.importer.BASE["u8"], 24)}
    monkeypatch.setattr(converter, "layout", lambda t: (24, 1), raising=False)
    monkeypatch.setattr(converter, "address", lambda n: ("s", 0, None) if type(n).__name__ == "Cast" else None, raising=False)
    monkeypatch.setattr(converter, "fields_behind", lambda name, end, *_: end, raising=False)
    monkeypatch.setattr(converter, "next_use", lambda name, end, taken: 8, raising=False)
    monkeypatch.setattr(eh, "MONEY_MEMBERS", {DTOR})
    monkeypatch.setattr(match, "game", lambda: None)
    monkeypatch.setattr(reach, "records", lambda img, calls: {})
    calls = [eh.Call(VA, 0x0054A110, ("frame", -40), 0), *([eh.Call(VA + 8, DTOR, ("frame", -28), 0)] if money else [])]
    monkeypatch.setattr(eh, "body", lambda img, va: eh.Body(calls=calls, locals={-28, -24}))
    monkeypatch.setattr(eh, "frame", lambda img, va: eh.Frame(0, 0, 0, 0, [(-1, eh.Action("local", slot, destructor=eh.EMPTY)) for slot in (-40, -32, -28)]))
    assert {at: kind for (_, at), kind in converter.copied({("s", 0): "Date"}).items()} == wanted


@pytest.mark.parametrize("first, second", [("List", "Date"), ("Date", "List")])
def test_two_kinds_of_object_in_one_place(monkeypatch, first, second):
    # sub esp, 32 / lea ecx, [esp+8] / call one constructor / .. / lea ecx, [esp+8] / call the other / .. / the end
    code = OPEN + bytes.fromhex("83ec20")
    for n in (0, 0x10):
        code += bytes.fromhex("8d4c2408")
        code += b"\xe8" + struct.pack("<i", DTOR + n - (VA + len(code) + 5)) + b"\x90"
    code += bytes.fromhex("8b4c2420 90 64890d00000000 83c42c c3")
    img = linked()
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\x90") + text[0x100:0x150] + b"\xc3".ljust(0x10, b"\x90"))
    img.functions.update({VA: len(code), DTOR + 0x10: 1})
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(ret="void"), DTOR: lift.Signature(ecx=True, ret="s32"), DTOR + 0x10: lift.Signature(ecx=True, ret="s32")})
    monkeypatch.setattr(lift, "helpers", lambda: {})
    monkeypatch.setattr(eh, "CONSTRUCTORS", {DTOR: first, DTOR + 0x10: second})
    assert lift.lift(VA, "void").frame[-36] == eh.SIZES["List"]


@pytest.mark.parametrize("uses, end", [
    ([(8, 4, True), (10, 2, False), (12, 4, True)], 8),         # stored whole at 8, its second half read: a variable
    ([(8, 4, True), (12, 2, True)], 14),                        # only set: fields that the callee reads
    ([(8, 4, True), (12, 4, True), (12, 4, False)], 12),        # a field, then a variable
])
def test_fields_end_in_front_of_a_variable_that_is_read_by_halves(monkeypatch, uses, end):
    converter = eh.Converter.__new__(eh.Converter)
    monkeypatch.setattr(converter, "uses", lambda name: [(at, size, False, stored) for at, size, stored in uses], raising=False)
    monkeypatch.setattr(converter, "layout", lambda t: (t, t), raising=False)
    assert converter.fields_behind("s", 8, 24, True) == end


def shared_place(text, then=()):
    """The place `d` of a Date after own_places() and the calls in `then`, as text."""
    from pycparser import c_generator, c_parser

    tree = c_parser.CParser().parse("typedef unsigned u32; typedef unsigned char u8; typedef int s32; typedef short s16; u32 cm_fn_00549f70(u32 d, s32 a); "
                                    "void g(u32 x); void f(s32 x) { " + text + " }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.tree, converter.fn, converter.objects = tree, tree.ext[-1], {"d": "Date"}
    converter.locals, converter.changed = {"d": ("agg", "Date"), "x": eh.importer.INT}, set()
    converter.unit, converter.aliases, converter.unions = eh.importer.Unit(VA), {}, set()
    converter.unit.typedefs.update(eh.importer.BASE)
    converter.own_places()
    for c in [c for c in converter.find(eh.A.FuncCall) if eh.called(c) in then]:
        converter.temporary(c, set())
    shared_place.tree = tree
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


SPILL = "*(s16 *)&d = x; g(*(s32 *)&d); "
BUILT = "g(*(s16 *)cm_fn_00549f70((u32)&d, 3)); "


@pytest.mark.parametrize("text, split", [
    (SPILL + BUILT, True), (BUILT + SPILL, True), ("while (x) { " + SPILL + BUILT + "}", True),
    (BUILT + "g(*(s32 *)&d);", False),                              # reads the object
    ("*(s16 *)&d = x; " + BUILT + "g(*(s32 *)&d);", False),         # the object is there by then
    ("if (x) { *(s16 *)&d = x; } g(*(s32 *)&d); " + BUILT, False),  # not on every path
    (SPILL + "g((u32)&d); " + BUILT, False),                        # its address is handed on
    (SPILL, False),                                                 # no object is built there
    ("*(s16 *)&d = x; if (x) { goto l; } g(x); l: g(*(s32 *)&d); " + BUILT, True),
    ("if (x) { goto l; } *(s16 *)&d = x; l: g(*(s32 *)&d); " + BUILT, False),       # a way around the store
    ("l: *(s16 *)&d = x; m: g(*(s32 *)&d); " + BUILT + "if (x) { goto m; }", False),
])
def test_a_variable_in_the_place_of_a_temporary_is_one_of_its_own(text, split):
    out = shared_place(text)
    assert ("s16 d__own" in out and "g(d__own)" in out) == split, out


NAMED, TEMPORARY = "made__Date__d(x); g(*(s32 *)&d); ", BUILT


@pytest.mark.parametrize("text, split", [
    ("if (x) { " + NAMED + "} " + BUILT + SPILL, True), (BUILT + SPILL + "if (x) { " + NAMED + "} ", True),
    (NAMED + BUILT + SPILL, False),                                         # one is in the scope of the other
    ("*(s16 *)&d = x; if (x) { " + NAMED + "} g(*(s32 *)&d); " + BUILT, False),
])
def test_a_named_object_in_a_part_of_its_own_leaves_the_place_to_a_variable(text, split):
    out = shared_place(text)
    assert ("g(d__own)" in out and "g(*((s32 *) (&d)))" in out) == split, out


def test_a_value_only_stored_behind_the_start_of_the_place_is_a_variable():
    assert "s32 d__own;" in (out := shared_place("*(s32 *)((u8 *)&d + 4) = x; " + TEMPORARY)) and "d__own = x;" in out, out
    assert "d__own" not in shared_place("*(s32 *)((u8 *)&d + 4) = x; *(s16 *)&d = x; " + TEMPORARY)


def test_an_object_built_inside_an_expression_may_share_its_place_with_a_named_one(monkeypatch):
    assert "temp__Date(3)" in (out := shared_place("if (x) { " + NAMED + "} " + TEMPORARY, {0x549f70})) and "made__Date__d" in out, out
    with pytest.raises(eh.importer.Unsupported, match="inside an expression"):
        shared_place(NAMED + TEMPORARY, {0x549f70})
    monkeypatch.setattr(eh, "LOOSE", True)                  # the second try: the call stays as written and the draft says so
    assert "cm_fn_00549f70((u32) (&d), 3)" in shared_place(NAMED + TEMPORARY, {0x549f70})
    assert shared_place.tree.ext[0].name == "unplaced__object_built_inside_an_expression"


def test_a_temporary_made_from_a_name_is_no_type_in_brackets():
    """The compiler takes `(Money(v2))` for a type, but not `(Money(-v2))`."""
    assert "    f((u32)&Money(v2));\n" in eh.finish("    f(address__(temp__Money(v2)));\n")
    assert "    f((u32)&(Money(-v2)));\n" in eh.finish("    f(address__(temp__Money(-v2)));\n")


def dated(*body: str, before: str = "") -> str:
    return '#include "match.h"\n\nstruct Date {\n    u8 b[8];\n};\nstruct Text {\n    u8 b[8];\n};\n' + before + "\nvoid T::fn_00401000(s32 a1)\n{\n    s32 v1;\n" + \
        "".join(f"    {line}\n" for line in body) + "}\n"


BUILT = "*(Words2 *)local_10 = *(Words2 *)((T *)(u32)local_8)->fn_00549f70(30, 4, {}, -1);"
SAME_DAY = "*(s16 *)(local_10 + 2) == *(s16 *)(a1 + 2) && (s16)v1 == *(s16 *)a1"


def test_a_day_of_the_year_is_compared_by_an_inline_operator():
    """00901fd0: the day read into a variable of its own gives other registers than the inlined comparison of two dates."""
    text = dated(BUILT.format("*(s16 *)(a1 + 2)"), "v1 = *(s32 *)local_10;", f"if ({SAME_DAY}) {{", "    f(a1);", "}")
    out = eh.date_tests(text)
    assert out.startswith('#include "match.h"\n#include "classes.h"\n') and "u8 b[8]" not in out
    assert "    *(Words2 *)local_10 = *(Words2 *)&Date(30, 4, year_of((Date *)a1), -1);\n" in out
    assert "    if (*(Date *)local_10 == *(Date *)a1) {\n" in out and "v1 = " not in out
    assert out.count("\n", out.index("{\n    s32 v1")) == text.count("\n", text.index("{\n    s32 v1"))      # the lines are counted elsewhere
    assert eh.date_tests(out) == out


def test_a_day_of_a_given_year_or_with_another_condition():
    out = eh.date_tests(dated(BUILT.format("v6"), "v1 = *(s32 *)local_10;", f"if ({SAME_DAY} && a2 != 0) {{", "}"))
    assert "&Date(30, 4, v6, -1);" in out and "if (*(Date *)local_10 == *(Date *)a1 && a2 != 0) {" in out


@pytest.mark.parametrize("body", [
    (BUILT.format("v6"), "v1 = *(s32 *)local_10;", f"if ({SAME_DAY}) {{", "}", "f(v1);"),                             # the day is needed later
    (BUILT.format("v6"), "v1 = *(s32 *)local_10;", f"if ({SAME_DAY.replace('(s16)v1 ==', '(s16)v1 !=')}) {{", "}"),
    (BUILT.format("v6"), "v1 = *(s32 *)local_10;", f"if ({SAME_DAY.replace('*)a1', '*)a2')}) {{", "}"),                # the day of another date
    (BUILT.format("v6"), "if (date_earlier((u32)local_10, a1) != 0) {", "}"),
])
def test_other_uses_of_a_day_stay(body):
    assert eh.date_tests(dated(*body)) == dated(*body)


def test_a_date_test_beside_objects_needs_no_second_header():
    text = dated(BUILT.format("v6"), "v1 = *(s32 *)local_10;", f"if ({SAME_DAY}) {{", "}")
    text = eh.FIRST.join(text.split("\nstruct Date {\n    u8 b[8];\n};\nstruct Text {\n    u8 b[8];\n};\n"))
    assert eh.date_tests(text).count("classes.h") == 1 and "&Date(" in eh.date_tests(text)


COPY = "*(Words2 *){} = *(Words2 *)(u32)&(((T *)a1)->fn_0040a7d0(3));"


@pytest.mark.parametrize("at, used", [("local_10", "local_10"), ("&local_10__0", "(u8 *)&local_10__0")])
def test_the_copy_of_a_date_belongs_to_the_comparison_whose_answer_is_kept(at, used):
    """008e8c40, 0049f570: the first date is cleaned up while the second is made, so both belong to one statement."""
    test = f"date_later((u32){used}, (u32)&(((T *)a1)->fn_0054c5b0(1)))"
    text = dated(COPY.format(at), f"v1 = {test};", "if (v1 == 0) {", "}")
    out = eh.date_tests(text)
    assert f"    v1 = ({COPY.format(at)[:-1]}, {test});\n\n    if (v1 == 0) {{" in out
    assert out.count("\n") == text.count("\n") and eh.date_tests(out) == out      # the lines are counted elsewhere


@pytest.mark.parametrize("more, named", [("", False), ("f((u32)&o_frame_8);", True)])
def test_a_date_that_is_only_copied_for_the_comparison_has_no_name(more, named):
    text = dated("Date o_frame_8 = ((T *)a1)->fn_0040a7d0(3);", "*(Words2 *)local_10 = *(Words2 *)(s32)(u32)&o_frame_8;",
                 "v1 = date_later((u32)local_10, a1);", more or "f(v1);")
    out = eh.date_tests(text)
    assert ("o_frame_8" in out) == named and out.count("\n") == text.count("\n")
    assert ("    v1 = (*(Words2 *)local_10 = *(Words2 *)(u32)&(((T *)a1)->fn_0040a7d0(3)), date_later((u32)local_10, a1));\n" in out) != named


@pytest.mark.parametrize("body", [
    (COPY.format("local_10"), "if (date_later((u32)local_10, a1) == 0) {", "}"),    # the answer is not kept
    (COPY.format("local_10"), "v1 = date_later((u32)local_18, a1);"),                # another date
    (COPY.format("local_10"), "f(v1);", "v1 = date_later((u32)local_10, a1);"),
])
def test_other_comparisons_of_dates_stay(body):
    assert eh.date_tests(dated(*body)) == dated(*body)


@pytest.mark.parametrize("made, date", [
    ("fn_00549f70(23, 4, *(s16 *)(a1 + 2), 6)", "Date(23, 4, year_of((Date *)a1), 6)"),             # 007f5dc0
    ("fn_00549ef0(*(s16 *)(self + 182), v2)", "Date(*(s16 *)(self + 182), v2)"),                    # 004c5c90: by the day's number in the year
])
def test_the_other_ways_to_give_a_day(made, date):
    built = f"*(Words2 *)local_10 = *(Words2 *)((T *)(u32)local_8)->{made};"
    out = eh.date_tests(dated(built, "v1 = *(s32 *)local_10;", f"if ({SAME_DAY}) {{", "}"))
    assert f"*(Words2 *)local_10 = *(Words2 *)&{date};" in out and "if (*(Date *)local_10 == *(Date *)a1) {" in out


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
@pytest.mark.parametrize("zero, known", [
    ("none = 0;", True),
    ("none = 0; if (input == 3) { none = 0; }", True),          # the register is cleared again after a call
    ("none = 0; if (input == 3) { none = 1; }", False),
    ("none = 0; cm_fn_00402000((u32)&none);", False),
])
def test_a_new_pointer_compared_with_a_register_that_holds_0(monkeypatch, zero, known):
    """006b3c10: the game keeps 0 in a register and compares the new pointer with it."""
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern u32 CM_CDECL cm_fn_00944cf1(u32 size);\nextern void CM_CDECL cm_fn_00402000(u32 a);\n'
            "extern u32 CM_THISCALL cm_fn_00645800(u32 self, u32 a);\n"
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u32 p; u32 result; u32 none;\n    " + zero + "\n    p = cm_fn_00944cf1(14);\n    state__(0);\n"
            "    if (p != none) { result = cm_fn_00645800(p, input); } else { result = none; }\n    state__(-1);\n    return result;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    assert ("(u32)new fn_00645800(input)" in out) == known, out


def numbered(*body: str, more: str = "") -> str:
    return '#include "match.h"\n\ns32 T::fn_00401000(s32 a1)\n{\n    s32 self = (s32)this;\n    s32 v1;\n    s32 v2;\n' + more + "".join(f"    {line}\n" for line in body) + "    return v2;\n}\n"


FIRST_ONE = ("v2 = f(a1);", "if (v2 != 0) {", "    v1 = 1;", "    g((u32)new fn_00402000(a1, 0, h(a1, 3), 1));", "    g((u32)new fn_00403000(a1, v1++, 5));", "    g((u32)new fn_00403000(a1, v1, 6));", "}")


def test_a_running_number_begins_with_0_after_the_first_statement():
    """00901d00: the game clears the register of the number before anything else, and the first use counts it up already."""
    text = numbered(*FIRST_ONE)
    out = eh.running_number(text)
    assert "    s32 v2;\n    v2 = f(a1);\n    v1 = 0;\n    if (v2 != 0) {\n" in out and "    v1 = 1;" not in out
    assert "new fn_00402000(a1, v1++, h(a1, 3), 1)" in out and "new fn_00403000(a1, v1++, 5)" in out
    assert out.count("\n") == text.count("\n") and eh.running_number(out) == out


@pytest.mark.parametrize("before, after", [
    ((), ("v1 = 1;", "g(v1);")),                                # 0043d340: the variable is used for something else later
    (("v1 = 0;", "if (a1 == v1) {", "    return 0;", "}"), ()),    # 0065fec0: it is the 0 of the comparisons before
])
def test_a_running_number_whose_variable_has_other_uses(before, after):
    out = eh.running_number(numbered(*before, *FIRST_ONE, *after))
    assert "    v1 = 0;\n" in out and "new fn_00402000(a1, v1++, h(a1, 3), 1)" in out and out.count("v1 = 1;") == len(after) // 2


@pytest.mark.parametrize("body", [
    ("g(v1);", *FIRST_ONE),                                                                     # used before
    ("do {", *("    " + x for x in FIRST_ONE), "} while (v2 != 0);"),                                                 # starts again each time round
    tuple(x.replace("v1 = 1", "v1 = 2") for x in FIRST_ONE),                                    # the first number is not the one before
    tuple(x.replace("(a1, 0,", "(0, a1,") for x in FIRST_ONE),                                  # 0 in another place
    tuple(x.replace("v1++", "v1") for x in FIRST_ONE),
    tuple(x.replace("h(a1, 3)", "h(v1, 3)") for x in FIRST_ONE),
    ("v1 = 7;", *FIRST_ONE),
])
def test_a_number_that_begins_elsewhere_stays(body):
    assert eh.running_number(numbered(*body)) == numbered(*body)


def test_a_date_sets_both_words_and_an_amount_only_one():
    """008f9a20: the amount at -1644 has a variable behind it, which is set somewhere else."""
    b = eh.Body(locals={-1644, -1640, -100, -96, -60, -58}, words=[(0x40, -1644), (0x700, -1640), (0x80, -100), (0x86, -96)])
    assert [eh.is_date(b, slot) for slot in (-1644, -100, -60)] == [False, True, True]
    assert not eh.is_date(eh.Body(locals={-20}, words=[(0x40, -20)]), -20)
    # handed on with its length: a record
    assert eh.is_date(eh.Body(locals={-20, -16}, words=[(0x40, -20), (0x400, -16)]), -20, {-20: 12})


@pytest.mark.parametrize("rest, folded", [
    ("w = *(s16 *)(v + 2);", True),
    ("w = *(s16 *)(v + 2); g(*(s16 *)v);", False),                              # read again
    ("w = *(s16 *)(v + 2); if (w) g(*(s16 *)v);", False),
    ("w = *(s16 *)(v + 2); v = 5; g(v);", True),                                # another value
    ("w = *(s16 *)(v + 2); if (w) goto on; v = 5; on: ; g(v);", False),
])
def test_the_address_of_a_temporary_stays_while_it_is_read_again(monkeypatch, rest, folded):
    from pycparser import c_generator, c_parser

    tree = c_parser.CParser().parse("typedef unsigned u32; typedef int s32; typedef short s16; struct Date { u32 b[2]; }; struct Date o; void made__Date__o(u32 x); u32 one(s32 a); "
                                    "void g(s32 x); void f(s32 x) { s32 v; s32 w; made__Date__o(one(x)); v = (u32)&o; " + rest + " }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.tree, converter.fn, converter.objects, converter.va, converter.placed = tree, tree.ext[-1], {"o": "Date"}, VA, True
    converter.locals, converter.aliases, converter.unions = {"o": ("agg", "Date"), "v": eh.importer.INT, "w": eh.importer.INT}, {}, set()
    converter.unit = eh.importer.Unit(VA)
    converter.unit.typedefs.update(eh.importer.BASE)
    monkeypatch.setattr(match, "game", lambda: None)
    monkeypatch.setattr(eh, "frame", lambda img, va: type("Frame", (), {"states": []}))
    converter.fold_temporaries()
    text = " ".join(c_generator.CGenerator().visit(converter.fn).split())
    assert ("address__" in text, "v = (u32) (&o);" in text) == (folded, not folded), text


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
@pytest.mark.parametrize("tail, wanted", [
    ("", "return (u32)new fn_00402000(7) + input"),
    ("input = 0;", "result = (u32)new fn_00402000(7);\n    input = 0;"),       # a register is set back to 0
    ("other = result;", None),                                                  # what the copy is for is not known here
])
def test_new_keeps_its_pointer_when_something_follows_the_constructor(monkeypatch, tail, wanted):
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern u32 CM_CDECL cm_fn_00944cf1(u32 size);\nextern u32 CM_THISCALL cm_fn_00402000(u32 self, u32 a);\n'
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u32 p; u32 result; u32 other;\n    other = 1;\n    p = cm_fn_00944cf1(0x10);\n    state__(0);\n"
            f"    if (p != 0) {{ result = cm_fn_00402000(p, 7); {tail} }} else result = 0;\n    state__(-1);\n    return result + input + other;\n}}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    if wanted:
        assert wanted in out, out
    else:
        assert "return result + input + other;" in out and " result = " in out, out


@pytest.mark.parametrize("walk, cuts", [
    ("v = (u32)s; do { *(s32 *)v = x; v = v + 4; } while (x);", []),            # the pointer runs over what is read
    ("v = (u32)s; *(s32 *)v = x;", [108]),                                      # it points to the beginning only
    ("v = (u32)s; do { *(s32 *)v = x; v = v + 4; } while (x); g((u32)(s + 108));", [108]),      # another buffer begins there
])
def test_an_array_a_pointer_runs_over_is_not_cut_where_it_is_read(walk, cuts):
    from pycparser import c_parser

    tree = c_parser.CParser().parse("typedef unsigned u32; typedef int s32; typedef unsigned char u8; void g(s32 x); void f(s32 x) { u8 s[256]; u32 v; " + walk + " g(*(s32 *)(s + 108)); }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.tree, converter.fn, converter.aliases, converter.unions = tree, tree.ext[-1], {}, set()
    converter.unit = eh.importer.Unit(VA)
    converter.unit.typedefs.update(eh.importer.BASE)
    converter.locals = {"s": ("arr", eh.importer.BASE["u8"], 256), "v": eh.importer.UINT}
    assert converter.buffers("s", 0, 256) == cuts


@pytest.mark.parametrize("target, size, count, length", [
    (0x00945BFE, 363, 1, 363), (0x00945BFE, 25, 10, 250), (0x00932E10, 40, 2, 80),
    (0x00945CE6, 4, 1, None),                       # a single number
    (0x00945BFE, 363, ("register", "eax"), None),   # how many is not known
    (0x00945BFE, 9000, 1, None),                    # more than there is up to the exception record
    (0x00402000, 363, 1, None),                     # another function
])
def test_a_record_read_from_a_file_has_the_length_that_is_read(monkeypatch, target, size, count, length):
    calls = [eh.Call(0x401020, target, None, 0, (("frame", -0x178), size, count, None))]
    monkeypatch.setattr(reach, "ends", lambda img: {})
    assert eh.stated_lengths(calls).get(-0x178) == length and reach.records(None, calls).get(-0x178) == length


@pytest.mark.parametrize("reached, slots", [
    ({}, [(0, 4), (12, 24)]),                                   # as far as it is used
    ({("s", 12): 16}, [(0, 4), (12, 28)]),                      # a function gets the record at 12 and reaches 16 bytes
    ({("s", 0): 4, ("s", 12): 40}, [(0, 4), (12, 32)]),         # never behind the end
])
def test_a_reached_record_in_the_middle_of_the_stack_stays_one_variable(reached, slots):
    from pycparser import c_parser

    tree = c_parser.CParser().parse("typedef unsigned u32; typedef int s32; typedef unsigned char u8; void g(s32 x); void f(s32 x) { u8 s[32]; "
                                    "*(s32 *)s = x; g(*(s32 *)s); g((u32)(s + 12)); *(s32 *)(s + 12) = x; g(*(s32 *)(s + 20)); }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.tree, converter.fn, converter.aliases, converter.unions, converter.reached = tree, tree.ext[-1], {}, set(), reached
    converter.unit = eh.importer.Unit(VA)
    converter.unit.typedefs.update(eh.importer.BASE)
    converter.locals = {"s": ("arr", eh.importer.BASE["u8"], 32)}
    converter.rise = True
    assert [r[:2] for r in converter.slots("s", 0, 32)] == slots
    converter.rise = None                           # a draft to be played: nothing is cut, since a guess at the parts can lose one
    assert converter.slots("s", 0, 32) == [(0, 32, ("arr", eh.importer.BASE["u8"], 32))]


@pytest.mark.parametrize("loop, result", [
    ("v = 0; do { v = v + 2; *(s16 *)((u32)(s + 14) + v) = x; } while (x);", "(s + 14)) + 2)) + (v - 2)"),       # 14 is never touched
    ("v = 0; do { *(s16 *)((u32)(s + 14) + v) = x; v = v + 2; } while (x);", None),              # the step stands behind the use
    ("v = x; do { v = v + 2; *(s16 *)((u32)(s + 14) + v) = x; } while (x);", None),              # where it begins is not known
    ("v = 0; do { v = v + 2; if (x) { v = 0; } *(s16 *)((u32)(s + 14) + v) = x; } while (x);", None),     # set again in the loop
    ("v = 0; do { v = v - 2; *(s16 *)((u32)(s + 14) + v) = x; } while (x);", None),              # runs downwards
])
def test_an_array_whose_index_steps_before_the_use_begins_one_element_later(loop, result):
    from pycparser import c_generator, c_parser

    tree = c_parser.CParser().parse("typedef unsigned u32; typedef short s16; typedef int s32; typedef unsigned char u8; void f(s32 x) { u8 s[32]; u32 v; " + loop + " }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.tree, converter.fn, converter.aliases, converter.unions = tree, tree.ext[-1], {}, set()
    converter.unit = eh.importer.Unit(VA)
    converter.unit.typedefs.update(eh.importer.BASE)
    converter.locals = {"s": ("arr", eh.importer.BASE["u8"], 32), "v": eh.importer.UINT}
    before = c_generator.CGenerator().visit(converter.fn)
    converter.first_elements()
    after = c_generator.CGenerator().visit(converter.fn)
    assert result in after if result else after == before, after


@pytest.mark.parametrize("before, callee, size, options", [
    ("", "8b442404 c6400e05 c3", 15, {}),           # the callee writes the byte at 14 of what it gets
    ("", "c3", 12, {}),                             # nobody writes what is read at 8: it belongs to the object all the same
    ("89442414", "c3", 4, {}),                      # mov [esp+20], eax: a variable of its own
    ("89442414", "c3", 8, {"in order": True}),      # to be played it gets all the space up to there: a callee may fill it in a loop (0066f4e0)
    ("", "c3", 16, {"in order": True}),
    ("8d542418 8a12", "c3", 16, {"in order": True}),        # lea edx, [esp+24] / mov dl, [edx]: a list in the record that only the callee fills
])
def test_an_object_of_an_unknown_class_is_as_long_as_the_functions_that_get_it_reach(monkeypatch, before, callee, size, options):
    # sub esp, 28 / lea ecx, [esp+12] / call the constructor / lea eax, [esp+12] / push eax / call / add esp, 4 / mov eax, [esp+20] / mov [esp+40], eax / the end
    code = OPEN + bytes.fromhex("83ec1c 8d4c240c")
    code += b"\xe8" + struct.pack("<i", DTOR - (VA + len(code) + 5)) + bytes.fromhex("8d44240c 50")
    code += b"\xe8" + struct.pack("<i", DTOR + 0x10 - (VA + len(code) + 5)) + bytes.fromhex("83c404" + before + "8b442414 a300709800 90 8b4c241c 90 64890d00000000 83c428 c3")
    img = linked(cleanup=CLEANUP.replace(b"\x8d\x4d\xec", b"\x8d\x4d\xe4"))
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\x90") + text[0x100:0x150] + bytes.fromhex(callee).ljust(0x10, b"\x90"))
    img.functions.update({VA: len(code), DTOR + 0x10: len(bytes.fromhex(callee))})
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(args=["s32"], ret="void"), DTOR: lift.Signature(ecx=True, ret="s32"),
                                                     DTOR + 0x10: lift.Signature(args=["s32"], ret="void")})
    monkeypatch.setattr(lift, "helpers", lambda: {})
    monkeypatch.setattr(eh, "CONSTRUCTORS", {})
    monkeypatch.setattr(eh, "DESTRUCTORS", {})
    monkeypatch.setattr(eh, "EMPTY", 0)
    g = lift.lift(VA, "void", options=options)
    read = [e.a[1].op for b in g.blocks for e in b.effects if e.kind == "store"]
    assert g.frame[-28] == size and read == (["result"] if before == "89442414" else ["load"]), (g.frame, read)


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
@pytest.mark.parametrize("rise", [True, None])
def test_two_calls_stay_in_the_order_of_the_game(monkeypatch, rise):
    """fn_006b7f20 draws a random number for the player, then one for the club. In one expression the compiler takes the club's first."""
    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(eh, "body", lambda img, va: eh.Body(calls=[eh.Call(0x401020, 0x0054A110, ("frame", eh.frame(img, VA).states[0][1].slot), 0)]))
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern void CM_FASTCALL cm_fn_0054a110(u32 self);\nextern s32 CM_CDECL cm_fn_00402000(u32 a);\n'
            "u32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u8 s[16]; s32 first;\n    cm_fn_0054a110((u32)s);\n    state__(0);\n"
            "    first = cm_fn_00402000(input);\n    if (first > cm_fn_00402000(5)) {\n        input = (u32)s;\n    }\n    return input;\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA, rise), packed, VA)
    assert ("first = fn_00402000(" in out) == (rise is None), out


def test_each_form_of_a_function_with_objects_is_tried(monkeypatch):
    """`built inside` changes only what becomes of the objects, not the draft's text: it must still run after the default."""
    import decomp
    tried = []
    monkeypatch.setattr(match, "game", lambda: None)
    monkeypatch.setattr(eh, "frame", lambda *a: object())
    monkeypatch.setattr(decomp, "draft", lambda va, style: "int cm_fn_00000001(void)\n{\n    return 0;\n}\n")

    def with_objects(tree, va, rise=True, placed=True, amounts=False):
        tried.append((rise, placed, amounts))
        raise decomp.Unsupported("seen")

    monkeypatch.setattr(eh, "with_objects", with_objects)
    decomp.drafts(1, [{}, {"still": True}, {"built inside": True}, {"amounts": True}, {}, {"in order": True, "rules": "a"}], set(), {})
    assert tried == [(True, True, False), (False, True, False), (True, False, False), (True, True, True), (None, True, False)]


def test_a_buffer_filled_before_a_jump_into_a_block_is_one_buffer():
    """0087a510: the text is written, then a goto leads to where another part reads it."""
    import decomp
    lines = ["{", "    if (a) {", "        cm_fn_0066f4e0(text, 1);", "        goto L5;", "    }", "    if (b) {", "        cm_fn_0066f4e0(text, 2);",
             "    L5:;", "        cm_fn_005e8290(text);", "    }", "    return;", "}"]
    before = list(lines)
    assert not decomp.declare_inside(lines, "text", "u8 text[200];") and lines == before
    del lines[3]
    assert decomp.declare_inside(lines, "text", "u8 text[200];") and "\n".join(lines).count("u8 text[200];") == 2
    # a part that has nothing to do with the jump keeps a buffer of its own
    lines = ["{", "    if (c) {", *("    " + line for line in before[1:10]), "    } else {", "        cm_fn_0066f4e0(text, 3);", "    }", "    return;", "}"]
    assert decomp.declare_inside(lines, "text", "u8 text[200];")
    assert [line.strip() for line in lines[:5]] == ["{", "if (c) {", "{", "u8 text[200];", "if (a) {"]
    assert "\n".join(lines).count("u8 text[200];") == 2 and "\n".join(lines).index("} else {") < "\n".join(lines).rindex("u8 text[200];")


@pytest.mark.parametrize("callee, inside, cleaned", [
    ("8b442404 c6400f05 c3", True, False), ("c3", False, False),            # it writes the last byte of the date, or nothing
    ("8b442404 c6400f05 c3", True, True), ("8b442404 c6400b05 c3", False, True),            # the clean-up code knows the date too: all of it or only half
])
def test_a_class_whose_last_field_is_a_date_holds_what_lies_in_front_of_it(monkeypatch, callee, inside, cleaned):
    # sub esp, 28 / lea ecx, [esp+20] / call the date's constructor / lea eax, [esp+12] / push eax / call / add esp, 4 / mov eax, [esp+16] / mov [a], eax / the end
    code = OPEN + bytes.fromhex("83ec1c 8d4c2414")
    code += b"\xe8" + struct.pack("<i", DTOR - (VA + len(code) + 5)) + bytes.fromhex("8d44240c 50")
    code += b"\xe8" + struct.pack("<i", DTOR + 0x10 - (VA + len(code) + 5)) + bytes.fromhex("83c404 8b442410 a300709800 90 8b4c241c 90 64890d00000000 83c428 c3")
    img = linked(cleanup=CLEANUP.replace(b"\x8d\x4d\xec", b"\x8d\x4d\xe4"))
    start, text = img.sections[0]
    img.sections[0] = (start, code.ljust(0x100, b"\x90") + text[0x100:0x150] + bytes.fromhex(callee).ljust(0x10, b"\x90"))
    img.functions.update({VA: len(code), DTOR + 0x10: len(bytes.fromhex(callee))})
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(args=["s32"], ret="void"), DTOR: lift.Signature(ecx=True, ret="s32"),
                                                     DTOR + 0x10: lift.Signature(args=["s32"], ret="void")})
    monkeypatch.setattr(lift, "helpers", lambda: {})
    monkeypatch.setattr(eh, "CONSTRUCTORS", {DTOR: "Date"})
    monkeypatch.setattr(eh, "DESTRUCTORS", {})
    monkeypatch.setattr(eh, "EMPTY", DTOR)
    real = eh.frame

    def frame(*a):
        f = real(*a)
        return dataclasses.replace(f, states=[*f.states, *((n, dataclasses.replace(s, slot=-20)) for n, s in f.states if s)]) if f and cleaned else f

    monkeypatch.setattr(eh, "frame", frame)
    g = lift.lift(VA, "void")
    assert (g.frame == {-28: 16}) == inside and (inside or g.frame[-20] == 8), g.frame
    assert not inside or [e.a[1].op for b in g.blocks for e in b.effects if e.kind == "store"] == ["load"]


@pytest.mark.parametrize("access", ["((struct Bits16_4_4 *)((u8 *)&record + 6))->field = a1;", "a1 = ((struct Bits16_4_4 *)((u8 *)&record + 6))->field;"])
def test_a_bit_field_of_a_local_object_stays_a_bit_field(monkeypatch, access):
    """Its bits lie inside the word at 6: neither a whole word there nor one at 8."""
    import decomp
    monkeypatch.setattr(match, "game", linked)
    tree = decomp.parse(f"typedef unsigned char u8; typedef unsigned short u16; typedef int s32; struct Bits16_4_4 {{ u16 before : 4; u16 field : 4; }};\n"
                        f"int cm_fn_00401000(s32 a1)\n{{\n    u8 record[12];\n    {access}\n    *(u8 *)((u8 *)&record + 2) = 1;\n    return a1;\n}}\n")
    converter = eh.Converter(tree, VA)
    converter.record, converter.changed, converter.makers = None, set(), {}
    converter.split_locals()
    text = importer.emit(tree, False, VA)
    assert "Bits16_4_4 *)" in text and "->field" in text, text


@pytest.mark.parametrize("states, body, own, left", [
    # an empty inline constructor and destructor: nobody calls them, only the clean-up code knows the place
    ([(0, eh.EMPTY)], "*(s32 *)(self + 8) = 1; return self;", "ctor__none__none__none__0_Blank", "= 1;"),
    ([(0, eh.EMPTY)], "*(s32 *)(self + 8) = 1;", "dtor__none__none__none__0_Blank", "= 1;"),         # a constructor returns the object
    # the destructor of an unknown class is called for a member, that of the base class in the return
    ([(0, 0x401200), (16, eh.EMPTY), (24, 0x401300)], "cm_fn_00401300(self + 24); return cm_fn_00401200(self);",
     "dtor__00000000__00401200__none__10_Blank__18_Own00000000x00401300", None),
    # the constructor of an unknown class
    ([(24, 0x401300)], "cm_fn_00401100(self + 24); *(s32 *)(self + 8) = 1;", "ctor__none__none__none__18_Own00401100x00401300", "= 1;"),
    # a date whose address has a variable
    ([(24, eh.EMPTY)], "v = self + 24; cm_fn_0054a110(v); *(s32 *)(v + 4) = 1;", "ctor__none__none__none__18_Date", "= 1;"),
    # while a member is destroyed only those before it are left, so the last one has no state
    ([(0, eh.EMPTY), (24, 0x68d040)], "cm_fn_0068d040(self + 60); cm_fn_0068d040(self + 24);", "dtor__none__none__none__0_Blank__18_List__3c_List", None),
    # two states of the clean-up code destroy the same member
    ([(8, eh.EMPTY), (8, eh.EMPTY)], "*(s32 *)(self + 4) = 1; return self;", "ctor__none__none__none__8_Blank", "= 1;"),
])
def test_members_of_unknown_classes(monkeypatch, states, body, own, left):
    from types import SimpleNamespace

    import decomp
    tree = decomp.parse("typedef unsigned char u8; typedef int s32; typedef unsigned u32;\n" + "".join(f"s32 cm_fn_{f:08x}(u32 self);\n" for f in (0x401100, 0x401200, 0x401300, 0x54a110, 0x68d040)) +
                        f"s32 cm_fn_00401000(u32 self)\n{{\n    u32 v;\n    {body}\n}}\n")
    monkeypatch.setattr(eh, "frame", lambda *a: SimpleNamespace(states=[(n - 1, SimpleNamespace(kind="pointer", slot=-16, add=at, destructor=d)) for n, (at, d) in enumerate(states)]))
    monkeypatch.setattr(match, "game", lambda: None)
    monkeypatch.setattr(eh, "tables", lambda: {})
    converter = eh.Converter(tree, VA)
    converter.changed, converter.makers = set(), {}
    converter.own_class()
    assert list(converter.makers) == [f"own__00401000__{own}"]
    from pycparser import c_generator
    text = c_generator.CGenerator().visit(converter.fn)
    assert "cm_fn_00401300(" not in text and "cm_fn_00401200(" not in text and (left is None or left in text), text


def test_the_text_of_unknown_classes():
    assert eh.held("Blank") == "struct Blank { u8 body[1]; Blank() {} ~Blank() {} };\n" and eh.size_of("Blank") == 1
    assert eh.held("Own00401100x00401300") == "struct fn_00401100_00401300 { u8 body[1]; fn_00401100_00401300(); ~fn_00401100_00401300(); };\n"
    assert eh.held("Own00000000x00401300") == "struct fn_00401300 { u8 body[1]; fn_00401300() {} ~fn_00401300(); };\n"


@pytest.mark.parametrize("states, body, own", [
    # a constructor: an array with a state, and one behind it without, as nothing can fail after it
    ([("pointer array", 16, 0x401300)], "cm_fn_009463af(self + 16, 6, 4, 0x401100, 0x401300); cm_fn_009463af(self + 40, 5, 2, 0x401100, 0x5a53c0); return self;",
     "ctor__none__none__none__10_Array6x4c00401100d00401300__28_Array5x2c00401100d005a53c0"),
    # a destructor: the array is destroyed first, while only the empty class at 0 is left
    ([("pointer", 0, 0x5a53c0)], "cm_fn_009462bb(self + 40, 5, 2, 0x401300);", "dtor__none__none__none__0_Blank__28_Array5x2c00000000d00401300"),
])
def test_arrays_of_objects_as_members(monkeypatch, states, body, own):
    from types import SimpleNamespace

    import decomp
    tree = decomp.parse("typedef unsigned char u8; typedef int s32; typedef unsigned u32;\nvoid cm_fn_009463af(u32 a, u32 b, s32 c, u32 d, u32 e);\nvoid cm_fn_009462bb(u32 a, u32 b, s32 c, u32 d);\n"
                        f"s32 cm_fn_00401000(u32 self)\n{{\n    {body}\n}}\n")
    monkeypatch.setattr(eh, "frame", lambda *a: SimpleNamespace(states=[(n - 1, SimpleNamespace(kind=k, slot=-16, add=at, destructor=d, size=6, count=4)) for n, (k, at, d) in enumerate(states)]))
    monkeypatch.setattr(match, "game", lambda: None)
    monkeypatch.setattr(eh, "tables", lambda: {})
    converter = eh.Converter(tree, VA)
    converter.changed, converter.makers = set(), {}
    converter.own_class()
    assert list(converter.makers) == [f"own__00401000__{own}"]
    text = ('#include "match.h"\nextern "C" void own__00401000__' + own + '();\nstruct T {\n    void fn_00401000();\n};\n\nvoid T::fn_00401000()\n{\n    own__00401000__' + own + "();\n}\n")
    out = eh.finish(text)
    if "ctor" in own:
        assert "fn_00401100_00401300 m_10[4]; fn_00401100_005a53c0 m_28[2];" in out and "struct fn_00401100_00401300 { u8 body[0x6]; fn_00401100_00401300(); ~fn_00401100_00401300(); };" in out, out
    else:
        assert "Each5_fn_00401300 m_28[2];" in out and "struct Each5_fn_00401300 { u8 body[0x5]; ~Each5_fn_00401300(); };" in out, out


@pytest.mark.parametrize("order", [[-60, -40, -28], [-28, -40, -60]])
def test_a_reach_into_the_middle_of_a_class_says_nothing_once_its_length_is_known(order):
    """008d1130: the callee reads one byte into the third object, whose own length is found by its last field."""
    class InOrder(set):
        def __sub__(self, other):          # whatever order a set has
            return [x for x in order if x not in other]

    lengths = {}
    lift.class_lengths(lengths, InOrder(order), set(), {-60: 4, -40: 8, -28: 8}, set(), {-60: 44}, lambda end, until: -15 if end == -20 else end)
    assert lengths == {-28: 13}


@pytest.mark.parametrize("behind, wanted", [
    ("", [(0, 6, "arr")]),                                                              # 0045f380: six bytes, and the function reads as many as it is told
    ("x = s[5];", [(0, 5, "arr"), (5, 6, "int")]),                                      # one that is read again is a variable
    ("*(u32 *)(s + 8) = x;", [(0, 6, "arr"), (8, 12, "int")]),                          # not directly behind it
])
def test_what_is_only_stored_behind_a_buffer_is_its_end(behind, wanted):
    assert slots_of("s[0] = 5; s[1] = 10; s[2] = 2; s[3] = 1; s[4] = 12; s[5] = 3; g((u32)s); " + behind, reached={("s", 0): 4}) == wanted


def test_a_function_with_arguments_that_does_not_return_this_is_no_constructor(monkeypatch):
    from types import SimpleNamespace

    import decomp
    tree = decomp.parse("typedef int s32; typedef unsigned u32;\ns32 cm_fn_00401000(u32 self, s32 a1)\n{\n    *(s32 *)(self + 8) = a1;\n}\n")
    part = SimpleNamespace(kind="pointer", slot=-16, add=4, destructor=eh.EMPTY)
    monkeypatch.setattr(eh, "frame", lambda *a: SimpleNamespace(states=[(-1, part)]))
    monkeypatch.setattr(match, "game", lambda: None)
    monkeypatch.setattr(eh, "tables", lambda: {})
    converter = eh.Converter(tree, VA)
    converter.changed, converter.makers = set(), {}
    converter.own_class()
    assert not converter.makers


def test_clean_up_through_two_pointers_leaves_the_calls_as_written(monkeypatch):
    from types import SimpleNamespace

    import decomp
    tree = decomp.parse("typedef int s32; typedef unsigned u32;\ns32 cm_fn_00401000(u32 self)\n{\n    return self;\n}\n")
    parts = [SimpleNamespace(kind="pointer", slot=slot, add=0, destructor=eh.EMPTY) for slot in (-16, -20)]
    monkeypatch.setattr(eh, "frame", lambda *a: SimpleNamespace(states=list(enumerate(parts))))
    monkeypatch.setattr(match, "game", lambda: None)
    converter = eh.Converter(tree, VA)
    converter.changed, converter.makers = set(), {}
    converter.own_class()
    assert not converter.makers


def test_a_draft_with_an_unplaced_object_says_so():
    import decomp
    tree = decomp.parse("typedef int s32; void unplaced__objects_overlap(void); s32 cm_fn_00401000(s32 a1) { return a1; }")
    assert "// unplaced: objects overlap\n" in importer_text(tree)


def importer_text(tree) -> str:
    return eh.importer.emit(tree, False, VA)


def test_an_object_without_a_beginning_is_a_buffer_in_a_marked_draft(monkeypatch):
    import decomp
    tree = decomp.parse("typedef unsigned char u8; typedef int s32; s32 cm_fn_00401000(s32 a1) { return a1; }")
    converter = eh.Converter(tree, VA)
    converter.objects, converter.locals, converter.changed = {"o_x": "Date"}, {"o_x": ("agg", "Date")}, set()
    with pytest.raises(eh.importer.Unsupported, match="without a beginning"):
        converter.never_begun("o_x")
    monkeypatch.setattr(eh, "LOOSE", True)
    converter.never_begun("o_x")
    assert converter.objects == {} and converter.locals["o_x"] == ("arr", eh.importer.BASE["u8"], 8)
    assert "unsigned char o_x[8];" in importer_text(tree).replace("u8 ", "unsigned char ")


def test_a_jump_into_the_life_of_an_object_is_marked_in_the_second_try(monkeypatch):
    import decomp
    text = ("typedef int s32; typedef unsigned u32; void g(u32 x); void made__Date__o_x(void); s32 cm_fn_00401000(s32 a1) "
            "{ if (a1) goto in; made__Date__o_x(); g((u32)&o_x); in: g((u32)&o_x); return a1; }")

    def scoped():
        converter = eh.Converter(decomp.parse(text), VA)
        converter.objects, converter.changed = {"o_x": "Date"}, set()
        monkeypatch.setattr(converter, "states", dict)
        converter.scopes()
        return converter.tree.ext[0]

    with pytest.raises(eh.importer.Unsupported, match="jump into the life"):
        scoped()
    monkeypatch.setattr(eh, "LOOSE", True)
    assert scoped().name == "unplaced__a_jump_into_the_life_of_an_object"


def test_a_list_that_is_handed_on_with_its_count(monkeypatch):
    """fn_0055fba0 copies as many bytes as it is told: 0058ad30 gives it two lists of two bytes, one behind the other"""
    row = lambda place, count, more=0, many=0: eh.Call(1, 0x0055FBA0, None, 44, (0, 0, 0, 0, count, ("frame", place), many, more, 0, 0, 0))  # noqa: E731
    calls = [row(-0x220, 2), row(-0x21E, 2), row(-0x218, 7), row(-0x100, ("register", "eax")), row(-0x80, 3, ("frame", -0x90), 5)]
    monkeypatch.setattr(reach, "ends", lambda img: {0x0055FBA0: {5: 4}})
    assert eh.stated_lengths(calls) == {}                                               # it may be longer
    assert reach.records(None, calls) == {-0x220: 2, -0x21E: 2, -0x218: 7, -0x100: 4, -0x80: 3, -0x90: 5}


@pytest.mark.parametrize("behind, wanted", [
    ("g((u32)(s + 2));", [(0, 2, "arr"), (2, 4, "arr")]),                               # 0058ad30: another list
    ("", [(0, 4, "arr")]),                                                              # 0058f7c0: the list is longer than what is copied of it
])
def test_what_lies_behind_the_part_of_a_list_that_is_copied(behind, wanted):
    reached = {("s", 0): 2, **({("s", 2): 2} if behind else {})}
    assert slots_of("s[0] = 5; s[1] = 10; s[2] = 2; s[3] = 1; g((u32)s); " + behind, reached=reached) == wanted


def test_a_value_set_on_the_way_to_the_constructor_stays_set_only_there():
    """0040a3e0: `new X(.., n++, ..)` leaves n at 0 when there is no memory; the draft set it in front of `new`."""
    from pycparser import c_generator, c_parser

    tree = c_parser.CParser().parse(
        "typedef unsigned u32; u32 cm_fn_00944cf1(u32 size); u32 cm_fn_00401000(u32 self, u32 a, u32 b); void use(u32);"
        "void f(u32 x) { u32 p; u32 r; u32 n; p = cm_fn_00944cf1(8); if (p != 0) { n = 1; r = cm_fn_00401000(p, x, 0); } else { r = 0; n = 0; } use(n); }")
    converter = eh.Converter.__new__(eh.Converter)
    converter.tree, converter.fn, converter.makers, converter.unit = tree, tree.ext[-1], {}, eh.importer.Unit(VA)
    converter.locals = {name: ("", eh.importer.UINT, 0) for name in "prn"}
    converter.new_expressions()
    text = c_generator.CGenerator().visit(tree.ext[-1])
    assert "n = 0;\n  r = new__8__00401000((n = 1, x), 0);\n  use(n);" in text, text


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
def test_a_comma_in_an_argument_keeps_its_parentheses(monkeypatch):
    import importer

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    tree, packed = importer.parse('#include "cmre.h"\nextern u32 CM_CDECL cm_fn_00402000(u32 a);\n'
                                  "u32 CM_CDECL cm_fn_00401000(u32 x)\n{\n    u32 n; u32 r;\n    r = cm_fn_00402000((n = 1, x));\n    return r + n;\n}\n")
    out = importer.emit(tree, packed, VA)
    assert "fn_00402000((n = 1, x))" in out, out


def test_a_date_returned_by_value_is_used_by_its_address(monkeypatch):
    """26 Dec, 008a7440: `day(clock, place, 24) + 2` lost its place and added 2 to the date itself."""
    from pycparser import c_generator

    one = f"cm_fn_{min(eh.RETURN_DATE):08x}"
    tree = c_parser.CParser().parse(f"typedef unsigned u32; u32 {one}(u32, u32, u32); void f(void) {{ u32 x, s; x = {one}(1, &s, 24) + 2; {one}(1, &s, 3); }}")
    converter = object.__new__(eh.Converter)
    converter.tree, converter.fn, converter.changed = tree, tree.ext[-1], {one}
    monkeypatch.setattr(converter, "with_place", lambda c: len(c.args.exprs) > 2, raising=False)
    converter.remaining_places()
    text = c_generator.CGenerator().visit(tree.ext[-1])
    assert f"x = address__({one}(1, 24)) + 2;" in text and f"  {one}(1, 3);" in text


@pytest.mark.parametrize("inside, elsewhere", [
    ("use(&o); if (a) *(int *) &o = a;", True),                                     # fn_007b0050: the club of the next opponent, in the place of a date that is gone
    ("use(&o); if (a) *(int *) &o = a; a = *(int *) &o;", False),                   # the date's own word is read after it
    ("use(&o); while (a) { a = *(int *) &o; *(int *) &o = 5; }", False),            # and here in the next round
    ("*(int *) &o = a; use(&o);", False),
])
@pytest.mark.parametrize("kind", ["Date", "Text"])
def test_a_store_after_the_last_use_of_a_date_belongs_to_the_variable_in_its_place(inside, elsewhere, kind):
    tree = c_parser.CParser().parse("void f(int a) { *(int *) &o = 0; { made__%s__o(a); %s } g(*(int *) &o); }" % (kind, inside))
    c = eh.Converter.__new__(eh.Converter)
    c.tree, c.fn, c.objects = tree, tree.ext[-1], {"o": kind}
    c.other_users()
    text = c_generator.CGenerator().visit(tree)
    assert "g(*((int *) (&o_plain)))" in text
    assert text.count("o_plain") == (4 if elsewhere and kind == "Date" else 3), text
