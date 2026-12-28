#include "match.h"
/* What a division of two whole numbers of 64 bits leaves; it has the sign of the first. */
extern "C" u64 __stdcall fn_0094dac0(u64, u64);

extern "C" s64 __stdcall fn_00945f30(s64 a, s64 b)
{
    u64 n = a < 0 ? -a : a;
    u64 d = b < 0 ? -b : b;
    s64 rest = n - fn_0094dac0(n, d) * d;
    return a < 0 ? -rest : rest;
}
