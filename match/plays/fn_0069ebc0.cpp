#include "match.h"
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b74448;
extern "C" s32 g_00de1f44;
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_004cf5a0(s32);
    void fn_004d0b50(s32);
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_00690730(s32, s32);
    void fn_00690890(s32, s32);
    void fn_00694c80(s32);
    void fn_0069ba50(s32, s32);
    void fn_0069ebc0(s32, s32);
    void fn_006a2e00(s32, s32, s32, s32);
    void fn_007874b0(s32, s32);
    void fn_007f7270(s32);
    void fn_008674e0(s32);
    void fn_008b2470(s32, s32, s32);
};

void T::fn_0069ebc0(s32 a1, s32 a2)
{
    u8 whole_frame[528];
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
    u32 v16;
    u32 v17;
    s8 v18;
    s8 v19;
    s32 v20;
    s32 v21;
    s8 v22;
    s8 v23;
    if (fn_0053b900(a1) != 0) {
        v5 = *(s32 *)(a2 + 36);
        if (v5 != 0) {
            v23 = *(s8 *)(a2 + 40);
            if (v23 == 5 || v23 == 12) {
                if (v5 != 0) {
                    goto L8_l;
                }
                goto L30_l;
            }
        }
    }
    if (fn_0053b900(a1) == 0) {
        v5 = *(s32 *)(a2 + 57);
        if (v5 != 0) {
            goto L8_l;
        }
    }
    v5 = 0;
    goto L30_l;
L8_l:;
    ;
    if (fn_0053b900(a1) == 0) {
        v22 = *(s8 *)(a2 + 61);
        if ((v22 == 5 || v22 == 12) && v5 == *(s32 *)(a2 + 57)) {
            v21 = *(s32 *)(v5 + 83);
            if (v21 != 0 && *(s8 *)(v21 + 284) != 0) {
                v20 = *(s32 *)(v5 + 87);
                if (v20 != 0 && *(s32 *)(g_00adadfc + *(s32 *)v20 * 4) != 0) {
                    goto L23_l;
                }
                goto L24_l;
            }
            goto L24_l;
        }
    }
    if (fn_0053b900(a1) != 0) {
        v19 = *(s8 *)(a2 + 40);
        if (v19 != 5 && v19 != 12 || v5 != *(s32 *)(a2 + 36) || *(s16 *)(v5 + 128) <= 3500 || *(s32 *)(*(s32 *)(v5 + 83) + 113) != 0) {
            goto L24_l;
        }
    } else {
        goto L24_l;
    }
L23_l:;
    ;
    ((T *)self)->fn_0069ba50(v5, a2);
L24_l:;
    ;
    if (fn_0053b900(a1) == 0) {
        v18 = *(s8 *)(a2 + 61);
        if ((v18 == 15 || v18 == 12) && (v18 == 12 || v18 == 15)) {
            ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(a2);
        }
    }
L30_l:;
    ;
    ((T *)(*(s32 *)a1 * 73 + *(s32 *)self + 32))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 8)))->fn_00549f70(23, 7, 1971, -1));
    if (*(s32 *)(a2 + 105) == 0) {
        {

            {

                fn_00944cff((u32)g_009f18a4, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 272)), (u32)(*(u8 (*)[256])(whole_frame + 16)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 272)), (u32)(*(u8 (*)[256])(whole_frame + 16)), 0x3480);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    if (fn_0053b900(a1) == 0) {
        if (v5 != 0 && v5 == *(s32 *)(a2 + 57)) {
            v17 = *(s8 *)(a2 + 61) - 5;
            switch ((s32)v17) {
            case 10:
                if (*(s32 *)(a2 + 97) != 0) {
                    ((T *)self)->fn_00690730(a2, v5);
                } else {
                    {
                        u8 local_200_1[256];
                        {
                            u8 local_100_2[256];
                            fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_200_1, (u32)local_100_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 0x3491);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                if (*(s32 *)(a2 + 105) != 0) {
                    ((T *)self)->fn_00690890(a2, v5);
                    ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                    goto L114_l;
                }
                {
                    u8 local_200_3[256];
                    {
                        u8 local_100_4[256];
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3497);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                        goto L114_l;
                        case 6:
                            if (*(s32 *)(a2 + 97) != 0) {
                                ((T *)self)->fn_00690730(a2, v5);
                                ((T *)self)->fn_006a2e00(a2, v5, a1, 1);
                                goto L114_l;
                            }
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x34a0);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        ((T *)self)->fn_006a2e00(a2, v5, a1, 1);
                        goto L114_l;
                        case 7:
                            if (*(s32 *)(a2 + 97) == 0) {
                                {
                                    u8 file_name_7[256];
                                    u8 file_type_8[256];
                                    fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x34a9);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                            } else {
                                ((T *)self)->fn_00690730(a2, v5);
                            }
                        if (*(s32 *)(a2 + 105) != 0) {
                            ((T *)self)->fn_00690890(a2, v5);
                            ((T *)self)->fn_006a2e00(a2, v5, a1, 3);
                            goto L114_l;
                        }
                        fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_200_3, (u32)local_100_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 0x34af);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        break;
                        case 1:
                            case 3:
                                if (*(s32 *)(a2 + 105) != 0) {
                                    ((T *)self)->fn_00690890(a2, v5);
                                    ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                                    goto L114_l;
                                }
                        {
                            u8 file_name_9[256];
                            u8 file_type_10[256];
                            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_9, (s32)file_type_10);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x34b9);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                        goto L114_l;
                        case 0:
                            if (*(s32 *)(a2 + 105) != 0) {
                                ((T *)self)->fn_00690890(a2, v5);
                                ((T *)self)->fn_006a2e00(a2, v5, a1, 3);
                                goto L114_l;
                            }
                        fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_200_3, (u32)local_100_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 0x34c2);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        break;
                    }
                }
            default:
                if (*(s32 *)(a2 + 105) != 0) {
                    ((T *)self)->fn_00690890(a2, v5);
                }
                if (*(s32 *)(a2 + 97) != 0) {
                    ((T *)self)->fn_00690730(a2, v5);
                }
                ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                goto L114_l;
            }
            *(s32 *)g_00b67a34 = 0;
            ((T *)self)->fn_006a2e00(a2, v5, a1, 3);
        } else {
            ((T *)self)->fn_006a2e00(a2, 0, a1, 2);
        }
    } else {
        if (v5 != 0 && v5 == *(s32 *)(a2 + 36)) {
            v16 = *(s8 *)(a2 + 40) - 5;
            switch ((s32)v16) {
            case 10:
                if (*(s32 *)(a2 + 97) != 0) {
                    ((T *)self)->fn_00690730(a2, v5);
                } else {
                    {
                        u8 local_200_11[256];
                        {
                            u8 local_100_12[256];
                            fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_200_11, (u32)local_100_12);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 0x34f5);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                if (*(s32 *)(a2 + 105) != 0) {
                    ((T *)self)->fn_00690890(a2, v5);
                    ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                    goto L112_l;
                }
                {
                    u8 local_200_13[256];
                    {
                        u8 local_100_14[256];
                        fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_200_13, (u32)local_100_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 0x34fb);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        break;
                        case 6:
                            if (*(s32 *)(a2 + 97) != 0) {
                                ((T *)self)->fn_00690730(a2, v5);
                                ((T *)self)->fn_006a2e00(a2, v5, a1, 1);
                                goto L112_l;
                            }
                        {
                            u8 file_name_15[256];
                            u8 file_type_16[256];
                            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_15, (s32)file_type_16);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x3504);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        ((T *)self)->fn_006a2e00(a2, v5, a1, 1);
                        goto L112_l;
                        case 7:
                            if (*(s32 *)(a2 + 97) == 0) {
                                {
                                    u8 file_name_17[256];
                                    u8 file_type_18[256];
                                    fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_17, (s32)file_type_18);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x350d);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                            } else {
                                ((T *)self)->fn_00690730(a2, v5);
                            }
                        if (*(s32 *)(a2 + 105) != 0) {
                            ((T *)self)->fn_00690890(a2, v5);
                            ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                            goto L112_l;
                        }
                        fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_200_13, (u32)local_100_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 0x3513);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        break;
                        case 1:
                            case 3:
                                if (*(s32 *)(a2 + 105) != 0) {
                                    ((T *)self)->fn_00690890(a2, v5);
                                    ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                                    goto L112_l;
                                }
                        fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_200_13, (u32)local_100_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 0x351d);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        break;
                        case 0:
                            if (*(s32 *)(a2 + 105) != 0) {
                                ((T *)self)->fn_00690890(a2, v5);
                                ((T *)self)->fn_006a2e00(a2, v5, a1, 3);
                                goto L112_l;
                            }
                        fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_200_13, (u32)local_100_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 0x3526);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                        ((T *)self)->fn_006a2e00(a2, v5, a1, 3);
                        goto L112_l;
                    }
                }
            default:
                if (*(s32 *)(a2 + 105) != 0) {
                    ((T *)self)->fn_00690890(a2, v5);
                }
                if (*(s32 *)(a2 + 97) != 0) {
                    ((T *)self)->fn_00690730(a2, v5);
                }
                ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
                goto L112_l;
            }
            *(s32 *)g_00b67a34 = 0;
            ((T *)self)->fn_006a2e00(a2, v5, a1, 2);
        } else {
            ((T *)self)->fn_006a2e00(a2, 0, a1, 2);
        }
    L112_l:;
        ;
        if (*(s8 *)(a2 + 40) != 5) {
            *(s8 *)(a2 + 40) = 5;
        }
    }
L114_l:;
    ;
    if (*(s32 *)a2 >= *(s32 *)g_00ae2364 - 16) {
        ((T *)g_00b7431c)->fn_007874b0(a2, v5);
        v15 = *(s32 *)(a1 + 83);
        if (v15 != 0 && ((Bits0_1 *)(v15 + 284))->field != 0) {
            if (v5 != 0) {
                v9 = *(s32 *)(v5 + 83);
                if (v9 != 0) {
                    v10 = *(s32 *)g_00ae2364;
                    v11 = v10 - 16;
                    if (v11 < v10) {
                        v14 = *(s32 *)g_00ae23bc + v11 * 110 + 57;
                        do {
                            if (*(s8 *)(v14 + 38) != 0 && v14 - 57 != a2) {
                                v13 = *(s32 *)v14;
                                if (v13 != 0) {
                                    v12 = *(s32 *)(v13 + 87);
                                    if (v12 != 0 && *(s32 *)(v12 + 93) == v9) {
                                        goto L128_l;
                                    }
                                }
                            }
                            v11 = v11 + 1;
                            v14 = v14 + 110;
                        } while (v11 < v10);
                    }
                    *(s8 *)(v9 + 284) = *(s8 *)(v9 + 284) & 253;
                    *(s8 *)(*(s32 *)(v5 + 83) + 284) = *(s8 *)(*(s32 *)(v5 + 83) + 284) | 1;
                L128_l:;
                    ;
                }
            }
            *(s8 *)(*(s32 *)(a1 + 83) + 284) = *(s8 *)(*(s32 *)(a1 + 83) + 284) & 254;
            *(s8 *)(*(s32 *)(a1 + 83) + 284) = *(s8 *)(*(s32 *)(a1 + 83) + 284) | 2;
        }
    }
    if (fn_0053b900(a1) != 0) {
        ((T *)(a2 + 41))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)g_00ae2c90);
    } else {
        ((T *)(a2 + 62))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)g_00ae2c90);
    }
    *(s32 *)(a1 + 207) = a2;
    if (fn_0053b900(a1) == 0) {
        v8 = *(s32 *)(a2 + 97);
        *(s32 *)(a2 + 57) = a1;
        if (v8 != 0 && *(s16 *)(v8 + 11) + 750 > *(s16 *)(a1 + 128)) {
            v6 = 0;
            v7 = a1 + 215;
            while (v6 < 50) {
                if (*(s32 *)v7 == 0) {
                    if (v6 < 50) {
                        *(s32 *)(a1 + v6 * 4 + 215) = a2;
                        *(s8 *)(a2 + 61) = 12;
                        goto L146_l;
                    }
                    break;
                }
                v6 = v6 + 1;
                v7 = v7 + 4;
            }
        }
        *(s8 *)(a2 + 61) = 5;
    } else {
        *(s32 *)(a2 + 36) = a1;
        *(s8 *)(a2 + 40) = 5;
    }
L146_l:;
    ;
    if (*(s32 *)a2 >= *(s32 *)g_00ae2364 - 16) {
        ((T *)g_00b74448)->fn_007f7270(a2);
        ((T *)g_00de1f44)->fn_008b2470(a2, v5, a1);
    }
    ((T *)self)->fn_00694c80(a1);
    if (fn_0053b900(a1) == 0) {
        v4 = a1 + 215;
        v1 = 50;
        do {
            v3 = *(s32 *)v4;
            if (v3 != 0 && *(s32 *)(v3 + 97) != 0) {
                v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v3);
                if (v2 != 0) {
                    if ((s8)(*(s8 *)(v2 + 69) & 8) != 0) {
                        ((T *)v2)->fn_008674e0(8);
                    }
                    if ((*(s32 *)(v2 + 69) & 512) != 0) {
                        ((T *)v2)->fn_008674e0(512);
                    }
                    if ((*(s32 *)(v2 + 69) & 1024) != 0) {
                        ((T *)v2)->fn_008674e0(1024);
                    }
                    if ((*(s32 *)(v2 + 69) & 0x2000) != 0) {
                        ((T *)v2)->fn_008674e0(0x2000);
                    }
                    if ((*(s32 *)(v2 + 69) & 0x10000) != 0) {
                        ((T *)v2)->fn_008674e0(0x10000);
                    }
                    if ((*(s32 *)(v2 + 69) & 0x80000) != 0) {
                        ((T *)v2)->fn_008674e0(0x80000);
                    }
                    if ((*(s32 *)(v2 + 69) & 0x800000) != 0) {
                        ((T *)v2)->fn_008674e0(0x800000);
                    }
                }
            }
            v4 = v4 + 4;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
}
