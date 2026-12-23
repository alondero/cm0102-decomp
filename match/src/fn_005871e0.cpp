#include "match.h"


s32 fn_005871e0(s32 a1, s32 a2)
{
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    v4 = *(s8 *)(a2 + 4) - *(s8 *)(a1 + 4);
    if (v4 == 0) {
        v3 = *(s16 *)(*(s32 *)(*(s32 *)a2 + 83) + 142) - *(s16 *)(*(s32 *)(*(s32 *)a1 + 83) + 142);
        if (v3 == 0) {
            v2 = *(s8 *)(a1 + 6);
            v1 = *(s8 *)(a2 + 6);
            return v2 - v1;
        }
        return v3;
    }
    return v4;
}
