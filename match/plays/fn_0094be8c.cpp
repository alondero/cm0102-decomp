#include "match.h"
/* Whether a number is whole: 0 no, 1 odd, 2 even. */
extern "C" s32 fn_009510f1(double);
extern "C" double fn_009510df(double);

extern "C" s32 fn_0094be8c(double x)
{
    if ((fn_009510f1(x) & 0x90) != 0) {
        return 0;
    }
    volatile double rounded = fn_009510df(x);
    if (rounded != x) {
        return 0;
    }
    x = x / 2.0;
    return fn_009510df(x) == x ? 2 : 1;
}
