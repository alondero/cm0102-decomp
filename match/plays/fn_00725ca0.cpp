#include "match.h"

extern "C" u8 g_00a16d94[];
extern "C" s32 g_00b67a48;
extern "C" s32 g_00b67a50;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s32 g_00b77c4a;
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
extern "C" u8 g_00de1f64[];
s32 fn_00474e00(s32);
void fn_0066f4e0(s32, s32, ...);
void fn_00717cc0(s32, s32);
void fn_00718aa0(s32, s32);
void fn_00725f70();
s32 fn_00765480(s32);
struct T {
    void fn_007ffd80(s32, s32, s32);
    s32 fn_007ffdd0(s32);
    void fn_00802f80(s32, s32, s32, s32);
    s32 fn_00803d80();
};

s32 fn_00725ca0(s16 a1)
{
    u8 whole_frame[72];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s16 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    v1 = fn_00765480(0);
    if (v1 != 0) {
        v2 = *(s32 *)(v1 + 226);
    } else {
        v2 = 0;
    }
    if (g_00b77c84 != 0) {
        v12 = g_00dd6be0;
        if (v12 == 1) {
            v15 = g_00dd6be4;
            v12 = 0;
            g_00dd6be0 = 0;
            g_00dd6be4 = 0;
            if (v15 == 3) {
                ((T *)(u32)g_00b74450)->fn_007ffd80((u32)(*(u8 (*)[64])(whole_frame + 8)), (u32)&(*(s16 *)(whole_frame + 6)), g_00b77c7a);
                for (v13 = 0; v13 < *&(*(s16 *)(whole_frame + 6)); v13 = v13 + 1) {
                    v14 = *(s32 *)((u32)(*(u8 (*)[64])(whole_frame + 8)) + v13 * 4);
                    if (v14 != *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) && ((T *)(u32)g_00b74450)->fn_007ffdd0(v14) == 0 && *(s32 *)(fn_00765480(*(s32 *)((u32)(*(u8 (*)[64])(whole_frame + 8)) + v13 * 4)) + 226) == v2) {
                        g_00b77c4a = *(s32 *)((u32)(*(u8 (*)[64])(whole_frame + 8)) + v13 * 4);
                        return -6;
                    }
                }
                if (((T *)(u32)g_00b74450)->fn_00803d80() != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16d94);
                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)g_00de1f64, 0, 0, g_00b77c7a);
                    fn_00718aa0(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768), v2);
                    return -4;
                }
                return -11;
            }
        }
        if (v12 == 67) {
            g_00dd6be0 = 0;
            fn_00725f70();
            return -4;
        }
    }
    v10 = row_first_or_usual((u32)g_00b74450, a1);
    if (v10 == 1000) {
        if (g_00b67a48 != 0) {
            v9 = *(s32 *)(g_00b67a50 + 21);
            v8 = 1;
            do {
                v5 = 0;
                if (v9 > 0) {
                    v6 = *(s32 *)(g_00b67a50 + 13);
                    v4 = 0;
                    do {
                        v3 = v6 + v4 * 84;
                        if (v8 == 1) {
                            if (*(s32 *)(v3 + 16) != 0) {
                                if (*(s32 *)(v3 + g_00b77c7a * 4 + 20) != 0) {
                                } else {
                                    fn_00717cc0(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768), v3);
                                    return -4;
                                }
                            }
                        } else if (v8 == 2 && *(s32 *)(v3 + 12) != 0 && *(s32 *)(v3 + g_00b77c7a * 4 + 20) == 0) {
                            fn_00717cc0(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768), v3);
                            return -4;
                        }
                        v5 = v5 + 1;
                        v4 = v5;
                    } while (v4 < v9);
                }
                v8 = v8 + 1;
            } while (v8 <= 2);
            return -8;
        }
        if (v1 != 0 && v2 != 0) {
            if (fn_00474e00(v1) == 0) {
                fn_00725f70();
            }
            return -4;
        }
    }
    return 0;
}
