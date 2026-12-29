#include "game.h"
struct T {
    void draw_wrapped_text(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004aeaf0
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" s32 g_00de1f54;
#pragma pack(1)
namespace here {
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void draw_player_comparison()
{
    struct Frame {
        u8 part_0[7];
        u8 unused_7[1];
        char text_8[12];
        u8 unused_14[4];
        char text_18[23];
        char text_2f[9];
        u8 unused_38[8];
        u8 part_40[3];
        u8 unused_43[1];
        s32 part_44;
        char text_48[16];
        u8 unused_58[8];
        char text_60[200];
        char text_128[200];
        char text_1f0[200];
        char text_2b8[200];
        char text_380[200];
        char text_448[200];
        char text_510[200];
        char text_5d8[200];
        char text_6a0[200];
        char text_768[200];
        char text_830[200];
        char text_8f8[200];
        char text_9c0[200];
        char text_a88[200];
        char text_b50[200];
        char text_c18[200];
        char text_ce0[200];
        char text_da8[200];
        char text_e70[200];
        char text_f38[200];
        char text_1000[200];
        char text_10c8[200];
        u8 unused_1190[5312];
    } frame;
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
    s32 v11;
    u8 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    Person *v17;
    s8 v18;
    Person *v19;
    s8 v20;
    Player *v21;
    s8 v22;
    s8 v23;
    s8 *v24;
    s8 v25;
    Club *v26;
    Person *v27;
    char *v28;
    u8 v29;
    u8 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s8 v35;
    s8 v36;
    Person *v37;
    s8 v38;
    TrainingManager *v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s8 v44;
    s8 *v45;
    s8 v46;
    s32 v47;
    char *v48;
    s32 v49;
    char *v50;
    s32 v51;
    char *v52;
    s32 v53;
    char *v54;
    s32 v55;
    char *v56;
    Player *v57;
    s32 v58;
    s8 v59;
    s8 *v60;
    s8 v61;
    s32 v62;
    char *v63;
    s32 v64;
    char *v65;
    s32 v66;
    char *v67;
    s32 v68;
    char *v69;
    s32 v70;
    char *v71;
    Person *v72;
    Player *v73;
    s32 v74;
    char *v75;
    s32 v76;
    s32 v77;
    Person *v78;
    ScoutManager *v79;
    s16 v80;
    s16 v81;
    s16 v82;
    s32 v83;
    s32 v84;
    s16 v85;
    s32 v86;
    s32 v87;
    s16 v88;
    s16 v89;
    s16 v90;
    s16 v91;
    s16 v92;
    s16 v93;
    s16 v94;
    s16 v95;
    s16 v96;
    s16 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    Display *v102;
    s16 v103;
    s16 v104;
    Person *v105;
    Person *v106;
    s16 v107;
    s16 v108;
    s8 v109;
    s32 v110;
    s8 v111;
    s8 v112;
    s32 v113;
    Person *v114;
    s8 v115;
    s8 v116;
    Person *v117;
    s8 v118;
    s8 v119;
    s8 v120;
    s32 v121;
    s8 v122;
    s32 v123;
    Player *v124;
    s8 *v125;
    s8 v126;
    Player *v127;
    Player *v128;
    Player *v129;
    s8 v130;
    s8 v131;
    s8 v132;
    s8 v133;
    Player *v134;
    s8 v135;
    s8 *v136;
    s8 v137;
    Player *v138;
    s8 v139;
    Player *v140;
    s8 v141;
    s32 v142;
    s8 v143;
    s8 v144;
    s8 v145;
    s8 v146;
    s32 v147;
    s16 v148;
    s8 v149;
    s32 v150;
    s32 v151;
    s32 v152;
    Person *v153;
    Person *v154;
    Player *v155;
    char *v156;
    char *v157;
    s8 v158;
    s16 v159;
    s32 v160;
    Nation *v161;
    Nation *v162;
    Nation *v163;
    Nation *v164;
    Nation *v165;
    Nation *v166;
    Person *v167;
    Nation *v168;
    s32 v169;
    s32 v170;
    s32 v171;
    s32 v172;
    s32 v173;
    s16 v174;
    s32 v175;
    s16 v176;
    s16 v177;
    ScoutManager *v178;
    ScoutManager *v179;
    Text o_frame_0(0);
    fn_004568f0_005a53c0 o_frame_1158[25];
    v179 = (ScoutManager *)*(s32 *)&scout_manager;
    *(s8 *)frame.part_40 = 3;
    *(s8 *)&frame.part_40[1] = 3;
    *(s8 *)&frame.part_40[2] = 3;
    frame.text_2f[0] = 1;
    *(s8 *)&frame.part_44 = 3;
    *(s8 *)((u8 *)&frame.part_44 + 1) = 3;
    *(s8 *)((u8 *)&frame.part_44 + 2) = 3;
    *(s8 *)((u8 *)&frame.part_44 + 3) = 3;
    v154 = v179->get_compared_person(1);
    v178 = (ScoutManager *)*(s32 *)&scout_manager;
    *(s32 *)frame.text_8 = (s32)v154;
    v105 = v178->get_compared_person(2);
    v175 = screens.get_page_value(0);
    screens.get_page_value(1);
    screens.get_page_value(2);
    screens.get_page_value(3);
    v158 = screens.get_page_value(4);
    screens.get_page_value(5);
    screens.get_page_value(6);
    screens.get_page_value(7);
    screens.get_page_value(8);
    screens.get_page_value(20);
    if (g_00b74349 != 0) {
        v177 = cyan_colour;
        *(s16 *)&frame.text_2f[5] = yellow_colour;
    } else {
        v177 = yellow_colour;
        *(s16 *)&frame.text_2f[5] = red_colour;
    }
    v176 = dark_green_colour;
    *(s16 *)frame.text_18 = v177;
    *(s16 *)&frame.text_18[16] = v176;
    if (v154 == 0) {
        if (v105 != 0) {
            *(s32 *)frame.text_8 = v175;
            v153 = (Person *)*(s32 *)frame.text_8;
        } else {
            goto L1014_l;
        }
    } else {
        v153 = v154;
    }
    set_person_background(v153, 0, 0);
    format_person_name(v153, frame.text_2b8, 200, 1);
    if (v105 != 0) {
        format_person_name(v105, frame.text_448, 200, 1);
    }
    v174 = red_colour;
    *(s16 *)&frame.text_18[8] = light_grey_colour;
    *(s16 *)&frame.text_8[8] = v174;
    print_to_text(text_buffer, g_00a859d0, frame.text_2b8, frame.text_448);
    ((CompText *)&o_frame_0)->set_text(text_buffer);
    if (v153 != 0) {
        ((CompText *)&o_frame_0)->add_replacement(frame.text_2b8, 2007, (s32)v153);
    }
    if (v105 != 0) {
        ((CompText *)&o_frame_0)->add_replacement(frame.text_448, 2007, (s32)v105);
    }
    v172 = *(s32 *)&frame.text_8[8];
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 10, 790, 70, 1, 0, 1, 0, 48, v172, -1);
    v173 = get_text_width(4, text_buffer);
    v171 = current_page;
    *(s32 *)frame.part_0 = 0;
    if (v173 < 690) {
        v170 = ((T *)*(s32 *)((u32)page_displays + v171 * 768))->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, v172, -1);
        ((T *)&o_frame_0)->draw_wrapped_text(v170, 100, 790, (u32)frame.part_0, 7, *(s32 *)&frame.text_18[8], 3, 0);
    } else {
        v169 = ((T *)*(s32 *)((u32)page_displays + v171 * 768))->draw_text(100, 25, 790, 55, 1, 0, 1, 0, 1, v172, -1);
        ((T *)&o_frame_0)->draw_wrapped_text(v169, 100, 790, (u32)frame.part_0, 6, *(s32 *)&frame.text_18[8], 3, 0);
    }
    v83 = 0;
    draw_menubar(4, 0);
    ((Date *)(*(s32 *)frame.text_8 + 16))->format_short_numeric_date(frame.text_2b8, 200, 255);
    format_text(frame.text_10c8, g_00a859c0, *(s8 *)(*(s32 *)frame.text_8 + 24));
    format_text(frame.text_1000, g_00a859c0, *(s8 *)&v105->year_of_birth);
    v167 = (Person *)*(s32 *)frame.text_8;
    if (v153->nation != 0) {
        v168 = v167->second_nation;
        v166 = v167->nation;
        if (v168 != v166 && v168 != 0 && v167->international_caps == 0) {
            if (*(s32 *)v168 != g_009cf434) {
                get_nation_adjective(v166, frame.text_60, 200, 12);
                *(s8 *)(u8 (*)[200])(s32)frame.text_60 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_60);
                get_nation_adjective((Nation *)*(s32 *)(*(s32 *)frame.text_8 + 30), frame.text_da8, 200, 12);
                *(s8 *)(u8 (*)[200])(s32)frame.text_da8 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_da8);
                strcat(frame.text_60, g_009b7630);
                strcat(frame.text_60, frame.text_da8);
                v83 = 0;
                goto L30_l;
            }
        }
    }
    v165 = (Nation *)*(s32 *)(*(s32 *)frame.text_8 + 26);
    if (v165 != 0) {
        get_nation_adjective(v165, frame.text_60, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_60 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_60);
    } else {
        *(s8 *)(u8 (*)[200])(s32)frame.text_60 = 0;
    }
L30_l:;
    ;
    v163 = v105->nation;
    if ((s32)v163 != v83 && (((((((((((((((((v164 = v105->second_nation)))))))))))))))), v164 != v163 && (s32)v164 != v83 && v105->international_caps == 0 && *(s32 *)v164 != g_009cf434)) {
        get_nation_adjective(v163, frame.text_128, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_128 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_128);
        get_nation_adjective(v105->second_nation, frame.text_830, 200, 12);
        *(s8 *)(u8 (*)[200])(s32)frame.text_830 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_830);
        strcat(frame.text_128, g_009b7630);
        strcat(frame.text_128, frame.text_830);
        v83 = 0;
    } else {
        if ((s32)v163 != v83) {
            get_nation_adjective(v163, frame.text_128, 200, 12);
            *(s8 *)(u8 (*)[200])(s32)frame.text_128 = fn_009471cd(*(s8 *)(u8 (*)[200])(s32)frame.text_128);
        } else {
            *(s8 *)(u8 (*)[200])(s32)frame.text_128 = 0;
        }
    }
    print_to_text(text_buffer, g_00a859b0, frame.text_10c8, frame.text_60, frame.text_1000, frame.text_128);
    ((CompUtil *)&o_frame_0)->clear_comp_text();
    ((CompText *)&o_frame_0)->set_text(text_buffer);
    v162 = v153->nation;
    if ((s32)v162 != v83) {
        get_nation_adjective(v162, frame.text_60, 200, 12);
        ((CompText *)&o_frame_0)->add_replacement(frame.text_60, 2005, (s32)get_national_team(v153->nation));
    }
    v161 = v105->nation;
    if ((s32)v161 != v83) {
        get_nation_adjective(v161, frame.text_128, 200, 12);
        ((CompText *)&o_frame_0)->add_replacement(frame.text_128, 2005, (s32)get_national_team(v105->nation));
    }
    v160 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 80, 780, 110, 1, v83, 1, v83, 2, v83, -1);
    v159 = yellow_colour;
    *(s32 *)frame.part_0 = v83;
    ((T *)&o_frame_0)->draw_wrapped_text(v160, 110, 780, (u32)frame.part_0, 3, v159, 3, v83);
    if ((s32)v153->player != v83 && v158 != 1) {
        v142 = *(s32 *)frame.text_8;
        format_player_position((Player *)*(s32 *)(v142 + 97), frame.text_2b8, 2000, 1);
        format_player_position(v105->player, frame.text_448, 2000, 1);
        print_to_text(text_buffer, g_00a859d0, frame.text_2b8, frame.text_448);
        screens.draw_label(110, 515, 780, 545, 2, v83, 12, 3, pale_cyan_colour, text_buffer, 1);
    } else {
        if ((s32)v153->club != v83) {
            v157 = format_job_title(v153->club_job, 0, 1, 0);
            strcpy(text_buffer, v157);
        } else if ((s32)v153->national_job_nation != v83) {
            v156 = format_job_title(v153->national_job, 0, 1, 0);
            strcpy(text_buffer, v156);
        } else {
            format_text(text_buffer, g_009b6b04);
        }
        screens.draw_label(110, 515, 780, 545, 2, 0, 12, 3, pale_cyan_colour, text_buffer, 1);
        v142 = *(s32 *)frame.text_8;
        v83 = 0;
    }
    v155 = v153->player;
    *(s32 *)&frame.text_18[8] = 510;
    if ((s32)v155 != v83 && ((s32)v153 == v83 || *(s32 *)v153 < person_count)) {
        g_00de1ce4 = v83;
        defender_difference = v83;
        v152 = current_page * 3;
        g_00de1ce8 = v83;
        v151 = v152 * 256;
        g_00de1cec = v83;
        wing_back_difference = v83;
        v150 = *(s32 *)((u32)page_managers + v151);
        defensive_midfield_difference = v83;
        midfielder_difference = v83;
        attacking_midfield_difference = v83;
        attacking_midfield_difference_2 = v83;
        g_00de1cf4 = v83;
        g_00de1cf6 = v83;
        g_00de1cf8 = v83;
        g_00de1cfa = 1;
        g_00de1cfb = 1;
        g_00de1cfc = 1;
        g_00de1cfe = 1;
        g_00de1cfd = 1;
        g_00de1cff = 1;
        g_00de1d00 = 1;
        g_00dda67e = 1;
        g_00de1d01 = 1;
        g_00de1d02 = 1;
        g_00de1d04 = v83;
        v147 = *(s32 *)(v142 + 97);
        *(s32 *)&frame.text_18[8] = v150;
        v111 = 0;
        v146 = *(s8 *)(v147 + 15);
        v112 = 0;
        if (v146 >= 15) {
            if (v105->player->goalkeeper <= 15) {
                g_00de1ce4 = 35;
                goto L67_l;
            }
            if (v146 > 15) {
                goto L62_l;
            }
        }
        if (v105->player->goalkeeper >= 15) {
            g_00de1ce4 = -35;
            goto L67_l;
        }
        if (v146 < 15) {
            goto L65_l;
        }
    L62_l:;
        ;
        v149 = v105->player->goalkeeper;
        if (v149 >= 15) {
            v148 = v146 - v149;
            g_00de1d04 = 1;
            g_00de1ce4 = v148 * 2;
            goto L67_l;
        }
        if (v146 > 15) {
            goto L66_l;
        }
    L65_l:;
        ;
        v145 = v105->player->goalkeeper;
        g_00de1cfa = 0;
        if (v145 <= 15) {
            goto L67_l;
        }
    L66_l:;
        ;
        g_00de1cfa = 1;
    L67_l:;
        ;
        v144 = *(s8 *)(*(s32 *)(v142 + 97) + 17);
        if (v144 >= 15) {
            if (v105->player->defender <= 15) {
                defender_difference = 35;
                goto L79_l;
            }
            if (v144 > 15) {
                goto L74_l;
            }
        }
        if (v105->player->defender >= 15) {
            defender_difference = -35;
            goto L79_l;
        }
        if (v144 < 15) {
            goto L77_l;
        }
    L74_l:;
        ;
        if (v105->player->defender >= 15) {
            g_00de1cfb = 1;
            defender_difference = (*(s8 *)(*(s32 *)(v142 + 97) + 17) - v105->player->defender) * 2;
            goto L79_l;
        }
        if (v144 > 15) {
            goto L78_l;
        }
    L77_l:;
        ;
        v143 = v105->player->defender;
        g_00de1cfb = 0;
        if (v143 <= 15) {
            goto L79_l;
        }
    L78_l:;
        ;
        g_00de1cfb = 1;
    L79_l:;
        ;
        v141 = *(s8 *)(*(s32 *)(v142 + 97) + 16);
        if (v141 >= 15) {
            if (v105->player->sweeper <= 15) {
                g_00de1cec = 35;
                goto L91_l;
            }
            if (v141 > 15) {
                goto L86_l;
            }
        }
        if (v105->player->sweeper >= 15) {
            g_00de1cec = -35;
            goto L91_l;
        }
        if (v141 < 15) {
            goto L89_l;
        }
    L86_l:;
        ;
        if (v105->player->sweeper >= 15) {
            g_00de1cfe = 1;
            g_00de1cec = (*(s8 *)(*(s32 *)(v142 + 97) + 16) - v105->player->sweeper) * 2;
            goto L91_l;
        }
        if (v141 > 15) {
            goto L91_l;
        }
    L89_l:;
        ;
        if (v105->player->sweeper <= 15) {
            g_00de1cfe = 0;
        }
    L91_l:;
        ;
        v121 = *(s32 *)frame.text_8;
        v136 = (s8 *)*(s32 *)(v121 + 97);
        v139 = v136[17];
        if (v139 >= 15 || v105->player->defender >= 15) {
            v137 = v136[24];
            if (v137 < 15 && v136[23] < 15) {
                v140 = v105->player;
                if (v140->left_side < 15 && v140->right_side < 15) {
                    v111 = 0;
                    goto L98_l;
                }
            }
            if (v139 >= 15 && (v137 >= 15 || v136[23] >= 15)) {
                v138 = v105->player;
                if (v138->left_side < 15 && v138->right_side < 15 && v138->defender < 15) {
                    v111 = 0;
                    v123 = 35;
                    g_00de1ce8 = 35;
                    goto L123_l;
                }
            }
            v134 = v105->player;
            v135 = v134->defender;
            if (v135 >= 15 && (v134->left_side >= 15 || v134->right_side >= 15) && v137 < 15 && v136[23] < 15) {
                if (v136[17] < 15) {
                    g_00de1ce8 = -35;
                    goto L121_l;
                }
            } else if (v136[17] < 15 && (v136[24] >= 15 || v136[23] >= 15) && v135 < 15 && (v134->left_side >= 15 || v134->right_side >= 15)) {
                g_00de1ce8 = 0;
                g_00de1cfc = 0;
                goto L121_l;
            }
            g_00de1cfc = 1;
            g_00de1ce8 = (*(s8 *)(*(s32 *)(v121 + 97) + 17) - v105->player->defender) * 2;
        L121_l:;
            ;
            v111 = 0;
            goto L122_l;
        }
    L98_l:;
        ;
        g_00de1cfc = 0;
    L122_l:;
        ;
        v123 = 35;
    L123_l:;
        ;
        v133 = *(s8 *)(*(s32 *)(v121 + 97) + 22);
        if (v133 >= 15) {
            if (v105->player->wing_back <= 15) {
                wing_back_difference = v123;
                goto L135_l;
            }
            if (v133 > 15) {
                goto L130_l;
            }
        }
        if (v105->player->wing_back >= 15) {
            wing_back_difference = -35;
            goto L135_l;
        }
        if (v133 < 15) {
            goto L133_l;
        }
    L130_l:;
        ;
        if (v105->player->wing_back >= 15) {
            g_00de1cfd = 1;
            wing_back_difference = (*(s8 *)(*(s32 *)(v121 + 97) + 22) - v105->player->wing_back) * 2;
            goto L135_l;
        }
        if (v133 > 15) {
            goto L135_l;
        }
    L133_l:;
        ;
        if (v105->player->wing_back <= 15) {
            g_00de1cfd = 0;
        }
    L135_l:;
        ;
        v132 = *(s8 *)(*(s32 *)(v121 + 97) + 19);
        if (v132 >= 15) {
            if (v105->player->midfielder <= 15) {
                midfielder_difference = v123;
                goto L147_l;
            }
            if (v132 > 15) {
                goto L142_l;
            }
        }
        if (v105->player->midfielder >= 15) {
            midfielder_difference = -35;
            goto L147_l;
        }
        if (v132 < 15) {
            goto L145_l;
        }
    L142_l:;
        ;
        if (v105->player->midfielder >= 15) {
            g_00de1d00 = 1;
            midfielder_difference = (*(s8 *)(*(s32 *)(v121 + 97) + 19) - v105->player->midfielder) * 2;
            goto L147_l;
        }
        if (v132 > 15) {
            goto L147_l;
        }
    L145_l:;
        ;
        if (v105->player->midfielder <= 15) {
            g_00de1d00 = 0;
        }
    L147_l:;
        ;
        v131 = *(s8 *)(*(s32 *)(v121 + 97) + 18);
        if (v131 >= 15) {
            if (v105->player->defensive_midfielder <= 15) {
                defensive_midfield_difference = v123;
                goto L159_l;
            }
            if (v131 > 15) {
                goto L154_l;
            }
        }
        if (v105->player->defensive_midfielder >= 15) {
            defensive_midfield_difference = -35;
            goto L159_l;
        }
        if (v131 < 15) {
            goto L157_l;
        }
    L154_l:;
        ;
        if (v105->player->defensive_midfielder >= 15) {
            g_00de1cff = 1;
            defensive_midfield_difference = (*(s8 *)(*(s32 *)(v121 + 97) + 18) - v105->player->defensive_midfielder) * 2;
            goto L159_l;
        }
        if (v131 > 15) {
            goto L159_l;
        }
    L157_l:;
        ;
        if (v105->player->defensive_midfielder <= 15) {
            g_00de1cff = 0;
        }
    L159_l:;
        ;
        v130 = *(s8 *)(*(s32 *)(v121 + 97) + 20);
        if (v130 >= 15) {
            if (v105->player->attacking_midfielder <= 15) {
                attacking_midfield_difference = v123;
                goto L171_l;
            }
            if (v130 > 15) {
                goto L166_l;
            }
        }
        if (v105->player->attacking_midfielder >= 15) {
            attacking_midfield_difference = -35;
            goto L171_l;
        }
        if (v130 < 15) {
            goto L169_l;
        }
    L166_l:;
        ;
        if (v105->player->attacking_midfielder >= 15) {
            g_00dda67e = 1;
            attacking_midfield_difference = (*(s8 *)(*(s32 *)(v121 + 97) + 20) - v105->player->attacking_midfielder) * 2;
            goto L171_l;
        }
        if (v130 > 15) {
            goto L171_l;
        }
    L169_l:;
        ;
        if (v105->player->attacking_midfielder <= 15) {
            g_00dda67e = 0;
        }
    L171_l:;
        ;
        v125 = (s8 *)*(s32 *)(v121 + 97);
        v126 = v125[19];
        frame.text_8[7] = v126;
        if (v126 < 15 && v125[20] < 15 || v125[24] < 15 && v125[23] < 15) {
            v129 = v105->player;
            if (v129->midfielder < 15 && v129->attacking_midfielder < 15 || v129->left_side < 15 && v129->right_side < 15) {
                g_00de1d01 = 0;
                goto L211_l;
            }
            v126 = frame.text_8[7];
        }
        if ((v126 >= 15 || v125[20] >= 15) && (v125[24] >= 15 || v125[23] >= 15)) {
            v128 = v105->player;
            if (v128->midfielder < 15 && v128->attacking_midfielder < 15 || v128->left_side < 15 && v128->right_side < 15) {
                attacking_midfield_difference_2 = v123;
                goto L211_l;
            }
            v126 = frame.text_8[7];
        }
        if (v126 < 15 && v125[20] < 15 || v125[24] < 15 && v125[23] < 15) {
            v127 = v105->player;
            if ((v127->midfielder >= 15 || v127->attacking_midfielder >= 15) && (v127->left_side >= 15 || v127->right_side >= 15)) {
                attacking_midfield_difference_2 = -35;
                goto L211_l;
            }
            v126 = frame.text_8[7];
        }
        if ((v126 >= 15 || v125[20] >= 15) && (v125[24] >= 15 || v125[23] >= 15)) {
            v124 = v105->player;
            if ((v124->midfielder >= 15 || v124->attacking_midfielder >= 15) && (v124->left_side >= 15 || v124->right_side >= 15)) {
                g_00de1d01 = 1;
                attacking_midfield_difference_2 = (*(s8 *)(*(s32 *)(v121 + 97) + 20) - v105->player->attacking_midfielder) * 2;
                goto L211_l;
            }
        }
        attacking_midfield_difference_2 = 0;
        g_00de1d01 = 0;
    L211_l:;
        ;
        v120 = *(s8 *)(*(s32 *)(v121 + 97) + 21);
        if (v120 >= 15) {
            if (v105->player->attacker <= 15) {
                g_00de1cf8 = v123;
                goto L223_l;
            }
            if (v120 > 15) {
                goto L218_l;
            }
        }
        if (v105->player->attacker >= 15) {
            g_00de1cf8 = -35;
            goto L223_l;
        }
        if (v120 < 15) {
            goto L221_l;
        }
    L218_l:;
        ;
        v122 = v105->player->attacker;
        if (v122 >= 15) {
            g_00de1cf8 = (v120 - v122) * 2;
            goto L223_l;
        }
        if (v120 > 15) {
            goto L222_l;
        }
    L221_l:;
        ;
        v119 = v105->player->attacker;
        g_00de1d02 = 0;
        if (v119 <= 15) {
            goto L223_l;
        }
    L222_l:;
        ;
        g_00de1d02 = 1;
    L223_l:;
        ;
        v114 = (Person *)*(s32 *)frame.text_8;
        frame.text_18[4] = 1;
        do {
            v113 = *(s32 *)&frame.text_18[4];
            v110 = v111 * 101;
            get_attribute_name(v113, (char *)((u32)attribute_name_list + v110), 100, 0);
            v118 = g_009cc270;
            *(s8 *)((u32)g_00dd7f6c + v110) = 0;
            if (v118 != 0) {
                if (v114 != 0 && v105 != 0) {
                    v117 = (Person *)*(s32 *)&frame.text_18[8];
                    frame.text_8[7] = get_attribute_seen_by(v117, v105, v113);
                    *(s8 *)((u32)attribute_differences + v110) = get_attribute_seen_by(v117, v114, v113) - frame.text_8[7];
                    *(s8 *)((u32)g_00dda6e4 + v110) = get_attribute_seen_by(v117, v105, v113);
                    v116 = get_attribute_seen_by(v117, v114, v113);
                    *(s8 *)((u32)g_00ddf5d4 + v110) = v116;
                    *(s8 *)((u32)g_00dd7f6c + v110) = v116 < 0;
                    if (*(s8 *)((u32)g_00dda6e4 + v110) < 0) {
                        *(s8 *)((u32)g_00dd7f6c + v110) = 1;
                    }
                } else {
                    goto L233_l;
                }
            } else if (v114 != 0 && v105 != 0) {
                v115 = get_attribute_value(v105, v105->player, v113);
                *(s8 *)((u32)attribute_differences + v110) = get_attribute_value(v114, v114->player, v113) - v115;
                *(s8 *)((u32)g_00dda6e4 + v110) = get_attribute_value(v105, v105->player, v113);
                *(s8 *)((u32)g_00ddf5d4 + v110) = get_attribute_value(v114, v114->player, v113);
            } else {
                goto L233_l;
            }
            v111 = v112;
        L233_l:;
            ;
            if (*(s8 *)((u32)g_00dd7f6c + v110) == 0) {
                if (v111 == 0 || v111 == 2 || v111 == 16 || v111 == 20 || v111 == 21 || v111 == 22 || v111 == 23 || v111 == 26) {
                    g_00de1ce4 += *(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110);
                }
                if (v111 == 13) {
                    g_00de1ce4 += (g_00ddfaf5 - g_00ddac05) * 2;
                } else {
                    if (v111 == 14 || v111 == 16 || v111 == 20 || v111 == 25 || v111 == 22 || v111 == 26) {
                        g_00de1cf4 += *(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110);
                    }
                    if (v111 == 18 || v111 == 27) {
                        defender_difference += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                    if (v111 == 18 || v111 == 21 || v111 == 0) {
                        g_00de1ce8 += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                    if (v111 == 18 || v111 == 21 || v111 == 27) {
                        g_00de1cec += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                    if (v111 == 0 || v111 == 21 || v111 == 7) {
                        wing_back_difference += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                    if (v111 == 0 || v111 == 14 || v111 == 16 || v111 == 20 || v111 == 25 || v111 == 26 || v111 == 9 || v111 == 28) {
                        g_00de1cf6 += *(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110);
                    }
                    if (v111 == 27 || v111 == 18 || v111 == 21) {
                        defensive_midfield_difference += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                    if (v111 == 10 || v111 == 21 || v111 == 25 || v111 == 29) {
                        midfielder_difference += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                    if (v111 == 6 || v111 == 10 || v111 == 19 || v111 == 17 || v111 == 21) {
                        attacking_midfield_difference += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                    if (v111 == 6 || v111 == 7 || v111 == 20 || v111 == 10) {
                        attacking_midfield_difference_2 += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                    if (v111 == 6 || v111 == 7 || v111 == 10 || v111 == 12 || v111 == 19 || v111 == 21 || v111 == 14 || v111 == 16 || v111 == 24) {
                        g_00de1cf8 += *(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110);
                    }
                    if (v111 == 11 || v111 == 17 || v111 == 20) {
                        g_00de1cf8 += (*(s8 *)((u32)g_00ddf5d4 + v110) - *(s8 *)((u32)g_00dda6e4 + v110)) * 2;
                    }
                }
            }
            v111 = v111 + 1;
            v109 = frame.text_18[4] += 1;
            v112 = v111;
        } while (v109 <= 31);
        v108 = g_00de1cf4;
        v106 = (Person *)*(s32 *)frame.text_8;
        defender_difference += v108;
        g_00de1ce8 += v108;
        wing_back_difference += v108;
        g_00de1cec += v108;
        v107 = g_00de1cf6;
        defensive_midfield_difference += v107;
        midfielder_difference += v107;
        attacking_midfield_difference += v107;
        attacking_midfield_difference_2 += v107;
        format_person_name(v106, frame.text_2b8, 200, 1);
        format_person_name(v105, frame.text_448, 200, 1);
        v99 = -get_font_height(2) + 505;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v99, 780, 505, 1, 0, 1, 0, 2, 0, -1);
        v104 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v99, 780, 505, 3, (u32)frame.part_40, 1, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, g_00a85998, 100, frame.text_2b8);
        v86 = *(s32 *)&frame.text_18[16];
        ((SearchEditSession *)&screens)->add_label(v104, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
        format_text(text_buffer, g_00a85988);
        ((SearchEditSession *)&screens)->add_label(v104, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
        format_text(text_buffer, g_00a85998, 100, frame.text_448);
        v87 = *(s32 *)&frame.text_2f[5];
        ((SearchEditSession *)&screens)->add_label(v104, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        v98 = v99 - get_font_height(2) * 2;
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v98, 780, v99, 1, 0, 1, 0, 2, 0, -1);
        v103 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v98, 780, v99, 1, (u32)frame.text_2f, 2, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, g_00a85980);
        ((SearchEditSession *)&screens)->add_label(v103, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a85934);
        ((SearchEditSession *)&screens)->add_label(v103, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, orange_colour, text_buffer);
        v101 = get_font_height(2);
        v100 = v98 - v101 * 5;
        v102 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        *(s32 *)&frame.text_8[8] = v100;
        ((T *)v102)->draw_text(110, v100, 780, v98, 1, 0, 1, 0, 2, 0, -1);
        v85 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v100, 780, v98, 4, (u32)&frame.part_44, 5, 0, 1, 0, -1);
        *(s32 *)frame.part_0 = 0;
        format_text(text_buffer, g_00a85924);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfa == 1) {
            v97 = g_00de1ce4;
            if (v97 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v97 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v97 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L357_l;
                    }
                    if (v97 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L322_l;
                    }
                    if (v97 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v97 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L357_l;
                        }
                        if (v97 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v97 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v97 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L357_l;
                                }
                                if (v97 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L340_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L357_l;
                        }
                    L340_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L357_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L357_l;
            }
        L322_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L357_l:;
        ;
        format_text(text_buffer, g_00a858ec);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cff == 1) {
            v96 = defensive_midfield_difference;
            if (v96 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v96 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v96 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L403_l;
                    }
                    if (v96 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L368_l;
                    }
                    if (v96 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v96 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L403_l;
                        }
                        if (v96 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v96 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v96 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L403_l;
                                }
                                if (v96 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L386_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L403_l;
                        }
                    L386_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L403_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L403_l;
            }
        L368_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L403_l:;
        ;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a858e0);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfc == 1) {
            v95 = g_00de1ce8;
            if (v95 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v95 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v95 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L449_l;
                    }
                    if (v95 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L414_l;
                    }
                    if (v95 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v95 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L449_l;
                        }
                        if (v95 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v95 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v95 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L449_l;
                                }
                                if (v95 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L432_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L449_l;
                        }
                    L432_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L449_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L449_l;
            }
        L414_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L449_l:;
        ;
        format_text(text_buffer, g_00a858d0);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1d00 == 1) {
            v94 = midfielder_difference;
            if (v94 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v94 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v94 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L495_l;
                    }
                    if (v94 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L460_l;
                    }
                    if (v94 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v94 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L495_l;
                        }
                        if (v94 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v94 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v94 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L495_l;
                                }
                                if (v94 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L478_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L495_l;
                        }
                    L478_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L495_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L495_l;
            }
        L460_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L495_l:;
        ;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a858c0);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfb == 1) {
            v93 = defender_difference;
            if (v93 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v93 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v93 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L541_l;
                    }
                    if (v93 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L506_l;
                    }
                    if (v93 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v93 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L541_l;
                        }
                        if (v93 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v93 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v93 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L541_l;
                                }
                                if (v93 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L524_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L541_l;
                        }
                    L524_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L541_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L541_l;
            }
        L506_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L541_l:;
        ;
        format_text(text_buffer, g_00a858b4);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00dda67e == 1) {
            v92 = attacking_midfield_difference;
            if (v92 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v92 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v92 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L587_l;
                    }
                    if (v92 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L552_l;
                    }
                    if (v92 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v92 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L587_l;
                        }
                        if (v92 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v92 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v92 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L587_l;
                                }
                                if (v92 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L570_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L587_l;
                        }
                    L570_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L587_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L587_l;
            }
        L552_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L587_l:;
        ;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a858a8);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfe == 1) {
            v91 = g_00de1cec;
            if (v91 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v91 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v91 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L633_l;
                    }
                    if (v91 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L598_l;
                    }
                    if (v91 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v91 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L633_l;
                        }
                        if (v91 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v91 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v91 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L633_l;
                                }
                                if (v91 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L616_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L633_l;
                        }
                    L616_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L633_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L633_l;
            }
        L598_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L633_l:;
        ;
        format_text(text_buffer, g_00a8589c);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1d01 == 1) {
            v90 = attacking_midfield_difference_2;
            if (v90 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v90 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v90 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L678_l;
                    }
                    if (v90 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L644_l;
                    }
                    if (v90 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v90 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L678_l;
                        }
                        if (v90 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L678_l;
                        }
                        if (v90 < 19) {
                            print_to_text(text_buffer, string_format, g_00a85904);
                        } else {
                            if (v90 < 27) {
                                print_to_text(text_buffer, string_format, g_00a8590c);
                                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                goto L678_l;
                            }
                            if (v90 < 36) {
                                print_to_text(text_buffer, g_00a85914);
                                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                goto L678_l;
                            }
                            print_to_text(text_buffer, string_format, g_00a8591c);
                        }
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L678_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L678_l;
            }
        L644_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L678_l:;
        ;
        *(s32 *)frame.part_0 += 1;
        format_text(text_buffer, g_00a85890);
        ((SearchEditSession *)&screens)->add_label(v85, 0, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1cfd == 1) {
            v89 = wing_back_difference;
            if (v89 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v89 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v89 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L724_l;
                    }
                    if (v89 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L689_l;
                    }
                    if (v89 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v89 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L724_l;
                        }
                        if (v89 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v89 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v89 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L724_l;
                                }
                                if (v89 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L707_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L724_l;
                        }
                    L707_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L724_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L724_l;
            }
        L689_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 1, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L724_l:;
        ;
        format_text(text_buffer, g_00a85884);
        ((SearchEditSession *)&screens)->add_label(v85, 2, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        if (g_00de1d02 == 1) {
            v88 = g_00de1cf8;
            if (v88 < -36) {
                print_to_text(text_buffer, string_format, g_00a8591c);
            } else {
                if (v88 < -27) {
                    print_to_text(text_buffer, string_format, g_00a85914);
                } else {
                    if (v88 < -19) {
                        print_to_text(text_buffer, string_format, g_00a8590c);
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                        goto L770_l;
                    }
                    if (v88 < -12) {
                        print_to_text(text_buffer, string_format, g_00a85904);
                        goto L735_l;
                    }
                    if (v88 < -6) {
                        print_to_text(text_buffer, string_format, g_00a85900);
                    } else {
                        if (v88 < 6) {
                            print_to_text(text_buffer, string_format, g_0098e8c8);
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, *(s32 *)frame.text_18, text_buffer);
                            goto L770_l;
                        }
                        if (v88 < 12) {
                            print_to_text(text_buffer, string_format, g_00a85900);
                        } else {
                            if (v88 < 19) {
                                print_to_text(text_buffer, string_format, g_00a85904);
                            } else {
                                if (v88 < 27) {
                                    print_to_text(text_buffer, string_format, g_00a8590c);
                                    ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                                    goto L770_l;
                                }
                                if (v88 < 36) {
                                    print_to_text(text_buffer, string_format, g_00a85914);
                                    goto L753_l;
                                }
                                print_to_text(text_buffer, string_format, g_00a8591c);
                            }
                            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                            goto L770_l;
                        }
                    L753_l:;
                        ;
                        ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v86, text_buffer);
                        goto L770_l;
                    }
                }
                ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
                goto L770_l;
            }
        L735_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, v87, text_buffer);
        } else {
            format_text(text_buffer, g_00a858f8);
            ((SearchEditSession *)&screens)->add_label(v85, 3, *(s32 *)frame.part_0, 2, 0, 12, 2, light_grey_colour, text_buffer);
        }
    L770_l:;
        ;
        v84 = *(s32 *)&frame.text_8[8] - 10;
        *(s32 *)frame.part_0 += 1;
        *(s32 *)&frame.text_18[8] = v84;
        v83 = 0;
    }
    frame.text_48[0] = 3;
    frame.text_48[1] = 2;
    frame.text_48[2] = 3;
    frame.text_48[3] = 2;
    frame.text_48[4] = 3;
    frame.text_48[5] = 2;
    {
    {
    Text o_frame_20(v83);
    v82 = current_page;
    frame.text_8[7] = 0;
    *(s32 *)frame.text_18 = *(s32 *)((u32)page_managers + v82 * 768);
    if (g_00b74349 != 0) {
        v81 = cyan_colour;
        *(s16 *)&frame.text_2f[5] = yellow_colour;
    } else {
        v81 = yellow_colour;
        *(s16 *)&frame.text_2f[5] = red_colour;
    }
    v80 = dark_green_colour;
    *(s16 *)&frame.text_48[8] = v81;
    *(s16 *)&frame.text_48[12] = v80;
    screens.get_page_value(1);
    screens.get_page_value(2);
    screens.get_page_value(5);
    screens.get_page_value(6);
    v72 = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
    v79 = (ScoutManager *)*(s32 *)&scout_manager;
    *(s32 *)&frame.text_2f[1] = (s32)v72;
    v17 = v79->get_compared_person(2);
    if (v72 != 0) {
        v78 = v72;
    } else {
        v78 = (Person *)screens.get_page_value(0);
    }
    *(s32 *)&frame.text_18[12] = (s32)v78;
    *(s32 *)&frame.text_18[16] = screens.get_page_value(4);
    if (v72 != v17 && v72 != 0 && v17 != 0 && v78->club_job != 2) {
        v76 = person_count;
        v77 = *(s32 *)v78;
        if (v77 < v76 - 16 || v78 != 0 && v77 >= v76) {
            v74 = strlen(g_0099cc54) + 1;
            v75 = g_0099cc54;
            *(s32 *)&frame.text_18[4] = 1;
            strcpy(frame.text_768, v75);
            strcpy(frame.text_5d8, g_0099cc54);
            strcpy(frame.text_510, g_0099cc54);
            strcpy(frame.text_6a0, g_0099cc54);
            do {
                v73 = v72->player;
                if (v73 != 0) {
                    v60 = (s8 *)g_00a84a90;
                    if (v73->goalkeeper == 20) {
                        goto L788_l;
                    }
                }
                v60 = (s8 *)g_00a84a78;
            L788_l:;
                ;
                v59 = *v60;
                if (v59 != -1) {
                    do {
                        ((PlayerStats2 *)player_stats)->format_player_stat(v72->player, *(s32 *)&frame.text_18[4], v59, text_buffer, 2000, 1, 0, 1);
                        v61 = *v60;
                        if (v61 == 17) {
                            v70 = strlen(text_buffer) + 1;
                            v71 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_f38;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v71);
                        }
                        if (v61 == 2) {
                            v68 = strlen(text_buffer) + 1;
                            v69 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_510;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v69);
                        }
                        if (v61 == 3) {
                            v66 = strlen(text_buffer) + 1;
                            v67 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_768;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v67);
                        }
                        if (v61 == 1) {
                            v64 = strlen(text_buffer) + 1;
                            v65 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_e70;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v65);
                        }
                        if (v61 == 5) {
                            v62 = strlen(text_buffer) + 1;
                            v63 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_9c0;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v63);
                        }
                        if (v61 == 12) {
                            strcpy(frame.text_ce0, text_buffer);
                        }
                        v59 = v60[1];
                        v60 = v60 + 1;
                    } while (v59 != -1);
                }
                v58 = *(s32 *)&frame.text_18[4] += 1;
            } while (v58 <= 6);
            if (strcmp(frame.text_f38, g_0098ba0c) == 0) {
                strcpy(frame.text_f38, g_0099cc54);
            }
            if (strcmp(frame.text_510, g_0098ba0c) == 0) {
                strcpy(frame.text_510, g_0099cc54);
            }
            if (strcmp(frame.text_768, g_0098ba0c) == 0) {
                strcpy(frame.text_768, g_0099cc54);
            }
            if (strcmp(frame.text_e70, g_0098ba0c) == 0) {
                strcpy(frame.text_e70, g_0099cc54);
            }
            if (strcmp(frame.text_9c0, g_0098ba0c) == 0) {
                strcpy(frame.text_9c0, g_0099cc54);
            }
            if (strcmp(frame.text_ce0, g_0098ba0c) == 0) {
                strcpy(frame.text_ce0, g_0099cc54);
            }
            v43 = 1;
            while (v43 <= 6) {
                v57 = v17->player;
                if (v57 != 0) {
                    v45 = (s8 *)g_00a84a90;
                    if (v57->goalkeeper == 20) {
                        goto L832_l;
                    }
                }
                v45 = (s8 *)g_00a84a78;
            L832_l:;
                ;
                v44 = *v45;
                if (v44 != -1) {
                    do {
                        ((PlayerStats2 *)player_stats)->format_player_stat(v17->player, v43, v44, text_buffer, 2000, 1, 0, 1);
                        v46 = *v45;
                        if (v46 == 17) {
                            v55 = strlen(text_buffer) + 1;
                            v56 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_a88;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v56);
                        }
                        if (v46 == 2) {
                            v53 = strlen(text_buffer) + 1;
                            v54 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_6a0;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v54);
                        }
                        if (v46 == 3) {
                            v51 = strlen(text_buffer) + 1;
                            v52 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_5d8;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v52);
                        }
                        if (v46 == 1) {
                            v49 = strlen(text_buffer) + 1;
                            v50 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_c18;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v50);
                        }
                        if (v46 == 5) {
                            v47 = strlen(text_buffer) + 1;
                            v48 = text_buffer;
                            *(s32 *)&frame.text_8[8] = (u32)frame.text_8f8;
                            strcpy((char *)(s8 *)*(s32 *)&frame.text_8[8], v48);
                        }
                        if (v46 == 12) {
                            strcpy(frame.text_b50, text_buffer);
                        }
                        v44 = v45[1];
                        v45 = v45 + 1;
                    } while (v44 != -1);
                }
                v43 = v43 + 1;
            }
            if (strcmp(frame.text_a88, g_0098ba0c) == 0) {
                strcpy(frame.text_a88, g_0099cc54);
            }
            if (strcmp(frame.text_6a0, g_0098ba0c) == 0) {
                strcpy(frame.text_6a0, g_0099cc54);
            }
            if (strcmp(frame.text_5d8, g_0098ba0c) == 0) {
                strcpy(frame.text_5d8, g_0099cc54);
            }
            if (strcmp(frame.text_c18, g_0098ba0c) == 0) {
                strcpy(frame.text_c18, g_0099cc54);
            }
            if (strcmp(frame.text_8f8, g_0098ba0c) == 0) {
                strcpy(frame.text_8f8, g_0099cc54);
            }
            if (strcmp(frame.text_b50, g_0098ba0c) == 0) {
                strcpy(frame.text_b50, g_0099cc54);
            }
            v42 = *(s32 *)&frame.text_18[16];
            if (v42 == 2) {
                if (((ScoutManager *)*(s32 *)&scout_manager)->find_search_report((Person *)*(s32 *)&frame.text_18[12]) == 0) {
                    if (*(s32 *)(*(s32 *)&frame.text_18[12] + 97) == 0) {
                        goto L1013_l;
                    }
                } else {
                    goto L1013_l;
                }
            } else if (v42 != 0) {
                goto L1013_l;
            }
            if (*(s32 *)(*(s32 *)&frame.text_18[12] + 97) != 0) {
                v41 = get_font_height(2);
                v40 = *(s32 *)&frame.text_18[8];
                frame.text_18[4] = (v40 - 115) / v41;
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 115, 780, v40, 1, 0, 1, 0, 2, 0, -1);
                v7 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 115, 780, v40, 6, (u32)frame.text_48, *(s32 *)&frame.text_18[4], 0, 1, 0, -1);
                v39 = training_manager;
                *(s32 *)&frame.text_18[16] = 0;
                *(s32 *)frame.text_8 = 0;
                v39->update_player_training((Person *)*(s32 *)&frame.text_18[12], 0);
                v33 = 1;
                v34 = 0;
                do {
                    get_attribute_name(v33, (char *)((u32)attribute_name_list + v34), 100, 0);
                    get_attribute_name(v33, (char *)((u32)g_00dda680 + v34), 100, 0);
                    get_attribute_name(v33, (char *)((u32)g_00ddcdf8 + v34), 100, 0);
                    if (g_009cc270 != 0) {
                        v37 = (Person *)*(s32 *)frame.text_18;
                        v38 = get_attribute_seen_by(v37, v17, v33);
                        *(s8 *)((u32)attribute_differences + v34) = get_attribute_seen_by(v37, (Person *)*(s32 *)&frame.text_2f[1], v33) - v38;
                        *(s8 *)((u32)g_00dda6e4 + v34) = get_attribute_seen_by(v37, v17, v33);
                        v36 = get_attribute_seen_by(v37, (Person *)*(s32 *)&frame.text_2f[1], v33);
                        *(s8 *)((u32)g_00ddf5d4 + v34) = v36;
                        if (v36 < 0) {
                            *(s8 *)((u32)g_00dd7f6c + v34) = 1;
                        } else {
                            *(s8 *)((u32)g_00dd7f6c + v34) = 0;
                        }
                        if (*(s8 *)((u32)g_00dda6e4 + v34) < 0) {
                            *(s8 *)((u32)g_00dd7f6c + v34) = 1;
                        }
                    } else {
                        v35 = get_attribute_value(v17, v17->player, v33);
                        *(s8 *)((u32)attribute_differences + v34) = get_attribute_value((Person *)*(s32 *)&frame.text_2f[1], (Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), v33) - v35;
                        *(s8 *)((u32)g_00dda6e4 + v34) = get_attribute_value(v17, v17->player, v33);
                        *(s8 *)((u32)g_00ddf5d4 + v34) = get_attribute_value((Person *)*(s32 *)&frame.text_2f[1], (Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), v33);
                    }
                    v34 = v34 + 101;
                    v33 = v33 + 1;
                } while (v33 <= 31);
                here::fn_00945333((u32)attribute_name_list, 31, 101, (u32)copy_text_via_library);
                here::fn_00945333((u32)g_00dda680, 31, 101, (u32)copy_text_via_library);
                here::fn_00945333((u32)g_00ddcdf8, 31, 101, (u32)copy_text_via_library);
                format_text(g_00de01ab, g_00a85874);
                g_00de020f = -1;
                format_text(g_00de0210, g_00a85868);
                g_00de0274 = -2;
                format_text(g_00de0275, g_0098e9f0);
                g_00de02d9 = -3;
                format_text(g_00de02da, g_00a85860);
                g_00de033e = -5;
                if (g_00de1d04 == 0) {
                    format_text(g_00de033f, g_0098e9cc);
                    g_00de03a3 = -8;
                } else {
                    format_text(g_00de033f, g_0099cb44);
                    g_00de03a3 = -12;
                }
                format_text(g_00de03a4, g_0099cc40);
                g_00de0408 = -9;
                format_text(g_00de0409, g_0099c06c);
                g_00de046d = -10;
                format_text(g_00de046e, g_0099c04c);
                v29 = frame.text_18[4];
                v31 = 0;
                g_00de04d2 = -11;
                *(s16 *)frame.text_18 = 0;
                frame.text_18[8] = v29;
                frame.text_18[2] = 0;
                v32 = 39;
                do {
                    v30 = *(s8 *)((u32)frame.text_18 + v31) += 1;
                    if (v30 > v29) {
                        v29 = v30;
                    }
                    v31 = v31 + 1;
                    if (v31 > 2) {
                        v31 = 0;
                    }
                    v32 = v32 - 1;
                } while (v32 != 0);
                v6 = *(s32 *)frame.text_8;
                v19 = (Person *)*(s32 *)&frame.text_18[12];
                *(s32 *)&frame.text_8[8] = 0;
                *(s32 *)&frame.text_18[4] = 0;
                v4 = *(s32 *)&frame.text_18[16];
                frame.text_18[8] = v29;
                v10 = 1;
                while (1) {
                    if (*(s8 *)((u32)g_00ddf5d4 + *(s32 *)&frame.text_18[4]) == -5) {
                        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 558, 0, 780, 0, 0, v6, 2, 0, 0, 12, 2, light_grey_colour, 0, 0, 0, 0, v7);
                        if (contract_manager_2->find_second_contract(v19) != 0) {
                            v27 = contract_manager_2->find_contract(v19);
                            found_contract = v27;
                            if (v27 != 0) {
                                v26 = &clubs[(s32)v27->first_name];
                                if (v26 != 0) {
                                    v28 = v26->short_name;
                                    format_text(text_buffer, g_00a85834, v26->short_name_gender, v26->short_name_gender, v28);
                                    ((CompText *)(u8 *)&o_frame_20)->set_text(text_buffer);
                                    ((CompText *)(u8 *)&o_frame_20)->add_replacement(v28, 2005, (s32)v26);
                                    ((T *)(u8 *)&o_frame_20)->draw_wrapped_text(v7, 568, 780, (u32)frame.text_8, 2, cyan_colour, 3, 0);
                                    v4 = *(s32 *)&frame.text_18[16];
                                    goto L1000_l;
                                }
                                v19 = (Person *)*(s32 *)&frame.text_18[12];
                            }
                        }
                        if (((TransferManager *)(T *)g_00de1f54)->is_player_listed(v19) != 0) {
                            format_text(text_buffer, g_00a85820);
                            ((CompText *)(u8 *)&o_frame_20)->set_text(text_buffer);
                            ((T *)(u8 *)&o_frame_20)->draw_wrapped_text(v7, 568, 780, (u32)frame.text_8, 2, cyan_colour, 3, 0);
                        }
                    } else {
                        print_to_text(text_buffer, text_format, (u32)attribute_name_list + *(s32 *)&frame.text_18[4]);
                        ((SearchEditSession *)&screens)->add_label(v7, v4, *(s32 *)frame.text_8, 2, 0, 1, 2, light_grey_colour, text_buffer);
                        v18 = *(s8 *)((u32)g_00ddf5d4 + *(s32 *)&frame.text_18[4]);
                        if (v18 < 0) {
                            if (v18 == -1) {
                                v24 = (s8 *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97);
                                v23 = v24[48];
                                if (v23 >= 15) {
                                    v25 = v24[59];
                                    if (v25 < 8) {
                                        format_text(frame.text_1f0, g_00a857f4, empty_text);
                                    } else if (v25 < 14) {
                                        format_text(frame.text_1f0, g_00a857d0, empty_text);
                                    } else {
                                        format_text(frame.text_1f0, g_00a857ac, empty_text);
                                    }
                                } else if (v23 < 8) {
                                    format_text(frame.text_1f0, g_00a85780, empty_text);
                                } else {
                                    format_text(frame.text_1f0, g_00a85758, empty_text);
                                }
                                v21 = v17->player;
                                v20 = v21->left_foot;
                                if (v20 >= 15) {
                                    v22 = v21->right_foot;
                                    if (v22 < 8) {
                                        format_text(frame.text_380, g_00a857f4, empty_text);
                                    } else {
                                        if (v22 < 14) {
                                            format_text(frame.text_380, g_00a857d0, empty_text);
                                        } else {
                                            format_text(frame.text_380, g_00a857ac, empty_text);
                                        }
                                    }
                                } else if (v20 < 8) {
                                    format_text(frame.text_380, g_00a85780, empty_text);
                                } else {
                                    format_text(frame.text_380, g_00a85758, empty_text);
                                }
                            } else if (v18 == -2) {
                                if (v19 != 0 && *(s32 *)v19 >= person_count) {
                                    print_to_text(frame.text_1f0, g_0098ba0c);
                                } else {
                                    ((PlayerStats *)player_stats)->format_recent_ratings((Player *)*(s32 *)(*(s32 *)&frame.text_2f[1] + 97), frame.text_1f0, 200);
                                    ((PlayerStats *)player_stats)->format_recent_ratings(v17->player, frame.text_380, 200);
                                }
                            } else if (v18 == -3) {
                                frame.text_8[7] = contract_manager_2->compare_staff_morale(*(s32 *)&frame.text_2f[1], v17, frame.text_1f0, 200);
                            }
                            v16 = *(s8 *)((u32)g_00ddf5d4 + *(s32 *)&frame.text_18[4]);
                            if (v16 == -2) {
                                print_to_text(text_buffer, g_00a8574c, frame.text_f38, frame.text_a88);
                                ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 1, orange_colour, text_buffer);
                                goto L1000_l;
                            }
                            if (v16 != -7) {
                                if (v16 == -8) {
                                    print_to_text(text_buffer, two_text_format, frame.text_510, frame.text_6a0);
                                } else {
                                    if (v16 == -12) {
                                        print_to_text(text_buffer, two_text_format, frame.text_768, frame.text_5d8);
                                    } else {
                                        if (v16 == -9) {
                                            print_to_text(text_buffer, two_text_format, frame.text_e70, frame.text_c18);
                                            ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                            goto L1000_l;
                                        }
                                        if (v16 == -10) {
                                            print_to_text(text_buffer, two_text_format, frame.text_9c0, frame.text_8f8);
                                            goto L973_l;
                                        }
                                        if (v16 == -11) {
                                            print_to_text(text_buffer, two_text_format, frame.text_ce0, frame.text_b50);
                                        } else {
                                            if (v16 == -3) {
                                                print_to_text(text_buffer, text_format, frame.text_1f0);
                                                v15 = frame.text_8[7];
                                                if (v15 < -3) {
                                                    ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_2f[5], text_buffer);
                                                    goto L1000_l;
                                                }
                                                if (v15 < 3) {
                                                    ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[8], text_buffer);
                                                    goto L1000_l;
                                                }
                                                ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[12], text_buffer);
                                                goto L1000_l;
                                            }
                                            print_to_text(text_buffer, g_00a85740, frame.text_1f0, frame.text_380);
                                            goto L973_l;
                                        }
                                    }
                                    ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                    goto L1000_l;
                                }
                            L973_l:;
                                ;
                                ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                                goto L1000_l;
                            }
                        } else {
                            v14 = *(s32 *)&frame.text_18[4];
                            if (*(s8 *)((u32)g_00dd7f6c + v14) != 1) {
                                v13 = *(s8 *)((u32)attribute_differences + v14);
                                if (v13 > 0) {
                                    print_to_text(text_buffer, g_00a85738, v13);
                                    ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[12], text_buffer);
                                    goto L1000_l;
                                }
                                if (v13 == 0) {
                                    print_to_text(text_buffer, g_00a85738, v13);
                                    ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_48[8], text_buffer);
                                    goto L1000_l;
                                }
                                print_to_text(text_buffer, g_00a85738, -v13);
                                ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, *(s16 *)&frame.text_2f[5], text_buffer);
                                goto L1000_l;
                            }
                        }
                        print_to_text(text_buffer, g_00a8573c);
                        ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, orange_colour, text_buffer);
                    }
                L1000_l:;
                    ;
                    v6 = *(s32 *)frame.text_8 + 1;
                    v12 = *(u8 *)((u32)frame.text_18 + v4 / 2);
                    *(s32 *)frame.text_8 = v6;
                    if (v6 == v12) {
                        v11 = (u8)*(s32 *)&frame.text_18[8];
                        if (v6 < v11) {
                            do {
                                ((SearchEditSession *)&screens)->add_label(v7, v4, v6, 2, 0, 12, 2, light_grey_colour, 0);
                                ((SearchEditSession *)&screens)->add_label(v7, v10, *(s32 *)frame.text_8, 2, 0, 12, 2, light_grey_colour, 0);
                                v6 = *(s32 *)frame.text_8 += 1;
                            } while (v6 < v11);
                        }
                        v10 = v10 + 2;
                        v4 = v4 + 2;
                        *(s32 *)&frame.text_18[16] = v4;
                        *(s32 *)frame.text_8 = 0;
                        if (v10 > 5) {
                            v6 = 0;
                            break;
                        }
                        v6 = 0;
                    }
                    v8 = *(s32 *)&frame.text_8[8] + 1;
                    v9 = *(s32 *)&frame.text_18[4] + 101;
                    *(s32 *)&frame.text_8[8] = v8;
                    *(s32 *)&frame.text_18[4] = v9;
                    if (v8 >= 39) {
                        break;
                    }
                    v19 = (Person *)*(s32 *)&frame.text_18[12];
                }
                if (v4 < 6) {
                    v5 = (u8)*(s32 *)&frame.text_18[8];
                    do {
                        if (v6 < v5) {
                            do {
                                ((SearchEditSession *)&screens)->add_label(v7, v4, v6, 2, 0, 12, 2, light_grey_colour, 0);
                                ((SearchEditSession *)&screens)->add_label(v7, v4 + 1, *(s32 *)frame.text_8, 2, 0, 12, 2, light_grey_colour, 0);
                                v6 = *(s32 *)frame.text_8 += 1;
                            } while (v6 < v5);
                        }
                        v4 = v4 + 2;
                        v6 = 0;
                        *(s32 *)frame.text_8 = 0;
                    } while (v4 < 6);
                    goto L1013_l;
                }
                goto L1013_l;
            }
            goto L1013_l;
        }
    }
    }
    v3 = get_font_height(3);
    v2 = *(s32 *)&frame.text_18[8];
    frame.text_18[4] = (v2 - 115) / v3;
    format_text(text_buffer, g_00a85718);
    here::fn_005ed070(110, 115, 780, v2, 2, 0, (u8)*(s32 *)&frame.text_18[4], 3, light_grey_colour, (u32)text_buffer, 0);
L1013_l:;
    ;
    }
    v1 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, v1 == 0);
L1014_l:;
    ;
}
