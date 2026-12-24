#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b67a44[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c84[];
extern "C" u8 g_00dd6be4[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_006a9e60(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00801960(u16, u16);
    void fn_00802d00(s32, s32);
};

s32 fn_0058b0f0(s32 a1)
{
    s32 early_1;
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
    s16 v12;
    s32 v13;
    s32 v14;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v8 = *(s32 *)g_00ae23b4;
    early_1 = v8 + v7 * 581;
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    ((T *)(u32)g_00b74450)->fn_007ff010(2);
    if (*(s32 *)g_00b77c84 != 0) {
        *(s32 *)g_00dd6be4 = 0;
        return -9;
    }
    v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v13 == 100) {
        v11 = row_second((u32)g_00b74450, (s16)a1);
        v12 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        switch (v11) {
        case 2:
            ((T *)(u32)g_00b74450)->fn_00801960(v12, *(s16 *)g_00ae317e);
            ((T *)(u32)g_00b74450)->fn_00801960((s16)(v12 + 1), *(s16 *)g_00aebdec);
            break;
        case 1:
            ((T *)(u32)g_00b74450)->fn_00801960(v12, *(s16 *)g_00aebdec);
            ((T *)(u32)g_00b74450)->fn_00801960((s16)(v12 + 1), *(s16 *)g_00ae317e);
            break;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v11, 0);
        ((T *)(u32)g_00b74450)->fn_00802d00(0, 0);
        return 0;
    }
    v9 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v9 == 5) {
        if (v6 != 0) {
            ((T *)*(s32 *)g_00b67a44)->fn_006a9e60(early_1, v6);
        }
        return -9;
    }
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v2 == 4) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
