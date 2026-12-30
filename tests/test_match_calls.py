"""Own declarations of a source by the names of the headers."""
import sys
from pathlib import Path

import pytest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / "match"), str(Path(__file__).resolve().parents[1] / "match/tidy")]
import facts  # noqa: E402

try:
    facts.start()
except ImportError:
    pytest.skip("needs tree-sitter and tree-sitter-cpp", allow_module_level=True)
import calls  # noqa: E402
import match  # noqa: E402

SOURCE = '''#include "match.h"
struct T {
    void fn_00000001(s32, s32);  // set_value
};
extern "C" u8 g_00000002[];  // teams
extern "C" __declspec(noreturn) void fn_00000003(s32);
// guard 0x00000004

void T::fn_00000009(s32 a)
{
    ((T *)a)->fn_00000001(*(s32 *)g_00000002, 1);
    fn_00000003(a);
}
'''


def test_declarations_and_uses_get_the_name():
    assert calls.declared(SOURCE) == ["fn_00000001", "g_00000002", "fn_00000003"]
    text = calls.renamed(SOURCE, {"fn_00000001": "set_value", "g_00000002": "teams", "fn_00000003": "stop"})
    assert "    void set_value(s32, s32);  // fn_00000001\n" in text and 'extern "C" u8 teams[];  // g_00000002\n' in text
    assert 'extern "C" __declspec(noreturn) void stop(s32);  // fn_00000003\n' in text
    assert "    ((T *)a)->set_value(*(s32 *)teams, 1);\n    stop(a);\n" in text and "void T::fn_00000009(s32 a)" in text


def test_a_word_that_the_source_uses_is_no_choice(monkeypatch):
    monkeypatch.setattr(match, "headers", lambda: ["void set_value(s32 a); // fn_00000001\nvoid a(); // fn_00000003\n"])
    assert calls.choices(SOURCE) == {"fn_00000001": "set_value"}


def test_several_variables_of_one_line_are_declared_each_on_its_own_line():
    source = '#include "match.h"\nextern "C" s32 g_00000001, total;\nextern "C" char g_00000002[], g_00000003[4], *g_00000004;\nvoid f(s32 a, s32 b)\n{\n    s32 g, h;\n}\n'
    assert calls.apart(source).split("\n")[1:7] == [
        'extern "C" s32 g_00000001;', 'extern "C" s32 total;', 'extern "C" char g_00000002[];', 'extern "C" char g_00000003[4];',
        'extern "C" char *g_00000004;', "void f(s32 a, s32 b)"]
    assert "    s32 g, h;\n" in calls.apart(source)


def test_a_line_with_functions_or_values_stays_as_it_is():
    source = 'extern "C" s32 fn_00000001(s32, s32), g_00000002;\nextern "C" s32 a, b = 3;\nvoid f()\n{\n}\n'
    assert calls.apart(source) == source
