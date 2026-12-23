#include "match.h"

extern "C" u8 g_00b74450[];
void fn_004701f0(s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_00472180(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(2, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(3)), 0);
    }
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v13 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v14 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v14 == 1) {
        if (v13 != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
            return -11;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(4, 1, 0);
        return -11;
    }
    v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v11 == 2) {
        v10 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v10, 0);
        return -11;
    }
    v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v8 == 3) {
        return -9;
    }
    v5 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v5 == 4) {
        fn_004701f0(v4, 11, v3);
        return -4;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
