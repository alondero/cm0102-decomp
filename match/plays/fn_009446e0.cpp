#include "game.h"

s32 multiply_fixed(s32 left, s32 right)
{
    s32 sign;
    if (left < 0) {
        sign = -1;
        left = -left;
        if (right < 0) {
            sign = 1;
        } else {
            goto L6_l;
        }
    } else {
        sign = 1;
        if (right < 0) {
            sign = -1;
        } else {
            goto L6_l;
        }
    }
    right = -right;
L6_l:;
    ;
    return (((u32)((u16)left * (u16)right) >> 16) + (u16)right * (u16)(left >> 16) + (u16)left * (u16)(right >> 16) + (u16)(left >> 16) * (u16)(right >> 16) * 0x10000) * sign;
}
