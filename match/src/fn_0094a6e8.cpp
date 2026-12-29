#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094a6e8()
{
    s32 value = (*(s32 (__stdcall **)(s32))g_00967138)((u32)g_0097159c);
    if (value != 0) {
        s32 value_2 = (*(s32 (__stdcall **)(s32, s32))(s32)&g_009670b8)(value, (u32)g_00971580);
        if (value_2 != 0) {
            return ((s32 (__stdcall *)(s32))value_2)(0);
        }
    }
    return fn_0094a6aa();
}
