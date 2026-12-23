#include "match.h"

s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_005f3410(s32 a1, s32 a2)
{
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    return fn_0090c1d0(a1 + 260, a2 + 260, 1, 0);
}
