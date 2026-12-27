#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf45c;
extern "C" u8 g_00a9e318[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1f54;
s32 fn_0053b620(s32);
s32 fn_005409b0(s32);
s32 fn_005444a0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0085e410 { u8 body[0x50]; fn_0085e410(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cda70(s32, s32, s32, s32, double, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    s32 fn_004d42d0(s32, s32, s32);
    s8 fn_005986b0();
    s64 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_00840d80(s32, s32, s32, s32, s32, s32);
    s32 fn_0084b6f0(s32, s32, s32, s32);
    s32 fn_00867b50();
    s32 fn_00868210(s32, s32, s32);
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
    s32 fn_008c61e0(s32);
    s32 fn_008cc930(s32, s32);
    s32 fn_008cdd80(s32, s32, s32);
    s32 fn_008ced40(s32, s32, s32, s32, s32, s32);
    s32 fn_008d0780(s32, s32, s32);
    s32 fn_008d0a70(s32);
    u32 fn_008e5d60(s32, s32, s32, s32, s8, s32);
    s32 fn_008e7a70(s32, s32, s32, s32);
    void fn_008e8330(s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_008e5d60(s32 a1, s32 a2, s32 a3, s32 a4, s8 a5, s32 a6)
{
    u8 whole_frame[544];
    s32 self = (s32)this;
    u8 frame__36[10];
    u8 frame__0[40];
    s32 local_1000c8;
    s32 local_1000c0;
    s32 local_1000b8;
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
    u8 local_100060[7];
    s32 local_100058;
    s32 local_100050;
    s32 local_100048;
    s32 local_100040;
    s32 local_100038;
    u8 local_100030[8];
    u8 local_100020[14];



    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    double v23;
    s32 v24;
    float v25;
    s32 v26;
    s32 v27;
    s32 v28;
    double v29;
    float v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s8 v37;
    s16 v38;
    s8 v39;
    double v40;
    double v41;
    s32 v42;
    s16 v43;
    s8 v44;
    s8 v45;
    s8 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s8 v50;
    s32 v51;
    s8 v52;
    s8 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s8 v58;
    s32 v59;
    double v60;
    double v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s8 v66;
    s32 v67;
    s32 v68;
    s16 v69;
    s8 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s8 v74;
    s8 v75;
    s16 v76;
    s8 v77;
    s32 v78;
    s32 v79;
    s16 v80;
    s32 v81;
    double v82;
    double v83;
    s32 v84;
    s32 v85;
    double v86;
    u32 v87;
    double v88;
    u32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    s8 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    s8 v102;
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
    s8 v121;
    s64 v122;
    s32 v123;
    s32 v124;
    s32 v125;
    s32 v126;
    v48 = 0;
    *&local_1000c8 = -1;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 340);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (*(s32 *)(a1 + 97) != 0 && a3 != 0 && (u8)(*(s8 *)(a3 + 36) & 30) < 8 && *(s16 *)(*(s32 *)(a1 + 97) + 11) > fn_0090cfc0(3000) + 4000) {
            if (club_of(a1) != 0) {
                v124 = club_of(a1);
                if (*(s32 *)(v124 + 87) == *(s32 *)(a2 + 87) && fn_0090cfc0(20) == 0) {
                    *(s8 *)(self + 45) = 1;
                    goto L15_l;
                }
            }
        }
        *(s8 *)(self + 45) = 0;
    L15_l:;
        ;
        *(s32 *)self = 0;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 8) = *(s32 *)a2;
        *(s32 *)(self + 12) = *(s32 *)a1;
        v11 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        *(s8 *)(self + 47) = a5;
        if (a3 != 0) {
            v123 = *(s8 *)a3;
        } else {
            v123 = 11;
        }
        *(s8 *)(self + 17) = v123;
        *(s32 *)(self + 40) = -1;
        *(s32 *)(self + 36) = -1;
        v121 = *(s8 *)(self + 48) & 240;
        v122 = *(s64 *)(self + 49) & 0xfffffff0i64;
        *(s8 *)(self + 31) = 0;
        *(s64 *)(self + 49) = v122;
        *(s8 *)(self + 57) = 10;
        *(s32 *)(self + 58) = 0;
        *(s8 *)(self + 62) = 10;
        *(s8 *)(self + 63) = 0;
        *(s8 *)(self + 64) = 0;
        *(s8 *)(self + 44) = 0;
        *(s8 *)(self + 16) = 0;
        *(s8 *)(self + 46) = 0;
        *(s8 *)(self + 48) = v121;
        *(s32 *)(self + 27) = 0;
        v34 = 0;
        v33 = 0;
        if (a6 != 0) {
            *(s32 *)a6 = 0;
        }
        if (fn_00600a50(a2, 0, 1, 0, 0) != 0) {
            v107 = ((T *)g_00de1f54)->fn_008cdd80(a1, a2, 1);
            if (v107 != 0 && *(s8 *)(v107 + 31) == 0 && *(s8 *)(self + 47) == 0) {
                *(s32 *)self = *(s32 *)v107;
                *(s32 *)(self + 4) = *(s32 *)(v107 + 4);
                *(s32 *)(self + 8) = *(s32 *)(v107 + 8);
                *(s32 *)(self + 12) = *(s32 *)(v107 + 12);
                *(s8 *)(self + 16) = *(s8 *)(v107 + 16);
                v120 = v107 + 18;
                *(s8 *)(self + 17) = *(s8 *)(v107 + 17);
                ((T *)(self + 18))->fn_00417c10(v120);
                *(s8 *)(self + 26) = *(s8 *)(v107 + 26);
                *(s32 *)(self + 27) = *(s32 *)(v107 + 27);
                *(s8 *)(self + 31) = *(s8 *)(v107 + 31);
                *(s32 *)(self + 32) = *(s32 *)(v107 + 32);
                *(s32 *)(self + 36) = *(s32 *)(v107 + 36);
                *(s32 *)(self + 40) = *(s32 *)(v107 + 40);
                *(s8 *)(self + 44) = *(s8 *)(v107 + 44);
                *(s8 *)(self + 45) = *(s8 *)(v107 + 45);
                *(s8 *)(self + 46) = *(s8 *)(v107 + 46);
                *(s8 *)(self + 47) = *(s8 *)(v107 + 47);
                ((SBits0_4 *)(self + 48))->field = ((SBits0_4 *)(v107 + 48))->field;
                v119 = v107 + 53;
                ((Bits32_0_4 *)(self + 49))->field = ((Bits32_0_4 *)(v107 + 49))->field;
                *(s32 *)(self + 53) = *(s32 *)v119;
                v118 = v107 + 58;
                *(s8 *)(self + 57) = *(s8 *)(v119 + 4);
                *(s32 *)(self + 58) = *(s32 *)v118;
                *(s8 *)(self + 62) = *(s8 *)(v118 + 4);
                *(s8 *)(self + 63) = *(s8 *)(v107 + 63);
                *(s8 *)(self + 64) = *(s8 *)(v107 + 64);
                if (*(s32 *)(a1 + 97) != 0 && a3 != 0 && (u8)(*(s8 *)(a3 + 36) & 30) < 8 && *(s16 *)(*(s32 *)(a1 + 97) + 11) > fn_0090cfc0(3000) + 4000) {
                    if (club_of(a1) != 0) {
                        v115 = club_of(a1);
                        if (*(s32 *)(v115 + 87) == *(s32 *)(a2 + 87) && fn_0090cfc0(3) == 0) {
                            *(s8 *)(self + 45) = 1;
                            goto L37_l;
                        }
                    }
                }
                *(s8 *)(self + 45) = 0;
            L37_l:;
                ;
                *(s32 *)(self + 40) = -1;
                *(s32 *)(self + 36) = -1;
                *(s8 *)(self + 16) = 0;
                *(s8 *)(self + 44) = 0;
                *(s8 *)(self + 46) = 0;
                ((Bits32_0_4 *)(self + 49))->field = 0;
                ((Bits0_4 *)(self + 48))->field = 0;
                *(s8 *)(self + 47) = 0;
                *(s32 *)self = 0;
                if (*(s32 *)(self + 4) != 0) {
                    List o_frame_28;
                    v113 = (u32)new fn_0068d020();
                    *(s32 *)(self + 4) = v113;
                    *(s32 *)(*(s32 *)(v107 + 4) + 10) = *(s32 *)(*(s32 *)(v107 + 4) + 2);
                    v106 = ((T *)*(s32 *)(v107 + 4))->fn_0068d1b0();
                    if (v106 != 0) {
                        do {
                            v109 = *(s32 *)g_00ae23bc + *(s32 *)v106 * 110;
                            v111 = club_of(v109);
                            if (v111 == a2 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v109) == 0) {
                                if (club_is_5(v109) == 0 && *(s8 *)(v109 + 61) == 11) {
                                    if (((T *)g_00de1f54)->fn_008c5cf0(v109, 0, 0) != 0 || ((T *)g_00de1f54)->fn_008c5e40(v109, (u32)(u8 *)&o_frame_28) != 0) {
                                        if (*(s16 *)&o_frame_28 == 1) {
                                            *(s32 *)((u8 *)&o_frame_28 + 10) = *(s32 *)((u8 *)&o_frame_28 + 2);
                                            if (*(s32 *)a1 != *(s32 *)(*(s32 *)((T *)g_00de1f54)->fn_008c61e0(*(s32 *)((T *)(u32)(u8 *)&o_frame_28)->fn_0068d1b0()) + 12)) {
                                                goto L55_l;
                                            }
                                        } else {
                                            goto L55_l;
                                        }
                                    }
                                    *(s32 *)&frame__0 = *(s32 *)v106;
                                    *(s16 *)((u8 *)&frame__0 + 4) = *(s16 *)(v106 + 4);
                                    v108 = *(s32 *)(self + 4);
                                    *(s8 *)((u8 *)&frame__0 + 6) = *(s8 *)(v106 + 6);
                                    *(s8 *)((u8 *)&frame__0 + 4) = 0;
                                    ((T *)v108)->fn_0068d0d0((u32)(u8 *)&frame__0, 7);
                                }
                            }
                        L55_l:;
                            ;
                            v106 = ((T *)*(s32 *)(v107 + 4))->fn_0068d1b0();
                        } while (v106 != 0);
                    }
                    v105 = *(s32 *)(self + 4);
                    if (*(s16 *)v105 == 0) {
                        if (v105 != 0) {
                            ((T *)v105)->fn_0068d040();
                            fn_00944c94(v105);
                        }
                        *(s32 *)(self + 4) = 0;
                    }
                }
            } else {
                *(s32 *)(self + 27) = *(s32 *)(a1 + 82);
                v104 = ((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_00598800(a1, 0, 0, 1, 0);
                if (*(s32 *)(self + 27) > v104) {
                    *(s32 *)(self + 27) = v104;
                }
            }
        } else {
            v101 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b6f0(a3, v11, a2, (u32)&(*(s32 *)(whole_frame + 12)));
            if (v101 != 0) {
                v103 = ((T *)g_00de1f54)->fn_008d0a70(a1);
                if (v103 == 0) {
                    goto L66_l;
                }
            }
            v103 = 1;
        L66_l:;
            ;
            if (a3 != 0 && v103 != 0) {
                if (v11 != 0 && *(s8 *)a3 == 11) {
                    v102 = ((Bits0_6 *)(v11 + 53))->field;
                    if (v102 != 1 && v102 != 3 && v102 != 5 && v101 == 0) {
                        goto L82_l;
                    }
                }
                if (a6 != 0) {
                    v99 = (u32)new fn_0085e410();
                    *(s32 *)a6 = v99;
                    if (((T *)*(s32 *)g_00ae1050)->fn_004cda70(a1, a2, v99, -1, 1.0, 2) == 0) {
                        v98 = *(s32 *)a6;
                        if (v98 != 0) {
                            fn_00944c94(v98);
                            goto L355_l;
                        }
                        goto L355_l;
                    }
                    *(s8 *)(self + 47) = 1;
                    goto L309_l;
                }
                goto L355_l;
            }
        L82_l:;
            ;
            v15 = club_of(a1);
            if (a3 != 0) {
                v97 = *(s8 *)a3;
                if (v97 == 11) {
                    v96 = *(s32 *)(a1 + 97);
                    if (v96 != 0) {
                        if (v97 == v97 && v96 != 0) {
                            if (v15 != 0 && fn_00600a50(v15, 0, 1, 0, 0) != 0) {
                                v20 = ((T *)*(s32 *)g_00ae1050)->fn_004d42d0(v15, a2, a1);
                                v49 = 0;
                                if (fn_005444a0(a1, 0) != 0) {
                                    v94 = v20 - 0x16e360;
                                    v95 = v20 / 3;
                                    if (v95 > v94) {
                                        *&local_1000c8 = v95;
                                        v49 = 0;
                                        goto L98_l;
                                    }
                                    *&local_1000c8 = v94;
                                    v49 = 0;
                                    goto L98_l;
                                }
                                goto L98_l;
                            }
                            v20 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(v15, a2, a1, 0, 1, 1);
                            v49 = v20 - ((T *)*(s32 *)g_00ae1050)->fn_004d1600(v15, a2, a1, 0, 1, 0);
                            goto L98_l;
                        }
                    } else {
                        goto L355_l;
                    }
                }
            }
            v20 = 0;
            v49 = 0;
        L98_l:;
            ;
            if (v11 != 0 && ((T *)v11)->fn_00867b50() != 0) {
                v21 = *(s32 *)(v11 + 33);
                if (v20 > v21) {
                    ((Bits32_0_4 *)(self + 49))->field = 1;
                    v20 = v21;
                }
            }
            if (a3 != 0 && *(s8 *)a3 == 11) {
                v18 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00840d80(a2, a1, a3, (u32)&(*(s32 *)(whole_frame + 16)), -1, 1);
            } else {
                v18 = 0;
            }
            if (a3 != 0 && *(s8 *)a3 == 11) {
                if (v15 != 0) {
                    v48 = 0;
                    if (((T *)g_00ae2a38)->fn_005a0590(v15) != 0) {
                        v48 = 0;
                        if (*(s8 *)(((T *)g_00ae2a38)->fn_005a0590(v15) + 357) == 1) {
                            if (fn_00600a50(v15, 0, 1, 0, 0) != 0) {
                                if (v18 < ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v15, 0, -1, 0)) {
                                    v93 = v18;
                                } else {
                                    v93 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v15, 0, -1, 0);
                                }
                                if (v20 < v93) {
                                    v48 = 1;
                                    v18 = v20;
                                    goto L127_l;
                                }
                                if (v18 >= ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v15, 0, -1, 0)) {
                                    v18 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v15, 0, -1, 0);
                                    v48 = 1;
                                    goto L127_l;
                                }
                            } else {
                                v19 = *(s32 *)(a1 + 82);
                                v92 = v18;
                                if (v18 >= v19) {
                                    v92 = v19;
                                }
                                if (v20 < v92) {
                                    v48 = 1;
                                    v18 = v20;
                                    goto L127_l;
                                }
                                if (v18 >= v19) {
                                    v18 = v19;
                                }
                            }
                            v48 = 1;
                        }
                    }
                }
            } else {
                v48 = 0;
            }
        L127_l:;
            ;
            *(s32 *)(self + 27) = v20;
            if (v15 != 0 && *(s32 *)(self + 27) > fn_0090cfc0(0xf4240)) {
                v91 = g_009cf2e4;
                *(s32 *)((u8 *)&frame__0 + 16) = 0;
                *(s32 *)((u8 *)&frame__0 + 20) = 0x40000000;
                v90 = *(s32 *)*(s32 *)(a2 + 83);
                if (v90 == v91 || v90 == g_009cf45c) {
                    *(s32 *)((u8 *)&frame__0 + 16) = 0;
                    *(s32 *)((u8 *)&frame__0 + 20) = 0x3fe80000;
                }
                v89 = ((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_005986b0() + 2;
                switch ((s32)v89) {
                case 4:
                    v88 = *(double *)((u8 *)&frame__0 + 16) * 0.1;
                    break;
                case 3:
                    v88 = *(double *)((u8 *)&frame__0 + 16) * 0.4;
                    break;
                case 2:
                    v88 = *(double *)((u8 *)&frame__0 + 16) * 0.8;
                    break;
                case 1:
                    v88 = *(double *)((u8 *)&frame__0 + 16) * 1.5;
                    break;
                case 0:
                    v88 = *(double *)((u8 *)&frame__0 + 16) * 2.5;
                    break;
                default:
                    goto L140_l;
                }
                *(double *)((u8 *)&frame__0 + 16) = v88;
            L140_l:;
                ;
                v87 = ((T *)((T *)g_00ae2a38)->fn_005a0590(v15))->fn_005986b0() + 2;
                switch ((s32)v87) {
                case 4:
                    v86 = *(double *)((u8 *)&frame__0 + 16) * 2.5;
                    break;
                case 3:
                    v86 = *(double *)((u8 *)&frame__0 + 16) * 1.5;
                    break;
                case 2:
                    v86 = *(double *)((u8 *)&frame__0 + 16) * 0.8;
                    break;
                case 1:
                    v86 = *(double *)((u8 *)&frame__0 + 16) * 0.4;
                    break;
                case 0:
                    v86 = *(double *)((u8 *)&frame__0 + 16) * 0.1;
                    break;
                default:
                    v86 = *(double *)((u8 *)&frame__0 + 16);
                    break;
                }
                if (v86 > 3.0) {
                    *(s8 *)(self + 64) = 24;
                    v18 = (s32)((double)v18 * 1.6666666666666667);
                    *(s32 *)(self + 27) = (s32)((double)*(s32 *)(self + 27) * 1.6666666666666667);
                    a4 = (s32)((double)a4 * 1.6666666666666667);
                    goto L157_l;
                }
                if (v86 > 2.4) {
                    *(s8 *)(self + 64) = 18;
                    v18 = (s32)((double)v18 * 1.4285714285714286);
                    *(s32 *)(self + 27) = (s32)((double)*(s32 *)(self + 27) * 1.4285714285714286);
                    a4 = (s32)((double)a4 * 1.4285714285714286);
                    goto L157_l;
                }
                if (v86 > 1.6) {
                    *(s8 *)(self + 64) = 12;
                    v18 = (s32)((double)v18 * 1.25);
                    *(s32 *)(self + 27) = (s32)((double)*(s32 *)(self + 27) * 1.25);
                    a4 = (s32)((double)a4 * 1.25);
                    goto L157_l;
                }
                if (v86 > 1.0) {
                    *(s8 *)(self + 64) = 6;
                    v18 = (s32)((double)v18 * 1.1111111111111112);
                    *(s32 *)(self + 27) = (s32)((double)*(s32 *)(self + 27) * 1.1111111111111112);
                    a4 = (s32)((double)a4 * 1.1111111111111112);
                }
            }
        L157_l:;
            ;
            v17 = v18;
            v28 = a4;
            if (a4 > -1) {
                v84 = *(s32 *)(self + 27);
                v33 = 0;
                v17 = v18;
                v28 = a4;
                if (a4 < v84) {
                    v85 = *&local_1000c8;
                    if (v85 > -1) {
                        if (v85 < v84) {
                            v84 = v85;
                        }
                        *(s32 *)(self + 27) = v84;
                        *(s8 *)(self + 64) = 0;
                        v33 = 0;
                        v17 = v18;
                        v28 = a4;
                        if (v84 > a4) {
                            *(s32 *)(self + 27) = a4;
                            v33 = 0;
                            v17 = v18;
                            v28 = a4;
                        }
                    } else {
                        v83 = (double)a4;
                        *(s32 *)(self + 27) = a4;
                        *(double *)local_100030 = (double)v20;
                        if (v83 * 1.4 >= *(double *)local_100030) {
                            v82 = v83 * 1.2;
                            if (v82 >= *(double *)local_100030 || v49 == 0) {
                                if (a4 >= 0x186a0) {
                                    v33 = 0;
                                    v17 = v18;
                                    v28 = a4;
                                    if (v82 < *(double *)local_100030) {
                                        v33 = 0;
                                        v17 = v18;
                                        v28 = a4;
                                        if (a3 != 0) {
                                            v33 = 0;
                                            v17 = v18;
                                            v28 = a4;
                                            if (*(s8 *)a3 == 11) {
                                                v81 = *(s32 *)(a1 + 26);
                                                v33 = 0;
                                                v17 = v18;
                                                v28 = a4;
                                                if (v81 != 0) {
                                                    v80 = *(s16 *)(v81 + 142);
                                                    if (v80 > 0x1388) {
                                                        v34 = 0;
                                                        if (*(u8 *)(a1 + 34) < 5) {
                                                            *&local_1000c0 = *(s16 *)(*(s32 *)(a1 + 97) + 9);
                                                            *&local_1000b8 = v80;
                                                            if ((double)*&local_1000c0 * 0.7692307692307692 <= (double)*&local_1000b8) {
                                                                v79 = *(s32 *)(a1 + 36);
                                                                v34 = 0;
                                                                if (v79 != 0) {
                                                                    v34 = 0;
                                                                    if (fn_005409b0(v79) == 0) {
                                                                        goto L182_l;
                                                                    }
                                                                } else {
                                                                    goto L182_l;
                                                                }
                                                            }
                                                            v34 = 0;
                                                            if (*(s8 *)(a1 + 24) < fn_0090cfc0(4) + 25) {
                                                                v34 = 1;
                                                                if (*(s8 *)(a1 + 34) == 0 && fn_0090cfc0(5) == 0) {
                                                                    *&local_1000b0 = fn_0090cfc0(6) + 5;
                                                                    *(s32 *)(self + 58) = (s32)(((double)*&local_1000b0 * (double)*(s32 *)(self + 27)) * 0.01);
                                                                    *(s8 *)(self + 62) = 1;
                                                                } else {
                                                                    *&local_1000a8 = fn_0090cfc0(11) + 5;
                                                                    *(s32 *)(self + 58) = (s32)(((double)*&local_1000a8 * (double)*(s32 *)(self + 27)) * 0.01);
                                                                    *(s8 *)(self + 62) = 10;
                                                                    v34 = 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                L182_l:;
                                                    ;
                                                    if (*(s32 *)(self + 58) < fn_0090cfc0(*(s32 *)(self + 27) / 8) && (s8)(*(s8 *)(a3 + 36) & 30) == 10 && fn_0090cfc0(2) != 0) {
                                                        v34 = 1;
                                                        *(s8 *)(self + 57) = (fn_0090cfc0(5) + 1) * 10;
                                                        v78 = fn_0090cfc0(11);
                                                        v77 = *(s8 *)(self + 57);
                                                        *&local_1000a0 = v78 + 5;
                                                        *&local_100098 = v77;
                                                        *(s32 *)(self + 53) = (s32)(((double)*&local_1000a0 * (double)*(s32 *)(self + 27)) / (100.0 - (double)*&local_100098 * 0.6666666666666666));
                                                    }
                                                    v17 = v18;
                                                    v28 = a4;
                                                    if (*(s32 *)(self + 53) + *(s32 *)(self + 58) < fn_0090cfc0(*(s32 *)(self + 27) / 8)) {
                                                        if ((s8)(*(s8 *)(a3 + 36) & 30) != 10) {
                                                            v17 = v18;
                                                            v28 = a4;
                                                            if (*(s8 *)(a1 + 24) >= -fn_0090cfc0(20) + 28) {
                                                                goto L192_l;
                                                            }
                                                        }
                                                        v34 = 1;
                                                        v75 = (fn_0090cfc0(5) + 1) * 5;
                                                        v76 = (s8)(fn_0090cfc0(5) + 1) * 5;
                                                        v74 = v76;
                                                        if (v75 < (s8)v76) {
                                                            v74 = v75;
                                                        }
                                                        *(s8 *)(self + 63) = v74;
                                                        v28 = a4;
                                                        v17 = v18;
                                                    }
                                                L192_l:;
                                                    ;
                                                    v33 = v34;
                                                    if (*(s32 *)(self + 58) == 0) {
                                                        v33 = v34;
                                                        if (*(s32 *)(self + 53) == 0) {
                                                            v33 = v34;
                                                            if (*(s8 *)(self + 63) == 0) {
                                                                v73 = fn_0090cfc0((s32)((double)*(s32 *)(a3 + 3) * 0.67));
                                                                v72 = *(s32 *)(a3 + 11);
                                                                *&local_100090 = v73;
                                                                if (fn_0090cfc0(v72) > *&local_100090) {
                                                                    v34 = 1;
                                                                    *(s8 *)(self + 57) = (fn_0090cfc0(5) + 1) * 10;
                                                                    *&local_100088 = fn_0090cfc0(11) + 5;
                                                                    v71 = *(s32 *)(self + 27);
                                                                    *&local_100080 = *(s8 *)(self + 57);
                                                                    *(s32 *)(self + 53) = (s32)(((double)*&local_100088 * (double)v71) / (100.0 - (double)*&local_100080 * 0.6666666666666666));
                                                                    goto L238_l;
                                                                }
                                                                goto L238_l;
                                                            }
                                                            goto L239_l;
                                                        }
                                                        goto L239_l;
                                                    }
                                                    goto L239_l;
                                                }
                                                goto L239_l;
                                            }
                                            goto L239_l;
                                        }
                                        goto L239_l;
                                    }
                                    goto L239_l;
                                }
                                v33 = 0;
                                v17 = v18;
                                v28 = a4;
                                goto L239_l;
                            }
                        }
                        if (a3 != 0 && *(s8 *)a3 == 11) {
                            v70 = *(s8 *)(a3 + 36) & 30;
                            if (v70 != 10 && (v70 != 8 || *(s8 *)(a1 + 24) >= 28) && v49 == 0) {
                                goto L355_l;
                            }
                            v34 = 1;
                            v69 = *(s16 *)(*(s32 *)(a1 + 26) + 142);
                            if (v69 > 0x1388 && *(s8 *)(a1 + 34) == 0) {
                                *&local_100078 = *(s16 *)(*(s32 *)(a1 + 97) + 9);
                                *(s32 *)local_100060 = v69;
                                if ((double)*&local_100078 * 0.7692307692307692 <= (double)*(s32 *)local_100060) {
                                    v68 = *(s32 *)(a1 + 36);
                                    if (v68 == 0 || fn_005409b0(v68) == 0) {
                                        *(s8 *)(self + 57) = (fn_0090cfc0(5) + 1) * 10;
                                        v67 = fn_0090cfc0(11);
                                        v66 = *(s8 *)(self + 57);
                                        *&local_100070 = v67 + 10;
                                        *&local_100068 = v66;
                                        *(s32 *)(self + 53) = (s32)(((double)*&local_100070 * (double)*(s32 *)(self + 27)) / (100.0 - (double)*&local_100068 * 0.6666666666666666));
                                        v46 = fn_0090cfc0(6) * 5;
                                        v45 = fn_0090cfc0(6) * 5;
                                        if ((double)v49 > *(double *)local_100030 * 0.75) {
                                            if (v46 > v45) {
                                                v45 = v46;
                                            }
                                            *(s8 *)(self + 63) = v45;
                                            v65 = v20;
                                            if (v20 <= 0x2710) {
                                                v65 = 0x2710;
                                            }
                                            v63 = *(s32 *)(self + 53) * v49;
                                            v64 = *(s8 *)(self + 57) * 0x7530 + v20;
                                            if (v64 < v63 / v65) {
                                                *(s32 *)(self + 53) = v64;
                                                goto L237_l;
                                            }
                                            v62 = v20;
                                            if (v20 <= 0x2710) {
                                                v62 = 0x2710;
                                            }
                                            *(s32 *)(self + 53) = v63 / v62;
                                            goto L237_l;
                                        }
                                        goto L243_l;
                                    }
                                }
                                v60 = (double)*(s32 *)(self + 27) * 0.75;
                                v61 = (double)v49;
                                *(double *)local_100020 = v61;
                                *(double *)local_100060 = v61 * 0.85;
                                if (v60 <= *(double *)local_100060) {
                                    v60 = *(double *)local_100060;
                                }
                                *(s32 *)(self + 58) = (s32)v60;
                                *(s8 *)(self + 62) = 10;
                                *(s8 *)(self + 57) = (fn_0090cfc0(3) + 3) * 10;
                                v59 = fn_0090cfc0(11);
                                v58 = *(s8 *)(self + 57);
                                *&local_100058 = v59 + 5;
                                *&local_100050 = v58;
                                *(s32 *)(self + 53) = (s32)(((double)*&local_100058 * (double)*(s32 *)(self + 27)) / (100.0 - (double)*&local_100050 * 0.6666666666666666));
                                v53 = fn_0090cfc0(6) * 5;
                                v52 = fn_0090cfc0(6) * 5;
                                if (*(double *)local_100030 * 0.75 < *(double *)local_100020) {
                                    if (v53 > v52) {
                                        v52 = v53;
                                    }
                                    *(s8 *)(self + 63) = v52;
                                    v57 = v20;
                                    if (v20 <= 0x2710) {
                                        v57 = 0x2710;
                                    }
                                    v55 = *(s32 *)(self + 53) * v49;
                                    v56 = *(s8 *)(self + 57) * 0x7530 + v20;
                                    if (v56 < v55 / v57) {
                                        *(s32 *)(self + 53) = v56;
                                        goto L237_l;
                                    }
                                    v54 = v20;
                                    if (v20 <= 0x2710) {
                                        v54 = 0x2710;
                                    }
                                    *(s32 *)(self + 53) = v55 / v54;
                                    goto L237_l;
                                }
                                if (v53 < v52) {
                                    v52 = v53;
                                }
                                *(s8 *)(self + 63) = v52;
                                goto L237_l;
                            }
                            *(s8 *)(self + 57) = (fn_0090cfc0(3) + 3) * 10;
                            v51 = fn_0090cfc0(11);
                            v50 = *(s8 *)(self + 57);
                            *&local_100048 = v51 + 5;
                            *&local_100040 = v50;
                            *(s32 *)(self + 53) = (s32)(((double)*&local_100048 * (double)*(s32 *)(self + 27)) / (100.0 - (double)*&local_100040 * 0.6666666666666666));
                            v46 = (fn_0090cfc0(5) + 1) * 5;
                            v45 = (fn_0090cfc0(5) + 1) * 5;
                            if ((double)v49 > *(double *)local_100030 * 0.75) {
                                if (v46 <= v45) {
                                    goto L236_l;
                                }
                            } else {
                                goto L243_l;
                            }
                        L235_l:;
                            ;
                            v45 = v46;
                        L236_l:;
                            ;
                            *(s8 *)(self + 63) = v45;
                        L237_l:;
                            ;
                            v28 = a4;
                            goto L238_l;
                        L243_l:;
                            ;
                            if (v46 < v45) {
                                goto L235_l;
                            }
                            goto L236_l;
                        }
                        goto L355_l;
                    L238_l:;
                        ;
                        v17 = v18;
                        v33 = v34;
                    }
                }
            }
        L239_l:;
            ;
            v47 = ((T *)g_00de1f54)->fn_008cc930(a1, a2);
            if (v47 != 0 && *(s8 *)(v47 + 44) == 2 && v48 == 0) {
                v24 = ((T *)v47)->fn_008e7a70(0, 0, 0, 1);
            } else {
                v24 = -1;
            }
            v35 = *(s32 *)(self + 27);
            *&local_100038 = v35;
            if (v17 <= v35 && (double)v18 >= (double)*&local_100038 * 0.8) {
                if ((double)*&local_100038 < (double)v24 * 1.2) {
                    goto L315_l;
                }
            } else {
                *(double *)local_100020 = (double)v18;
                v23 = (double)*&local_100038;
                if (v23 * 0.75 >= *(double *)local_100020 && v33 == 0 && a3 != 0 && *(s8 *)a3 == 11) {
                    if (v23 * 0.4 <= *(double *)local_100020) {
                        v44 = *(s8 *)(a3 + 36) & 30;
                        if (v44 != 10 && (v44 != 8 || *(s8 *)(a1 + 24) >= 28)) {
                            goto L315_l;
                        }
                        v43 = *(s16 *)(*(s32 *)(a1 + 26) + 142);
                        if (v43 > 0x1388 && *(s8 *)(a1 + 34) == 0) {
                            if ((double)*(s16 *)(*(s32 *)(a1 + 97) + 9) * 0.7692307692307692 <= (double)v43) {
                                v42 = *(s32 *)(a1 + 36);
                                if (v42 == 0 || fn_005409b0(v42) == 0) {
                                    *(s8 *)(self + 57) = (fn_0090cfc0(5) + 1) * 10;
                                    v41 = (double)(fn_0090cfc0(11) + 10) * (double)*(s32 *)(self + 27);
                                    v40 = (double)*(s8 *)(self + 57);
                                    goto L266_l;
                                }
                            }
                            *(s32 *)(self + 58) = (s32)((double)*(s32 *)(self + 27) * 0.75);
                            *(s8 *)(self + 62) = 10;
                            *(s8 *)(self + 57) = (fn_0090cfc0(5) + 3) * 10;
                            v41 = (double)(fn_0090cfc0(11) + 5) * (double)*(s32 *)(self + 27);
                            v40 = (double)*(s8 *)(self + 57);
                        L266_l:;
                            ;
                            *(s32 *)(self + 53) = (s32)(v41 / (100.0 - v40 * 0.6666666666666666));
                            v37 = fn_0090cfc0(6) * 5;
                            v39 = fn_0090cfc0(6);
                        } else {
                            *(s8 *)(self + 57) = (fn_0090cfc0(3) + 3) * 10;
                            *(s32 *)(self + 53) = (s32)(((double)(fn_0090cfc0(11) + 5) * (double)*(s32 *)(self + 27)) / (100.0 - (double)*(s8 *)(self + 57) * 0.6666666666666666));
                            v37 = (fn_0090cfc0(5) + 1) * 5;
                            v39 = fn_0090cfc0(5) + 1;
                        }
                        v38 = v39 * 5;
                        v36 = v38;
                        if (v37 < (s8)v38) {
                            v36 = v37;
                        }
                        *(s8 *)(self + 63) = v36;
                        goto L355_l;
                    }
                    goto L315_l;
                }
                if (v17 < v35) {
                    if (v35 < v28 && a3 != 0) {
                        v27 = a3 + 3;
                        v26 = *(s32 *)v27;
                        if (*(s32 *)v27 != 0 && v33 == 0 && *(s8 *)a3 == 11) {
                            v25 = (double)*(s32 *)(a3 + 11) / (double)v26;
                            if (v25 < 0.05) {
                                v25 = 0.05000000074505806;
                            }
                            if (v25 > 0.75) {
                                v25 = 0.75;
                            }
                            if (fn_0090cfc0(2) != 0) {
                                v32 = (s8)(s32)((10.0 / v25) * 0.10000000149011612) * 10;
                                if (v32 < 20) {
                                    v32 = 20;
                                } else if (v32 > 100) {
                                    v32 = 100;
                                }
                                *(s8 *)(self + 57) = v32;
                                v31 = (s8)v32 / 10 * 10;
                                if (v31 < 10) {
                                    v31 = 10;
                                } else if (v31 > 50) {
                                    v31 = 50;
                                }
                                *(s8 *)(self + 57) = v31;
                                v29 = (double)(v28 - *(s32 *)(self + 27)) * v25;
                                v30 = (double)((s8)v31 * 0x7530);
                                if (v29 >= v30) {
                                    v29 = v30;
                                }
                                *(s32 *)(self + 53) = (s32)v29;
                            } else {
                                v17 = v17 + (s32)(((double)(v28 - *(s32 *)(self + 27)) * v25) * 0.5);
                            }
                            if (v17 > v20) {
                                v17 = v20;
                            }
                        }
                    }
                    *(s32 *)(self + 27) = v17;
                } else {
                    *(double *)local_100020 = (double)v24 * 1.2;
                    if (v23 < *(double *)local_100020) {
                        v22 = (s32)*(double *)local_100020;
                        *(s32 *)(self + 27) = v22;
                        if (v22 > v17) {
                            goto L315_l;
                        }
                    }
                }
            }
            if (((T *)((T *)g_00ae2a38)->fn_005a0590(a2))->fn_00598800(a1, 0, 0, 1, 0) < *(s32 *)(self + 27)) {
                goto L355_l;
            }
            if (v11 != 0 && ((T *)v11)->fn_00867b50() != 0) {
                if ((double)*(s32 *)(self + 27) * 1.05 > (double)*(s32 *)(v11 + 33)) {
                    *(s32 *)(self + 53) = 0;
                    *(s32 *)(self + 58) = 0;
                    *(s8 *)(self + 63) = 0;
                    *(s32 *)(self + 27) = *(s32 *)(v11 + 33);
                }
            } else if (a3 == 0 || *(s8 *)a3 == 11) {
                ((T *)self)->fn_008e8330(a1, v15, a2);
            }
        }
    L309_l:;
        ;
        if (a4 != -1) {
            if (a4 < 0x1388 && *(s32 *)(a1 + 82) > 0) {
                a4 = 0x1388;
            } else if (a4 <= -1) {
                goto L319_l;
            }
            if (*(s32 *)(self + 27) > a4) {
                goto L315_l;
            }
        }
    L319_l:;
        ;
        v13 = g_00ae2c94;
        *(s32 *)((u8 *)&frame__36 + 2) = g_00ae2c90;
        *(s32 *)((u8 *)&frame__36 + 6) = v13;
        if (a6 != 0 && *(s32 *)a6 != 0 && fn_0053b620(*(s8 *)(a1 + 61)) != 0 && v11 != 0) {
            v12 = v11 + 45;
            ((Bits0_4 *)(self + 48))->field = 3;
            ((T *)(u32)((u8 *)&frame__36 + 2))->fn_00417c10(v12);
            v10 = ((T *)v11)->fn_00868210(a2, 0, 0);
            if (v10 == 0) {
                *(s32 *)(self + 27) = ((T *)g_00de1f54)->fn_008d0780(a1, a2, v10);
                ((Bits0_4 *)(self + 48))->field = 5;
            }
        }
        v8 = club_unless_5(a1);
        v6 = ((T *)g_00de1f54)->fn_008ced40(a2, (u32)((u8 *)&frame__36 + 2), a1, v8, 1, (u32)&(*(s16 *)(whole_frame + 2)));
        if (v6 == 0 && *&(*(s16 *)(whole_frame + 2)) != 9) {
            if (a6 != 0) {
                v7 = *(s32 *)a6;
                if (v7 != 0) {
                    fn_00944c94(v7);
                }
                *(s32 *)a6 = 0;
                goto L355_l;
            }
            goto L355_l;
        }
        if ((a6 == 0 || *(s32 *)a6 == 0) && fn_0053b620(*(s8 *)(a1 + 61)) != 0 && v6 != 0) {
            v3 = *(s8 *)(self + 48) & 240;
        } else if (fn_0053b620(*(s8 *)(a1 + 61)) != 0) {
            v4 = *(s8 *)(self + 48);
            v5 = v4 & 15;
            if (v5 == 0) {
                v3 = v4 & 241 | 1;
            } else if (v5 == 3) {
                v3 = v4 & 244 | 4;
            } else {
                goto L346_l;
            }
        } else {
            goto L346_l;
        }
        *(s8 *)(self + 48) = v3;
    L346_l:;
        ;
        if (club_unless_5(a1) == 0) {
            *(s8 *)(self + 47) = 1;
        }
        if (*(s8 *)(self + 47) != 0 && ((Bits0_4 *)(self + 48))->field != 5) {
            *(s32 *)(self + 27) = ((T *)g_00de1f54)->fn_008d0780(a1, a2, 1);
        }
        v1 = 1;
        return v1;
    L315_l:;
        ;
        if (a6 != 0) {
            v14 = *(s32 *)a6;
            if (v14 != 0) {
                fn_00944c94(v14);
            }
            *(s32 *)a6 = 0;
        }
    }
L355_l:;
    ;
    v1 = 0;
    return v1;
}
