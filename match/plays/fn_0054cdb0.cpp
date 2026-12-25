#include "match.h"

extern "C" s8 g_00ae2418;
extern "C" u8 g_00ae2470[];
extern "C" s16 g_00ae2472;
extern "C" s32 g_00ae2474;
extern "C" void fn_0094627a(s32);
void fn_0054cf60();
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_0054cdb0(s32, s32);
};

s32 T::fn_0054cdb0(s32 whole_1, s32 a2)
{
    s16 a1 = whole_1;
    s32 self = (s32)this;
    s32 v1;
    u16 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    v8 = g_00ae2418;
    if ((s8)(v8 & 1) == 0) {
        v7 = v8 | 1;
        *(s16 *)g_00ae2470 = 40;
        g_00ae2418 = v7;
        g_00ae2472 = 1972;
        g_00ae2474 = 1;
        fn_0094627a((u32)fn_0054cf60);
    }
    v5 = *(u16 *)(self + 2);
    v3 = (u32)whole_1 >> 16;
    v1 = 0;
    if ((u16)v3 <= v5) {
        if ((u16)v3 >= v5 && a1 > *(s16 *)self) {
            if (v5 == (u16)v3) {
                goto L25_l;
            }
        } else {
            if (v5 != (u16)v3) {
                {
                    u8 local_8[8];
                    ((T *)(u32)g_00ae2470)->fn_00417c10((u32)local_8, self);
                }
                v2 = g_00ae2472;
                if (v2 > (u16)v3) {
                    do {
                        v2 = v2 - 1;
                        v4 = v2;
                        if (v4 % 2 != 1 && v4 % 4 == 0 && (v4 % 100 != 0 || v4 % 400 == 0)) {
                            v1 = v1 + 366;
                        } else {
                            v1 = v1 + 365;
                        }
                    } while (v2 > (u16)v3);
                    goto L24_l;
                }
                goto L25_l;
            }
            goto L25_l;
        }
    }
    {
        u8 local_8_1[8];
        ((T *)(u32)g_00ae2470)->fn_00417c10((u32)local_8_1, self);
    }
    v2 = g_00ae2472;
    if (v2 < (u16)v3) {
        do {
            v6 = (u16)(v2 - 1);
            if (v6 % 2 != 1 && v6 % 4 == 0 && (v6 % 100 != 0 || v6 % 400 == 0)) {
                v1 = v1 - 366;
            } else {
                v1 = v1 - 365;
            }
            v2 = v2 + 1;
        } while (v2 < (u16)v3);
    } else {
        goto L25_l;
    }
L24_l:;
    ;
    g_00ae2472 = v2;
L25_l:;
    ;
    return v1 + *(s16 *)self - a1;
}
