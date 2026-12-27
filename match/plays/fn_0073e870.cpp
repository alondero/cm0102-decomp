#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b67a44;
s32 fn_0053b900(s32);
s32 fn_00547790(s32, s32);
s32 fn_005477d0(s32, s32);
s32 fn_00547810(s32, s32);
s32 fn_00547840(s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    double fn_004a2e10(s32, s32);
    s32 fn_004a4850(s32);
    void fn_00736c00(s32, s32, s32, float, s32, s32, s32);
    void fn_00738340(s32, s32, s32, s32, s32);
    void fn_007386f0(s32, s32, s32, s32, s32, s32);
    void fn_0073e870(s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_0073e870(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    double v1;
    s32 v2;
    float v3;
    double v4;
    s32 v5;
    double v6;
    double v7;
    s16 v8;
    double v9;
    double v10;
    s32 v11;
    double v12;
    s32 v13;
    double v14;
    double v15;
    double v16;
    s32 v17;
    double v18;
    double v19;
    double v20;
    double v21;
    double v22;
    double v23;
    double v24;
    double v25;
    float v26;
    s32 v27;
    s16 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    double v34;
    double v35;
    double v36;
    double v37;
    double v38;
    double v39;
    double v40;
    float v41;
    s32 v42;
    s16 v43;
    double v44;
    double v45;
    double v46;
    double v47;
    double v48;
    s32 v49;
    float v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    double v57;
    double v58;
    double v59;
    double v60;
    s32 v61;
    double v62;
    double v63;
    double v64;
    float v65;
    s32 v66;
    s16 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s16 v71;
    double v72;
    double v73;
    s32 v74;
    s16 v75;
    s16 v76;
    s16 v77;
    double v78;
    s32 v79;
    float v80;
    float v81;
    s32 v82;
    s32 v83;
    float v84;
    double wide;
    float v85;
    double v86;
    float v87;
    double v88;
    s16 v89;
    float v90;
    double v91;
    double v92;
    float v93;
    double v94;
    double v95;
    s32 v96;
    double v97;
    double v98;
    s32 v99;
    double v100;
    s32 v101;
    s32 v102;
    float v103;
    double v104;
    double v105;
    double v106;
    double v107;
    double v108;
    double v109;
    s32 v110;
    double v111;
    double v112;
    double v113;
    float v114;
    s32 v115;
    s16 v116;
    double v117;
    double v118;
    double v119;
    s32 v120;
    s32 v121;
    float v122;
    double v123;
    double v124;
    double v125;
    double v126;
    double v127;
    double v128;
    s32 v129;
    double v130;
    double v131;
    double v132;
    float v133;
    s32 v134;
    s16 v135;
    s32 v136;
    s16 v137;
    s32 v138;
    s32 v139;
    s32 v140;
    s32 v141;
    double v142;
    double v143;
    double v144;
    double v145;
    double v146;
    double v147;
    double v148;
    double v149;
    double v150;
    float v151;
    s32 v152;
    s32 v153;
    s16 v154;
    s32 v155;
    s32 v156;
    s32 v157;
    s32 v158;
    double v159;
    double v160;
    double v161;
    double v162;
    double v163;
    double v164;
    double v165;
    double v166;
    double v167;
    float v168;
    s32 v169;
    s16 v170;
    s32 v171;
    s32 v172;
    s32 v173;
    v17 = 0;
    v171 = 0;
    v4 = 0.25;
    if (a1 != 0) {
        v173 = *(s32 *)(a1 + 207);
        if (v173 != 0 && *(s32 *)(v173 + 105) != 0) {
            if (fn_0053b900(a1) == 0) {
                v172 = *(s32 *)(a1 + 87);
                if (v172 == 0 || *(s32 *)(g_00adadfc + *(s32 *)v172 * 4) == 0) {
                    return;
                }
            }
            if (fn_0053b900(a1) == 0) {
                v17 = *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4) + 8);
                v171 = *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4) + 8);
                if (v171 == 0) {
                    return;
                }
            }
            v5 = *(s32 *)(a1 + 191);
            if (v5 != 0) {
                v4 = (double)(*(s8 *)(v5 + 87) - 10) * 0.05 + 1.0;
            }
            if (v171 != 0) {
                v3 = ((T *)v171)->fn_004a2e10(a1, 3);
            } else {
                v3 = 0.0;
            }
            v2 = (s32)(v3 * 67.0);
            if ((s16)a2 != 60 && (s16)a2 != 61) {
                if ((s16)a2 != 99 && (s16)a2 != 91 && (s16)a2 != 97) {
                    if ((s16)a2 != 98 && (s16)a2 != 93) {
                        if ((s16)a2 == 95) {
                            v170 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                            if ((s8)(v170 & 4) != 0) {
                                v161 = 1.5;
                            } else {
                                v161 = 1.0;
                                if ((s8)(v170 & 8) != 0) {
                                    v161 = 1.1;
                                }
                            }
                            v169 = (s8)a3;
                            switch (v169) {
                            case 3:
                                v168 = v3 - 5.0;
                                if ((double)fn_0090cfc0(-100) > v168) {
                                    v167 = (double)(s16)v2 * v161;
                                    ((T *)self)->fn_00738340(a1, a4, 95, (s32)v167, a3);
                                    ((T *)self)->fn_007386f0(a1, a4, 95, (s32)(v167 * v4), a3, 0);
                                }
                                ((T *)self)->fn_00736c00(a1, 95, 4, v3, a3, 0, 0);
                                return;
                            case 2:
                                v163 = (double)(s16)v2;
                                v165 = v163 * v161;
                                v166 = -v165;
                                if (v166 > 0.0) {
                                    v166 = 0.0;
                                }
                                ((T *)self)->fn_00738340(a1, a4, 95, (s32)v166, a3);
                                v164 = -(v165 * v4);
                                if (v164 > 0.0) {
                                    v164 = 0.0;
                                }
                                ((T *)self)->fn_007386f0(a1, a4, 95, (s32)v164, a3, 0);
                                v162 = v163 * -0.25;
                                if (v162 > 0.0) {
                                    v162 = 0.0;
                                }
                                ((T *)self)->fn_00736c00(a1, 95, 8, v3, a3, (s32)v162, 0);
                                return;
                            case 1:
                                v159 = (double)(s16)v2;
                                v160 = v159 * v161;
                                ((T *)self)->fn_00738340(a1, a4, 95, (s32)v160, a3);
                                if ((double)fn_0090cfc0(100) < v3 && ((T *)v17)->fn_004a4850(a1) != 0 && *(u8 *)(((T *)v17)->fn_004a4850(a1) + 4) < 25) {
                                    *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 247;
                                    *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 239;
                                    *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 223;
                                    *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 191;
                                    *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 4;
                                    ((T *)self)->fn_007386f0(a1, a4, 95, (s32)(v160 * v4 + 500.0), a3, 1);
                                } else {
                                    ((T *)self)->fn_007386f0(a1, a4, 95, (s32)(v160 * v4), a3, 0);
                                }
                                v156 = g_00b67a44;
                                *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)v156 + 10) += (s32)(v159 * 0.25);
                                v157 = *(s32 *)a1 * 73;
                                v155 = *(s32 *)v156;
                                v158 = v157 + v155 + 10;
                                v154 = *(s16 *)(v157 + v155 + 10);
                                if (v154 < 1) {
                                    v153 = 1;
                                } else if (v154 > 0x2710) {
                                    v153 = 0x2710;
                                } else {
                                    v153 = v154;
                                }
                                *(s16 *)v158 = v153;
                                ((T *)self)->fn_00736c00(a1, 95, 80, v3, a3, 0, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)a2 == 92) {
                            v144 = 1.0;
                            if ((s16)(*(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 1024) != 0) {
                                v144 = 1.5;
                            }
                            v152 = (s8)a3;
                            switch (v152) {
                            case 3:
                                v151 = v3 - 5.0;
                                if ((double)fn_0090cfc0(-100) > v151) {
                                    v150 = (double)(s16)v2 * v144;
                                    ((T *)self)->fn_00738340(a1, a4, 92, (s32)v150, a3);
                                    ((T *)self)->fn_007386f0(a1, a4, 92, (s32)(v150 * v4), a3, 0);
                                }
                                ((T *)self)->fn_00736c00(a1, 92, 4, v3, a3, 0, 0);
                                return;
                            case 2:
                                v146 = (double)(s16)v2;
                                v148 = v146 * v144;
                                v149 = -v148;
                                if (v149 > 0.0) {
                                    v149 = 0.0;
                                }
                                ((T *)self)->fn_00738340(a1, a4, 92, (s32)v149, a3);
                                v147 = -(v148 * v4);
                                if (v147 > 0.0) {
                                    v147 = 0.0;
                                }
                                ((T *)self)->fn_007386f0(a1, a4, 92, (s32)v147, a3, 0);
                                v145 = v146 * -0.25;
                                if (v145 > 0.0) {
                                    v145 = 0.0;
                                }
                                ((T *)self)->fn_00736c00(a1, 92, 8, v3, a3, (s32)v145, 0);
                                return;
                            case 1:
                                v142 = (double)(s16)v2;
                                v143 = v142 * v144;
                                ((T *)self)->fn_00738340(a1, a4, 92, (s32)v143, a3);
                                if ((double)fn_0090cfc0(100) < v3) {
                                    *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 15) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 15) | 4;
                                    ((T *)self)->fn_007386f0(a1, a4, 92, (s32)(v143 * v4 + 500.0), a3, 1);
                                } else {
                                    ((T *)self)->fn_007386f0(a1, a4, 92, (s32)(v143 * v4), a3, 0);
                                }
                                v139 = g_00b67a44;
                                *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)v139 + 10) += (s32)(v142 * 0.25);
                                v140 = *(s32 *)a1 * 73;
                                v138 = *(s32 *)v139;
                                v141 = v140 + v138 + 10;
                                v137 = *(s16 *)(v140 + v138 + 10);
                                if (v137 < 1) {
                                    v136 = 1;
                                } else if (v137 > 0x2710) {
                                    v136 = 0x2710;
                                } else {
                                    v136 = v137;
                                }
                                *(s16 *)v141 = v136;
                                ((T *)self)->fn_00736c00(a1, 92, 80, v3, a3, 0, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)a2 == 63) {
                            v135 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                            if ((s8)(v135 & 32) != 0) {
                                v118 = 0.5;
                            } else if ((s8)(v135 & 16) != 0) {
                                v118 = 0.75;
                            } else if ((s8)(v135 & 9) != 0) {
                                v118 = 1.5;
                            } else {
                                v118 = 1.0;
                                if ((s8)(v135 & 6) != 0) {
                                    v118 = 3.0;
                                }
                            }
                            v134 = (s8)a3;
                            switch (v134) {
                            case 3:
                                v133 = v3 + 5.0;
                                if ((double)fn_0090cfc0(100) < v133) {
                                    v129 = -(s16)v2 - 1000;
                                    v131 = (double)v129 * v118;
                                    v132 = v131;
                                    if (v131 > 0.0) {
                                        v132 = 0.0;
                                    }
                                    ((T *)self)->fn_00738340(a1, a4, 63, (s32)v132, a3);
                                    v130 = v131 * v4;
                                    if (v130 > 0.0) {
                                        v130 = 0.0;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, 63, (s32)v130, a3, 0);
                                    ((T *)self)->fn_00736c00(a1, 63, 8, v3, a3, v129 <= 0 ? v129 : 0, 0);
                                    return;
                                }
                                ((T *)self)->fn_00736c00(a1, 63, 4, v3, a3, 0, 0);
                                return;
                            case 2:
                                v125 = (double)(-(s16)v2 - 1000);
                                v127 = v125 * v118;
                                v128 = v127;
                                if (v127 > 0.0) {
                                    v128 = 0.0;
                                }
                                ((T *)self)->fn_00738340(a1, a4, 63, (s32)v128, a3);
                                v126 = v127 * v4;
                                if (v126 > 0.0) {
                                    v126 = 0.0;
                                }
                                ((T *)self)->fn_007386f0(a1, a4, 63, (s32)v126, a3, 0);
                                v124 = v125 * 0.5;
                                if (v124 > 0.0) {
                                    v124 = 0.0;
                                }
                                ((T *)self)->fn_00736c00(a1, 63, 8, v3, a3, (s32)v124, 0);
                                return;
                            case 1:
                                v117 = (double)-(s16)v2 / v118;
                                v123 = v117;
                                if (v117 > 500.0) {
                                    v123 = 500.0;
                                }
                                ((T *)self)->fn_00738340(a1, a4, 63, (s32)v123, a3);
                                v122 = v3 + 5.0;
                                if ((double)fn_0090cfc0(100) < v122 && ((T *)v17)->fn_004a4850(a1) != 0 && *(u8 *)(((T *)v17)->fn_004a4850(a1) + 4) < 25) {
                                    v121 = *(s32 *)a1 * 73;
                                    v120 = *(s32 *)g_00b67a44;
                                    if ((s8)(*(s8 *)(v121 + v120 + 14) & 32) != 0) {
                                        *(s8 *)(v121 + v120 + 14) = *(s8 *)(v121 + v120 + 14) & 223;
                                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 16;
                                        if (500.0 < v117) {
                                            ((T *)self)->fn_007386f0(a1, a4, 63, (s32)(v4 * 500.0 + 250.0), a3, 1);
                                            goto L120_l;
                                        }
                                        ((T *)self)->fn_007386f0(a1, a4, 63, (s32)(v117 * v4 + 250.0), a3, 1);
                                        goto L120_l;
                                    }
                                }
                                if (500.0 < v117) {
                                    v119 = 500.0;
                                } else {
                                    v119 = v117;
                                }
                                ((T *)self)->fn_007386f0(a1, a4, 63, (s32)(v119 * v4), a3, 0);
                            L120_l:;
                                ;
                                if (500.0 < v117) {
                                    v117 = 500.0;
                                }
                                ((T *)self)->fn_00736c00(a1, 63, 80, v3, a3, (s32)v117, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)a2 == 96) {
                            v116 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                            if ((s8)(v116 & 32) != 0) {
                                v98 = 0.5;
                            } else if ((s8)(v116 & 16) != 0) {
                                v98 = 0.75;
                            } else if ((s8)(v116 & 9) != 0) {
                                v98 = 1.5;
                            } else {
                                v98 = 1.0;
                                if ((s8)(v116 & 6) != 0) {
                                    v98 = 3.0;
                                }
                            }
                            v115 = (s8)a3;
                            switch (v115) {
                            case 3:
                                v114 = v3 + 5.0;
                                if ((double)fn_0090cfc0(100) < v114) {
                                    v110 = -(s16)v2 - 1000;
                                    v112 = (double)v110 * v98;
                                    v113 = v112;
                                    if (v112 > 0.0) {
                                        v113 = 0.0;
                                    }
                                    ((T *)self)->fn_00738340(a1, a4, 96, (s32)v113, a3);
                                    v111 = v112 * v4;
                                    if (v111 > 0.0) {
                                        v111 = 0.0;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, 96, (s32)v111, a3, 0);
                                    ((T *)self)->fn_00736c00(a1, 96, 8, v3, a3, v110 <= 0 ? v110 : 0, 0);
                                    return;
                                }
                                ((T *)self)->fn_00736c00(a1, 96, 4, v3, a3, 0, 0);
                                return;
                            case 2:
                                v106 = (double)(-(s16)v2 - 1000);
                                v108 = v106 * v98;
                                v109 = v108;
                                if (v108 > 0.0) {
                                    v109 = 0.0;
                                }
                                ((T *)self)->fn_00738340(a1, a4, 96, (s32)v109, a3);
                                v107 = v108 * v4;
                                if (v107 > 0.0) {
                                    v107 = 0.0;
                                }
                                ((T *)self)->fn_007386f0(a1, a4, 96, (s32)v107, a3, 0);
                                v105 = v106 * 0.5;
                                if (v105 > 0.0) {
                                    v105 = 0.0;
                                }
                                ((T *)self)->fn_00736c00(a1, 96, 8, v3, a3, (s32)v105, 0);
                                return;
                            case 1:
                                v99 = (s16)v2;
                                v100 = (double)v99 / v98;
                                v104 = v100;
                                if (v100 > 500.0) {
                                    v104 = 500.0;
                                }
                                ((T *)self)->fn_00738340(a1, a4, 96, (s32)v104, a3);
                                v103 = v3 + 5.0;
                                if ((double)fn_0090cfc0(100) < v103 && ((T *)v17)->fn_004a4850(a1) != 0 && *(u8 *)(((T *)v17)->fn_004a4850(a1) + 4) < 25) {
                                    v102 = *(s32 *)a1 * 73;
                                    v101 = *(s32 *)g_00b67a44;
                                    if ((s8)(*(s8 *)(v102 + v101 + 14) & 32) != 0) {
                                        *(s8 *)(v102 + v101 + 14) = *(s8 *)(v102 + v101 + 14) & 223;
                                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 16;
                                        if (500.0 < v100) {
                                            ((T *)self)->fn_007386f0(a1, a4, 96, (s32)(v4 * 500.0 + 250.0), a3, 1);
                                            goto L166_l;
                                        }
                                        ((T *)self)->fn_007386f0(a1, a4, 96, (s32)(v100 * v4 + 250.0), a3, 1);
                                        goto L166_l;
                                    }
                                }
                                if (500.0 < v100) {
                                    v100 = 500.0;
                                }
                                ((T *)self)->fn_007386f0(a1, a4, 96, (s32)(v100 * v4), a3, 0);
                            L166_l:;
                                ;
                                v97 = (double)-v99 / v98;
                                if (v97 > 500.0) {
                                    v97 = 500.0;
                                }
                                ((T *)self)->fn_00736c00(a1, 96, 80, v3, a3, (s32)v97, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)a2 == 67) {
                            v96 = (s8)a3;
                            switch (v96) {
                            case 3:
                                ((T *)self)->fn_00736c00(a1, 67, 4, v3, a3, 0, 0);
                                return;
                            case 2:
                                v89 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                                if ((s8)(v89 & 32) != 0) {
                                    ((T *)self)->fn_00738340(a1, a4, 67, 0, a3);
                                    ((T *)self)->fn_007386f0(a1, a4, 67, 0, a3, 0);
                                    ((T *)self)->fn_00736c00(a1, 67, 4, v3, a3, 0, 0);
                                    return;
                                }
                                if ((s8)(v89 & 16) != 0) {
                                    v93 = v3 * -30.0;
                                    if (0.0 < v93) {
                                        v95 = 0.0;
                                    } else {
                                        v95 = v93;
                                    }
                                    ((T *)self)->fn_00738340(a1, a4, 67, (s32)v95, a3);
                                    if (0.0 < v93) {
                                        v94 = 0.0;
                                    } else {
                                        v94 = v93;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, 67, (s32)v94, a3, 0);
                                    if (0.0 < v93) {
                                        v93 = 0.0;
                                    }
                                    ((T *)self)->fn_00736c00(a1, 67, 4, v3, a3, (s32)v93, 0);
                                    return;
                                }
                                if ((s8)(v89 & 9) != 0) {
                                    v90 = -500.0 - v3 * 30.0;
                                    if (0.0 < v90) {
                                        v92 = 0.0;
                                    } else {
                                        v92 = v90;
                                    }
                                    ((T *)self)->fn_00738340(a1, a4, 67, (s32)v92, a3);
                                    if (0.0 < v90) {
                                        v91 = 0.0;
                                    } else {
                                        v91 = v90;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, 67, (s32)v91, a3, 0);
                                    if (0.0 < v90) {
                                        v90 = 0.0;
                                    }
                                    ((T *)self)->fn_00736c00(a1, 67, 8, v3, a3, (s32)v90, 0);
                                    return;
                                }
                                if ((s8)(v89 & 6) != 0) {
                                    v87 = -1500.0 - v3 * 40.0;
                                    if (0.0 < v87) {
                                        v88 = 0.0;
                                    } else {
                                        v88 = v87;
                                    }
                                    ((T *)self)->fn_00738340(a1, a4, 67, (s32)v88, a3);
                                    if (0.0 < v87) {
                                        v87 = 0.0;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, 67, (s32)v87, a3, 0);
                                    v86 = -500.0 - v3 * 30.0;
                                    if (v86 > 0.0) {
                                        v86 = 0.0;
                                    }
                                    ((T *)self)->fn_00736c00(a1, 67, 8, v3, a3, (s32)v86, 0);
                                    return;
                                }
                                ((T *)self)->fn_00736c00(a1, 67, 8, v3, a3, 0, 0);
                                return;
                            case 1:
                                v76 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                                if ((s8)(v76 & 32) != 0) {
                                    wide = v3 * 20.0;
                                    v84 = wide;
                                    v83 = (s32)(wide + 200.0);
                                    v82 = (u16)v83;
                                    ((T *)self)->fn_00738340(a1, a4, 67, v83, a3);
                                    v85 = v3 + 5.0;
                                    if ((double)fn_0090cfc0(100) < v85 && ((T *)v17)->fn_004a4850(a1) != 0 && *(u8 *)(((T *)v17)->fn_004a4850(a1) + 4) < 25) {
                                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 223;
                                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 16;
                                        ((T *)self)->fn_007386f0(a1, a4, 67, (s32)(v84 + 400.0), a3, 0);
                                    } else {
                                        ((T *)self)->fn_007386f0(a1, a4, 67, v82, a3, 0);
                                    }
                                    ((T *)self)->fn_00736c00(a1, 67, 80, v3, a3, v82, 0);
                                    return;
                                }
                                if ((s8)(v76 & 16) != 0) {
                                    wide = v3 * 30.0;
                                    v80 = wide;
                                    v79 = (s32)(wide + 200.0);
                                    ((T *)self)->fn_00738340(a1, a4, 67, v79, a3);
                                    v81 = v3 + 5.0;
                                    if ((double)fn_0090cfc0(100) < v81 && ((T *)v17)->fn_004a4850(a1) != 0 && *(u8 *)(((T *)v17)->fn_004a4850(a1) + 4) < 25) {
                                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 239;
                                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 64;
                                        ((T *)self)->fn_007386f0(a1, a4, 67, (s32)(v80 + 400.0), a3, 0);
                                    } else {
                                        ((T *)self)->fn_007386f0(a1, a4, 67, (u16)v79, a3, 0);
                                    }
                                    v78 = v3 * -30.0;
                                    if (v78 > 0.0) {
                                        v78 = 0.0;
                                    }
                                    ((T *)self)->fn_00736c00(a1, 67, 80, v3, a3, (s32)v78, 0);
                                    return;
                                }
                                if ((s8)(v76 & 9) != 0) {
                                    v77 = (s32)(v3 * 20.0);
                                    ((T *)self)->fn_00738340(a1, a4, 67, v77, a3);
                                    ((T *)self)->fn_007386f0(a1, a4, 67, v77, a3, 0);
                                    ((T *)self)->fn_00736c00(a1, 67, 80, v3, a3, v77, 0);
                                    return;
                                }
                                if ((s8)(v76 & 6) != 0) {
                                    v75 = (s32)(v3 * 20.0 - 150.0);
                                    ((T *)self)->fn_00738340(a1, a4, 67, v75, a3);
                                    ((T *)self)->fn_007386f0(a1, a4, 67, v75, a3, 0);
                                    ((T *)self)->fn_00736c00(a1, 67, 80, v3, a3, v75, 0);
                                    return;
                                }
                                ((T *)self)->fn_00736c00(a1, 67, 80, v3, a3, 0, 0);
                                return;
                            default:
                                return;
                            }
                        } else if ((s16)a2 != 64 && (s16)a2 != 65) {
                            if ((s16)a2 == 66) {
                                v73 = 1.0;
                                if ((s8)(*(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 6) != 0) {
                                    v73 = 1.5;
                                }
                                v74 = (s8)a3;
                                switch (v74) {
                                case 3:
                                    ((T *)self)->fn_00736c00(a1, 66, 4, v3, a3, 0, 0);
                                    return;
                                case 2:
                                    ((T *)self)->fn_00738340(a1, a4, 66, (s32)(v73 * -500.0), a3);
                                    ((T *)self)->fn_007386f0(a1, a4, 66, (s32)(v73 * v4 * -500.0), a3, 0);
                                    ((T *)self)->fn_00736c00(a1, 66, 8, v3, a3, (s32)(v73 * -250.0), 0);
                                    return;
                                case 1:
                                    v72 = 500.0 / v73;
                                    v71 = (s32)v72;
                                    ((T *)self)->fn_00738340(a1, a4, 66, v71, a3);
                                    ((T *)self)->fn_007386f0(a1, a4, 66, (s32)(v72 * v4), a3, 0);
                                    ((T *)self)->fn_00736c00(a1, 66, 80, v3, a3, v71, 0);
                                    return;
                                default:
                                    return;
                                }
                            } else if ((s16)a2 == 82) {
                                if (a4 != 0) {
                                    v70 = (s8)a3;
                                    switch (v70) {
                                    case 3:
                                        if (fn_00547790(a4, a1) != 0) {
                                            ((T *)self)->fn_00738340(a1, a4, 82, -200, a3);
                                        } else if (fn_005477d0(a4, a1) != 0) {
                                            ((T *)self)->fn_00738340(a1, a4, 82, 200, a3);
                                        }
                                        if (fn_00547810(a4, *(s32 *)(a1 + 191)) != 0) {
                                            ((T *)self)->fn_007386f0(a1, a4, 82, (s32)(v4 * -200.0), a3, 0);
                                        } else if (fn_00547840(a4, *(s32 *)(a1 + 191)) != 0) {
                                            ((T *)self)->fn_007386f0(a1, a4, 82, (s32)(v4 * 200.0), a3, 0);
                                        }
                                        ((T *)self)->fn_00736c00(a1, 82, 4, v3, a3, 0, a4);
                                        return;
                                    case 2:
                                        if (fn_00547790(a4, a1) != 0) {
                                            ((T *)self)->fn_00738340(a1, a4, 82, -1000, a3);
                                        } else if (fn_005477d0(a4, a1) != 0) {
                                            ((T *)self)->fn_00738340(a1, a4, 82, 1000, a3);
                                        }
                                        if (fn_00547810(a4, *(s32 *)(a1 + 191)) != 0) {
                                            ((T *)self)->fn_007386f0(a1, a4, 82, (s32)(v4 * -1000.0), a3, 0);
                                        } else if (fn_00547840(a4, *(s32 *)(a1 + 191)) != 0) {
                                            ((T *)self)->fn_007386f0(a1, a4, 82, (s32)(v4 * 1000.0), a3, 0);
                                        }
                                        ((T *)self)->fn_00736c00(a1, 82, 128, v3, a3, 0, a4);
                                        return;
                                    case 1:
                                        if (fn_00547790(a4, a1) != 0) {
                                            ((T *)self)->fn_00738340(a1, a4, 82, 1000, a3);
                                        } else if (fn_005477d0(a4, a1) != 0) {
                                            ((T *)self)->fn_00738340(a1, a4, 82, -1000, a3);
                                        }
                                        if (fn_00547810(a4, *(s32 *)(a1 + 191)) != 0) {
                                            ((T *)self)->fn_007386f0(a1, a4, 82, (s32)(v4 * 1000.0), a3, 0);
                                        } else if (fn_00547840(a4, *(s32 *)(a1 + 191)) != 0) {
                                            ((T *)self)->fn_007386f0(a1, a4, 82, (s32)(v4 * -1000.0), a3, 0);
                                        }
                                        ((T *)self)->fn_00736c00(a1, 82, 768, v3, a3, 0, a4);
                                        return;
                                    default:
                                        return;
                                    }
                                } else {
                                    return;
                                }
                            } else if ((s16)a2 == 68) {
                                v69 = (s8)a3;
                                switch (v69) {
                                case 2:
                                    ((T *)self)->fn_00738340(a1, a4, 68, fn_0090cfc0(-200), a3);
                                    return;
                                case 1:
                                    ((T *)self)->fn_00738340(a1, a4, 68, fn_0090cfc0(200), a3);
                                    return;
                                default:
                                    return;
                                }
                            } else if ((s16)a2 == 90) {
                                v68 = (s8)a3;
                                switch (v68) {
                                case 2:
                                    ((T *)self)->fn_00738340(a1, a4, 90, fn_0090cfc0(-200), a3);
                                    return;
                                case 1:
                                    ((T *)self)->fn_00738340(a1, a4, 90, fn_0090cfc0(200), a3);
                                    return;
                                default:
                                    return;
                                }
                            } else {
                                return;
                            }
                        } else {
                            v67 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                            if ((s8)(v67 & 32) != 0) {
                                v45 = 0.1;
                            } else if ((s8)(v67 & 16) != 0) {
                                v45 = 0.2;
                            } else if ((s8)(v67 & 9) != 0) {
                                v45 = 1.75;
                            } else {
                                v45 = 1.0;
                                if ((s8)(v67 & 6) != 0) {
                                    v45 = 3.0;
                                }
                            }
                            v66 = (s8)a3;
                            switch (v66) {
                            case 3:
                                v65 = v3 - 5.0;
                                if ((double)fn_0090cfc0(-100) > v65) {
                                    v61 = -(s16)v2 - 1000;
                                    v63 = (double)v61 * v45;
                                    v64 = v63;
                                    if (v63 > 0.0) {
                                        v64 = 0.0;
                                    }
                                    ((T *)self)->fn_00738340(a1, a4, a2, (s32)v64, a3);
                                    v62 = v63 * v4;
                                    if (v62 > 0.0) {
                                        v62 = 0.0;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, a2, (s32)v62, a3, 0);
                                    ((T *)self)->fn_00736c00(a1, a2, 8, v3, a3, v61 <= 0 ? v61 : 0, 0);
                                    return;
                                }
                                ((T *)self)->fn_00736c00(a1, a2, 4, v3, a3, 0, 0);
                                return;
                            case 2:
                                v21 = (double)(-(s16)v2 - 1000);
                                v59 = v21 * v45;
                                v60 = v59;
                                if (v59 > 0.0) {
                                    v60 = 0.0;
                                }
                                ((T *)self)->fn_00738340(a1, a4, a2, (s32)v60, a3);
                                v58 = v59 * v4;
                                if (v58 > 0.0) {
                                    v58 = 0.0;
                                }
                                ((T *)self)->fn_007386f0(a1, a4, a2, (s32)v58, a3, 0);
                                v18 = v21 * 0.5;
                                break;
                            case 1:
                                v44 = (double)-(s16)v2 / v45;
                                v57 = v44;
                                if (v44 > 500.0) {
                                    v57 = 500.0;
                                }
                                ((T *)self)->fn_00738340(a1, a4, a2, (s32)v57, a3);
                                if (((T *)v17)->fn_004a4850(a1) != 0 && *(u8 *)(((T *)v17)->fn_004a4850(a1) + 4) < 25) {
                                    v50 = v3 + 5.0;
                                    if ((double)fn_0090cfc0(100) < v50) {
                                        v56 = *(s32 *)a1 * 73;
                                        v55 = *(s32 *)g_00b67a44;
                                        if ((s8)(*(s8 *)(v56 + v55 + 14) & 8) != 0) {
                                            *(s8 *)(v56 + v55 + 14) = *(s8 *)(v56 + v55 + 14) & 247;
                                            *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 4;
                                            goto L343_l;
                                        }
                                    }
                                    if ((double)fn_0090cfc0(100) < v50) {
                                        v54 = *(s32 *)a1 * 73;
                                        v53 = *(s32 *)g_00b67a44;
                                        if (((Bits0_1 *)(v54 + v53 + 14))->field != 0) {
                                            *(s8 *)(v54 + v53 + 14) = *(s8 *)(v54 + v53 + 14) & 254;
                                            *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 2;
                                            goto L343_l;
                                        }
                                    }
                                    if ((double)fn_0090cfc0(100) < v50) {
                                        v51 = *(s32 *)a1 * 73;
                                        if ((s8)(*(s8 *)(v51 + *(s32 *)g_00b67a44 + 14) & 64) != 0) {
                                            v52 = *(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4);
                                            if (*(s32 *)(v52 + 28) != -1 && *(s8 *)(v52 + 191) != 0) {
                                                *(s8 *)(v51 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(v51 + *(s32 *)g_00b67a44 + 14) & 191;
                                                *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 8;
                                                goto L343_l;
                                            }
                                        }
                                    }
                                    if ((double)fn_0090cfc0(100) < v50) {
                                        v49 = *(s32 *)a1 * 73;
                                        if ((s8)(*(s8 *)(v49 + *(s32 *)g_00b67a44 + 14) & 64) != 0 && *(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4) + 28) == -1) {
                                            *(s8 *)(v49 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(v49 + *(s32 *)g_00b67a44 + 14) & 191;
                                            *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 1;
                                            goto L343_l;
                                        }
                                    }
                                    if (500.0 < v44) {
                                        v47 = 500.0;
                                    } else {
                                        v47 = v44;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v47 * v4), a3, 0);
                                    goto L358_l;
                                L343_l:;
                                    ;
                                    if (500.0 < v44) {
                                        v48 = 500.0;
                                    } else {
                                        v48 = v44;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v48 * v4 + 250.0), a3, 1);
                                } else {
                                    if (500.0 < v44) {
                                        v46 = 500.0;
                                    } else {
                                        v46 = v44;
                                    }
                                    ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v46 * v4), a3, 0);
                                }
                            L358_l:;
                                ;
                                if (500.0 < v44) {
                                    v44 = 500.0;
                                }
                                ((T *)self)->fn_00736c00(a1, a2, 80, v3, a3, (s32)v44, 0);
                                return;
                            default:
                                return;
                            }
                        }
                    } else {
                        v43 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                        if ((s8)(v43 & 2) != 0) {
                            v36 = 1.75;
                        } else {
                            v36 = 1.0;
                            if ((s8)(v43 & 1) != 0) {
                                v36 = 1.3;
                            }
                        }
                        v42 = (s8)a3;
                        switch (v42) {
                        case 3:
                            v41 = v3 - 5.0;
                            if ((double)fn_0090cfc0(-100) > v41) {
                                v40 = (double)(s16)v2 * v36;
                                ((T *)self)->fn_00738340(a1, a4, a2, (s32)v40, a3);
                                ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v40 * v4), a3, 0);
                                ((T *)self)->fn_00736c00(a1, a2, 4, v3, a3, 0, 0);
                                return;
                            }
                            goto L397_l;
                        case 2:
                            v20 = (double)(s16)v2;
                            v38 = v20 * v36;
                            v39 = -v38;
                            if (v39 > 0.0) {
                                v39 = 0.0;
                            }
                            ((T *)self)->fn_00738340(a1, a4, a2, (s32)v39, a3);
                            v37 = -(v38 * v4);
                            if (v37 > 0.0) {
                                v37 = 0.0;
                            }
                            ((T *)self)->fn_007386f0(a1, a4, a2, (s32)v37, a3, 0);
                            v18 = v20 * -0.25;
                            break;
                        case 1:
                            v34 = (double)(s16)v2;
                            v35 = v34 * v36;
                            ((T *)self)->fn_00738340(a1, a4, a2, (s32)v35, a3);
                            if ((double)fn_0090cfc0(20) < v3 && ((T *)v17)->fn_004a4850(a1) != 0 && *(u8 *)(((T *)v17)->fn_004a4850(a1) + 4) < 25) {
                                *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 254;
                                *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 239;
                                *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 223;
                                *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 191;
                                *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 2;
                                ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v35 * v4 + 200.0), a3, 1);
                            } else {
                                ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v35 * v4), a3, 0);
                            }
                            v31 = g_00b67a44;
                            *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 10) += (s32)(v34 * 0.25);
                            v32 = *(s32 *)a1 * 73;
                            v30 = *(s32 *)v31;
                            v29 = *(s16 *)(v32 + v30 + 10);
                            v33 = v32 + v30 + 10;
                            if (v29 < 1) {
                                *(s16 *)v33 = 1;
                                ((T *)self)->fn_00736c00(a1, a2, 80, v3, a3, 0, 0);
                                return;
                            }
                            if (v29 > 0x2710) {
                                *(s16 *)v33 = 0x2710;
                                ((T *)self)->fn_00736c00(a1, a2, 80, v3, a3, 0, 0);
                                return;
                            }
                            *(s16 *)v33 = v29;
                            ((T *)self)->fn_00736c00(a1, a2, 80, v3, a3, 0, 0);
                            return;
                        default:
                            return;
                        }
                    }
                    if (v18 > 0.0) {
                        goto L403_l;
                    }
                    goto L404_l;
                }
                v28 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                if ((s8)(v28 & 2) != 0) {
                    v16 = 1.5;
                } else {
                    v16 = 1.0;
                    if ((s8)(v28 & 1) != 0) {
                        v16 = 1.1;
                    }
                }
                v27 = (s8)a3;
                switch (v27) {
                case 3:
                    v26 = v3 - 5.0;
                    if ((double)fn_0090cfc0(-100) > v26) {
                        v25 = (double)(s16)v2 * v16;
                        ((T *)self)->fn_00738340(a1, a4, a2, (s32)v25, a3);
                        ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v25 * v4), a3, 0);
                    }
                    break;
                case 2:
                    v19 = (double)(s16)v2;
                    v23 = v19 * v16;
                    v24 = -v23;
                    if (v24 > 0.0) {
                        v24 = 0.0;
                    }
                    ((T *)self)->fn_00738340(a1, a4, a2, (s32)v24, a3);
                    v22 = -(v23 * v4);
                    if (v22 > 0.0) {
                        v22 = 0.0;
                    }
                    ((T *)self)->fn_007386f0(a1, a4, a2, (s32)v22, a3, 0);
                    v18 = v19 * -0.25;
                    if (v18 > 0.0) {
                        goto L403_l;
                    }
                    goto L404_l;
                case 1:
                    v14 = (double)(s16)v2;
                    v15 = v14 * v16;
                    ((T *)self)->fn_00738340(a1, a4, a2, (s32)v15, a3);
                    if ((double)fn_0090cfc0(100) < v3 && ((T *)v17)->fn_004a4850(a1) != 0 && *(u8 *)(((T *)v17)->fn_004a4850(a1) + 4) < 25) {
                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 254;
                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 239;
                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 223;
                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 191;
                        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) | 2;
                        ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v15 * v4 + 500.0), a3, 1);
                    } else {
                        ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v15 * v4), a3, 0);
                    }
                    ((T *)self)->fn_00736c00(a1, a2, 16, v3, a3, (s32)(v14 * 0.25), 0);
                    return;
                default:
                    return;
                }
            L397_l:;
                ;
                ((T *)self)->fn_00736c00(a1, a2, 4, v3, a3, 0, 0);
                return;
            L403_l:;
                ;
                v18 = 0.0;
            L404_l:;
                ;
                ((T *)self)->fn_00736c00(a1, a2, 8, v3, a3, (s32)v18, 0);
                return;
            }
            v13 = (s8)a3;
            switch (v13) {
            case 3:
                if (v3 < 0.0 && (s16)(*(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 1167) != 0) {
                    v12 = (double)(s16)v2 * 0.65;
                    ((T *)self)->fn_00738340(a1, a4, a2, (s32)v12, a3);
                    ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v12 * v4), a3, 0);
                    ((T *)self)->fn_00736c00(a1, a2, 68, v3, a3, 0, 0);
                    return;
                }
                v11 = fn_0090cfc0(20);
                ((T *)self)->fn_00738340(a1, a4, a2, (s32)((double)(v11 - fn_0090cfc0(20)) * v3), a3);
                ((T *)self)->fn_00736c00(a1, a2, 68, v3, a3, 0, 0);
                return;
            case 2:
                if ((s16)(*(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14) & 1167) != 0) {
                    v10 = 0.5;
                } else {
                    v10 = 1.0;
                }
                v9 = (double)(s16)v2 * v10;
                ((T *)self)->fn_00738340(a1, a4, a2, (s32)-v9, a3);
                ((T *)self)->fn_007386f0(a1, a4, a2, fn_0090cfc0((s32)-(v9 * v4)), a3, 0);
                ((T *)self)->fn_00736c00(a1, a2, 2, v3, a3, v2 + 100, 0);
                return;
            case 1:
                v8 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)g_00b67a44 + 14);
                if ((s16)(v8 & 1167) != 0) {
                    v7 = 1.5;
                } else if ((s8)(v8 & 48) != 0) {
                    v7 = 0.65;
                } else {
                    v7 = 1.0;
                }
                v1 = (double)(s16)v2;
                v6 = v1 * v7;
                ((T *)self)->fn_00738340(a1, a4, a2, (s32)v6, a3);
                ((T *)self)->fn_007386f0(a1, a4, a2, (s32)(v6 * v4), a3, 0);
                ((T *)self)->fn_00736c00(a1, a2, 65, v3, a3, (s32)(v1 * -1.5), 0);
                break;
            }
        }
    }
}
