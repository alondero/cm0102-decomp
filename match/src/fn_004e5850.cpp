#include "match.h"

extern "C" u8 g_00b74350[];
struct T {
    double fn_007c1e30(s32, s32, s32, float);
};

s32 fn_004e5850(s32 a1, s32 a2)
{
    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    float v7;
    float v8;
    s32 v9;
    s32 v10;
    v6 = *(s32 *)a1;
    v3 = *(s32 *)a2;
    v8 = 0.0f;
    v8 = 0.0f;
    if (v6 != 0) {
        v10 = *(s32 *)(v6 + 97);
        if (v10 != 0) {
            v8 = ((T *)*(s32 *)g_00b74350)->fn_007c1e30(v10, 6, 1, 6.5f);
        }
    }
    v7 = 0.0f;
    v7 = 0.0f;
    if (v3 != 0) {
        v9 = *(s32 *)(v3 + 97);
        if (v9 != 0) {
            v7 = ((T *)*(s32 *)g_00b74350)->fn_007c1e30(v9, 6, 1, 6.5f);
        }
    }
    if (v8 < v7) {
        return 1;
    }
    if (v8 > v7) {
        return -1;
    }
    v4 = 0;
    v4 = 0;
    if (v6 != 0) {
        v5 = *(s32 *)(v6 + 97);
        if (v5 != 0) {
            v4 = *(s16 *)(v5 + 9);
        }
    }
    v1 = 0;
    v1 = 0;
    if (v3 != 0) {
        v2 = *(s32 *)(v3 + 97);
        if (v2 != 0) {
            v1 = *(s16 *)(v2 + 9);
        }
    }
    if (v4 < v1) {
        return 1;
    }
    return v4 <= v1 ? 0 : -1;
}
