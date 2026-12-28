#include "match.h"
/* frexp: a number as a fraction from 0.5 to 1, and the power of 2 that belongs to it. */
extern "C" double fn_00950f9b(double, s32);     /* a number with another exponent */

extern "C" double fn_0095101e(double x, s32 *exponent)
{
    u32 *word = (u32 *)&x;
    s32 power;
    double fraction;
    if (x == 0.0) {
        *exponent = 0;
        return 0.0;
    }
    if ((word[1] & 0x7ff00000) == 0 && ((word[1] & 0xfffff) != 0 || word[0] != 0)) {
        /* smaller than the exponent can say: the first bit is moved to its place */
        s32 negative = x < 0.0;
        power = -1021;
        while ((word[1] & 0x100000) == 0) {
            word[1] = word[1] << 1 | word[0] >> 31;
            word[0] <<= 1;
            power--;
        }
        word[1] &= ~0x100000;
        if (negative) {
            word[1] |= 0x80000000;
        }
        fraction = fn_00950f9b(x, 0);
    } else {
        fraction = fn_00950f9b(x, 0);
        power = (s32)(word[1] >> 20 & 0x7ff) - 1022;
    }
    *exponent = power;
    return fraction;
}
