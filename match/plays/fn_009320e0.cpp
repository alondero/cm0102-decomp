#include "match.h"

extern "C" u8 g_00ae23bc[];

#pragma optimize("p", on)
s32 fn_009320e0(s32 a1, s32 a2)
{
    double v1;
    double v2;
    s8 v3;
    double v4;
    double v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v6 = *(s8 *)(a1 + 14);
    if (v6 < 3) {
        return *(s8 *)(a2 + 14) >= 3;
    }
    v3 = *(s8 *)(a2 + 14);
    if (v3 < 3) {
        return -1;
    }
    v5 = (double)v6 * 0.02;
    v4 = (double)(*(s16 *)(a1 + 15) + *(s16 *)(a1 + 10) * 2 + *(s16 *)(a1 + 12) + *(s16 *)(a1 + 8)) / (double)v6 + (v5 + v5);
    v8 = *(s32 *)g_00ae23bc;
    v9 = *(s32 *)(v8 + *(s32 *)a1 * 110 + 97);
    v2 = (double)v3 * 0.02;
    v1 = (double)(*(s16 *)(a2 + 15) + *(s16 *)(a2 + 10) * 2 + *(s16 *)(a2 + 12) + *(s16 *)(a2 + 8)) / (double)v3 + (v2 + v2);
    if (v9 != 0 && *(s8 *)(v9 + 21) > 14) {
        v4 = v4 * 1.2000000476837158;
    } else if (v9 != 0 && *(s8 *)(v9 + 20) > 14) {
        v4 = v4 * 1.0499999523162842;
    }
    v7 = *(s32 *)(v8 + *(s32 *)a2 * 110 + 97);
    if (v7 != 0 && *(s8 *)(v7 + 21) > 14) {
        v1 = v1 * 1.2000000476837158;
    } else if (v7 != 0 && *(s8 *)(v7 + 20) > 14) {
        v1 = v1 * 1.0499999523162842;
    }
    if (v4 > v1) {
        return -1;
    }
    if (v4 < v1) {
        return 1;
    }
    return 0;
}
