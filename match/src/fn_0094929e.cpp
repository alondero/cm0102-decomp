#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00967108[];

extern "C" u32 fn_0094929e(s32 value)
{
    s32 *pointer;
    s32 *pointer_2;
    s32 *pointer_3;
    s32 value_2 = *(s32 *)(value + 16);
    s32 value_3 = *(s32 *)(value + 8);
    s32 result = 0;
    while (value_3 >= 0) {
        value_3 <<= 1;
        result++;
    }
    s32 value_4 = result * 516 + value_2 + 324;
    pointer_3 = (s32 *)value_4;
    for (s32 left = 63; left != 0; left--) {
        pointer_3[2] = (s32)pointer_3;
        pointer_3[1] = (s32)pointer_3;
        pointer_3 += 2;
    }
    u32 value_5 = result * 0x8000 + *(s32 *)(value + 12);
    if ((*(s32 (__stdcall **)(s32, s32, s32, s32))g_00967108)(value_5, 0x8000, 0x1000, 4) == 0) {
        return -1;
    }
    u32 value_6 = value_5 + 0x7000;
    if (value_5 <= value_6) {
        pointer_2 = (s32 *)(value_5 + 16);
        do {
            pointer_2[-2] = -1;
            pointer_2[1019] = -1;
            pointer_2[-1] = 4080;
            *pointer_2 = (s32)(pointer_2 + 1023);
            pointer_2[1] = (s32)(pointer_2 - 1025);
            pointer_2[1018] = 4080;
            pointer_2 += 1024;
        } while ((u32)(pointer_2 - 4) <= value_6);
    }
    s32 value_7 = value_5 + 12;
    pointer = (s32 *)(value_4 + 504);
    pointer[1] = value_7;
    *(s32 *)(value_7 + 8) = (s32)pointer;
    s32 value_8 = value_6 + 12;
    pointer[2] = value_8;
    *(s32 *)(value_8 + 4) = (s32)pointer;
    ((s32 *)value_2)[result + 17] = 0;
    ((s32 *)value_2)[result + 49] = 1;
    s8 value_9 = *(s8 *)(value_2 + 67);
    *(s8 *)(value_2 + 67) = value_9 + 1;
    if (value_9 == 0) {
        *(s32 *)(value + 4) = *(s32 *)(value + 4) | 1;
    }
    *(s32 *)(value + 8) = *(s32 *)(value + 8) & ~(0x80000000u >> result);
    return result;
}
