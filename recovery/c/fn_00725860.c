#include "cmre.h"

extern u32 CM_THISCALL cm_fn_007ff010(u32, int);
extern void CM_THISCALL cm_fn_007ff270(u32, int, u32, u32);
extern void cm_fn_00724520(void);
extern unsigned long long CM_CDECL cm_fn_0090c510(u32, u32, u32);

u32 cm_fn_00725860(s16 arg)
{
    s8 a, b;
    u32 v, t, base, off, code;
    a = (s8)cm_fn_007ff010(0xb74450, 0x11);
    v = cm_fn_007ff010(0xb74450, 0x12);
    b = (s8)cm_fn_007ff010(0xb74450, 0x13);
    t = cm_fn_007ff010(0xb74450, 0x14);
    if ((u32)cm_fn_0090c510(t, 0, 0xb74450) >= t + 5000u) {
        if (b > 1 && v == 0)
            cm_fn_007ff270(0xb74450, 0x11, a == b ? 1 : (u32)((int)a + 1), 0);
        if (CM_GLOBAL(volatile u32, 0xb6b7b0) == 0) {
            cm_fn_00724520();
            CM_GLOBAL(volatile u32, 0xb6b7a8) = 1;
        }
    }
    if (arg != -1) {
        off = (u32)(s32)arg * 396u;
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)(s32)CM_GLOBAL(volatile s16, 0xb77c7a) * 768u);
        code = CM_GLOBAL(volatile u32, base + off + 0xba966);
        if (!(u16)code) code = CM_GLOBAL(volatile u16, 0xdd6bde);
        if ((u16)code == 5) {
            t = CM_GLOBAL(volatile u32, base + off + 0xba9a6);
            cm_fn_007ff270(0xb74450, 0xe, t, 0);
            cm_fn_007ff270(0xb74450, 0x11, 1, 0);
            CM_GLOBAL(volatile u32, 0xb6b7b0) = 1;
        }
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)(s32)CM_GLOBAL(volatile s16, 0xb77c7a) * 768u);
        code = CM_GLOBAL(volatile u32, base + off + 0xba966);
        if (!(u16)code) code = CM_GLOBAL(volatile u16, 0xdd6bde);
        if ((u16)code == 6) {
            cm_fn_007ff270(0xb74450, 0x11, a == 1 ? (u32)(s32)b : (u32)((int)a - 1), 0);
            CM_GLOBAL(volatile u32, 0xb6b7b0) = 1;
        }
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)(s32)CM_GLOBAL(volatile s16, 0xb77c7a) * 768u);
        code = CM_GLOBAL(volatile u32, base + off + 0xba966);
        if (!(u16)code) code = CM_GLOBAL(volatile u16, 0xdd6bde);
        if ((u16)code == 7) {
            cm_fn_007ff270(0xb74450, 0x12, v == 0, 0);
            CM_GLOBAL(volatile u32, 0xb6b7b0) = 1;
        }
        base = CM_GLOBAL(volatile u32, 0xb74c4c + (u32)(s32)CM_GLOBAL(volatile s16, 0xb77c7a) * 768u);
        code = CM_GLOBAL(volatile u32, base + off + 0xba966);
        if (!(u16)code) code = CM_GLOBAL(volatile u16, 0xdd6bde);
        if ((u16)code == 8) {
            cm_fn_007ff270(0xb74450, 0x11, a == b ? 1 : (u32)((int)a + 1), 0);
            CM_GLOBAL(volatile u32, 0xb6b7b0) = 1;
        }
    }
    return 0;
}
