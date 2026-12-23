#include "match.h"

extern "C" u8 g_00b74450[];
void fn_00513180();
void fn_005133c0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_004e5920()
{
    u32 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00513180, (u32)fn_005133c0, 0, 0, 0);
    if (result) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
    }
    return result;
}
