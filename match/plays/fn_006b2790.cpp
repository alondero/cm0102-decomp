#include "match.h"

extern "C" s32 g_00b67a44;
extern "C" s32 g_00b7431c;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_0069ba50(s32, s32);
    void fn_0069ebc0(s32, s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_006b2790(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v3 = g_00b77c7a * 768;
    v2 = *(s32 *)((u32)g_00b74c26 + v3);
    v9 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v9 == 1) {
        ((T *)g_00b7431c)->fn_00786d30(v2, v5, 1, 2, 0);
        ((T *)g_00b67a44)->fn_0069ba50(v4, v2);
        return -9;
    }
    v6 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v6 == 2) {
        ((T *)g_00b7431c)->fn_00786d30(v2, v5, 1, 1, 0);
        ((T *)g_00b67a44)->fn_0069ebc0(v4, v2);
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
