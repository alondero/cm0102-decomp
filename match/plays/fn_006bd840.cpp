#include "match.h"

extern "C" s32 g_00b67a64;

#pragma optimize("p", on)
s32 fn_006bd840(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    v1 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    v4 = g_00b67a64;
    v5 = *(s8 *)(v4 + 0x8eb2);
    if (v5 != 0 && v1 == *(s32 *)(v4 + 0xf582)) {
        return -1;
    }
    if (v5 != 0 && v2 == *(s32 *)(v4 + 0xf582)) {
        return 1;
    }
    v3 = *(s32 *)(v4 + 0x91de);
    if (v3 == v1) {
        return -1;
    }
    if (v3 == v2) {
        return 1;
    }
    return (s32)((double)(*(s8 *)(v2 + 261) + *(s8 *)(v2 + 260)) * ((double)*(s16 *)(v2 + 59) * 0.005 + 0.5) * *(float *)(v2 + 77)) - (s32)((double)(*(s8 *)(v1 + 261) + *(s8 *)(v1 + 260)) * ((double)*(s16 *)(v1 + 59) * 0.005 + 0.5) * *(float *)(v1 + 77));
}
