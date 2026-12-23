#include "match.h"

extern "C" u8 g_00b74450[];
void fn_00822aa0();
void fn_00822c50();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_00822a60(u32 argument)
{
    u32 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00822aa0, (u32)fn_00822c50, 0, 0, 0);
    if (result) {
        result = ((T *)(u32)g_00b74450)->fn_007ff270(0, argument, 0);
    }
    return result;
}
