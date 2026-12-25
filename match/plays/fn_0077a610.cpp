#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7431c;
extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 fn_0076d780(s32, s32);
    void fn_0076d7e0(s32, s32);
    void fn_0076fd10(s32, s32, s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_0077a610(s32 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v13 == 2) {
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        v9 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        v12 = v6 + 215;
        v10 = 50;
        do {
            v11 = *(s32 *)v12;
            if (v11 != 0 && *(s32 *)v11 < *(s32 *)g_00ae2364 && (s8)(*(s8 *)(v11 + 94) & (v7 != 0 ? 8 : 4)) != 0 && ((T *)(v11 + 41))->fn_004a7f20(g_00ae2c90, g_00ae2c94) != 0) {
                ((T *)g_00b74318)->fn_0076fd10(v11, *(s32 *)(v6 + 83), ((T *)g_00b74318)->fn_0076d780(v6, v7));
            }
            v12 = v12 + 4;
            v10 = v10 - 1;
        } while (v10 != 0);
        ((T *)g_00b7431c)->fn_00786d30(v9, v8, 7, 1, 0);
        ((T *)g_00b74318)->fn_0076d7e0(*(s32 *)(v6 + 83), ((T *)g_00b74318)->fn_0076d780(v6, v7));
        return -9;
    }
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v2 == 1) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
