#include "game.h"

s32 compare_slot_order(s32 left, s32 right)
{
    s32 difference = *(s8 *)(left + 35) - *(s8 *)(right + 35);
    if (difference == 0) {
        return 1;
    }
    return difference;
}
