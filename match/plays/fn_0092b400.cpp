#include "match.h"


#pragma optimize("p", on)
s32 fn_0092b400(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    double v7;
    v1 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    v5 = *(s32 *)(v1 + 83);
    if (v5 == 0 && *(s32 *)(v2 + 83) == 0) {
        return 0;
    }
    if (v5 == 0) {
        return -1;
    }
    v4 = *(s32 *)(v2 + 83);
    if (v4 == 0) {
        return 1;
    }
    v7 = *(double *)(*(s32 *)(v4 + 113) + 190) - *(double *)(*(s32 *)(v5 + 113) + 190);
    if (v7 > 0.0) {
        return 1;
    }
    if (v7 < 0.0) {
        return -1;
    }
    v6 = *(s16 *)(v4 + 142) - *(s16 *)(v5 + 142);
    if (v6 == 0) {
        v3 = *(s32 *)v5 - *(s32 *)v4;
        if (v3 == 0) {
            return *(s16 *)(v2 + 128) - *(s16 *)(v1 + 128);
        }
        return v3;
    }
    return v6;
}
