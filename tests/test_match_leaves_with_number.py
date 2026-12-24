"""A number put into eax on a way out is the result, also where the way leads by a jump to an end that several share."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
import decomp  # noqa: E402
import match  # noqa: E402

pytestmark = pytest.mark.skipif(not (match.COMPILER / "Bin" / "CL.EXE").exists(), reason="Visual C++ 6 is not here")
LONG = "char b[600]; if (a == 1) {{ g(b); g(b + a); {} }} if (a == 2) {{ g(b + 2); h(b); {} }} h(b); g(b); "


@pytest.mark.parametrize("source, found", [
    ("int f(int a) { " + LONG.format("return -11;", "return -12;") + "return h(b); }", True),
    ("void f(int a) { " + LONG.format("return;", "return;") + "h(b); }", False),
    ("void f(int a) { for (int i = 0; i < 100; i++) g((char *)a + i); }", False),
])
def test_a_way_out_with_a_number(source, found):
    text = f"void g(char *); int h(char *);\n{source}\n".replace(" f(int a)", " fn_00401000(int a)")
    data, error = match.compile_all({"a": text})["a"]
    assert data, error
    obj = match.Coff(data)
    entry = obj.function(0x401000)
    code = obj.sections[entry.section - 1].data[entry.value:]
    assert decomp.leaves_with_number(list(match.detail().disasm(bytes(code), 0x401000))) is found


@pytest.mark.parametrize("given", [True, False])
def test_the_result_is_dropped_only_where_no_number_is_given_back(monkeypatch, given):
    from pycparser import c_generator, c_parser
    monkeypatch.setattr(decomp, "result_unused", lambda va: True)
    monkeypatch.setattr(decomp, "sets_result", lambda va: given)
    monkeypatch.setattr(decomp.declared, "votes", lambda: {})
    parse = lambda: c_parser.CParser().parse("typedef int s32; s32 f(s32 a) { return a; }")  # noqa: E731
    found = []
    for change in decomp.place_by_place(1, 5, parse()):
        tree = parse()
        change(tree)
        found.append(c_generator.CGenerator().visit(tree))
    assert any("void f(" in text for text in found) is not given
