#include "match.h"

extern "C" s32 g_00ad9200;
extern "C" s32 g_00ad9290;
extern "C" s32 g_00ad9294;
extern "C" s32 g_00ad9298;
extern "C" s32 g_00ad92a0;
extern "C" s32 g_00ad92a4;
extern "C" s32 g_00ad92a8;
extern "C" u8 g_00ad9824[];
extern "C" u8 g_00ad9828[];
extern "C" u8 g_00ad9858[];
extern "C" u8 g_00ad985c[];

extern "C" void fn_0094cdcd(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11)
{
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
    if (a2 == 1) {
        v10 = a3 & 3;
        if (v10 == 0) {
            v6 = *(s32 *)((u32)g_00ad9824 + a4 * 4);
        } else {
            v6 = *(s32 *)((u32)g_00ad9858 + a4 * 4);
        }
        v9 = a4 * 4;
        v5 = v6 + 1;
        v4 = (a3 * 365 + v5 + (a3 - 1 >> 2) - 0x63db) % 7;
        if (v4 <= a6) {
            v2 = v5 + a5 * 7 + a6 - v4 - 7;
        } else {
            v2 = v5 + a5 * 7 + a6 - v4;
        }
        if (a5 == 5) {
            if (v10 == 0) {
                v8 = *(s32 *)((u32)g_00ad9828 + v9);
            } else {
                v8 = *(s32 *)((u32)g_00ad985c + v9);
            }
            if (v2 > v8) {
                v2 = v2 - 7;
            }
        }
    } else {
        if ((s8)(a3 & 3) == 0) {
            v3 = *(s32 *)((u32)g_00ad9824 + a4 * 4);
        } else {
            v3 = *(s32 *)((u32)g_00ad9858 + a4 * 4);
        }
        v2 = v3 + a7;
    }
    if (a1 == 1) {
        g_00ad9294 = v2;
        g_00ad9290 = a3;
        g_00ad9298 = a8 * 0x36ee80 + a9 * 0xea60 + a10 * 1000 + a11;
    } else {
        g_00ad92a4 = v2;
        v7 = a8 * 0x36ee80 + a9 * 0xea60 + g_00ad9200 * 1000 + a10 * 1000 + a11;
        g_00ad92a8 = v7;
        if (v7 < 0) {
            v1 = v2 - 1;
            g_00ad92a8 = v7 + 0x5265c00;
        } else if (v7 >= 0x5265c00) {
            v1 = v2 + 1;
            g_00ad92a8 = v7 - 0x5265c00;
        } else {
            goto L24_l;
        }
        g_00ad92a4 = v1;
    L24_l:;
        ;
        g_00ad92a0 = a3;
    }
}
