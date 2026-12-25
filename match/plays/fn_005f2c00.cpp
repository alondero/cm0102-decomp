#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_00989ad8[];
extern "C" u8 g_0098ed18[];
extern "C" u8 g_00990a80[];
extern "C" u8 g_009914d4[];
extern "C" u8 g_009c9f64[];
extern "C" u8 g_009cec24[];
extern "C" u8 g_009cedb0[];
extern "C" u8 g_009cedb8[];
extern "C" u8 g_009cedc4[];
extern "C" u8 g_009cedcc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
s32 fn_004c0aa0(s32, s32, s32);
s32 fn_004c0b50(s32);
void fn_004c0c10(s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed780(s32, s32, s32, s32, s32, s32);
void fn_005edcc0(s32, s32);
s32 fn_005f2580(s32);
s32 fn_005f2700(s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_005f3410();
struct T {
    void fn_00403320(s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_005f2c00()
{
    u8 whole_frame[3960];





    s32 v1;
    s16 v2;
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
    s32 v15;
    s32 v16;
    fn_004568f0_005a53c0 o_frame[10];
    v16 = fn_0090bde0((u32)g_009cedb8, (u32)g_00ad9c64);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 2920)), (s8 *)v16);
    v14 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v11 = 1;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    fn_0041bfb0();
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009914d4, (u32)g_00ad9c64);
    ((T *)(u32)g_00b74450)->fn_00803f30(g_00aebe04, g_00ae3184, (u32)g_00de1f64);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)((u8 *)&o_frame + 4), (u32)g_009c9f64);
    *(s32 *)((u8 *)&o_frame + 204) = 1;
    *(s32 *)((u8 *)&o_frame + 208) = 1;
    fn_0066f4e0((u32)((u8 *)&o_frame + 216), (u32)g_0098ed18);
    *(s32 *)((u8 *)&o_frame + 416) = 1;
    *(s32 *)((u8 *)&o_frame + 420) = 2;
    fn_0066f4e0((u32)((u8 *)&o_frame + 428), (u32)g_009cedcc);
    *(s32 *)((u8 *)&o_frame + 628) = 1;
    *(s32 *)((u8 *)&o_frame + 632) = 3;
    fn_0066f4e0((u32)((u8 *)&o_frame + 640), (u32)g_009cedc4);
    *(s32 *)((u8 *)&o_frame + 840) = 1;
    *(s32 *)((u8 *)&o_frame + 844) = 0;
    fn_0066f4e0((u32)((u8 *)&o_frame + 852), (u32)g_00990a80);
    *(s32 *)((u8 *)&o_frame + 1052) = 1;
    *(s32 *)((u8 *)&o_frame + 1056) = 4;
    *&(*(s32 *)(whole_frame + 0)) = 80;
    *&(*(s32 *)(whole_frame + 4)) = 545;
    fn_005ed780((u32)(u8 *)&o_frame, 5, v14, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 1);
    v11 = 1;
    if (v7 == 0) {
        v7 = fn_00944cf1(0xdac0);
        v5 = 0;
        if (v7 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cec24, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1235);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 8)), 0, (u32)(*(u8 (*)[260])(whole_frame + 2920)), (u32)g_00989ad8, (u32)g_009cedb0);
        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 8)), (u32)(*(u8 (*)[276])(whole_frame + 268)), 0) == 0) {
            v12 = v7 + 260;
            do {
                strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 8)), (s8 *)(u32)((u8 *)&(*(u8 (*)[276])(whole_frame + 268)) + 16));
                v15 = strlen((s8 *)(*(u8 (*)[260])(whole_frame + 8))) - 1;
                if (v15 >= 0) {
                    do {
                        if (*(s8 *)((u32)(*(u8 (*)[260])(whole_frame + 8)) + v15) == 46) {
                            *(s8 *)((u32)(*(u8 (*)[260])(whole_frame + 8)) + v15) = 0;
                            break;
                        }
                        v15 = v15 - 1;
                    } while (v15 >= 0);
                }
                if (fn_005f2580((u32)(*(u8 (*)[260])(whole_frame + 8))) == v14) {
                    v13 = fn_005f2700((u32)(*(u8 (*)[260])(whole_frame + 8)));
                    if (v13 != 0) {
                        if (v5 >= 100) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_009cec24, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1270);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            goto L24_l;
                        }
                        fn_009466d0(v12 - 260, (u32)(*(u8 (*)[260])(whole_frame + 8)), 260);
                        *(s8 *)(v12 - 1) = 0;
                        fn_009466d0(v12, v13, 300);
                        *(s8 *)(v12 + 299) = 0;
                        v5 = v5 + 1;
                        v12 = v12 + 560;
                    }
                }
            } while (fn_004c0b50((u32)(*(u8 (*)[276])(whole_frame + 268))) == 0);
            if (v5 != 0) {
                fn_00945333(v7, v5, 560, (u32)fn_005f3410);
            }
            v11 = 1;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(v11, v7, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v5, 0);
        fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 268)));
    }
    v9 = fn_005e5cd0(3);
    v10 = *&(*(s32 *)(whole_frame + 4));
    v8 = (v10 - *&(*(s32 *)(whole_frame + 0)) - 16) / v9;
    v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, *&(*(s32 *)(whole_frame + 0)), 780, v10, v11, 0, (s8)v8, 0, 2, 0, -1);
    for (v6 = 0; v6 < v5; v6 = v6 + 1, v7 = v7 + 560) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v7 + 260);
        ((T *)(u32)g_00b74450)->fn_008040a0(v2, 0, v6, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 2, v7);
    }
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v3 = (u32)g_00b74c4c + g_00b77c7a * 768;
    if (v2 != -1) {
        ((T *)(v2 * 3057 + *(s32 *)v3 + 4))->fn_00403320(v4);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(4, v2, 0);
    v1 = ((T *)(u32)g_00b74450)->fn_007febb0();
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v1 == 0);
L24_l:;
    ;
}
