#include "match.h"

extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_00786fe0(s32, u8);
    s32 fn_00787350(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_007ffe40(s32);
    s32 fn_00803320(s32);
};

s32 fn_007892b0(s32 a1)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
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
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    v5 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    v30 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    v29 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    v2 = v3 * 3 + 9;
    if (v30 != 0 && ((T *)(u32)g_00b74450)->fn_007ffe40(v5) == 0) {
        return -5;
    }
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(v2 + 1, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(v2 + 2)), 0);
    }
    if (((T *)*(s32 *)g_00b7431c)->fn_00786fe0(v5, 0) == v29) {
        v27 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v27 == 1) {
            v26 = row_second((u32)g_00b74450, (s16)a1);
            if ((s8)v26 != v3) {
                ((T *)(u32)g_00b74450)->fn_007ff270(1, row_second((u32)g_00b74450, (s16)a1), 0);
                goto L87_l;
            }
        }
        v24 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v24 == 2) {
            ((T *)(u32)g_00b74450)->fn_007ff270(v2, row_second((u32)g_00b74450, (s16)a1), 0);
            return -11;
        }
        v22 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v22 == 9) {
            ((T *)(u32)g_00b74450)->fn_007ff270(v2, 0, 0);
            return -11;
        }
        v20 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v20 != 5) {
            v18 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v18 != 1001) {
                v16 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                if (v16 == 1000) {
                    v15 = ((T *)*(s32 *)g_00b7431c)->fn_00787350(v5, 0);
                    if (v15 != 0) {
                        goto L64_l;
                    }
                }
                v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                if (v13 == 3) {
                    v11 = row_second((u32)g_00b74450, (s16)a1);
                    ((void (*)(s32, s32))v11)(v5, *(s32 *)(v12 + 214));
                    return -4;
                }
                goto L71_l;
            }
        }
    L64_l:;
        ;
        v9 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v9 == 1000) {
            if (((T *)(u32)g_00b74450)->fn_007ff010(59) != 0) {
                goto L71_l;
            }
        }
        v6 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v6 == 5 && ((T *)*(s32 *)g_00b7431c)->fn_00786fe0(v5, v3) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(v2, 0, 0);
            goto L87_l;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(9, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(7, 1, 0);
        goto L87_l;
    L71_l:;
        ;
        v1 = fn_007615d0(a1);
        if (v1 == 0) {
            return fn_007643d0(a1);
        }
        return v1;
    }
L87_l:;
    ;
    ((T *)(u32)g_00b74450)->fn_007ff270(4, 1, 0);
    return -11;
}
