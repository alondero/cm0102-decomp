/* Translation of the preferred-image routine at VA 0x004dd0f0 (1486 bytes,
 * module contract_screens.cpp) of CM0102 3.9.68
 * (SHA-256 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86).
 *
 * Stack frame of the original (sub esp,0x230 + ebx/ebp/esi/edi), relative to
 * the frame base L = esp after `sub esp,0x230`:
 *   L+0x03  byte  counter of non-zero cm_fn_004cb990 results
 *   L+0x04  byte  result of cm_fn_004d44e0 (also read as a dword)
 *   L+0x08  byte  marker (0xff, later the byte at [obj2+0x14]) (also dword)
 *   L+0x0c  byte  "best slot" byte
 *   L+0x10  byte  slot selector (also read as a dword)
 *   L+0x14  dword ival (fild source), later the cm_fn_004ca2a0 result
 *   L+0x18  double 3.2 (0x4009333333333333)
 *   L+0x20  dword out-parameter of cm_fn_00846920
 *   L+0x24  dword result of cm_fn_004cf5f0
 *   L+0x28  double threshold
 *   L+0x30  256 byte buffer, L+0x130 256 byte buffer (adjacent)
 * The four incoming stack arguments live in the caller's frame at
 * L+0x238 (arg2), L+0x23c (arg3), L+0x240 (arg4); arg1 is in esi.
 */
#include "cmre.h"

/* ------------------------------------------------------------------ *
 * Original callees.  Conventions follow the original call sites:
 * the stack arguments of the thiscall callees are popped by the callee
 * (the listing shows no `add esp` after those calls), the cdecl callees
 * are cleaned up by the caller.
 * ------------------------------------------------------------------ */
extern u32 CM_THISCALL cm_fn_004a7f20(u32 self, u32 first, u32 unused);
extern u32 CM_THISCALL cm_fn_004ca2a0(u32 self, u32 arg_04, u32 arg_08, u32 arg_0c);
/* 0x4cb990 is entered with ecx = [0xae1050] (0x004dd20e); the two stack
 * arguments are popped by the callee. */
extern u32 CM_THISCALL cm_fn_004cb990(u32 self, s8 selector, volatile u8 *object);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004cf5f0(u32 self, volatile u32 person, u32 club);
extern u8 CM_THISCALL cm_fn_004d44e0(u8 *param_1, u8 *arg1);
extern void cm_fn_004de1f0(u32 *param_1, char param_2, u32 param_3, short param_4);
extern void cm_fn_004de5d0(int *param_1, int *param_2, u32 param_3, u32 param_4, short param_5);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_THISCALL cm_fn_007fe600(u32 self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
extern void CM_THISCALL cm_fn_007ff270(int param_1, int param_2, char *param_3, int param_4);
/* 0x846920 pops its six stack arguments (the listing shows the frame at
 * 0x4dd5bf already restored), and takes its receiver in ecx. */
extern long double CM_THISCALL cm_fn_00846920(u32 self, int *param_1, int *param_2, int param_3, char param_4, u32 param_5, u32 *param_6);
extern u32 CM_THISCALL cm_fn_0084b4d0(u32 self, u32 obj, u8 kind);
extern u8 CM_THISCALL cm_fn_00866620(u32 param_1, u32 param_2);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

#define G_AE1050 CM_GLOBAL(u32, 0x00ae1050)
#define G_AE1080 CM_GLOBAL(u32, 0x00ae1080)
#define G_AE24D0 CM_GLOBAL(u8, 0x00ae24d0)
#define G_AE2C90 CM_GLOBAL(u32, 0x00ae2c90)
#define G_AE2C94 CM_GLOBAL(u32, 0x00ae2c94)
#define G_B67A34 CM_GLOBAL(u32, 0x00b67a34)
#define G_B77C7A CM_GLOBAL(s16, 0x00b77c7a)
#define G_DE1F54 CM_GLOBAL(u32, 0x00de1f54)
#define FP_MUL CM_GLOBAL(double, 0x00967880)
#define FP_ADD CM_GLOBAL(double, 0x00968e38)

void cm_fn_004dd0f0(int param_1, int *param_2, volatile int param_3, int param_4)
{
    u8 *obj;
    u32 a2, a4;
    u32 table, person, club, edi, obj2, g856, msg, r;
    u8 b1, cnt, sel, c7, best, bl, slot;
    double d1, d2;
    u32 outv;
    u8 scratch[512];
    u8 *buf1, *buf2;
    s32 idx, ival;

    obj = (u8 *)(u32)param_1;
    a2 = (u32)param_2;
    a4 = (u32)param_4;
    table = 0;
    person = 0;
    club = 0;
    edi = 0;
    obj2 = 0;
    g856 = 0;
    msg = 0;
    r = 0;
    b1 = 0xff;            /* 0x4dd111 */
    cnt = 0;
    sel = 0;
    c7 = 0;
    best = 0;
    bl = 0;
    slot = 0;
    d1 = 0.0;
    d2 = 0.0;
    buf1 = scratch;       /* L+0x30 */
    buf2 = scratch + 256; /* L+0x130 */

    /* 0x4dd103..0x4dd11a */
    ival = (s32)(s8)obj[0x59] + (s32)(s8)obj[0x57] + (s32)(s8)obj[0x5b] + 0x2a;

    /* 0x4dd125..0x4dd137: fild / fmul [0x967880] / fadd [0x968e38] / fstp */
    {
        long double t = (long double)ival;
        t = t * (long double)FP_MUL;
        t = t + (long double)FP_ADD;
        d1 = (double)t;
    }
    (void)d1;

    /* 0x4dd13b..0x4dd13d: the caller's third argument home is overwritten */
    if (a2 != 0)
        param_3 = 1;

    /* 0x4dd148..0x4dd155 */
    idx = (s32)(s16)G_B77C7A;
    table = CM_GLOBAL(u32, 0x00b74c26 + (u32)(idx * 768));

    if (table == 0) {
        /* 0x4dd15f..0x4dd1e9: error path, buffers in the order buf2,buf1 */
        cm_fn_00944cff((u32)0x009afc8c, 0, 0, (void *)buf2, (void *)buf1);
        msg = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&G_AE24D0, (u32)0x009870e8, msg, (u32)buf2, (u32)buf1, 0x193);
        cm_fn_005e8290((const char *)(u32)0x009870e0, (const char *)&G_AE24D0, 0);
        G_B67A34 = 0;
        return;
    }

    /* 0x4dd18f..0x4dd192 */
    person = CM_GLOBAL(u32, table + 0x39);
    if (person == 0) {
        /* 0x4dd196..0x4dd1e9: error path, buffers in the order buf1,buf2 */
        cm_fn_00944cff((u32)0x009afc8c, 0, 0, (void *)buf1, (void *)buf2);
        msg = (u32)cm_fn_0090d130();
        cm_fn_00944c9f((u32)&G_AE24D0, (u32)0x009870e8, msg, (u32)buf1, (u32)buf2, 0x19b);
        cm_fn_005e8290((const char *)(u32)0x009870e0, (const char *)&G_AE24D0, 0);
        G_B67A34 = 0;
        return;
    }

    /* 0x4dd1fd..0x4dd22a: selector loop, bl counts 0..15 */
    bl = 0;
    sel = 0;
    do {
        if (cm_fn_004cb990(G_AE1050, (s8)sel, (volatile u8 *)obj) != 0)
            cnt++;
        bl = (u8)(bl + 1);
        sel = bl;
    } while (bl <= 0x0f);

    /* 0x4dd22c..0x4dd246 */
    club = cm_fn_004cf5f0(G_AE1050, (u32)obj, person);
    /* 0x4dd246 */
    c7 = cm_fn_004d44e0((u8 *)G_AE1050, (u8 *)obj);
    /* 0x4dd24b..0x4dd258 */
    obj2 = cm_fn_004ca2a0(G_AE1050, (u32)obj, table, person);
    edi = obj2;

    /* 0x4dd265 */
    if (obj2 != 0) {
        /* 0x4dd267..0x4dd270 */
        b1 = ((u8 *)obj2)[0x14];
        if ((s8)b1 >= 0) {
            /* 0x4dd272..0x4dd290 */
            if (cm_fn_004a7f20((u32)(obj2 + 0xc), G_AE2C90, G_AE2C94) != 0 && cnt < 2) {
                /* 0x4dd292..0x4dd2c8 */
                if (param_3 != 0)
                    cm_fn_004de5d0((int *)a2, (int *)obj, (u32)b1, (u32)c7, 1);
                else
                    cm_fn_004de1f0((u32 *)obj, (char)b1, (u32)c7, 1);
                return;
            }
        }
    }

    /* 0x4dd2c9..0x4dd2d5 */
    if (c7 != 0x0b && cnt == 1) {
        /* 0x4dd2d7..0x4dd30d */
        if (param_3 != 0)
            cm_fn_004de5d0((int *)a2, (int *)obj, (u32)b1, (u32)c7, 1);
        else
            cm_fn_004de1f0((u32 *)obj, (char)b1, (u32)c7, 1);
        return;
    }

    /* 0x4dd30e..0x4dd340 */
    if (a4 == 0 && cnt < 2 && club != 0) {
        slot = (u8)(((u8 *)club)[0x4f] >> 4);
        if (slot < 7 && slot != 0) {
            /* 0x4dd346..0x4dd36b */
            r = cm_fn_004cf5a0(G_AE1050, (u32)obj);
            G_AE1080 = r;
            if (r != 0) {
                if ((((u8 *)r)[0x35] & 0x3f) == 5)
                    goto big_block;
            }
            /* 0x4dd36d..0x4dd374 */
            if ((((u8 *)club)[0x35] & 0x3f) == 6)
                goto big_block;
            /* 0x4dd376..0x4dd3ab */
            if (a2 != 0) {
                u32 v = (b1 != 0xff) ? (u32)b1 : (u32)(((u8 *)club)[0x4f] >> 4);
                cm_fn_004de5d0((int *)a2, (int *)obj, v, (u32)c7, 1);
            } else {
                /* 0x4dd3ac..0x4dd3cd */
                cm_fn_004de1f0((u32 *)obj, (char)(((u8 *)club)[0x4f] >> 4), (u32)c7, 1);
            }
            return;
        }
    }

big_block:
    /* 0x4dd3ce..0x4dd3e3 */
    if (cm_fn_007fe600(0xb74450, (u32)0x004dd6c0, (u32)0x004ddf20, 1, 0, 0) == 0)
        return;

    /* 0x4dd3f0..0x4dd3fa */
    cm_fn_007ff270(0xb74450, 0, (char *)(u32)obj, 0);

    /* 0x4dd3ff..0x4dd401 */
    best = 0;
    if (club == 0)
        goto slot_loop;
    /* 0x4dd408..0x4dd412 */
    if (cm_fn_00866620(club, (u32)obj) == 1)
        goto slot_loop;

    /* 0x4dd414..0x4dd41d */
    bl = (u8)(((u8 *)club)[0x4f] >> 4);
    best = bl;
    if (bl == 7)
        goto best_zero;
    if (bl == 8)
        goto best_zero;
    /* 0x4dd428..0x4dd42d */
    if (*(u32 *)(obj + 0x61) == 0)
        goto best_zero;
    /* 0x4dd42f..0x4dd448 */
    g856 = CM_GLOBAL(u32, G_DE1F54 + 0x856);
    if (cm_fn_0084b4d0(g856, (u32)obj, best) != 0)
        goto final;

best_zero:
    /* 0x4dd44e..0x4dd453 */
    best = 0;
    goto loop_end;

slot_loop:
    /* 0x4dd458..0x4dd46a */
    bl = 1;
    d2 = 3.15;
    sel = bl;

loop_top:
    /* 0x4dd46e..0x4dd473 */
    {
        u32 o61 = *(volatile u32 *)(obj + 0x61);
        if (o61 == 0)
            goto loop_end;
        /* 0x4dd479..0x4dd485 */
        if (bl == 7)
            goto loop_inc;
        if (bl == 1)
            goto case_one;

        /* 0x4dd487..0x4dd4a3 */
        edi = club;
        if (edi != 0) {
            if (cm_fn_00866620(edi, (u32)obj) == 1) {
                u8 c = (u8)(((u8 *)edi)[0x4f] >> 4);
                if (c <= bl)
                    goto loop_inc;
            }
        }

        /* 0x4dd4a9..0x4dd4e8 : bl == 2 */
        if (bl == 2) {
            if ((s8)obj[0x18] >= 0x18)
                goto do_update;
            o61 = *(volatile u32 *)(obj + 0x61);
            if (o61 == 0)
                goto do_update;
            {
                s32 eax = (s32)(s8)obj[0x5b];
                s32 edx = (s32)(s8)obj[0x57];
                s32 ecx = (s32)(s16)*(u16 *)((u8 *)o61 + 0xb);
                eax = edx + eax * 2 + 0x4b;
                eax = eax + eax * 4;
                edx = ecx + eax * 2;
                eax = (s32)(s16)*(u16 *)((u8 *)person + 0x80);
                if (edx < eax)
                    goto loop_inc;
            }
            goto do_update;
        }

        /* 0x4dd526..0x4dd55d : bl == 3 */
        if (bl != 3)
            goto do_update;
        if ((s8)obj[0x18] >= 0x18)
            goto do_update;
        o61 = *(volatile u32 *)(obj + 0x61);
        if (o61 == 0)
            goto do_update;
        {
            s32 edx = (s32)(s8)obj[0x5b];
            s32 eax = (s32)(s8)obj[0x57];
            s32 ecx;
            eax = eax + edx * 2 + 0x7d;
            edx = eax + eax * 4;
            eax = (s32)(s16)*(u16 *)((u8 *)o61 + 0xb);
            ecx = eax + edx * 2;
            edx = (s32)(s16)*(u16 *)((u8 *)person + 0x80);
            if (ecx < edx)
                goto loop_inc;
        }
        goto do_update;
    }

case_one:
    /* 0x4dd4ed..0x4dd521 : bl == 1 */
    if ((s8)obj[0x18] >= 0x18)
        goto case_one_high;
    {
        u32 o61 = *(u32 *)(obj + 0x61);
        u16 dx = *(u16 *)((u8 *)o61 + 0xb);
        if ((s16)dx < (s16)0xcb2)
            goto loop_inc;
        {
            s32 eax = (s32)(s8)obj[0x5b];
            s32 edi2 = (s32)(s8)obj[0x57];
            s32 edx = (s32)(s16)dx;
            eax = edi2 + eax * 2;
            eax = eax + eax * 4;
            eax = edx + eax * 2;
            edx = (s32)(s16)*(u16 *)((u8 *)person + 0x80);
            if (eax >= edx)
                goto case_one_high;
        }
        goto loop_inc;
    }

case_one_high:
    /* 0x4dd55f..0x4dd585 */
    {
        u32 o61 = *(u32 *)(obj + 0x61);
        s32 eax = (s32)(s8)obj[0x5b] + 0x46;
        s32 edx;
        s32 ecx;
        eax = eax + eax * 4;
        edx = eax + eax * 4;
        eax = (s32)(s16)*(u16 *)((u8 *)o61 + 0xb);
        edx = edx + eax;
        eax = (s32)(s8)obj[0x57];
        ecx = eax + eax * 4;
        eax = (s32)(s16)*(u16 *)((u8 *)person + 0x80);
        edx = edx + ecx * 2;
        if (edx < eax)
            goto loop_inc;
    }

do_update:
    /* 0x4dd587..0x4dd599 */
    g856 = CM_GLOBAL(u32, G_DE1F54 + 0x856);
    if (cm_fn_0084b4d0(g856, (u32)obj, sel) != 0) {
        /* 0x4dd5a2..0x4dd5ba */
        g856 = CM_GLOBAL(u32, G_DE1F54 + 0x856);
        {
            long double f = cm_fn_00846920(g856, (int *)obj, (int *)person, 1, 0, (u32)sel, &outv);
            if (f <= (long double)d1 && f > (long double)d2 && (outv & 0x8000) == 0) {
                d2 = (double)f;
                best = bl;
            }
        }
    }
    (void)d2;

loop_inc:
    /* 0x4dd5ea..0x4dd5f7 */
    edi = obj2;
    bl = (u8)(bl + 1);
    sel = bl;
    if (bl < 8)
        goto loop_top;

loop_end:
    /* 0x4dd5fd */
    bl = best;

final:
    /* 0x4dd601..0x4dd607 */
    if ((s8)b1 < 0) {
        /* 0x4dd620..0x4dd63d */
        cm_fn_007ff270(0xb74450, 1, 0, 0);
        cm_fn_007ff270(0xb74450, 6, (char *)(u32)(s32)(s8)bl, 0);
    } else {
        /* 0x4dd609..0x4dd63d */
        cm_fn_007ff270(0xb74450, 1, (char *)(u32)(s32)(s8)b1, 0);
        cm_fn_007ff270(0xb74450, 6, (char *)(u32)(s32)(s8)b1, 0);
    }
    /* 0x4dd642..0x4dd653 */
    cm_fn_007ff270(0xb74450, 2, (char *)(u32)a2, 0);
    /* 0x4dd658..0x4dd669 */
    cm_fn_007ff270(0xb74450, 3, (char *)(u32)param_3, 0);
    /* 0x4dd66e..0x4dd67d */
    cm_fn_007ff270(0xb74450, 4, (char *)(u32)(s32)(s8)c7, 0);
    /* 0x4dd682..0x4dd68c */
    cm_fn_007ff270(0xb74450, 5, (char *)(u32)edi, 0);
    /* 0x4dd691..0x4dd6ae */
    {
        u32 v = 0;
        if (a2 != 0) {
            u32 p = *(u32 *)a2;
            if (p != 0)
                v = *(u32 *)((u8 *)p + 0x24);
        }
        cm_fn_007ff270(0xb74450, 7, (char *)(u32)v, 0);
    }
    /* 0x4dd6b3 */
}
