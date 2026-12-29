#include "game.h"

s32 compare_interest_entries(s32 first, s32 second)
{
    if (first == 0) {
        return -1;
    }
    if (second == 0) {
        return 1;
    }
    s32 value = *(s32 *)first;
    s32 value_2 = *(s32 *)second;
    if (value == value_2) {
        value = *(s32 *)(first + 4);
        if (value != -1) {
            value_2 = *(s32 *)(second + 4);
            if (value_2 != -1) {
                return value - value_2;
            }
        }
        return 0;
    }
    return value - value_2;
}
