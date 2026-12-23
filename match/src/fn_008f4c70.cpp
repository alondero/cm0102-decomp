#include "match.h"

extern "C" u8 g_00b74450[];
void fn_008f4cb0();
void fn_008f4ed0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_008f4c70(u32 argument)
{
    u32 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f4cb0, (u32)fn_008f4ed0, 1, 0, 0);
    if (result) {
        result = ((T *)(u32)g_00b74450)->fn_007ff270(0, argument, 0);
    }
    return result;
}
