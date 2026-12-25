#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_009880a8[];
extern "C" u8 g_009ce448[];
extern "C" u8 g_00a16d8c[];
extern "C" u8 g_00a5a47c[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a80558[];
extern "C" u8 g_00a80560[];
extern "C" u8 g_00a8056c[];
extern "C" u8 g_00a80598[];
extern "C" u8 g_00a805a4[];
extern "C" u8 g_00a805bc[];
extern "C" u8 g_00a805d4[];
extern "C" u8 g_00a805e0[];
extern "C" u8 g_00a8063c[];
extern "C" u8 g_00a806c4[];
extern "C" u8 g_00a806c8[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00aebdec;
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c90;
extern "C" u8 g_00dd70a8[];
extern "C" s32 g_00dd7118;
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_0053dba0(s32, s32, s32, s32);
void fn_00542100(s32, s32, s32, s32, s32, s32);
s32 fn_005e5ad0(s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
void fn_005edcc0(s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005fd210(s32);
    s32 fn_005fde40(s32);
    s32 fn_005fe040(s32);
    s32 fn_007fc7c0(s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_007ffe40(s32);
    s32 fn_007fff20(s32);
    s16 fn_007fff70();
    s32 fn_007fffa0(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_0081ff10()
{
    u8 whole_frame[1528];







    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s32 v30;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 6)) = 3;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 1) = 1;
    v10 = 1;
    fn_0041bfb0();
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(g_00ae31a8, g_00ae3184, (u32)g_00dd70a8);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5a47c);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    v23 = 145;
    if (g_00b77c90 != 0) {
        v29 = ((T *)(u32)g_00b74450)->fn_007fc7c0((u32)(*(u8 (*)[400])(whole_frame + 1128)));
        v23 = 145;
        if (v29 != 0) {
            for (v30 = 0; v30 < v29; v30 = v30 + 1) {
                if (v30 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a806c8, (u32)(*(u8 (*)[400])(whole_frame + 1128)));
                } else {
                    strcat((s8 *)g_00de1f64, (s8 *)g_00a806c4);
                    strcat((s8 *)g_00de1f64, (s8 *)((u32)(*(u8 (*)[400])(whole_frame + 1128)) + v30 * 20));
                }
            }
            v28 = g_00aebdec;
            ((T *)(u32)g_00b74450)->fn_00803fd0(110, 145, fn_005e5ad0(2, (u32)g_00de1f64) + 126, 165, 2, 0, 12, 2, v28, (u32)g_00de1f64, 1);
            v23 = 170;
        }
    }
    v27 = *(s32 *)g_00ae23bc;
    if (v27 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x39d8);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v26 = v27 + *(s32 *)g_00ae2364 * 110 - 15;
        v24 = 0;
        v25 = 16;
        do {
            if (*(s8 *)v26 == 1) {
                v24 = v24 + 1;
            }
            v26 = v26 - 110;
            v25 = v25 - 1;
        } while (v25 != 0);
        if (v24 != 0) {
            *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = (-v23 + 519) / fn_005e5cd0(3);
            v12 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v23, 780, 535, 3, 0, *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2), 0, 2, 0, -1);
            v17 = 0;
            v11 = 0;
            *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = 0;
            while (v11 < 16) {
                v16 = *(s32 *)g_00ae23bc;
                v15 = (*(s32 *)g_00ae2364 - v11 - 1) * 110 + v16;
                v14 = v15;
                if (*(s8 *)(v15 + 95) == 1) {
                    fn_0053dba0(v14, (u32)(*(u8 (*)[200])(whole_frame + 928)), 200, 1);
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[200])(whole_frame + 928)));
                    ((T *)(u32)g_00b74450)->fn_00804100(v12, 0, v17, 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64);
                    v22 = *(s32 *)(v14 + 36);
                    if (v22 != 0 && *(s32 *)(v14 + 57) != 0) {
                        fn_00542100(v22, 0, (u32)(*(u8 (*)[200])(whole_frame + 728)), 200, 1, 1);
                        fn_00542100(*(s32 *)(v14 + 57), 0, (u32)(*(u8 (*)[200])(whole_frame + 528)), 200, 1, 1);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_009ce448, (u32)(*(u8 (*)[200])(whole_frame + 728)), (u32)(*(u8 (*)[200])(whole_frame + 528)));
                        ((T *)(u32)g_00b74450)->fn_00804100(v12, 1, v17, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64);
                        goto L33_l;
                    }
                    if (v22 != 0) {
                        fn_00542100(v22, 0, (u32)g_00de1f64, 2000, 1, 1);
                        ((T *)(u32)g_00b74450)->fn_00804100(v12, 1, v17, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64);
                        goto L33_l;
                    }
                    v21 = *(s32 *)(v14 + 57);
                    if (v21 != 0) {
                        fn_00542100(v21, 0, (u32)g_00de1f64, 2000, 1, 1);
                        ((T *)(u32)g_00b74450)->fn_00804100(v12, 1, v17, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64);
                    }
                L33_l:;
                    ;
                    if (((T *)g_00b63c98)->fn_005fd210(v14) != 0) {
                        if ((s16)((T *)(u32)g_00b74450)->fn_007fffa0(v14) == -1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a805d4);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a805bc);
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v12, 2, v17, 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64);
                        switch (strlen((s8 *)((T *)g_00b63c98)->fn_005fde40(v14)) + 1) {
                        default:
                            v10 = 0;
                            break;
                        case 1:
                            break;
                        }
                        if ((s16)((T *)(u32)g_00b74450)->fn_007fffa0(v14) == -1) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 110, 0, 780, 0, 0, v17, 1, 0, 0, 12, 1, 0, 0, 0, 24, v14, v12);
                        } else {
                            v20 = *(s32 *)(v14 + 36);
                            if (v20 != 0) {
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 110, 0, 780, 0, 0, v17, 1, 0, 0, 12, 1, 0, 0, 0, 2005, v20, v12);
                            } else {
                                v19 = *(s32 *)(v14 + 57);
                                if (v19 != 0) {
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 110, 0, 780, 0, 0, v17, 1, 0, 0, 12, 1, 0, 0, 0, 2005, v19, v12);
                                }
                            }
                        }
                    } else if (((T *)g_00b63c98)->fn_005fe040(v14) != 0) {
                        switch (strlen((s8 *)((T *)g_00b63c98)->fn_005fde40(v14)) + 1) {
                        default:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a805a4);
                            break;
                        case 1:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80598);
                            break;
                        }
                        ((T *)(u32)g_00b74450)->fn_00804100(v12, 2, v17, 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64);
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 110, 0, 780, 0, 0, v17, 1, 0, 0, 12, 1, 0, 0, 0, 24, v14, v12);
                    } else {
                        if (g_00dd7118 == 0 && ((T *)(u32)g_00b74450)->fn_007fff20(((T *)(u32)g_00b74450)->fn_007fffa0(v14)) == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8056c, (u32)g_00ad9c64);
                            goto L63_l;
                        }
                        if (g_00dd7118 != 0) {
                            if (((T *)(u32)g_00b74450)->fn_007ffe40(v14) == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8056c, (u32)g_00ad9c64);
                                goto L63_l;
                            }
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16d8c);
                    L63_l:;
                        ;
                        ((T *)(u32)g_00b74450)->fn_00804100(v12, 2, v17, 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64);
                        v18 = *(s32 *)(v14 + 36);
                        if (v18 != 0) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 110, 0, 780, 0, 0, v17, 1, 0, 0, 12, 1, 0, 0, 0, 2005, v18, v12);
                        } else {
                            v13 = *(s32 *)(v14 + 57);
                            if (v13 != 0) {
                                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 110, 0, 780, 0, 0, v17, 1, 0, 0, 12, 1, 0, 0, 0, 2005, v13, v12);
                            }
                        }
                    }
                    v11 = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
                    v17 = v17 + 1;
                }
                v11 = v11 + 1;
                *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = v11;
            }
            goto L82_l;
        }
    }
    if (g_00dd7118 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8063c);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a805e0);
    }
    fn_005ed070(110, v23, 780, 535, 2, 0, 16, 4, g_00ae3184, (u32)g_00de1f64, 0);
L82_l:;
    ;
    v1 = 0;
    if (g_00dd7118 == 0) {
        v9 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)(*(u8 (*)[6])(whole_frame + 6)), 1, 0, 1, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
        ((T *)(u32)g_00b74450)->fn_00804100(v9, 0, 0, 48, g_00ae317e, 44, 3, g_00ae3184, (u32)g_00de1f64);
        if (fn_0066f4d0() == 10) {
            strcpy((s8 *)g_00de1f64, (s8 *)g_00a80560);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80558);
        }
        v1 = 0;
        if (*(s32 *)(g_00b63c98 + 8) == 0 && v10 != 0) {
            if (((T *)(u32)g_00b74450)->fn_007ffe40(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768)) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16d8c);
                ((T *)(u32)g_00b74450)->fn_008040a0(v9, 1, 0, 112, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 25, 0);
            } else {
                ((T *)(u32)g_00b74450)->fn_008040a0(v9, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 25, 0);
            }
        } else {
            ((T *)(u32)g_00b74450)->fn_00804100(v9, 1, 0, 48, g_00ae317e, 44, 3, g_00ae3184, (u32)g_00de1f64);
        }
    } else {
        v8 = ((T *)(u32)g_00b74450)->fn_007febb0();
        fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v8 == 0);
    }
    v7 = *(s32 *)g_00ae23bc;
    if (v7 == v1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a801dc, v1, v1, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x39d8);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        v4 = 0;
    } else {
        v6 = v7 + *(s32 *)g_00ae2364 * 110 - 15;
        v4 = 0;
        v5 = 16;
        do {
            if (*(s8 *)v6 == 1) {
                v4 = v4 + 1;
            }
            v6 = v6 - 110;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(v1, v4, v1);
    ((T *)(u32)g_00b74450)->fn_007ff270(1, ((T *)(u32)g_00b74450)->fn_007fff70(), v1);
    ((T *)(u32)g_00b74450)->fn_007ff270(2, *(s32 *)(g_00b63c98 + 8), v1);
    if (*(s32 *)g_00ae23bc == v1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a801dc, v1, v1, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x39d8);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v2 * 110 - 110;
            if (*(s8 *)(v3 + 95) == 1 && ((T *)(u32)g_00b74450)->fn_007ffe40(v3) != 0) {
                v1 = v1 + 1;
            }
            v2 = v2 + 1;
        } while (v2 < 16);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(3, v1, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(4, *(s32 *)(g_00b63c98 + 12), 0);
}
