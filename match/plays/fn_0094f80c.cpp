#include "match.h"


extern "C" u32 fn_0094f80c(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v2 = 3;
    v1 = a2;
    do {
        *(s32 *)(a1 + v1 - a2) = *(s32 *)v1;
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v1;
}
