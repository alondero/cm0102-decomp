#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00dd6bde;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

s32 fn_006b05e0(s32 a1)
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
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    v26 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    if (v26 != 0) {
        if ((s16)a1 != -1) {
            ((T *)(u32)g_00b74450)->fn_007ff270(5, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(6)), 0);
        } else {
            goto L5_l;
        }
    }
    if ((s16)a1 != -1) {
        v25 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + (s16)a1 * 396 + 0xba966);
        goto L6_l;
    }
L5_l:;
    ;
    v25 = 0;
L6_l:;
    ;
    v24 = v25;
    if ((s16)v25 == 0) {
        v24 = g_00dd6bde;
    }
    if (v24 == 1) {
        v23 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, v23, 0);
        v22 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        if (v22 != 0) {
            fn_009452ca(v22);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, 1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(7, 1, 0);
        return -11;
    }
    v20 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v20 == 2) {
        v19 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(8, v19, 0);
        v18 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        if (v18 != 0) {
            fn_009452ca(v18);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, 1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(7, 1, 0);
        return -11;
    }
    v16 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v16 == 3) {
        v15 = v3 - 10;
        if (v15 < 1) {
            v15 = 1;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(3, v15, 0);
        return -11;
    }
    v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v13 == 4) {
        v12 = v3 - 1;
        if (v12 < 1) {
            v12 = 1;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(3, v12, 0);
        return -11;
    }
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 5) {
        v4 = v5;
        v2 = v3 + 1;
        if (v4 >= v2) {
            goto L53_l;
        }
    } else {
        v6 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v6 == 6) {
            v4 = v5;
            v2 = v3 + 10;
            if (v4 >= v2) {
                goto L53_l;
            }
        } else {
            v1 = fn_007615d0(a1);
            if (v1 == 0) {
                return fn_007643d0(a1);
            }
            return v1;
        }
    }
    v2 = v4;
L53_l:;
    ;
    ((T *)(u32)g_00b74450)->fn_007ff270(3, v2, 0);
    return -11;
}
