#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e5fc[];
extern "C" u8 g_0098e604[];
extern "C" u8 g_0098e614[];
extern "C" u8 g_0098e61c[];
extern "C" u8 g_0098e620[];
extern "C" u8 g_0098e628[];
extern "C" u8 g_0099cae4[];
extern "C" u8 g_009a7d28[];
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a78880[];
extern "C" u8 g_00a78950[];
extern "C" u8 g_00a78a50[];
extern "C" u8 g_00a78b64[];
extern "C" u8 g_00a78b88[];
extern "C" u8 g_00a78bc0[];
extern "C" u8 g_00a78c08[];
extern "C" u8 g_00a78c4c[];
extern "C" u8 g_00a78c90[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74358[];
extern "C" s16 g_00b7435a;
extern "C" u8 g_00b74360[];
extern "C" s16 g_00b74362;
extern "C" u8 g_00b74368[];
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_00441c10(s32, s32, s64, s32);
s32 fn_0053b900(s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_00669630(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" void fn_009464f0(s32, s32, ...);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_007da130();
struct T {
    Date fn_00417c10(s32);
    s64 fn_0043f460(s32);
    void fn_0054a650(s32, s32, s32);
    s32 fn_0054cfb0();
    void fn_008cc030(s32, s32, s32, s32, s32, s32);
};

u32 fn_007d60c0(s32 a1, u32 a2, s32 a3)
{
    u8 whole_frame[2288];
    u32 o_frame_plain[2];



    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 v31;
    s32 v32;
    s32 v33;
    *&(*(s32 *)(whole_frame + 4)) = 0;
    if (fn_0053b900(a1) != 0) {
        return 0;
    }
    *(s16 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = g_00b74362;
    v31 = g_00b7435a;
    v32 = ((T *)(u32)g_00b74358)->fn_0054cfb0();
    v33 = *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4);
    ((T *)g_00de1f54)->fn_008cc030(((T *)(u32)g_00b74360)->fn_0054cfb0(), v33, v32, v31, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[8])(whole_frame + 8)));
    v22 = 0;
    if (*(s32 *)(*(u8 (*)[8])(whole_frame + 8)) > 0) {
        v25 = 0;
        do {
            v24 = v25 + *&(*(s32 *)(whole_frame + 4));
            v30 = *(s32 *)a1;
            if (*(s32 *)(v24 + 16) != v30 && *(s32 *)(v24 + 20) != v30) {
                v28 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) - 1;
                v25 = v25 - 37;
                v29 = *&(*(s32 *)(whole_frame + 4)) + v28;
                *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v28;
                v27 = v28 * 36 + v29;
                v22 = v22 - 1;
                v26 = v27 + 29;
                *(s32 *)v24 = *(s32 *)v27;
                *(s32 *)(v24 + 4) = *(s32 *)(v26 - 25);
                *(s32 *)(v24 + 8) = *(s32 *)(v26 - 21);
                *(s32 *)(v24 + 12) = *(s32 *)(v26 - 17);
                *(s32 *)(v24 + 16) = *(s32 *)(v26 - 13);
                *(s32 *)(v24 + 20) = *(s32 *)(v26 - 9);
                *(s32 *)(v24 + 24) = *(s32 *)(v26 - 5);
                v23 = v24 + 29;
                *(s8 *)(v24 + 28) = *(s8 *)(v26 - 1);
                Date o_frame = ((T *)v23)->fn_00417c10(v26);
            }
            v22 = v22 + 1;
            v25 = v25 + 37;
        } while (v22 < *(s32 *)(*(u8 (*)[8])(whole_frame + 8)));
        v21 = *&(*(s32 *)(whole_frame + 4));
    } else {
        v21 = *&(*(s32 *)(whole_frame + 4));
    }
    if (*(s32 *)(*(u8 (*)[8])(whole_frame + 8)) != 0) {
        fn_00945333(v21, *(s32 *)(*(u8 (*)[8])(whole_frame + 8)), 37, (u32)fn_007da130);
    }
    fn_00669630(g_00b74362, a1, (u32)(*(u8 (*)[200])(whole_frame + 28)), 200);
    fn_0066f4e0((u32)g_00b74368, (u32)g_00a78c90, (u32)(*(u8 (*)[200])(whole_frame + 28)));
    fn_009464f0(a3, (u32)g_00a78950);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_00b74368);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_00a78950);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_0099cae4);
    v3 = 1;
    do {
        if ((s8)v3 == 1) {
            fn_0066f4e0((u32)g_00b74368, (u32)g_00a78c4c);
        } else {
            fn_0066f4e0((u32)g_00b74368, (u32)g_00a78c08);
        }
        fn_009464f0(a3, (u32)g_00b74368);
        fn_009464f0(a3, (u32)g_0099cae4);
        fn_009464f0(a3, (u32)g_00a78bc0);
        fn_009464f0(a3, (u32)g_0099cae4);
        v4 = 0;
        if (*(s32 *)(*(u8 (*)[8])(whole_frame + 8)) > 0) {
            v6 = 0;
            *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = 0;
            v5 = 0;
            do {
                v10 = v6 + *&(*(s32 *)(whole_frame + 4));
                if ((s8)v3 == 1) {
                    if (*(s32 *)(v10 + 16) == *(s32 *)a1) {
                    } else {
                        goto L77_l;
                    }
                } else if ((s8)v3 == 2 && *(s32 *)(v10 + 20) != *(s32 *)a1) {
                    goto L77_l;
                }
                v20 = v10 + 29;
                *(s8 *)g_00b74368 = 0;
                ((T *)v20)->fn_0054a650((u32)(*(u8 (*)[200])(whole_frame + 28)), 200, 255);
                if ((u32)(*(u8 (*)[200])(whole_frame + 28)) == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1600);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v18 = 0;
                } else {
                    v19 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 28)));
                    if (v19 < 8) {
                        do {
                            *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 28)) + v19) = 32;
                            v19 = v19 + 1;
                            *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 28)) + v19) = 0;
                        } while (v19 < 8);
                        v18 = (u32)(*(u8 (*)[200])(whole_frame + 28));
                    } else {
                        *(s8 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 28)) + 8) = 0;
                        v18 = (u32)(*(u8 (*)[200])(whole_frame + 28));
                    }
                }
                strcat((s8 *)g_00b74368, (s8 *)v18);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                fn_0053e140(*(s32 *)(v10 + 4), *(s32 *)(v10 + 8), *(s32 *)(v10 + 12), (u32)(*(u8 (*)[200])(whole_frame + 28)), 200, 1, *(s32 *)v10);
                if ((u32)(*(u8 (*)[200])(whole_frame + 28)) == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1600);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v16 = 0;
                } else {
                    v17 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 28)));
                    if (v17 < 25) {
                        do {
                            *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 28)) + v17) = 32;
                            v17 = v17 + 1;
                            *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 28)) + v17) = 0;
                        } while (v17 < 25);
                        v16 = (u32)(*(u8 (*)[200])(whole_frame + 28));
                    } else {
                        *(s8 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 28)) + 25) = 0;
                        v16 = (u32)(*(u8 (*)[200])(whole_frame + 28));
                    }
                }
                strcat((s8 *)g_00b74368, (s8 *)v16);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                if ((s8)v3 == 1) {
                    v15 = *(s32 *)(v10 + 20);
                    if (v15 > -1) {
                        strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 28)), (s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 56));
                    } else {
                        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 28)), (u32)g_0098e604);
                    }
                } else {
                    if ((s8)v3 == 2) {
                        v14 = *(s32 *)(v10 + 16);
                        if (v14 > -1) {
                            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 28)), (s8 *)(*(s32 *)g_00ae23b4 + v14 * 581 + 56));
                            goto L45_l;
                        }
                    }
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 28)), (u32)g_00a78b88, (u32)g_00ad9c64);
                }
            L45_l:;
                ;
                if ((u32)(*(u8 (*)[200])(whole_frame + 28)) == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1600);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v12 = 0;
                } else {
                    v13 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 28)));
                    if (v13 < 25) {
                        do {
                            *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 28)) + v13) = 32;
                            v13 = v13 + 1;
                            *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 28)) + v13) = 0;
                        } while (v13 < 25);
                        v12 = (u32)(*(u8 (*)[200])(whole_frame + 28));
                    } else {
                        *(s8 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 28)) + 25) = 0;
                        v12 = (u32)(*(u8 (*)[200])(whole_frame + 28));
                    }
                }
                strcat((s8 *)g_00b74368, (s8 *)v12);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                v11 = *(s32 *)(v10 + 24);
                if (v11 != 0 && *(s8 *)(v10 + 28) == 1) {
                    *(s32 *)&o_frame_plain = v11;
                    fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_plain)->fn_0043f460(5), 5);
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 28)), (u32)g_0098e628, (u32)g_00de1f64);
                    goto L70_l;
                }
                if (v11 != 0) {
                    *(s32 *)&o_frame_plain = v11;
                    fn_00441c10((u32)(*(u8 (*)[200])(whole_frame + 28)), 200, ((T *)(u32)(u8 *)&o_frame_plain)->fn_0043f460(5), 5);
                    goto L70_l;
                }
                v9 = *(s8 *)(v10 + 28);
                if (v9 == 1) {
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 28)), (u32)g_0098e620);
                } else if (v9 == 2) {
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 28)), (u32)g_0098e5fc);
                } else if (v9 == 4) {
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 28)), (u32)g_0098e61c);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 28)), (u32)g_0098e614);
                }
            L70_l:;
                ;
                if ((u32)(*(u8 (*)[200])(whole_frame + 28)) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_5, (s32)file_type_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1600);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v7 = 0;
                } else {
                    v8 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 28)));
                    if (v8 < 8) {
                        do {
                            *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 28)) + v8) = 32;
                            v8 = v8 + 1;
                            *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 28)) + v8) = 0;
                        } while (v8 < 8);
                        v7 = (u32)(*(u8 (*)[200])(whole_frame + 28));
                    } else {
                        *(s8 *)((u8 *)&(*(u8 (*)[200])(whole_frame + 28)) + 8) = 0;
                        v7 = (u32)(*(u8 (*)[200])(whole_frame + 28));
                    }
                }
                strcat((s8 *)g_00b74368, (s8 *)v7);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                fn_009464f0(a3, (u32)g_00b74368);
                fn_009464f0(a3, (u32)g_0099cae4);
                v4 = 1;
            L77_l:;
                ;
                v5 = v5 + 1;
                v6 = *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) += 37;
            } while (v5 < *(s32 *)(*(u8 (*)[8])(whole_frame + 8)));
            if (v4 != 0) {
                goto L80_l;
            }
        }
        fn_0066f4e0((u32)g_00b74368, (u32)g_00a78b64, (u32)g_00ad9c64);
        fn_009464f0(a3, (u32)g_00b74368);
        fn_009464f0(a3, (u32)g_0099cae4);
    L80_l:;
        ;
        fn_009464f0(a3, (u32)g_0099cae4);
        v2 = v3 + 1;
        v3 = (u8)v2;
    } while (v2 <= 2);
    v1 = *&(*(s32 *)(whole_frame + 4));
    if (v1 != 0) {
        fn_009452ca(v1);
    }
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_0099cae4);
    fn_009464f0(a3, (u32)g_009a7d28, (u32)g_009f1308);
    return 1;
}
