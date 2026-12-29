#include "game.h"

s32 compare_entrants_cup(s32 left, s32 right)
{
    s32 result = *(s8 *)(left + 4) - *(s8 *)(right + 4);
    if (result == 0) {
        s16 value = *(s16 *)(*(s32 *)left + 128);
        s16 value_2 = *(s16 *)(*(s32 *)right + 128);
        return value - value_2;
    }
    return result;
}
