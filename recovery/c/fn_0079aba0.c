#include "cmre.h"
extern s32 CM_CDECL cm_fn_007615d0(u32);
extern s32 CM_CDECL cm_fn_007643d0(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32,u32);
extern void CM_THISCALL cm_fn_007ff270(u32,u32,u32,u32);
extern u32 CM_THISCALL cm_fn_00803320(u32,u32);
extern void CM_CDECL cm_fn_00945333(u32 base, s32 count, u32 width, u32 compare);

s32 CM_CDECL cm_fn_0079aba0(u32 arg)
{
    u32 selection = cm_fn_007ff010(0xb74450,0x2d);
    u32 base = cm_fn_007ff010(0xb74450,0x2e);
    u32 count = cm_fn_007ff010(0xb74450,0x2f);
    u8 flag = (u8)cm_fn_007ff010(0xb74450,0x31);
    s16 index = (s16)arg;
    s16 group;
    u16 fallback, value;
    u32 ptr, n, cmp, reverse;
    int i;
    if (!base) goto other;
    if (index != -1) {
        n = cm_fn_007ff010(0xb74450,0x30);
        n = cm_fn_00803320(0xb74450,n);
        cm_fn_007ff270(0xb74450,0x2c,n,0);
    }
    group = CM_GLOBAL(volatile s16,0xb77c7a);
    if (index != -1) {
        ptr = CM_GLOBAL(volatile u32,0xb74c4c + (u32)((s32)group * 768));
        value = (u16)CM_GLOBAL(volatile u32,ptr + 0xba966 + (u32)((s32)index * 396));
    } else value = 0;
    fallback = CM_GLOBAL(volatile u16,0xdd6bde);
    for (i=0;i<6;i++) {
        if (i != 0) {
            if (index != -1) {
                ptr = CM_GLOBAL(volatile u32,0xb74c4c + (u32)((s32)group * 768));
                if (i != 5) fallback = CM_GLOBAL(volatile u16,0xdd6bde);
                value = (u16)CM_GLOBAL(volatile u32,ptr + 0xba966 + (u32)((s32)index * 396));
            } else value = 0;
        }
        if (!value) value = fallback;
        if (value == 0x1389+i) {
            static const u32 modes[6] = {5,6,3,2,4,1};
            static const u32 asc[6] = {0x79b090,0x79b0e0,0x79b1c0,0x79b2a0,0x79b410,0x79b4a0};
            static const u32 desc[6] = {0x79b040,0x79b150,0x79b230,0x79b310,0x79b380,0x79b510};
            n = modes[i];
            reverse = (u16)selection == n && flag == 0;
            cmp = reverse ? asc[i] : desc[i];
            cm_fn_00945333(base,(s32)(s16)count,0x11,cmp);
            cm_fn_007ff270(0xb74450,0x31,reverse,0);
            cm_fn_007ff270(0xb74450,0x2d,n,0);
            return -11;
        }
    }
other:
    i = cm_fn_007615d0(arg);
    if (!i) i = cm_fn_007643d0(arg);
    return i;
}

/*
 * Evidence: CM0102 3.9.68, SHA-256
 * 0c78e7da6d0bcb4603fa179449bbe6d1b6b5e1c627a22c445d14d489bd9bff86.
 * All addresses below are preferred-image VAs.
 *
 * boundaries:
 * - Line 48 (sort call). Detail: Register residue is not modeled as input;
 *   consumption is unproven. Evidence: 0x0079ac75–0x0079aca8 and the
 *   corresponding later call sites establish four stack arguments, with
 *   different registers used to stage the signed count. The continuations
 *   at 0x0079ac86 and 0x0079acad discard the stack arguments and do not
 *   consume the sort call's register result.
 * - Lines 55–56 (fallback calls). Detail: Incoming register residue at
 *   these boundaries is unmodeled; consumption is unproven. Evidence:
 *   0x0079b014–0x0079b027 passes the full saved argument on the stack and
 *   uses the first call's EAX to decide whether to make the second call.
 */
