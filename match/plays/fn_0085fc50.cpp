#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989680[];
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4dc;
extern "C" s8 g_00a83608;
extern "C" u8 g_00a8360c[];
extern "C" u8 g_00a8391c[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00b63d77[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00bebc20[];
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
s32 fn_0053b620(s32);
s32 fn_00540a50(s32, s32, s32);
s32 fn_00544520(s32, s32);
s8 fn_00549e50(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s8 fn_00669360(s32);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s8 fn_004ca470(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s8 fn_004d45f0(s32);
    s32 fn_0054cdb0(s32, s32);
    s32 fn_005968d0(s32, s32);
    s32 fn_005a0590(s32);
    double fn_00844780(s32, s32, s32, s32, s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s8 fn_00849f00(s32, s32, s32);
    s32 fn_0085fc50(s32, s32, s32, s32, s32, s32, s32);
    double fn_00864550(s32, s32, s32, s32, s32, s32);
    s32 fn_008c61e0(s32);
    s32 fn_008cca10(s32, s32);
    void fn_008cf0e0(s32, s32);
    void fn_008cf470(s32, s32);
};
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

#pragma optimize("p", on)
s32 T::fn_0085fc50(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    s16 o_frame_0__own;
    u8 frame__60[8];
    s32 local_1001b8;
    s32 local_1001b0;
    s32 local_1001a8;
    s32 local_1001a0;
    s32 local_100198;
    s32 local_100190;
    s32 local_100188;
    s32 local_100180;
    s32 local_100178;
    s32 local_100170;
    s32 local_100168;
    s32 local_100160;
    s32 local_100158;
    u8 local_100150[8];
    s32 local_100148;
    s32 local_100140;
    s32 local_100138;
    s32 local_100130;
    s32 local_100128;
    s32 local_100120;
    s32 local_100118;
    s32 local_100110;
    s32 local_100108;
    s32 local_100100;
    s32 local_1000f8;
    u8 local_1000f0[8];
    s32 local_1000e8;
    s32 local_1000e0;
    u8 local_1000d8[8];
    s32 local_1000d0;
    s32 local_1000c8;
    s32 local_1000c0;
    u8 local_1000b8[8];
    s32 local_1000b0;
    s32 local_1000a8;
    s32 local_1000a0;
    s32 local_100098;
    s32 local_100090;
    s32 local_100088;
    s32 local_100080;
    s32 local_100078;
    s32 local_100070;
    s32 local_100068;
    s32 local_100060;
    s32 local_100058;
    s32 local_100050;
    s32 local_100048;
    s32 local_100040;
    s32 local_100038;
    s32 local_100008;
    s32 local_218;
    double v1;
    double v2;
    float v3;
    float v4;
    float v5;
    double v6;
    double v7;
    float v8;
    double v9;
    float v10;
    double v11;
    float v12;
    double v13;
    double v14;
    double v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    double v22;
    s32 v23;
    s32 v24;
    double v25;
    double v26;
    s16 v27;
    s16 v28;
    s32 v29;
    double v30;
    double v31;
    s8 v32;
    s32 v33;
    float v34;
    double v35;
    double v36;
    double v37;
    double v38;
    s32 v39;
    s16 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s16 v44;
    double v45;
    double v46;
    double v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s8 v55;
    s32 v56;
    s8 v57;
    s8 v58;
    float v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s16 v63;
    double v64;
    s32 v65;
    s32 v66;
    s8 v67;
    s8 v68;
    u8 v69;
    s32 v70;
    u8 v71;
    s8 v72;
    s32 v73;
    s16 v74;
    s32 v75;
    double v76;
    s32 v77;
    s16 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s8 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s8 v92;
    s8 v93;
    s8 v94;
    s32 v95;
    s8 v96;
    s8 v97;
    s8 v98;
    s8 v99;
    s8 v100;
    s8 v101;
    s8 v102;
    s8 v103;
    s8 v104;
    s8 v105;
    s8 v106;
    s8 v107;
    s8 v108;
    s8 v109;
    s8 v110;
    s8 v111;
    s8 v112;
    s16 v113;
    u32 v114;
    s8 v115;
    s8 v116;
    s8 v117;
    s8 v118;
    s8 v119;
    s8 v120;
    s8 v121;
    s8 v122;
    s8 v123;
    s8 v124;
    s8 v125;
    s8 v126;
    s8 v127;
    s8 v128;
    s8 v129;
    s8 v130;
    s8 v131;
    s8 v132;
    s8 v133;
    s8 v134;
    s8 v135;
    s8 v136;
    s8 v137;
    s8 v138;
    s8 v139;
    s32 v140;
    s8 v141;
    s8 v142;
    s32 v143;
    s32 v144;
    s32 v145;
    double v146;
    s32 v147;
    s32 v148;
    s32 v149;
    s32 v150;
    double v151;
    double v152;
    s32 v153;
    s32 v154;
    double v155;
    s32 v156;
    s32 v157;
    s32 v158;
    s32 v159;
    double v160;
    s8 v161;
    s8 v162;
    s32 v163;
    s32 v164;
    s32 v165;
    s32 v166;
    s32 v167;
    s32 v168;
    double v169;
    s32 v170;
    s32 v171;
    s8 v172;
    s32 v173;
    s8 v174;
    double v175;
    s8 v176;
    s32 v177;
    s32 v178;
    s16 v179;
    s32 v180;
    s32 v181;
    u32 v182;
    u32 v183;
    s16 v184;
    s32 v185;
    s32 v186;
    s32 v187;
    s32 v188;
    s16 v189;
    s32 v190;
    s32 v191;
    s32 v192;
    s32 v193;
    s32 v194;
    s32 v195;
    s32 v196;
    s32 v197;
    s32 v198;
    s16 v199;
    s32 v200;
    s32 v201;
    u32 v202;
    double v203;
    s32 v204;
    s16 v205;
    double v206;
    s32 v207;
    s16 v208;
    s32 v209;
    s32 v210;
    s8 v211;
    s8 v212;
    Date o_frame_48;
    *(s32 *)(self + 33) = 0;
    *(s8 *)(self + 32) = 0;
    v210 = *(s32 *)g_00ae1050;
    *&local_100008 = 0;
    v93 = 0;
    v95 = 0;
    v92 = 0;
    if (a2 == 0) {
        v41 = club_unless_5(a1);
        v21 = 0;
        a2 = v41;
        if (v41 != 0) {
            a2 = fn_00540a50(v41, (u32)&local_218, 1);
            if (a2 != 0) {
                if (*&local_218 == 0) {
                } else {
                    a2 = v41;
                }
            } else {
                a2 = v41;
            }
        } else {
            goto L12_l;
        }
    } else {
        v42 = ((T *)v210)->fn_004cf5a0(a1);
        *(s32 *)g_00ae1080 = v42;
        if (v42 != 0 && ((Bits0_6 *)(v42 + 53))->field != 5) {
            v41 = *(s32 *)g_00ae23b4 + *(s32 *)(v42 + 4) * 581;
        } else {
            v41 = 0;
            v21 = 0;
            goto L12_l;
        }
    }
    v21 = 0;
    if (v41 != 0) {
        v21 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, v41);
    }
L12_l:;
    ;
    *(s8 *)(self + 73) = 0;
    v212 = *(s8 *)(self + 53) & 64;
    *(s32 *)(self + 74) = -1;
    v211 = v212 | 2;
    *(s16 *)(self + 59) = 0;
    *(s8 *)(self + 53) = v211;
    *(s32 *)self = *(s32 *)a1;
    *(s8 *)(self + 58) = 0;
    v88 = *(s8 *)(a1 + 24);
    v29 = *(s32 *)(a1 + 97);
    v118 = a4;
    v59 = (double)*(s32 *)a1 / (double)*(s32 *)g_00ae2364;
    if (v118 == -1 && v29 != 0) {
        if (v21 != 0) {
            v118 = ((T *)*(s32 *)g_00ae1050)->fn_004ca470(a1, v21);
            v209 = *(s32 *)(v21 + 69);
            *(s8 *)&a4 = v118;
            if ((s8)(v209 & 16) != 0 && v118 != 1) {
                v118 = 2;
                *(s8 *)&a4 = 2;
            }
        } else {
            v118 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849f00(a1, a2, 0);
            *(s8 *)&a4 = v118;
            goto L27_l;
        }
    } else if (v21 != 0) {
        v209 = *(s32 *)(v21 + 69);
    } else {
        goto L27_l;
    }
    *&local_100008 = v209;
L27_l:;
    ;
    v117 = a4;
    v119 = a4;
    v120 = a4;
    v121 = a4;
    v116 = a4;
    v115 = a4;
    ((Bits4_4 *)(self + 79))->field = v118;
    if (a2 != 0) {
        v72 = *(s16 *)(a2 + 128) / 500;
        v71 = v72 + 1;
        v73 = v71;
        if (*(s8 *)(a2 + 100) == 2) {
            v73 = (u8)v72;
            if (v72 < 1) {
                v71 = 1;
                v73 = 1;
            } else {
                v71 = v72;
                if (v72 > 4) {
                    v71 = 4;
                    v73 = 4;
                    *(s32 *)(self + 4) = *(s32 *)a2;
                    goto L39_l;
                }
            }
        }
        *(s32 *)(self + 4) = *(s32 *)a2;
    } else {
        if (*(s32 *)(a1 + 105) == 0 && v29 != 0) {
            v71 = *(s16 *)(v29 + 13) / 500;
        } else {
            v71 = *(s16 *)(*(s32 *)(a1 + 36) + 128) / 500 + 1;
            v73 = v71;
            if ((s8)v71 >= 3) {
                goto L38_l;
            }
            v71 = 3;
        }
        v73 = v71;
    L38_l:;
        ;
        *(s32 *)(self + 4) = -1;
    }
L39_l:;
    ;
    v67 = v73;
    v69 = *(u8 *)(a1 + 34);
    if (v69 != 0) {
        v70 = *(s32 *)(a1 + 26);
        if (v70 != 0) {
            v68 = (s32)((double)v69 * 0.125 * ((double)*(s8 *)(v70 + 133) * 0.25));
            if (v68 > 4) {
                v68 = 4;
                goto L47_l;
            }
            if (v68 != 0) {
                goto L47_l;
            }
        }
        v68 = 1;
    L47_l:;
        ;
        v67 = v71 + v68;
    }
    if (v29 != 0 && fn_0053b620(a5) != 0) {
        v74 = *(s16 *)(v29 + 11);
    } else {
        v75 = *(s32 *)(a1 + 105);
        if (v75 != 0) {
            v74 = *(s16 *)(v75 + 10);
        }
    }
    if (v74 == 0) {
        v74 = 1;
    }
    if (v29 != 0 && fn_0053b620(a5) != 0) {
        v207 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0) * 2 / 10;
        *(s32 *)(self + 8) = v207;
        if (*(s32 *)(a1 + 57) == 0 && *(s16 *)(v29 + 11) < 2750 && *(s16 *)(a2 + 128) < 2000) {
            v206 = (double)v207 * 0.25;
        } else {
            v208 = *(s16 *)(v29 + 11);
            if (v208 < 0x109a) {
                v206 = (double)v207 * 0.5;
            } else if (v208 < 0x128e) {
                v206 = (double)v207 * 0.75;
            } else {
                goto L66_l;
            }
        }
        *(s32 *)(self + 8) = (s32)v206;
    L66_l:;
        ;
        if (a2 == v41) {
            if (v88 < 19 && *(s16 *)(v29 + 11) < 3750) {
                *(s32 *)(self + 8) = 0;
            } else {
                if (v88 < 21) {
                    v205 = *(s16 *)(v29 + 11);
                    if (v205 < 0x109a) {
                        v204 = a1 + 90;
                        if (v205 < 2750) {
                            if (*(s8 *)v204 < 15) {
                                v203 = (double)*(s32 *)(self + 8) * 0.1;
                                goto L81_l;
                            }
                            goto L80_l;
                        }
                        if (*(s8 *)v204 < 15) {
                            v203 = (double)*(s32 *)(self + 8) * 0.25;
                            goto L81_l;
                        }
                        goto L80_l;
                    }
                }
                if (a2 == 0 || *(s16 *)(v29 + 11) >= 3500 || *(s16 *)(a2 + 128) >= 3500) {
                    goto L82_l;
                }
            L80_l:;
                ;
                v203 = (double)*(s32 *)(self + 8) * 0.5;
            L81_l:;
                ;
                *(s32 *)(self + 8) = (s32)v203;
            }
        L82_l:;
            ;
            v202 = ((T *)*(s32 *)g_00ae1050)->fn_004ca470(a1, v21) - 1;
            switch ((s32)v202) {
            case 0:
                *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.9);
                goto L94_l;
            case 1:
            case 2:
                *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.75);
                goto L94_l;
            default:
                *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.25);
                goto L94_l;
            case 3:
                break;
            }
        } else if (v41 != 0) {
            if (*(s16 *)(v41 + 128) < 0x109a) {
                *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.5);
            }
            v201 = *(s32 *)(v41 + 83);
            if (v201 == 0 || *(s8 *)(v201 + 133) >= 10) {
                goto L94_l;
            }
        } else {
            goto L94_l;
        }
        *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.5);
    } else {
        *(s32 *)(self + 8) = 0;
    }
L94_l:;
    ;
    if (*(s8 *)(a1 + 61) == 0) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_00a8391c, *(s32 *)a1);
        if (v29 != 0) {
            *(s8 *)(a1 + 61) = 11;
        } else {
            *(s8 *)(a1 + 61) = 9;
            goto L115_l;
        }
    }
    if (v29 != 0 && fn_0053b620(a5) != 0) {
        if (v41 != 0 && v41 == a2) {
            v198 = v21 + 45;
            v197 = ((T *)v198)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94);
            v200 = g_00ae2d0c;
            if (*&local_100008 != 0 || ((Bits0_4 *)(*(s32 *)a1 * 79 + v200 + 11))->field != 0 || *(s16 *)(v29 + 11) >= 0x1c52 || v197 >= *(s8 *)(a1 + 89) * 12 + 182 || *(s8 *)(v21 + 73) != 0) {
                if (*(s8 *)(a1 + 90) < 6 && *(s8 *)(a1 + 24) < 24) {
                    if (((T *)g_00de1f54)->fn_008cca10(a1, 0) == 0 && fn_00544520(a1, a2) == 0) {
                        v199 = *(s16 *)(*(s32 *)(a1 + 97) + 11);
                        if (v199 < 3250 && v199 < (s16)(*(s16 *)(a2 + 128) + 250) && ((T *)v198)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < -*(s8 *)(a1 + 90) + 200) {
                            v13 = ((T *)self)->fn_00864550(a1, a2, 1, a4, 11, 0);
                            goto L159_l;
                        }
                    }
                }
                if (*&local_100008 != 0 && (*&local_100008 & 0x161a8) == 0) {
                    v196 = *(s32 *)a1;
                    if (v197 < v196 % 35 + 20 && ((Bits0_4 *)(v196 * 79 + g_00ae2d0c + 11))->field == 0 && *(s16 *)(v29 + 11) + *(s8 *)(a1 + 87) * 20 < *(s8 *)(a1 + 89) * 25 + 0x109a) {
                        v13 = ((T *)self)->fn_00864550(a1, a2, 1, a4, 11, 0);
                        goto L159_l;
                    }
                }
                if (*(s8 *)(a1 + 89) <= 18 && (*(s16 *)(v29 + 11) >= 0x1482 || ((Bits0_4 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11))->field != 0) || *(s16 *)(v29 + 13) >= 3500) {
                    v13 = ((T *)self)->fn_00864550(a1, a2, 0, a4, 11, 0);
                    goto L159_l;
                }
            }
            v13 = ((T *)self)->fn_00864550(a1, a2, 1, a4, 11, 0);
        } else {
            v195 = *(s8 *)(a1 + 87);
            v194 = *(s8 *)(a1 + 89);
            if ((s32)(u32)g_00bebc20 + (-(v195 * 0x1e848) - v194 * 0x1e848) < 0) {
                *(s8 *)&a4 = 1;
                if (*(s8 *)(a1 + 90) <= 5 && *(s16 *)(*(s32 *)(a1 + 97) + 13) <= 0x186a) {
                    v14 = ((T *)self)->fn_00864550(a1, a2, 0, 1, 11, 2);
                } else {
                    v14 = ((T *)self)->fn_00864550(a1, a2, 0, 1, 11, 1);
                }
                v12 = v14;
                v95 = 1;
                goto L160_l;
            }
            if ((s32)(u32)g_00989680 + (-(v195 * 0x1e848) - v194 * 0x1e848) < 0) {
                if ((s8)a4 != 1) {
                    *(s8 *)&a4 = 2;
                }
                v13 = ((T *)self)->fn_00864550(a1, a2, 0, a4, 11, 2);
            } else if (*(s16 *)(v29 + 11) > 0x1a5e) {
                v13 = ((T *)self)->fn_00864550(a1, a2, 0, a4, 11, 3);
            } else {
                v13 = ((T *)self)->fn_00864550(a1, a2, 0, a4, 11, 0);
            }
        }
    L159_l:;
        ;
        v12 = v13;
    L160_l:;
        ;
        v94 = v95;
        v96 = v95;
        v97 = v95;
        v98 = v95;
        v99 = v95;
        v93 = v95;
        v100 = v95;
        v101 = v95;
        v102 = v95;
        v103 = v95;
        v104 = v95;
        v105 = v95;
        v106 = v95;
        v107 = v95;
        v108 = v95;
        v109 = v95;
        v110 = v95;
        v111 = v95;
        v112 = v95;
        v92 = v95;
        v122 = a4;
        v123 = a4;
        v124 = a4;
        v125 = a4;
        v126 = a4;
        v116 = a4;
        v127 = a4;
        v128 = a4;
        v129 = a4;
        v130 = a4;
        v131 = a4;
        v132 = a4;
        v133 = a4;
        v134 = a4;
        v135 = a4;
        v136 = a4;
        v137 = a4;
        v138 = a4;
        v139 = a4;
        v115 = a4;
        if (v21 != 0) {
            v20 = v21 + 12;
            v19 = *(s32 *)v20;
            if ((double)*(s32 *)v20 < v12) {
                v18 = v19 + 0x1f40;
                v16 = v19 * 2;
                if (v16 <= v18) {
                    v16 = v18;
                }
                if (*(s16 *)(v29 + 13) > 0x1a5e && v12 > 10000.0 && (double)v16 < v12) {
                    if (a2 != 0) {
                        v193 = *(s32 *)(a2 + 83);
                        if (v193 != 0) {
                            v192 = *(s32 *)v193;
                            if (v192 == g_009cf2e4 || v192 == g_009cf488 || v192 == g_009cf360) {
                                v17 = 0x124f8;
                                goto L174_l;
                            }
                        }
                    }
                    v17 = 0xc350;
                L174_l:;
                    ;
                    if (v41 == a2) {
                        if (v16 < v17) {
                            v16 = v17;
                            goto L187_l;
                        }
                    } else if (a2 != 0) {
                        v191 = *(s32 *)(a2 + 87);
                        if (v191 != 0) {
                            v189 = (s32)((double)(*(s16 *)(v191 + 105) * *(s16 *)(a2 + 128)) * 0.05);
                        } else {
                            v190 = *(s32 *)(a2 + 83);
                            if (v190 != 0) {
                                v189 = (s32)((double)(*(s8 *)(v190 + 133) * *(s16 *)(a2 + 128)) * 0.05);
                            } else {
                                v189 = *(s16 *)(a2 + 128);
                            }
                        }
                        if (v189 > 0x1676) {
                            if (v16 < v17) {
                                v16 = v17;
                                goto L187_l;
                            }
                        } else {
                            goto L187_l;
                        }
                    } else {
                        goto L187_l;
                    }
                    v16 = (s32)((v12 - (double)v17) * 0.25 + (double)v17);
                }
            L187_l:;
                ;
                v15 = (double)v16;
                if (v12 > v15) {
                    v12 = v15;
                }
            }
        }
        *&local_1001b8 = ((T *)g_00ae2a38)->fn_005a0590(a2);
        v24 = 0;
        if (*&local_1001b8 != 0) {
            v24 = *(s32 *)(*&local_1001b8 + 16);
        }
        v28 = *(s16 *)(v29 + 13);
        v27 = v28 + *(s8 *)(a1 + 87) * 25 + *(s8 *)(a1 + 90) * 10 - *(s8 *)(a1 + 89) * 25;
        if ((s8)a4 == 1 && v88 > 18 && v21 != 0 && *(s8 *)(v21 + 61) > 50) {
        } else if (v28 <= 0x109a || v27 <= *(s16 *)(a2 + 128) && (v27 <= 0x1a5e || *(s8 *)(a1 + 34) == 0 || (s8)a4 >= 3 || (s8)a4 == 0) || (s8)a4 == 7) {
            if (v41 == a2 && v21 != 0 && *(s8 *)(v21 + 61) > 50 && ((T *)*(s32 *)g_00ae1050)->fn_004ca470(a1, v21) == 1 && *(s8 *)(a1 + 89) < 15 && *(s8 *)(a1 + 87) > 10 && *(s8 *)(a1 + 90) > 10 && v27 > 0x1a5e && *(s16 *)(v29 + 13) > 0x109a) {
            } else {
                goto L265_l;
            }
        }
        if ((v21 == 0 || ((T *)(v21 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) <= *(s8 *)(a1 + 90) * 10 + 525 && (*(s8 *)(v21 + 63) >= 2 || *(s16 *)(v29 + 13) >= 0x1676)) && fn_00549e50(a2) != 0 && v88 > 18 && v88 < 32) {
            v185 = v24;
            v23 = v24;
            if (v27 > 0x1c52) {
                v188 = *(s32 *)(a1 + 97);
                v23 = v24;
                v185 = v24;
                if (v188 != 0) {
                    v23 = v24;
                    v185 = v24;
                    if (*(s8 *)(v188 + 15) != 20) {
                        v23 = v24;
                        v185 = v24;
                        if (*(s8 *)(a1 + 89) != 20) {
                            v187 = *(s32 *)*(s32 *)(a2 + 83);
                            v26 = (double)v27 * 0.0001;
                            if (v187 == g_009cf2e4) {
                                v25 = v26 * 85000.0;
                            } else {
                                if (v187 != g_009cf488 && v187 != g_009cf360) {
                                    v23 = v24;
                                    v185 = v24;
                                    goto L233_l;
                                }
                                v25 = v26 * 105000.0;
                            }
                            v23 = (s32)v25;
                            v185 = v24;
                            if (v24 < v23) {
                                v185 = v23;
                            } else {
                                v23 = v24;
                            }
                        }
                    }
                }
            }
        L233_l:;
            ;
            v186 = *(s32 *)(a1 + 97);
            if (v186 != 0 && *(s8 *)(v186 + 15) == 20 && v185 > 0xea60) {
                v23 = 0xea60;
            }
            v33 = *(s8 *)(a1 + 87);
            v32 = *(s8 *)(a1 + 89);
            v31 = (double)(v33 - *(s8 *)(a1 + 91) - v32 + 4) * 0.0075;
            if (v31 < -0.25) {
                v31 = -0.25;
            } else if (v31 > 0.15) {
                v31 = 0.15000000596046448;
            }
            if (v88 > 29) {
                if (v27 < 0x1482) {
                    v31 = v31 - 0.1;
                    goto L249_l;
                }
                if (*(s8 *)(a1 + 90) < 15) {
                } else {
                    goto L249_l;
                }
            } else if (v27 >= 0x109a || *(s8 *)(a1 + 90) >= 15) {
                goto L249_l;
            }
            v31 = v31 - 0.05;
        L249_l:;
            ;
            if (*(s16 *)(v29 + 11) + v33 * 25 < (s16)(*(s16 *)(a2 + 128) - 1250)) {
                v31 = v31 - 0.05;
            }
            if (*(s8 *)(v29 + 15) == 20) {
                v30 = v31 + 0.45;
            } else if (*(s8 *)(v29 + 17) == 20) {
                v30 = v31 + 0.7;
            } else {
                if (*(s8 *)(v29 + 21) == 20) {
                    if (v27 > 0x1c52) {
                        if (v32 < 6) {
                            v30 = v31 + 1.0;
                            goto L262_l;
                        }
                    } else {
                        goto L261_l;
                    }
                }
                if (v27 > 0x1c52) {
                    v30 = v31 + 0.95;
                    goto L262_l;
                }
            L261_l:;
                ;
                v30 = v31 + 0.9;
            }
        L262_l:;
            ;
            v22 = v30 * (double)v23;
            if (v12 < v22) {
                v12 = v22;
            }
        }
    L265_l:;
        ;
        v36 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, a2, 0, 0, a4, a6);
        if (a7 != 0) {
            *(float *)a7 = v36;
        }
        v35 = 0.1 > v36 ? 0.1 : v36;
        v34 = 3.5 / v35;
        if (v21 != 0) {
            v181 = *&local_100008;
            if ((s8)(v181 & 2) != 0) {
                if (v34 > 1.25) {
                    v34 = 1.25;
                }
            } else if (v181 != 0) {
                if (v36 < 1.75) {
                    if (*(s8 *)(a1 + 90) <= 6 && *(s8 *)(a1 + 24) <= 23 && ((T *)g_00de1f54)->fn_008cca10(a1, 0) == 0) {
                        if (fn_00544520(a1, a2) == 0) {
                            v184 = *(s16 *)(*(s32 *)(a1 + 97) + 11);
                            if (v184 <= 3249 && v184 <= (s16)(*(s16 *)(a2 + 128) + 250)) {
                                if (((T *)(v21 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > -*(s8 *)(a1 + 90) + 200) {
                                    v12 = v12 + 5000.0;
                                    goto L290_l;
                                }
                                goto L290_l;
                            }
                        }
                        v12 = v12 + 5000.0;
                        goto L290_l;
                    }
                    v12 = v12 + 5000.0;
                }
            }
        } else {
            if (v36 < 1.75) {
                v12 = v12 + 5000.0;
            }
            v181 = *&local_100008;
        }
    L290_l:;
        ;
        if (v34 < 0.9) {
            v34 = 0.8999999761581421;
        } else if (v41 == a2) {
            if (v21 != 0) {
                if (v181 != 0) {
                    if ((s8)(v181 & 2) == 0 && (v88 >= 21 || *(s16 *)(v29 + 11) >= 0x109a || v181 != 16)) {
                        if ((s8)(v181 & 1) != 0) {
                            if (v34 > 1.75) {
                                v34 = 1.75;
                            }
                        } else if ((v181 & 0x8400) != 0) {
                            if (v34 > 1.5) {
                                v34 = 1.5;
                            }
                        } else if (v34 > 4.0) {
                            v34 = 4.0;
                        }
                    } else if (v34 > 1.2) {
                        v34 = 1.2000000476837158;
                    }
                } else {
                    if (*(s8 *)(a1 + 89) <= (s8)(*(s32 *)a1 % 5 + 10) || ((T *)(v21 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) >= 30) {
                        if (v88 >= 19 && v88 <= 34) {
                            if (v88 >= 21 && v88 <= 31) {
                                if (*(s8 *)(a1 + 89) > (s8)(*(s32 *)a1 % 5 + 10) && ((T *)(v21 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < 30) {
                                    goto L318_l;
                                }
                            } else {
                                v183 = ((T *)*(s32 *)g_00ae1050)->fn_004ca470(a1, v21) - 1;
                                switch ((s32)v183) {
                                case 1:
                                    if (v34 > 1.5) {
                                        v34 = 1.5;
                                        goto L334_l;
                                    }
                                    goto L334_l;
                                default:
                                    if (v34 > 1.15) {
                                        goto L333_l;
                                    }
                                    goto L334_l;
                                case 0:
                                    break;
                                case 2:
                                case 3:
                                case 4:
                                    goto L330_l;
                                }
                            }
                        } else {
                            v182 = ((T *)*(s32 *)g_00ae1050)->fn_004ca470(a1, v21) - 1;
                            switch ((s32)v182) {
                            case 2:
                            case 3:
                            case 4:
                                goto L318_l;
                            case 0:
                                break;
                            case 1:
                                goto L330_l;
                            default:
                                if (v34 > 1.15) {
                                    goto L333_l;
                                }
                                goto L334_l;
                            }
                        }
                        if (v34 > 2.0) {
                            v34 = 2.0;
                            goto L334_l;
                        }
                        goto L334_l;
                    L330_l:;
                        ;
                        if (v34 > 1.35) {
                            v34 = 1.350000023841858;
                            goto L334_l;
                        }
                        goto L334_l;
                    L333_l:;
                        ;
                        v34 = 1.149999976158142;
                        goto L334_l;
                    }
                L318_l:;
                    ;
                    if (v34 > 1.25) {
                        v34 = 1.25;
                    }
                L334_l:;
                    ;
                    if (v34 > 1.1 && v88 < 20 && *(s16 *)(v29 + 5) < -*(s8 *)(a1 + 90) - *(s8 *)(a1 + 87) + 125 && *(s16 *)(v29 + 11) < 0x109a && ((T *)(v21 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < -*(s8 *)(a1 + 90) - *(s8 *)(a1 + 87) + 120) {
                        v34 = 1.100000023841858;
                    }
                }
            } else if (v34 > 3.0) {
                v34 = 3.0;
            }
        }
        v10 = (double)v34 * v12;
        v4 = v10;
        if (v21 != 0) {
            v4 = v10;
            if (v21 != self) {
                v45 = (double)*(s32 *)(v21 + 12);
                if (v45 > v10) {
                    v44 = *(s16 *)(a2 + 128);
                    v38 = 1.0;
                    v40 = *(s16 *)(v41 + 128);
                    if (v44 < v40) {
                        if (v40 > 100) {
                            v39 = v40;
                        } else {
                            v39 = 100;
                        }
                        v38 = (double)v44 / (double)v39;
                        if (v38 <= 0.5) {
                            v38 = 0.5;
                        }
                    }
                    v37 = v45 * v38;
                    if (v37 > v10) {
                        v4 = v37;
                        goto L354_l;
                    }
                }
                v4 = v10;
            }
        }
    L354_l:;
        ;
        if ((v181 & 0x1000000) != 0 && v4 < (double)v24 * 0.95) {
            *&local_100068 = *(s32 *)(*&local_1001b8 + 16);
            v4 = (double)*&local_100068 * 0.949999988079071;
        }
        v46 = 250000.0;
        if (v4 > 200000.0 || v88 > 34 && v4 > 35000.0 || v88 > 31 && v4 > 75000.0 || *(s8 *)(v29 + 15) == 20 && v4 > 105000.0) {
            v4 = 250000.0;
            v46 = v4;
        }
        if ((s8)a4 == 7) {
            if (v4 > 5000.0) {
                v4 = v46;
                goto L450_l;
            }
        } else if ((s8)a4 == 6) {
            if (v4 > 8250.0) {
                v4 = v46;
                v92 = v112;
                v115 = v139;
                goto L450_l;
            }
        } else if ((s8)a4 == 5) {
            if (v4 > 17500.0) {
                v4 = v46;
                v92 = v111;
                v115 = v138;
                goto L450_l;
            }
        } else if ((s8)a4 == 4) {
            if (v4 > 35000.0) {
                v4 = v46;
                v92 = v110;
                v115 = v137;
                goto L450_l;
            }
        } else if ((s8)a4 == 3) {
            if (v4 > 57500.0 && *(s16 *)(v29 + 13) < 0x1a5e) {
                if (fn_00600a50(a2, 0, 1, 0, 0) == 0) {
                    v180 = *(s32 *)(a1 + 97);
                    v93 = v99;
                    v116 = v126;
                    if (v180 != 0) {
                        v179 = *(s16 *)(v180 + 11);
                        v93 = v98;
                        v116 = v125;
                        if (v179 > 0x186a) {
                            if (*(s8 *)(v180 + 21) != 20 && *(s8 *)(v180 + 20) != 20) {
                                if (v179 <= 0x1c52) {
                                    v92 = v108;
                                    v115 = v135;
                                    if (v4 > 85000.0) {
                                        v93 = v96;
                                        v116 = v123;
                                        goto L449_l;
                                    }
                                    goto L450_l;
                                }
                            } else if (v179 > 0x1c52) {
                                v92 = v107;
                                v115 = v134;
                                if (v4 > 125000.0) {
                                    v93 = v94;
                                    v116 = v122;
                                    goto L449_l;
                                }
                                goto L450_l;
                            }
                            v92 = v109;
                            v115 = v136;
                            if (v4 > 105000.0) {
                                v93 = v97;
                                v116 = v124;
                                goto L449_l;
                            }
                            goto L450_l;
                        }
                        goto L449_l;
                    }
                    goto L449_l;
                }
                goto L449_l;
            }
        } else if ((s8)a4 == 2 && v4 > 125000.0 && *(s16 *)(v29 + 13) < 0x1c52) {
            v4 = v46;
            v92 = v106;
            v115 = v133;
            goto L450_l;
        }
        if (v4 > v46) {
            v4 = v46;
            v92 = v105;
            v115 = v132;
            goto L450_l;
        }
        v92 = v104;
        v115 = v131;
        if (v21 != 0) {
            v80 = v21 + 12;
            v79 = *(s32 *)v80;
            v81 = *(s32 *)v80;
            v82 = *(s32 *)v80;
            v24 = *(s32 *)v80;
            v178 = *(s32 *)v80;
            v92 = v103;
            v115 = v130;
            if ((double)*(s32 *)v80 > v10) {
                v24 = v82;
                v92 = v102;
                v115 = v129;
                if (v178 != 0) {
                    v24 = v81;
                    v92 = v101;
                    v115 = v128;
                    if (v41 != a2) {
                        v9 = 0.0;
                        if ((*(s32 *)(v21 + 69) & 256) != 0) {
                            v9 = 10.0;
                        }
                        if (fn_00544520(a1, v41) != 0) {
                            v9 = v9 + 10.0;
                        }
                        v177 = *(s32 *)(v21 + 12);
                        if (v177 > 0x9c40) {
                            *&local_100058 = v177 - 0x9c40;
                            v9 = v9 + (double)*&local_100058 * 0.00025;
                        }
                        if (v88 > 33) {
                            *&local_100050 = -v88 + 38;
                            v9 = v9 + ((double)*&local_100050 + (double)*&local_100050);
                        }
                        v176 = *(s8 *)(v21 + 61);
                        if (v176 < 0) {
                            *&local_100048 = v176;
                            v9 = v9 - (double)*&local_100048 * 0.2;
                        }
                        if (*(s32 *)(v21 + 69) != 0) {
                            *&local_100040 = *(s8 *)(v21 + 68);
                            v9 = v9 - (double)*&local_100040 * 0.2;
                        }
                        if (v9 < 0.0) {
                            v9 = 0.0;
                        } else if (v9 > 20.0) {
                            v9 = 20.0;
                        }
                        v11 = v10 * 0.5;
                        *&local_1001b0 = ((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_005968d0(a1, a4);
                        if ((double)*&local_1001b0 < v11) {
                            v175 = v11;
                        } else {
                            *&local_1001a8 = ((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_005968d0(a1, a4);
                            v175 = (double)*&local_1001a8;
                        }
                        if (v10 < v175) {
                        } else {
                            *&local_1001a0 = ((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_005968d0(a1, a4);
                            if ((double)*&local_1001a0 < v11) {
                                v10 = v11;
                            } else {
                                *&local_100060 = ((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_005968d0(a1, a4);
                                v10 = (double)*&local_100060;
                            }
                        }
                        v4 = ((20.0 - v9) * (double)*(s32 *)(v21 + 12) + v10 * v9) * 0.05;
                        v24 = v79;
                        v92 = v100;
                        v115 = v127;
                        goto L450_l;
                    }
                    goto L450_l;
                }
                goto L450_l;
            }
            goto L450_l;
        }
        goto L450_l;
    }
L115_l:;
    ;
    v5 = ((T *)self)->fn_00864550(a1, a2, 0, a4, a5, 0);
    v8 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00844780(a1, a2, 0, a5, a6);
    if (a7 != 0) {
        *(float *)a7 = v8;
    }
    if (v8 < 0.1) {
        v7 = 0.1;
    } else {
        v7 = v8;
    }
    v6 = 3.5 / v7;
    if (v8 < 1.75) {
        v5 = v5 + 2500.0;
    }
    if (v6 < 0.9) {
        v6 = 0.8999999761581421;
    }
    v4 = v6 * v5;
    if ((s8)a5 == 6) {
        *&local_100198 = *(s16 *)(a2 + 128) * 2 + 1200;
        if ((double)*&local_100198 < v4 && v4 > 4100.0) {
            goto L449_l;
        }
    } else if ((s8)a5 == 8) {
        *&local_100190 = *(s16 *)(a2 + 128) + 500;
        if ((double)*&local_100190 < v4 && v4 > 3200.0) {
            v93 = 0;
            v116 = v121;
            goto L449_l;
        }
    } else if ((s8)a5 == 9) {
        *&local_100188 = *(s16 *)(a2 + 128);
        if (v4 > (double)*&local_100188 * 0.75 + 250.0 && v4 > 2100.0) {
            v93 = 0;
            v116 = v120;
            goto L449_l;
        }
    } else if ((s8)a5 == 10) {
        *&local_100180 = *(s16 *)(a2 + 128);
        if (v4 > (double)*&local_100180 * 0.75 + 250.0) {
            v93 = 0;
            v116 = v119;
            if (v4 > 1500.0) {
                goto L449_l;
            }
        }
    }
    v93 = 0;
    v116 = v117;
    if (v4 <= 250000.0) {
        goto L450_l;
    }
L449_l:;
    ;
    v4 = 250000.0;
    v92 = v93;
    v115 = v116;
L450_l:;
    ;
    if (*(s8 *)(a1 + 61) == 11 && *(s32 *)(a1 + 97) != 0) {
        v174 = *(s8 *)(a1 + 24);
        if (v174 > 32 && v74 > 3250) {
            v173 = *(s32 *)a1;
            if (v173 % 3 == 0 && v174 + *(s8 *)(a1 + 91) + *(s8 *)(a1 + 88) + *(s8 *)(a1 + 87) + v173 % 10 - 28 > 45) {
                goto L458_l;
            }
        }
        if (*(s32 *)(a1 + 105) == 0) {
            goto L459_l;
        }
    L458_l:;
        ;
        *(s8 *)(self + 29) = 0;
        *(s8 *)(self + 32) = 1;
    L459_l:;
        ;
        *(s32 *)(self + 33) = 0;
        if (v74 > 2750) {
            *&local_100178 = v74 / 50;
            v172 = *(s8 *)(a1 + 87);
            *&local_100170 = *(s8 *)(a1 + 89) * 2;
            *&local_100168 = v172 * 2;
            *&local_100160 = v67 * 13;
            if ((double)*&local_100178 + v59 * 20.0 - (double)*&local_100170 + (double)*&local_100168 > (double)*&local_100160 && a2 != 0) {
                v171 = *(s32 *)(a2 + 87);
                if (v171 != 0) {
                    v170 = *(s32 *)(g_00adadfc + *(s32 *)v171 * 4);
                    if (v170 != 0 && *(s8 *)(v170 + 67) == 2 && ((V98_0 *)v170)->call() != 0) {
                        v83 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0);
                        v24 = v83 + (s32)((double)v83 * v59 * 0.25);
                        v167 = v24;
                        if (v21 != 0) {
                            v167 = v24;
                            if (((Bits0_1 *)(v21 + 69))->field == 0) {
                                *&local_100158 = v24 * 2;
                                v169 = (double)v24 * 0.95 + 150000.0;
                                *(double *)local_100150 = (double)*&local_100158;
                                if (v169 <= *(double *)local_100150) {
                                    v169 = *(double *)local_100150;
                                }
                                v168 = (s32)v169;
                                *&local_100148 = v168;
                                if (v168 > 0x2625a0) {
                                    v168 = (s32)((double)*&local_100148 * 0.21 - 2500000.0 + 2500000.0);
                                }
                                v167 = v24 + v168;
                            }
                        }
                        if (v167 < 0x249f0) {
                            v167 = 0x249f0;
                        }
                        v52 = self + 28;
                        *(s8 *)(self + 29) = 0;
                        *(s8 *)v52 = 1;
                        *(s32 *)(self + 33) = v167;
                        goto L485_l;
                    }
                }
            }
        }
        if (v21 != 0 && *(s8 *)(v21 + 28) != 0) {
            v165 = club_unless_5(a1);
            if (v165 == a2) {
                v4 = v4 * 1.05;
            }
        }
        v52 = self + 28;
        *(s8 *)v52 = 0;
    L485_l:;
        ;
        if (v74 > 2250) {
            *&local_100140 = v74 / 50 + *(s8 *)(a1 + 87) * 3 - *(s8 *)(a1 + 89) * 3;
            *&local_100138 = v88;
            *&local_100130 = v67 * 10;
            if ((double)*&local_100140 + v59 * 20.0 - (double)*&local_100138 > (double)*&local_100130 && a2 != 0) {
                v164 = *(s32 *)(a2 + 87);
                if (v164 != 0) {
                    v163 = *(s32 *)(g_00adadfc + *(s32 *)v164 * 4);
                    if (v163 != 0 && *(s8 *)(v163 + 67) == 2 && ((V9c_1 *)v163)->call() != 0) {
                        v84 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0);
                        v24 = v84 + (s32)((double)v84 * v59 * -0.5);
                        v159 = v24;
                        if (v24 < 0xc350) {
                            v159 = 0xc350;
                            v24 = 0xc350;
                        }
                        v161 = *(s8 *)(a1 + 89);
                        v162 = *(s8 *)(a1 + 87);
                        if (v161 < 5) {
                            if (v162 > 10) {
                                v160 = (double)v24 * 0.5;
                                goto L501_l;
                            }
                        } else if (v162 > 10) {
                            v160 = (double)v24 * 0.75;
                            goto L501_l;
                        }
                        if (v161 < 15) {
                            v160 = (double)v24 * 0.85;
                        } else {
                            goto L502_l;
                        }
                    L501_l:;
                        ;
                        v159 = (s32)v160;
                    L502_l:;
                        ;
                        *(s8 *)(self + 29) = 0;
                        *(s8 *)(self + 31) = 1;
                        *(s32 *)(self + 33) = v159;
                        goto L512_l;
                    }
                }
            }
        }
        if (v21 != 0 && *(s8 *)(v21 + 31) != 0) {
            v157 = club_unless_5(a1);
            if (v157 == a2) {
                v4 = v4 * 1.05;
            }
        }
        *(s8 *)(self + 31) = 0;
    L512_l:;
        ;
        v147 = *&local_100008;
        if (a2 == v41 && (s8)(v147 & 1) != 0) {
            *&local_100128 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0);
            v150 = (s32)((double)*&local_100128 * v59 * 0.25);
            v156 = *&local_100128;
        } else {
            if (v74 > 1250) {
                if (club_unless_5(a1) != 0 && v67 >= 18) {
                    goto L531_l;
                }
                *&local_100110 = *(s8 *)(a1 + 87) * 4 - *(s8 *)(a1 + 89) * 3;
                *&local_100108 = v74 / 50 + *&local_100110 - v88;
                *&local_100100 = v67 * 10;
                if ((double)*&local_100108 + v59 * 10.0 > (double)*&local_100100) {
                    v86 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0);
                    v24 = v86 + (s32)((double)v86 * v59 * 0.5);
                    v154 = v24;
                    if ((s8)(v147 == 0 & 1) == 0) {
                        goto L516_l;
                    }
                    *&local_1000f8 = v24 * 2;
                    v152 = (double)v24 * 0.95 + 150000.0;
                    *(double *)local_1000f0 = (double)*&local_1000f8;
                    if (v152 <= *(double *)local_1000f0) {
                        v152 = *(double *)local_1000f0;
                    }
                    v150 = (s32)v152;
                    *&local_100120 = v150;
                    v156 = v24;
                    if (v150 <= 0x2625a0) {
                        goto L515_l;
                    }
                    v155 = (double)*&local_100120;
                    v156 = v24;
                } else {
                    goto L531_l;
                }
            } else {
                goto L531_l;
            }
        L530_l:;
            ;
            v150 = (s32)(v155 * 0.21 - 2500000.0 + 2500000.0);
            goto L515_l;
        L531_l:;
            ;
            if (v88 < 24) {
                *&local_1000e8 = *(s16 *)(v29 + 7) + *(s16 *)(v29 + 5);
                if ((s16)(s32)((double)*&local_1000e8 * 0.5) + (s16)(*(s8 *)(a1 + 87) * 2) - (s16)(*(s8 *)(a1 + 89) * 3) > v67 * 15) {
                    v85 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0);
                    v24 = v85 + (s32)((double)v85 * v59 * 0.5);
                    v154 = v24;
                    if ((s8)(v147 == 0 & 1) != 0) {
                        *&local_1000e0 = v24 * 2;
                        v151 = (double)v24 * 0.95 + 150000.0;
                        *(double *)local_1000d8 = (double)*&local_1000e0;
                        if (v151 <= *(double *)local_1000d8) {
                            v151 = *(double *)local_1000d8;
                        }
                        v150 = (s32)v151;
                        *&local_100118 = v150;
                        v156 = v24;
                        if (v150 > 0x2625a0) {
                            v155 = (double)*&local_100118;
                            v156 = v24;
                            goto L530_l;
                        }
                        goto L515_l;
                    }
                    goto L516_l;
                }
            }
            if (v21 != 0 && *(s8 *)(v21 + 29) != 0) {
                v148 = club_unless_5(a1);
                if (v148 == a2) {
                    v4 = v4 * 1.15;
                }
            }
            *(s8 *)(self + 29) = 0;
            goto L547_l;
        }
    L515_l:;
        ;
        v154 = v156 + v150;
    L516_l:;
        ;
        if (v154 < 0x249f0) {
            v154 = 0x249f0;
        }
        *(s32 *)v52 = 0;
        *(s8 *)(v52 + 4) = 0;
        *(s8 *)(self + 29) = 1;
        *(s8 *)v52 = 0;
        *(s8 *)(self + 31) = 0;
        *(s32 *)(self + 33) = v154;
    L547_l:;
        ;
        if (v74 > 0x1964) {
            *&local_1000d0 = v74 / 50 - *(s8 *)(a1 + 89) * 4;
            *&local_1000c8 = v67 * 14;
            if ((double)*&local_1000d0 - v59 * 20.0 > (double)*&local_1000c8) {
                v87 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0);
                v24 = v87 + (s32)((double)v87 * v59 * 0.5);
                v144 = v24;
                if ((s8)(v147 == 0 & 1) != 0) {
                    *&local_1000c0 = v24 * 2;
                    v146 = (double)v24 * 0.95 + 150000.0;
                    *(double *)local_1000b8 = (double)*&local_1000c0;
                    if (v146 <= *(double *)local_1000b8) {
                        v146 = *(double *)local_1000b8;
                    }
                    v145 = (s32)v146;
                    *&local_1000b0 = v145;
                    if (v145 > 0x2625a0) {
                        v145 = (s32)((double)*&local_1000b0 * 0.21 - 2500000.0 + 2500000.0);
                    }
                    v144 = v24 + v145;
                }
                if (v144 < 0x16e360) {
                    v144 = 0x16e360;
                }
                *(s8 *)(self + 29) = 0;
                *(s8 *)(self + 30) = 1;
                *(s32 *)(self + 33) = v144;
                goto L560_l;
            }
        }
        *(s8 *)(self + 30) = 0;
    } else {
        v52 = self + 28;
        *(s8 *)v52 = 0;
        *(s8 *)(self + 29) = 0;
        *(s8 *)(self + 30) = 0;
        *(s8 *)(self + 31) = 0;
        *(s8 *)(self + 32) = 0;
    }
L560_l:;
    ;
    if (a2 != 0) {
        if (v29 != 0 && v41 != a2) {
            if (a3 != -1) {
                v143 = ((T *)g_00de1f54)->fn_008c61e0(a3);
                if (v143 == 0 && *(s32 *)v143 == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a8360c, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3150);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    ((T *)(self + 37))->fn_00417c10((u32)g_00ae2c90);
                } else {
                    ((T *)g_00de1f54)->fn_008cf0e0(*(s32 *)v143, self + 37);
                }
            } else {
                ((T *)g_00de1f54)->fn_008cf470(a2, self + 37);
            }
        }
        ((T *)(self + 37))->fn_00417c10((u32)g_00ae2c90);
        v142 = ((T *)*(s32 *)g_00ae1050)->fn_004d45f0(a2);
        v78 = *(s16 *)(u32)&(Date((s16)(fn_0090cfc0(28) + 1), v142, 1998, -1));
        v141 = fn_00669360(a2);
        if (*(s32 *)((u32)g_00b63d77 + v141 * 72) != 0) {
            v63 = g_00ae2c92 + 1;
        } else {
            o_frame_0__own = g_00ae2c92;
            v63 = o_frame_0__own;
        }
        if (v88 < 19) {
            v76 = 3.0;
        } else if (v88 < 29) {
            v76 = 4.0;
        } else if (v88 < 34) {
            v140 = *(s32 *)(a1 + 97);
            if (v140 != 0 && *(s8 *)(v140 + 15) > 15) {
                v76 = 3.0;
                goto L589_l;
            }
            if (v140 != 0 && *(s8 *)(v140 + 17) > 15) {
                v76 = 2.0;
                goto L589_l;
            }
            v76 = 1.5;
        } else if (*(s32 *)(a1 + 105) != 0 && *(s32 *)(a1 + 97) == 0 && *(s8 *)(a1 + 61) != 11) {
            v76 = 4.0;
        } else {
            v76 = 1.0;
        }
    L589_l:;
        ;
        if (*(s8 *)(self + 31) > 0 || *(s8 *)v52 > 0) {
            v76 = v76 * 0.75;
        }
        if (*(s8 *)(self + 29) > 0) {
            v64 = 1.0;
        } else {
            v65 = v74;
            v66 = v67 * 500;
            *&local_1000a0 = v66;
            if (v65 <= v66) {
                v65 = v66;
            }
            v64 = v76 * ((double)*&local_1000a0 / (double)v65);
            if (v88 < 32) {
                *&local_100098 = *(s8 *)(a1 + 89);
                v64 = v64 + ((double)*&local_100098 * 0.05 + 0.5) * v59;
            }
        }
        if (v29 != 0) {
            v114 = v115 - 1;
            switch ((s32)v114) {
            case 0:
                v64 = v64 * 1.25;
                break;
            case 3:
                v64 = v64 * 0.5;
                break;
            case 2:
            case 4:
                v64 = v64 * 0.75;
                if (v88 < 24 && v67 > 10 && v64 < 2.0) {
                    v64 = 2.0;
                }
                break;
            case 5:
                v64 = v64 * 0.5;
                if (v64 > 2.0) {
                    v64 = 2.0;
                }
                break;
            case 6:
                v64 = 1.0;
                break;
            }
            v113 = *(s16 *)(v29 + 11);
            if (v113 > 2250 && v113 > v67 * 675) {
                if (v113 > 3250 && v113 > v67 * 875) {
                    if (v88 < 31 && v88 > 20) {
                        if (*(s8 *)(a1 + 89) < 15) {
                            v64 = 1.0;
                        } else {
                            v64 = v64 - 2.0;
                        }
                    }
                } else {
                    if (v88 > 19 && v88 >= 21) {
                        if (v88 < 27) {
                            if (*(s8 *)(a1 + 89) < 5) {
                                v64 = 1.0;
                                goto L626_l;
                            }
                            if (v64 <= 3.0) {
                                goto L626_l;
                            }
                        } else {
                            if (v88 > 29 && v88 < 32 && v64 < 2.0) {
                                v64 = v64 + 1.0;
                                goto L626_l;
                            }
                            goto L626_l;
                        }
                    }
                    v64 = v64 - 1.0;
                }
            }
        }
    L626_l:;
        ;
        if (v92 != 0) {
            if (v64 < 3.0) {
                if (v88 < 27) {
                    v64 = 5.0;
                } else if (v88 < 30) {
                    v64 = 4.0;
                } else {
                    v64 = 3.0;
                }
            } else {
                v64 = v64 + 1.0;
            }
        }
        v91 = *(s32 *)(a2 + 83);
        if (v91 != 0) {
            v90 = *(s32 *)v91;
            if (v90 == g_009cf2fc || v90 == g_009cf4dc) {
                v64 = v64 * 0.5;
                if (v64 > 3.0) {
                    v64 = 3.0;
                }
            }
        }
        if (v4 < 500.0) {
            if (v64 >= 2.0) {
                v64 = 2.0;
            }
        } else if (v4 < 1000.0) {
            if (v64 >= 3.0) {
                v64 = 3.0;
            }
        } else if (v4 < 2000.0 && v64 >= 4.0) {
            v64 = 4.0;
        }
        v77 = g_00a83608;
        *&local_1000a8 = v77 - 1;
        if (v64 > (double)*&local_1000a8) {
            v64 = (double)v77 - 1.0;
        } else if (v64 < 1.0) {
            v64 = 1.0;
        }
        v89 = *(s32 *)(a1 + 57);
        if (v74 > (s16)(v67 * 500 + 1250)) {
            if (v89 == 0 && v67 < 2 && (s8)(s32)(v59 * 4.0) == 0) {
                *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 130;
            } else {
                *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
            }
            v63 = v63 + (s32)(v64 + 1.0);
        } else {
            if (v89 == 0 && v67 < 2 && (s8)(s32)(v59 * 5.0) == 0) {
                if (v88 > 20) {
                    *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 130;
                } else {
                    *(s8 *)(self + 53) = *(s8 *)(self + 53) & 193 | 1;
                    goto L671_l;
                }
            } else {
                *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
            }
            v63 = v63 + (s32)(v64 + 1.0);
        }
    L671_l:;
        ;
        Date o_frame_3c((u16)v78, v63);
        v62 = *(s32 *)(a1 + 74);
        *(s32 *)&frame__60 = *(s32 *)(a1 + 70);
        *(s32 *)((u8 *)&frame__60 + 4) = v62;
        if (date_later((u32)(u8 *)&frame__60, (u32)(u8 *)&o_frame_3c) != 0) {
            v60 = club_unless_5(a1);
            if (a2 == v60) {
                ((T *)(u32)(u8 *)&o_frame_3c)->fn_00417c10(a1 + 70);
            }
        }
        ((T *)(self + 45))->fn_00417c10((u32)(u8 *)&o_frame_3c);
    }
    if (v29 != 0) {
        if (*(s8 *)(v29 + 21) >= 15) {
            *(s32 *)(self + 16) = (s32)((double)v4 * v59 * 0.02500000037252903 + v4 * 0.02500000037252903 + 25.0);
        } else {
            *(s32 *)(self + 16) = -1;
        }
        if (*(s8 *)(v29 + 19) < 15 && *(s8 *)(v29 + 20) < 15 && *(s8 *)(v29 + 21) < 15) {
            *(s32 *)(self + 20) = -1;
        } else {
            *(s32 *)(self + 20) = (s32)((double)v4 * v59 * 0.02500000037252903 + v4 * 0.02500000037252903 + 25.0);
        }
        if (*(s8 *)(v29 + 15) == 20) {
            *(s32 *)(self + 24) = (s32)((double)v4 * v59 * 0.02500000037252903 + v4 * 0.02500000037252903 + 25.0);
        } else {
            *(s32 *)(self + 24) = -1;
        }
    }
    if (v4 < 125.0 && a2 != 0 && *(s8 *)(a2 + 100) == 2) {
        v57 = *(s8 *)(self + 53) | 128;
    } else if (v4 > 1250.0) {
        v58 = *(s8 *)(self + 53);
        if ((s8)(v58 & 128) != 0) {
            v57 = v58 & 127;
        } else {
            goto L701_l;
        }
    } else {
        goto L701_l;
    }
    *(s8 *)(self + 53) = v57;
L701_l:;
    ;
    v56 = (s32)v4;
    v55 = *(s8 *)(self + 53);
    *&local_100038 = v56;
    *(s32 *)(self + 12) = v56;
    v1 = (double)*&local_100038;
    switch ((s8)(v55 * 4) >> 2) {
    case 1:
        v1 = v1 * 0.5;
        break;
    }
    if ((s8)(v55 & 128) != 0) {
        v1 = v1 * 1.05;
    }
    v2 = 0.0;
    if (v29 != 0) {
        v53 = 0;
        v48 = -1;
        while (v53 < 3) {
            v54 = *(s32 *)(self + v53 * 4 + 16);
            if (v54 > -1) {
                if (v53 >= 0) {
                    if (v53 > 1) {
                        if (v53 == 2) {
                            if (*(s8 *)(v29 + 15) == 20) {
                                *&local_100090 = v54 / 10;
                                v2 = v2 + (double)*&local_100090;
                                goto L721_l;
                            }
                            *&local_100088 = v54 / 10;
                            v2 = v2 - (double)*&local_100088;
                            goto L721_l;
                        }
                    } else {
                        if (*(s8 *)(v29 + 19) < 15 && *(s8 *)(v29 + 20) < 15 && *(s8 *)(v29 + 21) < 15) {
                            if (*(s8 *)(v29 + 15) == 20) {
                                *&local_100080 = v54 / 10;
                                v2 = v2 - (double)*&local_100080;
                                goto L721_l;
                            }
                            goto L721_l;
                        }
                        *&local_100078 = v54 / 10;
                        v2 = v2 + (double)*&local_100078;
                        goto L721_l;
                    }
                }
                *&local_100070 = v54 / 10;
                v2 = v2 + (double)*&local_100070;
            }
        L721_l:;
            ;
            v53 = v53 + 1;
        }
    } else {
        v48 = -1;
    }
    v49 = 0;
    while (v49 < 5) {
        if (*(s8 *)(v52 + v49) != 0) {
            if (v49 != 1) {
                v51 = self + 33;
                if (v49 != 2) {
                    if (*(s32 *)v51 < 0x7a120) {
                    } else {
                        if (*(s32 *)v51 < 0x2625a0) {
                            v47 = v4 * 0.03999999910593033;
                            goto L741_l;
                        }
                        v47 = v4 * 0.019999999552965164;
                        goto L741_l;
                    }
                } else if (*(s32 *)v51 < 0x2625a0) {
                    v47 = v4 * 0.10000000149011612;
                    goto L741_l;
                }
                v47 = v4 * 0.06666667014360428;
            } else {
                v50 = *(s32 *)(self + 33);
                if (v50 < 0x7a120) {
                    v47 = v4 * 0.10000000149011612;
                } else if (v50 < 0x2625a0) {
                    v47 = v4 * 0.05000000074505806;
                } else {
                    v47 = v4 * 0.013333333656191826;
                }
            }
        L741_l:;
            ;
            v2 = v2 + v47;
        }
        v49 = v49 + 1;
    }
    if (v29 == 0) {
        *(s8 *)(self + 29) = 0;
        *(s8 *)(self + 30) = 0;
        *(s8 *)(self + 31) = 0;
        *(s8 *)(self + 32) = 0;
        *(s32 *)(self + 16) = v48;
        *(s32 *)(self + 20) = v48;
        *(s32 *)(self + 24) = v48;
    }
    v3 = v4 * 0.10000000149011612;
    if (v2 > v3) {
        v2 = v3;
    }
    return (s32)(v2 + v1);
}
