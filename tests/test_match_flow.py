"""Fewer jumps: what each of them becomes. That the machine code stays is for the compiler to say."""
import sys
from pathlib import Path

import pytest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match" / "tidy"), str(Path(__file__).resolve().parents[1] / "match")]
import facts  # noqa: E402

try:
    facts.start()
except ImportError:
    pytest.skip("needs tree-sitter and tree-sitter-cpp", allow_module_level=True)
import flow  # noqa: E402
import kinds  # noqa: E402


@pytest.fixture(autouse=True)
def shapes(monkeypatch):
    s = kinds.Shapes({"records.h": "", "functions.h": "s32 count_up(s32 a); // fn_00401000\n", "globals.h": ""}.__getitem__)
    monkeypatch.setattr(kinds, "shapes", lambda: s)


def printed(body: str, off=frozenset()) -> list[str]:
    text = flow.Flow(0x401000, f"s32 count_up(s32 a)\n{{\n    {body}\n}}\n", off, facts._PARSER).run()
    return [line.strip() for line in text.split("{\n", 1)[1].rsplit("}", 1)[0].splitlines()]


def test_a_jump_to_the_end_of_a_loop_is_continue():
    said = printed("for (i = 0; i < 9; i++) {\n if (a) {\n goto L1_l;\n }\n f(i);\n L1_l:;\n ;\n }")
    assert "goto" not in " ".join(said) and "L1" not in " ".join(said)


def test_a_step_behind_the_label_goes_into_the_loop():
    said = printed("for (i = 0; i < 9; i++) {\n if (a) {\n goto L1_l;\n }\n f(i);\n L1_l:;\n p++;\n }")
    assert said[0] == "for (i = 0; i < 9; p++, i++) {" and "goto" not in " ".join(said)


@pytest.mark.parametrize("before", ["g();\n", ""])
def test_a_jump_to_a_few_statements_and_a_return_is_a_copy_of_them(before):
    said = " ".join(printed(f"if (a) {{\n if (f()) {{\n goto L1_l;\n }}\n h();\n }}\n {before}k();\n k();\n L1_l:;\n close();\n return 0;"))
    assert "if (f()) { close(); return 0; }" in said and "goto" not in said


def test_a_jump_back_to_a_return_is_that_return():
    said = " ".join(printed("if (a) {\n REPORT();\n finish_l:;\n return 7;\n }\n if (f()) {\n REPORT();\n goto finish_l;\n }\n return 1;"))
    assert "goto" not in said and said.count("return 7;") == 2


def test_a_jump_back_to_a_jump_stays():
    said = " ".join(printed("L1_l:;\n f();\n goto L2_l;\n L2_l:;\n g();\n if (a) {\n goto L1_l;\n }\n return 1;"))
    assert said.count("goto") == 1


def test_a_jump_that_is_switched_off_stays_and_its_label_gets_a_name():
    said = " ".join(printed("if (a) {\n if (b) {\n goto L12_l;\n }\n f();\n }\n g();\n L12_l:;\n return 1;", off=frozenset({"jump 1", "end 1"})))
    assert "goto done;" in said and "done:;" in said


def test_equal_cases_are_one():
    said = " ".join(printed("switch (a) {\n case 1:\n f();\n break;\n case 2:\n f();\n break;\n case 3:\n g();\n break;\n case 4:\n f();\n break;\n }"))
    assert "case 1: case 2: f(); break; case 3: g(); break; case 4: f(); break;" in said


def test_a_case_that_runs_into_the_next_stays():
    body = "switch (a) {\n case 1:\n f();\n case 2:\n f();\n break;\n case 3:\n f();\n L1_l:;\n g();\n break;\n case 4:\n f();\n break;\n }\n if (a) {\n goto L1_l;\n }"
    assert " ".join(printed(body)).count("f();") == 4


def test_a_chain_of_jumps_to_its_end_is_else_if():
    rows = "".join(f"if (a == {k}) {{\n f({k});\n goto L1_l;\n }}\n " for k in range(5))
    said = printed(rows + "g();\n L1_l:;\n h();")
    assert "goto" not in " ".join(said) and sum(line.startswith("} else if") for line in said) == 4 and said[-2:] == ["}", "h();"]
