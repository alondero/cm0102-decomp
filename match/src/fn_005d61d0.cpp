#include "match.h"

s8 fn_005d61d0(s8 a1, s8 a2, s8 a3, s8 a4)
{
    s16 v1 = a1 + a2;
    s16 lo = a3; if (lo > v1) return lo; s16 hi = a4; if (hi < v1) return hi; return v1;
}
