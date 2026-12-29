#include "game.h"

s32 compare_clubs_by_reputation(s32 left, s32 right)
{
    s16 value = 0;
    s32 value_2 = *(s32 *)left;
    s32 value_3 = *(s32 *)right;
    if (value_2 != 0) {
        value = *(s16 *)(value_2 + 128);
    }
    s16 value_4 = 0;
    if (value_3 != 0) {
        value_4 = *(s16 *)(value_3 + 128);
    }
    if (value < value_4) {
        return 1;
    }
    return value <= value_4 ? 0 : -1;
}
