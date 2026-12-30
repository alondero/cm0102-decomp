"""Habits undo what the compiler made of ordinary source; moves are single changes the search may try."""
import re
import subprocess
import sys
import types
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import match  # noqa: E402
import rewrite  # noqa: E402

TYPES = ("typedef int s32; typedef short s16; typedef signed char s8; typedef unsigned u32; typedef unsigned short u16;"
         "typedef unsigned char u8; u32 cm_fn_00401100(void); void cm_fn_00401200(u32); void cm_fn_00401300(u16);")


def tree(body: str, head: str = "u32 cm_fn_00401000(u32 p)"):
    return c_parser.CParser().parse(f"{TYPES}{head} {{ u32 a; u32 b; u32 c; {body} }}")


def text(t) -> str:
    return " ".join(c_generator.CGenerator().visit(rewrite.function(t)).split())


def after(habit, body: str) -> str:
    t = tree(body)
    habit(t)
    return text(t)


def moved(name: str, body: str) -> list[str]:
    """What every use of that move gives."""
    out, saved = [], rewrite.kept(tree(body))
    for move in rewrite.candidates(tree(body)):
        if move[1] == name:
            try:
                out.append(text(rewrite.apply(saved, [move])))
            except rewrite.MISFIT:
                pass
    return out


def test_signed_constants_keep_what_only_fits_unsigned():
    result = after(rewrite.signed_constants, "return p < 20u ? 1 : 0xffffff00u;")
    assert "p < 20)" in result and "0xffffff00u" in result


def test_kept_upper_part_becomes_a_narrow_return():
    result = after(rewrite.low_part, "return (a & 0xffffff00u) | (u8)p;")
    assert result.startswith("u8 cm_fn_00401000") and "return (u8) p;" in result


def test_two_widths_of_kept_upper_part_stay():
    body = "if (p) return (a & 0xffffff00u) | (u8)p; return (a & 0xffff0000u) | (u16)p;"
    assert after(rewrite.low_part, body).startswith("u32")


def test_result_passed_on_once_is_nested():
    assert "cm_fn_00401200((u32) cm_fn_00401100())" in after(rewrite.nested_calls, "a = cm_fn_00401100(); cm_fn_00401200(a); return 0;")


def test_result_read_twice_stays_a_variable():
    result = after(rewrite.nested_calls, "a = cm_fn_00401100(); cm_fn_00401200(a); return a;")
    assert "a = cm_fn_00401100();" in result


def test_step_after_a_copy_is_written_in_place():
    assert "cm_fn_00401200((u32) (b++))" in after(rewrite.steps_in_place, "a = b; b = b + 1; cm_fn_00401200(a); return b;")


@pytest.mark.parametrize("value, expected", [("0xffffu", "((s16) p) == (-1)"), ("0xffu", "((s8) p) == (-1)"), ("0xfeu", "p == 0xfeu")])
def test_minus_one(value, expected):
    assert expected in after(rewrite.minus_one, f"return p == {value};")


def test_each_assertion_gets_its_own_buffers():
    t = c_parser.CParser().parse(TYPES + """
        void cm_fn_00944cff(u32, u32, u32, u32, u32); void cm_fn_00944c9f(u32, u32, u32, u32, u32, u32);
        void cm_fn_00401000(u32 p) { u8 n[256]; u8 e[256];
            if (p) { cm_fn_00944cff(1, 0, 0, (u32)n, (u32)e); cm_fn_00944c9f(2, 3, 4, (u32)n, (u32)e, 5); }
            cm_fn_00944cff(1, 0, 0, (u32)n, (u32)e); cm_fn_00944c9f(2, 3, 4, (u32)n, (u32)e, 6); }""")
    rewrite.assertion_buffers(t)
    result = text(t)
    for k in (1, 2):
        assert f"u8 ext_{k}[256]; u8 name_{k}[256]; cm_fn_00944cff(1, 0, 0, (u32) name_{k}, (u32) ext_{k});" in result


def test_frame_array_falls_into_its_variables():
    t = c_parser.CParser().parse(TYPES + """
        void cm_fn_00401000(u32 p) { u8 frame[268];
            *(u32 *)&frame[0] = p; *(u32 *)&frame[4] = 2; cm_fn_00401200((u32)&frame[12]); cm_fn_00401200(*(u32 *)&frame[4]); }""")
    rewrite.frame_variables(t)
    result = text(t)
    assert "u32 frame_0; u32 frame_4; u8 frame_c[256];" in result
    assert "frame_0 = p;" in result and "cm_fn_00401200(frame_4)" in result and "frame[" not in result


def test_merged_variables():
    assert "b = p; return b + b; }" in " ".join(moved("merge-variables", "b = p; a = b; return a + b;"))


def test_moves_change_one_place():
    assert "return p > 4;" in " ".join(moved("off-by-one", "return p >= 5;")).replace("(", "").replace(")", "")
    assert any("a = 1; b = 2;" in t for t in moved("move-statement", "b = 2; a = 1; return a + b;"))


def test_closeness_is_zero_only_for_the_same_instructions(monkeypatch):
    theirs = [(0, "push eax"), (1, "call 0x401100"), (6, "ret ")]
    monkeypatch.setattr(match, "original_tokens", lambda va: theirs)
    monkeypatch.setattr(match, "tokens", lambda code, va: code)
    order = [theirs, [(0, "push ecx"), *theirs[1:]], theirs[1:], []]
    scores = [rewrite.closeness(o, 0x401000) for o in order]
    assert scores[0] == 0 and scores == sorted(scores) and len(set(scores)) == 4


COUNTED = ("if (p != 0) { a = p - 1; if (a != 0) { if (a - 1 == 0) { cm_fn_00401200(2); } return 9; } cm_fn_00401200(1); return 8; }"
           " cm_fn_00401200(0); return 7;")


def test_value_counted_down_is_a_switch():
    falling, rising = moved("counted-switch", COUNTED)[:2]
    cases = {0: "cm_fn_00401200(0); return 7;", 1: "cm_fn_00401200(1); return 8;", 2: "cm_fn_00401200(2); return 9;"}
    for result, order in ((falling, (2, 1, 0)), (rising, (0, 1, 2))):
        assert "switch (p) {" in result and "default: return 9;" in result
        places = [result.index(f"case {k}: {cases[k]}") for k in order]
        assert places == sorted(places)


def test_single_test_is_no_counted_switch():
    assert moved("counted-switch", "if (p != 0) { return 1; } return 2;") == []


@pytest.mark.parametrize("cond, expected", [("b == 0", "if (a == 0)"), ("(u8)b", "if ((u8) a)"), ("b", "if (a)")])
def test_copy_is_read_where_it_was_made(cond, expected):
    assert any(expected in t for t in moved("use-copy", f"a = b; if ({cond}) {{ c = b; }} return a;"))


def test_copy_takes_the_width_it_is_tested_with():
    assert any("s16 a;" in t and "if (a == 0)" in t for t in moved("use-copy", "a = b; if ((s16)b == 0) { a = 5; } return a;"))


def test_function_without_a_result():
    results = moved("no-result", "if (p) return a; if (b) { return cm_fn_00401100(); } return c + 1;")
    assert len(results) == 1
    assert results[0].startswith("void cm_fn_00401000")
    assert "if (p) return;" in results[0] and "{ cm_fn_00401100(); return; }" in results[0] and "return c" not in results[0]


def test_counted_value_that_is_returned_means_no_result():
    body = "if (p != 0) { a = p - 1; if (a != 0) { c = a - 1; if (c == 0) { cm_fn_00401200(2); return b; } return c; } return b; } return b;"
    results = moved("counted-switch", body)
    assert any(t.startswith("void") and "return c" not in t and "default" not in t for t in results)


def test_merged_variables_can_take_the_type_of_the_copy():
    results = moved("merge-variables", "s16 d; b = p; d = b; return d + b;")
    assert any("s16 b;" in t and "return b + b;" in t for t in results)


def test_drafts_are_asked_for_as_decomp_offers_them(monkeypatch):
    from unittest import mock

    import decomp

    made = mock.create_autospec(decomp.drafts, side_effect=lambda va, styles, *rest: ([("", tree("return p;"), styles[0])], ""))
    monkeypatch.setattr(decomp, "drafts", made)
    monkeypatch.setattr(rewrite, "scored", lambda va, starts: [(7, *s) for s in starts])
    monkeypatch.setattr(decomp.lift, "signatures", lambda: {0x401000: mock.Mock(ret="s16")})
    assert [row[0] for row in rewrite.drafted(0x401000)] == [7, 7]
    first, second = (call.args[1] for call in made.call_args_list)
    assert first[0] == {"ret": "s16"} and all(style["ret"] == "s16" for style in second)


@pytest.mark.parametrize("frame, reason, more", [(None, "", 0), ("frame", "", 0), ("frame", "other cleanup code", 10_000)])
def test_other_exception_data_outweighs_any_gain_in_the_body(monkeypatch, frame, reason, more):
    monkeypatch.setattr(rewrite, "framed", lambda va: frame is not None)
    monkeypatch.setattr(rewrite.eh, "frame_equal", lambda obj, va, entry: reason)
    monkeypatch.setattr(rewrite, "closeness", lambda code, va: 12)
    assert rewrite.score_of(None, None, b"", 0x401000) == 12 + more


def test_member_is_tested_after_it_was_stored():
    results = moved("test-stored", "a = cm_fn_00401100(); *(u32 *)(p + 8) = a; if (a == 0) { return 0; } return 1;")
    assert any("*((u32 *) (p + 8)) = cm_fn_00401100(); if ((*((u32 *) (p + 8))) == 0)" in t and "a =" not in t for t in results)


def test_value_read_again_later_is_loaded_again():
    results = moved("test-stored", "a = cm_fn_00401100(); *(u32 *)(p + 8) = a; if (a) { return 0; } return a;")
    assert any("if (*((u32 *) (p + 8)))" in t and "a = *((u32 *) (p + 8));" in t for t in results)


def test_step_through_a_second_variable():
    results = moved("late-step", "do { a = b + 1; cm_fn_00401200(b); b = a; } while (a < c); return 0;")
    assert any("cm_fn_00401200(b); b = b + 1; } while (b < c);" in t for t in results)


def test_second_variable_read_before_the_step_stays():
    assert moved("late-step", "a = b + 1; cm_fn_00401200(a); b = a; return b;") == []


def test_compiler_that_died_is_asked_again(monkeypatch):
    answers = [(None, ""), (None, ""), (b"object", "")]
    monkeypatch.setattr(match, "run_compiler", lambda sources, flags, limit: {"trial": answers.pop(0)})
    monkeypatch.setattr(rewrite.time, "sleep", lambda seconds: None)
    assert rewrite.compiled("text") == (b"object", "")


def test_real_errors_are_not_repeated(monkeypatch):
    calls = []
    monkeypatch.setattr(match, "run_compiler", lambda sources, flags, limit: calls.append(1) or {"trial": (None, "line 3: C2065")})
    assert rewrite.compiled("text") == (None, "line 3: C2065") and len(calls) == 1


NARROW = "u32 cm_fn_00401400(u8, u16); "


def with_callee(body: str):
    return c_parser.CParser().parse(f"{TYPES}{NARROW}u32 cm_fn_00401000(u32 p) {{ u32 a; {body} }}")


def whole(t) -> str:
    return " ".join(c_generator.CGenerator().visit(t).split())


@pytest.mark.parametrize("arguments, expected", [("-1, p", "(s8, u16)"), ("0xffffffffu, -2", "(s8, s16)"), ("0xffu, p", "(u8, u16)")])
def test_negative_argument_means_a_signed_parameter(arguments, expected):
    t = with_callee(f"return cm_fn_00401400({arguments});")
    try:
        rewrite.negative_arguments(t)
    except LookupError:
        pass
    assert "cm_fn_00401400" + expected in whole(t)


def test_parameter_types_of_called_functions_can_be_tried():
    t = with_callee("a = cm_fn_00401400(p, a); return a;")
    saved = rewrite.kept(t)
    results = {whole(rewrite.apply(saved, [m])).split("cm_fn_00401400(")[1].split(")")[0] for m in rewrite.candidates(t) if m[1] == "argument-type"}
    assert results == {"s8, u16", "s32, u16", "u8, s16", "u8, s32"}


def test_store_of_a_constant_goes_anywhere_among_its_like():
    stores = [f"*(u32 *)(p + {k}) = {k};" for k in range(4, 32, 4)]
    results = moved("move-store", " ".join(stores) + " a = p; return a;")
    order = lambda t: [int(n) for n in __import__("re").findall(r"= (\d+);", t)]
    assert any(order(t) == [28, 4, 8, 12, 16, 20, 24] for t in results)
    assert any(order(t) == [8, 12, 16, 20, 24, 28, 4] for t in results)
    assert all("a = p; return a;" in t for t in results)


def test_store_does_not_leave_its_run():
    results = moved("move-store", "*(u32 *)p = 1; *(u32 *)(p + 4) = a; *(u32 *)(p + 8) = 2; return 0;")
    assert results == []


def test_argument_is_computed_ahead_of_the_call():
    results = moved("name-argument", "a = cm_fn_00401100(); cm_fn_00401200(b == 24); return a;")
    assert any("s32 early_1;" in t and "a = cm_fn_00401100(); early_1 = b == 24; cm_fn_00401200(early_1);" in t for t in results)
    assert any("early_1 = b == 24; a = cm_fn_00401100(); cm_fn_00401200(early_1);" in t for t in results)


def test_plain_arguments_get_no_variable():
    assert moved("name-argument", "a = 1; cm_fn_00401200(b); cm_fn_00401200(5); cm_fn_00401200((u32)c); return a;") == []


def test_argument_is_computed_where_its_variable_is_set():
    results = moved("name-argument", "b = p; a = cm_fn_00401100(); if (a) { a = 2; a = 3; cm_fn_00401200(b == 24); } return a;")
    assert any("b = p; early_1 = b == 24; a = cm_fn_00401100(); if (a)" in t and "cm_fn_00401200(early_1);" in t for t in results)


def test_constant_is_set_ahead_of_its_block():
    results = moved("early-constant", "a = p; c = 5; if (p) { cm_fn_00401200(c); b = 0; cm_fn_00401200(b); } return a;")
    assert any("b = 0; a = p;" in t for t in results)
    assert any("c = 5; b = 0; if (p)" in t for t in results)
    assert any("{ b = 0; cm_fn_00401200(c);" in t for t in results)


@pytest.mark.parametrize("declared, expected", [
    ("u32 cm_fn_0066f4e0(u32, s32);", "(u32, s32, ...)"),
    ("u32 cm_fn_0066f4e0(u32, u32, u8);", "(u32, u32, ...)"),
    ("u32 cm_fn_0066f4e0(u32, u32, ...);", "(u32, u32, ...)"),
    ("u32 cm_fn_0066f4e0();", "(u32, u32, ...)"),
    ("u32 cm_fn_00401200(u32, u32, u8);", "(u32, u32, u8)"),
])
def test_functions_with_any_number_of_arguments_are_declared_so(declared, expected):
    t = c_parser.CParser().parse(f"typedef unsigned u32; typedef int s32; typedef unsigned char u8; {declared} u32 cm_fn_00401000(u32 p) {{ return 0; }}")
    rewrite.open_ended(t)
    assert expected in c_generator.CGenerator().visit(t)


def test_types_are_settled_all_at_once(monkeypatch):
    seen = []

    def trial(va, sources):
        seen.append(len(sources))
        return [("u16 v" in s) + ("u8 w" in s) for s in sources]

    monkeypatch.setattr(rewrite, "trial", trial)
    t = tree("u16 v; u8 w; v = p; w = p; a = v + w; return a;")
    score, source, _ = rewrite.improve(0x401000, t, False, only=rewrite.TYPE_MOVES)
    assert score == 0 and "u16 v" not in source and "u8 w" not in source
    assert len(seen) == 3       # the source, each change by itself, the changes together


def test_a_new_draft_is_compared_after_its_types_are_settled(monkeypatch, tmp_path):
    if not match.GAME.exists():
        pytest.skip("needs the game's cm0102.exe")
    saved, draft = tree("a = 1; return a;"), tree("u16 v; v = p; return v;")
    monkeypatch.setattr(rewrite, "TREES", tmp_path)
    (tmp_path / "00401000").write_bytes(rewrite.pickle.dumps((saved, False)))
    monkeypatch.setattr(rewrite, "scored", lambda va, starts: [(20, *s) for s in starts if s[0] == "saved"])
    monkeypatch.setattr(rewrite, "drafted", lambda va: [(30, "draft", draft, False)])
    monkeypatch.setattr(rewrite, "converted", lambda va: [])
    monkeypatch.setattr(rewrite.patterns, "merged_calls", lambda va: False)
    monkeypatch.setattr(rewrite, "improve", lambda va, t, packed, **k: (5 if "u16 v" in text(t) else 20, "", t))
    assert rewrite.begin(0x401000) == (0x401000, 5, "draft types")
    assert "u16 v" in text(rewrite.pickle.loads((tmp_path / "00401000").read_bytes())[0])


@pytest.mark.parametrize("name, body, wrong", [
    ("move-statement", "a = p; b = a + 1; return b;", "b = a + 1; a = p;"),
    ("move-statement", "a = p; if (p) { return a; } c = a; return c;", "return a; } a = p;"),
    ("move-statement", "*(u32 *)p = 1; if (p) { return a; } return 0;", "} *((u32 *) p) = 1;"),
    ("split-variable", "a = p; if (p == 3) { a = 5; } return a;", "a_2 = 5; } return a;"),
    ("split-variable", "a = 0; while (a < p) { b = a; a = b + 1; } return b;", "while (a < p) { b = a; a_2 = b + 1;"),
    ("merge-variables", "b = p; a = b; a = a + 1; return a + b;", "b = b + 1;"),
    ("inline-all", "a = b; b = 7; cm_fn_00401200(a); return b;", "cm_fn_00401200(b)"),
    ("inline-all", "a = p; while (a) { cm_fn_00401200(b); b = 7; a = a - 1; } return a;", "cm_fn_00401200((u32) 7)"),
    ("early-constant", "a = p; b = 5; if (p) { b = 0; } return b;", "b = 0; if (p)"),
    ("name-argument", "a = p; if (p) { a = 2; } cm_fn_00401200(a == 1); return a;", "a = 2; early_1"),
    ("name-argument", "b = 1; a = p; cm_fn_00401200(a == 1); return a;", "early_1 = a == 1; a = p;"),
])
def test_moves_keep_the_meaning(name, body, wrong):
    assert [t for t in moved(name, body) if wrong in t] == []


@pytest.mark.parametrize("name, body, right", [
    ("move-statement", "a = p; b = 5; return a + b;", "b = 5; a = p;"),
    ("split-variable", "a = p; b = a; a = 5; return a + b;", "a_2 = p; b = a_2; a = 5;"),
    ("merge-variables", "b = p; a = b; return a + 1;", "b = p; return b + 1;"),
    ("inline-all", "a = b + 1; c = a; b = 7; return b + c;", "c = (u32) (b + 1); b = 7;"),
    ("early-constant", "a = p; if (p) { b = 0; cm_fn_00401200(b); } return a;", "b = 0; a = p; if"),
])
def test_moves_still_do_what_is_safe(name, body, right):
    assert any(right in t for t in moved(name, body))


def test_whole_condition_is_negated_at_once():
    body = "if (p && a == 3) { cm_fn_00401200(p); return 1; } return 2;"
    assert any("if (((!p) || (a != 3)) == 0) { cm_fn_00401200(p); return 1; } return 2;" in t for t in moved("whole-test", body))
    assert any("if ((p && (a == 3)) == 0) { return 2; } cm_fn_00401200(p); return 1;" in t for t in moved("whole-test", body))
    assert any("if ((p && a) == 0) { b = 2; } else { b = 1; }" in t for t in moved("whole-test", "if (p && a) { b = 1; } else { b = 2; } return b;"))


def test_single_condition_has_no_whole_test():
    assert moved("whole-test", "if (p) { return 1; } return 2;") == []


@pytest.mark.parametrize("body, expected", [
    ("a = 0; do { if (b) { return 1; } a = a + 1; } while (a < 20); return 0;", True),
    ("a = 0; do { if (b) { break; } a++; } while (a < 20); return 0;", True),
    ("a = 0; do { b = a; a = a + 1; } while (a < 20); return b;", False),       # no way out: the compiler makes both alike
    ("a = p; do { if (b) { return 1; } a = a + 1; } while (a < 20); return 0;", False),
    ("a = 20; do { if (b) { return 1; } a = a + 1; } while (a < 20); return 0;", False),
])
def test_counting_loop_with_a_way_out_tests_first(body, expected):
    t = tree(body)
    try:
        rewrite.tested_first(t)
    except LookupError:
        assert not expected
    assert ("do" not in text(t)) == expected


@pytest.mark.parametrize("name, body, expected", [
    ("value-in-else", "a = 0; b = p; if (b) { a = b + 4; } return a;", "b = p; if (b) { a = b + 4; } else { a = 0; } return a;"),
    ("value-in-else", "a = 0; if (p) { if (b != 5) { a = b; } } return a;", "if (p && (b != 5)) { a = b; } else { a = 0; } return a;"),
    ("value-in-else", "a = 0; if (p) { a = b; } return a;", "a = (p) ? (b) : (0); return a;"),
    ("value-before", "if (p) { a = b; } else { a = 0; } return a;", "a = 0; if (p) { a = b; } return a;"),
])
def test_value_chosen_by_a_condition(name, body, expected):
    assert any(expected in t for t in moved(name, body))


@pytest.mark.parametrize("name, body", [
    ("value-in-else", "a = 0; if (a) { a = b; } return a;"),
    ("value-in-else", "a = 0; b = a; if (p) { a = b; } return a;"),
    ("value-in-else", "a = 0; if (p) { b = 1; } return a;"),
    ("value-in-else", "a = 0; if (p) { b = a; a = 3; } return a;"),
    ("value-before", "if (a) { a = b; } else { a = 0; } return a;"),
    ("value-before", "if (p) { a = a + 1; } else { a = 0; } return a;"),
])
def test_value_chosen_by_a_condition_keeps_the_meaning(name, body):
    assert moved(name, body) == []


def test_all_values_chosen_by_a_condition():
    t = tree("a = 0; b = 1; if (p) { a = p; } if (c) { b = c; } return a + b;")
    rewrite.chosen_values(t)
    assert "if (p) { a = p; } else { a = 0; } if (c) { b = c; } else { b = 1; }" in text(t)


ENTRY = "a = cm_fn_004cf5a0(*(u32 *)0x00ae1050, p); *(u32 *)0x00ae1080 = a; "
CLUB = "*(u32 *)0x00ae23b4 + *(u32 *)(a + 4) * 581u"
NOT_5 = "(*(u8 *)(a + 0x35) & 0x3f) != 5"


def clubs(body: str) -> str:
    t = c_parser.CParser().parse(f"{TYPES} u32 cm_fn_004cf5a0(u32, u32); u32 cm_fn_00401000(u32 p) {{ u32 a; u32 b; u32 c; {body} }}")
    rewrite.club_lookup(t)
    return text(t).split("u32 c; ", 1)[1]


@pytest.mark.parametrize("body, result", [
    (f"{ENTRY} if (a != 0) {{ b = {CLUB}; }} else {{ b = 0; }} return b;", "b = club_of(p); return b; }"),
    (f"{ENTRY} if (a) {{ a = {CLUB}; }} return a;", "a = club_of(p); return a; }"),
    (f"{ENTRY} b = 0; if (a) {{ if ({NOT_5}) {{ b = {CLUB}; }} }} return b;", "b = club_unless_5(p); return b; }"),
    (f"{ENTRY} if (a && {NOT_5}) {{ b = *(u32 *)(a + 4); b = *(u32 *)0x00ae23b4 + b * 581u; }} else {{ b = 0; }} return b;",
     "b = club_unless_5(p); return b; }"),
    (f"{ENTRY} if (a != 0 && {CLUB} != 0) {{ return 1; }} return 2;", "if (club_of(p) != 0) { return 1; } return 2; }"),
    (f"{ENTRY} if (a == 0) {{ return 3; }} if ({CLUB} == 0) {{ return 3; }} return 2;", "if (club_of(p) == 0) { return 3; } return 2; }"),
    (f"{ENTRY} if (a) {{ b = {CLUB}; if (b) {{ c = 1; }} else {{ c = 2; }} }} else {{ c = 2; }} return c;",
     "if (club_of(p) != 0) { c = 1; } else { c = 2; } return c; }"),
    (f"{ENTRY} if (a) {{ b = *(u32 *)({CLUB}); }} else {{ b = *(u32 *)(u32)0; }} return b;", "b = *((u32 *) club_of(p)); return b; }"),
])
def test_club_lookup_becomes_the_shared_function(body, result):
    assert clubs(body) == result


@pytest.mark.parametrize("body", [
    f"{ENTRY} if (a != 0) {{ b = {CLUB}; }} else {{ b = 0; }} return a;",                        # the entry is read later
    f"{ENTRY} if (a && {NOT_5}) {{ a = {CLUB}; }} return a;",                                    # with 5 the entry stays
    f"{ENTRY} if (a) {{ b = {CLUB}; if (b) {{ c = 1; }} else {{ c = 2; }} }} else {{ c = 3; }} return c;",
    f"{ENTRY} if (a) {{ b = {CLUB}; if (b) {{ c = 1; }} }} return b;",                           # b keeps its older value
    f"{ENTRY} if (a) {{ b = *(u32 *)0x00ae23b4 + *(u32 *)(a + 8) * 581u; }} else {{ b = 0; }} return b;",
    f"do {{ c = a; {ENTRY} if (a) {{ b = {CLUB}; }} else {{ b = 0; }} }} while (c); return b;",
])
def test_club_lookup_that_does_something_else_stays(body):
    with pytest.raises(LookupError):
        clubs(body)


def test_club_lookup_reads_the_table_again_for_its_other_use():
    body = "a = cm_fn_004cf5a0(*(u32 *)0x00ae1050, p); c = *(u32 *)0x00ae23b4; *(u32 *)0x00ae1080 = a; " \
           "if (a) { b = c + *(u32 *)(a + 4) * 581u; } else { b = 0; } cm_fn_00401200(c + p * 581u); return b;"
    assert clubs(body) == "b = club_of(p); cm_fn_00401200((*((u32 *) 0x00ae23b4)) + (p * 581u)); return b; }"


def test_club_lookup_in_a_loop_and_with_early_leaving():
    assert "b = club_of(p); cm_fn_00401200(b);" in clubs(
        f"do {{ {ENTRY} if (a) {{ b = {CLUB}; }} else {{ b = 0; }} cm_fn_00401200(b); }} while (c); return 1;")
    assert clubs(f"{ENTRY} if (!a) {{ return 3; }} if ((*(u8 *)(a + 0x35) & 0x3f) == 5) {{ return 3; }} b = *(u32 *)(a + 4);"
                 "b = *(u32 *)0x00ae23b4 + b * 581u; if (!b) { return 3; } a = 5; return b + a;") \
        == "b = club_unless_5(p); if (b == 0) { return 3; } a = 5; return b + a; }"


def test_club_lookup_through_helper_variables():
    assert clubs(f"{ENTRY} if (a) {{ b = *(u32 *)(a + 4); c = *(u32 *)0x00ae23b4; b = c + b * 0x245u; }} else {{ b = 0; }} return b;") \
        == "b = club_of(p); return b; }"
    assert clubs(f"{ENTRY} if (a) {{ b = *(u32 *)0x00ae23b4 + *(u32 *)(a + 4) + *(u32 *)(a + 4) * 580u; }} else {{ b = 0; }} return b;") \
        == "b = club_of(p); return b; }"


def test_early_ways_out_are_tried_for_every_return_type():
    def tree(kind, last):
        types = "typedef int u32; typedef signed char s8; "
        return c_parser.CParser().parse(types + f"{kind} g(u32 p) {{ s8 v; if (p) {{ f(p); f(1); }} else {{ return{last}; }} f(2); return{last}; }}")
    rows = [(3, "a", tree("void", ""), False), (9, "b", tree("s8", " 0"), False), (10, "c", tree("s8", " 0"), False), (11, "d", tree("s8", " 0"), False)]
    found = rewrite.early(rows)
    assert [name for name, *_ in found] == ["a-early", "b-early", "c-early"]
    assert isinstance(rewrite.function(rows[0][2]).body.block_items[1].iffalse, rewrite.A.Compound)     # the rows stay as they are


ROW = "*(u32 *)(*(u32 *)((u32)0x00b74c4c + *(s16 *)0x00b77c7a * 768) + (s16)p * 396 + 0xba966)"


def rows(body: str) -> str:
    t = tree(body)
    rewrite.row_lookup(t)
    return text(t).split("u32 c; ", 1)[1]


@pytest.mark.parametrize("body, result", [
    (f"if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 0; }} return a;", "a = row_first((u32) 0x00b74450, (s16) p); return a; }"),
    (f"if ((s16)p != -1) {{ a = {ROW.replace('0xba966', '0xba9a6')}; }} else {{ a = 0; }} return a;", "a = row_second((u32) 0x00b74450, (s16) p); return a; }"),
    (f"if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 0; }} b = a; if ((s16)a == 0) {{ b = *(s16 *)0x00dd6bde; }} return b;",
     "b = row_first_or_usual((u32) 0x00b74450, (s16) p); return b; }"),
    (f"if ((s16)p != -1) {{ cm_fn_00401200(1); a = {ROW}; }} else {{ a = 0; }} return a;",
     "if (((s16) p) != (-1)) { cm_fn_00401200(1); } a = row_first((u32) 0x00b74450, (s16) p); return a; }"),
    (f"c = *(s16 *)0x00b77c7a; if ((s16)p != -1) {{ a = {ROW.replace('*(s16 *)0x00b77c7a', 'c')}; }} else {{ a = 0; }} b = a; d = *(s16 *)0x00dd6bde;"
     "if ((s16)a == 0) { b = d; } return b;", "b = row_first_or_usual((u32) 0x00b74450, (s16) p); return b; }"),
    (f"if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 0; }} b = a; if ((s16)a == 0) {{ b = (s16)*(s16 *)0x00dd6bde; }} return b;",
     "b = row_first_or_usual((u32) 0x00b74450, (s16) p); return b; }"),
    (f"if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 0; }} b = a; if ((s16)a == 0) {{ b = (s8)*(s16 *)0x00dd6bde; }} return b;",
     "a = row_first((u32) 0x00b74450, (s16) p); b = a; if (((s16) a) == 0) { b = (s8) (*((s16 *) 0x00dd6bde)); } return b; }"),
    ("if ((s16)p != -1) { a = *(u32 *)(*(u32 *)(*(s16 *)(b + 0x382a) * 768 + b + 2044) + (s16)p * 396 + 0xba966); } else { a = 0; } return a;",
     "a = row_first(b, (s16) p); return a; }"),
])
def test_row_lookup_becomes_the_shared_function(body, result):
    assert rows(body) == result


@pytest.mark.parametrize("body", [
    f"if ((s16)p != -2) {{ a = {ROW}; }} else {{ a = 0; }} return a;",
    f"if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 1; }} return a;",
    f"if ((s16)p != -1) {{ a = {ROW.replace('(s16)p', '(s16)b')}; }} else {{ a = 0; }} return a;",
    f"if ((s16)p != -1) {{ p = 3; a = {ROW}; }} else {{ a = 0; }} return a;",
    f"c = *(s16 *)0x00b77c7a; cm_fn_00401200(1); if ((s16)p != -1) {{ a = {ROW.replace('*(s16 *)0x00b77c7a', 'c')}; }} else {{ a = 0; }} return a;",
])
def test_row_lookup_that_does_something_else_stays(body):
    with pytest.raises(LookupError):
        rows(body)


def test_default_stays_apart_when_the_row_is_read_again():
    body = f"if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 0; }} b = a; if ((s16)a == 0) {{ b = *(s16 *)0x00dd6bde; }} return a + b;"
    assert rows(body).startswith("a = row_first((u32) 0x00b74450, (s16) p); b = a; if (")


def test_second_row_lookup_with_the_same_loads_is_found_too():
    row = ROW.replace("*(s16 *)0x00b77c7a", "c")
    body = f"c = *(s16 *)0x00b77c7a; if ((s16)p != -1) {{ a = {row}; }} else {{ a = 0; }} cm_fn_00401200(a); return b;"
    twice = f"c = *(s16 *)0x00b77c7a; if ((s16)p != -1) {{ a = {row}; }} else {{ a = 0; }} if (a == 2) {{ cm_fn_00401200(1); return 1; }}" \
            f"if ((s16)p != -1) {{ b = {row}; }} else {{ b = 0; }} return b;"
    assert rows(twice).count("row_first(") == 2 and "0x00b77c7a" not in rows(twice)
    assert rows(body).startswith("a = row_first(")


def test_result_of_a_row_lookup_is_kept_in_32_bits():
    t = tree(f"s16 d; if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 0; }} d = a; if ((s16)a == 0) {{ d = *(s16 *)0x00dd6bde; }} return d == 9;")
    rewrite.row_lookup(t)
    assert "s32 d;" in text(t)
    t = tree(f"s16 d; if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 0; }} d = a; if ((s16)a == 0) {{ d = *(s16 *)0x00dd6bde; }} if (d == 9) {{ d = b; }} return d;")
    rewrite.row_lookup(t)
    assert "s16 d;" in text(t)          # another value is cut to 16 bits in it


IS_5 = "(*(u8 *)(a + 0x35) & 0x3f) == 5"


@pytest.mark.parametrize("body, result", [
    (f"{ENTRY} if (a != 0 && {IS_5}) {{ return 1; }} return 2;", "if (club_is_5(p) != 0) { return 1; } return 2; }"),
    (f"{ENTRY} if (a == 0 || {NOT_5}) {{ return 1; }} return 2;", "if (club_is_5(p) == 0) { return 1; } return 2; }"),
    (f"{ENTRY} if ((a == 0 || {NOT_5}) && b == 1) {{ return 1; }} return 2;", "if ((club_is_5(p) == 0) && (b == 1)) { return 1; } return 2; }"),
    (f"{ENTRY} if (a && {IS_5} && b == 1) {{ return 1; }} else {{ return 2; }}", "if ((club_is_5(p) != 0) && (b == 1)) { return 1; } else { return 2; } }"),
])
def test_question_for_5_becomes_the_shared_function(body, result):
    assert clubs(body) == result


def test_question_for_5_stays_when_the_entry_is_read_later():
    with pytest.raises(LookupError):
        clubs(f"{ENTRY} if (a != 0 && {IS_5}) {{ return a; }} return 2;")


def test_question_for_5_in_a_loop():
    assert "if (club_is_5(p) != 0)" in clubs(f"do {{ {ENTRY} if (a != 0 && {IS_5}) {{ cm_fn_00401200(1); }} }} while (c); return 2;")


def test_row_lookup_with_the_same_load_at_the_end_of_both_branches():
    row = ROW.replace("*(s16 *)0x00b77c7a", "c")
    assert rows(f"if ((s16)p != -1) {{ cm_fn_00401200(1); c = *(s16 *)0x00b77c7a; a = {row}; }} else {{ c = *(s16 *)0x00b77c7a; a = 0; }} return a;") \
        == "if (((s16) p) != (-1)) { cm_fn_00401200(1); } a = row_first((u32) 0x00b74450, (s16) p); return a; }"
    with pytest.raises(LookupError):
        rows(f"if ((s16)p != -1) {{ c = *(s16 *)0x00b77c7a; a = {row}; }} else {{ c = 1; a = 0; }} return a;")


def test_calls_in_the_other_branch_do_not_stand_before_a_row_lookup():
    row = ROW.replace("*(s16 *)0x00b77c7a", "c")
    assert "b = row_first(" in rows(f"c = *(s16 *)0x00b77c7a; if (p == 2) {{ cm_fn_00401200(1); }} else {{ if ((s16)p != -1) {{ b = {row}; }} else {{ b = 0; }} }} return b;")


def test_row_lookup_after_the_screen_was_loaded_again():
    row = ROW.replace("*(s16 *)0x00b77c7a", "c")
    again = f"c = *(s16 *)0x00b77c7a; if (p == 3) {{ cm_fn_00401200(1); c = *(s16 *)0x00b77c7a; }} if ((s16)p != -1) {{ a = {row}; }} else {{ a = 0; }} return a;"
    assert "a = row_first(" in rows(again)
    with pytest.raises(LookupError):
        rows(again.replace("cm_fn_00401200(1); c = *(s16 *)0x00b77c7a;", "c = *(s16 *)0x00b77c7a; cm_fn_00401200(1);"))


def test_row_lookup_written_into_both_ends_of_a_call():
    assert rows(f"if ((s16)p != -1) {{ cm_fn_00401200({ROW}); return 5; }} cm_fn_00401200(0); return 5;") \
        == "cm_fn_00401200(row_first((u32) 0x00b74450, (s16) p)); return 5; }"
    assert rows(f"if ((s16)p != -1) {{ cm_fn_00401200({ROW}); }} else {{ cm_fn_00401200((u32)0); }} return 5;") \
        == "cm_fn_00401200(row_first((u32) 0x00b74450, (s16) p)); return 5; }"
    with pytest.raises(LookupError):
        rows(f"if ((s16)p != -1) {{ cm_fn_00401200({ROW}); return 5; }} cm_fn_00401200(0); return 6;")


def test_the_screen_is_read_again_where_no_call_stands_between():
    row = ROW.replace("*(s16 *)0x00b77c7a", "c")
    start = f"c = *(s16 *)0x00b77c7a; if ((s16)p != -1) {{ a = {row}; }} else {{ a = 0; }} "
    assert rows(start + "if (a == 1) { cm_fn_00401200(*(u32 *)(0x00b74c26 + c * 768)); return 1; } return 2;") \
        == "a = row_first((u32) 0x00b74450, (s16) p); if (a == 1) { cm_fn_00401200(*((u32 *) (0x00b74c26 + ((*((s16 *) 0x00b77c7a)) * 768)))); return 1; } return 2; }"
    assert "cm_fn_00401200(c)" in rows(start + "cm_fn_00401200(a); cm_fn_00401200(c); return 2;")


def test_a_cast_can_be_left_out():
    assert any("return a;" in result for result in moved("uncast", "return (u32) a;"))
    assert any("return a + b;" in result for result in moved("uncast", "return (u32) (a + b);"))


def test_one_source_the_compiler_chokes_on_costs_no_other_its_score(monkeypatch):
    done = []

    def compiled(text):
        if "bad" in text:
            return None, "the compiler did not finish"
        done.append(text)
        return b"", ""

    class Nothing:
        symbols = {}

        def __init__(self, data):
            pass

    monkeypatch.setattr(rewrite, "compiled", compiled)
    monkeypatch.setattr(match, "Coff", Nothing)
    rewrite.trial(0x401000, ["one;", "two;", "three;", "four;", "bad;", "six;", "seven;"])
    text = "".join(done)
    assert all(word in text for word in ("one", "two", "three", "four", "six", "seven")) and "bad" not in text


def test_the_search_leaves_the_processor_to_others(monkeypatch):
    if not match.GAME.exists():
        pytest.skip("needs the game's cm0102.exe")
    asked = []
    monkeypatch.setattr(match, "in_background", lambda: asked.append(1))
    monkeypatch.setattr(match, "load", lambda folder: {0x00401000: ""})
    monkeypatch.setattr(match, "game", lambda: match.Image([(0x00401000, b"\xc3" * 5)], {}, {0x00401000: 5}))
    monkeypatch.setattr(rewrite.reach, "lists", lambda: None)
    monkeypatch.setattr(rewrite, "ProcessPoolExecutor", lambda n: (_ for _ in ()).throw(InterruptedError))
    with pytest.raises(InterruptedError):
        rewrite.improve_all([0x00401000], 0, 1 << 30, 0, 0)
    assert asked


def test_a_change_to_any_part_that_shapes_a_draft_starts_the_search_anew():
    import re

    here = Path(rewrite.__file__).parent
    parts, todo = set(), ["decomp", "rewrite"]
    while todo:
        name = todo.pop()
        if name not in parts:
            parts.add(name)
            todo += [n for n in re.findall(r"^\s*import (\w+)", (here / f"{name}.py").read_text("utf-8"), re.M) if (here / f"{n}.py").exists()]
    assert parts - {"match", "files"} == set(rewrite.TOOL)          # where the sources stand shapes no draft


def test_a_tree_without_a_row_is_not_searched_place_by_place(monkeypatch):
    monkeypatch.setattr(rewrite, "row_here", lambda *a: pytest.fail("searched"))
    with pytest.raises(LookupError):
        rewrite.row_lookup(tree("if (p) { a = p; } return a;"))


def test_row_lookup_asks_only_the_conditions_that_can_be_one_for_their_place(monkeypatch):
    asked, real = [], rewrite.block_of
    monkeypatch.setattr(rewrite, "block_of", lambda t, node: asked.append(node) or real(t, node))
    t = tree("if (a == 1) { b = 2; } if (b != 3) { c = 1; } " * 5 + f"if ((s16)p != -1) {{ a = {ROW}; }} else {{ a = 0; }} return a;")
    rewrite.row_lookup(t)
    assert "row_first(" in text(t)
    assert not [n for n in asked if isinstance(n, rewrite.A.If) and rewrite.number(n.cond.right) in (1, 3)], len(asked)


def test_a_compiler_that_never_ends_is_given_up_soon_and_the_others_are_tried_alone(monkeypatch):
    asked = []

    def run(sources, flags, limit):
        asked.append((sources["trial"].count("namespace"), limit))
        return {"trial": (None, match.TOO_LONG) if "endless" in sources["trial"] else (b"object", "")}

    monkeypatch.setattr(match, "run_compiler", run)
    monkeypatch.setattr(match, "Coff", lambda data: types.SimpleNamespace(symbols={}))
    assert rewrite.trial(0x401000, ["int a;", "int endless;", "int b;", "int c;"]) == [None] * 4
    assert [count for count, _ in asked] == [4, 1, 1, 1, 1]
    assert all(limit <= 20 for _, limit in asked)


def test_a_screen_read_again_asks_only_the_statements_that_read_it_for_their_place(monkeypatch):
    asked, real = [], rewrite.block_of
    t = tree("a = *(s16 *)(p + 0x382a); " + "c = 1; if (c == 2) { c = 3; } " * 5 + "b = a; return b;")
    monkeypatch.setattr(rewrite, "SCREENS", 0)
    monkeypatch.setattr(rewrite, "read_from", lambda value, at: at == 0x382A and isinstance(value, rewrite.A.UnaryOp))
    monkeypatch.setattr(rewrite, "block_of", lambda t, node: asked.append(node) or real(t, node))
    rewrite.screen_read_again(t)
    assert "b = *((s16 *) (p + 0x382a));" in text(t), text(t)
    assert len(asked) <= 3, len(asked)


def test_one_address_or_one_value_read_gets_a_name_just_before_its_statement():
    results = moved("name-part", "if (c) { cm_fn_00401200(*(u16 *)(p + a * 4 + 2)); }")
    assert any("if (c) { part_1 = p + (a * 4); cm_fn_00401200(*((u16 *) (part_1 + 2)));" in t and "s32 part_1;" in t for t in results), results
    assert any("part_1 = *((u16 *) ((p + (a * 4)) + 2)); cm_fn_00401200(part_1);" in t and "u16 part_1;" in t for t in results), results
    # what a store writes to is no value, a value that has a name gets no second one, and a loop would calculate it only once
    assert not any("part_1 = *((u32 *) p)" in t for t in moved("name-part", "*(u32 *)p = 3;"))
    assert moved("name-part", "a = *(u32 *)p;") == [] == moved("name-part", "while (*(u32 *)p) { cm_fn_00401200(1); }")


def draft(va: int) -> str:
    """A function as it was drafted, with addresses and declarations of its own: what the tool works on. The stored source has names now."""
    return subprocess.run(["git", "show", f"c4952cf8:match/src/fn_{va:08x}.cpp"], cwd=match.HERE.parent, capture_output=True, text=True, check=True).stdout


@pytest.mark.skipif(not match.GAME.exists() or not (match.COMPILER / "Bin/CL.EXE").exists(), reason="needs the game and the compiler")
def test_a_draft_with_a_variable_inside_the_function_is_scored():
    """Its hidden byte is named in the source; several drafts in one file have one each."""
    source = draft(0x8BA940)
    assert "// guard" in source
    first, other, last = rewrite.trial(0x8BA940, [source, source.replace("0x00de1f48", "0x00de1f49"), source])
    assert first == last == 0 < other


G = "*(s32 *)g_00500000"


@pytest.mark.parametrize("body, wanted", [
    (f"a = {G} += 1; if (a > 100) {{ a = 0; {G} = 0; }} return a;", f"{G} += 1; if ({G} > 100) {{ {G} = 0; }} return {G};"),
    (f"a = {G}; if (a > 100) {{ {G} = 0; a = 0; }} return a;", f"if ({G} > 100) {{ {G} = 0; }} return {G};"),
    (f"a = {G}; if (a > 100) {{ a = 0; }} return a;", None),                       # the variable alone changes
    (f"a = {G}; if (a > 100) {{ a = 0; {G} = 1; }} return a;", None),
    (f"a = {G}; f(&a); return a;", None),
    (f"a = {G}; a++; return a;", None),
    (f"a = {G};", None),
    ("b = p; a = *(s32 *)(b + 4); b = 0; return a;", None),                       # another place by then
    ("b = p; a = *(s32 *)(b + 4); if (a) return a; b = 0;", "b = p; if (*(s32 *)(b + 4)) return *(s32 *)(b + 4); b = 0;"),
    (f"a = {G}; cm_fn_00401200(1); return a;", None),                                  # the call may change it
    (f"a = {G}; *(s32 *)p = 1; return a;", None),
    (f"a = {G}; cm_fn_00401200(a);", f"cm_fn_00401200({G});"),                         # read before the call
    (f"a = {G}; if (!a) {{ cm_fn_00401200(1); return 0; }} return a;", f"if (!{G}) {{ cm_fn_00401200(1); return 0; }} return {G};"),
    (f"while (p) {{ if (b) p = a; a = {G}; b = a; }}", None),                          # used again in the next turn
])
def test_a_variable_that_mirrors_a_place_is_that_place(body, wanted):
    shown = moved("use-place", body)
    assert [re.sub(r"\(u32\)|[() ]", "", x) for x in shown] == ([re.sub(r"\(u32\)|[() ]", "", text(tree(wanted)))] if wanted else [])


def test_no_move_turns_an_operation_into_nothing():
    # | 64 is gone where only `x = x` is left of it, though the score may be better
    assert not any("= *((u8 *)" in x for x in moved("one-side", "*(u8 *)(p + 217) = *(u8 *)(p + 217) | 64; return 0;"))
    assert len(moved("one-side", "a = b | 64; return a;")) == 2


@pytest.mark.parametrize("use, address", [
    ("f(*(s32 *)k);", True),
    ("f(*(s16 *)(k + 6));", True),
    ("*(s32 *)k = 1;", True),
    ("f(*(s32 *)(n + k * 4));", False),                         # an index may be narrow
    ("f(*(s32 *)(n + k));", False),
    ("f(k);", False),
])
def test_a_variable_that_is_an_address_never_becomes_narrow(use, address):
    source = "typedef int s32; typedef short s16; typedef signed char s8; void f(s32 a); void g(s32 n) { s32 k; s32 j; k = n; " + use + " }"
    for change in (rewrite.retype("s8"), rewrite.retype_all("s32", "s16")):
        tree = c_parser.CParser().parse(source)
        at = next(n for n in rewrite.walk(rewrite.function(tree).body) if getattr(n, "name", None) == "k" and hasattr(n, "init"))
        if address:
            with pytest.raises(LookupError):
                change(tree, at)
        else:
            change(tree, at)
            assert rewrite.identifier(at).names[0] in ("s8", "s16")
    tree = c_parser.CParser().parse(source)
    rewrite.retype("u32")(tree, next(n for n in rewrite.walk(rewrite.function(tree).body) if getattr(n, "name", None) == "k" and hasattr(n, "init")))
