#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803320(u32, u32);

static u16 value(s16 index, s16 group, u16 fallback)
{
    u32 v = 0;
    if (index != -1) {
        u32 p = CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)((s32)group * 768));
        v = CM_GLOBAL(volatile u32, p + 0xba966u + (u32)((s32)index * 396));
    }
    return (u16)v ? (u16)v : fallback;
}

u32 cm_fn_005a4950(s16 index)
{
    u32 item, pos, t, limit;
    s16 group;
    u16 fallback, v;
    item = cm_fn_007ff010(0xb74450, 14);
    pos = cm_fn_007ff010(0xb74450, 16);
    if (index != -1) {
        t = cm_fn_007ff010(0xb74450, 18);
        t = cm_fn_00803320(0xb74450, t);
        cm_fn_007ff270(0xb74450, 17, t, 0);
    }
    group = CM_GLOBAL(volatile s16, 0xb77c7a);
    if (index != -1) {
        u32 p = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)((s32)group * 768));
        t = CM_GLOBAL(volatile u32, p + 0xba966u + (u32)((s32)index * 396));
    } else t = 0;
    fallback = CM_GLOBAL(volatile u16, 0xdd6bde);
    v = (u16)t ? (u16)t : fallback;
    if (v == 8) {
        cm_fn_007ff270(0xb74450, 15, 1, 0);
        cm_fn_007ff270(0xb74450, 16, 0, 0);
        cm_fn_007ff270(0xb74450, 17, 0, 0);
        return 0xfffffff5u;
    }
    v = value(index, group, fallback);
    if (v == 2) {
        pos -= 0xa0u;
        if ((s32)pos < 0) pos += (15u - pos) & 0xfffffff0u;
        cm_fn_007ff270(0xb74450, 16, pos, 0);
        return 0xfffffff5u;
    }
    v = value(index, group, fallback);
    if (v == 3) {
        pos -= 0x10u;
        if ((s32)pos < 0) pos += (15u - pos) & 0xfffffff0u;
        cm_fn_007ff270(0xb74450, 16, pos, 0);
        return 0xfffffff5u;
    }
    v = value(index, group, fallback);
    if (v == 4) {
        pos += 0x10u;
        limit = CM_GLOBAL(volatile u32, item + 0x38u) - 1u;
        if ((s32)pos > (s32)limit) pos -= ((pos - limit + 15u) >> 4) << 4;
        cm_fn_007ff270(0xb74450, 16, pos, 0);
        return 0xfffffff5u;
    }
    v = value(index, group, fallback);
    if (v == 5) {
        pos += 0xa0u;
        limit = CM_GLOBAL(volatile u32, item + 0x38u) - 1u;
        if ((s32)pos > (s32)limit) pos -= ((pos - limit + 15u) >> 4) << 4;
        cm_fn_007ff270(0xb74450, 16, pos, 0);
        return 0xfffffff5u;
    }
    return 0;
}
