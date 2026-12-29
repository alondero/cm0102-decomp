#include "game.h"
#pragma optimize("s", on)
extern "C" s32 *memcpy(s32 *, s32 *, u32);

extern "C" s32 fn_00946ebb(s32 value)
{
    u8 text[172];
    s16 values[8];
    u16 values_2[8];
    s32 value_2;
    (*(void (__stdcall **)(s32))g_00967148)((u32)values_2);
    (*(void (__stdcall **)(s32))g_0096714c)((u32)values);
    if (values[5] == g_00de2fea && values[4] == g_00de2fe8 && values[3] == g_00de2fe6 && values[1] == g_00de2fe2 && values[0] == g_00de2fe0) {
        value_2 = g_00de2fd8;
    } else {
        s32 value_3 = (*(s32 (__stdcall **)(s32))g_00967150)((u32)text);
        if (value_3 != -1) {
            if (value_3 == 2 && *(s16 *)&text[154] != 0 && *(s32 *)&text[168] != 0) {
                value_2 = 1;
            } else {
                value_2 = 0;
            }
        } else {
            value_2 = -1;
        }
        memcpy((s32 *)&g_00de2fe0, (s32 *)values, 16);
        g_00de2fd8 = value_2;
    }
    s32 result = fn_0094c490(values_2[0], values_2[1], values_2[3], values_2[4], values_2[5], values_2[6], value_2);
    if (value != 0) {
        *(s32 *)value = result;
    }
    return result;
}
