#include "match.h"

extern "C" u8 g_00b74450[];
void fn_008fb6a0();
void fn_008fb9e0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(u32, u32, u32);
};

void fn_008fb5e0(u32 first, s8 second, u16 third, s8 fourth, u32 fifth, u32 sixth, u32 seventh)
{
    u32 initialized;
    initialized = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008fb6a0, (u32)fn_008fb9e0, 1u, 0u, 0u);
    if (initialized == 0) {
        return;
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0u, first, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(1u, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(2u, (u32)(s32)second, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(3u, third, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(4u, (u32)(s32)fourth, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(5u, fifth, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(6u, sixth, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(7u, seventh, 0u);
}
