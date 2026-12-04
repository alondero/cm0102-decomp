#include "cmre.h"
extern void CM_FASTCALL cm_fn_0054a110(u16 *);
extern u32 CM_THISCALL cm_fn_007f8610(u32, u32);
extern u32 CM_THISCALL cm_fn_007bd830(u32, u32);
extern unsigned long long CM_THISCALL cm_fn_00549ef0(void *, u32, u32);
extern void CM_THISCALL cm_fn_00417c10(u32 *, u32 *, u16 *);
extern u32 CM_CDECL cm_fn_0053dba0(u32, u32, u32, u32);
extern s32 CM_CDECL cm_fn_0090c1d0(u32, u32, s32, u32);

u32 CM_CDECL cm_fn_00819340(u32 a, u32 b)
{
    volatile struct { void *prev; u32 handler; u32 state; } frame;
    union { u32 align; u8 bytes[0x1b0]; } local;
    u8 *p = local.bytes;
    u32 x, y, first, second, base, pa, pb, result, t;
    s8 c;
    frame.state = 0xffffffff;
    frame.handler = 0x9612bc;
    frame.prev = CM_FS(void *, 0);
    CM_FS(void *, 0) = (void *)&frame;
    *(u32 *)(p + 0x28) = 0;
    cm_fn_0054a110((u16 *)(p + 0x20));
    frame.state = 0;
    cm_fn_0054a110((u16 *)(p + 0x18));
    *(volatile u8 *)&frame.state = 1;
    x = *(volatile u32 *)(a + 12);
    base = CM_GLOBAL(volatile u32, 0xae23bc);
    y = *(volatile u32 *)(b + 12);
    pa = base + x * 110;
    pb = base + y * 110;
    first = cm_fn_007f8610(CM_GLOBAL(volatile u32, 0xb74448), pa);
    second = cm_fn_007f8610(CM_GLOBAL(volatile u32, 0xb74448), pb);
    if (!first) {
        if (second) { result = 1; goto done; }
        y = *(volatile u32 *)(b + 12);
        base = CM_GLOBAL(volatile u32, 0xae23bc);
        x = *(volatile u32 *)(a + 12);
        cm_fn_0053dba0(base + x * 110, (u32)(p + 0xf8), 200, 3);
        cm_fn_0053dba0(base + y * 110, (u32)(p + 0x30), 200, 3);
        result = cm_fn_0090c1d0((u32)(p + 0xf8), (u32)(p + 0x30), 1, 0);
        goto done;
    }
    if (!second) { result = 0xffffffff; goto done; }
    x = 0;
    c = *(volatile s8 *)(first + 0x1a1);
    if (c > 0) x = cm_fn_007bd830(first, (u8)(c - 1));
    c = *(volatile s8 *)(second + 0x1a1);
    y = c > 0 ? cm_fn_007bd830(second, (u8)(c - 1)) : *(u32 *)(p + 0x28);
    if (!x) {
        if (y) { result = 1; goto done; }
    } else {
        u32 hi = *(volatile u16 *)(x + 2);
        u32 lo = *(volatile u16 *)x;
        t = (u32)cm_fn_00549ef0(p + 0x28, lo, hi);
        *(volatile u8 *)&frame.state = 2;
        cm_fn_00417c10((u32 *)(p + 0x20), (u32 *)(p + 0x10), (u16 *)t);
        hi = *(volatile u16 *)(y + 2);
        lo = *(volatile u16 *)y;
        *(volatile u8 *)&frame.state = 1;
        t = (u32)cm_fn_00549ef0(p + 0x28, lo, hi);
        *(volatile u8 *)&frame.state = 3;
        cm_fn_00417c10((u32 *)(p + 0x18), (u32 *)(p + 0x10), (u16 *)t);
        *(volatile u8 *)&frame.state = 1;
        if (*(u16 *)(p + 0x1a) > *(u16 *)(p + 0x22)) { result = 1; goto done; }
        if (*(u16 *)(p + 0x1a) < *(u16 *)(p + 0x22)) { result = 0xffffffff; goto done; }
        if (*(s16 *)(p + 0x18) > *(s16 *)(p + 0x20)) { result = 1; goto done; }
        if (*(s16 *)(p + 0x18) < *(s16 *)(p + 0x20)) { result = 0xffffffff; goto done; }
    }
    y = *(volatile u32 *)(b + 12);
    base = CM_GLOBAL(volatile u32, 0xae23bc);
    x = *(volatile u32 *)(a + 12);
    cm_fn_0053dba0(base + x * 110, (u32)(p + 0x30), 200, 3);
    cm_fn_0053dba0(base + y * 110, (u32)(p + 0xf8), 200, 3);
    result = cm_fn_0090c1d0((u32)(p + 0x30), (u32)(p + 0xf8), 1, 0);
done:
    CM_FS(void *, 0) = frame.prev;
    return result;
}
