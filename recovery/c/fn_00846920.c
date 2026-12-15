/* fn_00846920 @ preferred VA 0x00846920 (3.9.68, image base 0x00400000), ret 0x18.
    Binary SHA-256: 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
    Entry ECX is read before written: saved with one register pushed at 0x00846942 as
   [esp+0x1c] = S+0x18 = frame+0x24 (three pushes later) and read back at 0x00847d71
   as a pointer ([self+0xdc]); hence CM_THISCALL with an explicit self parameter.

   Stack frame: `sub esp,0xe4` gives base S; three saved registers make esp = S-0xc.
   All listing offsets below are relative to that post-prologue esp (slot numbers),
   so `[esp+n]` -> SLOT(n).  The SEH state dword lives at S+0xec = SLOT(0xf8).
   Scratch slots overlap with different types on different paths; one byte array
   keeps that overlap exactly.

    Evidence-needed, NOT validated. 2026-11-26 triage repaired the undefined
    libm sqrt link blocker with an extended-precision FSQRT calculation and
    corrected the cm_fn_004cbb60/cm_fn_00864550 boundary declarations.  The
    unchanged corpus then built at O0/O2 but failed case 2 (return ST0
    0x4003ac5c190000000000 original vs 0x4001af77b50000000000 recovered),
    case 3 (original return vs recovered fault) and case 8 (fault detail).
    The requested unchanged-case-2 witness then showed original frame
    0x203eefc, slots 0x56=0x57=1, word 0x68=word 0x6c=3000, DBL(0x5c)=1.375,
    and live ST0 15.669068336486816 at both 008495f8 and 00849799.  The
    integer switches were not the divergence: case-4 then case-1 memory writes
    through 00847966 match the recovered side exactly, including DBL(0x0c)
    7.4973464012146, and DBL(0x5c) is also exactly 1.375 in the recovered run.
    The proven localized defect is live-x87 transport: the non-storing FMUL at
    00849502 changes ST0 without storing DBL(0x0c), while this C uses the
    memory slot as the value carrier.  One duplicated extra multiplication was
    removed; full fidelity requires an explicit x87 operand-stack model or the
    harness/x87 transport boundary, plus the unresolved per-site 0x00945640
    transport proof.  This candidate must remain HELD. */

#include "cmre.h"

typedef union {
    long double value;
    struct {
        unsigned long long significand;
        u16 sign_exponent;
    } bits;
} cm_extended;

/* 00848093 and 008481a1 are hardware FSQRT operations on positive sums of
   squares.  The harness has no libm boundary, and a double libm call would
   narrow the live extended-precision sum.  This restoring square-root
   calculation rounds the 64-bit significand once, as FSQRT does under the
   fixture control word; zero, infinity and NaN are returned unchanged. */
static long double cm_fsqrt_ext(long double x)
{
    cm_extended operand = { .value = x };
    cm_extended lower = { .value = 0.0L };
    cm_extended tail = { .value = 0.0L };
    unsigned long long hi, lo;
    unsigned long long root = 0;
    unsigned long long rem = 0;
    unsigned int rem_hi = 0;
    int exponent = (operand.bits.sign_exponent & 0x7fff) - 16383;
    int odd;
    int i;

    if (exponent == -16383 || exponent == 16384)
        return x;

    odd = (unsigned int)exponent & 1;
    lower.bits.sign_exponent = (u16)(16383 + (exponent - odd) / 2);
    hi = odd ? operand.bits.significand : operand.bits.significand >> 1;
    lo = odd ? 0 : operand.bits.significand << 63;

    for (i = 0; i < 64; ++i) {
        unsigned long long trial = (root << 2) | 1;
        unsigned int trial_hi = (unsigned int)(root >> 62);
        rem_hi = (unsigned int)(rem >> 62);
        rem = (rem << 2) | (hi >> 62);
        hi = (hi << 2) | (lo >> 62);
        lo <<= 2;
        root <<= 1;
        if (rem_hi > trial_hi || (rem_hi == trial_hi && rem >= trial)) {
            rem_hi -= trial_hi + (rem < trial);
            rem -= trial;
            root |= 1;
        }
    }

    lower.bits.significand = root;
    if (rem_hi || rem) {
        if (rem_hi || rem > root) {
            tail.bits.sign_exponent = (u16)(lower.bits.sign_exponent - 64);
            tail.bits.significand = 0xc000000000000000ULL;
        } else {
            tail.bits.sign_exponent = (u16)(lower.bits.sign_exponent - 65);
            tail.bits.significand = 0x8000000000000000ULL;
        }
    }
    return lower.value + tail.value;
}

#define SLOT(o) (fr + (o))
#define BY(o) (*(u8 *)(fr + (o)))
#define WD(o) (*(u16 *)(fr + (o)))
#define SW(o) (*(s16 *)(fr + (o)))
#define DW(o) (*(u32 *)(fr + (o)))
#define SGN(o) (*(s32 *)(fr + (o)))
#define FLT(o) (*(float *)(fr + (o)))
#define DBL(o) (*(double *)(fr + (o)))

/* Return sites load ST0 before restoring fs:[0], e.g. preferred VAs
   00846a82..00846a8f, 00846c70..00846c7d, 00849c3a..00849c47.
   This restores the linked predecessor, not an unrelated scratch word. */
#define RETURN_VALUE(v) do { \
    long double result = (v); \
    CM_FS(void *, 0) = seh.prev; \
    return result; \
} while (0)

extern u32 CM_THISCALL cm_fn_004a4850(u32 self, u32 target);
extern u8 CM_CDECL cm_fn_004b02e0(u32 first, u32 second);
extern u8 CM_STDCALL cm_fn_004ca470(u32 param_1, u32 param_2);
extern __attribute__((regparm(3))) u32 CM_STDCALL cm_fn_004cbb60(
    u32 incoming_eax, u32 unused_edx, u32 self, volatile u32 record, u32 club);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u32 CM_CDECL cm_fn_0053d980(u32 arg_1, u32 arg_2, u32 arg_3);
extern u32 CM_CDECL cm_fn_005407e0(u32 first, u32 second, u32 mode);
extern u32 CM_CDECL cm_fn_005444a0(u32 person, u32 input_club);
extern u32 CM_CDECL cm_fn_00544520(u32 person, u32 club);
extern u32 CM_CDECL cm_fn_00544590(u32 person, u32 club);
extern u32 CM_CDECL cm_fn_00547810(u32 target, u32 object);
extern u32 CM_CDECL cm_fn_00547840(u32 target, u32 object);
extern u32 CM_CDECL cm_fn_00547d30(u32 object, u32 target);
extern u32 CM_CDECL cm_fn_00547d60(u32 object, u32 target);
extern void CM_FASTCALL cm_fn_0054a110(u16 *param_1);
extern u32 *CM_THISCALL cm_fn_0054c8e0(short *self, u32 *param_2, int param_3);
extern int CM_THISCALL cm_fn_0054cdb0(short *self, u32 param_2, u32 param_3);
extern u32 CM_THISCALL cm_fn_005968d0(u32 self, u32 person, u32 flags);
extern u8 CM_THISCALL cm_fn_005986b0(u32 self);
extern u32 CM_THISCALL cm_fn_005a0590(u32 self, u32 arg1);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 CM_CDECL cm_fn_00669bd0(void *object, void *target_a, void *target_b);
extern u8 CM_THISCALL cm_fn_007c6830(u32 self, u32 player, u32 club, u8 nation, u32 flag);
extern u32 CM_THISCALL cm_fn_0085e410(u32 self);
extern float CM_STDCALL cm_fn_00864550(u32 param_1, u32 param_2, u32 param_3,
                                       u32 param_4, u32 param_5, u32 param_6);
extern u32 CM_THISCALL cm_fn_008cca10(u32 self, u32 record, u32 output);

long double CM_THISCALL cm_fn_00846920(u32 self, u32 *param_1, u32 *param_2, s32 param_3,
                                       u8 param_4, u8 param_5, u32 *param_6)
{
    u8 fr[0xE4];
    volatile struct { void *prev; void *handler; u32 state; } seh;
    u32 eax, ecx, edx, ebx, esi, edi;
    u32 loc;
    s32 isw;
    long double a, b, c, d;
    long double st0, st1, st2;
    long double live0c;

    seh.state = 0xffffffffu;
    seh.handler = (void *)0x00962568;
    seh.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&seh;

    DW(0x24) = self;            /* 00846942: only ebx is pushed here -> S+0x18 */
    BY(0x57) = 0;
    DW(0x80) = 0;
    DW(0x78) = 0;
    cm_fn_0054a110((u16 *)SLOT(0x98));
    seh.state = 0;
    cm_fn_0054a110((u16 *)SLOT(0x90));
    ((u8 *)&seh.state)[0] = 1;
    DW(0x84) = 0;
    DW(0x88) = 0x3ff00000u;     /* double 1.0 at slot 0x84 */
    if (param_6 != 0) {
        *param_6 = 0;
    }
    esi = (u32)param_1;
    if (*(u32 *)(esi + 0x61) == 0) goto L846c70;
    eax = (u32)param_2;
    if (*(u32 *)(eax + 0x53) == 0) goto L846c70;
    if (*(u32 *)(esi + 0x1a) == 0) goto L846c70;
    ecx = CM_GLOBAL(u32, 0xde1f54);
    eax = cm_fn_008cca10(ecx, esi, 0);
    if (eax != 0) goto L846c70;
    eax = *(u32 *)esi;
    edx = CM_GLOBAL(u32, 0xae2d0c);
    ecx = eax * 5;
    ecx = ecx << 4;
    ecx = ecx - eax;
    if ((*(u8 *)(ecx + edx + 0xb) & 0x30) != 0) goto L846c70;

    ecx = (u32)(s32)(s8)*(u8 *)(esi + 0x57);
    DW(0x1c) = ecx;
    {
        u8 al18 = *(u8 *)(esi + 0x18);
        edx = (u32)(s32)(s8)*(u8 *)(esi + 0x5b);
        a = (long double)(s32)DW(0x1c);          /* fild r */
        b = a * (long double)CM_GLOBAL(double, 0x967878);
        DW(0x1c) = edx;                          /* j */
        ecx = CM_GLOBAL(u32, 0xae1050);
        BY(0x1b) = al18;
        c = (long double)CM_GLOBAL(double, 0x968dc0) - b;
        c = c - (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x967878);
        FLT(0x5c) = (float)c;
        FLT(0x7c) = (float)(a * (long double)CM_GLOBAL(double, 0x968a98) +
                            (long double)CM_GLOBAL(double, 0x9689b0));
        FLT(0x50) = (float)(a * (long double)CM_GLOBAL(double, 0x967888) +
                            (long double)CM_GLOBAL(double, 0x968968));
    }
    eax = cm_fn_004cf5a0(ecx, esi);
    CM_GLOBAL(u32, 0xae1080) = eax;
    if (eax == 0) goto L846ab4;
    {
        u32 rec = eax;
        eax = *(u32 *)(rec + 4);
        edx = CM_GLOBAL(u32, 0xae23b4);
        edx = edx + eax;
        ecx = eax * 9;
        ecx = ecx << 4;
        ecx = ecx + eax;
        edi = edx + ecx * 4;
        DW(0x30) = edi;
        if (edi == 0) goto L846aba;
        if (*(u32 *)(edi + 0x53) == 0) {
            RETURN_VALUE((long double)CM_GLOBAL(double, 0x968e38));
        }
        eax = cm_fn_004cf5a0(CM_GLOBAL(u32, 0xae1050), esi);
        if ((*(u8 *)(eax + 0x35) & 0x3f) == 5) goto L846ab4;
    }
    goto L846aba;

L846ab4:
    edi = 0;
    DW(0x30) = 0;
L846aba:
    eax = cm_fn_004cf5f0(CM_GLOBAL(u32, 0xae1050), esi, edi);
    DW(0x3c) = eax;
    if (eax == 0) {
        DW(0x64) = 0;
    } else {
        DW(0x64) = *(u32 *)(eax + 0x45);
    }

    eax = (u32)param_2;
    if (eax == 0) goto L846c0f;
    edx = DW(0x30);
    if (eax != edx) goto L846c1e;
    /* param_2 == local_d4 */
    eax = DW(0x3c);
    if (eax == 0) goto L846c0f;
    /* 00846b0e */
    eax = CM_GLOBAL(u32, 0xae2c94);
    ecx = CM_GLOBAL(u32, 0xae2c90);
    edx = DW(0x3c);
    DW(0x44) = cm_fn_0054cdb0((short *)(edx + 0x2d), ecx, eax);
    esi = (u32)param_1;
    ecx = (u32)param_2;
    eax = *(u32 *)(esi + 0x61);
    edx = (u32)(s32)(s16)*(u16 *)(ecx + 0x80);
    edi = (u32)(s32)(s16)*(u16 *)(eax + 0xb);
    edx = edx - edi;
    DW(0x1c) = edx;
    a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x968968);
    eax = (u32)((s32)(u32)(long long)(a));
    ebx = DW(0x64);
    ecx = eax;
    if ((ebx & 0x10) != 0) {
        eax = (u32)(s32)(s16)(u16)ecx;
        DW(0x1c) = eax;
        a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x968968);
        ecx = (u32)((s32)(u32)(long long)(a));
    }
    if ((s16)(u16)ecx < 0) {
        ecx = 0;
    } else {
        u8 dl = *(u8 *)(esi + 0x59);
        s32 er = (s32)(s8)dl;
        s32 sr = (s32)(s16)(u16)ecx;
        er = er * 5;
        er = er + er + 0x465;
        if (sr > er) {
            u32 e2 = ((u32)er & 0xffff0000u) | (u32)(u16)(s16)(s8)dl;
            ecx = e2 * 5;
            ecx = ecx + ecx + 0x465;
        }
        esi = (u32)sr;
    }
    if ((ebx & 0x161a8) != 0) goto L846c0f;
    edx = (u32)param_1;
    ebx = 0x23;
    esi = *(u32 *)edx;
    eax = esi;
    edx = (u32)((s32)eax % (s32)ebx);
    eax = DW(0x44);
    edx = edx + 0x14;
    if ((s32)eax >= (s32)edx) goto L846c0f;
    edx = CM_GLOBAL(u32, 0xae2d0c);
    eax = esi * 5;
    eax = eax << 4;
    eax = eax - esi;
    if ((*(u8 *)(eax + edx + 0xb) & 0xf) != 0) goto L846c0f;
    edx = (u32)param_1;
    eax = (u32)(s32)(s8)*(u8 *)(edx + 0x59);
    eax = eax + 0xaa;
    esi = eax * 3;
    esi = eax + esi * 8;
    eax = (u32)(s32)(s16)(u16)ecx;
    esi = esi + eax;
    eax = (u32)(s32)(s8)*(u8 *)(edx + 0x57);
    ecx = eax * 5;
    edx = edi + ecx * 4;
    if ((s32)edx >= (s32)esi) goto L846c0f;
    RETURN_VALUE((long double)CM_GLOBAL(double, 0x968e38));

L846c0f:
    eax = DW(0x30);
    ecx = (u32)param_2;
    if (ecx == eax) goto L846e34;
L846c1e:
    esi = DW(0x3c);
    edi = DW(0x30);
    if (esi == 0) goto L846c50;
    if (edi == 0) goto L846c50;
    ecx = *(u32 *)(edi + 0x53);
    if (ecx == 0) goto L846c50;
    edx = (u32)param_2;
    eax = *(u32 *)(edx + 0x53);
    if (eax == 0) goto L846c50;
    if (*(u8 *)(eax + 0x77) != *(u8 *)(ecx + 0x77)) goto L846c50;
    if ((DW(0x64) & 0x20) != 0) goto L846c70;
L846c50:
    if ((s8)BY(0x1b) >= 0x10) goto L846c8d;
    ecx = (u32)param_2;
    ebx = (u32)param_1;
    edx = *(u32 *)(ecx + 0x53);
    eax = cm_fn_0053d980(ebx, edx, 1);
    if (eax == 0) goto L846c90;
L846c70:
    if (0) goto L846e34;
    RETURN_VALUE((long double)CM_GLOBAL(double, 0x9689a0));

L846e34:
    eax = DW(0x3c);
    if (eax != 0) {
        eax = DW(0x64);
        if (eax != 0 && eax != 2) goto L846c70;
    }
    edi = DW(0x30);
    esi = (u32)param_6;
    ebx = (u32)param_1;
    DW(0x0c) = 0;
    DW(0x10) = 0x400c0000u;
    goto L846da0;

L846c8d:
    ebx = (u32)param_1;
L846c90:
    DW(0x0c) = 0;
    DW(0x10) = 0x40060000u;     /* double 2.75 at slot 0x0c */
    if (esi == 0) goto L846d36;
    if (*(u8 *)(esi + 0x49) == 0) goto L846d36;
    {
        ecx = DW(0x3c);
        edx = 0;
        edx = (u32)(u32)(u16)CM_GLOBAL(u16, 0xae2c92);
        eax = (u32)(u16)*(u16 *)(ecx + 0x2f);
        ecx = (u32)(s32)(s16)*(u16 *)(ecx + 0x2d);
        eax = eax - edx;
        edx = eax * 9;
        eax = eax + edx * 8;
        edx = (u32)(s32)CM_GLOBAL(s16, 0xae2c90);
        eax = eax * 5;
        eax = eax - edx;
        eax = eax + ecx;
        DW(0x1c) = eax;
        a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x969048);
        a = (long double)CM_GLOBAL(double, 0x9689c0) - a;
        esi = (u32)param_6; /* 00846cc0: [ebp+0x1c], not saved self */
        if (esi != 0) {
            edx = (u32)(s32)(s8)*(u8 *)(ebx + 0x5a);
            DW(0x1c) = edx;
            b = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x968a98) +
                (long double)CM_GLOBAL(double, 0x968e48);
            if (a < b) {
                u32 pp = esi;
                *(u32 *)pp = *(u32 *)pp | 1;
            }
        }
        DBL(0x0c) = (double)(a * (long double)CM_GLOBAL(double, 0x9690a8));
    }
    goto L846da0;

L846d36:
    if (edi != 0) goto L846d9d;
    {
        ecx = (u32)(u16)*(u16 *)(ebx + 0x40);
        eax = (u32)CM_GLOBAL(u16, 0xae2c92);
        edx = (u32)(s32)(s16)*(u16 *)(ebx + 0x3e);
        eax = eax - ecx;
        ecx = eax * 9;
        eax = eax + ecx * 8;
        ecx = (u32)(s32)CM_GLOBAL(s16, 0xae2c90);
        eax = eax * 5;
        eax = eax - edx;
        eax = eax + ecx;
        edx = (u32)((u32)eax * (u32)eax);
        DW(0x1c) = edx;
        a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x96f9b8);
        if (a > (long double)CM_GLOBAL(double, 0x96d6a0)) {
            a = (long double)CM_GLOBAL(double, 0x96d6a0);
        }
        DBL(0x0c) = (double)(a + (long double)CM_GLOBAL(double, 0x9690a8));
    }
L846d9d:
    /* 00846d9d: esi = [ebp+0x1c] */
    esi = (u32)param_6;
L846da0:
    if (param_4 == 0) goto L846f18;
    edx = *(u32 *)(ebx + 0x61);
    if (edx == 0) goto L846f18;
    if ((s16)*(u16 *)(edx + 0xd) >= 0x128e) goto L846f18;
    ecx = (u32)param_2;
    if (ecx == 0) goto L846f18;
    if (edi == 0) goto L846f18;
    if (ecx == edi) goto L846f18;
    if ((DW(0x64) & 0x10) == 0) goto L846f18;
    isw = (s16)*(u16 *)(ecx + 0x80);
    if (isw <= (s16)*(u16 *)(edi + 0x80)) goto L846e6f;
    ecx = *(u32 *)(ecx + 0x53);
    if (ecx == *(u32 *)(edi + 0x53)) goto L846e06;
    if (isw <= 0x1676) goto L846e6c;
L846e06:
    if ((s16)*(u16 *)(edx + 0xb) > 0x1c52) goto L846efe;
    eax = cm_fn_00544590(ebx, 0);
    if (eax == 0) goto L846efe;
    a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968940);
    goto L846f14;
L846e6c:
    ecx = (u32)param_2;
L846e6f:
    if (isw <= 0xabe) goto L846ebd;
    ecx = *(u32 *)(ecx + 0x53);
    if (ecx == *(u32 *)(edi + 0x53)) goto L846e83;
    if (isw <= 0x1676) goto L846eba;
L846e83:
    {
        s16 cxv = (s16)*(u16 *)(edx + 0xb);
        if (isw <= (s32)cxv) goto L846eba;
        if (cxv > 0x1c52) goto L846eae;
        eax = cm_fn_00544590(ebx, 0);
        if (eax == 0) goto L846eae;
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969588);
        goto L846f14;
    }
L846eae:
    a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968980);
    goto L846f14;
L846eba:
    ecx = (u32)param_2;
L846ebd:
    if (isw <= 0x109a) goto L846f18;
    ecx = *(u32 *)(ecx + 0x53);
    if (ecx != *(u32 *)(edi + 0x53)) goto L846f18;
    {
        s16 cxv = (s16)*(u16 *)(edx + 0xb);
        if (cxv > 0x186a) goto L846ee8;
        if (isw >= 0x1482) goto L846ee8;
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968fa0);
        goto L846f14;
    }
L846ee8:
    {
        s16 cxv = (s16)*(u16 *)(edx + 0xb);
        if (cxv > 0x1c52) goto L846f0a;
        eax = cm_fn_00544590(ebx, 0);
        if (eax == 0) goto L846f0a;
    }
L846efe:
    a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968928);
    goto L846f14;
L846f0a:
    a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x9689c0);
L846f14:
    DBL(0x0c) = (double)a;

L846f18:
    edx = (u32)param_2;
    eax = cm_fn_00547d30(ebx, edx);
    if (eax != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968f78));
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 2;
        }
    }
    eax = cm_fn_00547d30(ebx, edi);
    if (eax != 0) {
        isw = (s32)(s8)(u8)(*(u8 *)(ebx + 0x5a) + *(u8 *)(ebx + 0x59) + *(u8 *)(ebx + 0x5b));
        if (isw > 0x2d) {
            a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968928);
        } else if (isw > 0x19) {
            a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968940);
        } else {
            a = (long double)DBL(0x0c) + (long double)DBL(0x0c);
        }
        DBL(0x0c) = (double)a;
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 4;
        }
    }
    eax = cm_fn_00547d60(ebx, edi);
    if (eax != 0) {
        eax = cm_fn_00544520(ebx, edi);
        if (eax == 0) {
            eax = DW(0x3c);
            if (*(u8 *)(eax + 0x49) == 0) {
                DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968968));
                if (esi != 0) {
                    *(u32 *)esi = *(u32 *)esi | 8;
                }
            }
        }
    }
    ecx = (u32)param_2;
    eax = cm_fn_00547d60(ebx, ecx);
    if (eax != 0) {
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 0x10;
        }
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968930));
    }
    if ((s8)BY(0x1b) > 0x22) {
        if (edi != (u32)param_2) {
            if (*(u32 *)((u32)param_2 + 0x53) != *(u32 *)(ebx + 0x1a)) {
                DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969040));
            }
        }
    }
    if (edi == 0) goto L84709d;
    if (edi == (u32)param_2) goto L84709d;
    {
        u32 p2v = (u32)param_2;
        ecx = CM_GLOBAL(u32, 0x9d0118);
        edx = CM_GLOBAL(u32, 0x9d011c);
        eax = *(u32 *)p2v;
        if (eax == ecx) goto L84703c;
        if (eax != edx) goto L84704e;
L84703c:
        eax = *(u32 *)edi;
        if (eax == ecx) goto L8472cc;
        if (eax == edx) goto L8472cc;
L84704e:
        {
            u32 p2c = *(u32 *)((u32)param_2 + 0x53);
            edx = *(u32 *)p2c;
            eax = CM_GLOBAL(u32, 0x9cf2ac);
            ecx = CM_GLOBAL(u32, 0x9cf51c);
            if (edx != ecx) goto L847186;
            ebx = *(u32 *)(edi + 0x53);
            if (*(u32 *)ebx != eax) goto L847183;
            {
                u32 p1v = (u32)param_1;
                ebx = *(u32 *)(p1v + 0x1a);
                if (*(u32 *)ebx != eax) goto L847183;
            }
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x967888));
            if (esi != 0) {
                *(u32 *)esi = *(u32 *)esi | 2;
            }
            goto L84709d;
        }
    }
L847183:
    ebx = (u32)param_1;
L847186:
    if (edx != eax) goto L8471b9;
    {
        u32 cl = *(u32 *)(edi + 0x53);
        if (*(u32 *)cl != ecx) goto L8471b9;
        {
            u32 p1v = (u32)param_1;
            u32 c2 = *(u32 *)(p1v + 0x1a);
            if (*(u32 *)c2 != ecx) goto L8471b9;
        }
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x967880));
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 2;
        }
        goto L84709d;
    }
L8471b9:
    eax = (u32)param_2;
    ecx = *(u32 *)(edi + 0xb3);
    if (eax == ecx) goto L8471d6;
    if (eax == *(u32 *)(edi + 0xb7)) goto L8471d6;
    if (eax != *(u32 *)(edi + 0xbb)) goto L84723f;
L8471d6:
    if (edx != CM_GLOBAL(u32, 0x9cf360)) goto L8471f8;
    ecx = (u32)(s32)(s8)*(u8 *)(ebx + 0x59);
    DW(0x1c) = ecx;
    a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x968a98);
    a = (long double)CM_GLOBAL(double, 0x967890) - a;
    goto L84721a;
L8471f8:
    {
        u8 al = *(u8 *)(ebx + 0x59);
        if ((s8)al < 1) {
            DW(0x1c) = 1;
        } else {
            DW(0x1c) = (u32)(s32)(s8)al;
        }
        a = (long double)(s32)DW(0x1c);
        a = (long double)CM_GLOBAL(double, 0x968918) / a;
    }
L84721a:
    b = a * (long double)DBL(0x0c);
    DBL(0x0c) = (double)b;
    if (esi == 0) goto L84723d;
    if (a < (long double)CM_GLOBAL(double, 0x968e40)) {
        *(u32 *)esi = *(u32 *)esi | 0x20;
    }
    goto L84723f;
L84723d:
    ;
L84723f:
    eax = cm_fn_004b02e0((u32)param_2, edi);
    if ((u8)eax == 0) goto L84709d;
    {
        u32 p2c = *(u32 *)((u32)param_2 + 0x53);
        ecx = CM_GLOBAL(u32, 0x9cf360);
        if (*(u32 *)p2c != ecx) goto L847280;
        ecx = (u32)(s32)(s8)*(u8 *)(ebx + 0x59);
        DW(0x1c) = ecx;
        a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x968a98);
        a = (long double)CM_GLOBAL(double, 0x967890) - a;
    }
    goto L8472a2;
L847280:
    {
        u8 al = *(u8 *)(ebx + 0x59);
        if ((s8)al < 1) {
            DW(0x1c) = 1;
        } else {
            DW(0x1c) = (u32)(s32)(s8)al;
        }
        a = (long double)(s32)DW(0x1c);
        a = (long double)CM_GLOBAL(double, 0x969040) / a;
    }
L8472a2:
    b = a * (long double)DBL(0x0c);
    DBL(0x0c) = (double)b;
    if (esi == 0) goto L847309;
    if (a < (long double)CM_GLOBAL(double, 0x968e40)) {
        *(u32 *)esi = *(u32 *)esi | 0x20;
    }
    goto L84709d;
L8472cc:
    {
        u8 al = *(u8 *)(ebx + 0x59);
        if ((s8)al < 1) {
            DW(0x1c) = 1;
        } else {
            DW(0x1c) = (u32)(s32)(s8)al;
        }
        a = (long double)(s32)DW(0x1c);
        a = (long double)CM_GLOBAL(double, 0x967878) / a;
        a = a * (long double)DBL(0x0c);
        DBL(0x0c) = (double)a;
        if (esi == 0) goto L84709d;
        *(u32 *)esi = *(u32 *)esi | 0x20;
        goto L84709d;
    }
L847309:
    goto L84709d;

L84709d:
    /* 0084709a reloads ebx with param_1 before the four relationship
       helper calls.  Several incoming paths leave ebx as a nation/tag
       pointer or another temporary; retaining that residue makes the
       helpers inspect the wrong object. */
    ebx = (u32)param_1;
    ecx = (u32)param_2;
    edx = *(u32 *)(ecx + 0xcf);
    eax = cm_fn_00547810(edx, ebx);
    if (eax != 0) {
        a = (long double)DBL(0x0c) + (long double)DBL(0x0c);
        DBL(0x0c) = (double)a;
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 0x40;
        }
    }
    eax = (u32)param_2;
    ecx = *(u32 *)(eax + 0xcf);
    eax = cm_fn_00547840(ecx, ebx);
    if (eax != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968f78));
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 0x80;
        }
    }
    if (edi == 0) goto L84715b;
    edx = *(u32 *)(edi + 0xcf);
    eax = cm_fn_00547840(edx, ebx);
    if (eax != 0) {
        a = (long double)DBL(0x0c) + (long double)DBL(0x0c);
        DBL(0x0c) = (double)a;
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 0x100;
        }
    }
    eax = *(u32 *)(edi + 0xcf);
    eax = cm_fn_00547810(eax, ebx);
    if (eax != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968968));
        if (esi != 0) {
            ecx = DW(0x3c);
            if ((*(u8 *)(ecx + 0x4e) & 8) == 0) {
                *(u32 *)esi = *(u32 *)esi | 0x200;
            }
        }
    }
L84715b:
    ecx = DW(0x3c);
    eax = (u32)param_2;
    if (ecx != 0) goto L847320;
    if (eax != edi) goto L847310;
    {
        u8 bl = param_5;
        BY(0x43) = 0;
        BY(0x1a) = bl;
        goto L847520;
    }
L847310:
    BY(0x43) = 0x9c;
    BY(0x1a) = 7;
    goto L847520;

L847320:
    edx = (u32)(s32)(s8)*(u8 *)(ecx + 0x44);
    if (eax != edi) goto L8473c0;
    /* param_2 == local_d4 */
    DW(0x1c) = edx;
    ecx = *(u32 *)(eax + 0xcf);
    a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x969028);
    a = a + (long double)CM_GLOBAL(double, 0x967890);
    a = a * (long double)DBL(0x0c);
    DBL(0x0c) = (double)a;
    if (ecx == 0) goto L8473b8;
    {
        u32 *pv = cm_fn_0054c8e0((short *)0x00ae2c90, (u32 *)SLOT(0x44), 0x96);
        u32 dw0 = pv[0];
        u32 dw1 = pv[1];
        u32 p2v = (u32)param_2;
        DW(0x1c) = dw0;
        DW(0x20) = dw1;
        loc = *(u32 *)(p2v + 0xcf) + 0x3e;
        if ((u16)(dw0 >> 16) > *(u16 *)(loc + 2)) goto L84739d;
        if ((u16)(dw0 >> 16) < *(u16 *)(loc + 2)) goto L8473b8;
        if ((s32)(s16)(u16)dw0 > (s32)(s16)*(u16 *)loc) goto L84739d;
    }
    goto L8473b8;
L84739d:
    edx = DW(0x3c);
    eax = (u32)param_1;
    ecx = CM_GLOBAL(u32, 0xae1050);
    eax = cm_fn_004ca470(eax, edx);
    BY(0x1a) = (u8)eax;
    goto L84750a;
L8473b8:
    BY(0x1a) = param_5;
    goto L84750a;

L8473c0:
    DW(0x1c) = edx;
    a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x969028);
    a = (long double)CM_GLOBAL(double, 0x967890) - a;
    b = a * (long double)DBL(0x0c);
    DBL(0x0c) = (double)b;
    if (!(a <= (long double)CM_GLOBAL(double, 0x96afa8))) {
        DBL(0x0c) = (double)(a * (long double)DBL(0x0c));
    }
    if ((DW(0x64) & 0x10) != 0) {
        FLT(0x7c) = (float)((long double)FLT(0x7c) * (long double)CM_GLOBAL(double, 0x968940));
    }
    if ((DW(0x64) & 0x100) != 0) {
        FLT(0x7c) = (float)((long double)FLT(0x7c) * (long double)CM_GLOBAL(double, 0x968940));
    }
    if ((DW(0x64) & 1) != 0) {
        FLT(0x50) = (float)((long double)FLT(0x50) * (long double)CM_GLOBAL(double, 0x968940));
    }
    if (esi != 0) {
        if (a > (long double)CM_GLOBAL(double, 0x968940)) {
            if ((*(u8 *)(ecx + 0x4e) & 8) == 0) {
                *(u32 *)esi = *(u32 *)esi | 0x400;
                goto L84746a;
            }
        }
        if (a < (long double)CM_GLOBAL(double, 0x968968)) {
            *(u32 *)esi = *(u32 *)esi | 0x800;
        }
        goto L84746a;
    }
    goto L84746a;

L84746a:
    if (edi == 0) goto L8474dc;
    eax = *(u32 *)(edi + 0xcf);
    if (eax == 0) goto L8474dc;
    {
        u32 *pv = cm_fn_0054c8e0((short *)0x00ae2c90, (u32 *)SLOT(0x44), 0x96);
        u32 dw0 = pv[0];
        u32 dw1 = pv[1];
        u32 ld = DW(0x30);
        DW(0x1c) = dw0;
        DW(0x20) = dw1;
        loc = *(u32 *)(ld + 0xcf) + 0x3e;
        if ((u16)(dw0 >> 16) > *(u16 *)(loc + 2)) goto L8474c4;
        if ((u16)(dw0 >> 16) < *(u16 *)(loc + 2)) goto L8474dc;
        if ((s32)(s16)(u16)dw0 > (s32)(s16)*(u16 *)loc) goto L8474c4;
    }
    goto L8474dc;
L8474c4:
    edx = DW(0x3c);
    eax = (u32)param_1;
    ecx = CM_GLOBAL(u32, 0xae1050);
    eax = cm_fn_004ca470(eax, edx);
    BY(0x1a) = (u8)eax;
    goto L8474e6;
L8474dc:
    ecx = DW(0x3c);
    BY(0x1a) = (u8)(*(u8 *)(ecx + 0x4f) >> 4);
L8474e6:
    edx = DW(0x3c);
    if ((*(u8 *)(edx + 0x4e) & 8) == 0) goto L84750e;
    {
        u8 bl = BY(0x1a);
        if ((s8)bl == 1) {
            bl = 3;
        } else if ((s8)bl <= 1) {
            bl = 7;
        } else if ((s8)bl > 3) {
            bl = 7;
        } else {
            bl = 4;
        }
        BY(0x1a) = bl;
    }
L84750a:
    BY(0x1a) = BY(0x1a);
L84750e:
    eax = DW(0x3c);
    edi = DW(0x30);
    esi = (u32)param_6;
    BY(0x43) = *(u8 *)(eax + 0x3d);

L847520:
    eax = (u32)param_2;
    if (eax == edi) goto L84875a; /* 0084752d: JE */
    edi = eax;                  /* 00847533 */
    eax = (u32)param_2;
    eax = cm_fn_00600a50(eax, 0, 1, 0, 0);
    if (eax == 0) goto L847585;
    {
        edx = *(u32 *)(edi + 0xcf);
        eax = (u32)(s32)(s8)*(u8 *)(edx + 0x59);
        DW(0x1c) = eax;
        a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x967878) +
            (long double)CM_GLOBAL(double, 0x968968);
        b = a * (long double)DBL(0x0c);
        DBL(0x0c) = (double)b;
        if (esi != 0) {
            if (a < (long double)CM_GLOBAL(double, 0x96a698)) {
                *(u32 *)esi = *(u32 *)esi | 0x20000000u;
            }
        }
    }
L847585:
    isw = (s32)(s8)BY(0x1a);
    eax = (u32)(isw - 1);
    if ((u32)(isw - 1) > 6) goto L8476cd;
    switch (isw) {
    case 1: goto L847599;
    case 2: goto L8475c8;
    case 3: goto L847673;
    case 4: goto L8475f7;
    case 5: goto L84763f;
    case 6: goto L847683;
    case 7: goto L8476b4;
    default: goto L8476cd;
    }

L847599:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96a5d0));
    if (esi == 0) goto L8476cd;
    {
        u32 p = DW(0x3c);
        if (*(u32 *)(p + 0x45) != 0) goto L8476cd;
        *(u32 *)esi = *(u32 *)esi | 0x1000;
    }
    goto L8476cd;
L8475c8:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969040));
    if (esi == 0) goto L8476cd;
    {
        u32 p = DW(0x3c);
        if (*(u32 *)(p + 0x45) != 0) goto L8476cd;
        *(u32 *)esi = *(u32 *)esi | 0x1000;
    }
    goto L8476cd;
L847673:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x9689d8));
    goto L8476cd;
L8475f7:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96d640));
    if (esi != 0) {
        *(u32 *)esi = *(u32 *)esi | 0x2000;
    }
    /* falls through */
    if ((s8)BY(0x1b) > 0x17) {
        if ((s8)BY(0x1b) >= 0x20) goto L8476d1;
        DBL(0x0c) = (double)((long double)DBL(0x0c) + (long double)DBL(0x0c));
    }
    if ((s8)BY(0x1b) >= 0x20) goto L8476d1;
    if (*(u8 *)((u32)param_1 + 0x22) != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) + (long double)DBL(0x0c));
    }
    goto L8476d1;
L84763f:
    if (param_4 == 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969040));
    }
    if ((s8)BY(0x1b) >= 0x20) goto L8476d1;
    if (*(u8 *)((u32)param_1 + 0x22) != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) + (long double)DBL(0x0c));
    }
    goto L8476d1;
L847683:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x9689c0));
    if ((s8)BY(0x1b) >= 0x20) goto L8476d1;
    if (*(u8 *)((u32)param_1 + 0x22) != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968938));
    }
    goto L8476d1;
L8476b4:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968988));
    if (esi == 0) goto L8476cd;
    *(u32 *)esi = *(u32 *)esi | 0x2000;
    goto L8476cd;
L8476cd:
    BY(0x1b) = BY(0x1b);
L8476d1:
    isw = (s32)(s8)BY(0x1b);
    DW(0x44) = (u32)(s32)(s8)param_5;
    eax = (u32)(s32)(s8)param_5;
    if ((u32)(eax - 1) > 6) goto L847966;
    switch ((s32)(s8)param_5) {
    case 1: goto L8476ea;
    case 2: goto L847741;
    case 3: goto L84779c;
    case 4: goto L8477d7;
    case 5: goto L847876;
    case 6: goto L8478e7;
    case 7: goto L847958;
    default: goto L847966;
    }

L8476ea:
    eax = DW(0x3c);
    if (eax != 0 && (*(u8 *)(eax + 0x45) & 0x10) != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) + (long double)DBL(0x0c));
        if (esi == 0) goto L84772e;
        FLT(0x50) = (float)((long double)FLT(0x50) * (long double)CM_GLOBAL(float, 0x96a33c));
        *(u32 *)esi = *(u32 *)esi | 0x4000;
        goto L847966;
    }
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96f9b0));
L84772e:
    FLT(0x50) = (float)((long double)FLT(0x50) * (long double)CM_GLOBAL(float, 0x96a33c));
    goto L847966;
L847741:
    eax = DW(0x3c);
    if (eax != 0 && (*(u8 *)(eax + 0x45) & 0x10) != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96f9a8));
        if (esi == 0) goto L847789;
        FLT(0x50) = (float)((long double)FLT(0x50) * (long double)CM_GLOBAL(float, 0x96d3b8));
        *(u32 *)esi = *(u32 *)esi | 0x4000;
        goto L847966;
    }
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96f9a0));
L847789:
    FLT(0x50) = (float)((long double)FLT(0x50) * (long double)CM_GLOBAL(float, 0x96d3b8));
    goto L847966;
L84779c:
    eax = DW(0x3c);
    if (eax == 0) goto L8477aa;
    if ((*(u8 *)(eax + 0x45) & 0x10) == 0) goto L8477aa;
    goto L8477b8;
L8477aa:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96f998));
L8477b8:
    {
        u32 p1v = (u32)param_1;
        edx = *(u32 *)(p1v + 0x61);
        if (*(u8 *)(edx + 0xf) != 0x14) goto L847966;
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x9689b0));
        goto L847966;
    }
L8477d7:
    if ((DW(0x64) & 0x10) != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96f990));
        eax = (u32)param_1;
        edx = *(u32 *)(eax + 0x69);
        if (edx != 0) {
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96f988));
            goto L84782d;
        }
        if (esi == 0) goto L847831;
        *(u32 *)esi = *(u32 *)esi | 0x8000;
        goto L847831;
    } else {
    eax = (u32)param_1;
    edx = *(u32 *)(eax + 0x61);
    if (*(u8 *)(edx + 0xf) == 0x14) {
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968f20);
    } else {
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968fb0);
    }
    DBL(0x0c) = (double)a;
    }
L84782d:
    ;
L847831:
    if ((s8)BY(0x1b) > 0x17) {
        if ((s8)BY(0x1b) < 0x20) {
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968968));
        }
    }
    if ((s8)BY(0x1b) < 0x20) {
        if (*(u8 *)((u32)param_1 + 0x22) != 0) {
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968968));
        }
    }
    FLT(0x50) = (float)((long double)FLT(0x50) * (long double)CM_GLOBAL(float, 0x96d38c));
    goto L847966;
L847876:
    if ((DW(0x64) & 0x10) != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969020));
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 0x8000;
        }
        goto L8478ba;
    }
    eax = (u32)param_1;
    edx = *(u32 *)(eax + 0x61);
    if (*(u8 *)(edx + 0xf) == 0x14) {
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968918);
    } else {
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968e00);
    }
    DBL(0x0c) = (double)a;
L8478ba:
    if ((s8)BY(0x1b) < 0x20) {
        if (*(u8 *)((u32)param_1 + 0x22) != 0) {
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968968));
        }
    }
    FLT(0x50) = (float)((long double)FLT(0x50) * (long double)CM_GLOBAL(float, 0x96f980));
    goto L847966;
L8478e7:
    if ((DW(0x64) & 0x10) != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968a98));
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 0x8000;
        }
        goto L84792b;
    }
    edx = (u32)param_1;
    eax = *(u32 *)(edx + 0x61);
    if (*(u8 *)(eax + 0xf) == 0x14) {
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x967880);
    } else {
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968f20);
    }
    DBL(0x0c) = (double)a;
L84792b:
    if ((s8)BY(0x1b) < 0x20) {
        if (*(u8 *)((u32)param_1 + 0x22) != 0) {
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x9689e0));
        }
    }
    FLT(0x50) = (float)((long double)FLT(0x50) * (long double)CM_GLOBAL(float, 0x968f18));
    goto L847966;
L847958:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969048));
    DBL(0x0c) = (double)(long double)DBL(0x0c);

L847966:
    edx = *(u32 *)(edi + 0x53);
    {
        u8 al = *(u8 *)(edx + 0x7e);
        if ((s8)al < 1) al = 3;
        else if ((s8)al > 3) al = 3;
        BY(0x57) = (u8)(al * al);
    }
    eax = *(u32 *)(edi + 0x69);
    if (eax == 0) goto L847a07;
    eax = *(u32 *)(eax + 0x38);
    if (eax == 0) goto L847a07;
    if (*(u8 *)(eax + 0x33) != 0) goto L8479ab;
    {
        u32 p2v = (u32)param_2;
        /* The word at +0x80 goes to a register only, with no frame store
           (from 0x00847998); half of esi, rounded toward zero, is left in eax
           and the shared tail stores it to frame slot 0x34. */
        esi = (u32)(s32)(s16)*(u16 *)(p2v + 0x80);
        edi = (edi & 0xffff0000u) | (u16)esi;
        eax = (u32)((s32)esi / 2);
        goto L847a27;
    }
L8479ab:
    {
        u32 p2v = (u32)param_2;
        s32 q;
        /* 008479ab: this block loads ebx with param_2 before jumping to the
           shared 00847a2e tail; only the 00847a07/00847995 paths load it at
           00847a27. */
        ebx = (u32)param_2;
        ecx = (u32)(s32)(s8)*(u8 *)(eax + 0x33);
        edi = (edi & 0xffff0000u) | *(u16 *)(p2v + 0x80);
        esi = (u32)(s32)(s16)*(u16 *)(p2v + 0x80);
        /* 008479c0..008479dd: signed multiply-high division by 15.
           Both factors are sign-extended BYTE/WORD, so the product fits s32. */
        q = ((s32)ecx * (s32)esi) / 15;
        DW(0x58) = esi;
        a = (long double)(s32)DW(0x58) * (long double)CM_GLOBAL(double, 0x96d5e0);
        DW(0x1c) = (u32)q;
        b = (long double)(s32)DW(0x1c);
        DBL(0x1c) = (double)b;
        /* 008479eb..008479f8: fcom qword [esp+0x1c]; je keeps st0 when
           esi*K > q, otherwise q is reloaded -- the result is the maximum. */
        if (a < (long double)DBL(0x1c)) {
            a = (long double)DBL(0x1c);
        }
        DW(0x34) = (u32)((s32)(u32)(long long)(a));
        goto L847a2e;
    }
L847a07:
    {
        u32 p2v = (u32)param_2;
        edi = (edi & 0xffff0000u) | *(u16 *)(p2v + 0x80);
        esi = (u32)(s32)(s16)*(u16 *)(p2v + 0x80);
        DW(0x58) = esi;
        a = (long double)(s32)DW(0x58) * (long double)CM_GLOBAL(double, 0x96d5e0);
        eax = (u32)((s32)(u32)(long long)(a));
    }
L847a27:
    ebx = (u32)param_2;
    DW(0x34) = eax;
L847a2e:
    if (*(u32 *)(ebx + 0x57) != 0) {
        if ((s32)(s16)(u16)edi >= 0x1d4c &&
            (s32)*(u32 *)(ebx + 0x73) > 0x88b8) {
            eax = (u32)(s32)(s16)*(u16 *)(*(u32 *)(ebx + 0x57) + 0x69);
            ecx = eax * 3;
            eax = eax + ecx * 8;
            eax = eax + eax * 4;
            eax = eax << 2;
            if ((s32)eax > (s32)esi) {
                DW(0x68) = eax;
            } else {
                DW(0x68) = esi;
            }
            goto L847a9e;
        }
        {
            s32 v = (s32)(s16)*(u16 *)(*(u32 *)(ebx + 0x57) + 0x69);
            s32 half = (s32)(((s32)esi) / 2);
            ecx = (u32)v;
            /* 00847a70..00847a7b: eax = 125*v, then lea edx, [edx+eax*2]
               leaves half + 250*v in edx, the value compared at 00847a8a. */
            eax = (u32)(v * 3);
            eax = (u32)(v + (s32)eax * 8);
            eax = (u32)((s32)eax + (s32)eax * 4);
            edx = (u32)(half + (s32)eax * 2);
            ecx = (u32)(v * 3);
            eax = (u32)(v + (s32)ecx * 8);
            eax = (u32)((s32)eax + (s32)eax * 4);
            eax = eax << 2;
            if ((s32)eax > (s32)edx) {
                DW(0x68) = eax;
            } else {
                DW(0x68) = edx;
            }
        }
        goto L847a9e;
    }
    DW(0x68) = edi;
    goto L847a9e;

L847a9e:
    eax = *(u32 *)(ebx + 0x1db);
    if ((s32)eax > -1) {
        if (eax == CM_GLOBAL(u32, 0x9cf6f8)) {
            if (!(isw < 0x1388)) goto L847acf;
        } else {
            goto L847acf;
        }
    }
    eax = *(u32 *)ebx;
    edx = CM_GLOBAL(u32, 0xae2d14);
    ecx = eax * 3;
    eax = *(u32 *)(edx + ecx * 2);
    if ((s32)eax <= -1) goto L847b5c;
L847acf:
    ecx = eax * 3;
    ecx = ecx + ecx * 8;
    ecx = ecx << 2;
    ecx = ecx - eax;
    eax = CM_GLOBAL(u32, 0xae23d0);
    ecx = ecx + eax;
    DW(0x80) = ecx;
    if (ecx == 0) goto L847b5c;
    eax = *(u32 *)ecx;
    edx = CM_GLOBAL(u32, 0x9cf6e8);
    if (eax != edx) {
        esi = (u32)(s32)(s16)(u16)(u16)(*(u16 *)(ecx + 0x69) * 600);
    } else {
        esi = 0x3a98;
    }
    ecx = CM_GLOBAL(u32, 0xadadfc);
    DW(0x6c) = esi;
    /* 00847b0f: store happens with ebx pushed -> slot 0x6c; keep same order */
    edx = *(u32 *)(ecx + eax * 4);
    ecx = *(u32 *)(edx + 8);
    eax = cm_fn_004a4850(ecx, ebx);
    if (eax != 0) {
        if (*(u8 *)(eax + 4) == 0) {
            u8 v = *(u8 *)(eax + 0x72);
            if (v >= 1 && v <= 0x10) {
                eax = (u32)v;
                DW(0x1c) = eax;
                a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x968a98);
                a = (long double)CM_GLOBAL(double, 0x96af38) - a;
                ecx = (u32)(s32)(s16)(u16)esi;
                DW(0x1c) = ecx;
                a = a * (long double)(s32)DW(0x1c);
                DW(0x6c) = (u32)((s32)(u32)(long long)(a));
                goto L847b8d;
            }
        }
    }
    goto L847b8d;
L847b5c:
    ecx = (u32)(s32)(s16)*(u16 *)(SLOT(0x68));
    DW(0x1c) = ecx;
    a = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x9689b0);
    if (!(a < (long double)CM_GLOBAL(double, 0x96d470))) {
        a = (long double)CM_GLOBAL(double, 0x96d470);
    }
    DW(0x6c) = (u32)((s32)(u32)(long long)(a));

L847b8d:
    eax = *(u32 *)(ebx + 0xcf);
    if (eax == 0) {
        edi = 0;
        goto L847ccb;
    }
    ecx = *(u32 *)(eax + 0x69);
    if (ecx == 0) {
        edi = 0;
        goto L847ccb;
    }
    /* 00847bac..00847bb3 use ecx only as the nonzero test for
       [eax+0x69]; the first pushed call argument is eax itself
       (the pointer loaded from ebx+0xcf), not ecx. */
    eax = cm_fn_005407e0(eax, (u32)param_1, 1);
    ecx = CM_GLOBAL(u32, 0xb67a44);
    edi = eax;
    if (ecx == 0) goto L847ccb;
    {
        u32 a0, d0, c0v;
        if (ebx == 0) {
            a0 = 0; d0 = 0; c0v = 0;
        } else {
            u32 id = *(u32 *)ebx;
            u32 base = *(u32 *)ecx;
            a0 = id * 9;
            a0 = id + a0 * 8;
            d0 = (u32)(u16)*(u16 *)(a0 + base + 8);
            a0 = a0 + base;
            c0v = (u32)(u16)*(u16 *)(a0 + 6);
            a0 = (u32)(u16)*(u16 *)(a0 + 0xa);
        }
        a = (long double)(s32)(s16)(u16)a0;
        DW(0x1c) = a0;
        a = (long double)(s32)(s16)(u16)a0;
        b = (long double)(s32)(s16)(u16)d0;
        c = a + b;
        c = c * (long double)CM_GLOBAL(double, 0x9689e0);
        DW(0x1c) = c0v;
        d = (long double)(s32)(s16)(u16)c0v * (long double)CM_GLOBAL(double, 0x968968);
        c = c + d;
        eax = (u32)((s32)(u32)(long long)(c));
    }
    if ((s16)(u16)eax >= 0x1388) goto L847c79;
    {
        a = (long double)(s32)(s16)(u16)eax * (long double)CM_GLOBAL(double, 0x96a618);
        a = (long double)CM_GLOBAL(double, 0x9688a0) - a;
        b = (long double)(s32)(s16)(u16)edi;
        /* 00847c4e..00847c77: Q = D/T is stored to esp+0x1c and reloaded;
           fsubr st(1) leaves R = D - T*K3; the larger is kept. */
        DBL(0x1c) = (double)(b / a);
        st1 = b - a * (long double)CM_GLOBAL(double, 0x968908);
        st2 = (long double)DBL(0x1c);
        if (!(st2 > st1)) st2 = st1;
        edi = (u32)((s32)(u32)(long long)(st2));
        goto L847ccb;
    }
L847c79:
    {
        a = (long double)(s32)(s16)(u16)eax * (long double)CM_GLOBAL(double, 0x96a5c0);
        a = a + (long double)CM_GLOBAL(double, 0x968968);
        b = (long double)(s32)(s16)(u16)edi;
        /* The product is stored to frame slot 0x1c (0x00847c9f) and read
           back, so the compare and result use the double value.  The
           stored double stays in the slot for later reads (00849186). */
        DBL(0x1c) = (double)(a * b);
        st0 = (long double)DBL(0x1c);
        st1 = a * (long double)CM_GLOBAL(double, 0x968908) + b;
        st2 = (st0 < st1) ? st0 : st1;
        edi = (u32)((s32)(u32)(long long)(st2));
    }

L847ccb:
    ecx = CM_GLOBAL(u32, 0xae2a38);
    /* 00847cd1/00847cd8 use ebx (the player/object pointer live in that
       register), not the esp+0x30 object pointer.  mov si updates only the
       low word; there is no memory store to esp+0x80 here. */
    esi = (esi & 0xffff0000u) | *(u16 *)(ebx + 0x80);
    eax = cm_fn_005a0590(ecx, ebx);
    if (eax != 0) {
        if (BY(0x57) == 1) {
            ecx = eax;
            eax = cm_fn_005986b0(ecx);
            eax = (u32)(s32)(s8)(u8)eax;
            if (eax == 1) goto L847d32;
            if (eax != 2) goto L847d6c;
            {
                a = (long double)esi * (long double)CM_GLOBAL(double, 0x968940);
                DW(0x1c) = esi + 0x5dc;
                b = (long double)(s32)DW(0x1c);
                DBL(0x1c) = (double)b;
                if (a <= (long double)DBL(0x1c)) a = (long double)DBL(0x1c);
            }
            goto L847d65;
        }
    }
    goto L847d6c;
L847d32:
    {
        a = (long double)esi * (long double)CM_GLOBAL(double, 0x968928);
        DW(0x1c) = esi + 0x2ee;
        b = (long double)(s32)DW(0x1c);
        DBL(0x1c) = (double)b;
        if (a <= (long double)DBL(0x1c)) a = (long double)DBL(0x1c);
    }
L847d65:
    esi = (u32)((s32)(u32)(long long)(a));

L847d6c:
    /* 00847d6c reads [ebx].  In this first-half region ebx is the
       param_2/club object reloaded at 008479ab or 00847a27, not the
       separate DW(0x30) object; using DW(0x30) faults on the original
       DW(0x30)==0 path and feeds the wrong id into the weighted average. */
    eax = *(u32 *)ebx;
    edx = eax * 9;
    eax = DW(0x24);
    ecx = *(u32 *)(eax + 0xdc);
    eax = (u32)(s32)(s16)*(u16 *)(edx + ecx + 5);
    /* 00847d80..00847d87 chooses the larger signed word, as at 00848e0e:
       eax is overwritten with si only when si is greater than ax. */
    if ((s32)(s16)(u16)esi > (s32)(s16)(u16)eax) {
        eax = esi;
    }
    {
        s32 sx = (s32)(s16)(u16)esi;
        s32 ax2 = (s32)(s16)(u16)eax;
        a = (long double)sx * (long double)CM_GLOBAL(double, 0x96a5d0);
        DW(0x1c) = (u32)ax2;
        b = (long double)(s32)DW(0x1c) * (long double)CM_GLOBAL(double, 0x969510);
        c = b + a;
        eax = (u32)((s32)(u32)(long long)(c));
    }
    {
        long double sum = (long double)FLT(0x50) + (long double)FLT(0x7c);
        /* 00847db8 copies the single 00847dab conversion result from eax. */
        ecx = eax;
        sum = sum + (long double)FLT(0x5c);
        /* 00847dbe is fadd dword, so this is the float constant 2.0,
           not a double access at the same address. */
        sum = sum + (long double)CM_GLOBAL(float, 0x9689a8);
        FLT(0x58) = (float)sum;
        if (sum <= 0.0) {
            DW(0x58) = 0x3f000000u;
        }
    }
    {
        s32 v0 = (s32)(s16)*(u16 *)(SLOT(0x6c));
        s32 v1 = (s32)(s16)*(u16 *)(SLOT(0x68));
        s32 v2 = (s32)(s16)*(u16 *)(SLOT(0x34));
        s32 v3; /* cx (low of ecx) */
        s32 v4; /* di */
        a = (long double)v0 * (long double)FLT(0x50);
        DW(0x1c) = (u32)v1;
        b = (long double)(s32)DW(0x1c) * (long double)FLT(0x7c);
        c = b + a;
        DW(0x1c) = (u32)v2;
        d = (long double)(s32)DW(0x1c) * (long double)FLT(0x5c);
        c = c + d;
        v3 = (s32)(s16)(u16)ecx;
        DW(0x1c) = (u32)v3;
        c = c + (long double)(s32)DW(0x1c);
        v4 = (s32)(s16)(u16)edi;
        DW(0x1c) = (u32)v4;
        c = c + (long double)(s32)DW(0x1c);
        c = c / (long double)FLT(0x58);
        eax = (u32)((s32)(u32)(long long)(c));
    }
    {
        u8 cl64 = *(u8 *)(ebx + 0x64);
        /* 00847e36: cl==1 jumps straight to 00847e7f, skipping the
           00847e52 clamp below. */
        if (cl64 == 1) goto L847e66;
        {
            edx = DW(0x3c);
            if (edx == 0) goto L847e52;
            if ((*(u8 *)(edx + 0x45) & 0x10) == 0) goto L847e52;
            edx = (u32)param_1;
            /* 00847e4c/00847e50: je 00847e66 skips the clamp when
               the byte is zero. */
            if (*(u8 *)(edx + 0x22) == 0) goto L847e66;
        }
L847e52:
        {
            s32 ax2 = (s32)(s16)(u16)eax;
            s32 si2 = ax2 - 0x7d0;
            s32 half = ax2 / 2;
            /* 00847e5b..00847e64 overwrite eax with the half value before the
               compare; the conditional move can only replace it by the cap.
               Thus the result is min(half, cap), not the unclamped input. */
            eax = (u32)half;
            if (half >= si2) eax = (u32)si2;
        }
L847e66:
        if (cl64 == 3) {
            s32 ax2 = (s32)(s16)(u16)eax;
            s32 si2 = ax2 - 0x7d0;
            s32 half = ax2 / 2;
            eax = (u32)half;
            if (half >= si2) eax = (u32)si2;
        }
    }
    {
        s32 ax2 = (s32)(s16)(u16)eax;
        a = (long double)ax2 * (long double)CM_GLOBAL(double, 0x968940);
        a = a - (long double)CM_GLOBAL(double, 0x9688e8);
        ecx = (u32)((s32)(u32)(long long)(a));
    }
    eax = *(u32 *)(ebx + 0x53);
    DW(0x1c) = ecx;
    if (eax == 0) goto L847f82;
    {
        u8 dl = *(u8 *)(eax + 0x77);
        u32 p1v = (u32)param_1;
        DW(0x34) = (u32)((s32)(s16)(u16)ecx + 0x1388);
        a = (long double)(s32)((s32)(s16)(u16)ecx + 0x1388);
        b = a * (long double)CM_GLOBAL(double, 0x968d78);
        c = b * a;
        DBL(0x6c) = (double)c;
        eax = (u32)cm_fn_007c6830(CM_GLOBAL(u32, 0xb74350), p1v, ebx, dl, 1);
        eax = (u32)(s32)(s8)(u8)eax;
        DW(0x34) = eax;
        a = (long double)(s32)DW(0x34);
        DBL(0x34) = (double)a;
        if ((s8)BY(0x1b) < 0x12) {
            if (a < (long double)CM_GLOBAL(double, 0x9688a0)) {
                u32 p1a = *(u32 *)(p1v + 0x1a);
                u32 p2c = *(u32 *)(ebx + 0x53);
                if (*(u32 *)(p1a + 0x71) != *(u32 *)(p2c + 0x71)) goto L846c70;
            }
        }
        a = (long double)DBL(0x34) * (long double)CM_GLOBAL(double, 0x967880);
        b = (long double)DBL(0x34) * (long double)CM_GLOBAL(double, 0x96a648);
        b = (long double)CM_GLOBAL(double, 0x96f938) - b;
        c = (long double)DBL(0x6c) / b;
        DBL(0x34) = (double)c;
        /* 00847f3d..00847f4e: the quotient is stored and popped before the
           compare.  If it wins the max, the original reloads the rounded
           memory double; the unrounded extended quotient is not carried. */
        if (a <= (long double)DBL(0x34)) {
            a = (long double)DBL(0x34);
        }
        esi = (u32)param_6;
        b = a + (long double)CM_GLOBAL(double, 0x968918);
        /* 00847f58..00847f67 test param_6 before the multiplication but do
           not branch until after DBL(0x0c) has been updated.  The multiply is
           therefore unconditional; a null param_6 only suppresses the later
           comparison and flag write. */
        {
            long double prod = b * (long double)DBL(0x0c);
            DBL(0x0c) = (double)prod;
        }
        if (esi != 0 && b < (long double)CM_GLOBAL(double, 0x968e48)) {
            *(u32 *)esi = *(u32 *)esi | 0x10000;
        }
        goto L847f85;
    }
L847f82:
    esi = (u32)param_6;
L847f85:
    edi = (u32)param_1;
    eax = *(u32 *)(edi + 0x39);
    if (eax == 0) goto L848129;
    ecx = *(u32 *)(eax + 0x53);
    eax = *(u32 *)(ebx + 0x53);
    if (ecx != eax) goto L848129;
    if (param_4 == 0) goto L848498;
    eax = cm_fn_00544590(edi, 0);
    if (eax == 0) goto L848004;
    if ((s8)*(u8 *)(edi + 0x18) >= 0x18) goto L848004;
    eax = *(u32 *)(edi + 0x61);
    if (eax == 0) goto L848004;
    if ((s16)*(u16 *)(eax + 0xb) >= 0x109a) goto L848004;
    if ((s8)*(u8 *)(edi + 0x5b) <= 0xf) goto L848004;
    if ((s8)*(u8 *)(edi + 0x5a) <= 0xa) goto L848004;
    if (DW(0x3c) == 0) goto L848004;
    {
        u8 al = BY(0x1a);
        if (al == 4 || al == 1 || al == 2 || al == 3) goto L848004;
    }
    a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968e18);
    goto L848008;
L848004:
    a = (long double)DBL(0x0c);
L848008:
    {
        u32 dl = DW(0x30);
        if (dl != 0) {
            eax = *(u32 *)(ebx + 0x53);
            if (eax != 0) {
                if (*(u32 *)eax == CM_GLOBAL(u32, 0x9cf360)) {
                    if ((s8)*(u8 *)(edi + 0x18) < 0x18) {
                        eax = *(u32 *)(dl + 0x57);
                        if (eax != 0) {
                            if (*(u32 *)eax == CM_GLOBAL(u32, 0x9cf570)) {
                                a = a * (long double)CM_GLOBAL(double, 0x968930);
                            }
                        }
                    }
                }
            }
        }
    }
    if (ebx == 0) goto L84822a;
    {
        u32 c1 = *(u32 *)(ebx + 0x69);
        u32 c2;
        if (c1 == 0) goto L84822a;
        c1 = *(u32 *)(c1 + 0x38);
        if (c1 == 0) goto L84822a;
        if (DW(0x30) == 0) goto L84822a;
        c2 = *(u32 *)(DW(0x30) + 0x69);
        if (c2 == 0) goto L84822a;
        c2 = *(u32 *)(c2 + 0x38);
        if (c2 == 0) goto L84822a;
        {
            long double dy = *(double *)(c1 + 0x2b) - *(double *)(c2 + 0x2b);
            long double dx = *(double *)(c1 + 0x23) - *(double *)(c2 + 0x23);
            long double dist = cm_fsqrt_ext(dx * dx + dy * dy) *
                               (long double)CM_GLOBAL(double, 0x96d1b8);
            if (dist < (long double)CM_GLOBAL(double, 0x968e30)) {
                /* 008480ae..008480b6: after the distance is popped, the
                   pre-existing live x87 accumulator is multiplied by 2.9 and
                   then stored.  This store is what transports the optional
                   00847ffc 2.5x live multiplier into memory as well. */
                a = a * (long double)CM_GLOBAL(double, 0x96f978);
                DBL(0x0c) = (double)a;
                if (esi != 0) {
                    *(u32 *)esi = *(u32 *)esi | 0x20000;
                }
                goto L848532;
            }
            if (dist < (long double)CM_GLOBAL(double, 0x96d6e0)) {
                long double f = (long double)CM_GLOBAL(double, 0x96afa0) -
                                dist * (long double)CM_GLOBAL(double, 0x968a90);
                FLT(0x44) = (float)f;
                DBL(0x0c) = (double)(f * a);
                if (esi != 0) {
                    if (FLT(0x44) > (float)CM_GLOBAL(double, 0x969018)) {
                        *(u32 *)esi = *(u32 *)esi | 0x20000;
                    }
                }
                goto L848532;
            }
            a = a * (long double)CM_GLOBAL(double, 0x968de8);
            DBL(0x0c) = (double)a;
            goto L848532;
        }
    }
L848129:
    eax = *(u32 *)(ebx + 0x53);
    if (eax == 0) goto L848239;
    eax = cm_fn_0053d980(edi, eax, 1);
    if (eax != 0) goto L848239;
    if (param_4 == 0) goto L848498;
    if (DW(0x30) == 0) goto L848532;
    {
        u32 c1 = *(u32 *)(ebx + 0x69);
        u32 c2;
        if (c1 == 0) goto L848226;
        c1 = *(u32 *)(c1 + 0x38);
        if (c1 == 0) goto L848226;
        c2 = *(u32 *)(DW(0x30) + 0x69);
        if (c2 == 0) goto L848226;
        c2 = *(u32 *)(c2 + 0x38);
        if (c2 == 0) goto L848226;
        {
            long double dy = *(double *)(c1 + 0x2b) - *(double *)(c2 + 0x2b);
            long double dx = *(double *)(c1 + 0x23) - *(double *)(c2 + 0x23);
            long double dist = cm_fsqrt_ext(dx * dx + dy * dy) *
                               (long double)CM_GLOBAL(double, 0x96d1b8);
            if (dist < (long double)CM_GLOBAL(double, 0x968e30)) {
                /* 008481bc reloads DBL(0x0c); unlike the 00848041 path, no
                   earlier live x87 value is carried into this branch. */
                a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96f978);
                if (esi != 0) {
                    *(u32 *)esi = *(u32 *)esi | 0x20000;
                }
                goto L848532;
            }
            if (dist < (long double)CM_GLOBAL(double, 0x96d6e0)) {
                long double f = (long double)CM_GLOBAL(double, 0x96afa0) -
                                dist * (long double)CM_GLOBAL(double, 0x968a90);
                if (esi != 0) {
                    if (f > (long double)CM_GLOBAL(double, 0x969018)) {
                        *(u32 *)esi = *(u32 *)esi | 0x20000;
                    }
                }
                a = (long double)DBL(0x0c) * f;
                DBL(0x0c) = (double)a;
                goto L848532;
            }
            a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968de8);
            DBL(0x0c) = (double)a;
            goto L848532;
        }
    }
L848226:
    a = (long double)DBL(0x0c);
L84822a:
    /* 0084822a multiplies the live x87 value established at 00848004/00848008,
       not the stale memory copy in DBL(0x0c). */
    DBL(0x0c) = (double)(a * (long double)CM_GLOBAL(double, 0x968de8));
    goto L848532;

L848239:
    eax = *(u32 *)(ebx + 0xcf);
    if (eax != 0) {
        eax = *(u32 *)(eax + 0x1a);
        if (eax != 0) {
            eax = cm_fn_0053d980(edi, eax, 1);
            if (eax == 0) {
                eax = *(u32 *)(ebx + 0x53);
                if (eax != 0) {
                    if (*(u32 *)eax == CM_GLOBAL(u32, 0x9cf314)) {
                        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969040));
                    }
                }
                if (param_4 != 0) {
                    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x96a6a8));
                    goto L8483a7;
                }
                switch ((s32)DW(0x44)) {
                case 2:
                    DBL(0x0c) = (double)(((long double)(s32)(s8)*(u8 *)(edi + 0x56) *
                                          (long double)CM_GLOBAL(double, 0x968ef0) +
                                          (long double)(s32)(s8)*(u8 *)(edi + 0x57) *
                                          (long double)CM_GLOBAL(double, 0x968a98) +
                                          (long double)CM_GLOBAL(double, 0x9689b0)) *
                                         (long double)DBL(0x0c));
                    goto L848498;
                case 3:
                    DBL(0x0c) = (double)(((long double)(s32)(s8)*(u8 *)(edi + 0x56) *
                                          (long double)CM_GLOBAL(double, 0x968ef0) +
                                          (long double)(s32)(s8)*(u8 *)(edi + 0x57) *
                                          (long double)CM_GLOBAL(double, 0x968a98) +
                                          (long double)CM_GLOBAL(double, 0x968e40)) *
                                         (long double)DBL(0x0c));
                    goto L848498;
                case 4:
                    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968968));
                    if (esi == 0) goto L848498;
                    goto L848492;
                case 5:
                    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968e00));
                    if (esi == 0) goto L848498;
                    goto L848492;
                case 6:
                    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968918));
                    if (esi == 0) goto L848498;
                    goto L848492;
                default:
                    goto L848498;
                }
            }
        }
    }
    goto L848376;

L848376:
    eax = *(u32 *)(ebx + 0x53);
    if (eax != 0) {
        if (*(u32 *)eax == CM_GLOBAL(u32, 0x9cf314)) {
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969040));
        }
    }
    if (param_4 != 0) {
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968920));
L8483a7:
        if (esi != 0) {
            *(u32 *)esi = *(u32 *)esi | 0x40000;
        }
        goto L848532;
    }
    /* 008483be: jump table at 00849ca4 (DW(0x44) - 2 = 0..4 -> 008483d5, 00848450,
       00848408, 0084841c, 00848480).  The two bytes are loaded with fild and added
       (faddp) before the scale and offset are applied. */
    switch ((s32)DW(0x44)) {
    case 2:
        DBL(0x0c) = (double)((((long double)(s32)(s8)*(u8 *)(edi + 0x56) +
                               (long double)(s32)(s8)*(u8 *)(edi + 0x57)) *
                              (long double)CM_GLOBAL(double, 0x967898) +
                              (long double)CM_GLOBAL(double, 0x968e40)) *
                             (long double)DBL(0x0c));
        goto L848498;
    case 3:
        DBL(0x0c) = (double)((((long double)(s32)(s8)*(u8 *)(edi + 0x56) +
                               (long double)(s32)(s8)*(u8 *)(edi + 0x57)) *
                              (long double)CM_GLOBAL(double, 0x967898) +
                              (long double)CM_GLOBAL(double, 0x968e48)) *
                             (long double)DBL(0x0c));
        goto L848498;
    case 4:
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x9689e0));
        if (esi == 0) goto L848498;
        goto L848492;
    case 5:
        DBL(0x0c) = (double)((((long double)(s32)(s8)*(u8 *)(edi + 0x56) +
                               (long double)(s32)(s8)*(u8 *)(edi + 0x57)) *
                              (long double)CM_GLOBAL(double, 0x968d60) +
                              (long double)CM_GLOBAL(double, 0x9689e0)) *
                             (long double)DBL(0x0c));
        if (esi == 0) goto L848498;
        goto L848492;
    case 6:
        DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x967878));
        if (esi == 0) goto L848498;
L848492:
        *(u32 *)esi = *(u32 *)esi | 0x80000;
        goto L848498;
    default:
        goto L848498;
    }

L848498:
    {
        eax = DW(0x3c);
        if (eax != 0 && *(u8 *)(eax + 0x49) != 0) goto L8484ba;
    }
    eax = cm_fn_005444a0(edi, 0);
    if (eax == 0) goto L84862e;
L8484ba:
    {
        long double v = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968e18);
        DBL(0x0c) = (double)v;
        if (!(v < (long double)CM_GLOBAL(double, 0x968950))) goto L84862e;
    }
    {
        u16 ax2 = *(u16 *)(ebx + 0x80);
        if ((s16)ax2 > 0x1a5e) goto L8484f7;
        if ((s16)ax2 <= (s16)*(u16 *)(DW(0x30) + 0x80)) goto L84862e;
    }
L8484f7:
    {
        long double v = (long double)DBL(0x0c) + (long double)CM_GLOBAL(double, 0x967890);
        if ((long double)CM_GLOBAL(double, 0x968950) < v) {
            v = 2.0;
        }
        DBL(0x0c) = (double)v;
    }
    goto L84862e;

L848532:
    eax = cm_fn_00544590(edi, 0);
    if (eax != 0) {
        a = (long double)(s32)(s8)BY(0x43) * (long double)CM_GLOBAL(double, 0x967898);
        a = (long double)CM_GLOBAL(double, 0x968940) - a;
        DBL(0x0c) = (double)(a * (long double)DBL(0x0c));
    }
    {
        long double v = (long double)CM_GLOBAL(double, 0x967890) -
                        (long double)(s32)(s8)BY(0x43) * (long double)CM_GLOBAL(double, 0x96d370);
        if (v < (long double)CM_GLOBAL(double, 0x967880)) {
            v = (long double)CM_GLOBAL(double, 0x967880);
        }
        st0 = v;
        DBL(0x0c) = (double)(v * (long double)DBL(0x0c));
        if (esi != 0) {
            if (v < (long double)CM_GLOBAL(double, 0x968e48)) {
                *(u32 *)esi = *(u32 *)esi | 0x40000;
            }
        }
        {
            u32 p1c = *(u32 *)(edi + 0x61);
            if (*(u8 *)(p1c + 0xf) == 0x14) {
                a = (long double)(0x21 - (s32)(s8)BY(0x1b));
            } else {
                a = (long double)(0x1c - (s32)(s8)BY(0x1b));
                if (a < 0.0) a = a * (long double)CM_GLOBAL(double, 0x968e00);
            }
            a = (long double)((a < 0.0) ? -a : a) * (long double)CM_GLOBAL(double, 0x968f00) +
                (long double)CM_GLOBAL(double, 0x9689e0);
            /* 0084860b..00848611: v remains underneath the x87 accumulator,
               but the new factor multiplies only the already-stored v-adjusted
               DBL(0x0c); it does not apply v a second time. */
            DBL(0x0c) = (double)(a * (long double)DBL(0x0c));
            if (esi != 0) {
                if (a < (long double)CM_GLOBAL(double, 0x968e48)) {
                    *(u32 *)esi = *(u32 *)esi | 0x40000;
                }
            }
        }
    }
    goto L84862e;

L84862e:
    if (DW(0x30) != 0) goto L848649;
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968f98));
    goto L8488eb;
L848649:
    eax = cm_fn_00544520(edi, 0);
    if (eax != 0) goto L8488df;
    eax = cm_fn_00544590(edi, 0);
    if (eax != 0) goto L8488df;
    {
        u32 p3v = DW(0x3c);
        if (p3v != 0 && *(u8 *)(p3v + 0x49) != 0) goto L8488df;
    }
    {
        s32 v = (s32)((u32)(u16)*(u16 *)(edi + 0x40));
        /* 00848687/008486a5: mov ax/movsx eax read words at the fixed image
           addresses 0xae2c92/0xae2c90 directly; they are not pointers. */
        u32 e1 = (u32)(u16)CM_GLOBAL(u16, 0xae2c92);
        e1 = e1 - (u32)v;
        loc = e1 * 9;
        e1 = e1 + loc * 8;
        e1 = e1 * 5;
        e1 = e1 - (u32)(s32)(s16)*(u16 *)(edi + 0x3e);
        e1 = e1 + (u32)(s32)(s16)CM_GLOBAL(s16, 0xae2c90);
        ecx = e1;
        if (param_4 != 0) {
            s32 q = (s32)(((long long)(s32)(s8)BY(0x43) * 0x66666667LL) >> 32);
            q = q >> 1;
            q = q + ((u32)q >> 31);
            eax = (u32)((0x14 - q) * (s32)ecx);
            goto L84870b;
        }
        eax = *(u32 *)(DW(0x3c) + 0x45);
        if (eax != 0) goto L8486f1;
        edx = (u32)((s32)(s8)*(u8 *)(edi + 0x59) + 8);
        edx = edx * 0xf;
        if ((s32)ecx < (s32)edx) goto L846c70;
L8486f1:
        eax = ecx * 5;
        ecx = (u32)((s32)(s8)*(u8 *)(edi + 0x59) + 10);
        eax = eax << 2;
        if ((s32)ecx < 1) ecx = 1;
        eax = (u32)((s32)eax / (s32)ecx);
    }
L84870b:
    DW(0x34) = eax;
    if ((s32)eax < 0) goto L846c70;
    if ((s32)eax <= 0x190) goto L84873c;
    DW(0x34) = 0x190;
    a = (long double)(s32)DW(0x34) * (long double)CM_GLOBAL(double, 0x969028);
    DBL(0x84) = (double)a;
    goto L8488df;
L84873c:
    if ((s32)eax == 0) goto L846c70;
    a = (long double)(s32)DW(0x34) * (long double)CM_GLOBAL(double, 0x969028);
    DBL(0x84) = (double)a;
    goto L8488df;

L84875a:
    eax = cm_fn_00600a50((u32)param_2, 0, 1, 0, 0);
    if (eax == 0) goto L848821;
    {
        u32 *pv = cm_fn_0054c8e0((short *)0x00ae2c90, (u32 *)SLOT(0x44), 0x96);
        u32 dw0 = pv[0];
        u32 dw1 = pv[1];
        u32 p2v = (u32)param_2;
        DW(0x20) = dw1;
        DW(0x1c) = dw0;
        loc = *(u32 *)(p2v + 0xcf) + 0x3e;
        if ((u16)(dw0 >> 16) > *(u16 *)(loc + 2)) goto L8487b9;
        if ((u16)(dw0 >> 16) < *(u16 *)(loc + 2)) goto L848821;
        if ((s32)(s16)(u16)dw0 > (s32)(s16)*(u16 *)loc) goto L8487b9;
    }
    goto L848821;
L8487b9:
    {
        u32 p1v = (u32)param_1;
        u8 dl = (u8)(0xce - *(u8 *)(p1v + 0x59));
        u8 al = BY(0x43);
        u8 bl = BY(0x1a);
        if ((s8)al < (s8)dl) {
            if (bl != 5 && bl != 6) {
                bl = 7;
                BY(0x1a) = bl;
                goto L848824;
            }
        }
        if ((s8)al < 0) {
            if ((s8)bl < 4) {
                bl = 4;
                BY(0x1a) = bl;
            }
            goto L848824;
        }
        if ((s8)al < 0x32) {
            if ((s8)bl < 3) {
                bl = 3;
                BY(0x1a) = bl;
            }
            goto L848824;
        }
        if ((s8)al < 0x4b) {
            if ((s8)bl < 2) {
                bl = 2;
                BY(0x1a) = bl;
            }
            goto L848824;
        }
        if ((s8)bl < 1) {
            bl = 1;
            BY(0x1a) = bl;
        }
        goto L848824;
    }
L848821:
    ecx = (u32)param_1;
L848824:
    {
        s32 ea = (s32)(s8)BY(0x1a);
        u32 idx = (u32)(ea - 1);
        if (idx > 6) goto L8488dc;
        /* 00848831 jump table at 00849cb8.  The table order is not the
           numeric order of the source cases: selector 2 is a no-op, 3 uses
           0.9, 4 uses 0.85, 5 uses 0.75, 6 uses 0.7, and 7 uses 0.01. */
        switch (ea) {
        case 1: /* 00848838 */
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968978));
            goto L8488dc;
        case 2: /* 0084882b table entry 1 jumps straight to 008488dc */
            goto L8488dc;
        case 3: /* 0084889a */
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x9689d8));
            goto L8488dc;
        case 4: /* 00848847 */
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969520));
            if ((s8)BY(0x1b) > 0x17) {
                if ((s8)BY(0x1b) >= 0x20) goto L8488dc;
                DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968968));
            }
            goto L848883;
        case 5: /* 00848871 */
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x969040));
            goto L848883;
        case 6: /* 008488a6 */
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968e40));
            if ((s8)BY(0x1b) >= 0x20) goto L8488dc;
            if (*(u8 *)(ecx + 0x22) == 0) goto L8488dc;
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x9689e0));
            goto L8488dc;
        case 7: /* 008488ce */
            DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x967898));
            goto L8488dc;
        }
    }
L848883:
    if ((s8)BY(0x1b) >= 0x20) goto L8488dc;
    if (*(u8 *)(ecx + 0x22) == 0) goto L8488dc;
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x968968));
L8488dc:
    ;

L8488df:
    edi = (u32)param_1;
    if (DW(0x30) != 0) goto L84899d;

L8488eb:
    {
        u32 p1a = *(u32 *)(edi + 0x1a);
        u8 al = *(u8 *)(p1a + 0x7e);
        if ((s8)al < 1 || (s8)al > 3) al = 3;
        BY(0x56) = (u8)(al * al);
        eax = *(u32 *)(edi + 0x61);
        ecx = (u32)(s32)(s16)*(u16 *)(eax + 0xd);
        edx = (u32)(s32)(s16)*(u16 *)(eax + 0xb);
        eax = (u32)(s32)(s16)*(u16 *)(eax + 9);
        ecx = ecx + edx;
        ecx = ecx + eax;
        edx = (u32)((s32)ecx / 3);
        edx = (u32)(s32)(s16)(u16)edx;
        DW(0x24) = edx;
        a = (long double)(s32)DW(0x24) * (long double)CM_GLOBAL(double, 0x968940);
        a = a - (long double)CM_GLOBAL(double, 0x9688e8);
        eax = (u32)((s32)(u32)(long long)(a));
        /* 0084893e..00848943: these three register loads belong only to the
           008488eb fall-through block, before the shared tail at 00848946.
           The case-2 path jumps to 00848946 from 00849007 with its own ebx
           (the 00848f69 conversion result) and must not have it overwritten
           here. */
        esi = (u32)param_1;
        ebx = eax;
        edi = (u32)param_2;
L848946:
        if (edi == DW(0x30)) goto L8497c2;
        if (*(u32 *)(edi + 0x57) == 0) goto L849010;
        if (*(u32 *)(*(u32 *)(edi + 0x57)) == CM_GLOBAL(u32, 0x9cf764)) goto L849010;
        if (*(u32 *)(esi + 0x39) != edi) goto L84901a;
        eax = *(u32 *)(esi + 0x61);
        if (eax == 0) goto L84901a;
        {
            s8 al2 = (s8)*(u8 *)(eax + 0x45);
            if (al2 <= 0xa) goto L84901a;
            a = (long double)(s32)al2 * (long double)DBL(0x0c);
        }
        /* fall into L849010 with a */
        DBL(0x0c) = (double)(a * (long double)CM_GLOBAL(double, 0x967880));
        goto L84901a;
    }

L84899d:
    ecx = DW(0x30);
    eax = *(u32 *)(ecx + 0x53);
    {
        u8 al;
        if (eax == 0) {
            al = 3;
        } else {
            al = *(u8 *)(eax + 0x7e);
            if ((s8)al < 1) al = 3;
            else if ((s8)al > 3) al = 3;
        }
        BY(0x56) = (u8)(al * al);
    }
    eax = *(u32 *)(ecx + 0x69);
    if (eax == 0) goto L848a44;
    eax = *(u32 *)(eax + 0x38);
    if (eax == 0) goto L848a44;
    if (*(u8 *)(eax + 0x33) != 0) goto L8489e7;
    {
        u32 ld = DW(0x30);
        edi = (edi & 0xffff0000u) | (u16)*(u16 *)(ld + 0x80);
        esi = (u32)(s32)(s16)*(u16 *)(ld + 0x80);
        eax = esi / 2;
    }
    goto L848a65;
L8489e7:
    {
        u32 ld = DW(0x30);
        s32 c33 = (s32)(s8)*(u8 *)(eax + 0x33);
        s32 q;
        /* 008489e7: this block also loads ebx with the DW(0x30) object before
           jumping to the shared 00848a6d tail; only the 00848a44 path loads
           it at 00848a65. */
        ebx = ld;
        edi = (edi & 0xffff0000u) | (u16)*(u16 *)(ld + 0x80);
        esi = (u32)(s32)(s16)*(u16 *)(ld + 0x80);
        /* 008489fd..00848a1a: same signed division by 15. */
        q = (c33 * (s32)esi) / 15;
        DW(0x34) = esi;
        a = (long double)(s32)DW(0x34) * (long double)CM_GLOBAL(double, 0x96d5e0);
        DW(0x44) = (u32)q;
        b = (long double)(s32)DW(0x44);
        DBL(0x44) = (double)b;
        /* 00848a28..00848a35: fcom qword [esp+0x44]; je keeps st0 when
           esi*K > q, otherwise q is reloaded -- the result is the maximum. */
        if (a < (long double)DBL(0x44)) {
            a = (long double)DBL(0x44);
        }
        DW(0x44) = (u32)((s32)(u32)(long long)(a));
    }
    goto L848a6d;
L848a44:
    {
        u32 ld = DW(0x30);
        edi = (edi & 0xffff0000u) | (u16)*(u16 *)(ld + 0x80);
        esi = (u32)(s32)(s16)*(u16 *)(ld + 0x80);
        DW(0x34) = esi;
        a = (long double)(s32)DW(0x34) * (long double)CM_GLOBAL(double, 0x96d5e0);
        eax = (u32)((s32)(u32)(long long)(a));
    }
L848a65:
    ebx = DW(0x30);
    DW(0x44) = eax;
L848a6d:
    if (*(u32 *)(ebx + 0x57) != 0) {
        if ((s32)(s16)(u16)edi >= 0x1d4c && (s32)*(u32 *)(ebx + 0x73) > 0x88b8) {
            eax = (u32)(s32)(s16)*(u16 *)(*(u32 *)(ebx + 0x57) + 0x69);
            ecx = eax * 3;
            eax = eax + ecx * 8;
            eax = eax + eax * 4;
            eax = eax << 2;
            /* 00848a94..00848a9c: the larger of the two goes to edx, which
               00848adb stores in slot 0x6c. */
            edx = ((s32)eax > (s32)esi) ? eax : esi;
        } else {
            s32 v = (s32)(s16)*(u16 *)(*(u32 *)(ebx + 0x57) + 0x69);
            s32 half = (s32)esi / 2;
            s32 e1;
            ecx = (u32)v;
            edx = (u32)(v * 3);
            eax = (u32)(v + (s32)edx * 8);
            edx = (u32)((s32)eax + (s32)eax * 4);
            DW(0x34) = edx;  /* 00848aaf */
            e1 = half + (s32)edx * 2;
            ecx = (u32)(v * 3);
            eax = (u32)(v + (s32)ecx * 8);
            eax = (u32)((s32)eax + (s32)eax * 4);
            eax = eax << 2;
            /* 00848acb..00848acf: edx keeps the larger value for 00848adb. */
            edx = ((s32)eax > e1) ? eax : (u32)e1;
        }
        goto L848ad5;
    }
    /* 00848ad3 moves edi into edx and falls through; 00848adb then stores
       edx in slot 0x6c. */
    edx = edi;
    goto L848ad5;

L848ad5:
    eax = *(u32 *)(ebx + 0x1db);
    DW(0x6c) = edx;
    if ((s32)eax > -1) {
        if (eax == CM_GLOBAL(u32, 0x9cf6f8)) {
            if ((s32)(s16)(u16)edi < 0x1388) goto L848b09;  /* 00848aec/00848af1 jl */
        } else {
            goto L848b09;
        }
    }
    eax = *(u32 *)ebx;
    ecx = eax * 3;
    eax = *(u32 *)(CM_GLOBAL(u32, 0xae2d14) + ecx * 2);
    if ((s32)eax <= -1) goto L848b9e;
L848b09:
    ecx = eax * 3;
    ecx = ecx + ecx * 8;
    ecx = ecx << 2;
    ecx = ecx - eax;
    eax = CM_GLOBAL(u32, 0xae23d0);
    ecx = ecx + eax;
    DW(0x78) = ecx;
    if (ecx == 0) goto L848b9e;
    eax = *(u32 *)ecx;
    if (eax != CM_GLOBAL(u32, 0x9cf6e8)) {
        ecx = DW(0x78);
        ebx = (ebx & 0xffff0000u) |
              (u32)(u16)(u16)((u16)*(u16 *)(ecx + 0x69) * 0x258);
    } else {
        ebx = 0x3a98;
    }
    edx = CM_GLOBAL(u32, 0xadadfc);
    edi = DW(0x30);
    /* 00848b49..00848b54: edi is pushed as the argument; slot 0x6c keeps the
       value stored at 00848adb. */
    eax = *(u32 *)(edx + eax * 4);
    ecx = *(u32 *)(eax + 8);
    eax = cm_fn_004a4850(ecx, edi);
    if (eax != 0) {
        if (*(u8 *)(eax + 4) == 0) {
            u8 v = *(u8 *)(eax + 0x72);
            if (v >= 1 && v <= 0x10) {
                DW(0x34) = (u32)v;
                a = (long double)(s32)DW(0x34) * (long double)CM_GLOBAL(double, 0x968a98);
                ecx = (u32)(s32)(s16)(u16)ebx;
                DW(0x34) = ecx;
                a = (long double)CM_GLOBAL(double, 0x96af38) - a;
                a = a * (long double)(s32)DW(0x34);
                ebx = (u32)((s32)(u32)(long long)(a));
            }
        }
    }
    goto L848bcf;
L848b9e:
    {
        s32 dxs = (s32)(s16)(u16)edx;
        DW(0x34) = (u32)dxs;
        a = (long double)(s32)DW(0x34) * (long double)CM_GLOBAL(double, 0x9689b0);
        if (!(a < (long double)CM_GLOBAL(double, 0x96d470))) {
            a = (long double)CM_GLOBAL(double, 0x96d470);
        }
        eax = (u32)((s32)(u32)(long long)(a));
        edi = DW(0x30);
        ebx = eax;
    }
L848bcf:
    eax = *(u32 *)(edi + 0xcf);
    if (eax == 0) {
        SGN(0x34) = (s32)(s16)*(u16 *)(SLOT(0x6c));
        a = (long double)SGN(0x34) * (long double)CM_GLOBAL(double, 0x969040);
        goto L848d0c;
    }
    eax = *(u32 *)(eax + 0x69);
    if (eax == 0) {
        SGN(0x34) = (s32)(s16)*(u16 *)(SLOT(0x6c));
        a = (long double)SGN(0x34) * (long double)CM_GLOBAL(double, 0x969040);
        goto L848d0c;
    }
    {
        u32 tb = CM_GLOBAL(u32, 0xb67a44);
        s16 si69;
        /* The word at +0xa goes to a register only (0x00848c16). */
        si69 = (s16)*(u16 *)(eax + 0xa);
        esi = (esi & 0xffff0000u) | (u16)si69;
        /* 00848c1c: a zero table goes straight to 00848d13; esi keeps the
           low word loaded at 00848c16. */
        if (tb == 0) goto L848d13;
        {
            u32 id = *(u32 *)edi;
            u32 base = *(u32 *)tb;
            u32 a0;
            s32 loc8;
            a0 = id * 9;
            a0 = id + a0 * 8;
            loc8 = (s32)(s16)*(u16 *)(a0 + base + 8);
            a0 = a0 + base;
            {
                s32 c6 = (s32)(s16)*(u16 *)(a0 + 6);
                s32 c10 = (s32)(s16)*(u16 *)(a0 + 0xa);
                long double D = (long double)(s32)si69;
                long double T, R, v;
                /* 00848c3e..00848c67: (c10 + loc8) * 0.25 + c6 * 0.5 */
                c = ((long double)c10 + (long double)loc8) * (long double)CM_GLOBAL(double, 0x9689e0);
                c = c + (long double)c6 * (long double)CM_GLOBAL(double, 0x968968);
                DW(0x34) = (u32)c6;
                eax = (u32)((s32)(u32)(long long)(c));
                if ((s16)(u16)eax < 0x1388) {
                    /* 00848c74..00848cbf: T = K2 - N*K1; Q = D/T is stored as a
                       double and reloaded; R = D - T*K3; the larger is kept. */
                    T = (long double)CM_GLOBAL(double, 0x9688a0) -
                        (long double)(s32)(s16)(u16)eax * (long double)CM_GLOBAL(double, 0x96a618);
                    DBL(0x34) = (double)(D / T);
                    R = D - T * (long double)CM_GLOBAL(double, 0x968908);
                    v = (long double)DBL(0x34);
                    if (!(v > R)) v = R;
                } else {
                    /* 00848cc1..00848d08: T = N*K4 + 0.5; P = D*T is stored as a
                       double and reloaded; R = T*K3 + D; the smaller is kept. */
                    T = (long double)(s32)(s16)(u16)eax * (long double)CM_GLOBAL(double, 0x96a5c0) +
                        (long double)CM_GLOBAL(double, 0x968968);
                    DBL(0x34) = (double)(D * T);
                    R = T * (long double)CM_GLOBAL(double, 0x968908) + D;
                    v = (long double)DBL(0x34);
                    if (!(v < R)) v = R;
                }
                esi = (u32)((s32)(u32)(long long)(v));
            }
        }
    }
    goto L848d13;

L848d0c:
    esi = (u32)((s32)(u32)(long long)(a));
L848d13:
    eax = DW(0x30);
    ecx = CM_GLOBAL(u32, 0xae2a38);
    edi = (edi & 0xffff0000u) | (u16)*(u16 *)(eax + 0x80);
    eax = cm_fn_005a0590(ecx, eax);
    if (eax != 0) {
        if (BY(0x56) == 1) {
            u32 p3v = DW(0x3c);
            if (p3v != 0) {
                if (*(u32 *)(p3v + 0x45) == 0) {
                    ecx = eax;
                    eax = cm_fn_005986b0(ecx);
                    if ((u8)eax == 0xfe) goto L848de9;
                    if ((u8)eax == 1) goto L848dad;
                    if ((u8)eax == 2) {
                        long double t = (long double)(s32)(s16)(u16)edi *
                                        (long double)CM_GLOBAL(double, 0x968940);
                        DW(0x34) = (u32)((s32)(s16)(u16)edi + 0x5dc);
                        t = (t <= (long double)(s32)DW(0x34)) ? (long double)(s32)DW(0x34) : t;
                        edi = (u32)((s32)(u32)(long long)(t));
                    }
                }
            }
        }
    }
    goto L848df6;
L848dad:
    {
        long double t = (long double)(s32)(s16)(u16)edi *
                        (long double)CM_GLOBAL(double, 0x968928);
        DW(0x34) = (u32)((s32)(s16)(u16)edi + 0x2ee);
        t = (t <= (long double)(s32)DW(0x34)) ? (long double)(s32)DW(0x34) : t;
        edi = (u32)((s32)(u32)(long long)(t));
    }
    goto L848df6;
L848de9:
    eax = (u32)param_6;
    if (eax != 0) {
        *(u32 *)eax = *(u32 *)eax | 0x40000000u;
    }
L848df6:
    eax = DW(0x30);
    edx = DW(0x24);
    eax = *(u32 *)eax;
    ecx = eax * 9;
    eax = *(u32 *)(edx + 0xdc);
    eax = (u32)(s32)(s16)*(u16 *)(ecx + eax + 5);
    /* 00848e0e..00848e15 chooses the larger signed word: when di is not
       below/equal to ax, eax is overwritten with di; otherwise eax already
       holds ax. */
    if ((s32)(s16)(u16)edi > (s32)(s16)(u16)eax) eax = edi;
    {
        long double s = (long double)(s32)(s16)(u16)eax;
        DW(0x24) = (u32)(s32)(s16)(u16)edi;
        a = (long double)(s32)DW(0x24) * (long double)CM_GLOBAL(double, 0x96a5d0);
        DW(0x24) = (u32)(s32)(s16)(u16)eax;
        b = (long double)(s32)DW(0x24) * (long double)CM_GLOBAL(double, 0x969510);
        c = b + a;
        (void)s;
        /* 00848e39 converts this first weighted average through __ftol;
           eax is then one addend in the second weighted average. */
        eax = (u32)((s32)(u32)(long long)(c));
    }
    {
        s32 v0 = (s32)(s16)*(u16 *)(SLOT(0x6c));
        s32 v1 = (s32)(s16)(u16)ebx;
        s32 v2 = (s32)(s16)*(u16 *)(SLOT(0x44));
        s32 v3 = (s32)(s16)(u16)eax;
        s32 v4 = (s32)(s16)(u16)esi;
        /* 00848e4a..00848e7b: bx is scaled by FLT(0x50) and word 0x6c by
           FLT(0x7c); keeping those operands in the wrong order changes the
           weighted average that becomes edi. */
        a = (long double)v0 * (long double)FLT(0x7c);
        DW(0x24) = (u32)v1;
        b = (long double)(s32)DW(0x24) * (long double)FLT(0x50);
        c = b + a;
        DW(0x24) = (u32)v2;
        d = (long double)(s32)DW(0x24) * (long double)FLT(0x5c);
        c = c + d;
        DW(0x24) = (u32)v3;
        c = c + (long double)(s32)DW(0x24);
        DW(0x24) = (u32)v4;
        c = c + (long double)(s32)DW(0x24);
        c = c / (long double)FLT(0x58);
        edi = (u32)((s32)(u32)(long long)(c));
    }
    if (param_4 == 0) {
        eax = cm_fn_005444a0((u32)param_1, 0);
        if (eax != 0) {
            SGN(0x24) = (s32)(s16)(u16)edi;
            a = (long double)SGN(0x24) * (long double)CM_GLOBAL(double, 0x9689d8);
            edi = (u32)((s32)(u32)(long long)(a));
        }
    }
    {
        u8 cl64 = *(u8 *)(DW(0x30) + 0x64);
        u32 p3v;
        if (cl64 != 1) {
            p3v = DW(0x3c);
            if (p3v != 0 && (*(u8 *)(p3v + 0x45) & 0x10) != 0) {
                /* 00848ee5/00848ee7: je 00848f02 skips this clamp when
                   the byte is zero; the clamp runs only when it is nonzero. */
                if (*(u8 *)((u32)param_1 + 0x22) != 0) {
                    s32 ax2 = (s32)(s16)(u16)edi;
                    s32 q = ax2 / 2;
                    s32 cap = ax2 - 0x7d0;
                    /* 00848eee..00848f00 chooses the lower of half and cap:
                       edi is preloaded with cap and replaced by the half when
                       the half is lower. */
                    edi = (u32)((q < cap) ? q : cap);
                }
            } else {
                s32 ax2 = (s32)(s16)(u16)edi;
                s32 q = ax2 / 2;
                s32 cap = ax2 - 0x7d0;
                edi = (u32)((q < cap) ? q : cap);
            }
        } else {
            p3v = DW(0x3c);
        }
        if (cl64 == 3) {
            s32 ax2 = (s32)(s16)(u16)edi;
            s32 q = ax2 / 2;
            s32 cap = ax2 - 0x7d0;
            edi = (u32)((q < cap) ? q : cap);
        }
    }
    /* 00848ec5..00848f47: ebx becomes the DW(0x30) object pointer, esi the
       self pointer, and the boundary result selects an extra conversion. */
    ebx = DW(0x30);
    esi = (u32)param_1;
    eax = cm_fn_004cbb60(eax, edx, CM_GLOBAL(u32, 0xae1050), esi, ebx);
    if ((u8)eax == 3) {
        edi = (u32)((s32)(u32)(long long)((long double)(s32)(s16)(u16)edi *
                        (long double)CM_GLOBAL(double, 0x968e40)));
    }
    ebx = (u32)((s32)(u32)(long long)((long double)(s32)(s16)(u16)edi *
                    (long double)CM_GLOBAL(double, 0x968940) -
                    (long double)CM_GLOBAL(double, 0x9688e8)));
    {
        u32 ld = DW(0x30);
        eax = *(u32 *)(ld + 0x53);
        if (eax == 0) goto L848943;
        /* 00848f76: edi is reloaded with param_2 before the object compare;
           the earlier conversion value in di is dead after 00848f60. */
        edi = (u32)param_2;
        if (edi == ld) goto L8497c2;
        {
            u8 dl = *(u8 *)(eax + 0x77);
            u32 p1v = (u32)param_1;
            s32 cx0 = (s32)(s16)(u16)ebx;
            DW(0x24) = (u32)(cx0 + 0x1388);
            a = (long double)(s32)DW(0x24);
            b = a * (long double)CM_GLOBAL(double, 0x968d78);
            c = b * a;
            /* 00848fb0 stores with four call pushes live: esp+0x6c is the
               base-frame slot 0x5c, not slot 0x6c.  00848fe0 reloads that
               same base slot after the callee restores esp. */
            DBL(0x5c) = (double)c;
            eax = (u32)cm_fn_007c6830(CM_GLOBAL(u32, 0xb74350), p1v, ld, dl, 1);
            DW(0x24) = (u32)(s32)(s8)(u8)eax;
            a = (long double)(s32)DW(0x24);
            DBL(0x24) = (double)a;
            b = a * (long double)CM_GLOBAL(double, 0x967880);
            c = a * (long double)CM_GLOBAL(double, 0x96a648);
            c = (long double)CM_GLOBAL(double, 0x96f938) - c;
            d = (long double)DBL(0x5c) / c;
            DBL(0x24) = (double)d;
            /* 00848fe4..00848ff5 has the same store-then-reload max shape as
               00847f41: compare with the rounded memory quotient and carry that
               rounded value when it wins. */
            if (b <= (long double)DBL(0x24)) {
                d = (long double)DBL(0x24);
            } else {
                d = b;
            }
            d = d + (long double)CM_GLOBAL(double, 0x968918);
            /* 00848fe8..00849007: unlike the 00847f41 adjustment block, this
               path has no output-flag write and never reloads esi from
               param_6; the original goes straight from the fadd to the
               fdivr. */
            /* 00848fff: fdivr qword [esp+0xc] divides the memory accumulator
               by the adjustment in ST0; it is not a multiplication. */
            DBL(0x0c) = (double)((long double)DBL(0x0c) / d);
        }
        goto L848946;
    }
L848943:
    edi = (u32)param_2;
    goto L848946;

L849010:
    DBL(0x0c) = (double)((long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x967880));
L84901a:
    {
        u32 p1a = *(u32 *)(esi + 0x61);
        s32 avg;
        ecx = (u32)(s32)(s16)*(u16 *)(p1a + 0xd);
        edx = (u32)(s32)(s16)*(u16 *)(p1a + 0xb);
        eax = (u32)(s32)(s16)*(u16 *)(p1a + 9);
        ecx = ecx + edx;
        ecx = ecx + eax;
        edx = (u32)((s32)ecx / 3);
        avg = (s32)(s16)(u16)edx;
        eax = (u32)((s32)(s16)*(u16 *)(edi + 0x80) - avg);
        DW(0x24) = eax;
        a = (long double)(s32)DW(0x24) * (long double)CM_GLOBAL(double, 0x96a6b8) +
            (long double)CM_GLOBAL(double, 0x967890);
        DBL(0x5c) = (double)a;
        if (param_4 == 0) goto L849147;
        {
            u32 p3v = DW(0x3c);
            if (p3v != 0) {
                if ((*(u8 *)(p3v + 0x45) & 0x10) != 0) goto L849088;
            }
        }
        eax = cm_fn_00544590(esi, 0);
        if (eax == 0) goto L849147;
L849088:
        {
            u32 c = *(u32 *)(esi + 0x61);
            eax = (u32)((s32)(s16)*(u16 *)(c + 5) * 25 * 2);
            if (eax >= (u32)(s32)(s16)*(u16 *)(DW(0x30) + 0x80)) goto L849147;
            if (*(u8 *)(esi + 0x22) != 0) goto L849147;
            {
                s8 al = (s8)BY(0x1b);
                if (al >= 0x18 && al <= 0x20) goto L849147;
            }
            if ((s16)*(u16 *)(edi + 0x80) <= 0xdac) goto L849147;
            if ((s16)*(u16 *)(c + 0xb) >= 0x157c) goto L849147;
            if (*(u32 *)(edi + 0x53) == 0) goto L849147;
            if (*(u32 *)(edi + 0x57) == 0) goto L849147;
            if (*(u32 *)(DW(0x30) + 0x57) == 0) goto L849147;
            {
                u32 eax2 = *(u32 *)(edi + 0x57);
                u32 ecx2 = *(u32 *)(DW(0x30) + 0x57);
                u16 axw = *(u16 *)(eax2 + 0x69);
                if ((s16)axw > 6) goto L849109;
                if ((s32)(s16)axw > (s32)(s16)*(u16 *)(ecx2 + 0x69) - 3) goto L849147;
            }
L849109:
            {
                u32 ecx3 = *(u32 *)(DW(0x30) + 0x53);
                if (ecx3 == 0) goto L849147;
                {
                    u8 al = *(u8 *)(*(u32 *)(edi + 0x53) + 0x85);
                    if (al < 0xa) {
                        if (al < *(u8 *)(ecx3 + 0x85)) goto L849147;
                    }
                }
            }
        }
        esi = DW(0x1c);
        {
            s32 si2 = (s32)(s16)(u16)esi;
            s32 bx2 = (s32)(s16)(u16)ebx;
            DW(0x24) = (u32)(si2 - bx2);
            a = (long double)(s32)DW(0x24) * (long double)CM_GLOBAL(double, 0x968968);
        }
        goto L849346;
    }

L849147:
    eax = DW(0x3c);
    if (eax != 0 && (*(u8 *)(eax + 0x45) & 0x10) != 0) {
        esi = DW(0x1c);
        if ((s32)(s16)(u16)esi < (s32)(s16)(u16)ebx) {
            s32 d2 = (s32)(s16)(u16)ebx - (s32)(s16)(u16)esi;
            DW(0x24) = (u32)d2;
            if (d2 < 0x1388) {
                a = (long double)d2 *
                    ((long double)d2 * (long double)CM_GLOBAL(double, 0x96f970));
                goto L849346;
            }
        }
    } else {
        esi = DW(0x1c);
    }
    if ((s32)(s16)(u16)esi <= (s32)(s16)(u16)ebx) goto L8491ee;
    eax = DW(0x3c);
    if (eax != 0 && (*(u8 *)(eax + 0x45) & 1) != 0) {
        a = (long double)((s32)(s16)(u16)esi - (s32)(s16)(u16)ebx) *
            (long double)CM_GLOBAL(double, 0x968e18);
        goto L849346;
    }
    {
        s32 p1r = (s32)(s8)*(u8 *)((u32)param_1 + 0x57);
        s32 d2 = (s32)(s16)(u16)esi - (s32)(s16)(u16)ebx;
        DW(0x24) = (u32)p1r;
        a = (long double)(s32)DW(0x24) * (long double)CM_GLOBAL(double, 0x96f930) +
            (long double)CM_GLOBAL(double, 0x969040);
        DW(0x24) = (u32)d2;
        a = a * (long double)(s32)DW(0x24);
    }
    goto L849346;

L8491ee:
    if ((s8)param_5 > 3) {
        a = (long double)((s32)(s16)(u16)esi - (s32)(s16)(u16)ebx) *
            (long double)CM_GLOBAL(double, 0x968940);
        goto L849346;
    }
    if (!((long double)DBL(0x0c) <= (long double)CM_GLOBAL(double, 0x9688b0))) {
        if ((s16)(u16)ebx > 0x1b58 && (s32)(s16)(u16)esi < 0x7d0 && param_4 != 0) {
            /* 0084923c */
            long double u, X, M, V;
            u = (long double)CM_GLOBAL(double, 0x9689a8) -
                (long double)((s32)(s16)(u16)ebx - (s32)(s16)(u16)esi) *
                (long double)CM_GLOBAL(float, 0x96f968);
            {
                long double f8 = (long double)DBL(0x0c);
                long double cm = (long double)CM_GLOBAL(double, 0x968ff8);
                M = (f8 < cm) ? f8 : cm;
            }
            V = u * M;
            if (!((long double)CM_GLOBAL(double, 0x9688b0) <= V)) {
                X = (long double)CM_GLOBAL(double, 0x9688b0) *
                    (long double)CM_GLOBAL(double, 0x967898);
            } else {
                long double f8 = (long double)DBL(0x0c);
                long double cm = (long double)CM_GLOBAL(double, 0x968ff8);
                X = (f8 < cm) ? (u * f8) : (u * cm);
                X = X * (long double)CM_GLOBAL(double, 0x967898);
            }
            V = (long double)CM_GLOBAL(double, 0x9689c0) - X;
            if (V < (long double)CM_GLOBAL(double, 0x967880)) {
                V = (long double)CM_GLOBAL(double, 0x967880);
            } else if (V > (long double)CM_GLOBAL(double, 0x967890)) {
                V = (long double)CM_GLOBAL(double, 0x967890);
            }
            a = V * (long double)((s32)(s16)(u16)esi - (s32)(s16)(u16)ebx);
            goto L849346;
        }
        a = (long double)DBL(0x0c) * (long double)CM_GLOBAL(double, 0x967898);
        goto L8492ea;
    }
    a = (long double)((s32)(s16)(u16)esi - (s32)(s16)(u16)ebx);
    goto L849346;
L8492ea:
    {
        long double V = (long double)CM_GLOBAL(double, 0x9689c0) - a;
        if (V < (long double)CM_GLOBAL(double, 0x967880)) {
            V = (long double)CM_GLOBAL(double, 0x967880);
        } else if (V > (long double)CM_GLOBAL(double, 0x967890)) {
            V = (long double)CM_GLOBAL(double, 0x967890);
        }
        a = V * (long double)((s32)(s16)(u16)esi - (s32)(s16)(u16)ebx);
    }
L849346:
    eax = 0;
    if (!(a <= (long double)CM_GLOBAL(double, 0x9689a0))) {
        if ((long double)DBL(0x84) < (long double)CM_GLOBAL(double, 0x967890)) {
            long double t = a * (long double)CM_GLOBAL(double, 0x968a98);
            if (t > (long double)CM_GLOBAL(double, 0x9688a8)) t = (long double)CM_GLOBAL(double, 0x9688a8);
            t = ((long double)CM_GLOBAL(double, 0x9688a8) - t) *
                (long double)DBL(0x84) + t;
            t = t * (long double)CM_GLOBAL(double, 0x967898);
            /* 008493a2..008493a8 store DBL(0x0c) * t but leave both t and
               the original factor a on the x87 stack.  The following compare
               and the 008493ca factor calculation must not use the product. */
            DBL(0x0c) = (double)((long double)DBL(0x0c) * t);
            /* 0084938e: edi is loaded with param_6 inside the interpolation
               block, before the test at 00849391. */
            edi = (u32)param_6;
            if (edi != 0) {
                if (t < (long double)CM_GLOBAL(double, 0x968e48)) {
                    *(u32 *)edi = *(u32 *)edi | 0x100000;
                }
            }
        } else {
            goto L8493c7;
        }
    } else {
        /* 00849351: jne 0x8493c7 also covers a <= 0; falling through to
           008493ca directly would skip the edi reload. */
        goto L8493c7;
    }
    goto L8493ca;

L8493c7:
    edi = (u32)param_6;
L8493ca:
    {
        long double v = a * (long double)CM_GLOBAL(double, 0x96f960) +
                        (long double)CM_GLOBAL(double, 0x967890);
        DBL(0x24) = (double)v;  /* 008493d6: fst qword, not a float store */
        if (v < (long double)CM_GLOBAL(double, 0x96a350)) {
            DW(0x24) = 0xd2f1a9fcu;
            DW(0x28) = 0x3f50624du;
        }
    }
    if (DW(0x3c) != 0) {
        if ((*(u8 *)(DW(0x3c) + 0x46) & 1) != 0) {
            DBL(0x24) = (double)((long double)DBL(0x24) * (long double)CM_GLOBAL(double, 0x968940));
        }
    }
    /* 00849413/00849417: DBL(0x24) is loaded and multiplied by DBL(0x0c)
       without storing the product.  Keep that live x87 value distinct from
       the memory accumulator until 008497a1 finally stores it. */
    live0c = (long double)DBL(0x24) * (long double)DBL(0x0c);
    {
        /* 0084941b..008494f9: the flag bits are selected by DBL(0x24).
           Below 0.6 the 00849434 path chooses between 0x400000 and, at the
           00849488 fallback, 0x800000; at or above 0.6 only a value above
           1.5 can write 0x200000.  There is no unconditional flag write. */
        if (edi != 0) {
            long double w = (long double)DBL(0x24);
            if (w < (long double)CM_GLOBAL(double, 0x968e48)) {
                /* 00849434 path */
                u32 p6v;
                if ((long double)FLT(0x50) <= (long double)CM_GLOBAL(double, 0x968978)) goto L849488;
                if (DW(0x78) == 0) goto L849488;
                if (DW(0x80) != 0) goto L849488;
                /* 00849458: fcom reads the still-live product, not DBL(0x24). */
                if (!(live0c > (long double)CM_GLOBAL(double, 0x968928))) goto L849488;
                {
                    s8 al = (s8)BY(0x1a);
                    if (al >= 4 || al <= 0) goto L849488;
                    if (DW(0x3c) != 0 && *(u8 *)(DW(0x3c) + 0x49) != 0) goto L849488;
                }
                p6v = *(u32 *)edi | 0x400000;
                *(u32 *)edi = p6v;
                goto L8494fb;
L849488:
                p6v = *(u32 *)edi | 0x800000;
                *(u32 *)edi = p6v;
                goto L8494fb;
            } else if (w > (long double)CM_GLOBAL(double, 0x968940)) {
                /* 00849491 path */
                u32 p6v;
                if ((long double)FLT(0x50) <= (long double)CM_GLOBAL(double, 0x968978)) goto L8494fb;
                if (DW(0x78) != 0) goto L8494fb;
                if (DW(0x80) == 0) goto L8494fb;
                if (DW(0x30) != 0 && (s16)*(u16 *)(DW(0x30) + 0x80) >= 0x1d4c) goto L8494fb;
                {
                    s8 al = (s8)param_5;
                    if (al >= 4 || al <= 0) goto L8494fb;
                    if (DW(0x3c) != 0 && *(u8 *)(DW(0x3c) + 0x49) != 0) goto L8494fb;
                }
                p6v = *(u32 *)edi | 0x200000;
                *(u32 *)edi = p6v;
                goto L8494fb;
            }
        }
L8494fb:
        if (param_4 == 0) {
            live0c = live0c * (long double)DBL(0x24);  /* 00849502: non-storing fmul */
        }
    }
    if (DW(0x3c) != 0 && (*(u8 *)(DW(0x3c) + 0x45) & 1) != 0) {
        live0c = live0c * (long double)DBL(0x24);      /* 0084951c: non-storing fmul */
        if (edi != 0) {
            /* 00849528..008495f6: a second memory-only flag-write block.
               It is distinct from 00849423..008494f9: the first threshold is
               0.8 and the high threshold is 2.0, and 0084955d compares the
               live post-multiply x87 accumulator rather than a memory slot. */
            long double w = (long double)DBL(0x24);
            if (w < (long double)CM_GLOBAL(double, 0x9689b0)) {
                u32 p6v;
                if ((long double)FLT(0x50) <= (long double)CM_GLOBAL(double, 0x968978)) goto L849589;
                if (DW(0x78) == 0) goto L849589;
                if (DW(0x80) != 0) goto L849589;
                if (!(live0c > (long double)CM_GLOBAL(double, 0x968928))) goto L849589;
                {
                    s8 al = (s8)BY(0x1a);
                    if (al >= 4 || al <= 0) goto L849589;
                    if (*(u8 *)(DW(0x3c) + 0x49) != 0) goto L849589;
                }
                p6v = *(u32 *)edi | 0x400000;
                *(u32 *)edi = p6v;
                goto L8495f6;
L849589:
                p6v = *(u32 *)edi | 0x800000;
                *(u32 *)edi = p6v;
                goto L8495f6;
            } else {
                /* 00849592 is the fall-through high-threshold path. */
                if (!(w > (long double)CM_GLOBAL(double, 0x968950))) goto L8495f8;
                if ((long double)FLT(0x50) <= (long double)CM_GLOBAL(double, 0x968978)) goto L8495f8;
                if (DW(0x78) != 0) goto L8495f8;
                if (DW(0x80) == 0) goto L8495f8;
                if (DW(0x30) != 0 && (s16)*(u16 *)(DW(0x30) + 0x80) >= 0x1d4c) goto L8495f8;
                {
                    s8 al = (s8)param_5;
                    if (al >= 4 || al <= 0) goto L8495f8;
                    if (*(u8 *)(DW(0x3c) + 0x49) != 0) goto L8495f8;
                }
                *(u32 *)edi = *(u32 *)edi | 0x200000;
            }
L8495f6:
            ;
        }
    }
    goto L8495f8;

L8495f8:
    if (param_4 == 0) {
        if (DW(0x30) != 0) {
            u8 ae = BY(0x56);
            u8 ad = BY(0x57);
            if (ae == ad) {
                u32 q = *(u32 *)(*(u32 *)((u32)param_1 + 0x1a) + 0x71);
                if (q != 0 && *(u32 *)q == CM_GLOBAL(u32, 0x9cfa10)) {
                    u32 r = *(u32 *)(*(u32 *)((u32)param_2 + 0x53) + 0x71);
                    if (r != 0 && *(u32 *)r != CM_GLOBAL(u32, 0x9cfa10) &&
                        r != *(u32 *)(*(u32 *)(DW(0x30) + 0x53) + 0x71)) {
                        live0c = live0c * (long double)CM_GLOBAL(double, 0x968e00);  /* 00849785: non-storing fmul */
                        if (edi != 0) {
                            *(u32 *)edi = *(u32 *)edi | 0x2000000;
                        }
                        goto L849799;
                    }
                }
            } else {
                long double q;
                if ((s32)(s16)*(u16 *)(SLOT(0x6c)) <= 0x1f4) {
                    DW(0x1c) = 500;
                } else {
                    DW(0x1c) = (u32)(s32)(s16)*(u16 *)(SLOT(0x6c));
                }
                /* 008496ca reads the accumulated word at final-frame esp+0x68;
                   esp+0x58 is the separate temporary used by the 008479c7 division. */
                q = ((long double)(s32)(s16)*(u16 *)(SLOT(0x68)) * (long double)(s32)(s8)ae) /
                    ((long double)(s32)(s8)ad * (long double)(s32)DW(0x1c));
                if (q < (long double)CM_GLOBAL(double, 0x967898)) {
                    q = (long double)CM_GLOBAL(double, 0x967898);
                } else if (q > (long double)CM_GLOBAL(double, 0x9688b0)) {
                    q = (long double)CM_GLOBAL(double, 0x9688b0);
                }
                {
                    /* 0084972d/00849732: the ratio multiplies the live x87
                       value, leaving DBL(0x0c) unchanged until 008497a1. */
                    live0c = q * live0c;
                    if (*(u32 *)(*(u32 *)((u32)param_2 + 0x53) + 0x71) !=
                        *(u32 *)(*(u32 *)(DW(0x30) + 0x53) + 0x71)) {
                        if (q < (long double)CM_GLOBAL(double, 0x967890)) {
                            live0c = live0c * (long double)CM_GLOBAL(double, 0x968918);  /* 0084974b */
                            if (edi != 0) {
                                *(u32 *)edi = *(u32 *)edi | 0x2000000;
                            }
                        }
                    }
                }
                goto L849799;
            }
        }
    } else {
        goto L849693;
    }
    goto L849799;

L849693:
    {
        u32 p1c = *(u32 *)((u32)param_1 + 0x61);
        if ((s16)*(u16 *)(p1c + 0xb) > (s32)(s16)(u16)ebx &&
            (s32)(s16)(u16)ebx > (s32)(s16)(u16)esi) {
            a = ((long double)((s32)(s16)(u16)esi - (s32)(s16)(u16)ebx) *
                 (long double)CM_GLOBAL(double, 0x96a600) +
                 (long double)CM_GLOBAL(double, 0x967890)) *
                (long double)DBL(0x5c);
            DBL(0x5c) = (double)a;
            if (a < (long double)CM_GLOBAL(double, 0x967880)) {
                DW(0x5c) = 0x9999999au;
                DW(0x60) = 0x3fb99999u;
            }
        }
    }
    {
        long double r = (long double)(s32)(s8)BY(0x56) / (long double)(s32)(s8)BY(0x57);
        /* 0084966d/0084966f: the ratio is transient; it multiplies the live
           x87 accumulator in ST(2), not memory at DBL(0x0c). */
        live0c = r * live0c;
        if (edi != 0) {
            if (r < (long double)CM_GLOBAL(double, 0x968e48)) {
                *(u32 *)edi = *(u32 *)edi | 0x1000000;
            }
        }
    }
    goto L849799;

L849799:
    {
        /* 00849799..008497a5: multiply the still-live x87 accumulator by
           DBL(0x5c); this is the first store of that accumulated product. */
        long double v = (long double)DBL(0x5c) * live0c;
        DBL(0x0c) = (double)v;
        if (edi != 0) {
            if ((long double)DBL(0x5c) < (long double)CM_GLOBAL(double, 0x968e48)) {
                *(u32 *)edi = *(u32 *)edi | 0x800000;
            }
        }
    }
    goto L8497c5;

L8497c2:
    edi = (u32)param_6;
L8497c5:
    if (DW(0x30) != 0 && DW(0x30) != (u32)param_2) {
        u32 p1c = *(u32 *)((u32)param_1 + 0x61);
        s16 sw = (s16)*(u16 *)(p1c + 7);
        if (sw > 0x82) {
            s32 q = (s32)(s16)*(u16 *)(DW(0x30) + 0x80) / 60;
            if ((s32)sw > q) {
                if ((s8)BY(0x1b) < 0x1a) {
                    eax = cm_fn_00669bd0((void *)DW(0x30), SLOT(0x6c), SLOT(0x74));
                    if (eax != 0) {
                        if ((s8)BY(0x43) > 0) {
                            u32 p3v = DW(0x3c);
                            if (p3v != 0) {
                                u16 w0 = *(u16 *)(SLOT(0x92));
                                u16 w1 = *(u16 *)(SLOT(0x90));
                                if (w0 > *(u16 *)(p3v + 0x2f)) goto L849886;
                                if (w0 < *(u16 *)(p3v + 0x2f)) goto L8498e9;
                                if (w1 >= *(u16 *)(p3v + 0x2d)) goto L8498e9;
L849886:
                                if (*(u32 *)(p3v + 0x45) != 0) goto L8498e9;
                                if (*(u8 *)(p3v + 0x49) != 0) goto L8498e9;
                                eax = cm_fn_00600a50((u32)param_2, 1, 1, 0, 0);
                                if (eax != 0) {
                                    if ((s8)*(u8 *)((u32)param_1 + 0x5a) <= 0xf) goto L8498e9;
                                }
                                eax = (u32)cm_fn_0054cdb0((short *)SLOT(0x98),
                                                           CM_GLOBAL(u32, 0xae2c90),
                                                           CM_GLOBAL(u32, 0xae2c94));
                                if ((s32)eax < 0x96) {
                                    if (edi == 0) goto L846c70;
                                    *(u32 *)edi = *(u32 *)edi | 0x80000000u;
                                    goto L846c70;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

L8498e9:
    if (param_3 == 0) goto L849c3a;
    if (param_4 != 0) goto L849c3a;
    if ((long double)DBL(0x0c) < (long double)CM_GLOBAL(double, 0x968f98)) goto L849c3a;
    cm_fn_0085e410((u32)SLOT(0xa0));
    ((u8 *)&seh.state)[0] = 2;
    {
        u32 p2v = (u32)param_2;
        esi = cm_fn_005a0590(CM_GLOBAL(u32, 0xae2a38), p2v);
        if (esi == 0) goto L846c70;
        {
            u32 p5v = (u32)param_5;
            double f0 = cm_fn_00864550((u32)param_1, p2v, 0,
                                       (u32)param_5, 0xbu, 0);
            DBL(0x44) = f0;
            eax = cm_fn_005968d0(esi, (u32)param_1, p5v);
            DW(0x24) = eax;
            DW(0x1c) = 0;
            a = (long double)(s32)DW(0x24);
            DW(0x20) = 0;
            DBL(0x5c) = (double)a;
            st0 = (long double)DBL(0x0c);
            st1 = (long double)CM_GLOBAL(double, 0x967880);
            st2 = (st1 > st0) ? st1 : st0;
            st1 = (long double)CM_GLOBAL(double, 0x968e38) / st2;
            DBL(0x34) = (double)st1;
            if (st1 < (long double)CM_GLOBAL(double, 0x9689d8)) {
                DW(0x34) = 0xcccccccdu;
                DW(0x38) = 0x3fecccccU;
            }
            st1 = (long double)DBL(0x34);
            st2 = st1 * (long double)DBL(0x44);
            DBL(0x44) = (double)st2;
            if (DW(0x3c) != 0) {
                u32 flags = DW(0x64);
                if ((flags & 0x100) != 0) {
                    DW(0x1c) = 0;
                    DW(0x20) = 0x40240000u;
                }
                eax = cm_fn_00544520((u32)param_1, DW(0x30));
                if (eax != 0) {
                    DBL(0x1c) = (double)((long double)DBL(0x1c) + (long double)CM_GLOBAL(double, 0x9688b0));
                }
                {
                    u32 p3v = DW(0x3c);
                    if ((s8)*(u8 *)(p3v + 0x3d) < 0) {
                        DBL(0x1c) = (double)((long double)DBL(0x1c) -
                                              (long double)(s32)(s8)*(u8 *)(p3v + 0x3d) *
                                              (long double)CM_GLOBAL(double, 0x968918));
                    }
                }
                if (flags != 0) {
                    DBL(0x1c) = (double)((long double)DBL(0x1c) -
                                          (long double)(s32)(s8)*(u8 *)(DW(0x3c) + 0x44) *
                                          (long double)CM_GLOBAL(double, 0x968918));
                }
                if (!((long double)DBL(0x1c) < 0.0)) {
                    if ((long double)DBL(0x1c) > (long double)CM_GLOBAL(double, 0x968ea8)) {
                        DW(0x1c) = 0;
                        DW(0x20) = 0x40340000u;
                    }
                } else {
                    DW(0x1c) = 0;
                    DW(0x20) = 0;
                }
            }
            {
                long double f21 = (long double)DBL(0x0c);
                long double f19 = (long double)DBL(0x44);  /* reloaded from frame slot 0x44 (0x00849aaf) */
                long double e8 = (long double)DBL(0x1c);
                long double X = (long double)DBL(0x5c);
                if (!(f19 * (long double)CM_GLOBAL(double, 0x96a5d0) <= X)) {
                    RETURN_VALUE((long double)CM_GLOBAL(double, 0x9689a0));
                }
                if (f19 > X) {
                    long double m = f19 * (long double)CM_GLOBAL(double, 0x968968);
                    if (m < X) m = X;
                    /* With m, P and A on the x87 stack (0x00849aff), the product is P*(K-e8). */
                    f19 = ((long double)CM_GLOBAL(double, 0x968ea8) - e8) * f19;
                    f19 = (f19 + m * e8);
                    f19 = f19 * (long double)CM_GLOBAL(double, 0x967888);
                }
                if (f19 > X && f19 > 0.0) {
                    long double r = X / f19;
                    if (!(r >= (long double)CM_GLOBAL(double, 0x968e40))) {
                        RETURN_VALUE((long double)CM_GLOBAL(double, 0x967880));
                    }
                    f21 = f21 * r;
                    f19 = X;
                }
                if (DW(0x3c) != 0) {
                    long double ib = (long double)*(s32 *)(DW(0x3c) + 0xc);
                    if (ib < (long double)CM_GLOBAL(double, 0x9688b0)) ib = (long double)CM_GLOBAL(double, 0x9688b0);
                    {
                        long double r;
                        if (DW(0x30) == (u32)param_2) r = ib / f19;
                        else r = f19 / ib;
                        if (r < (long double)CM_GLOBAL(double, 0x967880)) {
                            long double k = ((long double)CM_GLOBAL(double, 0x968ea8) - e8) *
                                                (long double)CM_GLOBAL(double, 0x967880) + e8;
                            k = k * (long double)CM_GLOBAL(double, 0x967888);  /* 00849bbf */
                            k = k / (long double)DBL(0x34);
                            f21 = f21 * k;
                            RETURN_VALUE(f21);
                        }
                        if (r > (long double)CM_GLOBAL(double, 0x9688b0)) {
                            /* 00849bf3..00849bfb: fld 10.0; fmulp -- one factor only. */
                            f21 = f21 * (long double)CM_GLOBAL(double, 0x9688b0);
                            RETURN_VALUE(f21);
                        }
                        if (r >= (long double)CM_GLOBAL(double, 0x967890)) {
                            RETURN_VALUE(r * f21);
                        }
                        {
                            long double k = ((long double)CM_GLOBAL(double, 0x968ea8) - e8) * r + e8;
                            k = k * (long double)CM_GLOBAL(double, 0x967888);  /* 00849bbf, shared tail */
                            k = k / (long double)DBL(0x34);
                            f21 = f21 * k;
                            RETURN_VALUE(f21);
                        }
                    }
                }
                RETURN_VALUE(f21);
            }
        }
    }

L849c3a:
    RETURN_VALUE((long double)DBL(0x0c));
}
