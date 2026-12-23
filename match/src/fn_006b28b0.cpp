#include "match.h"

extern "C" u8 g_00b74450[];
void fn_006b28d0();
void fn_006b2b40();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
};

u32 fn_006b28b0()
{
    return ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_006b28d0, (u32)fn_006b2b40, 1, 0, 0);
}
