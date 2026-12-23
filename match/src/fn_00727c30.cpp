#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6be0[];
extern "C" u8 g_00dd6be4[];
extern "C" u8 g_00de1d08[];
s8 fn_00727e20(s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    s8 fn_00897590(s32, s32, s32);
    void fn_00897760(s32, s8, s32);
};

s32 fn_00727c30(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v14 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v14 != 1) {
        v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v12 != 2) {
            v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v10 != 3) {
                v1 = fn_007615d0(a1);
                if (v1 == 0) {
                    return fn_007643d0(a1);
                }
                return v1;
            }
        }
    }
    v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v8 == 3) {
        if (((T *)*(s32 *)g_00de1d08)->fn_00897590(v7, v5, 1) < 0 || ((T *)*(s32 *)g_00de1d08)->fn_00897590(v7, v5, 0) >= 11) {
            v6 = fn_00727e20(v7, v5);
            if (v6 > -1) {
                ((T *)*(s32 *)g_00de1d08)->fn_00897760(v7, v6, v5);
            }
        }
    }
    *(s32 *)g_00dd6be0 = 1;
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    *(s32 *)g_00dd6be4 = v2;
    return -9;
}
