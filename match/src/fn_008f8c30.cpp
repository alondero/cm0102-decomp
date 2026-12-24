#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009880a8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098e6e8[];
extern "C" u8 g_009afe7c[];
extern "C" u8 g_00a7a0ec[];
extern "C" u8 g_00a9e98c[];
extern "C" u8 g_00aa1170[];
extern "C" u8 g_00aa118c[];
extern "C" u8 g_00aa119c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s16);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s16 fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
    s16 fn_00804100(s32, s32, s32, s32, s16, s32, s32, s16, s32);
};

void fn_008f8c30()
{
    s16 local_3a6;
    s8 local_3a4_0[8];
    s32 local_39c_0;
    s8 local_39c_4[4];
    s32 local_394;
    u8 local_190[400];
    s32 v1;
    s32 v2;
    s8 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    local_3a4_0[0] = 2;
    local_3a4_0[1] = 20;
    local_3a4_0[2] = 2;
    local_3a4_0[3] = 10;
    local_3a4_0[4] = 2;
    local_3a4_0[5] = 2;
    local_3a4_0[6] = 2;
    *(s8 *)&local_3a6 = 3;
    *(s8 *)((u8 *)&local_3a6 + 1) = 1;
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    if (v5 == 0) {
        {
            u8 local_390[256];
            {
                u8 local_290[256];
                fn_00944cff((u32)g_00a9e98c, v5, v5, (u32)local_290, (u32)local_390);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_290, (u32)local_390, 0x21a6);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    } else {
        v7 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        if (v7 != 0) {
            v6 = *(s32 *)(v7 + 57);
            if (v6 == 0) {
                u8 local_390_1[256];
                {
                    u8 local_290_2[256];
                    fn_00944cff((u32)g_00a9e98c, v6, v6, (u32)local_390_1, (u32)local_290_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_390_1, (u32)local_290_2, 0x21bb);
                }
            } else {
                fn_0041c790(v5, 0, 0);
                fn_0053b640(v6, 1, (u32)&local_394, (u32)(u8 *)&local_39c_0);
                ((T *)(u32)g_00b74450)->fn_00803f30(local_39c_0, *&local_394, v6 + 56);
                fn_0053dba0(v5, (u32)local_190, 400, 5);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa119c, (u32)local_190);
                ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
                local_39c_4[0] = 405 / fn_005e5cd0(3);
                v2 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 7, (u32)(u8 *)local_3a4_0, *(s32 *)(local_39c_4 + 0), 0, 2, 0, -1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa118c);
                ((T *)(u32)g_00b74450)->fn_008040a0(v2, 1, 0, 1, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0, 0);
                if (v3 == 1) {
                    v4 = ((T *)(u32)g_00b74450)->fn_00804100(v2, 2, 0, 48, *(s16 *)g_00aebe04, 12, 3, *(s16 *)g_00ae317e, (u32)g_0098ba0c);
                } else {
                    v4 = ((T *)(u32)g_00b74450)->fn_008040a0(v2, 2, 0, 48, *(s16 *)g_00aebe04, 12, 3, *(s16 *)g_00ae3184, (u32)g_0098ba0c, 1, 0);
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(2, v4, 0);
                if (v3 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a0ec);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1170, v3);
                }
                ((T *)(u32)g_00b74450)->fn_00804100(v2, 3, 0, 1, *(s16 *)g_00ae31aa, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                if (v3 == 4) {
                    ((T *)(u32)g_00b74450)->fn_00804100(v2, 4, 0, 48, *(s16 *)g_00aebe04, 12, 3, *(s16 *)g_00ae317e, (u32)g_009afe7c);
                } else {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v2, 4, 0, 48, *(s16 *)g_00aebe04, 12, 3, *(s16 *)g_00ae3184, (u32)g_009afe7c, 2, 0);
                }
                fn_0075db00(4, 0);
                v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_3a6, 1, 0, 1, local_39c_0, -1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 3, 0);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e6e8);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 4, 0);
                return;
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        } else {
            {
                u8 local_390_3[256];
                {
                    u8 local_290_4[256];
                    fn_00944cff((u32)g_00a9e98c, 0, 0, (u32)local_390_3, (u32)local_290_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_390_3, (u32)local_290_4, 0x21b4);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        }
    }
    *(s32 *)g_00b67a34 = 0;
}
