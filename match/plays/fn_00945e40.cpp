#include "match.h"

/* The product of two 64-bit numbers. The compiler calls this very function for `*` on them, so it is worked out in pieces here. */
extern "C" unsigned __int64 __stdcall fn_00945e40(u32 a1, u32 a2, u32 a3, u32 a4)
{
    union {
        unsigned __int64 whole;
        u32 half[2];
    } product;
    u32 low = (a1 & 0xffff) * (a3 & 0xffff);
    u32 cross = (a1 >> 16) * (a3 & 0xffff) + (low >> 16);
    u32 other = (a1 & 0xffff) * (a3 >> 16) + (cross & 0xffff);
    product.half[0] = a1 * a3;
    product.half[1] = (a1 >> 16) * (a3 >> 16) + (cross >> 16) + (other >> 16) + a2 * a3 + a1 * a4;
    return product.whole;
}
