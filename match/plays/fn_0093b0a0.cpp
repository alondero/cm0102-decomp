#include "match.h"

s32 multiply_fixed(s32, s32);  // fn_009446e0
s32 multiply_by_fraction(s32, s32);  // fn_009447e0

s32 fn_0093b0a0(s32 context, s32 apply, s16 base, s8 shift)
{
    s32 result;
    s32 next_half;
    s32 stretch;
    s32 graphics = *(s32 *)(context + 40);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 item_count = *(s32 *)stack_top * 2;
    *(s32 *)(context + 32) = stack_top - item_count * 4;
    s32 size = *(u16 *)(graphics + 12);
    if (*(s8 *)(graphics + 182) == 0) {
        s16 vector_y = *(s16 *)(context + 22);
        s16 vector_x = *(s16 *)(context + 20);
        if (vector_y != 0) {
            if (vector_x != 0) {
                s32 y_stretch = multiply_by_fraction(*(s32 *)(graphics + 188), (s16)(vector_y * vector_y + 0x2000 >> 14));
                stretch = multiply_by_fraction(*(s32 *)(graphics + 184), (s16)(vector_x * vector_x + 0x2000 >> 14)) + y_stretch;
            } else {
                stretch = *(s32 *)(graphics + 188);
            }
        } else {
            stretch = *(s32 *)(graphics + 184);
        }
        size = multiply_fixed(size, stretch);
    }
    s32 size_step = size - base;
    if (size_step < 16) {
        if (size_step >= 0) {
            s32 found = 0;
            s32 half = item_count >> 1 & 0xfffffffeu;
            s32 last_half = half;
            s32 target = size_step * 16;
            found = 0;
            if (half > 2) {
                s32 stack = *(s32 *)(context + 32);
                do {
                    s32 probe = half + found;
                    if ((s32)(*(s32 *)(stack + probe * 4) & 0xfffffff0u) < target) {
                        found = probe;
                    }
                    next_half = half >> 1 & 0xfffffffeu;
                    last_half = next_half;
                    half = next_half;
                } while (next_half > 2);
            }
            if (found < item_count) {
                do {
                    s32 items = *(s32 *)(context + 32);
                    s32 argument = *(s32 *)(items + found * 4);
                    result = argument;
                    s32 step = argument & 0xfffffff0u;
                    if (step == target) {
                        result = ((s32 (*)(s32, s32, s32, s32))apply)(context, *(s32 *)(context + 8), *(s32 *)(items + found * 4 + 4), (argument & 15) * 64 - ((argument & 15) < 8) * 64 - 448 >> shift);
                    } else if ((s32)step > target) {
                        return argument;
                    }
                    found += 2;
                } while (found < item_count);
                return result;
            }
            return last_half;
        }
    }
    return base;
}
