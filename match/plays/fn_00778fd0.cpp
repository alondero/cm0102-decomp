#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00990f7c[];
extern "C" u8 g_00a643cc[];
extern "C" u8 g_00a64424[];
extern "C" u8 g_00a64460[];
extern "C" u8 g_00a644b4[];
extern "C" u8 g_00a644e8[];
extern "C" u8 g_00a64564[];
extern "C" u8 g_00a645a0[];
extern "C" u8 g_00a645c4[];
extern "C" u8 g_00a645e4[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdf0;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005409b0(s32);
void fn_00542100(s32, s32, s32, s32, s8, s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_0076db00(s32, s32, s32, s32, s32, s32);
    void fn_00775610(s32, s32, s32, s32, u8);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_00804030(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
};

void fn_00778fd0()
{
    u8 local_40e[14];
    s32 local_400;
    s32 local_3fc;
    u8 local_390[300];
    u8 local_264[100];
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s16 v11;
    v11 = g_00aebdf0;
    *(s16 *)&local_3fc = g_00ae3184;
    v7 = -1;
    *(s16 *)&local_400 = v11;
    *(s8 *)(local_40e + 2) = -1;
    *(s8 *)local_40e = 3;
    *(s8 *)(local_40e + 1) = 1;
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    *(s8 *)(local_40e + 10) = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    *(s32 *)(local_40e + 6) = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v3 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a645e4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 103);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v2 = *(s32 *)(v3 + 36);
    if (v2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a645e4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 111);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_0041c250(v2, 0, 0);
    fn_0075db00(4, 0);
    v10 = *(s8 *)(local_40e + 10);
    if (v10 != 0 && v10 != 2) {
        fn_00542100(v2, 1, (u32)g_00de1f64, 2000, 3, 1);
    } else {
        fn_00542100(v2, 0, (u32)g_00de1f64, 2000, 3, 1);
    }
    fn_0053b640(v2, 1, (u32)&local_400, (u32)&local_3fc);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_3fc, *&local_400, (u32)g_00de1f64);
    v9 = *(s32 *)(v5 + 36);
    if (v9 != 0) {
        if (fn_005409b0(v9) != 0) {
            v7 = 2;
        } else {
            v7 = (u8)~*(s8 *)(v5 + 94) >> 2 & 1;
        }
        *(s8 *)(local_40e + 2) = v7;
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(3, v7, 0);
    v8 = 0;
    if (v7 != -1) {
        v8 = 0;
        if (((T *)g_00b74318)->fn_0076db00(*(s32 *)(v2 + 83), *(s32 *)(local_40e + 2), v5, 0, (u32)g_00de1f64, 2000) == 0) {
            v8 = 1;
        }
    }
    v4 = *(s32 *)(local_40e + 10);
    if ((*(s32 *)(local_40e + 6) == 0 || ((T *)g_00b74318)->fn_0076db00(*(s32 *)(v2 + 83), v4, v5, 1, (u32)g_00de1f64, 2000) != 0) && v8 == 0) {
        v6 = *(s32 *)(local_40e + 6);
        if (v7 != -1) {
            if (v6 != 0) {
                {
                    u8 local_3f4[100];
                    ((T *)g_00b74318)->fn_00775610(v4, *(s8 *)(*(s32 *)(g_00b74318 + 54) + *(s32 *)*(s32 *)(v2 + 83)) != 0, (u32)local_3f4, 100, 0);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64564, *(s8 *)(v2 + 82), *(s8 *)(v2 + 82), (u32)local_3f4);
                    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
                    fn_0053dba0(v5, (u32)local_390, 300, 1);
                    ((T *)g_00b74318)->fn_00775610(*(s32 *)(local_40e + 2), *(s8 *)(*(s32 *)(g_00b74318 + 54) + *(s32 *)*(s32 *)(v2 + 83)) != 0, (u32)local_264, 100, 1);
                    ((T *)g_00b74318)->fn_00775610(v4, *(s8 *)(*(s32 *)(g_00b74318 + 54) + *(s32 *)*(s32 *)(v2 + 83)) != 0, (u32)local_3f4, 100, 1);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a644e8, (u32)local_390, (u32)local_264, (u32)local_3f4);
                }
                goto L39_l;
            }
        } else if (v6 != 0) {
            {
                u8 local_3f4_3[100];
                ((T *)g_00b74318)->fn_00775610(v4, *(s8 *)(*(s32 *)(g_00b74318 + 54) + *(s32 *)*(s32 *)(v2 + 83)) != 0, (u32)local_3f4_3, 100, 0);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a644b4, (u32)local_3f4_3);
                ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
                fn_0053dba0(v5, (u32)local_390, 300, 1);
                ((T *)g_00b74318)->fn_00775610(v4, *(s8 *)(*(s32 *)(g_00b74318 + 54) + *(s32 *)*(s32 *)(v2 + 83)) != 0, (u32)local_3f4_3, 100, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64460, (u32)local_390, (u32)local_3f4_3);
            }
            goto L38_l;
        }
        {
            u8 local_3f4_4[100];
            ((T *)g_00b74318)->fn_00775610(v4, *(s8 *)(*(s32 *)(g_00b74318 + 54) + *(s32 *)*(s32 *)(v2 + 83)) != 0, (u32)local_3f4_4, 100, 0);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64424, (u32)local_3f4_4);
            ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
            fn_0053dba0(v5, (u32)local_390, 300, 1);
            ((T *)g_00b74318)->fn_00775610(v4, *(s8 *)(*(s32 *)(g_00b74318 + 54) + *(s32 *)*(s32 *)(v2 + 83)) != 0, (u32)local_3f4_4, 100, 1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a643cc, (u32)local_390, (u32)local_3f4_4);
        }
    L38_l:;
        ;
    L39_l:;
        ;
        fn_005ed070(110, 145, 780, 535, 2, 0, 15, 4, g_00ae3184, (u32)g_00de1f64, 0);
        v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)local_40e, 1, 0, 1, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 1, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, 0);
        return;
    }
    fn_005ed070(110, 145, 780, 535, 2, 0, 15, 4, g_00ae3184, (u32)g_00de1f64, 0);
    if (*(s32 *)(local_40e + 6) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a645c4);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a645a0);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f7c);
    ((T *)(u32)g_00b74450)->fn_00804030(110, 555, 780, 590, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 1, 0);
}
