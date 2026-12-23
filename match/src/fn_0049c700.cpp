#include "match.h"

extern "C" u8 g_00b74450[];
void fn_0049c740();
void fn_0049cc10();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_0049c700()
{
    u32 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0049c740, (u32)fn_0049cc10, 0, 0, 0);
    if (result) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
    }
    return result;
}
