"""A record copied field by field is one statement."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "match"))
pytest.importorskip("pycparser")
import decomp  # noqa: E402
import records  # noqa: E402

HEAD = '#include "match.h"\n\nstruct T {\n    void fn_00a00000(s32);\n    void fn_00a00100(s32, s32);\n    s32 fn_00a00200(s32);\n};\n\n'


def source(*lines: str) -> str:
    return HEAD + "\n".join(["s32 T::fn_00a00200(s32 a1)", "{", "    s32 self = (s32)this;", "    s32 v1;", "    s32 v2;", "    u8 local_8[8];",
                             *("    " + line for line in lines), "    return self;", "}", ""])


def copies(*fields: tuple) -> list[str]:
    return [f"*({kind} *)(self + {at}) = *({kind} *)(a1 + {at});" for kind, at in fields]


METHOD = "((T *)(self + 12))->fn_00a00000(a1 + 12);"
FRONT = ["*(s32 *)self = *(s32 *)a1;", *copies(("s16", 4), ("s8", 6), ("s8", 7), ("s32", 8))]


def test_the_fields_become_one_statement():
    text = records.joined(source(*FRONT, METHOD, *copies(("s8", 40))))
    assert "    *(R *)self = *(R *)a1;\n    return self;" in text
    assert "s16 m4;" in text and "s8 m40;" in text and "u8 x[28];" in text and "->fn_00a00000((s32)&o); return *this;" in text
    assert "v1" not in text and "local_8" not in text                       # what nothing uses any more is not declared


@pytest.mark.parametrize("lines", [
    [*FRONT, *copies(("s32", 12))],                                         # plain data: the compiler copies it in one block
    [*FRONT[:3], *copies(("s8", 7)), METHOD],                               # 8 to 11 is not copied: no whole record
    [*FRONT, "((T *)(self + 12))->fn_00a00000(a1 + 16);"],                  # another distance
    [*FRONT[:4], "f(1);", *FRONT[4:], METHOD],                              # something happens between them
], ids=["plain", "hole", "distance", "call"])
def test_what_is_no_record_stays(lines):
    assert records.joined(source(*lines)) is None


@pytest.mark.parametrize("loop", [
    ["v1 = self + 12;", "do {", "    *(s8 *)v1 = *(s8 *)(v1 + a1 - self);", "    v1 = v1 + 1;", "} while ((u32)(v1 - self - 12) < 5);"],
    ["v1 = 0;", "do {", "    *(s8 *)(self + v1 + 12) = *(s8 *)(a1 + v1 + 12);", "    v1 = v1 + 1;", "} while (v1 < 5);"],
    ["v1 = self + 12;", "v2 = 5;", "do {", "    *(s8 *)v1 = *(s8 *)(v1 + a1 - self);", "    v1 = v1 + 1;", "    v2 = v2 - 1;", "} while (v2 != 0);"],
], ids=["distance", "index", "count"])
def test_a_loop_is_an_array(loop):
    text = records.joined(source(*FRONT, *loop, "((T *)(self + 17))->fn_00a00000(a1 + 17);"))
    assert "s8 m12[5];" in text and "do {" not in text and "m17;" in text


def test_a_loop_that_copies_from_one_place_is_none():
    loop = ["v1 = 0;", "do {", "    *(s8 *)(self + v1 + 12) = *(s8 *)(a1 + 12);", "    v1 = v1 + 1;", "} while (v1 < 5);"]
    text = records.joined(source(*FRONT, *loop, "((T *)(self + 17))->fn_00a00000(a1 + 17);"))
    assert text is None


def test_a_value_that_is_used_later_stays():
    text = records.joined(source("v2 = self + 12;", *FRONT, "((T *)v2)->fn_00a00000(a1 + 12);", "*(s32 *)v2 = 1;"))
    assert "    v2 = self + 12;\n    *(R *)self = *(R *)a1;\n    *(s32 *)v2 = 1;" in text


def test_a_method_with_a_buffer_and_bit_fields():
    bits = [f"((SBits0_6 *)(self + 12))->field = ((SBits0_6 *)(a1 + 12))->field;", "((Bits7_1 *)(self + 12))->field = ((Bits7_1 *)(a1 + 12))->field;"]
    text = records.joined(source(*FRONT, *bits, "((T *)(self + 13))->fn_00a00100((u32)local_8, a1 + 13);"))
    assert "s8 b12_0 : 6;\n    u8 : 1;\n    u8 b12_7 : 1;" in text and "u8 buffer[8]; ((T *)this)->fn_00a00100((u32)buffer, (s32)&o);" in text


def test_a_store_through_this_does_not_set_it():
    assert "*(R *)((s32)this) = *(R *)a1;" in decomp.this_itself(source("*(R *)self = *(R *)a1;"))
    assert decomp.this_itself(source("self = self + 4;")) is None


def test_only_a_nearer_form_is_taken(monkeypatch):
    draft = source(*FRONT, METHOD)
    monkeypatch.setattr(decomp.rewrite, "trial", lambda va, forms: [3 if "((s32)this)" in form else 7 for form in forms])
    score, text, way = decomp.with_records(0xA00200, 5, draft)
    assert score == 3 and "*(R *)((s32)this) = *(R *)a1;" in text and way
    assert decomp.with_records(0xA00200, 3, draft) == (3, draft, None)


def test_the_search_writes_the_chosen_form(monkeypatch):
    draft = source(*FRONT, METHOD)
    assert records.applied(draft) == draft
    monkeypatch.setattr(records, "WAY", (0, True, False))
    assert "*(R *)self = *(R *)a1;" in records.applied(draft)
    assert records.applied(source(*FRONT)) == source(*FRONT)


def element(*loop: str) -> str:
    fields = ["*(s32 *)v1 = *(s32 *)v2;", *(f"*(s32 *)(v1 + {n}) = *(s32 *)(v2 + {n});" for n in (4, 8, 12, 16)), "((T *)(v1 + 20))->fn_00a00000(v2 + 20);"]
    return records.joined(source(*(line for l in loop for line in (["    " + f for f in fields] if l == "copy" else [l]))), by_index=True)


def test_an_element_is_named_by_its_index():
    text = element("v1 = a1;", "for (i = 0; i < 5; i = i + 1, v1 = v1 + 40) {", "    v2 = i * 40 + *(s32 *)(self + 12);", "copy", "}")
    assert "for (i = 0; i < 5; i = i + 1) {\n        ((R *)a1)[i] = (*(R **)(self + 12))[i];\n    }" in text and "v1" not in text


def test_a_pointer_used_elsewhere_stays():
    text = element("v1 = a1;", "for (i = 0; i < 5; i = i + 1, v1 = v1 + 40) {", "    v2 = i * 40 + *(s32 *)(self + 12);", "copy", "    f(v1);", "}")
    assert "*(R *)v1 = (*(R **)(self + 12))[i];" in text and "v1 = v1 + 40" in text


def test_an_address_of_two_names():
    text = records.joined(source("v1 = i + self;", "v2 = i + a1;", "*(s32 *)v1 = *(s32 *)v2;", *(f"*(s32 *)(v1 + {n}) = *(s32 *)(v2 + {n});" for n in (4, 8, 12, 16)),
                                 "((T *)(v1 + 20))->fn_00a00000(v2 + 20);"))
    assert "v1 = i + self;" in text and "*(R *)v1 = *(R *)v2;" in text
