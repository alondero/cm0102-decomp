/* Preferred-image VA 0x0049c120, image base 0x00400000.
   Translation checked against the pinned 3.9.68 instruction listing. */
#include "cmre.h"

#define CONCAT22(a, b) ((u32)(((u32)(u16)(a) << 16) | (u32)(u16)(b)))

#define DAT_00987ff0 CM_GLOBAL(u8, 0x00987ff0)
#define DAT_00968a78 CM_GLOBAL(float, 0x00968a78)
#define DAT_009cf79c CM_GLOBAL(int, 0x009cf79c)
#define DAT_00ae23a8 CM_GLOBAL(int, 0x00ae23a8)
#define DAT_00ae23d0 CM_GLOBAL(int, 0x00ae23d0)
#define DAT_00ae24d0 CM_GLOBAL(u8, 0x00ae24d0)
#define DAT_00ae3184 CM_GLOBAL(u16, 0x00ae3184)
#define DAT_00ae3192 CM_GLOBAL(u16, 0x00ae3192)
#define DAT_00aebdec CM_GLOBAL(u16, 0x00aebdec)
#define DAT_00aebe04 CM_GLOBAL(u16, 0x00aebe04)
#define DAT_00b67a34 CM_GLOBAL(int, 0x00b67a34)
#define DAT_00de1f64 CM_GLOBAL(u32, 0x00de1f64)

#define S_R1_H   0x14u
#define S_DIV    0x18u
#define S_R2     0x1cu
#define S_FLAGS  0x20u
#define S_OUT1   0x24u
#define S_IDX    0x28u
#define S_OUT2   0x2cu
#define S_BUF1   0x30u
#define S_BUF2   0x130u

extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 arg);
extern u32 CM_CDECL cm_fn_0041c100(u32 a1, u32 a2, u32 a3);
extern u32 CM_CDECL cm_fn_0053b7c0(u32 object, u32 first, u32 second);
extern char * CM_CDECL cm_fn_0066f4e0(int a1, char *a2, ...);
extern void CM_THISCALL cm_fn_00803f30(u32 self, u32 a1, u32 a2, u32 a3);
extern void CM_CDECL cm_fn_0075db00(char a1, int a2);
extern int CM_FASTCALL cm_fn_0054cfb0(short *p);
extern u32 * CM_CDECL cm_fn_0054d3b0(u32 a1);
extern void CM_THISCALL cm_fn_00803f80(u32 self, u32 a1, u32 a2);
extern u32 CM_CDECL cm_fn_005e5cd0(s16 index);
extern u32 CM_THISCALL cm_fn_0058d610(u32 self, u32 count_out);
extern u32 CM_CDECL cm_fn_00944cff(u32 a1, u32 a2, u32 a3, void *a4, void *a5);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 dest, u32 fmt, ...);
extern u32 CM_CDECL cm_fn_005e8290(const char *a1, const char *a2, int a3);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 a1, u32 a2, u32 a3);
extern u32 CM_CDECL cm_fn_005ede20(volatile u32 p1, volatile u32 p2,
    volatile u32 p3, volatile u32 p4, volatile u32 p5, volatile u32 p6,
    volatile u32 p7, volatile u32 p8);
extern u32 CM_THISCALL cm_fn_0055fba0(u32 self, u32 a0, u32 a1, u32 a2,
    u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern u32 * CM_CDECL cm_fn_0090c310(u32 p1, char p2);
extern unsigned long long CM_THISCALL cm_fn_00804100(u32 self, u32 p1,
    u32 p2, u32 p3, u32 p4, u32 p5, u32 p6, u32 p7, u32 p8, u32 p9);
extern u32 CM_CDECL cm_fn_0053b3d0(u32 nation);
extern u32 CM_THISCALL cm_fn_008040a0(u32 self, u32 a1, u32 a2, u32 a3,
    u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11);
extern u32 CM_FASTCALL cm_fn_007febb0(int a1);
extern u32 CM_THISCALL cm_fn_007fec60(u32 self, u32 a1);
extern u32 CM_CDECL cm_fn_005edcc0(int a1, int a2);

u32 cm_fn_0049c120(void)
{
    u8 sc[0x240];
    u32 r1, r2, r3;
    u32 q8, divisor, base_idx, loop_idx, qdiv_dw;
    u32 p90, nation, p90_b;
    u32 txt;
    u32 t0, t1;
    long double prod;

#define SCU32(off) (*(volatile u32 *)(void *)(sc + (off)))
#define SCPTR(off) ((u32)(u32)(sc + (off)))

    sc[S_FLAGS + 0] = 4;
    sc[S_FLAGS + 1] = 0x16;
    sc[S_FLAGS + 2] = 0x13;
    sc[S_FLAGS + 3] = 5;

    r1 = cm_fn_007ff010(0xb74450u, 0u);
    SCU32(S_R1_H) = r1;
    r2 = cm_fn_007ff010(0xb74450u, 1u);
    SCU32(S_R2) = r2;
    r3 = cm_fn_007ff010(0xb74450u, 2u);

    cm_fn_0041c100(0u, 0u, 0u);

    cm_fn_0053b7c0((u32)DAT_009cf79c * 0x6bu + (u32)DAT_00ae23d0,
                   SCPTR(S_OUT1), SCPTR(S_OUT2));

    cm_fn_0066f4e0((int)(u32)(&DAT_00de1f64),
                   (char *)0x0099c8ac);

    cm_fn_00803f30(0xb74450u, SCU32(S_OUT2), SCU32(S_OUT1),
                   (u32)(&DAT_00de1f64));

    cm_fn_0075db00(4, 0);

    {
        u32 g = CM_GLOBAL(u32, 0x00b74318);
        u32 obj = *(volatile u32 *)(g + 0x1c);
        u32 w = (u32)*(volatile u16 *)(obj + 7);
        int cfb = cm_fn_0054cfb0((short *)(obj + 5));
        u32 *mn = cm_fn_0054d3b0((u32)cfb);
        cm_fn_0066f4e0((int)(u32)(&DAT_00de1f64),
                       (char *)0x0099c890, (u32)mn, w);
    }

    cm_fn_00803f80(0xb74450u, (u32)(&DAT_00de1f64), 1u);

    q8 = cm_fn_005e5cd0(3);
    sc[S_DIV] = (u8)((s32)0x15d / (s32)q8);

    if (r1 == 0) {
        char *s;
        u32 stat;
        u32 rv;
        stat = cm_fn_0058d610(*(volatile u32 *)(CM_GLOBAL(u32, 0x00b74318) + 0x1c),
                              SCPTR(S_R2));
        SCU32(S_R1_H) = stat;
        if (stat == 0) {
            cm_fn_00944cff((u32)0x0099c15c, 0u, 0u,
                           (void *)SCPTR(S_BUF2), (void *)SCPTR(S_BUF1));
            s = cm_fn_0090d130();
            cm_fn_00944c9f((u32)(&DAT_00ae24d0), (u32)0x009870e8, (u32)s,
                           SCPTR(S_BUF2), SCPTR(S_BUF1), 0x1d0fu);
            rv = cm_fn_005e8290((const char *)0x009870e0,
                                (const char *)(&DAT_00ae24d0), (int)r1);
            DAT_00b67a34 = (int)r1;
            return rv;
        }
        cm_fn_007ff270(0xb74450u, 0u, stat, 0u);
        cm_fn_007ff270(0xb74450u, 1u, SCU32(S_R2), 0u);
    }

    r2 = SCU32(S_R2);
    qdiv_dw = SCU32(S_DIV);
    divisor = qdiv_dw & 0xffu;
    {
        s32 rr = (s32)r2 % (s32)divisor;
        s32 qq = (s32)r2 / (s32)divisor;
        loop_idx = (u32)(qq + (rr != 0));
    }
    cm_fn_007ff270(0xb74450u, 3u, (u32)(s16)loop_idx, 0u);
    cm_fn_005ede20(0x30cu, 0x91u, r3, loop_idx, 1u, 2u, 3u, 4u);

    {
        s32 wtab = (s32)CM_GLOBAL(s16, 0x00b77c7a);
        u32 taboff = (u32)(wtab * 3) << 8;
        u32 tabval = *(volatile u32 *)(0x00b74c4cu + taboff);
        p90_b = cm_fn_0055fba0(tabval, 0x6eu, 0xaau, 0x30cu, 0x217u, 4u,
                               SCPTR(S_FLAGS), qdiv_dw, 0u, 2u, 0u,
                               0xffffffffu);
    }

    base_idx = (u32)(((s32)(s16)r3 - 1) * (s32)divisor);
    SCU32(S_IDX) = base_idx;
    txt = 0u;

    if ((s32)divisor > 0) {
        u32 ctr = base_idx + 1u;
        u32 ptr = SCU32(S_R1_H) + base_idx * 4u;
        SCU32(S_DIV) = ctr;
        SCU32(S_R1_H) = ptr;

        while ((s32)txt < (s32)divisor) {
            if ((s32)(base_idx + txt) >= (s32)r2)
                break;
            p90 = (u32)cm_fn_0090c310(ctr, (char)-1);
            cm_fn_00804100(0xb74450u, p90_b, 0u, txt, 0x30u,
                           (u32)DAT_00aebe04, 0xcu, 1u,
                           CONCAT22(p90 >> 16, DAT_00ae3184), p90);

            {
                u32 pp = *(volatile u32 *)ptr;
                u32 pe = *(volatile u32 *)pp;
                u32 ni = (u32)DAT_00ae23a8 + pe * 0x122u;
                cm_fn_00944c9f((u32)(&DAT_00de1f64), (u32)(&DAT_00987ff0),
                               ni + 4u);
                nation = cm_fn_0053b3d0(ni);
                cm_fn_008040a0(0xb74450u, p90_b, 1u, txt, 1u, 0u, 1u, 3u,
                               (u32)DAT_00ae3184,
                               (u32)(&DAT_00de1f64), 0x7d5u, nation);

                {
                    u32 sub = *(volatile u32 *)(ni + 0x71);
                    if (sub != 0)
                        cm_fn_00804100(0xb74450u, p90_b, 2u, txt, 1u, 0u,
                                       1u, 2u, (u32)DAT_00aebdec,
                                       sub + 4u);
                }
                {
                    u32 pl = *(volatile u32 *)ptr;
                    prod = (long double)*(volatile float *)(pl + 0xc)
                         * (long double)DAT_00968a78;
                    cm_fn_00944c9f((u32)(&DAT_00de1f64), (u32)0x0098fe94,
                                   (double)prod);
                }
                cm_fn_00804100(0xb74450u, p90_b, 3u, txt, 0x30u,
                               (u32)DAT_00ae3192,
                               0xcu, 1u, (u32)DAT_00ae3184,
                               (u32)(&DAT_00de1f64));
            }

            txt = txt + 1u;
            ptr = ptr + 4u;
            ctr = ctr + 1u;
            SCU32(S_R1_H) = ptr;
            SCU32(S_DIV) = ctr;
        }
    }

    t0 = cm_fn_007febb0((int)0xb74450);
    t1 = cm_fn_007fec60(0xb74450u, 0u);
    return cm_fn_005edcc0((int)(t1 == 0u ? 1u : 0u),
                          (int)(t0 == 0u ? 1u : 0u));
#undef SCU32
#undef SCPTR
}
