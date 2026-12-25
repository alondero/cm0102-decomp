#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00989ad8[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_009ced08[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_00a8562c[];
extern "C" u8 g_00a8b134[];
extern "C" u8 g_00a8b144[];
extern "C" u8 g_00a8b16c[];
extern "C" u8 g_00a8b1c8[];
extern "C" u8 g_00a8b1e4[];
extern "C" u8 g_00a8b224[];
extern "C" u8 g_00a8b23c[];
extern "C" u8 g_00a8b2b0[];
extern "C" u8 g_00a8b2cc[];
extern "C" u8 g_00a8b320[];
extern "C" s32 g_00ad9c60;
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b74448;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_0048bc00(s32, s32);
void fn_004dd0f0(s32, s32, s32, s32);
void fn_004e53e0(s32);
void fn_00538bc0(s32);
s32 fn_0053b3d0(s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053b7c0(s32, s32, s32);
s32 fn_0053cb80(s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
void fn_005a8380(s32);
void fn_005f11c0(s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_00778f60(s32, s32, s32);
void fn_007961b0(s32);
void fn_007a2a50(s32, s32);
void fn_007e5b10(s32, s32);
void fn_008702a0(s32, s32, s32, s32, s32);
s32 fn_0088b2f0(s32);
void fn_008e9350(s32, s32);
void fn_008e9550(s32, s32);
void fn_008f0e40(s32, s32, s32, s32);
void fn_008f2470(s32, s32);
void fn_008f4160(s32, s32);
void fn_008f4c70(s32);
void fn_008f6770(s32, s32, s32, s32);
void fn_008f8120(s32, s32);
void fn_008f8630(s32);
void fn_008f8be0(s32);
void fn_008f9690(s32);
void fn_008fbcc0(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
void fn_0088bc70();
void fn_0088bee0();
void fn_0088c100();
void fn_0088c360();
struct T {
    void fn_00417fe0(s32, s32);
    s32 fn_004cbd20(s32, s32, s32);
    s16 fn_0054cf70();
    s8 fn_0054cfb0();
    s32 fn_006005e0(s32, s32);
    s32 fn_00600740(s32, s32);
    void fn_007f75f0(s32, s32);
    s8 fn_007f8ff0(s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00842c00(s32, s32);
    s32 fn_008c5450(s32, s32);
    s32 fn_008ce990(s32, s32, s32, s32);
    void fn_008d0590(s32, s32, s32, s32, s32, s32, s32);
};

s32 fn_00889c30(s32 a1)
{
    u8 whole_frame[664];










    s32 v1;
    s32 v2;
    u32 v3;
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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    s16 v20;
    s16 v21;
    s16 v22;
    s32 v23;
    s16 v24;
    s16 v25;
    s32 v26;
    s16 v27;
    s16 v28;
    s32 v29;
    s16 v30;
    s16 v31;
    s32 v32;
    s16 v33;
    s16 v34;
    s32 v35;
    s16 v36;
    s16 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s16 v41;
    s16 v42;
    s32 v43;
    s16 v44;
    s16 v45;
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
    s16 v56;
    s16 v57;
    s32 v58;
    s32 v59;
    s16 v60;
    s16 v61;
    s32 v62;
    s32 v63;
    s16 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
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
    s32 v80;
    s32 v81;
    s32 v82;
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
    s32 v115;
    s32 v116;
    s32 v117;
    s32 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    s32 v122;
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
    u16 v140;
    s32 v141;
    s32 v142;
    s32 v143;
    s32 v144;
    s32 v145;
    s32 v146;
    s32 v147;
    s32 v148;
    s32 v149;
    s32 v150;
    s32 v151;
    s32 v152;
    s32 v153;
    s32 v154;
    s32 v155;
    s32 v156;
    s32 v157;
    s32 v158;
    s32 v159;
    s32 v160;
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    *&(*(s32 *)(whole_frame + 4)) = ((T *)(u32)g_00b74450)->fn_007ff010(17);
    *&(*(s32 *)(whole_frame + 8)) = ((T *)(u32)g_00b74450)->fn_007ff010(18);
    v158 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    v160 = g_00b77c84;
    *&(*(s32 *)(whole_frame + 0)) = v158;
    if (v160 != 0) {
        if (g_00dd6be0 == 24) {
            v159 = g_00dd6be4;
            g_00dd6be0 = 0;
            g_00dd6be4 = 0;
            if (v159 == 2) {
                v157 = ((T *)(u32)g_00b74450)->fn_007ff010(13);
                ((T *)*(s32 *)(v157 + 31))->fn_00417fe0(v158, v5);
                ((T *)(u32)g_00b74450)->fn_007ff270(13, 0, 0);
                v1 = -10;
                return v1;
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(13, 0, 0);
        }
        v156 = g_00dd6be0;
        if (v156 == 39) {
            v156 = 0;
            g_00dd6be4 = 0;
            g_00dd6be0 = 0;
        }
        if (v156 == 66) {
            v156 = 0;
            g_00dd6be4 = 0;
            g_00dd6be0 = 0;
        }
        if (v156 == 60) {
            g_00dd6be0 = 0;
            g_00dd6be4 = 0;
        }
    }
    v154 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v154 == 60) {
        ((T *)(u32)g_00b74450)->fn_007ff270(20, 1, 0);
    } else {
        v152 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v152 == 61) {
            ((T *)(u32)g_00b74450)->fn_007ff270(20, 0, 0);
        } else {
            v150 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v150 == 1) {
                v149 = row_second((u32)g_00b74450, (s16)a1);
                fn_008702a0(v149, 1, 1, 1, 0);
            } else {
                v147 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                if (v147 == 31) {
                    fn_004e53e0(v5);
                } else {
                    v145 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                    if (v145 == 30) {
                        v142 = *(s32 *)(v5 + 8);
                        if (v142 == 0) {
                            v142 = (u32)g_00989ad8;
                        }
                        v143 = *(s32 *)(v5 + 4);
                        if (v143 == 0) {
                            v143 = (u32)g_00989ad8;
                        }
                        v140 = *(u16 *)(v5 + 18);
                        v144 = v5 + 16;
                        v141 = ((T *)v144)->fn_0054cfb0() + 1;
                        fn_00944c9f((u32)g_00de1f64, (u32)g_009ced08, v143, v142, ((T *)v144)->fn_0054cf70(), v141, v140);
                        fn_005f11c0((u32)g_00de1f64);
                    } else {
                        v138 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                        if (v138 == 2) {
                            v135 = row_second((u32)g_00b74450, (s16)a1);
                            v137 = *(s32 *)(*(s32 *)(g_00ad9c60 + 8) + *(s32 *)(v135 + 13) * 4);
                            ((T *)(u32)g_00b74450)->fn_007ff270(13, v135, 0);
                            fn_0053dba0(v5, (u32)(*(u8 (*)[200])(whole_frame + 52)), 200, 1);
                            v136 = *(s32 *)(v135 + 9);
                            if (v136 != 0) {
                                fn_0053b7c0(v136, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)));
                            } else {
                                if (*(s8 *)(v137 + 18) == 1) {
                                    fn_0053b640(fn_0053b3d0(*(s32 *)(v137 + 14)), 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)));
                                    goto L73_l;
                                }
                                fn_0053b7c0(*(s32 *)g_009cf79c * 107 + g_00ae23d0, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)));
                            }
                        L73_l:;
                            ;
                            v131 = *&(*(s32 *)(whole_frame + 8));
                            v132 = *&(*(s32 *)(whole_frame + 4));
                            v133 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8b320, (u32)(*(u8 (*)[200])(whole_frame + 52)), *(s32 *)(v135 + 5) + 4);
                            {

                                v134 = fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 252)), (u32)g_009909b8);
                            }
                            fn_00591840(fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 452)), (u32)g_00a8562c), v134, v133, 1, v132, v131, 24);
                        } else {
                            v129 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                            if (v129 == 3) {
                                *&(*(s32 *)(whole_frame + 0)) = 0;
                                v128 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57);
                                if (((T *)*(s32 *)g_00ae1050)->fn_004cbd20(v5, v128, (u32)&(*(s32 *)(whole_frame + 0))) == 0) {
                                    fn_0053dba0(v5, (u32)(*(u8 (*)[200])(whole_frame + 52)), 200, 1);
                                    fn_0053b640(v128, 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)));
                                    v125 = *&(*(s32 *)(whole_frame + 8));
                                    v126 = *&(*(s32 *)(whole_frame + 4));
                                    v127 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8b2cc, *(s8 *)(*&(*(s32 *)(whole_frame + 0)) + 82), *(s8 *)(*&(*(s32 *)(whole_frame + 0)) + 82), *&(*(s32 *)(whole_frame + 0)) + 56);
                                    {
                                        u8 local_19c_2[200];
                                        fn_00591840((u32)(*(u8 (*)[200])(whole_frame + 52)), fn_0066f4e0((u32)local_19c_2, (u32)g_00a8b2b0), v127, 0, v126, v125, 39);
                                    }
                                    goto L399_l;
                                }
                            } else {
                                v123 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v123 == 29) {
                                    v122 = g_00de1f54;
                                    if (v122 != 0) {
                                        v121 = *(s32 *)(v122 + 2134);
                                        if (v121 != 0) {
                                            ((T *)v121)->fn_00842c00(v5, 1);
                                        }
                                    }
                                    v1 = -11;
                                    return v1;
                                }
                                v119 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v119 == 44) {
                                    fn_007961b0(v5);
                                    goto L399_l;
                                }
                                v117 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v117 == 46) {
                                    fn_007e5b10(v5, 1);
                                    goto L399_l;
                                }
                                v115 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v115 == 45) {
                                    fn_007e5b10(v5, 0);
                                    goto L399_l;
                                }
                                v113 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v113 == 42) {
                                    v110 = *(s32 *)(v5 + 57);
                                    if (v110 == 0) {
                                        v1 = -11;
                                        return v1;
                                    }
                                    v111 = fn_00540a50(v110, (u32)&(*(s32 *)(whole_frame + 0)), 1);
                                    if (v111 != 0 && *&(*(s32 *)(whole_frame + 0)) == 0) {
                                        v110 = v111;
                                    }
                                    v108 = fn_0053cb80(v110);
                                    if (v108 == v5) {
                                        v108 = 0;
                                    } else if (v108 != 0) {
                                        goto L132_l;
                                    }
                                    v112 = 0;
                                    v109 = v110 + 415;
                                    while (1) {
                                        if (v112 < 5) {
                                            v108 = *(s32 *)v109;
                                            v112 = v112 + 1;
                                            v109 = v109 + 4;
                                            if (v108 == v5) {
                                                v108 = 0;
                                            } else if (v108 != 0) {
                                                break;
                                            }
                                        } else {
                                            if (v108 == 0) {
                                                v1 = -11;
                                                return v1;
                                            }
                                            break;
                                        }
                                    }
                                L132_l:;
                                    ;
                                    fn_0048bc00(v5, v108);
                                    v1 = -11;
                                    return v1;
                                }
                                v106 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v106 == 43) {
                                    v104 = *(s32 *)(v5 + 57);
                                    v102 = 0;
                                    if (v104 == 0) {
                                        v1 = -11;
                                        return v1;
                                    }
                                    v105 = 0;
                                    v103 = v104 + 463;
                                    do {
                                        if (v105 >= 3) {
                                            if (v102 == 0) {
                                                v1 = -11;
                                                return v1;
                                            }
                                            break;
                                        }
                                        v102 = *(s32 *)v103;
                                        v105 = v105 + 1;
                                        v103 = v103 + 4;
                                    } while (v102 == 0);
                                    fn_007a2a50(v5, v102);
                                    v1 = -11;
                                    return v1;
                                }
                                v100 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v100 == 35) {
                                    fn_00538bc0(v5);
                                    v1 = -11;
                                    return v1;
                                }
                                v98 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v98 == 5) {
                                    fn_008f6770(v5, 0, -1, 0);
                                    goto L399_l;
                                }
                                v96 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v96 == 36) {
                                    fn_005a8380(v5);
                                    goto L399_l;
                                }
                                v94 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v94 == 6) {
                                    if (((T *)g_00de1f54)->fn_008c5450(v5, (u32)&(*(s32 *)(whole_frame + 0))) != 0) {
                                        fn_0053dba0(v5, (u32)(*(u8 (*)[200])(whole_frame + 52)), 200, 1);
                                        v91 = *&(*(s32 *)(whole_frame + 8));
                                        v92 = *&(*(s32 *)(whole_frame + 4));
                                        v93 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8b23c, *(s8 *)(*&(*(s32 *)(whole_frame + 0)) + 82), *(s8 *)(*&(*(s32 *)(whole_frame + 0)) + 82), (u32)(*(u8 (*)[200])(whole_frame + 52)), *&(*(s32 *)(whole_frame + 0)) + 56);
                                        {
                                            u8 local_19c_3[200];
                                            fn_00591840((u32)(*(u8 (*)[200])(whole_frame + 52)), fn_0066f4e0((u32)local_19c_3, (u32)g_00a8b224), v93, 0, v92, v91, 60);
                                        }
                                        goto L399_l;
                                    }
                                    fn_004dd0f0(v5, 0, 0, 0);
                                    goto L399_l;
                                }
                                v89 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v89 == 7) {
                                    fn_008f8120(v5, 0);
                                    goto L399_l;
                                }
                                v87 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v87 == 8) {
                                    fn_008f8120(v5, 0);
                                    goto L399_l;
                                }
                                v85 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v85 == 25) {
                                    fn_008f8120(v5, 1);
                                    goto L399_l;
                                }
                                v83 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v83 == 26) {
                                    fn_008f8120(v5, 1);
                                    goto L399_l;
                                }
                                v81 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v81 == 9) {
                                    fn_008f8630(v5);
                                    goto L399_l;
                                }
                                v79 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v79 == 10) {
                                    fn_008f4160(v5, 0);
                                    goto L399_l;
                                }
                                v77 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v77 == 11) {
                                    fn_008f4160(v5, 1);
                                    goto L399_l;
                                }
                                v75 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v75 == 12) {
                                    fn_004dd0f0(v5, row_second((u32)g_00b74450, (s16)a1), 1, 0);
                                    goto L399_l;
                                }
                                v73 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v73 == 13) {
                                    v71 = row_second((u32)g_00b74450, (s16)a1);
                                    v72 = *(s32 *)v71;
                                    if (*(s8 *)(v72 + 44) == 2) {
                                        fn_008f2470(v72, *(s32 *)(v72 + 36));
                                        goto L399_l;
                                    }
                                    fn_008f4c70(v71);
                                    goto L399_l;
                                }
                                v69 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v69 == 14) {
                                    fn_008e9350(v5, row_second((u32)g_00b74450, (s16)a1));
                                    goto L399_l;
                                }
                                v67 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v67 == 15) {
                                    v66 = *&(*(s32 *)(whole_frame + 0));
                                    if (((T *)g_00de1f54)->fn_008ce990(v5, *(s32 *)(v66 + 57), (u32)&(*(s32 *)(whole_frame + 12)), 0) == 0) {
                                        fn_008f0e40(v5, *(s32 *)(v66 + 57), *&(*(s32 *)(whole_frame + 12)), 3);
                                        goto L399_l;
                                    }
                                    fn_004dd0f0(v5, 0, 1, 0);
                                    goto L399_l;
                                }
                                v63 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                                if (v63 == 16) {
                                    v49 = *&(*(s32 *)(whole_frame + 0));
                                    v48 = ((T *)g_00de1f54)->fn_008ce990(v5, *(s32 *)(v49 + 57), (u32)&(*(s32 *)(whole_frame + 12)), 0);
                                    if (v48 == 0) {
                                        fn_008f0e40(v5, *(s32 *)(v49 + 57), *&(*(s32 *)(whole_frame + 12)), v48);
                                        goto L307_l;
                                    }
                                    if (*(s32 *)(v5 + 57) != 0) {
                                        fn_008e9350(v5, 0);
                                        goto L399_l;
                                    }
                                }
                                v62 = row_first((u32)g_00b74450, (s16)a1);
                                v60 = v62;
                                if ((s16)v62 == 0) {
                                    v60 = g_00dd6bde;
                                }
                                if (v60 == 23) {
                                    v59 = *&(*(s32 *)(whole_frame + 0));
                                    if (((T *)g_00de1f54)->fn_008ce990(v5, *(s32 *)(v59 + 57), (u32)&(*(s32 *)(whole_frame + 12)), 0) == 0) {
                                        fn_008f0e40(v5, *(s32 *)(v59 + 57), *&(*(s32 *)(whole_frame + 12)), 2);
                                        goto L399_l;
                                    }
                                    fn_008f8be0(v5);
                                    goto L399_l;
                                }
                                v58 = row_first((u32)g_00b74450, (s16)a1);
                                v56 = v58;
                                if ((s16)v58 == 0) {
                                    v56 = g_00dd6bde;
                                }
                                if (v56 == 22) {
                                    v47 = *&(*(s32 *)(whole_frame + 0));
                                    if (((T *)g_00de1f54)->fn_008ce990(v5, *(s32 *)(v47 + 57), (u32)&(*(s32 *)(whole_frame + 12)), 0) == 0) {
                                        fn_008f0e40(v5, *(s32 *)(v47 + 57), *&(*(s32 *)(whole_frame + 12)), 1);
                                        goto L399_l;
                                    }
                                    v54 = club_of(v5);
                                    ((T *)g_00de1f54)->fn_008d0590(*(s32 *)(v47 + 57), v54, v5, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 0)));
                                    {
                                    Date o_frame_0(1, *&(*(s32 *)(whole_frame + 20)), *&(*(s32 *)(whole_frame + 0)), -1);
                                    v53 = (u32)&o_frame_0;
                                    v51 = *&(*(s32 *)(whole_frame + 24));
                                    v52 = *&(*(s32 *)(whole_frame + 16));
                                    v50 = (*(Words2 *)(*(u8 (*)[8])(whole_frame + 28)) = *(Words2 *)v53, date_earlier((u32)(*(u8 (*)[8])(whole_frame + 28)), (u32)&(Date(1, v52, v51, -1))));

                                    }
                                    if (v50 != 0) {
                                        fn_008f0e40(v5, *(s32 *)(v47 + 57), *&(*(s32 *)(whole_frame + 12)), 1);
                                    } else {
                                        fn_008f9690(v5);
                                        goto L399_l;
                                    }
                                } else {
                                    v46 = row_first((u32)g_00b74450, (s16)a1);
                                    v44 = v46;
                                    if ((s16)v46 == 0) {
                                        v44 = g_00dd6bde;
                                    }
                                    if (v44 == 24) {
                                        fn_008fbcc0(v5);
                                        goto L399_l;
                                    }
                                    v43 = row_first((u32)g_00b74450, (s16)a1);
                                    v41 = v43;
                                    if ((s16)v43 == 0) {
                                        v41 = g_00dd6bde;
                                    }
                                    if (v41 == 17) {
                                        v40 = row_second((u32)g_00b74450, (s16)a1);
                                        if (v40 != ((T *)(u32)g_00b74450)->fn_007ff010(1)) {
                                            v39 = row_second((u32)g_00b74450, (s16)a1);
                                            ((T *)(u32)g_00b74450)->fn_007ff270(1, v39, 0);
                                            goto L330_l;
                                        }
                                    }
                                    v38 = row_first((u32)g_00b74450, (s16)a1);
                                    v36 = v38;
                                    if ((s16)v38 == 0) {
                                        v36 = g_00dd6bde;
                                    }
                                    if (v36 == 19) {
                                        fn_008e9550(row_second((u32)g_00b74450, (s16)a1), 1);
                                        goto L399_l;
                                    }
                                    v35 = row_first((u32)g_00b74450, (s16)a1);
                                    v33 = v35;
                                    if ((s16)v35 == 0) {
                                        v33 = g_00dd6bde;
                                    }
                                    if (v33 == 27) {
                                        fn_00778f60(v5, row_second((u32)g_00b74450, (s16)a1), 1);
                                        goto L399_l;
                                    }
                                    v32 = row_first((u32)g_00b74450, (s16)a1);
                                    v30 = v32;
                                    if ((s16)v32 == 0) {
                                        v30 = g_00dd6bde;
                                    }
                                    if (v30 == 28) {
                                        fn_00778f60(v5, row_second((u32)g_00b74450, (s16)a1), 0);
                                        goto L399_l;
                                    }
                                    v29 = row_first((u32)g_00b74450, (s16)a1);
                                    v27 = v29;
                                    if ((s16)v29 == 0) {
                                        v27 = g_00dd6bde;
                                    }
                                    if (v27 != 37) {
                                        v26 = row_first((u32)g_00b74450, (s16)a1);
                                        v24 = v26;
                                        if ((s16)v26 == 0) {
                                            v24 = g_00dd6bde;
                                        }
                                        if (v24 != 38) {
                                            v23 = row_first((u32)g_00b74450, (s16)a1);
                                            v21 = v23;
                                            if ((s16)v23 == 0) {
                                                v21 = g_00dd6bde;
                                            }
                                            if (v21 == 41) {
                                                v19 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57);
                                                fn_0053dba0(v5, (u32)(*(u8 (*)[200])(whole_frame + 52)), 200, 1);
                                                fn_0053b640(v19, 1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)));
                                                v18 = ((T *)g_00b74448)->fn_007f8ff0(v5, 0);
                                                switch (v18) {
                                                case 0:
                                                    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0088c100, (u32)fn_0088c360, 1, 0, 0) != 0) {
                                                        ((T *)(u32)g_00b74450)->fn_007ff270(0, *(s32 *)v5, 0);
                                                        ((T *)(u32)g_00b74450)->fn_007ff270(1, 1, 0);
                                                        ((T *)g_00b74448)->fn_007f75f0(v5, 0);
                                                        goto L399_l;
                                                    }
                                                    break;
                                                case 1:
                                                    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0088c100, (u32)fn_0088c360, 1, 0, 0) != 0) {
                                                        ((T *)(u32)g_00b74450)->fn_007ff270(0, *(s32 *)v5, 0);
                                                        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
                                                        ((T *)g_00b74448)->fn_007f75f0(v5, 0);
                                                        goto L399_l;
                                                    }
                                                    break;
                                                case 2:
                                                    v15 = *&(*(s32 *)(whole_frame + 8));
                                                    v16 = *&(*(s32 *)(whole_frame + 4));
                                                    v17 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8b1e4);
                                                    {
                                                        u8 local_19c_4[200];
                                                        fn_00591840((u32)(*(u8 (*)[200])(whole_frame + 52)), fn_0066f4e0((u32)local_19c_4, (u32)g_00a8b1c8), v17, 0, v16, v15, 66);
                                                        break;
                                                        case 4:
                                                            v12 = *&(*(s32 *)(whole_frame + 8));
                                                        v13 = *&(*(s32 *)(whole_frame + 4));
                                                        v14 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8b16c);
                                                        fn_00591840((u32)(*(u8 (*)[200])(whole_frame + 52)), fn_0066f4e0((u32)local_19c_4, (u32)g_00a8b1c8), v14, 0, v13, v12, 66);
                                                        break;
                                                        case 3:
                                                            v9 = *&(*(s32 *)(whole_frame + 8));
                                                        v10 = *&(*(s32 *)(whole_frame + 4));
                                                        v11 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8b144);
                                                        fn_00591840((u32)(*(u8 (*)[200])(whole_frame + 52)), fn_0066f4e0((u32)local_19c_4, (u32)g_00a8b134), v11, 0, v10, v9, 66);
                                                    }
                                                    break;
                                                default:
                                                    ;
                                                }
                                                ((T *)g_00b74448)->fn_007f75f0(v5, 0);
                                                goto L399_l;
                                            }
                                            v1 = fn_0088b2f0(a1);
                                            if (v1 == 0) {
                                                v1 = fn_007615d0(a1);
                                                if (v1 == 0) {
                                                    v1 = fn_007643d0(a1);
                                                    return v1;
                                                }
                                                return v1;
                                            }
                                            return v1;
                                        }
                                    }
                                    v2 = fn_00944e46(26);
                                    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0088bc70, (u32)fn_0088bee0, 1, 0, 0) != 0) {
                                        ((T *)(u32)g_00b74450)->fn_007ff270(0, v5, 0);
                                        if (((T *)g_00b63c98)->fn_00600740(v5, 0) != 0) {
                                            v6 = ((T *)g_00b63c98)->fn_006005e0(v5, 0);
                                            v3 = strlen((s8 *)v6) + 1;
                                            memcpy((s32 *)v2, (s32 *)v6, (v3 >> 2) * 4);
                                            v7 = v6 + (v3 >> 2) * 4;
                                            v8 = v2 + (v3 >> 2) * 4;
                                        } else {
                                            v4 = *(s32 *)(v5 + 12);
                                            v3 = strlen((s8 *)v4) + 1;
                                            memcpy((s32 *)v2, (s32 *)v4, (v3 >> 2) * 4);
                                            v7 = v4 + (v3 >> 2) * 4;
                                            v8 = v2 + (v3 >> 2) * 4;
                                        }
                                        memcpy((s32 *)v8, (s32 *)v7, v3 & 3);
                                        ((T *)(u32)g_00b74450)->fn_007ff270(1, v2, 0);
                                        goto L399_l;
                                    }
                                    goto L399_l;
                                }
                            L307_l:;
                                ;
                                goto L399_l;
                            }
                        L330_l:;
                            ;
                            v1 = -11;
                            return v1;
                        }
                    }
                }
            }
        L399_l:;
            ;
            v1 = -4;
            return v1;
        }
    }
    v1 = -11;
    return v1;
}
