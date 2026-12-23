#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b67a44[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c84[];
extern "C" u8 g_00dd6be4[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_006ad610(s32, s32, s8);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
};

s32 fn_00906830(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v8 = *(s32 *)g_00ae23bc + v9 * 110;
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    if (*(s32 *)g_00b77c84 != 0) {
        *(s32 *)g_00dd6be4 = 0;
        return -9;
    }
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 3) {
        v11 = *(s32 *)(v8 + 57);
        if (v11 != 0) {
            ((T *)*(s32 *)g_00b67a44)->fn_006ad610(v8, v11, v10);
        }
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v8, v7, 5, 1, 0);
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
