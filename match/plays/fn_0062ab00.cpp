#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_009e7f68[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_0054c5b0(s32);
    s16 fn_0054cdb0(s32, s32);
    s32 fn_0062ab00(s32);
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
};

s32 T::fn_0062ab00(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[10];
    s32 local_100008;
    u8 local_42c[6];
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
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
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    v1 = 0;
    v21 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 351);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v2 = 0;
        return v2;
    }
    *(s32 *)local_42c = fn_009326e0(a1, (u32)g_009e7f68, 0, 22, 4);
    if (*(s32 *)local_42c == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 359);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v2 = 0;
        return v2;
    }
    v25 = fn_00944e46(*(s32 *)g_00ae2364 * 31);
    *(s32 *)self = v25;
    if (v25 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 367);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)local_42c);
    } else {
        v24 = fn_00932c30(v25, 31, *(s32 *)g_00ae2364, *(s32 *)local_42c);
        if (v24 != *(s32 *)g_00ae2364) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 375);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v17 = self + 8;
            if (fn_00932c30(v17, 4, 1, *(s32 *)local_42c) != 1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 383);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v19 = fn_00944e46(*(s32 *)v17 * 48);
                *(s32 *)(self + 4) = v19;
                if (v19 == 0) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_9, (s32)file_type_10);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 392);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    if (abs(g_00dd7110) < 0x3e024) {
                        v20 = 0;
                        if (*(s32 *)v17 > 0) {
                            do {
                                if (fn_00932c30(v21 + *(s32 *)(self + 4), 44, 1, *(s32 *)local_42c) != 1) {
                                    {
                                        u8 file_name_11[256];
                                        u8 file_type_12[256];
                                        fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 406);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    goto L17_l;
                                }
                                ;
                                *(s16 *)(v21 + *(s32 *)(self + 4) + 44) = ((T *)(u32)&(((T *)(*(s32 *)(self + 4) + v21 + 32))->fn_0054c5b0(*(s16 *)(*(s32 *)(self + 4) + v21 + 40))))->fn_0054cdb0(g_00ae2c90, g_00ae2c94);
                                Date o_frame_12 = ((T *)(v21 + *(s32 *)(self + 4) + 32))->fn_0054c5b0(*(s16 *)(v21 + *(s32 *)(self + 4) + 42));
                                v22 = (u32)&o_frame_12;
                                v20 = v20 + 1;
                                *(s16 *)(v21 + *(s32 *)(self + 4) + 46) = ((T *)v22)->fn_0054cdb0(g_00ae2c90, g_00ae2c94);
                                v21 = v21 + 48;
                            } while (v20 < *(s32 *)v17);
                            v1 = 0;
                        }
                    } else {
                        v18 = fn_00932c30(v19, 48, *(s32 *)v17, *(s32 *)local_42c);
                        if (v18 != *(s32 *)v17) {
                            {
                                u8 file_name_13[256];
                                u8 file_type_14[256];
                                fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 421);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_00932b00((u32)local_42c);
                            goto L34_l;
                        }
                    }
                    v12 = self + 20;
                    if (fn_00932c30(v12, 4, 1, *(s32 *)local_42c) != 1) {
                        {
                            u8 file_name_15[256];
                            u8 file_type_16[256];
                            fn_00944cff((u32)g_009e7f28, v1, v1, (s32)file_name_15, (s32)file_type_16);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 430);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                            *(s32 *)g_00b67a34 = v1;
                        }
                        fn_00932b00((u32)local_42c);
                    } else {
                        v16 = *(s32 *)v12;
                        if (v16 != v1) {
                            v15 = v16 * 5;
                            *(s32 *)(self + 24) = v16;
                            v14 = fn_00944e46(v16 * 2 + v15 * 4);
                            *(s32 *)(self + 16) = v14;
                            if (v14 == v1) {
                                {
                                    u8 file_name_17[256];
                                    u8 file_type_18[256];
                                    fn_00944cff((u32)g_009e7f28, v1, v1, (s32)file_name_17, (s32)file_type_18);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 445);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                                    *(s32 *)g_00b67a34 = v1;
                                }
                                fn_00932b00((u32)local_42c);
                                goto L65_l;
                            }
                            v13 = fn_00932c30(v14, 22, *(s32 *)v12, *(s32 *)local_42c);
                            if (v13 != *(s32 *)v12) {
                                {
                                    u8 file_name_19[256];
                                    u8 file_type_20[256];
                                    fn_00944cff((u32)g_009e7f28, v1, v1, (s32)file_name_19, (s32)file_type_20);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 453);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                                    *(s32 *)g_00b67a34 = v1;
                                }
                                goto L17_l;
                            }
                        }
                        v8 = self + 32;
                        if (fn_00932c30(v8, 4, 1, *(s32 *)local_42c) != 1) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                fn_00944cff((u32)g_009e7f28, v1, v1, (s32)file_name_21, (s32)file_type_22);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 462);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                                *(s32 *)g_00b67a34 = v1;
                            }
                            goto L17_l;
                        }
                        v11 = *(s32 *)v8;
                        if (v11 != v1) {
                            *(s32 *)(self + 36) = v11;
                            v10 = fn_00944e46(v11 * 17);
                            *(s32 *)(self + 28) = v10;
                            if (v10 == v1) {
                                {
                                    u8 file_name_23[256];
                                    u8 file_type_24[256];
                                    fn_00944cff((u32)g_009e7f28, v1, v1, (s32)file_name_23, (s32)file_type_24);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 478);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                                    *(s32 *)g_00b67a34 = v1;
                                }
                                goto L17_l;
                            }
                            v9 = fn_00932c30(v10, 17, *(s32 *)v8, *(s32 *)local_42c);
                            if (v9 != *(s32 *)v8) {
                                {
                                    u8 file_name_25[256];
                                    u8 file_type_26[256];
                                    fn_00944cff((u32)g_009e7f28, v1, v1, (s32)file_name_25, (s32)file_type_26);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 487);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                                    *(s32 *)g_00b67a34 = v1;
                                }
                                fn_00932b00((u32)local_42c);
                                goto L65_l;
                            }
                        }
                        if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, *(s32 *)local_42c) != 1) {
                            {
                                u8 file_name_27[256];
                                u8 file_type_28[256];
                                fn_00944cff((u32)g_009e7f28, v1, v1, (s32)file_name_27, (s32)file_type_28);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 496);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                                *(s32 *)g_00b67a34 = v1;
                            }
                            fn_00932b00((u32)local_42c);
                            v2 = 0;
                            return v2;
                        }
                        if (*(s16 *)&frame__0 != (s16)v1) {
                            v7 = *(s32 *)(self + 40);
                            if (v7 != v1) {
                                ((T *)v7)->fn_0068d040();
                                fn_00944c94(v7);
                            }
                            v5 = (u32)new fn_0068d020();
                            v3 = 0;
                            v4 = *(s16 *)&frame__0;
                            *(s32 *)(self + 40) = v5;
                            if (v4 > (s16)v1) {
                                do {
                                    if (fn_00932c30((u32)((u8 *)&frame__0 + 2), 6, 1, *(s32 *)local_42c) != 1) {
                                        {
                                            u8 file_name_29[256];
                                            u8 file_type_30[256];
                                            fn_00944cff((u32)g_009e7f28, v1, v1, (s32)file_name_29, (s32)file_type_30);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 519);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                                            *(s32 *)g_00b67a34 = v1;
                                        }
                                        fn_00932b00((u32)local_42c);
                                        goto L65_l;
                                    }
                                    ((T *)*(s32 *)(self + 40))->fn_0068d0d0((u32)((u8 *)&frame__0 + 2), 6);
                                    v3 = v3 + 1;
                                } while (v3 < *(s16 *)&frame__0);
                            }
                        }
                        fn_00932b00((u32)local_42c);
                        v2 = 1;
                        return v2;
                    }
                L34_l:;
                    ;
                    v2 = 0;
                    return v2;
                }
            }
        }
    L17_l:;
        ;
        fn_00932b00((u32)local_42c);
        v2 = 0;
        return v2;
    }
L65_l:;
    ;
    v2 = 0;
    return v2;
    return v2;
}
