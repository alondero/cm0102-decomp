#include "match.h"
#include "classes.h"
void before() {}
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf360;
extern "C" s8 g_009f18a0;
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00b67a34[];
extern "C" s8 g_00b67a40;
extern "C" s32 g_00b74448;
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00de1f44;
extern "C" s32 g_00de1f54;
s32 fn_0053b900(s32);
s8 fn_0053c590(s32, s32, s32);
s32 fn_0053ca90(s32);
s32 fn_005409b0(s32);
s8 fn_00544820(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_004c7950(s32, s32);
    s32 fn_004cf6d0(s32);
    void fn_004d0b50(s32);
    Date fn_0054c8e0(s32);
    s32 fn_0054cdb0(s32, s32);
    s8 fn_0054cfb0();
    s8 fn_005986b0();
    s32 fn_005a0590(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_0068f9c0();
    void fn_00690730(s32, s32);
    void fn_00690890(s32, s32);
    void fn_00694c80(s32);
    void fn_00697c40();
    void fn_0069b650();
    void fn_0069ba50(s32, s32);
    void fn_0069d060();
    void fn_0069fd50(s32, s32);
    void fn_006a2e00(s32, s32, s32, s32);
    void fn_006a3770(s32, s32);
    void fn_006a4c40(s32);
    void fn_006a4f80(s32, s32);
    void fn_006abef0();
    void fn_007f7270(s32);
    void fn_0085a470(s32, s32);
    void fn_0085a850(s32, s32, s32);
    s32 fn_0085add0(s32, s32);
    void fn_008b2470(s32, s32, s32);
    void fn_008cb810(s32);
    s32 fn_008cde70(s32, s32);
};

void T::fn_0068f9c0()
{
    s32 self = (s32)this;
    u8 frame__2d[27];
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
    u32 v20;
    u32 v21;
    u32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    u16 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s8 v30;
    Date o_frame_0 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0(180);
    if (g_009f18a0 != 0) {
        g_00b67a40 = ((T *)(u32)g_00ae2c90)->fn_0054cfb0();
        g_009f18a0 = 0;
    } else if (((T *)(u32)g_00ae2c90)->fn_0054cfb0() != g_00b67a40) {
        v30 = ((T *)(u32)g_00ae2c90)->fn_0054cfb0();
        v28 = *(s32 *)g_00ae23b4;
        g_00b67a40 = v30;
        for (v27 = 0; v27 < *(s32 *)g_00ae235c; v27 = v27 + 1, v28 = v28 + 581) {
            if (fn_0053b900(v28) != 0) {
                v29 = *(s32 *)(v28 + 83);
                if (v29 == 0 || *(s32 *)(v29 + 113) == 0) {
                    goto L8_l;
                }
            }
            ((T *)self)->fn_006a4c40(v28);
        L8_l:;
            ;
        }
        ((T *)self)->fn_0069d060();
    }
    v25 = *(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - 1696;
    v23 = 16;
    do {
        v24 = *(s32 *)(v25 - 7);
        if (v24 != 0 && *(s8 *)(v25 + 31) != 0) {
            v26 = *(u16 *)v25;
            if (*(u16 *)((u8 *)&o_frame_0 + 2) > v26 || *(u16 *)((u8 *)&o_frame_0 + 2) >= v26 && *(s16 *)&o_frame_0 > *(s16 *)(v25 - 2)) {
                *(s8 *)(*(s32 *)v24 * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)v24 * 73 + *(s32 *)self + 2) & 254;
            }
        }
        v25 = v25 + 110;
        v23 = v23 - 1;
    } while (v23 != 0);
    if (*(s16 *)g_00ae2c90 % 7 == 0) {
        ((T *)self)->fn_00697c40();
    }
    ((T *)self)->fn_0069b650();
    *(s32 *)(*(s32 *)(self + 8) + 10) = *(s32 *)(*(s32 *)(self + 8) + 2);
    v1 = ((T *)*(s32 *)(self + 8))->fn_0068d1b0();
    if (v1 != 0) {
        do {
            v5 = *(s32 *)g_00ae2c90;
            v4 = g_00ae2c94;
            *(s32 *)((u8 *)&frame__2d + 3) = v5;
            *(s32 *)((u8 *)&frame__2d + 7) = v4;
            if (date_later((u32)((u8 *)&frame__2d + 3), v1 + 22) != 0) {
                v9 = *(s32 *)g_00ae23bc + *(s32 *)(v1 + 6) * 110;
                v6 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 14) * 581;
                if (*(s32 *)v9 >= *(s32 *)g_00ae2364 - 16) {
                    if (*(s8 *)(v9 + 95) == 0) {
                        ((T *)(*(s32 *)(v1 + 14) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
                        ((T *)*(s32 *)(self + 8))->fn_0068d1f0(v1);
                        ((T *)self)->fn_0069ba50(v6, v9);
                    } else if (*(s32 *)(v9 + 57) != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v9 + 62), *(s32 *)(v9 + 66)) < 90) {
                        ((T *)(*(s32 *)(v1 + 14) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
                        ((T *)self)->fn_0069ba50(v6, v9);
                        ((T *)*(s32 *)(self + 8))->fn_0068d1f0(v1);
                    } else {
                        ((T *)self)->fn_006a4f80(v6, v9);
                        ((T *)*(s32 *)(self + 8))->fn_0068d1f0(v1);
                        ((T *)self)->fn_0069ba50(v6, v9);
                    }
                } else if (*(s32 *)(v9 + 105) == 0) {
                    ((T *)(*(s32 *)(v1 + 14) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
                    ((T *)*(s32 *)(self + 8))->fn_0068d1f0(v1);
                    ((T *)self)->fn_0069ba50(v6, v9);
                } else {
                    if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v9) != 0) {
                        ((T *)(*(s32 *)(v1 + 14) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
                    } else if ((s8)(*(s8 *)(*(s32 *)v9 * 79 + g_00ae2d0c + 11) & 48) != 0 && (*(s32 *)(v9 + 105) == 0 || *(s32 *)(v9 + 97) == 0)) {
                        ((T *)(*(s32 *)(v1 + 14) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
                    } else {
                        if (fn_0053ca90(v6) != 0) {
                            ((T *)(*(s32 *)(v1 + 14) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
                            ((T *)*(s32 *)(self + 8))->fn_0068d1f0(v1);
                            goto L197_l;
                        }
                        if (((T *)g_00de1f54)->fn_008cde70(v9, 0) != 0) {
                            ((T *)(*(s32 *)(v1 + 14) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
                            ((T *)*(s32 *)(self + 8))->fn_0068d1f0(v1);
                            goto L197_l;
                        }
                        if (fn_0053b900(v6) != 0) {
                            v8 = *(s32 *)g_00ae23bc + *(s32 *)(v1 + 6) * 110;
                            v7 = *(s32 *)(v8 + 36);
                            if (v7 != 0 && *(s8 *)(v8 + 40) != 11) {
                            } else {
                                goto L65_l;
                            }
                        } else {
                            goto L65_l;
                        }
                    L50_l:;
                        ;
                        if (v7 == 0) {
                            goto L54_l;
                        }
                    L51_l:;
                        ;
                        if (*(s32 *)(v7 + 207) == v9 && fn_00544820(v7) != 0) {
                            ((T *)self)->fn_006a3770(v7, 1);
                            ((T *)self)->fn_0069ba50(v7, *(s32 *)g_00ae23bc + *(s32 *)(v1 + 6) * 110);
                        }
                    L54_l:;
                        ;
                        ((T *)(*(s32 *)(v1 + 14) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)&(Date(23, 7, 1971, -1)));
                        if (*(s32 *)(v9 + 105) == 0) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1506);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                        }
                        if (fn_0053b900(v6) == 0) {
                            if (v7 != 0 && v7 == *(s32 *)(v9 + 57)) {
                                v22 = *(s8 *)(v9 + 61) - 5;
                                switch ((s32)v22) {
                                case 10:
                                    if (*(s32 *)(v9 + 97) != 0) {
                                        ((T *)self)->fn_00690730(v9, v7);
                                    }
                                    break;
                                case 1:
                                case 3:
                                    break;
                                case 6:
                                    if (*(s32 *)(v9 + 97) != 0) {
                                        ((T *)self)->fn_00690730(v9, v7);
                                    }
                                    ((T *)self)->fn_006a2e00(v9, v7, v6, 1);
                                    goto L92_l;
                                case 7:
                                    if (*(s32 *)(v9 + 97) != 0) {
                                        ((T *)self)->fn_00690730(v9, v7);
                                        goto L79_l;
                                    }
                                    goto L79_l;
                                case 0:
                                    goto L79_l;
                                default:
                                    if (*(s32 *)(v9 + 105) != 0) {
                                        ((T *)self)->fn_00690890(v9, v7);
                                    } else {
                                        *(s8 *)(v9 + 61) = 11;
                                    }
                                    if (*(s32 *)(v9 + 97) != 0) {
                                        ((T *)self)->fn_00690730(v9, v7);
                                        goto L88_l;
                                    }
                                    *(s8 *)(v9 + 61) = *(s32 *)(v9 + 105) != 0 ? 8 : 0;
                                    goto L88_l;
                                }
                                if (*(s32 *)(v9 + 105) != 0) {
                                    ((T *)self)->fn_00690890(v9, v7);
                                    goto L88_l;
                                }
                                goto L88_l;
                            L79_l:;
                                ;
                                if (*(s32 *)(v9 + 105) != 0) {
                                    ((T *)self)->fn_00690890(v9, v7);
                                }
                                ((T *)self)->fn_006a2e00(v9, v7, v6, 3);
                                goto L92_l;
                            L88_l:;
                                ;
                                ((T *)self)->fn_006a2e00(v9, v7, v6, 2);
                            L92_l:;
                                ;
                                ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                goto L148_l;
                            }
                            if (*(s32 *)v9 < *(s32 *)g_00ae2364 - 16 && v7 != 0 && v7 == *(s32 *)(v9 + 36)) {
                                v21 = *(s8 *)(v9 + 40) - 5;
                                switch ((s32)v21) {
                                case 1:
                                case 3:
                                case 10:
                                    if (*(s32 *)(v9 + 105) != 0) {
                                        ((T *)self)->fn_00690890(v9, v7);
                                        ((T *)self)->fn_006a2e00(v9, v7, v6, 2);
                                        ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                        goto L148_l;
                                    }
                                    break;
                                case 6:
                                    ((T *)self)->fn_006a2e00(v9, v7, v6, 1);
                                    ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                    goto L148_l;
                                case 0:
                                case 7:
                                    if (*(s32 *)(v9 + 105) != 0) {
                                        ((T *)self)->fn_00690890(v9, v7);
                                    }
                                    ((T *)self)->fn_006a2e00(v9, v7, v6, 3);
                                    ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                    goto L148_l;
                                case 2:
                                case 4:
                                case 5:
                                case 8:
                                case 9:
                                default:
                                    if (*(s32 *)(v9 + 105) != 0) {
                                        ((T *)self)->fn_00690890(v9, v7);
                                    } else {
                                        *(s8 *)(v9 + 61) = 11;
                                    }
                                    if (*(s32 *)(v9 + 97) != 0) {
                                        ((T *)self)->fn_00690730(v9, v7);
                                        ((T *)self)->fn_006a2e00(v9, v7, v6, 2);
                                        ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                        goto L148_l;
                                    }
                                    if (*(s32 *)(v9 + 105) == 0) {
                                        *(s8 *)(v9 + 61) = 0;
                                        ((T *)self)->fn_006a2e00(v9, v7, v6, 2);
                                        ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                        goto L148_l;
                                    }
                                    *(s8 *)(v9 + 61) = 8;
                                    break;
                                }
                                ((T *)self)->fn_006a2e00(v9, v7, v6, 2);
                                ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                goto L148_l;
                            }
                        } else if (v7 != 0 && (v7 == *(s32 *)(v9 + 36) || v7 == *(s32 *)(v9 + 57))) {
                            v20 = *(s8 *)(v9 + 40) - 5;
                            switch ((s32)v20) {
                            case 10:
                                if (*(s32 *)(v9 + 97) == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1723);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    ((T *)self)->fn_00690730(v9, v7);
                                }
                                break;
                            case 1:
                            case 3:
                                break;
                            case 6:
                                if (*(s32 *)(v9 + 97) != 0) {
                                    ((T *)self)->fn_00690730(v9, v7);
                                }
                                ((T *)self)->fn_006a2e00(v9, v7, v6, 1);
                                goto L145_l;
                            case 7:
                                if (*(s32 *)(v9 + 97) != 0) {
                                    ((T *)self)->fn_00690730(v9, v7);
                                }
                                if (*(s32 *)(v9 + 105) != 0) {
                                    ((T *)self)->fn_00690890(v9, v7);
                                    goto L141_l;
                                }
                                goto L141_l;
                            case 0:
                                if (*(s32 *)(v9 + 105) != 0) {
                                    ((T *)self)->fn_00690890(v9, v7);
                                }
                                ((T *)self)->fn_006a2e00(v9, v7, v6, 3);
                                goto L145_l;
                            default:
                                if (*(s32 *)(v9 + 105) != 0) {
                                    ((T *)self)->fn_00690890(v9, v7);
                                } else {
                                    *(s8 *)(v9 + 40) = 11;
                                }
                                if (*(s32 *)(v9 + 97) != 0) {
                                    ((T *)self)->fn_00690730(v9, v7);
                                    goto L141_l;
                                }
                                if (*(s32 *)(v9 + 105) == 0) {
                                    *(s8 *)(v9 + 61) = 0;
                                    goto L141_l;
                                }
                                *(s8 *)(v9 + 61) = 8;
                                goto L141_l;
                            }
                            if (*(s32 *)(v9 + 105) != 0) {
                                ((T *)self)->fn_00690890(v9, v7);
                            }
                        L141_l:;
                            ;
                            ((T *)self)->fn_006a2e00(v9, v7, v6, 2);
                        L145_l:;
                            ;
                            if (fn_0053b900(v7) == 0) {
                                ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                goto L148_l;
                            }
                            goto L148_l;
                        }
                        ((T *)self)->fn_006a2e00(v9, 0, v6, 2);
                    L148_l:;
                        ;
                        if (*(s32 *)(v9 + 97) != 0 && v7 != 0 && fn_0053b900(v7) == 0 && v6 != 0 && fn_0053b900(v6) == 0) {
                            Held1d o_frame_8;
                            v19 = *(s32 *)v7;
                            *(s32 *)((u8 *)&o_frame_8 + 16) = *(s32 *)v6;
                            *(s32 *)((u8 *)&o_frame_8 + 20) = v19;
                            ((T *)(u32)((u8 *)&o_frame_8 + 29))->fn_00417c10((u32)g_00ae2c90);
                            v18 = *(s32 *)(v9 + 4);
                            *(s32 *)&o_frame_8 = *(s32 *)v9;
                            if (v18 != 0) {
                                *(s32 *)((u8 *)&o_frame_8 + 4) = *(s32 *)(v18 + 51);
                            } else {
                                *(s32 *)((u8 *)&o_frame_8 + 4) = -1;
                            }
                            v17 = *(s32 *)(v9 + 8);
                            if (v17 != 0) {
                                *(s32 *)((u8 *)&o_frame_8 + 8) = *(s32 *)(v17 + 51);
                            } else {
                                *(s32 *)((u8 *)&o_frame_8 + 8) = -1;
                            }
                            v16 = *(s32 *)(v9 + 12);
                            if (v16 != 0) {
                                *(s32 *)((u8 *)&o_frame_8 + 12) = *(s32 *)(v16 + 51);
                            } else {
                                *(s32 *)((u8 *)&o_frame_8 + 12) = -1;
                            }
                            v15 = g_00de1f54;
                            *(s8 *)((u8 *)&o_frame_8 + 28) = 5;
                            *(s32 *)((u8 *)&o_frame_8 + 24) = 0;
                            ((T *)v15)->fn_008cb810((u32)(u8 *)&o_frame_8);
                        }
                        if (fn_0053b900(v6) != 0) {
                            ((T *)(v9 + 41))->fn_00417c10((u32)g_00ae2c90);
                        } else {
                            ((T *)(v9 + 62))->fn_00417c10((u32)g_00ae2c90);
                        }
                        *(s32 *)(v6 + 207) = v9;
                        if (fn_0053b900(v6) == 0) {
                            v14 = *(s32 *)(v9 + 97);
                            *(s32 *)(v9 + 57) = v6;
                            if (v14 != 0 && *(s16 *)(v14 + 11) + 750 > *(s16 *)(v6 + 128) && fn_0053c590(v6, 0, 0) < 45) {
                                v13 = *(s32 *)(v6 + 83);
                                if (v13 != 0 && *(s32 *)v13 != g_009cf360) {
                                    v10 = 0;
                                    v12 = v6 + 215;
                                    while (v10 < 50) {
                                        if (*(s32 *)v12 == 0) {
                                            if (v10 < 50) {
                                                *(s32 *)(v6 + v10 * 4 + 215) = v9;
                                                *(s8 *)(v9 + 61) = 12;
                                                if (fn_0053b900(v6) == 0) {
                                                    ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v9);
                                                    ((T *)*(s32 *)g_00ae1050)->fn_004c7950(v9, *(s32 *)(v9 + 82));
                                                    ((T *)g_00dd7ef0)->fn_0085a850(v9, v6, 0);
                                                    if (((T *)g_00dd7ef0)->fn_0085add0(v6, 0) != 0) {
                                                        ((T *)g_00dd7ef0)->fn_0085a470(v6, 0);
                                                        goto L178_l;
                                                    }
                                                    goto L178_l;
                                                }
                                                goto L178_l;
                                            }
                                            break;
                                        }
                                        v10 = v10 + 1;
                                        v12 = v12 + 4;
                                    }
                                }
                            }
                            *(s8 *)(v9 + 61) = 5;
                        L178_l:;
                            ;
                            v11 = ((T *)g_00ae2a38)->fn_005a0590(v6);
                            if (v11 != 0) {
                                *(s8 *)(*(s32 *)v6 * 73 + *(s32 *)self + 1) = ((T *)v11)->fn_005986b0();
                            } else {
                                *(s8 *)(*(s32 *)v6 * 73 + *(s32 *)self + 1) = 0;
                            }
                        } else {
                            *(s32 *)(v9 + 36) = v6;
                            *(s8 *)(*(s32 *)v6 * 73 + *(s32 *)self + 1) = 0;
                            *(s8 *)(v9 + 40) = 5;
                        }
                        if (*(s32 *)v9 >= *(s32 *)g_00ae2364 - 16) {
                            ((T *)g_00b74448)->fn_007f7270(v9);
                            ((T *)g_00de1f44)->fn_008b2470(v9, v7, v6);
                        }
                        ((T *)*(s32 *)(self + 8))->fn_0068d1f0(v1);
                        ((T *)self)->fn_00694c80(v6);
                        goto L197_l;
                    L65_l:;
                        ;
                        if (fn_0053b900(v6) == 0) {
                            v7 = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(v1 + 6) * 110 + 57);
                            if (v7 != 0) {
                                goto L50_l;
                            }
                        }
                        if (*(s32 *)v9 < *(s32 *)g_00ae2364 - 16 && fn_0053b900(v6) != 0 && fn_005409b0(v6) == 0 && *(s16 *)(v6 + 128) > 0x1770) {
                            v7 = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(v1 + 6) * 110 + 57);
                            if (v7 != 0) {
                                goto L51_l;
                            }
                        }
                        v7 = 0;
                        goto L54_l;
                    }
                    ((T *)*(s32 *)(self + 8))->fn_0068d1f0(v1);
                    ((T *)self)->fn_0069ba50(v6, 0);
                }
            } else if (*(s8 *)v1 != 0) {
                *(s32 *)((u8 *)&frame__2d + 11) = v5;
                *(s32 *)((u8 *)&frame__2d + 15) = v4;
                if (date_later((u32)((u8 *)&frame__2d + 11), v1 + 30) != 0 && *(s8 *)(v1 + 1) == 0) {
                    v3 = *(s32 *)(v1 + 2);
                    if (v3 != -1) {
                        *(s8 *)(v1 + 1) = 1;
                        v2 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 14) * 581;
                        if (*(s32 *)(v2 + 207) == 0) {
                            ((T *)self)->fn_0069fd50(*(s32 *)g_00ae23bc + v3 * 110, v2);
                        }
                    }
                }
            }
        L197_l:;
            ;
            v1 = ((T *)*(s32 *)(self + 8))->fn_0068d1b0();
        } while (v1 != 0);
    }
    ((T *)self)->fn_006abef0();
}
