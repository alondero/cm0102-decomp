#include "game.h"

void widen_advance_widths(s32 metrics, s32 value, s16 amount, s32 factor)
{
    s32 early_1 = *(s32 *)factor;
    s16 step = amount / 12;
    s16 scaled = multiply_fixed(early_1, step);
    s16 delta = (scaled - step) * 2;
    s32 count = *(s32 *)(metrics + 4);
    for (s32 i = 0; i < count; i++) {
        ((s16 *)*(s32 *)(metrics + 16))[i] += delta;
    }
}
