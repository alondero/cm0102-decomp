#include "match.h"

extern "C" u8 g_00b74450[];
void fn_005a8f60();
void fn_007a2ab0();
void fn_007a2f10();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

void fn_007a2a50(u32 *first, u32 *second)
{
    if (!first || !second) {
        return;
    }
    if (!((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_007a2ab0, (u32)fn_007a2f10, 1, (u32)fn_005a8f60, 0)) {
        return;
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0, *first, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(1, *second, 0);
}
