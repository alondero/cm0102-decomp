#include "match.h"

extern "C" u8 g_009cec18[];
extern "C" u8 g_00b74450[];
void fn_005f1360();
void fn_005f1ba0();
void fn_005f1d60();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    void fn_007ff270(u32, u32, u32);
};

void fn_005f11c0(u32 arg_1)
{
    u32 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_005f1360, (u32)fn_005f1ba0, 1u, (u32)fn_005f1d60, 0u);
    if (result == 0) {
        return;
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0u, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(1u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(2u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(3u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(4u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(5u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(6u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(7u, 0u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(8u, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(9u, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0xau, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0xbu, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0xcu, arg_1, 1u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0xdu, 0xffffffffu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0xeu, 0x91u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0xfu, 0x4bu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0x10u, 0x2e9u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0x11u, 0x20fu, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0x12u, 0x115u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0x13u, (u32)g_009cec18, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0x14u, 0x101u, 0u);
    ((T *)(u32)g_00b74450)->fn_007ff270(0x15u, 0x14fu, 0u);
}
