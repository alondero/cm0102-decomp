#include "match.h"

extern "C" u8 g_00b74450[];
void fn_008fb6a0();
void fn_008fb9e0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(s32, s8 *, s32);
};

void fn_008fb530(u32 param_1, s8 param_2)
{
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008fb6a0, (u32)fn_008fb9e0, 1u, 0u, 0u) != 0u) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, (s8 *)param_1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, (s8 *)(s32)param_2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, (s8 *)0xffffffffu, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, (s8 *)0xffffffffu, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, (s8 *)0xffffffffu, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, (s8 *)0xffffffffu, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(6, (s8 *)0xffffffffu, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(7, (s8 *)0, 0);
    }
}
