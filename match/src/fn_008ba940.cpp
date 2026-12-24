#include "match.h"

extern "C" void *memset(void *, int, unsigned int);
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_00990f7c[];
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a8d104[];
extern "C" u8 g_00a8d1d8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae3154[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de1f65[];
void fn_0041c0d0(s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e4800(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_008ac600(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_008b5520(s8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
#pragma pack(push, 1)
struct Mark { s32 x; s8 y; void clear() { x = 0; y = 0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct Man { s32 player; s8 flag[5]; };
#pragma pack(pop)
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s16, s32);
};

void fn_008ba940()
{
    s16 local_222;
    u8 local_220[6];
    s32 local_210;
    s32 local_20c;
    s32 local_208;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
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
    s8 v15;
    s32 v16;
    s32 v17;
    // guard 0x00de1f48
    static s16 g_00de1f4a = fn_005e4800(0, 192, 0, 0);
    *(s8 *)local_220 = 10;
    *(s8 *)(local_220 + 1) = 6;
    *(s8 *)(local_220 + 2) = 6;
    *(s8 *)(local_220 + 3) = 6;
    *(s8 *)(local_220 + 4) = 6;
    *(s8 *)(local_220 + 5) = 6;
    *(s8 *)&local_222 = 3;
    *(s8 *)((u8 *)&local_222 + 1) = 1;
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v17 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v12 = 6;
    v13 = v8;
    while (v12 != 0) {
        if (*(s32 *)v13 != -1) {
            if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v13 * 110 + 105) != 0) {
                v15 = -1;
                v14 = 0;
                while (v15 < 5) {
                    if (v14 != 0) {
                        goto L16_l;
                    }
                    if (v15 == -1) {
                        v16 = *(s32 *)(v17 + 211);
                    } else {
                        v16 = *(s32 *)(v17 + v15 * 4 + 415);
                    }
                    if (v16 != 0 && *(s32 *)v16 == *(s32 *)v13) {
                        v14 = 1;
                    }
                    v15 = v15 + 1;
                }
                if (v14 != 0) {
                    goto L16_l;
                }
            }
            *(s32 *)v13 = -1;
            memset((void *)(v13 + 4), 0, 5);
        }
    L16_l:;
        ;
        v13 = v13 + 9;
        v12 = v12 - 1;
    }
    fn_0041c0d0(0);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    v11 = fn_005e4800(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(120, 140, 769, 459, 1, 0, 1, 0, 48, v11, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8d104);
    ((T *)(u32)g_00b74450)->fn_00803fd0(130, 150, 759, 195, 48, *(s16 *)g_00aebdea, 12, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1);
    v10 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(130, 419, 759, 449, 2, (u32)&local_222, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v10, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f7c);
    ((T *)(u32)g_00b74450)->fn_008040a0(v10, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
    fn_008ac600(140, 215, 749, 399, (u32)&local_204, (u32)&local_208, (u32)&local_20c, (u32)&local_210, 1, v10, 0x40000000);
    v6 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(145, 220, 744, 394, 6, (u32)local_220, 6, 0, 1, 0, -1);
    Man *men = (Man *)v8;
    s16 k;
    v5 = 0;
    v9 = 0;
    for (k = 0; k < 6; k++) {
        switch (v9) {
        case 0:
            v4 = 3;
            break;
        case 1:
            v4 = 4;
            break;
        case 2:
            v4 = 5;
            break;
        case 3:
            v4 = 6;
            break;
        case 4:
            v4 = 7;
            break;
        case 5:
            v4 = 8;
            break;
        default:
            fn_00944cff((u32)g_00a8d1d8, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2378);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            break;
        }
        if (men[k].player != -1) {
            strcpy((s8 *)g_00de1f64, (s8 *)g_009f1308);
            fn_0053dba0(*(s32 *)g_00ae23bc + men[k].player * 110, (u32)g_00de1f65, 2000, 1);
            ((T *)(u32)g_00b74450)->fn_008040a0(v6, 0, v5, 1, 0, 1, 2, *(s16 *)g_00ae3154, (u32)g_00de1f64, 2007, *(s32 *)g_00ae23bc + men[k].player * 110);
        }
        for (s8 i = 0; i < 5; i++) {
            fn_008b5520(i, (u32)g_00de1f64, 2000);
            if (men[k].player == -1) {
                ((T *)(u32)g_00b74450)->fn_00804100(v6, i + 1, v5, 1, 0, 12, 2, *(s16 *)g_00ae317e, (u32)g_00de1f64);
            } else {
                if (men[k].flag[i] != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v6, i + 1, v5, 545, *(s16 *)g_00aebdec, 12, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64, v4, i);
                } else {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v6, i + 1, v5, 1, 0, 12, 2, g_00de1f4a, (u32)g_00de1f64, v4, i);
                }
            }
        }
        v5++;
        v9++;
    }
}
