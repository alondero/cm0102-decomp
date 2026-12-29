#include "game.h"

s32 compare_players_for_strength(s32 left, s32 right)
{
    s32 value = *(s32 *)left;
    s32 value_2 = *(s32 *)right;
    if (value != 0) {
        s32 value_3 = *(s32 *)(value + 97);
        if (value_3 != 0) {
            if (value_2 != 0) {
                s32 value_4 = *(s32 *)(value_2 + 97);
                if (value_4 != 0) {
                    s16 value_5 = *(s16 *)(value_4 + 5);
                    s16 value_6 = *(s16 *)(value_3 + 5);
                    if (value_5 == value_6) {
                        return *(s16 *)(value_4 + 11) - *(s16 *)(value_3 + 11);
                    }
                    return value_5 - value_6;
                }
            }
            return -1;
        }
    }
    return 1;
}
