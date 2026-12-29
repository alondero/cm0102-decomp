#include "game.h"

s32 compare_value_then_nation_transfer_offer(s32 left, s32 right)
{
    s32 difference = *(s32 *)(left + 9) - *(s32 *)(right + 9);
    if (difference == 0) {
        s32 left_nation = *(s32 *)(left + 1);
        s32 right_nation = *(s32 *)(right + 1);
        return left_nation - right_nation;
    }
    return difference;
}
