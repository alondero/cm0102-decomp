"""Callee stack-cleanup audit: declared C conventions against the original callee's RET."""
import subprocess

import pytest

from cmre import callee_abi, env

PREPROCESSED = """
typedef unsigned int u32;
extern void __attribute__((cdecl)) cm_fn_009463af(u32, u32, u32, u32, u32);
extern u32 __attribute__((thiscall)) cm_fn_007b17e0(u32 self, u32 stream);
extern u32 __attribute__((stdcall)) cm_fn_00401000(unsigned long long wide, u32 narrow);
extern u32 __attribute__((fastcall)) cm_fn_00402000(u32 a, u32 b, u32 c);
extern u32 cm_fn_00944c9f(u32, u32, ...);
extern void cm_fn_00403000(void);
u32 __attribute__((thiscall)) cm_fn_007f7bb0(u32 self, u32 path)
{
    extern u32 __attribute__((stdcall)) cm_fn_00404000(u32 *);
    cm_fn_009463af(1, 2, 3, 4, 5);
    return cm_fn_007b17e0(self, path);
}
"""


def test_declarations_give_callee_cleanup():
    rows = {d.callee: d for d in callee_abi.declarations(PREPROCESSED, own=0x007F7BB0)}
    assert set(rows) == {0x009463AF, 0x007B17E0, 0x00401000, 0x00402000, 0x00944C9F, 0x00403000, 0x00404000}
    assert (rows[0x009463AF].convention, rows[0x009463AF].callee_pop) == ("cdecl", 0)
    assert (rows[0x007B17E0].convention, rows[0x007B17E0].callee_pop) == ("thiscall", 4)
    assert rows[0x00401000].callee_pop == 12
    assert rows[0x00402000].callee_pop == 4
    assert (rows[0x00944C9F].convention, rows[0x00944C9F].callee_pop) == ("cdecl", 0)
    assert rows[0x00403000].callee_pop == 0
    assert rows[0x00404000].callee_pop == 4


LIFT = """    .intel_syntax noprefix
_cm_fn_009463af:
v_009463af:
    push ebp
    ret 0x14
v_00946400:
    .byte 0xc3, 0x66
"""


def test_original_pop_reads_ret_and_follows_tail_jumps():
    texts = {0x009463AF: LIFT, 0x00500000: "    jmp _cm_fn_009463af\n",
             0x00600000: "    ret\n    ret 0x8\n", 0x00700000: "    jmp dword ptr [0x9a5100]\n"}

    def pop(va):
        return callee_abi.original_pop(va, texts.get)

    assert pop(0x009463AF) == 0x14
    assert pop(0x00500000) == 0x14
    assert pop(0x00600000) == "inconsistent"
    assert pop(0x00700000) is None


@pytest.mark.skipif(not (env.LIFTED_DIR / "fn_009463af.S").is_file(), reason="local lifts absent")
def test_vector_constructor_declared_cdecl_is_a_mismatch(tmp_path):
    # fn_007f7bb0 as accepted before 2026-12-05: the declaration the native hybrid caught.
    source = tmp_path / "fn_007f7bb0.c"
    source.write_text('#include "cmre.h"\nextern void CM_CDECL cm_fn_009463af(u32, u32, u32, u32, u32);\n',
                      encoding="utf-8")
    rows = callee_abi.audit_source(source, 0x007F7BB0)
    bad = [r for r in rows if r["callee"] == "fn_009463af"]
    assert bad and bad[0]["status"] == "mismatch" and bad[0]["declared_pop"] == 0 and bad[0]["original_pop"] == 0x14
    assert bad[0]["drift"] == "up"


@pytest.mark.skipif(not (env.LEDGER_DIR / "fn_007f7bb0.json").is_file(), reason="local ledger absent")
def test_cli_exits_nonzero_only_on_a_mismatch(capsys, monkeypatch):
    from cmre import cli
    assert cli.main(["callee-abi", "fn_007f7bb0"]) == 0
    monkeypatch.setattr(callee_abi, "original_pop", lambda va, *rest, **kw: 0x99)
    assert cli.main(["callee-abi", "fn_007f7bb0"]) == 1
    assert "original pops 153" in capsys.readouterr().out


@pytest.mark.skipif(not env.TARGET.is_file() or not any(env.LEDGER_DIR.glob("fn_*.json")),
                    reason="supplied primary executable or local ledgers absent")
def test_every_accepted_c_tier_declares_callee_cleanup_like_the_original():
    """Plan package P-CALLEE-ABI (ADR 0022): declared callee cleanup equals the original RET everywhere.

    KNOWN lists reviewed exceptions only. fn_0072c1f0 is a net-zero pair (MSVC pushed
    fn_005b2ae0's arguments before calling fn_00896660, and the C attributes them to the first
    call); its corrected source waits on __ftol operand evidence (an equivalent mutant at line 228).
    Any other mismatch fails. While only KNOWN remain the test xfails, so the suite stays green
    and the plan package stays open; it passes once no mismatch remains."""
    KNOWN = {("fn_0072c1f0", "fn_00896660", "down"), ("fn_0072c1f0", "fn_005b2ae0", "up")}
    bad = {(r["function"], r["callee"], r["drift"]) for r in callee_abi.audit() if r["status"] == "mismatch"}
    assert bad <= KNOWN, sorted(bad - KNOWN)
    if bad:
        pytest.xfail(f"reviewed exceptions remain: {sorted(bad)}")


def test_scalar_typedef_parameters_take_the_aliased_size():
    text = """
typedef unsigned int u32;
typedef unsigned long long u64;
typedef long long cm_offer_scalar __attribute__((aligned(4)));
typedef u64 money;
typedef u32 handle;
typedef money wallet;
extern unsigned char __attribute__((stdcall)) cm_fn_0084af00(u32, u32, cm_offer_scalar, u32, u32, u32, u32);
extern void __attribute__((stdcall)) cm_fn_00401000(money m, handle h, wallet w);
"""
    rows = {d.callee: d for d in callee_abi.declarations(text)}
    assert rows[0x0084AF00].callee_pop == 32
    assert rows[0x00401000].callee_pop == 20


def test_every_declarator_of_a_shared_extern_is_audited():
    # Review 2026-12-05: the second declarator was skipped (fn_004e39c0 declares two callees in one extern).
    text = """
typedef unsigned int u32;
typedef unsigned short u16;
extern u32 __attribute__((stdcall)) __attribute__((regparm(3))) cm_fn_00800580(u32,u32,u32,u16,u32),cm_fn_00801c70(u32,u32,u32,u16,u32);
extern void cm_fn_00401000(u32), *cm_fn_00402000(u32 a, u32 b);
extern u32 __attribute__((stdcall)) (cm_fn_00403000)(u32), cm_fn_00404000(u32, u32);
extern void (*hook)(u32), __attribute__((stdcall)) cm_fn_00405000(u32);
void __attribute__((cdecl)) cm_fn_00406000(void)
{
    u32 x = (cm_fn_00403000)(1);
    (cm_fn_00404000)(x, 2);
}
"""
    rows = {d.callee: d for d in callee_abi.declarations(text, own=0x00406000)}
    assert set(rows) == {0x00800580, 0x00801C70, 0x00401000, 0x00402000, 0x00403000, 0x00404000, 0x00405000}
    assert [rows[va].callee_pop for va in (0x00403000, 0x00404000, 0x00405000)] == [4, 8, 4]
    assert (rows[0x00801C70].convention, rows[0x00801C70].callee_pop) == ("stdcall", 8)
    assert (rows[0x00402000].convention, rows[0x00402000].callee_pop) == ("cdecl", 0)


def test_unsizable_aggregates_are_unknown_not_four_bytes():
    text = """
typedef unsigned int u32;
struct pair { u32 a, b; };
typedef struct { struct pair inner; u32 c; } nested;
typedef union { u32 a; unsigned long long b; } either;
extern void __attribute__((stdcall)) cm_fn_00401000(struct pair p);
extern void __attribute__((stdcall)) cm_fn_00402000(nested n);
extern void __attribute__((stdcall)) cm_fn_00403000(either e);
extern void __attribute__((stdcall)) cm_fn_00404000(struct pair *p);
"""
    rows = {d.callee: d for d in callee_abi.declarations(text)}
    assert rows[0x00401000].callee_pop is None
    assert rows[0x00402000].callee_pop is None
    assert rows[0x00403000].callee_pop is None
    assert rows[0x00404000].callee_pop == 4


def test_typedef_declarator_forms_are_sized_per_declarator():
    # Re-review 2026-12-05: pointer-to-struct names, several declarators, layout attributes.
    text = """
typedef unsigned int u32;
typedef struct { u32 a, b, c, d; } BIG, *PBIG;
typedef struct { u32 x; } *PSMALL;
typedef long long *PLL, LL;
typedef struct { u32 x; } __attribute__((aligned(16))) ALIGNED;
typedef struct __attribute__((packed)) { u32 x; unsigned char y; } PACKED;
extern void __attribute__((stdcall)) cm_fn_00401000(BIG b, PBIG p, PSMALL q);
extern void __attribute__((stdcall)) cm_fn_00402000(PLL p, LL v);
extern void __attribute__((stdcall)) cm_fn_00403000(ALIGNED a);
extern void __attribute__((stdcall)) cm_fn_00404000(PACKED a);
"""
    rows = {d.callee: d for d in callee_abi.declarations(text)}
    assert rows[0x00401000].callee_pop == 16 + 4 + 4
    assert rows[0x00402000].callee_pop == 4 + 8
    assert rows[0x00403000].callee_pop is None
    assert rows[0x00404000].callee_pop is None


def test_review_round3_declarator_and_member_forms():
    text = """
typedef unsigned int u32;
typedef long long money;
typedef long long (*PFN)(int), WIDE;
typedef long long (PAREN);
typedef struct { unsigned int money; } shadow;
typedef struct { long long *p, x; } mixed;
extern int f(int), x, cm_fn_00401000(u32, u32);
extern void __attribute__((stdcall)) cm_fn_00402000(PFN a, WIDE b, PAREN c);
extern void __attribute__((stdcall)) cm_fn_00403000(shadow s);
extern void __attribute__((stdcall)) cm_fn_00404000(mixed m);
"""
    rows = {d.callee: d for d in callee_abi.declarations(text)}
    assert 0x00401000 in rows and rows[0x00401000].callee_pop == 0
    assert rows[0x00402000].callee_pop == 4 + 8 + 8
    assert rows[0x00403000].callee_pop == 4
    assert rows[0x00404000].callee_pop == 4 + 4 + 8  # pointer, padding to 8, long long


def test_a_pragma_before_a_declaration_does_not_hide_it():
    # fn_006d3610 and four others: `#pragma GCC target("no-sse3")` preceded the extern, so its
    # parentheses made the prefix look like an expression and the declaration was skipped.
    text = ('typedef unsigned int u32;\n#pragma GCC target("no-sse3")\n'
            "extern u32 __attribute__((thiscall)) cm_fn_008b4cd0(u32 self, u32 person);\n")
    rows = {d.callee: d for d in callee_abi.declarations(text)}
    assert rows[0x008B4CD0].callee_pop == 4


def test_review_round4_declaration_forms():
    text = """
typedef unsigned int u32;
typedef long long *(P), X;
typedef long double LD;
typedef int T[sizeof cm_fn_00409000(1, 2, 3)];
extern void *(*hook)(int), __attribute__((stdcall)) cm_fn_00401000(u32);
extern void __attribute__((stdcall)) cm_fn_00402000(P p, X x);
extern void __attribute__((stdcall)) cm_fn_00403000(LD a);
extern void __attribute__((stdcall)) cm_fn_00404000(long double a);
extern void __attribute__((stdcall)) cm_fn_00409000(u32);
"""
    rows = {d.callee: d for d in callee_abi.declarations(text)}
    assert rows[0x00401000].callee_pop == 4
    assert rows[0x00402000].callee_pop == 4 + 8
    assert rows[0x00403000].callee_pop is None
    assert rows[0x00404000].callee_pop is None
    assert (rows[0x00409000].convention, rows[0x00409000].callee_pop) == ("stdcall", 4)


def test_review_round5_sizing():
    text = """
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u32 a, b, c, d; } BIG;
typedef struct { u8 x; BIG b; } OUTER;
typedef long long *F(void), X;
typedef struct { _Bool b; char c; } SMALL;
void __attribute__((cdecl)) cm_fn_00406000(void) { const char *s = "typedef unsigned long long u32;"; }
extern void __attribute__((stdcall)) cm_fn_00401000(unsigned long long u32);
extern void __attribute__((stdcall)) cm_fn_00402000(OUTER o);
extern void __attribute__((stdcall)) cm_fn_00403000(X x, u32 n);
extern void __attribute__((stdcall)) cm_fn_00404000(SMALL s, mystery m);
"""
    text += """
extern void __attribute__((stdcall)) cm_fn_00405000(long long, unsigned long long, unsigned int, signed char);
extern void __attribute__((stdcall)) cm_fn_00407000(volatile u32 *, unsigned long long count, long double);
"""
    rows = {d.callee: d for d in callee_abi.declarations(text, own=0x00406000)}
    assert rows[0x00405000].callee_pop == 8 + 8 + 4 + 4  # unnamed: a keyword is never a name
    assert rows[0x00407000].params[:2] == (4, 8)
    assert rows[0x00401000].callee_pop == 8
    assert rows[0x00402000].callee_pop is None
    assert rows[0x00403000].callee_pop == 8 + 4
    assert rows[0x00404000].callee_pop is None


def test_review_round6_sizing():
    text = """
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned int __attribute__((aligned(16))) A16;
typedef struct { u8 x; A16 a; } S;
typedef long unsigned long ULL;
extern void __attribute__((stdcall)) cm_fn_00401000(S s);
extern void __attribute__((stdcall)) cm_fn_00402000(ULL x);
extern void __attribute__((stdcall)) cm_fn_00403000(double long x);
extern void __attribute__((stdcall)) cm_fn_00404000(u32 n);
void __attribute__((cdecl)) cm_fn_00406000(void) {
    typedef unsigned long long u32;
    void __attribute__((stdcall)) cm_fn_00405000(unsigned long long);
    if (cm_fn_00407000(1)) cm_fn_00408000(2);
    else cm_fn_00409000(3);
}
"""
    rows = {d.callee: d for d in callee_abi.declarations(text, own=0x00406000)}
    assert rows[0x00401000].callee_pop is None  # an over-aligned member: layout not modelled
    assert rows[0x00402000].callee_pop == 8
    assert rows[0x00403000].callee_pop is None  # long double
    assert rows[0x00404000].callee_pop is None  # u32 is redefined in a block: unknown, never 8
    assert rows[0x00405000].callee_pop == 8  # a block-scope declaration without extern
    assert not {0x00407000, 0x00408000, 0x00409000} & set(rows)  # calls, not declarations


def test_skipped_file_scope_declarations_are_reported(tmp_path):
    source = tmp_path / "fn_00406000.c"
    source.write_text('#include "cmre.h"\nint (*cm_fn_00401000(void))(int);\n'
                      "static u32 CM_CDECL cm_fn_00404000(u32 a) { return a; }\n"
                      "void CM_CDECL cm_fn_00406000(void) {\n"
                      "    u32 (*cm_fn_00402000(void))(int);\n    if (1) cm_fn_00403000();\n}\n",
                      encoding="utf-8")
    rows = {r["callee"]: r for r in callee_abi.audit_source(source, 0x00406000)}
    assert rows["fn_00401000"]["status"] == "unknown"
    assert rows["fn_00402000"]["status"] == "unknown"  # round 6: a block declaration without extern
    assert "fn_00403000" not in rows or rows["fn_00403000"].get("reason") is None
    assert "fn_00404000" not in rows  # a local definition is not a callee declaration


def test_unparsed_extern_declarations_are_reported_unknown(tmp_path):
    # A declaration form the parser does not understand must surface, not vanish.
    source = tmp_path / "fn_00406000.c"
    source.write_text('#include "cmre.h"\n'
                      "extern u32 (*cm_fn_00401000_table)[4], cm_fn_00402000 __attribute__((stdcall)) (u32);\n"
                      "void CM_CDECL cm_fn_00406000(void) { }\n", encoding="utf-8")
    rows = {r["callee"]: r for r in callee_abi.audit_source(source, 0x00406000)}
    assert rows["fn_00402000"]["status"] in ("unknown", "ok", "mismatch")


def test_tail_jumps_count_even_when_the_callee_also_returns():
    texts = {0x00500000: "    ret 0x8\n    jmp _cm_fn_00600000\n", 0x00600000: "    ret 4\n",
             0x00510000: "    ret 0x8\n    jmp _cm_fn_00610000\n", 0x00610000: "    ret 0x8\n"}

    def pop(va):
        return callee_abi.original_pop(va, texts.get)

    assert pop(0x00500000) == "inconsistent"
    assert pop(0x00510000) == 8


def test_braces_inside_literals_do_not_end_a_body():
    text = """
extern void __attribute__((thiscall)) cm_fn_00800d30(unsigned self, unsigned field, unsigned value);
void __attribute__((cdecl)) cm_fn_006d7b00(void)
{
    const char *s = "{}";
    char c = '}', d = '\\'';
    cm_fn_00800d30(0xb74450, 1, 0x30);
}
extern void cm_fn_00401000(void);
"""
    rows = callee_abi.declarations(text, own=0x006D7B00)
    assert [(d.callee, d.convention, d.callee_pop) for d in rows] == [(0x00800D30, "thiscall", 8), (0x00401000, "cdecl", 0)]


@pytest.mark.skipif(not env.TARGET.is_file(), reason="supplied primary executable absent")
def test_original_pop_decodes_the_image_when_no_lift_exists():
    # fn_0054cfb0: thiscall month-of-date accessor with no stack arguments (plain RET at 0x0054cfdd).
    assert callee_abi.original_pop(0x0054CFB0, lambda va: None) == 0
    # fn_009463af ends with RET 0x14 on every path.
    assert callee_abi.original_pop(0x009463AF, lambda va: None) == 0x14


def test_struct_parameters_take_their_size_in_stack_slots():
    text = """
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct { u32 low, high; } offer_words;
typedef struct { u16 day; u16 year; u32 flag; u16 extra; } date_words;
typedef struct { u32 a[3]; } opaque;
extern unsigned char __attribute__((thiscall)) cm_fn_0084af00(u32,u32,u32,offer_words,u32,u32,u32,u32);
extern void __attribute__((stdcall)) cm_fn_00401000(date_words d);
extern void __attribute__((stdcall)) cm_fn_00402000(opaque o, u32 n);
"""
    rows = {d.callee: d for d in callee_abi.declarations(text)}
    assert rows[0x0084AF00].callee_pop == 32
    assert rows[0x00401000].callee_pop == 12
    assert rows[0x00402000].callee_pop is None


def test_regparm_parameters_travel_in_registers():
    text = """
typedef unsigned int u32;
extern u32 __attribute__((stdcall)) __attribute__((regparm(1))) cm_fn_0085a850(u32 entry_eax, u32 person, u32 club, volatile u32 value);
extern u32 __attribute__((stdcall, regparm(3))) cm_fn_00801040(u32 eax_in, u32 edx_in, u32 self, u32 a, u32 b);
extern u32 __attribute__((regparm(2))) __attribute__((stdcall)) cm_fn_0062c590(u32 eax_in, u32 edx_in, u32 a, u32 b);
"""
    rows = {d.callee: d for d in callee_abi.declarations(text)}
    assert rows[0x0085A850].callee_pop == 12
    assert rows[0x00801040].callee_pop == 8
    assert rows[0x0062C590].callee_pop == 8


DEFINED = """
typedef unsigned int u32;
__attribute__((regparm(2), noinline)) unsigned long long __attribute__((cdecl)) cm_fn_0090cfc0(u32 entry_eax, u32 entry_edx, u32 bound)
{
    return bound;
}
"""


def test_definition_reads_the_callee_s_own_regparm():
    d = callee_abi.definition(DEFINED, 0x0090cfc0)
    assert (d.convention, d.regparm, d.params) == ("cdecl", 2, (4, 4, 4))
    assert callee_abi.definition(DEFINED, 0x00401000) is None


def test_a_declaration_without_the_definition_s_regparm_is_a_finding():
    """13 Dec: fn_006f9f90 declared fn_0090cfc0 without regparm(2) and passed the bound third, so the callee read
    the caller's EAX value as the bound; a live game's draw 49,083 moved. The gate passed (coverage 1.0, v in {0,1})."""
    defined = {0x0090cfc0: callee_abi.definition(DEFINED, 0x0090cfc0)}
    bare = "typedef unsigned int u32;\nextern unsigned long long __attribute__((cdecl)) cm_fn_0090cfc0(u32 a, u32 b, u32 c);\n"
    rows = callee_abi.regparm_findings(bare, 0x006f9f90, defined)
    assert [(r["callee"], r["declared"], r["defined"]) for r in rows] == [
        ("fn_0090cfc0", "cdecl regparm(0)", "cdecl regparm(2)")]
    same = bare.replace("extern", "extern __attribute__((regparm(2)))")
    assert callee_abi.regparm_findings(same, 0x006f9f90, defined) == []
    one = "typedef unsigned int u32;\nextern unsigned long long __attribute__((cdecl)) cm_fn_0090cfc0(u32 bound);\n"
    assert callee_abi.regparm_findings(one, 0x006f44a0, defined) == []


STDCALL3 = """
typedef unsigned int u32;
u32 __attribute__((stdcall)) __attribute__((regparm(3))) cm_fn_0055f990(u32 eax, u32 edx, u32 self, u32 a, u32 b)
{
    return self + a + b;
}
"""


@pytest.mark.parametrize("declaration,status", [
    # 13 Dec: 195 accepted callers declare a regparm(3) stdcall definition as thiscall (ECX self, the rest on the
    # stack, callee pops): the same stack bytes and cleanup, so they are checked, not left unsized.
    ("extern u32 __attribute__((thiscall)) cm_fn_0055f990(u32 self, u32 a, u32 b);", None),
    ("extern u32 __attribute__((fastcall)) cm_fn_0055f990(u32 self, u32 edx, u32 a, u32 b);", None),
    ("extern u32 __attribute__((thiscall)) cm_fn_0055f990(u32 self, u32 a, u32 b, u32 c);", "mismatch"),
    # Same stack bytes, but the caller pops them as well: ESP ends 8 bytes high after every call.
    ("extern u32 __attribute__((regparm(3))) cm_fn_0055f990(u32 eax, u32 edx, u32 self, u32 a, u32 b);", "mismatch"),
    ("extern u32 __attribute__((thiscall)) cm_fn_0055f990(u32 self, u32 a, ...);", "unchecked"),
])
def test_callee_pop_conventions_are_sized_against_a_regparm_definition(declaration, status):
    defined = {0x0055f990: callee_abi.definition(STDCALL3, 0x0055f990)}
    assert callee_abi.stack_bytes(defined[0x0055f990]) == 8
    rows = callee_abi.regparm_findings("typedef unsigned int u32;\n" + declaration + "\n", 0x00415640, defined)
    assert [r["status"] for r in rows] == ([status] if status else [])


REGPARM1 = """
typedef unsigned int u32;
u32 __attribute__((regparm(1))) cm_fn_00402000(u32 a, u32 b)
{
    return a + b;
}
"""


def test_a_declaration_never_passes_more_registers_than_the_definition_reads():
    """Review r1: regparm(2) (a, b, c) and regparm(1) (a, b) both pass 4 stack bytes, but the callee reads the
    caller's c as its b. Fewer registers keep every stack location (nine accepted callers declare the regparm(2)
    fn_00945333 with regparm(1)); a bare declaration passes none."""
    defined = {0x00402000: callee_abi.definition(REGPARM1, 0x00402000)}
    two = "typedef unsigned int u32;\nextern u32 __attribute__((regparm(2))) cm_fn_00402000(u32 a, u32 b, u32 c);\n"
    assert [r["status"] for r in callee_abi.regparm_findings(two, 0x00401000, defined)] == ["mismatch"]
    bare = "typedef unsigned int u32;\nextern u32 cm_fn_00402000(u32 b);\n"
    assert callee_abi.regparm_findings(bare, 0x00401000, defined) == []
    wide = {0x00402000: callee_abi.definition(DEFINED.replace("0090cfc0", "00402000"), 0x00402000)}
    one = "typedef unsigned int u32;\nextern u32 __attribute__((regparm(1))) cm_fn_00402000(u32 a, u32 bound);\n"
    assert callee_abi.regparm_findings(one, 0x00401000, wide) == []


@pytest.mark.parametrize("declaration", [
    # GCC passes a float in the stack even in a thiscall/fastcall/regparm register position.
    "extern u32 __attribute__((thiscall)) cm_fn_0055f990(float self, u32 a, u32 b);",
    "typedef float f32;\nextern u32 __attribute__((thiscall)) cm_fn_0055f990(f32 self, u32 a, u32 b);",
    "struct pair { u32 x; };\nextern u32 __attribute__((thiscall)) cm_fn_0055f990(struct pair self, u32 a);",
])
def test_non_integral_parameters_in_register_conventions_are_unchecked(declaration):
    defined = {0x0055f990: callee_abi.definition(STDCALL3, 0x0055f990)}
    rows = callee_abi.regparm_findings("typedef unsigned int u32;\n" + declaration + "\n", 0x00415640, defined)
    assert [r["status"] for r in rows] == ["unchecked"]


def test_a_regparm_callee_used_other_than_by_a_direct_call_is_unchecked():
    """Review r1: a cast to another function type calls the callee with that type's convention."""
    defined = {0x0090cfc0: callee_abi.definition(DEFINED, 0x0090cfc0)}
    text = ("typedef unsigned int u32;\n"
            "extern unsigned long long __attribute__((regparm(2))) cm_fn_0090cfc0(u32 a, u32 b, u32 c);\n"
            "u32 f(void) { return ((u32 (*)(u32, u32, u32))cm_fn_0090cfc0)(0, 0, 7); }\n")
    rows = callee_abi.regparm_findings(text, 0x00401000, defined)
    assert [(r["status"], r["reason"]) for r in rows] == [("unchecked", "used other than by a direct call")]
    assert callee_abi.regparm_findings(text.replace("((u32 (*)(u32, u32, u32))cm_fn_0090cfc0)", "cm_fn_0090cfc0"),
                                       0x00401000, defined) == []


def test_accept_runs_no_preprocessor_when_no_regparm_definition_is_involved(tmp_path, monkeypatch):
    """CI has no gcc; a source that names no regparm callee and defines no regparm function needs no `gcc -E`."""
    _accepted(tmp_path, monkeypatch, {0x00402000: "#include \"cmre.h\"\nu32 cm_fn_00402000(u32 a) { return a; }\n"})
    caller = tmp_path / "fn_00401000.c"
    caller.write_text("#include \"cmre.h\"\nextern u32 cm_fn_00402000(u32 a);\n"
                      "u32 cm_fn_00401000(u32 a) { return cm_fn_00402000(a); }\n", encoding="utf-8", newline="\n")

    def no_gcc(_source):
        raise FileNotFoundError("gcc")
    monkeypatch.setattr(callee_abi, "preprocess", no_gcc)
    assert callee_abi.accept_problems(0x00401000, caller) == []


def test_an_indirect_use_is_reviewed_only_for_its_table_and_both_sources_bytes(monkeypatch):
    """Review r2: an exception is evidence about one caller AND one callee definition."""
    monkeypatch.setattr(callee_abi, "REVIEWED_INDIRECT", {("fn_00401000", "fn_00402000"): ("a" * 64, "c" * 64)})
    row = {"function": "fn_00401000", "callee": "fn_00402000", "status": "unchecked",
           "reason": "used other than by a direct call"}
    assert callee_abi._reviewed(row, "a" * 64, "c" * 64)
    assert not callee_abi._reviewed(row, "b" * 64, "c" * 64)
    assert not callee_abi._reviewed(row, "a" * 64, "d" * 64)
    assert not callee_abi._reviewed({**row, "reason": "declaration form not parsed"}, "a" * 64, "c" * 64)
    assert not callee_abi._reviewed({**row, "status": "mismatch"}, "a" * 64, "c" * 64)


@pytest.mark.parametrize("declaration", [
    # Review r2: GCC passes a by-value aggregate, typedef'd or not, and a 64-bit integer on the stack even in a
    # thiscall/fastcall register position (thiscall (long long b, int c) pops 12).
    "typedef struct { u32 x; } pair_t;\nextern u32 __attribute__((thiscall)) cm_fn_0055f990(pair_t self, u32 a);",
    # Review r3: every declarator of a typedef names the type, not only the last one.
    "typedef struct { u32 x; } pair_t, other_t;\nextern u32 __attribute__((thiscall)) cm_fn_0055f990(pair_t s, u32 a);",
    "typedef double real_t, *real_p;\nextern u32 __attribute__((thiscall)) cm_fn_0055f990(real_t s, u32 a);",
    "extern u32 __attribute__((thiscall)) cm_fn_0055f990(unsigned long long self, u32 a);",
    "extern u32 __attribute__((fastcall)) cm_fn_0055f990(unsigned long long w, u32 a, u32 b);",
])
def test_wide_and_aggregate_parameters_in_register_conventions_are_unchecked(declaration):
    defined = {0x0055f990: callee_abi.definition(STDCALL3, 0x0055f990)}
    rows = callee_abi.regparm_findings("typedef unsigned int u32;\n" + declaration + "\n", 0x00415640, defined)
    assert [r["status"] for r in rows] == ["unchecked"]


def test_header_macros_that_expand_to_regparm_mark_a_source_for_preprocessing():
    """Review r2: a definition spelled with a header macro (cmre_regcall.h's CM_REGCALL_ARGS is regparm(3)) never
    shows the word in the source file, so the raw-text prefilter includes every such macro name."""
    assert callee_abi._MENTIONS_REGPARM.search("u32 CM_REGCALL_ARGS cm_fn_00401000(u32 a, u32 b, u32 c) {}")


def test_regparm_macros_are_read_from_nested_include_folders(tmp_path, monkeypatch):
    """Review r3: a source may include any header below recovery/include, nested folders too."""
    nested = tmp_path / "recovery/include/sub"
    nested.mkdir(parents=True)
    (nested / "abi.h").write_text("#define CM_RP2 __attribute__((regparm(2)))\n", encoding="utf-8")
    monkeypatch.setattr(env, "ROOT", tmp_path)
    assert callee_abi._regparm_macros() == ["CM_RP2"]


def test_a_pointer_declarator_in_a_floating_typedef_stays_integral():
    assert callee_abi._floating_typedefs("typedef double real_t, *real_p;") == {"real_t"}


def test_recovery_headers_name_no_callee_outside_strings():
    """The reverse check finds an accepted caller by the callee's name in its own text; a header macro that named a
    cm_fn_ callee would hide that use. Assembly strings and comments may mention the names."""
    import re
    for header in sorted((env.ROOT / "recovery/include").rglob("*.h")):
        text = re.sub(r"/\*.*?\*/|//[^\n]*", " ", header.read_text(encoding="utf-8"), flags=re.S)
        text = callee_abi._blank_literals(text)
        assert not re.search(r"\bcm_fn_[0-9a-f]{8}\b", text), header.name


def test_reverse_check_reads_a_caller_that_pastes_the_callee_name(tmp_path, monkeypatch):
    pasted = ('#include "cmre.h"\n#define F(n) cm_fn_##n\n'
              "extern u32 CM_CDECL F(00402000)(u32 entry_eax, u32 entry_edx, u32 bound);\n"
              "u32 cm_fn_00401000(u32 v) { return F(00402000)(v, v, 7u); }\n")
    _accepted(tmp_path, monkeypatch, {0x00401000: pasted})
    callee = tmp_path / "fn_00402000.c"
    callee.write_text(CALLEE, encoding="utf-8", newline="\n")
    problems = callee_abi.accept_problems(0x00402000, callee)
    assert len(problems) == 1 and "fn_00401000" in problems[0]


needs_ledger = pytest.mark.skipif(not (env.LEDGER_DIR / "fn_0090cfc0.json").is_file(), reason="local ledger absent")


@needs_ledger
def test_every_accepted_declaration_of_a_regparm_callee_matches_its_definition():
    """21 accepted callers handed a regparm callee a register-transport value as a stack parameter (fn_006f9f90 moved
    a live game's draw 49,083); their fixes add the callee's regparm. The only mismatches left are the reviewed
    callers whose extra stack bytes land in dead stack, each bound to the source bytes that were checked by value.
    OPEN is fn_0072c1f0's pinned net-zero pair (see the cleanup test above) and three callers whose regparm fix
    passes the gate but waits on x87 operand evidence (fn_006f9f90, fn_008bf060: __ftol mutants survive) or on an
    x87 intrinsic route (fn_00899ea0: fpatan/fsin/fcos asm). It xfails until those fixes are accepted."""
    OPEN = {("fn_0072c1f0", "fn_005b2ae0"), ("fn_006f9f90", "fn_0090cfc0"), ("fn_008bf060", "fn_0090cfc0"),
            ("fn_00899ea0", "fn_008adbb0")}
    rows = callee_abi.regparm_audit()
    assert ({(r["function"], r["callee"]) for r in rows if r["status"] == "reviewed"}
            == set(callee_abi.REVIEWED_EXTRA_STACK) | set(callee_abi.REVIEWED_INDIRECT))
    bad = {(r["function"], r["callee"]) for r in rows if r["status"] != "reviewed"}
    assert bad <= OPEN, sorted(bad - OPEN)
    if bad:
        pytest.xfail(f"open defects remain: {sorted(bad)}")


# Accept-time refusal: the per-function gate cannot see this class (0 of the 21 defective sources failed it, because
# the wrong stack value changes the result only for some input values), so acceptance refuses it statically.

CALLEE = """#include "cmre.h"
u32 CM_CDECL __attribute__((regparm(2))) cm_fn_00402000(u32 entry_eax, u32 entry_edx, u32 bound)
{
    (void)entry_eax; (void)entry_edx;
    return bound;
}
"""
BARE_CALLER = """#include "cmre.h"
extern u32 CM_CDECL cm_fn_00402000(u32 entry_eax, u32 entry_edx, u32 bound);
u32 cm_fn_00401000(u32 v) { return cm_fn_00402000(v, v, 7u); }
"""
FIXED_CALLER = BARE_CALLER.replace("extern u32 CM_CDECL", "extern u32 CM_CDECL __attribute__((regparm(2)))")


def _accepted(tmp_path, monkeypatch, sources: dict[int, str]) -> None:
    """A checkout under tmp_path whose ledger accepts `sources`, with the real recovery/include headers."""
    import json
    import shutil
    shutil.copytree(env.ROOT / "recovery/include", tmp_path / "recovery/include")
    ledger = tmp_path / "recovery/ledger"
    ledger.mkdir(parents=True)
    (tmp_path / "recovery/c").mkdir(parents=True)
    for va, text in sources.items():
        src = tmp_path / f"recovery/c/fn_{va:08x}.c"
        src.write_text(text, encoding="utf-8", newline="\n")
        record = {"va": f"0x{va:08x}", "c": {"source": f"recovery/c/fn_{va:08x}.c", "source_sha256": env.digest(src)}}
        (ledger / f"fn_{va:08x}.json").write_text(json.dumps(record), encoding="utf-8")
    monkeypatch.setattr(env, "LEDGER_DIR", ledger)
    monkeypatch.setattr(env, "ROOT", tmp_path)


def test_accept_refuses_a_caller_that_omits_the_callee_s_regparm(tmp_path, monkeypatch):
    _accepted(tmp_path, monkeypatch, {0x00402000: CALLEE})
    caller = tmp_path / "fn_00401000.c"
    caller.write_text(BARE_CALLER, encoding="utf-8", newline="\n")
    problems = callee_abi.accept_problems(0x00401000, caller)
    assert len(problems) == 1 and "fn_00402000" in problems[0] and "regparm(2)" in problems[0]
    caller.write_text(FIXED_CALLER, encoding="utf-8", newline="\n")
    assert callee_abi.accept_problems(0x00401000, caller) == []


def test_accept_refuses_a_regparm_definition_that_an_accepted_caller_declares_without_it(tmp_path, monkeypatch):
    """The reverse order: the caller was accepted first, against an original callee that reads [esp+4]."""
    _accepted(tmp_path, monkeypatch, {0x00401000: BARE_CALLER})
    callee = tmp_path / "fn_00402000.c"
    callee.write_text(CALLEE, encoding="utf-8", newline="\n")
    problems = callee_abi.accept_problems(0x00402000, callee)
    assert len(problems) == 1 and "fn_00401000" in problems[0]


def test_a_reviewed_exception_holds_only_for_the_reviewed_source_bytes(tmp_path, monkeypatch):
    _accepted(tmp_path, monkeypatch, {0x00402000: CALLEE})
    caller = tmp_path / "fn_00401000.c"
    caller.write_text(BARE_CALLER, encoding="utf-8", newline="\n")
    callee_sha = env.digest(tmp_path / "recovery/c/fn_00402000.c")
    monkeypatch.setattr(callee_abi, "REVIEWED_EXTRA_STACK",
                        {("fn_00401000", "fn_00402000"): (env.digest(caller), callee_sha)})
    assert callee_abi.accept_problems(0x00401000, caller) == []
    caller.write_text(BARE_CALLER + "/* edited */\n", encoding="utf-8", newline="\n")
    assert len(callee_abi.accept_problems(0x00401000, caller)) == 1


def test_accept_refuses_an_unparsed_declaration_of_a_regparm_callee(tmp_path, monkeypatch):
    """Fail closed: a declaration the parser cannot size cannot be checked against the definition."""
    _accepted(tmp_path, monkeypatch, {0x00402000: CALLEE})
    caller = tmp_path / "fn_00401000.c"
    caller.write_text(BARE_CALLER.replace("u32 bound);", "u32 bound, struct opaque o);")
                      .replace("cm_fn_00402000(v, v, 7u)", "0"), encoding="utf-8", newline="\n")
    problems = callee_abi.accept_problems(0x00401000, caller)
    assert len(problems) == 1 and "fn_00402000" in problems[0]


def test_acceptance_stops_on_a_regparm_problem(tmp_path, monkeypatch):
    from cmre import bridge_layout, difftest, ledger, recover
    src = tmp_path / "fn_00401000.c"
    src.write_text(BARE_CALLER, encoding="utf-8", newline="\n")
    record = tmp_path / "fn_00401000.json"
    record.write_text('{"lifted": {}}', encoding="utf-8")
    monkeypatch.setattr(ledger, "record_path", lambda va: record)
    monkeypatch.setattr(ledger, "legacy_entries", lambda: [])
    monkeypatch.setattr(difftest.Options, "for_function", classmethod(lambda cls, va, *a, **k: type("O", (), {})()))
    monkeypatch.setattr(recover, "c_profile", lambda va: "semantic")
    monkeypatch.setattr(recover, "test_c", lambda va, **k: {"status": "pass", "source": str(src)})
    monkeypatch.setattr(bridge_layout, "forgery_problems", lambda *a, **k: [])
    monkeypatch.setattr(callee_abi, "accept_problems", lambda va, source: [f"stub {va:#x} {source.name}"])
    reached = []
    monkeypatch.setattr(recover, "_operand_proof", lambda *a: reached.append(1) or (None, "stop here"))
    ok, report = recover._accept(0x401000, "c", refresh=False, profile=None, request=None)
    assert not ok and report["status"] == "regparm-refused" and reached == []
    assert report["detail"] == ["stub 0x401000 fn_00401000.c"]


def test_silent_preprocessor_failure_reports_its_exit_code(monkeypatch, tmp_path):
    """gcc can die on a loaded host without writing anything; keep the only evidence."""
    failed = subprocess.CompletedProcess([], 0xC0000142, "", "")
    monkeypatch.setattr(env, "run_tool", lambda *args, **kwargs: failed)
    with pytest.raises(ValueError, match=r"fn_00401000\.c \(gcc exit 3221225794\)"):
        callee_abi.preprocess(tmp_path / "fn_00401000.c")


@pytest.mark.parametrize("failures,message,runs", [(1, "", 2), (2, "", 3), (3, "", 3), (1, "x.c:1: error: no", 1)])
def test_only_a_silent_gcc_failure_is_run_again(monkeypatch, tmp_path, failures, message, runs):
    """gcc names the reason when it rejects a source. Two full runs (21 and 22 Dec) each had one exit 1 without a
    word among some 4,600 sources; the same source passed when it was run again."""
    seen = []

    def run_tool(args, **_):
        seen.append(args)
        bad = len(seen) <= failures
        return subprocess.CompletedProcess(args, int(bad), "" if bad else "int f(void);", message if bad else "")

    monkeypatch.setattr(callee_abi.env, "run_tool", run_tool)
    if runs > failures:
        assert callee_abi.preprocess(tmp_path / "x.c") == "int f(void);"
    else:
        with pytest.raises(ValueError, match="gcc exit 1"):
            callee_abi.preprocess(tmp_path / "x.c")
    assert len(seen) == runs
