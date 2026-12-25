#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_009b5628[];
extern "C" u8 g_009b5678[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7ef4;
extern "C" u8 g_00de1f64[];
s16 fn_004b0870(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_00417c10(s32);
    void fn_0049f570(s32, s32, s32, s32);
    s32 fn_00519c90(s32);
    u32 fn_0051a150(s32, s32);
    void fn_0051e870(s32, s32);
    void fn_00521b30(s32, s32);
    void fn_00521d60(s32, s32);
    void fn_00522240(s32, s32, s32, s32);
    s16 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    void fn_005999a0(s32);
    s32 fn_005a0590(s32);
    void fn_005aa680(s32, s32);
    void fn_005ab510(s32);
    s32 fn_005ac920(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
    void fn_0085c260(s32, s32, s32);
};
struct V4_0 { virtual void v0(); virtual s32 call(s32, s32); };
struct V9c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(s32, s32); };
struct V98_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(s32); };
struct V40_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s8, s8, s32, s32); };
struct V40_4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V7c_5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void call(s32); };

u32 T::fn_0051a150(s32 a1, s32 a2)
{
    u8 whole_frame[672];
    s32 self = (s32)this;
    s32 o_frame_1a0__own;
    s32 o_frame_17c__own;
    u8 frame__220[56];
    u8 frame__190[16];
    u8 frame__170[12];
    u8 local_100144[12];
    u8 local_1000d8[8];
    s32 local_1000d0;
    s32 local_1000c8;
    u8 local_100098[8];
    s32 local_100088;
    s32 local_100080;
    u8 local_100078[8];
    s32 local_100070;
    s32 local_100068;
    u8 local_100020[8];
    s32 local_100018;
    s32 local_100010;



    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s16 v14;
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
    s32 v25;
    s16 v26;
    s16 v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s16 v33;
    s32 v34;
    s32 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s8 v43;
    s32 v44;
    s16 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s16 v53;
    s16 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s16 v58;
    s16 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s16 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s16 v71;
    s32 v72;
    s32 v73;
    s16 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s16 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s16 v82;
    s32 v83;
    s32 v84;
    s16 v85;
    s16 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s16 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    s16 v97;
    s32 v98;
    s16 v99;
    s32 v100;
    s32 v101;
    s16 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s16 v106;
    s32 v107;
    s32 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s16 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s32 v117;
    s32 v118;
    s32 v119;
    s16 v120;
    s16 v121;
    s32 v122;
    s32 v123;
    s16 v124;
    s32 v125;
    s16 v126;
    s32 v127;
    s32 v128;
    s16 v129;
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
    s16 v142;
    s32 v143;
    s16 v144;
    s32 v145;
    s32 v146;
    s32 v147;
    s16 v148;
    s32 v149;
    s16 v150;
    s32 v151;
    s32 v152;
    s16 v153;
    s32 v154;
    s32 v155;
    s32 v156;
    s32 v157;
    s16 v158;
    s32 v159;
    s32 v160;
    s32 v161;
    s16 v162;
    s32 v163;
    s8 v164;
    s32 v165;
    s32 v166;
    s32 v167;
    s32 v168;
    s32 v169;
    s32 v170;
    s32 v171;
    s32 v172;
    s32 v173;
    s32 v174;
    s32 v175;
    s8 v176;
    s32 v177;
    s32 v178;
    s32 v179;
    s32 v180;
    s32 v181;
    s32 v182;
    s16 v183;
    s32 v184;
    s32 v185;
    s32 v186;
    s8 v187;
    s8 v188;
    v187 = *(s8 *)(a1 + 66);
    v179 = 0;
    v186 = *(s32 *)*(s32 *)(self + 4);
    *&(*(s8 *)(whole_frame + 3)) = v187;
    *(s32 *)local_100144 = v186;
    *(s32 *)(local_100144 + 8) = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1127);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = -1;
        return v1;
    }
    v188 = *(s8 *)(self + 68);
    if (v188 == -1 && v187 != v188) {
        if (v187 > *(s32 *)(self + 48) || v187 < 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1139);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v1 = ((V4_0 *)*(s32 *)(*(s32 *)(self + 12) + v187 * 4))->call(a1, a2);
        return v1;
    }
    if (v188 == v187) {
        v185 = *(s32 *)(g_00adadfc + v186 * 4);
        if (v185 != 0) {
            v184 = *(s32 *)(v185 + 8);
            if (v184 != 0) {
                ((T *)v184)->fn_0049f570(a1, a2, 0, 0);
            }
        }
        v180 = *(u16 *)(a1 + 40);
        if (v180 >= *(s16 *)(self + 64)) {
            v183 = *(s16 *)(self + 60);
            if (v183 > 0) {
                v181 = *(s32 *)(self + 163) + 28;
                v182 = v183;
                do {
                    v180 = (u16)*(s16 *)v181;
                    v181 = v181 + 104;
                    v179 = v179 + v180;
                    v182 = v182 - 1;
                } while (v182 != 0);
                *(s32 *)(local_100144 + 8) = v179;
            }
            v178 = *(s32 *)(*(s32 *)(self + 163) + *(s16 *)(a1 + 52) * 104 + 92);
            if (v178 > 0) {
                ((T *)((T *)g_00ae2a38)->fn_005a0590(*(s32 *)(a1 + 28)))->fn_005999a0(v178);
                v177 = *(s32 *)(*(s32 *)(self + 163) + *(s16 *)(a1 + 52) * 104 + 92);
                ((T *)((T *)g_00ae2a38)->fn_005a0590(*(s32 *)(a1 + 32)))->fn_005999a0(v177);
            }
            *&local_100010 = ((T *)self)->fn_00519c90(a1);
            if (*&local_100010 == -1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1187);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v1 = -1;
                return v1;
            }
            v36 = *(s16 *)(a1 + 52);
            v34 = *&local_100010 * 53;
            v37 = *(s32 *)(self + 173);
            *(s32 *)local_100020 = v34;
            v35 = *(s32 *)(v37 + v36 * 4);
            v176 = *(s8 *)(v35 + v34 + 50);
            v33 = *(s16 *)(v35 + v34 + 6);
            v174 = v35 + v34;
            *&local_100070 = v33;
            v175 = *(s8 *)(v174 + 51) + v176;
            *&local_1000d0 = v175;
            switch (v175) {
            default:
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1214);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v1 = -1;
                return v1;
            case 2:
                v173 = v174 + 40;
                *&local_100088 = a1 + 67;
                break;
            case 1:
                v173 = v174 + 30;
                *&local_100088 = a1 + 67;
                break;
            case 0:
                v173 = v174 + 20;
                *&local_100088 = a1 + 67;
                break;
            }
            v172 = a1 + 67;
            *(s32 *)v173 = *(s32 *)v172;
            *(s32 *)(v173 + 4) = *(s32 *)(v172 + 4);
            *(s16 *)(v173 + 8) = *(s16 *)(v172 + 8);
            v171 = *(s16 *)(a1 + 52);
            v170 = *(s32 *)(*(s32 *)(self + 173) + v171 * 4);
            v169 = v170 + v34;
            *(s32 *)local_100098 = *(s16 *)(v170 + v34 + 18);
            if (*(s8 *)(*(s32 *)(self + 163) + v171 * 104 + 33) == 2 && *&local_1000d0 != 2) {
                v168 = ((V9c_1 *)self)->call(v169, a1);
            } else {
                v168 = ((V98_2 *)self)->call(a1);
            }
            v167 = *(s32 *)(self + 173);
            *&(*(s32 *)(whole_frame + 136)) = v168;
            v166 = *(s32 *)(v167 + *(s16 *)(a1 + 52) * 4) + v34;
            if (*(s32 *)(a1 + 28) == *(s32 *)(*(s32 *)(self + 167) + *(s16 *)v166 * 6)) {
                *(s8 *)(v166 + 4) = *(s8 *)(a1 + 61);
                v165 = *(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4);
                v164 = *(s8 *)(a1 + 62);
            } else {
                *(s8 *)(v166 + 4) = *(s8 *)(a1 + 62);
                v165 = *(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4);
                v164 = *(s8 *)(a1 + 61);
            }
            v88 = *&(*(s32 *)(whole_frame + 136));
            *(s8 *)(v165 + v34 + 5) = v164;
            if (v88 == -1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1254);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v1 = -1;
                return v1;
            }
            if (v88 == 3) {
                *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4) + v34 + 51) = 1;
                Date o_frame_1ac(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40));
                ((T *)(u32)(u8 *)&o_frame_1ac)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_1ac)->fn_0054c5b0(1)));
                v160 = *(s32 *)(a1 + 12);
                *(s32 *)local_1000d8 = *(s32 *)&o_frame_1ac;
                v162 = *(s16 *)(a1 + 52);
                *&(*(s32 *)(whole_frame + 136)) = *(s32 *)((u8 *)&o_frame_1ac + 2);
                v161 = *(s32 *)(a1 + 16);
                v163 = *(s32 *)a1;
                v159 = g_00ae2a58;
                *&(*(s8 *)(whole_frame + 3)) = 0;
                v155 = ((T *)v159)->fn_005ac920((u32)&(*(s32 *)(whole_frame + 136)), (u32)local_1000d8, (u32)&(*(s8 *)(whole_frame + 3)), 1, v163, v162, v161, v160, -1, -1, -1);
                if (v155 == 0) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_9, (s32)file_type_10);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 1278);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v1 = 3;
                    return v1;
                }
                v158 = *(s16 *)(a1 + 56);
                if ((s8)(v158 & 16) == 0 && (s16)(v158 & 0x2000) == 0) {
                    v157 = *&local_100088;
                    *(s8 *)(v155 + 75) = *(s8 *)(a1 + 68);
                    v156 = *&local_100010;
                    *(s8 *)(v155 + 76) = *(s8 *)v157;
                    ((T *)self)->fn_00521d60(v155, v156);
                    v1 = 3;
                    return v1;
                }
                *(s8 *)(v155 + 61) = *(s8 *)(a1 + 62);
                *(s8 *)(v155 + 62) = *(s8 *)(a1 + 61);
                v1 = 3;
                return v1;
            }
            if (v88 == 0) {
                if (*(s16 *)(self + 60) == 1) {
                    v152 = *(s16 *)(a1 + 52);
                    v154 = *(s32 *)(self + 163) + v152 * 104;
                    if (*(s8 *)(v154 + 33) < 2) {
                        v151 = v34 + *(s32 *)(*(s32 *)(self + 173) + v152 * 4);
                        if (*(s8 *)(v151 + 50) >= *(s8 *)(v154 + 32)) {
                            if (v33 != -1) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_009b5678, v152, *(s32 *)(self + 4) + 4);
                                {
                                    u8 file_name_11[256];
                                    u8 file_type_12[256];
                                    fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 1311);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                v1 = 0;
                                return v1;
                            }
                            v153 = *(s16 *)v151;
                            v150 = *(s16 *)(v151 + 2);
                            *(s8 *)(*(s32 *)(self + 167) + v153 * 6 + 5) = 1;
                            *(s8 *)(*(s32 *)(self + 167) + v150 * 6 + 5) = 1;
                            ((T *)self)->fn_00521b30(v153, *(s16 *)(a1 + 52));
                            ((T *)self)->fn_00521b30(v150, *(s16 *)(a1 + 52));
                            v147 = *(s32 *)(local_100144 + 8);
                            v148 = 0;
                            v146 = 1;
                            if ((s16)v147 > 0) {
                                v149 = *(s32 *)(self + 167);
                                do {
                                    if (*(s8 *)(v149 + v148 * 6 + 5) == 0) {
                                        v146 = 0;
                                        goto L59_l;
                                    }
                                    v148 = v148 + 1;
                                } while (v148 < (s16)v147);
                                *(s8 *)(self + 177) = 1;
                                v1 = 1;
                                return v1;
                            }
                        L59_l:;
                            ;
                            *(s8 *)(self + 177) = v146;
                            v1 = 1;
                            return v1;
                        }
                    }
                }
                v145 = *(s32 *)(self + 173);
                memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 32)), (s32 *)a1, 79);
                if (*(s8 *)(*(s32 *)(v145 + *(s16 *)(a1 + 52) * 4) + *(s32 *)local_100020 + 50) == 0) {
                    Date o_frame_1b8(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40));
                    ((T *)(u32)(u8 *)&o_frame_1b8)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_1b8)->fn_0054c5b0(*(u8 *)(*(s32 *)(self + 163) + *(s16 *)(a1 + 52) * 104 + 34))));
                    v137 = -1;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_1b8;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_1b8 + 2);
                } else {
                    v137 = -1;
                }
                ((T *)g_00ae2a58)->fn_005ab510((u32)(*(u8 (*)[80])(whole_frame + 32)));
                v144 = ((T *)(u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))))->fn_0054a3f0();
                if (v144 != 5) {
                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                    if (v144 != 6) {
                        goto L66_l;
                    }
                }
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
            L66_l:;
                ;
                v143 = *(s32 *)local_100020;
                *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4) + v143 + 50) += 1;
                if (*(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4) + v143 + 50) == 1) {
                    v142 = fn_004b0870(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 1;
                } else {
                    v142 = fn_004b0870(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 2;
                }
                v139 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                v141 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = v142;
                v140 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = v139;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = v140;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = v141;
                if (*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) == *(s32 *)(v140 + 105)) {
                    v138 = *(s32 *)(v139 + 105);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) = v138;
                    if (v138 != 0) {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = *(s32 *)v138;
                    } else {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = v137;
                    }
                }
                v133 = *&local_1000d0;
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = v137;
                if (v133 == 0) {
                    v136 = *(s32 *)(self + 163);
                    v135 = *(s16 *)(a1 + 52) * 104 + v136;
                    v134 = v135;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s16 *)(v135 + 15);
                    if (*(s8 *)(v134 + 32) > 1) {
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                        goto L79_l;
                    }
                } else if (v133 == 1) {
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s16 *)(*(s32 *)(self + 163) + *(s16 *)(a1 + 52) * 104 + 17);
                } else {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_009b5628, *(s16 *)(a1 + 52), *(s32 *)(self + 4) + 4);
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_13, (s32)file_type_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 1450);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v1 = 0;
                    return v1;
                }
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
            L79_l:;
                ;
                v132 = g_00ae2c94;
                v131 = *(s32 *)g_00ae2c90;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = *&(*(s8 *)(whole_frame + 3));
                o_frame_1a0__own = v132;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                *(s32 *)((u8 *)&frame__190 + 4) = v131;
                if (date_earlier((u32)((u8 *)&frame__190 + 4), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                    Date o_frame_1c4 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(1);
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_1c4;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_1c4 + 2);
                }
                ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                goto L127_l;
            }
            if (v88 == 4) {
                if (*(s16 *)(self + 60) == 1) {
                    v128 = *(s16 *)(a1 + 52);
                    v130 = *(s32 *)(self + 163) + v128 * 104;
                    if (*(s8 *)(v130 + 33) < 2) {
                        v127 = v34 + *(s32 *)(*(s32 *)(self + 173) + v128 * 4);
                        if (*(s8 *)(v127 + 50) >= *(s8 *)(v130 + 32)) {
                            if (v33 != -1) {
                                fn_00944c9f((u32)g_00de1f64, (u32)g_009b5678, v128, *(s32 *)(self + 4) + 4);
                                {
                                    u8 file_name_15[256];
                                    u8 file_type_16[256];
                                    fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 1479);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                v1 = 0;
                                return v1;
                            }
                            v129 = *(s16 *)v127;
                            v126 = *(s16 *)(v127 + 2);
                            *(s8 *)(*(s32 *)(self + 167) + v129 * 6 + 5) = 1;
                            *(s8 *)(*(s32 *)(self + 167) + v126 * 6 + 5) = 1;
                            ((T *)self)->fn_00521b30(v129, *(s16 *)(a1 + 52));
                            ((T *)self)->fn_00521b30(v126, *(s16 *)(a1 + 52));
                            v123 = *(s32 *)(local_100144 + 8);
                            v124 = 0;
                            v122 = 1;
                            if ((s16)v123 > 0) {
                                v125 = *(s32 *)(self + 167);
                                do {
                                    if (*(s8 *)(v125 + v124 * 6 + 5) == 0) {
                                        v122 = 0;
                                        goto L102_l;
                                    }
                                    v124 = v124 + 1;
                                } while (v124 < (s16)v123);
                                *(s8 *)(self + 177) = 1;
                                v1 = 1;
                                return v1;
                            }
                        L102_l:;
                            ;
                            *(s8 *)(self + 177) = v122;
                            v1 = 1;
                            return v1;
                        }
                    }
                }
                memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 32)), (s32 *)a1, 79);
                Date o_frame_0(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                if ((s16)(*(s16 *)(a1 + 56) & 0x2000) != 0) {
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(4)));
                } else {
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(7)));
                }
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_0 + 2);
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_0;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                v121 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0();
                if (v121 != 5) {
                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                    if (v121 != 6) {
                        goto L111_l;
                    }
                }
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
            L111_l:;
                ;
                *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4) + *(s32 *)local_100020 + 50) += 1;
                if (*(s8 *)(*(s32 *)(self + 163) + *(s16 *)(a1 + 52) * 104 + 32) != 0) {
                    v120 = fn_004b0870(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 1;
                } else {
                    v120 = fn_004b0870(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 48)) + 5;
                }
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = v120;
                if ((s16)(*(s16 *)(a1 + 56) & 0x2000) == 0) {
                    v119 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                    v118 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = v119;
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = v118;
                }
                if (*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) == *(s32 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) + 105)) {
                    v117 = *(s32 *)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) + 105);
                    *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 24) = v117;
                    if (v117 != 0) {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = *(s32 *)v117;
                    } else {
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4) = -1;
                    }
                }
                v115 = *(s16 *)(a1 + 52);
                v111 = *(s32 *)g_00ae2c90;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                v114 = v115 * 3;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                v113 = v115 + v114 * 4;
                v116 = *(s32 *)(self + 163);
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = -1;
                v112 = *(s16 *)(v116 + v113 * 8 + 17);
                v110 = g_00ae2c94;
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf0ff;
                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = v112;
                *(s32 *)((u8 *)&frame__220 + 48) = v111;
                *(s32 *)((u8 *)&frame__220 + 52) = v110;
                if (date_earlier((u32)((u8 *)&frame__220 + 48), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                    Date o_frame_278 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(1);
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_278;
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_278 + 2);
                }
                ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                goto L127_l;
            }
            if (v88 == 1) {
                v109 = *(s16 *)(self + 60);
                *&local_100080 = -1;
                if (*(s16 *)(*(s32 *)(self + 163) + v109 * 104 - 97) == 140) {
                    *&local_100080 = v109 - 1;
                }
                if (v33 == -1) {
                    v104 = *(s16 *)(a1 + 52);
                    v107 = *(s32 *)(self + 167);
                    v103 = v34 + *(s32 *)(*(s32 *)(self + 173) + v104 * 4);
                    v102 = *(s16 *)v103;
                    if (*(s32 *)(v107 + v102 * 6) == *(s32 *)(a1 + 28)) {
                        *(s32 *)local_100020 = (u16)v102;
                        v102 = *(s16 *)(v103 + 2);
                    } else {
                        *(s16 *)local_100020 = *(s16 *)(v103 + 2);
                    }
                    v106 = *(s16 *)local_100020;
                    v108 = v106 * 3;
                    if (*(s16 *)(*(s32 *)(self + 163) + v104 * 104 + 7) == 140) {
                        *(s8 *)(v108 * 2 + v107 + 5) = 3;
                        v101 = v102 * 6;
                        *(s8 *)(*(s32 *)(self + 167) + v101 + 5) = 4;
                    } else {
                        *(s8 *)(v108 * 2 + v107 + 5) = 1;
                        v101 = v102 * 6;
                        *(s8 *)(*(s32 *)(self + 167) + v101 + 5) = 2;
                    }
                    v105 = v106 * 2 + v106 * 4;
                    ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + v105), *(s8 *)(*(s32 *)(self + 167) + v105 + 5), *(s8 *)(self + 68), a1, a2);
                    ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + v101), *(s8 *)(*(s32 *)(self + 167) + v101 + 5), *(s8 *)(self + 68), a1, a2);
                    ((T *)self)->fn_00521b30(*(s32 *)local_100020, *(s16 *)(a1 + 52));
                    ((T *)self)->fn_00521b30(v102, *(s16 *)(a1 + 52));
                    ((T *)self)->fn_00522240(v105 + *(s32 *)(self + 167), v101 + *(s32 *)(self + 167), *(s16 *)(a1 + 52), a1);
                    v99 = 0;
                    v72 = 1;
                    if (*(s16 *)(local_100144 + 8) > 0) {
                        v100 = *(s32 *)(self + 167);
                        v98 = *(s32 *)(local_100144 + 8);
                        while (1) {
                            if (*(s8 *)(v100 + v99 * 6 + 5) != 0) {
                                v99 = v99 + 1;
                                if (v99 >= (s16)v98) {
                                    *(s8 *)(self + 177) = 1;
                                    v1 = 1;
                                    return v1;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        goto L173_l;
                    }
                } else {
                    v61 = *(s32 *)(self + 173);
                    v60 = *(s32 *)(v61 + *(s16 *)(a1 + 52) * 4);
                    v59 = *(s16 *)(v34 + v60);
                    v93 = (u16)v59;
                    v62 = v34 + v60;
                    if (*(s16 *)(v62 + 8) != 0) {
                        if (*(s32 *)(*(s32 *)(self + 167) + v59 * 6) == *(s32 *)(a1 + 28)) {
                            v53 = *(s16 *)(v62 + 2);
                            *&local_100018 = v93;
                        } else {
                            v97 = *(s16 *)(v62 + 2);
                            *&local_100018 = (u16)v97;
                            v53 = v59;
                            v59 = v97;
                        }
                        v94 = v33 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)local_100098 * 4 + v61) + v94) = v59;
                        v95 = *(s32 *)(self + 167);
                        v96 = v59 * 6;
                        *(s32 *)(local_100144 + 8) = v96;
                        ((V40_3 *)self)->call(*(s32 *)(v96 + v95), *(s8 *)(v96 + v95 + 5), *(s8 *)(self + 68), a1, a2);
                        if (*(s16 *)(a1 + 52) == *(s16 *)(self + 60) - 3 && *&local_100080 > -1) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *&local_100080 * 4) + v94) = v53;
                        } else {
                            goto L188_l;
                        }
                    } else {
                        if (*(s32 *)(*(s32 *)(self + 167) + v59 * 6) == *(s32 *)(a1 + 28)) {
                            v53 = *(s16 *)(v62 + 2);
                            *&local_100018 = v93;
                        } else {
                            v92 = *(s16 *)(v62 + 2);
                            *&local_100018 = (u16)v92;
                            v53 = v59;
                            v59 = v92;
                        }
                        v89 = v33 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)local_100098 * 4 + v61) + v89 + 2) = v59;
                        v90 = *(s32 *)(self + 167);
                        v91 = v59 * 6;
                        *(s32 *)(local_100144 + 8) = v91;
                        ((V40_3 *)self)->call(*(s32 *)(v91 + v90), *(s8 *)(v91 + v90 + 5), *(s8 *)(self + 68), a1, a2);
                        if (*(s16 *)(a1 + 52) == *(s16 *)(self + 60) - 3 && *&local_100080 > -1) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *&local_100080 * 4) + v89 + 2) = v53;
                        } else {
                            goto L188_l;
                        }
                    }
                    v32 = v33 * 2 + v33 * 4 + v33 * 16 + v33 * 32 - v33;
                    v52 = v53 * 6;
                    ((V40_4 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + v52), -1, *(s8 *)(self + 68), a1, a2);
                    goto L189_l;
                }
            } else {
                if (v88 != 2) {
                    {
                        u8 file_name_17[256];
                        u8 file_type_18[256];
                        fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_17, (s32)file_type_18);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 1932);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v1 = -1;
                    return v1;
                }
                v87 = *(s16 *)(self + 60);
                *(s32 *)local_100078 = -1;
                if (*(s16 *)(*(s32 *)(self + 163) + v87 * 104 - 97) == 140) {
                    *(s32 *)local_100078 = v87 - 1;
                }
                if (v33 == -1) {
                    v81 = *(s16 *)(a1 + 52);
                    v79 = *(s32 *)(self + 167);
                    v83 = *(s32 *)(*(s32 *)(self + 173) + v81 * 4) + v34;
                    v85 = *(s16 *)v83;
                    v84 = (u16)v85;
                    if (*(s32 *)(v79 + v85 * 6) == *(s32 *)(a1 + 28)) {
                        v86 = *(s16 *)(v83 + 2);
                        *(s32 *)local_100098 = v84;
                        *(s16 *)local_100078 = v86;
                    } else {
                        v82 = *(s16 *)(v83 + 2);
                        *(s32 *)local_100078 = v84;
                        *(s16 *)local_100098 = v82;
                    }
                    v78 = *(s16 *)local_100078;
                    v80 = v78 * 3;
                    if (*(s16 *)(*(s32 *)(self + 163) + v81 * 104 + 7) == 140) {
                        *(s8 *)(v80 * 2 + v79 + 5) = 3;
                        v76 = *(s16 *)local_100098 * 6;
                        *(s8 *)(*(s32 *)(self + 167) + v76 + 5) = 4;
                    } else {
                        *(s8 *)(v80 * 2 + v79 + 5) = 1;
                        v76 = *(s16 *)local_100098 * 6;
                        *(s8 *)(*(s32 *)(self + 167) + v76 + 5) = 2;
                    }
                    v77 = v78 * 2 + v78 * 4;
                    ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + v77), *(s8 *)(*(s32 *)(self + 167) + v77 + 5), *(s8 *)(self + 68), a1, a2);
                    ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + v76), *(s8 *)(*(s32 *)(self + 167) + v76 + 5), *(s8 *)(self + 68), a1, a2);
                    ((T *)self)->fn_00521b30(*(s32 *)local_100078, *(s16 *)(a1 + 52));
                    ((T *)self)->fn_00521b30(*(s32 *)local_100098, *(s16 *)(a1 + 52));
                    ((T *)self)->fn_00522240(v77 + *(s32 *)(self + 167), v76 + *(s32 *)(self + 167), *(s16 *)(a1 + 52), a1);
                    v74 = 0;
                    v72 = 1;
                    if (*(s16 *)(local_100144 + 8) > 0) {
                        v75 = *(s32 *)(self + 167);
                        v73 = *(s32 *)(local_100144 + 8);
                        while (1) {
                            if (*(s8 *)(v75 + v74 * 6 + 5) != 0) {
                                v74 = v74 + 1;
                                if (v74 >= (s16)v73) {
                                    *(s8 *)(self + 177) = 1;
                                    v1 = 1;
                                    return v1;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        goto L173_l;
                    }
                } else {
                    v57 = *(s32 *)(self + 173);
                    v56 = *(s32 *)(v57 + *(s16 *)(a1 + 52) * 4);
                    v53 = *(s16 *)(v34 + v56);
                    v67 = (u16)v53;
                    v55 = v34 + v56;
                    if (*(s16 *)(v55 + 8) != 0) {
                        if (*(s32 *)(*(s32 *)(self + 167) + v53 * 6) == *(s32 *)(a1 + 28)) {
                            v71 = *(s16 *)(v55 + 2);
                            *&local_100018 = (u16)v71;
                        } else {
                            v58 = *(s16 *)(v55 + 2);
                            *&local_100018 = v67;
                            v71 = v53;
                            v53 = v58;
                        }
                        v68 = v33 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)local_100098 * 4 + v57) + v68) = v71;
                        v69 = *(s32 *)(self + 167);
                        v70 = v71 * 6;
                        *(s32 *)(local_100144 + 8) = v70;
                        ((V40_3 *)self)->call(*(s32 *)(v70 + v69), *(s8 *)(v70 + v69 + 5), *(s8 *)(self + 68), a1, a2);
                        if (*(s16 *)(a1 + 52) == *(s16 *)(self + 60) - 3 && *(s32 *)local_100078 > -1) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s32 *)local_100078 * 4) + v68) = v53;
                        } else {
                            goto L188_l;
                        }
                    } else {
                        if (*(s32 *)(*(s32 *)(self + 167) + v53 * 6) == *(s32 *)(a1 + 28)) {
                            v66 = *(s16 *)(v55 + 2);
                            *&local_100018 = (u16)v66;
                        } else {
                            v54 = *(s16 *)(v55 + 2);
                            *&local_100018 = v67;
                            v66 = v53;
                            v53 = v54;
                        }
                        v63 = v33 * 53;
                        *(s16 *)(*(s32 *)(*(s32 *)local_100098 * 4 + v57) + v63 + 2) = v66;
                        v64 = *(s32 *)(self + 167);
                        v65 = v66 * 6;
                        *(s32 *)(local_100144 + 8) = v65;
                        ((V40_3 *)self)->call(*(s32 *)(v65 + v64), *(s8 *)(v65 + v64 + 5), *(s8 *)(self + 68), a1, a2);
                        if (*(s16 *)(a1 + 52) == *(s16 *)(self + 60) - 3 && *(s32 *)local_100078 > -1) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s32 *)local_100078 * 4) + v63 + 2) = v53;
                        } else {
                            goto L188_l;
                        }
                    }
                    v32 = v33 * 2 + v33 * 4 + v33 * 16 + v33 * 32 - v33;
                    v52 = v53 * 6;
                    ((V40_4 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + v52), -1, *(s8 *)(self + 68), a1, a2);
                    goto L189_l;
                }
            }
            v72 = 0;
        L173_l:;
            ;
            *(s8 *)(self + 177) = v72;
            v1 = 1;
            return v1;
        L188_l:;
            ;
            v32 = v33 * 2 + v33 * 4 + v33 * 16 + v33 * 32 - v33;
            v52 = v53 * 6;
            *(s8 *)(*(s32 *)(self + 167) + v52 + 5) = -1;
            ((V40_3 *)self)->call(*(s32 *)(*(s32 *)(self + 167) + v52), *(s8 *)(*(s32 *)(self + 167) + v52 + 5), *(s8 *)(self + 68), a1, a2);
        L189_l:;
            ;
            ((T *)self)->fn_00521b30(*&local_100018, *(s16 *)(a1 + 52));
            ((T *)self)->fn_00521b30(v53, *(s16 *)(a1 + 52));
            ((T *)self)->fn_00522240(*(s32 *)(local_100144 + 8) + *(s32 *)(self + 167), v52 + *(s32 *)(self + 167), *(s16 *)(a1 + 52), a1);
            v51 = *(s8 *)(self + 172);
            if (*(s16 *)(a1 + 52) < v51 - 1) {
                v39 = *(s32 *)local_100098;
                if (v39 < v51) {
                    v50 = *(s32 *)(self + 173);
                    v38 = v39 * 4;
                    *&local_1000c8 = v38;
                    v49 = *(s32 *)(v38 + v50);
                    v48 = v49 + v32;
                    if (*(s8 *)(v49 + v32 + 52) != 3) {
                        v1 = 1;
                        return v1;
                    }
                    if (*(s16 *)v48 != -1 && *(s16 *)(v48 + 2) != -1) {
                        ((T *)self)->fn_0051e870(v39, *&local_100070);
                        v47 = *(s32 *)(self + 4);
                        if (v47 != 0) {
                            v46 = *(s32 *)v47;
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 20) = v47;
                            *(s32 *)(*(u8 (*)[80])(whole_frame + 32)) = v46;
                        } else {
                            *(s32 *)(*(u8 (*)[80])(whole_frame + 32)) = -1;
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 20) = 0;
                        }
                        v7 = *(s32 *)local_100098 * 104;
                        v44 = *(s32 *)(self + 163) + v7;
                        *&local_100068 = v7;
                        if (*(s8 *)(v44 + 33) == 2) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = *(s16 *)(v44 + 7) + 3;
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = *(s16 *)(v44 + 7);
                        }
                        v45 = *(s16 *)(self + 64);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 50) = *(s16 *)(self + 58);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 44) = v45;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 52) = *(s16 *)(v44 + 9);
                        ((V7c_5 *)self)->call((u32)(*(u8 (*)[80])(whole_frame + 32)));
                        v42 = *(s32 *)(self + 163);
                        v41 = v7 + v42;
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 54) = *(s16 *)(v7 + v42 + 11);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s16 *)(v41 + 13);
                        v43 = *(s8 *)(v41 + 23);
                        *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 58) = v43;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 8) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = *&(*(s8 *)(whole_frame + 3));
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 59) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 64) = 1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 65) = 1;
                        if (*(s8 *)(v41 + 33) < 2 && (s16)(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) & 2048) != 0) {
                            v7 = *&local_100068;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 56) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(v38 + *(s32 *)(self + 173)) + v32) * 6 + 4) < *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(v38 + *(s32 *)(self + 173)) + v32 + 2) * 6 + 4) ? 2048 : 0x1000;
                            v38 = *&local_1000c8;
                        }
                        if (*(s8 *)(v41 + 32) > 0 && *(s8 *)(v41 + 33) < 2) {
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
                        }
                        if (*(s32 *)local_100098 < *(s16 *)(self + 60) - 1) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 38) = *(s16 *)(v41 + 107);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 36) = *(s8 *)(v41 + 109) + *(s16 *)(self + 64);
                        } else {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 38) = 0;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 36) = 0;
                        }
                        v40 = *(s32 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(v38 + *(s32 *)(self + 173)) + v32) * 6);
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = v40;
                        if (v40 == 0) {
                            {
                                u8 file_name_19[256];
                                u8 file_type_20[256];
                                fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_19, (s32)file_type_20);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 2052);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = -1;
                        } else {
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)v40;
                        }
                        v31 = *(s32 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(v38 + *(s32 *)(self + 173)) + v32 + 2) * 6);
                        *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = v31;
                        if (v31 == 0) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_21, (s32)file_type_22);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 2063);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = -1;
                        } else {
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = *(s32 *)v31;
                        }
                        Date o_frame_88 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(2);
                        v25 = *(s32 *)(self + 163);
                        v27 = *(s16 *)(self + 64);
                        v28 = *(s8 *)(v7 + v25 + 5);
                        v24 = v7 + v25;
                        v30 = v28 + v27;
                        v29 = (u16)*(s32 *)((u8 *)&o_frame_88 + 2);
                        if (v30 >= v29 && (v30 != v29 || *(s16 *)&o_frame_88 < *(s16 *)(v24 + 3))) {
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = v28 + v27;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)(v24 + 3);
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = *(s8 *)(v24 + 6);
                        } else {
                            v26 = *(s16 *)g_00ae2c90;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = g_00ae2c92;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = v26;
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = *(s8 *)(v24 + 6);
                        }
                        ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(v24 + 19), (u32)(*(u8 (*)[80])(whole_frame + 32)), *(s32 *)(self + 36));
                        v21 = *(s32 *)(self + 163);
                        v20 = v7 + v21;
                        v23 = *(s16 *)(self + 64) + *(s8 *)(v7 + v21 + 5);
                        v22 = (u16)*(s32 *)((u8 *)&o_frame_88 + 2);
                        if (v23 < v22 || v23 == v22 && *(s16 *)&o_frame_88 >= *(s16 *)(v20 + 3)) {
                            ((T *)g_00ae2a58)->fn_005ab510((u32)(*(u8 (*)[80])(whole_frame + 32)));
                        }
                        v3 = *&(*(s8 *)(whole_frame + 3));
                        v19 = *(s32 *)g_00ae2c90;
                        v18 = g_00ae2c94;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = v3;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                        *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                        *(s32 *)((u8 *)&frame__220 + 40) = v19;
                        *(s32 *)((u8 *)&frame__220 + 44) = v18;
                        v17 = date_earlier((u32)((u8 *)&frame__220 + 40), (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))));
                        if (v17 == 0) {
                            Date o_frame_280 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(1);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_280;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_280 + 2);
                        }
                        ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                        if (*(s32 *)(g_00adadfc + *(s32 *)local_100144 * 4) != 0) {
                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28)) != 0 || ((T *)g_00b7431c)->fn_007875e0(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32)) != 0) {
                                Message o_frame_90(20, 0);
                                ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(0, *(s32 *)*(s32 *)(self + 4));
                                ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(1, *(s16 *)(self + 58));
                                ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(2, *(s16 *)(v7 + *(s32 *)(self + 163) + 7));
                                ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(5, *(s8 *)(v7 + *(s32 *)(self + 163) + 33) == 2);
                                ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(6, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 4));
                                ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(7, *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42));
                                ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(8, *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28)) != 0) {
                                    ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(3, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12));
                                    ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(4, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16));
                                } else {
                                    ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(3, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16));
                                    ((T *)(u32)(u8 *)&o_frame_90)->fn_00785790(4, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12));
                                }
                                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_90, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28));
                                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_90, *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32));
                            }
                            v16 = *(s32 *)(self + 163) + v7;
                            if (*(s8 *)(v16 + 33) == 2) {
                                if (*(s8 *)(v16 + 32) > 0) {
                                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 78) | 4;
                                } else {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xfbff;
                                }
                                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 48) = *(s16 *)(v16 + 7) + 4;
                                Date o_frame_6c(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40));
                                ;
                                ;
                                Date o_frame_14 = ((T *)(u32)&(Date(*(s16 *)(v7 + *(s32 *)(self + 163) + 3), (s16)(*(s8 *)(v7 + *(s32 *)(self + 163) + 5) + *(s16 *)(self + 64)))))->fn_0054c5b0(*(u8 *)(v7 + *(s32 *)(self + 163) + 34));
                                Date o_frame_c = ((T *)(u32)(u8 *)&o_frame_6c)->fn_0054c5b0(3);
                                v11 = *(s16 *)((u8 *)&o_frame_14 + 2);
                                v14 = *(s16 *)((u8 *)&o_frame_c + 2);
                                v13 = *(s32 *)&o_frame_c;
                                if (date_earlier((u32)(u8 *)&o_frame_14, (u32)(u8 *)&o_frame_c) != 0) {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = v14;
                                    v12 = g_00ae2a58;
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = v13;
                                    ((T *)v12)->fn_005ab510((u32)(*(u8 (*)[80])(whole_frame + 32)));
                                } else {
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = v11;
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_14;
                                }
                                v10 = ((T *)(u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40))))->fn_0054a3f0();
                                if (v10 != 5) {
                                    *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 2;
                                    if (v10 != 6) {
                                        goto L255_l;
                                    }
                                }
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 63) = 1;
                            L255_l:;
                                ;
                                v8 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 32) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28);
                                v9 = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 12) = *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16);
                                v6 = *(s32 *)(self + 163);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 16) = v9;
                                v5 = *(s32 *)(self + 36);
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 28) = v8;
                                ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(v7 + v6 + 19), (u32)(*(u8 (*)[80])(whole_frame + 32)), v5);
                                v4 = g_00ae2c94;
                                v2 = *(s32 *)g_00ae2c90;
                                *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 77) & 0xf4ff;
                                o_frame_17c__own = v4;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 67) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 68) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 69) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 70) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 71) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 72) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 73) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 74) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 75) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 76) = -1;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 66) = v3;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 61) = 0;
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 32)) + 62) = 0;
                                *(s32 *)&frame__170 = v2;
                                if (date_earlier((u32)(u8 *)&frame__170, (u32)&(Date(*(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 42), *(s16 *)(s32 *)((*(u8 (*)[80])(whole_frame + 32)) + 40)))) == 0) {
                                    Date o_frame_74 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(1);
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 42) = *(s16 *)&o_frame_74;
                                    *(s16 *)((*(u8 (*)[80])(whole_frame + 32)) + 40) = *(s16 *)((u8 *)&o_frame_74 + 2);
                                }
                                ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 32)), 1);
                                v1 = 1;
                                return v1;
                            }
                        }
                    }
                }
            }
            v1 = 1;
            return v1;
        L127_l:;
            ;
            v1 = 1;
            return v1;
        }
        goto L265_l;
    }
    ;
    v1 = 0;
    return v1;
L265_l:;
    ;
    v1 = -1;
    return v1;
}
