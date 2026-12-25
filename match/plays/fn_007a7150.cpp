#include "match.h"

extern "C" s32 g_00ae2d0c;
s32 fn_0090cfc0(s32);
extern "C" double pow(double, double);
struct T {
    u32 fn_007a7150(s32);
};

#pragma optimize("p", on)
u32 T::fn_007a7150(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    if (*(s32 *)(a1 + 105) != 0) {
        return -0x2710;
    }
    if ((s8)(*(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11) & 48) != 0) {
        return -0x2710;
    }
    v9 = *(s8 *)(a1 + 24);
    if (v9 < 31) {
        return -0x2710;
    }
    v2 = fn_0090cfc0(v9 * 150 - 0x122a);
    v4 = *(s32 *)(a1 + 57);
    if (v4 != 0) {
        v3 = *(s16 *)(v4 + 128);
        if (v3 != 0) {
            v5 = *(s32 *)(a1 + 97);
            if (v5 != 0) {
                v2 = v2 + *(s16 *)(v5 + 11) / v3 * 250;
            }
        }
    }
    v8 = *(s32 *)(a1 + 97);
    if (v8 != 0) {
        v2 = v2 + fn_0090cfc0((s32)pow((double)(*(s8 *)(v8 + 47) / 2), 3.0));
        v7 = *(s32 *)(a1 + 97);
        if (*(s16 *)(v7 + 13) > 0x1d4c) {
            v2 = v2 + 100;
        }
        if (*(s16 *)(v7 + 11) > 0x1d4c) {
            v2 = v2 + 50;
        }
    }
    v1 = *(s8 *)(a1 + 93) * 15 + *(s8 *)(a1 + 90) * 15 + *(s8 *)(a1 + 89) * 10 + *(s8 *)(a1 + 88) * 10 + *(s8 *)(a1 + 86) * 5 + v2 + (s32)pow((double)*(s8 *)(a1 + 91), 2.0) + (s32)pow((double)*(s8 *)(a1 + 87), 2.0);
    v6 = *(s32 *)(a1 + 57);
    if (v6 != 0) {
        if (*(s32 *)(v6 + 207) == 0) {
            return fn_0090cfc0(v1 + 75);
        }
    } else {
        v1 = v1 + *(u8 *)(a1 + 34) * *(u8 *)(a1 + 34);
        if (*(s16 *)(*(s32 *)(a1 + 97) + 13) > fn_0090cfc0(0x2710)) {
            v1 = v1 * 2;
        }
    }
    return fn_0090cfc0(v1);
}
