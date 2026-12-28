#include "match.h"
#include "classes.h"
void before() {}
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
struct Held8x10t1a { u8 gap[0x8]; Date date; Date date_10; u8 rest[0x2]; Held8x10t1a() {} ~Held8x10t1a() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_00a6b848[];
extern "C" u8 g_00a6b868[];
extern "C" u8 g_00a6b89c[];
extern "C" u8 g_00a6b8b4[];
extern "C" u8 g_00a6b8dc[];
extern "C" u8 g_00a6b914[];
extern "C" u8 g_00a6b954[];
extern "C" u8 g_00a6b990[];
extern "C" u8 g_00a6b9cc[];
extern "C" u8 g_00a6b9e4[];
extern "C" u8 g_00a6ba1c[];
extern "C" u8 g_00a6ba68[];
extern "C" u8 g_00a6baac[];
extern "C" u8 g_00a6baf4[];
extern "C" u8 g_00a6bb38[];
extern "C" u8 g_00a6bb80[];
extern "C" u8 g_00a6bbc0[];
extern "C" u8 g_00a6bc04[];
extern "C" u8 g_00a6bc38[];
extern "C" u8 g_00a6bc70[];
extern "C" u8 g_00a6bc74[];
extern "C" u8 g_00a6bcb8[];
extern "C" u8 g_00a6bd00[];
extern "C" u8 g_00a6bd14[];
extern "C" u8 g_00a6bd20[];
extern "C" u8 g_00a6bd5c[];
extern "C" u8 g_00a6bda0[];
extern "C" u8 g_00a6bde8[];
extern "C" u8 g_00a6be20[];
extern "C" u8 g_00a6be60[];
extern "C" u8 g_00a6bea4[];
extern "C" u8 g_00a6bed4[];
extern "C" u8 g_00a6bf0c[];
extern "C" u8 g_00a6bf18[];
extern "C" u8 g_00a6bf54[];
extern "C" u8 g_00a6bf94[];
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
extern "C" u16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b67a44;
extern "C" s8 g_00b74348;
extern "C" s8 g_00b74349;
extern "C" s8 g_00b7434a;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
s32 fn_0053b3d0(s32);
s32 fn_00545880(s32);
void fn_00547e70(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_007a3140(s32);
s8 fn_007a32e0(s32);
s32 fn_007a5090(s32, s32);
s32 fn_007a50f0(s32, s32, s32, s32, s32);
s32 fn_0090cba0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
extern "C" s32 fn_00946fd8(s32, s32, ...);
struct T {
    Date fn_00417c10(s32);
    void fn_00419840(s32, s32, s32);
    s16 fn_0054cdb0(s32, s32);
    void fn_00556940(s32, s32);
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0069f7c0(s32, s32);
    void fn_007a8510(s32);
    void fn_008bf060(s32, s32, s32, s32, s32, s32);
    void fn_008bf400(s32, s32, s32, s32);
};

u8 fn_007a3a10(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[720];
    s32 local_100058;
    u8 local_100050[8];
    s32 local_100048;




















    s8 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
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
    s16 v24;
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
    s32 v37;
    s32 v38;
    s32 v39;
    s16 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s8 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s8 v67;
    s32 v68;
    s16 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s8 v80;
    s32 v81;
    s16 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s8 v93;
    s32 v94;
    s16 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    s32 v109;
    s32 v110;
    *&(*(s32 *)(whole_frame + 68)) = 0;
    if (fn_0090cba0(a1, a2) == 0) {
        v1 = 0;
    } else {
        v110 = fn_007a5090(a2, (u32)(*(u8 (*)[100])(whole_frame + 608)));
        *&local_100058 = v110;
        v20 = fn_007a3140((u32)(*(u8 (*)[100])(whole_frame + 608)));
        if ((v20 & a3) != 0 || a4 != 0) {
            v109 = fn_007a5090(v110, (u32)(*(u8 (*)[100])(whole_frame + 200)));
            v108 = fn_007a5090(v109, (u32)(*(u8 (*)[100])(whole_frame + 300)));
            v107 = fn_007a5090(v108, (u32)(*(u8 (*)[100])(whole_frame + 100)));
            v16 = fn_007a5090(v107, (u32)(*(u8 (*)[100])(whole_frame + 400)));
            if (v20 == 64) {
                v103 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 1);
                if (v103 == 0) {
                    if (a4 != 0) {
                        v106 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v103, 1);
                        if (v106 != 0) {
                            v105 = *(s32 *)(v106 + 57);
                            if (v105 != 0) {
                                v104 = v105 + 4;
                            } else {
                                v104 = (u32)g_00a6bf94;
                            }
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bf54, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v104);
                        } else {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bf18, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                        }
                        fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                    }
                } else {
                    v102 = g_00ad9c6c;
                    if (v102 != 0) {
                        ((T *)v102)->fn_00419840(v103, 0, 0);
                    }
                }
            } else if (v20 == 0x2000) {
                g_00b7434a = 1;
            } else if (v20 == 32) {
                if (g_00ae2d0c != 0) {
                    v101 = 0;
                    for (v100 = 0; v100 < *(s32 *)g_00ae2364; v100 = v100 + 1, v101 = v101 + 79) {
                        *(s8 *)(v101 + g_00ae2d0c + 11) = *(s8 *)(v101 + g_00ae2d0c + 11) | 64;
                    }
                }
            } else if (v20 == 1024) {
                g_00b74349 = 1;
            } else {
                if (v20 == 256) {
                    v92 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 1);
                    if (v92 == 0) {
                        if (a4 != 0) {
                            v63 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v92, 1);
                            if (v63 != 0) {
                                v62 = *(s32 *)(v63 + 57);
                                if (v62 != 0) {
                                    v59 = v62 + 4;
                                    goto L133_l;
                                }
                                goto L132_l;
                            }
                            goto L134_l;
                        }
                        goto L338_l;
                    }
                    if (fn_00946fd8(v16, (u32)g_00a6bf0c, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0))) == 3) {
                        v97 = *&(*(s32 *)(whole_frame + 0));
                        v98 = *&(*(s32 *)(whole_frame + 4)) -= 1;
                        if ((s16)v97 < 10) {
                            v97 = v97 + 2000;
                        } else if ((s16)v97 < 100) {
                            v97 = v97 + 1900;
                        } else {
                            goto L43_l;
                        }
                        *&(*(s32 *)(whole_frame + 0)) = v97;
                    L43_l:;
                        ;
                        v95 = v97;
                        if ((s16)v97 < 10) {
                            v96 = v97 + 2000;
                        } else if ((s16)v97 < 100) {
                            v96 = v97 + 1900;
                        } else {
                            goto L48_l;
                        }
                        v95 = v96;
                        *&(*(s32 *)(whole_frame + 0)) = v96;
                    L48_l:;
                        ;
                        v99 = *&(*(s32 *)(whole_frame + 8));
                        if ((s16)v99 >= 1 && (s16)v99 <= 31 && (s16)v98 >= 0 && (s16)v98 <= 11 && v95 <= 2010 && v95 >= g_00ae2c92) {
                            if (g_00ae28f0 != 0) {
                                Held4t14 o_frame_8;
                                *(s8 *)&o_frame_8 = -1;
                                ;
                                ;
                                *(s16 *)((u8 *)&o_frame_8 + 2) = ((T *)(u32)&(Date(*&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)), *&(*(s32 *)(whole_frame + 0)), -1)))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94);
                                *(s8 *)((u8 *)&o_frame_8 + 1) = 0;
                                ((T *)(u32)((u8 *)&o_frame_8 + 4))->fn_00417c10((u32)g_00ae2c90);
                                v91 = *(s32 *)v92;
                                v93 = *(s8 *)((u8 *)&o_frame_8 + 19) | 2 | 4;
                                v90 = g_00ae28f0;
                                *(s8 *)((u8 *)&o_frame_8 + 16) = 5;
                                *(s16 *)((u8 *)&o_frame_8 + 17) = 0;
                                *(s8 *)((u8 *)&o_frame_8 + 12) = -1;
                                *(s8 *)((u8 *)&o_frame_8 + 13) = -1;
                                *(s8 *)((u8 *)&o_frame_8 + 14) = -1;
                                *(s8 *)((u8 *)&o_frame_8 + 15) = 0;
                                *(s8 *)((u8 *)&o_frame_8 + 19) = v93;
                                ((T *)v90)->fn_00556940(v91, (u32)(u8 *)&o_frame_8);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (a4 != 0) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bea4, *&local_100058);
                            fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                            goto L336_l;
                        }
                        goto L338_l;
                    }
                } else {
                    if (v20 == 0x1000) {
                        v79 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 1);
                        if (v79 == 0) {
                            if (a4 != 0) {
                                v89 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v79, 1);
                                if (v89 != 0) {
                                    v88 = *(s32 *)(v89 + 57);
                                    if (v88 != 0) {
                                        v87 = v88 + 4;
                                    } else {
                                        v87 = (u32)g_00a6bf94;
                                    }
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6be60, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v87);
                                } else {
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6be20, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                }
                                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (fn_00946fd8(v16, (u32)g_00a6bf0c, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0))) == 3) {
                            v84 = *&(*(s32 *)(whole_frame + 0));
                            v85 = *&(*(s32 *)(whole_frame + 4)) -= 1;
                            if ((s16)v84 < 10) {
                                v84 = v84 + 2000;
                            } else if ((s16)v84 < 100) {
                                v84 = v84 + 1900;
                            } else {
                                goto L78_l;
                            }
                            *&(*(s32 *)(whole_frame + 0)) = v84;
                        L78_l:;
                            ;
                            v82 = v84;
                            if ((s16)v84 < 10) {
                                v83 = v84 + 2000;
                            } else if ((s16)v84 < 100) {
                                v83 = v84 + 1900;
                            } else {
                                goto L83_l;
                            }
                            v82 = v83;
                            *&(*(s32 *)(whole_frame + 0)) = v83;
                        L83_l:;
                            ;
                            v86 = *&(*(s32 *)(whole_frame + 8));
                            if ((s16)v86 >= 1 && (s16)v86 <= 31 && (s16)v85 >= 0 && (s16)v85 <= 11 && v82 <= 2010 && v82 >= g_00ae2c92) {
                                if (g_00ae28f0 != 0) {
                                    Held4t14 o_frame_8_2;
                                    *(s8 *)&o_frame_8_2 = -1;
                                    ;
                                    ;
                                    *(s16 *)((u8 *)&o_frame_8_2 + 2) = ((T *)(u32)&(Date(*&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)), *&(*(s32 *)(whole_frame + 0)), -1)))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94);
                                    *(s8 *)((u8 *)&o_frame_8_2 + 1) = 0;
                                    ((T *)(u32)((u8 *)&o_frame_8_2 + 4))->fn_00417c10((u32)g_00ae2c90);
                                    v78 = *(s32 *)v79;
                                    v80 = *(s8 *)((u8 *)&o_frame_8_2 + 19) | 2 | 4;
                                    v77 = g_00ae28f0;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 16) = 3;
                                    *(s16 *)((u8 *)&o_frame_8_2 + 17) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 12) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 13) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 14) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 15) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2 + 19) = v80;
                                    ((T *)v77)->fn_00556940(v78, (u32)(u8 *)&o_frame_8_2);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                        }
                        if (a4 != 0) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bde8, *&local_100058);
                            fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                            goto L336_l;
                        }
                        goto L338_l;
                    }
                    if (v20 == 2048) {
                        v66 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 1);
                        if (v66 == 0) {
                            if (a4 != 0) {
                                v76 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v66, 1);
                                if (v76 != 0) {
                                    v75 = *(s32 *)(v76 + 57);
                                    if (v75 != 0) {
                                        v74 = v75 + 4;
                                    } else {
                                        v74 = (u32)g_00a6bf94;
                                    }
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bda0, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v74);
                                } else {
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bd5c, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                }
                                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (fn_00946fd8(v16, (u32)g_00a6bf0c, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0))) == 3) {
                            v71 = *&(*(s32 *)(whole_frame + 0));
                            v72 = *&(*(s32 *)(whole_frame + 4)) -= 1;
                            if ((s16)v71 < 10) {
                                v71 = v71 + 2000;
                            } else if ((s16)v71 < 100) {
                                v71 = v71 + 1900;
                            } else {
                                goto L109_l;
                            }
                            *&(*(s32 *)(whole_frame + 0)) = v71;
                        L109_l:;
                            ;
                            v69 = v71;
                            if ((s16)v71 < 10) {
                                v70 = v71 + 2000;
                            } else if ((s16)v71 < 100) {
                                v70 = v71 + 1900;
                            } else {
                                goto L114_l;
                            }
                            v69 = v70;
                            *&(*(s32 *)(whole_frame + 0)) = v70;
                        L114_l:;
                            ;
                            v73 = *&(*(s32 *)(whole_frame + 8));
                            if ((s16)v73 >= 1 && (s16)v73 <= 31 && (s16)v72 >= 0 && (s16)v72 <= 11 && v69 <= 2010 && v69 >= g_00ae2c92) {
                                if (g_00ae28f0 != 0) {
                                    Held4t14 o_frame_8_2_3;
                                    *(s8 *)&o_frame_8_2_3 = -1;
                                    ;
                                    ;
                                    *(s16 *)((u8 *)&o_frame_8_2_3 + 2) = ((T *)(u32)&(Date(*&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)), *&(*(s32 *)(whole_frame + 0)), -1)))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94);
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 1) = 0;
                                    ((T *)(u32)((u8 *)&o_frame_8_2_3 + 4))->fn_00417c10((u32)g_00ae2c90);
                                    v65 = *(s32 *)v66;
                                    v67 = *(s8 *)((u8 *)&o_frame_8_2_3 + 19) | 2 | 4;
                                    v64 = g_00ae28f0;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 16) = 6;
                                    *(s16 *)((u8 *)&o_frame_8_2_3 + 17) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 12) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 13) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 14) = -1;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 15) = 0;
                                    *(s8 *)((u8 *)&o_frame_8_2_3 + 19) = v67;
                                    ((T *)v64)->fn_00556940(v65, (u32)(u8 *)&o_frame_8_2_3);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (a4 != 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bd20, *&local_100058);
                                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                    } else {
                        if (v20 == 128) {
                            g_00b74348 = 1;
                            goto L338_l;
                        }
                        if (v20 == 1) {
                            v56 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), v20);
                            if (v56 == 0) {
                                if (a4 != 0) {
                                    v61 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v56, 1);
                                    if (v61 != 0) {
                                        v60 = *(s32 *)(v61 + 57);
                                        if (v60 != 0) {
                                            v59 = v60 + 4;
                                            goto L133_l;
                                        }
                                        goto L132_l;
                                    }
                                    goto L134_l;
                                }
                                goto L338_l;
                            }
                            v58 = fn_007a5090(v16, (u32)(*(u8 (*)[10])(whole_frame + 508)));
                            if (a4 == 0 && *(s32 *)(v56 + 97) != 0) {
                                if (fn_00945a60((u32)(*(u8 (*)[10])(whole_frame + 508)), (u32)g_00a6bd14) != 0 && fn_00946fd8(v58, (u32)g_0098806c, (u32)&(*(s32 *)(whole_frame + 8))) != 0) {
                                    if (fn_00945a60((u32)(*(u8 (*)[10])(whole_frame + 508)), (u32)g_00a6bd00) != 0) {
                                        *(s8 *)&(*(s32 *)(whole_frame + 0)) = fn_007a32e0((u32)(*(u8 (*)[83])(whole_frame + 525)));
                                        ((T *)g_00b63d28)->fn_0062d250(*&(*(s32 *)(whole_frame + 0)), 0, v56, 0, 1, -1, *&(*(s32 *)(whole_frame + 8)), 1);
                                    } else {
                                        *(s8 *)&(*(s32 *)(whole_frame + 0)) = fn_007a32e0((u32)(*(u8 (*)[7])(whole_frame + 518)));
                                        ((T *)g_00b63d28)->fn_0062d250(*&(*(s32 *)(whole_frame + 0)), 0, v56, 0, 1, -1, *&(*(s32 *)(whole_frame + 8)), 0);
                                    }
                                    goto L338_l;
                                }
                                v57 = fn_007a32e0((u32)(*(u8 (*)[10])(whole_frame + 508)));
                                v55 = g_00b63d28;
                                *(s8 *)&(*(s32 *)(whole_frame + 0)) = v57;
                                ((T *)v55)->fn_0062d250(*&(*(s32 *)(whole_frame + 0)), 0, v56, 0, 1, -1, 0, 0);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (v20 == 2) {
                            v50 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 0);
                            if (v50 == 0) {
                                if (a4 != 0) {
                                    v54 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v50, v50);
                                    if (v54 != 0) {
                                        v53 = *(s32 *)(v54 + 57);
                                        if (v53 != 0) {
                                            v52 = v53 + 4;
                                        } else {
                                            v52 = (u32)g_00a6bf94;
                                        }
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bcb8, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v52);
                                    } else {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bc74, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                    }
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (fn_00946fd8(v16, (u32)g_00a6bc70, (u32)&(*(s32 *)(whole_frame + 68))) == 0) {
                                if (a4 != 0) {
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bc38, *&local_100058);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                    goto L336_l;
                                }
                                goto L338_l;
                            }
                            v51 = 0;
                            for (v49 = 0; v49 < *(s32 *)g_00ae235c; v49 = v49 + 1, v51 = v51 + 581) {
                                if (fn_00946fa0(fn_00545880(v51 + *(s32 *)g_00ae23b4), (u32)(*(u8 (*)[100])(whole_frame + 400)), 51) == 0) {
                                    v48 = *(s32 *)g_00ae23b4 + v49 * 581;
                                    if (v48 == 0) {
                                        break;
                                    }
                                    if (a4 == 0 && *(s32 *)(v48 + 207) == v50) {
                                        ((T *)g_00b67a44)->fn_0069f7c0(v48, *&(*(s32 *)(whole_frame + 68)));
                                        goto L338_l;
                                    }
                                    goto L338_l;
                                }
                            }
                            if (a4 != 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bc04, (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                        if (v20 == 512) {
                            v38 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 1);
                            if (v38 == 0) {
                                if (a4 != 0) {
                                    v47 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v38, 1);
                                    if (v47 != 0) {
                                        v46 = *(s32 *)(v47 + 57);
                                        if (v46 != 0) {
                                            v45 = v46 + 4;
                                        } else {
                                            v45 = (u32)g_00a6bf94;
                                        }
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bbc0, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v45);
                                    } else {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bb80, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                    }
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (fn_00946fd8(v16, (u32)g_00a6bf0c, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0))) != 3) {
                                if (a4 != 0) {
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bed4, *&local_100058);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                    goto L336_l;
                                }
                                goto L338_l;
                            }
                            v42 = *&(*(s32 *)(whole_frame + 0));
                            v43 = *&(*(s32 *)(whole_frame + 4)) -= 1;
                            if ((s16)v42 < 10) {
                                v42 = v42 + 2000;
                            } else if ((s16)v42 < 100) {
                                v42 = v42 + 1900;
                            } else {
                                goto L195_l;
                            }
                            *&(*(s32 *)(whole_frame + 0)) = v42;
                        L195_l:;
                            ;
                            v40 = v42;
                            if ((s16)v42 < 10) {
                                v41 = v42 + 2000;
                            } else if ((s16)v42 < 100) {
                                v41 = v42 + 1900;
                            } else {
                                goto L200_l;
                            }
                            v40 = v41;
                            *&(*(s32 *)(whole_frame + 0)) = v41;
                        L200_l:;
                            ;
                            v44 = *&(*(s32 *)(whole_frame + 8));
                            if ((s16)v44 >= 1 && (s16)v44 <= 31 && (s16)v43 >= 0 && (s16)v43 <= 11 && v40 >= 1980 && v40 <= 2010) {
                                if (a4 == 0 && g_00b7434c != 0) {
                                    Held8x10t1a o_frame_8_2_3_plain;
                                    *(s8 *)((u8 *)&o_frame_8_2_3_plain + 25) = 1;
                                    ((T *)(u32)((u8 *)&o_frame_8_2_3_plain + 8))->fn_00417c10((u32)g_00ae2c90);
                                    Date o_frame_3c(*&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)), *&(*(s32 *)(whole_frame + 0)), -1);
                                    v39 = *(s32 *)(v38 + 57);
                                    if (v39 != 0) {
                                        *(s32 *)((u8 *)&o_frame_8_2_3_plain + 4) = *(s32 *)v39;
                                    } else {
                                        *(s32 *)((u8 *)&o_frame_8_2_3_plain + 4) = -1;
                                    }
                                    *(s32 *)&o_frame_8_2_3_plain = *(s32 *)v38;
                                    *(s8 *)((u8 *)&o_frame_8_2_3_plain + 24) = 32;
                                    ((T *)(u32)((u8 *)&o_frame_8_2_3_plain + 16))->fn_00417c10((u32)(u8 *)&o_frame_3c);
                                    ((T *)g_00b7434c)->fn_007a8510((u32)(u8 *)&o_frame_8_2_3_plain);
                                    *(s8 *)(*(s32 *)v38 * 79 + g_00ae2d0c + 11) = *(s8 *)(*(s32 *)v38 * 79 + g_00ae2d0c + 11) & 223 | 16;
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (a4 != 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b868, *&local_100058);
                                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                        if (v20 == 4) {
                            v34 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 1);
                            if (v34 == 0) {
                                if (a4 != 0) {
                                    v37 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v34, 1);
                                    if (v37 != 0) {
                                        v36 = *(s32 *)(v37 + 57);
                                        if (v36 != 0) {
                                            v35 = v36 + 4;
                                        } else {
                                            v35 = (u32)g_00a6bf94;
                                        }
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bb38, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v35);
                                    } else {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6baf4, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                    }
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (a4 == 0) {
                                fn_00547e70(v34, fn_0053b3d0(*(s32 *)(v34 + 26)), 1);
                                goto L338_l;
                            }
                            goto L338_l;
                        }
                        if (v20 == 8) {
                            v23 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 1);
                            if (v23 == 0) {
                                if (a4 != 0) {
                                    v33 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), v23, 1);
                                    if (v33 != 0) {
                                        v32 = *(s32 *)(v33 + 57);
                                        if (v32 != 0) {
                                            v31 = v32 + 4;
                                        } else {
                                            v31 = (u32)g_00a6bf94;
                                        }
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6baac, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v31);
                                    } else {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6ba68, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                    }
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            if (*(s32 *)(v23 + 97) == 0) {
                                if (a4 != 0) {
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6ba1c, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            v29 = fn_007a5090(v16, (u32)(*(u8 (*)[100])(whole_frame + 400)));
                            v30 = 0;
                            for (v22 = 0; v22 < *(s32 *)g_00ae235c; v22 = v22 + 1, v30 = v30 + 581) {
                                if (fn_00946fa0(fn_00545880(v30 + *(s32 *)g_00ae23b4), (u32)(*(u8 (*)[100])(whole_frame + 400)), 51) == 0) {
                                    v21 = *(s32 *)g_00ae23b4 + v22 * 581;
                                    if (v21 == 0) {
                                        break;
                                    }
                                    if (fn_00946fd8(v29, (u32)g_00a6b9cc, (u32)&(*(s32 *)(whole_frame + 96)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), (u32)local_100050, (u32)&(*(s32 *)(whole_frame + 88)), (u32)&(*(s32 *)(whole_frame + 0))) == 6) {
                                        v28 = *&(*(s32 *)(whole_frame + 96));
                                        v27 = *&(*(s32 *)(whole_frame + 8)) -= 1;
                                        if ((s16)v28 >= 1 && (s16)v28 <= 31 && (s16)v27 >= 0 && (s16)v27 <= 11 && *(s16 *)&(*(s32 *)(whole_frame + 0)) <= 10) {
                                            v26 = *&(*(s32 *)(whole_frame + 4));
                                            v24 = v26;
                                            if ((s16)v26 < 10) {
                                                v25 = v26 + 2000;
                                            } else if ((s16)v26 < 100) {
                                                v25 = v26 + 1900;
                                            } else {
                                                goto L264_l;
                                            }
                                            v24 = v25;
                                            *&(*(s32 *)(whole_frame + 4)) = v25;
                                        L264_l:;
                                            ;
                                            if (v24 >= 1980 && v24 <= 2010) {
                                                if (a4 == 0) {
                                                    Date o_frame_0(v28, v27, v24, -1);
                                                    ((T *)g_00de1f54)->fn_008bf060(v23, v21, (u32)(u8 *)&o_frame_0, *(s32 *)local_100050, *&(*(s32 *)(whole_frame + 88)), *&(*(s32 *)(whole_frame + 0)));
                                                    goto L338_l;
                                                }
                                                goto L338_l;
                                            }
                                            if (a4 != 0) {
                                                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b954, *&local_100058);
                                                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                                goto L336_l;
                                            }
                                            goto L338_l;
                                        }
                                    }
                                    if (a4 != 0) {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b990, *&local_100058);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                        goto L336_l;
                                    }
                                    goto L338_l;
                                }
                            }
                            if (a4 != 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b9e4, (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                        if (v20 == 16) {
                            *&local_100048 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 400)), 1);
                            if (*&local_100048 == 0) {
                                if (a4 != 0) {
                                    v19 = fn_007a50f0((u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 100)), *&local_100048, 1);
                                    if (v19 != 0) {
                                        v18 = *(s32 *)(v19 + 57);
                                        if (v18 != 0) {
                                            v17 = v18 + 4;
                                        } else {
                                            v17 = (u32)g_00a6bf94;
                                        }
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b914, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v17);
                                    } else {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b8dc, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                    }
                                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                    goto L338_l;
                                }
                                goto L338_l;
                            }
                            v14 = fn_007a5090(v16, (u32)(*(u8 (*)[100])(whole_frame + 400)));
                            v15 = 0;
                            for (v3 = 0; v3 < *(s32 *)g_00ae235c; v3 = v3 + 1, v15 = v15 + 581) {
                                if (fn_00946fa0(fn_00545880(v15 + *(s32 *)g_00ae23b4), (u32)(*(u8 (*)[100])(whole_frame + 400)), 51) == 0) {
                                    v2 = *(s32 *)g_00ae23b4 + v3 * 581;
                                    if (v2 == 0) {
                                        break;
                                    }
                                    if (fn_00946fd8(v14, (u32)g_00a6b89c, (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 80)), (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 84)), (u32)&(*(s32 *)(whole_frame + 60)), (u32)&(*(s32 *)(whole_frame + 56))) != 6) {
                                        if (a4 != 0) {
                                            fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b868, *&local_100058);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                            goto L336_l;
                                        }
                                        goto L338_l;
                                    }
                                    v6 = *&(*(s32 *)(whole_frame + 64));
                                    v4 = v6;
                                    v7 = *&(*(s32 *)(whole_frame + 80)) - 1;
                                    v12 = *&(*(s32 *)(whole_frame + 60)) - 1;
                                    *&(*(s32 *)(whole_frame + 80)) = v7;
                                    *&(*(s32 *)(whole_frame + 60)) = v12;
                                    if ((s16)v6 < 10) {
                                        v5 = v6 + 2000;
                                    } else if ((s16)v6 < 100) {
                                        v5 = v6 + 1900;
                                    } else {
                                        goto L298_l;
                                    }
                                    v4 = v5;
                                    *&(*(s32 *)(whole_frame + 64)) = v5;
                                L298_l:;
                                    ;
                                    v11 = *&(*(s32 *)(whole_frame + 56));
                                    v9 = v11;
                                    if ((s16)v11 < 10) {
                                        v10 = v11 + 2000;
                                    } else if ((s16)v11 < 100) {
                                        v10 = v11 + 1900;
                                    } else {
                                        goto L303_l;
                                    }
                                    v9 = v10;
                                    *&(*(s32 *)(whole_frame + 56)) = v10;
                                L303_l:;
                                    ;
                                    v8 = *&(*(s32 *)(whole_frame + 92));
                                    if ((s16)v8 >= 1 && (s16)v8 <= 31 && (s16)v7 >= 0 && (s16)v7 <= 11 && v4 >= 1980 && v4 <= 2010) {
                                        v13 = *&(*(s32 *)(whole_frame + 84));
                                        if ((s16)v13 >= 1 && (s16)v13 <= 31 && (s16)v12 >= 0 && (s16)v12 <= 11 && v9 >= 1980 && v9 <= 2010) {
                                            if (a4 == 0) {
                                                Date o_frame_1f0(v8, v7, v4, -1);
                                                Date o_frame_1e8(*&(*(s32 *)(whole_frame + 84)), *&(*(s32 *)(whole_frame + 60)), *&(*(s32 *)(whole_frame + 56)), -1);
                                                ((T *)g_00de1f54)->fn_008bf400(*&local_100048, v2, (u32)(u8 *)&o_frame_1f0, (u32)(u8 *)&o_frame_1e8);
                                                goto L338_l;
                                            }
                                            goto L338_l;
                                        }
                                    }
                                    if (a4 != 0) {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b868, *&local_100058);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                        goto L336_l;
                                    }
                                    goto L338_l;
                                }
                            }
                            if (a4 != 0) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b8b4, (u32)(*(u8 (*)[100])(whole_frame + 400)));
                                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                                goto L336_l;
                            }
                            goto L338_l;
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6b848);
                        fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                        goto L338_l;
                    }
                }
                if (a4 != 0) {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bed4, *&local_100058);
                    fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
                    goto L336_l;
                }
                goto L338_l;
            L132_l:;
                ;
                v59 = (u32)g_00a6bf94;
            L133_l:;
                ;
                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bf54, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), v59);
                goto L137_l;
            L134_l:;
                ;
                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6bf18, (u32)(*(u8 (*)[100])(whole_frame + 200)), (u32)(*(u8 (*)[100])(whole_frame + 100)), (u32)(*(u8 (*)[100])(whole_frame + 300)), (u32)(*(u8 (*)[100])(whole_frame + 400)));
            L137_l:;
                ;
                fn_005e8290((u32)g_009870e0, (u32)g_00de1f64, 0);
            L336_l:;
                ;
            }
        }
    L338_l:;
        ;
        v1 = 1;
    }
    return v1;
}
