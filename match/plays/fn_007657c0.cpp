#include "match.h"

extern "C" u8 g_00a5aaf4[];
extern "C" u8 g_00ae2364[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebde8;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b6b7d0[];
extern "C" u8 g_00b6b810[];
extern "C" u8 g_00b6b876[];
extern "C" u8 g_00b6bf60[];
extern "C" u8 g_00b742f0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s16 fn_007ff010(s32);
    void fn_00801960(s32, s32);
    void fn_00801c70(s32, s32);
    void fn_00802d00(s32, s32);
};

s32 fn_007657c0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s16 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s32 v30;
    v29 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v29 != 1057) {
        v5 = *(s16 *)*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) - *(s16 *)g_00ae2364 + 16;
        v21 = v5;
        if (*(s32 *)((u32)g_00b6b7d0 + v21 * 4) != 0) {
            v22 = 0;
            v25 = (u32)g_00b6b876 + v21 * 1976;
            do {
                v28 = ((T *)(u32)g_00b74450)->fn_007ff010(0) + v22;
                if (v28 != -1) {
                    v27 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + v28 * 396 + 0xba9de;
                } else {
                    v27 = 0;
                }
                v26 = v25 - 102;
                if (strcmp((s8 *)v26, (s8 *)v27) != 0) {
                    ((T *)(u32)g_00b74450)->fn_00801c70((s16)(((T *)(u32)g_00b74450)->fn_007ff010(0) + v22), v26);
                    v24 = *(s16 *)v25;
                    if (v24 == -1) {
                        v23 = g_00aebde8;
                    } else if (v24 == v5) {
                        v23 = g_00aebdec;
                    } else {
                        v23 = g_00ae3184;
                    }
                    ((T *)(u32)g_00b74450)->fn_00801960((s16)(((T *)(u32)g_00b74450)->fn_007ff010(0) + v22), v23);
                }
                v22 = v22 + 1;
                v25 = v25 + 104;
            } while (v22 < 19);
            ((T *)(u32)g_00b74450)->fn_00802d00(0, 0);
            *(s32 *)((u32)g_00b6b7d0 + v21 * 4) = 0;
        }
        v2 = fn_007615d0(a1);
        if (v2 == 0) {
            v1 = fn_007643d0(a1);
            if (v1 == 0) {
                v12 = g_00b77c7a;
                v19 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                if (v19 == 1) {
                    v8 = 0;
                    v4 = (u32)g_00b6b7d0;
                    v10 = (u32)g_00b742f0;
                    v14 = (u32)g_00b6bf60;
                    v3 = 16;
                    while (1) {
                        v13 = *(s16 *)v10;
                        if (v13 >= 19) {
                            v16 = 18;
                            v18 = v14 - 1770;
                            do {
                                v17 = v18 + 104;
                                strcpy((s8 *)(v18 - 102), (s8 *)(v18 + 2));
                                v16 = v16 - 1;
                                *(s16 *)v18 = *(s16 *)v17;
                                v18 = v17;
                            } while (v16 != 0);
                            if ((s16)a1 != -1) {
                                v15 = *(s32 *)((u32)g_00b74c4c + v12 * 768) + (s16)a1 * 396 + 0xba9de;
                            } else {
                                v15 = 0;
                            }
                            fn_00944c9f(v14, (u32)g_00a5aaf4, *(s32 *)(*(s32 *)((u32)g_00b74c26 + v12 * 768) + 4), *(s32 *)(*(s32 *)((u32)g_00b74c26 + v12 * 768) + 8), v15);
                            *(s16 *)(v14 + 102) = v5;
                        } else {
                            if ((s16)a1 != -1) {
                                v11 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + (s16)a1 * 396 + 0xba9de;
                            } else {
                                v11 = 0;
                            }
                            fn_00944c9f((u32)g_00b6b810 + (v13 * 104 + v8 * 104), (u32)g_00a5aaf4, *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 4), *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 8), v11);
                            v9 = *(s16 *)v10;
                            v7 = v9 + v8;
                            *(s16 *)v10 = v9 + 1;
                            *(s16 *)((u32)g_00b6b876 + v7 * 104) = v5;
                        }
                        v14 = v14 + 1976;
                        v8 = v8 + 19;
                        *(s32 *)v4 = 1;
                        v4 = v4 + 4;
                        v10 = v10 + 2;
                        v3 = v3 - 1;
                        if (v3 == 0) {
                            break;
                        }
                        v12 = g_00b77c7a;
                    }
                    return -11;
                }
            } else {
                return v1;
            }
        } else {
            return v2;
        }
    }
    return 0;
}
