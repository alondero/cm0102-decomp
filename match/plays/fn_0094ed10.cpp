#include "match.h"
/* What a division of two whole numbers of 64 bits without a sign leaves. */
extern "C" u64 __stdcall fn_0094dac0(u64, u64);

extern "C" u64 __stdcall fn_0094ed10(u64 a, u64 b)
{
    return a - fn_0094dac0(a, b) * b;
}
