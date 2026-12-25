#include "match.h"
#include "classes.h"
void before() {}
struct Held51 { u8 gap[0x51]; Date date; Held51() {} ~Held51() {} };

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009a820c[];
extern "C" u8 g_00ae1008[];
extern "C" u8 g_00ae1010[];
extern "C" u8 g_00ae1018[];
extern "C" u8 g_00ae1020[];
extern "C" u8 g_00ae1028[];
extern "C" u8 g_00ae1030[];
extern "C" u8 g_00ae1038[];
extern "C" u8 g_00ae1040[];
extern "C" u8 g_00ae1048[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1058[];
extern "C" u8 g_00ae1060[];
extern "C" u8 g_00ae1068[];
extern "C" u8 g_00ae1070[];
extern "C" u8 g_00ae1078[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae1088[];
extern "C" u8 g_00ae1090[];
extern "C" u8 g_00ae2330[];
extern "C" s16 g_00ae2332;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74350;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6ec8[];
extern "C" s32 g_00dd711c;
extern "C" s32 g_00de1d08;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
s8 fn_0053ab90(s32, s32);
s32 fn_0053b620(s32);
void fn_0053c190(s32, s32, s32, s32, s32);
s32 fn_005444a0(s32, s32);
s32 fn_00544670(s32);
s32 fn_005477d0(s32, s32);
s32 fn_00547840(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090cfc0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_004dc910();
void fn_004dc970();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    void fn_004c7ac0(s32, s32, s8);
    void fn_004cd9c0(s32, s32);
    s32 fn_004cda70(s32, s32, s32, s32, double, s32);
    s32 fn_004cda70(s32, s32, s32, s32, s32, s32, s32);
    void fn_004d07e0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    void fn_004d49a0(s32, s32);
    void fn_004d6790(s32, s32, s32, s32);
    void fn_004d6d70(s32, s32);
    void fn_004da590(s32, s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_00598370();
    s32 fn_005a0590(s32);
    s32 fn_007875e0(s32);
    s8 fn_007a7eb0(s32);
    void fn_007c5fe0(s32, s32, s32, s32, s32, s32);
    void fn_00802f80(s32, s32, s32, s32);
    void fn_00842c00(s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    s32 fn_00866f60();
    s32 fn_00867b50();
    s8 fn_00867d30();
    s32 fn_00868210(s32, s32, s32);
    void fn_00896c60(s32, s32, s32, s32);
    void fn_008c16b0(s32, s32, s32);
    s32 fn_008c1870(s32);
    void fn_008c1af0(s32, s32, s32, s32, s32);
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
    s32 fn_008cca10(s32, s32);
    s32 fn_008d0a70(s32);
};

#pragma optimize("p", on)

struct Record_3e9 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};

void T::fn_004c7ac0(s32 a1, s32 a2, s8 a3)
{
    u8 whole_frame[856];
    s32 self = (s32)this;
    u8 frame__0[184];




























    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    u32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    u32 v39;
    u32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    u8 v44;
    s8 v45;
    s8 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    u8 v54;
    s8 v55;
    s8 v56;
    u32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    u8 v61;
    s8 v62;
    s8 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    u8 v67;
    s8 v68;
    u32 v69;
    u32 v70;
    s8 v71;
    u8 v72;
    s32 v73;
    s8 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s8 v78;
    s32 v79;
    s32 v80;
    u32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s8 v89;
    s32 v90;
    u32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s8 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    s32 v109;
    s8 v110;
    u32 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s8 v117;
    u32 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    s16 v122;
    s32 v123;
    s32 v124;
    s32 v125;
    s32 v126;
    s32 v127;
    s32 v128;
    s32 v129;
    s32 v130;
    s32 v131;
    s32 v132;
    s32 v133;
    s32 v134;
    s32 v135;
    s32 v136;
    s32 v137;
    s32 v138;
    s32 v139;
    s32 v140;
    s32 v141;
    v9 = *(s32 *)g_00ae23bc;
    v135 = 0;
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(u32)&(Date(31, 11, *(s16 *)(a1 + 2), -1));
    v141 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(a1 + 2)) {
        v135 = 0;
        if ((s16)v141 == *(s16 *)a1) {
            v135 = 1;
        }
    }
    if ((s8)a2 == 0) {
        ((T *)(u32)g_00ae1048)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(7)));
        ((T *)(u32)g_00ae1030)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(30)));
        ((T *)(u32)g_00ae1058)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(60)));
        ((T *)(u32)g_00ae1010)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(91)));
        ((T *)(u32)g_00ae1060)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(121)));
        ((T *)(u32)g_00ae1040)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(152)));
        ((T *)(u32)g_00ae1090)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(182)));
        ((T *)(u32)g_00ae1068)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(365)));
        ((T *)(u32)g_00ae1008)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(550)));
        ((T *)(u32)g_00ae1020)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(1095)));
    } else if ((s8)a2 == 2) {
        v139 = 0;
        for (v138 = 0; v138 < *(s32 *)(self + 44); v138 = v138 + 1, v139 = v139 + 21) {
            v140 = *(s32 *)(self + 40);
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 16)) = *(Words2 *)a1;
            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(((T *)(v140 + v139 + 12))->fn_0054c5b0((s16)((25 - *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)(v140 + v139 + 8) * 110 + 89)) * 2)))) != 0) {
                memcpy((s32 *)(*(s32 *)(self + 40) + v139), (s32 *)(*(s32 *)(self + 44) * 21 + *(s32 *)(self + 40) - 21), 21);
                v138 = v138 - 1;
                v139 = v139 - 21;
                *(s32 *)(self + 44) -= 1;
            }
        }
        v137 = *(s32 *)(self + 44);
        if (v137 != 0) {
            fn_00945333(*(s32 *)(self + 40), v137, 21, (u32)fn_004dc970);
        }
        v136 = (s32)((double)*(s32 *)g_00ae2364 * 0.004);
        *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = v136;
        v134 = 0;
        if ((s8)v135 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009a820c);
            ((T *)(u32)g_00b74450)->fn_00802f80((u32)g_00de1f64, 0, v136, -1);
        }
        for (v8 = 0; v8 < *(s32 *)g_00ae2364; v8 = v8 + 1, v9 = v9 + 110) {
            if (a3 != 1) {
                break;
            }
            if ((s8)v135 != 0 && v8 % 250 == 0) {
                v134 = v134 + 1;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009a820c);
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)g_00de1f64, v134, *(s32 *)(*(u8 (*)[8])(whole_frame + 16)), -1);
            }
            if (g_00dd711c == 0) {
                if (v9 != 0) {
                    v132 = *(s32 *)v9;
                    if (v132 < *(s32 *)g_00ae2364) {
                        v131 = *(s32 *)(v132 * 79 + g_00ae2d0c);
                        if (v131 >= 0) {
                            v130 = v131 * 80 + *(s32 *)self;
                            if (v130 != 0) {
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 92)) = *(Words2 *)a1;
                                v133 = *(s32 *)(*(u8 (*)[8])(whole_frame + 92));
                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 92)) + 2) == *(s16 *)(v130 + 47) && (s16)v133 == *(s16 *)(v130 + 45)) {
                                    *(s8 *)(v130 + 53) = *(s8 *)(v130 + 53) & 193 | 1;
                                }
                            }
                        }
                    }
                }
            } else {
                if (v9 == 0) {
                    v48 = 0;
                } else {
                    v50 = *(s32 *)v9;
                    if (v50 >= *(s32 *)g_00ae2364) {
                        v48 = 0;
                    } else {
                        v49 = *(s32 *)(v50 * 79 + g_00ae2d0c);
                        if (v49 < 0) {
                            v48 = 0;
                        } else {
                            v48 = v49 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                        }
                    }
                }
                *(s32 *)g_00ae1080 = v48;
                if (v48 != 0) {
                    v47 = *(s32 *)g_00ae23b4 + *(s32 *)(v48 + 4) * 581;
                } else {
                    v47 = 0;
                }
                if (v9 == 0) {
                    v125 = 0;
                } else {
                    v127 = *(s32 *)v9;
                    if (v127 >= *(s32 *)g_00ae2364) {
                        v125 = 0;
                    } else {
                        v126 = *(s32 *)(v127 * 79 + g_00ae2d0c);
                        if (v126 < 0) {
                            v125 = 0;
                        } else {
                            v125 = v126 * 80 + *(s32 *)self;
                        }
                    }
                }
                if (v47 != 0 && v125 != 0) {
                    if (fn_00600a50(v47, 1, 1, 0, 0) != 0 && fn_0053b620(*(s8 *)(v9 + 61)) != 0) {
                        if ((s8)(*(s8 *)(v125 + 78) & 4) != 0 && *(s32 *)(v9 + 97) != 0) {
                            *(s32 *)(v9 + 82) = ((T *)self)->fn_004d0c60(v9, v47, 0, -1, 1);
                        }
                        if (((T *)v125)->fn_00867b50() != 0) {
                            v129 = *(s32 *)(v125 + 33);
                            if (*(s32 *)(v9 + 82) > v129) {
                                *(s32 *)(v9 + 82) = v129;
                                goto L66_l;
                            }
                            goto L66_l;
                        }
                        goto L66_l;
                    }
                    if (v125 != 0 && fn_0053b620(*(s8 *)(v9 + 61)) != 0) {
                        if (*(s16 *)a1 % 2 != 0) {
                            *(s8 *)(v125 + 78) = *(s8 *)(v125 + 78) | 4;
                            *(s32 *)(v9 + 82) = ((T *)self)->fn_004d0c60(v9, v47, 0, -1, 0);
                            if (((T *)v125)->fn_00867b50() != 0) {
                                v128 = *(s32 *)(v125 + 33);
                                if (*(s32 *)(v9 + 82) > v128) {
                                    *(s32 *)(v9 + 82) = v128;
                                    goto L66_l;
                                }
                                goto L66_l;
                            }
                            goto L66_l;
                        }
                        goto L66_l;
                    }
                    if (v125 != 0) {
                        *(s8 *)(v125 + 78) = *(s8 *)(v125 + 78) | 4;
                        *(s32 *)(v9 + 82) = ((T *)self)->fn_004d0c60(v9, v47, 0, -1, 0);
                        goto L66_l;
                    }
                }
                *(s32 *)(v9 + 82) = 0;
            L66_l:;
                ;
                if (v9 != 0) {
                    v115 = *(s32 *)v9;
                    if (v115 >= *(s32 *)g_00ae2364) {
                        v112 = 0;
                    } else {
                        v114 = v115 * 79 + g_00ae2d0c + 4;
                        v113 = *(s32 *)v114;
                        if (v113 < 0) {
                            v112 = 0;
                        } else {
                            v112 = v113 * 80 + *(s32 *)self;
                            if (v112 != 0) {
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 132)) = *(Words2 *)a1;
                                v124 = *(s32 *)(*(u8 (*)[8])(whole_frame + 132));
                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 132)) + 2) == *(s16 *)(v112 + 47) && (s16)v124 == *(s16 *)(v112 + 45)) {
                                    if (*(s32 *)(v9 + 57) == 0) {
                                        *(s32 *)v114 = -1;
                                    } else {
                                        if (((Bits0_6 *)(v112 + 53))->field != 7) {
                                            ((T *)self)->fn_004da590(v9, 6, 0);
                                        }
                                        ((T *)self)->fn_004d07e0(v9);
                                    }
                                }
                            }
                        }
                    }
                    v15 = *(s32 *)v9;
                    if (v15 < *(s32 *)g_00ae2364) {
                        v14 = *(s32 *)(v15 * 79 + g_00ae2d0c);
                        if (v14 >= 0) {
                            v13 = v14 * 80 + *(s32 *)self;
                            if (v13 != 0) {
                                if (*(s32 *)(v9 + 97) != 0) {
                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 148)) = *(Words2 *)g_00ae2330;
                                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 148)), a1) != 0) {
                                        ((T *)(u32)g_00ae1070)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(7)));
                                        ((T *)(u32)g_00ae1018)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(30)));
                                        ((T *)(u32)g_00ae1038)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(42)));
                                        ((T *)(u32)g_00ae1028)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(60)));
                                        ((T *)(u32)g_00ae1078)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(70)));
                                        ((T *)(u32)g_00ae1088)->fn_00417c10((u32)&(((Plain *)a1)->fn_0054c5b0(91)));
                                        if (((T *)a1)->fn_0054cdb0(*(s32 *)(v13 + 37), *(s32 *)(v13 + 41)) > 180) {
                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 164)) = *(Words2 *)(v13 + 45);
                                            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 164)), (u32)g_00ae1020) != 0) {
                                                v121 = *(s32 *)g_00ae2330;
                                                v122 = g_00ae2332;
                                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 156)) = *(Words2 *)g_00ae1070;
                                                v123 = *(s32 *)(*(u8 (*)[8])(whole_frame + 156));
                                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 156)) + 2) != v122 || (s16)v123 != (s16)v121) {
                                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 24)) = *(Words2 *)g_00ae1018;
                                                    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 24)) + 2) != v122 || *(s16 *)(*(u8 (*)[8])(whole_frame + 24)) != (s16)v121) {
                                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 44)) = *(Words2 *)g_00ae1038;
                                                        if (*(s16 *)((*(u8 (*)[8])(whole_frame + 44)) + 2) != v122 || *(s16 *)(*(u8 (*)[8])(whole_frame + 44)) != (s16)v121) {
                                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 76)) = *(Words2 *)g_00ae1028;
                                                            if (*(s16 *)((*(u8 (*)[8])(whole_frame + 76)) + 2) != v122 || *(s16 *)(*(u8 (*)[8])(whole_frame + 76)) != (s16)v121) {
                                                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 36)) = *(Words2 *)g_00ae1078;
                                                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 36)) + 2) != v122 || *(s16 *)(*(u8 (*)[8])(whole_frame + 36)) != (s16)v121) {
                                                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 68)) = *(Words2 *)g_00ae1088;
                                                                    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 68)) + 2) != v122 || *(s16 *)(*(u8 (*)[8])(whole_frame + 68)) != (s16)v121) {
                                                                        goto L117_l;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v119 = 0;
                                                if (fn_005477d0(v9, v47) != 0) {
                                                    v119 = 1;
                                                }
                                                v120 = *(s32 *)(v47 + 207);
                                                if ((v120 == 0 || fn_00547840(v9, v120) == 0) && (s8)v119 == 0 && fn_00600a50(v47, 0, 1, 0, 0) == 0) {
                                                    v117 = *(s8 *)(v9 + 24);
                                                    if (v117 < 32) {
                                                        v118 = (s8)((Bits4_4 *)(v13 + 79))->field - 1;
                                                        switch ((s32)v118) {
                                                        case 1:
                                                        case 2:
                                                            v116 = *(s32 *)(v9 + 97);
                                                            if (*(s16 *)(v116 + 11) <= 0x1a5e) {
                                                                if (v117 < 24 && *(s16 *)(v116 + 7) > 100) {
                                                                } else {
                                                                    goto L117_l;
                                                                }
                                                            }
                                                            break;
                                                        case 4:
                                                            if (*(s16 *)(*(s32 *)(v9 + 97) + 7) <= 100) {
                                                                goto L117_l;
                                                            }
                                                            break;
                                                        case 0:
                                                            break;
                                                        default:
                                                            goto L117_l;
                                                        }
                                                        ((T *)self)->fn_004cda70(v9, 0, 0, -1, 1.0, 2);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            L117_l:;
                                ;
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 108)) = *(Words2 *)g_00ae1090;
                                if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 108)), v13 + 45) != 0 && ((Bits0_6 *)(v13 + 53))->field == 2 && v112 == 0) {
                                    if (((T *)v13)->fn_00868210(0, (u32)&(*(s32 *)(whole_frame + 32)), 0) == 0 && *&(*(s32 *)(whole_frame + 32)) != 0 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0 && *(s8 *)(v9 + 61) == 11) {
                                        if (fn_00600a50(v47, 0, 1, 0, 0) == 0) {
                                            v110 = *(s8 *)(v9 + 24);
                                            if (v110 < 32) {
                                                v111 = (s8)((Bits4_4 *)(v13 + 79))->field - 1;
                                                switch ((s32)v111) {
                                                case 2:
                                                    v109 = *(s32 *)(v9 + 97);
                                                    if (*(s16 *)(v109 + 11) <= 0x1a5e) {
                                                        if (v110 < 24 && *(s16 *)(v109 + 7) > 100) {
                                                        } else {
                                                            goto L136_l;
                                                        }
                                                    }
                                                    break;
                                                case 4:
                                                    if (*(s16 *)(*(s32 *)(v9 + 97) + 7) <= 100) {
                                                        goto L136_l;
                                                    }
                                                    break;
                                                case 0:
                                                case 1:
                                                    break;
                                                default:
                                                    goto L136_l;
                                                }
                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 1.0, 2);
                                            }
                                        }
                                    L136_l:;
                                        ;
                                        if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581) != 0) {
                                            if (fn_0053ab90(v9, (u32)g_00ae1090) >= 24 && ((T *)g_00de1f54)->fn_008d0a70(v9) != 0) {
                                                ((T *)self)->fn_004d6790(v13, 7, 1, 1);
                                            } else {
                                                ((T *)self)->fn_004d6790(v13, 7, 0, 1);
                                            }
                                        }
                                    }
                                } else {
                                    if (((Bits0_6 *)(v13 + 53))->field == 1) {
                                        v108 = *(s32 *)v9;
                                        if (v108 < *(s32 *)g_00ae2364) {
                                            v107 = *(s32 *)(v108 * 79 + g_00ae2d0c + 4);
                                            if (v107 >= 0 && v107 * 80 + *(s32 *)self != 0) {
                                                goto L421_l;
                                            }
                                        }
                                        v106 = v13 + 45;
                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 52)) = *(Words2 *)a1;
                                        if (date_later((u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)&(((T *)v106)->fn_0054c5b0(31))) != 0 && (((T *)v13)->fn_00866f60() != 0 || *(s8 *)(v13 + 73) != 0)) {
                                            v105 = ((T *)g_00de1f54)->fn_008c5cf0(v9, 0, 0);
                                            if (v105 == 0 && ((T *)g_00de1f54)->fn_008c5e40(v9, v105) == 0 && ((T *)g_00de1f54)->fn_008c1870(v9) == 0) {
                                                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581) != 0) {
                                                    ((T *)self)->fn_004da590(v9, 1, 0);
                                                }
                                                v100 = *(s8 *)(v9 + 61);
                                                if (v100 == 12) {
                                                    if (*(s32 *)(v9 + 57) != 0) {
                                                        v103 = 0;
                                                        v101 = 50;
                                                        do {
                                                            v104 = *(s32 *)(v9 + 57);
                                                            v102 = v104 + v103 + 215;
                                                            if (*(s32 *)(v104 + v103 + 215) == v9) {
                                                                *(s32 *)v102 = 0;
                                                            }
                                                            v103 = v103 + 4;
                                                            v101 = v101 - 1;
                                                        } while (v101 != 0);
                                                    }
                                                    *(s8 *)(v9 + 61) = 5;
                                                    goto L437_l;
                                                }
                                                if (v100 == 13 && fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                    if (*(s32 *)(v9 + 57) != 0) {
                                                        v98 = 0;
                                                        v96 = 50;
                                                        do {
                                                            v99 = *(s32 *)(v9 + 57);
                                                            v97 = v99 + v98 + 215;
                                                            if (*(s32 *)(v99 + v98 + 215) == v9) {
                                                                *(s32 *)v97 = 0;
                                                            }
                                                            v98 = v98 + 4;
                                                            v96 = v96 - 1;
                                                        } while (v96 != 0);
                                                    }
                                                    *(s8 *)(v9 + 61) = 6;
                                                    goto L437_l;
                                                }
                                                if (*(s8 *)(v9 + 61) == 15 && fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                    if (*(s32 *)(v9 + 57) != 0) {
                                                        v94 = 0;
                                                        v92 = 50;
                                                        do {
                                                            v95 = *(s32 *)(v9 + 57);
                                                            v93 = v95 + v94 + 215;
                                                            if (*(s32 *)(v95 + v94 + 215) == v9) {
                                                                *(s32 *)v93 = 0;
                                                            }
                                                            v94 = v94 + 4;
                                                            v92 = v92 - 1;
                                                        } while (v92 != 0);
                                                    }
                                                    *(s8 *)(v9 + 61) = 8;
                                                    goto L437_l;
                                                }
                                                ((T *)g_00de1f54)->fn_008c16b0(v9, 1, -1);
                                                goto L437_l;
                                            }
                                        }
                                    } else {
                                        if (*(s32 *)(v9 + 97) != 0 && *(s8 *)(v9 + 61) == 11 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0 && ((T *)g_00de1f54)->fn_008cca10(v9, 0) == 0) {
                                            if (*(s8 *)(v13 + 73) != 0) {
                                                v91 = ((T *)v13)->fn_00867d30() - 1;
                                                switch ((s32)v91) {
                                                case 0:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                    goto L421_l;
                                                case 2:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                    goto L421_l;
                                                case 4:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                    goto L421_l;
                                                case 6:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                    goto L421_l;
                                                case 8:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                    goto L421_l;
                                                case 10:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                    goto L421_l;
                                                case 12:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                    goto L421_l;
                                                case 1:
                                                    goto L421_l;
                                                case 3:
                                                    goto L421_l;
                                                case 5:
                                                    goto L421_l;
                                                case 7:
                                                    goto L421_l;
                                                case 9:
                                                    goto L421_l;
                                                case 11:
                                                    goto L421_l;
                                                default:
                                                    goto L421_l;
                                                }
                                            }
                                        } else if (*(s8 *)(v13 + 73) != 0) {
                                            goto L421_l;
                                        }
                                        if (((T *)g_00de1f54)->fn_008cca10(v9, 0) == 0 && ((Bits0_6 *)(v13 + 53))->field == 2) {
                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 140)) = *(Words2 *)(u32)&(((T *)a1)->fn_0054c8e0(93));
                                            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 140)), v13 + 37) != 0) {
                                                if (((T *)v13)->fn_00867d30() != 14 && ((T *)v13)->fn_00867d30() != 0 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0 && *(s32 *)(v9 + 97) != 0 && *(s8 *)(v9 + 61) == 11) {
                                                    v88 = *(s32 *)v9;
                                                    if (v88 >= *(s32 *)g_00ae2364) {
                                                        v86 = 0;
                                                    } else {
                                                        v87 = *(s32 *)(v88 * 79 + g_00ae2d0c);
                                                        if (v87 < 0) {
                                                            v86 = 0;
                                                        } else {
                                                            v86 = v87 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                                                        }
                                                    }
                                                    *(s32 *)g_00ae1080 = v86;
                                                    if (v86 != 0 && ((Bits0_6 *)(v86 + 53))->field != 5) {
                                                        v85 = *(s32 *)g_00ae23b4 + *(s32 *)(v86 + 4) * 581;
                                                        if (v85 != 0) {
                                                            v84 = *(s32 *)(v85 + 83);
                                                            if (v84 != 0) {
                                                                v90 = *(s32 *)(v9 + 97);
                                                                if (*(s16 *)(v90 + 11) > 3750 && *(s16 *)(v90 + 13) > 1750 && *(s8 *)(v9 + 89) < 15) {
                                                                    v89 = *(s8 *)(v9 + 24);
                                                                    if (v89 < 31 && v89 > 18 && fn_00544670(v84) != 0) {
                                                                        v83 = *(s32 *)(v9 + 57);
                                                                        if ((v83 == 0 || *(s16 *)(v83 + 128) <= 0x128e || *(s8 *)(v9 + 24) >= 23) && (((T *)v13)->fn_00866f60() != 0 || (s8)(*(s8 *)(v13 + 78) & 8) != 0)) {
                                                                            v82 = v13 + 78;
                                                                            *(s8 *)(v13 + 73) = 1;
                                                                            *(s8 *)(v13 + 78) = *(s8 *)v82 & 247;
                                                                            ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                                            ((T *)self)->fn_004d6d70(v13, 0);
                                                                            goto L437_l;
                                                                        }
                                                                    }
                                                                }
                                                                v81 = ((T *)v13)->fn_00867d30() - 1;
                                                                switch ((s32)v81) {
                                                                case 13:
                                                                    if (fn_0090cfc0(20) == 0) {
                                                                        v80 = *(s32 *)(g_00de1f54 + 2134);
                                                                    } else {
                                                                        goto L225_l;
                                                                    }
                                                                    break;
                                                                case 0:
                                                                    v80 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 2:
                                                                    v80 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 4:
                                                                    v80 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 6:
                                                                    v80 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 8:
                                                                    v80 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 10:
                                                                    v80 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 12:
                                                                    v80 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 1:
                                                                    goto L225_l;
                                                                case 3:
                                                                    goto L225_l;
                                                                case 5:
                                                                    goto L225_l;
                                                                case 7:
                                                                    goto L225_l;
                                                                case 9:
                                                                    goto L225_l;
                                                                case 11:
                                                                    goto L225_l;
                                                                default:
                                                                    goto L225_l;
                                                                }
                                                                ((T *)v80)->fn_00842c00(v9, 1);
                                                            } else {
                                                                goto L437_l;
                                                            }
                                                        } else {
                                                            goto L437_l;
                                                        }
                                                    } else {
                                                        goto L437_l;
                                                    }
                                                }
                                            L225_l:;
                                                ;
                                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 124)) = *(Words2 *)g_00ae1008;
                                                v79 = *(s32 *)(*(u8 (*)[8])(whole_frame + 124));
                                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 124)) + 2) == *(s16 *)(v13 + 47) && (s16)v79 == *(s16 *)(v13 + 45) && fn_0053b620(*(s8 *)(v9 + 61)) != 0 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0) {
                                                    if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                        v78 = *(u8 *)(v13 + 79) >> 4;
                                                        if (v78 > 0 && v78 <= 3 && ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    } else {
                                                        goto L421_l;
                                                    }
                                                } else {
                                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 84)) = *(Words2 *)g_00ae1068;
                                                    v77 = *(s32 *)(*(u8 (*)[8])(whole_frame + 84));
                                                    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 2) != *(s16 *)(v13 + 47) || (s16)v77 != *(s16 *)(v13 + 45)) {
                                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)g_00dd6ec8;
                                                        if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(a1 + 2) && *(s16 *)(*(u8 (*)[8])(whole_frame + 4)) == *(s16 *)a1) {
                                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 100)) = *(Words2 *)g_00ae1068;
                                                            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 100)), v13 + 45) == 0) {
                                                                goto L257_l;
                                                            }
                                                        } else {
                                                            goto L257_l;
                                                        }
                                                    }
                                                    if (fn_0053b620(*(s8 *)(v9 + 61)) != 0 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0) {
                                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 116)) = *(Words2 *)g_00ae1068;
                                                        v76 = *(s32 *)(*(u8 (*)[8])(whole_frame + 116));
                                                        if (*(s16 *)((*(u8 (*)[8])(whole_frame + 116)) + 2) == *(s16 *)(v13 + 47) && (s16)v76 == *(s16 *)(v13 + 45)) {
                                                            if (fn_0053ab90(v9, (u32)g_00ae1068) >= 24 && ((T *)g_00de1f54)->fn_008d0a70(v9) != 0) {
                                                                v75 = 1;
                                                            } else {
                                                                v75 = 0;
                                                            }
                                                            ((T *)self)->fn_004d6790(v13, 6, v75, 0);
                                                        }
                                                        if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            v74 = *(u8 *)(v13 + 79) >> 4;
                                                            if (v74 > 0 && (v74 <= 3 || v74 == 5) && ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0 && ((T *)self)->fn_004cda70(v9, 0, 0, -1, 1.0, 2) == 0) {
                                                                {
                                                                Record_3e9 o_frame_128;
                                                                *(s32 *)&o_frame_128 = *(s32 *)v9;
                                                                v73 = *(s32 *)v47;
                                                                v71 = *(s8 *)(v9 + 61);
                                                                *(s8 *)((u8 *)&o_frame_128 + 53) = *(s8 *)((u8 *)&o_frame_128 + 53) & 194 | 2;
                                                                v72 = *(u8 *)(v13 + 79);
                                                                *(s32 *)((u8 *)&o_frame_128 + 4) = v73;
                                                                ((Bits4_4 *)((u8 *)&o_frame_128 + 79))->field = v72 >> 4;
                                                                *(s8 *)((u8 *)&o_frame_128 + 80) = 1;
                                                                *(s32 *)((u8 *)&o_frame_128 + 89) = -1;
                                                                *(s8 *)((u8 *)&o_frame_128 + 97) = v71;
                                                                ((T *)self)->fn_004d49a0((u32)(u8 *)&o_frame_128, 1);
                                                                }
                                                                goto L316_l;
                                                            }
                                                            goto L421_l;
                                                        }
                                                        goto L421_l;
                                                    }
                                                L257_l:;
                                                    ;
                                                    if ((((T *)v13)->fn_00867d30() == 3 || ((T *)v13)->fn_00867d30() == 5) && fn_0053b620(*(s8 *)(v9 + 61)) != 0 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0) {
                                                        if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            v70 = (s8)((Bits4_4 *)(v13 + 79))->field - 1;
                                                            switch ((s32)v70) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                    ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 3:
                                                            case 4:
                                                                goto L394_l;
                                                            default:
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    } else if (((T *)v13)->fn_00867d30() == 1 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0) {
                                                        if (*(s32 *)(v9 + 97) != 0 && *(s8 *)(v9 + 61) == 11) {
                                                            if (fn_0053ab90(v9, (u32)g_00ae1090) >= 24 && ((T *)g_00de1f54)->fn_008d0a70(v9) != 0) {
                                                                ((T *)self)->fn_004d6790(v13, 5, 1, 1);
                                                            } else {
                                                                ((T *)self)->fn_004d6790(v13, 5, 0, 1);
                                                            }
                                                        } else if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581) != 0) {
                                                            ((T *)self)->fn_004d6790(v13, 5, 0, 0);
                                                        } else {
                                                            ((T *)self)->fn_004cda70(v9, 0, 0, -1, 1.0, 2);
                                                        }
                                                        if (fn_0053b620(*(s8 *)(v9 + 61)) != 0 && fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            v69 = (s8)((Bits4_4 *)(v13 + 79))->field - 1;
                                                            switch ((s32)v69) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                    if (((T *)self)->fn_004cda70(v9, 0, 0, -1, 1.1, 2) == 0) {
                                                                        Record_3e9 o_frame_278;
                                                                        v66 = *(s32 *)v9;
                                                                        *(s32 *)&o_frame_278 = v66;
                                                                        *(s8 *)((u8 *)&o_frame_278 + 80) = 1;
                                                                        *(s32 *)((u8 *)&o_frame_278 + 4) = *(s32 *)v47;
                                                                        v68 = *(s8 *)((u8 *)&o_frame_278 + 53) & 194;
                                                                        *(s8 *)((u8 *)&o_frame_278 + 97) = *(s8 *)(v9 + 61);
                                                                        v67 = *(u8 *)(v13 + 79);
                                                                        *(s8 *)((u8 *)&o_frame_278 + 53) = v68 | 2;
                                                                        *(s32 *)((u8 *)&o_frame_278 + 89) = -1;
                                                                        ((Bits4_4 *)((u8 *)&o_frame_278 + 79))->field = v67 >> 4;
                                                                        v65 = v66 * 79;
                                                                        v64 = g_00ae2d0c;
                                                                        *(s8 *)(v65 + v64 + 11) = *(s8 *)(v65 + v64 + 11) | 128;
                                                                        ((T *)self)->fn_004d49a0((u32)(u8 *)&o_frame_278, 1);
                                                                    } else {
                                                                        goto L421_l;
                                                                    }
                                                                } else if (((T *)self)->fn_004cda70(v9, 0, 0, -1, 1.0, 2) == 0) {
                                                                    Record_3e9 o_frame_198;
                                                                    v60 = *(s32 *)v9;
                                                                    *(s32 *)&o_frame_198 = v60;
                                                                    *(s8 *)((u8 *)&o_frame_198 + 80) = 1;
                                                                    v63 = *(s8 *)((u8 *)&o_frame_198 + 53) & 194;
                                                                    *(s32 *)((u8 *)&o_frame_198 + 4) = *(s32 *)v47;
                                                                    v62 = *(s8 *)(v9 + 61);
                                                                    *(s8 *)((u8 *)&o_frame_198 + 53) = v63 | 2;
                                                                    v61 = *(u8 *)(v13 + 79);
                                                                    *(s8 *)((u8 *)&o_frame_198 + 97) = v62;
                                                                    *(s32 *)((u8 *)&o_frame_198 + 89) = -1;
                                                                    ((Bits4_4 *)((u8 *)&o_frame_198 + 79))->field = v61 >> 4;
                                                                    v59 = v60 * 79;
                                                                    v58 = g_00ae2d0c;
                                                                    *(s8 *)(v59 + v58 + 11) = *(s8 *)(v59 + v58 + 11) | 128;
                                                                    ((T *)self)->fn_004d49a0((u32)(u8 *)&o_frame_198, 1);
                                                                } else {
                                                                    goto L421_l;
                                                                }
                                                                break;
                                                            case 3:
                                                            case 4:
                                                            case 5:
                                                                goto L394_l;
                                                            default:
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    } else if (((T *)v13)->fn_00867d30() == 7 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0) {
                                                        if (*(s32 *)(v9 + 97) != 0 && *(s8 *)(v9 + 61) == 11) {
                                                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581) != 0) {
                                                                if (fn_0053ab90(v9, (u32)g_00ae1010) >= 24 && ((T *)g_00de1f54)->fn_008d0a70(v9) != 0) {
                                                                    ((T *)self)->fn_004d6790(v13, 1, 1, 0);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->fn_004d6790(v13, 1, 0, 0);
                                                                goto L421_l;
                                                            }
                                                            if (fn_0053b620(*(s8 *)(v9 + 61)) != 0) {
                                                                v57 = (s8)((Bits4_4 *)(v13 + 79))->field - 1;
                                                                switch ((s32)v57) {
                                                                case 0:
                                                                case 1:
                                                                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                        if (((T *)self)->fn_004cda70(v9, 0, 0, -1, 1.3, 2) == 0) {
                                                                            Record_3e9 o_frame_3e9;
                                                                            v53 = *(s32 *)v9;
                                                                            *(s32 *)&o_frame_3e9 = v53;
    *(s32 *)((u8 *)&o_frame_3e9 + 4) = *(s32 *)v47;
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 80) = 1;
                                                                            v56 = *(s8 *)((u8 *)&o_frame_3e9 + 53) & 194;
                                                                            v55 = *(s8 *)(v9 + 61);
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 53) = v56 | 2;
                                                                            v54 = *(u8 *)(v13 + 79);
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 97) = v55;
                                                                            *(s32 *)((u8 *)&o_frame_3e9 + 89) = -1;
                                                                            ((Bits4_4 *)((u8 *)&o_frame_3e9 + 79))->field = v54 >> 4;
                                                                            v52 = v53 * 79;
                                                                            v51 = g_00ae2d0c;
                                                                            *(s8 *)(v52 + v51 + 11) = *(s8 *)(v52 + v51 + 11) | 128;
                                                                            ((T *)self)->fn_004d49a0((u32)(u8 *)&o_frame_3e9, 1);
                                                                        } else {
                                                                            goto L421_l;
                                                                        }
                                                                    } else if (((T *)self)->fn_004cda70(v9, 0, 0, -1, 1.0, 2) == 0) {
                                                                        Record_3e9 o_frame_2e8;
                                                                        v43 = *(s32 *)v9;
                                                                        *(s32 *)&o_frame_2e8 = v43;
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 80) = 1;
                                                                        v46 = *(s8 *)((u8 *)&o_frame_2e8 + 53) & 194;
                                                                        *(s32 *)((u8 *)&o_frame_2e8 + 4) = *(s32 *)v47;
                                                                        v45 = *(s8 *)(v9 + 61);
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 53) = v46 | 2;
                                                                        v44 = *(u8 *)(v13 + 79);
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 97) = v45;
                                                                        *(s32 *)((u8 *)&o_frame_2e8 + 89) = -1;
                                                                        ((Bits4_4 *)((u8 *)&o_frame_2e8 + 79))->field = v44 >> 4;
                                                                        v42 = v43 * 79;
                                                                        v41 = g_00ae2d0c;
                                                                        *(s8 *)(v42 + v41 + 11) = *(s8 *)(v42 + v41 + 11) | 128;
                                                                        ((T *)self)->fn_004d49a0((u32)(u8 *)&o_frame_2e8, 1);
                                                                    } else {
                                                                        goto L421_l;
                                                                    }
                                                                    break;
                                                                case 2:
                                                                case 3:
                                                                case 4:
                                                                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                        ((T *)self)->fn_004cda70(v9, 0, 0, -1, -0x66666666, 0x3ff19999, 2);
                                                                        goto L421_l;
                                                                    }
                                                                    ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                    goto L421_l;
                                                                case 5:
                                                                    goto L394_l;
                                                                default:
                                                                    goto L421_l;
                                                                }
                                                            } else {
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581) != 0) {
                                                                ((T *)self)->fn_004d6790(v13, 1, 0, 0);
                                                                goto L421_l;
                                                            }
                                                            goto L394_l;
                                                        }
                                                    } else if ((((T *)v13)->fn_00867d30() == 9 || ((T *)v13)->fn_00867d30() == 11) && fn_0053b620(*(s8 *)(v9 + 61)) != 0 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0) {
                                                        if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            v40 = (s8)((Bits4_4 *)(v13 + 79))->field - 1;
                                                            switch ((s32)v40) {
                                                            case 0:
                                                            case 1:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                    ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 2:
                                                            case 3:
                                                            case 4:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                    ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 5:
                                                                goto L394_l;
                                                            default:
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    } else if (((T *)v13)->fn_00867d30() == 13 && ((T *)g_00b7434c)->fn_007a7eb0(v9) == 0) {
                                                        if (*(s32 *)(v9 + 97) != 0 && *(s8 *)(v9 + 61) == 11) {
                                                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581) != 0) {
                                                                if (fn_0053ab90(v9, (u32)g_00ae1048) >= 24 && ((T *)g_00de1f54)->fn_008d0a70(v9) != 0) {
                                                                    ((T *)self)->fn_004d6790(v13, 4, 1, 0);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->fn_004d6790(v13, 4, 0, 0);
                                                                goto L421_l;
                                                            }
                                                            v39 = (s8)((Bits4_4 *)(v13 + 79))->field - 1;
                                                            switch ((s32)v39) {
                                                            case 0:
                                                            case 1:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                    ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 2:
                                                            case 3:
                                                            case 4:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                    ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 5:
                                                                goto L394_l;
                                                            default:
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581) != 0) {
                                                                ((T *)self)->fn_004d6790(v13, 4, 0, 0);
                                                                goto L421_l;
                                                            }
                                                            goto L394_l;
                                                        }
                                                    } else {
                                                        v38 = *(s32 *)(a1 + 4);
                                                        *(s32 *)((u8 *)&frame__0 + 72) = *(s32 *)a1;
                                                        *(s32 *)((u8 *)&frame__0 + 76) = v38;
                                                        if (date_earlier((u32)((u8 *)&frame__0 + 72), v13 + 45) == 0) {
                                                            *(s8 *)(v13 + 53) = *(s8 *)(v13 + 53) & 193 | 1;
                                                            ((T *)self)->fn_004da590(v9, 2, 0);
                                                            if (*(s32 *)(v9 + 97) != 0 && *(s8 *)(v9 + 61) == 11) {
                                                                if (((T *)v13)->fn_00866f60() == 0 && (s8)(*(s8 *)(v13 + 78) & 8) == 0) {
                                                                    v37 = *(s32 *)v9;
                                                                    if (v37 >= *(s32 *)g_00ae2364) {
                                                                        v35 = 0;
                                                                    } else {
                                                                        v36 = *(s32 *)(v37 * 79 + g_00ae2d0c);
                                                                        if (v36 < 0) {
                                                                            v35 = 0;
                                                                        } else {
                                                                            v35 = v36 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                                                                        }
                                                                    }
                                                                    *(s32 *)g_00ae1080 = v35;
                                                                    if (v35 != 0) {
                                                                        v34 = *(s32 *)g_00ae23b4;
                                                                        if (*(s32 *)(v35 + 4) * 581 + v34 != 0) {
                                                                            v33 = *(s32 *)v9;
                                                                            if (v33 >= *(s32 *)g_00ae2364) {
                                                                                v31 = 0;
                                                                            } else {
                                                                                v32 = *(s32 *)(v33 * 79 + g_00ae2d0c);
                                                                                if (v32 < 0) {
                                                                                    v31 = 0;
                                                                                } else {
                                                                                    v31 = v32 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                                                                                }
                                                                            }
                                                                            *(s32 *)g_00ae1080 = v31;
                                                                            if (v31 != 0) {
                                                                                v30 = v34 + *(s32 *)(v31 + 4) * 581;
                                                                            } else {
                                                                                v30 = 0;
                                                                            }
                                                                            if (((T *)g_00b7431c)->fn_007875e0(v30) != 0) {
                                                                                goto L421_l;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                        v29 = (s8)((Bits4_4 *)(v13 + 79))->field - 1;
                                                                        switch ((s32)v29) {
                                                                        case 0:
                                                                        case 1:
                                                                            if (*(s32 *)(*(s32 *)v9 * 79 + g_00ae2d0c + 4) != -1) {
                                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                                    ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                                    goto L421_l;
                                                                                }
                                                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                                goto L421_l;
                                                                            }
                                                                            goto L421_l;
                                                                        case 2:
                                                                        case 3:
                                                                        case 4:
                                                                            if (*(s32 *)(*(s32 *)v9 * 79 + g_00ae2d0c + 4) != -1) {
                                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, v9, 0, 0) != 0) {
                                                                                    ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                                    goto L421_l;
                                                                                }
                                                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                                goto L421_l;
                                                                            }
                                                                            goto L421_l;
                                                                        case 5:
                                                                            if (*(s32 *)(*(s32 *)v9 * 79 + g_00ae2d0c + 4) != -1) {
                                                                                goto L394_l;
                                                                            }
                                                                            goto L421_l;
                                                                        default:
                                                                            if (*(s32 *)(v9 + 57) != 0 && *(s32 *)(v9 + 97) != 0 && *(s8 *)(v9 + 61) == 11 && fn_005444a0(v9, 0) != 0) {
                                                                                v28 = ((T *)g_00de1f54)->fn_008c5cf0(v9, 0, 0);
                                                                                if (v28 == 0 && ((T *)g_00de1f54)->fn_008c5e40(v9, v28) == 0 && ((T *)g_00de1f54)->fn_008c1870(v9) == 0) {
                                                                                    ((T *)g_00de1f54)->fn_008c16b0(v9, 1, -1);
                                                                                    goto L421_l;
                                                                                }
                                                                                goto L421_l;
                                                                            }
                                                                            goto L421_l;
                                                                        }
                                                                    } else {
                                                                        goto L421_l;
                                                                    }
                                                                } else {
                                                                    v27 = v13 + 78;
                                                                    *(s8 *)(v13 + 73) = 1;
                                                                    *(s8 *)(v13 + 78) = *(s8 *)v27 & 247;
                                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v9, 1);
                                                                    goto L421_l;
                                                                }
                                                            } else {
                                                                if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v13 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                    goto L394_l;
                                                                }
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    }
                                                L316_l:;
                                                    ;
                                                    goto L421_l;
                                                }
                                            L394_l:;
                                                ;
                                                ((T *)self)->fn_004cda70(v9, 0, 0, -1, 0, 0x3ff00000, 2);
                                            }
                                        }
                                    }
                                L421_l:;
                                    ;
                                    v25 = *(s32 *)a1;
                                    v26 = *(s32 *)(a1 + 4);
                                    *(s32 *)((u8 *)&frame__0 + 8) = v25;
                                    *(s32 *)((u8 *)&frame__0 + 12) = v26;
                                    if (*(s16 *)((u8 *)&frame__0 + 10) == *(s16 *)(v13 + 47) && (s16)v25 == *(s16 *)(v13 + 45) && ((Bits0_6 *)(v13 + 53))->field == 5) {
                                        ((T *)self)->fn_004da590(v9, 5, 0);
                                        ((T *)g_00b74350)->fn_007c5fe0(v9, -1, 0, 0, -1, 0);
                                        v23 = *(s32 *)(*(s32 *)v9 * 79 + g_00ae2d0c);
                                        if (v23 != -1) {
                                            v22 = v23 * 80 + *(s32 *)self;
                                            v24 = *(s32 *)g_00ae23b4;
                                            v21 = v22 + 4;
                                            *(s32 *)v22 = -1;
                                            v20 = v24 + *(s32 *)v21 * 581;
                                            *(s32 *)(*(s32 *)v9 * 79 + g_00ae2d0c) = -1;
                                            v19 = ((T *)g_00ae2a38)->fn_005a0590(v20);
                                            if (v19 != 0) {
                                                ((T *)v19)->fn_00598370();
                                            }
                                        }
                                        ((T *)g_00de1d08)->fn_00896c60(*(s32 *)(v9 + 57), v9, 0, 1);
                                        ((T *)g_00de1d08)->fn_00896c60(*(s32 *)(v9 + 57), v9, 1, 1);
                                        fn_0053c190(*(s32 *)(v9 + 57), v9, 0, 1, 0);
                                    } else {
                                        v16 = *(s32 *)a1;
                                        v18 = *(s32 *)(a1 + 4);
                                        *(s32 *)&frame__0 = v16;
                                        v17 = *(s16 *)(v13 + 47);
                                        *(s32 *)((u8 *)&frame__0 + 4) = v18;
                                        if (*(s16 *)((u8 *)&frame__0 + 2) == v17 && (s16)v16 == *(s16 *)(v13 + 45) && ((Bits0_6 *)(v13 + 53))->field != 5) {
                                            v12 = v13 + 73;
                                            *(s8 *)(v13 + 53) = *(s8 *)(v13 + 53) & 193 | 1;
                                            if (*(s8 *)v12 != 0) {
                                                v11 = *(s32 *)v9;
                                                if (v11 < *(s32 *)g_00ae2364) {
                                                    v10 = *(s32 *)(v11 * 79 + g_00ae2d0c + 4);
                                                    if (v10 >= 0 && v10 * 80 + *(s32 *)self != 0) {
                                                        goto L437_l;
                                                    }
                                                }
                                                if (((T *)g_00de1f54)->fn_008c5cf0(v9, 0, 0) == 0) {
                                                    ((T *)self)->fn_004da590(v9, 2, 1);
                                                    ((T *)g_00de1f54)->fn_008c1af0(v9, *(s32 *)(v9 + 57), 0, -1, 0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L437_l:;
            ;
        }
        v7 = *(s16 *)a1;
        if (v7 == 36 || v7 == 200) {
            v6 = *(s32 *)(self + 20);
            if (v6 > 0) {
                v2 = *(s32 *)(self + 24);
                if (v2 < v6) {
                    v5 = *(s32 *)(self + 12);
                    v4 = v5 + v2 * 14;
                    if (v2 < v6) {
                        do {
                            *(s32 *)v5 = *(s32 *)v4;
                            ((T *)(v5 + 4))->fn_00417c10(v4 + 4);
                            v5 = v5 + 14;
                            v3 = v4 + 14;
                            *(s8 *)(v5 - 2) = *(s8 *)(v4 + 12);
                            *(s8 *)(v5 - 1) = *(s8 *)(v3 - 1);
                            v2 = v2 + 1;
                            v4 = v3;
                        } while (v2 < *(s32 *)(self + 20));
                    }
                    v1 = *(s32 *)(self + 20) - *(s32 *)(self + 24);
                    *(s32 *)(self + 24) = 0;
                    *(s32 *)(self + 20) = v1;
                }
            }
        }
    }
    if (*(s32 *)(self + 28) != 0) {
        fn_00945333(*(s32 *)(self + 12) + *(s32 *)(self + 24) * 14, *(s32 *)(self + 20) - *(s32 *)(self + 24), 14, (u32)fn_004dc910);
        *(s32 *)(self + 28) = 0;
    }
    ((T *)self)->fn_004cd9c0(a1, a2);
}
