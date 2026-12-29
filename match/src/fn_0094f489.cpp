#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094f489(char *text, s32 value)
{
    s32 result = 1;
    if ((*(s32 (__stdcall **)(s32, s32))g_00967070)((s32)text, value) != 0) {
        result = 0;
    }
    return result;
}
