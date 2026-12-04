#include "cmre.h"

extern void CM_CDECL cm_fn_004701f0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_007615d0(u32);
extern u32 CM_CDECL cm_fn_007643d0(u32);
extern u32 CM_THISCALL cm_fn_007ff010(u32, u32);
extern void CM_THISCALL cm_fn_007ff270(u32, u32, u32, u32);
extern u32 CM_THISCALL cm_fn_00803320(u32, u32);

static u32 read_field(s16 di, s16 si, u32 offset)
{
    u32 base = CM_GLOBAL(volatile u32, 0x00b74c4c + (u32)(s32)di * 768u);
    return CM_GLOBAL(volatile u32, base + (u32)(s32)si * 396u + offset);
}

u32 CM_CDECL cm_fn_00472180(u32 arg)
{
    s16 si = (s16)arg;
    s16 di;
    u16 fallback, mode;
    u32 a, b, c, value;
    if (si != -1) {
        value = cm_fn_007ff010(0xb74450, 3);
        value = cm_fn_00803320(0xb74450, value);
        cm_fn_007ff270(0xb74450, 2, value, 0);
    }
    a = cm_fn_007ff010(0xb74450, 0);
    b = cm_fn_007ff010(0xb74450, 1);
    c = cm_fn_007ff010(0xb74450, 4);
    di = CM_GLOBAL(volatile s16, 0xb77c7a);
    mode = si == -1 ? 0 : (u16)read_field(di, si, 0xba966);
    fallback = CM_GLOBAL(volatile u16, 0xdd6bde);
    if (!mode) mode = fallback;
    if (mode == 1) {
        cm_fn_007ff270(0xb74450, 4, c == 0, 0);
        return (u32)-11;
    }
    mode = si == -1 ? 0 : (u16)read_field(di, si, 0xba966);
    if (!mode) mode = fallback;
    if (mode == 2) {
        value = si == -1 ? 0 : read_field(di, si, 0xba9a6);
        cm_fn_007ff270(0xb74450, 1, value, 0);
        return (u32)-11;
    }
    mode = si == -1 ? 0 : (u16)read_field(di, si, 0xba966);
    if (!mode) mode = fallback;
    if (mode == 3) return (u32)-9;
    mode = si == -1 ? 0 : (u16)read_field(di, si, 0xba966);
    if (!mode) mode = fallback;
    if (mode == 4) {
        cm_fn_004701f0(a, 11, b);
        return (u32)-4;
    }
    value = cm_fn_007615d0(arg);
    if (!value) value = cm_fn_007643d0(arg);
    return value;
}
