#include "match.h"

extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s8 fn_006b1790(s32 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 result;
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(5, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(6)), 0);
    }
    v15 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v15 == 1) {
        v14 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, v14, 0);
        v13 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        if (v13 != 0) {
            fn_009452ca(v13);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, 1, 0);
        }
        result = -11;
    } else {
        v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v11 == 2) {
            v10 = v3 - 1;
            if (v10 < 1) {
                v10 = 1;
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(3, v10, 0);
            result = -11;
        } else {
            v6 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v6 == 3) {
                v4 = v5;
                v2 = v3 + 1;
                if (v4 < v2) {
                    v2 = v4;
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(3, v2, 0);
                result = -11;
            } else {
                v1 = fn_007615d0(a1);
                if (v1 == 0) {
                    result = fn_007643d0(a1);
                } else {
                    result = v1;
                }
            }
        }
    }
    return result;
}
