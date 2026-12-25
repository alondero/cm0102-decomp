#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00a7de44[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f8;
extern "C" s32 g_00ae28fc;
extern "C" u32 g_00ae2900;
extern "C" s16 g_00ae2914;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd6bf8;
extern "C" s32 g_00dd7eec;
extern "C" u8 g_00de1f64[];
void fn_005e2eb0(s32, s32, s32, s32);
void fn_005e3b50(s32, s32, s32, s32, s32, s32);
void fn_005e6d80(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0068d520();
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00946ebb(s32);
struct T {
    void fn_0055f300(s32, s32, s32, s32);
    s32 fn_0055f620();
    void fn_0055f7c0(s32);
    s16 fn_00564080(s32, s32, s32);
    void fn_00568470(s32);
    s32 fn_00568560(s32, s32);
    void fn_0077ac00(s32);
    s32 fn_0077ac30(s32, s32, s32);
    s32 fn_0077af20(s32, s32);
    void fn_007fdc00();
    void fn_0084cb70(s32);
    s8 fn_0084cf00();
};

void T::fn_007fdc00()
{
    u8 whole_frame[1552];
    s32 self = (s32)this;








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
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    v3 = 0;
    v22 = -1;
    if (*(s32 *)(self + 0x3840) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 977);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s16 *)(self + 0x382a) = 0;
    *(s32 *)(self + 2044) = self + 0x132ea5;
    while (1) {
        v26 = g_00dd7eec;
        if (v26 != v3) {
            v24 = ((T *)v26)->fn_0084cf00();
            *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = v24;
            if (v24 != -1) {
                ((T *)g_00dd7eec)->fn_0084cb70(*(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4));
                g_00ae28fc = v3;
                if (g_00ae2900 < 1) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_009c3734, v3, v3, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 133);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                        *(s32 *)g_00b67a34 = v3;
                    }
                } else {
                    *(s8 *)g_00ae28f8 = 14;
                    g_00ae28fc += 1;
                }
                v25 = g_00ae28fc;
                if ((u32)(v25 + 1) > g_00ae2900) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_009c3734, v3, v3, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 133);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                        *(s32 *)g_00b67a34 = v3;
                    }
                } else {
                    *(s8 *)(v25 + g_00ae28f8) = v24;
                    g_00ae28fc += 1;
                }
                if (((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(g_00ae28f8, g_00ae28fc, g_00ae2914) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        fn_00944cff((u32)g_00a7ddbc, v3, v3, (s32)file_name_5, (s32)file_type_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1006);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                        *(s32 *)g_00b67a34 = v3;
                    }
                }
            }
        }
        v23 = self + 0x37fe;
        v8 = self + 0x382e;
        if (((T *)*(s32 *)(self + 0x3840))->fn_0077af20(*(s32 *)(self + 0x37fe), v8) != 0) {
            if (*(s8 *)*(s32 *)v23 == 0) {
                g_00dd6bf8 = 1;
            }
            if (((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_00564080(*(s32 *)(self + 0x3840), *(s16 *)v8, v23) == -2 == v3) {
                fn_00946ebb((u32)&(*(s32 *)(whole_frame + 0)));
            } else {
                break;
            }
        }
        fn_0068d520();
        if (*(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + 0x12f551) != v3) {
            g_00dd6bf8 = v3;
            v11 = ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_0055f620();
            if ((s16)v11 != -1 && (s16)v11 != (s16)v22) {
                v19 = *(s32 *)(self + 0x37ee);
                if (v19 != v3) {
                    v12 = (s16)v11 * 396;
                    v21 = *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + v12 + 0xba966);
                    v20 = v21;
                    if ((s16)v21 == (s16)v3) {
                        v20 = *(s16 *)(self + 0x26278e);
                    }
                    if (*(s32 *)(self + 0x37f2) == v20) {
                        ((void (*)(s32))v19)(1);
                        while (1) {
                            v18 = 0;
                            ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_0055f7c0(1);
                            *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + 0x12f53d) = 1;
                            ((void (*)())*(s32 *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018))();
                            *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + 0x12f53d) = v3;
                            *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + 0x12f4fa) = v3;
                            ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_0055f300(-1, -1, -1, -1);
                            while (v18 != -11) {
                                fn_0068d520();
                                v18 = ((s32 (*)(s32))*(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + 8))(((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_0055f620());
                                if (v18 == -9) {
                                L29_l:;
                                    ;
                                    v14 = *(s16 *)(self + 0x382a) * 768 + self;
                                    v15 = 60;
                                    v13 = *(s32 *)(v14 + 2014);
                                    *(s32 *)(v14 + 2018) = *(s32 *)(v13 + 500);
                                    *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014) = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018);
                                    *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2014) + 504) = v3;
                                    v17 = v13 + 20;
                                    do {
                                        v16 = *(s32 *)v17;
                                        if (v16 != 0 && *(s32 *)(v17 + 4) != 0) {
                                            fn_00944c94(v16);
                                        }
                                        v17 = v17 + 8;
                                        v15 = v15 - 1;
                                    } while (v15 != 0);
                                    fn_00944c94(v13);
                                    *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2024) -= 1;
                                    v3 = 0;
                                    *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + v12 + 0xba966) = *(s32 *)(self + 0x37f6);
                                    goto L35_l;
                                }
                            }
                        }
                        goto L29_l;
                    }
                }
            L35_l:;
                ;
                if (*(s32 *)(self + 0x3838) != v3) {
                    fn_005e3b50(10, 550, 80, 590, 16, g_00aebdea);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7de44);
                    fn_005e6d80(10, 550, 80, 590, 12, 1, g_00aebdec, (u32)g_00de1f64, -1);
                    fn_005e2eb0(10, 550, 80, 590);
                }
                if (((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_00568560(*(s32 *)(self + 0x3840), v11) == 0) {
                    goto L44_l;
                }
            }
            v22 = v11;
        } else if (g_00dd6bf8 != v3) {
            fn_00946ebb((u32)(*(u8 (*)[8])(whole_frame + 8)));
            v9 = *&(*(s32 *)(whole_frame + 0));
            v10 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
            if (v10 > v9 + 30 || v10 < v9) {
                ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_00568470(*(s32 *)(self + 0x3840));
                fn_00946ebb((u32)&(*(s32 *)(whole_frame + 0)));
            }
        }
    }
    ((T *)*(s32 *)(self + 0x3840))->fn_0077ac00(*(s16 *)v8);
L44_l:;
    ;
    v2 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = v3;
    v7 = *(s32 *)(v2 + 4);
    if ((u32)(v7 + 1) > *(u32 *)(v2 + 8)) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009c3734, v3, v3, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
            *(s32 *)g_00b67a34 = v3;
        }
    } else {
        *(s8 *)(v7 + *(s32 *)v2) = 19;
        *(s32 *)(v2 + 4) += 1;
    }
    v6 = *(s32 *)(v2 + 4);
    if ((u32)(v6 + 2) > *(u32 *)(v2 + 8)) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_009c3734, v3, v3, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 134);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
            *(s32 *)g_00b67a34 = v3;
        }
    } else {
        *(s16 *)(v6 + *(s32 *)v2) = -1;
        *(s32 *)(v2 + 4) += 2;
    }
    v1 = self + 0x132ea5;
    ((T *)v1)->fn_00564080(*(s32 *)(self + 0x3840), v3, v2);
    *(s32 *)(self + 0x3802) = v3;
    v5 = *(s32 *)(v2 + 4);
    if ((u32)(v5 + 1) > *(u32 *)(v2 + 8)) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_009c3734, v3, v3, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
            *(s32 *)g_00b67a34 = v3;
        }
    } else {
        *(s8 *)(v5 + *(s32 *)v2) = 20;
        *(s32 *)(v2 + 4) += 1;
    }
    v4 = *(s32 *)(v2 + 4);
    if ((u32)(v4 + 2) > *(u32 *)(v2 + 8)) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_009c3734, v3, v3, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 134);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
            *(s32 *)g_00b67a34 = v3;
        }
    } else {
        *(s16 *)(v4 + *(s32 *)v2) = -1;
        *(s32 *)(v2 + 4) += 2;
    }
    ((T *)v1)->fn_00564080(*(s32 *)(self + 0x3840), v3, v2);
    *(s32 *)(self + 2044) = self + 0x3844;
}
