#include "game.h"

s32 compare_ban_keys(s32 left, s32 right)
{
    s32 value = *(s32 *)(left + 4);
    s32 value_2 = *(s32 *)(right + 4);
    if (value != value_2) {
        return value - value_2;
    }
    s32 value_3 = *(s32 *)left;
    if (value_3 != -1) {
        s32 value_4 = *(s32 *)right;
        if (value_4 != -1) {
            return value_3 - value_4;
        }
    }
    return 0;
}
