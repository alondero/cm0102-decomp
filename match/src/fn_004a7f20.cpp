#include "match.h"

struct P { s16 lo; s16 hi; };

struct T {
    s16 lo;
    s16 hi;
    s32 fn_004a7f20(P, s32);
};

s32 T::fn_004a7f20(P other, s32 value)
{
    if (other.hi == hi && other.lo == lo) {
        return 1;
    }
    return 0;
}
