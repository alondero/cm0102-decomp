#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803320(u32, u32);

static u16 value(s16 index, s16 group, u16 fallback)
{
    u16 v = 0;
    if (index != -1) {
        u32 base = CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)((s32)group * 768));
        v = (u16)CM_GLOBAL(volatile u32, base + 0xba966 + (u32)((s32)index * 396));
    }
    return v ? v : fallback;
}

u32 cm_fn_005a4c00(s16 index)
{
    u32 object = cm_fn_007ff010(0xb74450, 0x14);
    u32 pos = cm_fn_007ff010(0xb74450, 0x16);
    s16 group;
    u16 fallback, v;
    if (index != -1) {
        u32 x = cm_fn_007ff010(0xb74450, 0x18);
        x = cm_fn_00803320(0xb74450, x);
        cm_fn_007ff270(0xb74450, 0x17, x, 0);
    }
    group = CM_GLOBAL(volatile s16, 0xb77c7a);
    if (index != -1) {
        u32 base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)((s32)group * 768));
        v = (u16)CM_GLOBAL(volatile u32, base + 0xba966 + (u32)((s32)index * 396));
    } else v = 0;
    fallback = CM_GLOBAL(volatile u16, 0xdd6bde);
    if (!v) v = fallback;
    if (v == 9) {
        cm_fn_007ff270(0xb74450, 0x15, 1, 0);
        cm_fn_007ff270(0xb74450, 0x16, 0, 0);
        cm_fn_007ff270(0xb74450, 0x17, 0, 0);
        return 0xfffffff5;
    }
    v = value(index, group, fallback);
    if (v == 2 || (v = value(index, group, fallback)) == 3) {
        pos -= v == 2 ? 0xa0 : 0x10;
        if ((s32)pos < 0) pos += (15u - pos) & ~15u;
    } else if ((v = value(index, group, fallback)) == 4 ||
               (v = value(index, group, fallback)) == 5) {
        u32 max;
        pos += v == 4 ? 0x10 : 0xa0;
        max = CM_GLOBAL(volatile u32, object + 0x38) - 1;
        if ((s32)pos > (s32)max) pos -= ((pos - max + 15u) >> 4) << 4;
    } else return 0;
    cm_fn_007ff270(0xb74450, 0x16, pos, 0);
    return 0xfffffff5;
}
