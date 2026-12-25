#include "match.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff8[];
extern "C" u8 g_0098a198[];
extern "C" u8 g_009aff10[];
extern "C" s32 g_009cf74c;
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00a69414[];
extern "C" u8 g_00a6941c[];
extern "C" u8 g_00a69424[];
extern "C" u8 g_00a69434[];
extern "C" u8 g_00a6943c[];
extern "C" u8 g_00a69448[];
extern "C" u8 g_00a69454[];
extern "C" u8 g_00a69488[];
extern "C" s32 g_00ad9c60;
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2378;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de1f58;
s32 fn_0053b900(s32);
s8 fn_005487b0(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e4fa0(s32, s32, s32);
void fn_007e52c0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00416cb0();
void fn_004740c0();
void fn_00474720();
void fn_00475070();
void fn_004752b0();
void fn_0049cc60();
void fn_0049eac0();
void fn_004dc9b0();
void fn_004dca40();
void fn_004e5770();
void fn_0055e620();
void fn_005708f0();
void fn_006b2450();
void fn_00741f50();
void fn_007798c0();
void fn_0077a140();
void fn_0077b700();
void fn_00789860();
void fn_008f1730();
void fn_008f1830();
void fn_008f1950();
void fn_008f1a60();
void fn_008f1b40();
void fn_008f1c30();
void fn_008f2d20();
void fn_008f66d0();
void fn_008f93b0();
void fn_009064a0();
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cc9e0(s32, s32);
    s32 fn_005c88f0(s32, s32);
    s32 fn_005c89a0(s32, s32);
    s32 fn_005ca090(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005ca290(s32, s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_0076d780(s32, s32);
    s8 fn_0076d7b0(s32, s32);
    s8 fn_00782b70(s32, s32, s32, s32);
    s8 fn_00785670();
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_008c61e0(s32);
    s32 fn_008c6200(s32);
    s32 fn_008d0d90(s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

s8 T::fn_00782b70(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 record_6f[20];
    u8 record_5b[20];
    s32 self = (s32)this;
    u8 local_100098[20];
    u8 local_100084[20];
    u8 local_100070[20];
    s32 local_10005c;
    s8 local_26a;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s8 v12;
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
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s8 v43;
    s8 v44;
    s32 v45;
    s8 v46;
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
    s8 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s8 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s8 v75;
    s8 v76;
    s32 v77;
    s16 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s16 v85;
    s16 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s8 v91;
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
    u32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s16 v106;
    s16 v107;
    s32 v108;
    s8 v109;
    s16 v110;
    s32 v111;
    s16 v112;
    s32 v113;
    s32 v114;
    s16 v115;
    s32 v116;
    s32 v117;
    s32 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    s16 v122;
    s16 v123;
    s8 v124;
    s32 v125;
    s32 v126;
    s32 v127;
    s32 v128;
    s32 v129;
    s8 v130;
    s16 v131;
    s8 v132;
    s8 v133;
    s32 v134;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x123b);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (a2 == 0 || a3 < 51) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1243);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    *(s8 *)a2 = 0;
    if (a4 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x124e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    *(s32 *)a4 = 0;
    if (((T *)self)->fn_00785670() == 6) {
        v134 = *(s32 *)self;
        if (v134 == 0x1774) {
            if (*(s8 *)(self + 9) == 0) {
                fn_0066f4e0(a2, (u32)g_00a69488);
                *(s32 *)a4 = (u32)fn_006b2450;
                v1 = 2;
                return v1;
            }
        } else if (v134 == 0x1786) {
            v133 = *(s8 *)(self + 13);
            v132 = *(s8 *)(self + 25);
            if (*(s8 *)(self + 9) != 5 && v133 != 0 && v133 != 6 && v132 == 0) {
                fn_0066f4e0(a2, (u32)g_00a69454, (u32)g_00ad9c64);
                *(s32 *)a4 = (u32)fn_009064a0;
                v1 = 1;
                return v1;
            }
        }
    }
    if (((T *)self)->fn_00785670() == 2) {
        v105 = *(s32 *)self;
        if (v105 == 6) {
            v131 = *(s16 *)(self + 21);
            v130 = *(s8 *)(self + 25);
            v127 = *(s32 *)(self + 5);
            v128 = *(s32 *)(self + 9);
            v129 = *(s32 *)(self + 13);
            *(s16 *)(local_100098 + 8) = *(s16 *)(self + 17);
            *(s16 *)(local_100098 + 12) = v131;
            Date &o_frame_5b = *new (record_5b) Date;
            if (v130 != 3 && v130 != 4) {
                if (v129 == v127) {
                    v126 = *(s32 *)g_00ae23b4 + v128 * 581;
                } else {
                    v126 = *(s32 *)g_00ae23b4 + v127 * 581;
                }
                if (*(s32 *)(a1 + 57) != v126 && *(s32 *)(a1 + 36) != v126) {
                    goto L313_l;
                }
                ((T *)(u32)(u8 *)&o_frame_5b)->fn_00417c10((u32)&(Date(*(s32 *)&(*(u8 (*)[12])(record_5b + 8)), *(s32 *)((u8 *)&(*(u8 (*)[12])(record_5b + 8)) + 4))));
                v125 = ((T *)g_00ae2c74)->fn_005c88f0((u32)(u8 *)&o_frame_5b, *(s32 *)g_00ae23b4 + v129 * 581);
                if (((T *)g_00ae2c74)->fn_005ca090(*(s32 *)g_00ae23b4 + v127 * 581, *(s32 *)g_00ae23b4 + v128 * 581, v126, *(s32 *)&(*(u8 (*)[12])(record_5b + 8)), *(s32 *)((u8 *)&(*(u8 (*)[12])(record_5b + 8)) + 4), v125, 0, 0) != 0) {
                    fn_0066f4e0(a2, (u32)g_00a69488);
                    v1 = 2;
                    *(s32 *)a4 = (u32)fn_004740c0;
                    return v1;
                }
                goto L313_l;
            }
            goto L313_l;
        }
        if (v105 == 9) {
            Date &o_frame_6f = *new (record_6f) Date;
            v124 = *(s8 *)(self + 17);
            v121 = *(s32 *)(self + 9);
            v123 = *(s16 *)(self + 25);
            v122 = *(s16 *)(self + 29);
            *(s8 *)&(*(u8 (*)[12])(record_6f + 8)) = *(s8 *)(self + 13);
            if (v124 != 3 && v124 != 4) {
                ((T *)(u32)(u8 *)&o_frame_6f)->fn_00417c10((u32)&(Date(v123, v122)));
                v120 = ((T *)g_00ae2c74)->fn_005c89a0(*(s8 *)&(*(u8 (*)[12])(record_6f + 8)), (u32)(u8 *)&o_frame_6f);
                if (((T *)g_00ae2c74)->fn_005ca290(*(s32 *)g_00ae23b4 + v121 * 581, v120, 0, 0) != 0) {
                    fn_0066f4e0(a2, (u32)g_00a69488);
                    *(s32 *)a4 = (u32)fn_00474720;
                    v1 = 2;
                    return v1;
                }
                goto L313_l;
            }
            goto L313_l;
        }
        if (v105 == 22) {
            v119 = *(s32 *)(a1 + 57);
            if (v119 != 0 && *(s32 *)v119 == *(s32 *)(self + 9) && *(s16 *)(self + 13) == *(s16 *)(g_00de1f58 + 1081) && *(s32 *)(self + 5) == 0) {
                fn_0066f4e0(a2, (u32)g_00a69488);
                *(s32 *)a4 = (u32)fn_0049cc60;
                v1 = 2;
                return v1;
            }
            goto L313_l;
        }
        if (v105 == 24) {
            v118 = *(s32 *)(a1 + 57);
            if (v118 != 0 && *(s32 *)v118 == *(s32 *)(self + 5) && *(s32 *)(self + 9) == 0) {
                fn_0066f4e0(a2, (u32)g_00a69488);
                *(s32 *)a4 = (u32)fn_00475070;
                v1 = 2;
                return v1;
            }
            goto L313_l;
        }
        if (v105 == 25) {
            v117 = *(s32 *)(a1 + 57);
            if (v117 != 0 && *(s32 *)v117 == *(s32 *)(self + 5) && *(s32 *)(self + 17) == 0) {
                fn_0066f4e0(a2, (u32)g_00a69488);
                *(s32 *)a4 = (u32)fn_004752b0;
                v1 = 2;
                return v1;
            }
            goto L313_l;
        }
        if (v105 == 30) {
            if (*(s32 *)(self + 13) == 0) {
                fn_0066f4e0(a2, (u32)g_00a69488);
                *(s32 *)a4 = (u32)fn_007798c0;
                v1 = 2;
                return v1;
            }
            goto L313_l;
        }
        if (v105 == 34) {
            if (*(s32 *)(self + 33) == 0) {
                v114 = *(s32 *)g_00ae2c90;
                v116 = g_00ae2c94;
                Date o_frame_0 = *(Date *)(s32 *)g_00ae2c90;
                v115 = *(s16 *)(self + 207);
                if (*(s16 *)((u8 *)&o_frame_0 + 2) == v115 && (s16)v114 == *(s16 *)(self + 205)) {
                    v113 = *(s32 *)(self + 21) * 581;
                    if (((T *)g_00b74318)->fn_0076d7b0(*(s32 *)(v113 + *(s32 *)g_00ae23b4 + 83), ((T *)g_00b74318)->fn_0076d780(v113 + *(s32 *)g_00ae23b4, *(s32 *)(self + 25))) != 0) {
                        fn_0066f4e0(a2, (u32)g_00a69488);
                        *(s32 *)a4 = (u32)fn_0077a140;
                        v1 = 2;
                        return v1;
                    }
                    goto L313_l;
                }
                ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 7, 1, self);
                goto L313_l;
            }
            goto L313_l;
        }
        if (v105 == 39) {
            v112 = *(s16 *)(self + 9);
            v109 = *(s8 *)(self + 21);
            v107 = *(s16 *)(self + 25);
            if (*(s32 *)(self + 29) == 0) {
                v108 = *(s32 *)(g_00adadfc + *(s32 *)(self + 5) * 4);
                if (v108 != 0 && v109 <= *(s32 *)(v108 + 48)) {
                    if (v109 == -1) {
                        if (*(s8 *)(v108 + 67) == 1) {
                            if (*(s16 *)(v108 + 58) != v112) {
                                goto L313_l;
                            }
                        } else {
                            goto L313_l;
                        }
                    } else {
                        v108 = *(s32 *)(*(s32 *)(v108 + 12) + v109 * 4);
                        if (*(s8 *)(v108 + 67) != 1 || *(s16 *)(v108 + 58) != v112) {
                            goto L313_l;
                        }
                    }
                    if (*(s8 *)(v108 + 171) < v107 && *(s8 *)(*(s16 *)(*(s32 *)(v108 + 163) + v107 * 104 - 78) * 53 + *(s32 *)(*(s32 *)(v108 + 173) + v107 * 4 - 4) - 1) != 3) {
                        goto L313_l;
                    }
                    v106 = *(s16 *)(*(s32 *)(v108 + 163) + v107 * 104 + 26);
                    for (v110 = 0; v110 < v106; v110 = v110 + 1) {
                        if (*(s8 *)(v110 * 53 + *(s32 *)(*(s32 *)(v108 + 173) + v107 * 4) + 52) != 3) {
                            fn_0066f4e0(a2, (u32)g_00a69448);
                            *(s32 *)a4 = (u32)fn_0049eac0;
                            v1 = 1;
                            return v1;
                        }
                    }
                    ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 6, 1, self);
                    goto L313_l;
                }
                goto L313_l;
            }
            goto L313_l;
        }
        if (v105 == 40) {
            if (*(s8 *)(*(s32 *)(g_00adadfc + g_009cf74c * 4) + 178) == 1 && *(s32 *)(self + 5) == 1) {
                fn_0066f4e0(a2, (u32)g_00a69488);
                *(s32 *)a4 = (u32)fn_005708f0;
                v1 = 2;
                return v1;
            }
            goto L313_l;
        }
        if (v105 == 28) {
            v104 = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(g_00ad9c60 + 8) + *(s32 *)(self + 5) * 4) + 4) + *(s32 *)(self + 9) * 4) + 31);
            if (v104 != 0 && *(s16 *)(v104 + 4) != 0) {
                fn_0066f4e0(a2, (u32)g_00987ff8);
                *(s32 *)a4 = (u32)fn_00416cb0;
                v1 = 1;
                return v1;
            }
            goto L313_l;
        }
        goto L313_l;
    }
    if (((T *)self)->fn_00785670() == 4) {
        v97 = *(s32 *)self;
        if (v97 == 3007) {
            v103 = *(s32 *)(a1 + 57);
            if (v103 != 0 && *(s32 *)v103 == *(s32 *)(self + 5) && *(s8 *)(self + 33) == 0) {
                fn_0066f4e0(a2, (u32)g_00a69488);
                *(s32 *)a4 = (u32)fn_004dca40;
                v1 = 2;
                return v1;
            }
            goto L313_l;
        }
        if (v97 == 3048) {
            if (*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(self + 37) * 581 + 207) == a1 && *(s8 *)(self + 77) == 0) {
                if (*(s32 *)(self + 65) != 0) {
                    goto L313_l;
                }
            } else {
                goto L313_l;
            }
        } else if (v97 == 3046) {
            if (*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(self + 41) * 581 + 207) == a1) {
                if (*(s8 *)(self + 85) != 0) {
                    goto L313_l;
                }
            } else {
                goto L313_l;
            }
        } else {
            if (v97 == 3033) {
                if (*(s8 *)(self + 37) == 0) {
                } else {
                    goto L313_l;
                }
            } else if (v97 == 3039) {
                v100 = *(s8 *)(self + 45);
                v102 = *(s8 *)(self + 41) - 62;
                v101 = *(s32 *)g_00ae23b4 + *(s32 *)(self + 21) * 581;
                switch ((s32)v102) {
                default:
                    if (*(s32 *)(v101 + 207) == a1 && v100 == 0) {
                        fn_0066f4e0(a2, (u32)g_00a69488);
                        goto L101_l;
                    }
                    goto L313_l;
                case 0:
                case 18:
                case 19:
                case 32:
                    goto L313_l;
                }
            } else {
                if (v97 == 3037) {
                    if (*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(self + 21) * 581 + 207) == a1) {
                        if (*(s8 *)(self + 57) == 0) {
                            goto L98_l;
                        }
                        goto L313_l;
                    }
                    goto L313_l;
                }
                if (v97 != 3024) {
                    if (v97 == 3009) {
                        v99 = *(s32 *)(a1 + 57);
                        if (v99 != 0 && *(s32 *)v99 == *(s32 *)(self + 5) && *(s8 *)(self + 29) == 0) {
                            fn_0066f4e0(a2, (u32)g_00a69488);
                            *(s32 *)a4 = (u32)fn_008f66d0;
                            v1 = 2;
                            return v1;
                        }
                        goto L313_l;
                    }
                    if (v97 == 3010) {
                        v98 = *(s32 *)(a1 + 57);
                        if (v98 != 0 && *(s32 *)v98 == *(s32 *)(self + 5) && *(s8 *)(self + 33) == 0) {
                            fn_0066f4e0(a2, (u32)g_009aff10);
                            *(s32 *)a4 = (u32)fn_004dc9b0;
                            v1 = 1;
                            return v1;
                        }
                        goto L313_l;
                    }
                    if (v97 == 3000) {
                        v90 = *(s32 *)(self + 5);
                        v89 = *(s32 *)(self + 21);
                        v95 = *(s32 *)(self + 37);
                        v96 = *(s32 *)(a1 + 57);
                        v93 = *(s32 *)(self + 41);
                        v91 = *(s8 *)(self + 45);
                        if (v96 != 0 && *(s32 *)v96 == v89) {
                            if (v95 != -1) {
                                v94 = *(s32 *)((T *)g_00de1f54)->fn_008c61e0(v95);
                                if (v94 != 0 && *(s32 *)(v94 + 36) == v93) {
                                    v92 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(v90, v89);
                                    if (v92 != 0 && *(s8 *)(v92 + 80) == 3) {
                                        fn_0066f4e0(a2, (u32)g_00a6943c);
                                        v1 = 2;
                                        *(s32 *)a4 = (u32)fn_004e5770;
                                        return v1;
                                    }
                                    goto L313_l;
                                }
                                goto L313_l;
                            }
                            if (v91 != 5) {
                                v88 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(v90, v89);
                                if (v88 != 0 && *(s8 *)(v88 + 80) == 3) {
                                    goto L142_l;
                                }
                                goto L313_l;
                            }
                            goto L313_l;
                        }
                        goto L313_l;
                    }
                    goto L313_l;
                }
            }
            if (*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(self + 21) * 581 + 207) == a1) {
                if (*(s8 *)(self + 45) != 0) {
                    goto L313_l;
                }
            } else {
                goto L313_l;
            }
        }
    } else {
        if (((T *)self)->fn_00785670() == 3) {
            v87 = *(s32 *)self;
            if (v87 != 2003 && v87 != 2002) {
                goto L313_l;
            }
            v76 = *(s8 *)(self + 5);
            v86 = *(s16 *)(self + 65);
            v78 = *(s16 *)(self + 21);
            v77 = *(s32 *)(self + 45);
            v85 = *(s16 *)(self + 69);
            *(s16 *)(local_100098 + 8) = *(s16 *)(self + 25);
            v84 = *(s32 *)(self + 53);
            *(s16 *)(local_100098 + 16) = v86;
            *(s16 *)(local_100098 + 12) = v85;
            *(s32 *)local_100084 = v84;
            Held0t1f o_frame_3c;
            Held10 o_frame_24;
            *&local_26a = 17;
            fn_007e52c0(self, (u32)&local_26a, (u32)(u8 *)&o_frame_24);
            v83 = *(s32 *)((u8 *)&o_frame_24 + 12);
            if (v83 >= 0 && v83 <= *(s32 *)g_00ae2364 - 1) {
                if (*(s32 *)(self + 97) != 0) {
                    *&local_26a = 24;
                    fn_007e4fa0(self, (u32)&local_26a, (u32)(u8 *)&o_frame_3c);
                    v82 = *(s32 *)((u8 *)&o_frame_3c + 17);
                    if (v82 >= 0 && v82 <= *(s32 *)g_00ae235c - 1) {
                        v81 = *(s32 *)((u8 *)&o_frame_3c + 8);
                        if (v81 >= 0 && v81 <= g_00ae2378 - 1) {
                            v80 = v81 * 107 + g_00ae23d0;
                            v79 = *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame_24 + 12) * 110;
                            if (fn_0053b900(*(s32 *)g_00ae23b4 + v82 * 581) != 0 || *(s32 *)(v80 + 93) == 0 || *(s32 *)(a1 + 57) != *(s32 *)(v79 + 57)) {
                                goto L313_l;
                            }
                        } else {
                            goto L313_l;
                        }
                    } else {
                        goto L313_l;
                    }
                }
                Date o_frame_93(v78, *(s32 *)(local_100084 + 8));
                Date o_frame_1c(*(s32 *)(local_100084 + 16), *(s32 *)(local_100084 + 12));
                v75 = fn_005487b0(*(s32 *)(a1 + 57));
                if (v77 == 4 || v77 == 0 || v77 == 1) {
                    v75 = 0;
                }
                if (v76 == 0 && v75 != 0 && *(s32 *)local_100084 == 0) {
                    v74 = *(s32 *)g_00ae2c90;
                    if ((*(s16 *)((u8 *)&o_frame_1c + 2) != g_00ae2c92 || *(s16 *)&o_frame_1c != (s16)v74) && date_later((u32)(u8 *)&o_frame_93, (u32)g_00ae2c90) == 0) {
                        goto L313_l;
                    }
                    fn_0066f4e0(a2, (u32)g_00a69434);
                    v1 = 1;
                    *(s32 *)a4 = (u32)fn_0055e620;
                    return v1;
                }
                goto L313_l;
            }
            goto L313_l;
        }
        if (((T *)self)->fn_00785670() == 5) {
            v69 = *(s32 *)self;
            if (v69 == 4000) {
                v73 = *(s32 *)(self + 25);
                v72 = *(s32 *)(self + 33);
                v71 = *(s8 *)(self + 41);
                v70 = *(s32 *)((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                if (v70 != 0 && v73 != -1 && *(s32 *)(*(s32 *)g_00ae23b4 + v73 * 581 + 207) == a1 && *(s32 *)(v70 + 36) == v72 && v71 != 1 && v71 != 5 && v71 != 2 && v71 != 17 && *(s8 *)(v70 + 44) == 0) {
                    fn_0066f4e0(a2, (u32)g_00a69488);
                    *(s32 *)a4 = (u32)fn_008f1730;
                    v1 = 2;
                    return v1;
                }
            } else if (v69 == 4028) {
                v68 = *(s32 *)(self + 21);
                if (v68 > -1 && *(s32 *)(*(s32 *)g_00ae23b4 + v68 * 581 + 207) == a1 && *(s8 *)(self + 33) == 0) {
                    goto L98_l;
                }
            }
            if (*(s32 *)self == 4002) {
                v67 = *(s32 *)(self + 33);
                v64 = *(s32 *)(self + 41);
                v63 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                v66 = *(s32 *)v63;
                if (v66 != 0 && *(s32 *)(v66 + 36) == v67) {
                    v65 = *(s32 *)(v66 + 40);
                    if (v65 != -1 && v64 == *(s32 *)(*(s32 *)((T *)g_00de1f54)->fn_008c6200(v65) + 36) && *(s8 *)(*(s32 *)v63 + 44) == 1) {
                        fn_0066f4e0(a2, (u32)g_00a69488);
                        v1 = 2;
                        *(s32 *)a4 = (u32)fn_008f1830;
                        return v1;
                    }
                }
            }
            if (*(s32 *)self == 4012) {
                v60 = *(s8 *)(self + 41);
                v59 = *(s32 *)(self + 37);
                v62 = *(s32 *)(a1 + 57);
                *(s32 *)(local_100098 + 16) = *(s32 *)(self + 5);
                v61 = g_00de1f54;
                *(s32 *)local_100070 = v62;
                v50 = ((T *)v61)->fn_008c61e0(*(s32 *)(self + 33));
                if (v60 != 1 && v60 != 4) {
                    v58 = *(s32 *)v50;
                    if (v58 != 0 && *(s32 *)(v58 + 36) == v59 && ((T *)g_00de1f54)->fn_008d0d90(v58) == 0) {
                        v56 = *(s32 *)v50;
                        v57 = *(s8 *)(v56 + 44);
                        if (v57 != 1) {
                            v53 = *(s32 *)local_100070;
                            if (v53 != 0 && *(s32 *)v53 == *(s32 *)(v56 + 8)) {
                                if (*(s8 *)(v56 + 16) == 0 || v57 == 5 || v57 == 6) {
                                    fn_0066f4e0(a2, (u32)g_009aff10);
                                    v1 = 2;
                                    *(s32 *)a4 = (u32)fn_008f1950;
                                    return v1;
                                }
                            } else {
                                v54 = club_of(*(s32 *)g_00ae23bc + *(s32 *)(v56 + 12) * 110);
                                if (v54 == v53) {
                                    v52 = *(s32 *)(*(s32 *)v50 + 4);
                                    if (v52 != 0) {
                                        *(s32 *)(v52 + 10) = *(s32 *)(v52 + 2);
                                        v49 = ((T *)*(s32 *)(*(s32 *)v50 + 4))->fn_0068d1b0();
                                        if (v49 != 0) {
                                            v51 = *(s32 *)(local_100070 + 16);
                                            do {
                                                if (*(s32 *)v49 == v51 && *(s8 *)(v49 + 4) == 0) {
                                                    fn_0066f4e0(a2, (u32)g_009aff10);
                                                    v1 = 2;
                                                    *(s32 *)a4 = (u32)fn_008f1950;
                                                    return v1;
                                                }
                                                v49 = ((T *)*(s32 *)(*(s32 *)v50 + 4))->fn_0068d1b0();
                                            } while (v49 != 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    goto L313_l;
                }
            }
            if (*(s32 *)self == 4004) {
                v44 = *(s8 *)(self + 29);
                v39 = *(s32 *)(self + 33);
                v43 = *(s8 *)(self + 41);
                if (v44 == 3) {
                    if (v39 != -1) {
                        v48 = *(s32 *)(self + 37);
                        v47 = *(s32 *)((T *)g_00de1f54)->fn_008c61e0(v39);
                        if (v47 != 0 && *(s32 *)(v47 + 36) == v48) {
                            v46 = *(s8 *)(v47 + 44);
                            if (v46 == 7 || v46 == 8) {
                                v45 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(*(s32 *)(self + 5), *(s32 *)(self + 25));
                                if (v45 != 0 && *(s8 *)(v45 + 80) == 3) {
                                    goto L142_l;
                                }
                            }
                        }
                    } else {
                        goto L238_l;
                    }
                } else if (v44 == 4) {
                    if (v39 != -1) {
                        if (v43 == 0) {
                            v42 = *(s32 *)(self + 37);
                            v40 = *(s32 *)((T *)g_00de1f54)->fn_008c61e0(v39);
                            if (v40 != 0 && *(s32 *)(v40 + 36) == v42) {
                                v41 = *(s32 *)(a1 + 57);
                                if (v41 != 0 && *(s32 *)v41 == *(s32 *)(self + 25) && *(s8 *)(v40 + 44) == 15 && *(u8 *)(v40 + 46) < 3) {
                                    fn_0066f4e0(a2, (u32)g_00a6943c);
                                    *(s32 *)a4 = (u32)fn_004e5770;
                                    v1 = 1;
                                    return v1;
                                }
                            }
                        }
                    } else {
                        goto L238_l;
                    }
                }
                if (v39 != -1) {
                    ((T *)g_00b7431c)->fn_00786d30(a1, *(s32 *)(self + 214), 7, -1, self);
                }
            }
        L238_l:;
            ;
            v27 = *(s32 *)self;
            if (v27 == 4005) {
                v37 = *(s32 *)(self + 29);
                v36 = *(s32 *)(self + 33);
                v33 = *(s32 *)(a1 + 57);
                v38 = *(s8 *)(self + 41);
                if (v38 != 14 && v38 != 13 && v38 != 12 && v38 != 3 && v38 != 2 && v38 != 16 && v38 != 18 && v38 != 17) {
                    v30 = ((T *)g_00de1f54)->fn_008c61e0(v37);
                    v32 = *(s32 *)v30;
                    if (v32 != 0 && *(s32 *)(v32 + 36) == v36) {
                        if (v33 != 0 && *(s32 *)v33 == *(s32 *)(v32 + 8)) {
                            v31 = *(s8 *)(v32 + 44);
                            if (v31 != 11) {
                                if (v31 != 12) {
                                    goto L264_l;
                                }
                            }
                        } else {
                            v34 = club_of(*(s32 *)g_00ae23bc + *(s32 *)(v32 + 12) * 110);
                            if (v34 == v33) {
                                v29 = *(s32 *)v30;
                                if (*(s8 *)(v29 + 47) == 0) {
                                    v28 = *(s8 *)(v29 + 44);
                                    if (v28 != 11) {
                                        if (v28 != 13) {
                                            goto L264_l;
                                        }
                                    }
                                } else {
                                    goto L264_l;
                                }
                            } else {
                                goto L264_l;
                            }
                        }
                        fn_0066f4e0(a2, (u32)g_0098a198);
                        *(s32 *)a4 = (u32)fn_008f2d20;
                        v1 = 2;
                        return v1;
                    }
                } else {
                    goto L313_l;
                }
            } else if (v27 == 4008) {
                goto L313_l;
            }
        L264_l:;
            ;
            v23 = *(s32 *)self;
            if (v23 == 4011) {
                v24 = *(s8 *)(self + 33);
                v26 = *(s32 *)(a1 + 57);
                if (v26 != 0) {
                    v25 = *(s32 *)v26;
                    if ((v25 == *(s32 *)(self + 5) || v25 == *(s32 *)(self + 9)) && v24 == 0) {
                        fn_0066f4e0(a2, (u32)g_00a69488);
                        v1 = 2;
                        *(s32 *)a4 = (u32)fn_008f1a60;
                        return v1;
                    }
                }
            }
            if (v23 == 4020) {
                v11 = *(s8 *)(self + 45);
                v12 = *(s8 *)(self + 57);
                v19 = *(s32 *)(self + 5);
                v15 = *(s32 *)(self + 25);
                v22 = *(s32 *)(self + 49);
                *&local_10005c = *(s32 *)(self + 53);
                v14 = ((T *)g_00de1f54)->fn_008c61e0(v22);
                if (v14 != 0) {
                    v21 = *(s32 *)v14;
                    if (v21 != 0 && *(s32 *)g_00ae23b4 + *(s32 *)(v21 + 8) * 581 == *(s32 *)(a1 + 57)) {
                        v18 = v19 * 110;
                        if (club_of(v18 + *(s32 *)g_00ae23bc) != 0) {
                            v16 = club_of(v18 + *(s32 *)g_00ae23bc);
                            if (*(s32 *)v16 == v15) {
                                v13 = *(s32 *)v14;
                                if (*(s32 *)(v13 + 36) == *&local_10005c && *(s8 *)(v13 + 47) == 0 && *(s8 *)(v13 + 44) == 1 && v12 == 0 && v11 == 1) {
                                    fn_0066f4e0(a2, (u32)g_00a69424);
                                    v1 = 2;
                                    *(s32 *)a4 = (u32)fn_008f1b40;
                                    return v1;
                                }
                            } else {
                                goto L313_l;
                            }
                        } else {
                            goto L313_l;
                        }
                    } else {
                        goto L313_l;
                    }
                } else {
                    goto L313_l;
                }
            }
            v7 = *(s32 *)self;
            if (v7 == 4021) {
                v10 = *(s32 *)(self + 25);
                v9 = *(s32 *)(self + 33);
                v8 = *(s32 *)((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                if (v8 != 0 && v10 != -1 && *(s32 *)(*(s32 *)g_00ae23b4 + v10 * 581 + 207) == a1 && *(s32 *)(v8 + 36) == v9 && *(s8 *)(v8 + 44) == 0) {
                    fn_0066f4e0(a2, (u32)g_00a69488);
                    v1 = 2;
                    *(s32 *)a4 = (u32)fn_008f1c30;
                    return v1;
                }
            } else if (v7 == 4022) {
                goto L313_l;
            }
            if (*(s32 *)self == 4032) {
                v6 = *(s32 *)(self + 33);
                v3 = *(s32 *)(self + 41);
                v2 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)(self + 29));
                v5 = *(s32 *)v2;
                if (v5 != 0 && *(s32 *)(v5 + 36) == v6) {
                    v4 = *(s32 *)(v5 + 40);
                    if (v4 != -1 && v3 == *(s32 *)(*(s32 *)((T *)g_00de1f54)->fn_008c6200(v4) + 36) && *(s8 *)(*(s32 *)v2 + 44) == 1) {
                        fn_0066f4e0(a2, (u32)g_00a69488);
                        v1 = 2;
                        *(s32 *)a4 = (u32)fn_008f93b0;
                        return v1;
                    }
                }
            }
            if (*(s32 *)self == 4033) {
                fn_0066f4e0(a2, (u32)g_00a6941c);
                v1 = 1;
                *(s32 *)a4 = (u32)fn_0077b700;
                return v1;
            }
            goto L313_l;
        }
        if (((T *)self)->fn_00785670() == 1 && *(s32 *)self == 0x1388) {
            fn_0066f4e0(a2, (u32)g_00a69414);
            *(s32 *)a4 = (u32)fn_00789860;
            v1 = 1;
            return v1;
        }
        goto L313_l;
    }
L98_l:;
    ;
    fn_0066f4e0(a2, (u32)g_00a69488);
L101_l:;
    ;
    *(s32 *)a4 = (u32)fn_00741f50;
    v1 = 2;
    return v1;
L142_l:;
    ;
    fn_0066f4e0(a2, (u32)g_00a6943c);
    v1 = 2;
    *(s32 *)a4 = (u32)fn_004e5770;
    return v1;
L313_l:;
    ;
    v1 = 0;
    return v1;
}
