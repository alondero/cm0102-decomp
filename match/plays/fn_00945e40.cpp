#include "game.h"
/* The product of two 64-bit numbers. The compiler calls this very function for `*` on them, so it is worked out in pieces here. */

extern "C" unsigned __int64 __stdcall fn_00945e40(u32 value, u32 value_2, u32 value_3, u32 value_4)
{
    union {
        unsigned __int64 whole;
        u32 half[2];
    } product;
    u32 low = (value & 0xffff) * (value_3 & 0xffff);
    u32 cross = (value >> 16) * (value_3 & 0xffff) + (low >> 16);
    u32 other = (value & 0xffff) * (value_3 >> 16) + (cross & 0xffff);
    product.half[0] = value * value_3;
    product.half[1] = (value >> 16) * (value_3 >> 16) + (cross >> 16) + (other >> 16) + value_2 * value_3 + value * value_4;
    return product.whole;
}
