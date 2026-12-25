#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74350;
s16 fn_005481a0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0076a480();
void fn_0076a4b0();
struct T {
    void fn_00769380(s32, s32, s32, s32, s32, s32, s8, s16, s8);
    double fn_007c1e30(s32, s32, s32, float);
    void fn_009302f0(s32, s32);
};

#pragma optimize("p", on)
void T::fn_00769380(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s8 a7, s16 a8, s8 a9)
{
    u8 whole_frame[616];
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
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    float v22;
    s8 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 v31;
    s8 v32;
    double v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    v14 = 0;
    v22 = 0.6600000262260437;
    if (a9 == 5 || a9 == 2) {
        v22 = 0.009999999776482582;
    }
    v15 = fn_00944e46(*(s32 *)g_00ae2364 * 10);
    if (v15 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1276);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v35 = g_00ae23a8;
    v39 = 0;
    if (a3 > -1) {
        v39 = v35 + a3 * 290;
    }
    v38 = 0;
    if (a4 > -1) {
        v38 = v35 + a4 * 290;
    }
    v37 = 0;
    if (a5 > -1) {
        v37 = v35 + a5 * 290;
    }
    v34 = 0;
    if (a6 > -1) {
        v34 = v35 + a6 * 290;
    }
    v30 = *(s32 *)g_00ae23bc;
    v32 = a9 == 2 ? 2 : 6;
    if (*(s32 *)g_00ae2364 > 0) {
        v26 = v15 + 4;
        v16 = 0;
        v25 = 0;
        do {
            if (*(s32 *)(v30 + 97) != 0) {
                v36 = *(s32 *)(v30 + 57);
                if (v36 != 0) {
                    v41 = g_00adadfc;
                    if (v41 != 0) {
                        v40 = *(s32 *)(v36 + 87);
                        if (v40 == 0 || *(s32 *)(v41 + *(s32 *)v40 * 4) == 0) {
                            goto L46_l;
                        }
                    }
                }
                if ((v39 == 0 || v36 != 0 && *(s32 *)(v36 + 83) == v39) && (v38 == 0 || *(s32 *)(v30 + 26) == v38) && (v37 == 0 || *(s32 *)(v30 + 26) != v37) && (v34 == 0 || *(s32 *)(v30 + 26) == v34 || v36 != 0 && *(s32 *)(v36 + 83) == v34)) {
                    *(s32 *)(v26 - 4) = v30;
                    v33 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v30 + 97), v32, a9, 6.5);
                    *(float *)v26 = v33;
                    if (a9 == 2) {
                        if (v33 != 0.0) {
                        } else {
                            goto L46_l;
                        }
                    }
                    v31 = (s32)((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v30 + 97), v32, 1, 6.5);
                    *(s16 *)(v26 + 4) = v31;
                    if (a9 == 3) {
                        if (v31 > 0) {
                            *(float *)v26 = *(float *)v26 / (double)v31;
                        } else {
                            *(s32 *)v26 = 0;
                        }
                    } else if (a9 == 2) {
                        goto L45_l;
                    }
                    v29 = *(s32 *)(v30 + 57);
                    if (v29 != 0) {
                        v28 = *(s32 *)(v29 + 87);
                        if (v28 != 0) {
                            v27 = (*(s16 *)(v29 + 128) / 500 + *(s16 *)(v28 + 105) * 4) / 5;
                            goto L44_l;
                        }
                    }
                    v27 = 1;
                L44_l:;
                    ;
                    *(float *)v26 = (double)((s16)v27 / 2) * *(float *)v26;
                L45_l:;
                    ;
                    v16 = v16 + 1;
                    v26 = v26 + 10;
                }
            }
        L46_l:;
            ;
            v25 = v25 + 1;
            v30 = v30 + 110;
        } while (v25 < *(s32 *)g_00ae2364);
        if (v16 != 0) {
            if (a9 != 3) {
                fn_00945333(v15, v16, 10, (u32)fn_0076a4b0);
                v21 = 0;
            } else {
                fn_00945333(v15, v16, 10, (u32)fn_0076a480);
                v21 = 0;
            }
            do {
                if (v22 <= 0.0) {
                    break;
                }
                v18 = v15;
                for (v17 = 0; v17 < v16; v17 = v17 + 1, v18 = v18 + 10) {
                    v20 = *(s32 *)(v18 + 4 - 4);
                    if (a8 != 0) {
                        v24 = fn_005481a0(v20);
                        if ((s16)(v24 & a8) == 0 || a8 == 4 && (s8)(v24 & 2) != 0) {
                            goto L70_l;
                        }
                    }
                    v23 = 0;
                    if (v14 > 0) {
                        do {
                            if (*(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 4)) + v23 * 4) == v20) {
                                goto L70_l;
                            }
                            v23 = v23 + 1;
                        } while (v23 < v14);
                    }
                    if (*(s16 *)(v18 + 4 + 4) >= (s32)(v22 * 25.0)) {
                        if (a7 != -1) {
                            if (*(s8 *)(v20 + 24) > a7) {
                                v21 = v21 + 1;
                                goto L70_l;
                            }
                            if (v21 < 3) {
                                goto L70_l;
                            }
                        }
                        v19 = v14 * 4;
                        *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 4)) + v19) = v20;
                        if (a9 == 2) {
                            *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 16)) + v19) = (s32)*(float *)(v18 + 4);
                        }
                        v14 = v14 + 1;
                        if (v14 == 3) {
                            break;
                        }
                    }
                L70_l:;
                    ;
                }
                v22 = v22 - 0.1;
            } while (v14 != 3);
            fn_009452ca(v15);
            if (v14 == 3) {
                v1 = 0;
                *(s16 *)(*(u8 (*)[76])(whole_frame + 28)) = *(s16 *)(a1 + 2);
                do {
                    v3 = *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 4)) + v1 * 4);
                    v4 = -1;
                    v11 = *(s32 *)(v3 + 4);
                    if (v11 != 0) {
                        v10 = *(s32 *)(v11 + 51);
                    } else {
                        v10 = -1;
                    }
                    v9 = *(s32 *)(v3 + 8);
                    if (v9 != 0) {
                        v8 = *(s32 *)(v9 + 51);
                    } else {
                        v8 = -1;
                    }
                    v7 = *(s32 *)(v3 + 12);
                    if (v7 != 0) {
                        v6 = *(s32 *)(v7 + 51);
                    } else {
                        v6 = -1;
                    }
                    v5 = *(s32 *)(v3 + 57);
                    if (v5 != 0) {
                        v4 = *(s32 *)v5;
                    }
                    if (v1 == 0) {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 10) = v6;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 2) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 6) = v8;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 22) = v4;
                        v13 = *(s32 *)*(s32 *)(*(u8 (*)[12])(whole_frame + 4));
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 18) = *(s32 *)(*(u8 (*)[12])(whole_frame + 16));
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 14) = v13;
                    } else if (v1 == 1) {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 34) = v6;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 26) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 30) = v8;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 46) = v4;
                        v12 = *(s32 *)*(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4);
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 42) = *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4);
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 38) = v12;
                    } else {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 50) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 54) = v8;
                        v2 = *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 16)) + v1 * 4);
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 58) = v6;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 70) = v4;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 62) = *(s32 *)v3;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 28)) + 66) = v2;
                    }
                    v1 = v1 + 1;
                } while (v1 < 3);
                ((T *)a2)->fn_009302f0((u32)(*(u8 (*)[76])(whole_frame + 28)), 1);
            }
        }
    }
}
