#include "match.h"

extern "C" u8 g_00b74450[];
void fn_0047c180();
void fn_004814e0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(u32, u32, u32);
};

void fn_0047c0b0(u32 value)
{
    u32 initialized;
    u32 first_value;
    initialized = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0047c180, (u32)fn_004814e0, 1u, 0u, 0u);
    if (initialized == 0) {
        return;
    }
    first_value = value;
    ((T *)(u32)g_00b74450)->fn_007ff270(0u, first_value, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(1u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(2u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(3u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(4u, 0x41u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(5u, 8u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(6u, 6u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(7u, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(8u, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(9u, 0x00154e21u, 0u);
}
