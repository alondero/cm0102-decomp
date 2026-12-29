#include "game.h"

u32 divide_fixed(s32 dividend, s32 divisor)
{
    s32 sign;
    s32 scaled_divisor;
    u32 leftover;
    if (dividend < 0) {
        sign = -1;
        dividend = -dividend;
        if (divisor < 0) {
            sign = 1;
        } else {
            goto L6_l;
        }
    } else {
        sign = 1;
        if (divisor < 0) {
            sign = -1;
        } else {
            goto L6_l;
        }
    }
    divisor = -divisor;
L6_l:;
    ;
    leftover = dividend % (u32)divisor;
    if (leftover > 0xffff) {
        scaled_divisor = divisor;
        do {
            leftover = leftover >> 1;
            scaled_divisor = scaled_divisor >> 1;
        } while (leftover > 0xffff);
    } else {
        scaled_divisor = divisor;
    }
    return (leftover * 0x10000 / (u32)scaled_divisor + dividend / (u32)divisor * 0x10000) * sign;
}
