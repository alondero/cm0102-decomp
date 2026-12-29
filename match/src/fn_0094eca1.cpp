#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094eca1(s16 value, s16 value_2)
{
    s32 result = *(s32 *)&value;
    if (result == 0) {
        return result;
    }
    if (g_00de3048 == 0) {
        u16 value_3 = *(u16 *)&value_2;
        if (value_3 <= 255) {
            *(s8 *)result = value_3;
            return 1;
        }
    } else {
        *(s32 *)&value = 0;
        s32 result_2 = (*(s32 (__stdcall **)(s32, s32, s32, s32, s32, s32, s32, s32))g_009670d8)(*(s32 *)&locale_codepage, 544, (u32)&value_2, 1, result, max_char_bytes, 0, (u32)&value);
        if (result_2 != 0 && *(s32 *)&value == 0) {
            return result_2;
        }
    }
    error_number = 42;
    return -1;
}
