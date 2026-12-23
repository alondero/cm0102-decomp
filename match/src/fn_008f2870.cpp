#include "match.h"

extern "C" u8 g_00b74450[];
void fn_008f28c0();
void fn_008f2b90();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_008f2870(u32 first, u32 second)
{
    u32 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f28c0, (u32)fn_008f2b90, 1, 0, 0);
    if (result) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, first, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(1, second, 0);
    }
    return result;
}
