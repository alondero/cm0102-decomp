#include "match.h"

s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_004c06c0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s8 *)(a1 + 66) - *(s8 *)(a2 + 66);
    if (v5 == 0) {
        v4 = *(s16 *)(a1 + 50) - *(s16 *)(a2 + 50);
        if (v4 == 0) {
            v3 = *(s16 *)(a1 + 52) - *(s16 *)(a2 + 52);
            if (v3 == 0) {
                v2 = *(s16 *)(a1 + 48) - *(s16 *)(a2 + 48);
                if (v2 == 0) {
                    v1 = fn_0090c1d0(*(s32 *)(a1 + 28) + 56, *(s32 *)(a2 + 28) + 56, 1, 0);
                    return v1;
                }
                return v2;
            }
            return v3;
        }
        return v4;
    }
    return v5;
}
