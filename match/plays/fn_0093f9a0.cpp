#include "game.h"

u32 scale_values(s32 source, s32 dest, s32 count, s32 scaling)
{
    s32 next_source;
    s16 shift;
    s32 quotient;
    s32 divisor;
    s32 scaled;
    s32 factor;
    s32 mode = *(s16 *)(scaling + 16);
    s32 bias = *(s32 *)(scaling + 8);
    s16 multiplier = *(s16 *)scaling;
    switch (mode) {
    case 2:
        factor = *(s32 *)(scaling + 12);
        if (count > 0) {
            do {
                scaled = multiply_fixed(factor, *(s16 *)source);
                *(s32 *)dest = scaled;
                source += 2;
                dest += 4;
                count--;
            } while (count != 0);
            return scaled;
        }
        return scaling;
    case 1:
        divisor = *(s32 *)(scaling + 4);
        if (count > 0) {
            do {
                s32 product = *(s16 *)source * multiplier;
                if (product >= 0) {
                    quotient = (product + bias) / divisor;
                } else {
                    quotient = -((bias - product) / divisor);
                }
                *(s32 *)dest = quotient;
                source += 2;
                dest += 4;
                count--;
            } while (count != 0);
        }
        return count;
    case 0:
        shift = *(s16 *)(scaling + 2);
        if (count > 0) {
            while (1) {
                next_source = source + 2;
                s32 next_dest = dest + 4;
                count--;
                *(s32 *)dest = *(s16 *)source * multiplier + bias >> shift;
                if (count == 0) {
                    break;
                }
                source = next_source;
                dest = next_dest;
            }
            return next_source;
        }
        return (u16)shift;
    default:
        return scaling;
    }
}
