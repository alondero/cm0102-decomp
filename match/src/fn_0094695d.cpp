#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967184[];
extern "C" u8 g_00de2f8c[];

extern "C" u32 fn_0094695d(s32 a1)
{
    if ((*(s32 (__stdcall **)(s32))g_00967184)(a1) == 0) {
        *(s32 *)g_00de2f8c = 22;
        return -1;
    }
    return 0;
}
