#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15e44[];
extern "C" u8 g_00a16058[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" double pow(double, double);
struct T {
    s64 fn_005b5270(s32);
    s32 fn_006bba80();
    s8 fn_006bcbd0(s32, s32, s32);
    s8 fn_006bce80(s32, s32, s32, s32);
    s8 fn_006bd5b0(s32, s32);
    void fn_006c2be0(s32, s32, s32, s32);
    s16 fn_006c38c0(s32);
    s16 fn_006c38f0(s32);
    double fn_006c3950(s32, s32, s32, s32);
    s8 fn_006c3a00(s32, s32, s32, s32);
    s8 fn_006c4180(s32, s32);
    s32 fn_006c6a30(s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_006cb700(s32, s32, s32);
    s8 fn_006cb780(s32);
    s8 fn_006cb910(s32);
    s8 fn_006cb930(s32, s32);
    s8 fn_006cb9b0(s32, s32, s32);
    s8 fn_006cc070(s32, s32, s32, s32);
    s32 fn_006ce110(s32);
    s8 fn_006ce310(s32, s32, s32, s32, s32, s32, s32);
    s8 fn_006d42a0(s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    double fn_006f09b0(s32, s32);
    void fn_006f09f0(s32, s32, s32, s32, s32);
    void fn_006f4920(s32, s32, s32, s32);
    s8 fn_006f9f90(s32, s32, s32, float, float, s32);
    void fn_006fa250(s32, s32, s32, s32, s32);
    void fn_006fa490(s32, s32);
    s16 fn_00700bd0(s32, s32);
    void fn_00702050(s32, s32, s32, s32, s32, s32);
    void fn_0070ec80(s32);
    u8 fn_007109f0(s32);
    s8 fn_00713d90(s32, s32);
    s8 fn_00713e90(s32, s32, s32, s32, s32, float, s32);
    s8 fn_00715f50(s32);
};

#pragma optimize("p", on)
u8 T::fn_007109f0(s32 a1)
{
    u8 whole_frame[672];
    s32 self = (s32)this;























    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    u32 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s8 v37;
    float v38;
    s8 v39;
    s8 v40;
    s8 v41;
    s8 v42;
    s8 v43;
    float v44;
    double v45;
    s8 v46;
    s8 v47;
    s8 v48;
    s32 v49;
    s8 v50;
    s16 v51;
    s8 v52;
    s8 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s16 v63;
    s32 v64;
    s8 v65;
    s32 v66;
    s32 v67;
    double v68;
    double v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    double v75;
    s8 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    double v80;
    s32 v81;
    s8 v82;
    double v83;
    s8 v84;
    s32 v85;
    s32 v86;
    s8 v87;
    s8 v88;
    s8 v89;
    s64 v90;
    s8 v91;
    s32 v92;
    s8 v93;
    s32 v94;
    s8 v95;
    s8 v96;
    s8 v97;
    s8 v98;
    s16 v99;
    s32 v100;
    s16 v101;
    s32 v102;
    s64 v103;
    s32 v104;
    s8 v105;
    s32 v106;
    s32 v107;
    s8 v108;
    s32 v109;
    s8 v110;
    s32 v111;
    s8 v112;
    s8 v113;
    s8 v114;
    s32 v115;
    double v116;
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
    s64 v130;
    s8 v131;
    s16 v132;
    s32 v133;
    s16 v134;
    s32 v135;
    s8 v136;
    s8 v137;
    s8 v138;
    s8 v139;
    s8 v140;
    s8 v141;
    s8 v142;
    s32 v143;
    s8 v144;
    s8 v145;
    s8 v146;
    s8 v147;
    s32 v148;
    s8 v149;
    s8 v150;
    s8 v151;
    s8 v152;
    s8 v153;
    s8 v154;
    s8 v155;
    s32 v156;
    s8 v157;
    s8 v158;
    s8 v159;
    s16 v160;
    s32 v161;
    s16 v162;
    s32 v163;
    s8 v164;
    s8 v165;
    s8 v166;
    s8 v167;
    s8 v168;
    s8 v169;
    s8 v170;
    s8 v171;
    s8 v172;
    s8 v173;
    s8 v174;
    s32 v175;
    s8 v176;
    s8 v177;
    s32 v178;
    s8 v179;
    s8 v180;
    s8 v181;
    s8 v182;
    s8 v183;
    s8 v184;
    s8 v185;
    s8 v186;
    s8 v187;
    s8 v188;
    s8 v189;
    s8 v190;
    s8 v191;
    s8 v192;
    s8 v193;
    s32 v194;
    s32 v195;
    s8 v196;
    s8 v197;
    s8 v198;
    s8 v199;
    s32 v200;
    s32 v201;
    s32 v202;
    s8 v203;
    s8 v204;
    s32 v205;
    s32 v206;
    s8 v207;
    s8 v208;
    s8 v209;
    s8 v210;
    s8 v211;
    s8 v212;
    s32 v213;
    s8 v214;
    s8 v215;
    s32 v216;
    s8 v217;
    s8 v218;
    s8 v219;
    s8 v220;
    s32 v221;
    s8 v222;
    s32 v223;
    s8 v224;
    s16 v225;
    s32 v226;
    s32 v227;
    s32 v228;
    s32 v229;
    s32 v230;
    s32 v231;
    s8 v232;
    s8 v233;
    s8 v234;
    s16 v235;
    s8 v236;
    s8 v237;
    s8 v238;
    s8 v239;
    s8 v240;
    s8 v241;
    s8 v242;
    s8 v243;
    s8 v244;
    s32 v245;
    s8 v246;
    s32 v247;
    s32 v248;
    s32 v249;
    s8 v250;
    s8 v251;
    s8 v252;
    s8 v253;
    s8 v254;
    s8 v255;
    s32 v256;
    s32 v257;
    s32 v258;
    s32 v259;
    s8 v260;
    s8 v261;
    s32 v262;
    s8 v263;
    s8 v264;
    s8 v265;
    s32 v266;
    s32 v267;
    s32 v268;
    s32 v269;
    s32 v270;
    s8 v271;
    s8 v272;
    s32 v273;
    s8 v274;
    s32 v275;
    s32 v276;
    s32 v277;
    s32 v278;
    s8 v279;
    s8 v280;
    s32 v281;
    s8 v282;
    s32 v283;
    s32 v284;
    s32 v285;
    s32 v286;
    s32 v287;
    s8 v288;
    s32 v289;
    s8 v290;
    s32 v291;
    s32 v292;
    s32 v293;
    s32 v294;
    s8 v295;
    s8 v296;
    s32 v297;
    s8 v298;
    u32 v299;
    if (*(s8 *)(self + 39) == 0) {
        v45 = *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
    } else {
        v45 = ((T *)self)->fn_006f09b0(4, 0);
    }
    v44 = v45;
    v75 = 0.0;
    *&(*(s32 *)(whole_frame + 88)) = 0;
    *(s8 *)(*(u8 (*)[11])(whole_frame + 60)) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 112)) = -1;
    *&(*(s8 *)(whole_frame + 31)) = 0;
    {
    List o_frame;
    v266 = *(s32 *)(self + 414);
    v299 = *(s8 *)(v266 + 0x8eb2) - 2;
    switch ((s32)v299) {
    case 6:
        *(s8 *)(v266 + 0x8eb2) = 0;
        break;
    case 1:
        *(s8 *)(v266 + 0x8eb2) = 0;
        v297 = *(s32 *)(self + 414);
        v298 = *(s8 *)(v297 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(v297 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = v298;
        v294 = ((T *)v297)->fn_006c6a30(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 52);
        if (v294 == 0) {
            v296 = fn_0090cfc0(3);
            v295 = *(s8 *)(self + 39);
            *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 5 - v296;
            if (v295 == 1) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 0;
            } else if (v295 == 0) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 11;
            }
        }
        v291 = *&(*(s32 *)(whole_frame + 32));
        v292 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        v293 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 52;
        ((T *)self)->fn_006fa250(52, v294, v293, v292, v291);
        goto L860_l;
    case 0:
        *(s8 *)(v266 + 0x8eb2) = 0;
        v289 = *(s32 *)(self + 414);
        v290 = *(s8 *)(v289 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(v289 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = v290;
        v286 = ((T *)v289)->fn_006c6a30(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 54);
        if (v286 == 0) {
            v287 = *(s32 *)(self + 414);
            v288 = ((s8)(*(s8 *)(self + 39) - 1) != 0 ? 1 : -1) + *(s8 *)(v287 + 0x8ea8);
            *(s8 *)&(*(s32 *)(whole_frame + 32)) = v288;
            if (v288 < 0) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 0;
            } else if (v288 > 11) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 11;
            }
            if (*(s8 *)(v287 + 0x8ea7) == 0) {
                *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = fn_0090cfc0(4);
            } else {
                *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 8 - fn_0090cfc0(4);
            }
        }
        v283 = *&(*(s32 *)(whole_frame + 32));
        v284 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        v285 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 54;
        ((T *)self)->fn_006fa250(54, v286, v285, v284, v283);
        goto L860_l;
    case 2:
        *(s8 *)(v266 + 0x8eb2) = 0;
        v281 = *(s32 *)(self + 414);
        v282 = *(s8 *)(v281 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(v281 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = v282;
        v278 = ((T *)v281)->fn_006c6a30(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 90);
        if (v278 == 0 || *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < 2000) {
            v280 = fn_0090cfc0(7);
            v279 = *(s8 *)(self + 39);
            *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 7 - v280;
            if (v279 == 0) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = fn_0090cfc0(3) + 6;
            } else {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 5 - fn_0090cfc0(3);
            }
            v278 = 0;
        }
        v275 = *&(*(s32 *)(whole_frame + 32));
        v276 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        v277 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 90;
        ((T *)self)->fn_006fa250(90, v278, v277, v276, v275);
        goto L860_l;
    case 3:
        *(s8 *)(v266 + 0x8eb2) = 0;
        *&(*(s8 *)(whole_frame + 31)) = 51;
        v4 = ((T *)self)->fn_00700bd0((u32)&(*(s8 *)(whole_frame + 31)), (u32)(*(u8 (*)[9])(whole_frame + 76)));
        if (fn_0090cfc0(100) == 0) {
            ((T *)self)->fn_00702050(51, v4, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), 5, 0, 0);
            goto L860_l;
        }
        ((T *)self)->fn_00702050(51, v4, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), 1, 0, 0);
        goto L860_l;
    case 5:
        *(s8 *)(v266 + 0x8eb2) = 0;
        v273 = *(s32 *)(self + 414);
        v274 = *(s8 *)(v273 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(v273 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = v274;
        v270 = ((T *)v273)->fn_006c6a30(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 55);
        if (v270 == 0 || *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < 2000) {
            v272 = *(s8 *)(self + 39);
            *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 4;
            if (v272 == 0) {
                v271 = *(s8 *)(*(s32 *)(self + 414) + 0x8eaf) - 2;
            } else {
                v271 = *(s8 *)(*(s32 *)(self + 414) + 0x8eb0) + 2;
            }
            *(s8 *)&(*(s32 *)(whole_frame + 32)) = v271;
            v270 = 0;
        }
        v267 = *&(*(s32 *)(whole_frame + 32));
        v268 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        v269 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 55;
        ((T *)self)->fn_006fa250(55, v270, v269, v268, v267);
        goto L860_l;
    case 4:
        *(s8 *)(v266 + 0x8eb2) = 0;
        v265 = *(s8 *)(self + 258);
        if (v265 >= 2 && v265 <= 6 && v44 < 3.1) {
            v264 = *(s8 *)(self + 265);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = (fn_0090cfc0((s32)(*(float *)(self + 161) + 20.0)) + v264) / 3;
            if ((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) > v44) {
                *(s8 *)(*(s32 *)(self + 414) + 0x8eb1) = 6;
                *&(*(s8 *)(whole_frame + 31)) = 53;
                v3 = ((T *)self)->fn_00700bd0((u32)&(*(s8 *)(whole_frame + 31)), (u32)(*(u8 (*)[9])(whole_frame + 76)));
                if (fn_0090cfc0(100) == 0) {
                    ((T *)self)->fn_00702050(53, v3, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), 6, 0, 0);
                    goto L860_l;
                }
                ((T *)self)->fn_00702050(53, v3, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), 1, 0, 0);
                goto L860_l;
            }
        }
        v262 = *(s32 *)(self + 414);
        v263 = *(s8 *)(v262 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(v262 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = v263;
        v259 = ((T *)v262)->fn_006c6a30(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 55);
        if (v259 == 0 || *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < 2000) {
            v261 = *(s8 *)(self + 39);
            *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 4;
            if (v261 == 0) {
                v260 = *(s8 *)(*(s32 *)(self + 414) + 0x8eaf) - 2;
            } else {
                v260 = *(s8 *)(*(s32 *)(self + 414) + 0x8eb0) + 2;
            }
            *(s8 *)&(*(s32 *)(whole_frame + 32)) = v260;
            v259 = 0;
        }
        v256 = *&(*(s32 *)(whole_frame + 32));
        v257 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        v258 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 55;
        ((T *)self)->fn_006fa250(55, v259, v258, v257, v256);
        goto L860_l;
    }
    if ((s8)a1 == 4) {
        v255 = *(s8 *)(self + 39);
        *(s8 *)&(*(s32 *)(whole_frame + 92)) = 4;
        *&(*(s8 *)(whole_frame + 30)) = v255 == 0 ? 11 : 0;
    } else {
        ((T *)*(s32 *)(self + 414))->fn_006c2be0(self, (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s8 *)(whole_frame + 30)), 1);
        v76 = ((T *)self)->fn_00715f50(*&(*(s32 *)(whole_frame + 92)));
        v255 = *(s8 *)(self + 39);
        *(s8 *)&(*(s32 *)(whole_frame + 92)) = v76;
        if (v255 == 0 && *(s8 *)(self + 259) > *&(*(s8 *)(whole_frame + 30)) || v255 == 1 && *(s8 *)(self + 259) < *&(*(s8 *)(whole_frame + 30))) {
            v75 = *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - *&(*(s8 *)(whole_frame + 30))) * 36 + (s8)abs(*(s8 *)(self + 258) - v76) * 4));
        }
    }
    v53 = ((T *)*(s32 *)(self + 414))->fn_006cb700(*(s8 *)(self + 259), v255, 0);
    v114 = 0;
    v254 = ((T *)*(s32 *)(self + 414))->fn_006cb780(self);
    v253 = *(s8 *)(self + 39);
    v252 = *(s8 *)(self + 258);
    *(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) = v254;
    v38 = ((T *)*(s32 *)(self + 414))->fn_006c3950((s8)(v253 == 0), v252, *(s8 *)(self + 259), 1);
    v251 = ((T *)*(s32 *)(self + 414))->fn_006c3a00((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(self + 258), *(s8 *)(self + 259), 1);
    v250 = *(s8 *)(self + 39);
    v249 = *(s32 *)(self + 414);
    *&(*(s8 *)(whole_frame + 23)) = v251;
    v118 = 0;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = 0;
    v205 = ((T *)v249)->fn_006ce110((s8)(v250 == 0));
    ((T *)*(s32 *)(self + 414))->fn_006ce310(*(s8 *)(self + 39), (u32)&(*(s8 *)(whole_frame + 50)), (u32)(*(u8 (*)[8])(whole_frame + 51)), (u32)&(*(s8 *)(whole_frame + 87)), (u32)&(*(s8 *)(whole_frame + 85)), (u32)&(*(s8 *)(whole_frame + 86)), 0);
    if ((s8)a1 != 4) {
        v248 = *(s32 *)(self + 414);
        if (*(s8 *)(v248 + 0x8ea9) != -1) {
            v118 = ((T *)v248)->fn_006bcbd0(self, (u32)&(*(s32 *)(whole_frame + 88)), (u32)(u8 *)&o_frame);
            if (v118 == 0) {
                if (v38 > 3.5) {
                    v38 = 3.5;
                }
                *(s16 *)(self + 41) = (s32)(v38 * 60.0 + 57.0);
            } else {
                if ((s16)*&(*(s32 *)(whole_frame + 88)) < 0) {
                    *&(*(s32 *)(whole_frame + 88)) = 0;
                }
                *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v118 * (s16)*&(*(s32 *)(whole_frame + 88)) * (s16)*&(*(s32 *)(whole_frame + 88));
                v247 = (s32)-((double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)) * 0.75);
                *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = v247;
                if (v247 < -500) {
                    v247 = fn_0090cfc0((v247 + 500) / 3) - 500;
                    *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = v247;
                    if (v247 < -2000) {
                        *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = -2000;
                        goto L76_l;
                    }
                }
                if (v247 > 0x7d00) {
                    *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = 0x7d00;
                }
            L76_l:;
                ;
                *(s16 *)(self + 41) = (s32)((double)*(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) * 0.75);
            }
        } else {
            v118 = 0;
            *(s16 *)(self + 41) = 200;
        }
        v246 = *(s8 *)(self + 39);
        if (v246 != 1 || *(s8 *)(self + 259) < 6) {
            if (v246 == 0) {
                if (*(s8 *)(self + 259) >= 6) {
                    v114 = ((T *)*(s32 *)(self + 414))->fn_006cc070(*(s8 *)(self + 258), *(s8 *)(self + 259), 4, (s8)(v246 == 0 ? 11 : 0));
                }
            } else {
                v114 = ((T *)*(s32 *)(self + 414))->fn_006cc070(*(s8 *)(self + 258), *(s8 *)(self + 259), 4, (s8)(v246 == 0 ? 11 : 0));
            }
        }
        v245 = self + 258;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)v245 >= 2 && *(s8 *)v245 <= 6) {
                v244 = *(s8 *)(self + 259);
                if (v244 >= 10 && v244 <= 11) {
                    goto L95_l;
                }
            }
        } else if (*(s8 *)v245 >= 2 && *(s8 *)v245 <= 6) {
            v244 = *(s8 *)(self + 259);
            if (v244 >= 0 && v244 <= 1) {
                goto L95_l;
            }
        }
        *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = ((T *)*(s32 *)(self + 414))->fn_006c6a30(*(s8 *)v245, *(s8 *)(self + 259), (u32)&(*(s32 *)(whole_frame + 116)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)&(*(s32 *)(whole_frame + 124)), (u32)(*(u8 (*)[18])(whole_frame + 128)), (u32)(*(u8 (*)[7])(whole_frame + 16)), -1);
        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) = (v118 + v114 + 4) * *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) / 5;
        goto L97_l;
    L95_l:;
        ;
        *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = ((T *)*(s32 *)(self + 414))->fn_006c6a30(*(s8 *)v245, v244, (u32)&(*(s32 *)(whole_frame + 116)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)&(*(s32 *)(whole_frame + 124)), (u32)(*(u8 (*)[18])(whole_frame + 128)), (u32)(*(u8 (*)[7])(whole_frame + 16)), -1);
        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) = (v118 + v114 + 2) * *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) / 5;
    } else {
        *(s16 *)(self + 41) = 350;
    }
L97_l:;
    ;
    *(s16 *)(self + 41) += 70;
    v59 = 0;
    v77 = 0;
    if ((*(s32 *)((*(s8 *)(self + 39) == 0) * 0x18e3 + *(s32 *)(self + 414) + 0x9766) & 1024) != 0) {
        v243 = *(s8 *)(self + 262);
        v59 = 0;
        v77 = 0;
        if (v243 > fn_0090cfc0(5)) {
            v237 = *(s8 *)(self + 39);
            v239 = *(s8 *)(self + 258);
            if (v237 == 0) {
                if (v239 >= 2 && v239 <= 6) {
                    v242 = *(s8 *)(self + 259);
                    if (v242 >= 10) {
                        v59 = 0;
                        v77 = 0;
                        if (v242 > 11) {
                        } else {
                            goto L124_l;
                        }
                    }
                }
            } else if (v239 >= 2 && v239 <= 6) {
                v241 = *(s8 *)(self + 259);
                if (v241 >= 0) {
                    v59 = 0;
                    v77 = 0;
                    if (v241 <= 1) {
                        goto L124_l;
                    }
                }
            }
            if (v237 == 1) {
                if (v239 >= 2 && v239 <= 6) {
                    v240 = *(s8 *)(self + 259);
                    if (v240 >= 10) {
                        v59 = 0;
                        v77 = 0;
                        if (v240 > 11) {
                        } else {
                            goto L124_l;
                        }
                    }
                }
            } else if (v239 >= 2 && v239 <= 6) {
                v238 = *(s8 *)(self + 259);
                if (v238 >= 0) {
                    v59 = 0;
                    v77 = 0;
                    if (v238 <= 1) {
                        goto L124_l;
                    }
                }
            }
            if (v237 == 1) {
                v59 = 0;
                v77 = 0;
                if (*(s8 *)(self + 259) >= 6) {
                    goto L124_l;
                }
            }
            if (v237 == 0) {
                v59 = 0;
                v77 = 0;
                if (*(s8 *)(self + 259) < 6) {
                    goto L124_l;
                }
            }
            v70 = *(s32 *)(*(u8 (*)[5])(whole_frame + 24));
            v77 = -v70 + 4000;
            v59 = -(v70 / 2) + 2000;
        }
    }
L124_l:;
    ;
    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 4) {
        if (v44 >= 1.0) {
            v236 = *(s8 *)(self + 259);
            if (v236 != 0 && v236 != 11 || abs(*(s8 *)(self + 258) - 4) != 1) {
                v60 = -0x1388;
                goto L143_l;
            }
        }
        v69 = *(float *)(self + 169);
        *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v114 * 400;
        v60 = (s32)((v69 * 75.0 + 2500.0) - (double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)));
    } else if (v44 <= 1.5) {
        v68 = *(float *)(self + 153);
        v235 = *(s16 *)(self + 41);
        *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v114 * 400;
        v67 = *(s32 *)(*(u8 (*)[7])(whole_frame + 16));
        *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v235;
        v60 = (s32)(((v68 * 100.0 + 3000.0) - (double)v67) + (double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)) * 1.2);
    } else {
        v234 = *(s8 *)(self + 265);
        *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v234 / 7 + fn_0090cfc0(3) + 3;
        if ((double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)) > v44) {
            if ((s8)a1 == 4) {
                v233 = *(s8 *)(self + 265);
                if (v233 <= fn_0090cfc0(50)) {
                    goto L142_l;
                }
            }
            v63 = ((T *)self)->fn_00700bd0((u32)&(*(s32 *)(whole_frame + 112)), (u32)(*(u8 (*)[9])(whole_frame + 76)));
            v232 = *(s8 *)(self + 262);
            *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v232 * 4;
            v231 = fn_0090cfc0((s32)(v44 * 75.0 - (double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16))));
            *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v232 * 4;
            v230 = *(s32 *)(*(u8 (*)[7])(whole_frame + 16));
            *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v231;
            *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 12) = fn_0090cfc0(-*(s32 *)(*(u8 (*)[7])(whole_frame + 16)) - (s32)((double)v230 - v44 * 75.0)) + v63;
            *&(*(s8 *)(whole_frame + 31)) = 1;
            if (v63 > 0) {
                v65 = *(s8 *)(self + 265);
                if (v65 < 1) {
                    v64 = 1;
                } else {
                    v64 = v65;
                }
                *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v63 * v63;
                v66 = *(s32 *)(*(u8 (*)[7])(whole_frame + 16));
                *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = v114 * 700;
                v60 = (s32)(((double)v66 * 0.3333333333333333 - (((double)v44 * v44) * 4000.0) / (double)v64) - (double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)));
                goto L143_l;
            }
            v60 = (*(s8 *)(self + 267) * 4 + *(s8 *)(self + 262) * 4 + 2) * v63;
            goto L143_l;
        }
    L142_l:;
        ;
        v60 = -500;
    }
L143_l:;
    ;
    v229 = *(s32 *)(self + 414);
    if (*(s8 *)(*(s8 *)(self + 39) + v229 + 427) == 5) {
        v60 = v60 + *(s8 *)(*(u8 (*)[8])(whole_frame + 51)) * 3000 - *&(*(s8 *)(whole_frame + 50)) * 3000;
        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += *(s32 *)(*(u8 (*)[5])(whole_frame + 24));
        if ((v229 == 0 || ((T *)v229)->fn_006c38c0(self) != 1) && fn_0090cfc0(*(s8 *)(*(u8 (*)[8])(whole_frame + 51)) * 6 + *(s8 *)(*(s32 *)(self + 105) + 91) * 2 - *&(*(s8 *)(whole_frame + 50)) * 6) < 1) {
            *(s8 *)(self + 256) -= 1;
        }
    } else {
        v61 = *&(*(s8 *)(whole_frame + 50));
        v62 = *(s8 *)(*(u8 (*)[8])(whole_frame + 51));
        if (v61 - 2 > v62) {
            v60 = v60 + v62 * 3000 - v61 * 3000 + 0x1770;
            *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += *(s32 *)(*(u8 (*)[5])(whole_frame + 24));
        }
    }
    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 4 && v44 > 0.0) {
        if (*(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) == 2) {
            *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = (s32)v44;
            *(double *)((*(u8 (*)[18])(whole_frame + 128)) + 4) = pow((double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), 3.0);
            *(float *)(*(u8 (*)[7])(whole_frame + 16)) = *(float *)(self + 149);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = fn_0090cfc0(4) + 1;
            v79 = *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = (s16)(s32)(((double)*(float *)(*(u8 (*)[7])(whole_frame + 16)) * *(float *)(*(u8 (*)[7])(whole_frame + 16)) + 1.0) * 0.5);
            v77 = v77 + (s32)(((double)v79 * (double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1)) * *(double *)((*(u8 (*)[18])(whole_frame + 128)) + 4));
        }
        v227 = *(s8 *)(self + 258);
        v228 = *(s8 *)(self + 259);
        if (*(float *)((u32)g_00a15e44 + ((s8)abs(v228 - *(s8 *)(v205 + 259)) * 36 + (s8)abs(v227 - *(s8 *)(v205 + 258)) * 4)) == 0.0 && *(s8 *)((*(s8 *)(self + 39) == 0) + v228 * 90 + v227 * 1080 + *(s32 *)(self + 414) + 0x21b6) == 1) {
            v226 = fn_0090cfc0((s32)(*(float *)(self + 153) * 10.0));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = fn_0090cfc0((s32)(*(float *)(self + 149) * 10.0)) - v226;
            *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = 1;
            v77 = v77 + (s32)((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * (v44 * 50.0 + 150.0));
        }
    }
    v26 = 0;
    if (*(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) == 0) {
        v26 = 0;
        if (*(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < 3000) {
            v26 = 0;
            if ((s8)a1 != 4) {
                v225 = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0);
                v26 = 0;
                if (v225 / 11 > fn_0090cfc0(20) + 70) {
                    v223 = self + 258;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)v223 >= 2 && *(s8 *)v223 <= 6) {
                            v224 = *(s8 *)(self + 259);
                            if (v224 >= 10) {
                                v26 = 0;
                                if (v224 > 11) {
                                } else {
                                    goto L191_l;
                                }
                            }
                        }
                    } else if (*(s8 *)v223 >= 2 && *(s8 *)v223 <= 6) {
                        v222 = *(s8 *)(self + 259);
                        if (v222 >= 0) {
                            v26 = 0;
                            if (v222 <= 1) {
                                goto L191_l;
                            }
                        }
                    }
                    v26 = 0;
                    if (*(s8 *)(self + 262) != 0) {
                        v26 = 0;
                        if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 3) {
                            v221 = fn_0090cfc0(*(s8 *)(*(s32 *)(self + 105) + 92));
                            v26 = 0;
                            if (v221 < fn_0090cfc0(10)) {
                                v26 = 0;
                                if (((T *)*(s32 *)(self + 414))->fn_006d42a0(*(s8 *)(self + 39)) != 0) {
                                    v220 = ((T *)*(s32 *)(self + 414))->fn_006ce310(*(s8 *)(self + 39), (u32)&(*(s8 *)(whole_frame + 50)), (u32)(*(u8 (*)[8])(whole_frame + 51)), (u32)&(*(s8 *)(whole_frame + 87)), (u32)&(*(s8 *)(whole_frame + 85)), (u32)&(*(s8 *)(whole_frame + 86)), 1);
                                    v26 = 0;
                                    if (v220 > 0) {
                                        v26 = 0;
                                        if (v220 < 3) {
                                            v219 = *(s8 *)(self + 258);
                                            if (v219 < 2 || v219 > 6) {
                                                v218 = *(s8 *)(self + 39);
                                                if (v218 == 1 && *(s8 *)(self + 259) < 3 || v218 == 0 && *(s8 *)(self + 259) > 8) {
                                                    ((T *)self)->fn_0070ec80(1);
                                                    goto L813_l;
                                                }
                                            }
                                            v217 = *(s8 *)(self + 39);
                                            if (v217 == 1) {
                                                v26 = 0;
                                                if (*(s8 *)(self + 259) >= 6) {
                                                    goto L191_l;
                                                }
                                            }
                                            if (v217 == 0) {
                                                v26 = 0;
                                                if (*(s8 *)(self + 259) < 6) {
                                                    goto L191_l;
                                                }
                                            }
                                            v26 = 0;
                                            if (*(s16 *)(self + 41) > -20) {
                                                v26 = 0;
                                                if (v60 < 0) {
                                                    v26 = 1;
                                                    v77 = v77 + 4000;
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
        }
    }
L191_l:;
    ;
    if (v44 < 3.0 && v60 > 0) {
        v59 = v59 + v60 / -5;
    }
    v216 = *(s32 *)(self + 414);
    if (v216 != 0 && ((T *)v216)->fn_006c38c0(self) == 1) {
        if (*(s8 *)(self + 266) != 0) {
            v77 = v77 + (s32)(*(float *)(self + 157) * 250.0 - 5000.0);
        }
        v215 = *(s8 *)(self + 39);
        if (v215 == 1 && *(s8 *)(self + 259) >= 6 || v215 == 0 && *(s8 *)(self + 259) < 6) {
            v60 = v60 - 0x61a8;
        }
    }
    if (v205 != 0) {
        v214 = *(s8 *)(self + 39);
        if ((v214 != 1 || *(s8 *)(self + 259) < 6) && (v214 != 0 || *(s8 *)(self + 259) >= 6)) {
            v213 = *(s32 *)(v205 + 414);
            if (v213 != 0) {
                v212 = ((T *)v213)->fn_006c38c0(v205);
            } else {
                v212 = 0;
            }
            if ((s8)(v212 & 1) == 0) {
                v60 = v60 + 0x1388;
            } else if (*(s8 *)(v205 + 43) != 0) {
                v211 = *(s8 *)(self + 267);
                if (v211 + 5 > fn_0090cfc0((s32)(v44 * 20.0))) {
                    v60 = v60 + 1500;
                }
            }
            v209 = *(s8 *)(v205 + 258);
            if (*(s8 *)(self + 39) == 0) {
                if (v209 >= 2 && v209 <= 6) {
                    v208 = *(s8 *)(v205 + 259);
                    if (v208 >= 10) {
                        if (v208 > 11) {
                        } else {
                            goto L229_l;
                        }
                    }
                }
            } else if (v209 >= 2 && v209 <= 6) {
                v208 = *(s8 *)(v205 + 259);
                if (v208 >= 0 && v208 <= 1) {
                    goto L229_l;
                }
            }
            v210 = *(s8 *)(self + 267);
            if (v210 + 5 > fn_0090cfc0((s32)v44)) {
                v83 = *(float *)(self + 149) * 100.0 - 2500.0;
                goto L243_l;
            }
            goto L244_l;
        L229_l:;
            ;
            if (*(s8 *)(v205 + 39) == 1) {
                if (v209 == 4) {
                    if (v208 != 11) {
                    } else {
                        goto L240_l;
                    }
                }
            } else if (v209 == 4 && v208 == 0) {
                goto L240_l;
            }
            v206 = *(s8 *)(self + 23);
            v207 = *(s8 *)(self + 267);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = v206;
            if (v207 + v206 - 10 > fn_0090cfc0((s32)(((double)v44 * v44) * 3.0))) {
                v60 = v60 - (s32)(*(float *)(self + 149) * 40.0 - 1500.0);
            }
            if (*(s8 *)(self + 258) == *(s8 *)(v205 + 258) && *(s8 *)(self + 259) == *(s8 *)(v205 + 259)) {
                v77 = v77 + (s32)(((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 149)) * 100.0 - 3000.0);
                goto L244_l;
            }
            goto L244_l;
        L240_l:;
            ;
            if (((T *)v205)->fn_00713d90(*(s8 *)(self + 258), *(s8 *)(self + 259)) == 0) {
                v204 = *(s8 *)(self + 267);
                if (v204 > fn_0090cfc0((s32)(v44 * 10.0))) {
                    v83 = *(float *)(self + 149) * 40.0 - 1000.0;
                } else {
                    goto L244_l;
                }
            } else {
                goto L244_l;
            }
        L243_l:;
            ;
            v60 = v60 - (s32)v83;
        }
    }
L244_l:;
    ;
    v202 = *(s32 *)(self + 414);
    if (*(s8 *)(v202 + 0x8ea9) == 4 && v44 > 1.0) {
        v60 = v60 + (s32)(((double)v44 * v44) * -750.0);
    } else {
        v82 = *(s8 *)(self + 258);
        if (v82 > 3 && v82 < 7) {
            v203 = *(s8 *)(self + 39);
            if (v203 == 1 && *(s8 *)(self + 259) == 0 || v203 == 0 && *(s8 *)(self + 259) == 11) {
                v60 = v60 - abs(v82 - 4) * 2000 + 0x1388;
            }
        }
    }
    if (*(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) == 0 && v53 == 0) {
        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) -= 2000;
    }
    if (((T *)v202)->fn_006cb930((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(self + 259)) != 0) {
        v201 = *(s32 *)(self + 414);
        if (*(s8 *)(v201 + 0x8ea9) != -1 && *(s8 *)(self + 262) != 0 && *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < -*(s16 *)(v201 + 0x8ed0) + 4000 && ((T *)v201)->fn_006d42a0(*(s8 *)(self + 39)) != 0) {
            v200 = *(s32 *)(self + 414);
            if (v200 != 0) {
                ((T *)self)->fn_006fa490(*(s8 *)(v200 + 0x8ea9), 1);
                goto L860_l;
            }
            ((T *)self)->fn_006fa490(0, 1);
            goto L860_l;
        }
    }
    v196 = *(s8 *)(self + 39);
    v198 = *(s8 *)(self + 258);
    if (v196 == 1) {
        if (v198 >= 2 && v198 <= 6) {
            v199 = *(s8 *)(self + 259);
            if (v199 >= 10) {
                if (v199 > 11) {
                    goto L276_l;
                }
            } else {
                goto L276_l;
            }
        } else {
            goto L276_l;
        }
    } else if (v198 >= 2 && v198 <= 6) {
        v197 = *(s8 *)(self + 259);
        if (v197 < 0 || v197 > 1) {
            goto L276_l;
        }
    } else {
        goto L276_l;
    }
    if (v38 <= 1.5) {
        goto L278_l;
    }
L276_l:;
    ;
    if (((T *)*(s32 *)(self + 414))->fn_006cb930((s8)(v196 == 0), *(s8 *)(self + 259)) == 0 || v38 >= 1.0) {
        goto L282_l;
    }
L278_l:;
    ;
    v195 = fn_0090cfc0((s32)(3000.0 - v38 * 1000.0));
    if (v195 > fn_0090cfc0(*(s32 *)(*(u8 (*)[5])(whole_frame + 24)) + 2000)) {
        v194 = *(s32 *)(self + 414);
        v193 = *(s8 *)(v194 + 0x8ea9);
        if (v193 != -1 && (s8)a1 != 4) {
            ((T *)self)->fn_006fa490((s8)(v194 != 0 ? v193 : 0), 0);
            goto L860_l;
        }
    }
L282_l:;
    ;
    if (((T *)*(s32 *)(self + 414))->fn_006c4180(*(s8 *)(self + 39), *(s8 *)(self + 259)) < 0 && (((T *)*(s32 *)(self + 414))->fn_006bd5b0(self, 0) == 0 || v53 != 0 || ((T *)*(s32 *)(self + 414))->fn_006c38c0(self) == 1)) {
        v189 = *(s8 *)(self + 39);
        v186 = *(s8 *)(self + 258);
        if (v189 == 0) {
            if (v186 >= 2 && v186 <= 6) {
                v192 = *(s8 *)(self + 259);
                if (v192 >= 10) {
                    if (v192 > 11) {
                        goto L297_l;
                    }
                } else {
                    goto L297_l;
                }
            } else {
                goto L297_l;
            }
        } else if (v186 >= 2 && v186 <= 6) {
            v191 = *(s8 *)(self + 259);
            if (v191 < 0 || v191 > 1) {
                goto L297_l;
            }
        } else {
            goto L297_l;
        }
        v59 = v59 - 1000;
    L297_l:;
        ;
        if (v189 == 1) {
            if (v186 >= 2 && v186 <= 6) {
                v190 = *(s8 *)(self + 259);
                if (v190 >= 10 && v190 <= 11) {
                    goto L315_l;
                }
            }
        } else if (v186 >= 2 && v186 <= 6) {
            v188 = *(s8 *)(self + 259);
            if (v188 >= 0 && v188 <= 1) {
                goto L315_l;
            }
        }
        if (v189 == 1) {
            v187 = *(s8 *)(self + 259);
            if (v187 >= 6) {
                goto L306_l;
            }
        }
        if (v189 == 0) {
            v187 = *(s8 *)(self + 259);
            if (v187 >= 6) {
                goto L342_l;
            }
        } else {
            goto L342_l;
        }
    L306_l:;
        ;
        if (v189 == 0) {
            if (v187 == 11 && v186 >= 3 && v186 <= 5) {
                goto L342_l;
            }
            v185 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
        } else {
            if (v187 == 0 && v186 >= 3 && v186 <= 5) {
                goto L342_l;
            }
            v185 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
        }
        if (v185 == 0) {
            v77 = v77 - *(s16 *)&(*(s32 *)(whole_frame + 88)) * 100 - 500;
            goto L342_l;
        }
        goto L342_l;
    L315_l:;
        ;
        v59 = v59 - 1000;
        v77 = v77 - 1200;
    } else {
        v59 = v59 - 0x1388;
        v77 = v77 + (s32)(v44 * 1500.0 - 1500.0);
        if ((s8)a1 == 4) {
            v77 = v77 + (s32)(v44 * 2000.0 - 1500.0);
        }
        v184 = *(s8 *)(self + 39);
        if (v184 != 1 || *(s8 *)(self + 259) < 6) {
            if (v184 == 0) {
                if (*(s8 *)(self + 259) >= 6) {
                    goto L331_l;
                }
            } else {
                goto L337_l;
            }
        }
        v60 = v60 - 3000;
    L331_l:;
        ;
        if (v184 == 0) {
            v183 = *(s8 *)(self + 258);
            if (v183 >= 2 && v183 <= 6) {
                v182 = *(s8 *)(self + 259);
                if (v182 >= 10) {
                    if (v182 > 11) {
                        goto L342_l;
                    }
                    goto L341_l;
                }
                goto L342_l;
            }
            goto L342_l;
        }
    L337_l:;
        ;
        v181 = *(s8 *)(self + 258);
        if (v181 >= 2 && v181 <= 6) {
            v180 = *(s8 *)(self + 259);
            if (v180 < 0 || v180 > 1) {
                goto L342_l;
            }
        } else {
            goto L342_l;
        }
    L341_l:;
        ;
        v59 = v59 - 1000;
        v60 = v60 + 1000;
    }
L342_l:;
    ;
    if (((T *)*(s32 *)(self + 414))->fn_006c38c0(self) != 1) {
        v178 = self + 258;
        if (*(s8 *)(self + 39) == 1) {
            if (*(s8 *)v178 >= 2 && *(s8 *)v178 <= 6) {
                v179 = *(s8 *)(self + 259);
                if (v179 >= 10) {
                    if (v179 > 11) {
                    } else {
                        goto L354_l;
                    }
                }
            }
        } else if (*(s8 *)v178 >= 2 && *(s8 *)v178 <= 6) {
            v177 = *(s8 *)(self + 259);
            if (v177 >= 0 && v177 <= 1) {
                goto L354_l;
            }
        }
        v77 = v77 + (s32)(((*(float *)(self + 149) - 20.0) + v38 * 7.5) * 120.0);
        goto L355_l;
    }
L354_l:;
    ;
    v59 = v59 + (s32)(v38 * 500.0 - 1200.0);
L355_l:;
    ;
    v175 = self + 259;
    if (*(s8 *)(self + 39) == 0) {
        if (*(s8 *)v175 == 11) {
            v176 = *(s8 *)(self + 258);
            if (v176 >= 3 && v176 <= 5) {
                goto L372_l;
            }
        }
        v173 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
    } else {
        if (*(s8 *)v175 == 0) {
            v174 = *(s8 *)(self + 258);
            if (v174 >= 3 && v174 <= 5) {
                goto L372_l;
            }
        }
        v173 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
    }
    if (v173 == 0) {
        v172 = *(s8 *)(self + 39);
        if ((v172 != 1 || *(s8 *)(self + 259) < 6) && (v172 != 0 || *(s8 *)(self + 259) >= 6)) {
            v77 = v77 - *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) + 2000;
        }
    }
L372_l:;
    ;
    *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = *(s8 *)&(*(s32 *)(whole_frame + 92));
    v171 = *(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) != 0 ? 3 : 2;
    *&(*(s8 *)(whole_frame + 29)) = *&(*(s8 *)(whole_frame + 30));
    v19 = ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)(*(u8 (*)[8])(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 29)), v171);
    v18 = (u8)v19;
    if (v19 != 0) {
        if ((s8)a1 == 4) {
            v170 = *(s8 *)(*(u8 (*)[8])(whole_frame + 7));
            if (v170 < 3) {
                *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 3;
            } else {
                *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 5;
                if (v170 <= 5) {
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = v170;
                }
            }
        }
        v167 = *(s8 *)(self + 258);
        v59 = v59 - 3000;
        if (v167 < 2 || v167 > 6) {
            v169 = *(s8 *)(self + 39);
            if ((v169 != 1 || *(s8 *)(self + 259) >= 3) && (v169 != 0 || *(s8 *)(self + 259) <= 8) && (v169 != 1 || *(s8 *)(self + 259) < 6) && (v169 != 0 || *(s8 *)(self + 259) >= 6)) {
                v77 = v77 + 1250;
                v60 = v60 - 500;
                goto L429_l;
            }
        }
        v168 = *(s8 *)(self + 39);
        if (v168 == 1) {
            v166 = *(s8 *)(self + 259);
            if (v166 < 3) {
                goto L393_l;
            }
        }
        if (v168 == 0) {
            v166 = *(s8 *)(self + 259);
            if (v166 <= 8) {
                goto L429_l;
            }
        } else {
            goto L429_l;
        }
    L393_l:;
        ;
        if (v168 == 0) {
            if (v167 >= 2 && v167 <= 6 && v166 >= 10) {
                if (v166 > 11) {
                } else {
                    goto L429_l;
                }
            }
        } else if (v167 >= 2 && v167 <= 6 && v166 >= 0 && v166 <= 1) {
            goto L429_l;
        }
        v77 = v77 + 1000;
        v60 = v60 + *(s8 *)(self + 265) * 100 - 2000;
    } else {
        v165 = *(s8 *)(self + 258);
        if (v165 < 2 || v165 > 6) {
            v164 = *(s8 *)(self + 39);
            if ((v164 != 1 || *(s8 *)(self + 259) >= 3) && (v164 != 0 || *(s8 *)(self + 259) <= 8)) {
                if ((s8)(((T *)*(s32 *)(self + 414))->fn_006c38c0(self) & 56) != 0) {
                    v163 = *(s32 *)(self + 414);
                    if (v163 != 0) {
                        v162 = ((T *)v163)->fn_006c38c0(self);
                    } else {
                        v162 = 0;
                    }
                    if ((s16)(v162 & 2176) != 0) {
                        v161 = *(s32 *)(self + 414);
                        if (v161 != 0) {
                            v160 = ((T *)v161)->fn_006c38f0(self);
                        } else {
                            v160 = 0;
                        }
                        if ((s16)(v160 & 2176) != 0) {
                            v159 = *(s8 *)(self + 39);
                            if ((v159 != 0 || *(s8 *)(self + 259) >= 3) && (v159 != 1 || *(s8 *)(self + 259) <= 8)) {
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265);
                                v77 = v77 + (s32)(((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 149)) * 10.0);
                                v60 = v60 - 650;
                                goto L429_l;
                            }
                        }
                    }
                }
                if ((s8)(((T *)*(s32 *)(self + 414))->fn_006c38c0(self) & 56) != 0 && (s16)(((T *)*(s32 *)(self + 414))->fn_006c38c0(self) & 2176) != 0) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265);
                    v77 = v77 + (s32)(((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 149)) * 10.0 - 250.0);
                    v60 = v60 - 650;
                    goto L429_l;
                }
                v77 = v77 - 3000;
                v60 = v60 - 650;
                goto L429_l;
            }
        }
        v77 = v77 - 3000;
    }
L429_l:;
    ;
    v153 = *(s8 *)(self + 39);
    v150 = *(s8 *)(self + 258);
    if (v153 == 0) {
        if (v150 >= 2) {
            if (v150 <= 6) {
                v158 = *(s8 *)(self + 259);
                if (v158 >= 10) {
                    if (v158 > 11) {
                    } else {
                        goto L445_l;
                    }
                }
            }
        } else {
            goto L445_l;
        }
    } else if (v150 >= 2) {
        if (v150 <= 6) {
            v157 = *(s8 *)(self + 259);
            if (v157 >= 0 && v157 <= 1) {
                goto L445_l;
            }
        }
    } else {
        goto L445_l;
    }
    if (v150 >= 2 && v150 <= 6) {
        v156 = *(s32 *)(self + 414);
        if (*(s8 *)(v156 + 0x8ea9) != 4) {
            v155 = ((T *)v156)->fn_006c38c0(self);
            v84 = *(s8 *)(self + 265);
            if ((s8)(v155 & 64) != 0) {
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = v114 + 1;
                v60 = v60 + v84 * 500 - fn_0090cfc0((s32)((((((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * (v44 + 1.0)) * v44) * v44) * v44) * 200.0));
                goto L456_l;
            }
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = v114 + 1;
            v60 = v60 + v84 * 325 - fn_0090cfc0((s32)((((((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * (v44 + 1.0)) * v44) * v44) * v44) * 200.0));
            goto L456_l;
        }
    }
L445_l:;
    ;
    if (v153 == 0) {
        if (v150 >= 2 && v150 <= 6) {
            v154 = *(s8 *)(self + 259);
            if (v154 >= 10 && v154 <= 11) {
                goto L475_l;
            }
        }
    } else if (v150 >= 2 && v150 <= 6) {
        v149 = *(s8 *)(self + 259);
        if (v149 >= 0 && v149 <= 1) {
            goto L475_l;
        }
    }
    if ((v153 != 1 || *(s8 *)(self + 259) < 6) && (v153 != 0 || *(s8 *)(self + 259) >= 6)) {
        *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265) * 75;
        v60 = v60 - (s32)(v44 * 300.0 - (double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1));
    } else {
        goto L456_l;
    }
L455_l:;
    ;
    goto L456_l;
L475_l:;
    ;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265);
    v60 = v60 + (s32)((((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 153)) - *(float *)(self + 225)) * (20.0 - v44 * 4.0));
    goto L455_l;
L456_l:;
    ;
    if (fn_0090cfc0((s32)*(float *)(self + 225)) == 0 && ((s8)(((T *)*(s32 *)(self + 414))->fn_006c38c0(self) & 64) != 0 || fn_0090cfc0(4) == 0)) {
        v152 = *(s8 *)(self + 39);
        if ((v152 != 1 || *(s8 *)(self + 259) < 6) && (v152 != 0 || *(s8 *)(self + 259) >= 6) || *(s8 *)(self + 262) == 0 && *(s8 *)(self + 267) == 0) {
            v148 = self + 258;
            if (v152 == 1) {
                if (*(s8 *)v148 >= 2 && *(s8 *)v148 <= 6) {
                    v151 = *(s8 *)(self + 259);
                    if (v151 >= 10 && v151 <= 11) {
                        v146 = 1;
                        goto L482_l;
                    }
                }
            } else if (*(s8 *)v148 >= 2 && *(s8 *)v148 <= 6) {
                v147 = *(s8 *)(self + 259);
                if (v147 >= 0 && v147 <= 1) {
                    v146 = 1;
                    goto L482_l;
                }
            }
            v146 = 0;
        L482_l:;
            ;
            v80 = *(float *)(self + 149);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = -(v146 * 1000) + 1000;
            v77 = v77 + (s32)(pow(v80, 3.0) + (double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1));
        }
        if (v44 >= 2.0 && v44 < 4.5) {
            v145 = *(s8 *)(self + 258);
            if (v145 >= 2 && v145 <= 6) {
                if (*(s8 *)(self + 265) != 0) {
                    v85 = fn_0090cfc0((s32)*(float *)(self + 177));
                    v60 = v60 + *(s16 *)(self + 41) * 2 + v85 * 400 + 2500;
                    goto L558_l;
                }
                goto L559_l;
            }
        }
        v143 = self + 258;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)v143 >= 2 && *(s8 *)v143 <= 6) {
                v144 = *(s8 *)(self + 259);
                if (v144 >= 10) {
                    if (v144 > 11) {
                        goto L559_l;
                    }
                } else {
                    goto L559_l;
                }
            } else {
                goto L559_l;
            }
        } else if (*(s8 *)v143 >= 2 && *(s8 *)v143 <= 6) {
            v142 = *(s8 *)(self + 259);
            if (v142 < 0 || v142 > 1) {
                goto L559_l;
            }
        } else {
            goto L559_l;
        }
        *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265);
        v60 = v60 + (s32)((20.0 - v44 * 4.0) * ((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 153)));
        goto L559_l;
    }
    if ((s8)a1 != 4) {
        if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x2000000) != 0) {
            v138 = *(s8 *)(self + 39);
            v140 = *(s8 *)(self + 258);
            if (v138 == 1) {
                if (v140 >= 2 && v140 <= 6) {
                    v141 = *(s8 *)(self + 259);
                    if (v141 >= 10) {
                        if (v141 > 11) {
                        } else {
                            goto L536_l;
                        }
                    }
                }
            } else if (v140 >= 2 && v140 <= 6) {
                v139 = *(s8 *)(self + 259);
                if (v139 >= 0 && v139 <= 1) {
                    goto L536_l;
                }
            }
            if (v118 < 2 && v44 >= 2.0) {
                if (*(s16 *)&(*(s32 *)(whole_frame + 88)) != 0 && (v138 == 1 && *(s8 *)(self + 259) >= 6 || v138 == 0 && *(s8 *)(self + 259) < 6)) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = fn_0090cfc0(*(s8 *)(self + 262) * 2 + 20);
                    if ((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) >= v44) {
                        goto L536_l;
                    }
                }
                v137 = *(s8 *)(self + 265);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(u8 *)(self + 17) * 300 + *(s16 *)(self + 41) * 10 - *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) + 4000;
                v78 = *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = v137;
                v77 = v77 + (s32)((double)v78 + ((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * *(float *)(self + 149)) * *(float *)(self + 225));
                v136 = *(s8 *)(self + 258);
                if (v136 < 2 || v136 > 6) {
                    v135 = *(s32 *)(self + 414);
                    if (v135 != 0) {
                        v134 = ((T *)v135)->fn_006c38c0(self);
                    } else {
                        v134 = 0;
                    }
                    if ((s16)(v134 & 2176) != 0) {
                        v133 = *(s32 *)(self + 414);
                        if (v133 != 0) {
                            v132 = ((T *)v133)->fn_006c38f0(self);
                        } else {
                            v132 = 0;
                        }
                        if ((s16)(v132 & 2176) != 0) {
                            v131 = *(s8 *)(self + 39);
                            if ((v131 != 1 || *(s8 *)(self + 259) >= 3) && (v131 != 0 || *(s8 *)(self + 259) <= 8)) {
                                v130 = ((T *)(v131 * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25));
                                *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 4) = (s32)v130;
                                if ((v130 & 0x400000000i64) != 0) {
                                    v77 = v77 + 500;
                                    *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) -= 250;
                                }
                            }
                        }
                    }
                }
            }
        }
    L536_l:;
        ;
        if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x8000000) != 0) {
            v129 = *(s8 *)(self + 39);
            if (v129 != 1 || *(s8 *)(self + 259) < 6) {
                if (v129 == 0) {
                    v128 = *(s8 *)(self + 259);
                    if (v128 >= 6) {
                        if (v129 == 0) {
                            if (v128 == 11) {
                                v127 = *(s8 *)(self + 258);
                                if (v127 >= 3 && v127 <= 5) {
                                    goto L554_l;
                                }
                            }
                            v125 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                            goto L552_l;
                        }
                    } else {
                        goto L554_l;
                    }
                }
                if (*(s8 *)(self + 259) == 0) {
                    v126 = *(s8 *)(self + 258);
                    if (v126 >= 3 && v126 <= 5) {
                        goto L554_l;
                    }
                }
                v125 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
            L552_l:;
                ;
                if (v125 == 0) {
                    v59 = v59 + 3500;
                }
            }
        }
    L554_l:;
        ;
        if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x20000000) != 0 && v44 >= 2.0 && v44 < 4.5) {
            v81 = fn_0090cfc0((s32)*(float *)(self + 177));
            v60 = v60 + *(s16 *)(self + 41) * 2 + v81 * 400;
        }
    }
L558_l:;
    ;
L559_l:;
    ;
    v124 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
    if (v124 < 2 || v44 > 1.41 && v124 < 4) {
        v123 = ((T *)self)->fn_00713e90(22, *(s8 *)(self + 258), *(s8 *)(self + 259), 4, (s8)((s8)(*(s8 *)(self + 39) - 1) != 0 ? 11 : 0), v44 + 1.0, (u32)&(*(s16 *)(whole_frame + 146)));
        if (v123 != 2 && v123 != *(s8 *)(self + 44) && *(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) == 0) {
            v60 = v60 - fn_0090cfc0(*(s8 *)(self + 45) * 300);
        }
    }
    if (v44 < 5.0) {
        *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s16 *)&(*(s32 *)(whole_frame + 88)) * *(s16 *)&(*(s32 *)(whole_frame + 88)) * *(s16 *)&(*(s32 *)(whole_frame + 88));
        v60 = v60 - (s32)((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) / (10.0 - v44));
    }
    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 3) {
        v60 = v60 - 2000;
    }
    v58 = v19 * 100 - *&(*(s8 *)(whole_frame + 23)) * 100;
    v57 = v59 + v58;
    v74 = v77 + v58 - (s32)(((400.0 - *(float *)(self + 157) * 15.0) * v75) * v75);
    if (v44 >= 1.0) {
        v122 = *(s8 *)(self + 265);
        if (v122 * v122 * v122 * v122 > fn_0090cfc0((s32)(v44 * 10000.0))) {
            v117 = *(s8 *)(self + 39);
            v120 = *(s8 *)(self + 258);
            if (v117 == 1) {
                if (v120 >= 2 && v120 <= 6) {
                    v121 = *(s8 *)(self + 259);
                    if (v121 >= 10) {
                        if (v121 > 11) {
                        } else {
                            goto L591_l;
                        }
                    }
                }
            } else if (v120 >= 2 && v120 <= 6) {
                v119 = *(s8 *)(self + 259);
                if (v119 >= 0 && v119 <= 1) {
                    goto L591_l;
                }
            }
            if (v44 >= 2.0 && v118 < 2 && ((v117 != 1 || *(s8 *)(self + 259) < 6) && (v117 != 0 || *(s8 *)(self + 259) >= 6) || *(s8 *)(self + 262) == 0 && *(s8 *)(self + 267) == 0)) {
                v116 = *(float *)(self + 149);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s16 *)(self + 41) * 3;
                v115 = *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = -*(s32 *)(*(u8 (*)[5])(whole_frame + 24)) + 0x2710;
                v74 = v74 + fn_0090cfc0((s32)((pow(v116, 3.0) + (double)v115) + (double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1)));
            }
        L591_l:;
            ;
            if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 4 && v114 < 2 && (v44 < 5.0 || v44 < 7.0 && fn_0090cfc0(500) == 0)) {
                v113 = fn_0090cfc0((s32)(v44 * 10.0));
                if (v113 < 10) {
                    v113 = 10;
                }
                v60 = v60 + fn_0090cfc0(0x61a80 / v113);
            }
            v57 = v57 - 0x2710;
            goto L617_l;
        }
    }
    v111 = self + 258;
    if (*(s8 *)(self + 39) == 1) {
        if (*(s8 *)v111 >= 2 && *(s8 *)v111 <= 6) {
            v112 = *(s8 *)(self + 259);
            if (v112 >= 10) {
                if (v112 > 11) {
                } else {
                    goto L617_l;
                }
            }
        }
    } else if (*(s8 *)v111 >= 2 && *(s8 *)v111 <= 6) {
        v110 = *(s8 *)(self + 259);
        if (v110 >= 0 && v110 <= 1) {
            goto L617_l;
        }
    }
    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 262);
    v109 = fn_0090cfc0((s32)((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * 30.0));
    if (v109 > fn_0090cfc0(200)) {
        v107 = *(s32 *)(self + 414) + *(s8 *)(self + 259) * 90 + *(s8 *)(self + 258) * 1080 + 0x215e;
        v108 = 0;
        v106 = *(s8 *)(self + 39) == 0;
        if (*(s8 *)(v107 + v106 + 88) > 0) {
            do {
                if (*(s8 *)(*(s32 *)(v107 + v106 * 44 + v108 * 4) + 36) != 0) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 23) * 100;
                    v74 = v74 + fn_0090cfc0((s32)((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 149) * 125.0));
                }
                v108 = v108 + 1;
                v106 = *(s8 *)(self + 39) == 0;
            } while (v108 < *(s8 *)(v107 + v106 + 88));
        }
    }
L617_l:;
    ;
    v104 = *(s32 *)(self + 414);
    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(v104 + 0x8ea9);
    v72 = -(*(s16 *)(self + 41) * 10) - *(s16 *)(self + 412) * 100 - (s32)((10000.0 - *(float *)(self + 77)) * -0.20000000298023224) - (s32)(pow((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1), 3.0) * -200.0);
    v94 = *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4);
    if (v94 != 0) {
        v73 = *(s32 *)(*(u8 (*)[5])(whole_frame + 24));
        if (v73 > 0) {
            v105 = *(s8 *)&(*(s32 *)(whole_frame + 116));
            if (v105 == 94 || v105 == 8 || v105 == 7 || v105 == 6) {
                v72 = v72 + v73;
                goto L646_l;
            }
        }
    }
    v103 = ((T *)(v104 + *(s8 *)(self + 39) * 0x18e3 + 0x91e2))->fn_005b5270(*(s8 *)(self + 25));
    *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 4) = (s32)v103;
    if ((v103 & 0x400000000i64) != 0) {
        v102 = *(s32 *)(self + 414);
        if (v102 != 0) {
            v101 = ((T *)v102)->fn_006c38c0(self);
        } else {
            v101 = 0;
        }
        if ((s16)(v101 & 2176) != 0) {
            v100 = *(s32 *)(self + 414);
            if (v100 != 0) {
                v99 = ((T *)v100)->fn_006c38f0(self);
            } else {
                v99 = 0;
            }
            if ((s16)(v99 & 2176) != 0) {
                v96 = *(s8 *)(self + 259);
                if (v96 != 0 && v96 != 11) {
                    v98 = *(s8 *)(self + 258);
                    if (v98 < 2 || v98 > 6) {
                        v97 = *(s8 *)(self + 39);
                        if ((v97 != 1 || v96 >= 3) && (v97 != 0 || v96 <= 8)) {
                            if (v44 < 5.0) {
                                v74 = v74 + 0x1770;
                            }
                        } else {
                            v74 = v74 + 2000;
                        }
                    }
                } else {
                    v72 = v72 + 500;
                }
            }
        }
    }
L646_l:;
    ;
    if (*(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) == 0 && v60 > 2000 && *(s16 *)(self + 41) > -50) {
        v72 = v72 + fn_0090cfc0(v60);
    }
    if (*(s8 *)(self + 262) == 0) {
        v72 = fn_0090cfc0(v72);
    }
    v95 = *(s8 *)(self + 39);
    if (v95 == 1 && *(s8 *)(self + 259) >= 6 || v95 == 0 && *(s8 *)(self + 259) < 6) {
        v72 = v72 >= 0 ? v72 : 0;
    }
    if (((T *)*(s32 *)(self + 414))->fn_006cb910(*(s8 *)(self + 258)) != 0) {
        v92 = *(s32 *)(self + 414);
        if (v92 == 0 || *(s8 *)(v92 + 0x8ea9) < 3) {
            v91 = *(s8 *)(self + 39);
            if (v91 == 0 && *(s8 *)(self + 259) == 11 || v91 == 1 && *(s8 *)(self + 259) == 0) {
                if (v94 != 0) {
                    v93 = *(s8 *)&(*(s32 *)(whole_frame + 116));
                    if (v93 == 8 || v93 == 7 || v93 == 6) {
                        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += 1500;
                        v90 = ((T *)(v92 + v91 * 0x18e3 + 0x91e2))->fn_005b5270(*(s8 *)(self + 25));
                        *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 4) = (s32)v90;
                        if ((v90 & 0x400000000i64) != 0) {
                            *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += 1500;
                            goto L670_l;
                        }
                        goto L670_l;
                    }
                }
                if (fn_0090cfc0(10) != 0) {
                    v54 = *(s32 *)(self + 414);
                    if (v54 != 0) {
                        ((T *)self)->fn_006fa490(*(s8 *)(v54 + 0x8ea9), 0);
                        goto L860_l;
                    }
                    goto L814_l;
                }
            }
        }
    }
L670_l:;
    ;
    *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += fn_0090cfc0(-(*(s8 *)(self + 262) * 50) + 1000);
    v71 = v74 + fn_0090cfc0(-(*(s8 *)(self + 262) * 50) + 1000) - v72;
    v56 = v57 + fn_0090cfc0(-(*(s8 *)(self + 262) * 50) + 1000);
    v55 = v60 + fn_0090cfc0(-(*(s8 *)(self + 262) * 50) + 1000);
    v34 = 3;
    if (v55 < v71) {
        v89 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
        v34 = 3;
        if (v89 != 4) {
            v34 = 3;
            if (v89 != -1) {
                v88 = *(s8 *)(self + 39);
                if (v88 == 0 && *(s8 *)(self + 258) == 4) {
                    v34 = 3;
                    if (*(s8 *)(self + 259) == 11) {
                        goto L680_l;
                    }
                }
                if (v88 == 1 && *(s8 *)(self + 258) == 4) {
                    v34 = 3;
                    if (*(s8 *)(self + 259) == 0) {
                        goto L680_l;
                    }
                }
                v34 = 4;
                v55 = v71;
            }
        }
    }
L680_l:;
    ;
    if (v55 < v56) {
        v86 = *(s32 *)(self + 414);
        v87 = *(s8 *)(v86 + 0x8ea9);
        if (v87 != 4 && v87 != -1 && ((T *)v86)->fn_006bd5b0(self, 1) == 0 && (*(s16 *)(self + 408) != 16 || *(s8 *)(*(s8 *)(self + 39) + *(s32 *)(self + 414) + 0x8d46) < 12)) {
            v34 = 2;
            v55 = v56;
        }
    }
    v51 = *(s16 *)(self + 408);
    if (v51 == 16 || *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != -1) {
        if (v55 < *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) && (s8)a1 != 4) {
            if (*(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) != 0) {
                v34 = 1;
                goto L751_l;
            }
            if (v53 != 0) {
                v52 = *(s8 *)(self + 39);
                if ((v52 != 1 || *(s8 *)(self + 259) >= 3) && (v52 != 0 || *(s8 *)(self + 259) <= 8)) {
                    goto L762_l;
                }
            }
            if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != 4) {
                v34 = fn_0090cfc0((s16)(v51 - 16) != 0 ? 2 : 10) != 0 ? 4 : 2;
            } else {
                goto L762_l;
            }
        }
        if (v34 == 3) {
            v49 = self + 259;
            if (*(s8 *)(self + 39) == 0) {
                if (*(s8 *)v49 == 11) {
                    v50 = *(s8 *)(self + 258);
                    if (v50 >= v34 && v50 <= 5) {
                        goto L720_l;
                    }
                }
                v47 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
            } else {
                if (*(s8 *)v49 == 0) {
                    v48 = *(s8 *)(self + 258);
                    if (v48 >= 3 && v48 <= 5) {
                        goto L720_l;
                    }
                }
                v47 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
            }
            if (v47 == 0) {
                v42 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
                if (v42 == 3) {
                    v46 = *(s8 *)(self + 265);
                    if (v46 > fn_0090cfc0(15) && v44 < 2.1) {
                        v34 = 3;
                    } else {
                        goto L750_l;
                    }
                } else {
                    if (v42 == 4) {
                        v34 = 1;
                        goto L751_l;
                    }
                    v34 = 4;
                    goto L728_l;
                }
            }
        L720_l:;
            ;
            v43 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
            if ((v43 != 4 || v44 < 2.0) && v43 != -1) {
                v40 = *(s8 *)(self + 39);
                if ((v40 != 1 || *(s8 *)(self + 259) < 6) && (v40 != 0 || *(s8 *)(self + 259) >= 6)) {
                    v39 = *(s8 *)(self + 258);
                    if (v39 >= 2 && v39 <= 6) {
                        goto L751_l;
                    }
                    *&(*(s8 *)(whole_frame + 23)) = *(s8 *)(self + 265);
                    if (*&(*(s8 *)(whole_frame + 23)) >= fn_0090cfc0(120)) {
                        goto L751_l;
                    }
                }
                if ((s8)a1 != 4) {
                    if (*(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) != 0) {
                        v34 = 1;
                        goto L751_l;
                    }
                    v35 = *(s32 *)(self + 414);
                    if ((v35 == 0 || *(s8 *)(v35 + 0x8ea9) < 3) && v38 > 1.5) {
                        if (*(s16 *)(self + 408) != 2) {
                            v37 = *(s8 *)(self + 265);
                            v36 = fn_0090cfc0((s16)(s32)*(float *)(self + 149)) + v37;
                            if (v36 < fn_0090cfc0(50)) {
                                goto L750_l;
                            }
                        }
                        v34 = 4;
                        goto L751_l;
                    }
                    if (v35 != 0) {
                        ((T *)self)->fn_006fa490(*(s8 *)(v35 + 0x8ea9), 0);
                        goto L860_l;
                    }
                    ((T *)self)->fn_006fa490(0, 0);
                    goto L860_l;
                }
                goto L751_l;
            }
            v34 = 1;
            goto L751_l;
        }
        if (v34 != 4) {
            goto L751_l;
        }
    L728_l:;
        ;
        v41 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
        if (v41 != 4 && v41 != -1) {
            goto L751_l;
        }
        v34 = 1;
        goto L751_l;
    }
L750_l:;
    ;
    v34 = 2;
L751_l:;
    ;
    v7 = *(s16 *)(self + 408);
    if (v7 == 59) {
        v34 = 3;
    }
    if ((s8)a1 == 4 && (v34 == 1 || v34 == 2 || v19 == 0)) {
        v34 = 3;
    }
    v33 = v34 - 1;
    switch ((s32)v33) {
    case 0:
        v30 = *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4);
        if (v30 != 0) {
            v27 = *(s32 *)(*(u8 (*)[18])(whole_frame + 128));
            v28 = *&(*(s32 *)(whole_frame + 124));
            v29 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
            v31 = *&(*(s32 *)(whole_frame + 116));
            *(s16 *)(self + 408) = 108;
            ((T *)self)->fn_006fa250(v31, v30, v29, v28, v27);
            goto L860_l;
        }
        break;
    case 3:
        if ((s8)v26 != 0) {
            if (*(s8 *)(self + 39) == 0) {
                if (*(s8 *)&(*(s32 *)(whole_frame + 92)) <= 4 && (*(s8 *)&(*(s32 *)(whole_frame + 92)) != 4 || fn_0090cfc0(2) != 0)) {
                    v17 = 0;
                    v15 = 11;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 0;
                    *&(*(s8 *)(whole_frame + 29)) = 11;
                    v18 = 1;
                } else {
                    v17 = 8;
                    v15 = 11;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 8;
                    *&(*(s8 *)(whole_frame + 29)) = 11;
                    v18 = 1;
                }
            } else if (*(s8 *)&(*(s32 *)(whole_frame + 92)) <= 4 && (*(s8 *)&(*(s32 *)(whole_frame + 92)) != 4 || fn_0090cfc0(2) != 0)) {
                v17 = 0;
                v15 = 0;
                *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 0;
                *&(*(s8 *)(whole_frame + 29)) = 0;
                v18 = 1;
            } else {
                v17 = 8;
                v15 = 0;
                *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 8;
                *&(*(s8 *)(whole_frame + 29)) = 0;
                v18 = 1;
            }
        } else {
            v17 = *(s8 *)(*(u8 (*)[8])(whole_frame + 7));
            v15 = *&(*(s8 *)(whole_frame + 29));
        }
        v24 = self + 259;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)v24 == 11) {
                v25 = *(s8 *)(self + 258);
                if (v25 >= 3 && v25 <= 5) {
                    goto L805_l;
                }
            }
            v22 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
        } else {
            if (*(s8 *)v24 == 0) {
                v23 = *(s8 *)(self + 258);
                if (v23 >= 3 && v23 <= 5) {
                    goto L805_l;
                }
            }
            v22 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
        }
        if (v22 == 0 && ((s8)v18 == 0 || (s8)a1 == 4)) {
            v21 = *(s8 *)(self + 259);
            if (*(s8 *)(self + 39) == 0) {
                if (v21 < 9) {
                    ((T *)self)->fn_006f4920(*(s8 *)(self + 258), v21, 4, (s8)(v21 + 3));
                } else {
                    ((T *)self)->fn_006f4920(*(s8 *)(self + 258), v21, 4, 11);
                }
            } else {
                if (v21 > 3) {
                    v20 = v21 - 3;
                } else {
                    v20 = 0;
                }
                ((T *)self)->fn_006f4920(*(s8 *)(self + 258), v21, 4, v20);
            }
            ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), *(s8 *)(self + 259), 15, 0, 0);
            *(s16 *)(self + 408) = 15;
            goto L860_l;
        }
        v17 = *(s8 *)(*(u8 (*)[8])(whole_frame + 7));
        v15 = *&(*(s8 *)(whole_frame + 29));
    L805_l:;
        ;
        if ((s8)v18 == 0 && (s8)a1 != 4 && *(s8 *)(self + 265) == 0) {
            if (fn_0090cfc0(10) != 0 && ((T *)*(s32 *)(self + 414))->fn_006cb9b0(self, 4, (s8)(*(s8 *)(self + 39) != 0 ? 0 : 11)) == 0) {
                goto L810_l;
            }
        } else {
            if (v17 < 0) {
                *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 0;
            } else {
                *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 8;
                if (v17 <= 8) {
                    *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = v17;
                }
            }
            if (v15 < 0) {
                v15 = 0;
            } else if (v15 > 11) {
                v15 = 11;
            }
            v14 = *(s8 *)(self + 39);
            *(s8 *)&(*(s32 *)(whole_frame + 32)) = v15;
            if (v14 == 0) {
                v16 = *(s8 *)(self + 258);
                if (*(s8 *)(*(u8 (*)[7])(whole_frame + 36)) >= v16) {
                    goto L827_l;
                }
            }
            if (v14 == 1) {
                v16 = *(s8 *)(self + 258);
                if (*(s8 *)(*(u8 (*)[7])(whole_frame + 36)) <= v16) {
                    goto L827_l;
                }
            }
            ((T *)self)->fn_006f4920(*(s8 *)(self + 258), *(s8 *)(self + 259), *(s32 *)(*(u8 (*)[7])(whole_frame + 36)), *&(*(s32 *)(whole_frame + 32)));
            goto L831_l;
        L827_l:;
            ;
            ((T *)self)->fn_006f4920(v16, *(s8 *)(self + 259), (*(s8 *)(*(u8 (*)[7])(whole_frame + 36)) + 4) / 2, (s8)(v15 / 2 + (v14 == 0 ? 6 : 0)));
        L831_l:;
            ;
            v13 = *(s32 *)(self + 414);
            if (*(s8 *)(v13 + 423) != 0) {
                v12 = *(s32 *)(v13 + 0x8f7a);
                *(s8 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 39);
                *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(self + 46);
                ((T *)v12)->fn_006d6f70(0x1f44, v13, *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1), -1, -1, 0);
                *(s16 *)(self + 53) += 25;
            }
            v11 = *(s16 *)(self + 408);
            if (v11 != 18 && v11 != 17) {
                if (*(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) != 0) {
                    v10 = *(s32 *)(self + 414);
                    if (self == *(s32 *)(v10 + 0xf5aa)) {
                        v9 = *(s32 *)(v10 + 0xf5a6);
                        if (v9 != 0 && *(s16 *)(self + 41) > -100 && *(s16 *)(v9 + 408) != 52 && *(s16 *)(v9 + 408) != 55) {
                            *(s8 *)(v9 + 3) += 1;
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 414) + 0xf5a6) + 53) += *(s16 *)(self + 41) / 3 + 275;
                            *(s32 *)(*(s32 *)(self + 414) + 0x4782) += 275;
                        }
                    }
                }
                ((T *)self)->fn_006f09f0(*(s32 *)(*(u8 (*)[7])(whole_frame + 36)), *&(*(s32 *)(whole_frame + 32)), 17, *(s8 *)(s32 *)((*(u8 (*)[9])(whole_frame + 76)) + 4), a1);
                *(s16 *)(self + 408) = 17;
                goto L860_l;
            }
            ((T *)self)->fn_006f09f0(*(s32 *)(*(u8 (*)[7])(whole_frame + 36)), *&(*(s32 *)(whole_frame + 32)), 18, *(s8 *)(s32 *)((*(u8 (*)[9])(whole_frame + 76)) + 4), a1);
            *(s16 *)(self + 408) = 18;
            goto L860_l;
        }
        break;
    case 1:
        goto L810_l;
    case 2:
        if ((s8)a1 == 4) {
            v8 = 1;
            goto L846_l;
        }
        v6 = *(s32 *)(self + 414);
        if (*(s8 *)(v6 + 423) != 0 && v7 != 59 && *(s8 *)(v6 + 0x8ea9) == 0) {
            v5 = *(s32 *)(v6 + 0x8f7a);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 39);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(self + 46);
            ((T *)v5)->fn_006d6f70(0x1f44, v6, *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1), -1, -1, 0);
            *(s16 *)(self + 53) += 25;
        }
        if (*&(*(s8 *)(whole_frame + 31)) != 0) {
            v2 = ((T *)self)->fn_00700bd0((u32)&(*(s32 *)(whole_frame + 112)), (u32)(*(u8 (*)[9])(whole_frame + 76))) / 2 + *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 12) / 2;
        } else {
            v2 = ((T *)self)->fn_00700bd0((u32)&(*(s32 *)(whole_frame + 112)), (u32)(*(u8 (*)[9])(whole_frame + 76)));
        }
        v1 = *(s32 *)&o_frame;
        ((T *)self)->fn_00702050(*&(*(s32 *)(whole_frame + 112)), v2, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), ((T *)*(s32 *)(self + 414))->fn_006bba80(), v1, (u32)(u8 *)&o_frame);
        goto L860_l;
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x50bb);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    *(s16 *)(self + 408) = 9;
    goto L762_l;
L810_l:;
    ;
    ((T *)self)->fn_0070ec80(0);
    goto L813_l;
L762_l:;
    ;
    v32 = *(s32 *)(self + 414);
    if (v32 != 0) {
        ((T *)self)->fn_006fa490(*(s8 *)(v32 + 0x8ea9), 0);
        goto L860_l;
    }
L814_l:;
    ;
    ((T *)self)->fn_006fa490(0, 0);
    goto L860_l;
L813_l:;
    ;
    *(s16 *)(self + 408) = 16;
    goto L860_l;
    }
L846_l:;
    ;
    return v8;
L860_l:;
    ;
    v8 = 0;
    goto L846_l;
}
