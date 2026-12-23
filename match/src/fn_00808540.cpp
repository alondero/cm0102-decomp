#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74450[];
struct fn_008041c0 { u8 body[0x3638]; fn_008041c0(u32); };
void fn_00808690();
void fn_0080eb00();
void fn_008131c0();
struct T {
    u32 fn_007f6af0(u32, s8 *);
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(s32, s8 *, s32);
};

void fn_00808540(u32 param_1)
{
    u32 iv;
    u32 pv;
    u32 esi;
    u32 g;
    iv = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00808690, (u32)fn_0080eb00, 1u, 0u, (u32)fn_008131c0);
    if (iv == 0u) {
        return;
    }
    esi = (u32)new fn_008041c0(param_1);
    ((T *)(s32)*(u32 *)g_00b74448)->fn_007f6af0(esi, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(0, (s8 *)esi, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(5, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(6, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(7, (s8 *)1, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(8, (s8 *)0xffffffffu, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(9, (s8 *)0xffffffffu, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(0xa, (s8 *)0xffffffffu, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(0xb, 0, 0);
}
