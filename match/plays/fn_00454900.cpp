#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    s32 month_index();  // fn_0054cfb0
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00de1f54;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void draw_club_screen()
{
    struct Frame {
        s32 part_0;
        u8 unused_4[24];
        s32 part_1c;
        s32 part_20;
        s32 part_24;
        u8 unused_28[8];
        s32 part_30;
        s32 part_34;
        s32 part_38;
        u8 unused_3c[4];
        s32 part_40;
        u8 unused_44[32];
        s32 part_64;
        u8 unused_68[4];
        s32 part_6c;
        char text_70[24];
        char text_88[256];
        char text_188[100];
        char text_1ec[256];
        u8 unused_2ec[5812];
        char text_19a0[300];
        u8 unused_1acc[12];
    } frame;
    s8 o_frame_1c__own;
    s32 local_1000cc;
    s32 local_1000c4;
    s32 local_1000bc;
    u8 local_100098[8];
    s32 local_100090;
    s16 local_100078[4];
    s32 local_100070;
    s32 local_100068;
    s32 local_100060;
    s32 v1;
    s32 v2;
    s16 v3;
    Club *v4;
    Person *v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    char *v10;
    s32 v11;
    s32 v12;
    s32 *v13;
    s32 v14;
    s8 v15;
    s32 v16;
    Club *v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    ClubScreens *v26;
    Club *v27;
    s8 v28;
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
    s32 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s8 v49;
    s32 v50;
    s8 v51;
    s32 v52;
    Date *v53;
    s32 v54;
    s32 v55;
    u8 v56;
    s16 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s8 v61;
    u32 v62;
    s8 v63;
    s32 v64;
    Competition *v65;
    s32 v66;
    s32 v67;
    s8 v68;
    s16 v69;
    s16 v70;
    s32 v71;
    s32 v72;
    char *v73;
    s32 v74;
    s16 v75;
    s32 v76;
    s32 v77;
    char *v78;
    s32 v79;
    s16 v80;
    s32 v81;
    s16 v82;
    s32 v83;
    s32 v84;
    List o_frame_60;
    v2 = 0;
    {
    fn_004568f0_005a53c0 o_frame_2fc[25];
    frame.part_64 = 0;
    g_0098ded8 = 1;
    v4 = (Club *)((Scrman *)(u8 *)&screens)->get_page_value(0);
    v8 = ((Scrman *)(u8 *)&screens)->get_page_value(1);
    v84 = ((Scrman *)(u8 *)&screens)->get_page_value(2);
    v77 = ((Scrman *)(u8 *)&screens)->get_page_value(3);
    v63 = ((Scrman *)(u8 *)&screens)->get_page_value(4);
    v64 = (u8)v63;
    frame.part_24 = ((Scrman *)(u8 *)&screens)->get_page_value(5);
    frame.part_0 = ((Scrman *)(u8 *)&screens)->get_page_value(6);
    frame.part_38 = ((Scrman *)(u8 *)&screens)->get_page_value(7);
    if (v4 == 0) {
        v5 = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (v5 != 0) {
            v4 = v5->club;
            if (v4 == 0) {
                v4 = (Club *)v5->national_job_nation;
            }
            ((Scrman *)(u8 *)&screens)->set_page_value(0, (s32)v4, 0);
            if (v4 != 0) {
                goto L6_l;
            }
        }
        REPORT_ERROR(club_screens_source, 1046);
        goto L251_l;
    }
L6_l:;
    ;
    if (v8 != 0 && is_managed_by_current_human(v4, 0, 1) == 0 && is_human_club(v4) == 0) {
        v8 = 0;
        ((Scrman *)(u8 *)&screens)->set_page_value(1, 0, 0);
    }
    v72 = v8;
    if (v84 == 0) {
        if (is_human_club(v4) != 0) {
            local_100078[0] = game_year;
            v82 = (&((T *)(u8 *)&game_date)->fn_0054cab0(24))->year;
            ;
            ((T *)*(s32 *)&fixture_manager)->collect_club_fixtures(((T *)(u8 *)&game_date)->fn_0054cab0(24).day, v82, *(s16 *)(u8 *)&game_date, local_100078[0], *(s32 *)v4, (u32)&o_frame_60, -1, -2, (s8)(v8 == 0));
        } else {
            local_100078[0] = game_year;
            v80 = (&((T *)(u8 *)&game_date)->fn_0054cab0(8))->year;
            ;
            ((T *)*(s32 *)&fixture_manager)->collect_club_fixtures(((T *)(u8 *)&game_date)->fn_0054cab0(8).day, v80, *(s16 *)(u8 *)&game_date, local_100078[0], *(s32 *)v4, (u32)&o_frame_60, -1, -2, (s8)(v8 == 0));
        }
        v72 = v8;
        if (*(s16 *)&o_frame_60 != 0) {
            *(s32 *)((u8 *)&o_frame_60 + 10) = *(s32 *)((u8 *)&o_frame_60 + 6);
            v79 = (s32)((LinkedList *)&o_frame_60)->previous_item();
            v72 = v8;
            if (v79 != 0) {
                do {
                    if (*(s8 *)(v79 + 67) > -1) {
                        v78 = allocate_object(79);
                        memcpy((s32 *)v78, (s32 *)v79, 79);
                        ((Scrman *)(u8 *)&screens)->set_page_value(2, (s32)v78, 0);
                        v72 = v8;
                        goto L22_l;
                    }
                    v79 = (s32)((LinkedList *)&o_frame_60)->previous_item();
                } while (v79 != 0);
                v72 = v8;
            }
        }
    }
L22_l:;
    ;
    if (v77 == 0) {
        if (is_human_club(v4) != 0) {
            v75 = (&((T *)(u8 *)&game_date)->fn_0054c770(24))->year;
            ;
            v76 = (u32)&((T *)(u8 *)&game_date)->fn_0054c770(24);
        } else {
            v75 = (&((T *)(u8 *)&game_date)->fn_0054c770(8))->year;
            ;
            v76 = (u32)&((T *)(u8 *)&game_date)->fn_0054c770(8);
        }
        ((T *)*(s32 *)&fixture_manager)->collect_club_fixtures(*(s16 *)(u8 *)&game_date, game_year, *(s16 *)v76, v75, *(s32 *)v4, (u32)&o_frame_60, -1, -2, (s8)(v72 == 0));
        if (*(s16 *)&o_frame_60 != 0) {
            *(s32 *)((u8 *)&o_frame_60 + 10) = *(s32 *)((u8 *)&o_frame_60 + 2);
            v74 = ((LinkedList *)&o_frame_60)->next_item();
            if (v74 != 0) {
                do {
                    if (*(s8 *)(v74 + 67) == -1) {
                        v73 = allocate_object(79);
                        memcpy((s32 *)v73, (s32 *)v74, 79);
                        ((Scrman *)(u8 *)&screens)->set_page_value(3, (s32)v73, 0);
                        v72 = v8;
                        break;
                    }
                    v74 = ((LinkedList *)&o_frame_60)->next_item();
                } while (v74 != 0);
            }
        }
    }
    if (*(s16 *)&frame.part_24 == 0 && *(s16 *)&frame.part_0 == 0) {
        get_club_colours(v4, 1, (u32)&frame.part_24, (u32)&frame.part_0);
        ((Scrman *)(u8 *)&screens)->set_page_value(5, (u16)frame.part_24, 0);
        ((Scrman *)(u8 *)&screens)->set_page_value(6, (u16)frame.part_0, 0);
    }
    set_club_background(v4, 0, 0);
    v71 = frame.part_38;
    if ((v71 & 2048) != 0 && is_managed_by_current_human(v4, 0, 1) == 0) {
        v71 -= 2048;
        ((Scrman *)(u8 *)&screens)->set_page_value(7, v71, 0);
    }
    format_team_name(v4, v72, frame.text_19a0, 300, 3, 1);
    format_team_name(v4, v72, frame.text_188, 300, 1, 1);
    if ((v71 & 2048) != 0 && v63 == 1 && is_managed_by_current_human(v4, 0, 1) != 0) {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e894, v4->short_name_gender, v4->short_name_gender, frame.text_188);
    } else {
        strcpy((char *)(u8 *)&text_buffer, frame.text_19a0);
    }
    ((Scrman *)(u8 *)&screens)->draw_title_bar(frame.part_0, frame.part_24, (char *)(u8 *)&text_buffer);
    draw_menubar(4, 0);
    format_text((char *)(u32)((u8 *)&o_frame_2fc + 4), (char *)(u8 *)&g_0098e88c);
    *(s32 *)((u8 *)&o_frame_2fc + 208) = 1;
    *(s32 *)((u8 *)&o_frame_2fc + 204) = 2;
    format_text((char *)(u32)((u8 *)&o_frame_2fc + 216), (char *)(u8 *)&g_0098e880);
    if (is_human_club(v4) == 0) {
        *(s32 *)((u8 *)&o_frame_2fc + 416) = 2;
        *(s32 *)((u8 *)&o_frame_2fc + 420) = 2;
    } else {
        if (v63 == 2) {
            v64 = 1;
            ((Scrman *)(u8 *)&screens)->set_page_value(4, 1, 0);
        }
        v63 = v64;
        v70 = grey_colour;
        *(s32 *)((u8 *)&o_frame_2fc + 416) = 0;
        *(s16 *)((u8 *)&o_frame_2fc + 214) = v70;
        *(s32 *)((u8 *)&o_frame_2fc + 420) = 0;
    }
    format_text((char *)(u32)((u8 *)&o_frame_2fc + 428), (char *)(u8 *)&g_0098e874);
    *(s32 *)((u8 *)&o_frame_2fc + 628) = 2;
    *(s32 *)((u8 *)&o_frame_2fc + 632) = 3;
    format_text((char *)(u32)((u8 *)&o_frame_2fc + 640), (char *)(u8 *)&g_0098e868);
    *(s32 *)((u8 *)&o_frame_2fc + 840) = 2;
    *(s32 *)((u8 *)&o_frame_2fc + 844) = 4;
    if (is_managed_by_current_human(v4, 0, 1) != 0 && is_human_club(v4) == 0) {
        format_text((char *)(u32)((u8 *)&o_frame_2fc + 852), (char *)(u8 *)&g_0098e858);
    } else {
        format_text((char *)(u32)((u8 *)&o_frame_2fc + 852), (char *)(u8 *)&g_0098e848);
    }
    *(s32 *)((u8 *)&o_frame_2fc + 1052) = 2;
    *(s32 *)((u8 *)&o_frame_2fc + 1056) = 5;
    format_text((char *)(u32)((u8 *)&o_frame_2fc + 1064), (char *)(u8 *)&g_0098e840);
    *(s32 *)((u8 *)&o_frame_2fc + 1264) = 3;
    *(s32 *)((u8 *)&o_frame_2fc + 1268) = 0;
    format_text((char *)(u32)((u8 *)&o_frame_2fc + 1276), (char *)(u8 *)&g_0098e834);
    if (is_managed_by_current_human(v4, 0, 1) != 0 && is_human_club(v4) == 0) {
        *(s32 *)((u8 *)&o_frame_2fc + 1476) = 4;
    } else {
        v69 = grey_colour;
        *(s32 *)((u8 *)&o_frame_2fc + 1476) = 0;
        *(s16 *)((u8 *)&o_frame_2fc + 1274) = v69;
    }
    *(s32 *)((u8 *)&o_frame_2fc + 1480) = 0;
    format_text((char *)(u32)((u8 *)&o_frame_2fc + 1488), (char *)(u8 *)&g_0098e828);
    *(s32 *)((u8 *)&o_frame_2fc + 1688) = 5;
    *(s32 *)((u8 *)&o_frame_2fc + 1692) = 0;
    if (find_club_table_row(v4, (u32)frame.text_70, (u32)&frame.part_6c, (u32)&frame.part_64, 1) != 0) {
        v65 = (Competition *)(*(s32 *)frame.text_70 * 107 + *(s32 *)&competitions);
        if (frame.text_70[11] > 0) {
            v68 = v65->short_name_gender;
            v67 = (s32)v65->code;
            format_text((char *)(u32)((u8 *)&o_frame_2fc + 1700), (char *)(u8 *)&g_0098e800, v68, v68, format_ordinal(frame.text_70[6] + 1, -1), v67);
        } else {
            strcpy((char *)(s8 *)((u8 *)&o_frame_2fc + 1700), v65->short_name);
            if (strlen((char *)(s8 *)((u8 *)&o_frame_2fc + 1700)) > 20) {
                strcpy((char *)(s8 *)((u8 *)&o_frame_2fc + 1700), v65->code);
            }
        }
        v66 = frame.part_64;
        if (v66 != 0) {
            *(s32 *)((u8 *)&o_frame_2fc + 1900) = 2021;
            *(s32 *)((u8 *)&o_frame_2fc + 1904) = ((u16)(*(s16 *)(v66 + 58) & 2047) | *(s32 *)v65 * 2048) * 2048;
            v2 = 0;
        } else {
            *(s32 *)((u8 *)&o_frame_2fc + 1904) = (s32)v65;
            *(s32 *)((u8 *)&o_frame_2fc + 1900) = 2000;
            v2 = 0;
        }
    } else {
        format_text((char *)(u32)((u8 *)&o_frame_2fc + 1700), (char *)(u8 *)&g_0098e7f4);
        *(s16 *)((u8 *)&o_frame_2fc + 1698) = grey_colour;
        *(s32 *)((u8 *)&o_frame_2fc + 1900) = 0;
        *(s32 *)((u8 *)&o_frame_2fc + 1904) = 0;
    }
    format_text((char *)(u32)((u8 *)&o_frame_2fc + 1912), (char *)(u8 *)&g_0098e7c8, (u8 *)&empty_text);
    *(s32 *)((u8 *)&o_frame_2fc + 2112) = 6;
    *(s32 *)((u8 *)&o_frame_2fc + 2116) = v2;
    frame.part_1c = 80;
    frame.part_20 = 545;
    here::fn_005ed780((u32)(u8 *)&o_frame_2fc, 10, v63, (u32)&frame.part_1c, (u32)&frame.part_20, 1);
    v62 = v63 - 1;
    switch ((s32)v62) {
    case 0:
        draw_squad_list(frame.part_1c, frame.part_20);
        break;
    case 1:
        v30 = frame.part_20;
        v32 = frame.part_1c;
        *(s8 *)&frame.part_34 = 5;
        *(s8 *)((u8 *)&frame.part_34 + 1) = 13;
        *(s8 *)((u8 *)&frame.part_34 + 2) = 10;
        *(s8 *)((u8 *)&frame.part_34 + 3) = 5;
        {
        Date o_frame_24;
        {
        Date o_frame_54;
        frame.part_40 = v2;
        v27 = (Club *)((Scrman *)(u8 *)&screens)->get_page_value(v2);
        v21 = ((Scrman *)(u8 *)&screens)->get_page_value(18);
        frame.part_38 = ((Scrman *)(u8 *)&screens)->get_page_value(21);
        frame.part_30 = ((Scrman *)(u8 *)&screens)->get_page_value(22);
        local_1000cc = ((Scrman *)(u8 *)&screens)->get_page_value(23);
        v61 = get_club_nation_slot(v27);
        v51 = v21 & 243;
        v60 = (u32)(u8 *)&nation_season_table + v61 * 72;
        local_100070 = v60;
        if (v51 != 0) {
            v57 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, v32, 360, v32 + 20, 2, v2, 1, v2, 1, v2, -1);
            *(s16 *)local_100098 = game_year;
            if (*(s32 *)(v60 + 23) != v2 && *(s16 *)(u8 *)&game_date < *(u16 *)(v60 + 21)) {
                v59 = *(s32 *)local_100098 + 0xffff;
                local_1000cc += 0xffff;
                *(s32 *)local_100098 = v59;
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e7ac, (u8 *)&previous_button_text);
            v58 = local_1000cc;
            if ((u16)v58 > *(u16 *)&g_00dd6eca) {
                ((SearchEditSession *)(u8 *)&screens)->add_button(v57, v2, v2, 48, grey_colour, 12, 1, light_grey_colour, (char *)(u8 *)&text_buffer, 27, v2);
            } else {
                ((SearchEditSession *)(u8 *)&screens)->add_label(v57, v2, v2, 48, grey_colour, 44, 1, light_grey_colour, (char *)(u8 *)&text_buffer);
            }
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e790, (u8 *)&next_button_text);
            if ((u16)v58 < *(u16 *)local_100098) {
                ((SearchEditSession *)(u8 *)&screens)->add_button(v57, 1, v2, 48, grey_colour, 12, 1, light_grey_colour, (char *)(u8 *)&text_buffer, 28, v2);
            } else {
                ((SearchEditSession *)(u8 *)&screens)->add_label(v57, 1, v2, 48, grey_colour, 44, 1, light_grey_colour, (char *)(u8 *)&text_buffer);
            }
        }
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00988004);
        v55 = ((ClubScreens *)(u8 *)&screens)->add_menu_anchor(((Scrman *)(u8 *)&screens)->draw_button(655, v32, 780, v32 + 20, 48, grey_colour, 12, 1, light_grey_colour, (char *)(u8 *)&text_buffer, 0, 0));
        *(s8 *)(u8 (*)[256])(s32)frame.text_88 = 0;
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e784);
        if ((s8)(v21 & 1) != 0) {
            ((ClubScreens *)(u8 *)&screens)->add_menu_item(v55, (char *)(u8 *)&text_buffer, 26, 1);
            strcpy(frame.text_88, (char *)(u8 *)&text_buffer);
        } else {
            ((AwardScreens *)(u8 *)&screens)->add_tab(v55, (char *)(u8 *)&text_buffer, 26, 1);
        }
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e774);
        if ((s8)(v21 & 2) != 0) {
            ((ClubScreens *)(u8 *)&screens)->add_menu_item(v55, (char *)(u8 *)&text_buffer, 26, 2);
            strcpy(frame.text_88, (char *)(u8 *)&text_buffer);
        } else {
            ((AwardScreens *)(u8 *)&screens)->add_tab(v55, (char *)(u8 *)&text_buffer, 26, 2);
        }
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e760);
        v56 = v21 & 4;
        {
        Money o_frame_0(v56);
        if (v56 != 0) {
            ((ClubScreens *)(u8 *)&screens)->add_menu_item(v55, (char *)(u8 *)&text_buffer, 26, 4);
            strcpy(frame.text_88, (char *)(u8 *)&text_buffer);
        } else {
            ((AwardScreens *)(u8 *)&screens)->add_tab(v55, (char *)(u8 *)&text_buffer, 26, 4);
        }
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e754);
        if ((s8)(v21 & 16) != 0) {
            ((ClubScreens *)(u8 *)&screens)->add_menu_item(v55, (char *)(u8 *)&text_buffer, 26, 16);
            strcpy(frame.text_88, (char *)(u8 *)&text_buffer);
        } else {
            ((AwardScreens *)(u8 *)&screens)->add_tab(v55, (char *)(u8 *)&text_buffer, 26, 16);
        }
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e748);
        if ((s8)(v21 & 32) != 0) {
            ((ClubScreens *)(u8 *)&screens)->add_menu_item(v55, (char *)(u8 *)&text_buffer, 26, 32);
            strcpy(frame.text_88, (char *)(u8 *)&text_buffer);
        } else {
            ((AwardScreens *)(u8 *)&screens)->add_tab(v55, (char *)(u8 *)&text_buffer, 26, 32);
        }
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e73c);
        if ((s8)(v21 & 64) != 0) {
            ((ClubScreens *)(u8 *)&screens)->add_menu_item(v55, (char *)(u8 *)&text_buffer, 26, 64);
            strcpy(frame.text_88, (char *)(u8 *)&text_buffer);
        } else {
            ((AwardScreens *)(u8 *)&screens)->add_tab(v55, (char *)(u8 *)&text_buffer, 26, 64);
        }
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e730);
        if ((s8)(v21 & 128) != 0) {
            ((ClubScreens *)(u8 *)&screens)->add_menu_item(v55, (char *)(u8 *)&text_buffer, 26, 128);
            strcpy(frame.text_88, (char *)(u8 *)&text_buffer);
        } else {
            ((AwardScreens *)(u8 *)&screens)->add_tab(v55, (char *)(u8 *)&text_buffer, 26, 128);
        }
        v54 = local_100070;
        v52 = local_1000cc;
        v32 += 25;
        if (*(s32 *)(v54 + 23) != 0) {
            ((ClubRecords2 *)&o_frame_24)->copy_date((Date *)(u32)&Date(*(s16 *)(v54 + 21), v52));
        } else {
            ((ClubRecords2 *)&o_frame_24)->copy_date((Date *)(u32)&Date(0, v52));
        }
        {
        Date o_frame_1814(*(s32 *)&o_frame_24, (s16)(*(s32 *)&o_frame_24.year + 1));
        v53 = &o_frame_1814;
        ((ClubRecords2 *)&o_frame_54)->copy_date(&((T *)v53)->fn_0054c8e0(1));
        if ((s16)v52 == 2001) {
            ((ClubRecords2 *)&o_frame_24)->copy_date((Date *)(u32)&Date(1, 2001));
        }
        format_club_season(v52, v27, frame.text_1ec, 200);
        if (v51 != 0) {
            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e6f0, frame.text_88, frame.text_1ec);
        } else {
            strcpy((char *)(u8 *)&text_buffer, frame.text_88);
        }
        ((Scrman *)(u8 *)&screens)->draw_label(110, v32, 780, v32 + 35, 2, 0, 12, 3, yellow_colour, (char *)(u8 *)&text_buffer, 1);
        v31 = v32 + 40;
        o_frame_1c__own = (v30 - v31 - 16) / here::fn_005e5cd0(3);
        if (*(s32 *)&o_frame_0 != 0) {
            v40 = ((TransferManager *)(T *)g_00de1f54)->list_club_future_transfers(v27, (u32)&frame.part_40);
            v9 = ((T *)(u8 *)&screens)->draw_page_text(110, v31, 780, v30, 4, (u32)&frame.part_34, o_frame_1c__own, 0, 2, 0, -1);
            v36 = 0;
            v41 = 0;
            local_1000c4 = 0;
            v36 = 0;
            if (v40 > 0) {
                do {
                    v38 = frame.part_40;
                    v37 = v36 * 27 + v38;
                    if (*(s8 *)(v36 * 27 + v38 + 26) == 0 && *(s8 *)(v37 + 25) != 6 && is_managed_by_current_human(v27, 0, 1) == 0) {
                        v50 = *(s32 *)(v37 + 12);
                        if (v50 == -1 || is_managed_by_current_human((Club *)(*(s32 *)(u8 *)&clubs + v50 * 581), 0, 1) == 0) {
                            goto L173_l;
                        }
                    }
                    v49 = *(s8 *)(v37 + 25);
                    if (v49 == 0) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e6e8);
                    } else if (v49 == 1) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e6dc);
                    } else if (v49 == 2) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e6d0);
                    } else if (v49 == 3) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e6c4);
                    } else if (v49 == 4) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e6b4);
                    } else if (v49 == 5) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e6ac);
                    } else {
                        ((Date *)v37)->format_short_numeric_date((char *)(u8 *)&text_buffer, 2000, 255);
                    }
                    ((SearchEditSession *)(u8 *)&screens)->add_label(v9, 0, v36, 48, navy_colour, 12, 1, light_grey_colour, (char *)(u8 *)&text_buffer);
                    format_person_name((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(v37 + 8) * 110), frame.text_88, 200, 1);
                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&text_format, frame.text_88);
                    ((SearchEditSession *)(u8 *)&screens)->add_button(v9, 1, v36, 1, 0, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 2011, *(s32 *)g_00ae23bc + *(s32 *)(v37 + 8) * 110);
                    v45 = v37 + 12;
                    if (*(s32 *)(v37 + 16) != 0) {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e684, *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)v45 * 581 + 82), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)v45 * 581 + 82), *(s32 *)(u8 *)&clubs + *(s32 *)v45 * 581 + 56);
                        v47 = 0;
                        v46 = 0;
                        if (v36 * 27 > 0) {
                            v48 = frame.part_40 + 8;
                            do {
                                if (v46 != 0) {
                                    goto L155_l;
                                }
                                if (*(s32 *)v48 == *(s32 *)(v37 + 8)) {
                                    v46 = 1;
                                }
                                v41 = local_1000c4;
                                v47++;
                                v48 += 27;
                            } while (v47 < v41);
                            if (v46 != 0) {
                                goto L155_l;
                            }
                        }
                        v2 += *(s32 *)(v37 + 20);
                    } else {
                        if (*(s32 *)v45 == -1) {
                            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e670);
                        } else {
                            format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e644, *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)v45 * 581 + 82), *(s8 *)(*(s32 *)(u8 *)&clubs + *(s32 *)v45 * 581 + 82), *(s32 *)(u8 *)&clubs + *(s32 *)v45 * 581 + 56);
                        }
                        v2 -= *(s32 *)(v37 + 20);
                    }
                L155_l:;
                    ;
                    v44 = *(s32 *)(v37 + 12);
                    if (v44 == -1) {
                        ((SearchEditSession *)(u8 *)&screens)->add_label(v9, 2, v36, 1, 0, 1, 2, yellow_colour, (char *)(u8 *)&text_buffer);
                    } else {
                        ((SearchEditSession *)(u8 *)&screens)->add_button(v9, 2, v36, 1, 0, 1, 2, yellow_colour, (char *)(u8 *)&text_buffer, 2005, *(s32 *)(u8 *)&clubs + v44 * 581);
                    }
                    v43 = *(s32 *)(v37 + 20);
                    if (v43 != 0 && *(s8 *)(v37 + 24) == 1) {
                        Money o_frame_17c8(v43);
                        format_money_amount(frame.text_88, 200, ((Cash *)(u8 *)&o_frame_17c8)->get_converted_amount(5), 5);
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e628, frame.text_88);
                    } else {
                        if (v43 != 0) {
                            Money o_frame_17c4(v43);
                            ((Cash *)(u8 *)&o_frame_17c4)->format_amount((char *)(u8 *)&text_buffer, 2000, 5);
                        } else {
                            v42 = *(s8 *)(v37 + 24);
                            if (v42 == 1) {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e620);
                            } else if (v42 == 4) {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e61c);
                            } else {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e614);
                            }
                        }
                    }
                    ((SearchEditSession *)(u8 *)&screens)->add_label(v9, 3, v36, 48, dark_purple_colour, 12, 1, light_grey_colour, (char *)(u8 *)&text_buffer);
                    v36++;
                L173_l:;
                    ;
                    v41++;
                    local_1000c4 = v41;
                } while (v41 < v40);
                if (v2 < 0) {
                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098ba0c);
                    Money o_frame_17c0(-v2);
                    ((Cash *)&o_frame_17c0)->format_amount((char *)(u8 *)&g_00de1f65, 2000, 5);
                    goto L179_l;
                }
            }
            ((Cash *)(u8 *)(u32)&Money(v2))->format_amount((char *)(u8 *)&text_buffer, 2000, 5);
        L179_l:;
            ;
            ((SearchEditSession *)(u8 *)&screens)->add_label(v9, 3, v36, 48, dark_purple_colour, 12, 1, cyan_colour, (char *)(u8 *)&text_buffer);
            v10 = (char *)frame.part_40;
            if (v10 != 0) {
            } else {
                goto L234_l;
            }
        } else {
            v33 = *(s32 *)&o_frame_54.year;
            v35 = *(s32 *)&o_frame_24.year;
            v34 = ((T *)&o_frame_54)->month_index();
            ((TransferManager *)(T *)g_00de1f54)->get_past_transfers(((T *)&o_frame_24)->month_index(), v35, v34, v33, (u32)&frame.part_38, (u32)&frame.part_30);
            ((Scrman *)(u8 *)&screens)->set_page_value(21, frame.part_38, 0);
            ((Scrman *)(u8 *)&screens)->set_page_value(22, frame.part_30, 0);
            local_100090 = ((T *)(u8 *)&screens)->draw_page_text(110, v31, 780, v30, 4, (u32)&frame.part_34, o_frame_1c__own, 0, 2, 0, -1);
            v29 = frame.part_30;
            v11 = 0;
            v10 = (char *)v2;
            if (v29 != 0) {
                v10 = (char *)allocate(v29 * 4);
            }
            v22 = 0;
            local_100060 = 0;
            local_1000bc = 0;
            v22 = 0;
            if (frame.part_30 > 0) {
                local_100068 = (s32)v10;
                v28 = v21 & 81;
                v25 = frame.part_38 + 28;
                do {
                    if ((v28 == 0 || *(s32 *)(v25 - 12) == *(s32 *)v27) && ((s8)(v21 & 162) == 0 || *(s32 *)(v25 - 8) == *(s32 *)v27) && ((s8)(v21 & 51) == 0 || *(s8 *)v25 != 5) && ((s8)(v21 & 192) == 0 || *(s8 *)v25 == 5) && ((s8)(v21 & 48) == 0 || *(s8 *)v25 == 2) && ((s8)(v21 & 3) == 0 || *(s8 *)v25 != 2)) {
                        v26 = (ClubScreens *)(v25 + 1);
                        if (((T *)v26)->fn_00456770(*(s32 *)&o_frame_24, o_frame_24.leap) == 0 && ((T *)v26)->fn_00456740(*(s32 *)&o_frame_54, o_frame_54.leap) == 0) {
                            v24 = local_100068;
                            v22++;
                            *(s32 *)v24 = v25 - 28;
                            local_100068 = v24 + 4;
                        }
                    }
                    v23 = local_1000bc + 1;
                    v25 += 37;
                    local_1000bc = v23;
                } while (v23 < frame.part_30);
                local_100060 = v22;
            }
            here::fn_00945333((s32)v10, v22, 4, (u32)compare_entries_by_date);
            if (v22 > 0) {
                v20 = v21 & 81;
                v13 = (s32 *)v10;
                do {
                    v12 = *v13;
                    ((Date *)(v12 + 29))->format_short_numeric_date((char *)(u8 *)&text_buffer, 2000, 255);
                    v14 = local_100090;
                    ((SearchEditSession *)(u8 *)&screens)->add_label(v14, 0, v11, 48, navy_colour, 12, 1, light_grey_colour, (char *)(u8 *)&text_buffer);
                    format_name_by_indexes((Club *)*(s32 *)(v12 + 4), (Club *)*(s32 *)(v12 + 8), (char *)*(s32 *)(v12 + 12), frame.text_88, 200, 1, *(s32 *)v12);
                    print_to_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&text_format, frame.text_88);
                    if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + *(s32 *)v12 * 110), (Club *)*(s32 *)(v12 + 4), (Club *)*(s32 *)(v12 + 8), (char *)*(s32 *)(v12 + 12), 0) != 0) {
                        ((SearchEditSession *)(u8 *)&screens)->add_button(v14, 1, v11, 1, 0, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer, 2007, *(s32 *)g_00ae23bc + *(s32 *)v12 * 110);
                    } else {
                        ((SearchEditSession *)(u8 *)&screens)->add_label(v14, 1, v11, 1, 0, 1, 3, light_grey_colour, (char *)(u8 *)&text_buffer);
                    }
                    if (v20 != 0) {
                        v18 = *(s32 *)(v12 + 20);
                    } else {
                        v18 = *(s32 *)(v12 + 16);
                    }
                    v2 += *(s32 *)(v12 + 24);
                    if (v18 > -1) {
                        v17 = (Club *)(*(s32 *)(u8 *)&clubs + v18 * 581);
                        v19 = local_100090;
                        strcpy((char *)(u8 *)&text_buffer, v17->short_name);
                        ((SearchEditSession *)(u8 *)&screens)->add_button(v19, 2, v11, 1, 0, 1, 2, yellow_colour, (char *)(u8 *)&text_buffer, 2005, (s32)v17);
                        v14 = local_100090;
                    } else {
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e604);
                        ((SearchEditSession *)(u8 *)&screens)->add_label(v14, 2, v11, 1, 0, 1, 2, yellow_colour, (char *)(u8 *)&text_buffer);
                    }
                    v16 = *(s32 *)(v12 + 24);
                    if (v16 != 0 && *(s8 *)(v12 + 28) == 1) {
                        Money o_frame_17b8(v16);
                        ((Cash *)(u8 *)&o_frame_17b8)->format_amount(frame.text_88, 200, 5);
                        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e628, frame.text_88);
                    } else {
                        if (v16 != 0) {
                            Money o_frame_17b4(v16);
                            ((Cash *)(u8 *)&o_frame_17b4)->format_amount((char *)(u8 *)&text_buffer, 2000, 5);
                        } else {
                            v15 = *(s8 *)(v12 + 28);
                            if (v15 == 1) {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e620);
                            } else if (v15 == 2) {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e5fc);
                            } else if (v15 == 4) {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e61c);
                            } else {
                                format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e614);
                            }
                        }
                    }
                    ((SearchEditSession *)(u8 *)&screens)->add_label(v14, 3, v11, 48, dark_purple_colour, 12, 1, light_grey_colour, (char *)(u8 *)&text_buffer);
                    v11++;
                    v13++;
                } while (v11 < local_100060);
            }
            Money o_frame_17b0(v2);
            ((Cash *)(u8 *)&o_frame_17b0)->format_amount((char *)(u8 *)&text_buffer, 2000, 5);
            v9 = local_100090;
            ((SearchEditSession *)(u8 *)&screens)->add_label(v9, 3, v11, 48, dark_purple_colour, 12, 1, cyan_colour, (char *)(u8 *)&text_buffer);
            if (v10 == 0) {
                goto L234_l;
            }
        }
        free_memory((s32)v10);
    L234_l:;
        ;
        ((ClubScreens *)(u8 *)&screens)->scroll_page_list(v9, ((Scrman *)(u8 *)&screens)->get_page_value(19));
        ((Scrman *)(u8 *)&screens)->set_page_value(20, (s16)v9, 0);
        v2 = 0;
        break;
        }
        }
        }
        }
    case 2:
        draw_forthcoming_matches(frame.part_1c, frame.part_20);
        break;
    case 3:
        draw_club_schedule(frame.part_1c, frame.part_20);
        break;
    case 4:
        draw_club_info(frame.part_1c, frame.part_20);
        break;
    default:
        REPORT_ERROR(club_screens_source, 1285);
        break;
    }
    draw_squad_menu(v4, frame.part_0, frame.part_24, 1, 33, 31, 1, v8);
    if (draw_club_action_button(v4, frame.part_0, frame.part_24) == v2) {
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e5f4);
        v7 = frame.part_0;
        v6 = black_colour;
        if ((s16)v7 == v6) {
            v6 = light_grey_colour;
        }
        v3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(v2, v2, v2, v2, v2, v2, v2, v2, 304, dark_green_colour, ((Scrman *)(u8 *)&screens)->draw_button(710, 15, 785, 35, 48, v7, 12, 1, v6, (char *)(u8 *)&text_buffer, v2, v2));
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e88c);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u8 *)&text_buffer, v2, 34, 1, v3);
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e5ec);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u8 *)&text_buffer, v2, 34, 2, v3);
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e880);
        if (is_human_club(v4) == 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u8 *)&text_buffer, v2, 34, 4, v3);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (char *)(u8 *)&text_buffer, v2, v2, v2, v3);
        }
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e868);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u8 *)&text_buffer, v2, 34, 8, v3);
        format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0098e5c8, (u8 *)&empty_text);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, v2, v2, v2, v2, v2, v2, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(u8 *)&text_buffer, v2, 34, 15, v3);
    }
    v1 = ((Scrman *)(u8 *)&screens)->is_newest_page();
    add_back_next_buttons(((Scrman *)(u8 *)&screens)->is_first_page(v2) == 0, v1 == 0);
    }
L251_l:;
    ;
}
