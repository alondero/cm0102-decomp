#include "match.h"
#include "classes.h"
void before() {}

// unplaced: object without a beginning
// unplaced: object built inside an expression
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098e614[];
extern "C" u8 g_0099c370[];
extern "C" u8 g_0099cae4[];
extern "C" u8 g_009a7d28[];
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a78880[];
extern "C" u8 g_00a78884[];
extern "C" u8 g_00a788ec[];
extern "C" u8 g_00a78950[];
extern "C" u8 g_00a789b4[];
extern "C" u8 g_00a789bc[];
extern "C" u8 g_00a78a20[];
extern "C" u8 g_00a78a40[];
extern "C" u8 g_00a78a50[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74358[];
extern "C" u8 g_00b74360[];
extern "C" s16 g_00b74362;
extern "C" u8 g_00b74367[];
extern "C" u8 g_00b74368[];
extern "C" u8 g_00b74450[];
extern "C" s32 g_00dd7ef0;
extern "C" u8 g_00de1f64[];
extern "C" s32 abs(s32);
void fn_004849c0(s32, s32);
s32 fn_0053b900(s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_0053ee50(s32, s32, s32, s32);
void fn_00542100(s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s8 fn_00669360(s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_007d5280(s32, s32, s32);
s32 fn_007d60c0(s32, s32, s32);
s32 fn_007d69f0(s32, s32, s32);
s32 fn_007da070(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_0094643a(s32);
extern "C" void fn_009464f0(s32, s32, ...);
extern "C" s32 fn_0094700c(s32, s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    Date fn_00417c10(s32);
    void fn_00450aa0(s32, s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    s32 fn_00549ef0(s32, s32);
    void fn_0054a650(s32, s32, s32);
    void fn_0054ba20(s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_0068d2e0();
    void fn_008033e0(s32);
    void fn_008035b0();
    void fn_00803710(s32);
    void fn_00803930();
    void fn_00803a90();
    s8 fn_0085a760(s32, s32);
    s32 fn_0085add0(s32, s32);
    void fn_0085e750(s32, s32, s32);
    void fn_0085e8f0(s32);
};

s32 fn_007d4460(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5)
{
    u8 whole_frame[1496];
    u8 o_frame_3a[8];


    u8 local_100040[8];
    s32 local_100038;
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
    s32 v15;
    s32 v16;
    u8 v17;
    s32 v18;
    u8 v19;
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
    u32 v30;
    s32 v31;
    u16 v32;
    s32 v33;
    s8 v34;
    v29 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 88);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v34 = fn_00669360(a1);
    v33 = (u32)g_00b63d60 + v34 * 72;
    if (fn_0053b900(a1) == 0 && *(s32 *)(v33 + 23) != 0) {
        v32 = *(u16 *)(v33 + 21);
        if (*(s16 *)g_00ae2c90 < v32) {
            *(s16 *)local_100040 = g_00ae2c92;
            ((T *)(u32)g_00b74360)->fn_00417c10((u32)&(Date(v32, (s16)(*(s32 *)local_100040 - 1))));
        } else {
            *(s16 *)local_100040 = g_00ae2c92;
            ((T *)(u32)g_00b74360)->fn_00417c10((u32)&(Date(v32, *(s16 *)(s32 *)local_100040)));
        }
    } else {
        *(s16 *)local_100040 = g_00ae2c92;
        ((T *)(u32)g_00b74360)->fn_00417c10((u32)&(Date(0, *(s16 *)(s32 *)local_100040)));
    }
    ((T *)(u32)g_00b74358)->fn_00417c10(((T *)(u32)(u8 *)&o_frame_3a)->fn_00549ef0(*(s16 *)g_00b74360, (s16)(g_00b74362 + 1)));
    v31 = a4;
    if (a4 == 0) {
        v31 = (u32)g_00a78a40;
    }
    v6 = fn_00945b00(v31, (u32)g_0099c370);
    if (v6 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 113);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    fn_00542100(a1, 0, (u32)(*(u8 (*)[200])(whole_frame + 516)), 200, 3, 1);
    ((T *)(u32)g_00ae2c90)->fn_0054ba20((u32)g_00de1f64, 2000, 255);
    fn_0066f4e0((u32)g_00b74368, (u32)g_00a78a20, 100, (u32)(*(u8 (*)[200])(whole_frame + 516)), (u32)g_00de1f64);
    fn_009464f0(v6, (u32)g_00a789bc);
    fn_009464f0(v6, (u32)g_0099cae4);
    fn_009464f0(v6, (u32)g_00b74368);
    fn_009464f0(v6, (u32)g_0099cae4);
    fn_009464f0(v6, (u32)g_00a789bc);
    fn_009464f0(v6, (u32)g_0099cae4);
    fn_009464f0(v6, (u32)g_0099cae4);
    fn_009464f0(v6, (u32)g_0099cae4);
    v1 = 1;
    if ((s8)(a3 & 1) != 0) {
        List o_frame_14;
        fn_004849c0(a1, (u32)(u8 *)&o_frame_14);
        fn_0066f4e0((u32)g_00b74368, (u32)g_00a789b4);
        fn_009464f0(v6, (u32)g_00a78950);
        fn_009464f0(v6, (u32)g_0099cae4);
        fn_009464f0(v6, (u32)g_00b74368);
        fn_009464f0(v6, (u32)g_0099cae4);
        fn_009464f0(v6, (u32)g_00a78950);
        fn_009464f0(v6, (u32)g_0099cae4);
        fn_009464f0(v6, (u32)g_0099cae4);
        fn_0066f4e0((u32)g_00b74368, (u32)g_00a788ec);
        fn_009464f0(v6, (u32)g_00b74368);
        fn_009464f0(v6, (u32)g_0099cae4);
        fn_009464f0(v6, (u32)g_00a78884);
        fn_009464f0(v6, (u32)g_0099cae4);
        *(s32 *)((u8 *)&o_frame_14 + 10) = *(s32 *)((u8 *)&o_frame_14 + 2);
        if (((T *)(u32)(u8 *)&o_frame_14)->fn_0068d2e0() != 0) {
            while (1) {
                v9 = *(s32 *)((T *)(u32)(u8 *)&o_frame_14)->fn_0068d1b0();
                *&local_100038 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v9);
                if (*&local_100038 != v29 && *(s32 *)a1 != *(s32 *)(*&local_100038 + 4) && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v9) != 0 && *(s32 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v9) + 4) == *(s32 *)a1) {
                    *&local_100038 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v9);
                }
                *(s8 *)g_00b74368 = 0;
                if (((T *)g_00dd7ef0)->fn_0085add0(a1, v29) != 0 && ((T *)g_00dd7ef0)->fn_0085a760(v9, a1) != 0) {
                    fn_00944c9f((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)g_0098806c, abs(((T *)g_00dd7ef0)->fn_0085a760(v9, a1)));
                } else {
                    fn_00944c9f((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)g_0098ba0c);
                }
                if ((u32)(*(u8 (*)[256])(whole_frame + 4)) == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_00a78a50, v29, v29, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1600);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v29);
                        *(s32 *)g_00b67a34 = v29;
                    }
                    v28 = 0;
                } else {
                    v30 = strlen((s8 *)(*(u8 (*)[256])(whole_frame + 4)));
                    if (v30 < 2) {
                        do {
                            *(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 4)) + v30) = 32;
                            v30 = v30 + 1;
                            *(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 4)) + v30) = 0;
                        } while (v30 < 2);
                        v28 = (u32)(*(u8 (*)[256])(whole_frame + 4));
                    } else {
                        *(s8 *)((u8 *)&(*(u8 (*)[256])(whole_frame + 4)) + 2) = 0;
                        v28 = (u32)(*(u8 (*)[256])(whole_frame + 4));
                    }
                }
                strcat((s8 *)g_00b74368, (s8 *)v28);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                fn_0053dba0(v9, (u32)(*(u8 (*)[256])(whole_frame + 4)), 200, 3);
                v27 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 25);
                strcat((s8 *)g_00b74368, (s8 *)v27);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                fn_0053ee50(*(s32 *)(v9 + 97), (u32)(*(u8 (*)[256])(whole_frame + 4)), 200, 1);
                v26 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 11);
                strcat((s8 *)g_00b74368, (s8 *)v26);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                v24 = *(s32 *)(v9 + 26);
                if (v24 != 0) {
                    v23 = v24 + 83;
                    v25 = (u32)(*(u8 (*)[256])(whole_frame + 4));
                } else {
                    v23 = (u32)g_0098ba0c;
                    v25 = (u32)(*(u8 (*)[256])(whole_frame + 4));
                }
                strcpy((s8 *)v25, (s8 *)v23);
                v22 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 3);
                strcat((s8 *)g_00b74368, (s8 *)v22);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                ((T *)(v9 + 16))->fn_0054a650((u32)(*(u8 (*)[256])(whole_frame + 4)), 200, 255);
                v21 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 8);
                strcat((s8 *)g_00b74368, (s8 *)v21);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                fn_00944c9f((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)g_0098806c, *(s8 *)(v9 + 24));
                v20 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 3);
                strcat((s8 *)g_00b74368, (s8 *)v20);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                v19 = *(u8 *)(v9 + 34);
                if (v19 != 0) {
                    fn_00944c9f((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)g_0098806c, v19);
                } else {
                    strcpy((s8 *)(*(u8 (*)[256])(whole_frame + 4)), (s8 *)g_0098ba0c);
                }
                v18 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 3);
                strcat((s8 *)g_00b74368, (s8 *)v18);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                v17 = *(u8 *)(v9 + 35);
                if (v17 != 0) {
                    fn_00944c9f((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)g_0098806c, v17);
                } else {
                    strcpy((s8 *)(*(u8 (*)[256])(whole_frame + 4)), (s8 *)g_0098ba0c);
                }
                v16 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 3);
                strcat((s8 *)g_00b74368, (s8 *)v16);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                v15 = *&local_100038;
                if (v15 != 0) {
                    ((T *)v15)->fn_0085e750((u32)(*(u8 (*)[256])(whole_frame + 4)), 0, 2);
                    ((T *)v15)->fn_0085e750((u32)g_00de1f64, 0, 1);
                    if (strlen((s8 *)g_00de1f64) <= strlen((s8 *)(*(u8 (*)[256])(whole_frame + 4)))) {
                        v13 = (u32)g_00de1f64;
                        v14 = (u32)(*(u8 (*)[256])(whole_frame + 4));
                    } else {
                        goto L53_l;
                    }
                } else {
                    v13 = (u32)g_0098ba0c;
                    v14 = (u32)(*(u8 (*)[256])(whole_frame + 4));
                }
                strcpy((s8 *)v14, (s8 *)v13);
            L53_l:;
                ;
                v12 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 8);
                strcat((s8 *)g_00b74368, (s8 *)v12);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                v11 = *&local_100038;
                if (v11 != 0) {
                    ((T *)v11)->fn_0085e8f0((u32)(*(u8 (*)[256])(whole_frame + 4)));
                } else {
                    strcpy((s8 *)(*(u8 (*)[256])(whole_frame + 4)), (s8 *)g_0098ba0c);
                }
                v10 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 8);
                strcat((s8 *)g_00b74368, (s8 *)v10);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                if (*(s32 *)(v9 + 57) != 0) {
                    v8 = *(s32 *)(v9 + 82);
                    if (v8 != 0) {
                        *(s32 *)&o_frame_3a = v8;
                        ((T *)(u32)(u8 *)&o_frame_3a)->fn_00450aa0((u32)(*(u8 (*)[256])(whole_frame + 4)), 200, 5);
                        goto L60_l;
                    }
                }
                fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)g_0098e614);
            L60_l:;
                ;
                v7 = fn_007da070((u32)(*(u8 (*)[256])(whole_frame + 4)), 8);
                strcat((s8 *)g_00b74368, (s8 *)v7);
                strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                fn_009464f0(v6, (u32)g_00b74368);
                fn_009464f0(v6, (u32)g_0099cae4);
                if (((T *)(u32)(u8 *)&o_frame_14)->fn_0068d2e0() == 0) {
                    break;
                }
                v29 = 0;
            }
        }
        fn_009464f0(v6, (u32)g_0099cae4);
        fn_009464f0(v6, (u32)g_0099cae4);
        fn_009464f0(v6, (u32)g_009a7d28, (u32)g_009f1308);
    }
    if ((s8)(a3 & 2) != 0) {
        v1 = fn_007d5280(a1, a2, v6);
        if (v1 == 0) {
        } else {
            v1 = 1;
        }
    }
    if ((s8)(a3 & 4) != 0) {
        v3 = fn_007d60c0(a1, a2, v6);
        if (v3 == 0) {
            v1 = v3;
        }
    }
    if ((s8)(a3 & 8) != 0) {
        v2 = fn_007d69f0(a1, a2, v6);
        if (v2 == 0) {
            v1 = v2;
        }
    }
    fn_00945a09(v6);
    if (a5 != 0) {
        v5 = a4;
        if (a4 == 0) {
            v5 = (u32)g_00a78a40;
        }
        v4 = fn_00945b00(v5, (u32)g_009899fc);
        if (v4 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a78a50, v4, v4, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 175);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
                *(s32 *)g_00b67a34 = v4;
            }
            v1 = 0;
            return v1;
        }
        ((T *)(u32)g_00b74450)->fn_008033e0(140);
        if (fn_0094700c((u32)g_00b74368, 200, v4) != 0) {
            do {
                if (*(s8 *)g_00b74368 != 0 && *(s8 *)((u32)g_00b74367 + strlen((s8 *)g_00b74368)) == 10) {
                    *(s8 *)((u32)g_00b74367 + strlen((s8 *)g_00b74368)) = 0;
                }
                if (strcmp((s8 *)g_00b74368, (s8 *)g_009f1308) == 0) {
                    ((T *)(u32)g_00b74450)->fn_00803930();
                } else {
                    ((T *)(u32)g_00b74450)->fn_00803710((u32)g_00b74368);
                }
            } while (fn_0094700c((u32)g_00b74368, 200, v4) != 0);
        }
        ((T *)(u32)g_00b74450)->fn_00803a90();
        ((T *)(u32)g_00b74450)->fn_008035b0();
        fn_00945a09(v4);
    }
    if (a4 == 0) {
        fn_0094643a((u32)g_00a78a40);
    }
    return v1;
    return v1;
}
