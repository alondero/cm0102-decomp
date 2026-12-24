"""A value that is read through, or handed on as an address, keeps its 32 bits, whatever score a narrower one has."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
from pycparser import c_ast, c_parser  # noqa: E402

import decomp  # noqa: E402
import rewrite  # noqa: E402

TYPES = "typedef int s32; typedef unsigned u32; typedef short s16; typedef unsigned char u8; extern restrict s32 member(s32, s32); s32 plain(s32, s32);"


def tree(body: str, extra: str = "s32 v; s32 w;"):
    return c_parser.CParser().parse(f"{TYPES} void f(s32 n) {{ u8 room[8]; {extra} {body} }}")


@pytest.mark.parametrize("body, count", [
    ("n = *(s32 *)v;", 1),
    ("n = *(s32 *)(v + 6);", 1),
    ("n = *(s32 *)(w + v);", 0),
    ("member(v, 1);", 1),
    ("plain(v, 1);", 0),
    ("w = v; n = *(s32 *)w;", 1),
    ("v = (s32)room;", 1),
    ("v = n;", 0),
])
def test_a_narrow_variable_that_holds_an_address_is_found(body, count):
    assert rewrite.narrow_addresses(tree(body, "s16 v; s32 w;")) == count
    assert rewrite.narrow_addresses(tree(body)) == 0


@pytest.mark.parametrize("value, count", [
    ("(s32)&w", 1), ("(s32)room", 1), ("(s32)(room + 4)", 1), ("v", 1), ("0x00ae1234", 1), ("w", 0), ("5", 0),
])
def test_a_narrow_cast_of_an_address_is_found(value, count):
    assert rewrite.narrow_addresses(tree(f"n = *(s32 *)v; plain((s16){value}, 0);")) == count


def narrowed(name: str):
    def move(tree, _=None):
        for d in rewrite.walk(rewrite.function(tree).body):
            if isinstance(d, c_ast.Decl) and d.name == name:
                rewrite.identifier(d).names = ["s16"]
        return True
    return move


def test_the_search_refuses_every_move_that_cuts_an_address():
    saved = rewrite.kept(tree("n = *(s32 *)v; plain(w, 0);"))
    rewrite.apply(saved, [(0, "any", narrowed("w"))])
    with pytest.raises(LookupError):
        rewrite.apply(saved, [(0, "any", narrowed("v"))])


@pytest.mark.parametrize("name, kept", [("v", False), ("w", True)])
def test_the_last_stage_refuses_it_too(monkeypatch, name, kept):
    monkeypatch.setattr(decomp, "differs", lambda va, source: False)
    monkeypatch.setattr(decomp, "short_places", lambda va: {})
    monkeypatch.setattr(decomp, "LAST", (narrowed(name),))
    monkeypatch.setattr(decomp.importer, "emit", lambda tree, *a: "narrow" if "s16" in str([rewrite.identifier(d).names for d in rewrite.walk(rewrite.function(tree).body)
                                                                                         if isinstance(d, c_ast.Decl) and rewrite.identifier(d)]) else "wide")
    monkeypatch.setattr(rewrite, "trial", lambda va, sources: [1 if s == "narrow" else 9 for s in sources])
    monkeypatch.setattr(decomp, "place_by_place", lambda va, best, tree: [])
    monkeypatch.setattr(decomp, "this_itself", lambda source: None)
    assert decomp.finished(0x401000, 9, "wide", tree("n = *(s32 *)v; plain(w, 0);"))[0] == (1 if kept else 9)
