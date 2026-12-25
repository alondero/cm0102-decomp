#include "match.h"
// number 0x00800000

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00989680[];
extern "C" u8 g_009a7f48[];
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf338;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf484;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4f8;
extern "C" s32 g_009cf764;
extern "C" s32 g_009d0118;
extern "C" s32 g_009d011c;
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" u16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
s8 fn_004b02e0(s32, s32);
s32 fn_0053ca90(s32);
s32 fn_00540a50(s32, s32, s32);
s8 fn_005431e0(s32, s32);
s32 fn_005444a0(s32, s32);
s32 fn_00544520(s32, s32);
s32 fn_00544600(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_006e86d0(s32, s32, s32, s32, s32);
extern "C" double pow(double, double);
struct T {
    s8 fn_00418f60(s32, s32);
    s32 fn_00456740(s32, s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s32 fn_004d1600(s32, s32, s32, s32, s8, s32);
    s32 fn_0054cdb0(s32, s32);
    s8 fn_005986b0();
    s32 fn_005a0590(s32);
    s32 fn_005fd210(s32);
    s8 fn_005fea50(s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    s8 fn_008676f0();
    s32 fn_00867b50();
    s32 fn_008c7560(s32, s32, s32);
};

#pragma optimize("p", on)
s32 T::fn_004d1600(s32 a1, s32 a2, s32 a3, s32 a4, s8 a5, s32 a6)
{
    s32 self = (s32)this;
    u8 local_4c[60];
    s32 v1;
    s32 v2;
    s32 v3;
    double v4;
    s32 v5;
    double v6;
    s32 v7;
    double v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s16 v12;
    double v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    double v20;
    s8 v21;
    s8 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s16 v26;
    s16 v27;
    s16 v28;
    s32 v29;
    double v30;
    s32 v31;
    double v32;
    double v33;
    double v34;
    double v35;
    double v36;
    double v37;
    s32 v38;
    s32 v39;
    double v40;
    s32 v41;
    double v42;
    s32 v43;
    s32 v44;
    s32 v45;
    double v46;
    s32 v47;
    s32 v48;
    double v49;
    double v50;
    double v51;
    s32 v52;
    s32 v53;
    s32 v54;
    double v55;
    s32 v56;
    double v57;
    double v58;
    double v59;
    double v60;
    double v61;
    double v62;
    s32 v63;
    double v64;
    double v65;
    double v66;
    s32 v67;
    double v68;
    double v69;
    double v70;
    s32 v71;
    double v72;
    double v73;
    double v74;
    double v75;
    double v76;
    double v77;
    double v78;
    double v79;
    double v80;
    double v81;
    double v82;
    double v83;
    double v84;
    s32 v85;
    double v86;
    s32 v87;
    double v88;
    double v89;
    double v90;
    s32 v91;
    double v92;
    double v93;
    double v94;
    double v95;
    double v96;
    double v97;
    s32 v98;
    double v99;
    double v100;
    double v101;
    double v102;
    double v103;
    double v104;
    double v105;
    double v106;
    double v107;
    double v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s32 v117;
    double v118;
    double v119;
    double v120;
    s32 v121;
    u32 v122;
    s8 v123;
    s32 v124;
    s32 v125;
    s8 v126;
    s32 v127;
    s32 v128;
    s8 v129;
    s8 v130;
    s32 v131;
    s8 v132;
    s8 v133;
    s16 v134;
    s8 v135;
    s32 v136;
    s8 v137;
    s8 v138;
    s32 v139;
    s8 v140;
    s32 v141;
    s32 v142;
    s8 v143;
    s8 v144;
    s8 v145;
    s8 v146;
    s32 v147;
    s8 v148;
    s32 v149;
    s32 v150;
    s8 v151;
    s8 v152;
    s32 v153;
    s8 v154;
    s32 v155;
    s16 v156;
    s32 v157;
    s32 v158;
    s32 v159;
    s32 v160;
    s8 v161;
    s32 v162;
    double v163;
    double v164;
    double v165;
    double v166;
    s32 v167;
    s32 v168;
    double v169;
    s32 v170;
    s32 v171;
    double v172;
    double v173;
    double v174;
    double v175;
    double v176;
    s16 v177;
    double v178;
    double v179;
    double v180;
    double v181;
    s8 v182;
    double v183;
    s32 v184;
    s16 v185;
    u8 v186;
    s32 v187;
    s32 v188;
    s32 v189;
    s32 v190;
    s32 v191;
    s32 v192;
    s32 v193;
    s32 v194;
    s32 v195;
    s32 v196;
    s16 v197;
    double v198;
    s32 v199;
    u32 v200;
    u8 v201;
    s8 v202;
    s32 v203;
    s32 v204;
    u32 v205;
    double v206;
    double v207;
    double v208;
    double v209;
    s32 v210;
    double v211;
    double v212;
    s32 v213;
    s32 v214;
    s32 v215;
    s32 v216;
    *(s32 *)(local_4c + 12) = 0;
    *(s32 *)(local_4c + 16) = 0x3ff00000;
    *(s32 *)(local_4c + 52) = 0;
    *(s32 *)(local_4c + 56) = 0x3ff00000;
    *(s32 *)(local_4c + 4) = 0;
    *(s32 *)(local_4c + 8) = 0x3ff00000;
    *(s32 *)(local_4c + 20) = 0;
    *(s32 *)(local_4c + 24) = 0x3ff00000;
    if (a1 != 0) {
        v2 = ((T *)self)->fn_004cf5f0(a3, a1);
        if (v2 != 0 && ((Bits0_6 *)(v2 + 53))->field == 2 && *(s8 *)(v2 + 73) == 0) {
            if (fn_00600a50(a1, 1, 1, 0, 0) != 0 && ((T *)g_00b63c98)->fn_005fd210(fn_0053ca90(a1)) != 0 && ((T *)g_00b63c98)->fn_005fea50(0, fn_0053ca90(a1)) != 0 && (s8)(*(s8 *)(v2 + 78) & 4) == 0) {
                return *(s32 *)(a3 + 82);
            }
            v214 = *(s32 *)(a1 + 87);
            if (v214 != 0) {
                v213 = *(s32 *)(a1 + 83);
                if (v213 != 0) {
                    v212 = (double)*(s8 *)(v213 + 126);
                    if (v212 < 1.0 || v212 > 3.0) {
                        v212 = 3.0;
                    }
                    v216 = *(s8 *)(a1 + 100);
                    v211 = (v212 + 1.0) * 0.5;
                    switch (v216) {
                    case 3:
                        v211 = v211 * 7.5;
                        break;
                    case 2:
                        v211 = v211 * 4.0;
                        break;
                    }
                    v208 = (double)(*(s16 *)(v214 + 105) * *(s16 *)(v214 + 105) * 25 + *(s16 *)(a1 + 128)) / (v211 * 1000.0);
                    goto L29_l;
                }
            } else {
                v210 = *(s32 *)(a1 + 83);
                if (v210 != 0) {
                    v209 = (double)*(s8 *)(v210 + 126);
                    if (v209 < 1.0 || v209 > 3.0) {
                        v209 = 3.0;
                    }
                    v215 = *(s8 *)(a1 + 100);
                    switch (v215) {
                    case 3:
                        v209 = v209 * 7.5;
                        break;
                    case 2:
                        v209 = v209 + v209;
                        break;
                    }
                    v208 = (double)(*(s8 *)(v210 + 133) * *(s8 *)(v210 + 133) * 25 + *(s16 *)(a1 + 128)) / (v209 * 1000.0);
                    goto L29_l;
                }
            }
            v208 = 1.0;
        L29_l:;
            ;
            v207 = 20.0 - v208;
            v206 = 1.0 - v207 * v207 * 0.2 * 0.016666666666666666;
            *(double *)(local_4c + 36) = v206;
            if (v206 < 0.1) {
                *(s32 *)(local_4c + 36) = -0x66666666;
                *(s32 *)(local_4c + 40) = 0x3fb99999;
            } else if (v206 > 1.1) {
                *(s32 *)(local_4c + 36) = -0x66666666;
                *(s32 *)(local_4c + 40) = 0x3ff19999;
            }
            v21 = *(s8 *)(a3 + 24);
            if (v21 > 28) {
                *(double *)(local_4c + 52) = pow(1.0 - (double)(v21 - 28) * 0.1, 2.0);
            }
            v135 = *(s8 *)(v2 + 61);
            v134 = v135;
            v205 = (s8)((Bits4_4 *)(v2 + 79))->field - 1;
            switch ((s32)v205) {
            case 0:
                v197 = -v135 + 75 >= 0 ? -v135 + 75 : 0;
                goto L44_l;
            case 3:
                v197 = -v135 + 25 >= 0 ? -v135 + 25 : 0;
                goto L44_l;
            case 1:
            case 4:
                v197 = -v135 + 50 >= 0 ? -v135 + 50 : 0;
                goto L44_l;
            case 2:
                v197 = -v135 + 40 >= 0 ? -v135 + 40 : 0;
                goto L44_l;
            case 5:
                v197 = -v135 >= 0 ? -v135 : 0;
                goto L44_l;
            case 6:
                v134 = -100;
                break;
            }
            v197 = 0;
        L44_l:;
            ;
            if (((T *)g_00ad9c6c)->fn_00418f60(a3, 1) != 0) {
                if (fn_0053ca90(a1) == 0) {
                    v197 = 0;
                    v134 = -100;
                    a5 = 0;
                } else {
                    if (*(s32 *)(fn_0053ca90(a1) + 105) != 0) {
                        v204 = fn_0053ca90(a1);
                        if (v134 < -(*(s8 *)(*(s32 *)(v204 + 105) + 20) * 5)) {
                            v197 = 0;
                            a5 = 0;
                            goto L53_l;
                        }
                        v136 = fn_0053ca90(a1);
                        v134 = -(*(s8 *)(*(s32 *)(v136 + 105) + 20) * 5);
                    }
                    v197 = 0;
                    a5 = 0;
                }
            }
        L53_l:;
            ;
            v182 = *(s8 *)(v2 + 68);
            if (v182 > 0) {
                v181 = (double)v182 * 0.0033333333333333335;
            } else {
                v181 = (double)v182 * 0.007462686567164179;
            }
            v180 = v181 + 1.0;
            if (*(s32 *)(v2 + 69) == 0) {
                v179 = v180 * 1.2;
            } else {
                v179 = v180 * 0.8333333333333334;
            }
            v178 = v179;
            v17 = fn_006e86d0(*(s32 *)(a1 + 207), a3, a1, 1, *(s16 *)(*(s32 *)(a3 + 97) + 11) / 2 + (u16)(*(s16 *)(*(s32 *)(a3 + 97) + 7) * 25));
            v31 = ((T *)self)->fn_004d0c60(a3, a1, 0, v17, 0);
            if (v31 != 0) {
                if (a5 != 0) {
                    v203 = fn_00600a50(a1, 0, 1, 0, 0);
                    if (v203 == 0 && fn_00544520(a3, v203) == 0) {
                        v201 = *(u8 *)(v2 + 79);
                        v202 = v201 & 240;
                        if (v202 != 112 && v202 != -128) {
                            v200 = (s8)(v201 >> 4) - 1;
                            switch ((s32)v200) {
                            case 1:
                                v198 = 6.0;
                                break;
                            case 3:
                            case 4:
                                v198 = 3.5;
                                break;
                            case 2:
                                v198 = 5.5;
                                break;
                            case 0:
                            default:
                                v198 = 7.5;
                                break;
                            }
                            v199 = g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(a3 + 64) * 365 - *(s16 *)(a3 + 62);
                            if (v199 >= 0) {
                                if (v199 > 365) {
                                    v199 = 365;
                                    goto L76_l;
                                }
                                if (v199 > 121) {
                                    goto L76_l;
                                }
                            }
                            v199 = 121;
                        L76_l:;
                            ;
                            *(double *)(local_4c + 12) = v198 - (double)v199 / (365.0 / (v198 - 1.0));
                            if (a4 != 0 && *(double *)(local_4c + 12) > 2.0) {
                                *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 1;
                            }
                        }
                    }
                }
                v196 = v197 / 2 + v134;
                *(double *)(local_4c + 28) = (double)v196 * 0.01167 + 1.4165;
                if (v134 >= 50 && fn_00600a50(a1, 0, 1, 0, 0) == 0) {
                    *(double *)(local_4c + 28) = ((double)(v196 * v196 / 50) * 0.006 + 0.7) * *(double *)(local_4c + 28);
                }
                if (a4 != 0) {
                    if (v134 > 60) {
                        *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 2;
                    } else if (v134 > 20) {
                        *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 4;
                    }
                }
                v38 = ((T *)g_00ae2a38)->fn_005a0590(a1);
                if (v38 == 0) {
                    v37 = 0.0;
                } else {
                    v37 = (double)*(s64 *)v38;
                }
                v36 = v37;
                v171 = *(s16 *)(a1 + 128) / 500;
                v170 = (u32)g_009a7f48 + v171 * 8;
                if (v36 < *(double *)((u32)g_009a7f48 + v171 * 8)) {
                    v173 = (v36 - *(double *)v170) / *(double *)v170;
                    v172 = v36 * 1.25e-06;
                    if (v172 < 0.0) {
                        v169 = (v173 + 0.0) / (0.0 + 1.0);
                    } else {
                        if (v172 > 10.0) {
                            v172 = 10.0;
                        }
                        v169 = (v173 + v172) / (v172 + 1.0);
                    }
                } else {
                    v169 = v36 / *(double *)v170;
                }
                v167 = g_00ae2d0c;
                v168 = *(s32 *)a3 * 79;
                *(double *)(local_4c + 44) = (double)v134;
                v166 = v169 + (double)((u8)(*(s8 *)(v168 + v167 + 11) & 15) * (u8)(*(s8 *)(v168 + v167 + 11) & 15)) * 0.05 + *(double *)(local_4c + 44) * 0.002;
                if (v166 > 1.0) {
                    v165 = v166 * 0.25 + 0.75;
                } else {
                    v165 = v166 * 0.2125 + 0.7875;
                }
                v164 = v165;
                v174 = *(double *)(local_4c + 44) * 0.0025 + 0.5;
                if (v174 > v164) {
                    v164 = v174;
                } else if (2.5 < v164) {
                    v164 = 2.5;
                }
                if (a2 != 0) {
                    v177 = v134;
                    if (v134 > 20) {
                        v177 = v134;
                        if (*(s32 *)(v2 + 69) == 0) {
                            v177 = (s32)(*(double *)(local_4c + 44) * 1.5);
                        }
                    }
                    v195 = *(s32 *)a2;
                    v194 = g_009d0118;
                    v192 = g_009d011c;
                    if (v195 == v194 || v195 == v192) {
                        v193 = *(s32 *)a1;
                        if (v193 == v194 || v193 == v192) {
                            v176 = (double)v177 * 0.04 + 2.3;
                            *(double *)(local_4c + 4) = v176;
                            if (v176 < 2.3) {
                                v176 = 2.3;
                                *(double *)(local_4c + 4) = 2.3;
                            }
                            if (a4 != 0 && v176 >= 1.3) {
                                *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 8;
                                goto L151_l;
                            }
                            goto L151_l;
                        }
                    }
                    if (fn_004b02e0(a2, a1) != 0) {
                        v191 = *(s32 *)(a2 + 105);
                        if (v191 != 0) {
                            v190 = *(s32 *)(a1 + 105);
                            if (v190 != 0 && *(s32 *)(v191 + 56) == *(s32 *)(v190 + 56)) {
                                v176 = (double)v177 * 0.03333333333333333 + 2.0;
                                *(double *)(local_4c + 4) = v176;
                                if (v176 < 2.0) {
                                    v176 = 2.0;
                                    goto L120_l;
                                }
                                goto L121_l;
                            }
                        }
                        v176 = (double)v177 * 0.02 + 1.6;
                        *(double *)(local_4c + 4) = v176;
                        if (v176 < 1.3) {
                            v176 = 1.3;
                        } else {
                            goto L121_l;
                        }
                    L120_l:;
                        ;
                        *(double *)(local_4c + 4) = v176;
                    L121_l:;
                        ;
                        if (a4 != 0 && v176 >= 1.3) {
                            *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 8;
                            goto L151_l;
                        }
                        goto L151_l;
                    }
                    if (a2 != *(s32 *)(a1 + 179) && a2 != *(s32 *)(a1 + 183) && a2 != *(s32 *)(a1 + 187)) {
                        v189 = *(s32 *)(a2 + 87);
                        if (v189 != 0 && *(s32 *)v189 != g_009cf764 && v189 == *(s32 *)(a1 + 87)) {
                            v176 = (double)v177 * 0.005 + 1.0;
                            *(double *)(local_4c + 4) = v176;
                            if (v176 < 1.0) {
                                v176 = 1.0;
                                *(double *)(local_4c + 4) = 1.0;
                            }
                            if (a4 != 0 && v176 > 1.3) {
                                *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 16;
                                goto L151_l;
                            }
                            goto L151_l;
                        }
                    } else {
                        v188 = *(s32 *)(a2 + 105);
                        if (v188 != 0) {
                            v187 = *(s32 *)(a1 + 105);
                            if (v187 != 0 && *(s32 *)(v188 + 56) == *(s32 *)(v187 + 56)) {
                                v176 = (double)v177 * 0.02 + 1.6;
                                *(double *)(local_4c + 4) = v176;
                                if (v176 < 1.3) {
                                    goto L141_l;
                                }
                                goto L142_l;
                            }
                        }
                        v176 = (double)v177 * 0.01 + 1.3;
                        *(double *)(local_4c + 4) = v176;
                        if (v176 >= 1.3) {
                            goto L142_l;
                        }
                    L141_l:;
                        ;
                        v176 = 1.3;
                        *(double *)(local_4c + 4) = 1.3;
                    L142_l:;
                        ;
                        if (a4 != 0 && v176 >= 1.3) {
                            *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 8;
                            goto L151_l;
                        }
                        goto L151_l;
                    }
                }
                v176 = *(double *)(local_4c + 4);
            L151_l:;
                ;
                v184 = (s16)(*(s16 *)(a1 + 128) / 50 + 1);
                v185 = v184 * 17 / 20;
                if (a4 != 0 && (s8)(*(s8 *)(v2 + 79) & 240) == 80) {
                    *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 32;
                } else if ((s16)v17 > v185 && *(s8 *)(a3 + 24) < 25) {
                    v186 = *(u8 *)(v2 + 79);
                    if ((s8)(v186 >> 4) < 7) {
                        if (a4 != 0 && (s8)(v186 & 240) == 96) {
                            *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 32;
                        } else {
                            v183 = (double)(s16)(s32)((double)((s16)v17 - v185) * ((double)v184 * 0.005)) * 0.04 + 1.0;
                            *(double *)(local_4c + 20) = v183;
                            if (v183 < 1.0) {
                                v183 = 1.0;
                                *(double *)(local_4c + 20) = 1.0;
                            }
                            if ((s8)(v186 & 240) == 64) {
                                *(double *)(local_4c + 28) = *(double *)(local_4c + 28) * v183;
                            }
                            if (a4 != 0) {
                                if (v183 > 1.6) {
                                    *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 32;
                                }
                            }
                        }
                    }
                }
                v175 = v176 * v176 * *(double *)(local_4c + 12);
                if (v175 < 4.25) {
                    v175 = 4.25;
                } else if (v175 > 10.0) {
                    v175 = 10.0;
                }
                *(double *)(local_4c + 28) = v164 * *(double *)(local_4c + 28) * v178 * *(double *)(local_4c + 20) * *(double *)(local_4c + 4) * *(double *)(local_4c + 12);
                if (v175 < *(double *)(local_4c + 28)) {
                    *(double *)(local_4c + 28) = v175;
                } else {
                    *(s32 *)(local_4c + 28) = *(s32 *)(local_4c + 28);
                    *(s32 *)(local_4c + 32) = *(s32 *)(local_4c + 32);
                }
                v163 = v164 * 6.0;
                if (v163 < *(double *)(local_4c + 28)) {
                    *(double *)(local_4c + 28) = v163;
                }
                v54 = *(s16 *)(a1 + 128);
                v53 = (s16)(s32)(((double)*(s16 *)(*(s32 *)(a3 + 97) + 11) + (double)*(s16 *)(*(s32 *)(a3 + 97) + 9)) * 0.3 + (double)*(s16 *)(*(s32 *)(a3 + 97) + 13) * 0.4);
                v52 = v54 * 225 + v53 * 225 - 0xdbba0;
                if (v52 < 0x249f0) {
                    v52 = 0x249f0;
                } else if (v52 > 0x1e8480) {
                    v52 = 0x1e8480;
                }
                v61 = *(double *)(local_4c + 44) * 0.5 + 50.0;
                v60 = ((((double)v53 - ((double)v54 * 1.2 - 2000.0)) * ((double)v53 * 5e-08) + 1.0) * v61 + 100.0 - v61) * 0.01;
                if (v60 > 1.0) {
                    v60 = pow(v60, 5.0);
                }
                if (1.0 > v60) {
                    v60 = 1.0;
                } else if (3.0 < v60) {
                    v60 = 3.0;
                }
                v51 = *(double *)(local_4c + 28);
                v57 = (double)v31;
                *(double *)(local_4c + 20) = v57;
                v56 = (s32)(v57 * *(double *)(local_4c + 28) - v57);
                v55 = (double)v56;
                if (v56 < 0) {
                    v59 = *(double *)(local_4c + 20) * -0.4;
                    if (v55 <= v59) {
                        v55 = v59;
                    }
                    v48 = (s32)v55;
                    if (v48 < -0x2dc6c0) {
                        v48 = -0x2dc6c0;
                        goto L203_l;
                    }
                } else {
                    v49 = v55 * *(double *)(local_4c + 12);
                    v50 = (double)(s32)((double)v52 * v51);
                    if (v49 >= v50) {
                        v49 = v50;
                    }
                    v58 = *(double *)(local_4c + 12) * *(double *)(local_4c + 12);
                    if (v58 > 25.0) {
                        v58 = 25.0;
                    }
                    v48 = (s32)(v58 * *(double *)(local_4c + 36) * *(double *)(local_4c + 52) * (double)(s32)v49);
                }
                if (v48 > 0 && fn_00544520(a3, 0) != 0) {
                    v48 = (s32)((double)v48 * 0.5);
                }
                if (v48 > 0x2faf080) {
                    v48 = 0x2faf080;
                }
            L203_l:;
                ;
                v45 = v31 + v48;
                if (v60 > 1.0) {
                    v47 = (s32)((double)v45 * v60 - (double)v45);
                    if (v47 > 0x4c4b40) {
                        v47 = (s32)((double)v47 * 0.625 + 1875000.0);
                    }
                    if (v47 > (s32)(u32)g_00989680) {
                        v47 = (s32)((double)v47 * 0.125 + 8750000.0);
                    }
                    v45 = v45 + (s32)(*(double *)(local_4c + 36) * *(double *)(local_4c + 52) * (double)v47);
                }
                if (v45 < 1000) {
                    v45 = 1000;
                }
                if (((T *)g_00de1f54)->fn_008c7560(a3, a1, 0) != 0) {
                    if (v45 >= v31) {
                        v45 = v31;
                    }
                } else {
                    if (fn_00544520(a3, 0) != 0) {
                        if (a4 != 0) {
                            *(s16 *)a4 = *(s16 *)a4 & 2048;
                        }
                        v46 = (double)*(s32 *)(a3 + 82) * *(double *)(local_4c + 4);
                        *(double *)(local_4c + 20) = (double)v45;
                        if (v46 >= *(double *)(local_4c + 20)) {
                        } else {
                            goto L230_l;
                        }
                    } else {
                        v162 = *(s32 *)(a3 + 57);
                        if (v162 != 0 && fn_00540a50(v162, (u32)local_4c, 1) != 0 && *(s32 *)local_4c == 0) {
                            v161 = *(s8 *)(v2 + 79) & 240;
                            if (v161 != 16 && v161 != 80 && v161 != 32 && v161 != 48) {
                                if (a4 != 0) {
                                    *(s16 *)a4 = *(s16 *)a4 & 2048;
                                }
                                v46 = (double)*(s32 *)(a3 + 82) * *(double *)(local_4c + 4);
                                *(double *)(local_4c + 20) = (double)v45;
                                if (v46 < *(double *)(local_4c + 20)) {
                                    goto L230_l;
                                }
                            } else {
                                goto L232_l;
                            }
                        } else {
                            goto L232_l;
                        }
                    }
                    v46 = *(double *)(local_4c + 20);
                L230_l:;
                    ;
                    v45 = (s32)v46;
                }
            L232_l:;
                ;
                if (fn_00600a50(a1, 0, 1, 0, 0) == 0 && a4 != 0 && (s16)(*(s16 *)a4 & 2048) != 0 && *(s16 *)(a1 + 128) > 0x109a && *(s8 *)(a3 + 24) > 18 && (s8)(*(s8 *)(v2 + 79) & 240) != 112 && ((T *)v38)->fn_005986b0() != -1 && ((T *)v38)->fn_005986b0() != -2 && v45 < *(s16 *)(a1 + 128) * 100 + 0x2625a0) {
                    v45 = *(s16 *)(*(s32 *)(a3 + 57) + 128) * 100 + 0x2625a0;
                }
                v44 = v31 + 0x4c4b40;
                v43 = v31 * 3;
                v160 = v43;
                if (v43 <= v44) {
                    v160 = v44;
                }
                v42 = (double)v45;
                if (v42 >= (double)v160 * *(double *)(local_4c + 4) * *(double *)(local_4c + 12)) {
                    if (v43 <= v44) {
                        v43 = v44;
                    }
                    v42 = (double)v43 * *(double *)(local_4c + 4) * *(double *)(local_4c + 12);
                }
                v3 = (s32)v42;
                if (v3 > v31) {
                    v159 = *(s32 *)(v2 + 69);
                    if ((s8)(v159 & 107) != 0 || (v159 & 256) != 0) {
                        v41 = *(u16 *)(v2 + 47) * 365 + *(s16 *)(v2 + 45) - g_00ae2c92 * 365 - *(s16 *)g_00ae2c90;
                        if (v41 >= 365) {
                            v63 = v31;
                        } else {
                            v63 = (s32)((double)v31 * ((double)v41 * 0.0027397260273972603));
                        }
                        v40 = (double)v41 * 0.0027 - 0.485;
                        if (v40 < 0.0) {
                            v40 = 0.0;
                        } else if (v40 > 1.0) {
                            v40 = 1.0;
                        }
                        v62 = (double)v63;
                        v39 = (s32)((1.0 - v40) * v62 + (double)v3 * v40);
                        v35 = v36 * *(double *)(local_4c + 4);
                        v34 = v35 + v35;
                        if (v34 < 1.0) {
                            v34 = 1.0;
                        }
                        v33 = (double)(v63 + v39) / v34;
                        if (v33 < 1.0) {
                            v33 = 1.0;
                        } else if (v33 > 3.0) {
                            v33 = 3.0;
                        }
                        v32 = 1.375 - v33 * 0.375;
                        v3 = (s32)((1.0 - v32) * v62 + (double)v39 * v32);
                    }
                }
                v127 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(a1, a3, 0, 1);
                v156 = *(s16 *)(a1 + 128);
                if (v156 > 4000) {
                    v157 = *(s32 *)(a1 + 83);
                    if (v157 != 0) {
                        v158 = *(s32 *)v157;
                        if ((v158 == g_009cf2e4 || v158 == g_009cf360 || v158 == g_009cf488 || v158 == g_009cf300 || v158 == g_009cf314 || v158 == g_009cf45c || v158 == g_009cf4f8 || v158 == g_009cf36c || v158 == g_009cf338 || v158 == g_009cf434) && (*(s8 *)(v157 + 133) > 12 || v156 >= 0x1b58) && v38 != 0 && ((T *)v38)->fn_005986b0() != -1 && ((T *)v38)->fn_005986b0() != -2) {
                            v155 = fn_005444a0(a3, 0);
                            if (v155 == 0 && fn_00544600(a3, v155) == 0) {
                                if ((v127 == 0 || *(s32 *)(v127 + 15) != *(s32 *)a3) && (*(s8 *)(a3 + 109) != 2 || *(s32 *)(a1 + 475) <= -1)) {
                                    if (v127 != 0) {
                                        if (*(s32 *)(v127 + 15) == -1) {
                                            if (v21 < 22) {
                                                v144 = *(s8 *)(v2 + 79) & 240;
                                                if (v144 != 112 && v144 != 96) {
                                                    v67 = (s16)v17;
                                                    if (v67 * 50 > *(s16 *)(a1 + 128)) {
                                                        v66 = (double)v67 / (double)(-(*(s8 *)(v2 + 68) / 4) + 125) * (double)v3;
                                                        *(double *)(local_4c + 44) = (double)(v3 - abs(v21 - 20) * 0x145855 + 0x4c4b40);
                                                        if (v66 >= *(double *)(local_4c + 44)) {
                                                            v66 = *(double *)(local_4c + 44);
                                                        }
                                                        v3 = (s32)v66;
                                                    }
                                                }
                                            }
                                            if (*(s16 *)(a1 + 128) <= 0x1a5e) {
                                                v142 = *(s32 *)(a1 + 87);
                                                if (v142 == 0 || *(s16 *)(v142 + 105) <= 15) {
                                                    if (*(s32 *)(v2 + 69) != 0 && *(s8 *)(v2 + 68) <= 0) {
                                                        goto L514_l;
                                                    }
                                                    v143 = *(s8 *)(v2 + 79) & 240;
                                                    if (v143 == 16) {
                                                        v83 = (double)(v3 + 0x3d090);
                                                        *(double *)(local_4c + 4) = (double)v3 * 1.25;
                                                        if (v83 >= *(double *)(local_4c + 4)) {
                                                            v83 = *(double *)(local_4c + 4);
                                                        }
                                                        v3 = (s32)v83;
                                                        if (a2 != 0 && v142 == *(s32 *)(a2 + 87)) {
                                                            v82 = (double)(v3 + 0xc350);
                                                            *(double *)(local_4c + 12) = (double)v3 * 1.05;
                                                            if (v82 >= *(double *)(local_4c + 12)) {
                                                                v82 = *(double *)(local_4c + 12);
                                                            }
                                                            v29 = (s32)v82;
                                                            goto L512_l;
                                                        }
                                                        goto L514_l;
                                                    }
                                                    if (v143 != 32 && *(s8 *)(v2 + 61) <= -*(s8 *)(a3 + 89) + 40) {
                                                        goto L514_l;
                                                    }
                                                    v81 = (double)(v3 + 0x186a0);
                                                    *(double *)(local_4c + 4) = (double)v3 * 1.1;
                                                    if (v81 >= *(double *)(local_4c + 4)) {
                                                        v81 = *(double *)(local_4c + 4);
                                                    }
                                                    v3 = (s32)v81;
                                                    if (a2 != 0 && v142 == *(s32 *)(a2 + 87)) {
                                                        v80 = (double)(v3 + 0x61a8);
                                                        *(double *)(local_4c + 12) = (double)v3 * 1.025;
                                                        if (v80 >= *(double *)(local_4c + 12)) {
                                                            v80 = *(double *)(local_4c + 12);
                                                        }
                                                        v29 = (s32)v80;
                                                        goto L512_l;
                                                    }
                                                    goto L514_l;
                                                }
                                            }
                                            v141 = *(s32 *)(v2 + 69);
                                            if (v141 != 0 && *(s8 *)(v2 + 68) <= 0) {
                                                if ((v141 & 257) != 0 && ((T *)(v2 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > 425) {
                                                    v140 = *(s8 *)(v2 + 79) & 240;
                                                    if (v140 == 16) {
                                                        v79 = (double)(v3 + 0x7a120);
                                                        *(double *)(local_4c + 4) = (double)v3 * 1.25;
                                                        if (v79 >= *(double *)(local_4c + 4)) {
                                                            v79 = *(double *)(local_4c + 4);
                                                        }
                                                        v3 = (s32)v79;
                                                        if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                            v78 = (double)(v3 + 0x3d090);
                                                            *(double *)(local_4c + 4) = (double)v3 * 1.1;
                                                            if (v78 >= *(double *)(local_4c + 4)) {
                                                                v78 = *(double *)(local_4c + 4);
                                                            }
                                                            v29 = (s32)v78;
                                                            goto L512_l;
                                                        }
                                                        goto L514_l;
                                                    }
                                                    if (v140 == 32) {
                                                        v77 = (double)(v3 + 0xf4240);
                                                        *(double *)(local_4c + 44) = (double)v3 * 1.2;
                                                        if (v77 >= *(double *)(local_4c + 44)) {
                                                            v77 = *(double *)(local_4c + 44);
                                                        }
                                                        v3 = (s32)v77;
                                                        if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                            v76 = (double)(v3 + 0x30d40);
                                                            *(double *)(local_4c + 12) = (double)v3 * 1.05;
                                                            if (v76 >= *(double *)(local_4c + 12)) {
                                                                v76 = *(double *)(local_4c + 12);
                                                            }
                                                            v29 = (s32)v76;
                                                            goto L512_l;
                                                        }
                                                        goto L514_l;
                                                    }
                                                    if (v140 == 48) {
                                                        v75 = (double)(v3 + 0xb71b0);
                                                        *(double *)(local_4c + 12) = (double)v3 * 1.15;
                                                        if (v75 >= *(double *)(local_4c + 12)) {
                                                            v75 = *(double *)(local_4c + 12);
                                                        }
                                                        v3 = (s32)v75;
                                                        if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                            v74 = (double)(v3 + 0x249f0);
                                                            *(double *)(local_4c + 12) = (double)v3 * 1.02;
                                                            if (v74 >= *(double *)(local_4c + 12)) {
                                                                v74 = *(double *)(local_4c + 12);
                                                            }
                                                            v29 = (s32)v74;
                                                            goto L512_l;
                                                        }
                                                        goto L514_l;
                                                    }
                                                    goto L514_l;
                                                }
                                                if (((T *)(v2 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > 225 && (s8)(*(s8 *)(v2 + 79) & 240) != 112) {
                                                    v138 = *(s8 *)(a3 + 89);
                                                    if (*(s8 *)(a3 + 91) + v138 > 10) {
                                                        v139 = *(s32 *)(a3 + 97);
                                                        if (v139 != 0 && *(s16 *)(v139 + 11) > 0x1482 && *(s8 *)(v2 + 61) > (s8)(10 - v138) && v21 > 22 && v21 < 31) {
                                                            v73 = (double)(v3 + 0xb71b0);
                                                            *(double *)(local_4c + 12) = (double)v3 * 1.15;
                                                            if (v73 >= *(double *)(local_4c + 12)) {
                                                                v73 = *(double *)(local_4c + 12);
                                                            }
                                                            v3 = (s32)v73;
                                                            if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                                v72 = (double)(v3 + 0x249f0);
                                                                *(double *)(local_4c + 12) = (double)v3 * 1.02;
                                                                if (v72 >= *(double *)(local_4c + 12)) {
                                                                    v72 = *(double *)(local_4c + 12);
                                                                }
                                                                v29 = (s32)v72;
                                                                goto L512_l;
                                                            }
                                                            goto L514_l;
                                                        }
                                                        goto L514_l;
                                                    }
                                                    goto L514_l;
                                                }
                                                goto L514_l;
                                            }
                                            v137 = *(s8 *)(v2 + 79) & 240;
                                            if (v137 == 16) {
                                                v71 = v3 + 0x1e8480;
                                                v3 = v3 * 2;
                                                if (v71 < v3) {
                                                    v3 = v71;
                                                }
                                                if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                    v70 = (double)(v3 + 0x186a0);
                                                    *(double *)(local_4c + 4) = (double)v3 * 1.1;
                                                    if (v70 >= *(double *)(local_4c + 4)) {
                                                        v70 = *(double *)(local_4c + 4);
                                                    }
                                                    v29 = (s32)v70;
                                                    goto L512_l;
                                                }
                                                goto L514_l;
                                            }
                                            if (v137 == 32) {
                                                v69 = (double)(v3 + 0x16e360);
                                                *(double *)(local_4c + 12) = (double)v3 * 1.5;
                                                if (v69 >= *(double *)(local_4c + 12)) {
                                                    v69 = *(double *)(local_4c + 12);
                                                }
                                                v3 = (s32)v69;
                                                if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                    v68 = (double)(v3 + 0x124f8);
                                                    *(double *)(local_4c + 44) = (double)v3 * 1.075;
                                                    if (v68 >= *(double *)(local_4c + 44)) {
                                                        v68 = *(double *)(local_4c + 44);
                                                    }
                                                    v29 = (s32)v68;
                                                    goto L512_l;
                                                }
                                                goto L514_l;
                                            }
                                            if (v137 == 48) {
                                                v65 = (double)(v3 + 0xf4240);
                                                *(double *)(local_4c + 12) = (double)v3 * 1.5;
                                                if (v65 >= *(double *)(local_4c + 12)) {
                                                    v65 = *(double *)(local_4c + 12);
                                                }
                                                v3 = (s32)v65;
                                                if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                    v64 = (double)(v3 + 0x4e20);
                                                    *(double *)(local_4c + 12) = (double)v3 * 1.02;
                                                    if (v64 >= *(double *)(local_4c + 12)) {
                                                        v64 = *(double *)(local_4c + 12);
                                                    }
                                                    v29 = (s32)v64;
                                                    goto L512_l;
                                                }
                                                goto L514_l;
                                            }
                                            goto L514_l;
                                        }
                                        goto L514_l;
                                    }
                                    goto L508_l;
                                }
                                if (v21 < 25) {
                                    v154 = *(s8 *)(v2 + 79) & 240;
                                    if (v154 != 112 && v154 != 96) {
                                        v87 = (s16)v17;
                                        if (v87 * 50 > *(s16 *)(a1 + 128)) {
                                            v86 = (double)v87 / (double)(-(*(s8 *)(v2 + 68) / 4) + 125) * (double)v3;
                                            *(double *)(local_4c + 44) = (double)(v3 - abs(v21 - 20) * 0x145855 + 0x4c4b40);
                                            if (v86 >= *(double *)(local_4c + 44)) {
                                                v86 = *(double *)(local_4c + 44);
                                            }
                                            v3 = (s32)v86;
                                        }
                                    }
                                }
                                if (*(s16 *)(a1 + 128) <= 0x1a5e) {
                                    v150 = *(s32 *)(a1 + 87);
                                    if (v150 == 0 || *(s16 *)(v150 + 105) <= 15) {
                                        v153 = *(s32 *)(v2 + 69);
                                        if (v153 != 0 && *(s8 *)(v2 + 68) <= 0) {
                                            if ((v153 & 257) != 0 && ((T *)(v2 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > 425) {
                                                v152 = *(s8 *)(v2 + 79) & 240;
                                                if (v152 == 16) {
                                                    v108 = (double)(v3 + 0x5b8d8);
                                                    *(double *)(local_4c + 4) = (double)v3 * 1.25;
                                                    if (v108 >= *(double *)(local_4c + 4)) {
                                                        v108 = *(double *)(local_4c + 4);
                                                    }
                                                    v3 = (s32)v108;
                                                    if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                        v107 = (double)(v3 + 0xc350);
                                                        *(double *)(local_4c + 12) = (double)v3 * 1.05;
                                                        if (v107 >= *(double *)(local_4c + 12)) {
                                                            v107 = *(double *)(local_4c + 12);
                                                        }
                                                        v29 = (s32)v107;
                                                        goto L512_l;
                                                    }
                                                    goto L514_l;
                                                }
                                                if (v152 == 32) {
                                                    v106 = (double)(v3 + 0x30d40);
                                                    *(double *)(local_4c + 44) = (double)v3 * 1.2;
                                                    if (v106 >= *(double *)(local_4c + 44)) {
                                                        v106 = *(double *)(local_4c + 44);
                                                    }
                                                    v3 = (s32)v106;
                                                    if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                        v105 = (double)(v3 + 0x927c);
                                                        *(double *)(local_4c + 12) = (double)v3 * 1.025;
                                                        if (v105 >= *(double *)(local_4c + 12)) {
                                                            v105 = *(double *)(local_4c + 12);
                                                        }
                                                        v29 = (s32)v105;
                                                        goto L512_l;
                                                    }
                                                    goto L514_l;
                                                }
                                                goto L514_l;
                                            }
                                            goto L514_l;
                                        }
                                        v151 = *(s8 *)(v2 + 79) & 240;
                                        if (v151 == 16) {
                                            v104 = (double)(v3 + 0xb71b0);
                                            *(double *)(local_4c + 12) = (double)v3 * 1.75;
                                            if (v104 >= *(double *)(local_4c + 12)) {
                                                v104 = *(double *)(local_4c + 12);
                                            }
                                            v3 = (s32)v104;
                                            if (a2 != 0 && v150 == *(s32 *)(a2 + 87)) {
                                                v103 = (double)(v3 + 0x186a0);
                                                *(double *)(local_4c + 4) = (double)v3 * 1.1;
                                                if (v103 >= *(double *)(local_4c + 4)) {
                                                    v103 = *(double *)(local_4c + 4);
                                                }
                                                v29 = (s32)v103;
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        if (v151 == 32) {
                                            v102 = (double)(v3 + 0x61a80);
                                            *(double *)(local_4c + 44) = (double)v3 * 1.4;
                                            if (v102 >= *(double *)(local_4c + 44)) {
                                                v102 = *(double *)(local_4c + 44);
                                            }
                                            v3 = (s32)v102;
                                            if (a2 != 0 && v150 == *(s32 *)(a2 + 87)) {
                                                v101 = (double)(v3 + 0x124f8);
                                                *(double *)(local_4c + 44) = (double)v3 * 1.075;
                                                if (v101 >= *(double *)(local_4c + 44)) {
                                                    v101 = *(double *)(local_4c + 44);
                                                }
                                                v29 = (s32)v101;
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        if (v151 == 48) {
                                            v100 = (double)(v3 + 0x249f0);
                                            *(double *)(local_4c + 12) = (double)v3 * 1.15;
                                            if (v100 >= *(double *)(local_4c + 12)) {
                                                v100 = *(double *)(local_4c + 12);
                                            }
                                            v3 = (s32)v100;
                                            if (a2 != 0 && v150 == *(s32 *)(a2 + 87)) {
                                                v99 = (double)(v3 + 0x61a8);
                                                *(double *)(local_4c + 12) = (double)v3 * 1.025;
                                                if (v99 >= *(double *)(local_4c + 12)) {
                                                    v99 = *(double *)(local_4c + 12);
                                                }
                                                v29 = (s32)v99;
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        goto L514_l;
                                    }
                                }
                                v149 = *(s32 *)(v2 + 69);
                                if (v149 != 0 && *(s8 *)(v2 + 68) <= -50) {
                                    if ((v149 & 257) != 0 && ((T *)(v2 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > 425) {
                                        v148 = *(s8 *)(v2 + 79) & 240;
                                        if (v148 == 16) {
                                            v98 = v3 + 0x2625a0;
                                            v3 = v3 * 2;
                                            if (v98 < v3) {
                                                v3 = v98;
                                            }
                                            if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                v29 = v3 + 0xf4240;
                                                v3 = v3 * 2;
                                                if (v29 >= v3) {
                                                    goto L513_l;
                                                }
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        if (v148 == 32) {
                                            v97 = (double)(v3 + 0x16e360);
                                            *(double *)(local_4c + 12) = (double)v3 * 1.5;
                                            if (v97 >= *(double *)(local_4c + 12)) {
                                                v97 = *(double *)(local_4c + 12);
                                            }
                                            v3 = (s32)v97;
                                            if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                v96 = (double)(v3 + 0xb71b0);
                                                *(double *)(local_4c + 12) = (double)v3 * 1.75;
                                                if (v96 >= *(double *)(local_4c + 12)) {
                                                    v96 = *(double *)(local_4c + 12);
                                                }
                                                v29 = (s32)v96;
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        if (v148 == 48) {
                                            v95 = (double)(v3 + 0xf4240);
                                            *(double *)(local_4c + 4) = (double)v3 * 1.25;
                                            if (v95 >= *(double *)(local_4c + 4)) {
                                                v95 = *(double *)(local_4c + 4);
                                            }
                                            v3 = (s32)v95;
                                            if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                                v94 = (double)(v3 + 0x61a80);
                                                *(double *)(local_4c + 4) = (double)v3 * 1.25;
                                                if (v94 >= *(double *)(local_4c + 4)) {
                                                    v94 = *(double *)(local_4c + 4);
                                                }
                                                v29 = (s32)v94;
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        goto L514_l;
                                    }
                                    if (a2 != 0 && ((T *)(v2 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > 225 && (s8)(*(s8 *)(v2 + 79) & 240) != 112 && *(s8 *)(a3 + 91) > 5) {
                                        v146 = *(s8 *)(a3 + 89);
                                        if (v146 > 5) {
                                            v147 = *(s32 *)(a3 + 97);
                                            if (v147 != 0 && *(s16 *)(v147 + 11) > 0x186a && *(s8 *)(v2 + 61) > (s8)-v146 && v21 > 22 && v21 < 31) {
                                                v93 = (double)(v3 + 0xf4240);
                                                *(double *)(local_4c + 4) = (double)v3 * 1.25;
                                                if (v93 >= *(double *)(local_4c + 4)) {
                                                    v93 = *(double *)(local_4c + 4);
                                                }
                                                v3 = (s32)v93;
                                                if (*(s32 *)(a1 + 87) == *(s32 *)(a2 + 87) && fn_004b02e0(a1, a2) != 0) {
                                                    v92 = (double)(v3 + 0x61a80);
                                                    *(double *)(local_4c + 4) = (double)v3 * 1.25;
                                                    if (v92 >= *(double *)(local_4c + 4)) {
                                                        v92 = *(double *)(local_4c + 4);
                                                    }
                                                    v29 = (s32)v92;
                                                    goto L512_l;
                                                }
                                                goto L514_l;
                                            }
                                            goto L514_l;
                                        }
                                        goto L514_l;
                                    }
                                    goto L514_l;
                                }
                                v145 = *(s8 *)(v2 + 79) & 240;
                                if (v145 == 16) {
                                    v91 = v3 + 0x4c4b40;
                                    v3 = v3 * 5;
                                    if (v91 < v3) {
                                        v3 = v91;
                                    }
                                    if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                        v29 = v3 + 0xf4240;
                                        v3 = v3 * 2;
                                        if (v29 >= v3) {
                                            goto L513_l;
                                        }
                                        goto L512_l;
                                    }
                                    goto L514_l;
                                }
                                if (v145 == 32) {
                                    v89 = (double)(v3 + 0x2625a0);
                                    v90 = (double)v3 * 2.5;
                                    if (v89 >= v90) {
                                        v89 = v90;
                                    }
                                    v3 = (s32)v89;
                                    if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                        v88 = (double)(v3 + 0xb71b0);
                                        *(double *)(local_4c + 12) = (double)v3 * 1.75;
                                        if (v88 >= *(double *)(local_4c + 12)) {
                                            v88 = *(double *)(local_4c + 12);
                                        }
                                        v29 = (s32)v88;
                                        goto L512_l;
                                    }
                                    goto L514_l;
                                }
                                if (v145 == 48) {
                                    v85 = v3 + 0x16e360;
                                    v3 = v3 * 2;
                                    if (v85 < v3) {
                                        v3 = v85;
                                    }
                                    if (a2 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(a2 + 87)) {
                                        v84 = (double)(v3 + 0x61a80);
                                        *(double *)(local_4c + 44) = (double)v3 * 1.4;
                                        if (v84 >= *(double *)(local_4c + 44)) {
                                            v84 = *(double *)(local_4c + 44);
                                        }
                                        v29 = (s32)v84;
                                        goto L512_l;
                                    }
                                    goto L514_l;
                                }
                                goto L514_l;
                            }
                        }
                    }
                }
                if (v127 != 0) {
                    goto L514_l;
                }
            L508_l:;
                ;
                if (v3 > v31) {
                    if (v134 < 60) {
                        v29 = (s32)((double)v31 * 0.67 + (double)v3 * 0.33);
                    } else {
                        v30 = 1.27 - *(double *)(local_4c + 44) * 0.01;
                        v29 = (s32)((1.0 - v30) * (double)v3 + (double)v31 * v30);
                    }
                } else {
                    goto L514_l;
                }
            L512_l:;
                ;
                v3 = v29;
            L513_l:;
                ;
            L514_l:;
                ;
                if (v21 < 24 && a6 != 0 && (s16)v17 > 110 && *(s32 *)(a1 + 83) != 0 && (s8)(*(s8 *)(v2 + 79) & 240) != 112) {
                    v7 = 0;
                    v131 = *(s32 *)(a3 + 97);
                    v15 = v17;
                    if (*(s8 *)(v131 + 15) != 20) {
                        v132 = *(s8 *)(v131 + 54) + *(s8 *)(v131 + 27);
                        v20 = 2.6 - (double)v21 * 0.07;
                        v130 = (s32)(((double)*(s8 *)(v131 + 60) * 1.2 + (double)*(s8 *)(v131 + 61)) * v20 + (double)*(s8 *)(v131 + 63) * 0.8 + (double)*(s8 *)(v131 + 68) * 1.2 + (double)*(s8 *)(v131 + 46) * 0.75);
                        v24 = (s32)((double)fn_005431e0(a3, 11) * v20);
                        v23 = (u8)v24;
                        if (v24 >= 20) {
                            v23 = 20;
                        }
                        v22 = fn_005431e0(a3, 12);
                        v19 = (s32)(s64)((double)v22 * v20);
                        v25 = (s32)((s64)((double)v22 * v20) >> 32);
                        if ((s8)v19 < 20) {
                            v18 = (u8)v19;
                        } else {
                            v18 = 20;
                            v19 = 20;
                        }
                        v133 = v19;
                        if (v132 == 40) {
                            if (v130 > 85) {
                                v15 = v17 + 15;
                            } else if (v130 > 75) {
                                v15 = v17 + 10;
                                v25 = v17;
                            } else if (v130 > 65) {
                                v15 = v17 + 8;
                            } else if (v130 > 50) {
                                v15 = v17 + 5;
                                v25 = v17;
                            } else {
                                v15 = v17;
                                if (v130 > 35) {
                                    v15 = v17 + 3;
                                }
                            }
                            if ((s8)v23 > 15) {
                                v15 = v15 + ((u16)(s8)v23 - 13) * ((u16)(s8)v23 - 13);
                            }
                            if ((s8)v19 > 15) {
                                v15 = v15 + ((u16)(s8)v19 - 14) * ((u16)(s8)v19 - 14);
                            }
                        } else if (v132 > 34) {
                            if (v130 > 75) {
                                v15 = v17 + 8;
                                v25 = v17;
                            } else if (v130 > 65) {
                                v15 = v17 + 5;
                            } else if (v130 > 50) {
                                v15 = v17 + 3;
                                v25 = v17;
                            } else {
                                v15 = v17;
                                if (v130 > 35) {
                                    v15 = v17 + 1;
                                }
                            }
                            if ((s8)v23 > 15) {
                                v15 = v15 + ((u16)(s8)v23 - 15) * ((u16)(s8)v23 - 15);
                            }
                            if ((s8)v19 > 15) {
                                v15 = v15 + (s32)((double)(((s8)v18 - 15) * ((s8)v18 - 15)) * 0.8);
                            }
                        } else if (v132 > 25) {
                            if (v130 > 75) {
                                v15 = v17 + 5;
                            } else if (v130 > 65) {
                                v15 = v17 + 3;
                            } else if (v130 > 50) {
                                v15 = v17 + 1;
                            } else {
                                v15 = v17;
                                if (v130 < 35) {
                                    v15 = v17 - 3;
                                }
                            }
                            if ((s8)v23 > 15) {
                                v15 = v15 + (s32)((double)(((s8)v23 - 15) * ((s8)v23 - 15)) * 0.8);
                                v133 = v18;
                            }
                            if (v133 > 15) {
                                v15 = v15 + (s32)((double)(((s8)v18 - 15) * ((s8)v18 - 15)) * 0.5);
                            }
                        } else {
                            v15 = v17;
                            if (v132 < 15) {
                                if (v130 > 50) {
                                    v15 = v17 - 5;
                                } else if (v130 > 35) {
                                    v15 = v17 - 8;
                                } else {
                                    v15 = v17 - 10;
                                }
                            }
                        }
                    }
                    if (v127 != 0 && *(s32 *)(v127 + 15) == *(s32 *)a3) {
                        v15 = v15 + *(s16 *)(a1 + 128) / 1000;
                    }
                    v129 = *(s8 *)(v2 + 79) & 240;
                    if (v129 == 16) {
                        if (*(s8 *)(a3 + 24) < 19 && *(s16 *)(a1 + 128) / 500 + (s16)v15 < 121) {
                            v15 = 121;
                            goto L586_l;
                        }
                        goto L603_l;
                    }
                    if (v129 != 32 && v129 != 48) {
                        if (*(s8 *)(a3 + 24) >= 19 || v129 != 64) {
                            goto L586_l;
                        }
                    } else if (*(s8 *)(a3 + 24) < 19) {
                        goto L603_l;
                    }
                    v16 = *(s16 *)(a1 + 128) / 670;
                L585_l:;
                    ;
                    v15 = v15 + v16;
                L586_l:;
                    ;
                    v26 = v15;
                    v11 = v15;
                    if (*(s8 *)(a3 + 24) > 20) {
                        v11 = v26;
                        if (*(s16 *)(*(s32 *)(a3 + 97) + 5) < 45) {
                            v11 = v15 + *(s16 *)(a1 + 128) / -1000;
                        }
                    }
                    if ((s16)v17 > 120) {
                        v14 = *(s8 *)(a1 + 127);
                        if (v14 > 10) {
                            v11 = v11 + v14 - 10;
                        }
                    }
                    v128 = *(s32 *)(a1 + 207);
                    if (v128 != 0 && *(s32 *)(v128 + 105) != 0) {
                        if (fn_00600a50(a1, 1, 1, 0, 0) == 0) {
                            v11 = v11 + *(s8 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 34) - 10;
                        }
                        if (((T *)(a3 + 62))->fn_00456740(*(s32 *)(*(s32 *)(a1 + 207) + 62), *(s32 *)(*(s32 *)(a1 + 207) + 66)) != 0) {
                            v27 = *(s16 *)(*(s32 *)(a3 + 97) + 7);
                            if (v11 < v27) {
                                v11 = v11 + (s32)((double)(v27 - v11) * 0.5);
                            }
                        }
                    }
                    if (v11 > 120) {
                        v9 = *(s16 *)(a1 + 128);
                        v8 = (double)v9;
                        v13 = v8 * 0.0167 + 100.0;
                        if (v13 < 150.0) {
                            v13 = 150.0;
                        } else if (v13 > 220.0) {
                            v13 = 220.0;
                        }
                        v12 = (s32)v13;
                        if (v11 >= v12) {
                            v11 = v12;
                        }
                        if (v11 > 150 && v127 != 0 && v9 >= 2500 && *(s8 *)(*(s32 *)(a1 + 83) + 133) > 10) {
                            v10 = v11 * 4 - 600;
                            if (v10 >= 200) {
                                v10 = 200;
                            }
                            v7 = (s32)((double)((s16)v10 * (s16)v10 * 250) * (v8 * 0.00016666666666666666));
                        }
                        v5 = (s32)((double)(v11 * v11 * 250 - 0x36ee80) * 0.6153846153846154 + (double)v7);
                        v126 = *(s8 *)(*(s32 *)(a1 + 83) + 133);
                        if (v126 < 13 || *(s8 *)(a1 + 100) == 3) {
                            v28 = *(s16 *)(a1 + 128);
                            if (*(s8 *)(a1 + 100) == 3 && v28 < 0x1482) {
                                v28 = (s32)((double)v28 * 0.75);
                            }
                            if (v126 < 5 && v28 > 4000) {
                                v28 = 4000 - (s32)((double)(v28 - 4000) * -0.2);
                            }
                            if (v28 < 0x1482) {
                                v5 = (s32)((double)v5 * ((double)v28 * 0.00019047619047619048));
                            }
                        }
                        v125 = *(s32 *)(v2 + 69);
                        if (v125 != 0) {
                            if (*(s8 *)(v2 + 68) < -50) {
                                v5 = (s32)((double)v5 * 0.75);
                            }
                            if ((v125 & 0x800000) != 0) {
                                v5 = (s32)((double)v5 * 0.8);
                            }
                            if ((s8)(((T *)v2)->fn_008676f0() & 8) != 0) {
                                v5 = (s32)((double)v5 * 0.95);
                            }
                            v124 = *(s32 *)(v2 + 69);
                            if ((s8)(v124 & 1) != 0) {
                                v5 = (s32)((double)v5 * 0.9);
                            }
                            if ((s8)(v124 & 64) != 0) {
                                v5 = (s32)((double)v5 * 0.9);
                            }
                        }
                        v123 = *(s8 *)(a3 + 89);
                        if (v123 < 6 && *(s8 *)(a3 + 91) < 10) {
                            if (*(s8 *)(v2 + 68) < 0) {
                                v5 = (s32)((double)v5 * 0.9);
                            }
                            if (a2 != 0 && *(s16 *)(a2 + 128) - 750 > *(s16 *)(a1 + 128)) {
                                v6 = (double)v5 * 0.9;
                            } else {
                                goto L648_l;
                            }
                        } else if (v123 > 15 && *(s8 *)(v2 + 68) >= 0) {
                            v6 = (double)v5 * 1.1;
                        } else {
                            goto L648_l;
                        }
                        v5 = (s32)v6;
                    L648_l:;
                        ;
                        if (v3 < v5) {
                            v3 = v5;
                            if (a4 != 0) {
                                *(s8 *)(a4 + 1) = *(s8 *)(a4 + 1) | 32;
                                v3 = v5;
                                goto L651_l;
                            }
                            goto L651_l;
                        }
                        goto L651_l;
                    }
                    goto L651_l;
                L603_l:;
                    ;
                    v16 = *(s16 *)(a1 + 128) / 500;
                    goto L585_l;
                }
            L651_l:;
                ;
                if (*(s8 *)(*(s32 *)(a3 + 97) + 15) == 20) {
                    v21 = v21 - 3;
                }
                if (v21 > 28) {
                    v122 = v21 - 29;
                    switch ((s32)v122) {
                    case 0:
                        v117 = v31 + 0x4c4b40;
                        if (v3 >= v117) {
                            v3 = v117;
                            break;
                        }
                        break;
                    case 1:
                        v116 = v31 + 0x3d0900;
                        if (v3 >= v116) {
                            v3 = v116;
                            break;
                        }
                        break;
                    case 2:
                        v115 = v31 + 0x319750;
                        if (v3 >= v115) {
                            v3 = v115;
                            break;
                        }
                        break;
                    case 3:
                        v114 = v31 + 0x2625a0;
                        if (v3 >= v114) {
                            v3 = v114;
                            break;
                        }
                        break;
                    case 4:
                        v113 = v31 + 0x1ab3f0;
                        if (v3 >= v113) {
                            v3 = v113;
                            break;
                        }
                        break;
                    case 5:
                        v112 = v31 + 0xf4240;
                        if (v3 >= v112) {
                            v3 = v112;
                            break;
                        }
                        break;
                    case 6:
                        v111 = v31 + 0x7a120;
                        if (v3 >= v111) {
                            v3 = v111;
                            break;
                        }
                        break;
                    case 7:
                        v110 = v31 + 0x30d40;
                        if (v3 >= v110) {
                            v3 = v110;
                            break;
                        }
                        break;
                    case 8:
                        v109 = v31 + 0x186a0;
                        if (v3 >= v109) {
                            v3 = v109;
                            break;
                        }
                        break;
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                    case 16:
                        if (v3 >= v31) {
                            v3 = v31;
                        }
                    }
                }
                v121 = *(s32 *)(a1 + 83);
                if (v121 != 0) {
                    if (*(s32 *)v121 == g_009cf434) {
                        if (v3 > v31) {
                            v4 = (double)v31;
                            v119 = (double)v3;
                            if (v3 < 0x5b8d80) {
                                v120 = (v119 * 1.6666666666666668e-07 * 0.6 + 0.3) * v119;
                                if (v4 <= v120) {
                                    v4 = v120;
                                }
                            } else {
                                v118 = v119 * 0.9;
                                if (v4 <= v118) {
                                    v4 = v118;
                                }
                            }
                        } else {
                            goto L691_l;
                        }
                    } else if (v121 != 0 && *(s32 *)v121 == g_009cf484 && v3 > v31 && v3 > 0xc350) {
                        v4 = (double)(v3 - 0xc350) * 0.15 + 50000.0;
                    } else {
                        goto L691_l;
                    }
                    v3 = (s32)v4;
                }
            L691_l:;
                ;
                if (((T *)v2)->fn_00867b50() != 0) {
                    v1 = *(s32 *)(v2 + 33);
                    if (v3 >= v1) {
                        return v1;
                    }
                }
                return v3;
            }
        }
    }
    return 0;
}
