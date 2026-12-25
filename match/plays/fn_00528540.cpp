#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" __declspec(dllimport) s32 __stdcall GlobalAlloc(s32, s32);
extern "C" __declspec(dllimport) void __stdcall GlobalFree(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009b5984[];
extern "C" s32 g_009b59b4;
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b5b38[];
extern "C" u8 g_009b5b40[];
extern "C" u8 g_009b5b48[];
extern "C" u8 g_009b5b80[];
extern "C" u8 g_009b5b9c[];
extern "C" u8 g_009b5bbc[];
extern "C" u8 g_009b5bd4[];
extern "C" u8 g_009b5bf0[];
extern "C" u8 g_009b5c10[];
extern "C" u8 g_009b5c3c[];
extern "C" u8 g_009b5c48[];
extern "C" u8 g_009b5c54[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae1a80[];
extern "C" u8 g_00ae1ab7[];
extern "C" u8 g_00ae2079[];
extern "C" s32 g_00ae2340;
extern "C" u8 g_00ae2344[];
extern "C" u8 g_00ae2348[];
extern "C" s32 g_00ae234c;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae2354;
extern "C" s32 g_00ae2358;
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae2360;
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2368;
extern "C" s32 g_00ae236c;
extern "C" s32 g_00ae2370;
extern "C" s32 g_00ae2374;
extern "C" s32 g_00ae2378;
extern "C" s32 g_00ae237c;
extern "C" s32 g_00ae2380;
extern "C" s32 g_00ae2384;
extern "C" s32 g_00ae2388;
extern "C" s32 g_00ae238c;
extern "C" s32 g_00ae2390;
extern "C" s32 g_00ae2394;
extern "C" s32 g_00ae2398;
extern "C" s32 g_00ae239c;
extern "C" s32 g_00ae23a0;
extern "C" s32 g_00ae23a4;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23ac;
extern "C" s32 g_00ae23b0;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23b8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23c0;
extern "C" s32 g_00ae23c4;
extern "C" s32 g_00ae23c8;
extern "C" s32 g_00ae23cc;
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae23d4;
extern "C" s32 g_00ae23d8;
extern "C" s32 g_00ae23dc;
extern "C" s32 g_00ae23e0;
extern "C" s32 g_00ae23e4;
extern "C" s32 g_00ae23e8;
extern "C" s32 g_00ae23ec;
extern "C" s32 g_00ae23f0;
extern "C" s32 g_00ae23f4;
extern "C" s32 g_00ae23f8;
extern "C" s32 g_00ae23fc;
extern "C" s32 g_00ae2400;
extern "C" s32 g_00ae2404;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae3138;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f64[];
s32 fn_004c0aa0(s32, s32, s32);
s32 fn_004c0b50(s32);
void fn_004c0c10(s32);
void fn_00528080();
void fn_005315a0(s32);
s32 fn_00535930(s32);
s32 fn_0053b3d0(s32);
void fn_0053c190(s32, s32, s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_00542740(s32);
s32 fn_0054d580(s32, s32);
s32 fn_0054d5e0(s32, s32, s32, s32);
s32 fn_0054d740(s32, s32, s32, s32);
s32 fn_0054d8a0(s32, s32, s32, s32);
s32 fn_0054da00(s32, s32, s32, s32);
s32 fn_0054db50(s32, s32, s32, s32);
s32 fn_0054e630(s32, s32, s32, s32);
s32 fn_0054e780(s32, s32, s32, s32);
s32 fn_0054e880(s32, s32, s32, s32);
s32 fn_0054f030(s32, s32, s32, s32);
s32 fn_0054fc10(s32, s32, s32, s32);
s32 fn_0054fd60(s32, s32, s32, s32);
s32 fn_0054feb0(s32, s32, s32, s32);
s32 fn_00550230(s32, s32, s32, s32);
s32 fn_00550380(s32, s32, s32, s32);
s32 fn_005504d0(s32, s32, s32, s32);
s32 fn_005505c0(s32, s32, s32, s32);
s32 fn_00550710(s32, s32, s32, s32);
s32 fn_00550860(s32, s32, s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_00601a40();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
void fn_0090cc50(s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
void fn_00933080(s32, s32, s32);
s32 fn_00933320(s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_0094643a(s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_00549f70(s32, s32, s32, s32);
    s32 fn_0054a110();
    void fn_005d8020(s32);
    void fn_00802f80(s32, s32, s32, s32);
};

u32 fn_00528540(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[2000];



















    s32 v1;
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u32 v16;
    s32 v17;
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
    s32 v29;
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
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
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
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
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
    u32 v98;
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
    s32 v140;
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
    s32 v161;
    s32 v162;
    s32 v163;
    s32 v164;
    s32 v165;
    s32 v166;
    s32 v167;
    s32 v168;
    u32 v169;
    s32 v170;
    s32 v171;
    s32 v172;
    s32 v173;
    s32 v174;
    s32 v175;
    s32 v176;
    s32 v177;
    s32 v178;
    s32 v179;
    s32 v180;
    s32 v181;
    s32 v182;
    s32 v183;
    s32 v184;
    s32 v185;
    s32 v186;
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
    s32 v197;
    s32 v198;
    s32 v199;
    s32 v200;
    s32 v201;
    s32 v202;
    s32 v203;
    s32 v204;
    s32 v205;
    s32 v206;
    s32 v207;
    s32 v208;
    s32 v209;
    s32 v210;
    s32 v211;
    s32 v212;
    s32 v213;
    s32 v214;
    s32 v215;
    s32 v216;
    s32 v217;
    s32 v218;
    s32 v219;
    s32 v220;
    s32 v221;
    s32 v222;
    s32 v223;
    s32 v224;
    s32 v225;
    u32 v226;
    s32 v227;
    s32 v228;
    s32 v229;
    s32 v230;
    s32 v231;
    s32 v232;
    s32 v233;
    s32 v234;
    *&(*(s8 *)(whole_frame + 19)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 56)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 64)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) = 0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 48)) = 0;
    v234 = fn_0090bde0((u32)g_00987da0, (u32)g_00ad9c64);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1740)), (s8 *)v234);
    fn_00528080();
    fn_0066f4e0((u32)(*(u8 (*)[104])(whole_frame + 608)), (u32)g_009b5c54);
    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[104])(whole_frame + 608)), 0, 46, -1);
    if (a3 != 0) {
        if (fn_00933320(a1, (u32)(*(u8 (*)[260])(whole_frame + 1740)), (u32)g_009b5b38) == 0) {
            ((T *)g_00ae3138)->fn_005d8020(0);
        }
    } else {
        fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 348)), 0, a1, (u32)g_009b5b38, 0);
        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 348)), (u32)(*(u8 (*)[460])(whole_frame + 1280)), 0) == 0) {
            do {
                fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 348)), 0, a1, (u32)((*(u8 (*)[460])(whole_frame + 1280)) + 16), 0);
                v233 = fn_0090bde0((u32)g_00987da0, (u32)((*(u8 (*)[460])(whole_frame + 1280)) + 16));
                strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 88)), (s8 *)v233);
                fn_0090cc50((u32)(*(u8 (*)[260])(whole_frame + 348)), (u32)(*(u8 (*)[260])(whole_frame + 88)));
            } while (fn_004c0b50((u32)(*(u8 (*)[460])(whole_frame + 1280))) == 0);
        }
        fn_004c0c10((u32)(*(u8 (*)[460])(whole_frame + 1280)));
    }
    if (fn_00535930(*(s32 *)(g_00ae3138 + 8)) == 0) {
        ((T *)g_00ae3138)->fn_005d8020(0);
    }
    if (a3 != 0) {
        v223 = fn_009326e0(a1, (u32)g_009b5c48, 0, 21, 4);
    } else {
        v223 = fn_0054d580(a1, (u32)g_009b5c48);
    }
    if (v223 != 0) {
        if (a3 != 0) {
            v232 = fn_00932c30((u32)g_00ae2344, 4, 1, v223);
        } else {
            v232 = fn_00945bfe((u32)g_00ae2344, 4, 1, v223);
        }
        if (v232 != 1) {
            if (a3 != 0) {
                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = v223;
                fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 24)));
                return 0;
            }
        } else {
            if (a3 != 0) {
                v231 = fn_00932c30((u32)g_00ae2348, 4, 1, v223);
            } else {
                v231 = fn_00945bfe((u32)g_00ae2348, 4, 1, v223);
            }
            if (v231 != 1) {
                if (a3 != 0) {
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = v223;
                    fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 24)));
                    return 0;
                }
            } else {
                if (a3 != 0) {
                    v230 = fn_00932c30((u32)g_00ae1a80, 67, 22, v223);
                } else {
                    v230 = fn_00945bfe((u32)g_00ae1a80, 67, 22, v223);
                }
                if (v230 != 22) {
                    if (a3 != 0) {
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = v223;
                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 24)));
                        return 0;
                    }
                } else {
                    if (a3 != 0) {
                        fn_00932c30((u32)&(*(s8 *)(whole_frame + 19)), 1, 1, v223);
                    } else {
                        fn_00945bfe((u32)&(*(s8 *)(whole_frame + 19)), 1, 1, v223);
                    }
                    if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                        if (a3 != 0) {
                            fn_00932c30((u32)(*(u8 (*)[460])(whole_frame + 1280)), 460, 1, v223);
                            fn_00932c30((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, v223);
                        } else {
                            fn_00945bfe((u32)(*(u8 (*)[460])(whole_frame + 1280)), 460, 1, v223);
                            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, v223);
                        }
                        v229 = *&(*(s32 *)(whole_frame + 20));
                        if (v229 != -1) {
                            v228 = fn_00944e46(v229 * 4);
                            g_00ae23fc = v228;
                            if (v228 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2327);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            }
                            v227 = *&(*(s32 *)(whole_frame + 20)) * 4;
                            if (a3 != 0) {
                                fn_00932c30(v228, v227, 1, v223);
                            } else {
                                fn_00945bfe(v228, v227, 1, v223);
                                goto L55_l;
                            }
                        }
                        if (a3 != 0) {
                            fn_00932c30((u32)g_009b5984, 4, 1, v223);
                            goto L63_l;
                        }
                    L55_l:;
                        ;
                        fn_00945bfe((u32)g_009b5984, 4, 1, v223);
                    } else {
                        *(s32 *)g_009b5984 = 0;
                        goto L63_l;
                    }
                L56_l:;
                    ;
                    fn_00945a09(v223);
                L57_l:;
                    ;
                    v68 = -*(s32 *)g_00ae2348 + 16;
                    v171 = 2;
                    *&(*(s32 *)(whole_frame + 20)) = 2;
                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[104])(whole_frame + 608)), 1, 46, -1);
                    v172 = (u32)g_00ae1ab7;
                    v130 = (u32)g_00ae1ab7;
                    g_00ae2340 = a2;
                    if (a2 == 0) {
                        do {
                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)v171++, 46, -1);
                            v226 = *(u32 *)(v172 - 4);
                            *(s32 *)g_00ae2344 = 0;
                            switch ((s32)v226) {
                            case 3:
                                v225 = *(s32 *)v172;
                                g_00ae234c += v225;
                                v224 = fn_00944e46(v225 * 198);
                                g_00ae23a4 = v224;
                                if (v224 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2380);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 7:
                                v222 = *(s32 *)v172;
                                g_00ae2390 += v222;
                                v221 = fn_00944e46(v222 * 43);
                                g_00ae23e8 = v221;
                                if (v221 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2389);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 13:
                                v220 = *(s32 *)v172 - *(s32 *)g_00ae2348;
                                *(s32 *)v172 = v220;
                                g_00ae2398 = v220;
                                v219 = fn_00944e46(v220 * 60);
                                g_00ae23f0 = v219;
                                if (v219 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2398);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 14:
                                v218 = *(s32 *)v172 - *(s32 *)g_00ae2348;
                                *(s32 *)v172 = v218;
                                g_00ae239c = v218;
                                v217 = fn_00944e46(v218 * 60);
                                g_00ae23f4 = v217;
                                if (v217 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_7[256];
                                        u8 file_type_8[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 2407);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 15:
                                v216 = *(s32 *)v172 - *(s32 *)g_00ae2348;
                                *(s32 *)v172 = v216;
                                g_00ae23a0 = v216;
                                v215 = fn_00944e46(v216 * 60);
                                g_00ae23f8 = v215;
                                if (v215 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_9[256];
                                        u8 file_type_10[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 2416);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 21:
                                v214 = *(s32 *)v172;
                                g_00ae2354 += v214;
                                v213 = fn_00944e46(v214 * 56);
                                g_00ae23ac = v213;
                                if (v213 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_11[256];
                                        u8 file_type_12[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 2425);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 0:
                                v212 = *(s32 *)v172;
                                *(s32 *)g_00ae235c += v212;
                                v211 = fn_00944e46(v212 * 581);
                                *(s32 *)g_00ae23b4 = v211;
                                if (v211 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_13[256];
                                        u8 file_type_14[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 2434);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 1:
                                v210 = *(s32 *)v172;
                                g_00ae2360 += v210;
                                v209 = fn_00944e46(v210 * 581);
                                g_00ae23b8 = v209;
                                if (v209 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_15[256];
                                        u8 file_type_16[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 2443);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 11:
                                v208 = *(s32 *)v172;
                                v207 = v208 * 3;
                                g_00ae2388 += v208;
                                v206 = fn_00944e46(v208 * 5 + v207 * 32);
                                g_00ae23e0 = v206;
                                if (v206 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_17[256];
                                        u8 file_type_18[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_17, (s32)file_type_18);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 2452);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 12:
                                v205 = *(s32 *)v172;
                                g_00ae2378 += v205;
                                v204 = fn_00944e46(v205 * 107);
                                g_00ae23d0 = v204;
                                if (v204 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_19[256];
                                        u8 file_type_20[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_19, (s32)file_type_20);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 2461);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 16:
                                v202 = *(s32 *)v172;
                                v203 = v202 * 3;
                                g_00ae2380 += v202;
                                v201 = fn_00944e46(v203 * 36 - v202);
                                g_00ae23d8 = v201;
                                if (v201 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_21[256];
                                        u8 file_type_22[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_21, (s32)file_type_22);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 2470);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 2:
                                v200 = *(s32 *)v172;
                                g_00ae2394 += v200;
                                v199 = fn_00944e46(v200 * 58);
                                g_00ae23ec = v199;
                                if (v199 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_23[256];
                                        u8 file_type_24[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_23, (s32)file_type_24);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 2479);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 4:
                                v198 = *(s32 *)v172;
                                *(s32 *)g_00ae2350 = v198;
                                v197 = fn_00944e46(v198 * 290);
                                g_00ae23a8 = v197;
                                if (v197 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_25[256];
                                        u8 file_type_26[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_25, (s32)file_type_26);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 2488);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 5:
                                v196 = *(s32 *)v172;
                                g_00ae2358 = v196;
                                v195 = fn_00944e46(v196 * 78);
                                g_00ae23b0 = v195;
                                if (v195 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_27[256];
                                        u8 file_type_28[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_27, (s32)file_type_28);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 2497);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 6:
                                v194 = *(s32 *)v172 - *(s32 *)g_00ae2348;
                                *(s32 *)v172 = v194;
                                *(s32 *)g_00ae2364 = v194;
                                v193 = fn_00944e46(v194 * 110);
                                *(s32 *)g_00ae23bc = v193;
                                if (v193 != 0) {
                                    if (*(s32 *)(v172 + 8) == 1) {
                                        v192 = *(s32 *)v172 - *(s32 *)g_00ae2348;
                                        *(s32 *)v172 = v192;
                                        g_00ae2400 = v192;
                                        v191 = fn_00944e46(v192 * 157);
                                        g_00ae2404 = v191;
                                        if (v191 != 0) {
                                        } else {
                                            *&(*(s32 *)(whole_frame + 20)) = v171;
                                            {
                                                u8 file_name_29[256];
                                                u8 file_type_30[256];
                                                fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_29, (s32)file_type_30);
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 2520);
                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                *(s32 *)g_00b67a34 = 0;
                                            }
                                            fn_005cc7d0();
                                            fn_005a8f60();
                                            fn_00945934(-1);
                                        }
                                    }
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_31[256];
                                        u8 file_type_32[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_31, (s32)file_type_32);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 2508);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 22:
                                v190 = *(s32 *)v172;
                                v189 = v190 * 3;
                                g_00ae2370 = v190 - *(s32 *)g_00ae2348;
                                v188 = fn_00944e46(v190 * 4 + v189 * 16);
                                g_00ae23c8 = v188;
                                if (v188 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_33[256];
                                        u8 file_type_34[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_33, (s32)file_type_34);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 2534);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 9:
                                v187 = *(s32 *)v172;
                                v186 = v187 * 17;
                                g_00ae2368 = v187 - *(s32 *)g_00ae2348;
                                v185 = fn_00944e46(v186 * 4);
                                g_00ae23c0 = v185;
                                if (v185 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_35[256];
                                        u8 file_type_36[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_35, (s32)file_type_36);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 2543);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 10:
                                v184 = *(s32 *)v172;
                                g_00ae236c = v184;
                                v183 = fn_00944e46(v184 * 70);
                                g_00ae23c4 = v183;
                                if (v183 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_37[256];
                                        u8 file_type_38[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_37, (s32)file_type_38);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 2552);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 17:
                                v182 = *(s32 *)v172;
                                g_00ae2374 = v182;
                                v181 = fn_00944e46(v182 * 17);
                                g_00ae23cc = v181;
                                if (v181 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_39[256];
                                        u8 file_type_40[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_39, (s32)file_type_40);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 2563);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 18:
                                v180 = *(s32 *)v172;
                                g_00ae238c += v180;
                                v179 = fn_00944e46(v180 * 58);
                                g_00ae23e4 = v179;
                                if (v179 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_41[256];
                                        u8 file_type_42[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_41, (s32)file_type_42);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 2574);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 19:
                                v178 = *(s32 *)v172;
                                v177 = v178 * 3;
                                g_00ae237c += v178;
                                v176 = fn_00944e46(v178 * 2 + v177 * 8);
                                g_00ae23d4 = v176;
                                if (v176 != 0) {
                                } else {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_43[256];
                                        u8 file_type_44[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_43, (s32)file_type_44);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_43, file_type_44, 2585);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 20:
                                v175 = *(s32 *)v172;
                                v174 = v175 * 3;
                                g_00ae2384 += v175;
                                v173 = fn_00944e46(v175 * 2 + v174 * 8);
                                g_00ae23dc = v173;
                                if (v173 == 0) {
                                    *&(*(s32 *)(whole_frame + 20)) = v171;
                                    {
                                        u8 file_name_45[256];
                                        u8 file_type_46[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_45, (s32)file_type_46);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_45, file_type_46, 2594);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            }
                            v172 = v172 + 67;
                        } while (v172 < (s32)(u32)g_00ae2079);
                        *&(*(s32 *)(whole_frame + 20)) = v171;
                        v22 = -1;
                    } else {
                        v128 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                        do {
                            ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)(*&(*(s32 *)(whole_frame + 20)))++, 46, -1);
                            v169 = *(u32 *)(v130 - 4);
                            switch ((s32)v169) {
                            case 3:
                                v146 = *(s32 *)v130;
                                g_00ae234c += v146;
                                v128 = v128 + v146 * 198;
                                break;
                            case 7:
                                g_00ae2390 += *(s32 *)v130;
                                break;
                            case 13:
                                v145 = *(s32 *)v130;
                                v144 = v145 + v68;
                                g_00ae2398 += v145 + v68;
                                v128 = v128 + v144 * 60;
                                break;
                            case 14:
                                v143 = *(s32 *)v130;
                                v142 = v143 + v68;
                                g_00ae239c += v143 + v68;
                                v128 = v128 + v142 * 60;
                                break;
                            case 15:
                                v141 = *(s32 *)v130;
                                v140 = v141 + v68;
                                g_00ae23a0 += v141 + v68;
                                v128 = v128 + v140 * 60;
                                break;
                            case 21:
                                v139 = *(s32 *)v130;
                                g_00ae2354 += v139;
                                v128 = v128 + v139 * 56;
                                break;
                            case 0:
                                v167 = *(s32 *)v130;
                                v168 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                *(s32 *)g_00ae235c += v167;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v168 + v167 * 581;
                                break;
                            case 1:
                                v165 = *(s32 *)v130;
                                g_00ae2360 += v165;
                                v166 = v165 * 144;
                                *(s32 *)g_00ae235c += v165;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) + v166 * 4 + v165 * 5;
                                break;
                            case 11:
                                v137 = *(s32 *)v130;
                                v138 = v137 * 3;
                                g_00ae2388 += v137;
                                v128 = v128 + v137 * 5 + v138 * 32;
                                break;
                            case 12:
                                v136 = *(s32 *)v130;
                                v135 = v136 + 127;
                                g_00ae2378 = g_00ae2378 + v136 + 127;
                                v128 = v128 + v135 * 107;
                                break;
                            case 16:
                                v133 = *(s32 *)v130;
                                g_00ae2378 += v133;
                                v134 = v133 * 3;
                                g_00ae2380 += v133;
                                v128 = v128 + v134 * 36 - v133;
                                break;
                            case 2:
                                v132 = *(s32 *)v130;
                                g_00ae2394 += v132;
                                v128 = v128 + v132 * 58;
                                break;
                            case 4:
                                v131 = *(s32 *)v130;
                                *(s32 *)g_00ae2350 = v131;
                                v128 = v128 + v131 * 290;
                                break;
                            case 5:
                                v129 = *(s32 *)v130;
                                g_00ae2358 = v129;
                                v128 = v128 + v129 * 78;
                                break;
                            case 6:
                                v162 = *(s32 *)v130;
                                v164 = v162 + v68 + 0x5f05;
                                if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                                    v164 = v162 + v68 + 1325;
                                }
                                *(s32 *)g_00ae2364 = v164;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 56)) += v164 * 110;
                                if (*(s32 *)(v130 + 8) == 1) {
                                    v163 = v162 * 5;
                                    g_00ae2400 = v162;
                                    v161 = fn_00944e46(v163 * 32 - v162 * 3);
                                    g_00ae2404 = v161;
                                    if (v161 != 0) {
                                    } else {
                                        {
                                            u8 file_name_47[256];
                                            u8 file_type_48[256];
                                            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_47, (s32)file_type_48);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_47, file_type_48, 2687);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        fn_005cc7d0();
                                        fn_005a8f60();
                                        fn_00945934(-1);
                                    }
                                }
                                break;
                            case 22:
                                v160 = *(s32 *)v130 + v68;
                                g_00ae2370 = v160;
                                v159 = fn_00944e46(v160 * 52);
                                g_00ae23c8 = v159;
                                if (v159 != 0) {
                                } else {
                                    {
                                        u8 file_name_49[256];
                                        u8 file_type_50[256];
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_49, (s32)file_type_50);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_49, file_type_50, 2700);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                break;
                            case 9:
                                if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                                    v157 = *(s32 *)v130 + v68 + 0x59d8;
                                } else {
                                    v157 = *(s32 *)v130 + v68;
                                }
                                v158 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                                g_00ae2368 = v157;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = v158 + v157 * 68;
                                break;
                            case 10:
                                v156 = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
                                v155 = *(s32 *)v130 + 1325;
                                g_00ae236c = v155;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 32)) = v156 + v155 * 70;
                                break;
                            case 17:
                                v153 = *(s32 *)v130;
                                v154 = *(s32 *)(*(u8 (*)[8])(whole_frame + 64));
                                g_00ae2374 = v153;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 64)) = v153 * 17 + v154;
                                break;
                            case 18:
                                v151 = *(s32 *)v130;
                                v152 = *(s32 *)(*(u8 (*)[8])(whole_frame + 48));
                                g_00ae238c += v151;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 48)) = v152 + v151 * 58;
                                break;
                            case 19:
                                v150 = *(s32 *)v130;
                                g_00ae237c += v150;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) += v150 * 26;
                                break;
                            case 20:
                                v149 = *(s32 *)v130;
                                g_00ae237c += v149;
                                v148 = v149 * 3;
                                g_00ae2384 += v149;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) += v149 * 2 + v148 * 8;
                                break;
                            }
                            v130 = v130 + 67;
                        } while (v130 < (s32)(u32)g_00ae2079);
                        if (g_00ae2340 != 0) {
                            v147 = GlobalAlloc(0, *(s32 *)(*(u8 (*)[8])(whole_frame + 64)));
                        } else {
                            v147 = fn_00944e46(*(s32 *)(*(u8 (*)[8])(whole_frame + 64)));
                        }
                        g_00ae23cc = v147;
                        if (g_00ae2340 != 0) {
                            v127 = GlobalAlloc(0, v128);
                        } else {
                            v127 = fn_00944e46(v128);
                        }
                        v126 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                        g_00ae23a4 = v127;
                        v125 = fn_00944e46(v126);
                        v124 = *(s32 *)(*(u8 (*)[8])(whole_frame + 56));
                        *(s32 *)g_00ae23b4 = v125;
                        *(s32 *)g_00ae23bc = fn_00944e46(v124);
                        v123 = fn_00944e46(*(s32 *)(*(u8 (*)[8])(whole_frame + 32)));
                        v122 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                        g_00ae23c4 = v123;
                        g_00ae23c0 = fn_00944e46(v122);
                        if (g_00ae2340 != 0) {
                            v121 = GlobalAlloc(0, *(s32 *)(*(u8 (*)[8])(whole_frame + 48)));
                        } else {
                            v121 = fn_00944e46(*(s32 *)(*(u8 (*)[8])(whole_frame + 48)));
                        }
                        v120 = *(s32 *)(*(u8 (*)[8])(whole_frame + 40));
                        g_00ae23e4 = v121;
                        g_00ae23d4 = fn_00944e46(v120);
                        v119 = fn_00944e46(g_00ae2390 * 43);
                        g_00ae23e8 = v119;
                        if (g_00ae23cc != 0) {
                            v108 = g_00ae23a4;
                            if (v108 != 0 && *(s32 *)g_00ae23b4 != 0 && *(s32 *)g_00ae23bc != 0 && g_00ae23c4 != 0 && g_00ae23c0 != 0 && g_00ae23e4 != 0) {
                                v107 = g_00ae23d4;
                                if (v107 != 0 && v119 != 0) {
                                    v118 = g_00ae234c * 198;
                                    g_00ae23f0 = v118 + v108;
                                    v117 = v118 + g_00ae2398 * 60;
                                    g_00ae23f4 = v117 + v108;
                                    v116 = v117 + g_00ae239c * 60;
                                    g_00ae23f8 = v116 + v108;
                                    v115 = v116 + g_00ae23a0 * 60;
                                    g_00ae23ac = v115 + v108;
                                    v114 = v115 + g_00ae2354 * 56;
                                    g_00ae23e0 = v114 + v108;
                                    v113 = g_00ae2388 * 101 + v114;
                                    g_00ae23d0 = v113 + v108;
                                    v111 = g_00ae2380 * 107 + 0x3515;
                                    v112 = v113 + g_00ae2378 * 108 - g_00ae2378 - v111;
                                    v110 = v112 + v111;
                                    g_00ae23d8 = v112 + v108;
                                    g_00ae23ec = v110 + v108;
                                    v109 = v110 + g_00ae2394 * 58;
                                    g_00ae23a8 = v109 + v108;
                                    g_00ae23b0 = v109 + *(s32 *)g_00ae2350 * 290 + v108;
                                    g_00ae23dc = v107 + g_00ae237c * 26 - g_00ae2384 * 26;
                                    g_00ae23b8 = *(s32 *)g_00ae23b4 + *(s32 *)g_00ae235c * 581 - g_00ae2360 * 581;
                                    v106 = g_00ae236c - 1325;
                                    *(s32 *)g_00ae2364 -= 1325;
                                    g_00ae236c = v106;
                                    v105 = 1;
                                    v22 = -1;
                                    do {
                                        *(s32 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107) = g_00ae2378 - v105;
                                        *(s8 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 4) = 0;
                                        *(s8 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 56) = 0;
                                        *(s8 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 83) = 0;
                                        *(s8 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 87) = 0;
                                        *(s8 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 88) = 0;
                                        *(s32 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 89) = -1;
                                        *(s32 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 93) = -1;
                                        *(s32 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 97) = -1;
                                        *(s32 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 101) = -1;
                                        v104 = v105 + 1;
                                        *(s16 *)(g_00ae2378 * 107 + g_00ae23d0 - v105 * 107 + 105) = 0;
                                        v105 = v104;
                                    } while (v104 <= 127);
                                    v102 = 1;
                                    if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                                        do {
                                            if (v102 > 0x59d8) {
                                                break;
                                            }
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110) = *(s32 *)g_00ae2364 - v102 - v68;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 4) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 8) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 12) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 16))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 24)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 8)))->fn_0054a110());
                                            *(s16 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 24) = 1971;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 26) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 30) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 34) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 35) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 36) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 40) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 41))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 56)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 32)))->fn_0054a110());
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 49))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 64)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 48)))->fn_0054a110());
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 57) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 61) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 62))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 40)))->fn_0054a110());
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 70))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 80)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 72)))->fn_0054a110());
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 78) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 82) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 86) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 87) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 88) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 89) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 90) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 91) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 92) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 93) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 94) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 95) = 6;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 96) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 97) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 101) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 105) = g_00ae2368 - v102 - v68;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v102 * 110 - v68 * 110 + 109) = 0;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68) = g_00ae2368 - v102 - v68;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 4) = 0;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 6) = 0;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 8) = 0;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 10) = 0;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 12) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 14) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 15) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 16) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 17) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 18) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 19) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 20) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 21) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 22) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 23) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 24) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 25) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 26) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 27) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 28) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 29) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 30) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 31) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 32) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 33) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 34) = 0;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 35) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 39) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 43) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 47) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 51) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 55) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 59) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v102 * 68 - v68 * 68 + 63) = -1;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v102++ * 68 - v68 * 68 + 67) = 0;
                                        } while (*&(*(s8 *)(whole_frame + 19)) == 0);
                                    }
                                    v100 = 1;
                                    if (v68 >= 1) {
                                        do {
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110) = *(s32 *)g_00ae2364 - v100;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 4) = g_00ae2398 - v100;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 8) = g_00ae239c - v100;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 12) = g_00ae23a0 - v100;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 16))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 72)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 80)))->fn_0054a110());
                                            *(s16 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 24) = 1971;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 26) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 30) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 34) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 35) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 36) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 40) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 41))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 24)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 8)))->fn_0054a110());
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 49))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 56)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 32)))->fn_0054a110());
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 57) = -1;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 61) = 0;
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 62))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 64)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 48)))->fn_0054a110());
                                            ((T *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 70))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 40)))->fn_0054a110());
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 78) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 82) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 86) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 87) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 88) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 89) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 90) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 91) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 92) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 93) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 94) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 95) = 0;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 96) = 0;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 97) = -1;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 101) = g_00ae2370 - v100;
                                            *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 105) = g_00ae2368 - v100;
                                            *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v100 * 110 + 109) = 0;
                                            *(s8 *)(g_00ae23f0 + g_00ae2398 * 60 - v100 * 60) = 0;
                                            *(s32 *)(g_00ae23f0 + g_00ae2398 * 60 - v100 * 60 + 51) = g_00ae2398 - v100;
                                            *(s32 *)(g_00ae23f0 + g_00ae2398 * 60 - v100 * 60 + 55) = -1;
                                            *(s8 *)(g_00ae23f0 + g_00ae2398 * 60 - v100 * 60 + 59) = 1;
                                            *(s8 *)(g_00ae23f4 + g_00ae239c * 60 - v100 * 60) = 0;
                                            *(s32 *)(g_00ae23f4 + g_00ae239c * 60 - v100 * 60 + 51) = g_00ae239c - v100;
                                            *(s32 *)(g_00ae23f4 + g_00ae239c * 60 - v100 * 60 + 55) = -1;
                                            *(s8 *)(g_00ae23f4 + g_00ae239c * 60 - v100 * 60 + 59) = 1;
                                            *(s8 *)(g_00ae23f8 + g_00ae23a0 * 60 - v100 * 60) = 0;
                                            *(s32 *)(g_00ae23f8 + g_00ae23a0 * 60 - v100 * 60 + 51) = g_00ae23a0 - v100;
                                            *(s32 *)(g_00ae23f8 + g_00ae23a0 * 60 - v100 * 60 + 55) = -1;
                                            *(s8 *)(g_00ae23f8 + g_00ae23a0 * 60 - v100 * 60 + 59) = 1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68) = g_00ae2368 - v100;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 4) = 0;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 6) = 0;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 8) = 0;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 10) = 0;
                                            *(s16 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 12) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 14) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 15) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 16) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 17) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 18) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 19) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 20) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 21) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 22) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 23) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 24) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 25) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 26) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 27) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 28) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 29) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 30) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 31) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 32) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 33) = 0;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 34) = 0;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 35) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 39) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 43) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 47) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 51) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 55) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 59) = -1;
                                            *(s32 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 63) = -1;
                                            *(s8 *)(g_00ae23c0 + g_00ae2368 * 68 - v100 * 68 + 67) = 0;
                                            v101 = g_00ae23c8;
                                            if (v101 != 0) {
                                                *(s32 *)(v101 + g_00ae2370 * 52 - v100 * 52) = g_00ae2370 - v100;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 4) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 8) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 12) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 16) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 20) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 24) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 28) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 32) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 36) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 40) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 44) = -1;
                                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v100 * 52 + 48) = -1;
                                            }
                                            v100 = v100 + 1;
                                        } while (v100 <= v68);
                                        goto L198_l;
                                    }
                                    goto L198_l;
                                }
                            }
                        }
                        {
                            u8 file_name_51[256];
                            u8 file_type_52[256];
                            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_51, (s32)file_type_52);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_51, file_type_52, 2758);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    }
                L198_l:;
                    ;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                    do {
                        v70 = (u32)g_00ae1a80 + *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) * 67;
                        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[104])(whole_frame + 608)), (s16)(*&(*(s32 *)(whole_frame + 20)))++, 46, v22);
                        v98 = *(u32 *)(v70 + 51);
                        switch ((s32)v98) {
                        case 3:
                            if (g_00ae23a4 != 0) {
                                if (a3 != 0) {
                                    v97 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v97 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v97;
                                if (v97 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_0054d5e0(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23a4, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            v67 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 7:
                            if (g_00ae23e8 != 0) {
                                if (a3 != 0) {
                                    v96 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v96 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v96;
                                if (v96 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_005505c0(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23e8, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 13:
                            if (g_00ae23f0 != 0) {
                                if (a3 != 0) {
                                    v95 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v95 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v95;
                                if (v95 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_00550860(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23f0, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 14:
                            if (g_00ae23f4 != 0) {
                                if (a3 != 0) {
                                    v94 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v94 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v94;
                                if (v94 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_00550860(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23f4, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            v67 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 15:
                            if (g_00ae23f8 != 0) {
                                if (a3 != 0) {
                                    v93 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v93 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v93;
                                if (v93 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_00550860(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23f8, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 21:
                            if (g_00ae23ac != 0) {
                                if (a3 != 0) {
                                    v92 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v92 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v92;
                                if (v92 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_0054d8a0(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23ac, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 0:
                            if (*(s32 *)g_00ae23b4 != 0) {
                                if (a3 != 0) {
                                    v91 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v91 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v91;
                                if (v91 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_0054db50(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, *(s32 *)g_00ae23b4, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            v67 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 1:
                            if (g_00ae23b8 != 0) {
                                if (a3 != 0) {
                                    v90 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v90 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v90;
                                if (v90 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_0054db50(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23b8, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 11:
                            if (g_00ae23e0 != 0) {
                                if (a3 != 0) {
                                    v89 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v89 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v89;
                                if (v89 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_00550380(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23e0, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 12:
                            if (g_00ae23d0 != 0) {
                                if (a3 != 0) {
                                    v88 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v88 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v88;
                                if (v88 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_0054feb0(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23d0, v70) != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        goto L478_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            v67 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 16:
                            if (g_00ae23d8 != 0) {
                                if (a3 != 0) {
                                    v87 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v87 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v87;
                                if (v87 != 0) {
                                    if (a3 != 0) {
                                        fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    } else {
                                        fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                    }
                                    if (fn_0054feb0(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23d8, v70) != 0) {
                                        v86 = *(s32 *)g_00ae2344;
                                        if (v86 > 0) {
                                            *(s32 *)((*(u8 (*)[68])(whole_frame + 712)) + 55) = v86;
                                            *(s32 *)((*(u8 (*)[68])(whole_frame + 712)) + 63) = *(s32 *)(v70 + 63);
                                            v85 = g_00ae2378;
                                            strcpy((s8 *)(*(u8 (*)[68])(whole_frame + 712)), (s8 *)v70);
                                            if (fn_0054feb0(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, v85 * 107 + g_00ae23d0 - 0x3515, (u32)(*(u8 (*)[68])(whole_frame + 712))) != 0) {
                                                v22 = -1;
                                            } else {
                                                v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                                if (v66 != 0) {
                                                    if (a3 != 0) {
                                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                                        return 0;
                                                    }
                                                    goto L571_l;
                                                }
                                                goto L35_l;
                                            }
                                        }
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            goto L482_l;
                                        }
                                        fn_00945a09(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                                        goto L482_l;
                                    }
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        case 18:
                            if (g_00ae23e4 != 0) {
                                if (a3 != 0) {
                                    v84 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v84 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v84;
                                if (v84 == 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                    } else {
                                        fn_00945a09(0);
                                    }
                                    v83 = g_00ae23e4;
                                    if (v83 != 0) {
                                        if (g_00ae2340 != 0) {
                                            GlobalFree(v83);
                                            g_00ae23e4 = 0;
                                            g_00ae238c = 0;
                                            goto L483_l;
                                        }
                                        fn_009452ca(v83);
                                        g_00ae23e4 = 0;
                                        g_00ae238c = 0;
                                        goto L483_l;
                                    }
                                    goto L483_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_005504d0(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23e4, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            v67 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 19:
                            if (g_00ae23d4 != 0) {
                                if (a3 != 0) {
                                    v82 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v82 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v82;
                                if (v82 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_00550230(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23d4, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 20:
                            if (g_00ae23dc != 0) {
                                if (a3 != 0) {
                                    v81 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v81 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v81;
                                if (v81 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_00550230(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23dc, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 2:
                            if (g_00ae23ec != 0) {
                                if (a3 != 0) {
                                    v80 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v80 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v80;
                                if (v80 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_00550710(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23ec, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            v67 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 4:
                            if (g_00ae23a8 != 0) {
                                if (a3 != 0) {
                                    v79 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v79 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v79;
                                if (v79 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_0054d740(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23a8, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 5:
                            if (g_00ae23b0 != 0) {
                                if (a3 != 0) {
                                    v78 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v78 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v78;
                                if (v78 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_0054da00(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23b0, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 6:
                            if (g_00ae2404 != 0) {
                                if (a3 != 0) {
                                    v77 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v77 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v77;
                                if (v77 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_0054e780(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae2404, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            v67 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else if (*(s32 *)g_00ae23bc != 0) {
                                if (a3 != 0) {
                                    v76 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v76 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v76;
                                if (v76 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_0054e630(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, *(s32 *)g_00ae23bc, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 22:
                            if (g_00ae23c8 != 0) {
                                if (a3 != 0) {
                                    v75 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v75 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v75;
                                if (v75 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_0054fc10(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23c8, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 9:
                            if (g_00ae23c0 != 0) {
                                if (a3 != 0) {
                                    v74 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v74 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v74;
                                if (v74 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_0054e880(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23c0, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            v67 = (u32)(*(u8 (*)[8])(whole_frame + 8));
                                            goto L489_l;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 10:
                            if (g_00ae23c4 != 0) {
                                if (a3 != 0) {
                                    v73 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v73 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v73;
                                if (v73 == 0) {
                                    goto L35_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_0054f030(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23c4, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                } else {
                                    v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                    if (v66 != 0) {
                                        if (a3 != 0) {
                                            *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                            fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                            return 0;
                                        }
                                        goto L571_l;
                                    }
                                    goto L35_l;
                                }
                            } else {
                                goto L483_l;
                            }
                            break;
                        case 17:
                            if (g_00ae23cc != 0) {
                                if (a3 != 0) {
                                    v72 = fn_009326e0(a1, v70, 0, 21, 4);
                                } else {
                                    v72 = fn_0054d580(a1, v70);
                                }
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = v72;
                                if (v72 == 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = 0;
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                    } else {
                                        fn_00945a09(0);
                                    }
                                    v71 = g_00ae23cc;
                                    if (v71 != 0) {
                                        if (g_00ae2340 != 0) {
                                            GlobalFree(v71);
                                            g_00ae23cc = 0;
                                            g_00ae2374 = 0;
                                            goto L483_l;
                                        }
                                        fn_009452ca(v71);
                                    }
                                    g_00ae23cc = 0;
                                    g_00ae2374 = 0;
                                    goto L483_l;
                                }
                                if (a3 != 0) {
                                    fn_00933080(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                } else {
                                    fn_00946a22(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), *(s32 *)(v70 + 59), 0);
                                }
                                if (fn_0054fd60(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)), a3, g_00ae23cc, v70) != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        goto L482_l;
                                    }
                                    goto L478_l;
                                }
                                v66 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
                                if (v66 != 0) {
                                    if (a3 != 0) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v66;
                                        fn_00932b00((u32)(*(u8 (*)[8])(whole_frame + 8)));
                                        return 0;
                                    }
                                    goto L571_l;
                                }
                                goto L35_l;
                            }
                            goto L483_l;
                        default:
                            goto L483_l;
                        }
                        fn_00945a09(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                        goto L482_l;
                    L478_l:;
                        ;
                        fn_00945a09(*(s32 *)(*(u8 (*)[8])(whole_frame + 0)));
                    L482_l:;
                        ;
                    L483_l:;
                        ;
                        v69 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) += 1;
                    } while (v69 < 22);
                    ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[104])(whole_frame + 608)), *(s16 *)&(*(s32 *)(whole_frame + 20)), 46, v22);
                    if (g_00ae2340 != 0) {
                        *(s32 *)g_00ae2344 = 127;
                        *(s32 *)g_00ae2348 += v68;
                    } else {
                        *(s32 *)g_00ae2344 = 0;
                        *(s32 *)g_00ae2348 = 0;
                    }
                    if (g_00ae2404 != 0) {
                        if (*(s32 *)g_00ae23bc == 0) {
                            {
                                u8 file_name_53[256];
                                u8 file_type_54[256];
                                fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_53, (s32)file_type_54);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_53, file_type_54, 3995);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(v22);
                        }
                        if (g_00ae23c8 != 0) {
                            {
                                u8 file_name_55[256];
                                u8 file_type_56[256];
                                fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_55, (s32)file_type_56);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_55, file_type_56, 4002);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(v22);
                        }
                        v65 = g_00ae2400 + *(s32 *)g_00ae2348;
                        g_00ae2370 = v65;
                        v64 = fn_00944e46(v65 * 52);
                        g_00ae23c8 = v64;
                        if (v64 == 0) {
                            {
                                u8 file_name_57[256];
                                u8 file_type_58[256];
                                fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_57, (s32)file_type_58);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_57, file_type_58, 4010);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(v22);
                        }
                        v63 = g_00ae2400;
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                        if (v63 > 0) {
                            v60 = 0;
                            v59 = 0;
                            v62 = 0;
                            do {
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc) = *(s32 *)(v59 + g_00ae2404);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 4) = *(s32 *)(v59 + g_00ae2404 + 4);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 8) = *(s32 *)(v59 + g_00ae2404 + 8);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 12) = *(s32 *)(v59 + g_00ae2404 + 12);
                                ((T *)(v62 + *(s32 *)g_00ae23bc + 16))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 80)), v59 + g_00ae2404 + 16);
                                *(s16 *)(v62 + *(s32 *)g_00ae23bc + 24) = *(s16 *)(v59 + g_00ae2404 + 24);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 26) = *(s32 *)(v59 + g_00ae2404 + 26);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 30) = *(s32 *)(v59 + g_00ae2404 + 30);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 34) = *(s8 *)(v59 + g_00ae2404 + 34);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 35) = *(s8 *)(v59 + g_00ae2404 + 35);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 57) = *(s32 *)(v59 + g_00ae2404 + 57);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 61) = *(s8 *)(v59 + g_00ae2404 + 61);
                                ((T *)(v62 + *(s32 *)g_00ae23bc + 62))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 72)), v59 + g_00ae2404 + 62);
                                ((T *)(v62 + *(s32 *)g_00ae23bc + 70))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 8)), v59 + g_00ae2404 + 70);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 36) = *(s32 *)(v59 + g_00ae2404 + 36);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 40) = *(s8 *)(v59 + g_00ae2404 + 40);
                                ((T *)(v62 + *(s32 *)g_00ae23bc + 41))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 32)), v59 + g_00ae2404 + 41);
                                ((T *)(v62 + *(s32 *)g_00ae23bc + 49))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 56)), v59 + g_00ae2404 + 49);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 78) = *(s32 *)(v59 + g_00ae2404 + 78);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 82) = *(s32 *)(v59 + g_00ae2404 + 82);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 86) = *(s8 *)(v59 + g_00ae2404 + 86);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 87) = *(s8 *)(v59 + g_00ae2404 + 87);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 88) = *(s8 *)(v59 + g_00ae2404 + 88);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 89) = *(s8 *)(v59 + g_00ae2404 + 89);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 90) = *(s8 *)(v59 + g_00ae2404 + 90);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 91) = *(s8 *)(v59 + g_00ae2404 + 91);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 92) = *(s8 *)(v59 + g_00ae2404 + 92);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 93) = *(s8 *)(v59 + g_00ae2404 + 93);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 94) = *(s8 *)(v59 + g_00ae2404 + 94);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 95) = *(s8 *)(v59 + g_00ae2404 + 95);
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 97) = *(s32 *)(v59 + g_00ae2404 + 145);
                                v57 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24));
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 101) = v57;
                                *(s32 *)(v62 + *(s32 *)g_00ae23bc + 105) = *(s32 *)(v59 + g_00ae2404 + 153);
                                *(s8 *)(v62 + *(s32 *)g_00ae23bc + 96) = *(s8 *)(v59 + g_00ae2404 + 96);
                                *(s32 *)(g_00ae23c8 + v60) = v57;
                                *(s32 *)(g_00ae23c8 + v60 + 4) = *(s32 *)(v59 + g_00ae2404 + 97);
                                v56 = v57 + 1;
                                v62 = v62 + 110;
                                *(s32 *)(g_00ae23c8 + v60 + 8) = *(s32 *)(v59 + g_00ae2404 + 101);
                                v61 = g_00ae2404;
                                v60 = v60 + 52;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = v56;
                                v58 = v59 + 157;
                                *(s32 *)(g_00ae23c8 + v60 - 40) = *(s32 *)(v59 + v61 + 105);
                                *(s32 *)(g_00ae23c8 + v60 - 36) = *(s32 *)(v58 + g_00ae2404 - 48);
                                *(s32 *)(g_00ae23c8 + v60 - 32) = *(s32 *)(v58 + g_00ae2404 - 44);
                                *(s32 *)(g_00ae23c8 + v60 - 28) = *(s32 *)(v58 + g_00ae2404 - 40);
                                *(s32 *)(g_00ae23c8 + v60 - 24) = *(s32 *)(v58 + g_00ae2404 - 36);
                                *(s32 *)(g_00ae23c8 + v60 - 20) = *(s32 *)(v58 + g_00ae2404 - 32);
                                *(s32 *)(g_00ae23c8 + v60 - 16) = *(s32 *)(v58 + g_00ae2404 - 28);
                                *(s32 *)(g_00ae23c8 + v60 - 12) = *(s32 *)(v58 + g_00ae2404 - 24);
                                *(s32 *)(g_00ae23c8 + v60 - 8) = *(s32 *)(v58 + g_00ae2404 - 20);
                                *(s32 *)(g_00ae23c8 + v60 - 4) = *(s32 *)(v58 + g_00ae2404 - 16);
                                v59 = v58;
                            } while (v56 < g_00ae2400);
                        }
                        v55 = 1;
                        if (*(s32 *)g_00ae2348 >= 1) {
                            do {
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52) = g_00ae2370 - v55;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 4) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 8) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 12) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 16) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 20) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 24) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 28) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 32) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 36) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 40) = -1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 44) = -1;
                                v54 = v55 + 1;
                                *(s32 *)(g_00ae23c8 + g_00ae2370 * 52 - v55 * 52 + 48) = -1;
                                v55 = v54;
                            } while (v54 <= *(s32 *)g_00ae2348);
                        }
                        v53 = g_00ae2404;
                        if (v53 != 0) {
                            fn_009452ca(v53);
                            g_00ae2404 = 0;
                            g_00ae2400 = 0;
                        }
                        v22 = -1;
                    }
                    if (g_00ae2340 != 0) {
                        fn_005315a0(0);
                    } else {
                        v52 = 0;
                        for (v51 = 0; v51 < g_00ae2380; v51 = v51 + 1) {
                            v52 = v52 + 107;
                            *(s32 *)(g_00ae23d8 + v52 - 107) = v51;
                        }
                        v50 = 0;
                        for (v49 = 0; v49 < g_00ae2384; v49 = v49 + 1) {
                            v50 = v50 + 26;
                            *(s32 *)(g_00ae23dc + v50 - 26) = v49;
                        }
                    }
                    fn_0094643a((u32)g_009b5c3c);
                    v8 = *(s32 *)g_00ae2364;
                    v10 = *(s32 *)g_00ae23bc;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                    if (v8 > 0) {
                        do {
                            if (*(s32 *)v10 < v8 - 16 && *(s8 *)(v10 + 95) != 6) {
                                v48 = *(s32 *)(v10 + 57);
                                if (v48 != 0 && *(s32 *)(v48 + 83) == 0) {
                                    fn_0053dba0(v10, (u32)(*(u8 (*)[260])(whole_frame + 88)), 200, 1);
                                    v47 = *(s32 *)(v10 + 26);
                                    if (v47 != 0) {
                                        v46 = v47 + 87;
                                    } else {
                                        v46 = (u32)g_00ad9c64;
                                    }
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_009b5c10, (u32)(*(u8 (*)[260])(whole_frame + 88)), v46, *(s32 *)(v10 + 57) + 4);
                                    fn_0053c190(*(s32 *)(v10 + 57), v10, 0, 1, 0);
                                    *(s32 *)(v10 + 57) = 0;
                                }
                                if ((s8)(*(s8 *)(v10 + 94) & 2) != 0) {
                                    v45 = *(s32 *)(v10 + 57);
                                    if (v45 != 0 && fn_00542740(v45) == 0) {
                                        *(s8 *)(v10 + 94) = *(s8 *)(v10 + 94) & 253 | 1;
                                    }
                                }
                                if (*(s8 *)(v10 + 35) != 0 && *(s8 *)(v10 + 34) == 0) {
                                    *(s8 *)(v10 + 35) = 0;
                                }
                                if (*(s32 *)(v10 + 57) == 0 && *(s32 *)(v10 + 36) == 0 && *(s32 *)(v10 + 105) != 0) {
                                    v44 = v10 + 62;
                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 8)) = *(Words2 *)((T *)(u32)(*(u8 (*)[8])(whole_frame + 80)))->fn_00549f70(1, 0, 1998, v22);
                                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 8)), v44) != 0) {
                                        ((T *)v44)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 32)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 72)))->fn_00549f70(1, 8, 1997, v22));
                                    }
                                }
                                if (*(s8 *)(v10 + 61) == 7) {
                                    *(s8 *)(v10 + 61) = 6;
                                }
                                if (*(s8 *)(v10 + 40) == 7) {
                                    *(s8 *)(v10 + 40) = 6;
                                }
                                if (*(s8 *)(v10 + 40) == 5 && *(s32 *)(v10 + 105) == 0) {
                                    v43 = *(s32 *)(v10 + 36);
                                    if (v43 != 0) {
                                        *(s32 *)(v43 + 207) = 0;
                                    }
                                    *(s8 *)(v10 + 40) = 0;
                                    *(s32 *)(v10 + 36) = 0;
                                }
                                if (*(s32 *)(v10 + 36) != 0 && *(s8 *)(v10 + 40) == 0) {
                                    *(s32 *)(v10 + 36) = 0;
                                }
                                if (*(s32 *)(v10 + 26) == 0) {
                                    v42 = *(s32 *)(v10 + 57);
                                    if (v42 != 0) {
                                        *(s32 *)(v10 + 26) = *(s32 *)(v42 + 83);
                                    } else {
                                        v41 = *(s32 *)(v10 + 36);
                                        if (v41 != 0) {
                                            *(s32 *)(v10 + 26) = *(s32 *)(v41 + 83);
                                        } else {
                                            v40 = fn_0090cfc0(*(s32 *)g_00ae2350);
                                            *(s32 *)(v10 + 26) = g_00ae23a8 + v40 * 290;
                                        }
                                    }
                                    fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                    fn_00944c9f((u32)g_00de1f64, (u32)g_009b5bf0, (u32)(*(u8 (*)[500])(whole_frame + 780)), *(s32 *)v10);
                                }
                                v39 = *(s8 *)(v10 + 61) - 1;
                                switch ((s32)v39) {
                                case 0:
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                    if (*(s32 *)(v10 + 105) == 0) {
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5bd4, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto L656_l;
                                    }
                                    break;
                                case 10:
                                    if (*(s32 *)(v10 + 97) == 0) {
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5bbc, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        *(s8 *)(v10 + 61) = 0;
                                        if (*(s32 *)(v10 + 57) != 0) {
                                            v36 = 0;
                                            do {
                                                v38 = *(s32 *)(v10 + 57);
                                                v37 = v38 + v36 + 215;
                                                if (v10 == *(s32 *)(v38 + v36 + 215)) {
                                                    *(s32 *)v37 = 0;
                                                }
                                                v36 = v36 + 4;
                                            } while (v36 < 200);
                                            goto L656_l;
                                        }
                                        goto L656_l;
                                    }
                                    goto L656_l;
                                case 11:
                                case 12:
                                case 14:
                                    if (*(s32 *)(v10 + 105) == 0) {
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5b9c, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        *(s8 *)(v10 + 61) = 11;
                                    }
                                    if (*(s32 *)(v10 + 97) == 0) {
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5b80, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto L656_l;
                                    }
                                    break;
                                default:
                                    goto L656_l;
                                }
                                *(s8 *)(v10 + 61) = 0;
                            L656_l:;
                                ;
                                if (*(s32 *)(v10 + 4) == 0) {
                                    v33 = g_009b59b4;
                                    if (v33 == v22) {
                                        v34 = g_00ae23a0;
                                        v31 = 0;
                                        if (v34 > 0) {
                                            v32 = g_00ae23f8;
                                            v35 = v32;
                                            do {
                                                if (*(s8 *)v35 == 0) {
                                                    g_009b59b4 = v31;
                                                    if (v31 == v22) {
                                                        break;
                                                    }
                                                    v30 = v32 + v31 * 60;
                                                    goto L666_l;
                                                }
                                                v31 = v31 + 1;
                                                v35 = v35 + 60;
                                            } while (v31 < v34);
                                        }
                                        v33 = fn_0090cfc0(v34);
                                    }
                                    v30 = g_00ae23f8 + v33 * 60;
                                L666_l:;
                                    ;
                                    *(s32 *)(v10 + 4) = v30;
                                }
                                if (*(s32 *)(v10 + 8) == 0) {
                                    v27 = g_009b59b4;
                                    if (v27 == v22) {
                                        v28 = g_00ae23a0;
                                        v25 = 0;
                                        if (v28 > 0) {
                                            v26 = g_00ae23f8;
                                            v29 = v26;
                                            do {
                                                if (*(s8 *)v29 == 0) {
                                                    g_009b59b4 = v25;
                                                    if (v25 == v22) {
                                                        break;
                                                    }
                                                    v24 = v26 + v25 * 60;
                                                    goto L678_l;
                                                }
                                                v25 = v25 + 1;
                                                v29 = v29 + 60;
                                            } while (v25 < v28);
                                        }
                                        v27 = fn_0090cfc0(v28);
                                    }
                                    v24 = g_00ae23f8 + v27 * 60;
                                L678_l:;
                                    ;
                                    *(s32 *)(v10 + 8) = v24;
                                }
                                if (*(s32 *)(v10 + 12) == 0) {
                                    v20 = g_009b59b4;
                                    if (v20 == v22) {
                                        v21 = g_00ae23a0;
                                        v18 = 0;
                                        if (v21 > 0) {
                                            v19 = g_00ae23f8;
                                            v23 = v19;
                                            do {
                                                if (*(s8 *)v23 == 0) {
                                                    g_009b59b4 = v18;
                                                    if (v18 == v22) {
                                                        break;
                                                    }
                                                    v17 = v19 + v18 * 60;
                                                    goto L690_l;
                                                }
                                                v18 = v18 + 1;
                                                v23 = v23 + 60;
                                            } while (v18 < v21);
                                        }
                                        v20 = fn_0090cfc0(v21);
                                    }
                                    v17 = g_00ae23f8 + v20 * 60;
                                L690_l:;
                                    ;
                                    *(s32 *)(v10 + 12) = v17;
                                }
                                v16 = *(s8 *)(v10 + 40) - 1;
                                switch ((s32)v16) {
                                case 0:
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                case 9:
                                    if (*(s32 *)(v10 + 105) == 0) {
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5bd4, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto L710_l;
                                    }
                                    break;
                                case 10:
                                    if (*(s32 *)(v10 + 97) == 0) {
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5bbc, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        *(s8 *)(v10 + 40) = 0;
                                        if (*(s32 *)(v10 + 57) != 0) {
                                            v13 = 0;
                                            do {
                                                v15 = *(s32 *)(v10 + 57);
                                                v14 = v15 + v13 + 215;
                                                if (v10 == *(s32 *)(v15 + v13 + 215)) {
                                                    *(s32 *)v14 = 0;
                                                }
                                                v13 = v13 + 4;
                                            } while (v13 < 200);
                                            goto L710_l;
                                        }
                                        goto L710_l;
                                    }
                                    goto L710_l;
                                case 11:
                                case 12:
                                case 14:
                                    if (*(s32 *)(v10 + 105) == 0) {
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5b9c, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                        *(s8 *)(v10 + 40) = 11;
                                    }
                                    if (*(s32 *)(v10 + 97) == 0) {
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5b80, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else {
                                        goto L710_l;
                                    }
                                    break;
                                default:
                                    goto L710_l;
                                }
                                *(s8 *)(v10 + 40) = 0;
                            L710_l:;
                                ;
                                if (a3 == 0 && *(s32 *)(v10 + 105) != 0) {
                                    v12 = *(s32 *)(v10 + 36);
                                    if (v12 != 0 && *(s8 *)(v10 + 40) != 5) {
                                        fn_0053c190(v12, v10, 0, 1, 0);
                                        *(s8 *)(v10 + 40) = 0;
                                        *(s32 *)(v10 + 36) = 0;
                                    }
                                }
                                v11 = *(s8 *)(v10 + 40);
                                if (v11 > 0 && (v11 <= 13 || v11 == 15)) {
                                    if (*(s32 *)(v10 + 26) == 0) {
                                        *(s32 *)(v10 + 36) = 0;
                                        *(s8 *)(v10 + 40) = 0;
                                        fn_0053dba0(v10, (u32)(*(u8 (*)[500])(whole_frame + 780)), 500, 1);
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_009b5b48, (u32)(*(u8 (*)[500])(whole_frame + 780)));
                                    } else if (*(s32 *)(v10 + 36) == 0) {
                                        *(s32 *)(v10 + 36) = 0;
                                        *(s8 *)(v10 + 40) = 0;
                                    }
                                }
                            }
                            v8 = *(s32 *)g_00ae2364;
                            v9 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) + 1;
                            v10 = v10 + 110;
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = v9;
                        } while (v9 < v8);
                    }
                    if (*&(*(s8 *)(whole_frame + 19)) == 0) {
                        v5 = *(s32 *)g_00ae235c;
                        v6 = v5 - *(s32 *)g_00ae2350;
                        if (v6 < v5) {
                            do {
                                *(s16 *)(*(s32 *)g_00ae23b4 + v6 * 581 + 128) = *(s16 *)(fn_0053b3d0(*(s32 *)(*(s32 *)g_00ae23b4 + v6 * 581 + 83)) + 128) / 2;
                                v5 = *(s32 *)g_00ae235c;
                                v6 = v6 + 1;
                            } while (v6 < v5);
                            if (*&(*(s8 *)(whole_frame + 19)) != 0) {
                                goto L736_l;
                            }
                        }
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = 0;
                        if (v5 > 0) {
                            v3 = 0;
                            do {
                                v4 = *(s32 *)(*(s32 *)g_00ae23b4 + v3 + 87);
                                if (v4 != 0) {
                                    if (strcmp((s8 *)(v4 + 4), (s8 *)g_009b5b40) == 0) {
                                        *(s32 *)(*(s32 *)g_00ae23b4 + v3 + 87) = 0;
                                    }
                                }
                                v1 = *(s32 *)g_00ae235c;
                                v2 = *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) + 1;
                                v3 = v3 + 581;
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 24)) = v2;
                            } while (v2 < v1);
                        }
                    }
                L736_l:;
                    ;
                    fn_00601a40();
                    return 1;
                L489_l:;
                    ;
                    fn_00932b00(v67);
                    return 0;
                L571_l:;
                    ;
                    fn_00945a09(v66);
                    return 0;
                L63_l:;
                    ;
                    if (a3 != 0) {
                        *&(*(s32 *)(whole_frame + 20)) = v223;
                        fn_00932b00((u32)&(*(s32 *)(whole_frame + 20)));
                        goto L57_l;
                    }
                    goto L56_l;
                }
            }
        }
        fn_00945a09(v223);
        return 0;
    }
L35_l:;
    ;
    return 0;
}
