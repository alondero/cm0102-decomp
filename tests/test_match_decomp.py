"""match/lift.py and match/decomp.py: from hand-assembled machine code to C++. Needs neither the game nor its compiler."""
import ast
import pickle
import re
import struct
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import decomp  # noqa: E402
import eh  # noqa: E402
import importer  # noqa: E402
import lift  # noqa: E402
import match  # noqa: E402
import rewrite  # noqa: E402

VA, ONE, TWO, MANY, STOP = 0x00401000, 0x00401100, 0x00401140, 0x00401180, min(importer.NORETURN)
CALL = re.compile(r"\{(\w+)\}")
BARE = 0x004011c0
TARGETS = {"one": ONE, "two": TWO, "many": MANY, "stop": STOP, "bare": BARE}


@pytest.fixture(autouse=True)
def nothing_to_compare_with(monkeypatch):
    """The functions here are our own: there is none of the game to run them against."""
    monkeypatch.setattr(decomp, "differs", lambda va, source: False)


def compiled(source: str, **targets: int) -> bytes:
    """The machine code of the last function in our own C++ source; `targets` says where the names it uses are, seen from VA."""
    if not (match.COMPILER / "Bin/CL.EXE").exists():
        pytest.skip("needs Visual C++ 6 in tools/msvc6")
    data, error = match.run_compiler({"own": source}, match.FLAGS)["own"]
    assert data, error
    obj = match.Coff(data)
    number = [n for n, section in enumerate(obj.sections) if section.name.startswith(".text") and not section.name.endswith("$x")][-1]
    code = bytearray(obj.sections[number].data)
    for at, symbol, kind in obj.sections[number].relocs:
        name = obj.symbols[symbol].name
        address = next((v for k, v in targets.items() if k in name), 0)
        added = struct.unpack_from("<i", code, at)[0]
        struct.pack_into("<I", code, at, (address + added - (VA + at + 4 if kind == 20 else 0)) & 0xFFFFFFFF)
    return bytes(code).rstrip(b"\x90")


@pytest.fixture
def cpp(monkeypatch):
    """Assemble `hex {function} hex ...`, where {function} is a call, or take machine code, and return the C++ on one line per statement."""
    def run(code: str | bytes, extend=lambda img: None, style=None, **signature) -> list[str]:
        if isinstance(extend, dict):
            extend, style = (lambda img: None), extend
        out = code if isinstance(code, bytes) else b""
        for part in re.split(r"(\{\w+\})", code) if isinstance(code, str) else ():
            if m := CALL.fullmatch(part):
                out += b"\xe8" + struct.pack("<i", TARGETS[m[1]] - (VA + len(out) + 5))
            else:
                out += bytes.fromhex(re.sub(r";[^\n]*", "", part))
        text = out.ljust(0x100, b"\xcc") + b"\xc3".ljust(0x40, b"\xcc") * 4
        img = match.Image([(VA, text), (0x00987000, b"\0" * 0x100)], {}, {VA: len(out), ONE: 1, TWO: 1, MANY: 1, STOP: 1, BARE: 1})
        extend(img)
        monkeypatch.setattr(match, "game", lambda: img)
        one = lift.Signature(args=["s32"], ret="s32")
        signatures = {VA: lift.Signature(**signature), ONE: one, TWO: one, MANY: lift.Signature(args=["s32", "..."], ret="void"), STOP: lift.Signature(args=["s32"], ret="void"),
                      BARE: lift.Signature(args=[], ret="void")}
        monkeypatch.setattr(lift, "signatures", lambda: signatures)
        signatures.update(getattr(img, "signatures", {}))
        monkeypatch.setattr(lift, "helpers", lambda: {va: name for name, va in img.symbols.items() if name.startswith("__all")})
        source = importer.emit(decomp.parse(decomp.draft(VA, style or {})), False, VA)
        return [line.strip() for line in source[source.index("\n{\n"):].splitlines() if line.strip() not in ("", "{", "}")]
    return run


def test_a_call_that_never_returns_ends_its_path(cpp):
    # its argument stays on the stack, and the bytes after it belong to the other path
    assert cpp("""
        8b442404        ; mov eax, [esp+4]
        85c0 7507       ; test eax, eax / jne
        6a01 {stop}     ; push 1 / call
        6a02 {one}      ; push 2 / call
        83c404 c3""", ret="void", args=["s32"]) == ["if (a1 == 0) {", "fn_00945934(1);", "fn_00401100(2);"]


def test_filling_memory(cpp):
    assert cpp("""
        57 8b7c2408     ; push edi / mov edi, [esp+8]
        b908000000 33c0 ; mov ecx, 8 / xor eax, eax
        f3ab 5f c3""", ret="void", args=["s32"]) == ["memset((s32 *)a1, 0, 32);"]


def test_copying_memory(cpp):
    assert cpp("""
        56 57
        8b74240c 8b7c2410 b910000000
        f3a5 66a5 5f 5e c3""", ret="void", args=["s32", "s32"]) == ["memcpy((s32 *)a2, (s32 *)a1, 66);"]


def test_one_jump_after_two_comparisons(cpp):
    text = " ".join(cpp("""
        8b442404 8b4c2408  ; eax = first, ecx = second
        85c9 7405          ; test ecx, ecx / je
        83f805 eb03        ; cmp eax, 5 / jmp
        83f807             ; cmp eax, 7
        7506               ; jne, for both
        b801000000 c3
        33c0 c3""", ret="s32", args=["s32", "s32"]))
    assert re.search(r"if \(a2 != 0\) .*if \(a1 != 5\) .*goto (\w+);.* else .*if \(a1 != 7\) .*goto \1;.* return 1; \1:; .*return 0;", text)


def test_arguments_of_two_calls_removed_together(cpp):
    assert cpp("""
        8b442404 50 {one}  ; first(a)
        8b4c240c 51 {two}  ; second(b), the first argument still on the stack
        83c408 c3""", ret="s32", args=["s32", "s32"]) == ["fn_00401100(a1);", "return fn_00401140(a2);"]


def declared() -> str:
    """How the draft declares the parameters of ONE."""
    return re.search(rf"cm_fn_{ONE:08x}\(([^)]*)\);", decomp.draft(VA, {}))[1]


def narrow_one(img):
    img.signatures = {ONE: lift.Signature(args=["s8"], ret="void")}


def test_a_constant_that_does_not_fit_shows_a_parameter_of_32_bits(cpp):
    # push 2000 / call / pop ecx / push 1 / call / pop ecx
    assert cpp("68d0070000 {one} 59 6a01 {one} 59 c3", narrow_one, ret="void", args=[]) == ["fn_00401100(2000);", "fn_00401100(1);"]
    assert declared().startswith("s32")
    # -128 and 255 are bytes, signed or not
    cpp("6a80 {one} 59 68ff000000 {one} 59 c3", narrow_one, ret="void", args=[])
    assert declared().startswith("s8")
    # chosen by a condition: the same
    text = " ".join(cpp("8b442404 85c0 b8d0070000 7505 b803000000 50 {one} 59 c3", narrow_one, ret="void", args=["s32"]))
    assert "2000" in text and declared().startswith("s32")
    # a byte in the lower part of a register, passed in another call, says nothing against it
    cpp("68d0070000 {one} 59 8b442404 8a00 50 {one} 59 c3", narrow_one, ret="void", args=["s32"])
    assert declared().startswith("s32")


def test_what_a_call_left_in_ecx_is_no_object(cpp):
    def member(img):
        img.signatures = {TWO: lift.Signature(args=[], ret="void", ecx=True)}
    # push 1 / call / pop ecx / call; and with mov ecx, [esp+4] before the second call
    assert cpp("6a01 {one} 83c404 {two} c3", member, ret="void", args=[]) == ["fn_00401100(1);", "fn_00401140();"]
    assert "->fn_00401140();" in cpp("6a01 {one} 83c404 8b4c2404 {two} c3", member, ret="void", args=["s32"])[-1]


@pytest.mark.parametrize("body, names", [
    ("s32 v1; return v1 + 1;", ["v1"]),
    ("s32 v1; f(&v1); return v1;", []),
    ("s32 v1; s16 v2; v1 = 3; v1 += v2; return v1;", ["v2"]),
    ("s32 v1; { s8 v2; v1 = v2 + v2; } return v1;", ["v2"]),
    ("s32 v1; if (a1) { v1 = 2; } return v1;", []),                 # set on one way: the game does that too
    ("s32 v1; v1++; u8 text[4]; f(text); return v1;", []),
    ("s32 v1; return 0;", []),
])
def test_a_local_that_nothing_sets_is_reported(body, names):
    tree = decomp.parse("s32 f(s32 *);\ns32 g(s32 a1)\n{\n" + body + "\n}\n")
    assert decomp.unset_locals(tree) == names


def test_an_argument_pushed_on_either_path(cpp):
    assert cpp("""
        8b442404 85c0 7404 ; je
        6a02 eb02          ; push 2 / jmp
        6a03               ; push 3
        {one} 83c404 c3""", ret="s32", args=["s32"]) == ["if (a1 != 0) {", "return fn_00401100(2);", "return fn_00401100(3);"]


def test_buffers_used_in_two_places_belong_to_two_blocks(cpp):
    # two equal buffers would even change places in the second block
    text = " ".join(cpp("""
        81ec00020000             ; sub esp, 512
        8b842404020000 85c0 741d ; first argument zero?
        8d0424 50 {one} 83c404   ; one(low buffer)
        6a01 {two} 83c404        ; two(1)
        81c400020000 c3
        8d0424 50 {one} 83c404   ; one(low buffer)
        81c400020000 c3""", ret="void", args=["s32"]))
    assert len(re.findall(r"u8 \w+\[512\];", text)) == 2


def test_a_long_chain_of_merged_values_is_walked_once():
    # 60 values, each merged from two paths that both hold the one before: 2**60 ways through (007d8120)
    node = lift.Node("ins", (lift.Node("entry", (), "eax"), lift.Node("param", (), 0, 8)), 0)
    for _ in range(60):
        node = lift.Node("phi", (lift.Node("phi", (node,)), lift.Node("phi", (node,))))
    assert lift.garbage(node) == 8


def test_an_argument_that_counts_up_and_a_variable_set_early(cpp):
    # the byte in bl is set before the first call, passed, and already one higher when the second call runs
    text = " ".join(cpp("""
        53 32db                  ; push ebx / xor bl, bl
        6a01 {one} 83c404        ; one(1)
        8ac3 50 fec3             ; mov al, bl / push eax / inc bl
        {two} 83c404             ; two(n++)
        80fb05 7cee              ; cmp bl, 5 / jl
        5b c3""", ret="void", args=[]))
    assert re.match(r"s8 v1; v1 = 0; fn_00401100\(1\); do \{ fn_00401140\(v1\+\+\); \} while \(v1 < 5\);", text), text


def test_an_array_counted_from_one_starts_above_the_address_in_the_code(cpp):
    # its address less one element is the place of the saved register
    lines = cpp("""
        83ec08 56 8b742410      ; sub esp, 8 / push esi / mov esi, [esp+16]
        c744240405000000        ; mov dword [esp+4], 5
        c744240807000000        ; mov dword [esp+8], 7
        8b04b4                  ; mov eax, [esp+esi*4]
        5e 83c408 c3""", ret="s32", args=["s32"])
    assert lines[0] == "u8 local_8[8];" and lines[-1] == "return *(s32 *)((u32)local_8 + a1 * 4 - 4);"


def test_a_narrow_constant_in_the_whole_register_was_chosen_by_a_condition(cpp):
    # mov ax, [esp+4] / cmp ax, 50 / jge / mov eax, 50 / ret / ret; two returns would load ax alone
    assert cpp("668b442404 6683f832 7d06 b832000000 c3 c3", ret="s16", args=["s16"]) == ["if (a1 < 50) {", "a1 = 50;", "return a1;"]
    assert cpp("668b442404 6683f832 7d05 66b83200 c3 c3", ret="s16", args=["s16"])[-1] == "return a1;"


def test_a_bit_of_the_second_byte_of_a_register(cpp):
    # mov eax, [esp+4] / test ah, 32 / je
    assert cpp("8b442404 f6c420 7406 b801000000 c3 33c0 c3", ret="s32", args=["s32"])[0] == "if ((a1 & 0x2000) != 0) {"


def test_a_condition_set_in_a_register_not_cleared_came_from_two_returns(cpp):
    # cmp byte [esp+4], 24 / setge al / dec eax / and al, -6 / add eax, 8
    code = "807c240418 0f9dc0 48 24fa 83c008 c3"
    assert cpp(code, ret="s8", args=["s8"]) == ["if (a1 < 24) {", "return 2;", "return 8;"]
    assert cpp("33c0" + code, ret="s8", args=["s8"])[0] == "return a1 < 24 ? 2 : 8;"        # the compiler turns the comparison of the source round


def test_a_value_widened_as_it_is_loaded_is_a_wide_variable(cpp):
    # push esi / mov eax, [esp+8] / movsx esi, word [eax] / push esi / call / add esp, 4 / add eax, esi
    lines = cpp("56 8b442408 0fbf30 56 {one} 83c404 03c6 5e c3", ret="s32", args=["s32"])
    assert lines[:2] == ["s32 v1;", "v1 = *(s16 *)a1;"]


def test_a_test_of_a_remainder_that_the_jump_reads_from_the_last_step(cpp):
    # an odd number leaves by the first jump, and the second jump follows the remainder without a comparison (0054cfe0)
    text = " ".join(cpp("""
        8b442404                         ; mov eax, [esp+4]
        2503000080 7905 48 83c8fc 40     ; and eax, 0x80000003 / jns / dec / or / inc
        750a                             ; jne
        6a01 {one} 83c404 c3""", ret="void", args=["s32"]))
    assert "a1 % 4 == 0" in text and "fn_00401100(1);" in text


def test_a_remainder_with_a_load_between_its_steps(cpp):
    text = " ".join(cpp("""
        8b442404                         ; mov eax, [esp+4]
        2501000080 8b4c2408              ; and eax, 0x80000001 / mov ecx, [esp+8]
        7905 48 83c8fe 40                ; jns / dec / or / inc
        7509 51 {one} 83c404 c3""", ret="void", args=["s32", "s32"]))
    assert "a1 % 2 == 0" in text and "fn_00401100(a2);" in text


def test_a_mask_that_is_no_remainder(cpp):
    # what stands between reads the masked value
    text = " ".join(cpp("""
        8b442404
        2501000080 8bc8                  ; and eax, 0x80000001 / mov ecx, eax
        7905 48 83c8fe 40
        7509 51 {one} 83c404 c3""", ret="void", args=["s32"]))
    assert "%" not in text


@pytest.mark.parametrize("extend, kind", [("0fbfc0", "s16"), ("0fbec0", "s32")])
def test_a_number_in_the_whole_register_says_nothing_about_a_variable_of_16_bits(cpp, extend, kind):
    # x = 1; if (a1) x = 2; return x; the compiler writes `mov eax, 1` for 16 bits as for 32, but `mov al, 1` for 8
    lines = cpp(f"b801000000 837c240400 7405 b802000000 {extend} c3", {"half": True}, ret="s32", args=["s32"])
    assert f"{kind} v1;" in lines, lines


def test_a_sum_finished_before_a_call_is_the_variable_not_its_parts(cpp):
    # push esi / mov ecx, [esp+8] / mov esi, [ecx+4] / add esi, [ecx+8] / push 1 / call / add esp, 4 / mov eax, [esi] / pop esi / ret
    code = "56 8b4c2408 8b7104 037108 6a01 {one} 83c404 8b06 5e c3"
    assert cpp(code, ret="s32", args=["s32"])[1:] == ["v1 = *(s32 *)(a1 + 4) + *(s32 *)(a1 + 8);", "fn_00401100(1);", "return *(s32 *)v1;"]
    parts = cpp(code, {"early": False}, ret="s32", args=["s32"])
    assert "return *(s32 *)(v1 + v2);" in parts or "return *(s32 *)(v2 + v1);" in parts, parts


def test_a_structure_is_copied_as_a_whole(cpp):
    # the second word is never read again: only the copy of the whole structure shows it
    assert cpp("""
        83ec08 8b44240c      ; sub esp, 8 / mov eax, [esp+12]
        8b08 8b5004          ; mov ecx, [eax] / mov edx, [eax+4]
        890c24 89542404      ; mov [esp], ecx / mov [esp+4], edx
        0fbf442402           ; movsx eax, word [esp+2]
        83c408 c3""", ret="s32", args=["s32"])[-2:] == \
        ["*(Words2 *)local_8 = *(Words2 *)a1;", "return *(s16 *)(local_8 + 2);"]


def test_two_dates_are_compared_by_the_inline_function(cpp):
    # cmp the years: ja / jb, then the days: setg, test
    assert cpp("""
        8b442404 8b4c2408    ; mov eax, [esp+4] / mov ecx, [esp+8]
        668b5002 663b5102    ; mov dx, [eax+2] / cmp dx, [ecx+2]
        7711 721c            ; ja yes / jb no
        668b10 33c0 663b11 0f9fc0 85c0 740d   ; mov dx,[eax] / xor eax,eax / cmp dx,[ecx] / setg al / test / je no
        6a01 {one} 83c404 c3
        9090
        6a02 {one} 83c404 c3""", ret="void", args=["s32", "s32"])[0] == "if (date_later(a1, a2) != 0) {"


def test_a_variable_the_compiler_keeps_behind_an_object_is_its_own(cpp):
    # [esp] is handed to a call, [esp+4] is only written and read here
    lines = cpp("""
        83ec08 8b44240c 89442404     ; sub esp, 8 / mov eax, [esp+12] / mov [esp+4], eax
        8d0c24 51 {one} 83c404       ; lea ecx, [esp] / push ecx / call
        8b442404 030424 83c408 c3    ; mov eax, [esp+4] / add eax, [esp]""", ret="s32", args=["s32"])
    assert lines == ["s32 local_8;", "fn_00401100((u32)&local_8);", "return a1 + *&local_8;"]


def test_an_exception_frame_becomes_marks_of_its_states(monkeypatch):
    import test_match_eh as frames
    code = compiled("struct Own { int x; ~Own(); }; void one(int); void f() { Own own; one(1); }", one=ONE, Own=frames.DTOR)
    monkeypatch.setattr(frames, "BODY", code)
    img = frames.linked()
    img.functions[ONE] = 1
    monkeypatch.setattr(match, "game", lambda: img)
    signatures = {frames.VA: lift.Signature(args=[], ret="void"), ONE: lift.Signature(args=["s32"], ret="void"), frames.DTOR: lift.Signature(args=[], ret="void", ecx=True)}
    monkeypatch.setattr(lift, "signatures", lambda: signatures)
    monkeypatch.setattr(lift, "helpers", lambda: {})
    text = decomp.draft(frames.VA, {})
    lines = [line.strip() for line in text[text.index("\n{\n"):].splitlines() if line.strip() not in ("", "{", "}")]
    lines = [line for line in lines if "(" in line]
    assert lines[:3] == ["state__(0);", f"cm_fn_{ONE:08x}(1);", "state__(255);"] and len(lines) == 4 and f"{frames.DTOR:08x}" in lines[3], lines


@pytest.mark.parametrize("body, states", [
    # test eax, eax / je one / mov edx, 0 / jmp on / one: mov edx, 0 / on: mov [esp+16], edx
    ("85c0 7407 ba00000000 eb05 ba00000000 89542410", ["0", "255"]),
    # test eax, eax / jne on / mov [esp+16], eax / on:
    ("85c0 7504 89442410", ["0", "255"]),
    # mov edx, -1 / test eax, eax / je on / mov edx, -1 / on: mov [esp+16], dl
    ("baffffffff 85c0 7405 baffffffff 88542410", ["255", "255"]),
    # mov edx, 0 / test eax, eax / je on / mov edx, 1 / on: mov [esp+16], edx: here it is not known
    ("ba00000000 85c0 7405 ba01000000 89542410", None),
    # test eax, eax / je on / mov [esp+16], eax / on: only known not to be 0
    ("85c0 7404 89442410", None),
])
def test_the_state_comes_from_a_register_whose_value_is_known(monkeypatch, body, states):
    import test_match_eh as frames
    code = compiled("struct Own { int x; ~Own(); }; void one(int); void f(int) { Own own; one(1); }", one=ONE, Own=frames.DTOR)
    zero = bytes.fromhex("c744241000000000")                    # mov dword [esp+16], 0: the state, in place of which `body` stands
    at, new = code.index(zero), bytes.fromhex("8b442418" + body)      # mov eax, [esp+24]: the argument
    first = code.index(b"\xe8", at)
    calls = [first, code.index(b"\xe8", first + 5)]
    out = bytearray(code[:at] + new + code[at + len(zero):])
    for call in calls:                                          # both calls have moved
        call += len(new) - len(zero)
        struct.pack_into("<i", out, call + 1, struct.unpack_from("<i", out, call + 1)[0] - len(new) + len(zero))
    monkeypatch.setattr(frames, "BODY", bytes(out))
    img = frames.linked()
    img.functions[ONE] = 1
    monkeypatch.setattr(match, "game", lambda: img)
    signatures = {frames.VA: lift.Signature(args=["s32"], ret="void"), ONE: lift.Signature(args=["s32"], ret="void"), frames.DTOR: lift.Signature(args=[], ret="void", ecx=True)}
    monkeypatch.setattr(lift, "signatures", lambda: signatures)
    monkeypatch.setattr(lift, "helpers", lambda: {})
    if states is None:
        with pytest.raises(lift.Unsupported, match="state is not a constant"):
            decomp.draft(frames.VA, {})
    else:
        text = decomp.draft(frames.VA, {})
        assert re.findall(r"state__\((\d+)\);", text) == states and f"cm_fn_{ONE:08x}(1);" in text, text


def test_a_product_of_a_narrow_value_is_one_product(cpp):
    # movzx ax, byte [esp+4] / lea eax, [eax+eax*4] / lea eax, [eax+eax*4] / mov ecx, [esp+8] / mov [ecx], ax
    assert cpp("660fb6442404 8d0480 8d0480 8b4c2408 668901 c3", ret="void", args=["u8", "s32"]) == ["*(s16 *)a2 = a1 * 25;"]
    # movzx ax, byte [esp+4] / lea ecx, [eax*8] / sub ecx, eax / mov eax, [esp+8] / mov [eax], cx
    assert cpp("660fb6442404 8d0cc500000000 2bc8 8b442408 668908 c3", ret="void", args=["u8", "s32"]) == ["*(s16 *)a2 = a1 * 7;"]


def test_a_variable_without_a_value_yet_is_not_given_one(cpp):
    # push ecx / mov eax, [esp+8] / test eax, eax / je +7 / mov dword [esp], 5 / push dword [esp] / {one} / add esp, 8 / ret
    lines = cpp("51 8b442408 85c0 7407 c7042405000000 ff3424 {one} 83c408 c3", ret="void", args=["s32"])
    assert not any("unset" in line for line in lines) and "v1 = 5;" in lines


def test_a_start_value_set_in_the_middle_of_a_calculation_comes_after_it(cpp):
    # push ebx / push esi / movsx eax, byte [a1] / lea esi, [eax*8] / xor bl, bl / sub esi, eax / again: push esi / {one} / add esp, 4
    # inc bl / add esi, 446 / cmp bl, 20 / jl again / pop esi / pop ebx / ret
    lines = cpp("53 56 0fbe44240c 8d34c500000000 32db 2bf0 56 {one} 83c404 fec3 81c6be010000 80fb14 7cea 5e 5b c3", ret="void", args=["s8"])
    k = next(n for n, line in enumerate(lines) if "a1 * 7" in line)
    assert lines[k + 1].endswith(" = 0;"), lines


def test_a_counting_loop_that_can_be_left_early_tests_first(cpp):
    # push ebx / xor bl, bl / again: {one} / test eax, eax / je out / inc bl / cmp bl, 20 / jl again / mov al, 1 / pop ebx / ret / out: xor al, al / pop ebx / ret
    lines = cpp("53 32db {one} 85c0 740b fec3 80fb14 7cf0 b001 5b c3 32c0 5b c3", ret="s8")
    assert "while (v1 < 20) {" in lines and "do {" not in lines
    # without a way out, nothing says so
    assert "do {" in cpp("53 32db {one} fec3 80fb14 7cf4 b001 5b c3", ret="s8")


def test_a_constant_that_starts_no_loop_stays_where_it_was_set(cpp):
    # push esi / movsx eax, byte [a1] / lea ecx, [eax*8] / mov esi, -1 / sub ecx, eax / cmp ecx, 5 / jle +5 / mov esi, 3 / push ecx / {one} / add esp, 4
    # mov eax, esi / pop esi / ret
    lines = cpp("56 0fbe442408 8d0cc500000000 beffffffff 2bc8 83f905 7e05 be03000000 51 {one} 83c404 8bc6 5e c3", ret="s32", args=["s8"])
    first = next(n for n, line in enumerate(lines) if line.endswith(" = -1;"))
    assert first < next(n for n, line in enumerate(lines) if "a1 * 7" in line), lines


def test_a_prototype_with_dots_wins_over_the_guessed_arguments(monkeypatch, tmp_path):
    if not match.GAME.exists():
        pytest.skip("needs the game's cm0102.exe")
    (tmp_path / "prototypes.tsv").write_text(f"# address\tconvention\treturn\tparameters\tsources\n{ONE:08x}\tc\tu32\tu32,u32,...\t3\n")
    monkeypatch.setattr(match, "CACHE", tmp_path)
    monkeypatch.setattr(match, "game", lambda: match.Image([(ONE, b"\xc3" * 5)], {}, {ONE: 5}))
    lift.signature_file().write_text(f'{{"{ONE}": [0, ["s32"], false, false, "s32", true]}}')
    monkeypatch.setattr(match, "HERE", tmp_path)
    lift.signatures.cache_clear()
    lift.variadic.cache_clear()
    try:
        assert lift.signatures()[ONE].args == ["u32", "u32", "..."]
    finally:
        lift.signatures.cache_clear()
        lift.variadic.cache_clear()


def test_every_argument_of_the_formatting_function_is_kept(cpp):
    # two pushes more than its fixed arguments: they belong to this call, as its clean-up shows
    assert cpp("""
        8b442404 50 50 6a01      ; mov eax, [esp+4] / push eax / push eax / push 1
        {many} 83c40c c3""", ret="void", args=["s32"]) == ["fn_00401180(1, a1, a1);"]


def test_a_pushed_value_that_no_call_takes_is_an_error(cpp):
    with pytest.raises(lift.Unsupported, match="no call takes"):
        cpp("8b442404 50 50 6a01 {one} 83c40c c3", ret="void", args=["s32"])


def test_merged_ends_of_two_calls_join_behind_the_call(cpp):
    lines = cpp("""
        8b442404 85c0 7404 ; je
        6a02 eb02          ; push 2 / jmp
        6a03               ; push 3
        {one} 83c404
        6a07 {two} 83c404 c3""", ret="void", args=["s32"])
    assert sum("(7)" in line for line in lines) == 1


@pytest.mark.parametrize("above, below, day, name", [("76", "73", "9f", "date_later"), ("73", "76", "9c", "date_earlier")])
@pytest.mark.parametrize("last", ["33c0 663b11 0f{day}c0", "33c0 663b11 0f{day}c0 90"])
def test_a_comparison_of_dates_whose_answer_is_kept(cpp, above, below, day, name, last):
    # 1, 0 or the answer about the days in one register, where a cleanup stands before the test (008e8c40)
    last = last.format(day=day)
    size = len(last.replace(" ", "")) // 2 + 3
    text = " ".join(cpp(f"""
        8b442404 8b4c2408 668b5002 663b5102  ; mov eax, [esp+4] / mov ecx, [esp+8] / mov dx, [eax+2] / cmp dx, [ecx+2]
        {above}07 b801000000 eb{size + 6:02x} ; the year decides: 1
        {below}04 33c0 eb{size:02x}          ; 0
        668b10 {last}                        ; mov dx, [eax] / xor eax, eax / cmp dx, [ecx] / set al
        50 {{one}} 83c404 c3""", ret="void", args=["s32", "s32"]))
    assert f"{name}(a1, a2)" in text and "if (" not in text, text


def test_a_day_loaded_for_the_comparison_of_dates_and_used_after_it(cpp):
    # the load stands between the two jumps on the years, and the way behind the comparison passes it on (0058c4b0)
    text = " ".join(cpp("""
        8b442404 8b4c2408 668b5002 663b5102  ; mov eax, [esp+4] / mov ecx, [esp+8] / mov dx, [eax+2] / cmp dx, [ecx+2]
        770f 668b11 7215                     ; ja yes / mov dx, [ecx] / jb no
        663910 0f9fc0 84c0 740b              ; cmp [eax], dx / setg al / test al, al / je no
        6a01 {one} 83c404 c3
        0fbfd2 52 {one} 83c404 c3""", ret="void", args=["s32", "s32"]))
    assert "date_later(a1, a2)" in text
    assert "fn_00401100(*(s16 *)a2);" in text or (m := re.search(r"(v\d) = \*\(s16 \*\)a2;", text)) and f"fn_00401100({m[1]});" in text, text


@pytest.mark.parametrize("no", ["c3 c3", "c3 ebfd"])
def test_a_comparison_of_dates_with_two_equal_ends(cpp, no):
    # the years and the days leave through a return of their own (008d0590), or one through a jump to the other (00757c70)
    text = " ".join(cpp(f"""
        8b442404 8b4c2408 668b5002 663b5102  ; mov eax, [esp+4] / mov ecx, [esp+8] / mov dx, [eax+2] / cmp dx, [ecx+2]
        7711 7219                            ; ja yes / jb no
        668b10 33c0 663b11 0f9fc0 84c0 740b  ; mov dx, [eax] / xor eax, eax / cmp dx, [ecx] / setg al / test al, al / je the other no
        6a01 {{one}} 83c404 {no}""", ret="void", args=["s32", "s32"]))
    assert "date_later(a1, a2)" in text, text


def test_a_branch_that_returns_is_a_guard():
    tree = decomp.parse("""
        extern void cm_fn_00401100(s32);
        s32 cm_fn_00401000(s32 a1) { if (a1 == 0) { cm_fn_00401100(1); return 0; } else { cm_fn_00401100(2); return 1; } }""")
    assert decomp.guards(tree) == 1
    items = rewrite.function(tree).body.block_items
    assert [type(s).__name__ for s in items] == ["If", "FuncCall", "Return"] and items[0].iffalse is None


def test_a_branch_that_jumps_to_a_label_in_it_goes_on():
    tree = decomp.parse("""
void f(s32);
void g(s32 a1, s32 a2) { if (a1) { if (a2) { f(1); goto L1; } else { f(2); goto L1; } L1: f(3); } else { f(4); } }
""")
    decomp.guards(tree)
    assert rewrite.function(tree).body.block_items[0].iffalse is not None


def test_a_value_counted_down_is_a_switch(cpp):
    text = " ".join(cpp("""
        8b442404 83e800 7419   ; eax = first argument / sub eax, 0 / je
        48 740b                ; dec eax / je
        6a09 {one} 83c404 c3   ; default: one(9)
        6a08 {one} 83c404 c3   ; case 1: one(8)
        6a07 {one} 83c404 c3   ; case 0: one(7)""", ret="void", args=["s32"]))
    assert "switch (a1) {" in text
    assert re.search(r"default: .*\(9\).*case 1: .*\(8\).*case 0: .*\(7\)", text)


def test_every_rule_a_style_names_exists():
    assert {c for style in decomp.STYLES for c in style.get("rules", "")} <= {"a", *decomp.RULES}


def test_jumps_become_break_continue_or_the_return_they_lead_to():
    leave = lambda n: ("if", "c", [("goto", n)], [], None)  # noqa: E731
    tree = [("do", [leave(1), leave(2), leave(3), ("s", "a;"), ("label", 2)], None), ("label", 1), ("s", "b;"), ("label", 3), ("ret", "0", False)]
    body = decomp.settle(tree, copies=True)[0][1]
    assert [s[2][0][0] for s in body[:3]] == ["break", "continue", "ret"]


def test_the_formatting_function_is_declared_open_ended():
    assert decomp.prototype("void", ["s32", "s32", "s8"], "", 0x00401180, ["s32", "..."]) == "extern void cm_fn_00401180(s32, ...);"
    assert decomp.prototype("s32", [], "restrict ", 0x00401100, None) == "extern s32 restrict cm_fn_00401100(void);"


def test_a_value_every_path_computes_alike_is_no_variable(cpp):
    # both branches leave a1 * 3 in ecx for the call behind them
    text = " ".join(cpp("""
        8b442404 837c240800 7415 ; eax = a1 / a2 == 0 ?
        8d0c40 51 {one} 83c404   ; one(eax * 3)
        8b442404 8d0c40 eb03     ; ecx = a1 * 3 / jmp
        8d0c40                   ; ecx = eax * 3
        51 {two} 83c404 c3""", ret="void", args=["s32", "s32"]))
    assert "fn_00401140(a1 * 3)" in text


def test_a_local_with_its_address_taken_is_read_in_place(cpp):
    text = " ".join(cpp("""
        51 6a01 {one}          ; one local / one(1)
        83c404 89442400        ; local = result
        85c0 740d              ; test eax, eax / je
        8d442400 50 {two} 83c404 ; two(&local)
        59 c3""", ret="void", args=[]))
    assert re.search(r"local_4 = fn_00401100\(1\);.*if \(\S*local_4 != 0\)", text), text


def test_a_copy_whose_last_parts_stand_behind_other_stores(cpp):
    # 007e1ab0: one structure of 79 bytes; the compiler moved a later store in between
    text = " ".join(cpp("""
        56 57 8b742410 8b7c240c            ; esi = a2 / edi = a1
        b913000000 f3a5 8b4c2414 66a5      ; ecx = 19 / rep movsd / ecx = a3 / movsw
        c6410102 c6410203 a4               ; a3[1] = 2 / a3[2] = 3 / movsb
        5f 5e c3""", ret="void", args=["s32", "s32", "s32"]))
    assert text.count("memcpy(") == 1 and re.search(r"memcpy\(.*, 79\);.*\(a3 \+ 1\) = 2;", text), text


@pytest.mark.parametrize("between, pieces", [("state", 1), ("store", 1), ("call", 2)])
def test_what_may_stand_inside_a_copy(between, pieces):
    make = lift.Maker()
    to, source = make.raw("param", v=4), make.raw("param", v=8)
    rows = [lift.Effect("copy", [to, source, make.c(78)], 1, target="rep"), lift.Effect(between, [to, source], 2),
            lift.Effect("copy", [make.bin("add", to, make.c(78)), make.bin("add", source, make.c(78)), make.c(1)], 3, 8, target="movs")]
    out = lift.strings(rows, make)
    assert sum(e.kind == "copy" for e in out) == pieces and out[0].a[2].v == (79 if pieces == 1 else 78)


def test_callers_know_better_how_many_arguments_a_function_takes():
    # most callers remove one word: the second and third argument of the hint do not exist
    assert lift.believed(["u32", "u32", "u32"], [1, 1, 1, 3, 4]) == ["u32"]
    # a clean-up for several calls together is larger, one odd smaller one proves nothing, a double takes two words
    assert lift.believed(["s32", "s32"], [2, 5, 1, 2]) == ["s32", "s32"]
    assert lift.believed(["double", "s32"], [3, 3]) == ["double", "s32"]
    assert lift.believed(["double", "s32"], [2, 2]) == ["double"] and lift.believed(["double"], [1, 1]) == ["s32"]
    # nothing is known from callers, or the number of arguments is open
    assert lift.believed(["s32"], []) == ["s32"] and lift.believed(["u32", "..."], [1, 1]) == ["u32", "..."]


def test_parameters_a_hint_passes_in_registers_are_no_arguments(monkeypatch, tmp_path):
    (tmp_path / "recovery/c").mkdir(parents=True)
    (tmp_path / "recovery/c/fn_00401000.c").write_text("""
        extern u32 CM_CDECL __attribute__((regparm(3))) cm_fn_00401100(u32 eax, u32 edx, u32 ecx);
        u32 CM_CDECL __attribute__((regparm(1))) cm_fn_00401000(u32 eax, u16 first, void *second)
        { return cm_fn_00401100(eax, first, 0); }
        s32 CM_CDECL cm_fn_00401140(s32 first, u8 second);""")
    monkeypatch.setattr(match, "MAIN", tmp_path)
    types = {va: list(types) for va, (_, types, _) in lift.hints().items()}
    assert types == {0x401100: [], 0x401000: ["u16", "s32"], 0x401140: ["s32", "u8"]}


def test_push_ecx_behind_the_exception_frame_only_makes_room(monkeypatch):
    def member(code: str) -> bool:
        text = bytes.fromhex(code)
        img = match.Image([(VA, text.ljust(0x100, b"\xcc"))], {}, {VA: len(text)})
        monkeypatch.setattr(match, "game", lambda: img)
        return lift.scan(VA)[2]

    frame = "6aff 6800109900 64a100000000 50 64892500000000"        # push -1 / push handler / mov eax, fs:[0] / push eax / mov fs:[0], esp
    assert not member(f"{frame} 51 8b442414 c3")                    # push ecx / mov eax, [esp+20]
    assert member(f"{frame} 51 8b01 c3")                            # push ecx / mov eax, [ecx]
    assert member(f"{frame} 56 51 e800000000 59 c3")                # push esi / push ecx / call: an argument


def test_a_call_with_its_own_clean_up_shows_the_number_of_arguments(monkeypatch):
    def calls(code: str) -> list:
        text = bytes.fromhex(code)
        img = match.Image([(VA, text.ljust(0x100, b"\xcc"))], {}, {VA: len(text)})
        monkeypatch.setattr(match, "game", lambda: img)
        return [c[3] for c in lift.scan(VA)[4]]

    call = "e800000000"
    assert calls(f"6a01 6a02 {call} 83c408 c3") == [2] and calls(f"6a01 {call} 59 c3") == [1]
    assert calls(f"6a01 6a02 {call} 59 59 c3") == [2] and calls(f"6a01 {call} 59 59 c3") == [None]      # each pop ecx removes a word
    assert calls(f"6a01 6a02 {call} 83c40c c3") == [None]                   # removes more than was pushed for it
    assert calls(f"6a01 {call} 6a02 {call} 83c408 c3") == [None, None]      # removes the arguments of both
    assert calls(f"6a01 85c0 7402 6a02 {call} 83c408 c3") == [None]         # a jump between the pushes
    # such calls outweigh a hint and what others remove; a parameter the function never reads is an argument all the same
    assert lift.believed(["u32"], [2, 2], [2, 2]) == ["u32", "s32"]
    assert lift.believed([], [2], [2]) == ["s32", "s32"] and lift.believed(["u8", "u32", "u32"], [3, 1], [1]) == ["u8"]
    assert lift.believed(["u32", "u32"], [2], [1, 2]) == ["u32", "u32"]     # one of them agrees
    assert lift.believed(["u32"], [4, 5], [4, 5]) is None                   # any number of arguments: every call shows its own
    # the runtime library was built to be small: a caller there removes two arguments with two pops and other work between them
    assert lift.believed(["u32", "u32"], [1, 1], [1, 1], small=True) == ["u32", "u32"]


def test_a_caller_that_gives_up_its_own_frame_removes_no_arguments(monkeypatch):
    def clean(code: str) -> list:
        text = bytes.fromhex(code)
        img = match.Image([(VA, text.ljust(0x100, b"\xcc"))], {}, {VA: len(text)})
        monkeypatch.setattr(match, "game", lambda: img)
        return [c[1] for c in lift.scan(VA)[4]]

    call = "e800000000"
    assert clean(f"83ec08 {call} 83c408 c3") == [-1]                        # sub esp, 8 / call / add esp, 8 / ret
    assert clean(f"83ec08 6a01 {call} 83c40c c3") == [1]                    # one argument together with the frame
    assert clean(f"b800100000 {call} {call} 81c400100000 c3") == [-1, -1]       # a large frame, made by a helper
    assert clean(f"83ec08 6a01 6a02 {call} 83c408 33c0 83c408 c3") == [2]


def test_a_long_long_in_a_hint_is_64_bits_wide():
    assert lift.plain_type("unsigned long long amount") == "u64" and lift.plain_type("long long x") == "s64"
    assert lift.words(["u64", "s32"]) == 3
    assert lift.plain_type("unsigned long x") == "u32" and lift.plain_type("long long *x") == "s32"


def test_a_merged_end_goes_on_as_long_as_the_clean_up_of_its_call_waits(cpp):
    # mov eax, [esp+4] / test eax, eax / je other / push 1 / jmp both / other: push 2 / both: {one} / push 3 / {two} / add esp, 8 / mov ecx, [esp+4]
    # mov dword [ecx], 0 / ret: in the source the first call removes its argument before two paths can meet
    text = " ".join(cpp("8b442404 85c0 7404 6a01 eb02 6a02 {one} 6a03 {two} 83c408 8b4c2404 c70100000000 c3", ret="void", args=["s32"]))
    assert text.count("fn_00401100(") == 2 and text.count("fn_00401140(3);") == 2, text


def test_a_copied_end_that_reaches_the_return_has_its_own(cpp):
    # push esi / mov esi, [esp+8] / test esi, esi / je out / cmp esi, 5 / je other / push 1 / jmp both / other: push 2 / both: {one} / push 3 / {two}
    # add esp, 8 / out: xor eax, eax / pop esi / ret
    text = " ".join(cpp("56 8b742408 85f6 741a 83fe05 7404 6a01 eb02 6a02 {one} 6a03 {two} 83c408 33c0 5e c3", ret="s32", args=["s32"]))
    assert text.count("fn_00401140(3); return 0;") == 2, text


def test_a_quotient_whose_sign_is_added_after_another_summand(cpp):
    # mov ecx, [esp+4] / mov eax, 0x2aaaaaab / imul ecx / mov eax, edx / add edx, [esp+8] / shr eax, 31 / add eax, edx / ret
    assert cpp("8b4c2404 b8abaaaa2a f7e9 8bc2 03542408 c1e81f 03c2 c3", ret="s32", args=["s32", "s32"]) == ["return a1 / 6 + a2;"]
    # two quotients in one sum: mov eax, 0x2aaaaaab / imul dword [esp+4] / mov ecx, edx / shr ecx, 31 / add ecx, edx / mov eax, 0x2aaaaaab
    # imul dword [esp+8] / mov eax, edx / add edx, ecx / shr eax, 31 / add eax, edx / ret
    text = cpp("b8abaaaa2a f76c2404 8bca c1e91f 03ca b8abaaaa2a f76c2408 8bc2 03d1 c1e81f 03c2 c3", ret="s32", args=["s32", "s32"])[-1]
    assert "a1 / 6" in text and "a2 / 6" in text, text
    # divided by 7: mov ecx, [esp+4] / mov eax, 0x92492493 / imul ecx / add edx, ecx / sar edx, 2 / mov eax, edx / add edx, [esp+8] / shr eax, 31 / add eax, edx
    assert cpp("8b4c2404 b893244992 f7e9 03d1 c1fa02 8bc2 03542408 c1e81f 03c2 c3", ret="s32", args=["s32", "s32"]) == ["return a1 / 7 + a2;"]


def test_a_quotient_of_which_only_the_low_byte_is_kept(cpp):
    # mov ecx, [esp+4] / mov eax, 0x66666667 / imul ecx / sar edx, 1 / mov eax, edx / shr eax, 31 / add dl, al / mov ecx, [esp+8] / mov [ecx], dl / ret
    assert cpp("8b4c2404 b867666666 f7e9 d1fa 8bc2 c1e81f 02d0 8b4c2408 8811 c3", ret="void", args=["s32", "s32"]) == ["*(s8 *)a2 = a1 / 5;"]
    # the same as a 32-bit sum with another byte
    text = cpp(compiled("void f(int a, char *p, char *q) { *q = *p + a / 5; }"), ret="void", args=["s32", "s32", "s32"])[-1]
    assert "a1 / 5" in text, text


@pytest.mark.parametrize("magic, between, by", [("99999999", "8bc2 d1f8", -5), ("6ddbb66d", "8bc2 2bc1 c1f802", -7), ("e17a14ae", "8bc2 c1f805", -100),
                                                ("67666666", "8bc2 d1f8", 5), ("93244992", "8bc2 03c1 c1f802", 7)])


def test_a_division_by_a_constant(cpp, magic, between, by):
    # mov ecx, [esp+4] / mov eax, magic / imul ecx / mov eax, edx / (add or sub eax, ecx) / sar eax, n / mov ecx, eax / shr ecx, 31 / add eax, ecx / ret
    assert cpp(f"8b4c2404 b8{magic} f7e9 {between} 8bc8 c1e91f 03c1 c3", ret="s32", args=["s32"]) == [f"return a1 / {by};"]


def test_the_unset_half_of_a_register_does_not_matter(cpp):
    # push esi / mov eax, [esp+8] / mov si, [eax] / push 1 / {one} / add esp, 4 / mov ecx, [esp+8] / mov [ecx], esi / pop esi / ret
    lines = cpp("56 8b442408 668b30 6a01 {one} 83c404 8b4c2408 8931 5e c3", ret="void", args=["s32"])
    assert lines == ["s16 v1;", "v1 = *(s16 *)a1;", "fn_00401100(1);", "*(s32 *)a1 = v1;"], lines


def test_a_comparison_of_texts_that_is_the_result(cpp):
    code = compiled("#include <string.h>\nint f(char *p, char *q) { return strcmp(p, q) == 0; }")
    assert cpp(code, ret="s32", args=["s32", "s32"]) == ["return strcmp((s8 *)a1, (s8 *)a2) == 0;"]


def test_the_result_of_a_comparison_is_the_zero_for_the_next_text(cpp):
    code = compiled("#include <string.h>\nint f(char *p, char *q) { if (strcmp(p, q) == 0) return strlen(q); return 5; }")
    text = " ".join(cpp(code, ret="s32", args=["s32", "s32"]))
    assert "strcmp((s8 *)a1, (s8 *)a2)" in text and "return strlen((s8 *)a2);" in text and "return 5;" in text, text
    test = code.index(bytes.fromhex("85c0 75")) + 2         # test eax, eax / jne
    with pytest.raises(lift.Unsupported, match="string scan"):
        cpp(code[:test] + b"\x74" + code[test + 1:], ret="s32", args=["s32", "s32"])       # je: where they differ, eax is not 0


def test_the_zero_that_ends_a_text_is_in_a_register_from_before_a_loop(cpp):
    code = compiled("""#include <string.h>
        int f(char *p, char *q, int n, int *r) { r[0] = 0; r[1] = 0; while (n) { if (strcmp(p, q) == 0) break; n--; } r[2] = 0; return n; }""")
    assert code.count(bytes.fromhex("3ad0")) == 2            # cmp dl, al: the compiler keeps the 0 in eax
    text = " ".join(cpp(code, ret="s32", args=["s32", "s32", "s32", "s32"]))
    assert "strcmp((s8 *)a1, (s8 *)a2)" in text, text
    with pytest.raises(lift.Unsupported, match="another end than 0"):
        cpp(code.replace(bytes.fromhex("33c0"), bytes.fromhex("b001"), 1), ret="s32", args=["s32", "s32", "s32", "s32"])     # mov al, 1


def test_a_comparison_of_texts_in_a_condition(cpp):
    code = compiled("#include <string.h>\nint f(char *p, char *q, int x) { if (x && strcmp(p, q) < 0) x = x * 5; return x + 3; }")
    text = " ".join(cpp(code, ret="s32", args=["s32", "s32", "s32"]))
    assert text.count("strcmp((s8 *)a1, (s8 *)a2)") == 1 and "goto" not in text and "a3 * 5" in text, text


def test_a_comparison_of_texts_in_a_loop(cpp):
    code = compiled("""#include <string.h>
        int f(char **p, int *n, int x) { int i, z = 0; for (i = 0; i < x; i++) if (strcmp(p[i], p[0]) == 0) n[i] = 0; else z++; return z; }""")
    text = " ".join(cpp(code, ret="s32", args=["s32", "s32", "s32"]))
    assert text.count("strcmp(") == 1 and text.count("for (") + text.count("while (") == 1, text


def test_a_structure_copied_in_both_branches(cpp):
    text = " ".join(cpp("""
        56 57
        8b7c240c 8b442410      ; edi = a1 / eax = a2
        85c0 740b              ; je
        8b7014 b909000000 eb0a ; esi = [eax+14h] / ecx = 9 / jmp
        90
        8b7710 b909000000 90   ; esi = [edi+10h] / ecx = 9
        f3a5 5f 5e c3""", ret="void", args=["s32", "s32"]))
    assert text.count("memcpy(") == 2 and "+ 20)" in text and "+ 16)" in text


def test_a_limited_value_stored_as_a_byte_is_an_int(cpp):
    code = compiled("void f(char *p) { int v = p[1] + p[2]; if (v < 3) v = 3; else if (v > 17) v = 17; *p = v; }")
    lines = cpp(code, ret="void", args=["s32"])
    assert "s32 v1;" in lines and "*(s8 *)a1 = v1;" in lines, lines


def test_the_normal_end_of_a_loop_does_not_run_into_the_code_of_its_early_exit(cpp):
    lines = cpp("""
        56 8b742408 8b442410   ; esi = a1, eax = a3
        85c0 7e20              ; if (a3 <= 0) leave
        8b0e 3b4c240c 7412     ; loop: *esi == a2: found
        890d00709800           ; mov [987000], ecx
        85c9 7408              ; *esi == 0: found
        83c604 48 7e08 ebe6    ; esi += 4 / dec eax / jle leave / jmp loop
        c70605000000           ; found: *esi = 5
        c705047098000100 0000  ; leave: [987004] = 1
        5e c3""", ret="void", args=["s32", "s32", "s32"])
    found = next(i for i, line in enumerate(lines) if "= 5;" in line)
    before = [line for line in lines[:found] if not re.match(r";|L\w+:", line)]
    assert before[-1].startswith("goto"), lines


def test_the_limit_of_a_jump_table_may_stand_in_a_register(cpp):
    text = "\n".join(cpp("""
        8b442404 ba02000000    ; eax = a1, edx = 2
        3bc2 7719              ; cmp eax, edx / ja default
        ff24852c104000         ; jmp [eax*4 + 40102c]
        b805000000 c3          ; 401014
        b806000000 c3
        b807000000 c3
        33c0 c3 909090         ; 401026
        14104000 1a104000 20104000""", ret="s32", args=["s32"]))
    assert "switch (" in text and "case 2:" in text and "case 3:" not in text


def test_the_parameter_behind_one_whose_address_is_taken_is_its_own(cpp):
    # 00868830: the first parameter's place is lent to a callee, the second is changed and read again
    text = "\n".join(cpp("""
        8b442408 030500709800 89442408     ; a2 += [987000]
        8d4c2404 51 {one} 83c404           ; one(&a1)
        03442404 03442408 c3               ; + a1 + a2""", ret="s32", args=["s32", "s32"]))
    assert "a2" in text and "+ 4)" not in text, text


def test_a_structure_passed_by_value_stays_whole(cpp):
    text = "\n".join(cpp("""
        8d4c2404 51 {one} 83c404           ; one(&a1)
        03442408 c3                        ; + the word behind it, which this function never fills""", ret="s32", args=["s32", "s32"]))
    assert "+ 4)" in text, text


def test_a_product_times_a_constant_is_written_once(cpp):
    # x + x * 4 with x = one(a1) * a2: written out, the call would run four times
    text = "\n".join(cpp("""
        ff742404 {one} 83c404 8bc8         ; ecx = one(a1)
        0faf4c2408 8d0c89 8d0c89 d1e1      ; * a2 * 5 * 5 * 2
        8bc1 c3""", ret="s32", args=["s32", "s32"]))
    assert text.count("fn_00401100(") == 1 and "* 50" in text, text


R, A, B, C2 = ("ret", "1", True), ("s", "a();"), ("s", "b();"), ("s", "c();")


def test_a_short_end_that_leaves_is_written_out_where_it_is_jumped_to():
    items = [("switch", "x", [([1], False, [A, ("goto", 5)]), ([2], False, [B, ("goto", 5)])]), ("ret", "0", True), ("label", 5), C2, R]
    assert decomp.copy_ends(items, 3) == [("switch", "x", [([1], False, [A, C2, R]), ([2], False, [B, C2, R])]), ("ret", "0", True)]
    assert decomp.copy_ends(items, 1) == items


def test_an_end_that_is_also_reached_from_above_stays():
    items = [("if", "x", [A, ("goto", 5)], [], None), B, ("label", 5), C2, R]
    assert decomp.copy_ends(items, 3) == [("if", "x", [A, C2, R], [], None), B, C2, R]


def test_an_end_with_a_break_of_its_own_place_is_not_copied():
    items = [("if", "y", [("goto", 5)], [], None), ("loop", [A, ("label", 5), B, ("break",)]), R]
    assert decomp.copy_ends(items, 3) == items


@pytest.mark.parametrize("code, found", [
    ("e800000000 b801000000 5e c3", True),              # mov eax, 1 / pop esi / ret
    ("85c0 7402 32c0 5b 83c408 c3", True),              # xor al, al / pop ebx / add esp, 8 / ret
    ("a100709800 a304709800 c3", False),                # eax only carries a value from one place to another
    ("b801000000 a304709800 5e c3", False),
    ("33c0 8b4c2410 5e 64890d00000000 83c410 c20400", True),     # with an exception frame
    ("8bc6 893500709800 893504709800 5e c3", True),               # mov eax, esi, then stores that do not read it
    ("8bc6 7402 893500709800 5e c3", False),                      # another way may read it
])
def test_a_result_set_before_the_return_is_seen(monkeypatch, code, found):
    code = bytes.fromhex(code)
    monkeypatch.setattr(match, "game", lambda: match.Image([(VA, code.ljust(0x40, b"\xcc")), (0x00987000, b"\0" * 0x100)], {}, {VA: len(code)}))
    match.original_tokens.cache_clear()
    assert decomp.sets_result(VA) is found
    match.original_tokens.cache_clear()


def test_a_value_named_beside_the_default_gets_its_own_copy_of_the_end():
    # with one body for both the compiler leaves the value out of its table
    code = [([1], False, [A, ("break",)]), ([0], True, [("break",)])]
    assert decomp.own_cases([("switch", "x", code), B, R]) == [("switch", "x", [([1], False, [A, ("break",)]), ([0], False, [B, R]), ([], True, [("break",)])]), B, R]
    code = [([1], False, [A, ("break",)]), ([0], True, [C2, R])]
    assert decomp.own_cases([("switch", "x", code), B]) == [("switch", "x", [([1], False, [A, ("break",)]), ([0], False, [C2, R]), ([], True, [C2, R])]), B]


def test_a_table_that_begins_with_a_value_for_the_default_names_it(cpp):
    text = "\n".join(cpp("""
        8b442404 83f802 7713               ; eax = a1 / cmp eax, 2 / ja default
        ff248520104000                     ; jmp [eax*4 + 401020]
        b805000000 c3                      ; 401010
        b806000000 c3                      ; 401016
        33c0 c3 90                         ; 40101c: default
        1c104000 10104000 16104000""", ret="s32", args=["s32"]))
    assert "case 0:\nreturn 0;" in text and "default:\nreturn 0;" in text, text


def test_a_switch_on_a_byte_of_a_text_is_no_map_of_bytes(cpp):
    text = "\n".join(cpp("""
        8b4c2404 33c0 8a4101 83f802 7713   ; ecx = a1 / al = [ecx+1] / cmp eax, 2 / ja default
        ff248524104000                     ; jmp [eax*4 + 401024]
        b805000000 c3                      ; 401015
        b806000000 c3                      ; 40101b
        33c0 c3                            ; 401021: default
        15104000 1b104000 1b104000""", ret="s32", args=["s32"]))
    assert "v1 = *(u8 *)(a1 + 1);\nswitch ((s32)v1) {\ncase 0:\nreturn 5;" in text, text


def test_many_calls_through_pointers_whose_arguments_the_caller_removes(cpp):
    # cmp dword [esp+4], 0 / je end / five times: push 1 / call [00b00000] / mov ecx, eax / add esp, 4 / end: ret
    code = "837c240400 7441" + "6a01 ff150000b000 8bc8 83c404" * 5 + "c3"
    text = " ".join(cpp(code, ret="void", args=["s32"]))
    assert text.count("(1);") == 5, text


def test_a_whole_table_where_a_map_of_bytes_is_smaller_has_a_body_for_each_value(cpp):
    # the compiler chose the form of its table before it joined the equal bodies
    text = "\n".join(cpp("""
        8b442404 83f80d 7707               ; eax = a1 / cmp eax, 13 / ja default
        ff248520104000                     ; jmp [eax*4 + 401020]
        b805000000 c3                      ; 401010: default, and values 1 to 12
        b806000000 c3                      ; 401016
        90909090
        16104000""" + " 10104000" * 12 + " 16104000", ret="s32", args=["s32"]))
    assert text.count("return 5;") == 13 and text.count("return 6;") == 2, text


def test_two_entries_of_a_byte_map_with_one_target_are_two_bodies():
    assert decomp.bodies([0, 1, 2, 0], [16, 32, 16], True) == [[0, 3], [1], [2]]


def test_a_table_no_larger_than_its_byte_map_says_nothing_about_the_bodies():
    assert decomp.bodies([0, 1, 2, 3], [16, 32, 16, 16], False) == [[0, 2, 3], [1]]


def test_a_result_used_as_a_byte_first_and_whole_later_is_cast(cpp):
    text = "\n".join(cpp("""
        6a01 {one} 83c404                  ; push 1 / call / add esp, 4
        0fbec0 a300709800                  ; movsx eax, al / mov [987000], eax
        6a02 {one} 83c404 a304709800 c3    ; push 2 / call / mov [987004], eax""", ret="void", args=[]))
    assert "(s8)fn_00401100(1)" in text and "= fn_00401100(2)" in text, text


def test_a_value_without_sign_that_is_more_than_nothing(cpp):
    # `test cl, cl; jbe` stands for x > 0, `je` for x != 0
    text = "\n".join(cpp("""
        8a4c2404 84c9 7606                 ; mov cl, [esp+4] / test cl, cl / jbe
        b805000000 c3
        33c0 c3""", ret="s32", args=["u8"]))
    assert re.search(r"a1 (>|<=) 0\b", text) and "(s8)" not in text, text


def test_two_variables_change_places(cpp):
    # do { t = a; a = b; b = t; n = one(n) + a; } while (n); return a - b;
    text = " ".join(cpp("""8b44240c 53 8b5c240c 56 8b74240c 57 8bfe 8bf3 50 8bdf {one} 83c404 03c6 85c0 75eb 8bc6 2bc7 5f 5e 5b c3""",
                        ret="s32", args=["s32", "s32", "s32"]))
    swap = re.search(r"(v\d+) = (\w+); \2 = (\w+); \3 = \1;", text)
    assert swap and f"s32 {swap[1]};" in text and f"return {swap[3]} - {swap[2]};" in text, text          # it leaves before the last exchange


def test_a_structure_is_read_before_its_copy_is_complete(cpp):
    # S t = *one(n); if (t.b == p->b && t.a == p->a) return 7; return one(&t);
    # the second word is stored behind the first comparison: mov [esp+4], ecx / mov dx, [esp+6] / cmp dx, [esi+2] / mov [esp+8], eax
    lines = cpp("""83ec08 56 8b742410 8b442414 50 {one} 83c404 8b08 8b4004 894c2404 668b542406 663b5602 89442408 750f 663b0e 750a
                   b807000000 5e 83c408 c3 8d442404 50 {one} 83c404 5e 83c408 c3""", ret="s32", args=["s32", "s32"])
    copy = next(n for n, line in enumerate(lines) if "Words2 *)local" in line.split("=")[0])
    assert not any(re.search(r"\blocal_\w+(?!\[)", line) for line in lines[:copy]), lines


def test_a_bit_of_an_integer_is_tested_once_where_its_paths_meet(cpp):
    # `test ah, 32` begins the shared block; only behind `fnstsw ax` is it the end of a comparison
    text = "\n".join(cpp("""
        8b442404 85c0 740b                 ; mov eax, [esp+4] / test eax, eax / je
        50 {one} 83c404 eb02               ; push eax / call / add esp, 4 / jmp
        33c0                               ; xor eax, eax
        f6c420 7406                        ; test ah, 32 / je
        b805000000 c3
        33c0 c3""", ret="s32", args=["s32"]))
    assert text.count("0x2000") + text.count("8192") == 1 and "0 == 0" not in text and "0 != 0" not in text, text


def test_a_value_counted_down_to_one_case_is_a_switch(cpp):
    # `if (x == 2)` compares; `sub eax, 2; jne` comes from a switch
    assert cpp("""
        8b442404 83e802 7506               ; mov eax, [esp+4] / sub eax, 2 / jne
        b805000000 c3
        33c0 c3""", ret="s32", args=["s32"]) == ["switch (a1) {", "case 2:", "return 5;", "default:", "return 0;"]


def test_a_difference_that_is_used_again_is_no_switch(cpp):
    text = "\n".join(cpp("""
        8b442404 83e802 7506               ; mov eax, [esp+4] / sub eax, 2 / jne
        b805000000 c3
        c3""", ret="s32", args=["s32"]))
    assert "switch" not in text, text


def test_a_parameter_is_as_narrow_as_its_narrowest_argument(cpp):
    # the first call passes a constant, the second only the lower half of a register
    text = "\n".join(cpp("""
        6a0a {one} 83c404                  ; push 10 / call / add esp, 4
        8b442404 668b4808 51 {one} 83c404  ; mov eax, [esp+4] / mov cx, [eax+8] / push ecx / call
        c3""", ret="void", args=["s32"]))
    assert "fn_00401100(*(s16 *)(a1 + 8))" in text, text


def test_the_declaration_has_the_narrow_type(cpp, monkeypatch):
    seen = {}
    emit = importer.emit
    monkeypatch.setattr(importer, "emit", lambda *a: seen.setdefault("text", emit(*a)))
    cpp("6a0a {one} 83c404 8b442404 668b4808 51 {one} 83c404 c3", ret="void", args=["s32"])
    assert re.search(r"fn_00401100\(s16\);", seen["text"]), seen["text"]


def test_a_loop_that_leaves_as_the_code_behind_it_does_has_its_condition_at_the_end():
    cond, found = ("ge", "i", "n"), ("if", "x", [A, ("break",)], [], ("ne", "x", "0"))
    end = ("if", "i >= n", [("ret", None, False)], [], cond)
    loop = ("loop", [found, B, end])
    do = ("do", [found, B], cond)            # with the condition to leave
    assert decomp.same_end([loop]) == [do]                                               # the end of the function follows
    assert decomp.same_end([("if", "y", [loop], [], "y")]) == [("if", "y", [do], [], "y")]
    assert decomp.same_end([loop, C2]) == [loop, C2]                                     # a break goes on with C2, the return does not
    assert decomp.same_end([("loop", [loop, C2])]) == [("loop", [loop, C2])]
    value = ("loop", [found, B, ("if", "i >= n", [("ret", "0", False)], [], cond)])
    assert decomp.same_end([value, ("ret", "0", False)]) == [do, ("ret", "0", False)]
    assert decomp.same_end([value, ("ret", "1", False)]) == [value, ("ret", "1", False)]


def test_a_loop_with_a_continue_keeps_its_end():
    end = ("if", "i >= n", [("ret", None, False)], [], ("ge", "i", "n"))
    loop = ("loop", [("if", "x", [("continue",)], [], "x"), B, end])
    assert decomp.same_end([loop]) == [loop]


@pytest.mark.parametrize("code, call", [
    ("56 8b742408 8bce {bare} 5e c3", "((T *)a1)->fn_004011c0();"),           # mov ecx, esi / call
    ("8b4c2404 8b01 a300709800 {bare} c3", "fn_004011c0();"),                 # ecx was needed for a load
    ("{bare} c3", "fn_004011c0();"),
])
def test_ecx_loaded_for_a_function_without_arguments_is_its_object(cpp, code, call):
    # the callee is empty, so only the call shows that it is a member
    assert call in cpp(code, ret="void", args=["s32"])


def test_a_value_counted_up_and_down_to_one_case_is_a_switch(cpp):
    text = "\n".join(cpp("""
        8b0d00709800 41 890d00709800       ; mov ecx, [987000] / inc ecx / mov [987000], ecx
        49 7506                            ; dec ecx / jne
        b805000000 c3
        33c0 c3""", ret="s32", args=[]))
    assert "switch (" in text and "case 1:" in text, text


def test_the_table_knows_every_library_function_with_any_number_of_arguments():
    assert {0x005ed070, 0x0066f4e0, 0x00944c9f, 0x00946fd8, 0x009464f0, 0x009533ca} <= lift.variadic().keys()
    assert lift.variadic()[0x009533ca] == ["u32", "u32", "u32", "..."]          # _spawnl(mode, path, first, ...)


def test_two_divisions_whose_end_the_compiler_merged(cpp):
    # if (a) r = b / 3; else r = c / 3; return r + d;   merged between the shift and the addition of the sign
    # mov eax, [esp+4] / test eax, eax / je else / mov ecx, [esp+8] / mov eax, 0x55555556 / imul ecx / mov ecx, edx / shr ecx, 31 / jmp both
    # else: the same with [esp+12] / both: add edx, [esp+16] / lea eax, [edx+ecx] / ret
    half = "b856555555 f7e9 8bca c1e91f"
    text = " ".join(cpp(f"8b442404 85c0 7412 8b4c2408 {half} eb10 8b4c240c {half} 03542410 8d040a c3", ret="s32", args=["s32"] * 4))
    assert "a2 / 3" in text and "a3 / 3" in text and "a4" in text, text


def test_a_parameter_whose_low_byte_is_replaced_on_one_path(cpp):
    # mov ecx, [esp+8] / test ecx, ecx / jne on / mov byte [esp+8], 8 / on: mov al, [esp+8] / push eax / call / add esp, 4 / ret
    assert cpp("8b4c2408 85c9 7505 c644240808 8a442408 50 {one} 83c404 c3", ret="s32", args=["s32", "s32"]) == \
        ["s8 v1;", "v1 = a2;", "if (a2 == 0) {", "v1 = 8;", "return fn_00401100(v1);"]


def test_a_variable_of_16_bits_gets_its_number_with_32(cpp):
    # mov ecx, [esp+4] / push ecx / call / add esp, 4 / mov ax, [ecx+8] / cmp ax, 10 / jle on / mov eax, 10 / on: mov ecx, [esp+4] / mov [ecx+2], ax / ret
    assert cpp("8b4c2404 51 {one} 83c404 8b4c2404 668b4108 663d0a00 7e05 b80a000000 8b4c2404 66894102 c3", ret="void", args=["s32"]) == \
        ["s16 v1;", "fn_00401100(a1);", "v1 = *(s16 *)(a1 + 8);", "if (v1 > 10) {", "v1 = 10;", "*(s16 *)(a1 + 2) = v1;"]


def test_two_comparisons_share_the_jump_behind_them(cpp):
    # mov ecx, [esp+4] / mov eax, [ecx+8] / cmp dword [ecx+12], 0 / je second / cmp eax, 2500 / jmp on / second: cmp eax, 1250
    # on: fld [ecx+4] / jle out / fstp [ecx] / ret / out: fstp st(0) / ret
    assert cpp("8b4c2404 8b4108 83790c00 7407 3dc4090000 eb05 3de2040000 d94104 7e03 d919 c3 ddd8 c3", ret="void", args=["s32"]) == \
        ["float v1;", "s32 v2;", "s32 v3;", "v3 = *(s32 *)(a1 + 8);", "if (*(s32 *)(a1 + 12) != 0) {", "v2 = v3 <= 2500;", "} else {",
         "v2 = v3 <= 1250;", "v1 = *(float *)(a1 + 4);", "if (v2 == 0) {", "*(float *)a1 = v1;"]


def test_two_jumps_use_the_same_joined_comparison(cpp):
    # as above up to `on`: jle less / mov byte [ecx], 5 / less: jge out / mov dword [ecx], 0 / out: ret
    code = cpp("8b4c2404 8b4108 83790c00 7407 3dc4090000 eb05 3de2040000 7e03 c60105 7d06 c70100000000 c3", ret="void", args=["s32"])
    assert {"v3 = v2 >= 2500;", "v3 = v2 >= 1250;", "if (v3 != 0) {", "*(s8 *)a1 = 5;"} <= set(code) and code[-1] == "*(s32 *)a1 = 0;", code


def test_a_result_compared_with_an_argument_read_again_has_a_variable(cpp):
    # with the call inside the comparison the compiler keeps the argument it read before the call
    assert cpp("""
        56 8b742408     ; push esi / mov esi, [esp+8]
        8b4e08 51 {one} ; mov ecx, [esi+8] / push ecx / call
        8b4e08 83c404   ; mov ecx, [esi+8] / add esp, 4
        3bc1 7404       ; cmp eax, ecx / je
        33c0 5e c3
        b801000000 5e c3""", args=["s32"])[1:3] == ["v1 = fn_00401100(*(s32 *)(a1 + 8));", "if (v1 != *(s32 *)(a1 + 8)) {"]


def test_a_branch_at_the_higher_address_that_leaves_can_come_second(cpp, monkeypatch):
    # the compiler writes the branches in the order of the source
    draft = decomp.draft
    lines = """
        8b442404 83f805 740e    ; mov eax, [esp+4] / cmp eax, 5 / je, to the common end
        85c0 7413               ; test eax, eax / je, to the branch behind it
        6a01 {one} 83c404
        6a04 {one} 59 c3
        6a03 {two} 59 c3"""
    before = cpp(lines, ret="void", args=["s32"])
    monkeypatch.setattr(decomp, "draft", lambda va, style: draft(va, {**style, "in order": True}))
    after = cpp(lines, ret="void", args=["s32"])
    assert before[1:3] == ["if (a1 == 0) {", "fn_00401140(3);"] and after[1:3] == ["if (a1 != 0) {", "fn_00401100(1);"], (before, after)


def scanned(monkeypatch, code: str, removed: dict | None = None):
    text = bytes.fromhex(code)
    img = match.Image([(VA, text.ljust(0x100, b"\xcc"))], {}, {VA: len(text)})
    monkeypatch.setattr(match, "game", lambda: img)
    return lift.scan(VA, removed)


def test_a_register_filled_with_ones_was_not_read(monkeypatch):
    # 0090cf20: `or ecx, -1` begins an inline strlen; `or ecx, 1` and `and ecx, -1` do read it
    assert not scanned(monkeypatch, "83c9ff c3")[2]
    assert scanned(monkeypatch, "83c901 c3")[2] and scanned(monkeypatch, "83e1ff c3")[2]
    assert not scanned(monkeypatch, "83e100 c3")[2]


def test_what_a_call_finds_in_ecx(monkeypatch):
    def at_calls(code: str) -> list:
        return [c[4] for c in scanned(monkeypatch, code)[4]]

    call = "e800000000"
    assert at_calls(f"{call} {call} c3") == ["entry", "dead"]
    assert at_calls(f"8b5104 52 {call} c3") == ["entry"]                    # 00893d60: mov edx, [ecx+4] leaves it as it came
    assert at_calls(f"{call} 8bce {call} c3") == ["entry", "set"]           # mov ecx, esi: only the called function reads it
    assert at_calls(f"{call} 8bce 51 {call} c3") == ["entry", "used"]       # push ecx: it may have been needed only for that
    assert at_calls(f"{call} 85c0 7400 {call} c3") == ["entry", None]       # two ways lead here


def test_who_is_a_member():
    # removes its arguments and never reads ecx: a member (00769c70), unless a caller has nothing in ecx (a callback)
    assert lift.is_member(2, False, False, ["entry", "used"]) and not lift.is_member(2, False, False, ["set", "dead", "dead"])
    assert not lift.is_member(2, False, False, []) and not lift.is_member(2, False, False, [None])
    # with nothing to remove, a value put in ecx that only the function can read shows it
    assert lift.is_member(0, False, False, ["set", "set"]) and not lift.is_member(0, False, False, ["used", "entry", "set"])
    # it reads ecx itself, but no caller puts anything there
    assert lift.is_member(0, True, False, []) and not lift.is_member(0, True, False, ["dead", "dead"])


def test_a_push_with_leftovers_above_shows_a_narrow_parameter(monkeypatch):
    def widths(code: str) -> list:
        return [c[5] for c in scanned(monkeypatch, code)[4]]

    call = "e800000000"
    assert widths(f"8b442404 668b4006 50 {call} c3") == [(16,)]             # mov eax, [esp+4] / mov ax, [eax+6] / push eax
    assert widths(f"8b442404 8a4006 6a01 50 {call} c3") == [(8, 0)]         # the first argument is pushed last
    assert widths(f"8b442404 0fbf4006 50 {call} c3") == [(32,)]             # movsx: widened for a parameter of 32 bits
    assert widths(f"0fbf4006 {call} 50 {call} c3") == [(), (0,)] and widths(f"0fbfd0 99 52 {call} c3") == [(0,)]     # another value by then
    assert widths(f"33c0 8a4106 50 {call} c3") == [(0,)]                    # the upper part is 0: an unsigned value in 32 bits
    assert widths(f"8b442404 24fe 50 {call} c3") == [(0,)]                  # and al, 0xfe changes 32 bits, written shorter
    assert widths(f"8a4006 50 {call} c3") == [(8,)]                         # nobody has set eax: leftovers of the caller
    assert widths(f"33c0 7400 8a4006 50 {call} c3") == [(0,)]               # two ways lead here: not known
    assert widths(f"{call} 8a4106 50 {call} c3") == [(), (8,)]              # leftovers of the call before


def test_proven_widths_correct_a_belief():
    assert lift.narrowed(["u32", "s32"], [(16, 0), (0,), ()]) == ["u16", "s32"]
    assert lift.narrowed(["s32", "s32"], [(16, 8), (8, 8)]) == ["s8", "s8"]                 # a wider load may be cut short
    assert lift.narrowed(["s8", "double", "s32"], [(16, 0, 0, 8)]) == ["s8", "double", "s8"]     # never wider; a double takes two words
    assert lift.narrowed(["s32", "..."], [(16, 16)]) == ["s16", "..."] and lift.narrowed([], [(8,)]) == []
    # 0090cfc0: a single call seems to leave the upper part as it was, where a test just before has shown that it is 0
    assert lift.narrowed(["u32"], [(32,), (8,), (32,), (0,)]) == ["u32"]
    assert lift.narrowed(["u32"], [(8,), (8,), (32,)]) == ["u8"] and lift.narrowed(["u8"], [(32,), (0,)]) == ["u32"]


def test_a_quotient_ready_before_the_other_arguments_is_a_variable(cpp):
    # 008f4210: 405 / the result of a call is divided out before the arguments behind it are read
    first = "6a03 {one} 83c404 8bc8 b895010000 99 f7f9"          # push 3 / call / add esp, 4 / mov ecx, eax / mov eax, 405 / cdq / idiv ecx
    text = " ".join(cpp(f"{first} 8b4c2404 51 50 {{many}} 83c408 c3", ret="void", args=["s32"]))
    assert re.search(r"(v\d+) = 405 / fn_00401100\(3\); fn_00401180\(\1, a1\);", text), text
    # with the quotient as the last argument, C would divide first anyhow
    text = " ".join(cpp(f"{first} 50 8b4c2408 51 {{many}} 83c408 c3", ret="void", args=["s32"]))
    assert "fn_00401180(a1, 405 / fn_00401100(3));" in text, text


def test_every_rule_has_a_letter_of_its_own():
    source = (match.HERE / "decomp.py").read_text(encoding="utf8")
    table = next(n for n in ast.walk(ast.parse(source)) if isinstance(n, ast.Assign) and getattr(n.targets[0], "id", "") == "RULES")
    letters = [k.value for k in table.value.keys]
    assert len(letters) == len(set(letters)), sorted(k for k in set(letters) if letters.count(k) > 1)
    used = {c for style in decomp.STYLES for c in style.get("rules", "")} - {"a"}
    assert used <= set(letters)


def test_a_change_of_the_finished_draft_stays_only_where_it_brings_it_nearer(monkeypatch):
    def adds(text):
        return lambda tree: 0 if text in tree else tree.append(text) or 1

    def fails(tree):
        raise LookupError
    monkeypatch.setattr(importer, "emit", lambda tree, packed, va: "".join(tree))
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: [{"da": 5, "db": 9, "dab": 2, "dba": 4, "dac": None, "de": 8, "df": 8, "def": 1}.get(t) for t in texts])
    monkeypatch.setattr(rewrite, "wrong", lambda tree: (0, 0))
    monkeypatch.setattr(decomp, "place_by_place", lambda va, best, tree: [])
    monkeypatch.setattr(decomp, "short_places", lambda va: {})
    monkeypatch.setattr(decomp, "values_held", lambda tree, singly: [])
    monkeypatch.setattr(decomp, "LAST", (adds("b"), adds("a"), adds("c"), fails, lambda tree: 0))
    # a pair brings it from 7 to 4; a alone to 5
    assert decomp.finished(VA, 7, "d", ["d"]) == (4, "dba", ["d", "b", "a"])
    monkeypatch.setattr(decomp, "LAST", (adds("e"), adds("f")))
    assert decomp.finished(VA, 7, "d", ["d"]) == (1, "def", ["d", "e", "f"])        # each alone makes it worse
    monkeypatch.setattr(decomp, "LAST", (adds("b"),))
    assert decomp.finished(VA, 7, "d", ["d"]) == (7, "d", ["d"])
    # what can alter the meaning counts only if the check of the meaning agrees, or the bytes do
    asked = []
    monkeypatch.setattr(decomp, "CAN_ALTER", (adds("a"),))
    monkeypatch.setattr(decomp.meaning, "keeps_meaning", lambda before, after: asked.append((before, after)) or False)
    assert decomp.finished(VA, 7, "d", ["d"]) == (7, "d", ["d"])
    assert asked == [(["d"], ["d", "a"])]                   # once, and of that change alone, not of the one behind it
    monkeypatch.setattr(decomp.meaning, "keeps_meaning", lambda before, after: True)
    assert decomp.finished(VA, 7, "d", ["d"]) == (2, "dab", ["d", "a", "b"])
    monkeypatch.setattr(decomp.meaning, "keeps_meaning", lambda before, after: False)
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: [{"da": 5, "dab": 0}.get(t) for t in texts])
    assert decomp.finished(VA, 7, "d", ["d"]) == (0, "dab", ["d", "a", "b"])
    monkeypatch.setattr(decomp, "CAN_ALTER", ())
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: [{"da": 5, "dab": 2}.get(t) for t in texts])
    monkeypatch.setattr(decomp, "LAST", ())
    # the changes of single loops, one after the other
    monkeypatch.setattr(decomp, "place_by_place", lambda va, best, tree: [adds("a"), fails, adds("b")])
    assert decomp.finished(VA, 7, "d", ["d"]) == (2, "dab", ["d", "a", "b"])


def test_changes_of_single_places_that_help_are_made_together(monkeypatch):
    def adds(text):
        return lambda tree: 0 if text in tree else tree.append(text) or 1
    rounds, tried = [], []
    monkeypatch.setattr(importer, "emit", lambda tree, packed, va: tried.append("".join(tree)) or "".join(tree))
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: rounds.append(texts) or [{"dx": 8, "dy": 7, "dz": 8, "dw": 9, "dzy": 6, "dzyx": 1}.get(t) for t in texts])
    monkeypatch.setattr(decomp, "short_places", lambda va: {})
    monkeypatch.setattr(decomp, "LAST", (adds("a"), lambda tree: 0, adds("b"), lambda tree: 0))
    monkeypatch.setattr(rewrite, "wrong", lambda tree: (0, 0))
    monkeypatch.setattr(decomp, "place_by_place", lambda va, best, tree: [adds("x"), adds("y"), adds("w"), adds("z")])
    monkeypatch.setattr(decomp, "values_held", lambda tree, singly: [])
    # the last place first: what stands before it keeps its number
    assert decomp.finished(VA, 9, "d", ["d"]) == (1, "dzyx", ["d", "z", "y", "x"])
    assert ["dyx", "dzyx"] in rounds
    assert "dab" in tried               # changes of the whole function also in pairs, those that find something


def test_a_draft_may_do_without_the_copy_of_this():
    head, copied = "s32 T::f()\n{\n", decomp.SELF
    assert decomp.this_itself(head + copied + "    return *(s32 *)(self + 8) + myself;\n}\n") == head + "    return *(s32 *)(((s32)this) + 8) + myself;\n}\n"
    for changed in ("self = 3;", "self += 4;", "f(&self);", "self++;", "--self;"):
        assert decomp.this_itself(head + copied + f"    {changed}\n}}\n") is None
    assert decomp.this_itself(head + "    return 1;\n}\n") is None
    assert decomp.this_itself(head + copied + "    return self == 4;\n}\n") == head + "    return ((s32)this) == 4;\n}\n"


def test_a_write_into_a_structure_between_the_moves_of_its_copy_comes_after_it(cpp):
    # 008aec90: record = *p; record.kind = 2; the compiler writes the 2 as soon as the first word is there
    code = compiled("""
        struct Four { short kind, port; int address, more[2]; };
        void many(int, ...);
        void f(Four *p) { Four own; own = *p; own.kind = 2; many(1, &own); }""", many=MANY)
    lines = cpp(code, ret="void", args=["s32"])
    copy, two = (next(n for n, line in enumerate(lines) if part in line) for part in ("Words4 *)", " = 2;"))
    assert copy < two, lines


def test_the_exact_sources_know_the_types(tmp_path):
    import declared

    def source(va: int, text: str) -> None:
        (tmp_path / f"fn_{va:08x}.cpp").write_text(text, newline="\n")

    source(0x401000, '#include "match.h"\n\ns16 fn_00401100(s8, s32);\nstruct T {\n    void fn_00401000(s32);\n    s8 fn_00401200(s16, __int64);\n};\n\nvoid T::fn_00401000(s32 a1)\n{\n}\n')
    source(0x401200, '#include "match.h"\n\nstruct T {\n    u8 fn_00401200(s8, s32);\n};\n\nu8 T::fn_00401200(s8 a1, s32 a2)\n{\n}\n')
    found = declared.read_all(tmp_path)
    assert found[0x401000] == {"own": ["void", ["s32"]], "callers": []}
    assert found[0x401100] == {"own": None, "callers": [["s16", ["s8", "s32"]]]}
    assert found[0x401200] == {"own": ["u8", ["s8", "s32"]], "callers": [["s8", ["s16", "s64"]]]}


@pytest.mark.parametrize("own, callers, uses, right", [
    ("s8", [], [8, 0], "s8"),
    ("s8", [], [8, 32], "u32"),                     # one caller uses all of it
    ("s8", ["u8", "u8", "s8"], [8], "u8"),          # the callers show the sign
    ("s8", ["s16"], [8], "s8"),
    ("void", [], [16], "u32"),                      # handed through from a function it calls (008f4160)
    ("s32", [], [8], "u32"),
    (None, ["s16", "s16", "s8"], [16], "s16"),
    (None, [], [], "u32"),
])
def test_what_the_exact_sources_say_about_a_result(own, callers, uses, right):
    import declared

    known = {"own": own and [own, []], "callers": [[c, []] for c in callers]}
    assert declared.result("u32", known, uses) == right


@pytest.mark.parametrize("first, size, tried", [
    (0, 500, []), (100, 500, ["flat", "separate", "wide", "rules"]), (900, 500, []), (10_100, 500, ["flat", "separate", "wide", "rules"]), (10_900, 500, ["flat", "separate", "wide"]),
    (100, 9000, ["flat", "separate", "wide", "rules"]), (10_100, 3000, ["flat", "separate"]), (10_100, 9000, ["separate"]), (10_900, 9000, ["separate"]),
])
def test_a_draft_with_another_frame_is_tried_in_the_forms_that_move_the_stack(monkeypatch, first, size, tried):
    seen = []
    monkeypatch.setattr(match, "game", lambda: match.Image([(0x401000, b"\x90")], {}, {0x401000: size}))
    monkeypatch.setattr(lift, "signatures", lambda: {0x401000: lift.Signature(ret="s32")})
    monkeypatch.setattr(decomp, "sets_result", lambda va: False)
    monkeypatch.setattr(decomp.wide, "calculates", lambda va: False)
    monkeypatch.setattr(match, "original_tokens", lambda va: [])

    def drafts(va, styles, *_):
        seen.append([k for s in styles for k in s if k != "ret"])
        return [(str(n), None, s) for n, s in enumerate(styles)], ""

    monkeypatch.setattr(decomp, "drafts", drafts)
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: [first] * len(texts))
    decomp.best_draft(0x401000)
    later = {k for row in seen[1:] for k in row}
    assert not seen[0] and {k for k in ("flat", "separate", "wide", "rules") if k in later} == set(tried), later


def test_a_call_stays_when_only_the_upper_half_of_its_result_lies_in_the_register(cpp):
    # push esi / mov esi, [esp+8] / call / mov ax, [esi] / sub ax, [esi+2] / lea eax, [eax+eax*8] / mov [esi+4], eax / pop esi / ret
    code = cpp("56 8b742408 {one} 668b06 662b4602 8d04c0 894604 5e c3", ret="void", args=["s32"])
    assert code == ["fn_00401100();", "*(s32 *)(a1 + 4) = (u16)(*(s16 *)a1 - *(s16 *)(a1 + 2)) * 9;"], code


def test_a_draft_that_leaves_out_a_call_is_refused(cpp, monkeypatch):
    statement = decomp.Draft.statement
    monkeypatch.setattr(decomp.Draft, "statement", lambda self, e: None if e.kind == "call" else statement(self, e))
    with pytest.raises(lift.Unsupported, match="call left out"):
        cpp("{one} c3", ret="void")


def test_the_upper_half_of_a_result_used_alone(cpp):
    # call one / test edx, edx / je / mov eax, 7 / ret / xor eax, eax / ret
    text = " ".join(cpp("{one} 85d2 7406 b807000000 c3 33c0 c3", ret="s32", args=[]))
    assert ">> 32" in text and "return 7" in text, text
    # call one / mov ecx, [esp+4] / mov [ecx+8], edx / ret: only the upper half is kept
    text = " ".join(cpp("{one} 8b4c2404 895108 c3", ret="void", args=["s32"]))
    assert ">> 32" in text and "a1 + 8" in text, text


def test_a_register_set_to_all_ones_is_no_parameter(monkeypatch):
    text = bytes.fromhex("80caff 3aca 7402 33c0 c3")        # or dl, 0xff / cmp cl, dl / je / xor eax, eax / ret
    monkeypatch.setattr(match, "game", lambda: match.Image([(VA, text.ljust(0x100, b"\xcc"))], {}, {VA: len(text)}))
    assert lift.scan(VA)[2:4] == (True, False)


def test_a_constant_result_is_returned_where_the_function_ends_anyway():
    """00832100: with `v1 = 0; ... return v1;` the compiler keeps a register for the result."""
    call, shared = ("s", "cm_fn_00401100(1);"), ("ret", "v1", False)
    zero, one = ("s", "v1 = 0;"), ("s", "v1 = -1;")
    def told(yes, no):
        return ("if", "a1 != 0", yes, no, None)

    assert decomp.direct([call, told([zero], [call, one]), shared]) == [call, told([("ret", "0", False)], [call, ("ret", "-1", False)])]
    # where the value is worked out, the variable stays
    assert decomp.direct([told([zero], [("s", "v1 = a2 * 3;")]), shared]) == [told([("ret", "0", False)], [("s", "v1 = a2 * 3;")]), shared]
    assert decomp.direct([zero, told([one], []), shared]) == [zero, told([("ret", "-1", False)], []), shared]
    # nothing to do: set in a loop, another variable, no variable
    for rows in ([("loop", [zero]), shared], [told([("s", "v2 = 0;")], []), shared], [told([zero], []), ("ret", "a1", False)], [zero], []):
        assert decomp.direct(rows) == rows


def test_a_call_whose_end_two_branches_share_gets_its_argument_in_place(cpp):
    # mov ecx, [esp+4] / cmp dword [ecx], 0 / je second / mov edx, [ecx+4] / push edx / jmp on / second: mov edx, [ecx+8] / push edx
    # on: call / add esp, 4 / ret
    lines = cpp("8b4c2404 833900 7406 8b5104 52 eb04 8b5108 52 {one} 83c404 c3", ret="void", args=["s32"])
    assert lines == ["if (*(s32 *)a1 != 0) {", "fn_00401100(*(s32 *)(a1 + 4));", "return;", "fn_00401100(*(s32 *)(a1 + 8));"], lines


def test_a_value_read_before_a_store_in_the_shared_end_keeps_its_variable(cpp):
    # as above, but on: mov dword [ecx+4], 0 / call / add esp, 4 / ret
    text = " ".join(cpp("8b4c2404 833900 7406 8b5104 52 eb04 8b5108 52 c7410400000000 {one} 83c404 c3", ret="void", args=["s32"]))
    assert "fn_00401100(*(s32 *)(a1 + 4)" not in text and "= *(s32 *)(a1 + 4);" in text, text


def test_a_store_to_another_field_does_not_stop_a_value_from_being_read_again(cpp, monkeypatch):
    # mov ecx, [esp+4] / mov edx, [ecx+12] / mov eax, [edx] / mov [ecx+48], eax / mov eax, [edx+4] / ret
    code = "8b4c2404 8b510c 8b02 894130 8b4204 c3"
    draft = decomp.draft
    monkeypatch.setattr(decomp, "draft", lambda va, style: draft(va, {**style, "reload": True}))
    assert cpp(code, ret="s32", args=["s32"]) == ["*(s32 *)(a1 + 48) = *(s32 *)*(s32 *)(a1 + 12);", "return *(s32 *)(*(s32 *)(a1 + 12) + 4);"]
    # the same with mov [ecx+12], eax: the field itself
    assert "= *(s32 *)(a1 + 12);" in " ".join(cpp(code.replace("894130", "89410c"), ret="s32", args=["s32"]))


@pytest.fixture
def parts(monkeypatch):
    draft = decomp.draft
    monkeypatch.setattr(decomp, "draft", lambda va, style: draft(va, {**style, "parts": True}))


def test_a_byte_behind_an_object_that_is_read_back_wider_is_a_variable(cpp, parts):
    # sub esp, 8 / mov eax, [esp+12] / mov cl, [eax] / mov [esp+4], cl / lea ecx, [esp] / push ecx / call / add esp, 4
    # mov edx, [esp+4] / mov eax, [esp] / and edx, 255 / add eax, edx / add esp, 8 / ret
    code = "83ec08 8b44240c 8a08 884c2404 8d0c24 51 {one} 83c404 8b542404 8b0424 81e2ff000000 03c2 83c408 c3"
    text = " ".join(cpp(code, ret="s32", args=["s32"]))
    assert "local_8[8]" not in text and "local_8__4" not in text and "local_4" not in text, text
    # the same with mov cl, [esp+4] taken before the byte is written: the function reads what the call filled
    text = " ".join(cpp("83ec08 8d0c24 51 {one} 83c404 8b542404 8b0424 81e2ff000000 03c2 83c408 c3", ret="s32", args=["s32"]))
    assert "local_8" in text and "4" in text, text


# sub esp, 12 / mov eax, [esp+16] / mov ecx, [eax+4] / mov [esp+4], ecx
KEPT = "83ec0c 8b442410 8b4804 894c2404"
# lea ecx, [esp] / push ecx / call / add esp, 4 / mov edx, [esp+8] / mov ecx, [esp+4] / add edx, ecx / mov eax, [esp] / add eax, edx / add esp, 12 / ret
ADDED = "8d0c24 51 {one} 83c404 8b542408 8b4c2404 03d1 8b0424 03c2 83c40c c3"


def test_bytes_that_nobody_wrote_make_a_slot_memory_but_not_the_one_before_it(cpp, parts):
    # mov cl, [eax] / mov [esp+8], cl: the sum takes in three bytes that were never set
    text = " ".join(cpp(f"{KEPT} 8a08 884c2408 {ADDED}", ret="s32", args=["s32"]))
    assert "unset" not in text and "*(s8 *)&local_4 = *(s8 *)a1" in text, text
    assert "= *(s32 *)(a1 + 4);" in text and "local_8 " not in text and "local_c[" not in text, text


def test_a_slot_that_the_call_fills_belongs_to_the_object_with_all_before_it(cpp, parts):
    text = " ".join(cpp(f"{KEPT} {ADDED}", ret="s32", args=["s32"]))
    assert "u8 local_c[12];" in text and "*(s32 *)(local_c + 4) = *(s32 *)(a1 + 4);" in text, text


def test_a_value_loaded_again_from_its_own_slot_stays_one_variable(cpp):
    # sub esp, 4 / push esi / push edi / push 1 / call one / add esp, 4 / mov esi, eax / mov [esp+8], esi / mov edi, [esp+16]
    # again: push edi / call one / add esp, 4 / test eax, eax / je on / push esi / call two / add esp, 4 / mov esi, [esp+8]
    # on: dec edi / jne again / mov eax, esi / pop edi / pop esi / add esp, 4 / ret
    text = " ".join(cpp("83ec04 56 57 6a01 {one} 83c404 8bf0 89742408 8b7c2410 57 {one} 83c404 85c0 740d 56 {two} 83c404 8b742408 4f 75e3"
                        " 8bc6 5f 5e 83c404 c3", ret="s32", args=["s32"]))
    assert not re.search(r"\bv\d+ = v\d+;", text) and text.count("s32 v") == 1, text


def test_a_parameter_whose_register_is_changed_and_used_for_later_sums_is_changed_itself(cpp):
    # push esi / mov esi, [esp+8] / add esi, 25 / push esi / call one / add esp, 4 / lea ecx, [esi+35] / push ecx / call two / add esp, 4
    # mov eax, esi / pop esi / ret
    after = "56 {one} 83c404 8d4e23 51 {two} 83c404 8bc6 5e c3"
    lines = cpp(f"56 8b742408 83c619 {after}", ret="s32", args=["s32"])
    assert lines == ["a1 = a1 + 25;", "fn_00401100(a1);", "fn_00401140(a1 + 35);", "return a1;"], lines
    # mov eax, [esp+8] / lea esi, [eax+25]: another register
    lines = cpp(f"56 8b442408 8d7019 {after}", ret="s32", args=["s32"])
    assert lines[1:3] == ["v1 = a1 + 25;", "fn_00401100(v1);"], lines


def test_an_address_behind_a_changed_register_is_no_proof_of_a_change(cpp):
    # push esi / mov esi, [esp+8] / add esi, 8 / mov eax, [esi+4] / push eax / call one / push esi / call two / add esp, 8 / pop esi / ret
    text = " ".join(cpp("56 8b742408 83c608 8b4604 50 {one} 56 {two} 83c408 5e c3", ret="void", args=["s32"]))
    assert "a1 = " not in text, text


def test_a_value_read_before_two_pushes_of_a_call_may_have_had_a_name(cpp, monkeypatch):
    # 00800000: text = p[0]; call(text, 7, p[1], 5, n);   the text is read before the 7 and p[1] are pushed
    code = compiled("""
        void many(int, ...);
        void f(int *p, int n) { int text = p[0]; many(text, 7, p[1], 5, n); }""", many=MANY)
    text = " ".join(cpp(code, ret="void", args=["s32", "s32"]))
    assert "fn_00401180(*(s32 *)a1, 7, *(s32 *)(a1 + 4), 5, a2);" in text, text
    draft = decomp.draft
    monkeypatch.setattr(decomp, "draft", lambda va, style: draft(va, {**style, "read first": True}))
    text = " ".join(cpp(code, ret="void", args=["s32", "s32"]))
    assert re.search(r"(v\d) = \*\(s32 \*\)a1; fn_00401180\(\1, 7, \*\(s32 \*\)\(a1 \+ 4\), 5, a2\);", text), text


def test_the_width_of_an_argument_shows_through_its_place_on_the_stack(monkeypatch):
    def pushed(code: str) -> list:
        return [c[5] for c in scanned(monkeypatch, code, {})[4]]

    # push ecx / mov ax, [00b00000] / mov [esp], ax / push 1 / call / add esp, 4 / mov edx, [esp] / push edx / call / add esp, 8 / ret
    call, again = "e8f0000000", "e8e4000000"
    code = "51 66a10000b000 {store} 6a01 " + call + " 83c404 8b1424 {step} 52 " + again + " 83c408 c3"
    assert pushed(code.format(store="66890424", step=""))[-1] == (16,)
    assert pushed(code.format(store="66890424", step="42"))[-1] == (16,)        # inc edx: the leftovers stay what they are
    assert pushed(code.format(store="890424", step=""))[-1] == (0,)             # mov [esp], eax
    # the place of an argument of its own holds all 32 bits until something smaller is written there
    store, load = "66a10000b000 6689442404", "8b542404 52 {call} 83c404"         # mov ax, [00b00000] / mov [esp+4], ax
    assert pushed(store + load.format(call="e8e7000000") + "c3") == [(16,)]
    assert pushed(load.format(call="e8f2000000") + store + "c3") == [(0,)]


def test_arguments_nobody_looks_at_show_in_all_calls():
    assert lift.unused([(1, 3), (1, 3), (1, -1)]) == 1 and lift.unused([(2, 2), (1, 1)]) == 1
    assert not lift.unused([(1, 1)]) and not lift.unused([(1, 1), (0, -1), (1, 1)]) and not lift.unused([(2, -1), (2, None)])


def test_a_variable_not_set_on_every_way_is_read(cpp):
    # push esi / cmp dword [esp+8], 0 / je on / mov esi, [esp+12] / mov esi, [esi] / on: mov eax, esi / pop esi / ret
    code = cpp("56 837c240800 7406 8b74240c 8b36 {read} 5e c3".format(read="8bc6"), ret="s32", args=["s32", "s32"])
    assert code == ["s32 v1;", "if (a1 != 0) {", "v1 = *(s32 *)a2;", "return v1;"], code
    with pytest.raises(lift.Unsupported, match="its caller set: esi"):          # mov eax, esi at the start
        cpp("8bc6 c3", ret="s32", args=["s32", "s32"])


def test_a_branch_that_is_never_taken_proves_nothing_about_a_constant():
    from types import SimpleNamespace as Block

    one, two = lift.Node("const", (), 1, 32), lift.Node("const", (), 2, 32)
    state = lift.Effect("state", [lift.Node("phi", [one, one], None, 32, 0, 2)], 0, 32)
    blocks = [Block(preds=[], succs=[1, 2], term=("br", lift.Node("eq", [one, two], None, 1)), effects=[]),
              Block(preds=[0], succs=[2], term=("jmp",), effects=[]), Block(preds=[1, 0], succs=[], term=("ret",), effects=[state])]
    blocks[0].succs.reverse()                           # 1 == 2 leads to the last one
    lift.known_states(blocks)
    assert state.a[0].op == "const" and state.a[0].v == 1


def test_the_steps_of_a_switch_are_no_change_of_the_variable(cpp):
    code = compiled("""
        int one(int);
        int f(int n) { switch (n) { case 1: return one(5); case 3: return one(6); case 9: return one(7); } return 0; }""", one=ONE)
    text = " ".join(cpp(code, ret="s32", args=["s32"]))
    assert "switch (a1) {" in text and "case 3:" in text and "case 9:" in text and "a1 = " not in text and "v1" not in text, text


def test_a_switch_on_a_value_counted_up_keeps_that_value(cpp):
    code = compiled("""
        int one(int);
        int f(int *p) { switch (++p[2]) { case 1: return one(5); case 3: return one(6); case 9: return one(7); } return 0; }""", one=ONE)
    text = " ".join(cpp(code, ret="s32", args=["s32"]))
    assert "case 1:" in text and "case 3:" in text and "case 9:" in text and text.count("switch") == 1, text


@pytest.mark.parametrize("shift, bit", [("d1e8", "(s8)(a1 & 1)"), ("c1e803", "(s8)(a1 >> 2 & 1)"), ("d1e0", "a1 >> 31"), ("d1f8", "(s8)(a1 & 1)")])
def test_the_carry_of_a_shift_is_the_last_bit_shifted_out(cpp, shift, bit):
    # mov eax, [esp+4] / the shift / mov ecx, [esp+8] / jae on / mov dword [ecx], 5 / on: ret
    code = cpp(f"8b442404 {shift} 8b4c2408 7306 c70105000000 c3", ret="void", args=["s32", "s32"])
    assert code == [f"if ({bit} != 0) {{", "*(s32 *)a2 = 5;"], code


def test_a_row_of_16_bit_values_is_filled(cpp):
    # push edi / mov ecx, [esp+12] / mov edi, [esp+8] / or eax, -1 / shr ecx, 1 / rep stosd / adc ecx, ecx / rep stosw / pop edi / ret
    assert cpp("57 8b4c240c 8b7c2408 83c8ff d1e9 f3ab 13c9 66f3ab 5f c3", ret="void", args=["s32", "u32"]) == ["memset((s32 *)a1, -1, a2 * 2);"]


def test_a_length_is_set_before_the_copy_that_reads_it(cpp):
    # push esi / push edi / mov eax, [esp+20] / mov esi, [esp+16] / mov edi, [esp+12] / mov ecx, eax / shr ecx, 2 / rep movsd / mov ecx, [esp+24] / and ecx, 3 / rep movsb / pop edi / pop esi / ret
    code = cpp("56 57 8b442414 8b742410 8b7c240c 8bc8 c1e902 f3a5 8b4c2418 83e103 f3a4 5f 5e c3", ret="void", args=["s32", "s32", "u32", "u32"])
    copies = [n for n, line in enumerate(code) if "memcpy(" in line]
    names = set(re.findall(r"\bv\d+\b", code[copies[0]]))
    assert len(copies) == 2 and all(any(line.startswith(f"{v} = ") for line in code[:copies[0]]) for v in names), code


@pytest.mark.parametrize("second, split", [("if (one(a) && *(s8 *)(buf + 1) != 0) {", False), ("if (one((u32)(buf + 1)) != 0) {", True), ("if (*(s8 *)buf != 0) {", False)])
def test_a_buffer_read_in_a_second_part_is_the_one_the_first_part_filled(monkeypatch, second, split):
    monkeypatch.setattr(lift, "variadic", lambda: {0x401000})
    lines = ["    if (a) {", "        one((u32)buf);", "    }", "    " + second, "        two(1);", "    }"]
    assert decomp.declare_inside(lines, "buf", "u8 buf[44];") == split, lines


PLACES = {
    "two that never meet": ("if (a) { one(p); } if (b) { one(p); } if (c) { one(q); } if (d) { one(q); }", {"p", "q"}),
    "side by side": ("if (a) { one(p); one(q); } if (b) { one(p); one(q); }", set()),
    "an assertion": ("if (a) { one(p); } if (b) { one(p); } if (c) { cm_fn_00944cff(q); } if (d) { cm_fn_00944cff(q); }", {"p"}),
    "one alone": ("if (a) { one(p); } if (b) { one(p); }", set()),
    "one loop": ("while (1) { if (a) { one(p); } if (b) { one(p); } }", {"p"}),
    "a loop that a jump makes": ("again: two(1); if (a) { one(p); } if (b) { one(p); } if (c) { goto again; }", {"p"}),
    "the loop ends behind each": ("while (1) { if (a) { one(p); break; } if (b) { one(p); return; } }", set()),
    "two loops": ("while (1) { one(p); if (a) { break; } } while (1) { one(p); if (b) { break; } }", set()),
    "both in one loop": ("while (1) { if (a) { one(p); } if (b) { one(q); } } if (c) { one(p); } if (d) { one(q); }", set()),
}


def source_lines(text: str) -> list[str]:
    """One statement on a line, indented as in a draft"""
    out, deep = [], 1
    for part in re.findall(r"[^;{}]*[;{]|\}|\w+:", re.sub(r"(\w+:) ", r"\1\n", text).replace("\n", ";;")):
        part = part.strip().replace(";;", "")
        if part in ("", ";"):
            continue
        deep -= part == "}"
        out.append("    " * deep + part)
        deep += part.endswith("{")
    return out


@pytest.mark.parametrize("name", PLACES)
def test_a_buffer_that_blocks_would_have_put_elsewhere_belongs_to_the_whole_function(monkeypatch, name):
    monkeypatch.setattr(lift, "variadic", lambda: {0x401000})
    text, whole = PLACES[name]
    lines, files = source_lines(text), {"q"} if "cm_fn_00944cff" in text else set()
    assert decomp.of_the_function(lines, {o: 200 for o in "pq"}, files) == whole, lines


def test_a_buffer_less_than_half_as_large_never_shares(monkeypatch):
    monkeypatch.setattr(lift, "variadic", lambda: {0x401000})
    lines = source_lines(PLACES["two that never meet"][0])
    assert decomp.of_the_function(lines, {"p": 200, "q": 80}, set()) == set()


@pytest.mark.parametrize("name, whole", [("one alone", {"p"}), ("an assertion", {"p"})])
def test_with_exceptions_the_last_of_several_blocks_has_its_own_place(monkeypatch, name, whole):
    monkeypatch.setattr(lift, "variadic", lambda: {0x401000})
    lines = source_lines(PLACES[name][0])
    assert decomp.of_the_function(lines, {"p": 200}, set(), exceptions=True) == {"p"}
    assert decomp.of_the_function(lines, {"q": 200}, {"q"}, exceptions=True) == set()


def test_a_ladder_of_conditions_is_written_as_else_if(cpp):
    code = compiled("""
        int one(int);
        void f(int n, int *p) { int v; if (n == p[0]) v = p[1]; else if (n == p[2]) v = p[3]; else if (n == p[4]) v = p[5]; else v = 0; one(v); one(n); one(v + n); }""", one=ONE)
    lines = cpp(code, ret="void", args=["s32", "s32"])
    assert sum(line.startswith("} else if (") for line in lines) == 2 and lines.count("} else {") == 1, lines


def test_the_search_tries_slots_of_mixed_width_as_variables():
    assert {"parts": True} in decomp.STYLES and {"parts": True, "index": True, "reload": True} in decomp.STYLES


def test_a_division_whose_number_is_read_a_second_time(cpp):
    # push esi / mov esi, [esp+8] / movsx edx, byte [esi+5] / mov eax, 0x88888889 / imul edx / movsx eax, byte [esi+5] / add edx, eax
    # sar edx, 4 / mov eax, edx / shr eax, 31 / add eax, edx / pop esi / ret
    code = "56 8b742408 0fbe5605 b889888888 f7ea 0fbe46{again} 03d0 c1fa04 8bc2 c1e81f 03c2 5e c3"
    assert cpp(code.format(again="05"), ret="s32", args=["s32"]) == ["return *(s8 *)(a1 + 5) / 30;"]
    with pytest.raises(lift.Unsupported, match="smulhi"):
        cpp(code.format(again="06"), ret="s32", args=["s32"])


def test_the_counter_of_a_text_scan_can_be_a_number_known_from_a_branch(cpp):
    # push edi / push ebx / mov ebx, [esp+16] / cmp ebx, -1 / jne other / mov edi, [esp+12] / {counter} / xor eax, eax / repne scasb
    # not ecx / dec ecx / mov eax, ecx / pop ebx / pop edi / ret / other: xor eax, eax / pop ebx / pop edi / ret
    code = "57 53 8b5c2410 83fb{number} 7512 8b7c240c {counter} 33c0 f2ae f7d1 49 8bc1 5b 5f c3 33c0 5b 5f c3"
    for counter in ("8bcb", "0bcb"):                    # mov ecx, ebx / or ecx, ebx
        text = " ".join(cpp(code.format(number="ff", counter=counter), ret="s32", args=["s32", "s32"]))
        assert "strlen((s8 *)a1)" in text, text
    with pytest.raises(lift.Unsupported, match="string scan"):
        cpp(code.format(number="fe", counter="8bcb"), ret="s32", args=["s32", "s32"])
    # push edi / cmp dword [esp+12], 0 / je two / push 1 / call one / add esp, 4 / or ecx, -1 / jmp on / two: or ecx, {number}
    # on: mov edi, [esp+8] / xor eax, eax / repne scasb / not ecx / dec ecx / mov eax, ecx / pop edi / ret
    code = "57 837c240c00 740f 6a01 {{one}} 83c404 83c9ff eb03 83c9{number} 8b7c2408 33c0 f2ae f7d1 49 8bc1 5f c3"
    assert "strlen((s8 *)a1)" in " ".join(cpp(code.format(number="ff"), ret="s32", args=["s32", "s32"]))
    with pytest.raises(lift.Unsupported, match="string scan"):
        cpp(code.format(number="fe"), ret="s32", args=["s32", "s32"])


@pytest.mark.parametrize("first, second, narrow", [
    ("8935 0000b000", "668935 0c00b000", False),        # all of the counter is stored in the first loop: one variable of 32 bits
    ("668935 0000b000 ", "668935 0c00b000", True),      # nobody needs more than 16 bits
])
def test_a_counter_used_in_full_in_one_loop_stays_one_variable_in_the_next(cpp, first, second, narrow):
    # push esi / xor esi, esi / 1: inc esi / mov [a], esi / cmp [b], 0 / jne 1 / 2: inc esi / cmp [c], 0 / jne 2 / mov [d], si / pop esi / ret
    back = "f0" if len(first.replace(" ", "")) == 12 else "ef"
    code = cpp(f"56 33f6 46 {first} 833d0400b00000 75{back} 46 833d0800b00000 75f6 {second} 5e c3", ret="void", args=[])
    assert any("s16" in line and "(s16)" not in line and "*" not in line or "u16 v" in line for line in code) == narrow, code


def test_a_call_stays_in_front_of_a_variable_read_from_memory_after_it(cpp):
    # push esi / one(1) / mov esi, [a] / mov [b], eax / one(esi) / one(esi) / pop esi / ret
    code = cpp("56 6a01 {one} 83c404 8b3500b00000 a304b00000 56 {one} 56 {one} 83c408 5e c3", ret="void", args=[])
    call, read = ([part in line for line in code].index(True) for part in ("(1)", "0xb000;"))
    assert call < read, code


def test_a_call_whose_result_is_stored_at_once_needs_no_variable(cpp):
    code = cpp("56 6a01 {one} 83c404 a304b00000 8b3500b00000 56 {one} 56 {one} 83c408 5e c3", ret="void", args=[])
    assert any("b004" in line and "(1)" in line for line in code), code


@pytest.mark.parametrize("behind, inside", [("", True), ("890d04b00000", False)])       # mov [b], ecx: it is used before the branch, too
def test_what_is_read_between_a_call_and_the_test_of_its_result_belongs_to_the_branch(cpp, behind, inside):
    # one(1) / mov ecx, [a] / test eax, eax / je the end / push ecx / one / add esp, 4 / ret
    code = cpp(f"6a01 {{one}} 83c404 8b0d00b00000 {behind} 85c0 7409 51 {{one}} 83c404 c3", ret="void", args=[])
    assert any("(*(s32 *)0xb000)" in line for line in code) == inside, code
    assert any(line.startswith("if (fn_") for line in code) == inside, code


def test_a_copy_that_moves_its_own_pointer_on_calculates_nothing(cpp):
    # push esi / push edi / mov edi, [esp+16] / cmp [esp+20], 0 / je other / mov esi, [esp+12] / {copy} / jmp on / other: mov esi, [esp+12] / mov esi, [esi]
    # {copy} / on: movsw / movsb / pop edi / pop esi / ret, where {copy} is add esi, 118 / mov ecx, 14 / rep movsd
    copy = "83c676 b90e000000 f3a5"
    code = cpp(f"56 57 8b7c2410 837c241400 7410 8b74240c {copy} eb10 8b74240c 8b36 {copy} 66a5 a4 5f 5e c3", ret="void", args=["s32"] * 3)
    assert not any(line.endswith("+ 118;") for line in code), code


def test_a_sum_of_the_source_on_a_changed_register_still_starts_from_there(cpp):
    # push esi / mov esi, [esp+8] / add esi, 118 / push esi / one / lea eax, [esi+8] / push eax / one / add esp, 8 / pop esi / ret
    code = cpp("56 8b742408 83c676 56 {one} 8d4608 50 {one} 83c408 5e c3", ret="void", args=["s32"])
    assert any(line.endswith("+ 118;") for line in code), code


@pytest.mark.parametrize("code, expected", [
    # mov ecx, [esp+4] / mov eax, [esp+8] / and eax, 15 / mov edx, [ecx+6] / and edx, 0xfff0 / or eax, edx / mov [ecx+6], ax / ret
    ("8b4c2404 8b442408 83e00f 8b5106 81e2f0ff0000 0bc2 66894106 c3", ["((Bits16_0_4 *)(a1 + 6))->field = (u8)(a2 & 15);"]),
    # the same with shl eax, 4 and 0xff0f / mov word [ecx+2], 1 / and ax, 0xf0ff / mov [ecx+6], ax: a third field, after another store
    ("8b4c2404 8b442408 83e00f c1e004 8b5106 81e20fff0000 0bc2 66894106 66c741020100 6625fff0 66894106 c3",
     ["((Bits16_4_4 *)(a1 + 6))->field = (u8)(a2 & 15);", "*(s16 *)(a1 + 2) = 1;", "((Bits16_8_4 *)(a1 + 6))->field = 0;"]),
    # the same, but the last mask in front of the other store: only two stores of the word say that something stands between the fields
    ("8b4c2404 8b442408 83e00f c1e004 8b5106 81e20fff0000 0bc2 66894106 6625fff0 66c741020100 66894106 c3",
     ["((Bits16_4_4 *)(a1 + 6))->field = (u8)(a2 & 15);", "*(s16 *)(a1 + 2) = 1;", "((Bits16_8_4 *)(a1 + 6))->field = 0;"]),
    # mov al, [esp+8] / mov dl, [ecx+6] / xor al, dl / and al, 15 / xor al, dl / mov [ecx+6], al / ret
    ("8b4c2404 8a442408 8a5106 32c2 240f 32c2 884106 c3", ["((Bits0_4 *)(a1 + 6))->field = a2;"]),
    # as the first, but mov word [ecx+2], 1 between the or and the store: the field is set where its value is ready
    ("8b4c2404 8b442408 83e00f 8b5106 81e2f0ff0000 0bc2 66c741020100 66894106 c3", ["((Bits16_0_4 *)(a1 + 6))->field = (u8)(a2 & 15);", "*(s16 *)(a1 + 2) = 1;"]),
    # mov eax, [ecx+18] / mov edx, [ecx+6] / push ebx / mov ebx, [ecx+20] / and eax, 15 / and edx, 0xfff0 / or eax, edx / and ebx, 15 / shl ebx, 4
    # and eax, 0xff0f / or eax, ebx / mov [ecx+6], ax / pop ebx / ret: the second value is read before the first field is ready
    ("8b4c2404 8b4112 8b5106 53 8b5914 83e00f 81e2f0ff0000 0bc2 83e30f c1e304 250fff0000 0bc3 66894106 5b c3",
     ["((Bits16_0_4 *)(a1 + 6))->field = *(s32 *)(a1 + 18) & 15;", "((Bits16_4_4 *)(a1 + 6))->field = *(s32 *)(a1 + 20) & 15;"]),
    # the same with the second value from the word itself, read before the first field changes it: it needs a variable
    ("8b4c2404 8b4112 8b5106 53 668b5906 83e00f 81e2f0ff0000 0bc2 83e30f c1e304 250fff0000 0bc3 66894106 5b c3",
     ["((Bits16_0_4 *)(a1 + 6))->field = *(s32 *)(a1 + 18) & 15;", "((Bits16_4_4 *)(a1 + 6))->field = (u8)(v1 & 15);"]),
    # mov al, [esp+8] / mov dl, [esp+9] / and al, 7 / and dl, 7 / shl dl, 3 / or al, dl / mov dl, [ecx+6] / and dl, 0xc0 / or al, dl / mov [ecx+6], al / ret:
    # two parts put together are a calculation of the source
    ("8b4c2404 8a442408 8a542409 2407 80e207 c0e203 0ac2 8a5106 80e2c0 0ac2 884106 c3", None),
    # mov eax, [ecx+6] / and eax, 0xfff0 / mov [ecx+6], ax / ret: nothing is put in, a plain mask does the same
    ("8b4c2404 668b4106 6625f0ff 66894106 c3", None),
    # as the first, but mov [eax], 7 between the read and the store may change the word
    ("8b4c2404 8b442408 8b5106 c70007000000 83e00f 81e2f0ff0000 0bc2 66894106 c3", None),
])
def test_a_value_put_into_some_bits_of_a_word_sets_a_bit_field(cpp, code, expected):
    lines = cpp(code, ret="void", args=["s32", "s32"])
    found = [line.strip() for line in lines if "field =" in line or "(a1 + 2) =" in line]
    assert found == (expected or []) and (expected is None or not any("& 65520" in line or "& 65295" in line for line in lines)), lines


@pytest.mark.parametrize("first, second, signed", [("c0e102 c0f902", "d0e0 d0f8", True), ("", "", False)])
def test_fields_of_bits_copied_one_by_one(cpp, first, second, signed):
    # mov edx, [esp+4] / mov esi, [esp+12] / mov al, [edx] / mov cl, [esi] / {shl cl, 2 / sar cl, 2} / xor cl, al / and cl, 63 / xor cl, al / mov [edx], cl
    # mov al, [esi] / {shl al, 1 / sar al, 1} / xor al, cl / and al, 64 / xor al, cl / mov [edx], al
    # mov cl, [esi] / xor al, cl / and al, 127 / xor al, cl / mov [edx], al: the last one keeps the old bits
    lines = cpp(f"8b542404 56 8b74240c 8a02 8a0e {first} 32c8 80e13f 32c8 880a 8a06 {second} 32c1 2440 32c1 8802 8a0e 32c1 247f 32c1 8802 5e c3", ret="void", args=["s32", "s32"])
    s = "S" if signed else ""
    assert [line for line in lines if "=" in line] == [f"(({s}Bits0_6 *)a1)->field = (({s}Bits0_6 *)a2)->field;", f"(({s}Bits6_1 *)a1)->field = (({s}Bits6_1 *)a2)->field;",
                                                       "((Bits7_1 *)a1)->field = ((Bits7_1 *)a2)->field;"], lines


def test_a_field_copied_from_a_variable_needs_no_shifts(cpp):
    # mov eax, [esp+8] / mov cl, [eax] / mov [a], 1 (the copy reads before this store) / mov edx, [esp+4] / mov al, [edx] / xor cl, al / and cl, 15 / xor cl, al / mov [edx], cl / ret
    lines = cpp("8b442408 8a08 c7050070980001000000 8b542404 8a02 32c8 80e10f 32c8 880a c3", ret="void", args=["s32", "s32"])
    assert any(re.fullmatch(r"\(\(Bits0_4 \*\)a1\)->field = v\d+;", line) for line in lines), lines


def test_a_field_of_a_row_uses_the_pointer_to_the_row(cpp):
    # mov ecx, [esp+4] / imul ecx, ecx, 80 / add ecx, [esp+8] / mov [ecx+2], 0 (32 bits) / mov eax, [esp+12] / mov edx, [ecx+6] / and eax, 15 / and edx, 0xfff0
    # or eax, edx / mov [ecx+6], ax / mov [ecx+10], 0 (32 bits) / ret
    lines = cpp("8b4c2404 6bc950 034c2408 c7410200000000 8b44240c 8b5106 83e00f 81e2f0ff0000 0bc2 66894106 c7410a00000000 c3", ret="void", args=["s32"] * 3)
    assert any(re.fullmatch(r"\(\(Bits16_0_4 \*\)\((v1|a1) \+ 6\)\)->field = .*", line) for line in lines) and sum("* 80" in line for line in lines) == 1, lines


def test_a_field_of_32_bits_copied_with_a_mask_in_the_lowest_byte(cpp):
    # mov ecx, [esp+4] / mov edx, [esp+8] / mov eax, [edx+6] / mov edx, [ecx+6] / xor eax, edx / and eax, 15 / xor eax, edx / mov [ecx+6], eax / ret
    lines = cpp("8b4c2404 8b542408 8b4206 8b5106 33c2 83e00f 33c2 894106 c3", ret="void", args=["s32", "s32"])
    assert "((Bits32_0_4 *)(a1 + 6))->field = ((Bits32_0_4 *)(a2 + 6))->field;" in lines, lines


def test_a_loop_with_its_test_in_one_branch_and_the_way_out_in_the_other_is_tested_at_the_end(monkeypatch):
    """while (1) { if (a) { x; if (c) break; } else { return 1; } }   ->   do { if (!a) return 1; x; } while (!c);"""
    import decomp

    def cond(name):
        return lift.Node("eq", (lift.Node("reg", (), name, 32, 0, 0), lift.Node("const", (), 0, 32, 0, 0)), None, 1, 0, 0)

    a, c, step, leave = cond("a"), cond("c"), ("s", "x;"), ("ret", "1", False)
    monkeypatch.setattr(decomp, "CONDITION", lambda n: ("" if n.op == "eq" else "!") + n.a[0].v)
    off = decomp.flip
    inner = ("if", "c", [("break",)], [], off(c))
    wanted = [("do", [("if", "!a", [leave], [], a), step], off(c))]
    tidied = decomp.tidy([("loop", [("if", "a", [step, inner], [leave], off(a))])])
    assert [s[0] for s in tidied] == ["do"] and tidied[0][1][0][:4] == wanted[0][1][0][:4] and tidied[0][1][1:] == [step] and tidied[0][2].op == "ne"
    # the way out may stand first, and may be a `break`
    tidied = decomp.tidy([("loop", [("if", "!a", [("break",)], [step, inner], a)])])
    assert tidied[0][0] == "do" and tidied[0][1][0][:4] == ("if", "!a", [("break",)], []) and tidied[0][1][1:] == [step]
    # a jump back to the beginning would go to the test: no loop of this kind
    again = ("if", "b", [("continue",)], [], cond("b"))
    assert decomp.tidy([("loop", [("if", "a", [again, step, inner], [leave], off(a))])])[0][0] == "loop"
    # both ways go on
    assert decomp.tidy([("loop", [("if", "a", [step, inner], [step], off(a))])])[0][0] == "loop"


@pytest.mark.parametrize("between, test, tests", [
    ("", "85c9", 1),                    # test ecx, ecx on both ways: the source tests it once, behind the branch
    ("", "83f907", 2),                  # cmp ecx, 7 on one of them: a jump for each way
])
def test_a_jump_past_a_branch_onto_the_next_jump_shares_its_comparison(cpp, between, test, tests):
    # mov eax, [esp+4] / mov ecx, [eax] / test ecx, ecx / jle L / mov ecx, [eax+4] / {test} / L: jne M / mov dword [eax+8], 1 / ret / M: mov dword [eax+8], 2 / ret
    n = len(bytes.fromhex(test))
    lines = cpp(f"8b442404 8b08 85c9 7e{3 + n:02x} 8b4804 {test} 7508 c7400801000000 c3 c7400802000000 c3", ret="void", args=["s32"])
    text = "\n".join(lines)
    assert len(re.findall(r"[!=]= [07]\b", text)) == tests and text.count("+ 8) = ") == 2 and ("goto" in text) == (tests == 2), text


@pytest.mark.parametrize("again, variable", [("8b08", False), ("8b4804", True)])
def test_a_value_loaded_again_behind_every_store_is_read_where_it_is_used(cpp, again, variable):
    # mov eax, [esp+4] / mov edx, [esp+8] / mov ecx, [eax] / L: cmp ecx, [edx] / je S / mov [edx], ecx / mov ecx, [eax] or [eax+4] / S: add edx, 4 / cmp [edx], 0 / jne L / ret
    n = len(bytes.fromhex(again))
    lines = cpp(f"8b442404 8b542408 8b08 3b0a 74{2 + n:02x} 890a {again} 83c204 833a00 75{0xf2 - n:02x} c3", ret="void", args=["s32", "s32"])
    assert any(re.fullmatch(r"v\d+ = \*\(s32 \*\)a1;", line) for line in lines) == variable, lines
    assert variable or sum(line.count("*(s32 *)a1") for line in lines) == 2, lines


def test_loads_on_two_ways_that_exclude_each_other_stay_one_value(cpp):
    # mov ecx, [esp+4] / mov edx, [esp+8] / mov eax, ecx / cmp ecx, -1 / jne A / mov eax, [edx] / jmp B / A: cmp ecx, 5 / jne B / mov eax, [edx] / B: mov [edx+8], eax / ret
    # neither load stands behind the other: the value is set in one place, as it would be without the rule
    code = "8b4c2404 8b542408 8bc1 83f9ff 7504 8b02 eb07 83f905 7502 8b02 894208 c3"
    lines = cpp(code, ret="void", args=["s32", "s32"])
    with pytest.MonkeyPatch.context() as without:
        without.setattr(lift, "read_again", lambda blocks: None)
        assert lines == cpp(code, ret="void", args=["s32", "s32"])


def test_a_value_computed_on_every_way_has_its_address_in_place(cpp):
    # mov ecx, [esp+4] / mov edx, [esp+8] / mov eax, [ecx+8] / test edx, edx / je B / mov [ecx+16], eax / mov eax, [ecx+8] / B: mov [ecx+20], eax / mov [ecx+24], eax / test eax, eax / je E / mov [ecx+8], edx / E: ret
    lines = cpp("8b4c2404 8b542408 8b4108 85d2 7406 894110 8b4108 894114 894118 85c0 7403 895108 c3", ret="void", args=["s32", "s32"])
    assert not any(line.endswith("= a1 + 8;") for line in lines), lines


def test_a_value_read_where_it_is_used_has_its_address_in_place(cpp):
    # as above with [eax+8], and test ecx, ecx / je ret in front of the loop: no variable for a1 + 8 either
    lines = cpp("8b442404 8b542408 8b4808 85c9 7411 3b0a 7405 890a 8b4808 83c204 833a00 75ef c3", ret="void", args=["s32", "s32"])
    assert not any(line.endswith("= a1 + 8;") for line in lines) and sum(line.count("*(s32 *)(a1 + 8)") for line in lines) >= 3, lines


def test_a_short_end_of_a_branch_is_written_wherever_it_is_jumped_to():
    """007df3c0: the compiler joins equal ends, also of branches that go on behind them."""
    a, b, c, d, step = (("s", f"{x};") for x in ("a", "b", "c", "d", "step"))
    test = lambda yes, no=(): ("if", "x", [*yes], [*no], None)  # noqa: E731
    #  if (x) { if (x) { a; goto 1; } b; 1: c; } d; return;   ->   if (x) { if (x) { a; c; goto n; } b; c; } n: d; return;
    body = [test([test([a, ("goto", 1)]), b, ("label", 1), c]), d, ("ret", None, False)]
    out = decomp.copy_ends(body, 3)
    behind = out[1]
    assert behind[0] == "label" and out == [test([test([a, c, ("goto", behind[1])]), b, c]), behind, d, ("ret", None, False)]
    assert body[0][2][0][2] == [a, ("goto", 1)]                 # the statements that came in are as before
    # where a label stands already, the jump goes there
    out = decomp.copy_ends([test([test([a, ("goto", 1)]), b, ("label", 1), c]), ("label", 2), d, ("goto", 2)], 3)
    assert out[0] == test([test([a, c, ("goto", 2)]), b, c]) and out[1] == ("label", 2)
    # the step at the end of a loop stands there once, and so does a longer end
    loop = [("loop", [test([a, ("goto", 1)]), b, ("label", 1), step])]
    assert decomp.copy_ends(loop, 3) == loop
    long = [test([test([a, ("goto", 1)]), b, ("label", 1), c, c, c, c]), d]
    assert decomp.copy_ends(long, 3) == long


def test_a_function_that_passes_its_own_address_is_declared_once(cpp):
    cpp("68 00104000 {one} 83c404 c3", args=[], ret="void")
    source = importer.emit(decomp.parse(decomp.draft(VA, {})), False, VA)
    assert "(u32)fn_00401000" in source
    assert len(re.findall(r"^\w+ fn_00401000\(", source, re.M)) == 1


def test_the_clean_up_behind_calls_through_a_pointer_is_believed_when_nothing_else_works(monkeypatch):
    class Stuck:
        def __init__(self, va, split, cleanups):
            self.indirect, self.apart, self.insns, self.shown = {VA}, set(), {}, False

        def run(self):
            if not self.shown:
                raise lift.Unsupported("stack depth differs where paths meet")

    monkeypatch.setattr(lift, "Flow", Stuck)
    monkeypatch.setattr(lift, "unused_pushes", lambda flow: set())
    assert lift.explore(VA, False).shown


def test_an_object_that_has_no_place_is_drafted_only_when_nothing_else_does(monkeypatch):
    tried = []

    def strictly(va):
        tried.append(eh.LOOSE)
        return (7, "text", None, {}, "") if eh.LOOSE else (None, "", None, {}, "objects overlap")

    monkeypatch.setattr(decomp, "styled_draft", strictly)
    assert decomp.best_draft(VA)[0] == 7 and tried == [False, True] and not eh.LOOSE


@pytest.mark.parametrize("use", [
    "894c2404 db442404 d919",               # mov [esp+4], ecx / fild [esp+4] / fstp [ecx]
    "894c2404 f76c2404 8901",               # mov [esp+4], ecx / imul [esp+4] / mov [ecx], eax
    "d901 d95c2404 8b542404 8911",          # fld [ecx] / fstp [esp+4] / mov edx, [esp+4] / mov [ecx], edx
])
def test_a_variable_behind_an_object_that_one_operand_reads_or_writes(cpp, use):
    """007698f0: an integer goes to the floating-point unit through a place on the stack, and that place is no part of the buffer before it."""
    # sub esp, 8 / lea eax, [esp] / push eax / call ONE / add esp, 4 / mov ecx, [esp+12] / ... / mov eax, [esp] / add esp, 8 / ret
    lines = cpp("83ec08 8d0424 50 {one} 83c404 8b4c240c " + use + " 8b0424 83c408 c3", ret="s32", args=["s32"])
    assert not any("[8]" in line for line in lines), lines


def test_the_address_of_two_bytes_does_not_reach_into_what_follows(cpp):
    """0058f7c0: a list of two bytes, and a number behind it"""
    # sub esp, 8 / lea eax, [esp+2] / push eax / call one / add esp, 4 / mov ecx, [esp+12] / mov [esp+4], ecx / mov eax, [esp+4] / mov [ecx], eax
    # mov ax, [esp+2] / add esp, 8 / ret
    lines = cpp("83ec08 8d442402 50 {one} 83c404 8b4c240c 894c2404 8b442404 8901 668b442402 83c408 c3", ret="s16", args=["s32"])
    assert not any("[6]" in line for line in lines), lines


def test_a_list_of_three_bytes_is_no_number(cpp, monkeypatch):
    """00796340: the place behind a list is free because of the order of the variables, and no part of it"""
    monkeypatch.setattr(lift.eh, "COPIES", {MANY: ((0, 1),)})
    # sub esp, 20 / mov byte [esp], 5 / mov byte [esp+1], 6 / mov byte [esp+2], 7 / push 3 / lea eax, [esp+4] / push eax / call many / add esp, 28 / ret
    lines = cpp("83ec14 c6042405 c644240106 c644240207 6a03 8d442404 50 {many} 83c41c c3", ret="void", args=[])
    assert "u8 local_14[3];" in lines, lines


def test_what_variables_hold_is_tried_when_nothing_else_helps(monkeypatch):
    """The single variables that are not needed only where all of them together bring the draft nearer: they are many."""
    asked = []

    def adds(text):
        return lambda tree: 0 if text in tree else tree.append(text) or 1

    def held(tree, singly):
        asked.append(("".join(tree), singly))
        return [adds("s"), adds("t")] if singly else [adds("j"), adds("k")]
    scores = {"da": 5, "dak": 4, "dakj": 4, "das": 3}
    monkeypatch.setattr(importer, "emit", lambda tree, packed, va: "".join(tree))
    monkeypatch.setattr(rewrite, "trial", lambda va, texts: [scores.get(t) for t in texts])
    monkeypatch.setattr(rewrite, "wrong", lambda tree: (0, 0))
    monkeypatch.setattr(decomp, "place_by_place", lambda va, best, tree: [])
    monkeypatch.setattr(decomp, "short_places", lambda va: {})
    monkeypatch.setattr(decomp, "CAN_ALTER", ())
    monkeypatch.setattr(decomp, "LAST", (adds("a"),))
    monkeypatch.setattr(decomp, "values_held", held)
    assert decomp.finished(VA, 7, "d", ["d"]) == (3, "das", ["d", "a", "s"])
    assert asked[:2] == [("da", False), ("da", True)]          # not before `a` is in
    scores["dak"], asked[:] = 6, []
    assert decomp.finished(VA, 7, "d", ["d"]) == (5, "da", ["d", "a"]) and asked == [("da", False)]


def test_a_value_worked_out_twice_is_taken_from_the_variable():
    """006cbad0, with a draft of our own"""
    from pycparser import c_generator, c_parser
    tree = c_parser.CParser().parse("typedef int s8; typedef int s32; int f(int); void g(int a) { s8 v; s8 w; v = f(a); w = v == 0; f(w); f(v == 0); }")
    texts = []
    for change in decomp.values_held(tree, False):
        new = pickle.loads(pickle.dumps(tree))
        assert change(new)
        texts.append(" ".join(c_generator.CGenerator().visit(new.ext[-1]).split()))
    assert any(t.endswith("w = v == 0; f(w); f(w); }") for t in texts), texts


def test_a_call_stays_in_front_of_the_step_of_a_counter_it_is_given(cpp):
    """00586330: the result is stored behind `add edi, 4`; the call was written there too, and got the next counter."""
    # push edi / push ebx / mov edi, 32 / mov ebx, 4 / L: push edi / one / add esp, 4 / mov edx, [eax] /
    # add edi, 4 / dec ebx / mov [edx], 0 / jne L / pop ebx / pop edi / ret
    code = cpp("57 53 bf20000000 bb04000000 57 {one} 83c404 8b10 83c704 4b c70200000000 75e9 5b 5f c3", ret="void", args=[])
    call, step = (next(k for k, line in enumerate(code) if part in line) for part in ("fn_00401100(", "+ 4;"))
    assert call < step, code


def test_the_last_stage_tries_other_types_for_a_variable():
    from pycparser.c_parser import CParser
    text = "typedef unsigned char u8; typedef signed char s8; typedef int s32; int f(int); int h(int, int); int g(int a) { s32 v; s8 w; v = 255; w = f(2); h(w, w); if (a) v = (u8)f(1); return h(v, a); }"
    kinds, others = [], []
    for change in decomp.values_held(CParser().parse(text), False):
        tree = CParser().parse(text)
        assert change(tree)
        kinds.append(decomp.lives.types(rewrite.function(tree)).get("v"))
        others.append(decomp.lives.types(rewrite.function(tree)).get("w"))
    assert {"u8", "s16", "u16"} <= set(kinds)
    assert "s32" in others


def test_a_value_that_every_path_calculates_is_set_on_every_path(cpp):
    """0051a150: each case of a switch works out the same address. The variable for it was set in the first case only."""
    out = cpp("8b542404 8b442408 85c0 740c"         # if (a2 != 0)
              "8d4a43 c7421001000000 eb0a"          # { ecx = a1 + 67; a1[4] = 1; }
              "8d4a43 c7421002000000"               # else { ecx = a1 + 67; a1[4] = 2; }
              "8b01 8902 8b4104 894204 c3", args=["s32", "s32"], ret="void")
    text = "\n".join(out)
    named = re.search(r"(v\d+) = a1 \+ 67;", text)
    assert not named or text.index(named[0]) < text.index("if (") or text.index(named[0]) > text.rindex("= 2;") or text.count(named[0]) == 2, text


def test_what_the_game_stores_and_never_reads_belongs_to_the_record_below(cpp):
    """005c5f40 hands a record of 79 bytes to a function. Two words copied into its middle were an object of their own, and what is stored
    behind them had no reader left: 25 stores were lost."""
    out = cpp("83ec18 8b44241c c7042405000000"               # sub esp, 24; eax = a1; record[0] = 5
              "8b08 8b5004 894c2408 8954240c"                # record[2], record[3] = a1[0], a1[1]
              "c744241009000000 c644241407"                  # record[4] = 9; the byte at 20 = 7
              "8d0c24 51 {one} 83c404 83c418 c3", args=["s32"], ret="void")
    text = "\n".join(out)
    assert "= 9;" in text and "= 7;" in text and text.count("u8 local_") == 1, text


def test_a_store_that_nobody_reads_after_it_belongs_to_the_record_it_adjoins(cpp):
    """005c5f40: the last word of the record is read, changed and stored, and the function never looks at it again."""
    out = cpp("83ec18 8b44241c c7042405000000"               # sub esp, 24; eax = a1; record[0] = 5
              "8b08 8b5004 894c2408 8954240c"                # record[2], record[3] = a1[0], a1[1]
              "668164241001f8 8b442410 83c803 6689442410"    # the word at 16 &= 0xf801; the word at 16 |= 3
              "8d0c24 51 {one} 83c404 83c418 c3", args=["s32"], ret="void")
    text = "\n".join(out)
    assert "| 3" in text and text.count("u8 local_") == 1, text


def test_a_table_that_is_walked_down_starts_below_the_address_taken(cpp):
    """0088e420: six bytes on the stack, the address of the last one, and a pointer that counts down. The other five were lost."""
    out = cpp("83ec04 c6042401 c644240102 c644240204 c644240308"      # u8 table[4] = {1, 2, 4, 8};
              "8d442403 50 {one} 83c404 83c404 c3", args=["s32"], ret="void")
    text = "\n".join(out)
    assert all(f"= {n};" in text for n in (1, 2, 4, 8)) and "local_4 + 3)" in text, text


def test_the_last_byte_of_an_argument_used_as_a_variable(cpp):
    """0094fe81 reads one byte into the top byte of its third argument: the address was that of the lowest."""
    out = cpp("8d442407 50 {one} 83c404 c3", args=["s32"], ret="void")          # lea eax, [esp+7]; push eax; call
    assert out == ["fn_00401100((u32)((u8 *)&a1 + 3));"]


@pytest.mark.parametrize("behind, read, up", [
    ("c3", 0, True),                            # handed on
    ("33c0 c3", 0, False),
    ("85c0 c3", 4, True),
    ("3c01 7402 33c0 c3", 1, True),             # cmp al, 1; je over the xor
    ("7404 8bc6 eb02 0bf0 c3", 4, True),        # read on one way only
    ("668bc8 b805000000 c3", 2, False),
    ("84c0 8a4604 50 c3", 1, False),            # test al, al; mov al, [esi+4]; push eax: what is above is a leftover
    ("25ff000000 c3", 1, False),                # and eax, 0xff
    ("25ffff0000 c3", 2, False),
    ("2500010000 c3", 4, False),
    ("e8f0000000 c3", 0, False),                # the next call answers something else
    ("ff248500104000", 4, False),
    ("0c01 50 c3", 4, True), ("24fc 50 c3", 4, True), ("0c01 84c0 33c0 c3", 1, False),      # `x | 1` as or al, 1 keeps the upper bytes
    ("41414141414141414141414141 3c01 33c0 c3", 1, False),      # the old rule gave up after ten instructions
])
def test_every_way_behind_a_call_shows_what_becomes_of_its_result(behind, read, up):
    code = bytes.fromhex("e8fb0f0000" + behind.replace(" ", ""))
    assert lift.fates(list(match.detail().disasm(code, 0x401000)))[0] == (0x402000, read, up)


@pytest.mark.parametrize("code, width", [
    ("33c0 c3", 4), ("32c0 c3", 1), ("b001 5e 83c408 c20400", 1), ("8a4604 c3", 1),
    ("33c0 8a4604 c3", 4), ("8b4608 8a4604 c3", 1), ("83f801 0f94c0 c3", 1), ("8b4608 3bc1 0f94c0 c3", 1),
    ("8b4608 c3 32c0 c3", 1),                   # one return shows it for all
    ("8b4608 0c01 c3", 4), ("8a4608 0c01 c3", 1), ("8b4608 24fc c3", 4),        # or al, 1; and al, 0xfc: a part of an int
    ("668b4604 c3", 2), ("8b4608 668b4604 c3", 2), ("66b80300 c3", 2),
    ("33c0 85c9 7403 8b5104 8a4604 c3", 4),     # xor eax, eax in front of a branch holds on both ways
    ("85c9 7402 33c0 8a4604 c3", 1),            # and on one of them only
    ("85c9 7403 8b4604 c3", 0),                 # test ecx, ecx / je over mov eax, [esi+4]: nothing sets it on the other way
    ("ff248500104000 8a4604 c3", 4),            # reached through a table: unknown
])
def test_a_function_shows_the_width_of_its_result(code, width):
    assert lift.own_width(list(match.detail().disasm(bytes.fromhex(code.replace(" ", "")), 0x401000)))[0] == width


def test_a_flag_is_no_address_though_a_function_lies_there(cpp):
    """`x & (u32)fn_00800000`: Visual C++ 6 tests the bytes at that address. 006e2f20 and 40 others had a flag of 0x800000."""
    out = cpp("f744240400008000 7403 b001 c3 32c0 c3", lambda img: img.functions.update({0x00800000: 16}), args=["s32"], ret="s8")
    assert out[0] == "if ((a1 & 0x800000) != 0) {"


def test_a_byte_of_a_result_whose_upper_half_is_used_too_stays_a_byte(cpp):
    """006bc030 tested the whole of eax after 006cb780, which sets al only: `(s32)v21 != 0`."""
    # call one / mov ecx, [esp+4] / mov [ecx+8], edx / test al, al / je / mov [ecx], 7 / ret
    text = " ".join(cpp("{one} 8b4c2404 895108 84c0 7406 c70107000000 c3", ret="void", args=["s32"]))
    assert ">> 32" in text and "(s8)v1 != 0" in text, text


def test_a_copy_for_the_way_out_leaves_the_variable_of_the_next_round_alone(cpp):
    """00538bc0: the sum began each round at the sum of the last one, since `v20 = v21;` stood in front of the branch."""
    # mov edx, [esp+4] / mov ecx, [edx+16] / L: mov eax, ecx / cmp [edx], 0 / je J / I: add eax, [edx+4] / dec [edx+12] / jne I
    # cmp eax, 12 / jge X / xor ecx, ecx / J: dec [edx+8] / jne L / X: mov [edx+20], eax / mov [edx+24], eax / ret
    code = cpp("8b542404 8b4a10 8bc1 833a00 740f 034204 ff4a0c 75f8 83f80c 7d07 33c9 ff4a08 75e5 894214 894218 c3", ret="void", args=["s32"])
    end = code.index("} while (v3 != 0);")
    assert code[end - 2:end] == ["v1 = 0;", "v3 = *(s32 *)(a1 + 8) -= 1;"] and "v1 = v2;" in code[end:], "\n".join(code)


def test_a_method_called_with_a_pair_and_with_two_halves_has_two_forms(cpp):
    """0083f3a0: `s8 fn_0084af00(s32, ...)` in a class makes Visual C++ push `this`, and every argument was one place off."""
    def method(img):
        img.signatures = {ONE: lift.Signature(pops=2, ecx=True, args=["u32", "u32"], ret="void")}

    # mov ecx, [esp+4] / push 1 / push 2 / call one / push 3 / call two / add esp, 4 / push edx / push eax / mov ecx, [esp+12] / call one / ret
    body = cpp("8b4c2404 6a01 6a02 {one} 6a03 {two} 83c404 52 50 8b4c240c {one} c3", method, ret="void", args=["s32"])
    assert body == ["((T *)a1)->fn_00401100(2, 1);", "((T *)a1)->fn_00401100(fn_00401140(3));"], body
    source = importer.emit(decomp.parse(decomp.draft(VA, {})), False, VA)
    assert "    void fn_00401100(s32, s32);\n    void fn_00401100(s64);\n" in source and "..." not in source, source


def test_what_a_destructor_leaves_behind_is_no_result(monkeypatch):
    """0084b580 ends with the destructor of a list. A draft that returned its eax called it by hand, and the class did once more."""
    def code(text, target):
        data = bytes.fromhex(text) + b"\xe8" + struct.pack("<i", target - (0x401000 + len(bytes.fromhex(text)) + 5)) + bytes.fromhex("83c408 c3")
        return list(match.detail().disasm(data, 0x401000))

    destructor = next(iter(lift.eh.DESTRUCTORS))
    assert lift.own_width(code("8d4c2410", destructor)) == (4, {destructor})
    # two that call it last, one of them with a caller that reads the result
    rows = {destructor: ([], 0, set(), set()), 1: ([(2, 0, False)], 4, {destructor}, set()), 2: ([(3, 4, False)], 4, {1}, set()), 3: ([(1, 0, False)], 4, {destructor}, set()), 4: ([], 4, set(), set())}
    assert lift.needs(rows, pointers={1, 4}) == {destructor: -1, 1: -1, 2: -1, 3: 4, 4: 4}
    for need, known, ret in ((0, "s32", "s32"), (-1, "s32", "void"), (-1, "double", "double")):       # nobody uses it; it sets none; not in eax
        monkeypatch.setattr(lift, "needed", lambda: {VA: need})
        monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(ret=known)})
        assert lift.result(VA) == ret


def test_what_a_caller_reads_stands_against_a_way_without_a_result():
    """1 has a value on some of its ways out only, 2 hands it on, and 3 reads all of it."""
    rows = {1: ([], 0, set(), set()), 2: ([(1, 0, True)], 4, {1}, set()), 3: ([(2, 4, False)], 4, set(), set())}
    assert lift.needs(rows, pointers={3}) == {1: 4, 2: 4, 3: 4}
    rows[3] = ([(2, 4, False)], 4, set(), {2})                  # and edx: both halves on the whole way
    assert lift.needs(rows, pointers={3}) == {1: 8, 2: 8, 3: 4}


@pytest.mark.parametrize("behind, wide", [
    ("52 50 c3", True), ("85d2 c3", True),          # push edx; push eax: both halves
    ("33d2 52 c3", False), ("99 52 c3", False), ("8bd0 52 c3", False), ("8a5104 52 c3", False),    # xor edx, edx; cdq; mov edx, eax; dl only
    ("85c0 7401 52 c3", True), ("e8f0000000 52 c3", False), ("1bd2 52 c3", False), ("83caff 52 c3", False),      # sbb edx, edx; or edx, -1
])
def test_who_reads_edx_behind_a_call_reads_64_bits(behind, wide):
    code = list(match.detail().disasm(bytes.fromhex("e8fb0f0000" + behind.replace(" ", "")), 0x401000))
    assert (0x402000 in lift.wide_calls(code)) == wide


def test_a_number_whose_high_byte_stands_first(cpp):
    """00942a40 reads the tables of a font file: `mov ah, [x]`, `mov al, [x + 1]`. The high byte got lost."""
    for code in ("8b4c2404 33c0 8a21 8a4101 c3", "8b4c2404 33c0 8a4101 8a21 c3",
                 "8b4c2404 33c0 660fb611 41 8ae2 8a01 c3"):                # movzx dx, [ecx] / inc ecx / mov ah, dl / mov al, [ecx]
        text = " ".join(cpp(code, ret="s32", args=["s32"]))
        assert "<< 8" in text or "* 256" in text, text
        assert "|" in text or "+" in text.split("return")[1], text


def test_what_a_register_held_above_a_new_byte_is_still_left_out(cpp):
    # mov eax, [esp + 4] / mov ecx, [eax] / mov al, [ecx] / ret: above al is a pointer, which is not meant
    text = " ".join(cpp("8b442404 8b08 8a01 c3", ret="s32", args=["s32"]))
    assert "|" not in text


def test_ten_million_pounds_are_no_address(cpp):
    """0085fc50 compared 12,500,000 + x with 0. As an address (0x00bebc20 lies in the data) the sum had no sign, and the branch never ran."""
    # mov eax, [esp + 4] / add eax, 12500000 / test eax, eax / jge +3 / xor eax, eax / ret / mov eax, 1 / ret
    text = " ".join(cpp("8b442404 0520bcbe00 85c0 7d03 33c0 c3 b801000000 c3", ret="s32", args=["s32"]))
    assert "g_00bebc20" not in text and "12500000" in text, text


def test_a_value_is_handed_on_before_its_variable_is_cleared(cpp):
    """0062c680: at one join the days go from one place into another and their own place becomes 0. The draft cleared it first."""
    # sub esp, 8 / xor eax, eax / mov [esp], eax / mov [esp+4], eax / mov esi, [esp+0xc] / add esi, 3 / cmp esi, 10 / jge +5
    # mov [esp], esi / jmp +4 / mov [esp+4], esi / mov ecx, [esp] / mov edx, [esp+4] / lea eax, [ecx+ecx*2] / lea eax, [eax+edx*4] / add esp, 8 / ret
    text = " ".join(cpp("83ec08 33c0 890424 89442404 8b74240c 83c603 83fe0a 7d05 893424 eb04 89742404 8b0c24 8b542404 8d0449 8d0490 83c408 c3", ret="s32", args=["s32"]))
    assert not re.search(r"\b(v\d+) = 0; (?:v\d+ = \w+; )*v\d+ = \1;", text), text


def test_a_comparison_of_a_length_is_memcmp(cpp):
    # push esi / push edi / mov ecx, 0x4f / mov edi, [esp+16] / mov esi, [esp+12] / xor eax, eax / repe cmpsb / pop edi / pop esi / jne on / mov eax, 1 / on: ret
    code = cpp("56 57 b94f000000 8b7c2410 8b74240c 33c0 f3a6 5f 5e 7505 b801000000 c3", ret="s32", args=["s32", "s32"])
    assert "memcmp((s32 *)a1, (s32 *)a2, 79)" in " ".join(code), code


def test_a_row_of_words_of_a_pattern_is_filled(cpp):
    # push edi / mov edi, [esp+8] / mov ecx, 10 / mov eax, 0x7fffffff / rep stosd / pop edi / ret
    code = cpp("57 8b7c2408 b90a000000 b8ffffff7f f3ab 5f c3", ret="void", args=["s32"])
    assert " ".join(code).endswith("to1 = (s32 *)a1; n1 = 10; for (; n1 > 0; n1--) { *to1++ = 0x7fffffff;"), code
