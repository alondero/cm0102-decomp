#include "match.h"

extern "C" u8 g_00ae23bc[];

#pragma optimize("p", on)
s32 fn_009323b0(s32 a1, s32 a2)
{
    double v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    double v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    if (*(s8 *)(a1 + 14) < 3) {
        return *(s8 *)(a2 + 14) >= 3;
    }
    v7 = *(s8 *)(a2 + 14);
    if (v7 < 3) {
        return -1;
    }
    v8 = (double)(*(s16 *)(a1 + 15) * 5 + *(s16 *)(a1 + 17) * 3 + *(s16 *)(a1 + 12)) / (double)*(s8 *)(a1 + 14);
    v5 = *(s32 *)g_00ae23bc;
    v1 = (double)(*(s16 *)(a2 + 15) * 5 + *(s16 *)(a2 + 17) * 3 + *(s16 *)(a2 + 12)) / (double)v7;
    v11 = *(s32 *)a1 * 110 + v5;
    v10 = v11;
    v12 = *(s32 *)(v11 + 57);
    if (v12 != 0) {
        v8 = v8 * (double)*(s16 *)(v12 + 128) * 0.00019999999494757503;
    }
    v4 = *(s32 *)a2 * 110 + v5;
    v6 = *(s32 *)(v4 + 57);
    v3 = v4;
    if (v6 != 0) {
        v1 = v1 * (double)*(s16 *)(v6 + 128) * 0.00019999999494757503;
    }
    v9 = *(s32 *)(v10 + 97);
    if (v9 != 0) {
        v8 = v8 * (double)*(s16 *)(v9 + 5) * 0.019999999552965164;
    }
    v2 = *(s32 *)(v3 + 97);
    if (v2 != 0) {
        v1 = v1 * (double)*(s16 *)(v2 + 5) * 0.019999999552965164;
    }
    if (v8 > v1) {
        return -1;
    }
    if (v8 < v1) {
        return 1;
    }
    return 0;
}
