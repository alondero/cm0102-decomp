#include "match.h"
#pragma optimize("s", on)


extern "C" u32 fn_00951f87(u32 a1, u32 a2, s32 a3)
{
    s32 v1;
    u32 v2;
    v1 = 0;
    v2 = a1 + a2;
    if (v2 < a1 || v2 < a2) {
        v1 = 1;
    }
    *(s32 *)a3 = v2;
    return v1;
}
