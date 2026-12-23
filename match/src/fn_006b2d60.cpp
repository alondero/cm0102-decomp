#include "match.h"

extern "C" u8 g_00b74450[];
void fn_006b2d80();
void fn_006b3440();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
};

u32 fn_006b2d60()
{
    return ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_006b2d80, (u32)fn_006b3440, 1, 0, 0);
}
