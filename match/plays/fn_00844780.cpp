#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

extern "C" s32 g_009cf2ac;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf51c;
extern "C" s32 g_009cf6f8;
extern "C" s32 g_009cf764;
extern "C" s32 g_009cfa10;
extern "C" s32 g_009d0118;
extern "C" s32 g_009d011c;
extern "C" u8 g_00a82604[];
extern "C" u8 g_00a82614[];
extern "C" u8 g_00a82620[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b74350;
extern "C" u8 g_00dd6ec8[];
extern "C" u16 g_00dd6eca;
extern "C" s32 g_00dd6ecc;
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
s8 fn_004b02e0(s32, s32);
s32 fn_0053b900(s32);
s32 fn_0053d980(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s16 fn_005407e0(s32, s32, s32);
s32 fn_005409b0(s32);
s32 fn_00547810(s32, s32);
s32 fn_00547840(s32, s32);
s32 fn_00547d30(s32, s32);
s32 fn_00547d60(s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_00597db0(s32);
    s8 fn_005986b0();
    s32 fn_005a0590(s32);
    s8 fn_007c6830(s32, s32, s32, s32);
    double fn_00844780(s32, s32, s32, s32, s32);
    double fn_00864550(s32, s32, s32, s32, s32, s32);
    s32 fn_008cca10(s32, s32);
};

#pragma optimize("p", on)
double T::fn_00844780(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[648];
    s32 self = (s32)this;


    double v1;
    double v2;
    double v3;
    double v4;
    double v5;
    double v6;
    s32 v7;
    u16 v8;
    double v9;
    double v10;
    s32 v11;
    s32 v12;
    s8 v13;
    double v14;
    double v15;
    double v16;
    double v17;
    double v18;
    double v19;
    double v20;
    s32 v21;
    s32 v22;
    float v23;
    float v24;
    double v25;
    float v26;
    float v27;
    double v28;
    s16 v29;
    double v30;
    s16 v31;
    s32 v32;
    s16 v33;
    double v34;
    double v35;
    s8 v36;
    s32 v37;
    s32 v38;
    s16 v39;
    double v40;
    double v41;
    double v42;
    s16 v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s16 v47;
    double v48;
    double v49;
    double v50;
    double v51;
    s16 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s16 v57;
    s32 v58;
    s32 v59;
    double v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    double v67;
    double v68;
    double v69;
    s8 v70;
    s8 v71;
    s32 v72;
    s16 v73;
    s32 v74;
    s32 v75;
    s16 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s16 v82;
    s32 v83;
    s8 v84;
    s8 v85;
    s32 v86;
    s8 v87;
    double v88;
    double v89;
    s16 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    double v96;
    double v97;
    s32 v98;
    double v99;
    double v100;
    s8 v101;
    s32 v102;
    s32 v103;
    s16 v104;
    double v105;
    double v106;
    double v107;
    s16 v108;
    s32 v109;
    double v110;
    s32 v111;
    s32 v112;
    double v113;
    double v114;
    double v115;
    s32 v116;
    double v117;
    s32 v118;
    s32 v119;
    double v120;
    double v121;
    double v122;
    double v123;
    double v124;
    double v125;
    double v126;
    double v127;
    double v128;
    double v129;
    double v130;
    double v131;
    double v132;
    double v133;
    double v134;
    s32 v135;
    double v136;
    s32 v137;
    s32 v138;
    s32 v139;
    s32 v140;
    s8 v141;
    s8 v142;
    s8 v143;
    s8 v144;
    s32 v145;
    s32 v146;
    s8 v147;
    u32 v148;
    s32 v149;
    s32 v150;
    s32 v151;
    s32 v152;
    s32 v153;
    s32 v154;
    s32 v155;
    u32 v156;
    u32 v157;
    s32 v158;
    s32 v159;
    s32 v160;
    s32 v161;
    s8 v162;
    u32 v163;
    s32 v164;
    s32 v165;
    s32 v166;
    s32 v167;
    u32 v168;
    s32 v169;
    s32 v170;
    s32 v171;
    s32 v172;
    s32 v173;
    s32 v174;
    s32 v175;
    s32 v176;
    s32 v177;
    u16 v178;
    s32 v179;
    s32 v180;
    s32 v181;
    s32 v182;
    s8 v183;
    s32 v184;
    s32 v185;
    s32 v186;
    s32 v187;
    s32 v188;
    s8 v189;
    s8 v190;
    s32 v191;
    s32 v192;
    s32 v193;
    v70 = 0;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) = 0;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) = 0;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 24) = 0;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 28) = 0x3ff00000;
    if (a5 != 0) {
        *(s32 *)a5 = 0;
    }
    if (*(s32 *)(a1 + 105) != 0 && *(s32 *)(a2 + 83) != 0 && *(s32 *)(a1 + 26) != 0) {
        if (a1 != 0) {
            fn_0053dba0(a1, (u32)(*(u8 (*)[500])(whole_frame + 136)), 500, 1);
            if (strcmp((s8 *)(*(u8 (*)[500])(whole_frame + 136)), (s8 *)g_00a82620) != 0) {
                fn_0053dba0(a1, (u32)(*(u8 (*)[500])(whole_frame + 136)), 500, 1);
                if (strcmp((s8 *)(*(u8 (*)[500])(whole_frame + 136)), (s8 *)g_00a82614) != 0) {
                    fn_0053dba0(a1, (u32)(*(u8 (*)[500])(whole_frame + 136)), 500, 1);
                    if (strcmp((s8 *)(*(u8 (*)[500])(whole_frame + 136)), (s8 *)g_00a82604) != 0) {
                        goto L16_l;
                    }
                }
            }
            if (*(s32 *)(a1 + 57) != 0) {
                goto L578_l;
            }
        }
    L16_l:;
        ;
        v190 = *(s8 *)(a1 + 61);
        if (v190 != 17) {
            v189 = *(s8 *)(a1 + 40);
            if (v189 != 17) {
                v183 = a4;
                if (v183 == 5 || *(s32 *)a1 < *(s32 *)g_00ae2364 - 16) {
                    v192 = *(s32 *)(a1 + 36);
                    if (v192 == 0 || v189 != 5) {
                        if (v183 != 0) {
                            if (v183 != 5 && (v190 == 5 || v190 == 12 || v189 == 5 || v189 == 12)) {
                                v193 = *(s32 *)(a1 + 105);
                                if (*(s16 *)(v193 + 10) <= 0x109a && *(s16 *)(v193 + 4) <= 100) {
                                    v183 = a4;
                                } else {
                                    goto L578_l;
                                }
                            }
                            if ((v183 != 10 || v190 == v183 || v190 == 0) && (v189 != 5 || v192 == 0)) {
                                if (v183 != 15 && v183 != 12 && v183 != 5) {
                                    if (*(s32 *)(a1 + 97) != 0 && v190 == 11) {
                                        v191 = *(s32 *)(a1 + 57);
                                        if (v191 != 0 && a2 != v191) {
                                            goto L578_l;
                                        }
                                        v183 = a4;
                                    }
                                }
                                if (v183 != 10 && v190 == 10) {
                                    goto L578_l;
                                }
                            } else {
                                goto L578_l;
                            }
                        }
                        if (a2 != 0) {
                            if (v183 != 5 && (v190 == 5 || v190 == 12 || v189 == 5 || v189 == 12)) {
                                v186 = *(s32 *)(a1 + 57);
                                if (v186 != 0) {
                                    v187 = *(s32 *)(a2 + 87);
                                    if (v187 != 0) {
                                        v188 = *(s32 *)(v186 + 87);
                                        if (v188 != 0 && *(s16 *)(v188 + 105) >= *(s16 *)(v187 + 105)) {
                                            goto L578_l;
                                        }
                                    }
                                    if (*(s16 *)(v186 + 128) > *(s16 *)(a2 + 128) - 750) {
                                        goto L578_l;
                                    }
                                }
                                v183 = a4;
                            }
                            if (*(s16 *)(a2 + 128) < 2750) {
                                v184 = *(s32 *)(a2 + 83);
                                if (v184 != 0) {
                                    v185 = *(s32 *)(a1 + 57);
                                    if (v185 != 0 && *(s32 *)(v185 + 83) == v184 || fn_0053d980(a1, v184, 1) != 0) {
                                        goto L578_l;
                                    }
                                }
                                v183 = a4;
                            }
                        }
                        *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) = 0x3f800000;
                        if (v183 == 5 || v183 == 12) {
                            *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 16) = 0;
                        }
                        v25 = (double)*(s8 *)(a1 + 87);
                        v24 = (1.4 - v25 * 0.025) - (double)*(s8 *)(a1 + 91) * 0.025;
                        v26 = v25 * 0.02 + 0.8;
                        v27 = v25 * 0.05 + 0.5;
                        v23 = ((((double)v27 + v26) + v24) + *(float *)((*(u8 (*)[32])(whole_frame + 0)) + 16)) + 1.0;
                        if (v23 <= 0.0) {
                            v23 = 0.5;
                        }
                        v74 = *(s32 *)(a1 + 57);
                        v142 = *(s8 *)(a1 + 61);
                        if (v74 == 0 || fn_0053b900(a2) != 0) {
                            v75 = *(s32 *)(a1 + 36);
                            if (v75 != 0) {
                                v143 = *(s8 *)(a1 + 40);
                                if (v143 != 11) {
                                    v74 = v75;
                                    v142 = v143;
                                }
                            }
                        }
                        if (v74 != 0 && *(s32 *)(v74 + 83) == 0) {
                            return 3.5;
                        }
                        v12 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, v74);
                        if (a2 != v74) {
                            if (v12 != 0 && v74 != 0) {
                                v181 = *(s32 *)(v74 + 83);
                                if (v181 != 0) {
                                    v182 = *(s32 *)(a2 + 83);
                                    if (v182 != 0 && *(s8 *)(v182 + 119) == *(s8 *)(v181 + 119) && (s8)(*(s8 *)(v12 + 69) & 32) != 0) {
                                        goto L578_l;
                                    }
                                }
                            }
                            if ((s8)a4 != 5 && (s8)a4 != 12) {
                                v2 = 1.5;
                            } else {
                                v2 = 2.25;
                            }
                            if (v74 == 0) {
                                v176 = *(s32 *)g_00dd6ec8;
                                v180 = g_00dd6ecc;
                                v8 = *(s16 *)g_00ae2c92;
                                *(s32 *)(*(u8 (*)[32])(whole_frame + 0)) = v176;
                                *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4) = v180;
                                if (date_later((u32)(*(u8 (*)[32])(whole_frame + 0)), (u32)g_00ae2c90) == 0) {
                                    v178 = g_00dd6eca;
                                    *(s32 *)(*(u8 (*)[32])(whole_frame + 0)) = *(s32 *)(a1 + 62);
                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 4) = *(s32 *)(a1 + 66);
                                    v120 = *(double *)(a1 + 62);
                                    v177 = *(s32 *)(a1 + 62);
                                    v21 = *(s32 *)(a1 + 62 + 0);
                                    v179 = (u32)*(s32 *)(a1 + 62 + 0) >> 16;
                                    if ((u16)v179 < v178 || (u16)v179 <= v178 && (s16)v177 < (s16)v176) {
                                        ((T *)(u32)(*(u8 (*)[32])(whole_frame + 0)))->fn_00417c10((u32)g_00dd6ec8);
                                        v8 = *(s16 *)g_00ae2c92;
                                    }
                                    v7 = v8 * 365 + *(s16 *)g_00ae2c90 - (u16)*(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 2) * 365 - *(s16 *)(*(u8 (*)[32])(whole_frame + 0));
                                    if (v7 > 500) {
                                        v7 = 500;
                                    }
                                    v6 = (double)(v7 * v7) / ((double)*(s16 *)(*(s32 *)(a1 + 105) + 10) + 900.0);
                                    if (v6 > 12.0) {
                                        v6 = 12.0;
                                    }
                                    v2 = v6 + v2;
                                }
                            }
                        } else {
                            v2 = 3.5;
                        }
                        if (fn_00547d30(a1, a2) != 0) {
                            v2 = v2 * 0.33;
                            if (a5 != 0) {
                                *(s32 *)a5 = *(s32 *)a5 | 2;
                            }
                        }
                        if (fn_00547d30(a1, v74) != 0) {
                            v2 = v2 + v2;
                            if (a5 != 0) {
                                *(s32 *)a5 = *(s32 *)a5 | 4;
                            }
                        }
                        if (fn_00547d60(a1, v74) != 0) {
                            if (*(s8 *)(v74 + 100) != 1 && *(s8 *)(a2 + 100) == 1) {
                                v9 = v2 * 0.85;
                            } else {
                                v9 = v2 * 0.5;
                            }
                            v2 = v9;
                            if (a5 != 0 && v12 != 0 && *(s8 *)(v12 + 73) == 0) {
                                *(s32 *)a5 = *(s32 *)a5 | 8;
                            }
                        }
                        if (fn_00547d60(a1, a2) != 0) {
                            if (a5 != 0) {
                                *(s32 *)a5 = *(s32 *)a5 | 16;
                            }
                            v2 = v2 * 3.0;
                        }
                        v1 = v2;
                        if (v74 != 0) {
                            v1 = v2;
                            if (v74 != a2) {
                                if (a2 != *(s32 *)(v74 + 179) && a2 != *(s32 *)(v74 + 183) && a2 != *(s32 *)(v74 + 187)) {
                                    v1 = v2;
                                    if (fn_004b02e0(a2, v74) == 0) {
                                        goto L153_l;
                                    }
                                }
                                v175 = *(s32 *)a2;
                                v174 = g_009d0118;
                                v172 = g_009d011c;
                                if (v175 == v174 || v175 == v172) {
                                    v173 = *(s32 *)v74;
                                    if (v173 == v174 || v173 == v172) {
                                        v5 = 0.5 - (double)*(s8 *)(a1 + 89) * 0.025;
                                        goto L150_l;
                                    }
                                }
                                if (*(s32 *)*(s32 *)(a2 + 83) == g_009cf360) {
                                    v5 = 1.0 - (double)*(s8 *)(a1 + 89) * 0.016666666666666666;
                                } else if ((a2 == *(s32 *)(v74 + 179) || a2 == *(s32 *)(v74 + 183) || a2 == *(s32 *)(v74 + 187)) && *(s32 *)(a2 + 87) == *(s32 *)(v74 + 87)) {
                                    if (abs(*(s16 *)(a2 + 128) - *(s16 *)(v74 + 128)) < 1250) {
                                        v5 = 0.75 - (double)*(s8 *)(a1 + 89) * 0.025;
                                    } else {
                                        v5 = 0.8 - (double)*(s8 *)(a1 + 89) * 0.016666666666666666;
                                    }
                                } else {
                                    v5 = 0.85 - (double)*(s8 *)(a1 + 89) * 0.025;
                                }
                            L150_l:;
                                ;
                                v2 = v2 * v5;
                                if (a5 != 0) {
                                    v1 = v2;
                                    if (v5 < 0.7) {
                                        *(s32 *)a5 = *(s32 *)a5 | 32;
                                        v1 = v2;
                                        goto L159_l;
                                    }
                                    goto L159_l;
                                }
                                v1 = v2;
                                goto L159_l;
                            }
                        L153_l:;
                            ;
                            v170 = g_009cf2ac;
                            v171 = *(s32 *)*(s32 *)(a2 + 83);
                            v169 = g_009cf51c;
                            if (v171 == v169) {
                                if (*(s32 *)*(s32 *)(v74 + 83) == v170 && *(s32 *)*(s32 *)(a1 + 26) == v170) {
                                    v2 = v1 * 0.05;
                                    if (a5 != 0) {
                                        *(s32 *)a5 = *(s32 *)a5 | 2;
                                    }
                                    v1 = v2;
                                    goto L159_l;
                                }
                            }
                            if (v171 == v170 && *(s32 *)*(s32 *)(v74 + 83) == v169 && *(s32 *)*(s32 *)(a1 + 26) == v169) {
                                v2 = v1 * 0.1;
                                v1 = v2;
                                if (a5 != 0) {
                                    *(s32 *)a5 = *(s32 *)a5 | 2;
                                    v1 = v2;
                                }
                            }
                        }
                    L159_l:;
                        ;
                        v144 = a4;
                        if (v144 != 5 && v144 != 12) {
                            if (fn_00547810(*(s32 *)(a2 + 207), a1) != 0) {
                                v2 = v2 + v2;
                                if (a5 != 0) {
                                    *(s32 *)a5 = *(s32 *)a5 | 64;
                                }
                            }
                            v144 = a4;
                            v1 = v2;
                            if (v144 != 12) {
                                if (fn_00547840(*(s32 *)(a2 + 207), a1) != 0) {
                                    v2 = v2 * 0.33;
                                    if (a5 != 0) {
                                        *(s32 *)a5 = *(s32 *)a5 | 128;
                                    }
                                }
                                v144 = a4;
                                v1 = v2;
                            }
                        }
                        if (v74 != 0) {
                            if (fn_00547840(*(s32 *)(v74 + 207), a1) != 0) {
                                v2 = v2 + v2;
                                if (a5 != 0) {
                                    *(s32 *)a5 = *(s32 *)a5 | 256;
                                }
                            }
                            if (fn_00547810(*(s32 *)(v74 + 207), a1) != 0) {
                                v2 = v2 * 0.5;
                                if (a5 != 0) {
                                    *(s32 *)a5 = *(s32 *)a5 | 512;
                                }
                            }
                            v144 = a4;
                            v1 = v2;
                        }
                        if (*(s32 *)(a1 + 97) != 0) {
                            if (((T *)g_00de1f54)->fn_008cca10(a1, 0) != 0) {
                                if (a5 != 0) {
                                    *(s32 *)a5 = *(s32 *)a5 | 0x10000000;
                                    goto L578_l;
                                }
                                goto L578_l;
                            }
                            v144 = a4;
                            v1 = v2;
                        }
                        if (v12 == 0) {
                            if (a2 == v74) {
                                v142 = v144;
                            } else {
                                goto L205_l;
                            }
                        } else {
                            v11 = *(s8 *)(v12 + 68);
                            if (a2 == v74) {
                                v1 = v1 * ((double)v11 * 0.0025 + 1.0);
                                v142 = v144;
                            } else {
                                v10 = 1.0 - (double)v11 * 0.0025;
                                v1 = v1 * v10;
                                if (a5 != 0 && (s8)(*(s8 *)(v12 + 78) & 8) == 0) {
                                    if (v10 > 1.5) {
                                        *(s32 *)a5 = *(s32 *)a5 | 1024;
                                    } else if (v10 < 0.5) {
                                        *(s32 *)a5 = *(s32 *)a5 | 2048;
                                    }
                                }
                            }
                            v2 = v1;
                        }
                        v150 = v74;
                        if (a2 != v74) {
                        } else {
                            goto L387_l;
                        }
                    L205_l:;
                        ;
                        v168 = v142 - 1;
                        switch ((s32)v168) {
                        case 0:
                            break;
                        case 4:
                        case 11:
                            if (v74 != 0) {
                                v1 = v1 * 0.45;
                                if (a5 != 0) {
                                    v167 = *(s32 *)a5 | 0x4000000;
                                    goto L242_l;
                                }
                                goto L243_l;
                            }
                            v1 = v1 * 0.65;
                            goto L243_l;
                        case 15:
                            v13 = *(s8 *)(a1 + 87);
                            if (v13 > 1) {
                                v1 = v1 * (10.0 / (double)v13);
                                goto L243_l;
                            }
                            v1 = v1 * (10.0 / (double)1);
                            goto L243_l;
                        case 1:
                        case 2:
                        case 3:
                            if (v144 == 5 && *(s16 *)(a2 + 128) >= 0x1770) {
                                v1 = v1 * 0.5;
                                goto L243_l;
                            }
                            break;
                        case 5:
                        case 12:
                            v1 = v1 * 1.5;
                            if (a5 != 0) {
                                if (v144 != 5) {
                                    if (v144 == 12) {
                                        goto L241_l;
                                    }
                                    goto L243_l;
                                }
                                goto L241_l;
                            }
                            goto L243_l;
                        case 7:
                        case 14:
                            v1 = v1 * ((double)*(s8 *)(a1 + 87) * 0.05 + 0.8);
                            if (a5 != 0) {
                                if (v144 != 5) {
                                    if (v144 == 12) {
                                        goto L241_l;
                                    }
                                    goto L243_l;
                                }
                                goto L241_l;
                            }
                            goto L243_l;
                        case 6:
                        case 13:
                            v1 = v1 * 2.2;
                            if (a5 != 0) {
                                if (v144 != 5) {
                                    if (v144 == 12) {
                                        goto L241_l;
                                    }
                                    goto L243_l;
                                }
                                goto L241_l;
                            }
                            goto L243_l;
                        case 8:
                        case 9:
                            if (a5 != 0) {
                                if (v144 != 5 && v144 != 12 && v144 != 6 && v144 != 13 && v144 != 14 && v144 != 15 && v144 != 7) {
                                    if (v144 == 8) {
                                        goto L241_l;
                                    }
                                    goto L243_l;
                                }
                                goto L241_l;
                            }
                            goto L243_l;
                        default:
                            v1 = v1 * 10.0;
                            if (a5 != 0) {
                                goto L241_l;
                            }
                            goto L243_l;
                        }
                        v1 = v1 * 0.01;
                        goto L243_l;
                    L241_l:;
                        ;
                        v167 = *(s32 *)a5 | 0x8000000;
                    L242_l:;
                        ;
                        *(s32 *)a5 = v167;
                    L243_l:;
                        ;
                        switch (v144) {
                        case 1:
                            v4 = v1 * 10.0;
                            goto L265_l;
                        case 2:
                            v4 = v1 * 1.1764705882352942;
                            goto L265_l;
                        case 3:
                            v4 = v1 * 1.1764705882352942;
                            goto L265_l;
                        case 4:
                            v4 = v1 * 1.1764705882352942;
                            goto L265_l;
                        case 5:
                        case 12:
                            v2 = v1 * 2.2222222222222223;
                            if (v142 != 5 && v142 != 12) {
                                goto L266_l;
                            }
                            v4 = v2 * 1.5;
                            goto L265_l;
                        case 6:
                            v15 = v1 * 0.5;
                            break;
                        case 13:
                            v15 = v1 * 0.5;
                            break;
                        case 7:
                            v15 = v1 * 0.4;
                            break;
                        case 8:
                            v15 = v1 * 0.4;
                            break;
                        case 14:
                            v15 = v1 * 0.4;
                            break;
                        case 15:
                            v15 = v1 * 0.4;
                            break;
                        case 9:
                        case 10:
                            if (v142 != 9 && v142 != 10) {
                                v14 = v1 * 0.25;
                            } else {
                                v14 = v1 * 0.4;
                            }
                            v2 = v14;
                            if (*(s32 *)(a1 + 97) == 0) {
                                goto L252_l;
                            }
                            v15 = v2 * 0.25;
                            break;
                        default:
                            v2 = v1 * 0.1;
                            if (v142 != 5 && v142 != 12) {
                                goto L266_l;
                            }
                            goto L264_l;
                        case 0:
                            goto L577_l;
                        }
                        v2 = v15;
                    L252_l:;
                        ;
                        if (v142 != 5) {
                            if (v142 == 12) {
                            } else {
                                goto L266_l;
                            }
                        }
                    L264_l:;
                        ;
                        v4 = v2 * 0.4;
                    L265_l:;
                        ;
                        v2 = v4;
                    L266_l:;
                        ;
                        if (v74 != 0 && (v142 == 5 || v142 == 12)) {
                            v166 = g_00b67a44;
                            if (v166 != 0 && *(s16 *)(*(s32 *)v74 * 73 + *(s32 *)v166 + 8) + *(s8 *)(a1 + 89) * 500 + *(s8 *)(a1 + 88) * 500 + *(s16 *)(*(s32 *)v74 * 73 + *(s32 *)v166 + 6) < 0x1f40) {
                                v2 = v2 * 1.4;
                            }
                        }
                        v71 = *(s8 *)(*(s32 *)(a2 + 83) + 126);
                        if (v71 < 1 || v71 > 3) {
                            v71 = 3;
                        }
                        v70 = v71 * v71;
                        v38 = *(s32 *)(a2 + 105);
                        if (v38 != 0) {
                            v37 = *(s32 *)(v38 + 56);
                            if (v37 != 0) {
                                v36 = *(s8 *)(v37 + 51);
                                if (v36 == 0) {
                                    v33 = *(s16 *)(a2 + 128);
                                    v32 = v33;
                                    v31 = v32 / 2;
                                    goto L283_l;
                                }
                                v33 = *(s16 *)(a2 + 128);
                                v32 = v33;
                                v34 = (double)v32 * 0.2857142857142857;
                                v35 = (double)(v36 * v32 / 15);
                                if (v34 <= v35) {
                                    v34 = v35;
                                }
                                v31 = (s32)v34;
                                goto L284_l;
                            }
                        }
                        v33 = *(s16 *)(a2 + 128);
                        v32 = v33;
                        v31 = (s32)((double)v32 * 0.2857142857142857);
                    L283_l:;
                        ;
                    L284_l:;
                        ;
                        v57 = v32;
                        v55 = *(s32 *)(a2 + 87);
                        if (v55 != 0) {
                            if (v33 >= 0x1d4c && *(s32 *)(a2 + 115) > 0x88b8) {
                                v58 = *(s16 *)(v55 + 105) * 500;
                                v33 = v58;
                                if (v58 > v32) {
                                } else {
                                    v33 = v57;
                                }
                            } else {
                                v54 = *(s16 *)(v55 + 105);
                                v53 = v32 / 2 + v54 * 250;
                                v52 = v53;
                                v56 = v54 * 500;
                                v33 = v56;
                                if (v56 > v53) {
                                } else {
                                    v33 = v52;
                                }
                            }
                        }
                        v62 = *(s32 *)(a2 + 475);
                        if (v62 <= -1) {
                            v62 = *(s32 *)(g_00ae2d14 + *(s32 *)a2 * 6);
                            if (v62 <= -1) {
                                goto L298_l;
                            }
                        }
                        v61 = v62 * 107 + g_00ae23d0;
                        *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) = v61;
                        if (v61 != 0) {
                            v59 = (u16)(*(s16 *)(v61 + 105) * 600);
                            goto L301_l;
                        }
                    L298_l:;
                        ;
                        v60 = (double)v33 * 0.8;
                        if (v60 >= 7000.0) {
                            v60 = 7000.0;
                        }
                        v59 = (s32)v60;
                    L301_l:;
                        ;
                        v165 = *(s32 *)(a2 + 207);
                        if (v165 == 0) {
                            v39 = 0;
                        } else if (*(s32 *)(v165 + 105) == 0) {
                            v39 = 0;
                        } else {
                            v39 = fn_005407e0(v165, a1, 1);
                            v46 = g_00b67a44;
                            if (v46 != 0 && (s8)a4 != 5) {
                                if (a2 == 0) {
                                    v47 = 0;
                                    v44 = 0;
                                } else {
                                    v45 = *(s32 *)a2 * 73 + *(s32 *)v46;
                                    v47 = *(s16 *)(v45 + 6);
                                    v44 = *(s16 *)(v45 + 8);
                                }
                                v43 = (s32)((double)v47 * 0.67 + (double)v44 * 0.33);
                                if (v43 < 0x1388) {
                                    v50 = 5.0 - (double)v43 * 0.0008;
                                    v51 = (double)v39;
                                    v49 = v51 / v50;
                                    v40 = v51 - v50 * 1000.0;
                                    if (v49 > v40) {
                                        v40 = v49;
                                    }
                                } else {
                                    v42 = (double)v43 * 0.0001 + 0.5;
                                    v48 = (double)v39;
                                    v41 = v48 * v42;
                                    v40 = v42 * 1000.0 + v48;
                                    if (v41 < v40) {
                                        v40 = v41;
                                    }
                                }
                                v39 = (s32)v40;
                            }
                        }
                        v29 = *(s16 *)(a2 + 128);
                        if (fn_0053b900(a2) == 0) {
                            v164 = ((T *)g_00ae2a38)->fn_005a0590(a2);
                            if (v164 != 0) {
                                v163 = ((T *)v164)->fn_005986b0() + 2;
                                switch ((s32)v163) {
                                case 4:
                                    v29 = (s32)((double)v29 * 1.5);
                                    if (v29 < 0x1676) {
                                        v29 = 0x1676;
                                        goto L327_l;
                                    }
                                    goto L327_l;
                                case 3:
                                    v29 = (s32)((double)v29 * 1.25);
                                    if (v29 < 0x109a) {
                                        v29 = 0x109a;
                                        goto L327_l;
                                    }
                                    goto L327_l;
                                case 1:
                                    v30 = (double)v29 * 0.85;
                                    break;
                                case 0:
                                    v30 = (double)v29 * 0.7;
                                    break;
                                default:
                                    goto L327_l;
                                }
                                v29 = (s32)v30;
                            }
                        }
                    L327_l:;
                        ;
                        if (fn_0053b900(a2) != 0 && fn_005409b0(a2) == 0) {
                            v28 = (double)v29 * 1.45;
                        } else {
                            v28 = (double)*(s16 *)(*(s32 *)a2 * 9 + *(s32 *)(self + 220) + 5) * 0.4 + (double)v29 * 0.6;
                        }
                        v22 = (s32)((((((double)(s16)v59 * v27 + (double)v33 * v26) + (double)v39 * *(float *)((*(u8 (*)[32])(whole_frame + 0)) + 16)) + (double)v31 * v24) + (double)(s16)(s32)v28) / v23);
                        if (fn_0053b900(a2) != 0 && *(s32 *)(a2 + 83) == *(s32 *)(a1 + 26)) {
                            v22 = (s32)((double)(s16)v22 * 1.45);
                        }
                        if (fn_0053b900(a2) == 0) {
                            v162 = *(s8 *)(a2 + 100);
                            if (v162 != 1) {
                                v66 = (s16)v22;
                                v65 = v66 - *(u8 *)(a1 + 34) * *(u8 *)(a1 + 34) * 5 - 2000;
                                v22 = v66 / 2;
                                if (v22 >= v65) {
                                    v22 = v65;
                                }
                                if (v162 == 3) {
                                    v64 = (s16)v22;
                                    v22 = v64 - 2000;
                                    v63 = v64 / 2;
                                    if (v63 < v22) {
                                        v22 = v63;
                                    }
                                }
                            }
                        }
                        v21 = (s32)((double)(s16)v22 * 1.5 - 5000.0);
                        v161 = *(s32 *)(a2 + 83);
                        if (v161 != 0) {
                            v20 = (double)((s16)v21 + 0x1388) * ((double)((s16)v21 + 0x1388) * 6.666666666666667e-05);
                            if (*(s32 *)(a1 + 97) != 0) {
                                v19 = (double)((T *)g_00b74350)->fn_007c6830(a1, a2, *(s8 *)(v161 + 119), 1);
                            } else {
                                v19 = 10.0;
                            }
                            v18 = v19 * 0.1;
                            v17 = v20 / (12000.0 - v19 * 200.0);
                            if (v18 > v17) {
                                v17 = v18;
                            }
                            v16 = v17 + 0.2;
                            v2 = v16 * v2;
                            if (a5 != 0 && v16 < 0.6) {
                                *(s32 *)a5 = *(s32 *)a5 | 0x10000;
                            }
                        }
                        v1 = v2;
                        if (v74 != 0) {
                            v160 = *(s32 *)(a2 + 83);
                            v1 = v2;
                            if (v160 != 0) {
                                if (fn_0053d980(a1, v160, 1) != 0) {
                                    v1 = v2;
                                } else {
                                    v1 = v2;
                                    goto L377_l;
                                }
                            }
                            if (*(s32 *)(v74 + 83) == *(s32 *)(a2 + 83)) {
                                goto L377_l;
                            }
                        }
                        if ((s8)a4 != 5 && (s8)a4 != 12) {
                            v159 = *(s32 *)(a2 + 207);
                            if (v159 != 0) {
                                v158 = *(s32 *)(v159 + 26);
                                if (v158 != 0) {
                                    if (fn_0053d980(a1, v158, 1) == 0) {
                                        v157 = v144 - 2;
                                        switch ((s32)v157) {
                                        case 0:
                                        case 1:
                                        case 2:
                                            v3 = v2 * 0.85;
                                            goto L376_l;
                                        case 4:
                                        case 11:
                                            v3 = v2 * 0.75;
                                            goto L376_l;
                                        case 5:
                                        case 6:
                                        case 12:
                                        case 13:
                                            v3 = v2 * 0.65;
                                            goto L376_l;
                                        case 7:
                                        case 8:
                                            v3 = v2 * 0.5;
                                            goto L376_l;
                                        default:
                                            v3 = v2 * 0.01;
                                            goto L376_l;
                                        }
                                    } else {
                                        v1 = v2;
                                    }
                                }
                            }
                        }
                        v156 = v144 - 2;
                        switch ((s32)v156) {
                        case 3:
                            v3 = v1 * 0.3;
                            break;
                        case 10:
                            v3 = v1 * 0.3;
                            break;
                        case 0:
                            v3 = v1 * 0.25;
                            break;
                        case 1:
                            v3 = v1 * 0.25;
                            break;
                        case 2:
                            v3 = v1 * 0.25;
                            break;
                        case 4:
                            v3 = v1 * 0.225;
                            break;
                        case 11:
                            v3 = v1 * 0.225;
                            break;
                        case 5:
                            v3 = v1 * 0.2;
                            break;
                        case 6:
                            v3 = v1 * 0.2;
                            break;
                        case 7:
                            v3 = v1 * 0.2;
                            break;
                        case 8:
                            v3 = v1 * 0.2;
                            break;
                        case 12:
                            v3 = v1 * 0.2;
                            break;
                        case 13:
                            v3 = v1 * 0.2;
                            break;
                        default:
                            v3 = v1 * 0.001;
                            break;
                        }
                    L376_l:;
                        ;
                        v2 = v3;
                        v1 = v2;
                    L377_l:;
                        ;
                        if (v74 == 0) {
                            v1 = v1 * 2.5;
                            v2 = v1;
                            goto L388_l;
                        }
                        v153 = *(s8 *)(a1 + 89);
                        v155 = *(u16 *)g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(a1 + 64) * 365 - *(s16 *)(a1 + 62);
                        if (v155 >= v153 * 15 + 120) {
                            v154 = v155 * v155;
                            v152 = v153 + 6;
                            if (v152 < 1) {
                                v152 = 1;
                            }
                            v151 = v154 / 20 / v152;
                            if (v151 >= 0) {
                                if (v151 > 400) {
                                    v151 = 400;
                                } else if (v151 == 0) {
                                    goto L577_l;
                                }
                                *(double *)((*(u8 (*)[32])(whole_frame + 0)) + 24) = (double)v151 * 0.0025;
                                v150 = v74;
                                goto L387_l;
                            }
                        }
                    L577_l:;
                        ;
                        goto L578_l;
                    L387_l:;
                        ;
                        if (v150 != 0) {
                            v86 = *(s32 *)(v74 + 83);
                            if (v86 != 0) {
                                v85 = *(s8 *)(v86 + 126);
                                if (v85 >= 1 && v85 <= 3) {
                                    goto L396_l;
                                }
                            }
                            v85 = 3;
                        L396_l:;
                            ;
                            v84 = v85 * v85;
                            v103 = *(s32 *)(v74 + 105);
                            if (v103 != 0) {
                                v102 = *(s32 *)(v103 + 56);
                                if (v102 != 0) {
                                    v101 = *(s8 *)(v102 + 51);
                                    v73 = *(s16 *)(v74 + 128);
                                    v80 = v73;
                                    if (v101 == 0) {
                                        v98 = v80 / 2;
                                        goto L404_l;
                                    }
                                    v99 = (double)v80 * 0.2857142857142857;
                                    v100 = (double)(v101 * v80 / 15);
                                    if (v99 <= v100) {
                                        v99 = v100;
                                        goto L403_l;
                                    }
                                    goto L403_l;
                                }
                            }
                            v73 = *(s16 *)(v74 + 128);
                            v80 = v73;
                            v99 = (double)v80 * 0.2857142857142857;
                        L403_l:;
                            ;
                            v98 = (s32)v99;
                        L404_l:;
                            ;
                            v82 = v80;
                            v79 = *(s32 *)(v74 + 87);
                            if (v79 != 0) {
                                if (v73 >= 0x1d4c && *(s32 *)(v74 + 115) > 0x88b8) {
                                    v83 = *(s16 *)(v79 + 105) * 500;
                                    v31 = v83;
                                    if (v83 > v80) {
                                    } else {
                                        v31 = v82;
                                    }
                                } else {
                                    v78 = *(s16 *)(v79 + 105);
                                    v77 = v80 / 2 + v78 * 250;
                                    v76 = v77;
                                    v81 = v78 * 500;
                                    v31 = v81;
                                    if (v81 > v77) {
                                    } else {
                                        v31 = v76;
                                    }
                                }
                            } else {
                                v31 = v73;
                            }
                            v119 = *(s32 *)(v74 + 475);
                            if (v119 <= -1 || v119 == g_009cf6f8 && v73 >= 0x1388) {
                                v119 = *(s32 *)(g_00ae2d14 + *(s32 *)v74 * 6);
                                if (v119 <= -1) {
                                    goto L420_l;
                                }
                            }
                            v118 = v119 * 107 + g_00ae23d0;
                            *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) = v118;
                            if (v118 != 0) {
                                v116 = (u16)(*(s16 *)(v118 + 105) * 600);
                                goto L423_l;
                            }
                        L420_l:;
                            ;
                            v117 = (double)v31 * 0.8;
                            if (v117 >= 7000.0) {
                                v117 = 7000.0;
                            }
                            v116 = (s32)v117;
                        L423_l:;
                            ;
                            v112 = *(s32 *)(v74 + 207);
                            if (v112 == 0) {
                                v105 = (double)v31 * 0.75;
                            } else {
                                v111 = *(s32 *)(v112 + 105);
                                if (v111 == 0) {
                                    v105 = (double)v31 * 0.75;
                                } else {
                                    v109 = g_00b67a44;
                                    v104 = *(s16 *)(v111 + 10);
                                    if (v109 != 0 && (s8)a4 != 5) {
                                        v108 = (s32)((double)*(s16 *)(*(s32 *)v74 * 73 + *(s32 *)v109 + 6) * 0.67 + (double)*(s16 *)(*(s32 *)v74 * 73 + *(s32 *)v109 + 8) * 0.33);
                                        if (v108 < 0x1388) {
                                            v114 = 5.0 - (double)v108 * 0.0008;
                                            v115 = (double)v104;
                                            v113 = v115 / v114;
                                            v105 = v115 - v114 * 1000.0;
                                            if (v113 > v105) {
                                                v105 = v113;
                                            }
                                        } else {
                                            v107 = (double)v108 * 0.0001 + 0.5;
                                            v110 = (double)v104;
                                            v106 = v110 * v107;
                                            v105 = v107 * 1000.0 + v110;
                                            if (v106 < v105) {
                                                v105 = v106;
                                            }
                                        }
                                    } else {
                                        goto L435_l;
                                    }
                                }
                            }
                            v104 = (s32)v105;
                        L435_l:;
                            ;
                            if (fn_0053b900(v74) == 0) {
                                v149 = ((T *)g_00ae2a38)->fn_005a0590(v74);
                                if (v149 != 0) {
                                    v148 = ((T *)v149)->fn_005986b0() + 2;
                                    switch ((s32)v148) {
                                    case 4:
                                        v73 = (s32)((double)v73 * 1.5);
                                        if (v73 < 0x1676) {
                                            v73 = 0x1676;
                                            goto L446_l;
                                        }
                                        goto L446_l;
                                    case 3:
                                        v73 = (s32)((double)v73 * 1.25);
                                        if (v73 < 0x128e) {
                                            v73 = 0x128e;
                                            goto L446_l;
                                        }
                                        goto L446_l;
                                    case 1:
                                        v97 = (double)v73 * 0.9;
                                        break;
                                    case 0:
                                        v97 = (double)v73 * 0.75;
                                        break;
                                    default:
                                        goto L446_l;
                                    }
                                    v73 = (s32)v97;
                                }
                            }
                        L446_l:;
                            ;
                            if (fn_0053b900(v74) != 0 && fn_005409b0(v74) == 0) {
                                v96 = (double)v73 * 1.35;
                            } else {
                                v96 = (double)*(s16 *)(*(s32 *)v74 * 9 + *(s32 *)(self + 220) + 5) * 0.4 + (double)v73 * 0.6;
                            }
                            v91 = (s32)((((((double)(s16)v116 * v27 + (double)v31 * v26) + (double)v104 * *(float *)((*(u8 (*)[32])(whole_frame + 0)) + 16)) + (double)(s16)v98 * v24) + (double)(s16)(s32)v96) / v23);
                            if (fn_0053b900(v74) == 0) {
                                v147 = *(s8 *)(v74 + 100);
                                if (v147 != 1) {
                                    v95 = (s16)v91;
                                    v94 = v95 - *(u8 *)(a1 + 34) * *(u8 *)(a1 + 34) * 5 - 2000;
                                    v91 = v95 / 2;
                                    if (v91 >= v94) {
                                        v91 = v94;
                                    }
                                    if (v147 == 3) {
                                        v93 = (s16)v91;
                                        v91 = v93 - 2000;
                                        v92 = v93 / 2;
                                        if (v92 < v91) {
                                            v91 = v92;
                                        }
                                    }
                                }
                            }
                            v90 = (s32)((double)(s16)v91 * 1.5 - 5000.0);
                            v146 = *(s32 *)(v74 + 83);
                            if (v146 != 0) {
                                if (a2 != v74) {
                                    v125 = (double)(v90 + 0x1388) * ((double)(v90 + 0x1388) * 6.666666666666667e-05);
                                    if (*(s32 *)(a1 + 97) != 0) {
                                        v124 = (double)((T *)g_00b74350)->fn_007c6830(a1, v74, *(s8 *)(v146 + 119), 1);
                                    } else {
                                        v124 = 10.0;
                                    }
                                    v123 = v124 * 0.1;
                                    v122 = v125 / (12000.0 - v124 * 200.0);
                                    if (v123 > v122) {
                                        v122 = v123;
                                    }
                                    v1 = v2 / (v122 + 0.2);
                                    v2 = v1;
                                    goto L467_l;
                                }
                                v1 = v2;
                                goto L556_l;
                            }
                            v1 = v2;
                            goto L466_l;
                        }
                    L388_l:;
                        ;
                        v87 = *(s8 *)(*(s32 *)(a1 + 26) + 126);
                        if (v87 < 1 || v87 > 3) {
                            v87 = 3;
                        }
                        v84 = v87 * v87;
                        v90 = (s32)((double)(s16)((*(s16 *)(*(s32 *)(a1 + 105) + 12) + *(s16 *)(*(s32 *)(a1 + 105) + 10) + *(s16 *)(*(s32 *)(a1 + 105) + 8)) / 3) * 1.5 - 5000.0);
                    L466_l:;
                        ;
                    L467_l:;
                        ;
                        if (a2 != v74) {
                            v145 = *(s32 *)(a2 + 87);
                            if (v145 == 0 || *(s32 *)v145 == g_009cf764) {
                                v1 = v1 * 0.1;
                            }
                            v67 = (double)(*(s16 *)(a2 + 128) - (*(s16 *)(*(s32 *)(a1 + 105) + 12) + *(s16 *)(*(s32 *)(a1 + 105) + 10) + *(s16 *)(*(s32 *)(a1 + 105) + 8)) / 3) * 0.000125 + 1.0;
                            if ((s16)v21 > v90) {
                                v89 = (double)((s16)v21 - v90) * ((double)*(s8 *)(a1 + 87) * 0.08771929824561403 + 0.75);
                            } else if ((s8)a4 != 5 && (s8)a4 != 12) {
                                v89 = (double)((s16)v21 - v90) * 1.5;
                            } else if (v1 > 10.0) {
                                v121 = 1.1 - v1 * 0.01;
                                v121 = 0.1 > v121 ? 0.1 : 1.0 < v121 ? 1.0 : v121;
                                v89 = v121 * (double)((s16)v21 - v90);
                            } else {
                                v89 = (double)((s16)v21 - v90);
                            }
                            if (v89 > 0.0 && *(double *)((*(u8 (*)[32])(whole_frame + 0)) + 24) < 1.0) {
                                v128 = v89 * 0.02;
                                if (v128 > 100.0) {
                                    v128 = 100.0;
                                }
                                v127 = (v128 + (150.0 - v128) * *(double *)((*(u8 (*)[32])(whole_frame + 0)) + 24)) * 0.006666666666666667;
                                v1 = v1 * v127;
                                if (a5 != 0) {
                                    if (v127 < 0.6) {
                                        *(s32 *)a5 = *(s32 *)a5 | 0x100000;
                                    }
                                }
                            }
                            if (v142 != 5 && v142 != 12) {
                                v141 = a4;
                                if ((v141 == 5 || v141 == 12) && v89 < 0.0) {
                                    if (v142 != 8 && v142 != 15 && v142 != 6) {
                                        v129 = 1.0 - v1 * 0.1;
                                        if (v129 < 0.2) {
                                            v129 = 0.2;
                                        }
                                        v89 = v89 * v129;
                                    } else {
                                        v126 = 1.0 - v1 * 0.04;
                                        if (v126 < 0.4) {
                                            v126 = 0.4;
                                        }
                                        v89 = v89 * v126;
                                    }
                                }
                            } else {
                                v141 = a4;
                            }
                            v88 = v89 * 0.00022222222222222223 + 1.0;
                            if (v88 < 0.001) {
                                v88 = 0.001;
                            }
                            v68 = v1 * v88;
                            if (a5 != 0) {
                                if (v88 < 0.6) {
                                    if (v27 > 1.2 && *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) != 0 && *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) == 0 && v68 > 1.25 && (v142 == 5 || v142 == 12) && (v12 == 0 || *(s8 *)(v12 + 73) == 0)) {
                                        v140 = *(s32 *)a5 | 0x400000;
                                    } else {
                                        v140 = *(s32 *)a5 | 0x800000;
                                    }
                                } else if (v88 > 1.5 && v27 > 1.2 && *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 12) == 0 && *(s32 *)((*(u8 (*)[32])(whole_frame + 0)) + 20) != 0 && (v141 == 5 || v141 == 12) && (v12 == 0 || *(s8 *)(v12 + 73) == 0)) {
                                    v140 = *(s32 *)a5 | 0x200000;
                                } else {
                                    goto L531_l;
                                }
                                *(s32 *)a5 = v140;
                            }
                        L531_l:;
                            ;
                            if (v74 != 0) {
                                if (v84 != v70) {
                                    if (v31 > 500) {
                                        v72 = v31;
                                    } else {
                                        v72 = 500;
                                    }
                                    v69 = ((double)v84 * (double)v33) / ((double)v72 * (double)v70);
                                    if (v69 < 0.01) {
                                        v69 = 0.01;
                                    } else if (v69 > 10.0) {
                                        v69 = 10.0;
                                    }
                                    v68 = v68 * v69;
                                    if (*(s32 *)(*(s32 *)(a2 + 83) + 113) != *(s32 *)(*(s32 *)(v74 + 83) + 113)) {
                                        if (v69 < 1.0) {
                                            v68 = v68 * 0.2;
                                        } else {
                                            goto L552_l;
                                        }
                                    } else {
                                        goto L552_l;
                                    }
                                } else {
                                    v139 = *(s32 *)(*(s32 *)(a1 + 26) + 113);
                                    if (v139 != 0) {
                                        v138 = g_009cfa10;
                                        if (*(s32 *)v139 == v138) {
                                            v137 = *(s32 *)(*(s32 *)(a2 + 83) + 113);
                                            if (v137 != 0 && *(s32 *)v137 != v138 && v137 != *(s32 *)(*(s32 *)(v74 + 83) + 113)) {
                                                v68 = v68 * 0.4;
                                            } else {
                                                goto L552_l;
                                            }
                                        } else {
                                            goto L552_l;
                                        }
                                    } else {
                                        goto L552_l;
                                    }
                                }
                                if (a5 != 0) {
                                    *(s32 *)a5 = *(s32 *)a5 | 0x2000000;
                                }
                            }
                        L552_l:;
                            ;
                            v1 = v68 * v67;
                            v2 = v1;
                            if (a5 != 0) {
                                v2 = v1;
                                if (v67 < 0.6) {
                                    *(s32 *)a5 = *(s32 *)a5 | 0x800000;
                                    v2 = v1;
                                }
                            }
                        }
                    L556_l:;
                        ;
                        if (a3 != 0 && v1 >= 1.75) {
                            Search o_frame_8;
                            v135 = ((T *)g_00ae2a38)->fn_005a0590(a2);
                            if (v135 != 0) {
                                v136 = ((T *)(u32)(u8 *)&o_frame_8)->fn_00864550(a1, a2, 0, -1, a4, 0);
                                if (0.1 > v2) {
                                    v131 = 0.1;
                                } else {
                                    v131 = v2;
                                }
                                v130 = 3.5 / v131;
                                if (v130 < 0.9) {
                                    v130 = 0.9;
                                }
                                *(double *)((*(u8 (*)[32])(whole_frame + 0)) + 24) = v130 * v136;
                                *(double *)(*(u8 (*)[32])(whole_frame + 0)) = (double)((T *)v135)->fn_00597db0(a4);
                                if (*(double *)((*(u8 (*)[32])(whole_frame + 0)) + 24) > *(double *)(*(u8 (*)[32])(whole_frame + 0)) && *(double *)((*(u8 (*)[32])(whole_frame + 0)) + 24) > 0.0) {
                                    v2 = (*(double *)(*(u8 (*)[32])(whole_frame + 0)) / *(double *)((*(u8 (*)[32])(whole_frame + 0)) + 24)) * v2;
                                    v134 = *(double *)(*(u8 (*)[32])(whole_frame + 0));
                                } else {
                                    v134 = *(double *)((*(u8 (*)[32])(whole_frame + 0)) + 24);
                                }
                                if (v12 != 0) {
                                    v133 = (double)*(s32 *)(v12 + 12);
                                    if (v133 < 10.0) {
                                        v133 = 10.0;
                                    }
                                    v132 = v134 / v133;
                                    if (v132 >= 0.1) {
                                        if (v132 > 10.0) {
                                            return v2 * (10.0 / v130);
                                        }
                                        if (v132 >= 1.0) {
                                            return v2 * (v132 / v130);
                                        }
                                    }
                                }
                                return v2;
                            }
                        } else {
                            return v1;
                        }
                    }
                }
            }
        }
    }
L578_l:;
    ;
    v1 = 0.0;
    return v1;
}
