#include "match.h"


s32 fn_005221c0(s32 a1, s32 a2)
{
    s16 v1;
    s16 v2;
    s32 v3;
    v3 = *(s8 *)(a1 + 4) - *(s8 *)(a2 + 4);
    if (v3 == 0) {
        v2 = *(s16 *)(*(s32 *)a1 + 128);
        v1 = *(s16 *)(*(s32 *)a2 + 128);
        return v2 - v1;
    }
    return v3;
}
