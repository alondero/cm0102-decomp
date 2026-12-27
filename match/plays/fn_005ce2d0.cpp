#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd21c[];
extern "C" s8 g_009cd236;
extern "C" u8 g_009cd2a4[];
extern "C" s32 g_009cfa10;
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae236c;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23c4;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a30;
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00ae2d20;
extern "C" s32 g_00ae2d24;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74350;
extern "C" u8 g_00dd6ec8[];
extern "C" s32 g_00dd7120;
extern "C" s32 g_00de1f44;
extern "C" s32 g_00de1f54;
void fn_00538bc0(s32);
void fn_00539490(s32);
s32 fn_0053d980(s32, s32, s32);
void fn_00540a50(s32, s32, s32);
s8 fn_00544410(s32, s32);
s32 fn_00544520(s32, s32);
void fn_00544710(s32, s32, s32);
s16 fn_00545e90(s32, s32);
s32 fn_00547770(s32, s32);
s32 fn_00547790(s32, s32);
s32 fn_005477d0(s32, s32);
s32 fn_00547810(s32, s32);
s32 fn_00547840(s32, s32);
void fn_00547af0(s32, s32, s32);
s8 fn_00547c90(s32, s32);
s8 fn_00547ce0(s32, s32);
s32 fn_00547d30(s32, s32);
s32 fn_00547d60(s32, s32);
void fn_00547d90(s32, s32, s32);
void fn_00547e70(s32, s32, s32);
void fn_00547f50(s32, s32);
void fn_00547f90(s32);
void fn_005480f0(s32, s32, s32);
s32 fn_00548da0(s32, s32);
void fn_00588cd0(s32, s32, s32, s32);
void fn_00589300(s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
double fn_005d5a20(double, double);
s8 fn_005d61d0(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_006e6340(s32, s32, s32, s32, s32, s32);
s16 fn_006e86d0(s32, s32, s32, s32, s32);
s32 fn_007bca90(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" double pow(double, double);
void fn_005d6200();
void fn_005d6220();
struct T {
    s8 fn_00418f60(s32, s32);
    void fn_00419840(s32, s32, s32);
    void fn_0041add0(s32, s32);
    s32 fn_0048f340(s32);
    s32 fn_004a4850(s32);
    s8 fn_004ca470(s32, s32);
    s32 fn_004cc9e0(s32, s32);
    s32 fn_004cda70(s32, s32, s32, s32, double, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004cf6d0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    void fn_004d9840(s32);
    void fn_004d9f80(s32);
    Date fn_0054c5b0(s32);
    s32 fn_0054cdb0(s32, s32);
    s32 fn_0055d270(s32, s32, s32, s32);
    s8 fn_00569e30(s32, s32);
    s32 fn_0056a030(s32);
    void fn_0056a090(s32);
    void fn_0056a3b0(s32, s32, s32, s32, s32);
    s8 fn_005986b0();
    s32 fn_005a0590(s32);
    s8 fn_005d5a30();
    s8 fn_005d5a40();
    s32 fn_005d5a50();
    double fn_005d5a60(s32);
    s32 fn_005d5ab0();
    s32 fn_005d5ac0(s32);
    void fn_0062bd10(s32, s32, s32);
    void fn_0062c2f0(s32);
    s16 fn_0062c3d0(s32);
    s8 fn_0062c400(s32);
    s16 fn_0062c510(s32, s32);
    s32 fn_0062ed70(s32);
    void fn_0072c1f0(s32, s32, s32, s32, s32);
    s8 fn_00735840(s32);
    void fn_00744240(s32, s32, s32, s32);
    void fn_0075a640(s32, s32);
    s32 fn_0076d940(s32);
    s32 fn_007751e0(s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    s32 fn_007875e0(s32);
    s8 fn_007a7eb0(s32);
    s8 fn_007c1950(s32);
    double fn_007c1a60(s32);
    double fn_007c1e30(s32, s32, s32, float);
    s16 fn_007c3a40(s32, s32);
    void fn_007c6a30(s32, s32, s32, s32);
    void fn_007c6ca0(s32, s32, s32, s32);
    void fn_00842c00(s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    s8 fn_00866620(s32);
    s32 fn_00866f60();
    void fn_008674e0(s32);
    void fn_00867560(s32);
    void fn_008676d0(s32);
    s32 fn_008676f0();
    void fn_00867700(s32, s32);
    s32 fn_008b39f0(s32);
    s32 fn_008b4db0(s32);
    s32 fn_008c1870(s32);
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c5e40(s32, s32);
    s32 fn_008cca10(s32, s32);
};

#pragma optimize("p", on)
void fn_005ce2d0()
{
    u8 whole_frame[2112];











    s32 v1;
    s16 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    float v18;
    double v19;
    s8 v20;
    s32 v21;
    float v22;
    double v23;
    double v24;
    double v25;
    float v26;
    double v27;
    float v28;
    float v29;
    double v30;
    double v31;
    float v32;
    float v33;
    float v34;
    float v35;
    double v36;
    s32 v37;
    float v38;
    float v39;
    double v40;
    float v41;
    double v42;
    s32 v43;
    s8 v44;
    s32 v45;
    s32 v46;
    double v47;
    s8 v48;
    s32 v49;
    s32 v50;
    s8 v51;
    s32 v52;
    s32 v53;
    double v54;
    double v55;
    s32 v56;
    s8 v57;
    s32 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    s16 v62;
    s8 v63;
    s8 v64;
    s8 v65;
    s8 v66;
    s16 v67;
    s8 v68;
    s8 v69;
    s8 v70;
    s8 v71;
    s16 v72;
    s16 v73;
    s16 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s16 v79;
    s16 v80;
    s32 v81;
    s32 v82;
    s8 v83;
    s8 v84;
    s8 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s8 v91;
    s32 v92;
    s8 v93;
    double v94;
    double v95;
    s8 v96;
    s32 v97;
    double v98;
    double v99;
    s8 v100;
    float v101;
    s16 v102;
    double v103;
    s32 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    s16 v108;
    s16 v109;
    s16 v110;
    s16 v111;
    s16 v112;
    s32 v113;
    s16 v114;
    s32 v115;
    s32 v116;
    s32 v117;
    s32 v118;
    s8 v119;
    s32 v120;
    s8 v121;
    s32 v122;
    s32 v123;
    s8 v124;
    s32 v125;
    s8 v126;
    s32 v127;
    s32 v128;
    s32 v129;
    s16 v130;
    s16 v131;
    s32 v132;
    double v133;
    float v134;
    s32 v135;
    double v136;
    float v137;
    double v138;
    s8 v139;
    s32 v140;
    s8 v141;
    s32 v142;
    s8 v143;
    s32 v144;
    s16 v145;
    s32 v146;
    s32 v147;
    s32 v148;
    s8 v149;
    s32 v150;
    s32 v151;
    s32 v152;
    s8 v153;
    s32 v154;
    s32 v155;
    s8 v156;
    s8 v157;
    s8 v158;
    s32 v159;
    s32 v160;
    s32 v161;
    s32 v162;
    s32 v163;
    s32 v164;
    s32 v165;
    s32 v166;
    s32 v167;
    s16 v168;
    s16 v169;
    s32 v170;
    s32 v171;
    s32 v172;
    s32 v173;
    s8 v174;
    s32 v175;
    s32 v176;
    s32 v177;
    s32 v178;
    s32 v179;
    s32 v180;
    s16 v181;
    s16 v182;
    s32 v183;
    s32 v184;
    s32 v185;
    s32 v186;
    s16 v187;
    s32 v188;
    s32 v189;
    s32 v190;
    s32 v191;
    s16 v192;
    s16 v193;
    s32 v194;
    s32 v195;
    s32 v196;
    s16 v197;
    s16 v198;
    s32 v199;
    s32 v200;
    s32 v201;
    s32 v202;
    s16 v203;
    s16 v204;
    s32 v205;
    s32 v206;
    s32 v207;
    s32 v208;
    double v209;
    double v210;
    s16 v211;
    double v212;
    double v213;
    s32 v214;
    s16 v215;
    s32 v216;
    s16 v217;
    s16 v218;
    s16 v219;
    s8 v220;
    s8 v221;
    s32 v222;
    s8 v223;
    s32 v224;
    s32 v225;
    s32 v226;
    s32 v227;
    s8 v228;
    s32 v229;
    s32 v230;
    s32 v231;
    s32 v232;
    s32 v233;
    s32 v234;
    s8 v235;
    s8 v236;
    s8 v237;
    s32 v238;
    s8 v239;
    s32 v240;
    s8 v241;
    s32 v242;
    s8 v243;
    s32 v244;
    s32 v245;
    s32 v246;
    s32 v247;
    s8 v248;
    s32 v249;
    s32 v250;
    s32 v251;
    s32 v252;
    s8 v253;
    s32 v254;
    s8 v255;
    s32 v256;
    s8 v257;
    s8 v258;
    s32 v259;
    s32 v260;
    s32 v261;
    s32 v262;
    s32 v263;
    s8 v264;
    s32 v265;
    s8 v266;
    s8 v267;
    s8 v268;
    s32 v269;
    s8 v270;
    s8 v271;
    s8 v272;
    s32 v273;
    s32 v274;
    s32 v275;
    s32 v276;
    s8 v277;
    s8 v278;
    s32 v279;
    s32 v280;
    s32 v281;
    s32 v282;
    s8 v283;
    s8 v284;
    s32 v285;
    s32 v286;
    s32 v287;
    s32 v288;
    s32 v289;
    s8 v290;
    s8 v291;
    s32 v292;
    s8 v293;
    s8 v294;
    s8 v295;
    s32 v296;
    s8 v297;
    s8 v298;
    s32 v299;
    s8 v300;
    s8 v301;
    s32 v302;
    s8 v303;
    s8 v304;
    s32 v305;
    s32 v306;
    s32 v307;
    s8 v308;
    s8 v309;
    s32 v310;
    s8 v311;
    s32 v312;
    s32 v313;
    s32 v314;
    s8 v315;
    s32 v316;
    s32 v317;
    s32 v318;
    s32 v319;
    s32 v320;
    s32 v321;
    s32 v322;
    s32 v323;
    double v324;
    double v325;
    s32 v326;
    s8 v327;
    s32 v328;
    s8 less;
    s8 v329;
    s32 v330;
    s32 v331;
    s32 v332;
    s8 v333;
    s32 v334;
    s32 v335;
    s8 v336;
    s32 v337;
    s32 v338;
    s32 v339;
    s32 v340;
    u32 v341;
    s8 v342;
    s32 v343;
    u8 v344;
    s32 v345;
    s8 v346;
    s8 v347;
    s32 v348;
    s32 v349;
    s32 v350;
    u8 v351;
    s8 v352;
    s8 v353;
    s8 v354;
    s8 v355;
    s32 v356;
    s8 v357;
    s32 v358;
    s16 v359;
    s32 v360;
    s8 v361;
    s32 v362;
    u8 v363;
    s8 v364;
    s32 v365;
    s32 v366;
    s32 v367;
    u8 v368;
    s32 v369;
    s8 v370;
    s32 v371;
    s8 v372;
    s32 v373;
    s32 v374;
    s8 v375;
    s32 v376;
    s32 v377;
    s32 v378;
    s32 v379;
    double v380;
    double v381;
    s32 v382;
    s16 v383;
    s32 v384;
    s8 v385;
    s32 v386;
    s32 v387;
    double v388;
    double v389;
    double v390;
    double v391;
    s32 v392;
    double v393;
    double v394;
    s32 v395;
    s32 v396;
    s8 v397;
    s8 v398;
    s8 v399;
    s8 v400;
    s32 v401;
    double v402;
    float v403;
    float v404;
    double v405;
    s8 v406;
    float v407;
    double v408;
    s32 v409;
    float v410;
    s32 v411;
    double v412;
    float v413;
    double v414;
    double v415;
    float v416;
    float v417;
    s32 v418;
    double v419;
    double v420;
    double v421;
    double v422;
    float v423;
    float v424;
    double v425;
    float v426;
    float v427;
    double v428;
    s32 v429;
    double v430;
    float v431;
    float v432;
    float v433;
    s32 v434;
    s32 v435;
    s32 v436;
    s32 v437;
    s32 v438;
    s32 v439;
    s32 v440;
    s8 v441;
    double v442;
    float v443;
    float v444;
    double v445;
    s32 v446;
    float v447;
    float v448;
    double v449;
    float v450;
    s16 v451;
    s8 v452;
    s32 v453;
    s8 v454;
    s32 v455;
    s32 v456;
    s8 v457;
    s32 v458;
    s32 v459;
    s32 v460;
    s8 v461;
    s8 v462;
    s32 v463;
    s8 v464;
    s32 v465;
    s32 v466;
    s32 v467;
    s32 v468;
    s32 v469;
    s32 v470;
    s32 v471;
    s8 v472;
    s8 v473;
    s32 v474;
    s8 v475;
    s8 v476;
    s32 v477;
    s8 v478;
    s32 v479;
    s32 v480;
    s16 v481;
    s32 v482;
    s8 v483;
    s32 v484;
    s16 v485;
    s32 v486;
    s8 v487;
    s32 v488;
    s8 v489;
    s8 v490;
    s8 v491;
    s32 v492;
    s32 v493;
    s8 v494;
    s8 v495;
    s8 v496;
    s8 v497;
    s8 v498;
    s8 v499;
    u8 v500;
    s32 v501;
    s32 v502;
    s32 v503;
    s32 v504;
    s32 v505;
    u8 v506;
    u8 v507;
    s32 v508;
    s32 v509;
    s32 v510;
    s8 v511;
    s32 v512;
    s32 v513;
    s32 v514;
    s8 v515;
    s32 v516;
    s32 v517;
    s32 v518;
    double v519;
    s32 v520;
    s32 v521;
    float v522;
    float v523;
    s32 v524;
    s32 v525;
    s16 v526;
    s32 v527;
    s32 v528;
    s16 v529;
    s32 v530;
    s32 v531;
    s32 v532;
    s32 v533;
    s32 v534;
    double v535;
    double v536;
    s8 v537;
    s32 v538;
    s32 v539;
    s8 v540;
    s32 v541;
    s32 v542;
    s32 v543;
    s32 v544;
    s32 v545;
    s32 v546;
    s32 v547;
    s32 v548;
    s32 v549;
    s32 v550;
    s32 v551;
    s32 v552;
    s32 v553;
    s32 v554;
    s32 v555;
    s32 v556;
    s32 v557;
    s32 v558;
    s32 v559;
    s32 v560;
    s32 v561;
    s32 v562;
    s32 v563;
    s32 v564;
    s32 v565;
    s32 v566;
    s32 v567;
    s32 v568;
    s32 v569;
    s32 v570;
    s32 v571;
    s32 v572;
    s32 v573;
    s32 v574;
    s32 v575;
    s32 v576;
    s32 v577;
    s32 v578;
    s32 v579;
    s32 v580;
    s32 v581;
    s32 v582;
    s32 v583;
    s32 v584;
    s32 v585;
    s32 v586;
    s32 v587;
    s32 v588;
    s32 v589;
    s32 v590;
    s32 v591;
    s32 v592;
    s32 v593;
    s32 v594;
    s32 v595;
    s8 v596;
    s8 v597;
    double v598;
    s8 v599;
    s32 v600;
    s8 v601;
    s8 v602;
    s32 v603;
    s32 v604;
    s32 v605;
    s32 v606;
    s32 v607;
    s32 v608;
    s16 v609;
    s16 v610;
    s32 v611;
    s32 v612;
    s8 v613;
    u32 v614;
    s32 v615;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 1) = 0;
    List o_frame_8;
    NEVER_SET(*(s32 *)(*(u8 (*)[28])(whole_frame + 24)), 0);
    v615 = *(s32 *)g_00ae2364;
    v4 = *(s32 *)g_00ae23bc;
    *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6) = v4;
    v614 = v4 + v615 * 110 - 110;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 16) = v614;
    if (v4 < v614) {
        do {
            if (*(s32 *)(v4 + 26) != 0) {
                v510 = *(s32 *)v4;
                v539 = *(s32 *)v4;
                v538 = *(s32 *)v4;
                v509 = v510 * 79;
                if ((s8)(*(s8 *)(v509 + g_00ae2d0c + 11) & 48) != 32) {
                    v8 = *(s32 *)(v4 + 97);
                    v6 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v4);
                    *(s32 *)g_00ae1080 = v6;
                    if (v6 != 0) {
                        v5 = *(s32 *)g_00ae23b4 + *(s32 *)(v6 + 4) * 581;
                        if (v5 != 0) {
                            goto L8_l;
                        }
                    } else {
                        v5 = 0;
                    }
                    v613 = *(s8 *)(v4 + 61);
                    if (v613 == 5 || v613 == 12) {
                        v5 = *(s32 *)(v4 + 57);
                    }
                L8_l:;
                    ;
                    v612 = *(s32 *)(v4 + 57);
                    if (v612 != 0) {
                        fn_00540a50(v612, (u32)(*(u8 (*)[28])(whole_frame + 24)), 1);
                    } else {
                        *(s32 *)(*(u8 (*)[28])(whole_frame + 24)) = 0;
                    }
                    if (v5 != 0) {
                        if (*(s32 *)(v5 + 83) == 0) {
                            v5 = 0;
                        } else {
                            v179 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v4, v5);
                            goto L16_l;
                        }
                    }
                    v179 = 0;
                L16_l:;
                    ;
                    *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) = v179;
                    if (v8 != 0) {
                        ((T *)g_00b63d28)->fn_0062c2f0(v510);
                        v610 = *(s32 *)v4 % 365;
                        v609 = (v610 + 120) % 365;
                        v608 = v609 + 120;
                        v611 = *(s32 *)g_00ae2c90;
                        if ((s16)v611 != v610 && (s16)v611 != v609 && (s16)v611 != (s16)(v608 % 365)) {
                            if (v179 != 0 && v5 != 0) {
                                v606 = *(s32 *)(v5 + 87);
                                if (v606 != 0) {
                                    v607 = g_00adadfc;
                                    if (v607 != 0 && *(s32 *)(v607 + *(s32 *)v606 * 4) != 0) {
                                        goto L29_l;
                                    }
                                }
                            }
                            if (*(s16 *)(v8 + 11) < 0x128e) {
                                if (v538 % 7 + *(s16 *)g_00ae2c90 == 0) {
                                    goto L30_l;
                                }
                                goto L1895_l;
                            }
                            goto L30_l;
                        }
                    L29_l:;
                        ;
                        v538 = v539;
                    L30_l:;
                        ;
                        v232 = fn_00548da0(v4, v5);
                        v247 = *(s32 *)(v4 + 57);
                        if (*(u8 *)(v509 + g_00ae2d0c + 10) < 50) {
                            if (fn_0090cfc0(200) == 0) {
                                v605 = -fn_0090cfc0(0x1388) - 1000;
                                if (((T *)g_00b63d28)->fn_0062c3d0(v538) < v605) {
                                    v604 = v509 + g_00ae2d0c + 10;
                                    *(s8 *)v604 += fn_0090cfc0((s32)(20.0 - (double)((T *)g_00b63d28)->fn_0062c3d0(*(s32 *)v4) * 0.02));
                                }
                            }
                            if (v179 != 0) {
                                if ((*(s32 *)(v179 + 69) & 0x100000) != 0 && fn_0090cfc0(*(s8 *)(v4 + 90) + 5) == 0) {
                                    v603 = v509 + g_00ae2d0c + 10;
                                    *(s8 *)v603 += fn_0090cfc0(5);
                                }
                                if (v5 != 0 && *(s8 *)(v4 + 24) > 23) {
                                    v602 = *(s8 *)(v179 + 79) & 240;
                                    if (v602 == 96 || v602 == 80) {
                                        if (fn_00600a50(v5, 0, 1, 0, 0) != 0) {
                                            *(s8 *)(v179 + 79) = ((Bits0_4 *)(v179 + 79))->field;
                                        } else {
                                            *(s8 *)(v179 + 79) = ((Bits0_4 *)(v179 + 79))->field | 64;
                                        }
                                    }
                                }
                            }
                            if (*(u8 *)(v509 + g_00ae2d0c + 10) < 15 && fn_0090cfc0(20) == 0 && fn_0090cfc0(*(s8 *)(v4 + 91)) == 0) {
                                v601 = ((T *)g_00b74350)->fn_007c1950(v8);
                                if (v601 > fn_0090cfc0(20) + 35) {
                                    v600 = v509 + g_00ae2d0c + 10;
                                    *(s8 *)v600 += fn_0090cfc0(20);
                                }
                            }
                            if (*(u8 *)(v509 + g_00ae2d0c + 10) < (s8)(s32)((double)*(s16 *)(v8 + 5) * 0.15)) {
                                if (v179 != 0 && fn_00544520(v4, 0) == 0 && (*(s32 *)(v179 + 69) & 0x30321) != 0) {
                                    v540 = *(s8 *)(v4 + 91);
                                    v541 = *(s16 *)(v8 + 5) - *(u8 *)(v509 + g_00ae2d0c + 10);
                                    if (v541 < v540 + 80) {
                                        v535 = (double)(*(s8 *)(v4 + 89) + v540 * 2 + v538 % 20 + 10) * 2.5;
                                        goto L65_l;
                                    }
                                    if (v541 > v540 + 125) {
                                        v534 = (u16)v540;
                                        v528 = (u16)*(s8 *)(v4 + 89) + v538 % 15 + v534 + 5;
                                        goto L66_l;
                                    }
                                    v536 = (((double)(v540 * 2) + (double)*(s8 *)(v4 + 89)) + (double)(v538 % 20)) + 5.0;
                                } else {
                                    v537 = *(s8 *)(v4 + 91);
                                    v542 = *(s16 *)(v8 + 5) - *(u8 *)(v509 + g_00ae2d0c + 10);
                                    if (v542 < v537 + 80) {
                                        v535 = (double)(v538 % 20 + *(s8 *)(v4 + 88) + v537 + *(s8 *)(v4 + 90) + 10) * 2.5;
                                        goto L65_l;
                                    }
                                    if (v542 > v537 + 140) {
                                        v534 = v538 % 15;
                                        v528 = (u16)*(s8 *)(v4 + 90) + (u16)*(s8 *)(v4 + 88) + v534 + (u16)v537 + 5;
                                        goto L67_l;
                                    }
                                    v536 = (double)(v538 % 20 + *(s8 *)(v4 + 88) + v537 + *(s8 *)(v4 + 90) + 5);
                                }
                                v535 = v536 + v536;
                            L65_l:;
                                ;
                                v528 = (s32)(s64)v535;
                                v534 = (s32)((s64)v535 >> 32);
                            L66_l:;
                                ;
                            L67_l:;
                                ;
                                v530 = v232;
                                if (v232 != 0) {
                                    NEVER_SET(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10), 0);
                                    if (v179 != 0 && (*(s32 *)(v179 + 69) & 0x20020) != 0) {
                                        v530 = *(s32 *)(v232 + 26);
                                        if (v530 == *(s32 *)(v4 + 26)) {
                                            v532 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10) + (u16)*(s8 *)(v4 + 89);
                                            goto L74_l;
                                        }
                                    }
                                    v530 = (s32)((double)*(s8 *)(v4 + 89) * 0.25);
                                    v532 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10) += v530;
                                    if ((s16)v532 < 1) {
                                        v532 = 1;
                                    } else {
                                        goto L75_l;
                                    }
                                L74_l:;
                                    ;
                                    *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10) = v532;
                                L75_l:;
                                    ;
                                    if (*(s8 *)(v4 + 24) > 23 || *(s16 *)(v8 + 11) > 0x109a) {
                                        *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10) = fn_0090cfc0((s16)v532);
                                        v531 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10);
                                        v533 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10);
                                        v530 = v531;
                                        v532 = v533;
                                    }
                                    v528 = v528 + v532;
                                }
                                if (v179 != 0) {
                                    if (*(s16 *)(v8 + 13) < 3750) {
                                        v599 = *(s8 *)(v4 + 24);
                                        if (v599 < 19) {
                                            v530 = (s32)((double)*(s8 *)(v4 + 90) * 0.25 + 3.0);
                                            v597 = v530;
                                            if (v599 < 17) {
                                                v597 = v597 - 3;
                                            } else if (v599 == 17) {
                                                v597 = v597 - 1;
                                            }
                                            if (v5 != 0) {
                                                v530 = *(s32 *)(v5 + 83);
                                                if (v530 != 0) {
                                                    v598 = ((double)*(s8 *)(v530 + 133) * 0.2 + 0.6) * (double)*(s16 *)(v5 + 128);
                                                    if (v598 > 7750.0) {
                                                        v597 = v597 - 2;
                                                    } else if (v598 > 5750.0) {
                                                        v597 = v597 - 1;
                                                    } else if (v598 < 3750.0) {
                                                        v597 = v597 + 1;
                                                    }
                                                }
                                            }
                                            if (v597 < 0) {
                                                v597 = 0;
                                            }
                                            if (*(s8 *)(v179 + 63) > v597) {
                                                v596 = 7 - v597;
                                                if (v596 < 2) {
                                                    v596 = 2;
                                                }
                                                v595 = v509 + g_00ae2d0c + 10;
                                                v530 = fn_0090cfc0(v596);
                                                *(s8 *)v595 += v530;
                                            }
                                        }
                                    }
                                    if ((*(s32 *)(v179 + 69) & 0x40000) != 0) {
                                        v529 = *(s8 *)(v4 + 90);
                                        if ((s16)v528 > (s16)(25 - v529)) {
                                            v528 = v528 + (u16)v529 - 25;
                                            if ((s16)v528 < 1) {
                                                v528 = 1;
                                            }
                                        }
                                    }
                                }
                                if (*(s8 *)(v8 + 15) > 14) {
                                    v528 = v528 * 2 + 10;
                                } else if (*(s8 *)(v8 + 17) > 14) {
                                    v528 = (s32)((double)(s16)v528 * 1.25 + 5.0);
                                }
                                if (v179 != 0 && *(s32 *)(v179 + 69) != 0) {
                                    v594 = fn_0090cfc0(*(s8 *)(v8 + 69));
                                    if (v594 == 0) {
                                        if (fn_00544520(v4, v594) == 0 && ((Bits0_1 *)(v179 + 69))->field != 0) {
                                            v593 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v593 < fn_0090cfc0(20)) {
                                                v592 = v509 + g_00ae2d0c + 10;
                                                *(s8 *)v592 += fn_0090cfc0(5);
                                            }
                                        }
                                        v544 = v510 * 79;
                                        if ((s8)(*(s8 *)(v179 + 69) & 2) != 0) {
                                            v591 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v591 < fn_0090cfc0(75)) {
                                                v590 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v590 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(v179 + 69) & 8) != 0) {
                                            v589 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v589 < fn_0090cfc0(300)) {
                                                v588 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v588 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(v179 + 69) & 32) != 0) {
                                            if (v232 != 0 && *(s32 *)(v232 + 26) == *(s32 *)(v4 + 26)) {
                                                v587 = fn_0090cfc0(*(s8 *)(v4 + 89) * 5 + *(s8 *)(v179 + 68) + 200);
                                                if (v587 < fn_0090cfc0(100)) {
                                                    v585 = v544 + g_00ae2d0c + 10;
                                                } else {
                                                    goto L130_l;
                                                }
                                            } else {
                                                v586 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                                if (v586 < fn_0090cfc0(200)) {
                                                    v585 = v544 + g_00ae2d0c + 10;
                                                } else {
                                                    goto L130_l;
                                                }
                                            }
                                            *(s8 *)v585 += fn_0090cfc0(5);
                                        }
                                    L130_l:;
                                        ;
                                        if ((s8)(*(s8 *)(v179 + 69) & 64) != 0) {
                                            v584 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v584 < fn_0090cfc0(100)) {
                                                v583 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v583 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(v179 + 69) & 128) != 0) {
                                            v582 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v582 < fn_0090cfc0(40)) {
                                                v581 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v581 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 256) != 0) {
                                            v580 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v580 < fn_0090cfc0(50)) {
                                                v579 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v579 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 512) != 0) {
                                            v578 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v578 < fn_0090cfc0(100)) {
                                                v577 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v577 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 1024) != 0) {
                                            v576 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v576 < fn_0090cfc0(20)) {
                                                v575 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v575 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 2048) != 0) {
                                            v574 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v574 < fn_0090cfc0(20)) {
                                                v573 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v573 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x1000) != 0) {
                                            v572 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v572 < fn_0090cfc0(20)) {
                                                v571 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v571 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x2000) != 0) {
                                            v570 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v570 < fn_0090cfc0(400)) {
                                                v569 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v569 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x4000) != 0) {
                                            v568 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v568 < fn_0090cfc0(100)) {
                                                v567 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v567 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x8000) != 0) {
                                            v566 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v566 < fn_0090cfc0(50)) {
                                                v565 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v565 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x10000) != 0) {
                                            v564 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v564 < fn_0090cfc0(10)) {
                                                v563 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v563 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x20000) != 0) {
                                            if (v232 != 0 && *(s32 *)(v232 + 26) == *(s32 *)(v4 + 26)) {
                                                v562 = fn_0090cfc0(*(s8 *)(v4 + 89) * 5 + *(s8 *)(v179 + 68) + 200);
                                                if (v562 < fn_0090cfc0(100)) {
                                                    v560 = v544 + g_00ae2d0c + 10;
                                                } else {
                                                    goto L171_l;
                                                }
                                            } else {
                                                v561 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                                if (v561 < fn_0090cfc0(100)) {
                                                    v560 = v544 + g_00ae2d0c + 10;
                                                } else {
                                                    goto L171_l;
                                                }
                                            }
                                            *(s8 *)v560 += fn_0090cfc0(5);
                                        }
                                    L171_l:;
                                        ;
                                        if ((*(s32 *)(v179 + 69) & 0x40000) != 0) {
                                            v559 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v559 < fn_0090cfc0(75)) {
                                                v558 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v558 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x80000) != 0) {
                                            v557 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v557 < fn_0090cfc0(75)) {
                                                v556 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v556 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x200000) != 0) {
                                            v555 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v555 < fn_0090cfc0(20)) {
                                                v554 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v554 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x400000) != 0) {
                                            v553 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v553 < fn_0090cfc0(20)) {
                                                v552 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v552 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((s8)(((T *)v179)->fn_008676f0() & 8) != 0) {
                                            v551 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v551 < fn_0090cfc0(20)) {
                                                v550 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v550 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((s8)(((T *)v179)->fn_008676f0() & 32) != 0) {
                                            v549 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v549 < fn_0090cfc0(10)) {
                                                v548 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v548 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x1000000) != 0) {
                                            v547 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v547 < fn_0090cfc0(20)) {
                                                v546 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v546 += fn_0090cfc0(5);
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 0x800000) != 0 && ((T *)g_00de1f54)->fn_008cca10(v4, 0) == 0) {
                                            v545 = fn_0090cfc0(*(s8 *)(v179 + 68) + 200);
                                            if (v545 < fn_0090cfc0(100)) {
                                                v543 = v544 + g_00ae2d0c + 10;
                                                *(s8 *)v543 += fn_0090cfc0(5);
                                            }
                                        }
                                    }
                                }
                                if (*(s8 *)(v4 + 61) == 11 && fn_0090cfc0((s16)v528) == 0) {
                                    v527 = v509 + g_00ae2d0c + 10;
                                    *(s8 *)v527 += fn_0090cfc0(8);
                                    v523 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 1, 6.5);
                                    v522 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 17, 6.5);
                                    if (v5 != 0) {
                                        v525 = *(s32 *)(v5 + 191);
                                        if (v525 != 0 && *(s32 *)(v525 + 105) != 0) {
                                            v524 = *(s32 *)(v525 + 105);
                                            v526 = *(s8 *)(v524 + 29);
                                            if (fn_0090cfc0((s32)v523) > (s16)(v526 + 10) && v522 < 6.65 && fn_0090cfc0((s16)(v526 - *(s8 *)(v524 + 22) * 2 + 45)) == 0) {
                                                fn_00547af0(*(s32 *)(v5 + 191), v4, 1);
                                            }
                                        }
                                        if (fn_00600a50(v5, 0, 1, 0, 0) != 0 && ((T *)g_00b63d28)->fn_0062c400(v4) != 2 && v5 == *(s32 *)(v4 + 57) && *(s16 *)g_00ae2c90 % 14 + *(s32 *)v4 == 0 && ((T *)g_00ad9c6c)->fn_00418f60(v4, 0) == 0 && fn_00544520(v4, 0) == 0) {
                                            v521 = *(u8 *)(v509 + g_00ae2d0c + 10);
                                            if (v521 > fn_0090cfc0(11) && v523 > 1.0) {
                                                v520 = g_00b74350;
                                                if (*(double *)(v520 + 24) != 0.0) {
                                                    v519 = *(double *)(v520 + 16) / *(double *)(v520 + 24);
                                                } else {
                                                    v519 = 6.8;
                                                }
                                                if (v522 < (double)v521 * 0.013333333333333334 + v519 && v179 != 0 && *(s8 *)(v179 + 61) > 0) {
                                                    v518 = *(s32 *)(v4 + 97);
                                                    if (v518 != 0 && *(s16 *)(v518 + 11) > 2750) {
                                                        v517 = *(s32 *)(v5 + 211);
                                                        if (v517 != 0) {
                                                            v516 = *(s32 *)(v517 + 105);
                                                            if (v516 != 0) {
                                                                v515 = fn_00544410(v516, *(s8 *)(v516 + 23));
                                                                if (v515 > fn_0090cfc0(25) && *(s16 *)(*(s32 *)(*(s32 *)(v5 + 211) + 105) + 4) > fn_0090cfc0(400)) {
                                                                    v514 = ((T *)g_00de1f44)->fn_008b39f0(v4);
                                                                    if (v514 != 0 && *(s8 *)(v514 + 21) != 0) {
                                                                        fn_00588cd0(v4, *(s32 *)(v5 + 211), v5, 0);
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
                        v513 = g_00ae2a30;
                        if (v513 != 0 && ((T *)v513)->fn_00569e30(v4, 0) != 0) {
                            v512 = g_00ae2a30;
                            if (v5 == 0) {
                                ((T *)v512)->fn_0056a090(v4);
                            } else if (*(s32 *)v5 != ((T *)v512)->fn_0056a030(v4)) {
                                ((T *)g_00ae2a30)->fn_0056a090(v4);
                            } else if (v179 != 0 && ((T *)v179)->fn_008676f0() == 0 && *(s32 *)(v179 + 69) == 0 && *(s8 *)(v179 + 68) > 0) {
                                ((T *)g_00ae2a30)->fn_0056a090(v4);
                                ((T *)g_00ae2a30)->fn_0056a3b0(v4, v5, 3, 0, 0);
                            }
                        }
                        if (*(s8 *)(v509 + g_00ae2d0c + 10) != 0 && ((T *)g_00b63d28)->fn_0062c400(v4) != 2) {
                            v511 = fn_0090cfc0(*(s8 *)(v8 + 69) + 5);
                            if (v511 > fn_0090cfc0(40)) {
                                v506 = fn_0090cfc0(v511 / 5 + 2);
                                v508 = g_00ae2d0c;
                                v507 = *(u8 *)(v509 + v508 + 10);
                                if (v506 > v507) {
                                    v506 = v507;
                                }
                                *(s8 *)(v509 + v508 + 10) = v507 - v506;
                            }
                        }
                        if (v179 != 0 && v5 != 0 && (s8)(*(s8 *)(v179 + 78) & 8) != 0 && *(s32 *)(v179 + 69) == 0) {
                            v505 = ((T *)v179)->fn_00866f60();
                            if (v505 == 0 && fn_00600a50(v5, v505, 1, v505, v505) == 0 && (s8)(*(s8 *)(v179 + 79) & 240) != 112) {
                                *(s8 *)(v179 + 78) = *(s8 *)(v179 + 78) & 247;
                            }
                        }
                        if (fn_0090cfc0(10) == 0) {
                            v499 = 10;
                            v499 = 10;
                            if (v5 != 0) {
                                v504 = *(s32 *)(v5 + 87);
                                if (v504 != 0) {
                                    v503 = *(s32 *)(g_00adadfc + *(s32 *)v504 * 4);
                                    if (v503 != 0) {
                                        v502 = *(s32 *)(v503 + 8);
                                        if (v502 != 0) {
                                            v501 = ((T *)v502)->fn_004a4850(v5);
                                            if (v501 != 0) {
                                                v500 = *(u8 *)(v501 + 4);
                                                if (v500 < 10) {
                                                    v499 = fn_0090cfc0(-v500 + 10) + 10;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (fn_00547790(v4, v5) != 0) {
                                v499 = v499 + 3;
                            } else if (fn_005477d0(v4, v5) != 0) {
                                v499 = v499 - 3;
                            }
                            v498 = *(s8 *)(v8 + 69);
                            if (v498 != v499) {
                                fn_00544710(v4, (s8)((v498 + v499) / 2 - v498), 1);
                            }
                        }
                        if (v179 != 0) {
                            v496 = *(s8 *)(v4 + 87);
                            if (v496 == 20) {
                                v495 = -2;
                            } else if (v496 > 15) {
                                v495 = -3;
                            } else if (v496 == 1) {
                                v495 = -8;
                            } else {
                                v495 = v496 >= 6 ? -4 : -5;
                            }
                            v497 = *(s8 *)(v4 + 91);
                            if (v497 == 20) {
                                v495 = v495 - 3;
                            } else if (v497 > 15) {
                                v495 = v495 - 2;
                            } else if (v497 > 10) {
                                v495 = v495 - 1;
                            }
                            if ((s8)(((T *)v179)->fn_008676f0() & 16) != 0) {
                                if (v5 == 0 || *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 4) > v495) {
                                    ((T *)v179)->fn_008676d0(16);
                                }
                            } else if (v5 != 0) {
                                v493 = *(s8 *)(v4 + 89);
                                if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v4 + 62), *(s32 *)(v4 + 66)) > v493 + 90 && *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 4) < v495) {
                                    v494 = *(s8 *)(v179 + 79) & 240;
                                    if (v494 == 16 || v494 == 32 || v494 == 48) {
                                        v492 = *(s8 *)(v4 + 91);
                                        if (v493 + v492 < 20 && fn_0090cfc0(v492 + 5) == 0) {
                                            ((T *)v179)->fn_00867560(16);
                                        }
                                    }
                                }
                            }
                            if ((((T *)v179)->fn_008676f0() & 0x1000) != 0 && fn_0090cfc0(10) == 0) {
                                ((T *)v179)->fn_008676d0(0x1000);
                            }
                            v491 = *(s8 *)(v4 + 90);
                            if (v491 > 15) {
                                v490 = 0;
                            } else if (v491 > 10) {
                                v490 = 1;
                            } else if (v491 > 5) {
                                v490 = 2;
                            } else {
                                v490 = v491 > 1 ? 3 : 5;
                            }
                            if ((((T *)v179)->fn_008676f0() & 512) != 0) {
                                v489 = *(s8 *)(v179 + 63);
                                if (v489 > (s16)(fn_0090cfc0(v490) + 1)) {
                                    ((T *)v179)->fn_008676d0(512);
                                }
                            }
                            v488 = *(s32 *)(v179 + 69);
                            if (v5 == 0) {
                                if ((v488 & 0x40000000) != 0) {
                                    ((T *)v179)->fn_008674e0(0x40000000);
                                    goto L324_l;
                                }
                            } else if ((v488 & 0x40000000) != 0 && (*(s16 *)g_00ae2c90 + *(s32 *)v4) % 7 == 0) {
                                v487 = *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 4);
                                if (v487 > 2) {
                                    if (fn_0090cfc0(*(s8 *)(v4 + 90) + 4) != 0) {
                                    } else {
                                        goto L323_l;
                                    }
                                } else {
                                    v485 = *(s8 *)(v4 + 87);
                                    if (v487 > 0) {
                                        v486 = fn_0090cfc0((s16)(v485 + 5));
                                        if (fn_0090cfc0(*(s8 *)(v4 + 90) + 4) > v486) {
                                        } else {
                                            goto L323_l;
                                        }
                                    } else {
                                        v484 = fn_0090cfc0((s16)(v485 + 25));
                                        if (fn_0090cfc0(*(s8 *)(v4 + 90) + 4) <= v484) {
                                            goto L323_l;
                                        }
                                    }
                                }
                                ((T *)v179)->fn_008674e0(0x40000000);
                            }
                        L323_l:;
                            ;
                            if (v5 != 0) {
                                if ((*(s32 *)(v179 + 69) & 0x20000000) != 0 && (*(s16 *)g_00ae2c90 + *(s32 *)v4) % 7 == 0) {
                                    v483 = *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 4);
                                    if (v483 > 2) {
                                        if (fn_0090cfc0(*(s8 *)(v4 + 90)) != 0) {
                                            goto L335_l;
                                        }
                                        goto L336_l;
                                    }
                                    v481 = *(s8 *)(v4 + 87);
                                    if (v483 > 0) {
                                        v482 = fn_0090cfc0((s16)(v481 + 5));
                                        if (fn_0090cfc0(*(s8 *)(v4 + 90)) > v482) {
                                            goto L335_l;
                                        }
                                        goto L336_l;
                                    }
                                    v480 = fn_0090cfc0((s16)(v481 + 25));
                                    if (fn_0090cfc0(*(s8 *)(v4 + 90)) > v480) {
                                        goto L335_l;
                                    }
                                    goto L336_l;
                                }
                                goto L336_l;
                            }
                        L324_l:;
                            ;
                            if ((*(s32 *)(v179 + 69) & 0x20000000) != 0) {
                            } else {
                                goto L336_l;
                            }
                        L335_l:;
                            ;
                            ((T *)v179)->fn_008674e0(0x20000000);
                        L336_l:;
                            ;
                            if ((*(s32 *)(v179 + 69) & 0x80000000u) != 0 && (fn_0090cfc0(*(s8 *)(v4 + 90)) != 0 && fn_0090cfc0(15) == 0 || *(s8 *)(v179 + 63) > 2 && *(s16 *)g_00ae2c90 % 10 + *(s32 *)v4 == 0 && *(s8 *)(v179 + 61) > 0 && fn_0090cfc0(*(s8 *)(v4 + 90)) != 0)) {
                                ((T *)v179)->fn_008674e0(0x80000000u);
                            }
                            if (v5 != 0) {
                                if (*(s32 *)(v179 + 69) == 0) {
                                    if (fn_00544520(v4, 0) == 0 && *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 5) == 0 && *(s8 *)(v4 + 91) > 14) {
                                        v478 = *(s8 *)(v179 + 68);
                                        v479 = v478 + 5;
                                        if (v479 > 100) {
                                            *(s8 *)(v179 + 68) = 100;
                                        } else if (v479 < -100) {
                                            *(s8 *)(v179 + 68) = -100;
                                        } else {
                                            *(s8 *)(v179 + 68) = v478 + 5;
                                        }
                                    }
                                } else {
                                    goto L363_l;
                                }
                            }
                            if (*(s32 *)(v179 + 69) == 0 && v5 != 0 && *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 4) > 2 && *(s8 *)(v4 + 89) > 10) {
                                v476 = *(s8 *)(v179 + 68);
                                v477 = v476 + 5;
                                if (v477 > 100) {
                                    *(s8 *)(v179 + 68) = 100;
                                } else if (v477 < -100) {
                                    *(s8 *)(v179 + 68) = -100;
                                } else {
                                    *(s8 *)(v179 + 68) = v476 + 5;
                                }
                            }
                        L363_l:;
                            ;
                            if ((s8)(((T *)v179)->fn_008676f0() & 4) != 0) {
                                if (v5 == 0) {
                                    ((T *)v179)->fn_008676d0(4);
                                } else {
                                    v475 = *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 5);
                                    if (v475 < 3) {
                                        ((T *)v179)->fn_008676d0(4);
                                    } else {
                                        v474 = fn_0090cfc0(v475 + 1);
                                        if (fn_0090cfc0(*(s8 *)(v4 + 90)) > v474) {
                                            ((T *)v179)->fn_008676d0(4);
                                        }
                                    }
                                }
                            } else if (v5 != 0) {
                                v473 = *(s8 *)(v4 + 90);
                                if (v473 == 20) {
                                    v472 = 5;
                                } else if (v473 > 15) {
                                    v472 = 3;
                                } else if (v473 > 10) {
                                    v472 = 2;
                                } else {
                                    v472 = v473 > 5;
                                }
                                if (*(s8 *)(v4 + 87) > 10 && *(s8 *)(v4 + 91) > 10 && *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 5) > v472 + 7 && fn_0090cfc0(v473 + v472 + 1) == 0) {
                                    ((T *)v179)->fn_00867560(4);
                                }
                            }
                            if ((*(s32 *)(v179 + 69) & 0x400000) != 0) {
                                if (v5 == 0) {
                                    ((T *)v179)->fn_008674e0(0x400000);
                                    goto L996_l;
                                }
                                goto L388_l;
                            }
                        }
                        if (v5 == 0) {
                            goto L996_l;
                        }
                    L388_l:;
                        ;
                        if (((T *)g_00b63d28)->fn_0062ed70(v4) == 0 || *(s16 *)(((T *)g_00b63d28)->fn_0062ed70(v4) + 44) <= 30) {
                            if (v179 != 0) {
                                if (((Bits0_4 *)(*(s32 *)v4 * 79 + g_00ae2d0c + 11))->field == 0 && (*(s16 *)(v8 + 11) > 0x1676 && *(s32 *)(v179 + 69) != 0 || ((Bits0_1 *)(v179 + 78))->field != 0) && fn_0090cfc0(20) == 0) {
                                    if (((Bits0_1 *)(v179 + 78))->field != 0) {
                                        ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v4, 1);
                                    } else {
                                        ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00842c00(v4, 0);
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x80000) != 0) {
                                    v471 = fn_0090cfc0(*(s8 *)(v4 + 90));
                                    if (v471 > fn_0090cfc0(100)) {
                                        ((T *)v179)->fn_008674e0(0x80000);
                                    }
                                }
                                v469 = ((T *)g_00ae2a38)->fn_005a0590(v5);
                                v470 = *(s32 *)(v179 + 69);
                                if ((v470 & 0x1000000) != 0) {
                                    if (v469 == 0 || ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v179 + 37), *(s32 *)(v179 + 41)) < 30 || *(s16 *)(v8 + 13) < 0x1388 || *(s16 *)(v8 + 5) < *(s8 *)(v4 + 87) + 100 || *(s8 *)(v4 + 24) > 32) {
                                        ((T *)v179)->fn_008674e0(0x1000000);
                                    }
                                } else if (*(s8 *)(v4 + 89) < 15 && *(s8 *)(v4 + 87) > 15 && (*(s8 *)(v8 + 21) == 20 || *(s8 *)(v8 + 20) == 20) && (s8)(v470 & 1) == 0 && fn_00544520(v4, v5) == 0 && *(s16 *)(v8 + 5) > *(s8 *)(v4 + 87) + 105 && *(s16 *)(v8 + 13) > 0x1482 && *(s32 *)v4 % 7 + *(s16 *)g_00ae2c90 == 0 && fn_0090cfc0(*(s8 *)(v4 + 91) + *(s8 *)(v4 + 89) + 10) == 0 && (s32)((double)*(s32 *)(v469 + 16) * 0.9) > *(s32 *)(v179 + 12)) {
                                    ((T *)v179)->fn_00867700(0x1000000, 0);
                                }
                                if ((*(s32 *)(v179 + 69) & 0x100000) != 0) {
                                    if (*(s8 *)(v4 + 24) < 24) {
                                        if (*(s8 *)(v179 + 62) > -*(s8 *)(v4 + 90) + 21) {
                                            v468 = fn_0090cfc0(*(s8 *)(v4 + 87));
                                            if (v468 > fn_0090cfc0(20)) {
                                            } else {
                                                goto L431_l;
                                            }
                                        } else {
                                            goto L431_l;
                                        }
                                    } else if (*(u8 *)(v179 + 63) >= fn_0090cfc0(4)) {
                                        v467 = fn_0090cfc0(*(s8 *)(v4 + 87));
                                        if (v467 <= fn_0090cfc0(100)) {
                                            goto L431_l;
                                        }
                                    } else {
                                        goto L431_l;
                                    }
                                    ((T *)v179)->fn_008674e0(0x100000);
                                }
                            L431_l:;
                                ;
                                if ((*(s32 *)(v179 + 69) & 0x200000) != 0) {
                                    v466 = fn_0090cfc0(*(s8 *)(v4 + 87));
                                    if (v466 > fn_0090cfc0(50)) {
                                        ((T *)v179)->fn_008674e0(0x200000);
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x2000000) != 0) {
                                    if (fn_0090cfc0(*(s8 *)(v4 + 87) + 15) != 0 && *(s8 *)(v179 + 62) <= 1) {
                                        v464 = *(s8 *)(v179 + 68);
                                        v465 = v464 - 5;
                                        if (v465 > 100) {
                                            *(s8 *)(v179 + 68) = 100;
                                        } else if (v465 < -100) {
                                            *(s8 *)(v179 + 68) = -100;
                                        } else {
                                            *(s8 *)(v179 + 68) = v464 - 5;
                                        }
                                    } else {
                                        ((T *)v179)->fn_008674e0(0x2000000);
                                        if ((s8)(((T *)v179)->fn_008676f0() & 64) != 0) {
                                            ((T *)v179)->fn_008676d0(64);
                                        }
                                    }
                                }
                                if ((s8)(((T *)v179)->fn_008676f0() & 64) != 0 && (fn_0090cfc0(*(s8 *)(v4 + 87) + 5) == 0 || *(s8 *)(v179 + 62) > 0)) {
                                    ((T *)v179)->fn_008676d0(64);
                                }
                                if ((((T *)v179)->fn_008676f0() & 256) != 0 && fn_0090cfc0(*(s8 *)(v4 + 87) + 5) == 0) {
                                    ((T *)v179)->fn_008676d0(256);
                                }
                                if ((s8)(((T *)v179)->fn_008676f0() & 128) != 0) {
                                    if (fn_0090cfc0(*(s8 *)(v4 + 87) + 5) == 0) {
                                        ((T *)v179)->fn_008676d0(128);
                                    } else if (*(s8 *)(v4 + 93) < 6) {
                                        v462 = *(s8 *)(v179 + 68);
                                        v463 = v462 - 5;
                                        if (v463 > 100) {
                                            *(s8 *)(v179 + 68) = 100;
                                        } else if (v463 < -100) {
                                            *(s8 *)(v179 + 68) = -100;
                                        } else {
                                            *(s8 *)(v179 + 68) = v462 - 5;
                                        }
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x4000000) != 0 && ((*(s16 *)g_00ae2c90 + *(s32 *)v4) % 10 == 0 || fn_0090cfc0(*(s8 *)(v4 + 87)) == 0)) {
                                    ((T *)v179)->fn_008674e0(0x4000000);
                                }
                                if (*(s8 *)(v4 + 61) == 11 && (s8)(*(s8 *)(v179 + 69) & 16) != 0 && fn_00544520(v4, v5) == 0 && v247 == v5 && *(s8 *)(v179 + 63) == 0 && *(s8 *)(v179 + 62) > 1) {
                                    v461 = *(s8 *)(v179 + 61);
                                    if (v461 < -(*(s8 *)(v4 + 89) * 2) - fn_0090cfc0(100) + 20 && *(s8 *)(v4 + 87) > fn_0090cfc0(10) && *(s8 *)(v4 + 91) < fn_0090cfc0(5) + 5 && *(s8 *)(v4 + 93) < fn_0090cfc0(5) + 5 && *(s16 *)(*(s32 *)(v4 + 97) + 11) > fn_0090cfc0(3000) + 1500 && *(s8 *)(v4 + 24) > 19 && (*(s16 *)g_00ae2c90 + *(s32 *)v4 + 8) % 14 == 0) {
                                        v460 = fn_0090cfc0(*(s8 *)(v4 + 91));
                                        if (v460 == 0) {
                                            ((T *)g_00b6b7c8)->fn_0072c1f0(v4, v5, 35, v460, v460);
                                        }
                                    }
                                }
                                if ((s8)(((T *)v179)->fn_008676f0() & 32) != 0) {
                                    v459 = fn_0090cfc0(*(s8 *)(v4 + 92));
                                    if (v459 >= fn_0090cfc0(50)) {
                                        ((T *)v179)->fn_008676d0(32);
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x8000000) != 0) {
                                    v457 = *(s8 *)(v179 + 68);
                                    v458 = v457 - 5;
                                    if (v458 > 100) {
                                        *(s8 *)(v179 + 68) = 100;
                                    } else if (v458 < -100) {
                                        *(s8 *)(v179 + 68) = -100;
                                    } else {
                                        *(s8 *)(v179 + 68) = v457 - 5;
                                    }
                                    v456 = fn_0090cfc0(*(s8 *)(v4 + 89));
                                    if (v456 >= fn_0090cfc0(75)) {
                                        ((T *)v179)->fn_008674e0(0x8000000);
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x40000) != 0) {
                                    if (*(s8 *)(v4 + 90) < 6) {
                                        v454 = *(s8 *)(v179 + 68);
                                        v455 = v454 - 5;
                                        if (v455 > 100) {
                                            *(s8 *)(v179 + 68) = 100;
                                        } else if (v455 < -100) {
                                            *(s8 *)(v179 + 68) = -100;
                                        } else {
                                            *(s8 *)(v179 + 68) = v454 - 5;
                                        }
                                    }
                                    v453 = fn_0090cfc0(*(s8 *)(v4 + 90));
                                    if (v453 >= fn_0090cfc0(50)) {
                                        ((T *)v179)->fn_008674e0(0x40000);
                                    }
                                } else if (*(s32 *)(v4 + 97) != 0) {
                                    if (v5 != 0 && *(s32 *)(v5 + 207) != 0 && v247 == v5 && *(s8 *)(v4 + 34) == 0 && *(s8 *)(v4 + 24) < 22 && fn_00547770(v5, (u32)g_00ae2c90) != 0 && ((T *)g_00b63d28)->fn_0062c400(v4) == 0) {
                                        v452 = *(s8 *)(v179 + 61);
                                        if (v452 > fn_0090cfc0(40) - 20) {
                                            if (*(s16 *)(v5 + 128) <= fn_0090cfc0(2000) + 0x1770) {
                                                v451 = fn_006e86d0(*(s32 *)(v5 + 207), v4, v5, 1, *(s16 *)(*(s32 *)(v4 + 97) + 11) / 2 + (u16)(*(s16 *)(*(s32 *)(v4 + 97) + 7) * 25));
                                                if (v451 <= fn_0090cfc0(20) + 130) {
                                                    goto L522_l;
                                                }
                                            }
                                            if ((*(s16 *)g_00ae2c90 + *(s32 *)v4 + 5) % 14 == 9) {
                                                v446 = g_00b74350;
                                                if (*(double *)(v446 + 24) != 0.0) {
                                                    v445 = *(double *)(v446 + 16) / *(double *)(v446 + 24);
                                                } else {
                                                    v445 = 6.8;
                                                }
                                                v444 = v445;
                                                v450 = (double)((T *)v446)->fn_007c3a40(v4, v5);
                                                v448 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 1, 6.5);
                                                v443 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 17, 6.5);
                                                v447 = (double)((T *)g_00b74350)->fn_007c1950(*(s32 *)(v4 + 97)) * 0.2;
                                                v449 = ((T *)g_00b74350)->fn_007c1a60(*(s32 *)(v4 + 97));
                                                if (v450 < 100.0) {
                                                    if (v449 >= 7.0 && (double)(fn_0090cfc0(5) + 3) < v448 && v447 > v444 + 0.7) {
                                                        v442 = v443;
                                                        if ((double)fn_0090cfc0(6) * 0.1 + v444 < v442 && *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 4) > -2) {
                                                            ((T *)g_00b6b7c8)->fn_00744240(v4, v5, 43, 0);
                                                            goto L627_l;
                                                        }
                                                        goto L627_l;
                                                    }
                                                    goto L627_l;
                                                }
                                                goto L627_l;
                                            }
                                        }
                                    }
                                L522_l:;
                                    ;
                                    if (*(s32 *)(v4 + 97) != 0) {
                                        if (v247 == v5 && (*(s16 *)g_00ae2c90 + *(s32 *)v4 + 5) % 30 == 13) {
                                            v441 = *(s8 *)(v179 + 61);
                                            if (v441 > fn_0090cfc0(40) && *(s32 *)(v4 + 36) != 0 && ((T *)g_00b63d28)->fn_0062c400(v4) != 2 && (*(u8 *)(v4 + 34) < fn_0090cfc0(10) + 10 || *(s16 *)(*(s32 *)(v4 + 97) + 13) < fn_0090cfc0(2000) + 0x1388)) {
                                                v436 = ((T *)g_00b74318)->fn_007751e0(*(s32 *)(*(s32 *)(v4 + 36) + 83));
                                                if (((T *)g_00b74318)->fn_0076d940(v436) != 0 && *(s16 *)(*(s32 *)(v4 + 97) + 11) > (s16)(fn_0090cfc0(3500) + 0x1388)) {
                                                    {
                                                    Date o_frame_30 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(10);
                                                    v440 = (u32)&o_frame_30;
                                                    v439 = *(s32 *)(g_00adadfc + *(s32 *)v436 * 4);
                                                    v438 = (*(Words2 *)(*(u8 (*)[8])(whole_frame + 76)) = *(Words2 *)v440, date_earlier((u32)(*(u8 (*)[8])(whole_frame + 76)), ((T *)v439)->fn_0048f340((u32)(*(u8 (*)[8])(whole_frame + 156)))));

                                                    }
                                                    if (v438 != 0) {
                                                        {
                                                        Date o_frame_40 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(100);
                                                        v437 = (u32)&o_frame_40;
                                                        v435 = *(s32 *)(g_00adadfc + *(s32 *)v436 * 4);
                                                        v434 = (*(Words2 *)(*(u8 (*)[8])(whole_frame + 68)) = *(Words2 *)v437, date_later((u32)(*(u8 (*)[8])(whole_frame + 68)), ((T *)v435)->fn_0048f340((u32)(*(u8 (*)[8])(whole_frame + 108)))));

                                                        }
                                                        if (v434 != 0) {
                                                            v429 = g_00b74350;
                                                            if (*(double *)(v429 + 24) != 0.0) {
                                                                v428 = *(double *)(v429 + 16) / *(double *)(v429 + 24);
                                                            } else {
                                                                v428 = 6.8;
                                                            }
                                                            v427 = v428;
                                                            v432 = ((T *)v429)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 1, 6.5);
                                                            v433 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 5, 1, 6.5);
                                                            v431 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 17, 6.5);
                                                            v426 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 5, 17, 6.5);
                                                            if ((double)(fn_0090cfc0(4) + 2) < v433 && (double)(fn_0090cfc0(10) + 5) < v432) {
                                                                v430 = v431;
                                                                if (((double)fn_0090cfc0(6) * 0.1 + v427) + 0.5 < v430) {
                                                                    v425 = v426;
                                                                    if (((double)fn_0090cfc0(6) * 0.1 + v427) + 0.5 < v425) {
                                                                        ((T *)g_00b6b7c8)->fn_00744240(v4, *(s32 *)(v4 + 36), 51, 0);
                                                                        goto L627_l;
                                                                    }
                                                                    goto L627_l;
                                                                }
                                                                goto L627_l;
                                                            }
                                                            goto L627_l;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (*(s32 *)(v4 + 97) != 0 && v247 == v5) {
                                            if (v5 != 0 && *(s32 *)(v5 + 207) != 0 && *(s8 *)(v179 + 61) > 45 && ((T *)g_00b63d28)->fn_0062c400(v4) != 2 && *(s8 *)(v179 + 63) > 1 && (*(s16 *)g_00ae2c90 + *(s32 *)v4) % 5 == 3 && fn_00547770(v5, (u32)g_00ae2c90) != 0 && (fn_0090cfc0(*(s8 *)(v4 + 91) / 2) == 0 || ((T *)g_00b6b7c8)->fn_00735840(v4) != 0)) {
                                                v409 = g_00b74350;
                                                if (*(double *)(v409 + 24) != 0.0) {
                                                    v408 = *(double *)(v409 + 16) / *(double *)(v409 + 24);
                                                } else {
                                                    v408 = 6.8;
                                                }
                                                v407 = v408;
                                                v410 = ((T *)v409)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 1, 6.5);
                                                v404 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 17, 6.5);
                                                v413 = (double)((T *)g_00b74350)->fn_007c1950(*(s32 *)(v4 + 97)) * 0.2;
                                                if (v410 > 1.0) {
                                                    *(double *)((*(u8 (*)[28])(whole_frame + 24)) + 8) = v410;
                                                } else {
                                                    *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 8) = 0;
                                                    *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 12) = 0x3ff00000;
                                                }
                                                v416 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 2, 6.5) / *(double *)((*(u8 (*)[28])(whole_frame + 24)) + 8);
                                                v423 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 2, 6.5);
                                                v424 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(v4 + 97), 6, 5, 6.5);
                                                v417 = ((T *)g_00b74350)->fn_007c1a60(*(s32 *)(v4 + 97));
                                                v406 = *(s8 *)(g_00ae2d14 + *(s32 *)v5 * 6 + 4);
                                                v405 = (double)v406 * 0.025;
                                                if (v405 > 0.2) {
                                                    v405 = 0.20000000298023224;
                                                } else if (v405 < -0.2) {
                                                    v405 = -0.20000000298023224;
                                                }
                                                v403 = v405 + v404;
                                                if (*(s8 *)(v4 + 61) == 11 && v410 > 1.0 && v405 + v413 < v407 - 0.35 && v423 < 10.0 && v424 < 10.0 && (double)v424 + v423 < 15.0 && v406 < 0) {
                                                    v422 = v403;
                                                    if (((double)fn_0090cfc0(5) * 0.1 + (v407 - 0.3) <= v422 || (double)(fn_0090cfc0(10) + 5) >= v410) && (v403 >= v407 + 0.1 || v413 >= v407 - 0.7 || (double)(fn_0090cfc0(10) + 5) >= v410)) {
                                                        if (v413 < v403) {
                                                            v421 = v413;
                                                        } else {
                                                            v421 = v403;
                                                        }
                                                        if (v421 >= ((double)(*(s16 *)(v8 + 11) - *(s16 *)(v5 + 128)) * 0.00014285714285714287 + v407) + 0.1 || v403 >= v407 + 0.35 || (double)(fn_0090cfc0(15) + 5) >= v410 || v417 > 6.0) {
                                                            goto L628_l;
                                                        }
                                                    }
                                                    if (((T *)g_00de1f54)->fn_008cca10(v4, 0) != 0) {
                                                        v419 = v413;
                                                        v420 = v407;
                                                        if (v420 - (double)fn_0090cfc0(5) * 0.1 > v419) {
                                                            ((T *)g_00b6b7c8)->fn_0072c1f0(v4, v5, 12, 0, 0);
                                                            goto L628_l;
                                                        }
                                                    }
                                                    if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v4 + 62), *(s32 *)(v4 + 66)) < -*(s8 *)(v4 + 90) + 180 && fn_0090cfc0(10) != 0) {
                                                        ((T *)g_00b6b7c8)->fn_0072c1f0(v4, v5, 2, 0, 0);
                                                        goto L628_l;
                                                    }
                                                    if (v413 < v407 + 0.3 && v403 > v413 + 0.3) {
                                                        v418 = fn_0090cfc0(*(u8 *)(*(s32 *)v4 * 79 + g_00ae2d0c + 10) + 20);
                                                        if (v418 > fn_0090cfc0(50)) {
                                                            ((T *)g_00b6b7c8)->fn_0072c1f0(v4, v5, 13, 0, 0);
                                                            goto L628_l;
                                                        }
                                                    }
                                                    ((T *)g_00b6b7c8)->fn_0072c1f0(v4, v5, 0, 0, 0);
                                                    goto L628_l;
                                                }
                                                if (v413 > (v407 + 0.35) - v405 && v417 >= 7.0) {
                                                    if (v410 > 10.0 && fn_0090cfc0(10) == 0 && (v403 > v407 + 0.4 || v413 > v407 + 1.1)) {
                                                        if (fn_00547810(*(s32 *)(v5 + 207), v4) != 0 && fn_0090cfc0(-(*(s8 *)(v4 + 89) * 4) + 100) == 0) {
                                                            fn_00589300(v4, v5);
                                                            goto L628_l;
                                                        }
                                                        goto L628_l;
                                                    }
                                                    if ((double)(fn_0090cfc0(5) + 3) >= v410 || v403 <= v407 + 1.6) {
                                                        v415 = v416;
                                                        if ((double)fn_0090cfc0(4) * 0.1 + 0.55 >= v415 || v413 <= v407 + 0.1 || (double)(fn_0090cfc0(20) + 4) >= v410) {
                                                            if ((double)(fn_0090cfc0(20) + 10) < v410) {
                                                                v414 = v403;
                                                                if (((double)fn_0090cfc0(10) * 0.1 + v407) + 0.8 < v414) {
                                                                    goto L625_l;
                                                                }
                                                            }
                                                            if ((double)(fn_0090cfc0(20) + 10) < v410) {
                                                                v412 = ((double)v413 + v403) * 0.5;
                                                                if (((double)fn_0090cfc0(10) * 0.1 + v407) + 0.8 < v412) {
                                                                    v411 = fn_0090cfc0(*(s16 *)(v5 + 128) * 2);
                                                                    if (fn_0090cfc0(*(s16 *)(*(s32 *)(v4 + 97) + 11)) > v411) {
                                                                        goto L625_l;
                                                                    }
                                                                }
                                                            }
                                                            if ((double)(fn_0090cfc0(20) + 10) < v410) {
                                                                v402 = v403;
                                                                if (((double)fn_0090cfc0(16) * 0.1 + v407) + 0.3 >= v402 || (u8)(*(s8 *)(*(s32 *)v4 * 79 + g_00ae2d0c + 11) & 15) <= fn_0090cfc0(2)) {
                                                                    goto L628_l;
                                                                }
                                                            } else {
                                                                goto L628_l;
                                                            }
                                                        }
                                                    }
                                                L625_l:;
                                                    ;
                                                    ((T *)g_00b6b7c8)->fn_00744240(v4, v5, 43, 0);
                                                }
                                            }
                                        }
                                    }
                                }
                            L627_l:;
                                ;
                            L628_l:;
                                ;
                                if (((T *)v179)->fn_00866f60() == 0 && *(s8 *)(v179 + 68) >= -25 && (s8)(((T *)v179)->fn_008676f0() & 8) == 0) {
                                } else {
                                    if (v5 != 0 && fn_00600a50(v5, 0, 1, 0, 0) != 0) {
                                        v392 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(v4, v5, 0, -1, 1);
                                    } else {
                                        v392 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(v4, v5, 0, -1, 0);
                                    }
                                    v401 = *(s32 *)(v179 + 69);
                                    v397 = 0;
                                    if (v401 != 0) {
                                        v397 = 5;
                                    }
                                    if ((v401 & 257) != 0) {
                                        v397 = v397 + 5;
                                    }
                                    v400 = *(s8 *)(v4 + 87);
                                    if (v400 == 20) {
                                        v397 = v397 + 2;
                                    } else if (v400 > 15) {
                                        v397 = v397 + 1;
                                    }
                                    v399 = *(s8 *)(v4 + 89);
                                    if (v399 == 1) {
                                        v397 = v397 + 3;
                                    } else if (v399 < 5) {
                                        v397 = v397 + 1;
                                    } else if (v399 == 20) {
                                        v397 = v397 - 3;
                                    } else if (v399 > 15) {
                                        v397 = v397 - 1;
                                    }
                                    if (fn_00547d60(v4, v5) != 0) {
                                        v397 = v397 - 2;
                                    } else if (fn_00547d30(v4, v5) != 0) {
                                        v397 = v397 + 2;
                                    }
                                    v398 = *(s8 *)(v4 + 24);
                                    if (v398 < 20) {
                                        v397 = v397 - 4;
                                    } else if (v398 < 23) {
                                        v397 = v397 - 2;
                                    }
                                    if (v397 > 10) {
                                        v394 = 0.8999999761581421;
                                    } else if (v397 > 8) {
                                        v394 = 0.949999988079071;
                                    } else if (v397 > 5) {
                                        v394 = 1.0;
                                    } else if (v397 > 3) {
                                        v394 = 1.100000023841858;
                                    } else if (v397 > 1) {
                                        v394 = 1.25;
                                    } else if (v397 == 0) {
                                        v394 = 1.75;
                                    } else if (v397 < -2) {
                                        v394 = 2.5;
                                    } else if (v397 < 0) {
                                        v394 = 2.0;
                                    } else {
                                        v394 = 1.5;
                                    }
                                    if (v392 < 0x7a120) {
                                        v390 = (double)v392 * 4.0;
                                    } else {
                                        v391 = (double)v392;
                                        if (v392 < 0x2625a0) {
                                            v393 = v391 - 500000.0;
                                            v390 = (v393 + v393) + 2000000.0;
                                        } else {
                                            v390 = (v391 - 2500000.0) * 1.25 + 6000000.0;
                                        }
                                    }
                                    v387 = (s32)(v394 * (double)(s32)v390);
                                    if (v5 != 0 && *(s16 *)(v5 + 128) > 0x1676 && *(s8 *)(v179 + 61) > 0) {
                                        v396 = (s8)((Bits4_4 *)(v179 + 79))->field;
                                        switch (v396) {
                                        default:
                                            v389 = (double)v387;
                                            if (fn_00600a50(v5, 0, 1, 0, 0) != 0) {
                                                v388 = v389 * 1.05;
                                                goto L699_l;
                                            }
                                            break;
                                        case 3:
                                            v389 = (double)v387;
                                            if (fn_00600a50(v5, 0, 1, 0, 0) == 0) {
                                                goto L696_l;
                                            }
                                            break;
                                        case 2:
                                            v389 = (double)v387;
                                            if (fn_00600a50(v5, 0, 1, 0, 0) != 0) {
                                                goto L696_l;
                                            }
                                            goto L698_l;
                                        case 1:
                                            fn_00600a50(v5, 0, 1, 0, 0);
                                            v389 = (double)v387;
                                            goto L698_l;
                                        }
                                        v388 = v389 * 1.1;
                                        goto L699_l;
                                    L696_l:;
                                        ;
                                        v388 = v389 * 1.15;
                                        goto L699_l;
                                    L698_l:;
                                        ;
                                        v388 = v389 * 1.2;
                                    L699_l:;
                                        ;
                                        v387 = (s32)v388;
                                    }
                                    v395 = v4 + 82;
                                    if ((s8)(((T *)v179)->fn_008676f0() & 8) != 0) {
                                        if ((*(s32 *)v395 < 0x3d090 || *(s32 *)v395 < v387) && fn_0090cfc0(*(s8 *)(v4 + 91)) != 0) {
                                            ((T *)v179)->fn_008676d0(8);
                                        }
                                    } else if (*(s32 *)v395 > 0x3d090 && *(s32 *)v395 > v387 && fn_0090cfc0(*(s8 *)(v4 + 93) + 5) == 0) {
                                        ((T *)v179)->fn_00867560(8);
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x400000) != 0) {
                                    if (v5 != 0) {
                                        v386 = ((T *)g_00ae2a38)->fn_005a0590(v5);
                                        if (v386 == 0 || ((T *)v386)->fn_005986b0() < 0) {
                                            goto L715_l;
                                        }
                                    }
                                    ((T *)v179)->fn_008674e0(0x400000);
                                }
                            L715_l:;
                                ;
                                if (*(s8 *)(v179 + 73) == 0 && ((T *)g_00b7434c)->fn_007a7eb0(v4) == 0) {
                                    v385 = *(s8 *)(v4 + 61);
                                    if (v385 != 12 && v385 != 8 && v385 != 6 && v385 != 9) {
                                        v384 = g_00b63d28;
                                        if (v384 != 0 && ((T *)v384)->fn_0062c400(v4) == 2 && ((T *)g_00b63d28)->fn_0062ed70(v4) != 0 && *(s16 *)(((T *)g_00b63d28)->fn_0062ed70(v4) + 44) > 14) {
                                            ((T *)v179)->fn_008674e0(16);
                                            goto L996_l;
                                        }
                                        if ((s8)(*(s8 *)(v179 + 79) & 240) == 0 && *(s32 *)(v5 + 207) != 0 && ((T *)g_00de1f54)->fn_008c1870(v4) == 0 && fn_00544520(v4, v5) == 0) {
                                            v383 = *(s16 *)(v8 + 11);
                                            if (v383 < 1) {
                                                v382 = 1;
                                            } else {
                                                v382 = v383;
                                            }
                                            v381 = pow((double)*(s16 *)(v5 + 128) / (double)v382, 6.0);
                                            if (v381 >= 6.0) {
                                                v381 = 6.0;
                                            }
                                            v380 = v381 * 50.0 + 10.0;
                                            if (v380 >= 120.0) {
                                                v380 = 120.0;
                                            }
                                            {
                                            Date o_frame_20 = ((T *)(*(s32 *)(v5 + 207) + 62))->fn_0054c5b0((s16)(s32)((double)(*(s32 *)v4 % 33) + v380));
                                            v378 = (u32)&o_frame_20;
                                            v379 = *(s32 *)v378;
                                            v377 = *(s32 *)(v378 + 4);
                                            *(Date *)(s32 *)v378;
                                            *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 20) = v379;
                                            *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 24) = v377;
                                            if (date_later((u32)((*(u8 (*)[28])(whole_frame + 24)) + 20), (u32)g_00ae2c90) == 0) {
                                                v375 = *(s8 *)(v179 + 68);
                                                v376 = v375 - 20;
                                                if (v376 > 100) {
                                                    *(s8 *)(v179 + 68) = 100;
                                                } else if (v376 < -100) {
                                                    *(s8 *)(v179 + 68) = -100;
                                                } else {
                                                    *(s8 *)(v179 + 68) = v375 - 20;
                                                }
                                                if (fn_00600a50(v5, 0, 1, 0, 0) != 0) {
                                                    ((T *)*(s32 *)g_00ae1050)->fn_004d9840(v179);
                                                }
                                            }
                                            }
                                            goto L996_l;
                                        }
                                        if (fn_00544520(v4, 0) == 0 && *(s8 *)(v4 + 61) == 11 && (s8)(*(s8 *)(v179 + 79) & 240) == 112) {
                                            v374 = *(s32 *)(v179 + 69);
                                            if ((s8)(v374 & 16) == 0 && (s8)(v374 & 4) == 0 && fn_0090cfc0(20) == 0) {
                                                v373 = *(s32 *)(v4 + 97);
                                                if (v373 != 0) {
                                                    v372 = *(s8 *)(v4 + 24);
                                                    if (v372 > 21 && (*(s8 *)(v373 + 15) != 20 || v372 > (s8)(*(s32 *)v4 % 4 + 24))) {
                                                        v370 = *(s8 *)(v179 + 68);
                                                        v371 = v370 - 50;
                                                        if (v371 > 100) {
                                                            *(s8 *)(v179 + 68) = 100;
                                                        } else if (v371 < -100) {
                                                            *(s8 *)(v179 + 68) = -100;
                                                        } else {
                                                            *(s8 *)(v179 + 68) = v370 - 50;
                                                        }
                                                        ((T *)v179)->fn_00867700(16, 0);
                                                        v369 = *(s32 *)(v4 + 97);
                                                        if (v369 != 0 && *(s16 *)(v369 + 11) > 0x1482 && *(s8 *)(v4 + 87) > 5 && *(s8 *)(v4 + 93) < 15 && *(s8 *)(v4 + 92) < 15 && *(s8 *)(v4 + 91) < 10 && fn_0090cfc0(4) != 0) {
                                                            if (fn_0090cfc0(10) != 0) {
                                                                fn_00547af0(v4, *(s32 *)(v5 + 207), 1);
                                                                goto L873_l;
                                                            }
                                                            fn_00547e70(v4, v5, 1);
                                                            goto L876_l;
                                                        }
                                                        goto L996_l;
                                                    }
                                                }
                                            }
                                        }
                                        if (((Bits0_1 *)(v179 + 69))->field == 0 && (*(s8 *)(v179 + 68) + *(s8 *)(v8 + 69) * 10 - 100 < 25 || *(s32 *)(v4 + 36) != 0 && *(s8 *)(v4 + 40) == 11) && fn_0090cfc0(50) == 0) {
                                            v367 = (u16)*(s16 *)g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(v179 + 39) * 365 - *(s16 *)(v179 + 37);
                                            if (v367 >= 0) {
                                                if (v367 > 650) {
                                                    v367 = 650;
                                                } else if (v367 < 120) {
                                                    goto L786_l;
                                                }
                                                if (*(s32 *)(v4 + 36) != 0) {
                                                    v368 = *(u8 *)(v4 + 34);
                                                    if (v368 != 0 && *(s8 *)(v4 + 40) == 11 && *(s16 *)(v5 + 128) < 0x157c) {
                                                        v367 = v367 + v368 * 10 + 200;
                                                    }
                                                }
                                            L786_l:;
                                                ;
                                                if (v367 >= 250) {
                                                    v366 = *(s16 *)(v8 + 11) + v367 * 2 - *(s8 *)(v8 + 69) * 50 - *(s8 *)(v4 + 89) * 100 - 1100;
                                                    if (v366 > 0x2328) {
                                                        v366 = 0x2328;
                                                    }
                                                    if (v366 > *(s16 *)(v5 + 128) && v366 > fn_00545e90(v5, v4) && *(s8 *)(v4 + 24) < 31) {
                                                        v364 = *(s8 *)(v179 + 68);
                                                        v365 = v364 - 50;
                                                        if (v365 > 100) {
                                                            *(s8 *)(v179 + 68) = 100;
                                                        } else if (v365 < -100) {
                                                            *(s8 *)(v179 + 68) = -100;
                                                        } else {
                                                            *(s8 *)(v179 + 68) = v364 - 50;
                                                        }
                                                        ((T *)v179)->fn_00867700(1, 0);
                                                        ((T *)v179)->fn_008674e0(2);
                                                        goto L996_l;
                                                    }
                                                    goto L996_l;
                                                }
                                                goto L996_l;
                                            }
                                            goto L996_l;
                                        }
                                        if (((Bits0_1 *)(v179 + 69))->field != 0) {
                                            if (fn_0090cfc0(50) == 0 || *(s8 *)(v4 + 24) > 31) {
                                                v362 = *(u16 *)g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(v179 + 39) * 365 - *(s16 *)(v179 + 37);
                                                if (v362 < 0) {
                                                    v362 = 0;
                                                } else if (v362 > 650) {
                                                    v362 = 650;
                                                }
                                                if (*(s32 *)(v4 + 36) != 0) {
                                                    v363 = *(u8 *)(v4 + 34);
                                                    if (v363 != 0 && *(s8 *)(v4 + 40) == 11 && *(s16 *)(v5 + 128) < 0x157c) {
                                                        v362 = v362 + v363 * 10 + 200;
                                                    }
                                                }
                                                v360 = *(s16 *)(v8 + 11) + v362 * 2 - *(s8 *)(v8 + 69) * 50 - *(s8 *)(v4 + 89) * 100 - 1100;
                                                v361 = *(s8 *)(v4 + 24);
                                                if (v361 > 31) {
                                                    v360 = v360 - v361 * 150 + 0x122a;
                                                }
                                                v359 = fn_00545e90(v5, v4);
                                                if (fn_0090cfc0(400) + v360 + 200 < v359) {
                                                    v357 = *(s8 *)(v179 + 68);
                                                    v358 = v357 + 50;
                                                    if (v358 > 100) {
                                                        *(s8 *)(v179 + 68) = 100;
                                                        ((T *)v179)->fn_008674e0(1);
                                                        goto L996_l;
                                                    }
                                                    if (v358 < -100) {
                                                        *(s8 *)(v179 + 68) = -100;
                                                        ((T *)v179)->fn_008674e0(1);
                                                        goto L996_l;
                                                    }
                                                    *(s8 *)(v179 + 68) = v357 + 50;
                                                    ((T *)v179)->fn_008674e0(1);
                                                    goto L996_l;
                                                }
                                                goto L996_l;
                                            }
                                        }
                                        if ((s8)(*(s8 *)(v179 + 69) & 2) != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v179 + 37), *(s32 *)(v179 + 41)) < 60) {
                                            ((T *)v179)->fn_008674e0(2);
                                            goto L996_l;
                                        }
                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 52)) = *(Words2 *)(u32)&(((T *)(u32)g_00dd6ec8)->fn_0054c5b0((s16)(*(s8 *)(v4 + 89) * 2 + 5)));
                                        if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)g_00ae2c90) != 0) {
                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 60)) = *(Words2 *)(u32)&(((T *)(v179 + 37))->fn_0054c5b0((s16)(*(s8 *)(v4 + 89) * 20 + 250)));
                                            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 60)), (u32)g_00ae2c90) != 0 && (s8)(~*(s32 *)(v179 + 69) & 1) != 0 && fn_00544520(v4, 0) == 0 && (s8)(*(s8 *)(v179 + 79) & 240) != 112 && fn_0090cfc0(50) == 0) {
                                                v356 = g_00b63d28;
                                                if ((v356 == 0 || ((T *)v356)->fn_0062ed70(v4) == 0 || *(s16 *)(((T *)g_00b63d28)->fn_0062ed70(v4) + 44) <= 60) && ((T *)g_00de1f54)->fn_008cca10(v4, 0) == 0 && ((T *)g_00de1f54)->fn_008c1870(v4) == 0) {
                                                    v355 = 1;
                                                    goto L838_l;
                                                }
                                            }
                                        }
                                        v355 = 0;
                                    L838_l:;
                                        ;
                                        if (v355 != 0) {
                                            v340 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849ce0(v5, v4, 0, 0);
                                            v354 = ((T *)v179)->fn_00866620(v4);
                                            switch (v354) {
                                            case 3:
                                                if (v340 != 0) {
                                                    v350 = *(s32 *)(v179 + 69);
                                                    if ((s8)(v350 & 2) == 0) {
                                                        if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v179 + 37), *(s32 *)(v179 + 41)) >= *(s8 *)(v4 + 89) * 10 + 250 && *(s8 *)(v179 + 68) < -25 && ((T *)(v179 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < 565) {
                                                            v353 = *(s8 *)(v4 + 87);
                                                            if (v353 > 10) {
                                                                v352 = *(s8 *)(v4 + 89);
                                                                if (v352 < 10 && *(s8 *)(v179 + 61) > 75 && (s16)(v353 * 25 + *(s8 *)(v4 + 90) * 10 + *(s16 *)(v8 + 13) - v352 * 50) > 0x1964) {
                                                                    if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v179 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                        v351 = ((Bits1_4 *)(v340 + 36))->field;
                                                                        if (v351 != 1) {
                                                                            if (v351 <= 1 || v351 > 3 || ((T *)*(s32 *)g_00ae1050)->fn_004cda70(v4, 0, 0, -1, 1.0, 0) != 0) {
                                                                                goto L995_l;
                                                                            }
                                                                        } else {
                                                                            if (((T *)*(s32 *)g_00ae1050)->fn_004cda70(v4, 0, 0, -1, 1.0, (s8)(*(s32 *)(v340 + 15) == *(s32 *)v4)) == 0) {
                                                                                if (*(s32 *)(v179 + 69) == 0) {
                                                                                    ((T *)v179)->fn_00867700(2, 0);
                                                                                    goto L996_l;
                                                                                }
                                                                                goto L888_l;
                                                                            }
                                                                            goto L995_l;
                                                                        }
                                                                    }
                                                                } else {
                                                                    goto L995_l;
                                                                }
                                                            } else {
                                                                goto L995_l;
                                                            }
                                                        } else {
                                                            goto L995_l;
                                                        }
                                                    } else {
                                                        v349 = *(s32 *)v4;
                                                        if ((s8)(*(s32 *)g_00ae2c90 + v349 & 7) == 0 && v350 == 2 && ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(v349, *(s32 *)(v179 + 4)) == 0) {
                                                            ((T *)*(s32 *)g_00ae1050)->fn_004d9f80(v179);
                                                            if (*(s16 *)(v8 + 11) > 0x1482 && *(s8 *)(v4 + 87) > 5 && *(s8 *)(v4 + 93) < 10 && *(s8 *)(v4 + 92) < 15 && *(s8 *)(v4 + 91) < 10 && fn_0090cfc0(14) == 0) {
                                                                if (fn_0090cfc0(10) != 0) {
                                                                    fn_00547af0(v4, *(s32 *)(v5 + 207), 1);
                                                                    goto L873_l;
                                                                }
                                                                fn_00547e70(v4, v5, 1);
                                                                goto L876_l;
                                                            }
                                                            goto L996_l;
                                                        }
                                                        goto L996_l;
                                                    }
                                                } else {
                                                    goto L995_l;
                                                }
                                                break;
                                            case 2:
                                                if ((s8)(*(s8 *)(v179 + 69) & 2) != 0) {
                                                    v347 = *(s8 *)(v179 + 68);
                                                    v348 = v347 + 10;
                                                    if (v348 > 100) {
                                                        *(s8 *)(v179 + 68) = 100;
                                                        ((T *)v179)->fn_008674e0(2);
                                                        goto L996_l;
                                                    }
                                                    if (v348 < -100) {
                                                        *(s8 *)(v179 + 68) = -100;
                                                        ((T *)v179)->fn_008674e0(2);
                                                        goto L996_l;
                                                    }
                                                    *(s8 *)(v179 + 68) = v347 + 10;
                                                    ((T *)v179)->fn_008674e0(2);
                                                    goto L996_l;
                                                }
                                                goto L996_l;
                                            case 1:
                                                if (v340 != 0) {
                                                    if ((s8)(*(s8 *)(v179 + 69) & 2) == 0) {
                                                        if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v179 + 37), *(s32 *)(v179 + 41)) >= *(s8 *)(v4 + 89) * 10 + 250) {
                                                            v345 = v179 + 45;
                                                            if (((T *)v345)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > 180 && ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v4, v179) == 7) {
                                                                goto L888_l;
                                                            }
                                                            v346 = *(s8 *)(*(s32 *)(v4 + 97) + 15);
                                                            if (v346 == 20) {
                                                                if (*(s8 *)(v4 + 24) <= 34) {
                                                                    if (v346 == v346) {
                                                                        goto L896_l;
                                                                    }
                                                                } else {
                                                                    goto L894_l;
                                                                }
                                                            }
                                                            if (*(s8 *)(v4 + 24) <= 31) {
                                                                goto L896_l;
                                                            }
                                                        L894_l:;
                                                            ;
                                                            less = -(*(s8 *)(v4 + 91) + *(s8 *)(v4 + 89));
                                                            if (*(s8 *)(v179 + 68) > less && ((T *)v345)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > *(s8 *)(v4 + 89) * 5 + 150) {
                                                                goto L996_l;
                                                            }
                                                        L896_l:;
                                                            ;
                                                            if (*(s8 *)(v4 + 24) < 21 && *(s8 *)(v179 + 61) < (s8)(*(s8 *)(v4 + 89) * 2 + 15) && ((T *)v345)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) > -(*(s8 *)(v4 + 89) * 10) + 250) {
                                                                goto L996_l;
                                                            }
                                                            if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v179 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                v344 = ((Bits1_4 *)(v340 + 36))->field;
                                                                if (v344 != 1) {
                                                                    if (v344 > 1 && v344 <= 6 && ((T *)*(s32 *)g_00ae1050)->fn_004cda70(v4, 0, 0, -1, 1.0, 0) == 0) {
                                                                    } else {
                                                                        goto L996_l;
                                                                    }
                                                                } else if (((T *)*(s32 *)g_00ae1050)->fn_004cda70(v4, 0, 0, -1, 1.0, (s8)(*(s32 *)(v340 + 15) == *(s32 *)v4)) == 0) {
                                                                } else {
                                                                    goto L996_l;
                                                                }
                                                            } else {
                                                                if (*(s32 *)(v179 + 69) != 0) {
                                                                    v342 = *(s8 *)(v179 + 68);
                                                                    v343 = v342 - 5;
                                                                    if (v343 > 100) {
                                                                        *(s8 *)(v179 + 68) = 100;
                                                                        goto L996_l;
                                                                    }
                                                                    goto L910_l;
                                                                }
                                                                goto L857_l;
                                                            }
                                                        } else {
                                                            goto L996_l;
                                                        }
                                                    } else {
                                                        if (fn_00600a50(*(s32 *)g_00ae23b4 + *(s32 *)(v179 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            v339 = *(s32 *)v4;
                                                            if ((*(s16 *)g_00ae2c90 + v339) % 45 == 0) {
                                                                v341 = (u8)((u8)*(s8 *)(v340 + 36) >> 1 & 15) - 1;
                                                                switch ((s32)v341) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                    if (((T *)*(s32 *)g_00ae1050)->fn_004cda70(v4, 0, 0, -1, 1.0, (s8)(*(s32 *)(v340 + 15) == v339)) != 0) {
                                                                        v336 = *(s8 *)(v179 + 68);
                                                                        v338 = v336 + 15;
                                                                        if (v338 > 100) {
                                                                            *(s8 *)(v179 + 68) = 100;
                                                                            goto L928_l;
                                                                        }
                                                                        if (v338 < -100) {
                                                                            *(s8 *)(v179 + 68) = -100;
                                                                            goto L928_l;
                                                                        }
                                                                    } else {
                                                                        goto L928_l;
                                                                    }
                                                                    break;
                                                                case 3:
                                                                case 4:
                                                                case 5:
                                                                    if (((T *)*(s32 *)g_00ae1050)->fn_004cda70(v4, 0, 0, -1, 1.0, 0) != 0) {
                                                                        v336 = *(s8 *)(v179 + 68);
                                                                        v337 = v336 + 15;
                                                                        if (v337 > 100) {
                                                                            *(s8 *)(v179 + 68) = 100;
                                                                            goto L928_l;
                                                                        }
                                                                        if (v337 < -100) {
                                                                            *(s8 *)(v179 + 68) = -100;
                                                                            goto L928_l;
                                                                        }
                                                                    } else {
                                                                        goto L928_l;
                                                                    }
                                                                    break;
                                                                default:
                                                                    goto L928_l;
                                                                }
                                                                *(s8 *)(v179 + 68) = v336 + 15;
                                                            }
                                                        L928_l:;
                                                            ;
                                                        }
                                                        v335 = *(s32 *)v4;
                                                        if ((s8)(v335 & 7) == 0 && *(s32 *)(v179 + 69) == 2 && ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(v335, *(s32 *)(v179 + 4)) == 0) {
                                                            ((T *)*(s32 *)g_00ae1050)->fn_004d9f80(v179);
                                                            if (*(s16 *)(v8 + 11) > 0x1482 && *(s8 *)(v4 + 87) > 5 && *(s8 *)(v4 + 93) < 15 && *(s8 *)(v4 + 92) < 15 && *(s8 *)(v4 + 91) < 10 && fn_0090cfc0(14) == 0) {
                                                                if (fn_0090cfc0(10) != 0) {
                                                                    fn_00547af0(v4, *(s32 *)(v5 + 207), 1);
                                                                } else {
                                                                    fn_00547e70(v4, v5, 1);
                                                                }
                                                            }
                                                        }
                                                        v333 = *(s8 *)(v179 + 68);
                                                        v334 = v333 - 10;
                                                        if (v334 > 100) {
                                                            *(s8 *)(v179 + 68) = 100;
                                                            goto L996_l;
                                                        }
                                                        if (v334 < -100) {
                                                            *(s8 *)(v179 + 68) = -100;
                                                            goto L996_l;
                                                        }
                                                        *(s8 *)(v179 + 68) = v333 - 10;
                                                        goto L996_l;
                                                    }
                                                } else {
                                                    goto L995_l;
                                                }
                                                break;
                                            default:
                                                goto L996_l;
                                            }
                                            if (*(s32 *)(v179 + 69) != 0) {
                                                goto L888_l;
                                            }
                                        L857_l:;
                                            ;
                                            ((T *)v179)->fn_00867700(2, 0);
                                            goto L996_l;
                                        L888_l:;
                                            ;
                                            v342 = *(s8 *)(v179 + 68);
                                            v343 = v342 - 5;
                                            if (v343 > 100) {
                                                *(s8 *)(v179 + 68) = 100;
                                                goto L996_l;
                                            }
                                        L910_l:;
                                            ;
                                            if (v343 < -100) {
                                                *(s8 *)(v179 + 68) = -100;
                                                goto L996_l;
                                            }
                                            *(s8 *)(v179 + 68) = v342 - 5;
                                            goto L996_l;
                                        }
                                        if (((Bits0_6 *)(v179 + 53))->field == 1) {
                                            v332 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v4);
                                            if (v332 == 0) {
                                                v331 = ((T *)g_00de1f54)->fn_008c5cf0(v4, v332, v332);
                                                if (v331 == 0 && ((T *)g_00de1f54)->fn_008c5e40(v4, v331) == 0 && ((T *)g_00de1f54)->fn_008c1870(v4) == 0) {
                                                    v328 = (u16)*(s16 *)g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(v179 + 47) * 365 - *(s16 *)(v179 + 45);
                                                    if (v328 > fn_0090cfc0(100)) {
                                                        if ((s8)(*(s8 *)(v179 + 69) & 2) == 0) {
                                                            ((T *)v179)->fn_00867700(2, 0);
                                                        }
                                                        v329 = *(s8 *)(v179 + 68);
                                                        less = -v328;
                                                        v330 = less + v329;
                                                        if (v330 > 100) {
                                                            *(s8 *)(v179 + 68) = 100;
                                                            goto L996_l;
                                                        }
                                                        if (v330 < -100) {
                                                            *(s8 *)(v179 + 68) = -100;
                                                            goto L996_l;
                                                        }
                                                        *(s8 *)(v179 + 68) = v329 + less;
                                                        goto L996_l;
                                                    }
                                                    goto L995_l;
                                                }
                                            }
                                        }
                                        if ((*(s32 *)(v179 + 69) & 256) == 0 && *(s8 *)(v4 + 89) < 17) {
                                            v327 = *(s8 *)(v4 + 24);
                                            if (v327 > 25 && (v327 < 32 || *(s32 *)(v5 + 83) != *(s32 *)(v4 + 26)) && ((T *)g_00de1f54)->fn_008c1870(v4) == 0) {
                                                v326 = *(s32 *)(v4 + 97);
                                                if (*(s16 *)(v326 + 13) > 0x109a) {
                                                    v325 = (double)*(s16 *)(v326 + 11);
                                                    if ((double)fn_0090cfc0(2000) + (double)*(s16 *)(v5 + 128) * 0.5 < v325) {
                                                        v324 = (double)*(s16 *)(*(s32 *)(v4 + 97) + 13);
                                                        if ((double)fn_0090cfc0(1000) + (double)*(s16 *)(v5 + 128) * 0.25 < v324 && fn_0090cfc0(50) == 0) {
                                                            v322 = (u16)*(s16 *)g_00ae2c92;
                                                            v321 = *(s16 *)g_00ae2c90;
                                                            v318 = v322 * 365 + v321 - *(u16 *)(v4 + 64) * 365 - *(s16 *)(v4 + 62);
                                                            v320 = v322 * 365 + v321 - *(u16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 39) * 365 - *(s16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 37);
                                                            if (v320 < fn_0090cfc0(150) + 250) {
                                                                v318 = v320;
                                                            }
                                                            v319 = *(u16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 47) * 365 + *(s16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 45) - *(u16 *)g_00ae2c92 * 365 - *(s16 *)g_00ae2c90;
                                                            if (fn_0053d980(v4, *(s32 *)(v5 + 83), 1) != 0 && v319 < 300) {
                                                                v318 = v318 + v319 + 400;
                                                            } else if (v319 > 600) {
                                                                v318 = v318 - v319 * 10 + 0x1770;
                                                            }
                                                            v313 = (s32)((((double)(*(s8 *)(v4 + 89) * 150 + 2200) - (double)*(s16 *)(v8 + 11) * 0.13333333333333333) + pow((double)((*(s32 *)v4 + g_00dd7120) % 31), 2.0)) - pow((double)((*(s32 *)v4 + g_00dd7120) % 26), 2.0));
                                                            v314 = v313;
                                                            if (fn_00547d60(v4, v5) != 0) {
                                                                v313 = (s32)(((double)(*(s32 *)v4 % 6) * 0.5555555555555556 + 1.25) * (double)v313);
                                                                v314 = v313;
                                                                if (v319 > 300) {
                                                                    v313 = (s32)(((double)(*(s32 *)v4 % 7) * 0.5555555555555556 + 1.25) * (double)v313);
                                                                    v314 = v313;
                                                                }
                                                            }
                                                            v317 = g_00ae2d14;
                                                            v316 = *(s32 *)v5 * 6 + v317;
                                                            v323 = v316;
                                                            v315 = *(s8 *)(v316 + 4);
                                                            if (v315 >= 0) {
                                                                v313 = v313 + (*(s8 *)(v4 + 89) + 30) * (v315 + 1);
                                                                v314 = v313;
                                                            }
                                                            if (*(s32 *)v323 != -1 || *(s32 *)(v5 + 475) != -1) {
                                                                v314 = v313 + *(s8 *)(v4 + 89) * 50 + 500;
                                                                v313 = v314;
                                                            }
                                                            if (fn_0053d980(v4, *(s32 *)(v5 + 83), 1) != 0) {
                                                                v313 = (s32)((0.75 - (double)((*(s32 *)v4 + *(s32 *)v5) % 11) * 0.05) * (double)v314);
                                                            }
                                                            if (v318 > 700 && v318 >= v313) {
                                                                v310 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                                v311 = *(s8 *)(v310 + 68);
                                                                v312 = v311 - 20;
                                                                if (v312 > 100) {
                                                                    *(s8 *)(v310 + 68) = 100;
                                                                } else if (v312 < -100) {
                                                                    *(s8 *)(v310 + 68) = -100;
                                                                } else {
                                                                    *(s8 *)(v310 + 68) = v311 - 20;
                                                                }
                                                                ((T *)v310)->fn_00867700(256, 0);
                                                                goto L995_l;
                                                            }
                                                            goto L995_l;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (v5 != 0 && fn_0090cfc0(50) == 0 && fn_0090cfc0(*(s8 *)(v4 + 91) * *(s8 *)(v4 + 91)) == 0) {
                                            if (fn_00547d60(v4, v5) != 0) {
                                                v304 = fn_0090cfc0(100);
                                                v303 = *(s8 *)(v179 + 68);
                                                v305 = v304 + v303;
                                                if (v305 > 100) {
                                                    *(s8 *)(v179 + 68) = 100;
                                                    v266 = 0;
                                                } else if (v305 < -100) {
                                                    *(s8 *)(v179 + 68) = -100;
                                                    v266 = 0;
                                                } else {
                                                    *(s8 *)(v179 + 68) = v304 + v303;
                                                    v266 = 0;
                                                }
                                            } else {
                                                v266 = 0;
                                                if (fn_00547d30(v4, v5) != 0) {
                                                    v301 = fn_0090cfc0(-100);
                                                    v300 = *(s8 *)(v179 + 68);
                                                    v302 = v301 + v300;
                                                    if (v302 > 100) {
                                                        *(s8 *)(v179 + 68) = 100;
                                                    } else if (v302 < -100) {
                                                        *(s8 *)(v179 + 68) = -100;
                                                    } else {
                                                        *(s8 *)(v179 + 68) = v301 + v300;
                                                    }
                                                    if (*(s8 *)(v179 + 68) < -50) {
                                                        ((T *)v179)->fn_00867700(64, 0);
                                                    }
                                                    v266 = 1;
                                                }
                                            }
                                            if (fn_00547810(*(s32 *)(v5 + 207), v4) != 0) {
                                                v298 = fn_0090cfc0(75);
                                                v297 = *(s8 *)(v179 + 68);
                                                v299 = v298 + v297;
                                                if (v299 > 100) {
                                                    *(s8 *)(v179 + 68) = 100;
                                                } else if (v299 < -100) {
                                                    *(s8 *)(v179 + 68) = -100;
                                                } else {
                                                    *(s8 *)(v179 + 68) = v298 + v297;
                                                }
                                            } else if (fn_00547840(*(s32 *)(v5 + 207), v4) != 0) {
                                                v295 = fn_0090cfc0(-75);
                                                v294 = *(s8 *)(v179 + 68);
                                                v296 = v295 + v294;
                                                if (v296 > 100) {
                                                    *(s8 *)(v179 + 68) = 100;
                                                } else if (v296 < -100) {
                                                    *(s8 *)(v179 + 68) = -100;
                                                } else {
                                                    *(s8 *)(v179 + 68) = v295 + v294;
                                                }
                                                if (*(s8 *)(v179 + 68) < -50) {
                                                    ((T *)v179)->fn_00867700(8, 0);
                                                }
                                                v266 = 1;
                                            }
                                            v293 = fn_00547c90(v4, v5);
                                            if (v293 != 0) {
                                                v291 = fn_0090cfc0(-(v293 * 25));
                                                v290 = *(s8 *)(v179 + 68);
                                                v292 = v291 + v290;
                                                if (v292 > 100) {
                                                    *(s8 *)(v179 + 68) = 100;
                                                } else if (v292 < -100) {
                                                    *(s8 *)(v179 + 68) = -100;
                                                } else {
                                                    *(s8 *)(v179 + 68) = v291 + v290;
                                                }
                                                v289 = *(s32 *)(v4 + 101);
                                                v266 = 1;
                                                v266 = 1;
                                                if (v289 != 0) {
                                                    v288 = *(s32 *)(v289 + 40);
                                                    if (v288 != 0) {
                                                        v286 = club_of(v288);
                                                        if (v286 == v5 && fn_00544520(*(s32 *)(*(s32 *)(v4 + 101) + 40), v5) != 0) {
                                                            v284 = fn_0090cfc0(*(s8 *)(v4 + 89) + 10);
                                                            v283 = *(s8 *)(v179 + 68);
                                                            v285 = v284 + v283;
                                                            if (v285 > 100) {
                                                                *(s8 *)(v179 + 68) = 100;
                                                            } else if (v285 < -100) {
                                                                *(s8 *)(v179 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(v179 + 68) = v284 + v283;
                                                            }
                                                            v266 = 1;
                                                            if (*(s8 *)(v179 + 68) > 50) {
                                                                v266 = 0;
                                                            }
                                                        }
                                                    }
                                                    v282 = *(s32 *)(*(s32 *)(v4 + 101) + 44);
                                                    if (v282 != 0) {
                                                        v280 = club_of(v282);
                                                        if (v280 == v5 && fn_00544520(*(s32 *)(*(s32 *)(v4 + 101) + 44), v5) != 0) {
                                                            v278 = fn_0090cfc0(*(s8 *)(v4 + 89) + 10);
                                                            v277 = *(s8 *)(v179 + 68);
                                                            v279 = v278 + v277;
                                                            if (v279 > 100) {
                                                                *(s8 *)(v179 + 68) = 100;
                                                            } else if (v279 < -100) {
                                                                *(s8 *)(v179 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(v179 + 68) = v278 + v277;
                                                            }
                                                            if (*(s8 *)(v179 + 68) > 50) {
                                                                v266 = 0;
                                                            }
                                                        }
                                                    }
                                                    v276 = *(s32 *)(*(s32 *)(v4 + 101) + 48);
                                                    if (v276 != 0) {
                                                        v274 = club_of(v276);
                                                        if (v274 == v5 && fn_00544520(*(s32 *)(*(s32 *)(v4 + 101) + 48), v5) != 0) {
                                                            v272 = fn_0090cfc0(*(s8 *)(v4 + 89) + 10);
                                                            v271 = *(s8 *)(v179 + 68);
                                                            v273 = v272 + v271;
                                                            if (v273 > 100) {
                                                                *(s8 *)(v179 + 68) = 100;
                                                            } else if (v273 < -100) {
                                                                *(s8 *)(v179 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(v179 + 68) = v272 + v271;
                                                            }
                                                            if (*(s8 *)(v179 + 68) > 50) {
                                                                v266 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (*(s8 *)(v179 + 68) < -50) {
                                                    ((T *)v179)->fn_00867700(64, 0);
                                                }
                                            }
                                            v270 = fn_00547ce0(v4, v5);
                                            if (v270 != 0) {
                                                v268 = fn_0090cfc0(v270 * 25);
                                                v267 = *(s8 *)(v179 + 68);
                                                v269 = v268 + v267;
                                                if (v269 > 100) {
                                                    *(s8 *)(v179 + 68) = 100;
                                                } else if (v269 < -100) {
                                                    *(s8 *)(v179 + 68) = -100;
                                                } else {
                                                    *(s8 *)(v179 + 68) = v268 + v267;
                                                }
                                            }
                                            if (v266 == 0) {
                                                ((T *)v179)->fn_008674e0(64);
                                                ((T *)v179)->fn_008674e0(8);
                                                goto L996_l;
                                            }
                                            goto L996_l;
                                        }
                                        goto L996_l;
                                    L995_l:;
                                        ;
                                        v179 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                        goto L996_l;
                                    L873_l:;
                                        ;
                                        goto L996_l;
                                    L876_l:;
                                        ;
                                        goto L996_l;
                                    }
                                }
                                ((T *)v179)->fn_008674e0(16);
                                ((T *)v179)->fn_008674e0(2);
                            } else {
                                goto L1319_l;
                            }
                        }
                    L996_l:;
                        ;
                        if (v179 != 0) {
                            if (v5 != 0) {
                                if ((s8)(*(s8 *)(v179 + 69) & 16) != 0 && *(s32 *)(*(u8 (*)[28])(whole_frame + 24)) == 0) {
                                    v309 = *(s8 *)(v4 + 87);
                                    if (v309 > 15 && *(s8 *)(v4 + 93) < 6 && *(s8 *)(v179 + 63) > 3 || v309 > 10 && *(s8 *)(v4 + 93) < 10 && *(s8 *)(v179 + 63) > 2 || *(s8 *)(v179 + 63) > 1) {
                                        ((T *)v179)->fn_008674e0(16);
                                    }
                                }
                                if ((s8)(*(s8 *)(v179 + 69) & 4) != 0 && *(s32 *)(*(u8 (*)[28])(whole_frame + 24)) == 0) {
                                    v308 = *(s8 *)(v4 + 87);
                                    if (v308 > 15 && *(s8 *)(v4 + 93) < 6 && *(s8 *)(v179 + 63) > 3 || v308 > 10 && *(s8 *)(v4 + 93) < 10 && *(s8 *)(v179 + 63) > 2 || *(s8 *)(v179 + 63) > 1) {
                                        ((T *)v179)->fn_008674e0(4);
                                    }
                                }
                                if ((s8)(*(s8 *)(v179 + 69) & 16) != 0) {
                                    v307 = fn_00544520(v4, 0);
                                    if (v307 == 0 && ((T *)g_00de1f54)->fn_008cca10(v4, v307) == 0 && *(s8 *)(v179 + 68) < -25 && *(s8 *)(v179 + 63) < 2 && *(s8 *)(v4 + 90) < 6 && fn_0090cfc0(*(s8 *)(v4 + 91) + 5) == 0) {
                                        v306 = *(s32 *)(v4 + 97);
                                        if (v306 != 0 && *(s16 *)(v306 + 11) > 0x109a && *(s16 *)g_00ae2c90 % 7 + *(s32 *)v4 == 0) {
                                            ((T *)g_00b6b7c8)->fn_0075a640(v4, 0);
                                            ((T *)v179)->fn_00867560(512);
                                        }
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x20000) != 0) {
                                    if (*(s8 *)(*(s32 *)(v4 + 26) + 117) == *(s8 *)(*(s32 *)(v5 + 83) + 117)) {
                                        ((T *)v179)->fn_008674e0(0x20000);
                                    } else if (*(s8 *)(v4 + 61) == 11 && ((T *)g_00de1f54)->fn_008cca10(v4, 0) == 0 && v247 == v5 && *(s16 *)(*(s32 *)(v4 + 97) + 11) > 0x109a && (*(s16 *)g_00ae2c90 + *(s32 *)v4) % 12 == 4 && *(s8 *)(v4 + 91) < fn_0090cfc0(5) + 5 && *(s8 *)(v4 + 89) < fn_0090cfc0(5) + 5) {
                                        if (((T *)g_00b6b7c8)->fn_00735840(v4) != 0) {
                                            v265 = fn_0090cfc0(*(s8 *)(v4 + 91));
                                            if (v265 < fn_0090cfc0(6)) {
                                                goto L1135_l;
                                            }
                                        }
                                        if (fn_0090cfc0(*(s8 *)(v4 + 91) + 5) != 0) {
                                            goto L1136_l;
                                        }
                                    L1135_l:;
                                        ;
                                        ((T *)g_00b6b7c8)->fn_0072c1f0(v4, v5, 1, 0, 0);
                                    }
                                }
                            L1136_l:;
                                ;
                                if ((s8)(((T *)v179)->fn_008676f0() & 1) != 0) {
                                    fn_005480f0(v4, (u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)&(*(s8 *)(whole_frame + 1)));
                                    v264 = *&(*(s8 *)(whole_frame + 1));
                                    if (v264 != 0) {
                                        v255 = *(s8 *)(v4 + 93) - *(s8 *)(v4 + 91) + 25;
                                        v258 = 0;
                                        if (v264 > 0) {
                                            do {
                                                v263 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 164)) + v258 * 4);
                                                if (v263 != 0) {
                                                    v261 = club_unless_5(v263);
                                                    v259 = club_unless_5(v4);
                                                    if (v261 != v259) {
                                                    } else {
                                                        if (fn_0090cfc0(v255) != 0) {
                                                            v253 = *(s8 *)(v179 + 68);
                                                            v254 = v253 - 5;
                                                            if (v254 > 100) {
                                                                *(s8 *)(v179 + 68) = 100;
                                                                goto L1152_l;
                                                            }
                                                            if (v254 < -100) {
                                                                *(s8 *)(v179 + 68) = -100;
                                                                goto L1152_l;
                                                            }
                                                            *(s8 *)(v179 + 68) = v253 - 5;
                                                            goto L1152_l;
                                                        }
                                                        break;
                                                    }
                                                }
                                                v258 = v258 + 1;
                                            } while (v258 < *&(*(s8 *)(whole_frame + 1)));
                                        }
                                    }
                                    ((T *)v179)->fn_008676d0(1);
                                }
                            L1152_l:;
                                ;
                                if ((*(s32 *)(v179 + 69) & 2048) != 0) {
                                    fn_005480f0(v4, (u32)(*(u8 (*)[200])(whole_frame + 364)), (u32)(*(u8 (*)[22])(whole_frame + 2)));
                                    v257 = *(s8 *)(*(u8 (*)[22])(whole_frame + 2));
                                    if (v257 != 0) {
                                        v248 = 0;
                                        if (v257 > 0) {
                                            do {
                                                v256 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 364)) + v248 * 4);
                                                if (v256 != 0) {
                                                    v251 = club_unless_5(v256);
                                                    v249 = club_unless_5(v4);
                                                    if (v251 != v249) {
                                                    } else {
                                                        v243 = *(s8 *)(v179 + 68);
                                                        v244 = v243 - 5;
                                                        if (v244 > 100) {
                                                            *(s8 *)(v179 + 68) = 100;
                                                            goto L1174_l;
                                                        }
                                                        if (v244 < -100) {
                                                            *(s8 *)(v179 + 68) = -100;
                                                            goto L1174_l;
                                                        }
                                                        *(s8 *)(v179 + 68) = v243 - 5;
                                                        goto L1174_l;
                                                    }
                                                }
                                                v248 = v248 + 1;
                                            } while (v248 < *(s8 *)(*(u8 (*)[22])(whole_frame + 2)));
                                        }
                                    }
                                    ((T *)v179)->fn_008674e0(2048);
                                }
                            L1174_l:;
                                ;
                                if (*(s8 *)(v4 + 61) == 11 && *(s8 *)(v4 + 24) > 23 && v247 == v5) {
                                    if (*(s32 *)(v5 + 87) != 0 && *(s8 *)(v179 + 62) > 2 && *(s16 *)(v8 + 11) > fn_0090cfc0(*(s8 *)(v4 + 93) * 25 - *(s8 *)(v4 + 87) * 50 + 3250) + 4000 && ((T *)g_00b63d28)->fn_0062c400(v4) != 2) {
                                        v246 = ((T *)g_00ae28f0)->fn_0055d270(v4, *(s32 *)(v5 + 87), 1, 0);
                                        if (v246 == 0 && ((T *)g_00de1f54)->fn_008cca10(v4, v246) != 0 && (((T *)*(s32 *)g_00ae1050)->fn_004ca470(v4, v179) == 1 || ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v4, v179) == 2 || ((T *)*(s32 *)g_00ae1050)->fn_004ca470(v4, v179) == 3) && fn_00544520(v4, v5) == 0 && *(s8 *)(v4 + 87) > 10 && (*(s16 *)g_00ae2c90 + *(s32 *)v4) % 14 == 5) {
                                            if (((T *)g_00b6b7c8)->fn_00735840(v4) != 0) {
                                                v245 = fn_0090cfc0(*(s8 *)(v4 + 91));
                                                if (v245 < fn_0090cfc0(6)) {
                                                    goto L1192_l;
                                                }
                                            }
                                            if (fn_0090cfc0(*(s8 *)(v4 + 91)) != 0) {
                                                goto L1199_l;
                                            }
                                        L1192_l:;
                                            ;
                                            ((T *)g_00b6b7c8)->fn_0072c1f0(v4, v5, 3, 0, 0);
                                        }
                                    }
                                }
                            L1199_l:;
                                ;
                                if ((*(s32 *)(v179 + 69) & 512) != 0 && fn_0090cfc0(-*(s8 *)(v4 + 91) - *(s8 *)(v4 + 89) + 50) == 0) {
                                    ((T *)v179)->fn_008674e0(512);
                                }
                                if ((*(s32 *)(v179 + 69) & 1024) != 0 && fn_0090cfc0(-*(s8 *)(v4 + 91) - *(s8 *)(v4 + 89) + 40) == 0) {
                                    ((T *)v179)->fn_008674e0(1024);
                                }
                                if ((s8)(*(s8 *)(v179 + 69) & 128) != 0 && fn_0090cfc0(-*(s8 *)(v4 + 91) - *(s8 *)(v4 + 89) + 105) == 0) {
                                    ((T *)v179)->fn_008674e0(128);
                                }
                                if ((*(s32 *)(v179 + 69) & 0x10000) != 0) {
                                    v241 = *(s8 *)(v179 + 68);
                                    v242 = v241 - 5;
                                    if (v242 > 100) {
                                        *(s8 *)(v179 + 68) = 100;
                                    } else if (v242 < -100) {
                                        *(s8 *)(v179 + 68) = -100;
                                    } else {
                                        *(s8 *)(v179 + 68) = v241 - 5;
                                    }
                                    if (fn_00544520(v4, 0) != 0 || (*(s32 *)(v179 + 69) & 1) == 0x10000 && fn_0090cfc0(*(s8 *)(v4 + 93)) == 0) {
                                        ((T *)v179)->fn_008674e0(0x10000);
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x800000) != 0) {
                                    v239 = *(s8 *)(v179 + 68);
                                    v240 = v239 - 5;
                                    if (v240 > 100) {
                                        *(s8 *)(v179 + 68) = 100;
                                    } else if (v240 < -100) {
                                        *(s8 *)(v179 + 68) = -100;
                                    } else {
                                        *(s8 *)(v179 + 68) = v239 - 5;
                                    }
                                    if (((T *)g_00de1f54)->fn_008cca10(v4, 0) != 0) {
                                        ((T *)v179)->fn_008674e0(0x800000);
                                    } else if (*(s32 *)v4 % 14 == 0 && fn_0090cfc0(*(s8 *)(v4 + 93) + 5) == 0) {
                                        ((T *)v179)->fn_008674e0(0x800000);
                                    } else if (((T *)g_00de1f54)->fn_008cca10(v4, 0) == 0) {
                                        ((T *)v179)->fn_008674e0(0x800000);
                                        v237 = *(s8 *)(v179 + 68);
                                        v238 = v237 + 15;
                                        if (v238 > 100) {
                                            *(s8 *)(v179 + 68) = 100;
                                        } else if (v238 < -100) {
                                            *(s8 *)(v179 + 68) = -100;
                                        } else {
                                            *(s8 *)(v179 + 68) = v237 + 15;
                                        }
                                    }
                                }
                                if ((*(s32 *)(v179 + 69) & 0x4000) != 0 && fn_0090cfc0(-*(s8 *)(v4 + 91) - *(s8 *)(v4 + 89) + 100) == 0) {
                                    ((T *)v179)->fn_008674e0(0x4000);
                                }
                                if ((*(s32 *)(v179 + 69) & 0x8000) != 0 && ((T *)g_00de1f44)->fn_008b4db0(v4) == 0) {
                                    ((T *)v179)->fn_008674e0(0x8000);
                                }
                                if ((s8)((Bits0_4 *)(v179 + 79))->field < 10 && fn_0090cfc0((s32)(100.0 - (double)*(s8 *)(v4 + 86) * 3.5)) == 0) {
                                    v236 = *(s8 *)(v179 + 79);
                                    if ((u8)(v236 & 15) < 10) {
                                        ((Bits0_4 *)(v179 + 79))->field = v236 + 1;
                                    }
                                    v235 = ((Bits0_4 *)(v179 + 79))->field;
                                    if (v235 == 1) {
                                        ((T *)g_00b74350)->fn_007c6a30(v4, *(s8 *)(*(s32 *)(v5 + 83) + 119), 1, 1);
                                    } else if (v235 <= 10) {
                                        ((T *)g_00b74350)->fn_007c6ca0(v4, *(s8 *)(*(s32 *)(v5 + 83) + 119), 1, 1);
                                    }
                                } else {
                                    v234 = *(s32 *)(v5 + 83);
                                    if (v234 != *(s32 *)(v4 + 26) && v234 != *(s32 *)(v4 + 30) && *(s8 *)(v4 + 86) < 10 && fn_0090cfc0(30) == 0) {
                                        v226 = (u16)*(s16 *)g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(v179 + 39) * 365 - *(s16 *)(v179 + 37);
                                        if (*(s16 *)(v8 + 13) > 0x1b58) {
                                            v231 = *(s32 *)(v4 + 26);
                                            if (*(s32 *)(*(s32 *)(v5 + 83) + 113) == *(s32 *)(v231 + 113)) {
                                                goto L1257_l;
                                            }
                                        }
                                        v231 = *(s32 *)(v4 + 26);
                                        v233 = *(s32 *)(v231 + 113);
                                        v227 = v226;
                                        if (v233 != 0) {
                                            v227 = v226;
                                            if (*(s32 *)v233 == g_009cfa10) {
                                                goto L1258_l;
                                            }
                                        } else {
                                            goto L1258_l;
                                        }
                                    L1257_l:;
                                        ;
                                        v226 = v226 / 2;
                                        v227 = v226;
                                    L1258_l:;
                                        ;
                                        if (v232 != 0 && *(s32 *)(v232 + 26) == v231) {
                                            v226 = (s32)((double)v226 * 0.8);
                                            v227 = v226;
                                        }
                                        if (*(s8 *)(v231 + 117) != *(s8 *)(*(s32 *)(v5 + 83) + 117) && v227 > *(s8 *)(v4 + 86) * 20 + *(s8 *)(v4 + 91) * 50 + *(s8 *)(v4 + 89) * 50 + *(s32 *)v4 % 200 - *(s8 *)(v4 + 24) * 20 + 800) {
                                            v230 = *(s32 *)(v179 + 69);
                                            if ((v230 & 0x20000) == 0 && (s8)(v230 & 32) == 0) {
                                                v228 = *(s8 *)(v179 + 68);
                                                v229 = v228 - 5;
                                                if (v229 > 100) {
                                                    *(s8 *)(v179 + 68) = 100;
                                                    ((T *)v179)->fn_00867700(0x20000, 0);
                                                } else if (v229 < -100) {
                                                    *(s8 *)(v179 + 68) = -100;
                                                    ((T *)v179)->fn_00867700(0x20000, 0);
                                                } else {
                                                    *(s8 *)(v179 + 68) = v228 - 5;
                                                    ((T *)v179)->fn_00867700(0x20000, 0);
                                                }
                                            }
                                        } else {
                                            if (v227 > 50 && v227 < 500) {
                                                v223 = *(s8 *)(v179 + 68);
                                                if (((double)((u8)(*(s8 *)(v179 + 79) & 15) * (u8)(*(s8 *)(v179 + 79) & 15) * 15) + (double)v223 * 1.5) - (double)v226 < -150.0) {
                                                    if ((s8)(*(s8 *)(v179 + 69) & 32) == 0) {
                                                        v225 = v223 - 50;
                                                        if (v225 > 100) {
                                                            *(s8 *)(v179 + 68) = 100;
                                                            ((T *)v179)->fn_00867700(32, 0);
                                                            goto L1319_l;
                                                        }
                                                        if (v225 < -100) {
                                                            *(s8 *)(v179 + 68) = -100;
                                                            ((T *)v179)->fn_00867700(32, 0);
                                                            goto L1319_l;
                                                        }
                                                        *(s8 *)(v179 + 68) = v223 - 50;
                                                        ((T *)v179)->fn_00867700(32, 0);
                                                        goto L1319_l;
                                                    }
                                                    v224 = v223 - 10;
                                                    if (v224 > 100) {
                                                        *(s8 *)(v179 + 68) = 100;
                                                    } else if (v224 < -100) {
                                                        *(s8 *)(v179 + 68) = -100;
                                                    } else {
                                                        *(s8 *)(v179 + 68) = v223 - 10;
                                                    }
                                                    if (((T *)g_00ad9c6c)->fn_00418f60(v4, 0) == 0 && ((T *)g_00de1f54)->fn_008cca10(v4, 0) == 0 && *(s8 *)(v4 + 89) < 5 && fn_0090cfc0(12) == 0 && fn_0090cfc0(*(s8 *)(v4 + 90)) == 0) {
                                                        v222 = *(s32 *)(v4 + 97);
                                                        if (v222 != 0 && *(s16 *)(v222 + 11) > 3250 && *(s8 *)(v179 + 68) < -50) {
                                                            ((T *)g_00ad9c6c)->fn_00419840(v4, 0, 0);
                                                            goto L1319_l;
                                                        }
                                                        goto L1319_l;
                                                    }
                                                    goto L1319_l;
                                                }
                                            }
                                            if ((s8)((Bits0_4 *)(v179 + 79))->field >= 4 && (s8)(*(s8 *)(v179 + 69) & 32) != 0 && ((T *)g_00ad9c6c)->fn_00418f60(v4, 0) == 0) {
                                                ((T *)v179)->fn_008674e0(32);
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto L1320_l;
                            }
                        }
                    } else if (*(s32 *)(v4 + 105) != 0) {
                        if (v179 != 0 && (s8)((Bits0_4 *)(v179 + 79))->field < 10 && fn_0090cfc0((s32)(100.0 - (double)*(s8 *)(v4 + 86) * 3.5)) == 0) {
                            v221 = *(s8 *)(v179 + 79);
                            if ((u8)(v221 & 15) < 10) {
                                ((Bits0_4 *)(v179 + 79))->field = v221 + 1;
                            }
                            v220 = ((Bits0_4 *)(v179 + 79))->field;
                            if (v220 == 1) {
                                ((T *)g_00b74350)->fn_007c6a30(v4, *(s8 *)(*(s32 *)(v5 + 83) + 119), 1, 1);
                            } else if (v220 <= 10) {
                                ((T *)g_00b74350)->fn_007c6ca0(v4, *(s8 *)(*(s32 *)(v5 + 83) + 119), 1, 1);
                            }
                        }
                        if (v5 != 0) {
                            if (*(s8 *)(v4 + 61) != 5) {
                                *(s16 *)(*(s32 *)(v4 + 105) + 10) = (s32)((double)(s16)((*(s16 *)(v5 + 128) + *(s16 *)(*(s32 *)(v4 + 105) + 4) * 50) / 2) * 0.05 + (double)*(s16 *)(*(s32 *)(v4 + 105) + 10) * 0.95);
                                if (*(s8 *)(v4 + 24) < 40) {
                                    if (fn_0090cfc0(4) != 0) {
                                        v219 = *(s16 *)(*(s32 *)(v4 + 105) + 4) - fn_0090cfc0(3);
                                        *(s16 *)(*(s32 *)(v4 + 105) + 4) = v219 + fn_0090cfc0(6);
                                    } else {
                                        v218 = *(s16 *)(*(s32 *)(v4 + 105) + 4) - fn_0090cfc0(6);
                                        *(s16 *)(*(s32 *)(v4 + 105) + 4) = v218 + fn_0090cfc0(6);
                                    }
                                    v216 = *(s32 *)(v4 + 105);
                                    v215 = *(s16 *)(v216 + 6);
                                    if (*(s16 *)(v216 + 4) > v215) {
                                    } else {
                                        goto L1318_l;
                                    }
                                } else if (fn_0090cfc0(20) == 0) {
                                    v217 = *(s16 *)(*(s32 *)(v4 + 105) + 4) - fn_0090cfc0(6);
                                    *(s16 *)(*(s32 *)(v4 + 105) + 4) = v217 + fn_0090cfc0(6);
                                    v216 = *(s32 *)(v4 + 105);
                                    v215 = *(s16 *)(v216 + 6);
                                    if (*(s16 *)(v216 + 4) <= v215) {
                                        goto L1318_l;
                                    }
                                } else {
                                    goto L1319_l;
                                }
                                *(s16 *)(v216 + 4) = v215;
                            L1318_l:;
                                ;
                                fn_00539490(v4);
                            }
                        } else {
                            goto L1320_l;
                        }
                    }
                L1319_l:;
                    ;
                    if (v5 != 0) {
                        goto L1350_l;
                    }
                L1320_l:;
                    ;
                    v202 = *(u16 *)g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(v4 + 64) * 365 - *(s16 *)(v4 + 62);
                    v214 = *(u8 *)(v4 + 34) * 2 + 60;
                    if (v202 > v214) {
                        if (v8 != 0 && v202 < 525) {
                            v208 = fn_0090cfc0(v202 - v214);
                            if (*(u8 *)(v4 + 34) > fn_0090cfc0(30)) {
                                v208 = (s16)v208 / 2;
                            }
                            if ((s16)v208 > 0) {
                                v207 = (s16)v208;
                                v212 = (double)*(s16 *)(v8 + 5) * 12.5;
                                v213 = (double)(*(s16 *)(v8 + 11) - v207);
                                if (v212 <= v213) {
                                    v212 = v213;
                                }
                                v211 = (s32)v212;
                                *(s16 *)(v8 + 11) = v211;
                                v209 = (double)*(s16 *)(v8 + 5) * 12.5;
                                v210 = (double)(v211 - v207);
                                if (v209 <= v210) {
                                    v209 = v210;
                                }
                                *(s16 *)(v8 + 9) = (s32)v209;
                                v206 = *(s16 *)(v8 + 11) - v207;
                                v203 = v206;
                                v205 = *(s16 *)(v8 + 5) * 5;
                                v204 = v205;
                                if (v205 > v206) {
                                    v203 = v204;
                                }
                                *(s16 *)(v8 + 13) = v203;
                            }
                        }
                        if (*(s32 *)(v4 + 105) != 0 && *(s32 *)(v4 + 36) == 0 && v202 > 360 && v202 < 525) {
                            v188 = (s32)((double)fn_0090cfc0(v202 - 360) * 0.25);
                            v187 = v188;
                            if (*(s8 *)(*(s32 *)(v4 + 26) + 284) == 0) {
                                v189 = fn_0090cfc0((s16)v188);
                                v187 = v189;
                                v185 = v189;
                            } else {
                                v185 = v188;
                            }
                            if (*(u8 *)(v4 + 34) > fn_0090cfc0(30)) {
                                v186 = v187 / 2;
                                v187 = v186;
                                v185 = v186;
                            }
                            if (v187 > 0) {
                                v200 = *(s32 *)(v4 + 105);
                                v184 = (s16)v185 / 2;
                                v199 = *(s16 *)(v200 + 10) - v184;
                                v198 = v199;
                                v201 = *(s16 *)(v200 + 4) * 35;
                                v197 = v201;
                                if (v201 <= v199) {
                                    v197 = v198;
                                }
                                *(s16 *)(v200 + 10) = v197;
                                v195 = *(s32 *)(v4 + 105);
                                v194 = *(s16 *)(v195 + 10) - v184;
                                v193 = v194;
                                v196 = *(s16 *)(v195 + 4) * 35;
                                v192 = v196;
                                if (v196 <= v194) {
                                    v192 = v193;
                                }
                                *(s16 *)(v195 + 8) = v192;
                                v190 = *(s32 *)(v4 + 105);
                                v183 = *(s16 *)(v190 + 10) - v184;
                                v182 = v183;
                                v191 = *(s16 *)(v190 + 4) * 5;
                                v181 = v191;
                                if (v191 <= v183) {
                                    v181 = v182;
                                }
                                *(s16 *)(v190 + 12) = v181;
                            }
                        }
                    }
                L1350_l:;
                    ;
                    if (v8 != 0) {
                        v180 = ((T *)g_00de1f44)->fn_008b39f0(v4);
                        if (v5 != 0 && v180 != 0 && *(s8 *)(v180 + 21) != 0 && *(s32 *)(v4 + 105) == 0 && ((T *)g_00b63d28)->fn_0062c400(v4) != 2) {
                            v178 = (s32)(pow((double)*(s8 *)(v4 + 91), 3.0) + 30.0);
                            if (v179 != 0) {
                                v178 = v178 + fn_0090cfc0(*(s8 *)(v179 + 68));
                            }
                            if (v178 < 20) {
                                v178 = 20;
                            }
                            if (fn_0090cfc0(v178) < 1) {
                                v177 = g_00b63d28;
                                if (v177 != 0) {
                                    v176 = ((T *)v177)->fn_0062ed70(v4);
                                    if (v176 == 0 && ((T *)g_00ad9c6c)->fn_00418f60(v4, v176) == 0) {
                                        v174 = fn_0090cfc0(*(s8 *)(v8 + 52));
                                        v173 = 1;
                                        if (v174 >= 1) {
                                            v173 = v174;
                                        }
                                        v175 = fn_0090cfc0(40);
                                        v172 = v175 * 100 / v173;
                                        v171 = (u16)((T *)g_00b63d28)->fn_0062c510(v4, 0) - v172;
                                        ((T *)g_00b63d28)->fn_0062bd10(v4, v171, 0);
                                        if ((s16)v172 >= fn_0090cfc0(750) + 1000 && (s16)v171 <= 0x1f40 && ((T *)g_00b74318)->fn_007757d0(v4, (u32)g_00ae2c90, v5, 0, 0) == 0) {
                                            ((T *)g_00ad9c6c)->fn_0041add0(v4, *(s32 *)(v4 + 57));
                                        }
                                    }
                                }
                            }
                        }
                        v169 = *(s32 *)v4 % 365;
                        v168 = (v169 + 120) % 365;
                        v167 = v168 + 120;
                        v170 = *(s32 *)g_00ae2c90;
                        if ((s16)v170 == v169 || (s16)v170 == v168 || (s16)v170 == (s16)(v167 % 365)) {
                            v43 = *(s32 *)(v4 + 57);
                            v53 = *(s32 *)(v4 + 57);
                            v90 = *(s32 *)(v4 + 57);
                            v89 = *(s32 *)(v4 + 57);
                            v105 = *(s32 *)(v4 + 57);
                            v113 = *(s32 *)(v4 + 57);
                            v116 = *(s32 *)(v4 + 57);
                            v117 = *(s32 *)(v4 + 57);
                            v148 = *(s32 *)(v4 + 57);
                            v147 = *(s32 *)(v4 + 57);
                            v84 = 0;
                            if (g_009cd236 != 0) {
                                v162 = fn_00944e46(g_00ae236c * 2);
                                g_00ae2d20 = v162;
                                if (v162 == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        fn_00944cff((u32)g_009cd2a4, 0, 0, (s32)file_name, (s32)file_type);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x18d7);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                } else {
                                    v166 = g_00ae23c4;
                                    v163 = 0;
                                    if (g_00ae236c > 0) {
                                        v164 = v166 + 5;
                                        do {
                                            v165 = v164 + 70;
                                            *(s16 *)(v162 + v163 * 2) = *(s16 *)v164;
                                            v162 = g_00ae2d20;
                                            v163 = v163 + 1;
                                            v164 = v165;
                                        } while (v163 < g_00ae236c);
                                    }
                                    fn_00945333(v162, g_00ae236c, 2, (u32)fn_005d6200);
                                    v161 = fn_00944e46(g_00ae236c * 4);
                                    g_00ae2d24 = v161;
                                    if (v161 == 0) {
                                        {
                                            u8 file_name_1[256];
                                            u8 file_type_2[256];
                                            fn_00944cff((u32)g_009cd2a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x18e6);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        fn_005cc7d0();
                                        fn_005a8f60();
                                        fn_00945934(-1);
                                    } else {
                                        v160 = g_00ae23c4;
                                        v159 = 0;
                                        if (g_00ae236c > 0) {
                                            while (1) {
                                                *(s32 *)(v161 + v159 * 4) = v160;
                                                v159 = v159 + 1;
                                                v160 = v160 + 70;
                                                if (v159 >= g_00ae236c) {
                                                    break;
                                                }
                                                v161 = g_00ae2d24;
                                            }
                                        }
                                        v4 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                                        g_009cd236 = 0;
                                        v147 = v148;
                                    }
                                }
                            }
                            v24 = ((T *)g_00b74350)->fn_005d5a60(0);
                            v13 = *(s32 *)(v4 + 97);
                            v23 = v24;
                            if (v13 == 0) {
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    fn_00944cff((u32)g_009cd2a4, v13, v13, (s32)file_name_3, (s32)file_type_4);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1901);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v13);
                                    *(s32 *)g_00b67a34 = v13;
                                }
                            } else {
                                v20 = *(s8 *)(v4 + 24);
                                v21 = 31;
                                if (*(s8 *)(v13 + 21) >= 15) {
                                    v21 = 28;
                                } else if (*(s8 *)(v13 + 20) >= 15) {
                                    v21 = 28;
                                } else if (*(s8 *)(v13 + 19) >= 15) {
                                    v21 = 29;
                                } else if (*(s8 *)(v13 + 18) >= 15) {
                                    v21 = 30;
                                }
                                if (*(s8 *)(v13 + 15) == 20) {
                                    v21 = 33;
                                } else if (*(s8 *)(v13 + 16) >= 15 || *(s8 *)(v13 + 17) != 0) {
                                    v21 = 31;
                                }
                                if (fn_0090cfc0(10) == 0) {
                                    v157 = 25;
                                    v158 = v20;
                                    if (v20 < 25) {
                                        if (*(s8 *)(v4 + 87) < 20 && fn_0090cfc0(3) == 0) {
                                            v156 = *(s8 *)(v4 + 87) + 1;
                                            goto L1410_l;
                                        }
                                        v157 = 25;
                                        v158 = v20;
                                    }
                                    if (v158 > v157 && *(s8 *)(v4 + 87) > 1 && fn_0090cfc0(3) == 0) {
                                        v156 = *(s8 *)(v4 + 87) - 1;
                                    } else {
                                        goto L1411_l;
                                    }
                                L1410_l:;
                                    ;
                                    *(s8 *)(v4 + 87) = v156;
                                L1411_l:;
                                    ;
                                    if (fn_0090cfc0(4) == 0) {
                                        v155 = v4 + 89;
                                        if (fn_0090cfc0(2) == 0) {
                                            if (*(s8 *)v155 < 20) {
                                                *(s8 *)(v4 + 89) = *(s8 *)v155 + 1;
                                            } else {
                                                fn_00547d90(v4, v147, fn_0090cfc0(2));
                                            }
                                        } else if (*(s8 *)v155 > 1) {
                                            *(s8 *)(v4 + 89) = *(s8 *)v155 - 1;
                                        } else {
                                            fn_00547f50(v4, v147);
                                        }
                                    }
                                    if (fn_0090cfc0(4) == 0) {
                                        v154 = v4 + 88;
                                        if (fn_0090cfc0(2) == 0) {
                                            if (*(s8 *)v154 < 20) {
                                                v153 = *(s8 *)v154 + 1;
                                            } else {
                                                goto L1426_l;
                                            }
                                        } else if (*(s8 *)v154 > 1) {
                                            v153 = *(s8 *)v154 - 1;
                                        } else {
                                            goto L1426_l;
                                        }
                                        *(s8 *)(v4 + 88) = v153;
                                    }
                                L1426_l:;
                                    ;
                                    if (fn_0090cfc0(4) == 0) {
                                        v150 = v4 + 90;
                                        if (fn_0090cfc0(2) == 0) {
                                            if (*(s8 *)v150 < 20) {
                                                v152 = *(s32 *)(v4 + 97);
                                                if (v152 != 0 && v20 > 22 && *(s8 *)(v4 + 91) > 10 && *(s8 *)v150 < 10 && *(s16 *)(v152 + 11) > 0x1a5e) {
                                                    v149 = *(s8 *)v150 + 2;
                                                } else if (*(s8 *)(v4 + 91) > 5) {
                                                    v149 = *(s8 *)v150 + 1;
                                                } else {
                                                    goto L1446_l;
                                                }
                                            } else {
                                                goto L1446_l;
                                            }
                                        } else if (*(s8 *)v150 > 1) {
                                            if (*(s8 *)v150 > 2 && v20 < 21) {
                                                v151 = *(s32 *)(v4 + 97);
                                                if (v151 != 0 && *(s16 *)(v151 + 11) > 0x1482) {
                                                    v149 = *(s8 *)v150 - 2;
                                                    goto L1445_l;
                                                }
                                            }
                                            if (*(s8 *)(v4 + 91) < 15) {
                                                v149 = *(s8 *)v150 - 1;
                                            } else {
                                                goto L1446_l;
                                            }
                                        } else {
                                            goto L1446_l;
                                        }
                                    L1445_l:;
                                        ;
                                        *(s8 *)(v4 + 90) = v149;
                                    }
                                L1446_l:;
                                    ;
                                    if (fn_0090cfc0(4) == 0) {
                                        v144 = v4 + 91;
                                        if (fn_0090cfc0(2) == 0) {
                                            if (*(s8 *)v144 < 20) {
                                                if (*(s8 *)v144 < 10 && v20 > 28) {
                                                    v143 = *(s8 *)v144 + 2;
                                                } else {
                                                    v143 = *(s8 *)v144 + 1;
                                                }
                                            } else {
                                                goto L1463_l;
                                            }
                                        } else if (*(s8 *)v144 > 1) {
                                            if (v147 != 0) {
                                                v146 = *(s32 *)(v4 + 97);
                                                if (v146 != 0 && *(s8 *)v144 > 2 && v20 < 23) {
                                                    v145 = *(s16 *)(v146 + 11);
                                                    if (v145 > 0x109a && *(s16 *)(v147 + 128) < v145) {
                                                        v143 = *(s8 *)v144 - 2;
                                                        goto L1462_l;
                                                    }
                                                }
                                            }
                                            v143 = *(s8 *)v144 - 1;
                                        } else {
                                            goto L1463_l;
                                        }
                                    L1462_l:;
                                        ;
                                        *(s8 *)(v4 + 91) = v143;
                                    }
                                L1463_l:;
                                    ;
                                    if (fn_0090cfc0(4) == 0) {
                                        v142 = v4 + 93;
                                        if (fn_0090cfc0(2) == 0) {
                                            if (*(s8 *)v142 < 20) {
                                                v141 = *(s8 *)v142 + 1;
                                            } else {
                                                goto L1470_l;
                                            }
                                        } else if (*(s8 *)v142 > 1) {
                                            v141 = *(s8 *)v142 - 1;
                                        } else {
                                            goto L1470_l;
                                        }
                                        *(s8 *)(v4 + 93) = v141;
                                    }
                                L1470_l:;
                                    ;
                                    if (fn_0090cfc0(4) == 0) {
                                        v140 = v4 + 92;
                                        if (fn_0090cfc0(2) == 0) {
                                            if (*(s8 *)v140 < 20) {
                                                v139 = *(s8 *)v140 + 1;
                                            } else {
                                                goto L1477_l;
                                            }
                                        } else if (*(s8 *)v140 > 1) {
                                            v139 = *(s8 *)v140 - 1;
                                        } else {
                                            goto L1477_l;
                                        }
                                        *(s8 *)(v4 + 92) = v139;
                                    }
                                }
                            L1477_l:;
                                ;
                                v19 = (double)((s8)v21 - v20);
                                v18 = v19;
                                if (v19 > 0.0) {
                                    v18 = v18 * 0.25;
                                }
                                if (v18 < 0.0) {
                                    if (fn_0090cfc0(*(s8 *)(v13 + 52)) > 14) {
                                        v18 = (double)fn_0090cfc0((s32)(v18 * 10.0)) * 0.10000000149011612;
                                    }
                                    if (v20 > 45) {
                                        v135 = 1;
                                        *(s16 *)(v13 + 11) = 1;
                                        *(s16 *)(v13 + 9) = 1;
                                    } else {
                                        if (v20 > 41) {
                                            *(s16 *)(v13 + 11) = (s32)((double)*(s16 *)(v13 + 11) * 0.875);
                                            *(s16 *)(v13 + 9) = (s32)((double)*(s16 *)(v13 + 9) * 0.875);
                                            v136 = (double)*(s16 *)(v13 + 13) * 0.75;
                                        } else if (v18 < -3.0) {
                                            *(s16 *)(v13 + 11) = (s32)((double)*(s16 *)(v13 + 11) * 0.925);
                                            *(s16 *)(v13 + 9) = (s32)((double)*(s16 *)(v13 + 9) * 0.925);
                                            v136 = (double)*(s16 *)(v13 + 13) * 0.825;
                                        } else {
                                            v137 = -v18;
                                            v138 = pow(0.975, v137);
                                            *(s16 *)(v13 + 11) = (s32)((double)*(s16 *)(v13 + 11) * v138);
                                            *(s16 *)(v13 + 9) = (s32)((double)*(s16 *)(v13 + 9) * v138);
                                            v136 = pow(0.95, v137) * (double)*(s16 *)(v13 + 13);
                                        }
                                        v135 = (s32)v136;
                                    }
                                    *(s16 *)(v13 + 13) = v135;
                                }
                                v28 = ((T *)g_00b74350)->fn_007c1e30(v13, 6, 1, 6.5);
                                v32 = ((T *)g_00b74350)->fn_007c1e30(v13, 6, 17, 6.5);
                                v33 = ((T *)g_00b74350)->fn_007c1e30(v13, 1, 17, 6.5);
                                v30 = ((T *)g_00b74350)->fn_007c1e30(v13, 1, 1, 6.5) * ((v18 * 25.0 + 50.0) * 0.01);
                                if (v30 <= 100.0 && v30 < 0.0) {
                                    v30 = 0.0;
                                } else if (v30 > 100.0) {
                                    v30 = 100.0;
                                }
                                v29 = v30;
                                v27 = v30 + v28;
                                v26 = v27;
                                if (v27 == 0.0) {
                                    v25 = v23 - 0.25;
                                } else {
                                    v31 = (double)v29 * v33 + (double)v32 * v28;
                                    if (v27 < 20.0) {
                                        v25 = ((v31 / v27) * v27 + (20.0 - v27) * v23) * 0.05;
                                    } else {
                                        v25 = v31 / v27;
                                    }
                                }
                                if (v18 > 0.0) {
                                    v32 = ((double)v28 * v18) * 0.01 + v25;
                                    v134 = v29 * 0.5 + v28;
                                    v84 = 0;
                                    if ((double)(fn_0090cfc0(10) + 5) < v134) {
                                        v84 = 1;
                                    }
                                    if (v28 != 0.0 && *(s8 *)(v13 + 60) < 10 && *(s8 *)(v4 + 91) > 5 && *(s8 *)(v4 + 91) > fn_0090cfc0(26)) {
                                        v84 = v84 + 1;
                                    }
                                    v25 = v32;
                                }
                                if (v20 < 22) {
                                    if (v26 > 5.0) {
                                        *(s16 *)(v13 + 11) = (s32)((double)*(s16 *)(v13 + 11) * 1.025);
                                        v133 = (double)*(s16 *)(v13 + 9) * 1.025;
                                    } else {
                                        *(s16 *)(v13 + 11) = (s32)((double)*(s16 *)(v13 + 11) * 1.01);
                                        v133 = (double)*(s16 *)(v13 + 9) * 1.01;
                                    }
                                    *(s16 *)(v13 + 9) = (s32)v133;
                                }
                                v22 = (v25 - v23) * 4.5;
                                v35 = (double)fn_0090cfc0(10) * 0.05;
                                v34 = v35 - (double)fn_0090cfc0(10) * 0.05;
                                if (v18 > 0.0) {
                                    v36 = fn_005d5a20((double)*(s16 *)(v13 + 7), 2.0) * 7.5e-05;
                                } else {
                                    v36 = 0.0;
                                }
                                v17 = (s32)((((v36 + v34) + v22) + v18) + 7.0);
                                v81 = (s32)(((double)v34 + v18) + 6.5);
                                if ((s16)v17 > 12) {
                                    v17 = 12;
                                } else if ((s16)v17 < 0) {
                                    v17 = 0;
                                }
                                if ((s16)v81 > 12) {
                                    v81 = 12;
                                } else if ((s16)v81 < 0) {
                                    v81 = 0;
                                }
                                v80 = *(s16 *)((u32)g_009cd21c + (s16)v81 * 2);
                                v11 = (u16)*(s16 *)((u32)g_009cd21c + (s16)v17 * 2);
                                v79 = -8;
                                if (v80 >= -8) {
                                    v79 = v80;
                                }
                                v132 = -fn_0090cfc0(1000) - 500;
                                if (((T *)g_00b63d28)->fn_0062c3d0(*(s32 *)v4) < v132) {
                                    if (v20 <= 28) {
                                        if (v20 > 24) {
                                            v85 = fn_0090cfc0(2);
                                            goto L1549_l;
                                        }
                                        goto L1550_l;
                                    }
                                } else {
                                    v131 = ((T *)g_00b63d28)->fn_0062c3d0(*(s32 *)v4);
                                    if (v131 > fn_0090cfc0(750) + 750) {
                                        if (v18 > 0.0) {
                                            v130 = ((T *)g_00b63d28)->fn_0062c3d0(*(s32 *)v4);
                                            if (v130 > fn_0090cfc0(200) + 1000) {
                                                v11 = v11 - fn_0090cfc0((s32)(v18 * 25.0));
                                                if (v20 < 19) {
                                                    if ((s16)v11 < -8) {
                                                        v11 = -8;
                                                    }
                                                } else if (v20 < 23) {
                                                    if ((s16)v11 < -5) {
                                                        v11 = -5;
                                                    }
                                                } else if (v20 < 30) {
                                                    if ((s16)v11 < -3) {
                                                        v11 = -3;
                                                    }
                                                } else if ((s16)v11 < -20) {
                                                    v11 = -20;
                                                }
                                            }
                                        }
                                    } else {
                                        goto L1550_l;
                                    }
                                }
                                v85 = fn_0090cfc0(3);
                            L1549_l:;
                                ;
                                v84 = v84 - v85;
                            L1550_l:;
                                ;
                                v129 = g_00b63d28;
                                v119 = 0;
                                if (v129 != 0) {
                                    v119 = 0;
                                    if (((T *)v129)->fn_0062ed70(v4) != 0) {
                                        v119 = 0;
                                        if (fn_0090cfc0(*(s16 *)(((T *)g_00b63d28)->fn_0062ed70(v4) + 44)) > 30) {
                                            v11 = fn_0090cfc0(-5);
                                            if (fn_0090cfc0(10) == 0) {
                                                v84 = v84 - fn_0090cfc0(2);
                                            }
                                            v119 = 1;
                                        }
                                    }
                                }
                                if ((s16)v11 > 0) {
                                    if (v43 == 0) {
                                        v15 = (s32)((double)(s16)v11 * 0.2);
                                    } else {
                                        v44 = *(s8 *)(v43 + 127);
                                        if (v44 != 0) {
                                            v42 = (double)v44 * 0.03759398496240601;
                                        } else {
                                            v42 = (double)*(s16 *)(v43 + 128) * 7.518796992481203e-05;
                                        }
                                        v41 = (v42 + 0.75) * 0.5;
                                        if (fn_00600a50(v43, 1, 1, 0, 0) == 0) {
                                            v46 = *(s32 *)(v43 + 207);
                                            if (v46 != 0) {
                                                v45 = *(s32 *)(v46 + 105);
                                                if (v45 != 0) {
                                                    v40 = ((double)*(s8 *)(v45 + 34) * 0.03759398496240601 + 0.75) * v41;
                                                    goto L1567_l;
                                                }
                                            }
                                        }
                                        v40 = v41 * 1.309999942779541;
                                    L1567_l:;
                                        ;
                                        v39 = v40;
                                        v49 = *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 4);
                                        v51 = -1;
                                        v52 = 255;
                                        do {
                                            if (v51 == -1) {
                                                v49 = *(s32 *)(v43 + 211);
                                            } else {
                                                v50 = *(s32 *)(v43 + v51 * 4 + 415);
                                                if (v50 != 0) {
                                                    v49 = v50;
                                                }
                                            }
                                            if (v49 != 0) {
                                                v127 = *(s32 *)(v49 + 105);
                                                if (v127 != 0) {
                                                    v128 = *(s32 *)(v4 + 97);
                                                    if (v128 != 0) {
                                                        if (*(s8 *)(v128 + 15) == 20) {
                                                            v48 = fn_00544410(v127, *(s8 *)(v127 + 17));
                                                        } else {
                                                            v48 = fn_00544410(v127, *(s8 *)(v127 + 16));
                                                        }
                                                        if (fn_00544410(*(s32 *)(v49 + 105), *(s8 *)(*(s32 *)(v49 + 105) + 27)) > 15) {
                                                            v48 = v48 + fn_0090cfc0(3);
                                                        }
                                                        if (*(s8 *)(v4 + 91) < 6) {
                                                            v126 = *(s8 *)(*(s32 *)(v49 + 105) + 20);
                                                            if (v126 < 6) {
                                                                v48 = v48 + (-1 - fn_0090cfc0(5));
                                                            } else if (v126 < 15) {
                                                                v48 = v48 - 1;
                                                            }
                                                        }
                                                        if (*(s8 *)(v4 + 90) < 6) {
                                                            v125 = *(s32 *)(v49 + 105);
                                                            if (*(s8 *)(v125 + 20) > 10) {
                                                                if (fn_00544410(v125, *(s8 *)(v125 + 25)) < 6) {
                                                                    v48 = v48 + (-1 - fn_0090cfc0(5));
                                                                } else if (fn_00544410(*(s32 *)(v49 + 105), *(s8 *)(*(s32 *)(v49 + 105) + 25)) < 15) {
                                                                    v48 = v48 - 1;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        v48 = 5;
                                                    }
                                                    if (v20 < 20) {
                                                        v47 = (double)(v48 + *(s8 *)(*(s32 *)(v49 + 105) + 34) * 2) * 0.33;
                                                    } else if (v20 < 23) {
                                                        v47 = (double)(*(s8 *)(*(s32 *)(v49 + 105) + 34) + v48 * 2) * 0.33;
                                                    } else {
                                                        v47 = (double)v48;
                                                    }
                                                    v51 = v52;
                                                    v39 = (v47 * 0.018796992481203006 + 0.875) * v39;
                                                    v43 = v53;
                                                }
                                            }
                                            v51 = v51 + 1;
                                            v52 = (u8)v51;
                                        } while (v51 < 5);
                                        v56 = *(s32 *)(v43 + 87);
                                        *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 4) = v49;
                                        if (v56 != 0) {
                                            v55 = (double)*(s16 *)(v56 + 105) * 0.03257328990228013;
                                        } else {
                                            v55 = (double)*(s16 *)(v43 + 128) * 6.514657980456026e-05;
                                        }
                                        v54 = v55 + 0.5;
                                        if (v54 > 1.0) {
                                            v54 = 1.0;
                                        }
                                        v38 = v54 * v39;
                                        if (fn_0090cfc0(5) == 0) {
                                            v38 = 1.0;
                                        }
                                        if (v38 < 0.1) {
                                            v38 = 0.1;
                                        } else if (v38 > 3.0) {
                                            v38 = 3.0;
                                        }
                                        v16 = (s16)v11;
                                        v37 = (s16)(s32)((double)v16 * v38);
                                        v15 = v16 - 5;
                                        if (v15 > v37) {
                                        } else {
                                            v15 = v16 + 5;
                                            if (v15 < v37) {
                                            } else {
                                                v15 = v37;
                                            }
                                        }
                                        if ((s16)v15 < 2) {
                                            v11 = 2;
                                            goto L1621_l;
                                        }
                                        v11 = 25;
                                        if ((s16)v15 > 25) {
                                            goto L1621_l;
                                        }
                                    }
                                    v11 = v15;
                                }
                            L1621_l:;
                                ;
                                if (v20 < *(s32 *)v4 % 4 + 24 && (s16)v11 < 0 && fn_0090cfc0(*(s8 *)(v4 + 91)) != 0) {
                                    v11 = fn_0090cfc0((s16)v11);
                                } else {
                                    if (v20 < 30) {
                                        v124 = *(s8 *)(v4 + 91);
                                        if (v124 > 10) {
                                            v123 = fn_0090cfc0(v124);
                                            if (v123 > fn_0090cfc0(200)) {
                                                v57 = fn_0090cfc0(20) + v11;
                                                v122 = 25;
                                                if (v57 <= 25) {
                                                    v122 = v57;
                                                }
                                                v11 = (s16)v11;
                                                if (v11 > v122) {
                                                    goto L1646_l;
                                                }
                                                if (v57 > 25) {
                                                    v11 = 25;
                                                    goto L1646_l;
                                                }
                                                v11 = (u16)v57;
                                                goto L1646_l;
                                            }
                                        }
                                    }
                                    if (v20 > *(s32 *)v4 % 4 + 26) {
                                        v121 = *(s8 *)(v4 + 91);
                                        if (v121 < 6 && fn_0090cfc0(v121 + 6) == 0 && fn_0090cfc0(*(s8 *)(v4 + 91) + 6) == 0) {
                                            v14 = v11 - fn_0090cfc0(20);
                                            v120 = -25;
                                            if (v14 >= -25) {
                                                v120 = v14;
                                            }
                                            v11 = (s16)v11;
                                            if (v11 < v120) {
                                            } else if (v14 < -25) {
                                                v11 = -25;
                                            } else {
                                                v11 = (u16)v14;
                                            }
                                        }
                                    }
                                }
                            L1646_l:;
                                ;
                                if (v20 < 30 && v119 == 0 && v43 != 0) {
                                    v118 = g_00b63d28;
                                    if (v118 != 0 && ((T *)v118)->fn_0062c3d0(*(s32 *)v4) > 1050 && (s16)v11 < 0) {
                                        v12 = *(s16 *)(v13 + 5);
                                        if ((double)(s16)v11 * -1.0 > (double)v12 * 0.05) {
                                            v11 = (s32)((double)-v12 * 0.05);
                                            if ((s16)v11 >= -1) {
                                                v11 = -1;
                                            }
                                        }
                                    }
                                }
                                v75 = (s16)v11;
                                v109 = *(s16 *)(v13 + 5);
                                *(s16 *)(v13 + 5) += fn_0090cfc0(v75);
                                v114 = *(s16 *)(v13 + 5);
                                if (v43 != 0) {
                                    v115 = *(s32 *)(v116 + 87);
                                    if (v115 != 0 && *(s16 *)(v117 + 128) + *(s16 *)(v115 + 105) * 500 < 0x2ee0 && v114 > v109 && fn_0090cfc0(5) != 0) {
                                        v112 = (s32)((pow((double)*(s16 *)(*(s32 *)(v113 + 87) + 105), 2.0) * 25.0 + (double)*(s16 *)(v113 + 128)) * 0.01);
                                        v111 = *(s16 *)(v13 + 5);
                                        if (v111 > v112) {
                                            v110 = (s32)((double)v112 * 0.1) - (s32)((double)v111 * -0.9);
                                            *(s16 *)(v13 + 5) = v110;
                                            if (v110 < v109) {
                                                *(s16 *)(v13 + 5) = v109;
                                            }
                                        }
                                    }
                                }
                                v108 = *(s16 *)(v13 + 5);
                                if (v108 - v109 > fn_0090cfc0(20) && v108 > 80) {
                                    if (v89 != 0 && ((T *)g_00b7431c)->fn_007875e0(v105) != 0 && *(u8 *)(*(s32 *)v4 * 79 + g_00ae2d0c + 10) < 10 && *(s32 *)(v89 + 211) != 0) {
                                        v107 = g_00b63d28;
                                        if (v107 != 0) {
                                            v106 = ((T *)v107)->fn_0062ed70(v4);
                                            if (v106 == 0 && ((T *)g_00ad9c6c)->fn_00418f60(v4, v106) == 0) {
                                                v104 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v4, v105);
                                                if (v104 != 0 && ((Bits0_6 *)(v104 + 53))->field == 2 && (((T *)v104)->fn_005d5a30() < 0 || ((T *)v104)->fn_005d5a40() > 5)) {
                                                    v103 = (double)fn_006e6340(v4, -1, 0x41e88, v89, -1, *(s32 *)(v89 + 211));
                                                    if ((double)fn_007bca90(v89, 0, 0) * 0.85 < v103) {
                                                        fn_00588cd0(v4, *(s32 *)(v89 + 211), v89, 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v89 = v90;
                                }
                                v102 = *(s16 *)(v13 + 7);
                                if (*(s16 *)(v13 + 5) > v102) {
                                    *(s16 *)(v13 + 5) = v102;
                                }
                                if (v18 > -3.0) {
                                    v18 = (double)fn_0090cfc0((s32)v18);
                                }
                                if (v18 < 0.0) {
                                    v101 = (((double)*(s8 *)(v13 + 52) * 0.4 + 4.0) * 50.0) * 0.01;
                                    if (v101 < 1.0) {
                                        v101 = 1.0;
                                    }
                                    *(s8 *)(v13 + 27) = fn_005d61d0(*(s8 *)(v13 + 27), (s8)(s32)((double)fn_0090cfc0(v79) / v101), 1, 20);
                                    *(s8 *)(v13 + 29) = fn_005d61d0(*(s8 *)(v13 + 29), (s8)(s32)((double)fn_0090cfc0(v79) / v101), 1, 20);
                                    *(s8 *)(v13 + 46) = fn_005d61d0(*(s8 *)(v13 + 46), (s8)(s32)((double)fn_0090cfc0(v79) / v101), 1, 20);
                                    *(s8 *)(v13 + 52) = fn_005d61d0(*(s8 *)(v13 + 52), (s8)(s32)((double)fn_0090cfc0(v79) / v101), 1, 20);
                                    *(s8 *)(v13 + 54) = fn_005d61d0(*(s8 *)(v13 + 54), (s8)(s32)((double)fn_0090cfc0(v79) / v101), 1, 20);
                                    *(s8 *)(v13 + 60) = fn_005d61d0(*(s8 *)(v13 + 60), (s8)(s32)((double)fn_0090cfc0(v79) / v101 + (double)v84), 1, 20);
                                    *(s8 *)(v13 + 61) = fn_005d61d0(*(s8 *)(v13 + 61), (s8)(s32)((double)fn_0090cfc0(v79) / v101), 1, 20);
                                    *(s8 *)(v13 + 58) = fn_005d61d0(*(s8 *)(v13 + 58), (s8)fn_0090cfc0(v75), -125, 125);
                                    v100 = *(s8 *)(v13 + 67);
                                    if (v100 > 0 && v100 < 100) {
                                        v98 = (double)v100 * 1.1;
                                        v99 = (double)(v100 + 5);
                                        if (v98 <= v99) {
                                            v98 = v99;
                                        }
                                        *(s8 *)(v13 + 67) = (s32)v98;
                                    }
                                    v97 = fn_0090cfc0(*(s8 *)(v4 + 91));
                                    if (v97 > fn_0090cfc0(50)) {
                                        *(s8 *)(v13 + 33) = fn_005d61d0(*(s8 *)(v13 + 33), (s8)fn_0090cfc0(2), 1, 20);
                                    }
                                    if (*(s8 *)(v13 + 17) > fn_0090cfc0(5) + 15) {
                                        v96 = *(s8 *)(v13 + 57);
                                        if (v96 < 100) {
                                            v94 = (double)v96 * 1.1;
                                            v95 = (double)(v96 + 5);
                                            if (v94 <= v95) {
                                                v94 = v95;
                                            }
                                            *(s8 *)(v13 + 57) = (s32)v94;
                                        }
                                    }
                                } else {
                                    if (v18 > 1.0) {
                                        v88 = v79 * 3;
                                        *(s8 *)(v13 + 33) = fn_005d61d0(*(s8 *)(v13 + 33), (s8)(fn_0090cfc0(v88) / 10), 1, 20);
                                        *(s8 *)(v13 + 47) = fn_005d61d0(*(s8 *)(v13 + 47), (s8)(fn_0090cfc0((fn_0090cfc0(2) + 2) * v79) / 10), 1, 20);
                                        *(s8 *)(v13 + 66) = fn_005d61d0(*(s8 *)(v13 + 66), (s8)(fn_0090cfc0(v88) / 10), 1, 20);
                                        v93 = fn_005d61d0(*(s8 *)(v13 + 44), (s8)(fn_0090cfc0(v88) / 10), 1, 20);
                                        v92 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                                        *(s8 *)(v13 + 44) = v93;
                                        v91 = *(s8 *)(((T *)g_00de1f44)->fn_005d5ac0(v92) + 3) * 16;
                                        if (v91 >> 4 > fn_0090cfc0(4) + 3) {
                                            v84 = v84 + 1;
                                        }
                                        if (v89 != 0 && *(s8 *)(v89 + 127) > fn_0090cfc0(31) && v84 < 0) {
                                            v84 = 0;
                                        }
                                        if (*(s8 *)(v13 + 60) < *(s8 *)(v13 + 52) + 5) {
                                            *(s8 *)(v13 + 60) = fn_005d61d0(*(s8 *)(v13 + 60), (s8)(fn_0090cfc0(v88) / (-(v84 * 2) + 10)), 1, 20);
                                        }
                                        *(s8 *)(v13 + 61) = fn_005d61d0(*(s8 *)(v13 + 61), (s8)(fn_0090cfc0(v88) / (-(v84 * 2) + 10)), 1, 20);
                                    } else {
                                        if (v84 < 0) {
                                            v87 = *(s8 *)(v13 + 52);
                                            if (v87 > *(s8 *)(v13 + 60) + 2) {
                                                v84 = 0;
                                                goto L1717_l;
                                            }
                                            v86 = fn_0090cfc0(v87);
                                            if (v86 > fn_0090cfc0(20)) {
                                                v84 = 0;
                                                goto L1717_l;
                                            }
                                            v84 = v84 + fn_0090cfc0(v84 + 1);
                                        }
                                        if (v84 > 0 && *(s8 *)(v13 + 60) > 15) {
                                            v84 = fn_0090cfc0(v84);
                                        }
                                    L1717_l:;
                                        ;
                                        v83 = fn_005d61d0(*(s8 *)(v13 + 60), v84, 1, 20);
                                        *(s8 *)(v13 + 60) = v83;
                                        if (v83 > *(s8 *)(v13 + 52) + 5 && fn_0090cfc0(*(s8 *)(v4 + 91)) == 0) {
                                            *(s8 *)(v13 + 60) -= fn_0090cfc0(2);
                                        }
                                        v78 = v79 * 2;
                                        *(s8 *)(v13 + 33) = fn_005d61d0(*(s8 *)(v13 + 33), (s8)(fn_0090cfc0(v78) / 10), 1, 20);
                                        v82 = fn_0090cfc0(v78);
                                        *(s8 *)(v13 + 47) = fn_005d61d0(*(s8 *)(v13 + 47), (s8)(v82 / (fn_0090cfc0(6) + 10)), 1, 20);
                                        *(s8 *)(v13 + 66) = fn_005d61d0(*(s8 *)(v13 + 66), (s8)(fn_0090cfc0(v78) / 10), 1, 20);
                                    }
                                    v77 = fn_0090cfc0(v75);
                                    if (v77 > fn_0090cfc0(100)) {
                                        *(s8 *)(v13 + 30) = fn_005d61d0(*(s8 *)(v13 + 30), (s8)fn_0090cfc0(v75), -125, 125);
                                    }
                                    v76 = fn_0090cfc0(v75);
                                    if (v76 > fn_0090cfc0(100)) {
                                        *(s8 *)(v13 + 36) = fn_005d61d0(*(s8 *)(v13 + 36), (s8)fn_0090cfc0(v75), -125, 125);
                                    }
                                }
                                v58 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                                v59 = *(s8 *)(v58 + 24);
                                if (v59 >= 30) {
                                    if (v59 > 37) {
                                        if (*(s8 *)(v13 + 20) != 20 && *(s8 *)(v13 + 21) != 20) {
                                            if (*(s8 *)(v13 + 17) != 20 && *(s8 *)(v13 + 19) != 20 && *(s8 *)(v13 + 16) != 20 && *(s8 *)(v13 + 18) != 20) {
                                                goto L1742_l;
                                            }
                                            v74 = *(s16 *)(v13 + 5);
                                            if (v74 > 50 && fn_0090cfc0(v74) > *(s8 *)(v58 + 91) + *(s8 *)(v13 + 60)) {
                                                v72 = fn_0090cfc0(10);
                                            } else {
                                                goto L1742_l;
                                            }
                                        } else {
                                            v73 = *(s16 *)(v13 + 5);
                                            if (v73 > 50 && fn_0090cfc0(v73) > *(s8 *)(v58 + 91) + *(s8 *)(v13 + 60) + 10) {
                                                v72 = fn_0090cfc0(20);
                                            } else {
                                                goto L1742_l;
                                            }
                                        }
                                        *(s16 *)(v13 + 5) -= v72;
                                    L1742_l:;
                                        ;
                                        v71 = *(s8 *)(v13 + 46);
                                        if (v71 > 15) {
                                            v70 = fn_0090cfc0(3);
                                        } else if (v71 > 5 && fn_0090cfc0(3) == 0) {
                                            v70 = fn_0090cfc0(2);
                                        } else {
                                            goto L1750_l;
                                        }
                                        *(s8 *)(v13 + 46) -= v70;
                                    L1750_l:;
                                        ;
                                        if (*(s8 *)(v13 + 27) > 8) {
                                            *(s8 *)(v13 + 27) += -1 - fn_0090cfc0(3);
                                        }
                                        if (*(s8 *)(v13 + 27) > 4 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 27) -= 1;
                                        }
                                        if (*(s8 *)(v13 + 54) > 8) {
                                            *(s8 *)(v13 + 54) += -1 - fn_0090cfc0(3);
                                        }
                                        if (*(s8 *)(v13 + 54) > 4 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 54) -= 1;
                                        }
                                        if (*(s8 *)(v13 + 29) > 10 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 29) -= 1;
                                        }
                                        if (*(s8 *)(v13 + 52) > 4 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 52) -= 1;
                                        }
                                        v69 = *(s8 *)(v13 + 60);
                                        if (v69 > 7) {
                                            *(s8 *)(v13 + 60) -= fn_0090cfc0(3);
                                        } else if (v69 > 4 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 60) -= 1;
                                        }
                                        v68 = *(s8 *)(v13 + 61);
                                        if (v68 <= 7) {
                                            if (v68 <= 4) {
                                                goto L1878_l;
                                            }
                                        } else {
                                            goto L1809_l;
                                        }
                                    } else if (v59 > 34) {
                                        if (*(s8 *)(v13 + 20) == 20 || *(s8 *)(v13 + 21) == 20) {
                                            v67 = *(s16 *)(v13 + 5);
                                            if (v67 > 50 && fn_0090cfc0(v67) > *(s8 *)(v58 + 91) + *(s8 *)(v13 + 60) + 10) {
                                                *(s16 *)(v13 + 5) -= fn_0090cfc0(10);
                                            }
                                        }
                                        v66 = *(s8 *)(v13 + 46);
                                        if (v66 > 17 || v66 > 10 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 46) -= fn_0090cfc0(2);
                                        }
                                        v65 = *(s8 *)(v13 + 27);
                                        if (v65 > 15) {
                                            *(s8 *)(v13 + 27) -= fn_0090cfc0(3);
                                        } else if (v65 > 5 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 27) -= 1;
                                        }
                                        if (*(s8 *)(v13 + 54) > 15) {
                                            *(s8 *)(v13 + 54) -= fn_0090cfc0(3);
                                        }
                                        if (*(s8 *)(v13 + 54) > 5 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 54) -= 1;
                                        }
                                        if (*(s8 *)(v13 + 29) > 10 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 29) -= 1;
                                        }
                                        if (*(s8 *)(v13 + 52) > 8 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 52) -= 1;
                                        }
                                        v64 = *(s8 *)(v13 + 60);
                                        if (v64 > 15) {
                                            *(s8 *)(v13 + 60) -= fn_0090cfc0(3);
                                        } else if (v64 > 8 && fn_0090cfc0(3) == 0) {
                                            *(s8 *)(v13 + 60) -= 1;
                                        }
                                        v63 = *(s8 *)(v13 + 61);
                                        if (v63 > 15) {
                                            goto L1809_l;
                                        }
                                        if (v63 <= 10) {
                                            goto L1878_l;
                                        }
                                    } else {
                                        if (v59 > 32) {
                                            if ((*(s8 *)(v13 + 17) == 20 || *(s8 *)(v13 + 18) == 20 || *(s8 *)(v13 + 15) != 0) && *(s8 *)(v58 + 91) > fn_0090cfc0(11) + 10 && *(s8 *)(v13 + 68) > fn_0090cfc0(15) + 6 && fn_0090cfc0(*(s8 *)(v58 + 91)) != 0) {
                                                *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 18) = fn_0090cfc0(2);
                                                if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 18) != 0) {
                                                    *(s8 *)(v13 + 30) = fn_005d61d0(*(s8 *)(v13 + 30), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 18), -125, 125);
                                                }
                                                *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 18) = fn_0090cfc0(2);
                                                if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 18) != 0) {
                                                    *(s8 *)(v13 + 57) = fn_005d61d0(*(s8 *)(v13 + 57), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 18), -125, 125);
                                                }
                                            }
                                            if (*(s8 *)(v13 + 20) == 20 || *(s8 *)(v13 + 21) == 20) {
                                                v62 = *(s16 *)(v13 + 5);
                                                if (v62 > 100 && fn_0090cfc0(v62) > *(s8 *)(v58 + 91) + *(s8 *)(v13 + 60) + 50) {
                                                    *(s16 *)(v13 + 5) -= fn_0090cfc0(6);
                                                }
                                            }
                                            v61 = *(s8 *)(v13 + 27);
                                            if (v61 > 15) {
                                                *(s8 *)(v13 + 27) -= fn_0090cfc0(2);
                                            } else if (v61 > 10 && fn_0090cfc0(3) == 0) {
                                                *(s8 *)(v13 + 27) -= 1;
                                            }
                                            v60 = *(s8 *)(v13 + 54);
                                            if (v60 > 15) {
                                                *(s8 *)(v13 + 54) -= fn_0090cfc0(2);
                                            } else if (v60 > 10 && fn_0090cfc0(3) == 0) {
                                                *(s8 *)(v13 + 54) -= 1;
                                            }
                                            if (*(s8 *)(v13 + 29) == 20 && fn_0090cfc0(3) == 0) {
                                                *(s8 *)(v13 + 29) -= 1;
                                            }
                                            if (*(s8 *)(v13 + 52) > 15 && fn_0090cfc0(3) == 0) {
                                                *(s8 *)(v13 + 52) -= 1;
                                            }
                                            if (*(s8 *)(v13 + 60) > 18 && fn_0090cfc0(3) == 0) {
                                                *(s8 *)(v13 + 60) -= 1;
                                            }
                                            if (*(s8 *)(v13 + 61) == 20 && fn_0090cfc0(3) != 0) {
                                                *(s8 *)(v13 + 61) -= 1;
                                                goto L1878_l;
                                            }
                                            goto L1878_l;
                                        }
                                        if (v59 > 29) {
                                            if (*(s8 *)(v13 + 17) != 20 && *(s8 *)(v13 + 18) != 20 && *(s8 *)(v13 + 15) != 20 && *(s8 *)(v13 + 16) != 20) {
                                                if ((*(s8 *)(v13 + 21) == 20 || *(s8 *)(v13 + 20) == 20 || *(s8 *)(v13 + 19) == 20) && *(s8 *)(v58 + 91) > fn_0090cfc0(6) + 15 && *(s8 *)(v13 + 68) > fn_0090cfc0(11) + 10 && fn_0090cfc0(*(s8 *)(v58 + 91)) != 0 && *(s8 *)(v13 + 30) < 15) {
                                                    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) = fn_0090cfc0(2);
                                                    if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) != 0) {
                                                        *(s8 *)(v13 + 30) = fn_005d61d0(*(s8 *)(v13 + 30), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 14), -125, 125);
                                                    }
                                                }
                                            } else if (*(s8 *)(v58 + 91) > fn_0090cfc0(11) + 10 && *(s8 *)(v13 + 68) > fn_0090cfc0(10) + 6 && fn_0090cfc0(*(s8 *)(v58 + 91)) != 0) {
                                                if (*(s8 *)(v13 + 30) < 15) {
                                                    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) = fn_0090cfc0(2);
                                                    if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) != 0) {
                                                        *(s8 *)(v13 + 30) = fn_005d61d0(*(s8 *)(v13 + 30), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 14), -125, 125);
                                                    }
                                                }
                                                if (*(s8 *)(v13 + 57) < 15) {
                                                    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) = fn_0090cfc0(2);
                                                    if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) != 0) {
                                                        *(s8 *)(v13 + 57) = fn_005d61d0(*(s8 *)(v13 + 57), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 14), -125, 125);
                                                    }
                                                }
                                            }
                                            if (*(s8 *)(v13 + 27) > 18 && fn_0090cfc0(3) == 0) {
                                                *(s8 *)(v13 + 27) -= 1;
                                            }
                                            if (*(s8 *)(v13 + 54) > 18 && fn_0090cfc0(3) == 0) {
                                                *(s8 *)(v13 + 54) -= 1;
                                                goto L1878_l;
                                            }
                                            goto L1878_l;
                                        }
                                        goto L1878_l;
                                    }
                                    if (fn_0090cfc0(3) == 0) {
                                        *(s8 *)(v13 + 61) -= 1;
                                        goto L1878_l;
                                    }
                                    goto L1878_l;
                                L1809_l:;
                                    ;
                                    *(s8 *)(v13 + 61) -= fn_0090cfc0(3);
                                }
                            L1878_l:;
                                ;
                                fn_00538bc0(v58);
                                fn_00547f90(v58);
                                if ((s16)v11 != 0) {
                                    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 1) = 1;
                                }
                            }
                        }
                        if (*(s16 *)(v8 + 11) <= fn_0090cfc0(3000) + 0x1388) {
                            v10 = fn_0090cfc0(10);
                            v4 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                            if (*(u8 *)(v4 + 34) > v10 && *(s16 *)(v8 + 13) > 3000) {
                            } else {
                                goto L1890_l;
                            }
                        } else {
                            v4 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                        }
                        if (((Bits0_4 *)(*(s32 *)v4 * 79 + g_00ae2d0c + 11))->field == 0) {
                            v9 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                            if ((v9 != 0 && ((T *)v9)->fn_005d5a50() != 0 || fn_00544520(v4, 0) != 0) && fn_0090cfc0(17) == 0) {
                                goto L1894_l;
                            }
                        }
                    L1890_l:;
                        ;
                        v7 = fn_0090cfc0(*(s16 *)(v8 + 11));
                        if (v7 <= fn_0090cfc0(0x1e8480) && (v5 == 0 || *(s32 *)(v5 + 87) != 0 || fn_0090cfc0(20) != 0)) {
                            goto L1895_l;
                        }
                    L1894_l:;
                        ;
                        ((T *)((T *)g_00de1f54)->fn_005d5ab0())->fn_00842c00(v4, 1);
                    }
                }
            }
        L1895_l:;
            ;
            v4 = v4 + 110;
            *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6) = v4;
        } while (v4 < *(u32 *)((*(u8 (*)[28])(whole_frame + 24)) + 16));
        if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 1) != 0) {
            fn_00945333(g_00ae2d24, g_00ae236c, 4, (u32)fn_005d6220);
            for (v1 = 0; v1 < g_00ae236c; v1 = v1 + 1) {
                *(s16 *)(*(s32 *)(g_00ae2d24 + v1 * 4) + 5) = *(s16 *)(g_00ae2d20 + v1 * 2);
                v3 = *(s32 *)(g_00ae2d24 + v1 * 4);
                v2 = *(s16 *)(v3 + 7);
                if (*(s16 *)(v3 + 5) > v2) {
                    *(s16 *)(v3 + 5) = v2;
                }
            }
        }
    }
}
