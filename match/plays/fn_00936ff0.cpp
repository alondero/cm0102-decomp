#include "game.h"

s32 super_round_diagonal(s32 context, s32 distance, s32 compensation)
{
    s32 phase;
    s32 result;
    s32 graphics = *(s32 *)(context + 40);
    s32 threshold = *(s16 *)(graphics + 128);
    s32 state = graphics + 88;
    if (distance >= 0) {
        s32 steps = divide_fixed(threshold + distance + compensation - *(s16 *)(state + 38), *(s32 *)(state + 32) >> 14);
        s32 product = multiply_fixed(steps & 0xffffffc0u, *(s32 *)(state + 32) >> 14);
        phase = *(s16 *)(state + 38);
        result = product + phase;
    } else {
        s32 negative_steps = divide_fixed(threshold + compensation - *(s16 *)(state + 38) - distance, *(s32 *)(state + 32) >> 14);
        s32 negative_product = multiply_fixed(negative_steps & 0xffffffc0u, *(s32 *)(state + 32) >> 14);
        phase = *(s16 *)(state + 38);
        result = -negative_product - phase;
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            if (distance <= 0) {
                phase = -phase;
            }
            return phase;
        }
    }
    return result;
}
