#include "game.h"

s32 compare_ints(s32 left, s32 right)
{
    s32 value = *(s32 *)left;
    s32 value_2 = *(s32 *)right;
    if (value > value_2) {
        return 1;
    }
    return value < value_2;
}
