#include "game.h"

void shift_points_by_pixels(s32 context)
{
    s32 *zone;
    TeamAward *distance;
    s32 shift_y = 0;
    s32 shift_x = 0;
    s32 value = *(s32 *)(context + 32) -= 4;
    distance = (TeamAward *)*(s32 *)value;
    s16 fraction = *(s16 *)(context + 24);
    if (fraction != 0) {
        shift_x = multiply_by_fraction(distance, fraction);
    }
    s16 fraction_2 = *(s16 *)(context + 26);
    if (fraction_2 != 0) {
        shift_y = multiply_by_fraction(distance, fraction_2);
    }
    s16 loops = *(s16 *)(context + 62);
    zone = (s32 *)*(s32 *)(context + 16);
    if (loops >= 0) {
        s32 count = loops + 1;
        do {
            s32 value_2 = *(s32 *)(context + 32) -= 4;
            s32 point = *(s32 *)value_2;
            if (*(s16 *)(context + 24) != 0) {
                ((s32 *)*zone)[point] += shift_x;
                *(s8 *)(zone[10] + point) = *(s8 *)(zone[10] + point) | 1;
            }
            if (*(s16 *)(context + 26) != 0) {
                ((s32 *)zone[1])[point] += shift_y;
                *(s8 *)(point + zone[10]) = *(s8 *)(point + zone[10]) | 2;
            }
            count--;
        } while (count != 0);
    }
    *(s16 *)(context + 62) = 0;
}
