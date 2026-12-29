#include "game.h"

s32 compare_value_then_nation(s32 left, s32 right)
{
    s32 difference = *(s32 *)(left + 8) - *(s32 *)(right + 8);
    if (difference == 0) {
        s32 left_nation = *(s32 *)(left + 4);
        s32 right_nation = *(s32 *)(right + 4);
        return left_nation - right_nation;
    }
    return difference;
}
