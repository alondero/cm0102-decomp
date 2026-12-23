#include "match.h"

extern "C" u8 g_00b74450[];
void fn_008f4650();
void fn_008f48b0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

void fn_008f4160(u32 first, u32 second)
{
    u64 result;
    u32 value;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f4650, (u32)fn_008f48b0, 1, 0, 0);
    if ((u32)result) {
        value = *(u32 *)first;
        ((T *)(u32)g_00b74450)->fn_007ff270(0, value, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff270(1, second, 0);
    }
    result;
}
