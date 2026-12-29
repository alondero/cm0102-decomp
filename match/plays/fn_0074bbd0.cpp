#include "game.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
void before() {}

void Media::format_press_question_news(s32 a1, s32 a2, CompText *a3)
{
    u8 whole_frame[12120];
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    Club *v3;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    char *v22;
    Club *v23;
    Club *v24;
    s32 v25;
    s32 v26;
    s32 v27;
    char *v28;
    Club *v29;
    Club *v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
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
    s8 v55;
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
    Club *v84;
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
    Competition *v96;
    char *v97;
    s32 v98;
    Competition *v99;
    char *v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s32 v106;
    s32 v107;
    Competition *v108;
    char *v109;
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
    s8 v134;
    s8 v135;
    s8 v136;
    s32 v137;
    s32 v138;
    s32 v139;
    Club *v140;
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
    s8 v159;
    s8 v160;
    s32 v161;
    s32 v162;
    s32 v163;
    Competition *v164;
    char *v165;
    s32 v166;
    s8 v167;
    Club *v168;
    s32 v169;
    s32 v170;
    Club *v171;
    Club *v172;
    s32 v173;
    Club *v174;
    Club *v175;
    s32 v176;
    s32 v177;
    s32 v178;
    s32 v179;
    s32 v180;
    s32 v181;
    s32 v182;
    Club *v183;
    char *v184;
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
    s8 v201;
    s8 v202;
    s8 v203;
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
    s8 v214;
    s8 v215;
    s8 v216;
    u32 v217;
    s32 v218;
    s32 v219;
    Club *v220;
    Club *v221;
    s32 v222;
    Nation *v223;
    Person *v224;
    s32 v225;
    Club *v226;
    s8 v227;
    s8 v228;
    s8 v229;
    s8 v230;
    s8 v231;
    s8 v232;
    s8 v233;
    s8 v234;
    s8 v235;
    s8 v236;
    Held0t1f o_frame_0;
    ((NewsObject *)a1)->get_value(0);
    v15 = ((NewsObject *)a1)->get_value(1);
    v218 = ((NewsObject *)a1)->get_value(2);
    ((NewsObject *)a1)->get_value(3);
    v2 = ((NewsObject *)a1)->get_value(4);
    v36 = ((NewsObject *)a1)->get_value(5);
    v35 = ((NewsObject *)a1)->get_value(6);
    v20 = ((NewsObject *)a1)->get_value(7);
    v16 = ((NewsObject *)a1)->get_value(9);
    v37 = ((NewsObject *)a1)->get_value(10);
    v27 = ((NewsObject *)a1)->get_value(11);
    v30 = (Club *)((NewsObject *)a1)->get_value(12);
    v29 = (Club *)((NewsObject *)a1)->get_value(13);
    v28 = (char *)((NewsObject *)a1)->get_value(14);
    v14 = ((NewsObject *)a1)->get_value(15);
    v24 = (Club *)((NewsObject *)a1)->get_value(16);
    v23 = (Club *)((NewsObject *)a1)->get_value(17);
    v22 = (char *)((NewsObject *)a1)->get_value(18);
    v25 = ((NewsObject *)a1)->get_value(19);
    *(s8 *)&whole_frame[3] = 20;
    if (v25 != 0) {
        read_match_record(a1, (u32)&whole_frame[3], (u32)&o_frame_0);
    }
    v79 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v34 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v169 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v170 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v145 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v52 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v58 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v51 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v119 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v219 = ((NewsObject *)a1)->get_value((*(s8 *)&whole_frame[3])++);
    v38 = *(s32 *)((u32)page_managers + current_page * 768);
    v26 = v27 * 110;
    v39 = v26 + *(s32 *)g_00ae23bc;
    format_name_by_indexes(v30, v29, v28, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[416], 120, 1, v27);
    if (v14 > -1) {
        format_name_by_indexes(v24, v23, v22, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[292], 120, 1, v14);
        format_name_by_indexes(v24, v23, v22, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[1288], 120, 5, v14);
    } else {
        strcpy((char *)(s8 *)*(u8 (*)[120])(s32)&whole_frame[292], g_00a53ad4);
        strcpy((char *)(s8 *)*(u8 (*)[120])(s32)&whole_frame[1288], g_00a53acc);
    }
    v49 = 0;
    v222 = 0;
    v224 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    v226 = clubs;
    if (v224 != 0) {
        v225 = v2 * 9;
        if (v224->club != 0) {
            v49 = 0;
            v222 = 0;
            if ((s32)v224->club->nation == *(s32 *)((s32)v226 + v2 * 5 + v225 * 64 + 83)) {
                v49 = 1;
                v222 = 0;
                if (*(s32 *)v224->club->nation == g_009cf2e4) {
                    v222 = 1;
                    v49 = 1;
                }
            }
        } else {
            v223 = v224->nation;
            v49 = 0;
            v222 = 0;
            if (*(s32 *)((s32)v226 + v2 * 5 + v225 * 64 + 83) == (s32)v223) {
                v49 = 1;
                v222 = 0;
                if (*(s32 *)v223 == g_009cf2e4) {
                    v222 = 1;
                    v49 = 1;
                }
            }
        }
    }
    v221 = clubs;
    if (v2 != -1 && v218 != -1 && v219 != -1) {
        v220 = &v221[v2];
        if (v220->nation == 0 || v49 == 0) {
            if (v222 != 0) {
                if (is_human_club(v220) == 0 || v2 % 2 != v16 % 2) {
                    goto L24_l;
                }
            } else {
                goto L24_l;
            }
        }
        ((RbArgentina2 *)pundit_manager)->get_pundit_name(v218, v219, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], (u32)&whole_frame[11]);
        v167 = *(s8 *)&whole_frame[11];
        goto L62_l;
    }
L24_l:;
    ;
    v217 = v218 - 1;
    switch ((s32)v217) {
    case 0:
        if (v49 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a242cc);
            break;
        }
        get_nation_adjective(clubs[v2].nation, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 22);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24294, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
        break;
    case 1:
        if (v49 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24284);
        } else {
            get_nation_adjective(clubs[v2].nation, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 23);
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24250, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
            break;
        }
        break;
    case 2:
        if (v49 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24238);
        } else {
            get_nation_adjective(clubs[v2].nation, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 24);
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24208, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
            break;
        }
        break;
    case 3:
        if (v49 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a241f4);
        } else {
            get_nation_adjective(clubs[v2].nation, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 24);
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a241bc, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
            break;
        }
        break;
    case 4:
        if (v49 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a241b0);
            v167 = get_current_language() == 8;
            goto L61_l;
        }
        get_nation_adjective(clubs[v2].nation, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 25);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24184, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
        v167 = get_current_language() == 8;
        goto L61_l;
    case 5:
        if (v49 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24174);
        } else {
            get_nation_adjective(clubs[v2].nation, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 26);
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24144, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
            break;
        }
        break;
    default:
        if (v49 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a2413c);
        } else {
            get_nation_adjective(clubs[v2].nation, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 26);
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1088], g_00a24110, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
            break;
        }
        break;
    }
    v167 = 0;
L61_l:;
    ;
    *(s8 *)&whole_frame[11] = v167;
L62_l:;
    ;
    if (a2 != 0) {
        if (v16 == 80) {
            if (v25 == 0) {
                *(s8 *)text_buffer = 0;
                goto L870_l;
            }
            v216 = *(s8 *)((u8 *)&o_frame_0 + 25);
            v215 = *(s8 *)((u8 *)&o_frame_0 + 26);
            v214 = v216;
            if (v216 >= v215) {
                v214 = v215;
            }
            if (v216 > v215) {
                v215 = v216;
            }
            print_to_text((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[32], g_0098c114, v215, v214);
            switch (v15) {
            default:
                v213 = *(s8 *)((u8 *)&o_frame_0 + 25);
                v212 = *(s8 *)((u8 *)&o_frame_0 + 26);
                if (v14 > -1) {
                    if (v213 - v212 > 3) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a539c8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                        goto L839_l;
                    }
                    v80 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v81 = v80 * 9;
                    if (v213 + v212 > 5) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a538b0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v80 * 5 + (s32)clubs + v81 * 64 + 55), *(s8 *)(v80 * 5 + (s32)clubs + v81 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v80 * 5 + (s32)clubs + v81 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                        goto L839_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a537a0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v80 * 5 + (s32)clubs + v81 * 64 + 55), *(s8 *)(v80 * 5 + (s32)clubs + v81 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v80 * 5 + (s32)clubs + v81 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                    goto L839_l;
                }
                if (v213 - v212 > 3) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a536d4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name);
                } else {
                    v130 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v131 = v130 * 9;
                    if (v213 + v212 > 5) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a53608, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v130 * 5 + (s32)clubs + v131 * 64 + 55), *(s8 *)(v130 * 5 + (s32)clubs + v131 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v130 * 5 + (s32)clubs + v131 * 64 + 4);
                    } else {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a53548, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v130 * 5 + (s32)clubs + v131 * 64 + 55), *(s8 *)(v130 * 5 + (s32)clubs + v131 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v130 * 5 + (s32)clubs + v131 * 64 + 4);
                    }
                }
                break;
            case 1:
                v209 = *(s8 *)((u8 *)&o_frame_0 + 25);
                v208 = *(s8 *)((u8 *)&o_frame_0 + 26);
                if (v14 > -1) {
                    if (v209 - v208 > 3) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a53418, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, v79, clubs[v2].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                        goto L870_l;
                    }
                    v210 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v211 = v210 * 9;
                    if (v209 + v208 > 5) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a532dc, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v210 * 5 + (s32)clubs + v211 * 64 + 55), *(s8 *)(v210 * 5 + (s32)clubs + v211 * 64 + 55), *(s8 *)(v210 * 5 + (s32)clubs + v211 * 64 + 82), *(s8 *)(v210 * 5 + (s32)clubs + v211 * 64 + 82), v79, clubs[v2].short_name, v210 * 5 + (s32)clubs + v211 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v210 * 5 + (s32)clubs + v211 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                        goto L870_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a531ac, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v210 * 5 + (s32)clubs + v211 * 64 + 55), *(s8 *)(v210 * 5 + (s32)clubs + v211 * 64 + 55), *(s8 *)(v210 * 5 + (s32)clubs + v211 * 64 + 82), *(s8 *)(v210 * 5 + (s32)clubs + v211 * 64 + 82), v79, clubs[v2].short_name, v210 * 5 + (s32)clubs + v211 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v210 * 5 + (s32)clubs + v211 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                    goto L870_l;
                }
                if (v209 - v208 > 3) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a530f8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, v79, clubs[v2].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                } else {
                    v128 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v129 = v128 * 9;
                    if (v209 + v208 > 5) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a53038, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v128 * 5 + (s32)clubs + v129 * 64 + 55), *(s8 *)(v128 * 5 + (s32)clubs + v129 * 64 + 55), v79, clubs[v2].short_name, v128 * 5 + (s32)clubs + v129 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                    } else {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52f84, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v128 * 5 + (s32)clubs + v129 * 64 + 55), *(s8 *)(v128 * 5 + (s32)clubs + v129 * 64 + 55), v79, clubs[v2].short_name, v128 * 5 + (s32)clubs + v129 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                    }
                }
                break;
            case 0:
                v205 = *(s8 *)((u8 *)&o_frame_0 + 25);
                v204 = *(s8 *)((u8 *)&o_frame_0 + 26);
                if (v14 > -1) {
                    if (v205 - v204 > 3) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52e9c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name);
                        goto L870_l;
                    }
                    v206 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v207 = v206 * 9;
                    if (v205 + v204 > 5) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52da4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, 100, *(s8 *)(v206 * 5 + (s32)clubs + v207 * 64 + 55), *(s8 *)(v206 * 5 + (s32)clubs + v207 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[120])(s32)&whole_frame[292], v206 * 5 + (s32)clubs + v207 * 64 + 4);
                        goto L870_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52cc0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, 100, *(s8 *)(v206 * 5 + (s32)clubs + v207 * 64 + 55), *(s8 *)(v206 * 5 + (s32)clubs + v207 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[120])(s32)&whole_frame[292], v206 * 5 + (s32)clubs + v207 * 64 + 4);
                    goto L870_l;
                }
                if (v205 - v204 > 3) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52c08, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name);
                } else {
                    v126 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v127 = v126 * 9;
                    if (v205 + v204 > 5) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52b40, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v126 * 5 + (s32)clubs + v127 * 64 + 55), *(s8 *)(v126 * 5 + (s32)clubs + v127 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v126 * 5 + (s32)clubs + v127 * 64 + 4);
                    } else {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52a8c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v126 * 5 + (s32)clubs + v127 * 64 + 55), *(s8 *)(v126 * 5 + (s32)clubs + v127 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v126 * 5 + (s32)clubs + v127 * 64 + 4);
                    }
                }
                break;
            }
        } else if (v16 == 81) {
            if (v25 == 0) {
                *(s8 *)text_buffer = 0;
                goto L870_l;
            }
            v203 = *(s8 *)((u8 *)&o_frame_0 + 25);
            v202 = *(s8 *)((u8 *)&o_frame_0 + 26);
            v201 = v203;
            if (v203 >= v202) {
                v201 = v202;
            }
            if (v203 > v202) {
                v202 = v203;
            }
            print_to_text((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[32], g_0098c114, v202, v201);
            switch (v15) {
            default:
                v199 = *(s32 *)((u8 *)&o_frame_0 + 21);
                v200 = v199 * 9;
                if (v14 > -1) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52994, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v199 * 5 + (s32)clubs + v200 * 64 + 55), *(s8 *)(v199 * 5 + (s32)clubs + v200 * 64 + 55), clubs[v2].short_name, v199 * 5 + (s32)clubs + v200 * 64 + 56, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v79, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                    goto L870_l;
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a528f0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v199 * 5 + (s32)clubs + v200 * 64 + 55), *(s8 *)(v199 * 5 + (s32)clubs + v200 * 64 + 55), clubs[v2].short_name, v199 * 5 + (s32)clubs + v200 * 64 + 56, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v79);
                goto L870_l;
            case 1:
                v124 = *(s32 *)((u8 *)&o_frame_0 + 21);
                v125 = v124 * 9;
                if (v14 > -1) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52814, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v124 * 5 + (s32)clubs + v125 * 64 + 55), *(s8 *)(v124 * 5 + (s32)clubs + v125 * 64 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v124 * 5 + (s32)clubs + v125 * 64 + 4, v79);
                    goto L870_l;
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52764, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v124 * 5 + (s32)clubs + v125 * 64 + 55), *(s8 *)(v124 * 5 + (s32)clubs + v125 * 64 + 55), clubs[v2].short_name, v79, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v124 * 5 + (s32)clubs + v125 * 64 + 4);
                break;
            case 0:
                v77 = *(s32 *)((u8 *)&o_frame_0 + 21);
                v78 = v77 * 9;
                if (v14 > -1) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a5263c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v77 * 5 + (s32)clubs + v78 * 64 + 55), *(s8 *)(v77 * 5 + (s32)clubs + v78 * 64 + 55), clubs[v2].short_name, v79, v77 * 5 + (s32)clubs + v78 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                    goto L839_l;
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a5258c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v77 * 5 + (s32)clubs + v78 * 64 + 55), *(s8 *)(v77 * 5 + (s32)clubs + v78 * 64 + 55), clubs[v2].short_name, v79, v77 * 5 + (s32)clubs + v78 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                break;
            }
        } else {
            if (v16 == 63) {
                switch (v15) {
                default:
                    v48 = v2 * 9;
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a524d0, *(s8 *)((s32)clubs + v2 * 5 + v48 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v48 * 64 + 82), (s32)clubs + v2 * 5 + v48 * 64 + 56);
                        goto L867_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a52404, *(s8 *)((s32)clubs + v2 * 5 + v48 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v48 * 64 + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v48 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v48 * 64 + 83) + 82), (s32)clubs + v2 * 5 + v48 * 64 + 56, *(s32 *)((s32)clubs + v2 * 5 + v48 * 64 + 83) + 56);
                    goto L870_l;
                case 1:
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a522f4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                        goto L870_l;
                    }
                    v76 = v2 * 581;
                    get_nation_adjective((Nation *)*(s32 *)(v76 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a521c0, *(s8 *)(v76 + (s32)clubs + 82), *(s8 *)(v76 + (s32)clubs + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, 100, 100, &clubs->short_name[v76], competitions[v20].short_name, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                    goto L839_l;
                case 0:
                    if (v14 > -1) {
                        if (v52 > -1 && v58 > -1) {
                            { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[107]);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a520bc, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[107], *(s8 *)&whole_frame[107], clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name); }
                            break;
                        }
                        if (v51 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51fe0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                            goto L754_l;
                        }
                    }
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51ef8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                        goto L870_l;
                    }
                    v75 = v2 * 581;
                    get_nation_adjective((Nation *)*(s32 *)(v75 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51df0, *(s8 *)(v75 + (s32)clubs + 82), *(s8 *)(v75 + (s32)clubs + 82), 100, 100, competitions[v20].short_name_gender, competitions[v20].short_name_gender, &clubs->short_name[v75], (u32)*(u8 (*)[120])(s32)&whole_frame[152], competitions[v20].short_name);
                    goto L839_l;
                }
            } else if (v16 == 95) {
                switch (v15) {
                default:
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51d10, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                        goto L870_l;
                    }
                    v74 = v2 * 581;
                    get_nation_adjective((Nation *)*(s32 *)(v74 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51c0c, 100, 100, *(s8 *)(v74 + (s32)clubs + 82), *(s8 *)(v74 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v74], competitions[v20].name);
                    goto L839_l;
                case 1:
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51b50, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                        goto L870_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51a78, clubs[v2].nation->short_name_gender, clubs[v2].nation->short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].nation->short_name, clubs[v2].short_name, competitions[v20].short_name);
                    goto L839_l;
                case 0:
                    if (v14 > -1) {
                        if (v52 > -1 && v58 > -1) {
                            { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[98]);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51988, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[98], *(s8 *)&whole_frame[98], clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name); }
                            break;
                        }
                        if (v51 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a518bc, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                            goto L754_l;
                        }
                    }
                    v47 = v2 * 9;
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51804, *(s8 *)((s32)clubs + v2 * 5 + v47 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v47 * 64 + 82), (s32)clubs + v2 * 5 + v47 * 64 + 56);
                        goto L867_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51730, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v47 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v47 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v47 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v47 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v47 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v47 * 64 + 56);
                    goto L870_l;
                }
            } else if (v16 == 96) {
                switch (v15) {
                default:
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a5164c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                        goto L870_l;
                    }
                    v73 = v2 * 581;
                    get_nation_adjective((Nation *)*(s32 *)(v73 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51544, 100, 100, *(s8 *)(v73 + (s32)clubs + 82), *(s8 *)(v73 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v73], competitions[v20].name);
                    goto L839_l;
                case 1:
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51484, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                        goto L870_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a513a8, clubs[v2].nation->short_name_gender, clubs[v2].nation->short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].nation->short_name, clubs[v2].short_name, competitions[v20].short_name);
                    goto L839_l;
                case 0:
                    if (v14 > -1) {
                        if (v52 > -1 && v58 > -1) {
                            { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[106]);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a512a4, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[106], *(s8 *)&whole_frame[106], clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name); }
                            break;
                        }
                        if (v51 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a511c4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                            goto L754_l;
                        }
                    }
                    v46 = v2 * 9;
                    if (v49 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51128, *(s8 *)((s32)clubs + v2 * 5 + v46 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v46 * 64 + 82), (s32)clubs + v2 * 5 + v46 * 64 + 56);
                        goto L867_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a51070, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v46 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v46 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v46 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v46 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v46 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v46 * 64 + 56);
                    goto L870_l;
                }
            } else {
                if (v16 == 66) {
                    if (v15 != 0) {
                        if (v49 != 0) {
                            if (v34 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50fac, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                goto L870_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50efc, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                        } else {
                            v72 = v2 * 581;
                            get_nation_adjective((Nation *)*(s32 *)(v72 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                            if (v34 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50e18, *(s8 *)(v72 + (s32)clubs + 82), *(s8 *)(v72 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, 100, 100, &clubs->short_name[v72], competitions[v20].name, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                                goto L839_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50d44, *(s8 *)(v72 + (s32)clubs + 82), *(s8 *)(v72 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, 100, 100, &clubs->short_name[v72], competitions[v20].name, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                            goto L839_l;
                        }
                    } else {
                        if (v14 > -1) {
                            if (v52 > -1 && v58 > -1) {
                                v109 = format_job_title(v58, 0, 0, (u32)&whole_frame[84]);
                                v108 = competitions;
                                v107 = v20 * 53;
                                if (v34 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50c58, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[84], *(s8 *)&whole_frame[84], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)((s32)v108 + v20 + v107 * 2 + 82), *(s8 *)((s32)v108 + v20 + v107 * 2 + 82), clubs[v52].short_name, v109, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (s32)v108 + v20 + v107 * 2 + 56);
                                    goto L742_l;
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50b70, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[84], *(s8 *)&whole_frame[84], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)((s32)v108 + v20 + v107 * 2 + 82), *(s8 *)((s32)v108 + v20 + v107 * 2 + 82), clubs[v52].short_name, v109, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (s32)v108 + v20 + v107 * 2 + 56);
                                goto L742_l;
                            }
                            if (v51 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50ab8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                                goto L754_l;
                            }
                        }
                        if (v49 != 0) {
                            if (v34 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50a0c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                goto L870_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a5095c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                        } else {
                            v71 = v2 * 581;
                            get_nation_adjective((Nation *)*(s32 *)(v71 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 27);
                            if (v34 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50898, 100, 100, *(s8 *)(v71 + (s32)clubs + 82), *(s8 *)(v71 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v71], competitions[v20].name);
                                goto L839_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a507cc, 100, 100, *(s8 *)(v71 + (s32)clubs + 82), *(s8 *)(v71 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v71], competitions[v20].name);
                            goto L839_l;
                        }
                    }
                } else if (v16 == 67) {
                    switch (v15) {
                    default:
                        v45 = v2 * 9;
                        if (v49 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a506f4, *(s8 *)((s32)clubs + v2 * 5 + v45 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v45 * 64 + 82), (s32)clubs + v2 * 5 + v45 * 64 + 56);
                            goto L867_l;
                        }
                        v198 = v2 * 5 + v45 * 64;
                        get_nation_adjective((Nation *)*(s32 *)(v198 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50600, *(s8 *)(*(s32 *)(v198 + (s32)clubs + 83) + 82), *(s8 *)(*(s32 *)(v198 + (s32)clubs + 83) + 82), *(s8 *)(v198 + (s32)clubs + 82), *(s8 *)(v198 + (s32)clubs + 82), *(s32 *)(v198 + (s32)clubs + 83) + 56, &clubs->short_name[v198]);
                        goto L870_l;
                    case 1:
                        if (v49 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50528, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                            goto L870_l;
                        }
                        v70 = v2 * 581;
                        get_nation_adjective((Nation *)*(s32 *)(v70 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50430, *(s8 *)(v70 + (s32)clubs + 82), *(s8 *)(v70 + (s32)clubs + 82), 100, 100, competitions[v20].name_gender, competitions[v20].name_gender, &clubs->short_name[v70], (u32)*(u8 (*)[120])(s32)&whole_frame[152], competitions[v20].name);
                        goto L839_l;
                    case 0:
                        if (v14 > -1) {
                            if (v52 > -1 && v58 > -1) {
                                { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[109]);
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50330, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[109], *(s8 *)&whole_frame[109], clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name); }
                                goto L742_l;
                            }
                            if (v51 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50268, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                                goto L754_l;
                            }
                        }
                        if (v49 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a501c8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, 100, clubs[v2].short_name, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                            goto L870_l;
                        }
                        v197 = v2 * 581;
                        get_nation_adjective((Nation *)*(s32 *)(v197 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50108, *(s8 *)(v197 + (s32)clubs + 82), *(s8 *)(v197 + (s32)clubs + 82), 100, 100, 100, &clubs->short_name[v197], (u32)*(u8 (*)[120])(s32)&whole_frame[152], (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                        goto L870_l;
                    }
                } else {
                    if (v16 == 68) {
                        if (v15 != 0) {
                            if (v34 != 0) {
                                v195 = (s32)clubs + v2;
                                v194 = v2 * 580 + v195;
                                v193 = v194;
                                v196 = *(s32 *)*(s32 *)(v194 + 83);
                                if (v169 != v196 && v170 != v196) {
                                    if (v170 > -1) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a50004, *(s8 *)(v193 + 82), *(s8 *)(v193 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), v193 + 56, competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                        goto L870_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4ff2c, *(s8 *)(v193 + 82), *(s8 *)(v193 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), v193 + 56, competitions[v20].name, g_00ae23a8 + v169 * 290 + 56);
                                    goto L870_l;
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4fe70, *(s8 *)(v193 + 82), *(s8 *)(v193 + 82), competitions[v20].name_gender, competitions[v20].name_gender, v193 + 56, competitions[v20].name);
                                goto L870_l;
                            }
                            v191 = (s32)clubs + v2;
                            v190 = v2 * 580 + v191;
                            v189 = v190;
                            v192 = *(s32 *)*(s32 *)(v190 + 83);
                            if (v169 != v192 && v170 != v192) {
                                if (v170 > -1) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4fd80, *(s8 *)(v189 + 82), *(s8 *)(v189 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), v189 + 56, competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                    goto L870_l;
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4fcc0, *(s8 *)(v189 + 82), *(s8 *)(v189 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), v189 + 56, competitions[v20].name, g_00ae23a8 + v169 * 290 + 56);
                                goto L870_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4fc1c, *(s8 *)(v189 + 82), *(s8 *)(v189 + 82), competitions[v20].name_gender, competitions[v20].name_gender, v189 + 56, competitions[v20].name);
                            goto L870_l;
                        }
                        if (v34 != 0) {
                            v175 = clubs;
                            v106 = v2 * 581;
                            v188 = *(s32 *)*(s32 *)(v106 + (s32)v175 + 83);
                            if (v169 != v188 && v170 != v188) {
                                if (v170 > -1) {
                                    if (v14 > -1) {
                                        if (v52 > -1 && v58 > -1) {
                                            { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[103]);
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4fb00, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[103], *(s8 *)&whole_frame[103], *(s8 *)(v106 + (s32)clubs + 82), *(s8 *)(v106 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v106], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56); }
                                            goto L320_l;
                                        }
                                        if (v51 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4fa00, *(s8 *)(v106 + (s32)v175 + 82), *(s8 *)(v106 + (s32)v175 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v175->short_name[v106], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                            goto L870_l;
                                        }
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f918, *(s8 *)(v106 + (s32)v175 + 82), *(s8 *)(v106 + (s32)v175 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), &v175->short_name[v106], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                    goto L353_l;
                                }
                                if (v14 > -1) {
                                    if (v52 > -1 && v58 > -1) {
                                        { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[97]);
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f828, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[97], *(s8 *)&whole_frame[97], *(s8 *)(v106 + (s32)clubs + 82), *(s8 *)(v106 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v106], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56); }
                                        goto L362_l;
                                    }
                                    if (v51 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f750, *(s8 *)(v106 + (s32)v175 + 82), *(s8 *)(v106 + (s32)v175 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v175->short_name[v106], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56);
                                        goto L870_l;
                                    }
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f690, *(s8 *)(v106 + (s32)v175 + 82), *(s8 *)(v106 + (s32)v175 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), &v175->short_name[v106], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56);
                                goto L870_l;
                            }
                            if (v14 > -1) {
                                if (v52 > -1 && v58 > -1) {
                                    { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[101]);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f5b4, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[101], *(s8 *)&whole_frame[101], *(s8 *)(v106 + (s32)clubs + 82), *(s8 *)(v106 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v106], competitions[v20].name); }
                                    goto L742_l;
                                }
                                if (v51 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f4f4, *(s8 *)(v106 + (s32)v175 + 82), *(s8 *)(v106 + (s32)v175 + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v175->short_name[v106], competitions[v20].name);
                                    goto L870_l;
                                }
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f44c, *(s8 *)(v106 + (s32)v175 + 82), *(s8 *)(v106 + (s32)v175 + 82), competitions[v20].name_gender, competitions[v20].name_gender, &v175->short_name[v106], competitions[v20].name);
                            goto L870_l;
                        }
                        v174 = clubs;
                        v105 = v2 * 581;
                        v187 = *(s32 *)*(s32 *)(v105 + (s32)v174 + 83);
                        if (v169 != v187 && v170 != v187) {
                            if (v170 > -1) {
                                if (v14 > -1) {
                                    if (v52 > -1 && v58 > -1) {
                                        { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[117]);
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f334, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[117], *(s8 *)&whole_frame[117], *(s8 *)(v105 + (s32)clubs + 82), *(s8 *)(v105 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v105], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56); }
                                        goto L320_l;
                                    }
                                    if (v51 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f234, *(s8 *)(v105 + (s32)v174 + 82), *(s8 *)(v105 + (s32)v174 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v174->short_name[v105], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                        goto L870_l;
                                    }
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f148, *(s8 *)(v105 + (s32)v174 + 82), *(s8 *)(v105 + (s32)v174 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), &v174->short_name[v105], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                goto L353_l;
                            }
                            if (v14 > -1) {
                                if (v52 > -1 && v58 > -1) {
                                    { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[119]);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4f050, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[119], *(s8 *)&whole_frame[119], *(s8 *)(v105 + (s32)clubs + 82), *(s8 *)(v105 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v105], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56); }
                                    goto L362_l;
                                }
                                if (v51 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4ef7c, *(s8 *)(v105 + (s32)v174 + 82), *(s8 *)(v105 + (s32)v174 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v174->short_name[v105], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56);
                                    goto L870_l;
                                }
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4eeb8, *(s8 *)(v105 + (s32)v174 + 82), *(s8 *)(v105 + (s32)v174 + 82), competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), &v174->short_name[v105], competitions[v20].name, g_00ae23a8 + v169 * 290 + 56);
                            goto L870_l;
                        }
                        if (v14 > -1) {
                            if (v52 > -1 && v58 > -1) {
                                { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[110]);
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4edd8, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[110], *(s8 *)&whole_frame[110], *(s8 *)(v105 + (s32)clubs + 82), *(s8 *)(v105 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v105], competitions[v20].name); }
                                goto L742_l;
                            }
                            if (v51 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4ed18, *(s8 *)(v105 + (s32)v174 + 82), *(s8 *)(v105 + (s32)v174 + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v174->short_name[v105], competitions[v20].name);
                                goto L870_l;
                            }
                        }
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4ec68, *(s8 *)(v105 + (s32)v174 + 82), *(s8 *)(v105 + (s32)v174 + 82), competitions[v20].name_gender, competitions[v20].name_gender, &v174->short_name[v105], competitions[v20].name);
                        goto L870_l;
                    }
                    if (v16 == 90) {
                        switch (v15) {
                        default:
                            v173 = v2 * 9;
                            if (v34 != 0) {
                                v172 = (Club *)((s32)clubs + v2 * 5 + v173 * 64);
                                v186 = *(s32 *)v172->nation;
                                if (v169 != v186 && v170 != v186) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4eb10, v172->short_name_gender, v172->short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, v167, v167, v172->short_name_gender, v172->short_name_gender, v172->short_name, competitions[v20].name, (u32)*(u8 (*)[200])(s32)&whole_frame[1088], v172->short_name);
                                    goto L870_l;
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e9bc, v172->short_name_gender, v172->short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, v167, v167, v172->short_name_gender, v172->short_name_gender, v172->short_name, competitions[v20].name, (u32)*(u8 (*)[200])(s32)&whole_frame[1088], v172->short_name);
                                goto L353_l;
                            }
                            v183 = (Club *)((s32)clubs + v2 * 5 + v173 * 64);
                            v185 = *(s32 *)v183->nation;
                            if (v169 != v185 && v170 != v185) {
                                v184 = v183->short_name;
                                if (v170 > -1) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e824, v183->short_name_gender, v183->short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), v167, v167, v183->short_name_gender, v183->short_name_gender, v184, competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56, (u32)*(u8 (*)[200])(s32)&whole_frame[1088], v184);
                                    goto L870_l;
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e6b4, v183->short_name_gender, v183->short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), v167, v167, v183->short_name_gender, v183->short_name_gender, v184, competitions[v20].name, g_00ae23a8 + v169 * 290 + 56, (u32)*(u8 (*)[200])(s32)&whole_frame[1088], v184);
                                goto L870_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e57c, v183->short_name_gender, v183->short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, v167, v167, v183->short_name, competitions[v20].name, (u32)*(u8 (*)[200])(s32)&whole_frame[1088]);
                            goto L870_l;
                        case 1:
                            v89 = v2 * 9;
                            if (v34 != 0) {
                                v180 = v89 * 16 + v2;
                                v181 = (s32)clubs + v2;
                                v179 = v181 + v180 * 4;
                                v182 = *(s32 *)*(s32 *)(v181 + v180 * 4 + 83);
                                if (v169 != v182 && v170 != v182) {
                                    if (v170 > -1) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e440, *(s8 *)(v179 + 82), *(s8 *)(v179 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(v179 + 82), *(s8 *)(v179 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), v179 + 56, competitions[v20].short_name, v179 + 56, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                        goto L870_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e32c, *(s8 *)(v179 + 82), *(s8 *)(v179 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(v179 + 82), *(s8 *)(v179 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), v179 + 56, competitions[v20].short_name, v179 + 56, g_00ae23a8 + v169 * 290 + 56);
                                    goto L870_l;
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e23c, *(s8 *)(v179 + 82), *(s8 *)(v179 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(v179 + 82), *(s8 *)(v179 + 82), v179 + 56, competitions[v20].short_name, v179 + 56);
                                goto L870_l;
                            }
                            v88 = v89 * 16 + v2;
                            v90 = (s32)clubs + v2;
                            v87 = v90 + v88 * 4;
                            v178 = *(s32 *)*(s32 *)(v90 + v88 * 4 + 83);
                            if (v169 != v178 && v170 != v178) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e1b8, *(s8 *)(v87 + 82), *(s8 *)(v87 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, v87 + 56, competitions[v20].short_name);
                                goto L795_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4e128, *(s8 *)(v87 + 82), *(s8 *)(v87 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, v87 + 56, competitions[v20].short_name);
                            goto L870_l;
                        case 0:
                            if (v34 != 0) {
                                v171 = clubs;
                                v104 = v2 * 581;
                                v177 = *(s32 *)*(s32 *)(v104 + (s32)v171 + 83);
                                if (v169 != v177 && v170 != v177) {
                                    if (v170 > -1) {
                                        if (v14 > -1) {
                                            if (v52 > -1 && v58 > -1) {
                                                { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[105]);
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4dff4, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[105], *(s8 *)&whole_frame[105], *(s8 *)(v104 + (s32)clubs + 82), *(s8 *)(v104 + (s32)clubs + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v104], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56); }
                                                break;
                                            }
                                            if (v51 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4dedc, *(s8 *)(v104 + (s32)v171 + 82), *(s8 *)(v104 + (s32)v171 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v171->short_name[v104], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                                goto L870_l;
                                            }
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4ddec, *(s8 *)(v104 + (s32)v171 + 82), *(s8 *)(v104 + (s32)v171 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), &v171->short_name[v104], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                        goto L353_l;
                                    }
                                    if (v14 > -1) {
                                        if (v52 > -1 && v58 > -1) {
                                            { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[118]);
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4dce4, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[118], *(s8 *)&whole_frame[118], *(s8 *)(v104 + (s32)clubs + 82), *(s8 *)(v104 + (s32)clubs + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v104], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56); }
                                            goto L362_l;
                                        }
                                        if (v51 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4dbf4, *(s8 *)(v104 + (s32)v171 + 82), *(s8 *)(v104 + (s32)v171 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v171->short_name[v104], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56);
                                            goto L870_l;
                                        }
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4db2c, *(s8 *)(v104 + (s32)v171 + 82), *(s8 *)(v104 + (s32)v171 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), &v171->short_name[v104], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56);
                                    goto L870_l;
                                }
                                if (v14 > -1) {
                                    if (v52 > -1 && v58 > -1) {
                                        { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[102]);
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4da4c, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[102], *(s8 *)&whole_frame[102], *(s8 *)(v104 + (s32)clubs + 82), *(s8 *)(v104 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v104], competitions[v20].name); }
                                        goto L742_l;
                                    }
                                    if (v51 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d984, *(s8 *)(v104 + (s32)v171 + 82), *(s8 *)(v104 + (s32)v171 + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v171->short_name[v104], competitions[v20].name);
                                        goto L870_l;
                                    }
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d8e0, *(s8 *)(v104 + (s32)v171 + 82), *(s8 *)(v104 + (s32)v171 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, &v171->short_name[v104], competitions[v20].short_name);
                                goto L870_l;
                            }
                            v168 = clubs;
                            v103 = v2 * 581;
                            v176 = *(s32 *)*(s32 *)(v103 + (s32)v168 + 83);
                            if (v169 != v176 && v170 != v176) {
                                if (v170 > -1) {
                                    if (v14 > -1) {
                                        if (v52 > -1 && v58 > -1) {
                                            { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[104]);
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d7b0, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[104], *(s8 *)&whole_frame[104], *(s8 *)(v103 + (s32)clubs + 82), *(s8 *)(v103 + (s32)clubs + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v103], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56); }
                                            break;
                                        }
                                        if (v51 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d698, *(s8 *)(v103 + (s32)v168 + 82), *(s8 *)(v103 + (s32)v168 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v168->short_name[v103], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                            goto L870_l;
                                        }
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d5ac, *(s8 *)(v103 + (s32)v168 + 82), *(s8 *)(v103 + (s32)v168 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), *(s8 *)(g_00ae23a8 + v170 * 290 + 82), &v168->short_name[v103], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56, g_00ae23a8 + v170 * 290 + 56);
                                    goto L353_l;
                                }
                                if (v14 > -1) {
                                    if (v52 > -1 && v58 > -1) {
                                        { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[99]);
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d4a4, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[99], *(s8 *)&whole_frame[99], *(s8 *)(v103 + (s32)clubs + 82), *(s8 *)(v103 + (s32)clubs + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v103], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56); }
                                        goto L362_l;
                                    }
                                    if (v51 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d3b8, *(s8 *)(v103 + (s32)v168 + 82), *(s8 *)(v103 + (s32)v168 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v168->short_name[v103], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56);
                                        goto L870_l;
                                    }
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d2f4, *(s8 *)(v103 + (s32)v168 + 82), *(s8 *)(v103 + (s32)v168 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, *(s8 *)(g_00ae23a8 + v169 * 290 + 82), *(s8 *)(g_00ae23a8 + v169 * 290 + 82), &v168->short_name[v103], competitions[v20].short_name, g_00ae23a8 + v169 * 290 + 56);
                                goto L870_l;
                            }
                            if (v14 > -1) {
                                if (v52 > -1 && v58 > -1) {
                                    { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[111]);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d214, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[111], *(s8 *)&whole_frame[111], *(s8 *)(v103 + (s32)clubs + 82), *(s8 *)(v103 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v103], competitions[v20].name); }
                                    goto L742_l;
                                }
                                if (v51 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d150, *(s8 *)(v103 + (s32)v168 + 82), *(s8 *)(v103 + (s32)v168 + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &v168->short_name[v103], competitions[v20].name);
                                    goto L870_l;
                                }
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4d0ac, *(s8 *)(v103 + (s32)v168 + 82), *(s8 *)(v103 + (s32)v168 + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, &v168->short_name[v103], competitions[v20].short_name);
                            goto L870_l;
                        }
                    } else {
                        if (v16 == 92) {
                            switch (v15) {
                            default:
                                v166 = v2 * 9;
                                if (v34 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4cf38, *(s8 *)((s32)clubs + v2 * 5 + v166 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v166 * 64 + 82), competitions[v20].name_gender, competitions[v20].name_gender, v167, v167, *(s8 *)((s32)clubs + v2 * 5 + v166 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v166 * 64 + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v166 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v166 * 64 + 83) + 82), (s32)clubs + v2 * 5 + v166 * 64 + 56, competitions[v20].name, (u32)*(u8 (*)[200])(s32)&whole_frame[1088], (s32)clubs + v2 * 5 + v166 * 64 + 56, *(s32 *)((s32)clubs + v2 * 5 + v166 * 64 + 83) + 56);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4cdd0, *(s8 *)((s32)clubs + v2 * 5 + v166 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v166 * 64 + 82), competitions[v20].name_gender, competitions[v20].name_gender, v167, v167, *(s8 *)((s32)clubs + v2 * 5 + v166 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v166 * 64 + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v166 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v166 * 64 + 83) + 82), (s32)clubs + v2 * 5 + v166 * 64 + 56, competitions[v20].name, (u32)*(u8 (*)[200])(s32)&whole_frame[1088], (s32)clubs + v2 * 5 + v166 * 64 + 56, *(s32 *)((s32)clubs + v2 * 5 + v166 * 64 + 83) + 56);
                                }
                                break;
                            case 1:
                                if (v49 != 0) {
                                    if (v34 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4cd04, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                                        break;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4cc80, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                                } else {
                                    v162 = v2 * 581;
                                    get_nation_adjective((Nation *)*(s32 *)(v162 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                    v161 = v20 * 53;
                                    if (v34 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4cb94, *(s8 *)(v162 + (s32)clubs + 82), *(s8 *)(v162 + (s32)clubs + 82), *(s8 *)((s32)competitions + v20 + v161 * 2 + 82), *(s8 *)((s32)competitions + v20 + v161 * 2 + 82), 100, 100, &clubs->short_name[v162], (s32)competitions + v20 + v161 * 2 + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                                        break;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4caec, *(s8 *)(v162 + (s32)clubs + 82), *(s8 *)(v162 + (s32)clubs + 82), *(s8 *)((s32)competitions + v20 + v161 * 2 + 82), *(s8 *)((s32)competitions + v20 + v161 * 2 + 82), 100, 100, &clubs->short_name[v162], (s32)competitions + v20 + v161 * 2 + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                                    break;
                                }
                                break;
                            case 0:
                                if (v14 > -1) {
                                    if (v52 > -1 && v58 > -1) {
                                        v165 = format_job_title(v58, 0, 0, (u32)&whole_frame[86]);
                                        v164 = competitions;
                                        v163 = v20 * 53;
                                        if (v34 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4ca14, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[86], *(s8 *)&whole_frame[86], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)((s32)v164 + v20 + v163 * 2 + 82), *(s8 *)((s32)v164 + v20 + v163 * 2 + 82), clubs[v52].short_name, v165, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (s32)v164 + v20 + v163 * 2 + 56);
                                        } else {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4c940, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[86], *(s8 *)&whole_frame[86], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)((s32)v164 + v20 + v163 * 2 + 82), *(s8 *)((s32)v164 + v20 + v163 * 2 + 82), clubs[v52].short_name, v165, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (s32)v164 + v20 + v163 * 2 + 56);
                                        }
                                        break;
                                    }
                                    if (v51 != 0) {
                                        if (v34 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4c884, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                                        } else {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4c7cc, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                                        }
                                        break;
                                    }
                                }
                                if (v49 != 0) {
                                    if (v34 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4c730, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                                    } else {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4c694, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                                        break;
                                    }
                                } else {
                                    if (v34 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4c5dc, clubs[v2].nation->short_name_gender, clubs[v2].nation->short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].nation->short_name, clubs[v2].short_name, competitions[v20].short_name);
                                        break;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4c524, clubs[v2].nation->short_name_gender, clubs[v2].nation->short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].nation->short_name, clubs[v2].short_name, competitions[v20].short_name);
                                    break;
                                }
                                break;
                            }
                            if (v25 != 0) {
                                v160 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                v159 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                if (v160 > v159) {
                                    print_to_text((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[32], g_0098c114, v160, v159);
                                    if (v14 > -1 && v15 == 0) {
                                        v158 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                        v157 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                        if (v158 - v157 > 3) {
                                            format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c4a0, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1288], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                                        } else {
                                            v155 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                            v156 = v155 * 9;
                                            if (v158 + v157 > 5) {
                                                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c404, 100, *(s8 *)((s32)clubs + v155 * 5 + v156 * 64 + 55), *(s8 *)((s32)clubs + v155 * 5 + v156 * 64 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[1288], (s32)clubs + v155 * 5 + v156 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                                            } else {
                                                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c380, 100, *(s8 *)((s32)clubs + v155 * 5 + v156 * 64 + 55), *(s8 *)((s32)clubs + v155 * 5 + v156 * 64 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[1288], (s32)clubs + v155 * 5 + v156 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                                            }
                                        }
                                    } else {
                                        v154 = (v2 + v15) % 3;
                                        if (v154 != 0) {
                                            v153 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                            v152 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                            if (v154 != 1) {
                                                if (v153 - v152 > 3) {
                                                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c2fc, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name);
                                                } else {
                                                    v147 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                                    if (v153 + v152 > 5) {
                                                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c27c, clubs[v147].name_gender, clubs[v147].name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[v147].name);
                                                        goto L627_l;
                                                    }
                                                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c204, clubs[v147].name_gender, clubs[v147].name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[v147].name);
                                                }
                                            } else {
                                                if (v153 - v152 > 3) {
                                                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c184, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                                                    goto L627_l;
                                                }
                                                v150 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                                v151 = v150 * 9;
                                                if (v153 + v152 > 5) {
                                                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c0ec, *(s8 *)((s32)clubs + v150 * 5 + v151 * 64 + 55), *(s8 *)((s32)clubs + v150 * 5 + v151 * 64 + 55), (s32)clubs + v150 * 5 + v151 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                                                    goto L627_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4c06c, *(s8 *)((s32)clubs + v150 * 5 + v151 * 64 + 55), *(s8 *)((s32)clubs + v150 * 5 + v151 * 64 + 55), (s32)clubs + v150 * 5 + v151 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[32]);
                                            }
                                        } else {
                                            v149 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                            v148 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                            if (v149 - v148 > 3) {
                                                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4bfd4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name);
                                            } else {
                                                v146 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                                if (v149 + v148 > 5) {
                                                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4bf3c, clubs[v146].name_gender, clubs[v146].name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[v146].name);
                                                    goto L627_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4beb0, clubs[v146].name_gender, clubs[v146].name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[v146].name);
                                            }
                                        }
                                    }
                                } else {
                                    goto L870_l;
                                }
                            } else {
                                goto L870_l;
                            }
                        } else {
                            if (v16 == 91) {
                                {
                                Money o_frame_168(v145);
                                format_money_amount((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[1036], 50, ((Cash *)(u8 *)&o_frame_168)->get_converted_amount(6), 6);
                                switch (v15) {
                                default:
                                    if (v49 != 0) {
                                        if (v14 > -1) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4bdd4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name, (u32)*(u8 (*)[52])(s32)&whole_frame[1036], (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                                            goto L870_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4bd1c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name, (u32)*(u8 (*)[52])(s32)&whole_frame[1036]);
                                    } else {
                                        v141 = v2 * 581;
                                        get_nation_adjective((Nation *)*(s32 *)(v141 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                        v140 = clubs;
                                        v142 = *(s32 *)(v141 + (s32)v140 + 83);
                                        v143 = *(s8 *)(v141 + (s32)v140 + 82);
                                        v144 = *(s8 *)(v142 + 82);
                                        if (v14 > -1) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4bc20, v144, v144, v143, v143, v142 + 56, &v140->short_name[v141], (u32)*(u8 (*)[52])(s32)&whole_frame[1036], (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                                            goto L870_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4bb4c, v144, v144, v143, v143, v142 + 56, &v140->short_name[v141], (u32)*(u8 (*)[52])(s32)&whole_frame[1036]);
                                        goto L484_l;
                                    }
                                    break;
                                case 1:
                                    if (v14 > -1) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4ba4c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name, (u32)*(u8 (*)[120])(s32)&whole_frame[416], (u32)*(u8 (*)[52])(s32)&whole_frame[1036], (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                                        goto L870_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b9b8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name, (u32)*(u8 (*)[52])(s32)&whole_frame[1036]);
                                    break;
                                case 0:
                                    if (v34 != 0) {
                                        if (v14 > -1) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b8d0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[1036], (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].name);
                                        } else {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b818, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[1036], clubs[v2].short_name, competitions[v20].name);
                                            goto L484_l;
                                        }
                                    } else if (v14 > -1) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b730, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[1036], (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].name);
                                    } else {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b674, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[1036], clubs[v2].short_name, competitions[v20].name);
                                        goto L484_l;
                                    }
                                    goto L870_l;
                                }
                                }
                                goto L870_l;
                            L484_l:;
                                ;
                                goto L870_l;
                            }
                            if (v16 == 82) {
                                switch (v15) {
                                default:
                                    v50 = v2 * 9;
                                    if (v49 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b508, *(s8 *)((s32)clubs + v2 * 5 + v50 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v50 * 64 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[292], (s32)clubs + v2 * 5 + v50 * 64 + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                                        goto L853_l;
                                    }
                                    v138 = v2 * 5 + v50 * 64;
                                    get_nation_adjective((Nation *)*(s32 *)(v138 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 30);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b378, *(s8 *)(v138 + (s32)clubs + 82), *(s8 *)(v138 + (s32)clubs + 82), 100, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[292], &clubs->short_name[v138], (u32)*(u8 (*)[120])(s32)&whole_frame[152], (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                                    break;
                                case 1:
                                    v137 = v2 * 9;
                                    if (v49 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b254, *(s8 *)((s32)clubs + v2 * 5 + v137 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v137 * 64 + 82), (s32)clubs + v2 * 5 + v137 * 64 + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                                        goto L870_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b114, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v137 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v137 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v137 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v137 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v137 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v137 * 64 + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                                    break;
                                case 0:
                                    v91 = v2 * 9;
                                    if (v49 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4b068, *(s8 *)((s32)clubs + v2 * 5 + v91 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v91 * 64 + 82), (s32)clubs + v2 * 5 + v91 * 64 + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                                        goto L773_l;
                                    }
                                    v139 = v2 * 5 + v91 * 64;
                                    get_nation_adjective((Nation *)*(s32 *)(v139 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4af98, *(s8 *)(v139 + (s32)clubs + 82), *(s8 *)(v139 + (s32)clubs + 82), 100, 100, &clubs->short_name[v139], (u32)*(u8 (*)[120])(s32)&whole_frame[152], (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                                    goto L870_l;
                                }
                            } else if (v16 == 62) {
                                switch (v15) {
                                default:
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4aea0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                                    goto L870_l;
                                case 1:
                                    if (v49 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4adc8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                                        goto L795_l;
                                    }
                                    v69 = v2 * 581;
                                    get_nation_adjective((Nation *)*(s32 *)(v69 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 31);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4accc, 100, 100, *(s8 *)(v69 + (s32)clubs + 82), *(s8 *)(v69 + (s32)clubs + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v69], competitions[v20].short_name);
                                    goto L839_l;
                                case 0:
                                    if (v49 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4abc4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, clubs[v2].short_name, competitions[v20].short_name);
                                        goto L870_l;
                                    }
                                    v68 = v2 * 581;
                                    get_nation_adjective((Nation *)*(s32 *)(v68 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4aa9c, *(s8 *)(v68 + (s32)clubs + 82), *(s8 *)(v68 + (s32)clubs + 82), competitions[v20].short_name_gender, competitions[v20].short_name_gender, 100, 100, &clubs->short_name[v68], competitions[v20].short_name, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                                    goto L839_l;
                                }
                            } else if (v16 == 94) {
                                switch (v15) {
                                default:
                                    if (v49 != 0) {
                                        v44 = v2 * 9;
                                        if (v34 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a9fc, *(s8 *)((s32)clubs + v2 * 5 + v44 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v44 * 64 + 82), (s32)clubs + v2 * 5 + v44 * 64 + 56);
                                            goto L867_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a960, *(s8 *)((s32)clubs + v2 * 5 + v44 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v44 * 64 + 82), (s32)clubs + v2 * 5 + v44 * 64 + 56);
                                        goto L867_l;
                                    }
                                    v85 = v2 * 581;
                                    get_nation_adjective((Nation *)*(s32 *)(v85 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                    v84 = clubs;
                                    v86 = *(s8 *)(v85 + (s32)v84 + 82);
                                    v83 = (s32)&v84->short_name[v85];
                                    if (v34 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a898, v86, v86, 100, 100, v83, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                                        goto L795_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a7dc, v86, v86, 100, 100, v83, (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                                    goto L795_l;
                                case 2:
                                    if (v49 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a714, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                        goto L870_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a638, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].nation->short_name_gender, clubs[v2].nation->short_name_gender, clubs[v2].short_name, competitions[v20].name, clubs[v2].nation->short_name);
                                    goto L870_l;
                                case 1:
                                    if (v34 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a4ec, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, 100, clubs[v2].short_name, competitions[v20].name, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                                        goto L870_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a3ac, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, 100, clubs[v2].short_name, competitions[v20].name, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                                    break;
                                case 0:
                                    if (v49 != 0) {
                                        if (v34 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a2d0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                            goto L795_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a20c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                        goto L870_l;
                                    }
                                    v67 = v2 * 581;
                                    get_nation_adjective((Nation *)*(s32 *)(v67 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                    v66 = v20 * 53;
                                    if (v34 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a114, 100, 100, *(s8 *)(v67 + (s32)clubs + 82), *(s8 *)(v67 + (s32)clubs + 82), *(s8 *)((s32)competitions + v20 + v66 * 2 + 55), *(s8 *)((s32)competitions + v20 + v66 * 2 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v67], (s32)competitions + v20 + v66 * 2 + 4);
                                        goto L839_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4a02c, 100, 100, *(s8 *)(v67 + (s32)clubs + 82), *(s8 *)(v67 + (s32)clubs + 82), *(s8 *)((s32)competitions + v20 + v66 * 2 + 55), *(s8 *)((s32)competitions + v20 + v66 * 2 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v67], (s32)competitions + v20 + v66 * 2 + 4);
                                    goto L839_l;
                                }
                            } else if (v16 == 60) {
                                switch (v15) {
                                default:
                                    v43 = v2 * 9;
                                    if (v49 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49f30, *(s8 *)((s32)clubs + v2 * 5 + v43 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v43 * 64 + 82), (s32)clubs + v2 * 5 + v43 * 64 + 56);
                                        goto L867_l;
                                    }
                                    v82 = v2 * 5 + v43 * 64;
                                    get_nation_adjective((Nation *)*(s32 *)(v82 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 23);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49e14, *(s8 *)(v82 + (s32)clubs + 82), *(s8 *)(v82 + (s32)clubs + 82), 100, 100, &clubs->short_name[v82], (u32)*(u8 (*)[120])(s32)&whole_frame[152]);
                                    goto L795_l;
                                case 1:
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49cec, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                    goto L870_l;
                                case 0:
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49c44, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                    goto L870_l;
                                }
                            } else {
                                if (v16 == 61) {
                                    if (v25 == 0) {
                                        *(s8 *)text_buffer = 0;
                                        goto L870_l;
                                    }
                                    v136 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                    v135 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                    v134 = v136;
                                    if (v136 >= v135) {
                                        v134 = v135;
                                    }
                                    if (v136 > v135) {
                                        v135 = v136;
                                    }
                                    print_to_text((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[32], g_0098c114, v135, v134);
                                    v123 = *(s32 *)((u8 *)&o_frame_0 + 12);
                                    v122 = *(s32 *)((u8 *)&o_frame_0 + 14);
                                    if ((s16)v123 == 0 && (s16)v122 == 0) {
                                        switch (v15) {
                                        default:
                                            v93 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                            v94 = v93 * 9;
                                            if (*(s8 *)((u8 *)&o_frame_0 + 25) == *(s8 *)((u8 *)&o_frame_0 + 26)) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49b80, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v93 * 5 + (s32)clubs + v94 * 64 + 55), *(s8 *)(v93 * 5 + (s32)clubs + v94 * 64 + 55), clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v93 * 5 + (s32)clubs + v94 * 64 + 4);
                                                goto L557_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49abc, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v93 * 5 + (s32)clubs + v94 * 64 + 55), *(s8 *)(v93 * 5 + (s32)clubs + v94 * 64 + 55), clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v93 * 5 + (s32)clubs + v94 * 64 + 4);
                                            goto L754_l;
                                        case 2:
                                            v132 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                            v133 = v132 * 9;
                                            if (*(s8 *)((u8 *)&o_frame_0 + 25) == *(s8 *)((u8 *)&o_frame_0 + 26)) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a499e0, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v132 * 5 + (s32)clubs + v133 * 64 + 55), *(s8 *)(v132 * 5 + (s32)clubs + v133 * 64 + 55), *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v132 * 5 + (s32)clubs + v133 * 64 + 4, (u32)*(u8 (*)[200])(s32)&whole_frame[1088]);
                                                goto L557_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49904, clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v132 * 5 + (s32)clubs + v133 * 64 + 55), *(s8 *)(v132 * 5 + (s32)clubs + v133 * 64 + 55), *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v132 * 5 + (s32)clubs + v133 * 64 + 4, (u32)*(u8 (*)[200])(s32)&whole_frame[1088]);
                                            goto L870_l;
                                        case 1:
                                            v56 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                            v57 = v56 * 9;
                                            if (*(s8 *)((u8 *)&o_frame_0 + 25) == *(s8 *)((u8 *)&o_frame_0 + 26)) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4981c, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v56 * 5 + (s32)clubs + v57 * 64 + 55), *(s8 *)(v56 * 5 + (s32)clubs + v57 * 64 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[1088], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v56 * 5 + (s32)clubs + v57 * 64 + 4);
                                                if (v119 != 1) {
                                                    goto L558_l;
                                                }
                                            } else {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49728, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)(v56 * 5 + (s32)clubs + v57 * 64 + 55), *(s8 *)(v56 * 5 + (s32)clubs + v57 * 64 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[1088], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], v56 * 5 + (s32)clubs + v57 * 64 + 4);
                                                goto L848_l;
                                            }
                                            break;
                                        case 0:
                                            if (*(s8 *)((u8 *)&o_frame_0 + 25) == *(s8 *)((u8 *)&o_frame_0 + 26)) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49664, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, clubs[v2].short_name);
                                                if (v119 != 1) {
                                                    goto L558_l;
                                                }
                                            } else {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a49594, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, clubs[v2].short_name);
                                                goto L584_l;
                                            }
                                            break;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a21e0c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                        goto L626_l;
                                    }
                                    format_competition_stage_title(&competitions[*(s32 *)((u8 *)&o_frame_0 + 8)], v123, v122, 1, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1408], 200);
                                    if (strcmp((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[1408], g_009db958) == 0) {
                                        *(s8 *)(u8 (*)[200])(s32)&whole_frame[1408] = 102;
                                    } else if (strcmp((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[1408], g_009b5b40) == 0) {
                                        *(s8 *)(u8 (*)[200])(s32)&whole_frame[1408] = 114;
                                    }
                                    v55 = get_stage_title_gender(0, *(s32 *)((u8 *)&o_frame_0 + 12), *(s32 *)((u8 *)&o_frame_0 + 14), 1);
                                    switch (v15) {
                                    default:
                                        v53 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v54 = v53 * 9;
                                        if (*(s8 *)((u8 *)&o_frame_0 + 25) == *(s8 *)((u8 *)&o_frame_0 + 26)) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a494b4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, v55, v55, *(s8 *)(v53 * 5 + (s32)clubs + v54 * 64 + 55), *(s8 *)(v53 * 5 + (s32)clubs + v54 * 64 + 55), clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[200])(s32)&whole_frame[1408], v53 * 5 + (s32)clubs + v54 * 64 + 4);
                                            break;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a493c8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, v55, v55, *(s8 *)(v53 * 5 + (s32)clubs + v54 * 64 + 55), *(s8 *)(v53 * 5 + (s32)clubs + v54 * 64 + 55), clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[200])(s32)&whole_frame[1408], v53 * 5 + (s32)clubs + v54 * 64 + 4);
                                        goto L848_l;
                                    case 2:
                                        v120 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v121 = v120 * 9;
                                        if (*(s8 *)((u8 *)&o_frame_0 + 25) == *(s8 *)((u8 *)&o_frame_0 + 26)) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a492cc, clubs[v2].short_name_gender, clubs[v2].short_name_gender, v55, v55, *(s8 *)(v120 * 5 + (s32)clubs + v121 * 64 + 55), *(s8 *)(v120 * 5 + (s32)clubs + v121 * 64 + 55), *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[200])(s32)&whole_frame[1408], v120 * 5 + (s32)clubs + v121 * 64 + 4, (u32)*(u8 (*)[200])(s32)&whole_frame[1088]);
                                        } else {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a491c4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, v55, v55, *(s8 *)(v120 * 5 + (s32)clubs + v121 * 64 + 55), *(s8 *)(v120 * 5 + (s32)clubs + v121 * 64 + 55), *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[200])(s32)&whole_frame[1408], v120 * 5 + (s32)clubs + v121 * 64 + 4, (u32)*(u8 (*)[200])(s32)&whole_frame[1088]);
                                            goto L870_l;
                                        }
                                        break;
                                    case 1:
                                        v101 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v102 = v101 * 9;
                                        if (*(s8 *)((u8 *)&o_frame_0 + 25) == *(s8 *)((u8 *)&o_frame_0 + 26)) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a490bc, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], clubs[v2].short_name_gender, clubs[v2].short_name_gender, v55, v55, *(s8 *)(v101 * 5 + (s32)clubs + v102 * 64 + 55), *(s8 *)(v101 * 5 + (s32)clubs + v102 * 64 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[1088], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[200])(s32)&whole_frame[1408], v101 * 5 + (s32)clubs + v102 * 64 + 4);
                                        } else {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48fa8, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], clubs[v2].short_name_gender, clubs[v2].short_name_gender, v55, v55, *(s8 *)(v101 * 5 + (s32)clubs + v102 * 64 + 55), *(s8 *)(v101 * 5 + (s32)clubs + v102 * 64 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[1088], clubs[v2].short_name, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[200])(s32)&whole_frame[1408], v101 * 5 + (s32)clubs + v102 * 64 + 4);
                                            goto L742_l;
                                        }
                                        break;
                                    case 0:
                                        if (*(s8 *)((u8 *)&o_frame_0 + 25) == *(s8 *)((u8 *)&o_frame_0 + 26)) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48ec4, 100, v55, v55, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[200])(s32)&whole_frame[1408], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, clubs[v2].short_name);
                                            if (v119 == 1) {
                                                goto L610_l;
                                            }
                                            if (v119 == 2) {
                                                goto L612_l;
                                            }
                                            goto L613_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48dd4, 100, v55, v55, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, (u32)*(u8 (*)[12])(s32)&whole_frame[32], (u32)*(u8 (*)[200])(s32)&whole_frame[1408], clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, clubs[v2].short_name);
                                        goto L870_l;
                                    }
                                L557_l:;
                                    ;
                                    if (v119 == 1) {
                                        goto L610_l;
                                    }
                                L558_l:;
                                    ;
                                    if (v119 == 2) {
                                        goto L612_l;
                                    }
                                    goto L613_l;
                                L610_l:;
                                    ;
                                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a21e0c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                    goto L626_l;
                                L612_l:;
                                    ;
                                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a21684, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                    goto L626_l;
                                L613_l:;
                                    ;
                                    v118 = v2 * 581;
                                    if (v119 == 3) {
                                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a21dc0, *(s8 *)(v118 + (s32)clubs + 82), *(s8 *)(v118 + (s32)clubs + 82), &clubs->short_name[v118]);
                                    } else if (v119 == 4) {
                                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a21d74, *(s8 *)(v118 + (s32)clubs + 82), *(s8 *)(v118 + (s32)clubs + 82), &clubs->short_name[v118]);
                                    } else {
                                        goto L870_l;
                                    }
                                L626_l:;
                                    ;
                                    goto L627_l;
                                }
                                if (v16 == 99) {
                                    switch (v15) {
                                    default:
                                        if (v49 != 0) {
                                            v117 = v2 * 9;
                                            if (v34 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48d30, *(s8 *)((s32)clubs + v2 * 5 + v117 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v117 * 64 + 82), (s32)clubs + v2 * 5 + v117 * 64 + 56);
                                                goto L870_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48c94, *(s8 *)((s32)clubs + v2 * 5 + v117 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v117 * 64 + 82), (s32)clubs + v2 * 5 + v117 * 64 + 56);
                                            goto L870_l;
                                        }
                                        v116 = v2 * 9;
                                        if (v34 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48bd4, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v116 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v116 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v116 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v116 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v116 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v116 * 64 + 56);
                                            goto L870_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48b1c, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v116 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v116 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v116 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v116 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v116 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v116 * 64 + 56);
                                        goto L870_l;
                                    case 1:
                                        if (v39 == v38) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48a84, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                            goto L870_l;
                                        }
                                        v114 = v2 * 9;
                                        if (v49 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a489b8, *(s8 *)((s32)clubs + v2 * 5 + v114 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v114 * 64 + 82), (s32)clubs + v2 * 5 + v114 * 64 + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                                        } else {
                                            v113 = v2 * 5 + v114 * 64;
                                            get_nation_adjective((Nation *)*(s32 *)(v113 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 27);
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a488c8, 100, 100, *(s8 *)(v113 + (s32)clubs + 82), *(s8 *)(v113 + (s32)clubs + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v113], (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                                            goto L674_l;
                                        }
                                        break;
                                    case 0:
                                        if (v49 != 0) {
                                            if (v34 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48804, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                goto L795_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48768, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                            goto L870_l;
                                        }
                                        if (v34 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48688, clubs[v2].nation->short_name_gender, clubs[v2].nation->short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].nation->short_name, clubs[v2].short_name, competitions[v20].name);
                                            goto L839_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a485d0, clubs[v2].nation->short_name_gender, clubs[v2].nation->short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].nation->short_name, clubs[v2].short_name);
                                        goto L870_l;
                                    }
                                } else if (v16 == 97) {
                                    switch (v15) {
                                    default:
                                        v42 = v2 * 9;
                                        if (v49 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48528, *(s8 *)((s32)clubs + v2 * 5 + v42 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v42 * 64 + 82), (s32)clubs + v2 * 5 + v42 * 64 + 56);
                                            goto L867_l;
                                        }
                                        v115 = v2 * 5 + v42 * 64;
                                        get_nation_adjective((Nation *)*(s32 *)(v115 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48460, 100, 100, *(s8 *)(v115 + (s32)clubs + 82), *(s8 *)(v115 + (s32)clubs + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v115]);
                                        goto L870_l;
                                    case 1:
                                        if (v39 == v38) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a483bc, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                            goto L870_l;
                                        }
                                        v112 = v2 * 9;
                                        if (v49 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a482ec, *(s8 *)((s32)clubs + v2 * 5 + v112 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v112 * 64 + 82), (s32)clubs + v2 * 5 + v112 * 64 + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                                        } else {
                                            v111 = v2 * 5 + v112 * 64;
                                            get_nation_adjective((Nation *)*(s32 *)(v111 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 27);
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a48148, 100, 100, *(s8 *)(v111 + (s32)clubs + 82), *(s8 *)(v111 + (s32)clubs + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v111], (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                                            goto L674_l;
                                        }
                                        break;
                                    case 0:
                                        v110 = v2 * 9;
                                        if (v49 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a480ac, *(s8 *)((s32)clubs + v2 * 5 + v110 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v110 * 64 + 82), (s32)clubs + v2 * 5 + v110 * 64 + 56);
                                            goto L870_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47ff4, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v110 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v110 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v110 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v110 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v110 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v110 * 64 + 56);
                                        goto L870_l;
                                    }
                                } else {
                                    if (v16 == 93) {
                                        if (v15 != 0) {
                                            if (v49 != 0) {
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47f58, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                    goto L795_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47e9c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                goto L870_l;
                                            }
                                            v65 = v2 * 581;
                                            get_nation_adjective((Nation *)*(s32 *)(v65 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                            v64 = v20 * 53;
                                            if (v34 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47dbc, *(s8 *)(v65 + (s32)clubs + 82), *(s8 *)(v65 + (s32)clubs + 82), 100, 100, *(s8 *)((s32)competitions + v20 + v64 * 2 + 55), *(s8 *)((s32)competitions + v20 + v64 * 2 + 55), &clubs->short_name[v65], (u32)*(u8 (*)[120])(s32)&whole_frame[152], (s32)competitions + v20 + v64 * 2 + 4);
                                                goto L839_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47cdc, *(s8 *)(v65 + (s32)clubs + 82), *(s8 *)(v65 + (s32)clubs + 82), 100, 100, *(s8 *)((s32)competitions + v20 + v64 * 2 + 55), *(s8 *)((s32)competitions + v20 + v64 * 2 + 55), &clubs->short_name[v65], (u32)*(u8 (*)[120])(s32)&whole_frame[152], (s32)competitions + v20 + v64 * 2 + 4);
                                            goto L839_l;
                                        }
                                        if (v14 > -1) {
                                            if (v52 > -1 && v58 > -1) {
                                                v100 = format_job_title(v58, 0, 0, (u32)&whole_frame[87]);
                                                v99 = competitions;
                                                v98 = v20 * 53;
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47bf8, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[87], *(s8 *)&whole_frame[87], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)((s32)v99 + v20 + v98 * 2 + 82), *(s8 *)((s32)v99 + v20 + v98 * 2 + 82), clubs[v52].short_name, v100, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (s32)v99 + v20 + v98 * 2 + 56);
                                                    goto L742_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47b0c, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[87], *(s8 *)&whole_frame[87], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)((s32)v99 + v20 + v98 * 2 + 82), *(s8 *)((s32)v99 + v20 + v98 * 2 + 82), clubs[v52].short_name, v100, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (s32)v99 + v20 + v98 * 2 + 56);
                                                goto L742_l;
                                            }
                                            if (v51 != 0) {
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47a48, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                                                    goto L754_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47980, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                                                goto L754_l;
                                            }
                                        }
                                        if (v49 != 0) {
                                            if (v34 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a478e4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                goto L870_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4784c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                            goto L795_l;
                                        }
                                        v63 = v2 * 581;
                                        get_nation_adjective((Nation *)*(s32 *)(v63 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 27);
                                        if (v34 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47798, 100, 100, *(s8 *)(v63 + (s32)clubs + 82), *(s8 *)(v63 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v63], competitions[v20].name);
                                            goto L839_l;
                                        }
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a476e8, 100, 100, *(s8 *)(v63 + (s32)clubs + 82), *(s8 *)(v63 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v63], competitions[v20].name);
                                        goto L839_l;
                                    }
                                    if (v16 == 98) {
                                        switch (v15) {
                                        default:
                                            if (v49 != 0) {
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47620, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                } else {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4755c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                    goto L795_l;
                                                }
                                            } else {
                                                v62 = v2 * 581;
                                                get_nation_adjective((Nation *)*(s32 *)(v62 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47470, 100, 100, *(s8 *)(v62 + (s32)clubs + 82), *(s8 *)(v62 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v62], competitions[v20].name);
                                                    goto L839_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a47388, 100, 100, *(s8 *)(v62 + (s32)clubs + 82), *(s8 *)(v62 + (s32)clubs + 82), competitions[v20].name_gender, competitions[v20].name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v62], competitions[v20].name);
                                                goto L839_l;
                                            }
                                            break;
                                        case 1:
                                            if (v49 != 0) {
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a472a4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                    goto L870_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a471c4, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                goto L795_l;
                                            }
                                            v61 = v2 * 581;
                                            get_nation_adjective((Nation *)*(s32 *)(v61 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                            if (v34 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a470c0, *(s8 *)(v61 + (s32)clubs + 82), *(s8 *)(v61 + (s32)clubs + 82), 100, 100, competitions[v20].name_gender, competitions[v20].name_gender, &clubs->short_name[v61], (u32)*(u8 (*)[120])(s32)&whole_frame[152], competitions[v20].name);
                                                goto L839_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46fc0, *(s8 *)(v61 + (s32)clubs + 82), *(s8 *)(v61 + (s32)clubs + 82), 100, 100, competitions[v20].name_gender, competitions[v20].name_gender, &clubs->short_name[v61], (u32)*(u8 (*)[120])(s32)&whole_frame[152], competitions[v20].name);
                                            goto L839_l;
                                        case 0:
                                            if (v14 > -1) {
                                                if (v52 > -1 && v58 > -1) {
                                                    v97 = format_job_title(v58, 0, 0, (u32)&whole_frame[85]);
                                                    v96 = competitions;
                                                    v95 = v20 * 53;
                                                    if (v34 != 0) {
                                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46ec8, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[85], *(s8 *)&whole_frame[85], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)((s32)v96 + v20 + v95 * 2 + 82), *(s8 *)((s32)v96 + v20 + v95 * 2 + 82), clubs[v52].short_name, v97, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (s32)v96 + v20 + v95 * 2 + 56);
                                                        goto L742_l;
                                                    }
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46dc8, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[85], *(s8 *)&whole_frame[85], clubs[v2].short_name_gender, clubs[v2].short_name_gender, *(s8 *)((s32)v96 + v20 + v95 * 2 + 82), *(s8 *)((s32)v96 + v20 + v95 * 2 + 82), clubs[v52].short_name, v97, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (s32)v96 + v20 + v95 * 2 + 56);
                                                    goto L742_l;
                                                }
                                                if (v51 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46cec, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].short_name_gender, competitions[v20].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, competitions[v20].short_name);
                                                    goto L754_l;
                                                }
                                            }
                                            if (v49 != 0) {
                                                v41 = v2 * 9;
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46c34, *(s8 *)((s32)clubs + v2 * 5 + v41 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v41 * 64 + 82), (s32)clubs + v2 * 5 + v41 * 64 + 56);
                                                    goto L867_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46b7c, *(s8 *)((s32)clubs + v2 * 5 + v41 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v41 * 64 + 82), (s32)clubs + v2 * 5 + v41 * 64 + 56);
                                                goto L867_l;
                                            }
                                            v92 = v2 * 9;
                                            if (v34 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46aa8, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v92 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v92 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v92 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v92 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v92 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v92 * 64 + 56);
                                                goto L870_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a469d4, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v92 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v92 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v92 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v92 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v92 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v92 * 64 + 56);
                                            goto L870_l;
                                        }
                                    } else if (v16 == 64) {
                                        if (v15 != 0) {
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46910, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                        } else {
                                            if (v14 > -1) {
                                                if (v52 > -1 && v58 > -1) {
                                                    { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[108]);
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46824, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[108], *(s8 *)&whole_frame[108], clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name); }
                                                    goto L848_l;
                                                }
                                                if (v51 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46764, clubs[v2].short_name_gender, clubs[v2].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name);
                                                    goto L773_l;
                                                }
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a466b8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name);
                                            goto L870_l;
                                        }
                                    } else if (v16 == 65) {
                                        switch (v15) {
                                        default:
                                            if (v49 != 0) {
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a465f8, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                                    goto L795_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4653c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                            } else {
                                                v60 = v2 * 581;
                                                get_nation_adjective((Nation *)*(s32 *)(v60 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
                                                v59 = v20 * 53;
                                                if (v34 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46458, 100, 100, *(s8 *)(v60 + (s32)clubs + 82), *(s8 *)(v60 + (s32)clubs + 82), *(s8 *)((s32)competitions + v20 + v59 * 2 + 55), *(s8 *)((s32)competitions + v20 + v59 * 2 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v60], (s32)competitions + v20 + v59 * 2 + 4);
                                                    goto L839_l;
                                                }
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4637c, 100, 100, *(s8 *)(v60 + (s32)clubs + 82), *(s8 *)(v60 + (s32)clubs + 82), *(s8 *)((s32)competitions + v20 + v59 * 2 + 55), *(s8 *)((s32)competitions + v20 + v59 * 2 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[152], &clubs->short_name[v60], (s32)competitions + v20 + v59 * 2 + 4);
                                                goto L839_l;
                                            }
                                            break;
                                        case 1:
                                            if (v49 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4628c, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].short_name, competitions[v20].name);
                                            } else {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46180, clubs[v2].nation->short_name_gender, clubs[v2].nation->short_name_gender, clubs[v2].short_name_gender, clubs[v2].short_name_gender, competitions[v20].name_gender, competitions[v20].name_gender, clubs[v2].nation->short_name, clubs[v2].short_name, competitions[v20].name);
                                                goto L839_l;
                                            }
                                            break;
                                        case 0:
                                            if (v14 > -1) {
                                                if (v52 > -1 && v58 > -1) {
                                                    { s32 text = (s32)format_job_title(v58, 0, 0, (u32)&whole_frame[100]);
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a46078, clubs[v52].short_name_gender, clubs[v52].short_name_gender, *(s8 *)&whole_frame[100], *(s8 *)&whole_frame[100], clubs[v2].short_name_gender, clubs[v2].short_name_gender, clubs[v52].short_name, text, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name); }
                                                    goto L848_l;
                                                }
                                                if (v51 != 0) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a45f68, clubs[v2].short_name_gender, clubs[v2].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[292], clubs[v2].short_name, (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                                                    goto L853_l;
                                                }
                                            }
                                            v40 = v2 * 9;
                                            if (v49 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a45ebc, *(s8 *)((s32)clubs + v2 * 5 + v40 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v40 * 64 + 82), (s32)clubs + v2 * 5 + v40 * 64 + 56);
                                                goto L867_l;
                                            }
                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a45df4, *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v40 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v2 * 5 + v40 * 64 + 83) + 82), *(s8 *)((s32)clubs + v2 * 5 + v40 * 64 + 82), *(s8 *)((s32)clubs + v2 * 5 + v40 * 64 + 82), *(s32 *)((s32)clubs + v2 * 5 + v40 * 64 + 83) + 56, (s32)clubs + v2 * 5 + v40 * 64 + 56);
                                            goto L870_l;
                                        }
                                    } else {
                                        print_to_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a45d68, (u32)*(u8 (*)[120])(s32)&whole_frame[292]);
                                        goto L870_l;
                                    }
                                    goto L870_l;
                                }
                                goto L664_l;
                            L674_l:;
                                ;
                                goto L664_l;
                            L848_l:;
                                ;
                                goto L870_l;
                            }
                            goto L870_l;
                        L773_l:;
                            ;
                            goto L870_l;
                        L853_l:;
                            ;
                            goto L870_l;
                        }
                    L627_l:;
                        ;
                        strcat((char *)(s8 *)*(u8 (*)[5000])(s32)&whole_frame[1608], (char *)(s8 *)(u32)*(u8 (*)[500])(s32)&whole_frame[536]);
                        goto L870_l;
                    }
                L320_l:;
                    ;
                    goto L870_l;
                L353_l:;
                    ;
                    goto L870_l;
                L362_l:;
                    ;
                    goto L870_l;
                }
            L795_l:;
                ;
                goto L870_l;
            }
        L742_l:;
            ;
            goto L870_l;
        L754_l:;
            ;
            goto L870_l;
        L867_l:;
            ;
            goto L870_l;
        }
    L584_l:;
        ;
        goto L870_l;
    L664_l:;
        ;
        switch (v37) {
        case 3:
            if (v16 == 61 && v2 % 3 == 0) {
                if (v2 % 4 != 0) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4823c);
                    goto L1078_l;
                }
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45cb8);
                goto L1078_l;
            }
            print_to_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], empty_text);
            goto L1078_l;
        case 2:
            if (v16 == 60) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45090, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1037_l;
            }
            if (v16 == 61) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44fc0, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 93) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44f50, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 99) {
                if (v36 != 0) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44ec8, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1037_l;
                }
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44e2c, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 98) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44ec8, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 97) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44dbc, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1037_l;
            }
            if (v16 == 64) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44d58, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 65) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44d58, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 63) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44cc0, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1037_l;
            }
            if (v16 == 95) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44c44, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 96) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44bcc, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 66) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44b60, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1037_l;
            }
            if (v16 == 67) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44af4, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 68) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44a84, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
            } else {
                if (v16 == 90) {
                    if (v36 != 0) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44a08, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                        goto L1037_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44978, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 92) {
                    v33 = v2 * 9;
                    if (v34 != 0) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a448f4, *(s8 *)(*(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v33 * 64 + 83) + 113) + 30), *(s8 *)(*(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v33 * 64 + 83) + 113) + 30), (u32)*(u8 (*)[120])(s32)&whole_frame[416], *(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v33 * 64 + 83) + 113) + 4);
                        goto L1068_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44874, *(s8 *)(*(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v33 * 64 + 83) + 113) + 30), *(s8 *)(*(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v33 * 64 + 83) + 113) + 30), (u32)*(u8 (*)[120])(s32)&whole_frame[416], *(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v33 * 64 + 83) + 113) + 4);
                    goto L1068_l;
                }
                if (v16 == 91) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a447f4, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                } else {
                    if (v16 == 82) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4476c, (u32)*(u8 (*)[120])(s32)&whole_frame[416], (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                        goto L1079_l;
                    }
                    goto L1074_l;
                }
            }
            break;
        case 1:
            if (v16 == 60) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a446d4, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 61) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44654, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1037_l;
            }
            if (v16 == 93) {
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a445dc, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                goto L1079_l;
            }
            if (v16 == 99) {
                if (v36 != 0) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44520, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                } else {
                    if (v35 != 0) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44480, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                        goto L1037_l;
                    }
                    goto L1038_l;
                }
            } else {
                if (v16 == 98) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44410, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1037_l;
                }
                if (v16 == 97) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a443a4, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 64) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44334, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 65) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a442b8, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1037_l;
                }
                if (v16 == 63) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44248, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 95) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a441d8, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 96) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44178, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1037_l;
                }
                if (v16 == 66) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44114, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 67) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a440bc, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 68) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a44054, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1037_l;
                }
                if (v16 == 90) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a43fe8, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 92) {
                    v32 = v2 * 9;
                    if (v34 != 0) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a43f54, *(s8 *)(*(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v32 * 64 + 83) + 113) + 30), *(s8 *)(*(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v32 * 64 + 83) + 113) + 30), (u32)*(u8 (*)[120])(s32)&whole_frame[416], *(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v32 * 64 + 83) + 113) + 4);
                        goto L1068_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a43ecc, *(s8 *)(*(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v32 * 64 + 83) + 113) + 30), *(s8 *)(*(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v32 * 64 + 83) + 113) + 30), (u32)*(u8 (*)[120])(s32)&whole_frame[416], *(s32 *)(*(s32 *)((s32)clubs + v2 * 5 + v32 * 64 + 83) + 113) + 4);
                    goto L1068_l;
                }
                if (v16 == 91) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a43e70, (u32)*(u8 (*)[120])(s32)&whole_frame[416]);
                    goto L1079_l;
                }
                if (v16 == 82) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a43df0, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[416], (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                    goto L960_l;
                }
                goto L1074_l;
            }
            break;
        default:
            goto L1074_l;
        }
        goto L1079_l;
    L1068_l:;
        ;
        goto L1079_l;
    L1074_l:;
        ;
        print_to_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], empty_text);
        goto L1078_l;
    L839_l:;
        ;
    L870_l:;
        ;
        if (v39 == v38) {
            switch (v37) {
            default:
                print_to_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], empty_text);
                goto L1078_l;
            case 3:
                if (v16 == 61 && v2 % 3 == 0) {
                    if (v2 % 4 != 0) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4823c);
                        goto L1078_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45cb8);
                    goto L1078_l;
                }
                format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a1ba14);
                goto L1078_l;
            case 2:
                if (v16 == 60) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45c5c);
                    goto L1078_l;
                }
                if (v16 == 61) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45bb4);
                    goto L1078_l;
                }
                if (v16 == 93) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45b64);
                    goto L1078_l;
                }
                if (v16 == 99) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45b20);
                    goto L1078_l;
                }
                if (v16 == 98) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45ad4);
                    goto L1078_l;
                }
                if (v16 == 97) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45b20);
                    goto L1078_l;
                }
                if (v16 == 64) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45a88);
                    goto L1078_l;
                }
                if (v16 == 65) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45a34);
                    goto L1078_l;
                }
                if (v16 == 63) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a459e8);
                    goto L1078_l;
                }
                if (v16 == 95) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a459a0);
                    goto L1078_l;
                }
                if (v16 == 96) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45964);
                    goto L1078_l;
                }
                if (v16 == 66) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45924);
                    goto L1078_l;
                }
                if (v16 == 67) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a458f0);
                    goto L1078_l;
                }
                if (v16 == 68) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a458ac);
                    goto L1078_l;
                }
                if (v16 == 90) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4586c);
                    goto L1078_l;
                }
                if (v16 == 92) {
                    if (v34 != 0) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45804, clubs[v2].nation->continent->field_1e, clubs[v2].nation->continent->field_1e, clubs[v2].nation->continent->name);
                        goto L1079_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a457a4, clubs[v2].nation->continent->field_1e, clubs[v2].nation->continent->field_1e, clubs[v2].nation->continent->name);
                } else {
                    if (v16 == 91) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4576c);
                        goto L1078_l;
                    }
                    if (v16 == 82) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4570c, (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                        goto L1037_l;
                    }
                    goto L1038_l;
                }
                break;
            case 1:
                if (v16 == 60) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a456a4);
                    goto L1078_l;
                }
                if (v16 == 61) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4564c);
                    goto L1078_l;
                }
                if (v16 == 93) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45608);
                    goto L1078_l;
                }
                if (v16 == 99) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45590);
                    goto L1078_l;
                }
                if (v16 == 98) {
                    if (v34 != 0) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4554c);
                        goto L1078_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4550c);
                    goto L1078_l;
                }
                if (v16 == 97) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a454c4);
                    goto L1078_l;
                }
                if (v16 == 64) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45480);
                    goto L1078_l;
                }
                if (v16 == 65) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45480);
                    goto L1078_l;
                }
                if (v16 == 63) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45420);
                    goto L1078_l;
                }
                if (v16 == 95) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a453d0);
                    goto L1078_l;
                }
                if (v16 == 96) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a4537c);
                    goto L1078_l;
                }
                if (v16 == 66) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45334);
                    goto L1078_l;
                }
                if (v16 == 67) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a452f0);
                    goto L1078_l;
                }
                if (v16 == 68) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a452ac);
                    goto L1078_l;
                }
                if (v16 == 90) {
                    format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45264);
                    goto L1078_l;
                }
                if (v16 == 92) {
                    if (v34 != 0) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45200, clubs[v2].nation->continent->field_1e, clubs[v2].nation->continent->field_1e, clubs[v2].nation->continent->name);
                    } else {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a451a4, clubs[v2].nation->continent->field_1e, clubs[v2].nation->continent->field_1e, clubs[v2].nation->continent->name);
                        goto L960_l;
                    }
                } else {
                    if (v16 == 91) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45154);
                        goto L1078_l;
                    }
                    if (v16 == 82) {
                        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], g_00a45110);
                        goto L1078_l;
                    }
                    goto L1038_l;
                }
                break;
            }
            goto L1079_l;
        }
        goto L664_l;
    L960_l:;
        ;
        goto L1079_l;
    L1037_l:;
        ;
        goto L1079_l;
    L1038_l:;
        ;
        format_text((char *)(u32)*(u8 (*)[500])(s32)&whole_frame[536], empty_text);
    L1078_l:;
        ;
    L1079_l:;
        ;
        print_to_text((char *)(u32)*(u8 (*)[5500])(s32)&whole_frame[6608], two_string_format, (u32)*(u8 (*)[5000])(s32)&whole_frame[1608], (u32)*(u8 (*)[500])(s32)&whole_frame[536]);
        a3->set_text((char *)(u32)*(u8 (*)[5500])(s32)&whole_frame[6608]);
        if (v14 > -1) {
            v31 = v14 * 110;
            if (matches_person_identity((Person *)(v31 + *(s32 *)g_00ae23bc), v24, v23, v22, 0) != 0) {
                a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[292], 2007, v31 + *(s32 *)g_00ae23bc);
            }
        }
        if (matches_person_identity((Person *)(v26 + *(s32 *)g_00ae23bc), v30, v29, v28, 0) != 0) {
            a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[416], 2007, v26 + *(s32 *)g_00ae23bc);
        }
        if (v25 != 0) {
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&o_frame_0 + 27), *(s32 *)((u8 *)&o_frame_0 + 17), *(s32 *)((u8 *)&o_frame_0 + 21), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2)) != 0) {
                a3->add_replacement((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[32], 2003, *(s32 *)((u8 *)&o_frame_0 + 27));
            }
            a3->add_replacement(clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&o_frame_0 + 21)]);
        }
        if (v14 > -1) {
            v21 = v14 * 110;
            if (matches_person_identity((Person *)(v21 + *(s32 *)g_00ae23bc), v24, v23, v22, 0) != 0) {
                a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[292], 2007, v21 + *(s32 *)g_00ae23bc);
                a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[1288], 2007, v21 + *(s32 *)g_00ae23bc);
            }
        }
        v19 = v20 * 107;
        a3->add_replacement(&competitions->name[v19], 2000, (s32)competitions + v19);
        a3->add_replacement(&competitions->short_name[v19], 2000, (s32)competitions + v19);
        v18 = v2 * 581;
        a3->add_replacement(&clubs->short_name[v18], 2005, v18 + (s32)clubs);
        a3->add_replacement(&clubs->name[v18], 2005, (s32)clubs + v18);
        a3->add_replacement((char *)(*(s32 *)(v18 + (s32)clubs + 83) + 4), 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        a3->add_replacement((char *)(*(s32 *)(v18 + (s32)clubs + 83) + 56), 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 22);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 23);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 24);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 25);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 26);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 27);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 28);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 29);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 30);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
        get_nation_adjective((Nation *)*(s32 *)(v18 + (s32)clubs + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 120, 31);
        a3->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[152], 2005, (s32)get_national_team((Nation *)*(s32 *)(v18 + (s32)clubs + 83)));
    } else {
        v3 = clubs;
        v1 = v2 * 581;
        if (v16 == 80) {
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43dc4, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
        } else if (v16 == 81) {
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43d94, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
        } else if (v16 == 63) {
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43d64, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
        } else if (v16 == 95) {
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43d28, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
        } else if (v16 == 96) {
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43cf0, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
        } else if (v16 != 66 && v16 != 68) {
            if (v16 == 67) {
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43cc4, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
            } else {
                if (v16 == 90) {
                    v13 = *(s8 *)(v1 + (s32)v3 + 82);
                    v12 = (s32)&v3->short_name[v1];
                    if ((v2 + v15 * 90) % 2 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43c94, v13, v13, v12);
                    } else {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43c68, v13, v13, v12);
                    }
                } else {
                    if (v16 == 92) {
                        v17 = (v15 + v2) % 3;
                        if (v17 != 0) {
                            v11 = *(s8 *)(v1 + (s32)v3 + 82);
                            v10 = (s32)&v3->short_name[v1];
                            if (v17 != 1) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43c34, v11, v11, v10);
                                goto L1202_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43bfc, v11, v11, v10);
                            goto L1202_l;
                        }
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43ba4, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(*(s32 *)(*(s32 *)(v1 + (s32)v3 + 83) + 113) + 30), *(s8 *)(*(s32 *)(*(s32 *)(v1 + (s32)v3 + 83) + 113) + 30), &v3->short_name[v1], *(s32 *)(*(s32 *)(v1 + (s32)v3 + 83) + 113) + 4);
                        goto L1203_l;
                    }
                    if (v16 == 82) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43b6c, (u32)*(u8 (*)[120])(s32)&whole_frame[1288]);
                        goto L1203_l;
                    }
                    if (v16 == 91) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43b30, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
                    } else {
                        if (v16 == 62) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43afc, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
                        } else {
                            if (v16 == 94) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43acc, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
                            } else {
                                if (v16 == 60) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43a98, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
                                } else {
                                    if (v16 == 61) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43a64, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
                                    } else {
                                        if (v16 == 99) {
                                            v9 = *(s8 *)(v1 + (s32)v3 + 82);
                                            v8 = (s32)&v3->short_name[v1];
                                            if (v15 != 0) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43a2c, v9, v9, v8);
                                            } else {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a439f8, v9, v9, v8);
                                            }
                                        } else if (v16 == 93) {
                                            v7 = *(s8 *)(v1 + (s32)v3 + 82);
                                            v6 = (s32)&v3->short_name[v1];
                                            if (v14 == -1) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a439cc, v7, v7, v6);
                                            } else {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43988, v7, v7, (u32)*(u8 (*)[120])(s32)&whole_frame[1288], v6);
                                            }
                                        } else {
                                            if (v16 == 98) {
                                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a4395c, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
                                            } else {
                                                if (v16 == 97) {
                                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43930, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
                                                } else {
                                                    if (v16 == 64) {
                                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43900, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
                                                    } else if (v16 == 65) {
                                                        v5 = *(s8 *)(v1 + (s32)v3 + 82);
                                                        v4 = (s32)&v3->short_name[v1];
                                                        if (v14 == -1) {
                                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a438d0, v5, v5, v4);
                                                        } else {
                                                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43888, v5, v5, (u32)*(u8 (*)[120])(s32)&whole_frame[1288], v4);
                                                        }
                                                    } else {
                                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43860, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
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
        } else if (v15 == 0 && v14 > -1) {
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a43800, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[1288], &v3->short_name[v1]);
        } else {
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608], g_00a437c4, *(s8 *)(v1 + (s32)v3 + 82), *(s8 *)(v1 + (s32)v3 + 82), &v3->short_name[v1]);
        }
    L1202_l:;
        ;
    L1203_l:;
        ;
        a3->set_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[1608]);
        a3->add_replacement(&clubs->short_name[v1], 2005, v1 + (s32)clubs);
    }
}
