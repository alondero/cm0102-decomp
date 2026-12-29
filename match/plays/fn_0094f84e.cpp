#include "game.h"

extern "C" void fn_0094f84e(s32 value, s32 value_2)
{
    s32 count = 3;
    s32 value_3 = value_2 / 32;
    s8 value_4 = value_2 % 32;
    s32 value_5 = 0;
    s32 value_6 = value;
    do {
        u32 value_7 = *(u32 *)value_6;
        s32 value_8 = value_7 & ~(-1 << value_4);
        *(s32 *)value_6 = value_7 >> value_4 | value_5;
        value_6 += 4;
        value_5 = value_8 << 32 - value_4;
        count--;
    } while (count != 0);
    s32 count_2 = 2;
    do {
        if (count_2 >= value_3) {
            ((s32 *)value)[count_2] = *(s32 *)(count_2 * 4 + value - value_3 * 4);
        } else {
            ((s32 *)value)[count_2] = 0;
        }
        count_2--;
    } while (count_2 * 4 >= 0);
}
