"""The loops of accepted C become the `for` the compiler made them from; anything unclear stays."""
import copy
import sys
from pathlib import Path

import re

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_generator, c_parser  # noqa: E402

import patterns  # noqa: E402
import steps  # noqa: E402

TYPES = "typedef int s32; typedef short s16; typedef unsigned u32; typedef unsigned short u16; void f(u32); typedef signed char s8; "


def rewritten(body: str) -> tuple[int, str]:
    tree = c_parser.CParser().parse(TYPES + "void g(u32 p) { u32 i; u32 v; s16 n; u32 m; " + body + "}")
    count = patterns.for_loops(tree)
    return count, c_generator.CGenerator().visit(tree.ext[-1])


@pytest.mark.parametrize("body", [
    "i = 0; if (*(s16 *)(p + 4) > 0) { do { f(i); n = *(s16 *)(p + 4); i++; if ((s32)i >= n) break; } while (1); }",
    "if (*(s16 *)(p + 4) > 0) { i = 0; do { f(i); ++i; } while ((s32)i < (s32)*(s16 *)(p + 4)); }",
    "i = 0; n = *(s16 *)(p + 4u); if (n > 0) { do { f(i); n = *(s16 *)(p + 4); i = i + 1; } while ((s32)i < n); }",
    "i = 0; if (*(s16 *)(p + 4) > 0) { do { f(i); i = i + 1; f(v); f(v); } while ((s32)i < (s32)*(s16 *)(p + 4)); }",
    "m = *(u16 *)(p + 4); if ((s16)m > 0) { i = 0; do { f(i); m = *(u16 *)(p + 4); ++i; } while ((s32)i < (s16)m); }",
])
def test_loop_with_a_test_in_front(body):
    count, text = rewritten(body)
    assert count == 1
    assert "for (i = 0; i < (*((s16 *) (p + 4))); " in text.replace("4u", "4") and "s32 i;" in text
    assert "do" not in text.replace("double", "") and "break" not in text


def test_up_to_and_including():
    count, text = rewritten("if ((s32)*(u32 *)(p + 8) >= 0) { i = 0; do { f(i); i++; } while ((s32)i <= (s32)*(u32 *)(p + 8)); }")
    assert count == 1 and "i <= (*((s32 *) (p + 8)))" in text


@pytest.mark.parametrize("body", [
    "i = 0; if (*(s16 *)(p + 4) > 0) { do { f(i); i++; } while ((s32)i < *(s16 *)(p + 6)); }",  # another limit
    "i = 1; if (*(s16 *)(p + 4) > 0) { do { f(i); i++; } while ((s32)i < *(s16 *)(p + 4)); }",  # another first value
    "i = 0; if (*(s16 *)(p + 4) > 0) { do { if (v) continue; f(i); i++; } while ((s32)i < *(s16 *)(p + 4)); }",
    "i = 0; if (*(s16 *)(p + 4) >= 0) { do { f(i); i++; } while ((s32)i < *(s16 *)(p + 4)); }",  # another comparison
    "i = 0; if (*(s16 *)(p + 4) > 0) { do { f(i); i++; } while ((s32)i < *(s16 *)(p + 4)); } else f(1);",
])
def test_anything_else_stays(body):
    count, text = rewritten(body)
    assert count == 0 and "do" in text


def carried(body: str) -> tuple[int, str]:
    tree = c_parser.CParser().parse(TYPES + "void g(u32 p) { u32 i; u32 v; u32 m; " + body + "}")
    count = patterns.carried_values(tree)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


def test_a_value_on_its_way_to_its_use():
    count, text = carried("v = *(u32 *)(p + 4); f(v); v = *(u32 *)(p + 8); *(u32 *)p = 1; f(v + m);")
    assert count == 2
    assert "f((u32) (*((u32 *) (p + 4))));" in text and "f(((u32) (*((u32 *) (p + 8)))) + m);" in text and "v =" not in text


@pytest.mark.parametrize("body", [
    "v = *(u32 *)(p + 4); f(v); f(v);",                          # read twice
    "v = *(u32 *)(p + 4); if (m) f(v); f(v);",                   # read later
    "v = *(u32 *)(p + 4); f(1); f(v);",                          # a call between may change the memory
    "v = m; m = 2; f(v);",                                       # its input changes
    "while (m) { f(v); v = *(u32 *)(p + 4); *(u32 *)p = v; }",   # read again on the next round
    "v = 1; L: f(v); goto L;",
    "while (i) { v = *(u32 *)(p + 4); f(v); i = m; } f(v);",     # read after the loop ends
    "while (i) { v = *(u32 *)(p + 4); f(v); if (m) break; v = 1; f(v + v); } f(v);",
])
def test_a_value_that_is_needed_stays(body):
    count, text = carried(body)
    assert count == 0 and "v =" in text


def test_a_value_written_anew_on_each_round():
    count, text = carried("for (i = 0; i < m; i++) { v = *(u32 *)(p + 4); f(v + i); }")
    assert count == 1 and "v =" not in text


MACRO = ("{ u8 file_name[256]; u8 file_type[256]; cm_fn_00944cff(7, 0, 0, file_name, file_type); "
         "cm_fn_00944c9f(1, 2, v(), file_name, file_type, %d); cm_fn_005e8290(3, 1, 0); *((u32 *) 0x00b67a34) = 0; }")
TAIL = "cm_fn_00944c9f(1, 2, v(), %s, %s, %s); cm_fn_005e8290(3, 1, 0); *(u32 *)0x00b67a34 = 0;"


def asserted(body: str) -> tuple[int, str]:
    tree = c_parser.CParser().parse(TYPES + "typedef unsigned char u8; void g(u32 p) { u32 m; u32 a; u32 b; u32 n; u8 s[512]; " + body + "}")
    count = patterns.assertions(tree)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


def test_an_assertion_gets_a_block_with_its_buffers():
    count, text = asserted("if (!p) { cm_fn_00944cff(7, 0, 0, s, s + 256); " + TAIL % ("s", "s + 256", "42") + " p = 1; } f(p);")
    assert count == 1 and "if (!p) { " + MACRO % 42 + " p = 1; } f(p);" in text


def test_an_assertion_with_a_text_of_its_own():
    count, text = asserted("if (!p) { cm_fn_00944cff(7, 0, 0, s, s + 256); " + TAIL % ("s", "s + 256", "42, 99") + " p = 1; } f(p);")
    assert count == 1 and "if (!p) { " + MACRO.replace("%d", "42, 99") + " p = 1; } f(p);" in text


def test_the_bytes_that_a_variable_held_for_assertions():
    one = "{ cm_fn_00944cff(7, 0, 0, s, s + 256); " + TAIL + " } "
    tree = c_parser.CParser().parse(TYPES + "typedef unsigned char u8; void g(u32 p) { u8 s[512]; u8 t[2000]; "
                                    + "if (!p) " + one % ("s", "s + 256", "42") + "if (p == 5) " + one % ("s", "s + 256", "50") + "f(t); }")
    held: dict = {}
    assert patterns.assertions(tree, held) == 2 and held == {"s": 512}


def test_assertions_that_share_their_end():
    count, text = asserted("if (!p) { cm_fn_00944cff(7, 0, 0, s, s + 256); a = (u32)s; b = (u32)(s + 256); n = 42; } "
                           "else { if (p != 1) { f(p); return; } cm_fn_00944cff(7, 0, 0, s, s + 256); a = (u32)s; b = (u32)(s + 256); n = 50; } "
                           + TAIL % ("a", "b", "n"))
    assert count == 2
    assert "if (!p) { " + MACRO % 42 + " return; }" in text and MACRO % 50 + " return; }" in text


def test_assertions_that_jump_to_their_end():
    count, text = asserted("if (!p) { cm_fn_00944cff(7, 0, 0, s, s + 256); n = 42; goto L; } f(p); if (p != 1) return; "
                           "cm_fn_00944cff(7, 0, 0, s, s + 256); n = 50; L: " + TAIL % ("s", "s + 256", "n"))
    assert count == 2 and "if (!p) { " + MACRO % 42 + " return; }" in text


def test_an_assertion_with_an_unknown_line_stays():
    count, _ = asserted("cm_fn_00944cff(7, 0, 0, s, s + 256); " + TAIL % ("s", "s + 256", "p"))
    assert count == 0


def test_assertions_that_share_everything_but_the_line():
    whole = "cm_fn_00944cff(7, 0, 0, a, b); " + TAIL % ("a", "b", "n")
    count, text = asserted("if (!p) { a = (u32)s; b = (u32)(s + 256); n = 42; goto L; } if (p != 1) goto D; "
                           "a = (u32)s; b = (u32)(s + 256); n = 50; L: " + whole + " D: ;")
    assert count == 2
    assert MACRO % 42 + " return; }" in text and MACRO % 50 in text and text.count("cm_fn_00944cff") == 2


def test_statements_nothing_reaches_go():
    tree = c_parser.CParser().parse(TYPES + "u32 g(u32 p) { if (p) { f(1); return 1; } else { return 2; } f(3); L: f(4); goto M; f(5); M: f(6); return 3; }")
    patterns.prune(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert "f(3)" not in text and "f(4)" not in text and "f(6)" not in text and "f(1)" in text
    tree = c_parser.CParser().parse(TYPES + "u32 g(u32 p) { if (p) goto M; f(4); return 1; f(5); M: f(6); return 3; }")
    patterns.prune(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert "f(5)" not in text and "f(6)" in text and "f(4)" in text


def test_a_store_moves_to_where_its_value_was_loaded():
    count, text = carried("v = *(u32 *)(p + 4); i = *(u32 *)(p + 8); *(u32 *)(p + 12) = 3; *(u32 *)(p + 16) = v + i; f(p);")
    assert count == 2 and text.index("p + 16") < text.index("p + 12") < text.index("f(p)")


def test_a_variable_is_not_set_before_a_store_that_reads_it():
    # 004c2140: the store goes to the place before the step
    tree = c_parser.CParser().parse(TYPES + "void g(u32 p, u32 q) { u32 v; u32 n; v = p; do { n = v + 4; *(u32 *)v = q; v = n; } while (v < q); }")
    patterns.carried_values(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert text.index("*((u32 *) v) = q;") < text.index("v + 4")


def test_a_store_does_not_pass_what_it_reads():
    count, text = carried("v = *(u32 *)(p + 4); m = 3; *(u32 *)(p + 16) = v + m + m; f(p);")
    assert text.index("m = 3") < text.index("p + 16")


def test_the_assertion_comes_first():
    count, text = asserted("if (p) { f(p); return; } cm_fn_00944cff(7, 0, 0, s, s + 256); " + TAIL % ("s", "s + 256", "42"))
    assert count == 1 and "if (!p) { " + MACRO % 42 in text and "else { f(p); return; }" in text
    count, text = asserted("if (p == 0) { f(p); } else { cm_fn_00944cff(7, 0, 0, s, s + 256); " + TAIL % ("s", "s + 256", "42") + " } f(1);")
    assert count == 1 and "if (p != 0) { " + MACRO % 42 + " } else { f(p); } f(1);" in text


def plain_rule(rule, body: str, head: str = "void g(u32 p, u16 y, u32 c)") -> str:
    tree = c_parser.CParser().parse(TYPES + "typedef unsigned char u8; typedef signed char s8; " + head + " {" + body + "}")
    rule(tree)
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


def test_parameters_are_stored_in_their_order():
    text = plain_rule(patterns.parameters_in_order, "*(u32 *)(p + 4) = c; *(u8 *)(p + 1) = 2; *(u16 *)(p + 64) = y; f(p);")
    assert text.index("= y") < text.index("= 2") and text.index("= y") < text.index("= c") < text.index("f(p)")
    text = plain_rule(patterns.parameters_in_order, "*(u32 *)(p + 4) = c; f(p); *(u16 *)(p + 64) = y;")
    assert text.index("= c") < text.index("= y")


def test_a_byte_of_ones_is_minus_one():
    assert "*((s8 *) (p + 1)) = -1;" in plain_rule(patterns.bytes_of_ones, "*(u8 *)(p + 1) = 0xffu;")


def test_a_variable_set_in_between_keeps_its_place():
    count, text = carried("v = *(u32 *)(p + 4); m = *(u32 *)(p + 8); i = v + 7; f(m); f(m); f(i); f(i);")
    assert count == 1 and text.index("m =") < text.index("i =")


@pytest.mark.parametrize("body, count", [
    ("if (p) goto D; v = *(u32 *)(p + 4); f(v); v = 2; f(v + v); D: ;", 1),
    ("if (p) goto D; v = *(u32 *)(p + 4); f(v); D: f(v);", 0),
    ("L: v = *(u32 *)(p + 4); f(v); if (m) { f(v); } goto L;", 0),
])
def test_values_in_a_function_with_jumps(body, count):
    assert carried(body)[0] == count


def test_the_assertion_comes_first_before_a_label_and_without_the_old_buffers():
    count, text = asserted("if (m) { goto D; } if (p) { f(p); goto D; } a = (u32)s; b = (u32)(s + 256); "
                           "cm_fn_00944cff(7, 0, 0, a, b); " + TAIL % ("a", "b", "42") + " D: return;")
    assert count == 1 and "if (!p) { " + MACRO % 42 + " } else { f(p); goto D; } D:" in text and "a =" not in text


def test_parameters_are_stored_in_their_order_past_a_state():
    text = plain_rule(patterns.parameters_in_order, "*(u32 *)(p + 4) = c; state__(0); *(u16 *)(p + 64) = y; f(p);")
    assert text.index("= y") < text.index("= c")


def test_a_label_others_jump_to_survives_an_assertion():
    count, text = asserted("if (m) goto X; if (!p) { cm_fn_00944cff(7, 0, 0, s, s + 256); n = 42; goto L; } f(p); "
                           "cm_fn_00944cff(7, 0, 0, s, s + 256); n = 50; goto L; X: f(m); return; L: " + TAIL % ("s", "s + 256", "n"))
    assert count == 2 and "X: f(m);" in text and MACRO % 50 in text


def test_the_date_of_the_build_takes_no_arguments():
    tree = c_parser.CParser().parse("typedef int u32; u32 cm_fn_0090d130(u32, u32); void f() { g(cm_fn_0090d130(1, 2)); }")
    patterns.no_arguments(tree)
    assert "cm_fn_0090d130()" in c_generator.CGenerator().visit(tree.ext[-1]) and "(void)" not in c_generator.CGenerator().visit(tree.ext[1]) and "u32, u32" not in c_generator.CGenerator().visit(tree.ext[1])


# --- calls in both branches ------------------------------------------------------------------------------------------


def sunk(body: str, count: int = 1) -> str:
    tree = c_parser.CParser().parse(TYPES + "u32 h(u32, u32); u32 g(u32 p, u32 q) { u32 v; u32 w; s32 s; " + body + "}")
    assert patterns.into_branches(tree) == count
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).split("s32 s; ")[1]


def test_a_call_moves_into_both_branches():
    text = sunk("if (p != 0) { v = *(u32 *)p; } else { v = 7; } h(6, v); return q;")
    assert text == "if (p != 0) { h(6, *((u32 *) p)); } else { h(6, 7); } return q; }"


def test_a_call_moves_into_the_branch_and_the_default():
    assert sunk("v = 7; if (p != 0) v = *(u32 *)p; h(6, v); return q;") == "if (p != 0) { h(6, *((u32 *) p)); } else { h(6, 7); } return q; }"


def test_a_call_moves_into_every_branch_behind_what_stands_there():
    text = sunk("if (p == 1) { v = 5; } else { w = h(1, 2); if (w) { v = 6; } else { v = 7; } } h(6, v); return q;")
    assert text == "if (p == 1) { h(6, 5); } else { w = h(1, 2); if (w) { h(6, 6); } else { h(6, 7); } } return q; }"


def test_a_load_before_the_call_moves_with_it():
    text = sunk("if (p) v = 1; else v = 2; w = *(u32 *)q; h(w, v); return q;")
    assert text == "if (p) { w = *((u32 *) q); h(w, 1); } else { w = *((u32 *) q); h(w, 2); } return q; }"


def test_a_value_made_smaller_stays_small():
    assert sunk("if (p) v = (u32)(s32)(s16)q; else v = 2; h(6, v); return q;").startswith("if (p) { h(6, (s16) q); }")


@pytest.mark.parametrize("body", [
    "if (p) v = 1; else v = 2; h(6, v); return v;",
    "if (p) v = 1; else v = 2; h(v, v); return q;",
    "if (p) v = 1; else w = 2; h(6, v); return q;",
    "if (p) v = 1; else v = 2; if (q) h(6, v); return q;",
    "if (p) v = 1; else v = 2; v = v + 1; h(6, v); return q;",
    "if (p) v = 1; else v = 2; q = v; return q;",
    "if (p) v = 1; else v = 2; h(q, q); h(6, v); return q;",
    "v = 1; if (v == p) v = 2; h(6, v); return q;",
    "v = 1; if (p) { v = 2; h(q, q); } h(6, v); return q;",
])
def test_a_call_that_does_not_move(body):
    before = sunk(body, 0)
    tree = c_parser.CParser().parse(TYPES + "u32 h(u32, u32); u32 g(u32 p, u32 q) { u32 v; u32 w; s32 s; " + body + "}")
    assert before == " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).split("s32 s; ")[1]


H = 0x00785790


def branched(body: str, *merged) -> str:
    tree = c_parser.CParser().parse(TYPES + "u32 cm_fn_00785790(u32, u32); u32 g(u32 p, u32 q) { u32 v; " + body.replace("h(", "cm_fn_00785790(") + "}")
    patterns.calls_in_branches(tree, [patterns.MergedCall(H, *m) for m in merged])
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).split("u32 v; ")[1].replace("cm_fn_00785790(", "h(")


def test_the_call_stands_in_both_branches():
    assert branched("if (p) v = 1; else v = 2; q = h(6, v); return q;", (1, 1, 2)) == "if (p) { q = h(6, 1); } else { q = h(6, 2); } return q; }"
    assert branched("h(6, p ? 1 : 2); return q;", (1, 1, 2)) == "if (p) { h(6, 1); } else { h(6, 2); } return q; }"


def test_the_order_of_the_branches_is_the_order_in_the_code():
    assert branched("h(6, p == 0 ? 0xffffffffu : q); return q;", (1, None, 0xFFFFFFFF)) == "if (p != 0) { h(6, q); } else { h(6, 0xffffffffu); } return q; }"


def test_a_comparison_as_argument_stands_for_two_calls():
    assert branched("h(6, p != 0); return q;", (1, 1, 0)) == "if (p != 0) { h(6, 1); } else { h(6, 0); } return q; }"
    assert branched("h(6, p != 0); return q;", (1, 0, 1)) == "if (p == 0) { h(6, 0); } else { h(6, 1); } return q; }"


def test_only_the_calls_that_the_code_has_twice():
    text = "if (p) v = 1; else v = 2; h(6, v); if (p) v = 1; else v = 2; h(7, v); return q;"
    assert branched(text, (1, 1, 2, ((0, 7),))) == "if (p) v = 1; else v = 2; h(6, v); if (p) { h(7, 1); } else { h(7, 2); } return q; }"
    assert "?" not in branched(text) and branched(text) == branched(text, (0, 1, 2))


def test_a_store_stays_where_it_is_on_request():
    tree = c_parser.CParser().parse(TYPES + "void g(u32 p) { u32 v; v = *(u32 *)(p + 4); *(u32 *)(p + 12) = 3; *(u32 *)(p + 16) = v; f(p); }")
    patterns.carried_values(tree, rise=False)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert text.index("p + 12") < text.index("p + 16") and "v = " not in text


# --- guards ----------------------------------------------------------------------------------------------------------


def guarded(body: str, count: int = 1) -> str:
    tree = c_parser.CParser().parse(TYPES + "u32 g(u32 p, u32 q) { u32 v; " + body + "}")
    assert patterns.leave_early(tree) == count
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).split("u32 v; ")[1]


def test_the_short_way_out_comes_first():
    assert guarded("if (p != 0) { f(p); return q; } return 0;") == "if (p == 0) { return 0; } f(p); return q; }"


def test_the_short_way_out_comes_first_at_every_depth():
    text = guarded("if (p) { v = q; if (v > 3) { f(p); return q; } return 0; } return 0;", 2)
    assert text == "if (!p) { return 0; } v = q; if (v <= 3) { return 0; } f(p); return q; }"


def test_what_follows_a_way_out_needs_no_else():
    assert guarded("if (!p) { f(1); return 0; } else { f(2); } return q;") == "if (!p) { f(1); return 0; } f(2); return q; }"
    assert guarded("if (p) { f(2); return q; } else { return 0; }") == "if (!p) { return 0; } f(2); return q; }"


@pytest.mark.parametrize("body", [
    "if (p) { f(p); } return 0;", "if (p) { f(p); return q; } f(q); return 0;", "if (p) { return 1; } return 0;",
    "if (p) { f(p); return q; } L: return 0; goto L;",
])
def test_no_guard(body):
    guarded(body, 0)


def direct(body: str, count: int, ret: str = "u32") -> str:
    tree = c_parser.CParser().parse(TYPES + ret + " g(u32 p, u32 q) { u32 v; " + body + "}")
    assert patterns.direct_returns(tree) == count
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).split("u32 v; ")[1]


def test_a_result_is_returned_where_it_is_known():
    assert direct("if (p) { v = 0; return v; } v = f(q); return v;", 2) == "if (p) { return 0; } return f(q); }"
    assert direct("if (p) { v = f(1); } else { f(2); v = 0; } return v;", 2) == "if (p) { return f(1); } else { f(2); return 0; } }"


def test_a_result_returned_through_a_narrower_variable_stays_narrow():
    tree = c_parser.CParser().parse(TYPES + "typedef signed char s8; u32 g(u32 p) { s8 v; v = f(p); return v; }")
    patterns.direct_returns(tree)
    assert "return (s8) f(p);" in " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


@pytest.mark.parametrize("body", [
    "v = f(p); f(q); return v;", "if (p) { v = 1; } return v;", "v = p; if (q) { v = 0; } return v;", "v = v + 1; return p;",
    "v = f(&v); return v;", "if (p) { v = 0; } else { f(2); } return v;",
])
def test_a_result_that_is_not_known_there_stays(body):
    direct(body, 0)


def test_an_else_with_a_variable_of_its_own_is_unfolded_at_the_end_only():
    assert guarded("if (!p) { return f(q); } else { u32 w; w = f(1); return w; }") == \
        "if (!p) { return f(q); } u32 w; w = f(1); return w; }"
    guarded("if (!p) { return f(q); } else { u32 w; w = f(1); f(w); } return f(2);", 0)
    guarded("if (!p) { return f(q); } else { u32 v; v = f(1); return v; }", 0)


# --- loops -----------------------------------------------------------------------------------------------------------


def looped(rule, body: str, count: int, head: str = "u32 i; u32 j; u32 n;") -> str:
    tree = c_parser.CParser().parse(TYPES + "u32 g(u32 p, u32 q) { " + head + " " + body + "}")
    assert rule(tree) == count
    return " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).split(" n; ")[-1]


def test_a_second_condition_belongs_to_the_head_of_the_loop():
    # 00420230: the game tests it once, at the top
    assert looped(patterns.conditions_in_head, "for (i = 0; i < q; i++) { if (n >= 4) break; f(i); }", 1) == \
        "for (i = 0; (i < q) && (n < 4); i++) { f(i); } }"
    assert looped(patterns.conditions_in_head, "while (i < q) { if (n >= 4) { break; } if (p) break; f(i); }", 2) == \
        "while (((i < q) && (n < 4)) && (!p)) { f(i); } }"


@pytest.mark.parametrize("body", ["for (i = 0; i < q; i++) { f(i); if (n >= 4) break; }", "do { if (n) break; f(i); } while (i < q);",
                                  "for (i = 0; i < q; i++) { if (n) { f(i); break; } f(2); }", "for (i = 0; i < q; i++) { if (n) break; else f(1); f(2); }"])


def test_no_second_condition(body):
    looped(patterns.conditions_in_head, body, 0)


def test_one_counter_for_all_loops():
    text = looped(patterns.one_counter, "for (i = 0; i < q; i++) f(i); f(n); for (j = 0; j < p; j++) { f(j); }", 1)
    assert "for (i = 0; i < p; i++) { f(i); }" in text and "j" not in text


@pytest.mark.parametrize("body, head", [
    ("for (i = 0; i < q; i++) { for (j = 0; j < p; j++) f(i + j); }", "u32 i; u32 j; u32 n;"),        # both needed at once
    ("for (i = 0; i < q; i++) f(i); for (j = 0; j < p; j++) f(j); f(j);", "u32 i; u32 j; u32 n;"),   # used behind its loop
    ("for (i = 0; i < q; i++) f(i); for (j = i; j < p; j++) f(j);", "u32 i; u32 j; u32 n;"),         # goes on from the first
    ("for (i = 0; i < q; i++) f(i); for (j = 0; j < p; j++) f(j);", "u32 i; s32 j; u32 n;"),         # another type
])
def test_counters_that_stay_apart(body, head):
    looped(patterns.one_counter, body, 0, head)


def test_inner_loops_share_their_own_counter():
    text = looped(patterns.one_counter, "for (i = 0; i < q; i++) { for (j = 0; j < p; j++) f(j); for (n = 0; n < p; n++) f(n + i); }", 1)
    assert "for (j = 0; j < p; j++) f(j + i);" in text or "for (j = 0; j < p; j++) f(j + i)" in text


def counted(body: str, count: int = 1) -> str:
    return looped(patterns.counted_loops, body, count, "u32 m; u32 a; u32 i; u32 j; u32 n;")


def test_a_loop_whose_start_the_compiler_moved_up():
    text = counted("i = 0; m = *(s16 *)(p + 62); f(7); if (m > 0) { do { f(i); i = i + 1; } while (i < *(s16 *)(p + 62)); }")
    assert "f(7); for (i = 0; i < (*((s16 *) (p + 62))); i = i + 1) { f(i); }" in text and text.count("i = 0") == 1


def test_a_load_moved_in_front_of_a_loop_goes_back():
    text = counted("i = 0; if (q > 0) { a = *(u32 *)(p + 4); do { f(a + i); i = i + 1; } while (i < q); }")
    assert "for (i = 0; i < q; i = i + 1) { f((*((u32 *) (p + 4))) + i); }" in text


def test_a_start_further_out_stays_if_another_way_needs_it():
    assert "i = 0; if (p)" in counted("i = 0; if (p) { if (q > 0) { do { f(i); i = i + 1; } while (i < q); } } else f(i);")
    assert "i = 0; if (p)" not in counted("i = 0; if (p) { if (q > 0) { do { f(i); i = i + 1; } while (i < q); } } else f(1);")


def test_a_loop_with_a_fixed_count_has_no_test_in_front():
    assert "for (i = 0; i < 20; i = i + 1) { f(i); }" in counted("i = 0; do { f(i); i = i + 1; } while (i < 20);")


@pytest.mark.parametrize("body", [
    "i = 0; if (q > 0) { do { f(i); i = i + 1; } while (i < n); }",             # tests another count
    "i = 1; if (q > 0) { do { f(i); i = i + 1; } while (i < q); }",             # starts elsewhere
    "i = 0; if (p) i = 3; if (q > 0) { do { f(i); i = i + 1; } while (i < q); }",
    "i = 0; if (q > 0) { do { if (p) continue; f(i); i = i + 1; } while (i < q); }",
    "i = n; do { f(i); i = i + 1; } while (i < 20);", "i = 30; do { f(i); i = i + 1; } while (i < 20);",
])
def test_no_counted_loop(body):
    counted(body, 0)


def scaled(body: str) -> tuple[int, str]:
    tree = c_parser.CParser().parse(TYPES + "void g(u32 p) { s32 i; s32 o; s32 v; " + body + "}")
    count = patterns.scaled_indexes(tree)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


@pytest.mark.parametrize("body, use", [
    ("i = 0; if (*(s32 *)p > 0) { o = 0; do { f(p + o); i = i + 1; o = o + 12; } while (i < *(s32 *)p); }", "f(p + (i * 12))"),
    ("i = v - 1; if (i >= 0) { o = i * 581; do { f(o + p); i = i - 1; o = o - 581; } while (i >= 0); } o = v; f(o);", "f((i * 581) + p)"),
    ("i = 2; o = 24; while (i < v) { if (f(i)) f(o); o += 12; i++; }", "f(i * 12)"),
])
def test_a_product_stepped_beside_the_index(body, use):
    count, text = scaled(body)
    assert count == 1 and use in text and "o = o" not in text and "o +=" not in text and "o = 0" not in text


@pytest.mark.parametrize("body", [
    "i = 0; o = 5; do { f(o); i = i + 1; o = o + 12; } while (i < v);",             # starts somewhere else
    "i = 0; o = 0; do { f(o); i = i + 1; o = o + 12; } while (i < v); f(o);",       # used behind the loop
    "i = 0; o = 0; do { f(o); i = i + 1; f(o); o = o + 12; } while (i < v);",       # used between the two steps
    "i = 0; o = 0; do { f(o); if (v) o = 0; i = i + 1; o = o + 12; } while (i < v);",
])
def test_any_other_second_counter_stays(body):
    count, text = scaled(body)
    assert count == 0 and "o + 12" in text


def test_the_disc_check_is_one_call():
    tree = c_parser.CParser().parse(TYPES + """s32 cm_fn_004c0aa0(s32); void cm_fn_0066f4e0(s32, s32); void cm_fn_005e8290(s32); void g(u32 p) { s32 a; s32 i;
        a = *(s32 *)0x9670f8;
        while (1) {
            if (((s32 (*)(s32)) a)(200) != 0) { if (cm_fn_004c0aa0(p) == 0) { L: f(7); return; } f(8); }
            cm_fn_0066f4e0(p, 0x987df4); cm_fn_0066f4e0(p, 0x987dc4); cm_fn_005e8290(p);
        }
        goto L; }""")
    assert patterns.disc_check(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert "s32 i; check_disc(); L: f(7); return; }" in text


def test_a_pointer_into_the_middle_of_an_entry():
    tree = c_parser.CParser().parse(TYPES + """void g(u32 p) { s32 i; s32 o; i = 0; o = p + 194;
        do { i = i + 1; *(s32 *)(o - 60) = -1; *(s32 *)o = -1; *(s32 *)(o + 4) = i; o = o + 200; } while (i < 16); }""")
    assert patterns.whole_pointers(tree) == 1
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert "o = p; do" in text and "*((s32 *) (o + 134)) = -1; *((s32 *) (o + 194)) = -1; *((s32 *) (o + 198)) = i; o = o + 200;" in text


def running(body: str) -> tuple[int, str]:
    tree = c_parser.CParser().parse(TYPES + "void h(s32, s32); void g(s32 p) { s32 v; " + body + "}")
    count = patterns.running_index(tree)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


def test_entries_filled_one_after_another_have_a_running_index():
    entry = "(*(s32 *)(p + 4))"
    count, text = running(f"v = *(s32 *)(p + 4); h(v, 5); h({entry} + 16, 6); h({entry} + 32, 7); h({entry} + 48, 8); f(1);")
    assert count == 1 and "s32 index_1;" in text and "index_1 = 0; h((*((s32 *) (p + 4))) + ((index_1++) * 16), 5);" in text
    assert text.count("index_1++") == 4


@pytest.mark.parametrize("body", ["h(v + 16, 6); h(v + 32, 7);", "h(v + 16, 6); h(v + 32, 7); h(v + 40, 8);", "h(v + 16, 6); h(v + 32, 7); f(1); h(v + 48, 8);"])
def test_calls_without_a_regular_step_keep_their_offsets(body):
    count, text = running(body)
    assert count == 0 and "index" not in text


def test_a_pointer_stepped_through_a_table_is_an_index():
    tree = c_parser.CParser().parse(TYPES + """void g(s32 p) { s32 i; s32 t; s32 e; i = 0;
        if (*(s32 *)(p + 8) > 0) { t = *(s32 *)(p + 4); e = t + 12; do { if (*(s32 *)(e - 4) == -1 || *(s32 *)e == -1) { f(t); break; }
        i = i + 1; e = e + 16; } while (i < *(s32 *)(p + 8)); } }""")
    assert patterns.tables(tree) == 1 and patterns.for_loops(tree) == 1
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert "for (i = 0; i < (*((s32 *) (p + 8))); i = i + 1) { if (((*((s32 *) (((*((s32 *) (p + 4))) + (i * 16)) + 8))) == (-1))" in text
    assert "(*((s32 *) (((*((s32 *) (p + 4))) + (i * 16)) + 12))) == (-1)" in text and "f(*((s32 *) (p + 4)));" in text and "e =" not in text and "t =" not in text


@pytest.mark.parametrize("body", [
    "i = 0; e = p + 12; do { f(e); i = i + 1; e = e + 16; } while (i < 5); f(e);",
    "i = 0; e = p + 12; do { f(e); i = i + 1; f(e); e = e + 16; } while (i < 5);",
    "e = p + 12; do { f(e); e = e + 16; } while (e < 500);",
])
def test_a_pointer_without_an_index_stays(body):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p) { s32 i; s32 e; " + body + "}")
    assert patterns.tables(tree) == 0


def test_a_loop_the_compiler_counts_down():
    tree = c_parser.CParser().parse(TYPES + """void g(s32 p, s32 n) { s32 i; s32 e;
        if (*(s32 *)(p + 8) > 0) { i = *(s32 *)(p + 8); e = *(s32 *)(p + 4); do { n = n + e; e = e + 16; i = i - 1; } while (i != 0); } }""")
    assert patterns.counts_up(tree) == 1 and patterns.tables(tree) == 1 and patterns.for_loops(tree) == 1
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert "for (i = 0; i < (*((s32 *) (p + 8))); i = i + 1) { n = n + ((*((s32 *) (p + 4))) + (i * 16)); }" in text


def test_a_countdown_that_is_used_stays():
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p) { s32 i; i = 9; do { f(i); i = i - 1; } while (i != 0); }")
    assert patterns.counts_up(tree) == 0


def test_an_assertion_directly_under_a_case_or_the_default():
    count, text = asserted("switch (p) { case 1: f(p); break; default: cm_fn_00944cff(7, 0, 0, s, s + 256); " + TAIL % ("s", "s + 256", "42")
                           + " break; case 2: cm_fn_00944cff(7, 0, 0, s, s + 256); " + TAIL % ("s", "s + 256", "50") + " } f(p);")
    assert count == 2 and "default: " + MACRO % 42 + " break;" in text and "case 2: " + MACRO % 50 + " }" in text


def test_assertions_in_a_switch_that_share_the_end_behind_it():
    count, text = asserted("switch (p) { case 1: f(p); return; case 2: cm_fn_00944cff(7, 0, 0, s, s + 256); a = (u32)s; b = (u32)(s + 256); n = 42; break; "
                           "default: cm_fn_00944cff(7, 0, 0, s, s + 256); a = (u32)s; b = (u32)(s + 256); n = 50; break; } " + TAIL % ("a", "b", "n"))
    assert count == 2 and "case 2: " + MACRO % 42 + " return;" in text and "default: " + MACRO % 50 + " return;" in text


def test_a_break_out_of_a_loop_leads_behind_the_loop():
    count, text = asserted("while (p) { f(p); if (p == 3) { cm_fn_00944cff(7, 0, 0, s, s + 256); a = (u32)s; b = (u32)(s + 256); n = 42; break; } } "
                           "if (0) { cm_fn_00944cff(7, 0, 0, s, s + 256); a = (u32)s; b = (u32)(s + 256); n = 50; } " + TAIL % ("a", "b", "n"))
    assert count == 1 and text.count("cm_fn_00944c9f") == 2       # the loop's way does not come from a first call that it passes


@pytest.mark.parametrize("before, after", [
    # the row of a table: the compiler counts in steps of 55, and the address doubles it
    ("v = n * 55 - i * 55 - 55; b = *(s32 *)0x00ae23bc; if (*(s8 *)(b + v * 2 + 95) == 1) h(b + v * 2, 0);",
     "b = *((s32 *) 0x00ae23bc); v = (((n - i) - 1) * 110) + b; if ((*((s8 *) (v + 95))) == 1) h(v, 0);"),
    ("v = *(s32 *)(p + 4) * 145; h(*(s32 *)(b + v * 4 + 207), b + v * 4);",
     "v = ((*((s32 *) (p + 4))) * 580) + b; h(*((s32 *) (v + 207)), v);"),
    # used for something else too, two sizes, a factor of 1, or a base that changes between the uses
    ("v = n * 55; h(b + v * 2, v);", None),
    ("v = n * 55; h(b + v * 2, b + v * 4);", None),
    ("v = n + i; h(b + v * 2, b + v * 2);", None),
    ("v = n * 55; h(b + v * 2, 0); b = 7; h(b + v * 2, 0);", None),
    ("v = n * 55; n = 3; b = *(s32 *)n; h(b + v * 2, 0);", None),
])
def test_the_row_of_a_table_is_one_address(before, after):
    tree = c_parser.CParser().parse(TYPES + "void h(s32, s32); void g(s32 p, s32 n, s32 i, s32 b) { s32 v; " + before + " }")
    assert patterns.table_rows(tree) == (after is not None)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert after is None or after in text, text


@pytest.mark.parametrize("before, after", [
    ("if (n == 6) { f(1); return; } if (n != 3) goto L; f(2); if (i) return; f(3); L: ; f(4);",
     "if (n == 3) { f(2); if (i) return; f(3); } f(4);"),
    ("if (n) { f(1); } else { if (i != 3) { goto L; } f(2); } L: ; f(4);", "else { if (i == 3) { f(2); } } f(4);"),
    ("if (n) goto L; if (i) goto L; f(2); L: ; f(4);", "if (!n) { if (!i) { f(2); } } f(4);"),
    ("if (b) goto M; if (i) goto L; f(2); M: ; f(3); L: ; f(4);", "if (!b) { if (i) goto L; f(2); } f(3); L: ; f(4);"),
    # something else follows, or the rest would run again
    ("if (n) { if (i) goto L; f(2); } f(3); L: ; f(4);", None),
    ("while (n) { if (i) goto L; f(2); } L: ; f(4);", None),
])
def test_a_jump_over_the_rest_of_a_block_is_the_opposite_condition(before, after):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n, s32 i, s32 b) { " + before + " }")
    count = patterns.skipped_rests(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert bool(count) == (after is not None) and (after is None or after in text), text


@pytest.mark.parametrize("before, after", [
    ("if (n) { return f(1) == i; } return g2(2) == i;", "if (n) { result = f(1); } else { result = g2(2); } return result == i;"),
    ("if (n) { f(5); return f(1) == i; } else { return g2(2) == i; }", "if (n) { f(5); result = f(1); } else { result = g2(2); } return result == i;"),
    ("if (n) { return f(1); } return g2(2);", None),             # nothing is done with the result
    ("if (n) { return f(1) == i; } return g2(2) == p;", None),
    ("if (n) { return f(1) == i; } p = 3; return g2(2) == i;", None),
])
def test_two_ends_that_compare_a_result_in_the_same_way_are_one(before, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); s32 g2(s32); s32 g(s32 p, s32 n, s32 i) { " + before + " }")
    count = patterns.one_ending(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert bool(count) == (after is not None) and (after is None or after in text), text


def test_a_nest_that_ends_in_short_returns_leaves_early():
    tree = c_parser.CParser().parse(TYPES + """s32 f(s32); s32 g(s32 p, s32 n, s32 i) {
        if (p) { if (n) { i = f(1); if (i < 1 || i > 31) { goto L; } if (n >= 1) { f(2); return f(3); } } return -1; } L: ; return 1; }""")
    assert patterns.early_exits(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert "{ if (!p) { return 1; } if (!n) { return -1; } i = f(1); if ((i < 1) || (i > 31)) { return 1; } if (n < 1) { return -1; } f(2); return f(3); }" in text, text


def test_the_return_behind_a_loop_is_the_last_one_of_the_function():
    tree = c_parser.CParser().parse(TYPES + """s32 f(s32); s32 g(s32 p, s32 n, s32 i) {
        if (p) { i = 0; if (n > 0) { do { if (f(i)) { return 2; } i = i + 1; } while (i < n); return 0; } } return 0; }""")
    assert patterns.ends_of_loops(tree) == 1 and patterns.for_loops(tree) == 1
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert "if (p) { for (i = 0; i < n; i = i + 1) { if (f(i)) { return 2; } } } return 0; }" in text, text


@pytest.mark.parametrize("behind, ok", [("", True), ("if (n == 14) { f(7); }", True), ("if (n == 0) { f(7); }", False), ("f(7);", False)])
def test_a_loop_with_a_pointer_beside_its_index(behind, ok):
    tree = c_parser.CParser().parse(TYPES + """s32 f(s32); extern s32 g_00ae23b4[]; extern s32 g_00ae235c[]; void g(s32 p, s32 n, s32 i) {
        n = 0; f(3); i = 0; if (*(s32 *)g_00ae235c > 0) { p = *(s32 *)g_00ae23b4; do { if (*(s32 *)(p + 87) != 0) { n = n + 1; } i = i + 1; p = p + 581; } while (i < *(s32 *)g_00ae235c); """ + behind + " } }")
    assert patterns.for_loops(tree) == ok
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    if ok:
        assert "p = *((s32 *) g_00ae23b4); for (i = 0; i < (*((s32 *) g_00ae235c)); i = i + 1, p = p + 581) { if (" in text and (text.endswith("n = n + 1; } } " + behind + (" }" if behind else "}"))), text


@pytest.mark.parametrize("before, after", [
    ("do { if (f(i)) { break; } i = i + 1; } while (i < 16); return 0;", "do { if (f(i)) { return 0; } i = i + 1; } while (i < 16); return 0;"),
    ("if (n) { while (i) { if (f(i)) { break; } } } return -1;", "if (f(i)) { return -1; }"),
    ("if (n) { goto L; } f(2); L: ; return 1;", "if (n) { return 1; } f(2); return 1;"),
    ("while (i) { switch (n) { case 1: break; } } return 0;", None),
    ("while (i) { if (n) { break; } } f(1); return 0;", None),
])
def test_a_jump_to_a_short_return_is_that_return(before, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); s32 g(s32 p, s32 n, s32 i) { " + before + " }")
    count = patterns.own_returns(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert count == (after is not None) and (after is None or after in text), text


@pytest.mark.parametrize("before, after", [
    ("i = f(p); if (i != 0) { do { if (i == n) { return 1; } i = f(p); } while (i != 0); } return 0;", "while ((i = f(p)) != 0) { if (i == n) { return 1; } } return 0;"),
    ("i = f(p); if (i != 0) { do { f(i); i = f(p); } while (i != 0); if (n) { f(3); } }", None),       # not done where the loop does not run
    ("i = f(p); if (i != 0) { do { f(i); i = f(n); } while (i != 0); }", "i = f(p); while (i != 0) { f(i); i = f(n); }"),
    ("if (n > p) { do { f(i); n = f(n); } while (n > p); }", "while (n > p) { f(i); n = f(n); }"),
    ("if (n > p) { do { f(i); n = f(n); } while (n >= p); }", None),
])
def test_a_loop_whose_test_comes_first(before, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); s32 g(s32 p, s32 n, s32 i) { " + before + " }")
    count = patterns.while_loops(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert count == (after is not None) and (after is None or after in text), text


@pytest.mark.parametrize("before, after", [
    ("switch (n) { default: switch (n - 2) { default: f(9); break; case 1: f(3); break; } break; case 1: f(1); break; }",
     "switch (n) { default: f(9); break; case 3: f(3); break; case 1: f(1); break; }"),
    ("n = i + 1; switch (n) { default: switch (i) { case 2: f(3); return 0; } break; case 1: f(1); break; }",
     "switch (n) { case 3: f(3); return 0; case 1: f(1); break; }"),
    ("switch (n) { case 1: f(1); break; default: switch (n - 4) { case 0: f(4); } }", "switch (n) { case 1: f(1); break; case 4: f(4); break; }"),
    ("switch (n) { case 1: f(1); break; default: switch (n - 1) { case 0: f(4); } }", None),            # the same number twice
    ("switch (n) { case 1: f(1); break; default: switch (n - 4) { case 0: f(4); } f(5); }", None),
    ("switch (n) { case 1: f(1); break; default: switch (i) { case 0: f(4); } }", None),
    ("n = i + 1; i = f(i); switch (n) { case 1: f(1); break; default: switch (i) { case 0: f(4); } }", None),
])
def test_a_switch_in_the_default_of_a_switch_is_part_of_it(before, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); s32 g(s32 p, s32 n, s32 i) { " + before + " return 1; }")
    count = patterns.flat_switches(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert count == (after is not None) and (after is None or after in text), text


@pytest.mark.parametrize("store, rises", [
    ("*(u32 *)(p + 8) = 7;", True), ("*(u32 *)&i = 7;", False), ("*(s16 *)((u32)&i + 2) = 7;", False), ("*(u32 *)&m = 7;", True),
])
def test_a_store_does_not_rise_past_the_one_that_sets_what_it_reads(store, rises):
    count, text = carried(f"v = *(u32 *)(p + 4); {store} *(u32 *)v = i + 1;")
    assert count == 1 and "v =" not in text and (text.index("i + 1") < text.index("= 7")) == rises, text


@pytest.mark.parametrize("before, after", [
    ("n = *(s32 *)b; i = *(s32 *)a; if (i == 0) { return 1; }", "i = *((s32 *) a); n = *((s32 *) b); if (i == 0)"),
    ("n = *(s32 *)a; i = *(s32 *)b;", None),
    ("n = *(s32 *)b; i = *(s32 *)(a + n);", None),            # the second needs the first
    ("n = *(s32 *)b; a = 0; i = *(s32 *)a;", None),
    ("i = *(s32 *)a; if (i == 0) { return 1; } n = i + 1; if (n) { return n; } if (i == 0) { return 1; } f(i);",
     "if (n) { return n; } i = *((s32 *) a); if (i == 0) { return 1; } f(i);"),
    ("i = *(s32 *)a; n = *(s32 *)b; if (i == 0) { return 1; } if (n == 0) { return 2; } f(3); if (i == 0) { return 1; } if (n == 0) { return 2; }",
     "f(3); i = *((s32 *) a); n = *((s32 *) b); if (i == 0) { return 1; } if (n == 0) { return 2; }"),
    ("i = *(s32 *)a; if (i == 0) { return 1; } i = f(2); if (i == 0) { return 1; }", None),       # it has changed
    ("i = f(1); if (i == 0) { return 1; } f(2); if (i == 0) { return 1; }", None),                  # nothing to read again
])
def test_arguments_are_read_in_their_order_and_again_for_a_second_test(before, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); s32 g(s32 a, s32 b) { s32 n; s32 i; " + before + " return 0; }")
    count = patterns.arguments_read(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert count == (after is not None) and (after is None or after in text), text


@pytest.mark.parametrize("cases, on", [
    ("case 1: return; default: goto out;", False),
    ("case 1: v = 2; default: return;", False),
    ("case 1: return;", True),                                      # any other value goes on
    ("case 1: v = 2; break; default: return;", True),
    ("case 1: while (v) { break; } return; default: return;", False),   # leaves the loop only
    ("case 1: return; default: v = 3;", True),
])
def test_a_switch_whose_cases_all_leave(cases, on):
    tree = c_parser.CParser().parse(TYPES + f"void g(u32 p) {{ u32 v; switch (p) {{ {cases} }} out: return; }}")
    assert patterns.goes_on(tree.ext[-1].body.block_items[1], True) == on


def test_an_object_ends_before_a_label_reached_past_it():
    text = "void g(u32 p) { if (p) { goto out; } object__Date__d(p); f(&d); f(p); out: f(p); }"
    tree = c_parser.CParser().parse(TYPES + text)
    assert patterns.narrow_scopes(tree) == 1
    body = c_generator.CGenerator().visit(tree.ext[-1].body)
    assert body.index("scope__begin()") < body.index("object__Date__d(p)") < body.index("f(&d)") < body.index("scope__end()") < body.index("out:")
    assert {"scope__begin", "scope__end"} <= {d.name for d in tree.ext[:-1]}       # as every other function the text calls
    for same in ("void g(u32 p) { object__Date__d(p); f(&d); out: f(p); }",                                 # nobody jumps past it
                 "void g(u32 p) { if (p) { goto out; } object__Date__d(p); f(p); out: f(&d); }"):           # still used behind the label
        assert patterns.narrow_scopes(c_parser.CParser().parse(TYPES + same)) == 0


def test_only_a_deep_tree_is_flattened_behind_a_switch():
    import decomp
    one = "if (p == {}) {{ switch (v) {{ case 1: return; default: return; }} }} else {{ "
    text = lambda n: TYPES + "void g(u32 p) { u32 v; " + "".join(one.format(k) for k in range(n)) + "f(p);" + " }" * n + " }"  # noqa: E731
    deep, flat = (c_parser.CParser().parse(text(n)) for n in (120, 3))
    decomp.guards(flat)
    assert patterns.depth(flat.ext[-1].body) > 3
    decomp.guards(deep)
    assert patterns.depth(deep.ext[-1].body) < 10


def test_dead_code_behind_a_switch_stays():
    tree = c_parser.CParser().parse(TYPES + "u32 g(u32 p) { switch (p) { case 1: return 1; default: return 2; } f(p); return 0; }")
    patterns.prune(tree)
    assert "f(p)" in c_generator.CGenerator().visit(tree.ext[-1])


def ladder(n: int, tail: str = "", last: str = "f(p);", ret: str = "void"):
    text = "".join(f"if (p == {k}) {{ f({k}); }} else {{ " if k % 2 else f"if (p != {k}) {{ " for k in range(n))
    for k in reversed(range(n)):
        last += " }" if k % 2 else f" }} else {{ f({k}); }}"
    return c_parser.CParser().parse(TYPES + ret + " g(u32 p) { " + text + last + tail + " }")


def test_a_ladder_deeper_than_the_compiler_takes_is_flattened():
    tree = ladder(130)
    patterns.shallower(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert patterns.depth(tree.ext[-1].body) < 5 and "else" not in text and "goto" not in text
    assert text.count("return;") >= 129 and "if (p == 0) { f(0); return; } if (p == 1) { f(1); return; }" in text


def test_a_ladder_with_something_behind_it_jumps_there():
    tree = ladder(130, " f(7);")
    patterns.shallower(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    label = text.split("goto ")[1].split(";")[0]
    assert text.count(f"goto {label};") >= 129 and f"{label}: ; f(7);" in text and "return" not in text


def test_a_ladder_that_compiles_stays():
    tree = ladder(60)
    before = c_generator.CGenerator().visit(tree)
    patterns.shallower(tree)
    assert c_generator.CGenerator().visit(tree) == before


@pytest.mark.parametrize("before, after", [
    ("n = p; while (i) { f(n); while (i) { f(2); } n = p; }", "while (i) { f(p); while (i) { f(2); } } }"),
    ("n = p; f(n); n = p + 1; f(n);", None),            # another value as well
    ("n = p; f(n); p = 5; f(n);", None),                # the argument changes
    ("n = p; f(n); n = i; f(n);", None),                # two arguments
    ("n = p; f(n); h(&n);", None),
    ("n = p; f(n); h(&p);", None),
    ("n = p; f(n); n = n + 1;", None),
    ("n = 4; f(n);", None),
    ("if (i) { n = p; } f(n);", "if (i) { } f(p);"),     # without a value on the other way nothing depends on it
    ("switch (i) { case 1: n = p; f(n); }", "case 1: f(p);"),
])
def test_a_register_that_only_ever_holds_an_argument_is_the_argument(before, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); void h(s32 *); void g(s32 p, s32 i) { s32 n; " + before + " }")
    assert patterns.same_arguments(tree) == (after is not None)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert after is None and "n = " in text or after and after in text and "n" not in text.replace("int", "").split(), text


@pytest.mark.parametrize("before, after", [
    ("do { n = i + 1; f(i); i = n; } while (n < p);", "do { f(i); i++; } while (i < p);"),
    ("do { f(3); n = i - 2; f(i); i = n; } while (n > p);", "do { f(3); f(i); i -= 2; } while (i > p);"),
    ("do { n = i + 1; f(n); i = n; } while (n < p);", None),                        # the new value is used before the end
    ("do { n = i + 1; f(i); i = n; } while (n < p); f(n);", None),                  # and behind the loop
    ("do { n = i + 1; if (p) continue; f(i); i = n; } while (n < p);", None),       # one way does not count up
    ("do { n = i + 1; i = p; f(i); i = n; } while (n < p);", None),
    ("do { n = i + 1; f(i); i = n; } while (i < p);", None),                        # no evidence: the test reads i already
])
def test_a_counter_that_is_counted_up_before_its_old_value_is_used_is_one_variable(before, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); void g(s32 p, s32 i) { s32 n; " + before + " }")
    assert patterns.one_step(tree) == (after is not None)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert after is None and "i = n;" in text or after and after in text, text


def test_a_counter_of_another_width_stays_apart():
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); void g(s32 p, s16 i) { s32 n; do { n = i + 1; f(i); i = n; } while (n < p); }")
    assert patterns.one_step(tree) == 0


@pytest.mark.parametrize("before, every, after", [
    ("case 0: f(1); break; case 2: f(2); break; case 1: case 7: f(3); break; default: f(4);", False,
     "case 0: f(1); break; case 1: f(3); break; case 2: f(2); break; case 7: f(3); break; default: f(4); break;"),
    ("case 1: case 2: case 5: f(3); break; case 4: f(1); return;", False, "case 1: case 2: f(3); break; case 4: f(1); return; case 5: f(3); break;"),
    ("case 1: case 2: f(3); break; case 4: f(1); break;", False, None),
    ("case 1: case 2: f(3); break; case 4: f(1); break;", True, "case 1: f(3); break; case 2: f(3); break; case 4: f(1); break;"),
    ("case 1: case 7: f(3); case 4: f(1); break;", True, None),                 # goes on into the next case
    ("case 1: case 7: x: f(3); break; case 4: goto x;", True, None),            # a label cannot stand twice
    ("case 1: case 7: f(3); break; case 2: default: f(1); break;", False, "case 1: f(3); break; case 7: f(3); break; case 2: default: f(1); break;"),
])
def test_cases_with_equal_bodies_had_bodies_of_their_own(before, every, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); void g(s32 p) { switch (p) { " + before + " } }")
    assert patterns.cases_apart(tree, every) == (after is not None)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert after is None or after in text, text


@pytest.mark.parametrize("before, after", [
    ("switch (p) { case 1: f(1); goto out; case 2: f(2); break; default: f(3); goto out; } f(7); out: ;",
     "case 1: f(1); break; case 2: f(2); f(7); break; default: f(3); break; } out:"),
    ("switch (p) { case 1: f(1); goto out; case 2: f(2); break; } f(7); out: ;", "case 2: f(2); f(7); break; default: f(7); } out:"),
    ("switch (p) { case 1: f(1); goto out; default: f(2); } f(7); out: ;", "default: f(2); f(7); } out:"),
    ("switch (p) { case 1: if (p) { goto out; } break; default: break; } f(7); return; out: ;", "case 1: if (p) { break; } f(7); return; default: f(7); return; } out:"),
    ("switch (p) { case 1: while (p) { break; } goto out; default: break; } f(7); out: ;", "case 1: while (p) { break; } break; default: f(7); break; } out:"),
    ("switch (p) { case 1: if (p) { return; } f(1); break; default: f(3); break; } f(7);",
     "case 1: if (p) { break; } f(1); f(7); break; default: f(3); f(7); break; } }"),
    ("while (p) { switch (p) { case 1: return; default: f(3); break; } f(7); }", None),         # the loop goes on
    ("switch (p) { case 1: f(1); break; default: f(2); } f(7);", None),
    ("switch (p) { case 1: f(1); break; default: f(2); } f(7); out: ;", None),                  # nothing jumps over it
    ("switch (p) { case 1: goto out; default: break; } out: ;", None),                          # nothing stands between
    ("switch (p) { case 1: goto far; default: break; } f(7); out: ; f(8); far: ;", None),       # it jumps somewhere else
])
def test_the_code_behind_a_switch_that_other_cases_jump_over_is_the_end_of_its_cases(before, after):
    tree = c_parser.CParser().parse(TYPES + "s32 f(s32); void g(s32 p) { " + before + " }")
    assert patterns.own_tails(tree) == (after is not None)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert after is None or after in text, text


@pytest.mark.parametrize("step, moved", [("v = v + 4;", True), ("if (m) v = v + 5; v = v + 1;", False)])
def test_the_offset_of_a_pointer_beside_the_index_stays_when_a_step_lies_deeper(step, moved):
    count, text = rewritten("if (m > 0) { i = 0; v = p + 11; do { f(*(s32 *)v); " + step + " i++; } while ((s32)i < (s32)m); }")
    assert count == 1 and "+ 11 =" not in text and "+ 11) =" not in text, text
    assert ("v = p" in text and "v = p + 11" not in text) == moved, text


def changed(change, body: str) -> str | None:
    """The body after the change, or None if it finds nothing to do."""
    tree = c_parser.CParser().parse(TYPES + "extern u32 g_1[]; s32 f3(s32, s32); void g(s32 p, s32 n) { s32 i, a, b, k; " + body + " }")
    if not change(tree):
        return None
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    return text[text.index("k;") + 3:-2]


@pytest.mark.parametrize("before, after", [
    # beside the counter in the head of a for, and in the body of a do
    ("i = 0; a = p; for (; i < n; i = i + 1, a = a + 50) { f(a); }", "i = 0; for (; i < n; i = i + 1) { f(p + (i * 50)); }"),
    ("i = 0; a = p + 8; do { f3(a, i); a = a + 4; i++; } while (i < n);", "i = 0; do { f3((p + 8) + (i * 4), i); i++; } while (i < n);"),
    # downwards, and a counter that does not begin at 0
    ("i = 0; a = p; do { f(a); a = a - 4; i = i + 1; } while (i < 5);", "i = 0; do { f(p - (i * 4)); i = i + 1; } while (i < 5);"),
    ("i = 2; a = p; for (; i < n; i++, a += 4) { f(a); }", "i = 2; for (; i < n; i++) { f(p + ((i - 2) * 4)); }"),
    # two at once
    ("i = 0; a = p; b = (u32) g_1; for (; i < n; i++, a = a + 2, b = b + 4) { f3(a, b); }",
     "i = 0; for (; i < n; i++) { f3(p + (i * 2), ((u32) g_1) + (i * 4)); }"),
    # what is read from memory is read once, so its variable stays
    ("i = 0; a = *((s32 *) p); for (; i < n; i++, a = a + 4) { f(a); }", "i = 0; a = *((s32 *) p); for (; i < n; i++) { f(a + (i * 4)); }"),
    # also where the start changes later
    ("k = p; i = 0; a = k; for (; i < n; i++, a = a + 4) { k = f3(a, k); }", "k = p; i = 0; a = k; for (; i < n; i++) { k = f3(a + (i * 4), k); }"),
    # the counter has made its step before the pointer is used
    ("i = 0; a = p; do { i++; f(a); a = a + 4; } while (i < n);", "i = 0; do { f(p + (i * 4)); i++; } while (i < n);"),
    # a second counter, from wherever it is, and a pointer that begins at its place
    ("a = p + k * 4; for (; b < n; b = b + n) { f(a); a = a + 4; k++; }", "for (; b < n; b = b + n) { f(p + (k * 4)); k++; }"),
    ("i = 0; a = 0; for (; i < n; i++, a = a + 59) { f(a); }", "i = 0; for (; i < n; i++) { f(i * 59); }"),
    ("i = 0; a = k; k = n; for (; i < n; i++, a = a + 4) { f(a); }", "i = 0; a = k; k = n; for (; i < n; i++) { f(a + (i * 4)); }"),
])
def test_a_walking_pointer_becomes_an_index(before, after):
    assert changed(patterns.indexed, before) == after


@pytest.mark.parametrize("before, after", [
    ("i = 0; a = p; for (; i < n; i++, a = a + 50) { f3(a, 1); f(a); }", "i = 0; for (; i < n; i++) { a = p + (i * 50); f3(a, 1); f(a); }"),
    ("i = 0; a = p; for (; i < n; i++, a = a + 50) { f(a); }", None),                          # used once: the index itself
    ("i = 0; a = p; for (; f3(a, i); i++, a = a + 50) { f3(a, 1); f(a); }", None),             # needed before the turn begins
    ("i = 0; a = *((s32 *) p); for (; i < n; i++, a = a + 4) { f(a); f(a); }", None),
])
def test_a_pointer_used_often_is_calculated_in_each_turn(before, after):
    def each(tree):
        fn = patterns.rewrite.function(tree)
        return any(patterns.one_walking(fn, loop, chain, named=True) for loop, chain in patterns.loops_with_way(fn))
    assert changed(each, before) == after


@pytest.mark.parametrize("body", [
    "i = 0; a = p; for (; i < n; i++, a = a + 4) { f(a); } f(a);",                      # needed behind the loop
    "i = 0; a = p; for (; i < n; i++) { if (i == 3) { a = a + 4; } f(a); }",            # not in every turn
    "i = 0; a = p; do { a = a + 4; f(a); i++; } while (i < n);",                        # used after its step
    "i = 0; a = p; do { if (p == 3) continue; f(a); a = a + 4; i++; } while (i < n);",  # a turn may leave the step out
    "i = 0; a = p; for (; i < n; i++, a = a + 4) { f(a); i = f3(a, i); }",              # the counter changes in another way
    "a = p; for (; i < n; i++, a = a + 4) { f(a); }",                                   # nobody knows where the counter begins
    "i = 0; a = p; for (; i < n; a = a + 4) { f(a); i = i + 2; }",
    "i = 0; a = p; do { i++; if (n == 7) break; f(a); a = a + 4; } while (i < n); f(i);",   # the counter would be another behind the loop
])
def test_a_pointer_that_is_more_than_an_index_stays(body):
    assert changed(patterns.indexed, body) is None


@pytest.mark.parametrize("before, after", [
    ("if (i < 6) { do { f(i); i = i + 1; } while (i < 6); }", "for (; i < 6; i = i + 1) { f(i); }"),
    ("if (f3(p, n)) { do { f(p); } while (f3(p, n)); }", "while (f3(p, n)) { f(p); }"),
    ("i = 0; if (n > 0) { do { f(i); i = i + 1; } while (i < n); }", "for (i = 0; i < n; i = i + 1) { f(i); }"),
    ("i = 0; if (n > 0) { do { a = i + 1; f(i); i = a; } while (a < n); }", "for (i = 0; i < n; i++) { f(i); }"),
    ("if (i < 6) { do { f(i); i = i + 1; } while (i < 7); }", None),
    ("if (i < 6) { do { f(i); i = i + 1; } while (i < 6); } else { f(9); }", None),
    ("if (i < 6) { do { if (p) continue; f(i); i = i + 1; } while (i < 6); }", "while (i < 6) { if (p) continue; f(i); i = i + 1; }"),
    ("do { f(i); i = i + 1; } while (i < n);", None),
])
def test_a_loop_tested_twice_is_a_plain_one(before, after):
    assert changed(patterns.plain_loops, before) == after


@pytest.mark.parametrize("before, after", [
    ("i = 0; do { f(*((s32 *) (i + p))); i = i + 4; } while (i < 12);", "i = 0; do { f(*((s32 *) ((i * 4) + p))); i = i + 1; } while (i < 3);"),
    ("i = 0; for (; i < 100; i = i + 50) { f(i); }", "i = 0; for (; i < 2; i = i + 1) { f(i * 50); }"),
    ("i = 0; for (; i < 13; i = i + 4) { f(i); }", None),
    ("i = 0; for (; i < 12; i = i + 4) { f(i); } f(i);", None),
    ("i = 0; for (; i < n; i = i + 4) { f(i); }", None),
])
def test_a_counter_in_steps_counts_by_one(before, after):
    assert changed(lambda tree: any(patterns.one_scaled_counter(patterns.rewrite.function(tree), loop, chain)
                                  for loop, chain in patterns.loops_with_way(patterns.rewrite.function(tree))), before) == after


def test_each_loop_and_each_pointer_changes_alone():
    body = "i = 0; a = p; b = n; for (; i < n; i++, a = a + 4, b = b + 2) { f3(a, b); } if (k < 6) { do { f(k); k = k + 1; } while (k < 6); }"
    tree = c_parser.CParser().parse(TYPES + "s32 f3(s32, s32); void g(s32 p, s32 n) { s32 i, a, b, k; " + body + " }")
    texts = set()
    for change in patterns.loop_changes(tree):
        new = copy.deepcopy(tree)
        if change(new):
            texts.add(" ".join(c_generator.CGenerator().visit(new.ext[-1]).split()))
    pointers = {("f3(a," in t, ", b);" in t) for t in texts if "do {" in t}
    assert pointers == {(True, False), (False, True), (False, False)}
    assert any("do {" not in t and "f3(a, b)" in t for t in texts) and len(texts) == 4


def test_all_loops_that_count_down_change_together():
    loop = lambda a: f"{a} = n * 581; k = 20; do {{ f3({a} + p, 0); {a} = {a} + 4; k = k - 1; }} while (k != 0); "  # noqa: E731
    tree = c_parser.CParser().parse(TYPES + "s32 f3(s32, s32); void g(s32 p, s32 n) { s32 a, b, k; " + loop("a") + loop("b") + "k = 3; do { f(k); k = k - 1; } while (k != 0); }")
    assert patterns.all_count_up(tree) == 2
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert text.count("for (k = 0; k < 20; k = k + 1) { f3(((n * 581) + (k * 4)) + p, 0); }") == 2, text


@pytest.mark.parametrize("value, body, head", [
    ("f3(p, n)", "a = a + i;", "k"),                    # a call is made once
    ("*((s32 *) p)", "a = a + i;", "*((s32 *) p)"),     # the compiler loads it once by itself
    ("*((s32 *) p)", "f(i);", "k"),                     # but not where a call or a store may change it
    ("*((s32 *) p)", "*((s32 *) n) = i;", "k"),
    ("*((s32 *) p)", "p = p + 4;", "k"),
    ("n + 1", "f(i);", "n + 1"),
    ("n + 1", "n = i;", "k"),
])
def test_the_head_of_a_loop_repeats_only_what_stays_the_same(value, body, head):
    text = changed(patterns.counted_loops, f"k = {value}; i = 0; if (k > 0) {{ do {{ {body} i = i + 1; }} while (i < k); }}")
    assert text.replace("(", "").replace(")", "").split("i < ")[1].split(";")[0] == head.replace("(", "").replace(")", "")


@pytest.mark.parametrize("count, work, kept", [
    ("h(p)", "", True),                             # a call would run again for every pass
    ("*(s32 *)p", "", False),                       # nothing changes memory: the compiler takes the load out of the loop itself
    ("*(s32 *)p", "*(s32 *)(p + 8) = v;", True),    # it would load again behind the store
    ("*(s32 *)p", "h(v);", True),
    ("p * 2", "h(v);", False),
])
def test_a_count_that_the_compiler_could_not_keep_has_a_variable(count, work, kept):
    """008b4db0: the first draft called the function again on every pass."""
    done, text = rewritten(f"n = {count}; i = 0; if (n > 0) {{ do {{ v = i * 4; {work} i = i + 1; }} while (i < n); }}".replace("n", "m"))
    assert done == 1 and ("i < m" in text) == kept, text


def written_products(body: str, least: int = 2) -> tuple[int, str]:
    tree = c_parser.CParser().parse(TYPES + "void g(u32 p) { s32 i; s32 v; s32 m; s16 n; " + body + "}")
    count = patterns.written_products(tree, least)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


def test_the_place_of_a_row_is_written_at_each_use():
    count, text = written_products("while (i < 9) { v = i * 581; f(v + p); if (m) *(s32 *)(v + p + 4) = 0; i++; }")
    assert count == 1 and "while (i < 9) { f((i * 581) + p); if (m) *((s32 *) (((i * 581) + p) + 4)) = 0; i++; }" in text


@pytest.mark.parametrize("body", [
    "v = i * 581; i++; f(v);",                                  # the index has moved on
    "while (m) { f(v); v = i * 581; f(v); }",                   # still the row of the last round
    "v = i * 581; f(v); v = 3; f(v);",
    "v = i * 581; f(v); v += 4; f(v);",
    "if (m) { v = i * 581; f(v); } f(v);",
    "if (m) goto in; v = i * 581; f(v); in: f(v);",             # one way in does not pass the product
    "n = i * 581; f(n);",                                       # cut to 16 bits
    "v = i + 581; f(v);",
    "v = i * 581;",
])
def test_a_product_that_is_more_than_the_place_of_a_row_stays(body):
    assert written_products(body)[0] == 0


def test_the_size_from_which_products_are_written_out():
    assert [written_products("v = i * 24; f(v); m = i * 25; f(m);", least)[0] for least in (2, 24)] == [2, 1]


def used_and_stepped(body: str) -> tuple[int, str]:
    tree = c_parser.CParser().parse(TYPES + "s32 h(s32, s32); void g(u32 p) { s32 i; s32 v; s32 m; s16 n; " + body + "}")
    count = steps.stepped_in_place(tree)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


@pytest.mark.parametrize("before, after", [
    ("v = *(s32 *)p; *(s32 *)p = v + 1; h(3, v);", "h(3, (*((s32 *) p))++);"),
    ("v = *(s32 *)p; *(s32 *)p = v - 1; m = h(v, 2);", "m = h((*((s32 *) p))--, 2);"),
    ("v = i; i = v + 1; *(s32 *)(p + v * 4) = m;", "*((s32 *) (p + ((i++) * 4))) = m;"),
    ("v = i; i = v + 1; if (v == 3) f(1);", "if ((i++) == 3) f(1);"),
    ("v = i; i = v + 1; f(v); v = 3; f(v);", "f(i++); v = 3; f(v);"),
    ("n = *(s16 *)p; *(s16 *)p = n + 1; f(n);", "f((*((s16 *) p))++);"),
    ("v = i; i = v + 1; f(v); if (m) goto out; f(1); out: f(2);", "f(i++); if (m) goto out;"),
    ("v = i; i = v + 3; f(v + 2);", "i += 2; f(i++);"),
    ("n = *(s16 *)p; *(s16 *)p = n + 3; f((s16)(n + 2));", "*((s16 *) p) += 2; f((*((s16 *) p))++);"),
])
def test_a_value_used_once_before_it_is_stepped(before, after):
    count, text = used_and_stepped(before)
    assert count == 1 and after in text


@pytest.mark.parametrize("body", [
    "v = i; i = v + 1; f(v + 1);",                              # the new value
    "v = i; i = v + 1; h(v, v);",
    "v = i; i = v + 1; f(v); f(v);",
    "do { v = i; i = v + 1; f(v); } while (v < 9);",
    "v = i; i = v + 1; h(v, i);",
    "v = i; i = v + 4; f(v);",
    "v = i; i = v + 1; f(3); f(v);",
    "v = i; i = v + 1; if (m) f(v);",                           # not on every way
    "v = i; i = v + 1; if (m && v) f(1);",
    "n = i; i = n + 1; f(n);",                                  # cut to 16 bits
    "v = h(1, 2); i = v + 1; f(v);",
])
def test_a_value_that_is_needed_otherwise_stays(body):
    assert used_and_stepped(body)[0] == 0


def summed_before_step(body: str) -> tuple[int, str]:
    tree = c_parser.CParser().parse(TYPES + "s32 h(s32, s32); void g(u32 p) { s32 i; s32 v; s32 m; " + body + "}")
    count = patterns.summed_before_step(tree)
    return count, " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())


def test_the_sum_is_taken_before_the_step():
    count, text = summed_before_step("v = h(1, 2); *(s32 *)p += 1; h(v + 130, m);")
    assert count == 1 and "v = h(1, 2) + 130; *((s32 *) p) += 1; h(v, m);" in text


@pytest.mark.parametrize("body", [
    "v = h(1, 2); *(s32 *)p = 1; h(v + 130, m);",
    "v = h(1, 2); *(s32 *)p += 1; h(v + 130, v);",
    "v = h(1, 2); *(s32 *)p += 1; h(v + 130, m); f(v);",
    "v = h(1, 2); *(s32 *)p += 1; *(s32 *)(v + 4) = m;",        # an address, not an argument
    "v = m; *(s32 *)p += 1; h(v + 130, m);",
])
def test_a_sum_without_a_step_before_it_stays(body):
    assert summed_before_step(body)[0] == 0


def test_a_count_loaded_again_in_the_loop_is_used_behind_it():
    """008e8e50: behind the loop the draft tested the value from in front of it."""
    done, text = rewritten("m = *(s32 *)p; i = 0; if (m > 0) { do { f(i); m = *(s32 *)p; i = i + 1; } while (i < m); } f(m);")
    assert done == 1 and text.index("for (") < text.index("m = *((s32 *) p);") < text.index("f(m);") and text.count("m = ") == 1, text
    # nobody asks for it: nothing is left of it
    done, text = rewritten("m = *(s32 *)p; i = 0; if (m > 0) { do { f(i); m = *(s32 *)p; i = i + 1; } while (i < m); } f(v);")
    assert done == 1 and "m = " not in text, text
    # used in the loop as well, on the next pass: the loop stays
    done, text = rewritten("m = *(s32 *)p; i = 0; if (m > 0) { do { f(m); m = *(s32 *)p; i = i + 1; } while (i < m); } f(v);")
    assert done == 0 or text.count("m = ") == 2 or "f(m)" not in text, text
    # but not where the loop gives it another value first
    done, text = rewritten("m = *(s32 *)p; i = 0; if (m > 0) { do { m = i * 4; f(m); m = *(s32 *)p; i = i + 1; } while (i < m); } f(v);")
    assert done == 1 and "i < m" not in text, text


def offset_forms(body: str) -> set[str]:
    """What each change of a walking offset gives."""
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 o; s32 i; s32 k; " + body + " }")
    out = set()
    for change in patterns.offset_changes(tree):
        new = copy.deepcopy(tree)
        if change(new):
            out.add(" ".join(c_generator.CGenerator().visit(new.ext[-1]).split()).partition("s32 k; ")[2][:-2])
    return out


@pytest.mark.parametrize("body, wanted", [
    # an offset of its own: the compiler makes it from the index
    ("o = 0; k = 43; do { f(*(s32 *)(o + p)); o = o + 4; k = k - 1; } while (k != 0);",
     "o = 0; k = 43; do { f(*((s32 *) ((o * 4) + p))); o++; k = k - 1; } while (k != 0);"),
    ("o = 8; while (o < 48) { f(*(s32 *)(o + p)); o += 4; }", "o = 2; while (o < 12) { f(*((s32 *) ((o * 4) + p))); o++; }"),
    ("o = 2; do { f(*(s32 *)(o + p)); o = o + 4; } while (i);", None),                       # does not start at a multiple
    ("o = n; do { f(*(s32 *)(o + p)); o = o + 4; } while (i);", None),
    ("o = 0; do { f(*(s32 *)(o + p)); o = o + 4; } while (o < n);", None),                   # compared with something else
    ("o = 0; do { f(*(s32 *)(o + p)); o = o + 4; f(&o); } while (i);", None),
    ("o = 0; do { f(*(s32 *)(o + p)); o = o + 1; } while (i);", None),
    # an offset that goes with a counter, also where both are stepped under a condition
    ("i = n; o = i * 6; do { if (k) { f(*(s32 *)(o + p)); i = i + 1; o = o + 6; } } while (i < n);",
     "i = n; do { if (k) { f(*((s32 *) ((i * 6) + p))); i = i + 1; } } while (i < n);"),
    ("i = n; o = i * 6; do { if (k) { f(*(s32 *)(o + p)); i = i + 1; } o = o + 6; } while (i < n);", None),       # not always together
    ("i = n; o = i * 6; do { f(*(s32 *)(o + p)); i = i + 1; f(o); o = o + 6; } while (i < n);", None),            # used in between
    ("i = n; o = i * 6; do { f(*(s32 *)(o + p)); i = i + 1; o = o + 4; } while (i < n);", None),
    ("i = n; o = i * 6; do { f(*(s32 *)(o + p)); i = i + 1; o = o + 6; } while (i < n); i = 0; f(o);", None),
    ("i = n; o = i * 6; do { f(*(s32 *)(o + p)); i = i + 1; o = o + 6; } while (i < n); i = 0; f(i);",
     "i = n; do { f(*((s32 *) ((i * 6) + p))); i = i + 1; } while (i < n); i = 0; f(i);"),
])
def test_an_offset_that_walks_is_an_index_times_the_length(body, wanted):
    assert offset_forms(body) == ({wanted} if wanted else set())


@pytest.mark.parametrize("body, wanted", [
    ("*(s8 *)(p + 217) = *(s8 *)(p + 217) | 64;", "*((s16 *) (p + 217)) |= 64;"),
    ("*(s8 *)(p + 5) = *(s8 *)(p + 5) & 223;", "*((s16 *) (p + 5)) &= -33;"),       # the upper half stays as it is
    ("*(s8 *)(p + 5) |= 128;", "*((s16 *) (p + 5)) |= 128;"),
    ("*(s8 *)(p + 5) = *(s8 *)(p + 6) | 64;", None),
    ("*(s8 *)(p + 5) = *(s8 *)(p + 5) | n;", None),
    ("*(s8 *)(p + 5) = *(s8 *)(p + 5) + 64;", None),                                # it may carry over
    ("*(s16 *)(p + 5) = *(s16 *)(p + 5) | 64;", None),
])
def test_a_bit_set_in_a_byte_may_belong_to_a_wider_field(body, wanted):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { " + body + " }")
    count = patterns.wider_bits(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("{ ")[2][:-2]
    assert count == bool(wanted) and (not wanted or text == wanted)


@pytest.mark.parametrize("body, wanted", [
    ("k = 0; if (n) { f(k); k = 0; } *(s32 *)p = k;", "if (n) { f(0); } *((s32 *) p) = 0;"),
    ("k = -1; f(k); k = -1; f(k + n);", "f(-1); f(-1 + n);"),
    ("k = 0; if (n) k = 0; f(k);", "if (n) ; f(0);"),
    ("k = 0; f(k); k = 1; f(k);", None),
    ("k = 0; f(k); k = k + 1;", None),
    ("k = 0; f(k); k++;", None),
    ("k = 0; f(&k); f(k);", None),
    ("k = n; f(k);", None),
    ("n = 0; f(n);", None),                                     # a parameter: it comes with a value
    ("for (k = 0; i < k; i++) f(k); f(k);", None),              # set in the head of a loop
])
def test_a_variable_that_is_one_number_everywhere_is_that_number(body, wanted):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 i; s32 k; " + body + " }")
    count = patterns.one_value(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2]
    assert bool(count) == bool(wanted) and (not wanted or text == wanted), text


@pytest.mark.parametrize("body, wanted", [
    ("if (n > 0) { i = 0; do { f(i); i++; } while (i < n); }", ["i = 0; if (n > 0) { do { f(i); i++; } while (i < n); }"]),
    ("if (n > 0) { k = 5; i = 0; do f(k + i++); while (i < n); }", ["k = 5; i = 0; if (n > 0) { do f(k + (i++)); while (i < n); }",
                                                                    "k = 5; if (n > 0) { i = 0; do f(k + (i++)); while (i < n); }",
                                                                    "i = 0; if (n > 0) { k = 5; do f(k + (i++)); while (i < n); }"]),
    ("i = 2; if (n > 0) { i = 0; f(i); } f(i);", []),           # read behind it: the old value would be lost
    ("if (n > 0) { i = 0; f(i); } f(i);", ["i = 0; if (n > 0) { f(i); } f(i);"]),      # no old value
    ("i = 2; f(i); i = 0; k = 1; if (n > 0) { i = 0; f(i); } f(i);", ["i = 2; f(i); i = 0; k = 1; i = 0; if (n > 0) { f(i); } f(i);"]),
    ("i = 0; f(i); if (n > 0) { i = 0; f(i); } f(i);", []),     # only when it is set just before
    ("i = 2; f(i); if (n > 0) { i = 0; f(i); } i = 3; f(i);", ["i = 2; f(i); i = 0; if (n > 0) { f(i); } i = 3; f(i);"]),
    ("if (i > 0) { i = 0; f(i); }", []),                        # read by the test
    ("if (n > 0) { i = 0; f(i); } else f(i);", []),
    ("if (n > 0) { i = n; f(i); }", []),
    ("if (n > 0) { f(n); i = 0; f(i); }", []),                  # not at the start
    ("while (n) { if (n > 0) { f(n); } }", []),
])
def test_a_number_set_first_in_a_branch_may_stand_before_the_test(body, wanted):
    make = lambda: c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 i; s32 k; " + body + " }")
    got = []
    for change in patterns.set_before_test(make()):
        tree = make()
        assert change(tree)
        got.append(" ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2])
    assert got == wanted


@pytest.mark.parametrize("body, wanted", [
    ("h(n, *(s32 *)(p + 8), *(s32 *)(p + 12));", "h(n, *((struct Words2 *) (p + 8)));"),
    ("h(n, *(s32 *)p, *(s32 *)(p + 4));", "h(n, *((struct Words2 *) p));"),
    ("h(n, *(s32 *)(p + 8), *(s32 *)(p + 12)); h(1, *(s32 *)n, *(s32 *)(n + 4));",
     "h(n, *((struct Words2 *) (p + 8))); h(1, *((struct Words2 *) n));"),
    ("h(n, *(s32 *)(p + 8), *(s32 *)(p + 12)); h(1, 2, 3);", None),      # one call that has no such pair
    ("h(n, *(s32 *)(p + 12), *(s32 *)(p + 8));", None),
    ("h(n, *(s32 *)(p + 8), *(s32 *)(n + 12));", None),
    ("h(n, *(s16 *)(p + 8), *(s16 *)(p + 12));", None),
])
def test_two_words_next_to_each_other_may_be_one_structure_argument(body, wanted):
    make = lambda: c_parser.CParser().parse(TYPES + "s32 h(s32 a, s32 b, s32 c); void g(s32 p, s32 n) { " + body + " }")
    changes = patterns.pair_arguments(make())
    assert len(changes) == bool(wanted)
    for change in changes:
        tree = make()
        assert change(tree)
        text = " ".join(c_generator.CGenerator().visit(tree).split())
        assert "struct Words2 { u32 at[2]; };" in text and re.search(r"s32 h\(s32 a, struct Words2( b)?\);", text), text
        assert text.partition("void g(s32 p, s32 n) { ")[2] == wanted + " }"


@pytest.mark.parametrize("body, wanted", [
    ("while (1) { if (n) { f(1); i = i + 1; k = k + 4; } else { f(2); i = i + 1; k = k + 4; } }",
     "while (1) { if (n) { f(1); } else { f(2); } i = i + 1; k = k + 4; }"),
    ("do { if (n) { f(1); i++; } else { f(2); i++; } } while (i < n);", "do { if (n) { f(1); } else { f(2); } i++; } while (i < n);"),
    ("while (1) { if (n) { f(1); i = i + 1; } else { f(2); i = i + 2; } }", None),
    ("while (1) { if (n) { f(1); f(3); } else { f(2); f(3); } }", None),            # only the step of a loop
    ("while (1) { if (n) { i = i + 1; } else { f(2); i = i + 1; } }", None),        # one way would be empty
    ("while (1) { if (n) { if (k) { continue; } f(1); i = i + 1; } else { f(2); i = i + 1; } }", None),
    ("if (n) { f(1); i = i + 1; } else { f(2); i = i + 1; }", None),
])
def test_a_step_on_both_ways_through_a_loop_stands_behind_them(body, wanted):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 i; s32 k; " + body + " }")
    count = patterns.one_tail(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2]
    assert bool(count) == bool(wanted) and (not wanted or text == wanted), text


@pytest.mark.parametrize("body, wanted", [
    ("if (n) { goto a; } if (k <= 0) { goto b; } f(1); a: ; ; b: ; f(2);", "if (n) { goto a; } if (k > 0) { f(1); } a: ; f(2);"),
    ("if (n) { goto a; } if (k <= 0) { goto b; } f(1); a: f(3); b: ; f(2);", None),         # a jump between them skips something
    ("if (n) { goto a; } if (k <= 0) { goto b; } f(1); b: ; a: ; f(2);", "if (n) { goto a; } if (k > 0) { f(1); } a: ; f(2);"),
    ("if (n) { goto c; } if (k <= 0) { goto b; } f(1); c: f(4); a: ; b: ; if (n) { goto a; }", None),   # c lies inside
])
def test_a_jump_past_an_empty_end_is_a_condition(body, wanted):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 i; s32 k; " + body + " }")
    count = patterns.empty_ends(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2]
    assert bool(count) == bool(wanted) and (not wanted or text == wanted), text


@pytest.mark.parametrize("start", ["k = 0; for (", "for (k = 0"])
def test_all_pointers_beside_a_counter_change_together(start):
    loop = "{a} = p; " + start + "; k < n; k = k + 1, {a} = {a} + 79) {{ f3({a}, k); }} "
    tree = c_parser.CParser().parse(TYPES + "s32 f3(s32, s32); void g(s32 p, s32 n) { s32 a, b, k; " + loop.format(a="a") + loop.format(a="b") + "}")
    assert patterns.all_indexed(tree) == 2
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split())
    assert text.count(start + "; k < n; k = k + 1) { f3(p + (k * 79), k); }") == 2, text


@pytest.mark.parametrize("body, wanted", [
    ("if (n) { if (k) { f(1); f(3); goto a; } f(2); f(3); goto a; } f(4); a: ;", "if (n) { if (k) { f(1); } else { f(2); } f(3); goto a; } f(4); a: ;"),
    ("if (k) { f(1); f(3); goto a; } f(2); f(4); goto a; b: f(5); a: ;", None),
    ("if (k) { f(1); f(3); goto a; } f(2); f(3); goto b; b: f(5); a: ;", None),
    ("if (k) { f(3); goto a; } f(2); f(3); goto a; b: f(5); a: ;", "if (!k) { f(2); } f(3); goto a; b: f(5); a: ;"),
])
def test_two_ways_that_end_alike_end_together(body, wanted):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 i; s32 k; " + body + " }")
    count = patterns.ends_together(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2]
    assert bool(count) == bool(wanted) and (not wanted or text == wanted), text


@pytest.mark.parametrize("body, wanted", [
    ("k = 0; while (1) { i = p; if (k >= i) { break; } f(k); k = k + 1; }", "k = 0; for (;; k = k + 1) { i = p; if (k >= i) { break; } f(k); }"),
    ("while (1) { if (k >= n) { break; } f(k); k++; i = i + 4; }", "for (;; k++, i = i + 4) { if (k >= n) { break; } f(k); }"),
    ("while (1) { if (k >= n) { break; } f(k); }", None),
    ("while (k < n) { f(k); k = k + 1; }", None),
    ("while (1) { if (k) { continue; } f(k); k = k + 1; }", None),
])
def test_an_endless_loop_with_a_step_at_its_end_steps_in_its_head(body, wanted):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 i; s32 k; " + body + " }")
    count = patterns.step_in_head(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2]
    assert bool(count) == bool(wanted) and (not wanted or text == wanted), text


def test_what_the_compiler_does_around_loops_is_taken_back_together():
    # in small what 00601a40 does: a number in a register, a step on both ways, a pointer beside the counter, one ending twice
    body = """k = 0; if (n) { f(k); a = p; i = 0; while (1) { if (i >= n) { break; } if (p) { f(a); i = i + 1; a = a + 79; }
              else { f(i); i = i + 1; a = a + 79; } } if (p) { f(1); f(3); goto x; } f(2); f(3); goto x; }
              if (n <= 0) { goto y; } f(5); x: ; k = 0; y: ; f(k);"""
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 a; s32 i; s32 k; " + body + " }")
    assert patterns.one_value(tree) and patterns.source_loops(tree)
    text = " ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2]
    assert text == ("if (n) { f(0); i = 0; for (;; i = i + 1) { if (i >= n) { break; } if (p) { f(p + (i * 79)); } else { f(i); } } "
                    "if (p) { f(1); } else { f(2); } f(3); goto x; } if (n > 0) { f(5); } x: ; f(0);"), text


def test_the_game_shows_which_arguments_were_put_into_a_short_variable_first():
    rows = ["mov ax, word ptr [0x500000]", "push 7", "mov word ptr [esp + 0x14], ax", "push 3", "mov edx, dword ptr [esp + 0x18]", "push edx", "push 1", "push 0", "call 0x401200",
            "mov word ptr [esp + 8], cx", "mov eax, dword ptr [esp + 0xc]", "push eax", "call 0x401300",
            "mov word ptr [esp + 8], cx", "mov eax, dword ptr [esp + 8]", "push eax", "push 5", "push eax", "xor eax, eax", "push eax", "call 0x401500",
            "mov word ptr [esp + 8], cx", "jne *", "mov eax, dword ptr [esp + 8]", "push eax", "call 0x401400"]
    assert patterns.short_places(list(enumerate(rows))) == {(0x401200, (3,)): ({0}, 1), (0x401500, (2, 4)): ({0}, 1)}


def test_a_short_value_goes_into_a_variable_or_a_structure_on_its_way_to_the_call():
    def changed(places) -> tuple[int, str]:
        tree = c_parser.CParser().parse(TYPES + "extern s8 g_1[]; void cm_fn_00401000(s32, s16, s32); void fn_2(s16, s16); s32 fn_3(s16, s32, s32); void temp__Date(); void fn_4(s16, s32, s32); void g(void) { s32 v; v = 0; cm_fn_00401000(v, *(s16 *)g_1, 2); cm_fn_00401000(v, (s32)*(s16 *)g_1, 2); "
                                        "fn_2(*(s16 *)g_1, *(s16 *)(g_1 + 4)); cm_fn_00401000(v, *(s16 *)(g_1 + 2), 3); temp__Date(*(s16 *)g_1, *(s16 *)g_1); temp__Date((s16)(v + 1), (s16)(v + 1)); temp__Date(3, *(s16 *)g_1); "
                                        "v = fn_3(*(s16 *)g_1, (s32)cm_fn_00402000(5), 7); f(fn_3(*(s16 *)g_1, cm_fn_00402000(5), 7)); fn_4(*(s16 *)g_1, cm_fn_00402000(6), 1 + cm_fn_00402000(7)); }")
        count = patterns.short_arguments(tree, places)
        return count, " ".join(c_generator.CGenerator().visit(tree).split())

    name = "cm_fn_00401000"
    count, text = changed({(name, 3, (2,)): ({2}, 3)})
    assert count == 1 and f"void {name}__2(s32, struct Short, s32);" in text and f"{name}(v, *((s16 *) g_1), 2);" in text
    assert f"{name}__2(v, short_object(*((s16 *) (g_1 + 2))), 3);" in text and text.count("struct Short short_object(u16 v)") == 1
    count, text = changed({(name, 3, (2,)): ({1, 2, 3}, 4)})
    assert count == 2 and f"{name}__2(v, short_object(*((s16 *) g_1)), 2);" in text and "fn_2(*((s16 *) g_1), *((s16 *) (g_1 + 4)));" in text and text.count(f"void {name}__2(") == 1
    assert changed({(name, 3, (2,)): ({1}, 4)})[0] == 0
    count, text = changed({("Date", 2, (1, 2)): ({0, 1, 2}, 3)})
    assert count == 2 and "s16 word;" in text and "temp__Date(word, word = *((s16 *) g_1)); temp__Date(word, word = (s16) (v + 1)); temp__Date(3, *((s16 *) g_1));" in text
    count, text = changed({(name, 3, (2,)): ({2}, 3), (name, 3, (3,)): ({2}, 3)})
    assert count == 1
    count, text = changed({("fn_2", 2, (1,)): ({0}, 1), ("fn_2", 2, (2,)): ({0}, 1)})
    assert count == 2 and "fn_2__1__2(short_object(*((s16 *) g_1)), short_object(*((s16 *) (g_1 + 4))));" in text
    count, text = changed({("fn_3", 3, (1,)): ({0, 1}, 2)})
    assert count == 2 and "{ s32 held; held = (s32) cm_fn_00402000(5); v = fn_3__1(short_object(*((s16 *) g_1)), held, 7); }" in text
    assert "f(fn_3__1(short_object(*((s16 *) g_1)), cm_fn_00402000(5), 7));" in text
    count, text = changed({("fn_4", 3, (1,)): ({0}, 1)})        # two calls keep their order
    assert count == 1 and "fn_4__1(short_object(*((s16 *) g_1)), cm_fn_00402000(6), 1 + cm_fn_00402000(7));" in text
    count, text = changed({("Date", 2, (2,)): ({2}, 3)})        # declared without its arguments
    assert count == 1 and "temp__Date(3, word = *((s16 *) g_1));" in text
    assert changed({})[0] == 0
    assert changed({(name, 3, (4,)): ({0}, 3)})[0] == 0


@pytest.mark.parametrize("declared, body, wanted", [
    ("s32", "k = n / h(3); f((s8)k); f((s8)k);", ["s8 k; k = n / h(3); f(k); f(k);"]),
    ("s32", "k = h(n); if ((s16)k > 3) f((s16)k);", ["s16 k; k = h(n); if (k > 3) f(k);"]),
    ("s16", "k = h(n); f((s8)k);", ["s8 k; k = h(n); f(k);"]),
    ("s32", "k = h(n); f((s8)k); f(k);", []),                   # read whole
    ("s32", "k = h(n); f((s8)k); k++;", []),
    ("s32", "k = h(n); f((s8)k); f((s16)k);", []),
    ("s8", "k = h(n); f((s16)k);", []),                         # no narrower than it is
    ("s32", "k = h(n); f((s8)k); f(&k);", []),
])
def test_a_variable_always_read_through_one_narrow_cast_is_that_narrow(declared, body, wanted):
    make = lambda: c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { " + declared + " k; " + body + " }")
    got = []
    for change in patterns.narrow_variables(make()):
        tree = make()
        assert change(tree)
        got.append(" ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("n) { ")[2][:-2])
    assert got == wanted


@pytest.mark.parametrize("body, wanted", [
    ("k = 0; f(1); f(2); f(k);", ["f(1); k = 0; f(2); f(k);", "f(1); f(2); k = 0; f(k);"]),
    ("k = 0; if (n) { f(k); }", ["if (n) { k = 0; f(k); }"]),
    ("k = 0; if (n) { f(1); } else { f(k); }", ["if (n) { f(1); } else { k = 0; f(k); }"]),
    ("k = 0; if (n) { f(k); } f(k);", []),                      # read behind the branch as well
    ("k = 0; if (n) { f(k); } else { f(k); }", []),
    ("k = 0; if (k) { f(k); }", []),
    ("k = n; f(1); f(k);", []),
    ("k = 0; if (n) goto end; f(k); end: f(k);", []),           # a jump past the new place
    ("k = 0; if (n) { f(1); return; } f(k);", ["if (n) { f(1); return; } k = 0; f(k);"]),
    ("{ k = 0; if (n) goto end; f(k); } end: f(1);", ["{ if (n) goto end; k = 0; f(k); } end: f(1);"]),      # nobody reads it there
    ("k = 0; while (n) { if (p) break; f(1); } f(k);", ["while (n) { if (p) break; f(1); } k = 0; f(k);"]),
    ("while (n) { k = 0; if (p) break; f(k); } f(k);", []),
    ("while (n) { k = 0; switch (p) { case 1: continue; } f(k); } f(k);", []),
    ("while (n) { k = 0; switch (p) { case 1: break; } f(k); } f(k);", ["while (n) { switch (p) { case 1: break; } k = 0; f(k); } f(k);"]),
    ("k = 0; if (n) goto end; f(k); end: f(1);", ["if (n) goto end; k = 0; f(k); end: f(1);"]),
    ("k = 0; f(1); h(&k);", []),
    ("k = 0; f(k);", []),
])
def test_a_number_may_be_set_later(body, wanted):
    make = lambda: c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 k; " + body + " }")
    got = []
    for change in patterns.set_later(make()):
        tree = make()
        assert change(tree)
        got.append(" ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2])
    assert got == wanted


@pytest.mark.parametrize("body, wanted", [
    ("f(1); f(2); k = 0; f(k);", ["k = 0; f(1); f(2); f(k);", "f(1); k = 0; f(2); f(k);", "k = 0; f(1); f(2); f(k);"]),
    ("f(1); if (n) { k = 0; f(k); }", ["k = 0; f(1); if (n) { f(k); }"]),
    ("k = 3; f(k); k = 0; f(k);", []),                          # an earlier value is still read
    ("while (n) { f(1); k = 0; f(k); }", ["while (n) { k = 0; f(1); f(k); }"]),     # not out of a loop
    ("f(1); k = n; f(k);", []),
    ("h(&k); f(1); k = 0; f(k);", []),
    ("k = 0; f(k);", []),
    ("again: f(1); if (n) { k = 0; f(k); } goto again;", []),
])
def test_a_number_may_be_set_sooner(body, wanted):
    make = lambda: c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 k; " + body + " }")
    got = []
    for change in patterns.set_sooner(make()):
        tree = make()
        assert change(tree)
        got.append(" ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("s32 k; ")[2][:-2])
    assert got == wanted


@pytest.mark.parametrize("body, wanted", [
    ("f(n ? 2 : 1);", ["s32 choice_1; if (n) { choice_1 = 2; } else { choice_1 = 1; } f(choice_1);"]),
    ("if (f(n ? 2 : 1)) f(3);", ["s32 choice_1; if (n) { choice_1 = 2; } else { choice_1 = 1; } if (f(choice_1)) f(3);"]),
    ("if (n) { k = 2; } else { k = 1; } f(k);", ["f((n) ? (2) : (1));"]),
    ("if (n) k = 2; else k = 1; f(k); f(k);", ["k = (n) ? (2) : (1); f(k); f(k);"]),
    ("if (n) { k = 2; } else { p = 1; } f(k);", []),
    ("while (f(n ? 2 : 1)) ;", []),                             # worked out anew each time round
    ("h(f(1), f(2) ? 2 : 1);", []),                             # the order of the calls
    ("h(f(1), *(s32 *)p ? 2 : 1);", []),                        # the call may change the place
    ("if (p && f(*(s32 *)p ? 2 : 1)) f(3);", []),               # nothing may be there
    ("if (*(s32 *)p) { k = 2; } else { k = 1; } h(f(1), k);", ["k = (*((s32 *) p)) ? (2) : (1); h(f(1), k);"]),
    ("if (n) k = 2; else k = 1; if (p) { p = 0; f(k); }", ["k = (n) ? (2) : (1); if (p) { p = 0; f(k); }"]),
    ("if (n) { k = 2; } f(k);", []),
])
def test_a_choice_is_a_variable_or_stands_where_it_is_used(body, wanted):
    make = lambda: c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 k; " + body + " }")
    got = []
    for change in patterns.choices(make()):
        tree = make()
        assert change(tree)
        got.append(" ".join(c_generator.CGenerator().visit(tree.ext[-1]).split()).partition("n) { ")[2][:-2].replace("s32 k; ", ""))
    assert got == wanted


@pytest.mark.parametrize("body, count", [
    ("k = *(s32 *)p; do { f(k); k--; } while (k != 0);", 0),            # f may change the place
    ("k = *(s32 *)p; do { n += 3; k--; } while (k != 0);", 1),
    ("k = n; do { f(1); k--; } while (k != 0);", 1),
])
def test_a_loop_counts_up_to_a_number_in_memory_only_if_nothing_in_it_can_change_that(body, count):
    tree = c_parser.CParser().parse(TYPES + "void g(s32 p, s32 n) { s32 k; " + body.replace("f(k); k--", "f(1); k--") + " }")
    assert patterns.counts_up(tree) == count


def test_a_step_stays_where_a_turn_of_the_loop_can_leave_it_out():
    text = "void g(s32 p, s32 n) { s32 v; s32 w; v = 0; do { w = v + 1; %s f(v); v = w; } while (w < n); }"
    assert patterns.one_step(c_parser.CParser().parse(TYPES + text % "")) == 1
    assert patterns.one_step(c_parser.CParser().parse(TYPES + text % "if (p) continue;")) == 0


def test_a_loop_whose_count_in_memory_may_change_keeps_it_in_a_variable():
    tree = c_parser.CParser().parse(TYPES + """void g(s32 p) { s32 i; s32 e;
        if (*(s32 *)(p + 8) > 0) { i = *(s32 *)(p + 8); e = *(s32 *)(p + 4); do { f(e); e = e + 16; i = i - 1; } while (i != 0); } }""")
    assert patterns.counts_up(tree) == 0
