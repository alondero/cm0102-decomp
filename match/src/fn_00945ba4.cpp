#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_009670e8[];

extern "C" u32 fn_00945ba4(s32 value, char *text)
{
    s32 value_2;
    if ((*(s32 (__stdcall **)(s32, s32))g_00967170)(value, (s32)text) == 0) {
        value_2 = (*(s32 (**)())g_009670e8)();
    } else {
        value_2 = 0;
    }
    if (value_2 != 0) {
        fn_0094b2a0(value_2);
        return -1;
    }
    return 0;
}
