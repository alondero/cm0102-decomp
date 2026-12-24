"""match/wide.py: 64-bit integers from hand-assembled machine code to C++. Needs neither the game nor its compiler."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import lift  # noqa: E402
import wide  # noqa: E402
from test_match_decomp import MANY, ONE, TWO, cpp  # noqa: E402, F401


@pytest.fixture
def whole(cpp):  # noqa: F811
    """`cpp`, with the compiler's product at {two} and its quotient at {many}."""
    def extend(img):
        img.symbols.update({"__allmul": TWO, "__alldiv": MANY})
        img.signatures = {va: lift.Signature(pops=4, args=["u32"] * 4, ret="u32") for va in (TWO, MANY)}
        img.signatures[ONE] = lift.Signature(args=["s32", "s32"], ret="s32")

    return lambda code, **signature: cpp(code, extend, **signature)


def test_an_integer_added_to_a_wide_one(whole):
    # mov eax, [esp+8] / mov ecx, [esp+4] / cdq / add [ecx], eax / adc [ecx+4], edx / ret
    assert whole("8b442408 8b4c2404 99 0101 115104 c3", ret="void", args=["s32", "s32"]) == ["*(s64 *)a1 += a2;"]


def test_a_wide_parameter_arrives_in_two_places(whole):
    # mov ecx, [esp+4] / mov eax, [esp+8] / mov edx, [esp+12] / sub [ecx], eax / sbb [ecx+4], edx / ret
    assert whole("8b4c2404 8b442408 8b54240c 2901 195104 c3", ret="void", args=["s32", "s64"]) == ["*(s64 *)a1 -= a2;"]


def test_a_constant_and_a_copy_of_the_sum(whole):
    # mov ecx, [esp+4] / mov eax, [ecx] / mov edx, [ecx+4] / add eax, 1000 / adc edx, 0 / mov [ecx+8], eax / mov [ecx+12], edx / ret
    assert whole("8b4c2404 8b01 8b5104 05e8030000 83d200 894108 89510c c3", ret="void", args=["s32"]) == \
        ["*(s64 *)(a1 + 8) = *(s64 *)a1 + 1000;"]


def test_the_compiler_calls_functions_for_products_and_quotients(whole):
    # mov eax, [esp+8] / cdq / push esi / mov esi, [esp+8] / push edx / push eax / mov ecx, [esi+4] / mov edx, [esi] / push ecx / push edx / product
    # push 0 / push 1000 / push edx / push eax / quotient / mov [esi], eax / mov [esi+4], edx / pop esi / ret
    assert whole("8b442408 99 56 8b742408 52 50 8b4e04 8b16 51 52 {two} 6a00 68e8030000 52 50 {many} 8906 895604 5e c3",
                 ret="void", args=["s32", "s32"]) == ["*(s64 *)a1 = *(s64 *)a1 * a2 / 1000;"]


def test_the_product_of_two_integers_is_widened_first(whole):
    # mov eax, [esp+8] / imul dword [esp+12] / mov ecx, [esp+4] / mov [ecx], eax / mov [ecx+4], edx / ret
    assert whole("8b442408 f76c240c 8b4c2404 8901 895104 c3", ret="void", args=["s32"] * 3) == ["*(s64 *)a1 = (s64)a2 * a3;"]


def test_a_wide_result(whole):
    # mov ecx, [esp+4] / mov eax, [ecx] / mov edx, [ecx+4] / add eax, [ecx+8] / adc edx, [ecx+12] / ret
    assert whole("8b4c2404 8b01 8b5104 034108 13510c c3", ret="s64", args=["s32"]) == ["return *(s64 *)a1 + *(s64 *)(a1 + 8);"]


@pytest.mark.parametrize("code, wide", [("8b4c2404 0101 115104 c3", True), ("6a00 6a02 6a00 6a08 {many} c3", True), ("8b442404 {one} c3", False)])
def test_a_wide_result_is_tried_where_wide_integers_are_calculated_with(whole, code, wide):
    import wide as module
    try:
        whole(code, ret="void", args=["s32"])
    except lift.Unsupported:
        pass                    # only the image is wanted
    assert module.calculates(0x00401000) == wide


def test_only_the_lower_half_of_a_quotient_is_wanted(whole):
    # mov ecx, [esp+4] / push 0 / push 1000 / push dword [ecx+4] / push dword [ecx] / quotient / ret
    assert whole("8b4c2404 6a00 68e8030000 ff7104 ff31 {many} c3", ret="s32", args=["s32"]) == ["return (s32)(*(s64 *)a1 / 1000);"]


def test_a_half_used_by_itself_leaves_everything_as_it_was(whole):
    # as the second one, but the upper half of the parameter is stored once more: mov [ecx+16], edx
    text = " ".join(whole("8b4c2404 8b442408 8b54240c 0101 115104 895110 c3", ret="void", args=["s32"] * 3))
    assert "s64" not in text and "*(s32 *)(a1 + 16) = a3;" in text, text


def test_two_words_side_by_side_are_not_yet_one_value(whole):
    # mov ecx, [esp+4] / mov eax, [ecx] / mov edx, [ecx+4] / mov [ecx+8], eax / mov [ecx+12], edx / ret
    assert "s64" not in " ".join(whole("8b4c2404 8b01 8b5104 894108 89510c c3", ret="void", args=["s32"]))


ENDS = "b801000000 c3 b802000000 c3"            # mov eax, 1 / ret / mov eax, 2 / ret


@pytest.mark.parametrize("code, wanted", [
    # mov eax, [esp+4] / mov ecx, [eax+4] / test ecx, ecx / jl two / jg one / cmp dword [eax], 5000 / jb two / one: / two:
    ("8b442404 8b4804 85c9 7c10 7f08 813888130000 7206" + ENDS, "*(s64 *)a1 >= 0x1388"),
    # mov ecx, [esp+4] / mov eax, [esp+8] / cdq / cmp [ecx+4], edx / jg two / jl one / cmp [ecx], eax / jae two / one: / two:
    ("8b4c2404 8b442408 99 395104 7f0c 7c04 3901 7306" + ENDS, "*(s64 *)a1 < a2"),
    # mov eax, [esp+4] / mov ecx, [eax+4] / test ecx, ecx / jg two / jl one / mov edx, [eax] / test edx, edx / jae two / one: / two:
    ("8b442404 8b4804 85c9 7f0e 7c06 8b10 85d2 7306" + ENDS, "*(s64 *)a1 < 0"),
    # mov eax, [esp+8] / mov ecx, [esp+4] / cdq / cmp [ecx], eax / jne two / cmp [ecx+4], edx / jne two / one: / two:
    ("8b442408 8b4c2404 99 3901 750b 395104 7506" + ENDS, "*(s64 *)a1 == a2"),
])
def test_a_comparison_goes_through_the_halves(whole, code, wanted):
    turned = {">=": "<", "<": ">=", "==": "!="}
    symbol = next(s for s in turned if f" {s} " in wanted)
    text = " ".join(whole(code, ret="s32", args=["s32", "s32"]))
    one, two = f"if ({wanted}) {{ return 1; }} return 2;", f"if ({wanted.replace(symbol, turned[symbol])}) {{ return 2; }} return 1;"
    assert text.replace(" }", "").replace(" {", "") in [t.replace(" }", "").replace(" {", "") for t in (one, two)], text


def test_a_sum_over_a_loop_is_one_variable(whole):
    # mov ecx, [esp+4] / push esi / mov esi, [esp+12] / xor eax, eax / xor edx, edx / again: add eax, [ecx] / adc edx, [ecx+4] / add ecx, 8 / dec esi
    # jne again / mov ecx, [esp+8] / mov [ecx], eax / mov [ecx+4], edx / pop esi / ret
    text = " ".join(whole("8b4c2404 56 8b74240c 33c0 33d2 0301 135104 83c108 4e 75f5 8b4c2408 8901 895104 5e c3", ret="void", args=["s32", "s32"]))
    assert "s64 v" in text and "+ *(s64 *)" in text and "u32" not in text, text


def test_the_sign_changes_in_both_halves(whole):
    # mov ecx, [esp+4] / mov eax, [ecx] / mov edx, [ecx+4] / neg eax / adc edx, 0 / neg edx / mov [ecx+8], eax / mov [ecx+12], edx / ret
    assert whole("8b4c2404 8b01 8b5104 f7d8 83d200 f7da 894108 89510c c3", ret="void", args=["s32"]) == ["*(s64 *)(a1 + 8) = -*(s64 *)a1;"]


def test_a_wide_integer_on_the_stack_becomes_a_real_number(whole):
    # sub esp, 8 / mov ecx, [esp+12] / mov eax, [ecx] / mov edx, [ecx+4] / add eax, [ecx+8] / adc edx, [ecx+12] / mov [esp], eax / mov [esp+4], edx
    # fild qword [esp] / add esp, 8 / ret
    assert whole("83ec08 8b4c240c 8b01 8b5104 034108 13510c 890424 89542404 df2c24 83c408 c3", ret="double", args=["s32"]) == \
        ["return (double)(*(s64 *)a1 + *(s64 *)(a1 + 8));"]


def test_two_fields_compared_one_after_the_other_stay_two(whole):
    # mov eax, [esp+4] / mov ecx, [esp+8] / mov edx, [eax] / cmp edx, [ecx] / jne two / mov edx, [eax+4] / cmp edx, [ecx+4] / jne two / one: / two:
    assert "s64" not in " ".join(whole("8b442404 8b4c2408 8b10 3b11 750e 8b5004 3b5104 7506" + ENDS, ret="s32", args=["s32", "s32"]))


def test_a_half_read_after_something_was_stored_is_not_read_earlier(whole):
    # mov eax, [esp+4] / mov ecx, [eax+4] / mov dword [eax], 7 / test ecx, ecx / jl two / jg one / cmp dword [eax], 5000 / jb two / one: / two:
    text = " ".join(whole("8b442404 8b4804 c70007000000 85c9 7c10 7f08 813888130000 7206" + ENDS, ret="s32", args=["s32", "s32"]))
    assert "s64" not in text, text


def test_a_value_chosen_by_a_branch_is_handed_on_whole(whole):
    # mov ecx, [esp+4] / mov eax, [ecx] / mov edx, [ecx+4] / push esi / add eax, [ecx+8] / adc edx, [ecx+12] / cmp dword [esp+12], 0 / je on
    # add eax, 5 / adc edx, 0 / on: push 0 / push 1000 / push edx / push eax / mov esi, ecx / quotient / push edx / push eax / product with 3 ...
    text = " ".join(whole("""8b4c2404 8b01 8b5104 034108 13510c 837c240800 7406 83c005 83d200 6a00 68e8030000 52 50 {many}
                             8b4c2404 8901 895104 c3""", ret="void", args=["s32", "s32"]))
    assert "s64 v" in text and "/ 1000;" in text, text


def test_a_chosen_value_counts_as_calculated(whole):
    # the same up to `on:`, then push edx / push eax / call of an ordinary function / add esp, 8 / ret
    text = " ".join(whole("8b4c2404 8b01 8b5104 034108 13510c 837c240800 7406 83c005 83d200 52 50 {one} 83c408 c3", ret="void", args=["s32", "s32"]))
    assert "s64 v" in text and "fn_00401100(v" in text and "u32" not in text, text


def test_a_difference_is_compared_with_0_by_the_flags_it_left(whole):
    # mov ecx, [esp+4] / mov eax, [ecx] / mov edx, [ecx+4] / sub eax, [ecx+8] / sbb edx, [ecx+12] / js two / jg one / test eax, eax / jbe two / one: / two:
    text = " ".join(whole("8b4c2404 8b01 8b5104 2b4108 1b510c 780c 7f04 85c0 7606" + ENDS, ret="s32", args=["s32", "s32"]))
    assert "if (*(s64 *)a1 - *(s64 *)(a1 + 8) > 0)" in text, text


def test_adding_nothing_leaves_a_carry_that_is_never_set(whole):
    # mov ecx, [esp+4] / mov eax, [ecx] / mov edx, [ecx+4] / add eax, 0 / adc edx, 0 / push 0 / push 1000 / push edx / push eax / quotient
    # mov ecx, [esp+4] / mov [ecx], eax / mov [ecx+4], edx / ret
    assert whole("8b4c2404 8b01 8b5104 83c000 83d200 6a00 68e8030000 52 50 {many} 8b4c2404 8901 895104 c3", ret="void", args=["s32"]) == \
        ["*(s64 *)a1 = *(s64 *)a1 / 1000;"]


@pytest.mark.parametrize("code, wanted", [
    # and eax, 0x200000 / xor ecx, ecx / or eax, ecx: a bit of the lower half
    ("2500002000 33c9 0bc1", "& 0x200000)"),
    # and edx, 4 / xor eax, eax / or eax, edx: a bit of the upper half
    ("83e204 33c0 0bc2", "& 0x400000000i64)"),
])
def test_a_bit_of_a_wide_integer(whole, code, wanted):
    # mov ecx, [esp+8] / push dword [esp+4] / push ecx / call / add esp, 8 / the test / je two / one: / two:
    text = " ".join(whole("8b4c2408 ff742404 51 {one} 83c408 " + code + " 7406" + ENDS, ret="s32", args=["s32", "s32"]))
    assert f"if ((fn_00401100(a2, a1) {wanted}" in text or f"if (fn_00401100(a2, a1) {wanted}" in text, text


def test_a_bit_of_a_wide_integer_in_memory(whole):
    # mov ecx, [esp+4] / mov edx, [ecx+4] / and edx, 4 / xor eax, eax / or eax, edx / je two / one: / two:
    text = " ".join(whole("8b4c2404 8b5104 83e204 33c0 0bc2 7406" + ENDS, ret="s32", args=["s32"]))
    assert "if ((*(s64 *)a1 & 0x400000000i64) != 0)" in text, text


def test_a_wide_constant_is_no_address(whole):
    # mov eax, [esp+4] / add dword [eax], 0x401100 / adc dword [eax+4], 0 / ret: 0x401100 is also where a function begins
    assert whole("8b442404 810000114000 83500400 c3", ret="void", args=["s32"]) == ["*(s64 *)a1 += 0x401100i64;"]


def test_a_wide_parameter_is_loaded_as_a_real_number_and_added(whole):
    # mov ecx, [esp+12] / fild qword [esp+4] / fstp qword [ecx] / mov eax, [esp+4] / mov edx, [esp+8] / add [ecx+8], eax / adc [ecx+12], edx / ret
    assert whole("8b4c240c df6c2404 dd19 8b442404 8b542408 014108 11510c c3", ret="void", args=["s64", "s32"]) == \
        ["*(double *)a3 = (double)a1;", "*(s64 *)(a3 + 8) += a1;"]


def test_the_lower_half_of_a_wide_parameter_is_its_value_as_a_smaller_integer(whole):
    # mov edx, [esp+8] / mov eax, [esp+4] / test edx, edx / jg on / jl out / cmp eax, 1000 / jbe out / on: mov ecx, [esp+12] / mov [ecx], eax / out: ret
    assert whole("8b542408 8b442404 85d2 7f09 7c0d 3de8030000 7606 8b4c240c 8901 c3", ret="void", args=["s64", "s32"]) == \
        ["if (a1 > 1000) {", "*(s32 *)a3 = (s32)a1;"]


def test_halves_that_do_not_belong_together_are_looked_at_once(monkeypatch):
    # each variable gets its value from two others, and both of them from the one before; at the far end stand two unrelated numbers
    from types import SimpleNamespace

    monkeypatch.setattr(lift, "helpers", lambda: {})
    make = SimpleNamespace(raw=lambda *a, **k: None)
    halves = wide.Halves([], make)
    low, high = lift.Node("param", (), 9, 32, 0, 0), lift.Node("entry", (), "esi", 32, 0, 0)
    phi = lambda name, blk, *a: lift.Node("phi", a, name, 32, 0, blk)  # noqa: E731
    for blk in range(1, 90, 3):
        low, high = (phi(name, blk + 2, phi(name, blk, n), phi(name, blk + 1, n)) for name, n in ((1, low), (2, high)))
    lift.limits.start(passes=20_000)
    assert halves.whole(low, high) is None
