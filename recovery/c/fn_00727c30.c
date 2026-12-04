#include "cmre.h"

extern u8 CM_CDECL cm_fn_00727e20(u32, u32);
extern int CM_CDECL cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern u8 CM_THISCALL cm_fn_00897590(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00897760(u32, u32, s8, u32);

static u16 value(s16 selection, s16 group)
{
    u32 x = 0;
    if (selection != -1) {
        u32 base = CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)((s32)group * 768));
        x = CM_GLOBAL(volatile u32, base + 0xba966u + (u32)((s32)selection * 396));
    }
    if (!(u16)x)
        return CM_GLOBAL(volatile u16, 0x00dd6bde);
    return (u16)x;
}

u32 CM_CDECL cm_fn_00727c30(u32 selection)
{
    u32 first = cm_fn_007ff010(0xb74450, 0);
    u32 second = cm_fn_007ff010(0xb74450, 2);
    s16 sel = (s16)selection;
    s16 group = CM_GLOBAL(volatile s16, 0x00b77c7a);
    if (value(sel, group) != 1 && value(sel, group) != 2 &&
        value(sel, group) != 3) {
        u32 result = cm_fn_007615d0(selection);
        if (result)
            return result;
        return cm_fn_007643d0(selection);
    }
    if (value(sel, group) == 3) {
        if ((s8)cm_fn_00897590(CM_GLOBAL(volatile u32, 0x00de1d08), first, second, 1) < 0 ||
            (s8)cm_fn_00897590(CM_GLOBAL(volatile u32, 0x00de1d08), first, second, 0) >= 11) {
            s8 index = (s8)cm_fn_00727e20(first, second);
            *(volatile u8 *)&selection = (u8)index;
            if (index > -1)
                cm_fn_00897760(CM_GLOBAL(volatile u32, 0x00de1d08), first, (s8)selection, second);
        }
        group = CM_GLOBAL(volatile s16, 0x00b77c7a);
    }
    CM_GLOBAL(volatile u32, 0x00dd6be0) = 1;
    CM_GLOBAL(volatile s32, 0x00dd6be4) = (s16)value(sel, group);
    return (u32)-9;
}
