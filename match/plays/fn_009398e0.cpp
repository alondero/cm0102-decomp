#include "match.h"


s32 fn_009398e0(s32 a1)
{
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v5 = *(s32 *)(a1 + 32) - 4;
    v8 = *(s32 *)(*(s32 *)(a1 + 8) + 24);
    *(s32 *)(a1 + 32) = v5;
    v6 = *(s32 *)v5;
    v4 = v5 - 4;
    *(s32 *)(a1 + 32) = v4;
    v3 = *(s32 *)v4;
    v2 = v6 - v3;
    v7 = v8 + v3;
    if (v2 >= 0) {
        v1 = v2 + 1;
        do {
            *(s8 *)v7 = *(s8 *)v7 & 254;
            v7 = v7 + 1;
            v1 = v1 - 1;
        } while (v1 != 0);
        return v1;
    }
    return a1;
}
