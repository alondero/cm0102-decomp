#include "match.h"
extern "C" float g_009713cc[];
extern "C" float g_00968f18[];

extern "C" u8 g_00ae23bc[];

s32 fn_00932590(s32 a1, s32 a2)
{
    float v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    float v6;
    s32 v7;
    s32 v8;
    s8 v9;
    v9 = *(s8 *)(a1 + 14);
    if (v9 < 3) {
        return *(s8 *)(a2 + 14) >= 3;
    }
    v5 = *(s8 *)(a2 + 14);
    if (v5 < 3) {
        return -1;
    }
    v8 = *(s32 *)g_00ae23bc + *(s32 *)a1 * 110;
    v3 = *(s32 *)g_00ae23bc + *(s32 *)a2 * 110;
    v6 = (float)(*(s16 *)(a1 + 15) * 5 + *(s16 *)(a1 + 17) * 3 + *(s16 *)(a1 + 12)) / (float)v9;
    v1 = (float)(*(s16 *)(a2 + 15) * 5 + *(s16 *)(a2 + 17) * 3 + *(s16 *)(a2 + 12)) / (float)v5;
    if (*(s32 *)(v8 + 97) != 0) {
        v6 *= (float)((float)*(s16 *)(*(s32 *)(v8 + 97) + 11) * g_009713cc[0] + 4.0);
    }
    v2 = *(s32 *)(v3 + 97);
    if (v2 != 0) {
        v1 *= (float)((float)*(s16 *)(v2 + 11) * g_009713cc[0] + 4.0);
    }
    if (*(s8 *)(v8 + 88) < 10 || *(s8 *)(v8 + 89) < 10 || *(s8 *)(v8 + 92) < 10) {
        v6 *= 0.5f;
    }
    if (*(s8 *)(v3 + 88) < 10 || *(s8 *)(v3 + 89) < 10 || *(s8 *)(v3 + 92) < 10) {
        v1 *= 0.5f;
    }
    if (v6 > v1) {
        return -1;
    }
    if (v6 < v1) {
        return 1;
    }
    return 0;
}
