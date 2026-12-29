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
