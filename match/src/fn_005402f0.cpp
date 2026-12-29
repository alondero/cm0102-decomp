#include "game.h"

s32 compare_people_by_ability(s32 left, s32 right)
{
    s16 value = 0;
    s32 value_2 = *(s32 *)left;
    s32 value_3 = *(s32 *)right;
    s16 value_4 = 0;
    if (value_2 == 0) {
        return value_3 != 0;
    }
    if (value_3 == 0) {
        return -1;
    }
    s32 value_5 = *(s32 *)(value_2 + 97);
    if (value_5 != 0) {
        value = *(s16 *)(value_5 + 11);
    }
    s32 value_6 = *(s32 *)(value_3 + 97);
    if (value_6 != 0) {
        value_4 = *(s16 *)(value_6 + 11);
    }
    return value_4 - value;
}
