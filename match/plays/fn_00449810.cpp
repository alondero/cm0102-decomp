#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00669630(s32, s32, s32, s32);
    void fn_007e4ca0(s32, s32, s32);
}
void before() {}

u32 ClubRecords::format_record_text(Club *a1, s32 a2, s8 a3, s32 a4)
{
    struct Frame {
        char text_0[8];
        char text_8[8];
        u8 unused_10[12];
        char text_1c[20];
        char text_30[20];
        u8 unused_44[20];
        char text_58[200];
        char text_120[256];
        char text_220[200];
        char text_2e8[500];
        char text_4dc[256];
        u8 unused_5dc[524];
    } frame;
    u8 frame__0[4];
    s32 v1;
    s32 v2;
    s32 v3;
    u16 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    Club *v9;
    s8 v10;
    Club *v11;
    s8 v12;
    s8 v13;
    Club *v14;
    s8 v15;
    s8 v16;
    Club *v17;
    u16 v18;
    u16 v19;
    u16 v20;
    u16 v21;
    s8 v22;
    s8 v23;
    Club *v24;
    u16 v25;
    u16 v26;
    Date *v27;
    s32 v28;
    s32 *v29;
    s32 v30;
    Date *v31;
    s32 v32;
    s32 v33;
    s32 v34;
    Date *v35;
    s8 v36;
    s8 v37;
    Club *v38;
    Date *v39;
    s8 v40;
    s8 v41;
    Club *v42;
    Date *v43;
    s8 v44;
    s8 v45;
    Club *v46;
    Date *v47;
    s8 v48;
    s8 v49;
    Club *v50;
    Date *v51;
    s8 v52;
    s8 v53;
    Club *v54;
    s32 v55;
    u16 v56;
    s8 v57;
    s8 v58;
    Club *v59;
    s32 v60;
    char *v61;
    char *v62;
    s8 v63;
    s8 v64;
    Club *v65;
    s8 v66;
    s8 v67;
    Club *v68;
    s8 v69;
    Competition *v70;
    Competition *v71;
    u16 v72;
    char *v73;
    s8 v74;
    Competition *v75;
    Competition *v76;
    u16 v77;
    char *v78;
    u32 v79;
    if (a4 == 0) {
        REPORT_ERROR(club_records_source, 2458);
        v1 = 0;
        return v1;
    }
    ((CompUtil *)a4)->clear_comp_text();
    ((CompText *)a4)->set_text(g_0098ba0c);
    if (a1 == 0) {
        REPORT_ERROR(club_records_source, 2470);
        v1 = 0;
        return v1;
    }
    if (a2 != 0) {
        v29 = (s32 *)((s32)this->club_records + *(s32 *)a1 * 106);
        v79 = a3 - 1;
        switch ((s32)v79) {
        case 0:
            if (*(s32 *)(a2 + 1) > -1) {
                v78 = format_ordinal(*(u8 *)a2 + 1, -1);
                v76 = competitions;
                strcpy(frame.text_8, v78);
                v75 = &v76[*(s32 *)(a2 + 1)];
                strcpy(frame.text_58, v75->short_name);
                v77 = *(u16 *)(a2 + 5);
                v74 = v75->short_name_gender;
                if (v77 > 0) {
                    here::fn_00669630(v77, (s32)a1, (u32)frame.text_1c, 20);
                    format_text(frame.text_2e8, g_0098c288, v74, v74, frame.text_8, frame.text_58, frame.text_1c);
                } else {
                    format_text(frame.text_2e8, g_0098c240, v74, v74, frame.text_8, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_58, 2000, (s32)&competitions[*(s32 *)(a2 + 1)]);
                v1 = 1;
                return v1;
            }
            goto L161_l;
        case 1:
            if (*(s32 *)(a2 + 8) > -1) {
                v73 = format_ordinal(*(u8 *)(a2 + 7) + 1, -1);
                v71 = competitions;
                strcpy(frame.text_8, v73);
                v70 = &v71[*(s32 *)(a2 + 8)];
                strcpy(frame.text_58, v70->short_name);
                v72 = *(u16 *)(a2 + 12);
                v69 = v70->short_name_gender;
                if (v72 > 0) {
                    here::fn_00669630(v72, (s32)a1, (u32)frame.text_1c, 20);
                    format_text(frame.text_2e8, g_0098c288, v69, v69, frame.text_8, frame.text_58, frame.text_1c);
                } else {
                    format_text(frame.text_2e8, g_0098c240, v69, v69, frame.text_8, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_58, 2000, (s32)&competitions[*(s32 *)(a2 + 8)]);
                v1 = 1;
                return v1;
            }
            goto L161_l;
        case 2:
            if (*(s32 *)(a2 + 14) > -1) {
                v68 = &clubs[*(s32 *)(a2 + 39)];
                strcpy(frame.text_120, v68->short_name);
                v67 = v68->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 26)], *(s16 *)(a2 + 30), *(s16 *)(a2 + 32), 3, frame.text_220, 200);
                v66 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 26)], *(s16 *)(a2 + 30), *(s16 *)(a2 + 32), 3);
                ((Date *)(a2 + 18))->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, g_0098c1d8, v67, v66, v66, 100, *(s32 *)(a2 + 14), frame.text_120, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 39)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 26)]);
                v1 = 1;
                return v1;
            }
            goto L161_l;
        case 3:
            if (*(s32 *)(a2 + 49) > -1) {
                v65 = &clubs[*(s32 *)(a2 + 74)];
                strcpy(frame.text_120, v65->short_name);
                v64 = v65->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 61)], *(s16 *)(a2 + 65), *(s16 *)(a2 + 67), 3, frame.text_220, 200);
                v63 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 61)], *(s16 *)(a2 + 65), *(s16 *)(a2 + 67), 3);
                ((Date *)(a2 + 53))->format_short_numeric_date(frame.text_1c, 20, 255);
                format_money_amount(frame.text_4dc, 200, ((Cash *)(u8 *)(u32)&Money(*(s32 *)(a2 + 49)))->get_converted_amount(6), 6);
                format_text(frame.text_2e8, g_0098c160, v64, v63, v63, 100, frame.text_4dc, frame.text_120, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 74)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 61)]);
                v1 = 1;
                return v1;
            }
            goto L161_l;
        case 4:
            if (*(s32 *)(a2 + 84) > -1) {
                v59 = &clubs[*(s32 *)(a2 + 109)];
                v61 = v59->short_name;
                v60 = strlen(v61) + 1;
                v62 = v61;
                *(s32 *)&frame__0 = (u32)frame.text_120;
                strcpy((char *)(s8 *)*(s32 *)&frame__0, v62);
                v58 = v59->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 96)], *(s16 *)(a2 + 100), *(s16 *)(a2 + 102), 3, frame.text_220, 200);
                v57 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 96)], *(s16 *)(a2 + 100), *(s16 *)(a2 + 102), 3);
                ((Date *)(a2 + 88))->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, g_0098c1d8, v58, v57, v57, 100, *(s32 *)(a2 + 84), frame.text_120, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 109)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 96)]);
                v1 = 1;
                return v1;
            }
            goto L161_l;
        case 5:
            v55 = *(s32 *)(a2 + 119);
            if (v55 > -1) {
                v56 = *(u16 *)(a2 + 123);
                if (v56 > 0) {
                    here::fn_00669630(v56, (s32)a1, (u32)frame.text_1c, 20);
                    format_text(frame.text_2e8, g_0098c120, *(s32 *)(a2 + 119), frame.text_1c);
                    ((CompText *)a4)->set_text(frame.text_2e8);
                    v1 = 1;
                    return v1;
                }
                print_to_text(frame.text_2e8, g_0098c11c, v55);
            } else {
                goto L161_l;
            }
            break;
        case 6:
            if (*(s32 *)(a2 + 133) > -1) {
                print_to_text(frame.text_8, g_0098c114, *(s8 *)(a2 + 150), *(s8 *)(a2 + 151));
                here::fn_007e4ca0(*(s8 *)(a2 + 141), (u32)frame.text_0, 5);
                v54 = &clubs[*(s32 *)(a2 + 146)];
                strcpy(frame.text_120, v54->short_name);
                v53 = v54->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 133)], *(s16 *)(a2 + 137), *(s16 *)(a2 + 139), 3, frame.text_220, 200);
                v52 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 133)], *(s16 *)(a2 + 137), *(s16 *)(a2 + 139), 3);
                v51 = (Date *)(a2 + 125);
                v51->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, v53, v52, v52, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 146)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 133)]);
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(a2 + 152), *(s32 *)(a2 + 142), *(s32 *)(a2 + 146), (*v51).day, *(s16 *)(a2 + 127)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, *(s32 *)(a2 + 152));
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 7:
            if (*(s32 *)(a2 + 164) > -1) {
                print_to_text(frame.text_8, g_0098c114, *(s8 *)(a2 + 181), *(s8 *)(a2 + 182));
                here::fn_007e4ca0(*(s8 *)(a2 + 172), (u32)frame.text_0, 5);
                v50 = &clubs[*(s32 *)(a2 + 177)];
                strcpy(frame.text_120, v50->short_name);
                v49 = v50->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 164)], *(s16 *)(a2 + 168), *(s16 *)(a2 + 170), 3, frame.text_220, 200);
                v48 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 164)], *(s16 *)(a2 + 168), *(s16 *)(a2 + 170), 3);
                v47 = (Date *)(a2 + 156);
                v47->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, v49, v48, v48, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 177)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 164)]);
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(a2 + 183), *(s32 *)(a2 + 173), *(s32 *)(a2 + 177), (*v47).day, *(s16 *)(a2 + 158)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, *(s32 *)(a2 + 183));
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 8:
            if (*(s32 *)(a2 + 195) > -1) {
                print_to_text(frame.text_8, g_0098c114, *(s8 *)(a2 + 212), *(s8 *)(a2 + 213));
                here::fn_007e4ca0(*(s8 *)(a2 + 203), (u32)frame.text_0, 5);
                v46 = &clubs[*(s32 *)(a2 + 208)];
                strcpy(frame.text_120, v46->short_name);
                v45 = v46->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 195)], *(s16 *)(a2 + 199), *(s16 *)(a2 + 201), 3, frame.text_220, 200);
                v44 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 195)], *(s16 *)(a2 + 199), *(s16 *)(a2 + 201), 3);
                v43 = (Date *)(a2 + 187);
                v43->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, v45, v44, v44, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 208)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 195)]);
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(a2 + 214), *(s32 *)(a2 + 204), *(s32 *)(a2 + 208), (*v43).day, *(s16 *)(a2 + 189)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, *(s32 *)(a2 + 214));
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 9:
            if (*(s32 *)(a2 + 226) > -1) {
                print_to_text(frame.text_8, g_0098c114, *(s8 *)(a2 + 243), *(s8 *)(a2 + 244));
                here::fn_007e4ca0(*(s8 *)(a2 + 234), (u32)frame.text_0, 5);
                v42 = &clubs[*(s32 *)(a2 + 239)];
                strcpy(frame.text_120, v42->short_name);
                v41 = v42->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 226)], *(s16 *)(a2 + 230), *(s16 *)(a2 + 232), 3, frame.text_220, 200);
                v40 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 226)], *(s16 *)(a2 + 230), *(s16 *)(a2 + 232), 3);
                v39 = (Date *)(a2 + 218);
                v39->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, v41, v40, v40, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 239)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 226)]);
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(a2 + 245), *(s32 *)(a2 + 235), *(s32 *)(a2 + 239), (*v39).day, *(s16 *)(a2 + 220)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, *(s32 *)(a2 + 245));
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 10:
            if (*(s32 *)(a2 + 257) > -1) {
                print_to_text(frame.text_8, g_0098c114, *(s8 *)(a2 + 274), *(s8 *)(a2 + 275));
                here::fn_007e4ca0(*(s8 *)(a2 + 265), (u32)frame.text_0, 5);
                v38 = &clubs[*(s32 *)(a2 + 270)];
                strcpy(frame.text_120, v38->short_name);
                v37 = v38->short_name_gender;
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 257)], *(s16 *)(a2 + 261), *(s16 *)(a2 + 263), 3, frame.text_220, 200);
                v36 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 257)], *(s16 *)(a2 + 261), *(s16 *)(a2 + 263), 3);
                v35 = (Date *)(a2 + 249);
                v35->format_short_numeric_date(frame.text_1c, 20, 255);
                format_text(frame.text_2e8, record_text_format, v37, v36, v36, 100, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_1c);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 270)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 257)]);
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(a2 + 276), *(s32 *)(a2 + 266), *(s32 *)(a2 + 270), (*v35).day, *(s16 *)(a2 + 251)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_8, 2003, *(s32 *)(a2 + 276));
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 11:
            v34 = *(s32 *)(a2 + 280);
            if (v34 > -1) {
                if (v34 > 1) {
                    ((Date *)(a2 + 284))->format_short_numeric_date(frame.text_8, 20, 255);
                    ((Date *)(a2 + 292))->format_short_numeric_date(frame.text_1c, 20, 255);
                    format_text(frame.text_2e8, g_0098c05c, *(s32 *)(a2 + 280), frame.text_8, frame.text_1c);
                    break;
                }
                print_to_text(frame.text_2e8, g_0098c11c, v34);
            } else {
                goto L161_l;
            }
            break;
        case 12:
            v33 = *(s32 *)(a2 + 300);
            if (v33 > -1) {
                if (v33 > 1) {
                    ((Date *)(a2 + 304))->format_short_numeric_date(frame.text_8, 20, 255);
                    ((Date *)(a2 + 312))->format_short_numeric_date(frame.text_1c, 20, 255);
                    format_text(frame.text_2e8, g_0098c018, *(s32 *)(a2 + 300), frame.text_8, frame.text_1c);
                    ((CompText *)a4)->set_text(frame.text_2e8);
                    v1 = 1;
                    return v1;
                }
                print_to_text(frame.text_2e8, g_0098c11c, v33);
                ((CompText *)a4)->set_text(frame.text_2e8);
                v1 = 1;
                return v1;
            }
            goto L161_l;
        case 13:
            v30 = *(s32 *)(a2 + 320);
            if (v30 > -1) {
                if (v30 > 1) {
                    v31 = (Date *)(a2 + 324);
                    v31->format_short_numeric_date(frame.text_30, 20, 255);
                    if (*(s32 *)(a2 + 320) == v29[16]) {
                        *(Words2 *)(s32)frame.text_8 = *(Words2 *)(s32)(v29 + 17);
                        v32 = *(s32 *)frame.text_8;
                        if (*(s16 *)&frame.text_8[2] == v31->year && (s16)v32 == (*v31).day) {
                            strcpy(frame.text_1c, g_0098c014);
                            goto L64_l;
                        }
                    }
                    ((Date *)(a2 + 332))->format_short_numeric_date(frame.text_1c, 20, 255);
                L64_l:;
                    ;
                    format_text(frame.text_2e8, g_0098bfd0, *(s32 *)(a2 + 320), frame.text_30, frame.text_1c);
                    goto L67_l;
                }
                goto L68_l;
            }
            goto L161_l;
        case 14:
            v30 = *(s32 *)(a2 + 340);
            if (v30 > -1) {
                if (v30 > 1) {
                    v27 = (Date *)(a2 + 344);
                    v27->format_short_numeric_date(frame.text_30, 20, 255);
                    if (*(s32 *)(a2 + 340) == v29[21]) {
                        *(Words2 *)(s32)frame.text_8 = *(Words2 *)(s32)(v29 + 22);
                        v28 = *(s32 *)frame.text_8;
                        if (*(s16 *)&frame.text_8[2] == v27->year && (s16)v28 == (*v27).day) {
                            strcpy(frame.text_1c, g_0098c014);
                            goto L76_l;
                        }
                    }
                    ((Date *)(a2 + 352))->format_short_numeric_date(frame.text_1c, 20, 255);
                L76_l:;
                    ;
                    format_text(frame.text_2e8, g_0098bf88, *(s32 *)(a2 + 340), frame.text_30, frame.text_1c);
                    goto L67_l;
                }
                goto L68_l;
            }
            goto L161_l;
        case 15:
            if (*(s8 *)(a2 + 360) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 361), (Club *)*(s32 *)(a2 + 365), (char *)*(s32 *)(a2 + 369), frame.text_58, 200, 1, *(s32 *)(a2 + 373));
                v26 = *(u16 *)(a2 + 385);
                if (v26 > 0) {
                    here::fn_00669630(v26, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, g_0098bf48, frame.text_58, *(s8 *)(a2 + 360), frame.text_30);
                } else {
                    format_text(frame.text_2e8, g_0098bf24, frame.text_58, *(s8 *)(a2 + 360));
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 373) * 110), (Club *)*(s32 *)(a2 + 361), (Club *)*(s32 *)(a2 + 365), (char *)*(s32 *)(a2 + 369), (CompStats *)(a2 + 377)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 373) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 16:
            if (*(s8 *)(a2 + 387) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 388), (Club *)*(s32 *)(a2 + 392), (char *)*(s32 *)(a2 + 396), frame.text_58, 200, 1, *(s32 *)(a2 + 400));
                v25 = *(u16 *)(a2 + 412);
                if (v25 > 0) {
                    here::fn_00669630(v25, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, g_0098bf48, frame.text_58, *(s8 *)(a2 + 387), frame.text_30);
                } else {
                    format_text(frame.text_2e8, g_0098bf24, frame.text_58, *(s8 *)(a2 + 387));
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 400) * 110), (Club *)*(s32 *)(a2 + 388), (Club *)*(s32 *)(a2 + 392), (char *)*(s32 *)(a2 + 396), (CompStats *)(a2 + 404)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 400) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 17:
            if (*(s8 *)(a2 + 414) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 415), (Club *)*(s32 *)(a2 + 419), (char *)*(s32 *)(a2 + 423), frame.text_58, 200, 2, *(s32 *)(a2 + 427));
                v24 = &clubs[*(s32 *)(a2 + 460)];
                strcpy(frame.text_120, v24->short_name);
                v23 = v24->short_name_gender;
                here::fn_007e4ca0(*(s8 *)(a2 + 455), (u32)frame.text_0, 5);
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 447)], *(s16 *)(a2 + 451), *(s16 *)(a2 + 453), 3, frame.text_220, 200);
                v22 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 447)], *(s16 *)(a2 + 451), *(s16 *)(a2 + 453), 3);
                ((Date *)(a2 + 439))->format_short_numeric_date(frame.text_30, 20, 255);
                format_text(frame.text_2e8, g_0098be98, v23, v22, v22, 100, *(s8 *)(a2 + 414), frame.text_58, frame.text_120, frame.text_0, frame.text_220, frame.text_30);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 460)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 447)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 427) * 110), (Club *)*(s32 *)(a2 + 415), (Club *)*(s32 *)(a2 + 419), (char *)*(s32 *)(a2 + 423), (CompStats *)(a2 + 431)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 427) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 18:
            if (*(s8 *)(a2 + 470) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 471), (Club *)*(s32 *)(a2 + 475), (char *)*(s32 *)(a2 + 479), frame.text_58, 200, 1, *(s32 *)(a2 + 483));
                v21 = *(u16 *)(a2 + 495);
                if (v21 > 0) {
                    here::fn_00669630(v21, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, g_0098be58, *(s8 *)(a2 + 470), frame.text_58, frame.text_30);
                } else {
                    format_text(frame.text_2e8, g_0098be34, *(s8 *)(a2 + 470), frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 483) * 110), (Club *)*(s32 *)(a2 + 471), (Club *)*(s32 *)(a2 + 475), (char *)*(s32 *)(a2 + 479), (CompStats *)(a2 + 487)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 483) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 19:
            if (*(float *)(a2 + 497) > -1.0) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 501), (Club *)*(s32 *)(a2 + 505), (char *)*(s32 *)(a2 + 509), frame.text_58, 200, 1, *(s32 *)(a2 + 513));
                v20 = *(u16 *)(a2 + 526);
                if (v20 > 0) {
                    here::fn_00669630(v20, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, g_0098bdd0, *(float *)(a2 + 497), frame.text_58, *(s8 *)(a2 + 525), frame.text_30);
                } else {
                    format_text(frame.text_2e8, g_0098bd88, *(float *)(a2 + 497), frame.text_58, *(s8 *)(a2 + 525));
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 513) * 110), (Club *)*(s32 *)(a2 + 501), (Club *)*(s32 *)(a2 + 505), (char *)*(s32 *)(a2 + 509), (CompStats *)(a2 + 517)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 513) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 20:
            if (*(s8 *)(a2 + 528) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 529), (Club *)*(s32 *)(a2 + 533), (char *)*(s32 *)(a2 + 537), frame.text_58, 200, 1, *(s32 *)(a2 + 541));
                v19 = *(u16 *)(a2 + 553);
                if (v19 > 0) {
                    here::fn_00669630(v19, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, g_0098bd44, *(s8 *)(a2 + 528), frame.text_58, frame.text_30);
                } else {
                    format_text(frame.text_2e8, g_0098bd18, *(s8 *)(a2 + 528), frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 541) * 110), (Club *)*(s32 *)(a2 + 529), (Club *)*(s32 *)(a2 + 533), (char *)*(s32 *)(a2 + 537), (CompStats *)(a2 + 545)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 541) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 21:
            if (*(s8 *)(a2 + 555) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 557), (Club *)*(s32 *)(a2 + 561), (char *)*(s32 *)(a2 + 565), frame.text_58, 200, 1, *(s32 *)(a2 + 569));
                v18 = *(u16 *)(a2 + 581);
                if (v18 > 0) {
                    here::fn_00669630(v18, (s32)a1, (u32)frame.text_30, 20);
                    format_text(frame.text_2e8, g_0098bca8, frame.text_58, *(s8 *)(a2 + 555), *(s8 *)(a2 + 556), frame.text_30);
                } else {
                    format_text(frame.text_2e8, g_0098bc54, frame.text_58, *(s8 *)(a2 + 555), *(s8 *)(a2 + 556));
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 569) * 110), (Club *)*(s32 *)(a2 + 557), (Club *)*(s32 *)(a2 + 561), (char *)*(s32 *)(a2 + 565), (CompStats *)(a2 + 573)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 569) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 22:
            if (*(s16 *)(a2 + 583) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 585), (Club *)*(s32 *)(a2 + 589), (char *)*(s32 *)(a2 + 593), frame.text_120, 200, 1, *(s32 *)(a2 + 597));
                format_text(frame.text_2e8, g_0098bc2c, *(s16 *)(a2 + 583), frame.text_120);
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 597) * 110), (Club *)*(s32 *)(a2 + 585), (Club *)*(s32 *)(a2 + 589), (char *)*(s32 *)(a2 + 593), (CompStats *)(a2 + 601)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_120, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 597) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 23:
            if (*(s16 *)(a2 + 609) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 611), (Club *)*(s32 *)(a2 + 615), (char *)*(s32 *)(a2 + 619), frame.text_120, 200, 1, *(s32 *)(a2 + 623));
                format_text(frame.text_2e8, g_0098bc08, *(s16 *)(a2 + 609), frame.text_120);
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 623) * 110), (Club *)*(s32 *)(a2 + 611), (Club *)*(s32 *)(a2 + 615), (char *)*(s32 *)(a2 + 619), (CompStats *)(a2 + 627)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_120, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 623) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 24:
            if (*(s32 *)(a2 + 675) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 643), (Club *)*(s32 *)(a2 + 647), (char *)*(s32 *)(a2 + 651), frame.text_58, 200, 2, *(s32 *)(a2 + 655));
                format_age(a2 + 667, a2 + 635, frame.text_8, 5);
                v17 = &clubs[*(s32 *)(a2 + 688)];
                strcpy(frame.text_120, v17->short_name);
                v16 = v17->short_name_gender;
                here::fn_007e4ca0(*(s8 *)(a2 + 683), (u32)frame.text_0, 5);
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 675)], *(s16 *)(a2 + 679), *(s16 *)(a2 + 681), 3, frame.text_220, 200);
                v15 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 675)], *(s16 *)(a2 + 679), *(s16 *)(a2 + 681), 3);
                ((Date *)(a2 + 667))->format_short_numeric_date(frame.text_30, 20, 255);
                format_text(frame.text_2e8, g_0098bb7c, v16, v15, v15, 100, frame.text_58, frame.text_8, frame.text_120, frame.text_0, frame.text_220, frame.text_30);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 688)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 675)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 655) * 110), (Club *)*(s32 *)(a2 + 643), (Club *)*(s32 *)(a2 + 647), (char *)*(s32 *)(a2 + 651), (CompStats *)(a2 + 659)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 655) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 25:
            if (*(s32 *)(a2 + 738) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 706), (Club *)*(s32 *)(a2 + 710), (char *)*(s32 *)(a2 + 714), frame.text_58, 200, 2, *(s32 *)(a2 + 718));
                format_age(a2 + 730, a2 + 698, frame.text_0, 5);
                v14 = &clubs[*(s32 *)(a2 + 751)];
                strcpy(frame.text_120, v14->short_name);
                v13 = v14->short_name_gender;
                here::fn_007e4ca0(*(s8 *)(a2 + 746), (u32)frame.text_8, 5);
                format_competition_stage_title(&competitions[*(s32 *)(a2 + 738)], *(s16 *)(a2 + 742), *(s16 *)(a2 + 744), 3, frame.text_220, 200);
                v12 = get_stage_title_gender(&competitions[*(s32 *)(a2 + 738)], *(s16 *)(a2 + 742), *(s16 *)(a2 + 744), 3);
                ((Date *)(a2 + 730))->format_short_numeric_date(frame.text_30, 20, 255);
                format_text(frame.text_2e8, g_0098bb7c, v13, v12, v12, 100, frame.text_58, frame.text_0, frame.text_120, frame.text_8, frame.text_220, frame.text_30);
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 751)]);
                ((CompText *)a4)->add_replacement(frame.text_220, 2000, (s32)&competitions[*(s32 *)(a2 + 738)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 718) * 110), (Club *)*(s32 *)(a2 + 706), (Club *)*(s32 *)(a2 + 710), (char *)*(s32 *)(a2 + 714), (CompStats *)(a2 + 722)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_58, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 718) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 26:
            if (*(s16 *)(a2 + 761) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 763), (Club *)*(s32 *)(a2 + 767), (char *)*(s32 *)(a2 + 771), frame.text_120, 200, 1, *(s32 *)(a2 + 775));
                format_text(frame.text_2e8, g_0098bb58, frame.text_120, *(s16 *)(a2 + 761));
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 775) * 110), (Club *)*(s32 *)(a2 + 763), (Club *)*(s32 *)(a2 + 767), (char *)*(s32 *)(a2 + 771), (CompStats *)(a2 + 779)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_120, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 775) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 27:
            if (*(s32 *)(a2 + 787) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 791), (Club *)*(s32 *)(a2 + 795), (char *)*(s32 *)(a2 + 799), frame.text_120, 200, 1, *(s32 *)(a2 + 803));
                ((Date *)(a2 + 819))->format_short_numeric_date(frame.text_58, 100, 255);
                format_money_amount(frame.text_4dc, 200, ((Cash *)(u8 *)(u32)&Money(*(s32 *)(a2 + 787)))->get_converted_amount(6), 6);
                v11 = &clubs[*(s32 *)(a2 + 815)];
                strcpy(frame.text_220, v11->short_name);
                v10 = v11->short_name_gender;
                if (*(s8 *)(a2 + 827) != 0) {
                    format_text(frame.text_2e8, g_0098bb0c, v10, v10, 100, frame.text_4dc, frame.text_120, frame.text_220, frame.text_58);
                } else {
                    format_text(frame.text_2e8, g_0098bac4, v10, v10, 100, frame.text_4dc, frame.text_120, frame.text_220, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_220, 2005, (s32)&clubs[*(s32 *)(a2 + 815)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 803) * 110), (Club *)*(s32 *)(a2 + 791), (Club *)*(s32 *)(a2 + 795), (char *)*(s32 *)(a2 + 799), (CompStats *)(a2 + 807)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_120, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 803) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 28:
            if (*(s32 *)(a2 + 828) > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 832), (Club *)*(s32 *)(a2 + 836), (char *)*(s32 *)(a2 + 840), frame.text_220, 200, 1, *(s32 *)(a2 + 844));
                ((Date *)(a2 + 860))->format_short_numeric_date(frame.text_58, 100, 255);
                format_money_amount(frame.text_4dc, 200, ((Cash *)(u8 *)(u32)&Money(*(s32 *)(a2 + 828)))->get_converted_amount(6), 6);
                v9 = &clubs[*(s32 *)(a2 + 856)];
                strcpy(frame.text_120, v9->short_name);
                v8 = v9->short_name_gender;
                if (*(s8 *)(a2 + 868) != 0) {
                    format_text(frame.text_2e8, g_0098ba7c, v8, v8, 100, frame.text_4dc, frame.text_220, frame.text_120, frame.text_58);
                } else {
                    format_text(frame.text_2e8, g_0098ba38, v8, v8, 100, frame.text_4dc, frame.text_220, frame.text_120, frame.text_58);
                }
                ((CompText *)a4)->set_text(frame.text_2e8);
                ((CompText *)a4)->add_replacement(frame.text_120, 2005, (s32)&clubs[*(s32 *)(a2 + 856)]);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 844) * 110), (Club *)*(s32 *)(a2 + 832), (Club *)*(s32 *)(a2 + 836), (char *)*(s32 *)(a2 + 840), (CompStats *)(a2 + 848)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_220, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 844) * 110);
                    v1 = 1;
                    return v1;
                }
            }
            goto L161_l;
        case 29:
            v7 = *(s32 *)(a2 + 869);
            if (v7 > -1) {
                {
                Money o_frame_8(v7);
                format_money_amount(frame.text_4dc, 200, ((Cash *)(u8 *)&o_frame_8)->get_converted_amount(6), 6);
                v5 = *(u16 *)(a2 + 873);
                }
                if (v5 != 0) {
                    format_text(frame.text_2e8, g_0098ba1c, frame.text_4dc, v5);
                    goto L156_l;
                }
                v3 = (u32)frame.text_4dc;
                goto L158_l;
            }
            goto L161_l;
        case 30:
            v6 = *(s32 *)(a2 + 875);
            if (v6 > -1) {
                {
                Money o_frame_c(v6);
                format_money_amount(frame.text_4dc, 200, ((Cash *)(u8 *)&o_frame_c)->get_converted_amount(6), 6);
                v4 = *(u16 *)(a2 + 879);
                }
                if (v4 != 0) {
                    format_text(frame.text_2e8, g_0098ba1c, frame.text_4dc, v4);
                    goto L156_l;
                }
                v3 = (u32)frame.text_4dc;
                goto L158_l;
            }
            goto L161_l;
        case 31:
            v2 = *(s32 *)(a2 + 893);
            if (v2 > -1) {
                format_name_by_indexes((Club *)*(s32 *)(a2 + 881), (Club *)*(s32 *)(a2 + 885), (char *)*(s32 *)(a2 + 889), frame.text_2e8, 200, 1, v2);
                ((CompText *)a4)->set_text(frame.text_2e8);
                if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(a2 + 893) * 110), (Club *)*(s32 *)(a2 + 881), (Club *)*(s32 *)(a2 + 885), (char *)*(s32 *)(a2 + 889), (CompStats *)(a2 + 897)) != 0) {
                    ((CompText *)a4)->add_replacement(frame.text_2e8, 2007, *(s32 *)g_00ae23bc + *(s32 *)(a2 + 893) * 110);
                }
            }
            v1 = 1;
            return v1;
        default:
            REPORT_ERROR(club_records_source, 3791);
            goto L167_l;
        }
        ((CompText *)a4)->set_text(frame.text_2e8);
        v1 = 1;
        return v1;
    L67_l:;
        ;
        goto L160_l;
    L68_l:;
        ;
        print_to_text(frame.text_2e8, g_0098c11c, v30);
        goto L159_l;
    L156_l:;
        ;
        goto L160_l;
    L158_l:;
        ;
        format_text(frame.text_2e8, g_0098ba10, v3);
    L159_l:;
        ;
    L160_l:;
        ;
        ((CompText *)a4)->set_text(frame.text_2e8);
    L161_l:;
        ;
        v1 = 1;
        return v1;
    }
L167_l:;
    ;
    v1 = 0;
    return v1;
}
