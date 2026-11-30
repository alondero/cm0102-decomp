"""ADR 0019: mechanical C is reported apart from readable C."""
from types import SimpleNamespace

from cmre import source_form

STRUCTURED = """
#include "cmre.h"
/* EAX returns the count; ECX is the receiver (thiscall). */
extern u32 CM_THISCALL cm_fn_00401000(u32 self, u32 index);
u32 CM_FASTCALL cm_fn_00402000(u32 ecx, u32 edx)
{
    u32 count = cm_fn_00401000(ecx, edx);
    if (count == 0)
        goto done;
    count += 1;
done:
    return count;
}
"""

TRANSLITERATED = """
#include "cmre.h"
void CM_STDCALL cm_fn_00403000(u32 arg1)
{
    u8 frame[0x40];
    u32 eax = 0, ecx = 0, edx = 0, ebx = 0, esi = 0, edi = 0;
    eax = arg1;           /* 00403000 mov eax, [esp+4] */
    ecx = eax;
    if (ecx == 0) goto L_403010;
L_403010:
    (void)frame; (void)edx; (void)ebx; (void)esi; (void)edi;
}
"""


def test_structured_source_is_readable():
    # Register names in comments and the two fastcall parameter names stay readable.
    assert source_form.classify(STRUCTURED) == source_form.READABLE


def test_register_state_locals_are_mechanical():
    assert source_form.classify(TRANSLITERATED) == source_form.MECHANICAL


def test_four_register_names_is_a_near_miss():
    text = "void f(void) { u32 eax, ecx, edx, ebx; (void)eax; (void)ecx; (void)edx; (void)ebx; }"
    assert source_form.classify(text) == source_form.READABLE


def test_register_names_in_comments_and_strings_do_not_count():
    text = ('/* u32 eax, ecx, edx, ebx, esi, edi; */\n'
            'static const char *n = "eax ecx edx ebx esi edi";\n'
            '// eax ecx edx ebx esi edi ebp\n'
            'void f(void) { (void)n; }\n')
    assert source_form.classify(text) == source_form.READABLE


def test_member_fields_named_after_registers_do_not_count():
    text = "void f(struct r *p) { p->eax = p->ecx; p->edx = p->ebx; p->esi = p->edi; q.ebp = 0; }"
    assert source_form.classify(text) == source_form.READABLE


def test_declared_marker_is_mechanical():
    text = "/* cmre-form: mechanical (instruction-level transliteration) */\n" + STRUCTURED
    assert source_form.classify(text) == source_form.MECHANICAL


def test_register_constraint_inline_assembly_is_mechanical():
    text = 'void f(void) { u32 v = 0; __asm__ volatile("" : "+a"(v)); }'
    assert source_form.classify(text) == source_form.MECHANICAL


def test_summary_reports_mechanical_and_readable_bytes(tmp_path):
    (tmp_path / "a.c").write_text(STRUCTURED, encoding="utf-8")
    (tmp_path / "b.c").write_text(TRANSLITERATED, encoding="utf-8")
    entries = [SimpleNamespace(va=1, record={"c": {"source": str(tmp_path / "a.c")}}),
               SimpleNamespace(va=2, record={"c": {"source": str(tmp_path / "b.c")}}),
               SimpleNamespace(va=3, record={"lifted": {}})]
    sizes = {1: 100, 2: 30, 3: 7}
    got = source_form.summary(entries, lambda e: sizes[e.va])
    assert got == {"mechanical_c_functions": 1, "mechanical_c_body_bytes": 30,
                   "readable_c_functions": 1, "readable_c_body_bytes": 100}


def test_unreadable_accepted_source_fails_closed(tmp_path):
    entries = [SimpleNamespace(va=1, record={"c": {"source": str(tmp_path / "missing.c")}})]
    got = source_form.summary(entries, lambda e: 50)
    # An accepted source that cannot be read is never counted as readable.
    assert got["readable_c_body_bytes"] == 0 and got["mechanical_c_body_bytes"] == 50


def test_prefixed_and_upper_case_register_locals_are_mechanical():
    prefixed = "void f(void) { u32 reg_eax, reg_ecx, reg_edx, reg_ebx; u32 *reg_ebp; }"
    upper = "void f(void) { u32 r_EAX, r_ECX, EDX, EBX, ESI; }"
    assert source_form.classify(prefixed) == source_form.MECHANICAL
    assert source_form.classify(upper) == source_form.MECHANICAL


def test_cpu_context_member_fields_stay_readable():
    # An SEH filter reading CONTEXT fields is not register modelling.
    text = "s32 f(CONTEXT *c) { return c->Eax + c->Ecx + c->Edx + c->Ebx + c->Esi + c->Edi; }"
    assert source_form.classify(text) == source_form.READABLE


def test_marker_counts_only_in_comments():
    text = 'static const char *doc = "cmre-form: mechanical";\nvoid f(void) { (void)doc; }\n'
    assert source_form.classify(text) == source_form.READABLE


def test_summary_reuses_classification_of_an_unchanged_file(tmp_path, monkeypatch):
    path = tmp_path / "a.c"
    path.write_text(STRUCTURED, encoding="utf-8")
    calls = []
    real = source_form.classify
    monkeypatch.setattr(source_form, "classify", lambda text: calls.append(1) or real(text))
    source_form.cache_clear()
    entries = [SimpleNamespace(va=1, record={"c": {"source": str(path)}})]
    first = source_form.summary(entries, lambda e: 10)
    second = source_form.summary(entries, lambda e: 10)
    assert first == second and len(calls) == 1
    path.write_text(TRANSLITERATED + "\n", encoding="utf-8")
    third = source_form.summary(entries, lambda e: 10)
    assert third["mechanical_c_functions"] == 1 and len(calls) == 2
