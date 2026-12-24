"""A global that a source uses only as one type is declared as that type."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import typed  # noqa: E402

HEAD = '#include "match.h"\n\nextern "C" u8 g_00a00010[];\n\n'


@pytest.fixture(autouse=True)
def headers(monkeypatch):
    monkeypatch.setattr(typed, "in_headers", lambda: frozenset({"g_00a00020"}))


def test_only_one_type():
    text = typed.globals_typed(HEAD + "void f()\n{\n    *(s16 *)g_00a00010 = *(s16 *)g_00a00010 + 1;\n}\n")
    assert 'extern "C" s16 g_00a00010;' in text and "    g_00a00010 = g_00a00010 + 1;" in text and "*)" not in text


@pytest.mark.parametrize("body", [
    "*(s16 *)g_00a00010 = 1; *(u16 *)g_00a00010 = 2;",             # two types
    "*(s16 *)g_00a00010 = 1; f((u32)g_00a00010);",                 # its address goes elsewhere
    "*(s16 *)g_00a00010 = 1; *(s16 *)(g_00a00010 + 2) = 1;",       # an array of them
    "*(struct Two *)g_00a00010 = 1;",
])
def test_anything_else_stays_as_it_is(body):
    text = HEAD + f"void f()\n{{\n    {body}\n}}\n"
    assert typed.globals_typed(text) == text


def test_what_the_headers_declare_stays():
    text = (HEAD + "void f()\n{\n    *(s16 *)g_00a00010 = 1;\n}\n").replace("g_00a00010", "g_00a00020")
    assert typed.globals_typed(text) == text
