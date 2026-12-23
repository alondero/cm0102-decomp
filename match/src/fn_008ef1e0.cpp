#include "match.h"

extern "C" u8 g_00b74450[];
void fn_008ef240();
void fn_008ef9f0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

void fn_008ef1e0(u32 first, u32 second, u32 third)
{
    u64 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008ef240, (u32)fn_008ef9f0, 1, 0, 0);
    if ((u32)result) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, first, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, second, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(2, third, 0);
    }
    result;
}
