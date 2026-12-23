#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74344[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c84[];
extern "C" u8 g_00dd6be4[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_007a1a90(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_007a2f10(s32 a1)
{
    s32 early_2;
    s32 early_1;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    u8 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v8 = *(s32 *)g_00ae23bc;
    early_1 = v8 + v7 * 110;
    early_2 = *(s32 *)g_00ae23bc + ((T *)(u32)g_00b74450)->fn_007ff010(1) * 110;
    if (*(s32 *)g_00b77c84 != 0) {
        *(s32 *)g_00dd6be4 = 0;
        return -9;
    }
    v14 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v14 == 1) {
        v13 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v13, 0);
        return -11;
    }
    if ((s16)a1 != -1) {
    }
    v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v11 == 3) {
        ((T *)(u32)g_00b74344)->fn_007a1a90(early_2, early_1);
        return -9;
    }
    v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v3 == 2) {
        return -9;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
