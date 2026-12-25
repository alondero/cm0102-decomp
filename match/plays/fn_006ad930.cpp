#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_006ad930(s32, s32, s8, s8, s8, s8);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
};

#pragma optimize("p", on)
void T::fn_006ad930(s32 a1, s32 a2, s8 a3, s8 a4, s8 a5, s8 a6)
{
    s32 self = (s32)this;
    s8 v1;
    s16 v2;
    s8 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s8 v8;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x5cd2);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        Message o_frame(0x178f, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)a2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, a3);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, a4);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, a5);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, a6);
        v3 = 0;
        v8 = *(s8 *)(*(s32 *)(a2 + 83) + 133);
        if (v8 > 14) {
            v7 = *(s16 *)(a2 + 128);
            v5 = (u16)v7 * 3 + 0x1388;
        } else {
            v7 = *(s16 *)(a2 + 128);
            v6 = (u16)v7;
            v5 = v6 * 2 + 2500;
            if (v8 <= 8) {
                v5 = v6 * 2 + 1250;
            }
        }
        if (v7 < 0x109a && (s16)v5 > 0x1388) {
            v5 = 0x1388;
        }
        v4 = v5;
        if (*(s8 *)(a2 + 100) == 3) {
            v4 = (s32)((double)(s16)v5 * 0.5);
        }
        if (*(s32 *)(*(s32 *)(a2 + 105) + 60) < v4) {
            v3 = 1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, v3);
        v2 = *(s16 *)(a2 + 128);
        if (v2 <= 0x109a || *(s8 *)(a2 + 127) >= 10) {
            v1 = 0;
            if (v2 > 0x1676) {
                v1 = 0;
                if (*(s8 *)(a2 + 127) >= 14) {
                    goto L18_l;
                }
            } else {
                goto L18_l;
            }
        }
        v1 = 1;
    L18_l:;
        ;
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, v1);
        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a2);
    }
}
