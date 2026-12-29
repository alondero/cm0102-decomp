#include "game.h"

void prepare_scale_ratio(s32 size, s32 units_per_em, s32 out)
{
    s16 shift;
    s32 numerator = size * 64;
    if ((s8)((numerator | units_per_em) & 1) == 0) {
        do {
            units_per_em = units_per_em >> 1;
            numerator = numerator >> 1;
        } while ((s8)((units_per_em | numerator) & 1) == 0);
    }
    *(s16 *)(out + 16) = 2;
    *(s32 *)(out + 12) = divide_fixed(numerator, units_per_em);
    if (numerator > -0x8000 && numerator < 0x8000) {
        *(s16 *)out = numerator;
        if ((s8)(units_per_em & 1) == 0) {
            shift = 0;
            do {
                shift++;
            } while ((s8)(units_per_em >> shift & 1) == 0);
        } else {
            shift = 0;
        }
        *(s16 *)(out + 2) = shift;
        *(s32 *)(out + 4) = units_per_em;
        *(s32 *)(out + 8) = units_per_em >> 1;
        *(s16 *)(out + 16) = (units_per_em >> shift) - 1 != 0;
    }
}
