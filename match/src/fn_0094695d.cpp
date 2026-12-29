#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094695d(s32 value)
{
    if ((*(s32 (__stdcall **)(s32))g_00967184)(value) == 0) {
        error_number = 22;
        return -1;
    }
    return 0;
}
