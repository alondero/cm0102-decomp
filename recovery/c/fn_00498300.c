#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803320(u32, u32);
extern unsigned long long CM_CDECL cm_fn_009452ca(u32);

static u32 field(s16 group, s16 index, u32 offset)
{
    u32 base = CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)(s32)group * 768u);
    return CM_GLOBAL(volatile u32, base + (u32)(s32)index * 396u + offset);
}

u32 CM_CDECL cm_fn_00498300(s16 index)
{
    s16 group;
    u16 kind;
    u32 value, slot;

    if (index != -1) {
        value = cm_fn_007ff010(0xb74450, 0x22);
        value = cm_fn_00803320(0xb74450, value);
        cm_fn_007ff270(0xb74450, 0x21, value, 0);
        group = CM_GLOBAL(volatile s16, 0xb77c7a);
        kind = (u16)field(group, index, 0xba966);
    } else {
        group = CM_GLOBAL(volatile s16, 0xb77c7a);
        kind = 0;
    }
    if (!kind) kind = CM_GLOBAL(volatile u16, 0xdd6bde);
    if (kind == 0x17) {
        value = index == -1 ? 0 : field(group, index, 0xba9a6);
        if (value != cm_fn_007ff010(0xb74450, 0x1e)) {
            slot = 0x1e;
            goto change;
        }
        group = CM_GLOBAL(volatile s16, 0xb77c7a);
    }
    kind = index == -1 ? 0 : (u16)field(group, index, 0xba966);
    if (!kind) kind = CM_GLOBAL(volatile u16, 0xdd6bde);
    if (kind != 0x1b) return 0;
    value = index == -1 ? 0 : field(group, index, 0xba9a6);
    if (value == cm_fn_007ff010(0xb74450, 0x36)) return 0;
    slot = 0x36;
change:
    if (index == -1) value = 0;
    else {
        group = CM_GLOBAL(volatile s16, 0xb77c7a);
        value = field(group, index, 0xba9a6);
    }
    cm_fn_007ff270(0xb74450, slot, value, 0);
    if (cm_fn_007ff010(0xb74450, 0x1f)) {
        value = cm_fn_007ff010(0xb74450, 0x1f);
        cm_fn_009452ca(value);
        cm_fn_007ff270(0xb74450, 0x1f, 0, 0);
        cm_fn_007ff270(0xb74450, 0x20, 0, 0);
    }
    return 0xfffffff5u;
}
