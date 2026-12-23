#include "match.h"

extern "C" u8 g_00b74450[];
void fn_008f8c30();
void fn_008f9080();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

void fn_008f8be0(u32 argument)
{
    if (!((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f8c30, (u32)fn_008f9080, 1, 0, 0)) {
        0;
        return;
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0, argument, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(1, 2, 0);
}
