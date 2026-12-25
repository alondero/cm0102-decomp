"""match/x87.py: floating point from hand-assembled machine code to C++. Needs neither the game nor its compiler."""
import struct
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import lift  # noqa: E402
import match  # noqa: E402
import x87  # noqa: E402
from test_match_decomp import cpp  # noqa: E402, F401

FTOL, ONE = 0x00401140, 0x00401100
DATA = 0x00967000
HALF, TENTH, TENTH_AGAIN = DATA, DATA + 8, DATA + 12


@pytest.fixture
def real(cpp, monkeypatch):  # noqa: F811
    """`cpp`, with constants, the compiler's conversion to integer at {two} and {one} returning a double."""
    def extend(img):
        img.sections.append((DATA, struct.pack("<dffd", 0.5, 0.1, 0.1, 2.5).ljust(64, b"\0")))
        img.symbols["__ftol"] = FTOL
        img.constants.update({HALF: (8, ""), DATA + 16: (8, ""), TENTH: (4, "literal"), TENTH_AGAIN: (4, "division")})

    monkeypatch.setattr(x87, "float_functions", lambda: {ONE})
    return lambda code, **signature: cpp(code, extend, **signature)


def jump(at: int) -> str:
    """jmp __ftol, at this place of the function."""
    return "e9" + struct.pack("<i", FTOL - (0x00401000 + at + 5)).hex()


def test_a_comparison_and_the_branch_after_it(real):
    assert real("""
        d9442404 dc1d00709600   ; fld dword [esp+4] / fcomp qword [0.5]
        dfe0 f6c401 7403        ; fnstsw ax / test ah, 1 / je
        b001 c3 32c0 c3         ; mov al, 1 / ret / xor al, al / ret""", ret="s8")[0] == "if (a1 < 0.5) {"


def test_the_address_of_a_constant_tells_a_product_from_a_division(real):
    assert real("d9442404 d80d08709600 c3", ret="float") == ["return a1 * 0.1f;"]
    assert real("d9442404 d80d0c709600 c3", ret="float") == ["return a1 / 10.0f;"]


def test_reversed_operands_and_the_value_below_the_top(real):
    # fild a1 / fsubr a2 / fld a2 / fmul 0.5 / fdivp st(1)
    assert real("db442404 dc6c2408 dd442408 dc0d00709600 def9 c3", ret="double") == ["return (a2 - (float)a1) / (a2 * 0.5);"]


def test_conversion_to_an_integer(real):
    assert real("dd442404 dc0d00709600 {two} c3", ret="s32") == ["return (s32)(a1 * 0.5);"]


def test_a_result_kept_over_a_call_in_a_float_variable(real):
    # push ecx makes room for the variable; the argument is pushed, the call leaves its result on the x87 stack
    code = "51 6a01 {one} 83c404 d95c2400 6a02 {one} d8442404 83c404 59 c3"
    lines = real(code, ret="double")
    assert lines == ["float v1;", "v1 = fn_00401100(1);", "return fn_00401100(2) + v1;"]


def test_a_floating_point_argument_is_stored_where_it_was_pushed(real):
    lines = real("d9442404 dc0d00709600 51 d91c24 {one} 59 ddd8 c3", ret="void")
    assert lines == ["fn_00401100(a1 * 0.5);"]


@pytest.mark.parametrize("code, meaning", [
    ("d8c1", ("reg", "fadd", False, 0, 1, 0)), ("dee1", ("reg", "fsub", True, 1, 0, True)), ("dee9", ("reg", "fsub", False, 1, 0, True)),
    ("def1", ("reg", "fdiv", True, 1, 0, True)), ("def9", ("reg", "fdiv", False, 1, 0, True)), ("ded9", ("rcom", 1, 2)),
    ("d81d00709600", ("com", 4, 1)), ("dc1500709600", ("com", 8, 0)), ("dfe0", ("status",)), ("ddd8", ("copy", 0, 1))])


def test_instructions_are_read_from_their_bytes(code, meaning):
    i = next(match.detail().disasm(bytes.fromhex(code), 0))
    assert x87.decode(i) == meaning


ALIGNED = """
    55 8bec 83e4f8 83ec08           ; push ebp / mov ebp, esp / and esp, -8 / sub esp, 8
    c7442404 0000f83f               ; mov dword [esp+4], upper half of 1.5
    ff7508 {one} 83c404             ; push dword [ebp+8] / call / add esp, 4
    dc0424                          ; fadd qword [esp]
    8be5 5d c3                      ; mov esp, ebp / pop ebp / ret"""


def test_what_was_never_written_in_an_aligned_frame_is_no_parameter(real):
    with pytest.raises(lift.Unsupported, match="no C for pair of half"):
        real(ALIGNED, ret="double", args=["s32"])


def test_an_absurd_number_of_parameters_is_refused(monkeypatch):
    import decomp

    monkeypatch.setattr(lift, "signatures", lambda: {ONE: lift.Signature()})
    with pytest.raises(lift.Unsupported, match="too large: 1073741813 parameters"):
        decomp.parameter_count(lift.Graph(ONE, [], {1073741812: 32}, {}, False, False, "void"))


def test_an_integer_is_converted_without_widening_a_float_constant(real):
    assert real("db442404 d80d08709600 c3", ret="float") == ["return (float)a1 * 0.1f;"]


def test_a_constant_before_the_last_factor_was_in_brackets(real):
    # the compiler itself moves the constant of a1 * 0.5 * a2 to the end
    assert real("dd442404 dc0d00709600 dc4c240c c3", ret="double") == ["return a3 * (a1 * 0.5);"]
    assert real("dd442404 dc4c240c dc0d00709600 c3", ret="double") == ["return a1 * a3 * 0.5;"]
    assert real("dd442404 dc0500709600 dc44240c c3", ret="double") == ["return a3 + (a1 + 0.5);"]


def test_an_integer_loaded_by_itself_as_the_second_operand_was_cast_to_double(real):
    # fild a1 / fild a2 / fdivp, against fild a1 / fidiv a2
    assert real("db442404 db442408 def9 c3", ret="double") == ["return (float)a1 / (double)a2;"]
    assert real("db442404 da742408 c3", ret="double") == ["return (float)a1 / (float)a2;"]
    # fld float a1 / fimul a2: a float cast would have loaded the integer first
    assert real("d9442404 da4c2408 c3", ret="double") == ["return a1 * (double)a2;"]


def test_a_float_parameter_handed_on_in_a_loop_stays_a_float(real):
    # push esi / mov esi, [a1] / fld a1 / fcomp 0.5 / fnstsw ax / test ah, 1 / je end
    # again: push esi / {one} / add esp, 4 / fcomp 0.5 / fnstsw ax / test ah, 1 / jne again / end: pop esi / ret
    lines = real("56 8b742408 d9442408 dc1d00709600 dfe0 f6c401 7416 56 {one} 83c404 dc1d00709600 dfe0 f6c401 75ea 5e c3", ret="void")
    assert "} while (fn_00401100(a1) < 0.5);" in lines


def test_a_result_converted_to_an_integer_at_once_is_a_float(monkeypatch, tmp_path):
    # call 0x401100 / call __ftol / ret: only __ftol takes the value from the x87 stack; the d9 e8 before is no evidence
    va = 0x00401000
    code = b"\xd9\xe8\xdd\xd8\xe8" + struct.pack("<i", ONE - va - 9) + b"\xe8" + struct.pack("<i", FTOL - va - 14) + b"\xc3"

    class Image:
        functions, symbols = {va: len(code)}, {"__ftol": FTOL}
        read = staticmethod(lambda at, size: code)

    monkeypatch.setattr(match, "game", lambda: Image)
    monkeypatch.setattr(match, "CACHE", tmp_path)
    assert x87.float_functions.__wrapped__() == {ONE}


def test_a_result_stored_in_four_bytes_more_often_than_in_eight_is_a_float(monkeypatch, tmp_path):
    # call 0x401100 / fstp dword [esp+4] / call 0x401100 / fstp dword [esp+4] / call 0x401100 / fstp qword [esp+4] / ret, and the other way round
    va = 0x00401000
    short, long = b"\xd9\x5c\x24\x04", b"\xdd\x5c\x24\x04"

    def found(*stores):
        code = b""
        for store in stores:
            code += b"\xe8" + struct.pack("<i", ONE - va - len(code) - 5) + store
        code += b"\xc3"

        class Image:
            functions, symbols = {va: len(code)}, {}
            read = staticmethod(lambda at, size: code)

        monkeypatch.setattr(match, "game", lambda: Image)
        monkeypatch.setattr(x87, "float_functions", lambda: {ONE})
        return x87.find_short_results()

    assert found(short, short, long) == [ONE]
    assert found(short, long) == found(long) == []


def test_the_saved_list_of_float_functions_belongs_to_one_program(monkeypatch, tmp_path):
    # call 0x401100 / fstp st(0) / ret; a program without any code was looked at before
    va = 0x00401000
    code = b"\xe8" + struct.pack("<i", ONE - va - 5) + b"\xdd\xd8\xc3"

    class Empty:
        functions, symbols = {}, {}

    class Image:
        functions, symbols = {va: len(code)}, {}
        read = staticmethod(lambda at, size: code)

    monkeypatch.setattr(match, "CACHE", tmp_path)
    monkeypatch.setattr(match, "game", lambda: Empty)
    assert x87.float_functions.__wrapped__() == set()
    monkeypatch.setattr(match, "game", lambda: Image)
    assert x87.float_functions.__wrapped__() == {ONE}


def test_no_test_writes_into_the_real_cache_folder(monkeypatch):
    import rewrite

    monkeypatch.setattr(match, "game", lambda: match.Image([(0x00401000, b"\xc3" * 5)], {}, {0x00401000: 5}))
    real = match.HERE / ".cache"
    assert not any(p.is_relative_to(real) for p in (match.CACHE, rewrite.TREES, lift.signature_file()))


@pytest.mark.parametrize("text", ["[]", "{}", "", "[1, 2"])
def test_an_empty_or_broken_saved_list_is_made_again(monkeypatch, tmp_path, text):
    class Image:
        functions = {0x00401000: 5}

    monkeypatch.setattr(match, "game", lambda: Image)
    monkeypatch.setattr(match, "CACHE", tmp_path / "new")
    made = []

    def find():
        made.append(1)
        return [ONE]

    assert lift.saved("list", find) == [ONE] == lift.saved("list", find) and len(made) == 1
    lift.saved_file("list", find).write_text(text)
    assert lift.saved("list", find) == [ONE] and len(made) == 2 and len(list(match.CACHE.iterdir())) == 1


def test_a_saved_list_held_by_another_worker_stops_nobody(monkeypatch, tmp_path):
    """Windows refuses to exchange or to open a file while another worker does the same."""
    class Image:
        functions = {0x00401000: 5}

    def refused(*args, **more):
        raise PermissionError(5, "Access is denied")

    monkeypatch.setattr(match, "game", lambda: Image)
    monkeypatch.setattr(match, "CACHE", tmp_path)
    with monkeypatch.context() as at_the_same_time:
        at_the_same_time.setattr(lift.os, "replace", refused)
        assert lift.saved("list", lambda: [ONE]) == [ONE] and not list(tmp_path.iterdir())
    with monkeypatch.context() as at_the_same_time:
        at_the_same_time.setattr(Path, "read_text", refused)
        assert lift.saved("list", lambda: [ONE]) == [ONE]


def test_a_list_from_an_older_rule_is_not_used(monkeypatch, tmp_path):
    class Image:
        functions = {0x00401000: 5}

    monkeypatch.setattr(match, "game", lambda: Image)
    monkeypatch.setattr(match, "CACHE", tmp_path)

    def older():
        return [1]

    def newer():
        return [1, 2]

    assert lift.saved("list", older) == [1] and lift.saved("list", newer) == [1, 2]


def test_a_narrow_variable_takes_the_result_after_it_is_there(real):
    # push esi / push edi / mov esi, [a2] / xor edi, edi
    # again: fld a1 / call __ftol / mov [esi], eax / cmp ax, di / jle +2 / mov edi, eax / dec dword [esi+4] / jne again / mov ax, di
    lines = real("5657 8b742414 33ff dd44240c {two} 8906 663bc7 7e02 8bf8 ff4e04 75e9 668bc7 5f5e c3", ret="s16", args=["double", "s32"])
    at = next(k for k, line in enumerate(lines) if line.endswith("(s32)a1;"))
    assert not any(f"= {lines[at].split()[0]};" in line for line in lines[:at]), lines


def test_a_limit_chosen_by_an_expression_for_a_float(real):
    # fld a1 / fmul 0.5 / fld st(0) / fcomp 0.5 / fnstsw ax / test ah, 1 / je next / fstp st(0) / fld 0.5 / jmp end
    # next: fld st(0) / fcomp 2.5 / fnstsw ax / test ah, 41 / jne end / fstp st(0) / fld 2.5 / end: jmp __ftol
    code = """dd442404 dc0d00709600 d9c0 dc1d00709600 dfe0 f6c401 740a ddd8 dd0500709600 eb17
              d9c0 dc1d10709600 dfe0 f6c441 7508 ddd8 dd0510709600 {two} c3"""
    assert real(code, ret="s32", args=["double"]) == \
        ["float v1;", "v1 = a1 * 0.5;", "v1 = 0.5 > v1 ? 0.5 : 2.5 < v1 ? 2.5 : v1;", "return (s32)v1;"]
    # compared where it is (fcom), the value is a double, and the choice may be written with statements
    assert "if (v1 < 0.5) {" in real(code.replace("d9c0 dc1d00", "dc1500").replace("d9c0 dc1d10", "dc1510").replace("740a", "740a").replace("eb17", "eb15"),
                                     ret="s32", args=["double"])


def test_a_limit_whose_first_choice_is_made_twice(real):
    # v > 0.5, v < 2.5 with a copy of v, v > 0.5 again: 2.5 > (v <= 0.5 ? 0.5 : v) ? (v <= 0.5 ? 0.5 : v) : 2.5
    code = """dd442404 dc0d00709600 dc1500709600 dfe0 f6c441 750f d9c0 dc1d10709600 dfe0 f6c401 7417
              dc1500709600 dfe0 f6c441 7412 ddd8 dd0500709600 eb08 ddd8 dd0510709600""" + jump(0x45)
    assert real(code, ret="s32", args=["double"]) == \
        ["float v1;", "v1 = a1 * 0.5;", "v1 = 2.5 > (v1 <= 0.5 ? 0.5 : v1) ? v1 <= 0.5 ? 0.5 : v1 : 2.5;", "return (s32)v1;"]


def test_a_jump_to_the_conversion_returns_an_integer(real):
    assert real("dd442404" + jump(4), ret="s32", args=["double"]) == ["return (s32)a1;"]
    assert lift.lift(0x00401000).ret == "s32"


def test_a_value_used_twice_is_a_variable(real):
    # fld a1 / fadd 2.5 / fld st(0) / fmul st(1) / fmul 0.5 / fxch / faddp: x * x * 0.5 + x, never written out twice
    assert real("dd442404 dc0510709600 d9c0 d8c9 dc0d00709600 d9c9 dec1 c3", ret="double", args=["double"]) == \
        ["float v1;", "v1 = a1 + 2.5;", "return v1 * v1 * 0.5 + v1;"]


def test_the_order_of_a_comparison_with_memory_is_kept(real):
    # push ecx / fld a1 / fadd 0.5 / fstp float [esp] / fld 2.5 / fcomp float [esp]: the constant was loaded first
    code = "51 dd442408 dc0500709600 d91c24 dd0510709600 d81c24 dfe0 f6c401 7404 b001 59 c3 32c0 59 c3"
    assert "if (2.5 < a1 + 0.5) {" in real(code, ret="s8", args=["double"])


def test_a_float_is_known_by_how_it_leaves_the_stack(real):
    # fld a1 / fadd 2.5 / fld st(0) / fmul st(1) / fmul 0.5, then the variable itself: fxch / faddp for a float, fadd st(1) / fstp st(1) for a double
    start = "dd442404 dc0510709600 d9c0 d8c9 dc0d00709600"
    assert real(start + "d9c9 dec1 c3", ret="double", args=["double"])[0] == "float v1;"
    assert real(start + "d8c1 ddd9 c3", ret="double", args=["double"])[0] == "double v1;"


def test_a_double_constant_stored_in_a_float_was_chosen_by_a_condition(real):
    # mov eax, [a1] / fld float [eax] / fcomp 0.5 / fnstsw ax / test ah, 1 / je next / fld 0.5 / fstp float [eax] / ret
    # next: fld float [ecx] / fstp float [ecx] / ret, with ecx as the pointer
    code = "8b4c2404 d901 dc1d00709600 dfe0 f6c401 7409 dd0500709600 d919 c3 d901 d919 c3"
    assert real(code, ret="void", args=["s32"]) == ["*(float *)a1 = *(float *)a1 < 0.5 ? 0.5 : *(float *)a1;"]


def test_one_converted_number_is_one_variable(real):
    # push esi / fld a1 / call __ftol / mov esi, [a2] / cmp al, 10 / jle +2 / mov al, 10 / mov [esi], al / pop esi / ret
    lines = real("56 dd442408 {two} 8b742410 3c0a 7e02 b00a 8806 5e c3", ret="void", args=["double", "s32"])
    assert lines == ["s8 v1;", "v1 = (s32)a1;", "if (v1 > 10) {", "v1 = 10;", "*(s8 *)a3 = v1;"]


def test_a_value_compared_with_a_float_in_memory_is_a_float(real):
    # {one} / fcom float [a1] / fnstsw ax / test ah, 1 / jne +4 / fadd st(0), st(0) / ret / ret
    lines = real("{one} d8542404 dfe0 f6c401 7503 dcc0 c3 c3", ret="double", args=["float"])
    assert lines[:3] == ["float v1;", "v1 = fn_00401100();", "if (v1 >= a1) {"]


def test_a_64_bit_integer_copied_to_the_stack_is_no_structure(cpp):
    # sub esp, 8 / mov eax, [esp+12] / mov ecx, [eax] / mov edx, [eax+4] / mov [esp], ecx / mov [esp+4], edx / fild qword [esp] / add esp, 8 / ret
    lines = cpp("83ec08 8b44240c 8b08 8b5004 890c24 89542404 df2c24 83c408 c3", ret="double", args=["s32"])
    assert not any("Words" in line for line in lines), lines
    # the same with a double: fld qword [esp]
    lines = cpp("83ec08 8b44240c 8b08 8b5004 890c24 89542404 dd0424 83c408 c3", ret="double", args=["s32"])
    assert not any("Words" in line for line in lines), lines


def test_the_place_of_a_parameter_used_again_for_a_float_that_one_path_leaves_unset(cpp):
    # mov al, [esp+4] / test al, al / je +8 / mov dword [esp+4], 0.1f / fld dword [esp+4] / ret
    lines = cpp("8a442404 84c0 7408 c7442404cdcccc3d d9442404 c3", ret="float", args=["s8"])
    assert lines == ["float v1;", "if (a1 != 0) {", "v1 = 0.1f;", "return v1;"], lines


def test_a_parameter_changed_as_an_integer_before_its_place_holds_a_float(cpp):
    # mov al, [esp+4] / test al, al / je +8 / mov dword [esp+4], 7 / mov eax, [esp+4] / push eax / {one} / add esp, 4
    # mov dword [esp+4], 0.1f / fld dword [esp+4] / ret
    text = " ".join(cpp("8a442404 84c0 7408 c744240407000000 8b442404 50 {one} 83c404 c7442404cdcccc3d d9442404 c3", ret="float", args=["s32"]))
    assert "a1 = 7;" in text and "fn_00401100(a1);" in text and "float a1" not in text, text


def test_the_frame_pointer_is_saved_to_use_its_register(cpp):
    # push ebp / mov ebp, esp / and esp, -8 / sub esp, 8 / mov eax, [ebp+8] / push ebp / mov ebp, eax / push ebp / {one} / add esp, 4 / mov eax, ebp
    # pop ebp / mov esp, ebp / pop ebp / ret
    lines = cpp("55 8bec 83e4f8 83ec08 8b4508 55 8be8 55 {one} 83c404 8bc5 5d 8be5 5d c3", ret="s32", args=["s32"])
    assert lines == ["fn_00401100(a1);", "return a1;"], lines


def test_a_place_that_held_a_float_before_an_integer(cpp):
    # push ecx / fld dword [esp+8] / fadd st(0), st(0) / fstp dword [esp] / fld dword [esp] / fmul dword [esp] / mov eax, [esp+12] / fstp dword [eax]
    # test eax, eax / je +9 / mov dword [esp], 3 / jmp +7 / mov dword [esp], 1000 / mov eax, [esp] / push eax / {one} / add esp, 8 / ret
    text = " ".join(cpp("51 d9442408 dcc0 d91c24 d90424 d80c24 8b44240c d918 85c0 7409 c7042403000000 eb07 c70424e8030000 8b0424 50 {one} 83c408 c3",
                        ret="void", args=["s32", "s32"]))
    assert "= 3;" in text and "= 1000;" in text and "e-4" not in text and "s32 v" in text, text


def test_a_parameter_handed_on_and_used_as_an_address_is_no_float(cpp):
    # mov eax, [esp+4] / push dword [eax] / {one} / add esp, 4 / mov eax, [esp+4] / push eax / {two} / add esp, 4 / mov dword [esp+4], 0.1f / fld dword [esp+4] / ret
    text = " ".join(cpp("8b442404 ff30 {one} 83c404 8b442404 50 {two} 83c404 c7442404cdcccc3d d9442404 c3", ret="float", args=["s32"]))
    assert "fn_00401100(*(s32 *)a1);" in text and "fn_00401140(a1);" in text and "return 0.1f;" in text, text


def test_two_comparisons_whose_end_the_compiler_merged(cpp):
    # mov eax, [esp+4] / test eax, eax / je other / fld dword [esp+8] / fcomp dword [esp+12] / jmp both / other: fld dword [esp+8] / fcomp dword [esp+16]
    # both: fnstsw ax / test ah, 1 / je no / mov eax, 7 / ret / no: xor eax, eax / ret
    code = "8b442404 85c0 740a d9442408 d85c240c {} d9442408 d85c2410 {} b807000000 c3 33c0 c3"
    # both: fnstsw ax / test ah, 1 / je no / mov eax, 5 / ret / no: xor eax, eax / ret
    code = "8b442404 85c0 740a d9442408 d85c240c {} d9442408 d85c2410 {} b805000000 c3 33c0 c3"
    for end in (("eb08", "dfe0 f6c401 7406"), ("dfe0 eb0a", "dfe0 f6c401 7406")):         # the second time only the test is shared
        whole = code.format(*end).replace("740a", "740a" if end[0] == "eb08" else "740c")
        text = " ".join(cpp(whole, ret="s32", args=["s32", "float", "float", "float"]))
        assert "a2 >= a3" in text and "a2 >= a4" in text, text


def test_a_64_bit_integer_in_memory(cpp):
    # mov eax, [esp+4] / fild qword [eax] / ret
    assert cpp("8b442404 df28 c3", ret="double", args=["s32"]) == ["return (double)*(s64 *)a1;"]


def test_a_float_in_half_of_the_place_of_a_double(cpp):
    # sub esp, 8 / fld qword [esp+12] / fadd st(0), st(0) / fst qword [esp] / fmul qword [esp] / mov eax, [esp+20] / fstp qword [eax]
    # fld dword [esp+24] / fadd st(0), st(0) / fstp dword [esp] / test eax, eax / je +10 / fld dword [esp] / fadd dword [esp+24] / fstp dword [esp]
    # fld dword [esp] / fmul dword [esp] / add esp, 8 / ret
    lines = cpp("""83ec08 dd44240c dcc0 dd1424 dc0c24 8b442414 dd18 d9442418 d8c0 d91c24 85c0 740a d90424 d8442418 d91c24
                d90424 d80c24 83c408 c3""", ret="float", args=["double", "s32", "float"])
    text = " ".join(lines)
    assert "v1 = a4 * 2.0f;" in text and "v1 = v1 + a4;" in text and "return v1 * v1;" in text and "float v1;" in text, text


def test_a_byte_is_loaded_between_a_comparison_and_its_test(cpp):
    # fld dword [esp+4] / mov ecx, [esp+8] / fcomp dword [esp+12] / fnstsw ax / mov al, [ecx] / test ah, 65 / jne end / xor al, al / end: ret
    text = " ".join(cpp("d9442404 8b4c2408 d85c240c dfe0 8a01 f6c441 7503 32c0 c3 c3", ret="u8", args=["float", "s32", "float"]))
    assert ("a1 > a3" in text or "a1 <= a3" in text) and "8 *)a2" in text and "return 0;" in text, text


def test_an_integer_and_a_float_meet_in_one_place(cpp):  # noqa: F811
    # push ecx / mov ecx, [esp+8] / mov eax, [ecx+8] / add eax, 5 / mov [esp], eax / cmp dword [ecx+12], 0 / je on / fld [ecx] / fadd [ecx+4]
    # fstp [esp] / on: cmp dword [ecx+16], 0 / je integer / fld [esp] / fmul [esp] / fstp [ecx] / pop ecx / ret
    # integer: mov eax, [esp] / add eax, 1 / mov [ecx+8], eax / pop ecx / ret
    code = cpp("51 8b4c2408 8b4108 83c005 890424 83790c00 7408 d901 d84104 d91c24 83791000 740a d90424 d80c24 d919 59 c3"
               "8b0424 83c001 894108 59 c3", ret="void", args=["s32"])
    assert code == ["s32 v1;", "float v2;", "v1 = *(s32 *)(a1 + 8) + 5;", "if (*(s32 *)(a1 + 12) != 0) {", "v2 = *(float *)a1 + *(float *)(a1 + 4);",
                    "if (*(s32 *)(a1 + 16) != 0) {", "*(float *)a1 = v2 * v2;", "return;", "*(s32 *)(a1 + 8) = v1 + 1;"]


def test_an_integer_whose_place_held_a_float_on_one_way(cpp):  # noqa: F811
    # push ecx / mov ecx, [esp+8] / mov eax, [ecx+8] / add eax, 5 / mov [esp], eax / cmp dword [ecx+12], 0 / je on / fld [ecx] / fadd [ecx+4]
    # fstp [esp] / fld [esp] / fmul [esp] / fstp [ecx] / on: mov eax, [esp] / add eax, 1 / mov [ecx+8], eax / pop ecx / ret
    code = cpp("51 8b4c2408 8b4108 83c005 890424 83790c00 7410 d901 d84104 d91c24 d90424 d80c24 d919 8b0424 83c001 894108 59 c3", ret="void", args=["s32"])
    assert code[:2] == ["s32 v1;", "v1 = *(s32 *)(a1 + 8) + 5;"] and code[-1] == "*(s32 *)(a1 + 8) = v1 + 1;", code


def test_a_byte_handed_on_from_the_place_of_a_float(cpp):  # noqa: F811
    # push ecx / mov ecx, [esp+8] / fld [ecx] / fstp [esp] / fld [ecx+4] / fmul [esp] / fstp [ecx+4] / mov dl, [ecx+8] / mov [esp], dl
    # cmp dword [ecx+12], 0 / je on / mov byte [ecx], 5 / on: mov eax, [esp] / push eax / call / add esp, 4 / pop ecx / ret
    code = cpp("51 8b4c2408 d901 d91c24 d94104 d80c24 d95904 8a5108 881424 83790c00 7403 c60105 8b0424 50 {one} 83c404 59 c3", ret="void", args=["s32"])
    assert "s8 v1;" in code and "v1 = *(s8 *)(a1 + 8);" in code and code[-1] in ("fn_00401100(v1);", "fn_00401100((u8)v1);"), code


@pytest.mark.parametrize("jump, drafted", [("7511", True), ("7411", False)])
def test_a_register_the_branch_has_proved_to_be_1_is_the_mask(cpp, jump, drafted):  # noqa: F811
    # mov ecx, [esp+4] / mov dl, [ecx+8] / cmp dl, 1 / jne (je) on / fld [ecx] / fcomp [ecx+4] / fnstsw ax / test dl, ah / je on / mov dword [ecx], 0 / on: ret
    code = f"8b4c2404 8a5108 80fa01 {jump} d901 d85904 dfe0 84d4 7406 c70100000000 c3"
    if drafted:
        assert cpp(code, ret="void", args=["s32"]) == ["if (*(s8 *)(a1 + 8) == 1 && *(float *)a1 < *(float *)(a1 + 4)) {", "*(s32 *)a1 = 0;"]
    else:
        with pytest.raises(lift.Unsupported):
            cpp(code, ret="void", args=["s32"])


def test_what_is_only_copied_in_whole_words_is_taken_for_an_integer(cpp):  # noqa: F811
    # push ecx / mov ecx, [esp+8] / fld [ecx] / fadd [ecx+4] / fstp [esp] / fld [esp] / fmul [esp] / fstp [ecx+4] / cmp dword [ecx+12], 0 / je zero
    # mov edx, [ecx+16] / mov [esp], edx / jmp on / zero: mov dword [esp], 0 / on: mov eax, [esp] / mov [ecx+20], eax / pop ecx / ret
    code = cpp("51 8b4c2408 d901 d84104 d91c24 d90424 d80c24 d95904 83790c00 7408 8b5110 891424 eb07 c7042400000000 8b0424 894114 59 c3", ret="void", args=["s32"])
    assert "s32 v1;" in code and "v1 = *(s32 *)(a1 + 16);" in code and "v1 = 0;" in code and code[-1] == "*(s32 *)(a1 + 20) = v1;", code


def test_a_double_stored_in_two_halves(cpp):  # noqa: F811
    # sub esp, 8 / mov ecx, [esp+12] / fld qword [ecx] / fadd qword [ecx+8] / fstp qword [esp] / mov eax, [esp] / mov [ecx+16], eax / mov edx, [esp+4]
    # mov [ecx+20], edx / add esp, 8 / ret
    code = cpp("83ec08 8b4c240c dd01 dc4108 dd1c24 8b0424 894110 8b542404 895114 83c408 c3", ret="void", args=["s32"])
    assert code in (["*(double *)(a1 + 16) = *(double *)a1 + *(double *)(a1 + 8);"],
                    ["double v1;", "v1 = *(double *)a1 + *(double *)(a1 + 8);", "*(double *)(a1 + 16) = v1;"]), code


def test_a_float_handed_on_in_a_register(cpp):  # noqa: F811
    # push ecx / mov ecx, [esp+8] / fld [ecx] / fadd [ecx+4] / fstp [esp] / mov eax, [esp] / cmp dword [ecx+12], 0 / je on / mov byte [ecx], 5
    # on: push eax / call / add esp, 4 / pop ecx / ret
    code = cpp("51 8b4c2408 d901 d84104 d91c24 8b0424 83790c00 7403 c60105 50 {one} 83c404 59 c3", ret="void", args=["s32"])
    assert "float v1;" in code and code[-1] == "fn_00401100(v1);", code


def test_a_number_that_could_be_a_tiny_float_is_an_integer_beside_integers(cpp):  # noqa: F811
    # push ecx / mov ecx, [esp+8] / fld [ecx] / fadd [ecx+4] / fstp [esp] / fld [esp] / fmul [esp] / fstp [ecx+4] / cmp dword [ecx+12], 0 / je number
    # mov edx, [ecx+16] / or edx, 64 / mov [esp], edx / jmp on / number: mov dword [esp], 0x00805882 / on: mov eax, [esp] / mov [ecx+20], eax / pop ecx / ret
    code = cpp("51 8b4c2408 d901 d84104 d91c24 d90424 d80c24 d95904 83790c00 740b 8b5110 83ca40 891424 eb07 c7042482588000 8b0424 894114 59 c3", ret="void", args=["s32"])
    assert "s32 v1;" in code and "v1 = 0x805882;" in code and code[-1] == "*(s32 *)(a1 + 20) = v1;", code


def test_a_float_copied_with_mov(cpp):  # noqa: F811
    # mov eax, [esp+4] / mov ecx, [esp+8] / mov [ecx], eax / fld [esp+4] / fadd [ecx+4] / fstp [ecx+4] / ret
    code = cpp("8b442404 8b4c2408 8901 d9442404 d84104 d95904 c3", ret="void", args=["float", "s32"])
    assert code[0] == "*(float *)a2 = a1;" and "+ a1" in code[1] + code[1].replace("a1 +", "+ a1"), code


def test_a_byte_and_a_float_meet_in_one_place(cpp):  # noqa: F811
    # push ecx / mov ecx, [esp+8] / mov al, [ecx+8] / mov [esp], al / cmp dword [ecx+12], 0 / je on / fld [ecx] / fadd [ecx+4] / fstp [esp]
    # on: cmp dword [ecx+16], 0 / je byte / fld [esp] / fmul [esp] / fstp [ecx] / pop ecx / ret / byte: mov al, [esp] / add al, 1 / mov [ecx+8], al / pop ecx / ret
    code = cpp("51 8b4c2408 8a4108 880424 83790c00 7408 d901 d84104 d91c24 83791000 740a d90424 d80c24 d919 59 c3"
               "8a0424 0401 884108 59 c3", ret="void", args=["s32"])
    assert "s8 v1;" in code and "float v2;" in code and "*(float *)a1 = v2 * v2;" in code and code[-1] == "*(s8 *)(a1 + 8) = v1 + 1;", code


def test_half_a_double_is_an_integer_that_was_not_set(cpp):  # noqa: F811
    # sub esp, 8 / mov ecx, [esp+12] / cmp dword [ecx+12], 0 / je number / fld qword [ecx] / fmul qword [ecx+32] / fstp qword [esp] / fld qword [esp] / fadd qword [esp]
    # fstp qword [ecx+24] / jmp on / number: mov eax, [ecx+16] / or eax, 64 / mov [esp], eax / on: cmp dword [ecx+12], 0 / jne out / mov dx, [esp] / mov [ecx+20], dx
    # out: add esp, 8 / ret
    code = cpp("83ec08 8b4c240c 83790c00 7413 dd01 dc4920 dd1c24 dd0424 dc0424 dd5918 eb09 8b4110 83c840 890424 83790c00 7508 668b1424 66895114 83c408 c3",
               ret="void", args=["s32"])
    assert "s32 v1;" in code and "v1 = *(s32 *)(a1 + 16) | 64;" in code and code[-1] == "*(s16 *)(a1 + 20) = v1;", code


def test_the_upper_half_of_a_converted_number_used_alone(real):
    # fld dword [esp+4] / call __ftol / mov ecx, [esp+8] / mov [ecx], edx / mov [ecx+16], eax / ret
    text = " ".join(real("d9442404 {two} 8b4c2408 8911 894110 c3", ret="void", args=["float", "s32"]))
    assert ">> 32" in text and text.count("(s64)") == 1, text


def test_a_status_word_left_in_the_register_is_undefined(real):
    # fld dword [esp+4] / fcomp qword [0.5] / fnstsw ax / test ah, 1 / je +4 / mov al, [esp+8] / push eax / one / add esp, 4 / ret
    text = " ".join(real("d9442404 dc1d00709600 dfe0 f6c401 7404 8a442408 50 {one} 83c404 c3", ret="void", args=["float", "s8"]))
    assert "0.5" in text and "a2" in text and "fsw" not in text, text


def test_a_status_word_read_behind_a_join_is_the_same_comparison(real):
    # as above, but behind the join: test ah, 1 / je +2 / mov al, 1 / ret
    lines = real("d9442404 dc1d00709600 dfe0 f6c401 7404 8a442408 f6c401 7402 b001 c3", ret="s8", args=["float", "s8"])
    assert sum("a1 >= 0.5" in line for line in lines) == 2 and "return 1;" in lines, lines


def test_sixteen_bits_written_over_a_status_word_end_it(real):
    # fld dword [esp+4] / fcomp qword [0.5] / mov ecx, [esp+12] / fnstsw ax / test ah, 1 / je +5 / mov ax, [esp+8] / jmp +5 / mov ax, [esp+12]
    # add ecx, eax / mov [0x967020], ecx / ret
    text = " ".join(real("d9442404 dc1d00709600 8b4c240c dfe0 f6c401 7407 668b442408 eb05 668b44240c 03c8 890d20709600 c3",
                         ret="void", args=["float", "s16", "s16"]))
    assert "0.5" in text and "fsw" not in text, text


def test_a_64_bit_integer_of_two_separate_values_is_drafted(cpp):
    # sub esp, 8 / mov eax, [esp+12] / mov ecx, [eax] / mov edx, [eax+8] / mov [esp], ecx / mov [esp+4], edx / fild qword [esp] / add esp, 8 / ret
    lines = cpp("83ec08 8b44240c 8b08 8b5008 890c24 89542404 df2c24 83c408 c3", ret="double", args=["s32"])
    assert lines == ["return (double)(s64)((u64)(u32)*(s32 *)(a1 + 8) << 32 | (u32)*(s32 *)a1);"], lines


def test_to_be_played_nothing_is_rounded_that_the_game_does_not_round(real):
    """007109f0: `v * 75.0f` is a float, and Visual C++ 6 rounds it whenever it has to put it aside; a draw was then 393, not 392."""
    play = {"in order": True}
    assert real("db442404 dc6c2408 dd442408 dc0d00709600 def9 c3", style=play, ret="double") == ["return (a2 - (double)a1) / (a2 * 0.5);"]
    assert real("d9442404 d80d08709600 c3", style=play, ret="double") == ["return a1 * 0.10000000149011612;"]
    assert real("d9442404 d80d0c709600 c3", style=play, ret="double") == ["return a1 * 0.10000000149011612;"]       # not / 10.0
    assert real("d9442404 d84c2408 c3", style=play, ret="double") == ["return (double)a1 * a2;"]
    assert real("d9442404 d84c2404 c3", style=play, ret="double") == ["return (double)a1 * a1;"]
    # what the game stores as a float is one: fld a1 / fmul 0.1 / fstp local / fld local / fadd local
    lines = real("51 d9442408 d80d08709600 d95c2400 6a01 {one} 83c404 d8442400 59 c3", style=play, ret="double")
    assert lines == ["float v1;", "v1 = a1 * 0.10000000149011612;", "return fn_00401100(1) + v1;"]
