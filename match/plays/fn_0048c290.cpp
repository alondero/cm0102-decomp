#include "match.h"

extern "C" u8 g_00adadf4[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74450[];
extern "C" s32 g_00b77c84;
extern "C" s32 g_00dd6be4;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_00487c70(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_0048c290(s32 a1)
{
    u8 local_18[24];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s8 v7;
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
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    v29 = 0;
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v8 = *(s32 *)g_00ae23bc + v9 * 110;
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v17 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v16 = *(s32 *)g_00ae23b4 + v17 * 581;
    if (g_00b77c84 != 0) {
        g_00dd6be4 = 0;
        return -9;
    }
    v32 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v32 == 1) {
        v31 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v31 ^ v12, 0);
        return -11;
    }
    v27 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v27 == 4) {
        v26 = *(s32 *)(v16 + 211);
        if (v26 != 0 && *(s32 *)(v26 + 105) != 0) {
            v22 = 0;
            if (v8 != v26) {
                v22 = 1;
            }
        } else {
            v22 = 0;
        }
        v25 = v16 + 415;
        v23 = 5;
        do {
            v24 = *(s32 *)v25;
            if (v24 != 0 && *(s32 *)(v24 + 105) != 0 && v8 != v24) {
                *(s32 *)((u32)local_18 + v22++ * 4) = v24;
            }
            v25 = v25 + 4;
            v23 = v23 - 1;
        } while (v23 != 0);
        v21 = v22;
        v30 = 1;
        if (v21 > 0) {
            do {
                v29 = v29 | v30;
                v30 = v30 * 2;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v29, 0);
        return -11;
    }
    v19 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v19 == 3) {
        v18 = *(s32 *)(v16 + 211);
        if (v18 != 0 && *(s32 *)(v18 + 105) != 0) {
            v7 = 0;
            if (v8 != v18) {
                *(s32 *)local_18 = v18;
                v7 = 1;
            }
        } else {
            v7 = 0;
        }
        v15 = v16 + 415;
        v13 = 5;
        do {
            v14 = *(s32 *)v15;
            if (v14 != 0 && *(s32 *)(v14 + 105) != 0 && v8 != v14) {
                *(s32 *)((u32)local_18 + v7++ * 4) = v14;
            }
            v15 = v15 + 4;
            v13 = v13 - 1;
        } while (v13 != 0);
        v6 = v7;
        v11 = 1;
        if (v6 > 0) {
            v10 = (u32)local_18;
            do {
                if ((v12 & v11) != 0) {
                    ((T *)(u32)g_00adadf4)->fn_00487c70(*(s32 *)v10, v8);
                }
                v11 = v11 * 2;
                v10 = v10 + 4;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        return -9;
    }
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v2 == 2) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
