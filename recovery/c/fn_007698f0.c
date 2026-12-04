/* fn_007698f0 -- plain-C translation of the original routine.
 *
 * Original: preferred-image VA 0x007698f0, image base 0x00400000,
 * CM 01/02 3.9.68 primary executable (cm0102.exe), SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * Module: e:\dev\cm3\cm3 00-01\cm3\code\award\nation_awards.cpp
 *
 * Frame model (original stack, L = esp right after "sub esp, 0x218"):
 *   L+0x000  dword  multiplier (0.66f), written by 0x00769904 / 0x00769a2f
 *   L+0x004  dword  float value of the sign-extended word, 0x0076999e..0x007699aa
 *   L+0x008  dword  element count, written by cm_fn_004a4dc0 through its out arg
 *   L+0x00c  dword  element array base, return of cm_fn_004a4dc0 (0x0076994c)
 *   L+0x010  dword  signed word of the current element (0x007699f2)
 *   L+0x014  dword  byte written as an integer and re-read as a float (0x007699e4)
 *   L+0x018  256 bytes scratch buffer 2 (0x00769a7b)
 *   L+0x118  256 bytes scratch buffer 1 (0x00769a7f)
 */
#include "cmre.h"

/* ------------------------------------------------------------------ */
/* original globals (preferred-image VAs)                              */
/* ------------------------------------------------------------------ */
#define DAT_00adadfc CM_GLOBAL(u32, 0x00adadfc)
#define DAT_00ae23bc CM_GLOBAL(u32, 0x00ae23bc)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae2c92 CM_GLOBAL(u16, 0x00ae2c92)
#define DAT_00b67a34 CM_GLOBAL(u32, 0x00b67a34)
#define CONST_00967880 CM_GLOBAL(double, 0x00967880)
#define CONST_009689a0 CM_GLOBAL(double, 0x009689a0)
#define STR_009870e0 ((const char *)0x009870e0)
#define STR_009870e8 ((const char *)0x009870e8)
#define STR_00a5b26c ((const char *)0x00a5b26c)

/* ------------------------------------------------------------------ */
/* original callees (explicit boundaries)                              */
/* ------------------------------------------------------------------ */
extern u32 CM_THISCALL cm_fn_004a4dc0(u32 self, volatile u32 sort_arg, volatile u32 out_arg, volatile u32 limit, volatile u32 mask_arg);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_008afa40(u32 self, volatile u32 person_arg, volatile u32 club_arg, volatile u32 score_arg, volatile u32 mask_arg);
extern u32 CM_THISCALL cm_fn_008afd90(u32 self);
extern u32 CM_THISCALL cm_fn_008aff50(void *self, u32 value);
extern void CM_FASTCALL cm_fn_008affb0(int param_1);
extern char *cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32 arg4);

/* ------------------------------------------------------------------ */
/* 32-bit float bit-pattern helpers                                     */
/*                                                                     */
/* The original keeps its float operands in 32-bit memory slots and    */
/* reinterprets them: 0x007699e4 stores the integer byte into L+0x014   */
/* and 0x00769a00 divides by that signed integer with "fidiv".          */
/* helpers below keep every 32-bit rounding point of the listing        */
/* (fstp dword at 0x007699a6 / 0x00769a04 / 0x00769a2f).                */
/* ------------------------------------------------------------------ */
static float cm_f32_from_bits(u32 bits)
{
    union { u32 u; float f; } v;
    v.u = bits;
    return v.f;
}

static u32 cm_f32_to_bits(float f)
{
    union { u32 u; float f; } v;
    v.f = f;
    return v.u;
}

void CM_STDCALL cm_fn_007698f0(s32 param_1, void *param_2)
{
    u32 rec;
    s16 si;
    u32 self;
    volatile u32 count_slot;          /* L+0x008 */
    u32 base;                          /* L+0x00c */
    u32 ret;

    /* 0x007698fd / 0x0076990c: table lookup on param_1. */
    rec = *(u32 *)(DAT_00adadfc + (u32)param_1 * 4u);

    /* 0x0076990f / 0x00769917: missing record or already awarded. */
    if (rec == 0 || *(u8 *)(rec + 0x43) == 1) {
        u8 scratch[0x200];
        u8 *buf2 = scratch;            /* L+0x018 */
        u8 *buf1 = scratch + 0x100;    /* L+0x118 */
        char *msg;

        /* 0x00769a7b: build and show the message. */
        cm_fn_00944cff((u32)(unsigned long)STR_00a5b26c, 0, 0, buf1, buf2);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f((u32)(unsigned long)&DAT_00ae24d0,
                       (u32)(unsigned long)STR_009870e8, msg, buf1, buf2, 0x658);
        cm_fn_005e8290(STR_009870e0, (const char *)&DAT_00ae24d0, 0);
        DAT_00b67a34 = 0;
        return;
    }

    /* 0x00769921: word at rec+0xa7, or the derived product when -1. */
    si = (s16)*(u16 *)(rec + 0xa7);
    if (si == (s16)0xffff) {
        u16 a = *(u16 *)(rec + 0x3e);
        u16 b = *(u16 *)(rec + 0x3c);
        si = (s16)(u16)((u16)(a - 1u) * b);      /* dec si / imul si */
    }

    /* 0x00769939: receiver of cm_fn_004a4dc0. */
    self = *(u32 *)(rec + 8);

    /* 0x0076993c..0x00769947: sort=0x11, out=&count, limit=-1, mask=-1. */
    ret = cm_fn_004a4dc0(self, 0x11u, (u32)(unsigned long)&count_slot,
                          0xffffffffu, 0xffffffffu);
    base = ret;                                   /* 0x0076994c */

    /* 0x00769950: the element count is the callee's out argument. */
    if (count_slot != 0) {
        u8 flag;
        u32 f_bits;
        u32 mult_bits;
        s32 count;

        /* 0x00769962..0x0076997f: award flag taken from the club table. */
        flag = 3;
        if (DAT_00adadfc != 0) {
            u32 p = *(u32 *)((u8 *)param_2 + 9);
            if (p != 0) {
                u32 q = *(u32 *)p;
                u32 r = *(u32 *)(DAT_00adadfc + q * 4u);
                if (r != 0) {
                    flag = *(u8 *)(r + 0x49);
                }
            }
        }
        /* 0x0076998c */
        *(u8 *)((u8 *)param_2 + 0x253) = flag;

        /* 0x00769992 */
        cm_fn_008afd90((u32)(unsigned long)param_2);
        count = (s32)count_slot;

        /* 0x0076999e..0x007699a6: fild of the sign-extended word, then
           the 32-bit float slot it is stored into. */
        f_bits = cm_f32_to_bits((float)(s32)si);

        /* 0x00769904: the initial 0.66f multiplier slot. */
        mult_bits = 0x3f28f5c3u;

        for (;;) {
            long double prod;
            long long q;
            s32 edi;
            u32 ebp;
            u8 *p;

            /* 0x007699aa..0x007699b2: fld dword / fmul dword, then the
               MSVC __ftol helper at 0x00945640 (int64 truncation). */
            prod = (long double)cm_f32_from_bits(f_bits) *
                   (long double)cm_f32_from_bits(mult_bits);
            q = (long long)prod;

            /* 0x007699c1: movsx edi, ax */
            edi = (s32)(s16)(u16)q;

            /* 0x007699bd / 0x007699c4 */
            ebp = 0;
            p = (u8 *)base + 0xd;

            /* 0x007699b9: no element when the count is not positive. */
            while ((s32)ebp < count) {
                u32 v;
                u32 club;
                u32 b1;
                u32 b2;
                u32 diff;

                /* 0x007699c7..0x007699d8: club index computation. */
                v = *(u32 *)(p - 9);
                club = DAT_00ae23bc + 110u * v;

                /* 0x007699db..0x007699e2: the two bytes of the element. */
                b1 = *(u8 *)(p - 1);
                b2 = *(u8 *)(p);

                /* 0x007699e4: the byte is stored as an integer ... */
                diff = b1 - b2;

                /* 0x007699ea: signed compare against the truncated limit. */
                if ((s32)diff > edi) {
                    s32 word;
                    u32 club39;
                    u32 score;
                    u32 r;

                    /* 0x007699ee: signed word of the element. */
                    word = *(s16 *)(p + 0xd);
                    /* 0x007699f6 */
                    club39 = *(u32 *)(club + 0x39);

                    /* 0x007699f9..0x00769a04: fild of the word, fidiv by
                       the integer byte, fstp dword
                       into the argument slot. */
                    score = cm_f32_to_bits((float)((long double)(s32)word /
                                                    (long double)b1));

                    /* 0x00769a09: receiver is the second argument. */
                    r = cm_fn_008afa40((u32)(unsigned long)param_2, club,
                                       club39, score, 0);
                    /* 0x00769a15: a non-zero result leaves the loop. */
                    if (r != 0) {
                        goto finished;
                    }
                    count = (s32)count_slot;
                }

                /* 0x00769a1d..0x00769a23 */
                ebp++;
                p += 0x2d;
            }

            {
                long double d;
                /* 0x00769a25..0x00769a2f: fld dword / fsub qword / fst dword */
                d = (long double)cm_f32_from_bits(mult_bits) -
                    (long double)CONST_00967880;
                mult_bits = cm_f32_to_bits((float)d);
                /* 0x00769a33..0x00769a3e: fcomp qword, loop while greater. */
                if (!(d > (long double)CONST_009689a0)) {
                    break;
                }
            }
        }

    finished:
        /* 0x00769a44..0x00769a49 */
        cm_fn_009452ca(base);
        /* 0x00769a4e..0x00769a62: the word global and the receiver. */
        cm_fn_008aff50(param_2, (u32)DAT_00ae2c92);
        /* 0x00769a67..0x00769a69 */
        cm_fn_008affb0((int)(unsigned long)param_2);
    }
}
