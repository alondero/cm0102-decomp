#include "game.h"
#pragma optimize("s", on)

extern "C" void fn_00948976(s32 value)
{
    s8 *pointer;
    *(s32 *)value = 0;
    s32 value_2 = (*(s32 (__stdcall **)(s32))g_00967138)(0);
    if (*(s16 *)value_2 == 0x5a4d) {
        s32 value_3 = *(s32 *)(value_2 + 60);
        if (value_3 != 0) {
            pointer = (s8 *)(value_2 + value_3);
            *(s8 *)value = pointer[26];
            *(s8 *)(value + 1) = pointer[27];
        }
    }
}
