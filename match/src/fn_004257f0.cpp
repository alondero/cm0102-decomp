#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00b67a44[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c84[];
extern "C" u8 g_00dd6be4[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_006a8810(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_004257f0(s32 a1)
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
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v7 = *(s32 *)g_00ae23b4 + v8 * 581;
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    ((T *)(u32)g_00b74450)->fn_007ff010(2);
    if (*(s32 *)g_00b77c84 != 0) {
        *(s32 *)g_00dd6be4 = 0;
        return -9;
    }
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 100) {
        v11 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v11, 0);
        return -11;
    }
    v9 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v9 == 9) {
        if (v6 != 0) {
            ((T *)*(s32 *)g_00b67a44)->fn_006a8810(v7, v6);
        }
        return -9;
    }
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v2 == 8) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
