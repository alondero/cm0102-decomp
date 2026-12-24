#include "match.h"

extern "C" u8 g_00ae2d28[];
extern "C" u8 g_00ae2d2c[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00ae313c[];
extern "C" u8 g_00b74450[];
s32 fn_005b1fc0();
void fn_005b2040(s32, s32, s32);
void fn_005e4a60(s32);
s32 fn_0066ea50(s32);
void fn_0066eb40(s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    u32 fn_005d8020(s32);
    void fn_005d8310();
    void fn_00802d00(s32, s32);
};

u32 T::fn_005d8020(s32 a1)
{
    s32 self = (s32)this;
    s32 v1_2;
    u8 local_c8[100];
    u8 local_64[100];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v14 = fn_0066ea50(a1);
    if (v14 == 0) {
        return v14;
    }
    *(s32 *)(self + 8) = a1;
    ((T *)self)->fn_005d8310();
    fn_005b2040(*(s32 *)(self + 535), (u32)local_c8, 100);
    v12 = 0;
    v13 = (u32)g_00ae2d28;
    while (v12 == 0) {
        if (v13 >= (s32)(u32)g_00ae3138) {
            if (v12 != 0) {
                break;
            }
            goto L53_l;
        }
        if (*(s32 *)v13 == a1) {
            v12 = 1;
        }
        v13 = v13 + 104;
    }
    v10 = 0;
    v11 = (u32)g_00ae2d2c;
    while (v10 == 0) {
        if (v11 >= (s32)(u32)g_00ae313c) {
            if (v10 == 0) {
                v1 = -2;
                v8 = 0;
                v9 = (u32)g_00ae2d28;
                while (v8 == 0) {
                    if (v9 >= (s32)(u32)g_00ae3138) {
                        if (v8 != 0) {
                            break;
                        }
                        goto L52_l;
                    }
                    if (*(s32 *)v9 == a1) {
                        v8 = 1;
                    }
                    v9 = v9 + 104;
                }
                v7 = fn_005b1fc0();
                if (v7 >= 20) {
                    v7 = 20;
                } else if (v7 <= 0) {
                    goto L52_l;
                }
                v2 = 0;
                while (v1 == -2) {
                    if (v2 >= v7) {
                        break;
                    }
                    fn_005b2040(v2, (u32)local_64, 100);
                    v5 = 0;
                    v6 = (u32)g_00ae2d28;
                    while (v5 == 0) {
                        if (v6 >= (s32)(u32)g_00ae3138) {
                            if (v5 != 0) {
                                break;
                            }
                            goto L49_l;
                        }
                        if (*(s32 *)v6 == a1) {
                            v5 = 1;
                        }
                        v6 = v6 + 104;
                    }
                    v3 = 0;
                    v4 = (u32)g_00ae2d2c;
                    while (v3 == 0) {
                        if (v4 >= (s32)(u32)g_00ae313c) {
                            if (v3 != 0) {
                                break;
                            }
                            goto L50_l;
                        }
                        if (*(s32 *)(v4 - 4) == a1) {
                            if (strcmp((s8 *)v4, (s8 *)local_64) == 0) {
                                v3 = 1;
                            }
                        }
                        v4 = v4 + 104;
                    }
                L49_l:;
                    ;
                    v1 = v2;
                L50_l:;
                    ;
                    v2 = v2 + 1;
                }
            L52_l:;
                ;
                *(s32 *)(self + 535) = v1;
                fn_005b2040(v1, self + 539, 256);
                fn_005e4a60(v1);
                break;
            }
            break;
        }
        if (*(s32 *)(v11 - 4) == a1) {
            if (strcmp((s8 *)v11, (s8 *)local_c8) == 0) {
                v10 = 1;
            }
        }
        v11 = v11 + 104;
    }
L53_l:;
    ;
    fn_0066eb40(*(s32 *)(self + 8), 1);
    ((T *)(u32)g_00b74450)->fn_00802d00(1, 1);
    return 1;
}
