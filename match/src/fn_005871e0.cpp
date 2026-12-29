#include "game.h"

s32 compare_group_draw_entries(s32 first, s32 second)
{
    s32 result = *(s8 *)(second + 4) - *(s8 *)(first + 4);
    if (result == 0) {
        s32 result_2 = *(s16 *)(*(s32 *)(*(s32 *)second + 83) + 142) - *(s16 *)(*(s32 *)(*(s32 *)first + 83) + 142);
        if (result_2 == 0) {
            s8 value = *(s8 *)(first + 6);
            s8 value_2 = *(s8 *)(second + 6);
            return value - value_2;
        }
        return result_2;
    }
    return result;
}
