#include "match.h"
/* The quotient of two whole numbers of 64 bits, cut off towards 0. */
extern "C" u64 __stdcall fn_0094dac0(u64, u64);

extern "C" s64 __stdcall fn_00945e80(s64 a, s64 b)
{
    s32 negative = 0;
    if (a < 0) {
        a = -a;
        negative++;
    }
    if (b < 0) {
        b = -b;
        negative++;
    }
    s64 quotient = fn_0094dac0(a, b);
    return negative == 1 ? -quotient : quotient;
}
