#include "game.h"
// number 0x00800000

s32 parse_super_rounding(s32 context, s32 selector, s32 is_grid_unit)
{
    s32 graphics;
    u8 threshold_bits;
    s32 scaled_phase;
    u32 phase_bits;
    s32 period_bits;
    graphics = *(s32 *)(context + 40) + 88;
    period_bits = (u8)(selector & 192);
    if (is_grid_unit != 0) {
        switch (period_bits) {
        default:
            *(s16 *)(graphics + 36) = 999;
            *(s32 *)(graphics + 28) = ~(*(s16 *)(graphics + 36) - 1);
            break;
        case 128:
            *(s16 *)(graphics + 36) = 128;
            *(s32 *)(graphics + 28) = ~(*(s16 *)(graphics + 36) - 1);
            break;
        case 64:
            *(s16 *)(graphics + 36) = 64;
            *(s32 *)(graphics + 28) = ~(*(s16 *)(graphics + 36) - 1);
            break;
        case 0:
            *(s16 *)(graphics + 36) = 32;
            *(s32 *)(graphics + 28) = ~(*(s16 *)(graphics + 36) - 1);
            break;
        }
    } else {
        *(s32 *)(graphics + 32) = 0x2d413ccd;
        switch (period_bits) {
        default:
            *(s32 *)(graphics + 32) = 999;
            break;
        case 128:
            *(s32 *)(graphics + 32) = 0x5a82799a;
            break;
        case 0:
            *(s32 *)(graphics + 32) = 0x16a09e66;
            break;
        case 64:
            break;
        }
        *(s16 *)(graphics + 36) = *(s32 *)(graphics + 32) + 0x800000 >> 24;
    }
    phase_bits = (u8)(selector & 48);
    switch ((s32)phase_bits) {
    case 0:
        *(s16 *)(graphics + 38) = 0;
        goto L22_l;
    case 16:
        scaled_phase = *(s16 *)(graphics + 36) + 2;
        break;
    case 32:
        *(s16 *)(graphics + 38) = *(s16 *)(graphics + 36) + 1 >> 1;
        goto L22_l;
    case 48:
        scaled_phase = *(s16 *)(graphics + 36) * 3 + 2;
        break;
    default:
        goto L22_l;
    }
    *(s16 *)(graphics + 38) = scaled_phase >> 2;
L22_l:;
    ;
    threshold_bits = selector & 15;
    if (threshold_bits == 0) {
        *(s16 *)(graphics + 40) = *(s16 *)(graphics + 36) - 1;
        return graphics;
    }
    *(s16 *)(graphics + 40) = (threshold_bits - 4) * *(s16 *)(graphics + 36) + 4 >> 3;
    return graphics;
}
