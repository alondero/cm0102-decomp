#include "game.h"

s32 set_points_off_curve(s32 context)
{
    s8 *flag_ptr;
    s32 value = *(s32 *)(context + 32) - 4;
    s32 flags = *(s32 *)(*(s32 *)(context + 8) + 24);
    *(s32 *)(context + 32) = value;
    s32 last = *(s32 *)value;
    s32 value_2 = value - 4;
    *(s32 *)(context + 32) = value_2;
    s32 first = *(s32 *)value_2;
    s16 span = last - first;
    flag_ptr = (s8 *)(flags + first);
    if (span >= 0) {
        s32 count = span + 1;
        do {
            *flag_ptr = *flag_ptr & 254;
            flag_ptr++;
            count--;
        } while (count != 0);
        return count;
    }
    return context;
}
