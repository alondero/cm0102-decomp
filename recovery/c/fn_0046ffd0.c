#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(u32 self, u32 key);
extern void CM_THISCALL cm_fn_007ff270(u32 self, u32 key, u32 value, u32 extra);
extern u32 CM_THISCALL cm_fn_00803320(u32 self, u32 index);
extern void CM_CDECL cm_fn_0048f8e0(s32 *p, u16 a, u16 b, s32 flag);
extern u32 CM_CDECL cm_fn_007615d0(u32 selection);
extern u32 CM_CDECL cm_fn_007643d0(u32 selection);

static u32 record_base(u32 offset)
{
    return CM_GLOBAL(volatile u32, 0x00b74c4cU + offset);
}

static u32 mode_word(u32 base, u32 selection_offset)
{
    return CM_GLOBAL(volatile u32, base + selection_offset + 0xba966U);
}

u32 CM_CDECL cm_fn_0046ffd0(u32 selection)
{
    u32 flags = cm_fn_007ff010(0xb74450, 2);
    u32 output = cm_fn_007ff010(0xb74450, 3);
    s16 slot = (s16)selection;
    u32 selection_offset = (u32)(s32)slot * 0x18cU;
    u32 offset;
    u16 mode = 0;

    if (slot != -1) {
        u32 value = cm_fn_007ff010(0xb74450, 5);
        value = cm_fn_00803320(0xb74450, value);
        cm_fn_007ff270(0xb74450, 4, value, 0);
    }
    offset = (u32)(s32)CM_GLOBAL(volatile s16, 0x00b77c7a) * 0x300U;
    if (slot != -1)
        mode = (u16)mode_word(record_base(offset), selection_offset);
    u16 fallback = CM_GLOBAL(volatile u16, 0x00dd6bde);

    if ((mode == 0 ? fallback : mode) == 1) {
        u32 value = 0;
        u32 mask = 0;
        if (slot != -1)
            value = CM_GLOBAL(volatile u32, record_base(offset) + selection_offset + 0xba9a6U);

        if (value == 0x40 || value == 0x80 || value == 0x100) {
            mask = 0xfffffe1fU;
        } else if (value == 0x200 || value == 0x400) {
            mask = 0xfffff9ffU;
        } else if (value - 1U <= 0x1fU) {
            u8 index = CM_GLOBAL(volatile u8, 0x004701c4U + value - 1U);
            u32 target = CM_GLOBAL(volatile u32, 0x004701b8U + (u32)index * 4U);
            if (target == 0x004700b9U)
                mask = 0xffffffe0U;
            else if (target == 0x004700d7U)
                mask = 0xfffffe1fU;
        }
        if (mask != 0)
            cm_fn_007ff270(0xb74450, 2, (flags & mask) | value, 0);
        CM_GLOBAL(volatile u32, output + 0x14U) = 0;
        return 0xfffffff5U;
    }

    mode = 0;
    if (slot != -1)
        mode = (u16)mode_word(record_base(offset), selection_offset);
    if ((mode == 0 ? fallback : mode) == 2) {
        u32 value = 0;
        if (slot != -1)
            value = CM_GLOBAL(volatile u32, record_base(offset) + selection_offset + 0xba9a6U);
        u16 b = CM_GLOBAL(volatile u16, value + 0x28U);
        u16 a = CM_GLOBAL(volatile u16, value + 0x2aU);
        u32 p = CM_GLOBAL(volatile u32, value + 0x14U);
        cm_fn_0048f8e0((s32 *)p, a, b, 1);
        return 0xfffffffcU;
    }

    u32 result = cm_fn_007615d0(selection);
    if (result == 0)
        result = cm_fn_007643d0(selection);
    return result;
}
