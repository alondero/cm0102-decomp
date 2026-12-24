"""Pure-logic tests for match/reach.py: how far a function reaches through the pointers it is given."""
import struct
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
import eh  # noqa: E402
import lift  # noqa: E402
import match  # noqa: E402
import reach  # noqa: E402

VA = 0x00401000


@pytest.fixture
def program(monkeypatch):
    kept = []           # caches go by the identity of an image: none may be freed and its number used again

    def use(*bodies):
        kept.append(image(*bodies))
        monkeypatch.setattr(match, "game", lambda: kept[-1])
        return kept[-1]

    yield use
    eh.popped.cache_clear()


def image(*bodies):
    """Functions 64 bytes apart; "{n}" in one is a call of number n."""
    image, sizes = b"", {}
    for body in bodies:
        code = b""
        for word in body.split():
            code += b"\xe8" + struct.pack("<i", int(word[1:-1]) * 64 - len(image) - len(code) - 5) if word[0] == "{" else bytes.fromhex(word)
        sizes[VA + len(image)] = len(code)
        image += code.ljust(64, b"\xcc")
    return match.Image([(VA, image)], {}, sizes)


@pytest.mark.parametrize("body, found", [
    ("8b442404 8b481c c3", {0: 32}),                        # mov eax, [esp+4] / mov ecx, [eax+28] / ret
    ("8b4110 c3", {-1: 20}),                                # mov eax, [ecx+16]: the receiver
    ("b900000000 8b4110 c3", {}),                           # mov ecx, 0 / ..: ecx is no receiver any more
    ("56 8b742408 83c608 66894604 5e c3", {0: 14}),         # push esi / mov esi, [esp+8] / add esi, 8 / mov [esi+4], ax / pop esi
    ("8b4c2408 c7442408 00000000 8b442408 8b4008 8a01 c3", {1: 1}),     # the parameter is a variable of its own later
    ("8b442404 85c0 7403 8b4040 c3", {0: 68}),              # behind a test for zero
    ("8b442404 8b0c88 c3", {}),                             # [eax + ecx*4] says nothing
    ("56 8b742408 8b4c240c f3a5 5e c3", {}),                # push esi / mov esi, [esp+8] / mov ecx, [esp+12] / rep movsd: how much is not known
    ("56 8b742408 b907000000 f3a5 5e c3", {0: 28}),         # mov ecx, 7 / rep movsd
    ("56 8b742408 b907000000 8bc8 f3a5 5e c3", {}),         # mov ecx, eax: not 7 any more
])
def test_own_reach(program, body, found):
    assert reach.everything(program(body)) == ({VA: found} if found else {})


def test_reach_of_the_functions_it_calls(program):
    # 0: push [esp+4] / call 1 / add esp, 4 / ret       1: mov eax, [esp+4] / lea ecx, [eax+8] / call 2 / ret      2: mov eax, [ecx+16] / ret
    img = program("8b442404 50 {1} 83c404 c3", "8b442404 8d4808 {2} c3", "8b4110 c3")
    assert reach.everything(img) == {VA: {0: 28}, VA + 64: {0: 28}, VA + 128: {-1: 20}}


def test_a_function_that_calls_itself_ends(program):
    img = program("8b442404 8b4804 83c008 50 {0} 83c404 c3")            # f(p) { p->b; f(p + 1); }
    assert reach.everything(img)[VA][0] <= reach.LIMIT


@pytest.mark.parametrize("read, objects", [("8b481c", {-44: 44}), ("8b4804", {-44: 20})])
def test_an_object_is_as_long_as_the_callee_reads(program, monkeypatch, read, objects):
    # sub esp, 48 / mov eax, [esp+52] / mov [esp+4], eax / mov [esp+24], eax / lea ecx, [esp+4] / push ecx / call 1 / add esp, 4
    # mov eax, [esp+24] / add esp, 48 / ret
    program("83ec30 8b442434 89442404 89442418 8d4c2404 51 {1} 83c404 8b442418 83c430 c3", f"8b442404 {read} c3")
    monkeypatch.setattr(lift, "signatures", lambda: {VA: lift.Signature(args=["s32"], ret="s32"), VA + 64: lift.Signature(args=["s32"], ret="void")})
    monkeypatch.setattr(lift, "helpers", lambda: {})
    assert lift.lift(VA, "s32").objects == objects


@pytest.mark.skipif(not Path("C:/ProgramData/mingw64/mingw64/bin/gcc.exe").exists(), reason="the importer needs gcc as a preprocessor")
@pytest.mark.parametrize("reached, declared", [({-32: 14}, ["u8 local_20[16]"]), ({-32: 8}, ["u8 local_20__0[8]", "s32 local_20__8"]), ({}, ["u8 local_20__0[8]", "s32 local_20__8"])])
def test_what_the_callee_reaches_stays_one_variable(program, monkeypatch, reached, declared):
    import re

    import importer
    from test_match_eh import linked

    img = linked()
    monkeypatch.setattr(match, "game", lambda: img)
    monkeypatch.setattr(reach, "records", lambda img, calls: reached)
    monkeypatch.setattr(eh, "EMPTY", img.functions and next(a for a, size in img.functions.items() if size == 1))
    slot = eh.frame(img, VA).states[0][1].slot
    monkeypatch.setattr(eh, "body", lambda img, va: eh.Body(calls=[eh.Call(VA + 32, 0x0054C5B0, 0xAE2C90, 0, pushed=[("frame", slot), 1])]))
    text = ('#include "cmre.h"\nextern void state__(s32);\nextern u32 CM_THISCALL cm_fn_0054c5b0(u32 self, u32 to, u32 days);\nextern u32 CM_CDECL cm_fn_00402000(u32 a, u32 b);\nu32 CM_CDECL cm_fn_00401000(u32 input)\n{\n    u8 local_20[16];\n    u8 s[8];\n'
            "    cm_fn_0054c5b0(input, (u32)s, 365);\n    state__(0);\n"
            "    *(s32 *)(local_20 + 4) = input;\n    *(s32 *)(local_20 + 8) = input + 1;\n    return cm_fn_00402000((u32)local_20, (u32)s) + *(s32 *)(local_20 + 8);\n}\n")
    tree, packed = importer.parse(text)
    out = importer.emit(eh.with_objects(tree, VA), packed, VA)
    assert sorted(re.findall(r"\b[us]\d+ local_20\w*(?:\[\d+\])?(?=;)", out)) == sorted(declared), out


def test_a_missing_list_is_made_and_kept(program):
    img = program("8b4110 c3")
    assert not list(match.CACHE.glob("reach-*.json"))
    assert reach.ends(img) == {VA: {-1: 20}}
    assert len(list(match.CACHE.glob("reach-*.json"))) == 1
