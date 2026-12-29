#include "game.h"
struct T {
    void format_player_praise_news(s32, s32, s32);  // fn_00744f80
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
void before() {}

void T::format_player_praise_news(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[9152];
    s32 local_100110;
    s32 local_100108;
    s32 local_100100;
    s32 local_1000f8;
    s32 local_1000f0;
    s32 local_1000e8;
    s32 local_1000e0;
    s32 local_1000d8;
    s32 local_1000d0;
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
    s32 local_100060;
    s32 local_100058;
    s32 local_100050;
    s32 local_100048;
    s32 local_100040;
    s32 local_100038;
    s32 local_100030;
    s32 local_100028;
    s32 local_100020;
    s32 local_100018;
    s32 local_100010;
    s32 local_100008;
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    char *v17;
    Club *v18;
    Club *v19;
    s32 v20;
    s32 v21;
    char *v22;
    Club *v23;
    Club *v24;
    s32 v25;
    s32 v26;
    char *v27;
    Club *v28;
    Club *v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    u32 v35;
    u32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    Person *v40;
    Person *v41;
    Person *v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    s32 v47;
    Club *v48;
    s32 v49;
    s8 v50;
    Club *v51;
    s16 v52;
    s16 v53;
    Club *v54;
    s32 v55;
    s32 v56;
    s8 v57;
    Club *v58;
    s32 v59;
    s32 v60;
    char *v61;
    s32 v62;
    s32 v63;
    Club *v64;
    Club *v65;
    s32 v66;
    Club *v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    Club *v73;
    Club *v74;
    s8 v75;
    char *v76;
    s8 v77;
    char *v78;
    s32 v79;
    s32 v80;
    Club *v81;
    Club *v82;
    Club *v83;
    char *v84;
    char *v85;
    s32 v86;
    Nation *v87;
    s32 v88;
    Competition *v89;
    Club *v90;
    Club *v91;
    char *v92;
    s32 v93;
    char *v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    Club *v99;
    Club *v100;
    s8 v101;
    char *v102;
    char *v103;
    s32 v104;
    s32 v105;
    Nation *v106;
    s32 v107;
    s32 v108;
    Competition *v109;
    Club *v110;
    Club *v111;
    char *v112;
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
    Club *v123;
    s32 v124;
    s32 v125;
    s32 v126;
    char *v127;
    s32 v128;
    s32 v129;
    Nation *v130;
    s32 v131;
    Club *v132;
    Club *v133;
    s8 v134;
    s32 v135;
    s32 v136;
    s32 v137;
    s32 v138;
    s32 v139;
    Club *v140;
    s8 v141;
    s32 v142;
    s32 v143;
    s32 v144;
    Club *v145;
    s8 v146;
    s8 v147;
    s32 v148;
    s32 v149;
    s32 v150;
    s32 v151;
    Club *v152;
    s32 v153;
    s32 v154;
    s32 v155;
    s32 v156;
    s32 v157;
    s32 v158;
    Club *v159;
    s8 v160;
    s8 v161;
    s8 v162;
    s8 v163;
    s8 v164;
    s8 v165;
    s8 v166;
    s32 v167;
    s8 v168;
    s32 v169;
    Club *v170;
    Club *v171;
    s8 v172;
    s32 v173;
    Club *v174;
    Club *v175;
    s8 v176;
    char *v177;
    s8 v178;
    s32 v179;
    s8 v180;
    char *v181;
    char *v182;
    char *v183;
    char *v184;
    s8 v185;
    s8 v186;
    Club *v187;
    s8 v188;
    s32 v189;
    char *v190;
    char *v191;
    s32 v192;
    Nation *v193;
    u32 v194;
    s32 v195;
    s32 v196;
    s32 v197;
    Club *v198;
    s32 v199;
    s8 v200;
    s8 v201;
    s8 v202;
    s8 v203;
    s8 v204;
    s8 v205;
    s8 v206;
    s8 v207;
    s8 v208;
    s8 v209;
    s8 v210;
    s8 v211;
    s8 v212;
    s8 v213;
    s8 v214;
    s8 v215;
    s8 v216;
    s8 v217;
    Held0t1f o_frame_3c;
    v26 = ((NewsObject *)a1)->get_value(0);
    v29 = (Club *)((NewsObject *)a1)->get_value(1);
    v28 = (Club *)((NewsObject *)a1)->get_value(2);
    v27 = (char *)((NewsObject *)a1)->get_value(3);
    v10 = ((NewsObject *)a1)->get_value(4);
    local_100008 = ((NewsObject *)a1)->get_value(5);
    ((NewsObject *)a1)->get_value(6);
    v8 = ((NewsObject *)a1)->get_value(7);
    v32 = ((NewsObject *)a1)->get_value(8);
    v21 = ((NewsObject *)a1)->get_value(9);
    v24 = (Club *)((NewsObject *)a1)->get_value(10);
    v23 = (Club *)((NewsObject *)a1)->get_value(11);
    v22 = (char *)((NewsObject *)a1)->get_value(12);
    v39 = ((NewsObject *)a1)->get_value(13);
    v43 = ((NewsObject *)a1)->get_value(14);
    v44 = ((NewsObject *)a1)->get_value(15);
    v2 = ((NewsObject *)a1)->get_value(16);
    v30 = ((NewsObject *)a1)->get_value(17);
    *(s8 *)*(u8 (*)[8])(s32)&whole_frame[3] = 18;
    if (v30 != 0) {
        read_match_record(a1, (u32)*(u8 (*)[8])(s32)&whole_frame[3], (u32)&o_frame_3c);
    }
    v12 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v55 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v53 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v52 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v118 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v16 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v19 = (Club *)((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v18 = (Club *)((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v17 = (char *)((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v6 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v4 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v115 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v77 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v14 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v195 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    local_100110 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v37 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    v38 = ((NewsObject *)a1)->get_value((*(s8 *)*(u8 (*)[8])(s32)&whole_frame[3])++);
    if (v14 < 0 || v14 >= club_count) {
        v14 = -1;
    }
    v46 = 0;
    v41 = (Person *)*(s32 *)g_00ae23bc;
    v25 = v26 * 110;
    local_100090 = v25 + (s32)v41;
    v20 = v21 * 110;
    v40 = (Person *)(v20 + (s32)v41);
    v42 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (v42 != 0) {
        v198 = clubs;
        if (v55 == 0 && v118 == 0 && v12 > -1 && v26 % 4 != 0) {
            v199 = v12 * 9;
            if (v42->club != 0) {
                if ((s32)v42->club->nation == *(s32 *)(v12 * 5 + (s32)v198 + v199 * 64 + 83)) {
                    v12 = -1;
                }
            } else if (*(s32 *)(v12 * 5 + (s32)v198 + v199 * 64 + 83) == (s32)v42->nation) {
                v12 = -1;
            }
        }
        v197 = v10 * 9;
        if (v42->club != 0) {
            v46 = 0;
            if ((s32)v42->club->nation == *(s32 *)((s32)v198 + v10 * 5 + v197 * 64 + 83)) {
            } else {
                goto L20_l;
            }
        } else {
            v46 = 0;
            if (*(s32 *)((s32)v198 + v10 * 5 + v197 * 64 + 83) != (s32)v42->nation) {
                goto L20_l;
            }
        }
        v46 = 1;
    }
L20_l:;
    ;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1) = format_position_noun(v44, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, 1);
    if ((s32)v40 == local_100090) {
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], g_00a242e0);
        *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1) = 0;
    }
    v9 = v10 * 581;
    v193 = (Nation *)*(s32 *)((s32)clubs + v9 + 83);
    if (v193 != 0 && v195 != -1) {
        v196 = local_100110;
        if (v196 != -1) {
            if (v46 != 0) {
                ((RbArgentina2 *)pundit_manager)->get_pundit_name(v195, v196, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], (u32)&whole_frame[11]);
                goto L66_l;
            }
        }
    }
    v194 = v195 - 1;
    switch ((s32)v194) {
    case 0:
        if (v46 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a242cc);
            break;
        }
        get_nation_adjective(v193, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 22);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24294, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
        break;
    case 1:
        if (v46 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24284);
        } else {
            get_nation_adjective(v193, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 23);
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24250, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
            break;
        }
        break;
    case 2:
        if (v46 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24238);
            break;
        }
        get_nation_adjective(v193, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 24);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24208, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
        break;
    case 3:
        if (v46 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a241f4);
        } else {
            get_nation_adjective(v193, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 24);
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a241bc, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
            break;
        }
        break;
    case 4:
        if (v46 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a241b0);
            *(s8 *)&whole_frame[11] = get_current_language() == 8;
            goto L66_l;
        }
        get_nation_adjective(v193, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 25);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24184, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
        *(s8 *)&whole_frame[11] = get_current_language() == 8;
        goto L66_l;
    case 5:
        if (v46 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24174);
            break;
        }
        get_nation_adjective(v193, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 26);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24144, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
        break;
    default:
        if (v46 != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a2413c);
        } else {
            get_nation_adjective(v193, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 26);
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1588], g_00a24110, 100, (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
            break;
        }
        break;
    }
    *(s8 *)&whole_frame[11] = 0;
L66_l:;
    ;
    if (v16 > -1) {
        format_name_by_indexes(v19, v18, v17, (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[908], 120, 1, v16);
    } else {
        v192 = (v32 + v26) % 4;
        switch (v192) {
        default:
            v190 = g_00a43518;
            v191 = (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[908];
            break;
        case 2:
            v190 = g_00a43510;
            v191 = (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[908];
            break;
        case 1:
            v190 = g_00a43500;
            v191 = (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[908];
            break;
        case 0:
            v190 = g_00a434f0;
            v191 = (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[908];
            break;
        }
        strcpy(v191, v190);
    }
    format_name_by_indexes(v29, v28, v27, (char *)(u32)*(u8 (*)[360])(s32)&whole_frame[548], 360, 1, v26);
    format_name_by_indexes(v29, v28, v27, (char *)(u32)*(u8 (*)[360])(s32)&whole_frame[1028], 360, 5, v26);
    format_name_by_indexes(v24, v23, v22, (char *)(u32)*(u8 (*)[360])(s32)&whole_frame[2788], 360, 1, v21);
    format_name_by_indexes(v24, v23, v22, (char *)(u32)*(u8 (*)[360])(s32)&whole_frame[8780], 360, 5, v21);
    if (a2 != 0) {
        v36 = local_100008 - 41;
        switch ((s32)v36) {
        case 5:
            switch (v32) {
            case 0:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a433f8, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                goto L491_l;
            case 1:
                v189 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1);
                if (v46 != 0) {
                    { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, v189, 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a432e4, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216]); }
                    goto L470_l;
                }
                v188 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, v189, 1);
                v187 = clubs;
                *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1) = v188;
                get_nation_adjective((Nation *)*(s32 *)((s32)v187 + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 28);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a431b0, 100, 100, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[428], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216]);
                goto L502_l;
            case 2:
                if (v46 != 0) {
                    { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a430a4, once, once, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9]); }
                    goto L491_l;
                }
                get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 22);
                v186 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42f78, 100, v186, v186, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[428], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9]);
                goto L502_l;
            case 3:
                { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42e7c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[200])(s32)&whole_frame[216]); }
                goto L491_l;
            default:
                if (v46 != 0) {
                    { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42d4c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), 100, 100, once, once, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], (u32)*(u8 (*)[200])(s32)&whole_frame[216]); }
                    goto L417_l;
                }
                get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 31);
                v185 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42c00, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), 100, v185, v185, (u32)*(u8 (*)[120])(s32)&whole_frame[428], &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], (u32)*(u8 (*)[200])(s32)&whole_frame[216]);
                goto L502_l;
            }
            break;
        case 7:
            switch (v32) {
            default:
                { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42af4, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[200])(s32)&whole_frame[216]); }
                goto L491_l;
            case 1:
                if (v16 > -1) {
                    if (v14 > -1) {
                        v184 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                        v145 = clubs;
                        local_1000e8 = (s32)v184;
                        v144 = (s32)v145 + v14;
                        v143 = v14 * 580 + v144;
                        v146 = *(s8 *)(v143 + 82);
                        v142 = v143;
                        local_100070 = *(s8 *)((s32)v145 + v9 + 82);
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a429cc, local_100070, local_100070, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, v146, v146, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], &v145->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], v142 + 56, local_1000e8, (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                        goto L231_l;
                    }
                    if ((v16 + v10 + v26) % 13 > 7) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a428a8, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), 100, 100, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], *(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                        goto L287_l;
                    }
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a427c4, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                goto L470_l;
            case 0:
                *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1) = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                if (v16 > -1) {
                    if (v14 > -1) {
                        v183 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                        v174 = clubs;
                        local_100108 = (s32)v183;
                        v176 = *(s8 *)((s32)v174 + v9 + 82);
                        v175 = &v174[v14];
                        v173 = (s32)&v174->short_name[v9];
                        local_100088 = v175->short_name_gender;
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a426ac, local_100088, local_100088, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], v176, v176, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), v175->short_name, local_100108, (u32)*(u8 (*)[120])(s32)&whole_frame[908], v173, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                        goto L156_l;
                    }
                    if ((v10 + v16 + v26) % 3 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42598, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                        goto L502_l;
                    }
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a424b4, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                goto L491_l;
            }
            break;
        case 8:
            switch (v32) {
            default:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42384, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), 100, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                goto L447_l;
            case 1:
                if (v16 > -1) {
                    if (v14 > -1) {
                        v182 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                        v140 = clubs;
                        local_1000e0 = (s32)v182;
                        v139 = (s32)v140 + v14;
                        v138 = v14 * 580 + v139;
                        v141 = *(s8 *)(v138 + 82);
                        v137 = v138;
                        local_100068 = *(s8 *)((s32)v140 + v9 + 82);
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42268, local_100068, local_100068, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, v141, v141, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], &v140->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], v137 + 56, local_1000e0, (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                        goto L231_l;
                    }
                    if ((v16 + v10 + v26) % 11 < 6) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42158, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], *(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                        goto L258_l;
                    }
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a42084, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                goto L470_l;
            case 0:
                *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1) = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                if (v16 > -1) {
                    if (v14 > -1) {
                        v181 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                        v170 = clubs;
                        local_100100 = (s32)v181;
                        v172 = *(s8 *)((s32)v170 + v9 + 82);
                        v171 = &v170[v14];
                        v169 = (s32)&v170->short_name[v9];
                        local_100080 = v171->short_name_gender;
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41f78, local_100080, local_100080, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], v172, v172, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), v171->short_name, local_100100, (u32)*(u8 (*)[120])(s32)&whole_frame[908], v169, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                        goto L156_l;
                    }
                    if ((v10 + v16 + v26) % 11 < 6) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41e78, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                        goto L502_l;
                    }
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41d94, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                goto L491_l;
            }
            break;
        case 4:
            switch (v32) {
            default:
                if (v46 != 0) {
                    { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41c6c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], (u32)*(u8 (*)[200])(s32)&whole_frame[216]); }
                    goto L470_l;
                }
                get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 28);
                v180 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41b28, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), v180, v180, 100, 100, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
                goto L502_l;
            case 1:
                if (v46 != 0) {
                    { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41a04, once, once, 100, *(s8 *)((s32)clubs + v9 + 55), *(s8 *)((s32)clubs + v9 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->name[v9]); }
                    goto L470_l;
                }
                get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 22);
                { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a418c0, 100, once, once, 100, *(s8 *)((s32)clubs + v9 + 55), *(s8 *)((s32)clubs + v9 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[428], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->name[v9]); }
                goto L417_l;
            case 0:
                { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a417cc, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]); }
                goto L491_l;
            }
            break;
        case 0:
            switch (v32) {
            default:
                v179 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1);
                if (v46 != 0) {
                    { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, v179, 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a416b0, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]); }
                    goto L491_l;
                }
                v178 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, v179, 1);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a4157c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), v178, v178, *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], *(s32 *)((s32)clubs + v9 + 83) + 56);
                goto L502_l;
            case 2:
                if (v16 > -1) {
                    if (*(s32 *)*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) == v8) {
                        if (v14 > -1) {
                            v177 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                            v130 = (Nation *)(g_00ae23a8);
                            v129 = v8 * 145;
                            local_1000d8 = (s32)v177;
                            v128 = (s32)v130 + v129 * 2;
                            v132 = clubs;
                            v134 = *(s8 *)(v128 + 55);
                            v127 = (char *)(v128 + 4);
                            v133 = &v132[v14];
                            v131 = (s32)&v132->short_name[v9];
                            local_100060 = *(s8 *)((s32)v132 + v9 + 82);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41444, v133->short_name_gender, v133->short_name_gender, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], local_100060, local_100060, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), v134, v134, v133->short_name, local_1000d8, (u32)*(u8 (*)[120])(s32)&whole_frame[908], v131, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], v127);
                            goto L250_l;
                        }
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41334, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), (u32)*(u8 (*)[120])(s32)&whole_frame[908], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], g_00ae23a8 + v8 * 290 + 4);
                        goto L424_l;
                    }
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41254, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], g_00ae23a8 + v8 * 290 + 4);
                goto L502_l;
            case 1:
                if (v46 != 0) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a4115c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], g_00ae23a8 + v8 * 290 + 4);
                    goto L502_l;
                }
                get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 28);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a41044, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, *(s8 *)(g_00ae23a8 + v8 * 290 + 55), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[428], g_00ae23a8 + v8 * 290 + 4);
                goto L501_l;
            case 0:
                v168 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                if (v46 != 0) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40f08, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), v168, v168, 100, *(s8 *)(g_00ae23a8 + v8 * 290 + 55), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], g_00ae23a8 + v8 * 290 + 4);
                } else {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40df0, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), v168, v168, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                    goto L502_l;
                }
                break;
            }
            break;
        case 1:
            switch (v32) {
            default:
                v167 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1);
                if (v46 != 0) {
                    { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, v167, 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40cdc, once, once, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9]); }
                    goto L491_l;
                }
                v166 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, v167, 1);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40bb0, v166, v166, *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], *(s32 *)((s32)clubs + v9 + 83) + 56, &clubs->short_name[v9]);
                goto L502_l;
            case 2:
                if (v46 != 0) {
                    { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40aa0, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]); }
                    goto L491_l;
                }
                v165 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40978, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), v165, v165, *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], *(s32 *)((s32)clubs + v9 + 83) + 56);
                goto L502_l;
            case 1:
                if (v46 != 0) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a408c0, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                    goto L491_l;
                }
                get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 28);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a407e4, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
                goto L417_l;
            case 0:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a406d0, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                goto L424_l;
            }
            break;
        case 9:
            if (v32 == 0) {
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40608, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                break;
            }
            if (v32 == 1) {
                v164 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40530, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], v164, v164, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9]);
                break;
            }
            { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a403ec, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]); }
            break;
        case 11:
            if (v30 == 0) {
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], empty_text);
                REPORT_ERROR(media_source, 0x4743);
                break;
            }
            v163 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
            v161 = *(s8 *)((u8 *)&o_frame_3c + 26);
            *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1) = v163;
            v162 = *(s8 *)((u8 *)&o_frame_3c + 25);
            v160 = v162;
            if (v162 >= v161) {
                v160 = v161;
            }
            if (v162 <= v161) {
                v162 = v161;
            }
            print_to_text((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[64], g_0098c114, v162, v160);
            format_competition_stage_title(&competitions[*(s32 *)((u8 *)&o_frame_3c + 8)], *(s32 *)((u8 *)&o_frame_3c + 12), *(s32 *)((u8 *)&o_frame_3c + 14), 1, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[1388], 200);
            if (strcmp((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[1388], g_009db958) == 0) {
                *(s8 *)(u8 (*)[200])(s32)&whole_frame[1388] = 102;
            } else if (strcmp((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[1388], g_009b5b40) == 0) {
                *(s8 *)(u8 (*)[200])(s32)&whole_frame[1388] = 114;
            }
            *(s8 *)&whole_frame[2] = get_stage_title_gender(&competitions[*(s32 *)((u8 *)&o_frame_3c + 8)], *(s32 *)((u8 *)&o_frame_3c + 12), *(s32 *)((u8 *)&o_frame_3c + 14), 1);
            if (v32 != 0) {
                if (v32 != 1) {
                    v147 = *(s8 *)((u8 *)&o_frame_3c + 26);
                    if (v32 != 2) {
                        if (*(s8 *)((u8 *)&o_frame_3c + 25) > v147) {
                            if (v12 > -1) {
                                if (v55 != 0) {
                                    {
                                    Date o_frame_5c(v53, v52);
                                    ((Date *)(u8 *)&o_frame_5c)->format_long_day_month((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[3148], 120, 255);
                                    v157 = *(s32 *)((u8 *)&o_frame_3c + 21);
                                    v159 = clubs;
                                    v158 = v157 + (s32)v159;
                                    v156 = v157 * 580 + v158;
                                    v155 = v156;
                                    local_1000f8 = *(s8 *)(v156 + 55);
                                    local_100078 = *(s8 *)((s32)v159 + v9 + 82);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40290, local_100078, local_100078, local_1000f8, local_1000f8, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &v159->short_name[v9], v155 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a40214, 100, clubs[v12].short_name_gender, clubs[v12].short_name_gender, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].short_name, (u32)*(u8 (*)[120])(s32)&whole_frame[3148]);
                                    }
                                    strcat((char *)(s8 *)*(u8 (*)[5000])(s32)&whole_frame[3268], (char *)(s8 *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788]);
                                    break;
                                }
                                v153 = *(s32 *)((u8 *)&o_frame_3c + 21);
                                v154 = v153 * 9;
                                if (v118 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40290, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(v153 * 5 + (s32)clubs + v154 * 64 + 55), *(s8 *)(v153 * 5 + (s32)clubs + v154 * 64 + 55), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &clubs->short_name[v9], v153 * 5 + (s32)clubs + v154 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a40168, 100, clubs[v12].nation->short_name_gender, clubs[v12].nation->short_name_gender, clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].nation->short_name, clubs[v12].short_name);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40290, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(v153 * 5 + (s32)clubs + v154 * 64 + 55), *(s8 *)(v153 * 5 + (s32)clubs + v154 * 64 + 55), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &clubs->short_name[v9], v153 * 5 + (s32)clubs + v154 * 64 + 4, (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a400e8, 100, clubs[v12].nation->short_name_gender, clubs[v12].nation->short_name_gender, clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].nation->short_name, clubs[v12].short_name);
                                }
                                goto L313_l;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a40290, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &clubs->short_name[v9], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                            break;
                        }
                        if (v12 > -1) {
                            if (v55 != 0) {
                                {
                                Date o_frame_10(v53, v52);
                                ((Date *)(u8 *)&o_frame_10)->format_long_day_month((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[3148], 120, 255);
                                v150 = *(s32 *)((u8 *)&o_frame_3c + 21);
                                v152 = clubs;
                                v151 = v150 * 9;
                                local_1000f0 = *(s8 *)((s32)v152 + v9 + 82);
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ff94, local_1000f0, local_1000f0, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(v150 * 5 + (s32)v152 + v151 * 64 + 55), *(s8 *)(v150 * 5 + (s32)v152 + v151 * 64 + 55), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &v152->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], v150 * 5 + (s32)v152 + v151 * 64 + 4, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a40214, 100, clubs[v12].short_name_gender, clubs[v12].short_name_gender, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].short_name, (u32)*(u8 (*)[120])(s32)&whole_frame[3148]);
                                }
                                strcat((char *)(s8 *)*(u8 (*)[5000])(s32)&whole_frame[3268], (char *)(s8 *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788]);
                            } else {
                                v148 = *(s32 *)((u8 *)&o_frame_3c + 21);
                                v149 = v148 * 9;
                                if (v118 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ff94, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(v148 * 5 + (s32)clubs + v149 * 64 + 55), *(s8 *)(v148 * 5 + (s32)clubs + v149 * 64 + 55), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], v148 * 5 + (s32)clubs + v149 * 64 + 4, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3fef0, clubs[v12].nation->short_name_gender, clubs[v12].nation->short_name_gender, clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].nation->short_name, clubs[v12].short_name);
                                } else {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ff94, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(v148 * 5 + (s32)clubs + v149 * 64 + 55), *(s8 *)(v148 * 5 + (s32)clubs + v149 * 64 + 55), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], v148 * 5 + (s32)clubs + v149 * 64 + 4, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a400e8, 100, clubs[v12].nation->short_name_gender, clubs[v12].nation->short_name_gender, clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].nation->short_name, clubs[v12].short_name);
                                }
                                strcat((char *)(s8 *)*(u8 (*)[5000])(s32)&whole_frame[3268], (char *)(s8 *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788]);
                            }
                        } else {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ff94, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, 100, &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[908]);
                        }
                        if (v115 != 1) {
                            if (v115 != 2) {
                                goto L220_l;
                            }
                            goto L272_l;
                        }
                    } else {
                        if (*(s8 *)((u8 *)&o_frame_3c + 25) > v147) {
                            if (v12 > -1) {
                                v136 = v12 * 9;
                                if (v55 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3fd7c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, 100, 100, *(s8 *)(v12 * 5 + (s32)clubs + v136 * 64 + 82), *(s8 *)(v12 * 5 + (s32)clubs + v136 * 64 + 82), &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], v12 * 5 + (s32)clubs + v136 * 64 + 56);
                                    break;
                                }
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3fc3c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, 100, *(s8 *)(v12 * 5 + (s32)clubs + v136 * 64 + 82), *(s8 *)(v12 * 5 + (s32)clubs + v136 * 64 + 82), &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, v12 * 5 + (s32)clubs + v136 * 64 + 56, (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                                break;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3fb20, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, 100, &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                            break;
                        }
                        if (v12 > -1) {
                            v135 = v12 * 9;
                            if (v55 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3f9a8, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, 100, 100, *(s8 *)(v12 * 5 + (s32)clubs + v135 * 64 + 82), *(s8 *)(v12 * 5 + (s32)clubs + v135 * 64 + 82), &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], v12 * 5 + (s32)clubs + v135 * 64 + 56);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3f868, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, *(s8 *)(v12 * 5 + (s32)clubs + v135 * 64 + 82), *(s8 *)(v12 * 5 + (s32)clubs + v135 * 64 + 82), 100, &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, v12 * 5 + (s32)clubs + v135 * 64 + 56, (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                            }
                        } else {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3f74c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, 100, &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                        }
                        if (v115 != 1) {
                            if (v115 == 2) {
                                goto L272_l;
                            }
                            goto L220_l;
                        }
                    }
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a21e0c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9]);
                    goto L312_l;
                }
                if (*(s8 *)((u8 *)&o_frame_3c + 25) > *(s8 *)((u8 *)&o_frame_3c + 26)) {
                    if (v12 > -1) {
                        if (v55 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3f5f8, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, clubs[v12].short_name);
                        } else {
                            v126 = v12 * 9;
                            if (v118 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3f420, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, *(s8 *)(v12 * 5 + (s32)clubs + v126 * 64 + 82), *(s8 *)(v12 * 5 + (s32)clubs + v126 * 64 + 82), 100, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, v12 * 5 + (s32)clubs + v126 * 64 + 56, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                                break;
                            }
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3f2d0, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, *(s8 *)(v12 * 5 + (s32)clubs + v126 * 64 + 82), *(s8 *)(v12 * 5 + (s32)clubs + v126 * 64 + 82), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, v12 * 5 + (s32)clubs + v126 * 64 + 56);
                        }
                        break;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3f1a4, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name);
                    break;
                }
                if (v12 > -1) {
                    if (v55 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3f050, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, clubs[v12].short_name);
                    } else {
                        v122 = v12 * 9;
                        if (v118 != 0) {
                            v123 = clubs;
                            v121 = v12 * 5 + (s32)v123 + v122 * 64;
                            v124 = *(s32 *)((u8 *)&o_frame_3c + 21);
                            v125 = v124 * 9;
                            local_1000d0 = *(s8 *)(v121 + 82);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ee64, 100, *(s8 *)((s32)v123 + v9 + 82), *(s8 *)((s32)v123 + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(v124 * 5 + (s32)v123 + v125 * 64 + 55), *(s8 *)(v124 * 5 + (s32)v123 + v125 * 64 + 55), local_1000d0, local_1000d0, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &v123->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], v124 * 5 + (s32)v123 + v125 * 64 + 4, v121 + 56, (u32)*(u8 (*)[200])(s32)&whole_frame[216]);
                        } else {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ed14, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, *(s8 *)(v12 * 5 + (s32)clubs + v122 * 64 + 82), *(s8 *)(v12 * 5 + (s32)clubs + v122 * 64 + 82), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, v12 * 5 + (s32)clubs + v122 * 64 + 56);
                        }
                    }
                } else {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ebe4, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name);
                }
                if (v115 == 1) {
                    goto L270_l;
                }
                if (v115 == 2) {
                    goto L272_l;
                }
            L220_l:;
                ;
                if (v115 == 3) {
                    goto L302_l;
                }
            } else {
                if (*(s8 *)((u8 *)&o_frame_3c + 25) > *(s8 *)((u8 *)&o_frame_3c + 26)) {
                    if (v12 > -1) {
                        if (v55 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3eb20, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name);
                            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3ea64, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].short_name);
                        } else {
                            v119 = *(s32 *)((u8 *)&o_frame_3c + 21);
                            v120 = v119 * 9;
                            if (v118 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3eb20, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(v119 * 5 + (s32)clubs + v120 * 64 + 55), *(s8 *)(v119 * 5 + (s32)clubs + v120 * 64 + 55), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], v119 * 5 + (s32)clubs + v120 * 64 + 4);
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3e980, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].short_name);
                            } else {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3eb20, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(v119 * 5 + (s32)clubs + v120 * 64 + 55), *(s8 *)(v119 * 5 + (s32)clubs + v120 * 64 + 55), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], v119 * 5 + (s32)clubs + v120 * 64 + 4);
                                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3e8c8, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].short_name);
                            }
                        }
                        goto L313_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e77c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    break;
                }
                if (v12 > -1) {
                    if (v55 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e6b4, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name);
                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3e5f4, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].short_name);
                        goto L297_l;
                    }
                    v116 = *(s32 *)((u8 *)&o_frame_3c + 21);
                    v117 = v116 * 9;
                    if (v118 != 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e6b4, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(v116 * 5 + (s32)clubs + v117 * 64 + 55), *(s8 *)(v116 * 5 + (s32)clubs + v117 * 64 + 55), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], v116 * 5 + (s32)clubs + v117 * 64 + 4);
                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3e54c, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[216], clubs[v12].short_name);
                    } else {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e6b4, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)(v116 * 5 + (s32)clubs + v117 * 64 + 55), *(s8 *)(v116 * 5 + (s32)clubs + v117 * 64 + 55), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], v116 * 5 + (s32)clubs + v117 * 64 + 4);
                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3e8c8, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), clubs[v12].short_name_gender, clubs[v12].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], clubs[v12].short_name);
                        goto L297_l;
                    }
                L293_l:;
                    ;
                    strcat((char *)(s8 *)*(u8 (*)[5000])(s32)&whole_frame[3268], (char *)(s8 *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788]);
                    goto L299_l;
                L297_l:;
                    ;
                    goto L293_l;
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e400, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name_gender, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[12])(s32)&whole_frame[64], (u32)*(u8 (*)[200])(s32)&whole_frame[1388], clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
            L299_l:;
                ;
                if (v115 == 1) {
                    goto L270_l;
                }
                if (v115 == 2) {
                    goto L272_l;
                }
                if (v115 == 3) {
                    goto L302_l;
                }
            }
            if (v115 == 4) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a21d74, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9]);
                goto L312_l;
            }
            break;
        L270_l:;
            ;
            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a21e0c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9]);
            goto L312_l;
        L272_l:;
            ;
            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a21684, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9]);
            goto L312_l;
        L302_l:;
            ;
            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a21dc0, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9]);
        L312_l:;
            ;
        L313_l:;
            ;
            strcat((char *)(s8 *)*(u8 (*)[5000])(s32)&whole_frame[3268], (char *)(s8 *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788]);
            break;
        case 10:
            switch (v32) {
            default:
                get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 12);
                v114 = *(s32 *)*(s32 *)((s32)clubs + v9 + 83);
                if (v6 != v114 && v4 != v114) {
                    if (v6 > -1 && v4 > -1) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e2e8, 100, 100, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v4 * 290 + 82), *(s8 *)(g_00ae23a8 + v4 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[428], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v6 * 290 + 56, g_00ae23a8 + v4 * 290 + 56);
                        break;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e1f8, 100, 100, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v6 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[428], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v6 * 290 + 56);
                    break;
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e120, 100, 100, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), competitions[v2].short_name_gender, competitions[v2].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[428], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name);
                break;
            case 2:
                *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1) = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                if (v16 == -1) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3e034, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), competitions[v2].short_name_gender, competitions[v2].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name);
                    break;
                }
                v83 = clubs;
                v113 = *(s32 *)*(s32 *)((s32)v83 + v9 + 83);
                if (v6 != v113 && v4 != v113) {
                    if (v6 > -1 && v4 > -1) {
                        if (v14 > -1) {
                            v112 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                            v105 = v4 * 144;
                            v108 = v6 * 144;
                            local_1000c8 = (s32)v112;
                            v106 = (Nation *)(g_00ae23a8);
                            v104 = (s32)v106 + v105 * 2 + v4 * 2 + 56;
                            v107 = (s32)v106 + v108 * 2 + v6 * 2 + 56;
                            v109 = &competitions[v2];
                            v110 = clubs;
                            v111 = &v110[v14];
                            local_100058 = *(s8 *)(v104 + 26);
                            local_100028 = *(s8 *)(v107 + 26);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3dec0, v111->short_name_gender, v111->short_name_gender, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)((s32)v110 + v9 + 82), *(s8 *)((s32)v110 + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), v109->short_name_gender, v109->short_name_gender, local_100028, local_100028, local_100058, local_100058, v111->short_name, local_1000c8, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v110->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], v109->short_name, v107, v104);
                            break;
                        }
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3dd50, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)((s32)v83 + v9 + 82), *(s8 *)((s32)v83 + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v4 * 290 + 82), *(s8 *)(g_00ae23a8 + v4 * 290 + 82), *(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v83->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v6 * 290 + 56, g_00ae23a8 + v4 * 290 + 56);
                        break;
                    }
                    if (v14 > -1) {
                        v103 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                        v62 = v6 * 9;
                        local_1000a0 = (s32)v103;
                        v61 = (char *)(g_00ae23a8 + v62 * 32 + v6 * 2 + 56);
                        v64 = clubs;
                        v63 = (s32)competitions[v2].short_name;
                        v65 = &v64[v14];
                        local_100030 = v61[26];
                        local_100010 = *(s8 *)(v63 + 26);
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3dc04, v65->short_name_gender, v65->short_name_gender, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)((s32)v64 + v9 + 82), *(s8 *)((s32)v64 + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), local_100010, local_100010, local_100030, local_100030, v65->short_name, local_1000a0, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v64->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], v63, v61);
                        break;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3dabc, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)((s32)v83 + v9 + 82), *(s8 *)((s32)v83 + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v83->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v6 * 290 + 56);
                    break;
                }
                if (v14 > -1) {
                    v102 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                    v96 = v2 * 3;
                    local_1000c0 = (s32)v102;
                    v97 = (s32)competitions + v2;
                    v95 = v2 * 5 + v96 * 16;
                    v101 = *(s8 *)(v97 + v95 * 2 + 82);
                    v99 = clubs;
                    v94 = (char *)(v97 + v95 * 2 + 56);
                    v100 = &v99[v14];
                    v98 = (s32)&v99->short_name[v9];
                    local_100050 = *(s8 *)((s32)v99 + v9 + 82);
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3d970, v100->short_name_gender, v100->short_name_gender, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], local_100050, local_100050, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), v101, v101, v100->short_name, local_1000c0, (u32)*(u8 (*)[120])(s32)&whole_frame[908], v98, (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], v94);
                    break;
                }
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3d828, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 82), *(s8 *)((s32)v83 + v9 + 82), *(s8 *)((s32)v83 + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s32 *)(*(s32 *)g_00ae23bc + v16 * 110 + 26) + 56, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v83->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name);
                break;
            case 1:
                format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                v67 = clubs;
                v93 = *(s32 *)*(s32 *)((s32)v67 + v9 + 83);
                if (v6 != v93 && v4 != v93) {
                    if (v6 > -1 && v4 > -1) {
                        if (v14 > -1) {
                            v92 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                            v86 = v4 * 9;
                            local_1000b8 = (s32)v92;
                            v87 = (Nation *)(g_00ae23a8);
                            v85 = (char *)((s32)v87 + v86 * 32 + v4 * 2 + 56);
                            v88 = (s32)v87[v6].short_name;
                            v89 = &competitions[v2];
                            v90 = clubs;
                            v91 = &v90[v14];
                            local_100048 = v85[26];
                            local_100020 = *(s8 *)(v88 + 26);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3d6d8, v91->short_name_gender, v91->short_name_gender, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)((s32)v90 + v9 + 82), *(s8 *)((s32)v90 + v9 + 82), v89->short_name_gender, v89->short_name_gender, local_100020, local_100020, local_100048, local_100048, v91->short_name, local_1000b8, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v90->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], v89->short_name, v88, v85);
                            break;
                        }
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3d5a4, *(s8 *)((s32)v67 + v9 + 82), *(s8 *)((s32)v67 + v9 + 82), 100, competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v4 * 290 + 82), *(s8 *)(g_00ae23a8 + v4 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v67->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v6 * 290 + 56, g_00ae23a8 + v4 * 290 + 56);
                    } else {
                        if (v14 > -1) {
                            v84 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                            v79 = v6 * 9;
                            local_1000b0 = (s32)v84;
                            v78 = (char *)(g_00ae23a8 + v79 * 32 + v6 * 2 + 56);
                            v81 = clubs;
                            v80 = (s32)competitions[v2].short_name;
                            v82 = &v81[v14];
                            local_100040 = v78[26];
                            local_100018 = *(s8 *)(v80 + 26);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3d47c, v82->short_name_gender, v82->short_name_gender, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], *(s8 *)((s32)v81 + v9 + 82), *(s8 *)((s32)v81 + v9 + 82), local_100018, local_100018, local_100040, local_100040, v82->short_name, local_1000b0, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v81->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], v80, v78);
                            break;
                        }
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3d370, *(s8 *)((s32)v67 + v9 + 82), *(s8 *)((s32)v67 + v9 + 82), competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v6 * 290 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v67->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v6 * 290 + 56);
                        break;
                    }
                } else {
                    if (v14 > -1) {
                        v76 = format_job_title(v77, 0, 0, (u32)&whole_frame[2]);
                        v70 = v2 * 3;
                        local_1000a8 = (s32)v76;
                        v71 = (s32)competitions + v2;
                        v69 = v2 * 5 + v70 * 16;
                        v73 = clubs;
                        v75 = *(s8 *)(v71 + v69 * 2 + 82);
                        v68 = v71 + v69 * 2 + 56;
                        v74 = &v73[v14];
                        v72 = (s32)&v73->short_name[v9];
                        local_100038 = *(s8 *)((s32)v73 + v9 + 82);
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3d25c, v74->short_name_gender, v74->short_name_gender, *(s8 *)&whole_frame[2], *(s8 *)&whole_frame[2], local_100038, local_100038, 100, v75, v75, v74->short_name, local_1000a8, (u32)*(u8 (*)[120])(s32)&whole_frame[908], v72, (u32)*(u8 (*)[360])(s32)&whole_frame[548], v68);
                        break;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3d164, *(s8 *)((s32)v67 + v9 + 82), *(s8 *)((s32)v67 + v9 + 82), 100, competitions[v2].short_name_gender, competitions[v2].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[908], &v67->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name);
                    break;
                }
                break;
            case 0:
                v57 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                v58 = clubs;
                v66 = *(s32 *)*(s32 *)((s32)v58 + v9 + 83);
                if (v6 != v66 && v4 != v66) {
                    if (v6 > -1 && v4 > -1) {
                        v60 = v4 * 9;
                        if (v46 == 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3cfdc, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)v58 + v9 + 82), *(s8 *)((s32)v58 + v9 + 82), v57, v57, 100, competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v60 * 32 + v4 * 2 + 82), *(s8 *)(g_00ae23a8 + v60 * 32 + v4 * 2 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &v58->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v6 * 290 + 56, g_00ae23a8 + v60 * 32 + v4 * 2 + 56);
                            break;
                        }
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ce7c, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], v57, v57, 100, competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v6 * 290 + 82), *(s8 *)(g_00ae23a8 + v60 * 32 + v4 * 2 + 82), *(s8 *)(g_00ae23a8 + v60 * 32 + v4 * 2 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v6 * 290 + 56, g_00ae23a8 + v60 * 32 + v4 * 2 + 56);
                        break;
                    }
                    v59 = v6 * 9;
                    if (v46 == 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3cd1c, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)v58 + v9 + 82), *(s8 *)((s32)v58 + v9 + 82), v57, v57, 100, competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v59 * 32 + v6 * 2 + 82), *(s8 *)(g_00ae23a8 + v59 * 32 + v6 * 2 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &v58->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v59 * 32 + v6 * 2 + 56);
                        break;
                    }
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3cbe4, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], v57, v57, 100, competitions[v2].short_name_gender, competitions[v2].short_name_gender, *(s8 *)(g_00ae23a8 + v59 * 32 + v6 * 2 + 82), *(s8 *)(g_00ae23a8 + v59 * 32 + v6 * 2 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].short_name, g_00ae23a8 + v59 * 32 + v6 * 2 + 56);
                } else {
                    v56 = v2 * 53;
                    if (v46 == 0) {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ca9c, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)v58 + v9 + 82), *(s8 *)((s32)v58 + v9 + 82), v57, v57, 100, *(s8 *)((s32)competitions + v2 + v56 * 2 + 82), *(s8 *)((s32)competitions + v2 + v56 * 2 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &v58->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (s32)competitions + v2 + v56 * 2 + 56);
                    } else {
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c97c, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], v57, v57, *(s8 *)((s32)competitions + v2 + v56 * 2 + 82), *(s8 *)((s32)competitions + v2 + v56 * 2 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (s32)competitions + v2 + v56 * 2 + 56);
                    }
                }
            }
            if (v12 > -1) {
                if (v55 == 0) {
                    if (v16 % 3 != 0) {
                        v54 = clubs;
                        strcpy((char *)(s8 *)*(u8 (*)[1000])(s32)&whole_frame[1788], (char *)(s8 *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268]);
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c8f0, v54[v12].name_gender, v54[v12].name_gender, (u32)*(u8 (*)[1000])(s32)&whole_frame[1788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], v54[v12].name);
                        break;
                    }
                    break;
                }
                {
                Date o_frame_0(v53, v52);
                ((Date *)(u8 *)&o_frame_0)->format_long_day_month((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[3148], 120, 255);
                v51 = clubs;
                strcpy((char *)(s8 *)*(u8 (*)[1000])(s32)&whole_frame[1788], (char *)(s8 *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268]);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c860, v51[v12].name_gender, v51[v12].name_gender, 100, (u32)*(u8 (*)[1000])(s32)&whole_frame[1788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], v51[v12].name, (u32)*(u8 (*)[120])(s32)&whole_frame[3148]);
                }
                break;
            }
            break;
        case 2:
            while (1) {
                if (v32 != 0) {
                    if (v32 != 1) {
                        if (v32 != 2) {
                            if (v32 != 3) {
                                if ((v43 & 0x2c0040) == 0x2c0040 && v32 % 4 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c030, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), 100, *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], *(s32 *)((s32)clubs + v9 + 83) + 56);
                                    goto L441_l;
                                }
                                if ((v43 & 0x240040) == 0x240040 && v32 % 4 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3bee0, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), 100, competitions[v2].name_gender, competitions[v2].name_gender, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], competitions[v2].name);
                                    goto L441_l;
                                }
                                if ((v43 & 0xc0040) == 0xc0040 && v32 % 4 != 0) {
                                    if (v46 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3bdf4, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                                        goto L431_l;
                                    }
                                    get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 22);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3bcfc, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), 100, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[120])(s32)&whole_frame[428]);
                                    goto L447_l;
                                }
                                if ((v43 & 0x40040) == 0x40040 && v32 % 4 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3bc10, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), competitions[v2].name_gender, competitions[v2].name_gender, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], competitions[v2].name);
                                    goto L458_l;
                                }
                                if ((v43 & 0x102040) == 0x102040 && v32 % 4 != 0) {
                                    if (v46 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3bb60, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                                        goto L431_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3ba90, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], *(s32 *)((s32)clubs + v9 + 83) + 56);
                                    goto L458_l;
                                }
                                if ((v43 & 0x200840) == 0x200840 && v32 % 4 != 0) {
                                    if (v46 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b9e0, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                                        goto L431_l;
                                    }
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b910, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], *(s32 *)((s32)clubs + v9 + 83) + 56);
                                    goto L458_l;
                                }
                                if ((v43 & 2112) == 2112 && v32 % 4 != 0) {
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b7d0, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028], *(s32 *)((s32)clubs + v9 + 83) + 56);
                                    goto L502_l;
                                }
                                *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1) = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                                if ((v43 & 0x1000000) == 0) {
                                    v32 = v10 & 0x80000003u;
                                    if (v32 < 0) {
                                        v32 = (v32 - 1 | 0xfffffffcu) + 1;
                                    }
                                } else {
                                    if (v46 != 0) {
                                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b6cc, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                                        goto L470_l;
                                    }
                                    get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 28);
                                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b5a8, 100, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, (u32)*(u8 (*)[120])(s32)&whole_frame[428], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                                    goto L502_l;
                                }
                            } else {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c164, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                                goto L491_l;
                            }
                        } else {
                            if (v46 != 0) {
                                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c300, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                                goto L491_l;
                            }
                            get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 31);
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c240, 100, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[120])(s32)&whole_frame[428], &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                            goto L502_l;
                        }
                    } else {
                        if (v46 != 0) {
                            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c480, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                            goto L431_l;
                        }
                        format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c3c8, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], *(s32 *)((s32)clubs + v9 + 83) + 56);
                        goto L502_l;
                    }
                } else {
                    break;
                }
            }
            if ((v43 & 0x1000000) != 0) {
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c754, *(s8 *)&whole_frame[11], *(s8 *)&whole_frame[11], *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), 100, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[1588], &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            }
            if (v46 != 0) {
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c654, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
                break;
            }
            v48 = clubs;
            v49 = *(s32 *)((s32)v48 + v9 + 83);
            v50 = *(s8 *)((s32)v48 + v9 + 82);
            local_100098 = *(s8 *)(v49 + 82);
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3c538, local_100098, local_100098, v50, v50, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 100, v49 + 56, &v48->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548]);
            break;
        L431_l:;
            ;
            break;
        L441_l:;
            ;
            break;
        L458_l:;
            ;
            break;
        case 6:
            v47 = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1);
            if (v32 != 0) {
                { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, v47, 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b48c, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216]); }
                break;
            }
            { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, v47, 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b378, once, once, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[216], (u32)*(u8 (*)[360])(s32)&whole_frame[548], &clubs->short_name[v9]); }
            break;
        default:
            if (v46 != 0) {
                v45 = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1);
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b258, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), v45, v45, *(s8 *)(g_00ae23a8 + v8 * 290 + 55), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[200])(s32)&whole_frame[216], g_00ae23a8 + v8 * 290 + 4);
                break;
            }
            { s8 once = format_player_description(v26, v44, v43, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[216], 200, *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), 1); format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3b118, *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + v9 + 83) + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), once, once, *(s8 *)(g_00ae23a8 + v8 * 290 + 55), *(s8 *)(g_00ae23a8 + v8 * 290 + 55), *(s32 *)((s32)clubs + v9 + 83) + 56, &clubs->short_name[v9], (u32)*(u8 (*)[360])(s32)&whole_frame[548], (u32)*(u8 (*)[200])(s32)&whole_frame[216], g_00ae23a8 + v8 * 290 + 4); }
        }
    L156_l:;
        ;
    L231_l:;
        ;
    L250_l:;
        ;
    L258_l:;
        ;
    L287_l:;
        ;
    L417_l:;
        ;
    L424_l:;
        ;
    L447_l:;
        ;
    L470_l:;
        ;
    L491_l:;
        ;
    L501_l:;
        ;
    L502_l:;
        ;
        if (v42 == v40) {
            switch (v39) {
            default:
                print_to_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_009f1308);
                goto L608_l;
            case 3:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3b0e0);
                break;
            case 2:
                switch ((s32)v36) {
                case 6:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3b05c, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L549_l;
                case 0:
                case 1:
                case 4:
                case 5:
                case 7:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3b008, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L553_l;
                case 3:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3af90, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L608_l;
                case 8:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3af08, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L608_l;
                case 9:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3ae80, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L541_l;
                case 11:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3adf8, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L608_l;
                case 10:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3ad8c, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L608_l;
                default:
                    if (v38 != 0) {
                        if (v37 > 36) {
                            goto L522_l;
                        }
                    } else if (v37 > 34) {
                        goto L522_l;
                    }
                    if (v37 < 24) {
                        format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3ad04, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                        goto L608_l;
                    }
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3aba4, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L608_l;
                L522_l:;
                    ;
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3ac40, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L541_l;
                }
                break;
            case 1:
                switch ((s32)v36) {
                case 6:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3ab4c);
                    goto L529_l;
                case 5:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3aafc);
                    goto L608_l;
                case 0:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3aaa0);
                    break;
                case 1:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3aa38, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L541_l;
                case 3:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a9d8);
                    break;
                case 4:
                case 7:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a978, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L541_l;
                case 8:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a908, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L608_l;
                case 9:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a8a0, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L549_l;
                case 11:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a83c, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L553_l;
                case 10:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a7c8, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L608_l;
                default:
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a754, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L549_l;
                }
                goto L608_l;
            }
        L529_l:;
            ;
            goto L608_l;
        L549_l:;
            ;
            goto L608_l;
        L553_l:;
            ;
            goto L608_l;
        }
        switch (v39) {
        default:
            print_to_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_009f1308);
            break;
        case 3:
            format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_009f1308);
            break;
        case 2:
            switch ((s32)v36) {
            case 6:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a6ac, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 0:
            case 1:
            case 4:
            case 5:
            case 7:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a630, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 3:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a588, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 8:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a4d8, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 9:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a430, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 11:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a384, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 10:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a2ec, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            default:
                if (v38 != 0) {
                    if (v37 > 36) {
                        goto L588_l;
                    }
                } else if (v37 > 34) {
                    goto L588_l;
                }
                if (v37 < 24) {
                    format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a238, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    break;
                }
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a08c, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            L588_l:;
                ;
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a14c, 100, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            }
            break;
        case 1:
            switch ((s32)v36) {
            case 6:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a3a010, (u32)*(u8 (*)[360])(s32)&whole_frame[2788]);
                break;
            case 5:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39f98, (u32)*(u8 (*)[360])(s32)&whole_frame[2788]);
                break;
            case 0:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39f14, (u32)*(u8 (*)[360])(s32)&whole_frame[2788]);
                break;
            case 1:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39e84, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 3:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39e00, (u32)*(u8 (*)[360])(s32)&whole_frame[2788]);
                break;
            case 4:
            case 7:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39d80, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 8:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39d0c, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 9:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39c80, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 11:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39bf8, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            case 10:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39b5c, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            default:
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[1788], g_00a39ac4, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[2788], (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                break;
            }
        }
    L541_l:;
        ;
    L608_l:;
        ;
        text_buffer[0] = 0;
        print_to_text(text_buffer, two_string_format, (u32)*(u8 (*)[5000])(s32)&whole_frame[3268], (u32)*(u8 (*)[1000])(s32)&whole_frame[1788]);
        ((CompText *)a3)->set_text(text_buffer);
    } else {
        *(s8 *)*(u8 (*)[12])(s32)&whole_frame[64] = 0;
        if (v32 % 8 == v26 % 7) {
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39a70, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[3] + 1), &clubs->short_name[v9], (u32)*(u8 (*)[200])(s32)&whole_frame[216]);
        } else {
            v35 = local_100008 - 41;
            switch ((s32)v35) {
            case 6:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39a3c, 100, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                goto L654_l;
            case 5:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39a04, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                goto L653_l;
            case 7:
            case 8:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a399d0, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                goto L653_l;
            case 4:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a399a0, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                goto L653_l;
            case 0:
                v34 = (v32 + v26) % 3;
                switch (v34) {
                case 1:
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39930, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L653_l;
                case 0:
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39900, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L653_l;
                }
                break;
            case 3:
                break;
            case 1:
                v33 = (v32 + v26) % 3;
                switch (v33) {
                default:
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a398cc, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L653_l;
                case 1:
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39894, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L653_l;
                case 0:
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39864, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                    goto L653_l;
                }
                break;
            case 9:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39810, *(s8 *)((s32)clubs + v9 + 82), *(s8 *)((s32)clubs + v9 + 82), (u32)*(u8 (*)[360])(s32)&whole_frame[1028], &clubs->short_name[v9]);
                goto L654_l;
            case 11:
                v31 = v2 * 53;
                if (v32 * v26 % 17 > 6) {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a397c0, *(s8 *)((s32)competitions + v2 + v31 * 2 + 82), *(s8 *)((s32)competitions + v2 + v31 * 2 + 82), (u32)*(u8 (*)[360])(s32)&whole_frame[1028], (s32)competitions + v2 + v31 * 2 + 56);
                } else {
                    format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39774, *(s8 *)((s32)competitions + v2 + v31 * 2 + 82), *(s8 *)((s32)competitions + v2 + v31 * 2 + 82), (u32)*(u8 (*)[360])(s32)&whole_frame[1028], (s32)competitions + v2 + v31 * 2 + 56);
                }
                goto L654_l;
            case 10:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39734, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                goto L653_l;
            case 2:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a39708, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                goto L653_l;
            default:
                format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a396e0, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
                goto L653_l;
            }
            format_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268], g_00a3996c, (u32)*(u8 (*)[360])(s32)&whole_frame[1028]);
        L653_l:;
            ;
        }
    L654_l:;
        ;
        ((CompText *)a3)->set_text((char *)(u32)*(u8 (*)[5000])(s32)&whole_frame[3268]);
    }
    if (v30 != 0) {
        if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&o_frame_3c + 27), *(s32 *)((u8 *)&o_frame_3c + 17), *(s32 *)((u8 *)&o_frame_3c + 21), *(s32 *)&o_frame_3c, *(s32 *)((u8 *)&o_frame_3c + 2)) != 0) {
            ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[12])(s32)&whole_frame[64], 2003, *(s32 *)((u8 *)&o_frame_3c + 27));
        }
        ((CompText *)a3)->add_replacement(clubs[*(s32 *)((u8 *)&o_frame_3c + 21)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&o_frame_3c + 21)]);
    }
    if (v26 > -1 && v26 < person_count && matches_person_identity((Person *)(v25 + *(s32 *)g_00ae23bc), v29, v28, v27, 0) != 0) {
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[360])(s32)&whole_frame[548], 2007, v25 + *(s32 *)g_00ae23bc);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[360])(s32)&whole_frame[1028], 2007, v25 + *(s32 *)g_00ae23bc);
    }
    if (v21 > -1 && matches_person_identity((Person *)(v20 + *(s32 *)g_00ae23bc), v24, v23, v22, 0) != 0) {
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[360])(s32)&whole_frame[2788], 2007, v20 + *(s32 *)g_00ae23bc);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[360])(s32)&whole_frame[8780], 2007, v20 + *(s32 *)g_00ae23bc);
    }
    if (v16 > -1) {
        v15 = v16 * 110;
        if (matches_person_identity((Person *)(v15 + *(s32 *)g_00ae23bc), v19, v18, v17, 0) != 0) {
            ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[908], 2007, v15 + *(s32 *)g_00ae23bc);
        }
    }
    if (v14 != -1) {
        v13 = v14 * 581;
        ((CompText *)a3)->add_replacement(&clubs->short_name[v13], 2005, v13 + (s32)clubs);
        ((CompText *)a3)->add_replacement(&clubs->name[v13], 2005, v13 + (s32)clubs);
    }
    if (v12 != -1) {
        v11 = v12 * 581;
        ((CompText *)a3)->add_replacement(&clubs->short_name[v11], 2005, v11 + (s32)clubs);
        ((CompText *)a3)->add_replacement(&clubs->name[v11], 2005, v11 + (s32)clubs);
    }
    if (v10 != -1) {
        ((CompText *)a3)->add_replacement(&clubs->short_name[v9], 2005, (s32)clubs + v9);
        ((CompText *)a3)->add_replacement(&clubs->name[v9], 2005, (s32)clubs + v9);
        ((CompText *)a3)->add_replacement((char *)(*(s32 *)((s32)clubs + v9 + 83) + 4), 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        ((CompText *)a3)->add_replacement((char *)(*(s32 *)((s32)clubs + v9 + 83) + 56), 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 22);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 23);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 24);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 25);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 26);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 27);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 28);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 29);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 30);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
        get_nation_adjective((Nation *)*(s32 *)((s32)clubs + v9 + 83), (char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 120, 31);
        ((CompText *)a3)->add_replacement((char *)(u32)*(u8 (*)[120])(s32)&whole_frame[428], 2005, (s32)get_national_team((Nation *)*(s32 *)((s32)clubs + v9 + 83)));
    }
    if (v8 != -1) {
        v7 = v8 * 290;
        ((CompText *)a3)->add_replacement((char *)(g_00ae23a8 + v7 + 56), 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + v7)));
        ((CompText *)a3)->add_replacement((char *)(g_00ae23a8 + v7 + 4), 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + v7)));
    }
    if (v6 != -1) {
        v5 = v6 * 290;
        ((CompText *)a3)->add_replacement((char *)(g_00ae23a8 + v5 + 56), 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + v5)));
        ((CompText *)a3)->add_replacement((char *)(g_00ae23a8 + v5 + 4), 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + v5)));
    }
    if (v4 != -1) {
        v3 = v4 * 290;
        ((CompText *)a3)->add_replacement((char *)(g_00ae23a8 + v3 + 56), 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + v3)));
        ((CompText *)a3)->add_replacement((char *)(g_00ae23a8 + v3 + 4), 2005, (s32)get_national_team((Nation *)(g_00ae23a8 + v3)));
    }
    if (v2 != -1) {
        v1 = v2 * 107;
        ((CompText *)a3)->add_replacement(&competitions->name[v1], 2000, v1 + (s32)competitions);
        ((CompText *)a3)->add_replacement(&competitions->short_name[v1], 2000, (s32)competitions + v1);
    }
}
