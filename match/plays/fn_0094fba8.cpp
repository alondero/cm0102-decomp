#include "game.h"

extern "C" void fn_0094fba8(s32 value, s32 value_2)
{
    s32 value_3;
    s32 value_4;
    s16 value_5 = *(s16 *)(value_2 + 6);
    s16 value_6 = value_5 & 0x8000;
    u16 value_7 = (u32)value_5 >> 4 & 2047;
    s32 value_8 = value_7;
    u32 value_9 = *(u32 *)value_2;
    s32 value_10 = *(s32 *)(value_2 + 4) & 0xfffff;
    if (value_7 != 0) {
        if (value_7 != 2047) {
            value_3 = value_8 + 0x3c00;
            value_4 = 0x80000000u;
        } else {
            value_3 = 0x7fff;
            value_4 = 0x80000000u;
        }
    } else {
        if (value_10 == 0 && value_9 == 0) {
            *(s32 *)(value + 4) = 0;
            *(s32 *)value = 0;
            *(s16 *)(value + 8) = 0;
            return;
        }
        value_3 = value_8 + 0x3c01;
        value_4 = 0;
    }
    s16 count = value_3;
    s32 value_11 = value_9 >> 21 | value_10 * 2048 | value_4;
    s32 value_12 = value_9 * 2048;
    *(s32 *)(value + 4) = value_11;
    *(s32 *)value = value_12;
    while (1) {
        if ((value_11 & 0x80000000u) == 0) {
            u32 value_13 = *(u32 *)value;
            value_11 = value_13 >> 31 | value_11 * 2;
            *(s32 *)value = value_13 * 2;
            *(s32 *)(value + 4) = value_11;
            count--;
        } else {
            break;
        }
    }
    *(s16 *)(value + 8) = value_6 | count;
}
