#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094f4a5(s32 value, s32 value_2)
{
    s32 result = 1;
    if ((*(s32 (__stdcall **)(s32, s32))g_00967104)(value, value_2) != 0) {
        result = 0;
    }
    return result;
}
