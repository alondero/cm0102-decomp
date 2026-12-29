#include "game.h"

s32 compare_nations_by_rating(s32 first, s32 second)
{
    s32 value = *(s32 *)first;
    s32 value_2 = *(s32 *)second;
    if (*(float *)(value + 12) < *(float *)(value_2 + 12)) {
        return 1;
    }
    if (*(float *)(value + 12) > *(float *)(value_2 + 12)) {
        return -1;
    }
    return 0;
}
