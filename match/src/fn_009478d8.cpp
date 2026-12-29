#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_009670e8[];

extern "C" u32 fn_009478d8(char *text, s8 value)
{
    s32 value_2 = (*(s32 (__stdcall **)(s32))g_0096713c)((s32)text);
    if (value_2 == -1) {
        fn_0094b2a0((*(s32 (**)())g_009670e8)());
    } else {
        if ((s8)(value_2 & 1) != 0 && (s8)(value & 2) != 0) {
            error_number = 13;
            g_00de2f90 = 5;
            return -1;
        }
        return 0;
    }
    return -1;
}
