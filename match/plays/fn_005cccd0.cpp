#include "match.h"
#include "classes.h"
void before() {}

extern "C" s8 g_009b5980;
extern "C" u8 g_009c3718[];
extern "C" u8 g_009c382c[];
extern "C" s8 g_009cc270;
extern "C" s32 g_009cd1f8;
extern "C" u8 g_009cd25c[];
extern "C" u8 g_009cd268[];
extern "C" u8 g_009cd274[];
extern "C" u8 g_009cd27c[];
extern "C" u8 g_009cd28c[];
extern "C" u8 g_009cd298[];
extern "C" s32 g_009cf764;
extern "C" s8 g_00a83608;
extern "C" s32 g_00ad9c60;
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ad9dac;
extern "C" s32 g_00adadf8;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2330[];
extern "C" s32 g_00ae2334;
extern "C" s8 g_00ae233c;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a30;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2a60;
extern "C" u8 g_00ae2c78[];
extern "C" s32 g_00ae2c7c;
extern "C" s8 g_00ae2c88;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s8 g_00ae2cfc;
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00ae2d1c;
extern "C" s32 g_00aebdd0;
extern "C" s32 g_00aebe08;
extern "C" s32 g_00b5e134;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b67a50;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7433c;
extern "C" s32 g_00b74340;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74448;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c5a[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00ca71c9;
extern "C" s32 g_00dd6956;
extern "C" s32 g_00dd7124;
extern "C" s32 g_00dd7ee4;
extern "C" s32 g_00dd7eec;
extern "C" s32 g_00dd7ef4;
extern "C" s32 g_00dd7f00;
extern "C" s32 g_00de1f44;
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de1f58;
extern "C" u8 g_00de1f64[];
extern "C" s32 g_00de2f74;
s8 fn_0053ab90(s32, s32);
s32 fn_0053b900(s32);
void fn_0053db40(s32);
s32 fn_00547810(s32, s32);
void fn_0058a890(s32);
s8 fn_005cde40(s32);
void fn_005ce060(s32);
void fn_005ce0b0();
void fn_005ce2d0();
void fn_005d5ae0();
void fn_005d5f20();
s8 fn_005d6250(s32);
void fn_005d6aa0();
void fn_005d6d10();
void fn_005e30e0(s32, s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
s32 fn_005e40d0(s32, s32);
void fn_005e42b0(s32);
void fn_0068d520();
s32 fn_0081b890();
void fn_0081fea0();
void fn_0082ff40(s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090c510();
s32 fn_0090cfc0(s32);
extern "C" void fn_00944c94(s32);
struct fn_006b3c10 { u8 body[0x38]; fn_006b3c10(s32, u8); };
extern "C" double pow(double, double);
void fn_005d61b0();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    void fn_00413540(s32);
    Date fn_00417c10(s32);
    void fn_004190d0();
    void fn_00448e30();
    s32 fn_00456740(s32, s32);
    s32 fn_004a4850(s32);
    s32 fn_004a7f20(s32, s32);
    void fn_004c7ac0(s32, s32, s32);
    s32 fn_004cf5a0(s32);
    s16 fn_0054a3f0();
    void fn_0054ba20(s32, s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_00556240(s32);
    void fn_00569ed0();
    void fn_0059b9c0(s32);
    void fn_005a5820();
    void fn_005aa2d0(s32);
    void fn_005afce0();
    void fn_005cdde0(s32, s32);
    void fn_005fa850(s32);
    void fn_0062b7b0();
    void fn_00683ee0(s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    void fn_0068f9c0();
    void fn_006b4190();
    void fn_006b42a0();
    void fn_006b4360();
    void fn_00754a30();
    void fn_00757c70();
    void fn_0076b100(s32);
    void fn_00795360();
    void fn_0079bf40();
    void fn_007a5790();
    void fn_007a59e0();
    void fn_007a65d0();
    void fn_007f8750();
    void fn_007fc7e0();
    void fn_00802f80(s32, s32, s32, s32);
    void fn_00839e60(s32);
    void fn_0083a730(s32);
    void fn_0083a780();
    s8 fn_00844540(s32, s32);
    void fn_0084a020(s32);
    void fn_0084be20();
    void fn_0084cb10();
    s8 fn_0084cbc0(s32, s32, s32);
    s32 fn_0084cc80(s32);
    void fn_0085b820(s32);
    void fn_008674e0(s32);
    s32 fn_008676f0();
    void fn_00867700(s32, s32);
    void fn_0086dda0(s32);
    void fn_008b1730(s32);
    void fn_008c5880(s32, s32);
    void fn_009035a0(s32);
    void fn_00922ee0();
};
struct V14_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void call(s32, s32); };
struct V98_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void fn_005cccd0()
{
    u8 record_0[16];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 v10;
    u8 v11;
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
    s8 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    s8 v33;
    double v34;
    double v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s16 v40;
    s8 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    u32 v47;
    u32 v48;
    double v49;
    s32 v50;
    s32 v51;
    s32 v52;
    u8 v53;
    s32 v54;
    u8 v55;
    u8 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s16 v62;
    s16 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s16 v70;
    s32 v71;
    s32 v72;
    s16 v73;
    s16 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s8 v82;
    s32 v83;
    s16 v84;
    s16 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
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
    s32 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s8 v115;
    s32 v116;
    v74 = 0;
    Date &o_frame_0 = *new (record_0) Date;
    g_00dd6956 = (u32)fn_005d61b0;
    v115 = 0;
    fn_0068d520();
    v89 = fn_005e40d0(fn_0090bde0((u32)g_009c3718, (u32)g_009cd298), 0);
    if (v89 != 0) {
        if (fn_0090cfc0(20) != 0) {
            v88 = fn_005e40d0(fn_0090bde0((u32)g_009c3718, (u32)g_009cd28c), 0);
            if (v88 != 0) {
            } else {
                goto L39_l;
            }
        } else {
            v88 = fn_005e40d0(fn_0090bde0((u32)g_009c3718, (u32)g_009cd27c), 0);
            if (v88 == 0) {
                goto L39_l;
            }
        }
        v87 = fn_005e40d0(fn_0090bde0((u32)g_009c3718, (u32)g_009cd274), 0);
        if (v87 != 0) {
            if (g_00dd7eec != 0) {
                v116 = (u8)((T *)g_00dd7eec)->fn_0084cbc0(2, fn_0090bde0((u32)g_009c382c, (u32)g_009cd268), 0);
                if (((T *)g_00dd7eec)->fn_0084cc80(v116) != 0) {
                    do {
                        fn_0068d520();
                        if (*(s32 *)g_00b67a34 != 0) {
                            ((T *)g_00dd7eec)->fn_0084cb10();
                            fn_005e42b0(v89);
                            fn_005e42b0(v88);
                            fn_005e42b0(v87);
                            fn_005e42b0(0);
                            goto L39_l;
                        }
                    } while (((T *)g_00dd7eec)->fn_0084cc80(v116) != 0);
                }
                v114 = (u8)((T *)g_00dd7eec)->fn_0084cbc0(2, fn_0090bde0((u32)g_009c382c, (u32)g_009cd25c), 0);
                v115 = ((T *)g_00dd7eec)->fn_0084cc80(v114);
            }
            v108 = *(s32 *)v89;
            v105 = *(s32 *)(v89 + 4);
            v107 = (g_00aebe08 - v108) / 2;
            v104 = (g_00aebdd0 - v105) / 2;
            v106 = v108 + v107 - 1;
            v103 = v105 + v104 - 1;
            fn_005e3fd0(v107, v104, v89);
            fn_005e30e0(v107, v104, v106, v103, 70);
            if (v115 == 0) {
                v113 = fn_0090c510();
            } else {
                v113 = v114;
            }
            do {
                if (v115 != 0) {
                    v112 = ((T *)g_00dd7eec)->fn_0084cc80(v114);
                } else {
                    v112 = (u32)(fn_0090c510() - v113) < 1500;
                }
                if (v112 == 0) {
                    fn_005e30e0(v107, v104, v106, v103, -50);
                    v110 = g_00dd7eec;
                    if (v110 != 0) {
                        ((T *)v110)->fn_0084cb10();
                    }
                    v102 = *(s32 *)v88;
                    v98 = *(s32 *)(v88 + 4);
                    v101 = (g_00aebe08 - v102) / 2;
                    v99 = (g_00aebdd0 - v98) / 2;
                    v100 = v102 + v101 - 1;
                    v97 = v99 + v98 - 1;
                    fn_005e3fd0(v101, v99, v88);
                    fn_005e30e0(v101, v99, v100, v97, 70);
                    v109 = fn_0090c510();
                    if ((u32)(fn_0090c510() - v109) < 1500) {
                        do {
                            fn_0068d520();
                        } while (*(s32 *)g_00b67a34 == 0 && (u32)(fn_0090c510() - v109) < 1500);
                    }
                    fn_005e30e0(v101, v99, v100, v97, -50);
                    goto L33_l;
                }
                fn_0068d520();
            } while (*(s32 *)g_00b67a34 == 0);
            v111 = g_00dd7eec;
            if (v111 != 0) {
                ((T *)v111)->fn_0084cb10();
            }
            fn_005e30e0(v107, v104, v106, v103, -50);
        L33_l:;
            ;
            v95 = *(s32 *)v87;
            v91 = *(s32 *)(v87 + 4);
            v92 = (g_00aebdd0 - v91) / 2;
            v94 = (g_00aebe08 - v95) / 2;
            v93 = v95 + v94 - 1;
            v90 = v92 + v91 - 1;
            fn_005e3fd0(v94, v92, v87);
            fn_005e30e0(v94, v92, v93, v90, 70);
            v96 = fn_0090c510();
            if ((u32)(fn_0090c510() - v96) < 2500) {
                do {
                    fn_0068d520();
                    if (*(s32 *)g_00b67a34 != 0) {
                        fn_005e30e0(v94, v92, v93, v90, -50);
                        fn_005e42b0(v89);
                        fn_005e42b0(v88);
                        fn_005e42b0(v87);
                        fn_005e42b0(0);
                        goto L39_l;
                    }
                } while ((u32)(fn_0090c510() - v96) < 2500);
            }
            fn_005e30e0(v94, v92, v93, v90, -50);
            fn_005e42b0(v89);
            if (v88 != 0) {
                fn_005e42b0(v88);
            }
            fn_005e42b0(v87);
        }
    }
L39_l:;
    ;
    g_00ca71c9 = 1;
    if (fn_0081b890() == 0) {
        fn_0082ff40(1);
        return;
    }
    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)g_00ae2c90);
    if (g_00dd7124 != 0) {
        {
        List o_frame_28;
        v76 = *(s32 *)g_00ae2364;
        v75 = v76 - 16;
        if (v75 < v76) {
            do {
                v81 = *(s32 *)g_00ae23bc;
                v82 = 1;
                if (*(s8 *)(v81 + v75 * 110 + 95) == 1) {
                    v79 = *(s32 *)(v81 + v75 * 110 + 57);
                    if (v79 != 0) {
                        v78 = *(s32 *)(v79 + 87);
                        if (v78 != 0) {
                            v77 = *(s32 *)(g_00adadfc + *(s32 *)v78 * 4);
                            if (v77 != 0) {
                                v84 = *(s16 *)(v77 + 62);
                                v85 = 0;
                                if (v84 > 0) {
                                    v86 = *(s32 *)(v77 + 177);
                                    do {
                                        if (*(s8 *)(v85 * 59 + v86 + 17) != 0) {
                                            v82 = 0;
                                            break;
                                        }
                                        v85 = v85 + 1;
                                    } while (v85 < v84);
                                } else {
                                    v82 = 1;
                                }
                                *(s32 *)((u8 *)&o_frame_28 + 10) = *(s32 *)((u8 *)&o_frame_28 + 2);
                                v83 = ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d1b0();
                                if (v83 != 0) {
                                    do {
                                        if (*(s32 *)v83 == *(s32 *)*(s32 *)(v77 + 4)) {
                                            goto L60_l;
                                        }
                                        v83 = ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d1b0();
                                    } while (v83 != 0);
                                }
                                if (v82 != 0) {
                                    ((T *)v77)->fn_00683ee0(0);
                                    ((T *)(u32)(u8 *)&o_frame_28)->fn_0068d0d0(*(s32 *)(v77 + 4), 4);
                                }
                            }
                        }
                    }
                }
            L60_l:;
                ;
                v75 = v75 + 1;
            } while (v75 < *(s32 *)g_00ae2364);
        }
        }
        v74 = 0;
    }
    while (1) {
        v73 = g_00ae2c92;
        if (v73 != v74) {
            ((T *)g_00ae2a58)->fn_005aa2d0(v73);
            v74 = g_00ae2c92;
        }
        v72 = g_00b63c98;
        if (v72 != 0 && *(s32 *)(v72 + 8) > 0) {
            do {
                v70 = 0;
                v71 = (u32)g_00b77c5a;
                do {
                    if (*(s16 *)v71 > 0) {
                        g_00b77c7a = v70;
                        fn_0081fea0();
                    }
                    v70 = v70 + 1;
                    v71 = v71 + 2;
                } while (v70 < 16);
                ((T *)(u32)g_00b74450)->fn_007fc7e0();
            } while (*(s32 *)(g_00b63c98 + 8) > 0);
        }
        v68 = (u32)new fn_006b3c10((u32)g_00ae2c90, g_00ae2c88);
        g_00b67a50 = v68;
        ((T *)v68)->fn_006b42a0();
        ((T *)g_00b67a50)->fn_006b4360();
        for (v66 = 0; v66 < g_00adadf8; v66 = v66 + 1) {
            v67 = *(s32 *)(g_00adadfc + v66 * 4);
            if (v67 != 0) {
                ((V14_0 *)v67)->call((u32)g_00ae2c90, 0);
            }
        }
        ((T *)g_00dd7f00)->fn_0086dda0((u32)g_00ae2c90);
        ((T *)g_00b67a50)->fn_006b42a0();
        v65 = g_00b67a50;
        if (v65 != 0) {
            ((T *)v65)->fn_006b4190();
            fn_00944c94(v65);
        }
        v61 = *(s32 *)g_00ae2c78;
        v64 = g_00ae2c7c;
        *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v61;
        v63 = *(s16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2);
        v62 = g_00ae2c92;
        g_00b67a50 = 0;
        *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v64;
        if (v63 != v62 || (s16)v61 != *(s16 *)g_00ae2c90 || g_00ae2c88 != g_00ae2cfc) {
            v60 = *(s32 *)g_00ae23bc;
            for (v59 = 0; v59 < *(s32 *)g_00ae2364; v59 = v59 + 1, v60 = v60 + 110) {
                *(s16 *)(v60 + 24) = fn_0053ab90(v60, (u32)g_00ae2c90);
            }
            ((T *)g_00de1f54)->fn_008c5880((u32)g_00ae2c90, g_00ae2c88);
            ((T *)*(s32 *)g_00ae1050)->fn_004c7ac0((u32)g_00ae2c90, g_00ae2c88, 1);
            if (g_00ae2c88 == 2) {
                ((T *)g_00b7433c)->fn_00795360();
                if (((T *)(u32)g_00ae2c90)->fn_0054a3f0() == 1) {
                    v48 = *(s32 *)g_00ae23b4;
                    v47 = v48 + *(s32 *)g_00ae235c * 581;
                    if (v48 < v47) {
                        do {
                            v52 = *(s32 *)(v48 + 87);
                            if (v52 != 0) {
                                v51 = *(s32 *)v52;
                                if (v51 != -1 && fn_0053b900(v48) == 0) {
                                    v58 = *(s32 *)(g_00adadfc + v51 * 4);
                                    if (v58 != 0) {
                                        v57 = *(s32 *)(v58 + 8);
                                        if (v57 != 0) {
                                            v54 = ((T *)v57)->fn_004a4850(v48);
                                            v50 = *(s32 *)(g_00adadfc + v51 * 4) + 62;
                                            if (v54 != 0 && *(s16 *)v50 != 0 && *(s8 *)(v54 + 116) != *(s8 *)(v54 + 117)) {
                                                v55 = *(u8 *)(v54 + 115);
                                                v56 = *(u8 *)(v54 + 114);
                                                if (v55 != v56) {
                                                    v53 = *(u8 *)(v54 + 4);
                                                    if (v53 > 6) {
                                                        v49 = 400.0 - (double)v53 * 300.0 / (double)(*(s16 *)v50 * 2 - 2);
                                                        if (v49 < 100.0) {
                                                            v49 = 100.0;
                                                        }
                                                        *(s16 *)(v48 + 128) = (s32)((double)*(s16 *)(v48 + 128) * ((double)(v56 - v55) / ((double)*(s16 *)v50 * v49) + 1.0));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v48 = v48 + 581;
                        } while (v48 < v47);
                    }
                }
                v15 = *(s16 *)g_00ae2c90 % 7;
                if (v15 == 0) {
                    v17 = *(s32 *)g_00ae23b4;
                    if (*(s32 *)g_00ae235c > 0) {
                        v22 = 0;
                        v24 = 0;
                        v28 = v15;
                        do {
                            if (fn_0053b900(v17) == 0) {
                                v46 = *(s32 *)(v17 + 83);
                                if (v46 != 0 && *(s32 *)(v46 + 113) != 0) {
                                    v44 = *(s32 *)(v17 + 87);
                                    v45 = g_00adadfc;
                                    if (v44 != 0 && *(s32 *)(v45 + *(s32 *)v44 * 4) != 0 || *(s16 *)(v17 + 128) >= 0x1194) {
                                        if (v44 != 0) {
                                            v43 = *(s32 *)(v45 + *(s32 *)v44 * 4);
                                            if (v43 != 0) {
                                                v42 = *(s32 *)(v43 + 8);
                                                if (v42 != 0) {
                                                    v23 = ((T *)v42)->fn_004a4850(v17);
                                                    if (v23 != 0 && *(u8 *)(v23 + 4) > 8) {
                                                        v33 = *(s8 *)(v23 + 115);
                                                        v41 = *(s8 *)(v23 + 114);
                                                        v24 = *(s32 *)(v23 + 45);
                                                        v22 = *(s32 *)(v23 + 25);
                                                        v37 = *(s32 *)(v17 + 87);
                                                        v36 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)v37 * 4) + 62);
                                                        if (v36 > 0) {
                                                            v35 = 22.0 / (double)v36;
                                                        } else {
                                                            v35 = 1.0;
                                                        }
                                                        v40 = *(s16 *)(v37 + 105);
                                                        v34 = v35;
                                                        if (v40 >= 10) {
                                                            v38 = *(s16 *)(v17 + 128);
                                                            v39 = v40 * 500;
                                                            if (v38 > v39) {
                                                                v34 = pow((((double)(v38 - v39) + (double)(v38 - 0x1388)) * 0.0002 + 1.0) * v34, 1.5);
                                                            }
                                                        }
                                                        *(s8 *)(g_00ae2d14 + v28 + 4) = (s32)((double)(v41 - v33) * v34);
                                                        if (v33 >= 3 && (((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v17 + 87) * 4))->call() == 0 || v33 >= 5)) {
                                                            goto L129_l;
                                                        }
                                                        v32 = g_00ae2d14;
                                                        if (*(s8 *)(v32 + v28 + 4) < -1) {
                                                            *(s8 *)(v32 + v28 + 4) = -1;
                                                            goto L129_l;
                                                        }
                                                        goto L129_l;
                                                    }
                                                    *(s8 *)(g_00ae2d14 + v28 + 4) = 0;
                                                    goto L129_l;
                                                }
                                            }
                                        }
                                        *(s8 *)(g_00ae2d14 + v28 + 4) = 0;
                                    L129_l:;
                                        ;
                                        v21 = v17 + 215;
                                        v16 = 50;
                                        *(s8 *)(g_00ae2d14 + v28 + 5) = 0;
                                        while (v16 != 0) {
                                            v20 = *(s32 *)v21;
                                            if (v20 != 0 && *(s32 *)(v20 + 97) != 0 && *(s32 *)v20 < *(s32 *)g_00ae2364) {
                                                v18 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v20);
                                                if (v18 != 0 && *(s32 *)(v18 + 69) != 0) {
                                                    v31 = *(s8 *)(v18 + 79) & 240;
                                                    if (v31 == 16 || v31 == 32 || v31 == 48 || *(s16 *)(*(s32 *)(v20 + 97) + 13) > 0x128e || *(s8 *)(v18 + 61) > 65) {
                                                        v29 = club_of(v20);
                                                        if (*(s32 *)(v20 + 57) == v29 && (((T *)v18)->fn_008676f0() != 4 || *(s8 *)(v20 + 91) < 10)) {
                                                            *(s8 *)(g_00ae2d14 + v28 + 5) += 1;
                                                        }
                                                    }
                                                }
                                                if (v17 != 0) {
                                                    v27 = *(s32 *)(v17 + 207);
                                                    if (v27 != 0) {
                                                        if (v18 != 0) {
                                                            if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v27 + 62), *(s32 *)(v27 + 66)) > 100 && v24 > 1 && (*(s32 *)(v18 + 69) & 0x10000000) == 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v20 + 62), *(s32 *)(v20 + 66)) > 30 && *(s8 *)(g_00ae2d14 + *(s32 *)v17 * 6 + 4) < -2) {
                                                                v26 = *(s8 *)(v18 + 79) & 240;
                                                                if ((v26 == 16 || v26 == 32 || v26 == 48) && fn_00547810(v20, *(s32 *)(v17 + 207)) == 0) {
                                                                    v25 = *(s8 *)(v20 + 89);
                                                                    if (v25 < 18 && v25 - v24 < 5 && *(s8 *)(v20 + 87) + v24 > 15) {
                                                                        ((T *)v18)->fn_00867700(0x10000000, 0);
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            goto L172_l;
                                                        }
                                                    }
                                                }
                                                if (v18 != 0 && (*(s32 *)(v18 + 69) & 0x10000000) != 0) {
                                                    if (v22 != 0) {
                                                        v19 = *(s8 *)(v20 + 89);
                                                        if (v19 + v22 > 15 || v22 > 2 || *(s8 *)(g_00ae2d14 + *(s32 *)v17 * 6 + 4) > 0 || fn_0090cfc0(v19) > 5) {
                                                            ((T *)v18)->fn_008674e0(0x10000000);
                                                            goto L172_l;
                                                        }
                                                    }
                                                    ((T *)g_00b67a44)->fn_005cdde0(v17, -5);
                                                }
                                            }
                                        L172_l:;
                                            ;
                                            v21 = v21 + 4;
                                            v16 = v16 - 1;
                                        }
                                    }
                                }
                            }
                            v15 = v15 + 1;
                            v28 = v28 + 6;
                            v17 = v17 + 581;
                        } while (v15 < *(s32 *)g_00ae235c);
                    }
                }
                ((T *)g_00de2f74)->fn_00922ee0();
                ((T *)g_00b63d28)->fn_0062b7b0();
                ((T *)g_00ae28f0)->fn_00556240((u32)g_00ae2c90);
                ((T *)g_00de1f58)->fn_009035a0(1);
                ((T *)g_00ad9c60)->fn_00413540((u32)g_00ae2c90);
                fn_005ce060(1);
                fn_005ce2d0();
                fn_005ce0b0();
                ((T *)g_00b5e134)->fn_005fa850((u32)g_00ae2c90);
                fn_005d5ae0();
                fn_005d5f20();
                ((T *)g_00b74318)->fn_0076b100((u32)g_00ae2c90);
                if (*(s16 *)g_00ae2c90 % 30 == 0) {
                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00839e60(0);
                }
                ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0083a780();
                ((T *)g_00ae2a38)->fn_0059b9c0((u32)g_00ae2c90);
                v14 = g_00b7434c;
                ((T *)v14)->fn_007a59e0();
                ((T *)v14)->fn_007a65d0();
                ((T *)g_00de1f44)->fn_008b1730((u32)g_00ae2c90);
                if (fn_005d6250(*(s16 *)g_00ae2c90) != 0) {
                    ((T *)g_00b7434c)->fn_007a5790();
                }
                fn_0053db40(0);
                ((T *)g_00b74340)->fn_0079bf40();
                ((T *)g_00dd7ee4)->fn_0084be20();
                ((T *)g_00b67a44)->fn_0068f9c0();
                ((T *)g_00dd7ef4)->fn_0085b820((u32)g_00ae2c90);
                ((T *)g_00ad9c6c)->fn_004190d0();
                ((T *)g_00ae2a30)->fn_00569ed0();
                ((T *)g_00ae2a3c)->fn_005a5820();
                fn_005d6d10();
                fn_005d6aa0();
                if (g_009cc270 != 0) {
                    v13 = g_00ae2a60;
                    if (v13 != 0) {
                        ((T *)v13)->fn_005afce0();
                    }
                }
                if (g_009b5980 != 0 && g_00ae233c == 0 && ((T *)(u32)g_00ae2c90)->fn_00456740(*(s32 *)g_00ae2330, g_00ae2334) != 0) {
                    g_00ae233c = 1;
                    g_00a83608 = 5;
                    fn_0058a890(1);
                } else if (g_009b5980 != 0 && g_00ae233c == 0) {
                    v12 = (u32)&(((T *)(u32)g_00ae2330)->fn_0054c8e0(25));
                    if (((T *)(u32)g_00ae2c90)->fn_004a7f20(*(s32 *)v12, *(s32 *)(v12 + 4)) != 0) {
                        fn_0058a890(0);
                    }
                }
            }
            ((T *)g_00ad9dac)->fn_00448e30();
            ((T *)g_00b74448)->fn_007f8750();
            ((T *)(u32)g_00ae2c78)->fn_00417c10((u32)g_00ae2c90);
            g_00ae2cfc = g_00ae2c88;
        }
        if (fn_005cde40((u32)(u8 *)&o_frame_0) != 0) {
            do {
            } while (fn_005cde40((u32)(u8 *)&o_frame_0) != 0);
        }
        v11 = g_00ae2c88 += 1;
        if (v11 > 2) {
            g_00ae2c88 = 0;
            ((T *)(u32)g_00ae2c90)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054c5b0(1)));
        }
        if (g_009cd1f8 != 0 && g_00ae2c88 == 0) {
            v2 = *(s32 *)(g_00de1f54 + 2134);
            v7 = fn_0090cfc0(2);
            for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1 = v1 + 1) {
                v5 = *(s32 *)(g_00ae2d1c + v1 * 4);
                v6 = *(s32 *)g_00ae23b4 + v5;
                v4 = v5 * 580 + v6;
                v3 = v4;
                if (*(s32 *)(v4 + 83) != 0) {
                    v9 = *(s32 *)(v2 + 220) + v5 * 9;
                    v10 = *(u8 *)(v9 + 8);
                    if (v10 < 200) {
                        *(s8 *)(v9 + 8) = v10 + 1;
                    }
                    if (((T *)v2)->fn_00844540(v3, -1) == 0 && *(s8 *)(v9 + 4) == 2 || *(u8 *)(v9 + 8) > fn_0090cfc0(70) + 30 && fn_0090cfc0(5) == 0) {
                        ((T *)v2)->fn_0083a730(v3);
                    }
                    if (*(s8 *)(*(s32 *)(v3 + 83) + 284) == 0) {
                        if (*(s16 *)(v3 + 128) <= 0x186a) {
                            if ((v7 + v5) % 7 == 0) {
                            } else {
                                goto L216_l;
                            }
                        }
                    } else {
                        v8 = *(s32 *)(v3 + 87);
                        if ((v8 == 0 || *(s32 *)v8 == g_009cf764) && (v7 + v5) % 7 != 0) {
                            goto L216_l;
                        }
                    }
                    ((T *)v2)->fn_0084a020(v3);
                }
            L216_l:;
                ;
            }
            ((T *)g_00b6b7c8)->fn_00754a30();
            ((T *)g_00b6b7c8)->fn_00757c70();
        }
        ((T *)(u32)g_00ae2c90)->fn_0054ba20((u32)g_00de1f64, 2000, g_00ae2c88);
        ((T *)(u32)g_00b74450)->fn_00802f80((u32)g_00de1f64, -1, 0, -1);
        fn_0068d520();
    }
}
