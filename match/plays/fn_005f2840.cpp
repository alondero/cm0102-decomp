#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_00989ad8[];
extern "C" u8 g_009cec94[];
extern "C" u8 g_009cecd0[];
extern "C" u8 g_009ced08[];
extern "C" u8 g_009ced18[];
extern "C" u8 g_009ced58[];
extern "C" u8 g_009ced98[];
extern "C" u8 g_009cedb0[];
extern "C" u8 g_009cedb8[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2378;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f64[];
s32 fn_004c0aa0(s32, s32, s32);
s32 fn_004c0b50(s32);
void fn_004c0c10(s32);
s32 fn_005455a0(s32);
s32 fn_00545880(s32);
void fn_005e8290(s32, s32, s32);
u32 fn_005f2580(s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s16 fn_0054cf70();
    s8 fn_0054cfb0();
    void fn_00802f80(s32, s32, s32, s32);
};

void fn_005f2840()
{
    u8 whole_frame[800];



    s32 v1;
    s32 v2;
    u16 v3;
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
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v16 = 0;
    v19 = fn_0090bde0((u32)g_009cedb8, (u32)g_00ad9c64);
    v1 = 1;
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 540)), (s8 *)v19);
    while (1) {
        v17 = 0;
        fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 4)), 0, (u32)(*(u8 (*)[260])(whole_frame + 540)), (u32)g_00989ad8, (u32)g_009cedb0);
        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 4)), (u32)(*(u8 (*)[276])(whole_frame + 264)), 0) == 0) {
            v18 = 1;
            do {
                if ((s8)v1 == 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ced98);
                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)g_00de1f64, v18, v16, -1);
                    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 4)), (s8 *)(u32)((*(u8 (*)[276])(whole_frame + 264)) + 16));
                    v15 = strlen((s8 *)(*(u8 (*)[260])(whole_frame + 4))) - 1;
                    if (v15 >= 0) {
                        do {
                            if (*(s8 *)((u32)(*(u8 (*)[260])(whole_frame + 4)) + v15) == 46) {
                                *(s8 *)((u32)(*(u8 (*)[260])(whole_frame + 4)) + v15) = 0;
                                break;
                            }
                            v15 = v15 - 1;
                        } while (v15 >= 0);
                    }
                    v14 = fn_005f2580((u32)(*(u8 (*)[260])(whole_frame + 4)));
                    switch ((s32)v14) {
                    case 0:
                    case 1:
                        v13 = 0;
                        for (v12 = 0; v12 < *(s32 *)g_00ae235c; v12 = v12 + 1, v13 = v13 + 581) {
                            if (fn_0090c1d0((u32)(*(u8 (*)[260])(whole_frame + 4)), fn_00545880(v13 + *(s32 *)g_00ae23b4), 1, 0) == 0) {
                                goto L35_l;
                            }
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_009ced58, (u32)((*(u8 (*)[276])(whole_frame + 264)) + 16));
                        fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                        break;
                    case 2:
                    case 3:
                        v11 = 0;
                        for (v10 = 0; v10 < g_00ae2378; v10 = v10 + 1, v11 = v11 + 107) {
                            if (fn_0090c1d0((u32)(*(u8 (*)[260])(whole_frame + 4)), fn_005455a0(v11 + g_00ae23d0), 1, 0) == 0) {
                                goto L35_l;
                            }
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_009ced18, (u32)((*(u8 (*)[276])(whole_frame + 264)) + 16));
                        fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                        break;
                    case 4:
                        v5 = 0;
                        for (v2 = 0; v2 < *(s32 *)g_00ae2364; v2 = v2 + 1, v5 = v5 + 110) {
                            v4 = *(s32 *)g_00ae23bc;
                            v7 = *(s32 *)(v5 + v4 + 8);
                            if (v7 == 0) {
                                v7 = (u32)g_00989ad8;
                            }
                            v8 = *(s32 *)(v5 + v4 + 4);
                            if (v8 == 0) {
                                v8 = (u32)g_00989ad8;
                            }
                            v3 = *(u16 *)(v5 + v4 + 18);
                            v9 = v5 + v4 + 16;
                            v6 = ((T *)v9)->fn_0054cfb0() + 1;
                            fn_00944c9f((u32)g_00de1f64, (u32)g_009ced08, v8, v7, ((T *)v9)->fn_0054cf70(), v6, v3);
                            if (fn_0090c1d0((u32)(*(u8 (*)[260])(whole_frame + 4)), (u32)g_00de1f64, 1, 0) == 0) {
                                goto L35_l;
                            }
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_009cecd0, (u32)((*(u8 (*)[276])(whole_frame + 264)) + 16));
                        fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                        break;
                    default:
                        fn_00944c9f((u32)g_00de1f64, (u32)g_009cec94, (u32)((*(u8 (*)[276])(whole_frame + 264)) + 16));
                        fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                        break;
                    }
                }
            L35_l:;
                ;
                v17 = v17 + 1;
                v18 = v18 + 1;
            } while (fn_004c0b50((u32)(*(u8 (*)[276])(whole_frame + 264))) == 0);
            v16 = v17;
        } else {
            v16 = 0;
        }
        fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 264)));
        if ((s8)v1 == 1) {
            v1 = 2;
        } else {
            break;
        }
    }
}
