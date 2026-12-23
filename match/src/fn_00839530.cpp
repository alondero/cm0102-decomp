#include "match.h"

s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_00839530(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == 0) {
        return 1;
    }
    if (v1 == 0) {
        return -1;
    }
    return fn_0090c1d0(v2 + 87, v1 + 87, 1, 0);
}
