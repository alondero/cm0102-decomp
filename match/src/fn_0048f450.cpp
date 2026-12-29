#include "game.h"

s32 compare_by_sort_column(s32 first, s32 second)
{
    s8 column = g_00adae04;
    if (column >= 0 && column <= 3) {
        s32 value = column * 3;
        s16 first_value = *(s16 *)(value + first + 10);
        s16 second_value = *(s16 *)(value + second + 10);
        if (first_value > second_value) {
            return -1;
        }
        if (first_value < second_value) {
            return 1;
        }
        return *(s32 *)first - *(s32 *)second;
    }
    return 0;
}
