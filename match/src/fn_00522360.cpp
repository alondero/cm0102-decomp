#include "game.h"

s32 Cup::pick_lower_club(s32 first, s32 second)
{
    s16 value;
    s16 value_2;
    s32 value_3 = *(s32 *)(first + 87);
    if (value_3 != 0) {
        value_2 = *(s16 *)(value_3 + 105);
    } else {
        value_2 = 0;
    }
    s32 value_4 = *(s32 *)(second + 87);
    if (value_4 != 0) {
        value = *(s16 *)(value_4 + 105);
    } else {
        value = 0;
    }
    if (value_2 >= value) {
        return value_2 <= value ? 0 : second;
    }
    return first;
}
