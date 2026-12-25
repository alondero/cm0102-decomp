#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_0099085c[];
extern "C" u8 g_00990870[];
extern "C" u8 g_009908bc[];
extern "C" u8 g_009908c8[];
extern "C" u8 g_00990910[];
extern "C" u8 g_00990958[];
extern "C" u8 g_009909a8[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_009909c8[];
extern "C" u8 g_00990a38[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
extern "C" u8 g_00de1f64[];
void fn_004701f0(s32, s32, s32);
void fn_004719a0(s32);
void fn_004739d0(s32, s32);
void fn_0048f8e0(s32, s32, s32, s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600c90(s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00472380();
void fn_00472850();
struct T {
    void fn_0054ba20(s32, s32, s32);
    void fn_005c6570(s32, s32);
    void fn_005c8260(s32, s32);
    void fn_005c85d0(s32);
    void fn_005c87b0(s32, s32);
    void fn_0068d040();
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

u32 fn_004691d0(s16 a1)
{
    u8 whole_frame[1144];



    u8 frame__8[8];
    s32 local_100010;


    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s16 v37;
    s16 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s16 v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s16 v48;
    s16 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s16 v56;
    s16 v57;
    s32 v58;
    s16 v59;
    s16 v60;
    s32 v61;
    s32 v62;
    u16 v63;
    s32 v64;
    s16 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    v67 = 0;
    v16 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v63 = ((T *)(u32)g_00b74450)->fn_007ff010(12);
    v62 = ((T *)(u32)g_00b74450)->fn_007ff010(13);
    *&local_100010 = ((T *)(u32)g_00b74450)->fn_007ff010(14);
    if (g_00b77c84 != 0) {
        v72 = g_00dd6be0;
        if (v72 != 17 && v72 != 16) {
            if (v72 == 18) {
                g_00dd6be0 = 0;
                v71 = ((T *)(u32)g_00b74450)->fn_007ff010(30);
                if (g_00dd6be4 == 2) {
                    ((T *)g_00ae2c74)->fn_005c6570(v71, v16);
                }
                fn_00944c94(v71);
                ((T *)(u32)g_00b74450)->fn_007ff270(30, 0, 0);
                g_00dd6be4 = 0;
                v67 = 0;
            }
            if (g_00dd6be0 == 19) {
                g_00dd6be0 = v67;
                v70 = ((T *)(u32)g_00b74450)->fn_007ff010(30);
                if (g_00dd6be4 == 2) {
                    ((T *)g_00ae2c74)->fn_005c87b0(v70, 1);
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(30, v67, v67);
                g_00dd6be4 = v67;
            }
            if (g_00dd6be0 == 20) {
                g_00dd6be0 = v67;
                v69 = ((T *)(u32)g_00b74450)->fn_007ff010(30);
                if (g_00dd6be4 == 2) {
                    ((T *)g_00ae2c74)->fn_005c85d0(v69);
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(30, v67, v67);
                g_00dd6be4 = v67;
            }
            if (g_00dd6be0 == 21) {
                g_00dd6be0 = v67;
                v68 = ((T *)(u32)g_00b74450)->fn_007ff010(30);
                if (g_00dd6be4 == 2) {
                    ((T *)g_00ae2c74)->fn_005c8260(v68, 1);
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(30, v67, v67);
                g_00dd6be4 = v67;
            }
        } else {
            v2 = g_00dd6be4;
            g_00dd6be0 = 0;
            g_00dd6be4 = 0;
            goto L163_l;
        }
    }
    if (a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(16, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(17)), 0);
    }
    v64 = row_first_or_usual((u32)g_00b74450, a1);
    if (v64 == 16) {
        ((T *)(u32)g_00b74450)->fn_007ff270(12, v63 - 1, 0);
    } else {
        v61 = row_first((u32)g_00b74450, a1);
        v59 = v61;
        if ((s16)v61 == 0) {
            v59 = g_00dd6bde;
        }
        if (v59 == 17) {
            ((T *)(u32)g_00b74450)->fn_007ff270(12, v63 + 1, 0);
        } else {
            if (*&local_100010 != 0) {
                v58 = row_first((u32)g_00b74450, a1);
                v56 = v58;
                if ((s16)v58 == 0) {
                    v56 = g_00dd6bde;
                }
                if (v56 == 21) {
                    ((T *)(u32)g_00b74450)->fn_007ff270(14, 0, 0);
                    v52 = fn_00944cf1(79);
                    v55 = row_second((u32)g_00b74450, a1);
                    memcpy((s32 *)v52, (s32 *)v55, 79);
                    ((T *)(u32)g_00b74450)->fn_007ff270(30, v52, 0);
                    v51 = *(s32 *)(v52 + 28);
                    if (v16 == v51) {
                        v51 = *(s32 *)(v52 + 32);
                    }
                    {
                    Date o_frame(*(s16 *)(v52 + 42), *(s16 *)(v52 + 40));
                    v54 = (u32)&o_frame;
                    ((T *)v54)->fn_0054ba20((u32)(*(u8 (*)[200])(whole_frame + 20)), 200, 255);
                    }
                    fn_0053b640(v16, 1, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)));
                    v53 = *(s8 *)(v51 + 82);
                    if (*(s8 *)(v52 + 66) == -1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00990a38, v53, v53, 100, v51 + 56, (u32)(*(u8 (*)[200])(whole_frame + 20)));
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009909c8, v53, v53, 100, v51 + 56, (u32)(*(u8 (*)[200])(whole_frame + 20)));
                    }
                    v33 = *&(*(s32 *)(whole_frame + 4));
                    v34 = *&(*(s32 *)(whole_frame + 0));
                    v35 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 420)), (u32)g_009909b8);
                    fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 220)), (u32)g_009909a8), v35, (u32)g_00de1f64, 1, v34, v33, 18);
                } else {
                    v50 = row_first((u32)g_00b74450, a1);
                    v48 = v50;
                    if ((s16)v50 == 0) {
                        v48 = g_00dd6bde;
                    }
                    if (v48 == 22) {
                        ((T *)(u32)g_00b74450)->fn_007ff270(14, 0, 0);
                        v47 = row_second((u32)g_00b74450, a1);
                        ((T *)(u32)g_00b74450)->fn_007ff270(30, v47, 0);
                        v46 = *(s32 *)(v47 + 16);
                        if (v16 == v46) {
                            v46 = *(s32 *)(v47 + 20);
                        }
                        ((T *)v47)->fn_0054ba20((u32)(*(u8 (*)[200])(whole_frame + 20)), 200, 255);
                        fn_0053b640(v16, 1, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)));
                        v29 = *&(*(s32 *)(whole_frame + 4));
                        v30 = *&(*(s32 *)(whole_frame + 0));
                        v31 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00990958, *(s8 *)(v46 + 82), *(s8 *)(v46 + 82), 100, v46 + 56, (u32)(*(u8 (*)[200])(whole_frame + 20)));
                        v32 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 420)), (u32)g_009909b8);
                        fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 220)), (u32)g_009909a8), v32, v31, 1, v30, v29, 19);
                    } else {
                        v45 = row_first((u32)g_00b74450, a1);
                        v43 = v45;
                        if ((s16)v45 == 0) {
                            v43 = g_00dd6bde;
                        }
                        if (v43 == 23) {
                            ((T *)(u32)g_00b74450)->fn_007ff270(14, 0, 0);
                            v40 = row_second((u32)g_00b74450, a1);
                            ((T *)(u32)g_00b74450)->fn_007ff270(30, v40, 0);
                            v41 = v40 + 9;
                            ((T *)v41)->fn_0054ba20((u32)(*(u8 (*)[200])(whole_frame + 20)), 200, 255);
                            fn_0053b640(v16, 1, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)));
                            v42 = g_00ae2c94;
                            *(s32 *)&frame__8 = g_00ae2c90;
                            *(s32 *)((u8 *)&frame__8 + 4) = v42;
                            if (date_later((u32)(u8 *)&frame__8, v41) != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00990910, *(s8 *)(*(s32 *)(v40 + 4) + 82), *(s8 *)(*(s32 *)(v40 + 4) + 82), 100, *(s32 *)(v40 + 4) + 56, (u32)(*(u8 (*)[200])(whole_frame + 20)));
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009908c8, *(s8 *)(*(s32 *)(v40 + 4) + 82), *(s8 *)(*(s32 *)(v40 + 4) + 82), 100, *(s32 *)(v40 + 4) + 56, (u32)(*(u8 (*)[200])(whole_frame + 20)));
                            }
                            v26 = *&(*(s32 *)(whole_frame + 4));
                            v27 = *&(*(s32 *)(whole_frame + 0));
                            v28 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 420)), (u32)g_009909b8);
                            fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 220)), (u32)g_009908bc), v28, (u32)g_00de1f64, 1, v27, v26, 20);
                        } else {
                            v39 = row_first((u32)g_00b74450, a1);
                            v37 = v39;
                            if ((s16)v39 == 0) {
                                v37 = g_00dd6bde;
                            }
                            if (v37 == 24) {
                                ((T *)(u32)g_00b74450)->fn_007ff270(14, 0, 0);
                                v36 = row_second((u32)g_00b74450, a1);
                                if (fn_00600c90(v16, 0, 1) != 0 && v16 == *(s32 *)v36) {
                                    ((T *)(u32)g_00b74450)->fn_007ff270(30, v36, 0);
                                    ((T *)(v36 + 4))->fn_0054ba20((u32)(*(u8 (*)[200])(whole_frame + 20)), 200, 255);
                                    fn_0053b640(v16, 1, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)));
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990870, 100, v36 + 49, (u32)(*(u8 (*)[200])(whole_frame + 20)));
                                    v23 = *&(*(s32 *)(whole_frame + 4));
                                    v24 = *&(*(s32 *)(whole_frame + 0));
                                    v25 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 420)), (u32)g_009909b8);
                                    fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 220)), (u32)g_0099085c), v25, (u32)g_00de1f64, 1, v24, v23, 21);
                                } else {
                                    goto L109_l;
                                }
                            } else {
                                if (a1 != -1) {
                                    ((T *)(u32)g_00b74450)->fn_007ff270(14, 0, 0);
                                    goto L118_l;
                                }
                                goto L111_l;
                            }
                        }
                    }
                }
                v1 = -4;
                return v1;
            }
        L109_l:;
            ;
            if (a1 != -1) {
                v22 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + a1 * 396 + 0xba966);
                goto L112_l;
            }
        L111_l:;
            ;
            v22 = 0;
        L112_l:;
            ;
            v20 = v22;
            if ((s16)v22 == 0) {
                v20 = g_00dd6bde;
            }
            if (v20 == 18) {
                ((T *)(u32)g_00b74450)->fn_007ff270(14, *&local_100010 == 0, 0);
                goto L118_l;
            }
            v19 = row_first((u32)g_00b74450, a1);
            v17 = v19;
            if ((s16)v19 == 0) {
                v17 = g_00dd6bde;
            }
            if (v17 == 19) {
                if (a1 != -1) {
                    v15 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + a1 * 396 + 0xba9a6);
                    if ((s8)v15 == 11) {
                        fn_004719a0(v16);
                        v1 = -4;
                        return v1;
                    }
                } else {
                    v15 = 0;
                }
                fn_004701f0(v16, v15, 0);
                v1 = -4;
                return v1;
            }
            v14 = row_first((u32)g_00b74450, a1);
            v12 = v14;
            if ((s16)v14 == 0) {
                v12 = g_00dd6bde;
            }
            if (v12 == 20) {
                v11 = row_second((u32)g_00b74450, a1);
                if (*(s8 *)(v11 + 67) != -1) {
                    fn_0048f8e0(*(s32 *)(v11 + 20), *(s16 *)(v11 + 42), *(s16 *)(v11 + 40), 1);
                    v1 = -4;
                    return v1;
                }
                fn_0048f8e0(*(s32 *)(v11 + 20), *(s16 *)(v11 + 42), *(s16 *)(v11 + 40), 0);
                v1 = -4;
                return v1;
            }
            v10 = row_first((u32)g_00b74450, a1);
            v8 = v10;
            if ((s16)v10 == 0) {
                v8 = g_00dd6bde;
            }
            if (v8 == 23) {
                if (a1 != -1) {
                    v7 = *(s32 *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + a1 * 396 + 0xba9a6);
                    if (v7 != 0) {
                        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00472380, (u32)fn_00472850, 1, 0, 0) != 0) {
                            ((T *)(u32)g_00b74450)->fn_007ff270(0, v7, 0);
                            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
                            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
                            *(s32 *)(v7 + 259) = 1;
                        }
                        v1 = -4;
                        return v1;
                    }
                }
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_0098e598, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x33a3);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v1 = -4;
                return v1;
            }
            v6 = row_first((u32)g_00b74450, a1);
            v4 = v6;
            if ((s16)v6 == 0) {
                v4 = g_00dd6bde;
            }
            if (v4 == 24) {
                v2 = row_second((u32)g_00b74450, a1);
                goto L163_l;
            }
            v1 = 0;
            return v1;
        }
    }
    if (v62 != 0) {
        ((T *)v62)->fn_0068d040();
        fn_00944c94(v62);
        ((T *)(u32)g_00b74450)->fn_007ff270(13, 0, 0);
        v1 = -11;
        return v1;
    }
L118_l:;
    ;
    v1 = -11;
    return v1;
L163_l:;
    ;
    fn_004739d0(v2, 1);
    v1 = -4;
    return v1;
}
