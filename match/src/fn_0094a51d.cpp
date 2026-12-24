#include "match.h"
#pragma optimize("s", on)


extern "C" u32 fn_0094a51d(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(a2 + 4);
    v1 = *(s32 *)a2 + a1;
    if (v2 >= 0) {
        v1 = v1 + *(s32 *)(*(s32 *)(v2 + a1) + *(s32 *)(a2 + 8)) + v2;
    }
    return v1;
}
