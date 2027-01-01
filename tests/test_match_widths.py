"""match/tidy/widths.py: parameters as wide as the original's callers say"""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match"), str(Path(__file__).resolve().parents[1] / "match/tidy")]
import widths  # noqa: E402

SOURCE = '#include "game.h"\n\nstruct T {\n    void draw(%s);  // fn_00401000\n    s32 fn_00402000(s32);\n};\n#pragma pack(1)\n\nvoid f(s32 n)\n{\n    ((T *)n)->draw(%s);\n}\n'
HEADERS = {"00401000": ["s32", "s32", "char*"]}


def test_exact_callers_tell_the_width_of_what_is_no_constant():
    say = lambda *calls, disputed=False: widths.evidence({i: SOURCE % c for i, c in enumerate(calls)}, HEADERS, disputed)  # noqa: E731
    assert say(("u16, s8, s32", "n, 5, n")) == {"00401000": ["u16", "s32", "char*"]}
    assert say(("u16, s32, s32", "n, 5, n"), ("s32, s32, s32", "n, 5, n")) == {}
    assert say(("u16, s32, s32", "n, 5, n"), ("s32, s32, s32", "n, 5, n"), disputed=True) == {"00401000": ["u16", "s32", "char*"]}
    assert say(("u16, s32, s32", "n, 5, n"), ("s32, s32, s32", "7, 5, n")) == {"00401000": ["u16", "s32", "char*"]}
    assert say(("u16, s32", "n, 5")) == {}


def test_header_and_definition_say_the_same():
    wanted = {"00401000": ["u16", "s32", "char*"]}
    assert widths.header_with("struct A {\n    u16 draw(s32 colour, s32 s32_b, char *text); // fn_00401000\n};", wanted, HEADERS) == \
        "struct A {\n    u16 draw(u16 colour, s32 s32_b, char *text); // fn_00401000\n};"
    text = "u16 A::draw(s32 colour, s32 b, char *text)\n{\n"
    assert widths.definition_with(text, "A", "draw", wanted["00401000"], HEADERS["00401000"]) == text.replace("s32 colour", "u16 colour")
    own = text.replace("A::", "T::")
    assert widths.definition_with(own, "A", "draw", wanted["00401000"], HEADERS["00401000"]) is None
    own = own.replace("s32 colour", "s16 colour")
    assert widths.definition_with(own, "A", "draw", wanted["00401000"], HEADERS["00401000"]) == own


def test_a_stand_in_gets_narrower_but_never_wider():
    headers = {"00401000": ["s16", "s32", "char*"], "00402000": ["s8"]}
    text = SOURCE % ("s32, s8, s32", "n, 5, n")
    assert widths.narrowed(text, headers) == text.replace("(s32, s8, s32)", "(s16, s8, s32)").replace("fn_00402000(s32)", "fn_00402000(s8)")
    own = text + "\ns32 T::fn_00402000(s32 n)\n{\n}\n"
    assert "s32 fn_00402000(s32);" in widths.narrowed(own, headers)                                  # the source defines it so


def test_a_function_that_hands_on_takes_what_the_other_one_takes():
    had = {"00401000": ["s32", "s32"], "00402000": ["s32", "s32"]}
    text = "s32 A::add(s32 row, s32 colour)\n{\n    return ((B *)this->b)->draw(colour, 0);\n}\n"
    new = {"00401000": ["u16", "s32"]}
    assert widths.forwarded({0x402000: (text, True)}, new, had, {"draw": "00401000"}) == new | {"00402000": ["s32", "u16"]}
    assert widths.forwarded({0x402000: (text, False)}, new, had, {"draw": "00401000"}) == new


def test_only_what_the_definition_takes_is_narrowed():
    text = "s32 T::f(s32 a, s16 b)\n{\n}\n"
    assert widths.confirmed({"00401000": ["s16", "s16"], "00402000": ["s8"]}, {0x401000: text}) == {"00401000": ["s32", "s16"], "00402000": ["s32"]}


def test_a_parameter_that_holds_other_values_later_stays_wide():
    text = "s32 A::f(u16 day, s8 team)\n{\n    %s\n    x->day = n;\n}\n"
    assert widths.reused(text % "day = next(n);", ["s32", "s32"], ["u16", "s8"]) and widths.reused(text % "team++;", ["s32", "s32"], ["u16", "s8"])
    assert not widths.reused(text % "day = 4;", ["s32", "s32"], ["u16", "s8"]) and not widths.reused(text % "day = next(n);", ["u16", "s32"], ["u16", "s8"])
