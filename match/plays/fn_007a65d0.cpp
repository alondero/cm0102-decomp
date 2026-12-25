#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6bf9c[];
extern "C" u8 g_00a6bfcc[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23c0;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_00539490(s32);
s8 fn_0053c8d0(s32);
s32 fn_0053cb80(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" double pow(double, double);
struct T {
    s32 fn_00456770(s32, s32);
    void fn_007a65d0();
    s32 fn_007a6e60(s32);
    void fn_007a82b0(s32);
    void fn_007a8b70(s32);
    void fn_007abac0(s32);
};

#pragma optimize("p", on)
void T::fn_007a65d0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    double v5;
    double v6;
    s32 v7;
    double v8;
    double v9;
    double v10;
    double v11;
    double v12;
    double v13;
    double v14;
    double v15;
    double v16;
    double v17;
    double v18;
    double v19;
    double v20;
    double v21;
    double v22;
    double v23;
    double v24;
    double v25;
    double v26;
    double v27;
    double v28;
    double v29;
    double v30;
    double v31;
    double v32;
    double v33;
    double v34;
    double v35;
    double v36;
    double v37;
    s16 v38;
    double v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s8 v48;
    s32 v49;
    s8 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    v54 = 0;
    v53 = *(s32 *)(self + 20);
    v41 = *(s32 *)(self + 16);
    v52 = v53;
    if (v53 > 0) {
        v3 = 0;
        while (1) {
            if (((T *)(v41 + 4))->fn_00456770(g_00ae2c90, g_00ae2c94) != 0 && *(s32 *)(self + 64) != v3) {
                v56 = *(s32 *)v41;
                if (v56 >= v3 && v56 <= *(s32 *)g_00ae2364) {
                    ((T *)self)->fn_007abac0(*(s32 *)g_00ae23bc + v56 * 110);
                    if (*(s32 *)(self + 20) - 1 > 0) {
                        v55 = 0;
                        do {
                            ((T *)(v55 + *(s32 *)(self + 16)))->fn_007a8b70(v55 + *(s32 *)(self + 16) + 12);
                            v3 = v3 + 1;
                            v55 = v55 + 12;
                        } while (v3 < *(s32 *)(self + 20) - 1);
                        v3 = 0;
                        v52 = v53;
                    }
                    *(s32 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 - 12) = -1;
                    *(s16 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 - 8) = v3;
                    *(s16 *)(*(s32 *)(self + 16) + *(s32 *)(self + 20) * 12 - 6) = v3;
                    v54 = v54 + 1;
                    *(s32 *)(self + 20) -= 1;
                    if (v54 >= v52) {
                        break;
                    }
                } else {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bfcc, *(s32 *)v41);
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a6bf9c, v3, v3, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 878);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                        *(s32 *)g_00b67a34 = v3;
                    }
                    return;
                }
            } else {
                break;
            }
        }
    } else {
        v3 = 0;
    }
    v2 = *(s32 *)(self + 32);
    if (v2 > 2) {
        v1 = v2 - 2;
        if (v1 > v3) {
            do {
                v7 = ((T *)self)->fn_007a6e60(*(s32 *)(*(s32 *)(self + 28) + 4));
                if (v7 == 0) {
                    break;
                }
                v51 = *(s32 *)(v7 + 97);
                v49 = g_00ae23c0 + *(s32 *)*(s32 *)(self + 28) * 68;
                *(s32 *)(v7 + 105) = v49;
                if (v51 != 0) {
                    if (*(s8 *)(v51 + 15) == 20) {
                        v50 = *(s8 *)(v49 + 16);
                        v48 = *(s8 *)(v49 + 17);
                        if (v50 > v48) {
                            *(s8 *)(v49 + 17) = v50;
                            *(s8 *)(*(s32 *)(v7 + 105) + 16) = v48;
                            if (fn_0090cfc0(4) == 0) {
                                *(s8 *)(*(s32 *)(v7 + 105) + 17) = fn_0090cfc0(50) + 50;
                            }
                        }
                    }
                    fn_00539490(v7);
                    v47 = *(s32 *)(v7 + 57);
                    if (v47 != 0 && fn_00600a50(v47, 1, 1, 0, 0) == 0) {
                        v46 = *(s32 *)(v7 + 57);
                        if ((double)*(s16 *)(*(s32 *)(v7 + 97) + 11) < (double)*(s16 *)(v46 + 128) * 0.5 && fn_0053c8d0(v46) < 5) {
                            v45 = 0;
                            v42 = 5;
                            do {
                                v44 = *(s32 *)(v7 + 57);
                                v43 = v45 + v44 + 415;
                                if (*(s32 *)(v45 + v44 + 415) == 0) {
                                    *(s32 *)v43 = v7;
                                    *(s8 *)(v7 + 61) = 15;
                                }
                                v45 = v45 + 4;
                                v42 = v42 - 1;
                            } while (v42 != 0);
                            if (*(s8 *)(v7 + 61) != 15 && fn_0053cb80(*(s32 *)(v7 + 57)) == 0) {
                                *(s32 *)(*(s32 *)(v7 + 57) + 211) = v7;
                            } else {
                                goto L35_l;
                            }
                        } else {
                            v40 = *(s32 *)(v7 + 57);
                            if ((double)*(s16 *)(*(s32 *)(v7 + 97) + 11) < (double)*(s16 *)(v40 + 128) * 0.75 && fn_0053cb80(v40) == 0) {
                                *(s32 *)(*(s32 *)(v7 + 57) + 211) = v7;
                            } else {
                                goto L35_l;
                            }
                        }
                        *(s8 *)(v7 + 61) = 13;
                    }
                L35_l:;
                    ;
                    v38 = *(s16 *)(*(s32 *)(v7 + 97) + 11);
                    if (v38 > 0x1d4c) {
                        v36 = pow((double)*(u8 *)(v7 + 34), 2.0);
                        v37 = (double)v38;
                        if (v36 > v37) {
                            v39 = v36;
                        } else {
                            v39 = v37;
                        }
                        if (v39 * 0.9 < 7500.0) {
                            if (v36 <= v37) {
                                v36 = v37;
                            }
                            v35 = v36 * 0.9;
                        } else {
                            v35 = 7500.0;
                        }
                        *(s16 *)(*(s32 *)(v7 + 105) + 10) = (s32)v35;
                        v32 = pow((double)*(u8 *)(v7 + 34), 2.0);
                        v33 = (double)*(s16 *)(*(s32 *)(v7 + 97) + 9);
                        if (v32 > v33) {
                            v34 = v32;
                        } else {
                            v34 = v33;
                        }
                        if (v34 * 0.9 < 7500.0) {
                            if (v32 <= v33) {
                                v32 = v33;
                            }
                            v31 = v32 * 0.9;
                        } else {
                            v31 = 7500.0;
                        }
                        *(s16 *)(*(s32 *)(v7 + 105) + 8) = (s32)v31;
                        v28 = pow((double)*(u8 *)(v7 + 34), 2.0) * 0.75;
                        v29 = (double)*(s16 *)(*(s32 *)(v7 + 97) + 13);
                        if (v28 > v29) {
                            v30 = v28;
                        } else {
                            v30 = v29;
                        }
                        if (v30 * 0.9 < 7500.0) {
                            if (v28 <= v29) {
                                v28 = v29;
                            }
                            *(s16 *)(*(s32 *)(v7 + 105) + 12) = (s32)(v28 * 0.9);
                            goto L111_l;
                        }
                        *(s16 *)(*(s32 *)(v7 + 105) + 12) = (s32)7500.0;
                        goto L111_l;
                    }
                    if (fn_0090cfc0(*(s8 *)(v7 + 87)) != 0) {
                        v25 = pow((double)*(u8 *)(v7 + 34), 2.0);
                        v26 = (double)*(s16 *)(*(s32 *)(v7 + 97) + 11);
                        if (v25 > v26) {
                            v27 = v25;
                        } else {
                            v27 = v26;
                        }
                        if (v27 * 0.75 < 6000.0) {
                            if (v25 <= v26) {
                                v25 = v26;
                            }
                            v24 = v25 * 0.75;
                        } else {
                            v24 = 6000.0;
                        }
                        *(s16 *)(*(s32 *)(v7 + 105) + 10) = (s32)v24;
                        v21 = pow((double)*(u8 *)(v7 + 34), 2.0);
                        v22 = (double)*(s16 *)(*(s32 *)(v7 + 97) + 9);
                        if (v21 > v22) {
                            v23 = v21;
                        } else {
                            v23 = v22;
                        }
                        if (v23 * 0.75 < 6000.0) {
                            if (v21 <= v22) {
                                v21 = v22;
                            }
                            v20 = v21 * 0.75;
                        } else {
                            v20 = 6000.0;
                        }
                        *(s16 *)(*(s32 *)(v7 + 105) + 8) = (s32)v20;
                        v5 = pow((double)*(u8 *)(v7 + 34), 2.0) * 0.75;
                        v6 = (double)*(s16 *)(*(s32 *)(v7 + 97) + 13);
                        if (v5 > v6) {
                            v19 = v5;
                        } else {
                            v19 = v6;
                        }
                        if (v19 * 0.75 < 6000.0) {
                            if (v5 <= v6) {
                                v5 = v6;
                            }
                            v4 = (s32)(v5 * 0.75);
                        } else {
                            v4 = (s32)6000.0;
                        }
                    } else {
                        v16 = pow((double)*(u8 *)(v7 + 34), 2.0);
                        v17 = (double)*(s16 *)(*(s32 *)(v7 + 97) + 11);
                        if (v16 > v17) {
                            v18 = v16;
                        } else {
                            v18 = v17;
                        }
                        if (v18 * 0.5 < 4500.0) {
                            if (v16 <= v17) {
                                v16 = v17;
                            }
                            v15 = v16 * 0.5;
                        } else {
                            v15 = 4500.0;
                        }
                        *(s16 *)(*(s32 *)(v7 + 105) + 10) = (s32)v15;
                        v12 = pow((double)*(u8 *)(v7 + 34), 2.0);
                        v13 = (double)*(s16 *)(*(s32 *)(v7 + 97) + 9);
                        if (v12 > v13) {
                            v14 = v12;
                        } else {
                            v14 = v13;
                        }
                        if (v14 * 0.5 < 4500.0) {
                            if (v12 <= v13) {
                                v12 = v13;
                            }
                            v11 = v12 * 0.5;
                        } else {
                            v11 = 4500.0;
                        }
                        *(s16 *)(*(s32 *)(v7 + 105) + 8) = (s32)v11;
                        v8 = pow((double)*(u8 *)(v7 + 34), 2.0) * 0.75;
                        v9 = (double)*(s16 *)(*(s32 *)(v7 + 97) + 13);
                        if (v8 > v9) {
                            v10 = v8;
                        } else {
                            v10 = v9;
                        }
                        if (v10 * 0.5 < 4500.0) {
                            if (v8 <= v9) {
                                v8 = v9;
                            }
                            *(s16 *)(*(s32 *)(v7 + 105) + 12) = (s32)(v8 * 0.5);
                            goto L111_l;
                        }
                        *(s16 *)(*(s32 *)(v7 + 105) + 12) = (s32)4500.0;
                        goto L111_l;
                    }
                } else {
                    *(s16 *)(*(s32 *)(v7 + 105) + 8) = fn_0090cfc0(1500) + 1;
                    *(s16 *)(*(s32 *)(v7 + 105) + 10) = fn_0090cfc0(1500) + 1;
                    v4 = fn_0090cfc0(500) + 1;
                }
                *(s16 *)(*(s32 *)(v7 + 105) + 12) = v4;
            L111_l:;
                ;
                ((T *)self)->fn_007a82b0(*(s32 *)*(s32 *)(self + 28));
                v3 = v3 + 1;
            } while (v3 < v1);
        }
    }
}
