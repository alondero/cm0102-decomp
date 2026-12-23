#include "match.h"

extern "C" u8 g_00b74450[];
void fn_00825d10();
void fn_00826690();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_00825cc0()
{
    u32 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00825d10, (u32)fn_00826690, 0, 0, 0);
    if (result) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
    }
    return result;
}
