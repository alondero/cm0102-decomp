#include "match.h"

extern "C" u8 g_00b74450[];
void fn_005a83e0();
void fn_005a8990();
void fn_005a8f60();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_005a8380(u32 argument)
{
    u32 result;
    u32 value;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_005a83e0, (u32)fn_005a8990, 1, (u32)fn_005a8f60, 0);
    if (result) {
        value = *(u32 *)argument;
        ((T *)(u32)g_00b74450)->fn_007ff270(0, value, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, 1, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
    }
    return result;
}
