#include "cmre.h"

#ifndef NULL
#define NULL ((void *)0)
#endif

#define A_VAL      CM_GLOBAL(u32, 0x00ae23b4)
#define B_VAL      CM_GLOBAL(u32, 0x00ae23bc)
#define G_1080     CM_GLOBAL(u32, 0x00ae1080)
#define G_24d0     CM_GLOBAL(u8,  0x00ae24d0)
#define G_b67a34   CM_GLOBAL(u32, 0x00b67a34)
#define REC_A      CM_GLOBAL(u32, 0x00ae1050)
#define REC_DE     CM_GLOBAL(u32, 0x00de1f54)
#define STR_PATH   ((u32)0x00a8d514)
#define STR_ERR    ((u32)0x009870e0)
#define STR_FMT    ((u32)0x009870e8)

#define LD8(p)     (*(volatile u8  *)(p))
#define ST8(p,v)   (*(volatile u8  *)(p) = (u8)(v))
#define LD16(p)    (*(volatile u16 *)(p))
#define ST16(p,v)  (*(volatile u16 *)(p) = (u16)(v))
#define LD32(p)    (*(volatile u32 *)(p))
#define ST32(p,v)  (*(volatile u32 *)(p) = (u32)(v))

extern u32 CM_THISCALL cm_fn_004cca70(u32 param_1, u32 param_2, u32 param_3);
extern u32 CM_THISCALL cm_fn_004cf5a0(u32 self, u32 argument);
extern u32 CM_THISCALL cm_fn_004d0c60(u32 self, u32 person, u32 club, u32 mode, u32 rating, u32 unused);
extern void cm_fn_005e8290(const char *param_1, const char *param_2, int param_3);
extern u32 CM_CDECL cm_fn_00600a50(u32 club, u32 skip_status, u8 flag, u32 person, u32 force);
extern u32 CM_THISCALL cm_fn_0068d040(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1b0(u32 self);
extern u32 CM_THISCALL cm_fn_0068d1f0(u8 *self, const u8 *target);
extern u32 CM_THISCALL cm_fn_00843e10(u32 self, volatile u32 input_person, volatile u32 input_club, volatile u32 input_kind, volatile u32 input_selector);
extern u32 CM_THISCALL cm_fn_0084aeb0(u32 self, u32 source, u32 target);
extern void CM_THISCALL cm_fn_008c0810(int param_1, int *param_2, int param_3);
extern void CM_THISCALL cm_fn_008c2f50(u8 *self, u8 *arg);
extern u32 CM_THISCALL cm_fn_008c6220(u32 self, volatile u32 record_argument, volatile s8 day_argument, volatile u8 tick_argument);
extern void CM_THISCALL cm_fn_008c8090(int *param_1, int *param_2, int param_3);
extern void CM_THISCALL cm_fn_008d8e90(u32 self, u32 person, u32 club, u32 optional, s8 kind, u32 offer, u32 contract, u32 list, u32 extra);
extern char *cm_fn_0090d130(void);
extern unsigned long long CM_CDECL cm_fn_00944c94(void *arg4);
extern u32 CM_CDECL cm_fn_00944c9f(u32 destination, u32 format, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32 arg1, u32 arg2, u32 arg3, void *arg4, void *arg5);

void CM_THISCALL cm_fn_008c28c0(u32 this_ptr, u32 p2, u32 param_3, u32 param_4)
{
    u8 error_buffers[512];
    u8 *local_200 = error_buffers;
    u8 *local_100 = error_buffers + 0x100;
    u32 slot_F0;        /* [F+0]  */
    u32 slot_F4;        /* [F+4]  */
    u32 slot_F10;       /* [F+0x10] */
    u32 pi, pi1, node;
    u32 clubA, clubB, contractB, extra, r;
    u8 st;
    u32 this_saved;

    this_saved = this_ptr;  /* [S+0x1c] / this home */

    /* 008c28d4/008c28db: param_3 < 0 */
    if ((s32)param_3 < 0) {
        cm_fn_00944cff(STR_PATH, 0, 0, local_100, local_200);
        cm_fn_00944c9f(0x00ae24d0, STR_FMT, (u32)(unsigned long)cm_fn_0090d130(),
                       (u32)(unsigned long)local_100,
                       (u32)(unsigned long)local_200, 0xf49);
        cm_fn_005e8290((const char *)STR_ERR, (const char *)0x00ae24d0, 0);
        G_b67a34 = 0;
        return;
    }
    /* 008c290d: param_3 >= this[1] */
    if ((s32)param_3 >= (s32)LD32((char *)this_ptr + 4)) {
        cm_fn_00944cff(STR_PATH, 0, 0, local_200, local_100);
        cm_fn_00944c9f(0x00ae24d0, STR_FMT, (u32)(unsigned long)cm_fn_0090d130(),
                       (u32)(unsigned long)local_200,
                       (u32)(unsigned long)local_100, 0xf4e);
        cm_fn_005e8290((const char *)STR_ERR, (const char *)0x00ae24d0, 0);
        G_b67a34 = 0;
        return;
    }

    /* 008c297b */
    slot_F4 = param_3 << 2;
    pi = LD32((char *)LD32((char *)this_ptr) + slot_F4);
    if (pi == 0)
        return;
    slot_F10 = LD32((char *)pi + 0x1b);
    if (LD32((void *)p2) != LD32((char *)pi + 0xc))
        goto no_match;

    /* ---- match path 008c29ab ---- */
    ST8((char *)pi + 0x10, 4);
    clubA = A_VAL + LD32((char *)pi + 8) * 0x245;
    slot_F4 = clubA;
    r = cm_fn_004cf5a0(REC_A, p2);
    G_1080 = r;
    if (r == 0 || (LD8((char *)r + 0x35) & 0x3f) == 5)
        slot_F0 = 0;
    else
        slot_F0 = A_VAL + LD32((char *)r + 4) * 0x245;

    ST8((char *)pi + 0x2c, 0xf);
    if (param_4 == 0 && cm_fn_00600a50(clubA, 1, 1, 0, 0) != 0
        && LD8((char *)pi + 0x1f) != 1)
        ST8((char *)pi + 0x2e, LD8((char *)pi + 0x2e) + 1);
    else
        ST8((char *)pi + 0x2e, 3);

    contractB = B_VAL + LD32((char *)pi + 0xc) * 0x6e;
    r = cm_fn_004cf5a0(REC_A, contractB);
    {
        u32 club_base = CM_GLOBAL(volatile u32, 0x00ae23b4);
        u32 current_club;
        ST32(&G_1080, r);
        clubB = (r == 0) ? 0 : club_base + LD32((char *)r + 4) * 0x245;
        current_club = club_base + LD32((char *)pi + 8) * 0x245;
        cm_fn_0084aeb0(LD32((char *)this_ptr + 0x856), current_club, contractB);
    }
    pi1 = LD32((char *)pi + 4);
    if (pi1 != 0) {
        ST32((char *)pi1 + 0xa, LD32((char *)pi1 + 2));
        node = cm_fn_0068d1b0(LD32((char *)pi + 4));
        while (node != 0) {
            cm_fn_0084aeb0(LD32((char *)this_ptr + 0x856), clubB,
                           B_VAL + LD32((void *)node) * 0x6e);
            node = cm_fn_0068d1b0(LD32((char *)pi + 4));
        }
    }
    if (cm_fn_00600a50(clubA, 0, 1, 0, 0) == 0) {
        cm_fn_00843e10(LD32((char *)this_ptr + 0x856), p2, clubA, 1,
                       (u32)(LD8((char *)pi + 0x11) != 0xb));
    }
    cm_fn_008c6220(this_ptr, pi, 10, 0);

    /* status check at 008c2b24 */
    st = LD8((char *)pi + 0x2c);
    if (!((st == 2 || st == 3 || st == 0x14 || st == 0x10 || st == 4) ||
          (st == 0xf && LD8((char *)pi + 0x2e) >= 3)))
        goto lbl_2baf;

    {
        u32 pi0 = LD32((char *)pi);
        if (pi0 != 0) {
            ST32((char *)pi0 + 0xa, LD32((char *)pi0 + 2));
            node = cm_fn_0068d1b0(LD32((char *)pi));
            while (node != 0) {
                u32 childpi = LD32((char *)LD32((char *)this_ptr) + LD32((void *)node) * 4);
                u8 cst = LD8((char *)childpi + 0x2c);
                if (!((cst == 2 || cst == 3 || cst == 0x14 || cst == 0x10 || cst == 4) ||
                      (cst == 0xf && LD8((char *)childpi + 0x2e) >= 3)))
                    goto lbl_2baf;
                node = cm_fn_0068d1b0(LD32((char *)pi));
            }
        }
    }
    {
        u32 index = LD32((char *)pi + 0xc);
        u8 *flag = (u8 *)(LD32((char *)this_ptr + 0x86e) + index * 8);
        u8 flag_value = LD8(flag);
        if ((flag_value & 1) == 0)
            goto lbl_2baf;
        ST8(flag, flag_value & 0xfe);
    }

lbl_2baf:
    pi1 = LD32((char *)pi + 4);
    if (pi1 != 0) {
        ST32((char *)pi1 + 0xa, LD32((char *)pi1 + 2));
        node = cm_fn_0068d1b0(LD32((char *)pi + 4));
        while (node != 0) {
            cm_fn_004cca70(REC_A, B_VAL + LD32((void *)node) * 0x6e, slot_F0);
            node = cm_fn_0068d1b0(LD32((char *)pi + 4));
        }
    }
    if (param_4 == 0) {
        if (slot_F4 != 0 && slot_F0 != 0) {
            u32 rel = LD32((char *)p2 + 0x61);
            if (rel != 0) {
                u16 v1 = LD16((char *)slot_F4 + 0x80);
                u16 v2 = LD16((char *)slot_F0 + 0x80);
                if ((s16)v1 > (s16)v2) {
                    s16 d = (s16)(v1 - v2);
                    long double t;
                    long long fresult;
                    if ((s16)v1 > 0x1e46 && (s16)LD16((char *)rel + 0xb) < 0x128e)
                        t = (long double)d * (long double)CM_GLOBAL(double, 0x96a730); /* call 00945640 */
                    else if ((s16)v1 > 0x109a)
                        t = (long double)d * (long double)CM_GLOBAL(double, 0x967888); /* call 00945640 */
                    else
                        t = (long double)d * (long double)CM_GLOBAL(double, 0x967878); /* call 00945640 */
                    fresult = (long long)t;
                    ST16((char *)rel + 0xb, LD16((char *)rel + 0xb) + (u16)fresult);
                    rel = LD32((char *)p2 + 0x61);
                    if ((s16)LD16((char *)rel + 0xb) > 10000)
                        ST16((char *)rel + 0xb, 10000);
                }
            }
        }
        cm_fn_008d8e90(this_ptr, p2, slot_F4, slot_F0, 4, pi, 0, 0, slot_F10);
    }
    goto lbl_2f32;

no_match:
    /* 008c2cdd */
    pi1 = LD32((char *)pi + 4);
    if (pi1 == 0)
        goto err_2ed6;
    ST32((char *)pi1 + 0xa, LD32((char *)pi1 + 2));
    node = cm_fn_0068d1b0(LD32((char *)pi + 4));
    if (node == 0)
        goto lbl_2f32;
    while (node != 0) {
        if (LD32((void *)node) == LD32((void *)p2))
            goto found;
        node = cm_fn_0068d1b0(LD32((char *)pi + 4));
    }
    goto lbl_2f32;

found:
    /* 008c2d22 */
    clubA = A_VAL + LD32((char *)pi + 8) * 0x245;
    extra = cm_fn_004d0c60(REC_A, p2, clubA, 0, (u32)-1, 0);
    extra += LD32((char *)pi + 0x1b);
    contractB = B_VAL + LD32((char *)pi + 0xc) * 0x6e;
    r = cm_fn_004cf5a0(REC_A, contractB);
    {
        u32 club_base = CM_GLOBAL(volatile u32, 0x00ae23b4);
        ST32(&G_1080, r);
        clubB = (r == 0) ? 0 : club_base + LD32((char *)r + 4) * 0x245;
        slot_F0 = club_base + LD32((char *)pi + 8) * 0x245;
    }
    cm_fn_0068d1f0((u8 *)LD32((char *)pi + 4), (const u8 *)node);
    pi1 = LD32((char *)pi + 4);
    if (LD16((char *)pi1) == 0) {
        if (pi1 != 0) {
            cm_fn_0068d040(pi1);
            cm_fn_00944c94((void *)pi1);
        }
        ST32((char *)pi + 4, 0);
    }
    {
        u32 index = LD32((void *)p2);
        u8 *flag = (u8 *)(LD32((char *)this_saved + 0x86e) + index * 8 + 2);
        ST8(flag, LD8(flag) - 1);
    }
    if (param_4 == 0)
        cm_fn_008d8e90(this_saved, p2, clubB, slot_F0, 4, pi, 0, 0, extra);
    ST32((char *)pi + 0x1b, extra);

    if (clubB != 0) {
        if (cm_fn_00600a50(clubB, 0, 1, 0, 0) == 0) {
            cm_fn_008c8090((int *)this_saved, (int *)(slot_F4 + LD32((char *)this_saved)), 1);
            st = LD8((char *)pi + 0x2c);
            if (st == 2 || st == 3 || st == 0x14 || st == 0x10 || st == 4)
                return;
            if (st == 0xf && LD8((char *)pi + 0x2e) >= 3)
                return;
        }
    }
    if (cm_fn_00600a50(slot_F0, 0, 1, 0, 0) != 0)
        goto lbl_2f32;
    cm_fn_008c0810((int)REC_DE, (int *)(slot_F4 + LD32((char *)this_saved)), 1);
    st = LD8((char *)pi + 0x2c);
    if (st == 2 || st == 3 || st == 0x14 || st == 0x10 || st == 4)
        return;
    if (st == 0xf) {
        if (LD8((char *)pi + 0x2e) < 3)
            goto lbl_2f32;
        return;
    }
    goto lbl_2f32;

err_2ed6:
    /* 008c2ed6 */
    cm_fn_00944cff(STR_PATH, 0, 0, local_200, local_100);
    cm_fn_00944c9f(0x00ae24d0, STR_FMT, (u32)(unsigned long)cm_fn_0090d130(),
                   (u32)(unsigned long)local_200,
                   (u32)(unsigned long)local_100, 0x101f);
    cm_fn_005e8290((const char *)STR_ERR, (const char *)0x00ae24d0, 0);
    G_b67a34 = 0;

lbl_2f32:
    cm_fn_008c2f50((u8 *)this_saved, (u8 *)pi);
    return;
}
