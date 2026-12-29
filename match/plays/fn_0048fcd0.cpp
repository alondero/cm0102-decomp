#include "game.h"
struct T {
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
extern "C" s32 g_00ae2c74;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
}
void before() {}

void draw_competition_screen()
{
    u8 whole_frame[8144];
    u32 o_frame_0_2_3_plain[2];
    s32 value;
    s32 is_newest_page_2;
    Comp *comp;
    s32 value_2;
    s32 whole_frame_2;
    s32 whole_frame_3;
    s8 row;
    s32 value_3;
    s32 value_4;
    s32 whole_frame_4;
    s32 whole_frame_5;
    s32 whole_frame_6;
    s32 value_5;
    s32 value_6;
    s16 value_7;
    s32 whole_frame_7;
    s32 whole_frame_8;
    s32 is_managed_by_human_2;
    s16 value_8;
    s32 entry_records;
    s32 whole_frame_9;
    s32 value_9;
    s32 value_10;
    s32 count;
    s8 o_frame_0_2_3_plain_2;
    s32 whole_frame_10;
    s32 whole_frame_11;
    s32 value_11;
    s32 count_2;
    s16 value_12;
    s8 *pointer;
    s32 result;
    s32 item;
    LinkedList *page_value;
    s32 item_2;
    s16 yellow_colour_2;
    s32 value_13;
    s32 value_14;
    s16 *pointer_2;
    s32 whole_frame_12;
    s32 value_15;
    s32 whole_frame_13;
    s16 whole_frame_14;
    s16 table;
    Competition *competition;
    Competition *competition_2;
    Competition *competition_3;
    s32 unused;
    s16 game_year_2;
    s16 whole_frame_15;
    s32 whole_frame_16;
    s32 whole_frame_17;
    Comp *stage;
    s32 page_value_2;
    u32 value_16;
    s32 whole_frame_18;
    s32 tab_count;
    s16 area;
    s32 whole_frame_19;
    s16 black_colour_2;
    s32 whole_frame_20;
    s32 value_17;
    s32 award;
    s32 value_18;
    s32 value_19;
    s8 whole_frame_21;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 round_count;
    s32 value_24;
    s8 value_25;
    Comp *stage_2;
    s32 table_count;
    s32 last_stage_index;
    s32 last_stage;
    fn_004568f0_005a53c0 o_frame_14c[26];
    g_0099c00c = 1;
    g_00adae0c = 0;
    screens.set_page_value(52, 0, 0);
    comp = (Comp *)screens.get_page_value(0);
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 454);
        return;
    }
    *(s8 *)&whole_frame[7] = screens.get_page_value(1);
    set_competition_background(comp->competition, 0, 0);
    get_competition_colours(comp->competition, (u32)&whole_frame[72], (u32)&whole_frame[68]);
    screens.draw_title_bar(*(s32 *)&whole_frame[68], *(s32 *)&whole_frame[72], comp->competition->name);
    draw_menubar(4, 0);
    last_stage = comp->last_stage_index;
    table_count = 0;
    round_count = 0;
    last_stage_index = -1;
    *(s32 *)&whole_frame[8] = 0;
    if (last_stage >= -1) {
        do {
            stage_2 = (Comp *)comp->get_stage(last_stage_index);
            if (stage_2->stage_kind == 2) {
                table_count++;
            } else {
                value_25 = stage_2->field_ab;
                value_24 = value_25;
                if (value_25 <= 1) {
                    value_24 = 1;
                }
                round_count += value_24;
            }
            last_stage_index++;
        } while (last_stage_index <= comp->last_stage_index);
        *(s32 *)&whole_frame[8] = table_count;
        if (table_count != 0) {
            if (round_count != 0) {
                format_text(text_buffer, g_0099c154);
                goto L23_l;
            }
            if (table_count > 1) {
                format_text(text_buffer, g_0099c14c);
                goto L23_l;
            }
            format_text(text_buffer, g_0099c144);
            goto L23_l;
        }
        if (round_count > 1) {
            format_text(text_buffer, g_0099c13c);
            goto L23_l;
        }
    }
    format_text(text_buffer, g_0099c134);
L23_l:;
    ;
    strcpy((char *)(s8 *)((u8 *)&o_frame_14c + 4), text_buffer);
    *(s32 *)((u8 *)&o_frame_14c + 204) = 2;
    *(s32 *)((u8 *)&o_frame_14c + 208) = 1;
    format_text((char *)(u32)((u8 *)&o_frame_14c + 216), g_00990a94);
    *(s32 *)((u8 *)&o_frame_14c + 416) = 2;
    *(s32 *)((u8 *)&o_frame_14c + 420) = 2;
    format_text((char *)(u32)((u8 *)&o_frame_14c + 428), g_0098e868);
    *(s32 *)((u8 *)&o_frame_14c + 628) = 2;
    *(s32 *)((u8 *)&o_frame_14c + 632) = 3;
    format_text((char *)(u32)((u8 *)&o_frame_14c + 640), g_0099c104, empty_text);
    *(s32 *)((u8 *)&o_frame_14c + 840) = 2;
    *(s32 *)((u8 *)&o_frame_14c + 844) = 4;
    if (comp->field_4b == 1 && comp->entry_records != 0) {
        format_text((char *)(u32)((u8 *)&o_frame_14c + 852), g_0099c0f8);
        tab_count = 5;
        *(s32 *)((u8 *)&o_frame_14c + 1052) = 2;
        *(s32 *)((u8 *)&o_frame_14c + 1056) = 5;
    } else {
        tab_count = 4;
        if (*(s8 *)&whole_frame[7] == 5) {
            *(s8 *)&whole_frame[7] = 1;
            screens.set_page_value(1, 1, 0);
            tab_count = 4;
        }
    }
    if (comp->field_4b == 0 && comp->entry_records != 0) {
        value_23 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_14c + 4) + value_23), g_0099c0ec);
        *(s32 *)((u32)((u8 *)&o_frame_14c + 204) + value_23) = 2;
        *(s32 *)((u32)((u8 *)&o_frame_14c + 208) + value_23) = 6;
        tab_count++;
    } else if (*(s8 *)&whole_frame[7] == 6) {
        *(s8 *)&whole_frame[7] = 1;
        screens.set_page_value(1, 1, 0);
    }
    if (comp->average_table != 0) {
        value_22 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_14c + 4) + value_22), g_0099c0dc);
        *(s32 *)((u32)((u8 *)&o_frame_14c + 204) + value_22) = 2;
        *(s32 *)((u32)((u8 *)&o_frame_14c + 208) + value_22) = 9;
        tab_count++;
    } else if (*(s8 *)&whole_frame[7] == 9) {
        *(s8 *)&whole_frame[7] = 1;
        screens.set_page_value(1, 1, 0);
    }
    if (comp->statistics != 0) {
        value_21 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_14c + 4) + value_21), g_0099c0d0);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_14c + 204) + value_21) = 2;
        *(s32 *)((u32)((u8 *)&o_frame_14c + 208) + value_21) = 7;
        value_20 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_14c + 4) + value_20), g_0099c0c0);
        *(s32 *)((u32)((u8 *)&o_frame_14c + 204) + value_20) = 2;
        *(s32 *)((u32)((u8 *)&o_frame_14c + 208) + value_20) = 8;
        tab_count++;
    } else {
        whole_frame_21 = *(s8 *)&whole_frame[7];
        if (whole_frame_21 == 7 || whole_frame_21 == 8) {
            *(s8 *)&whole_frame[7] = 1;
            screens.set_page_value(1, 1, 0);
        }
    }
    if (has_club_league_table(*(s32 *)comp->competition) != 0) {
        value_19 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_14c + 4) + value_19), g_0099c0b0);
        *(s32 *)((u32)((u8 *)&o_frame_14c + 204) + value_19) = 2;
        *(s32 *)((u32)((u8 *)&o_frame_14c + 208) + value_19) = 10;
        tab_count++;
    }
    award = award_manager->find_award_by_competition(comp->competition);
    if (award != 0) {
        value_18 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_14c + 4) + value_18), g_0099c0a8);
        *(s32 *)((u32)((u8 *)&o_frame_14c + 204) + value_18) = 3;
        *(s32 *)((u32)((u8 *)&o_frame_14c + 208) + value_18) = *(s32 *)(award + 5);
        tab_count++;
    }
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)comp->competition) == 0 && *(s32 *)comp->competition != INTER_TOTO_CUP) {
        value_17 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_14c + 4) + value_17), g_0099c074, empty_text);
        *(s32 *)((u32)((u8 *)&o_frame_14c + 204) + value_17) = 4;
        *(s32 *)((u32)((u8 *)&o_frame_14c + 208) + value_17) = 0;
        tab_count++;
    }
    if (*(s32 *)&whole_frame[8] != 0 || comp->statistics != 0) {
        format_text(text_buffer, g_0098e5f4);
        whole_frame_20 = *(s32 *)&whole_frame[68];
        black_colour_2 = black_colour;
        if ((s16)whole_frame_20 == black_colour_2) {
            black_colour_2 = light_grey_colour;
        }
        area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(710, 15, 785, 35, 48, whole_frame_20, 12, 1, black_colour_2, text_buffer, 0, 0));
        whole_frame_19 = *(s32 *)&whole_frame[8];
        if (whole_frame_19 > 1) {
            format_text(text_buffer, g_0099c14c);
        } else {
            format_text(text_buffer, g_0099c144);
        }
        if (whole_frame_19 != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 1, area);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
        format_text(text_buffer, g_0098e9cc);
        if (comp->statistics != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 2, area);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
        format_text(text_buffer, g_0099c06c);
        if (comp->statistics != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 4, area);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
        format_text(text_buffer, g_0099c05c);
        if (comp->statistics != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 8, area);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
        format_text(text_buffer, g_0099c04c);
        if (comp->statistics != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 16, area);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
        format_text(text_buffer, g_0098e5c8, empty_text);
        if (comp->statistics != 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 31, area);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
    }
    whole_frame_18 = *(s8 *)&whole_frame[7];
    *(s32 *)&whole_frame[16] = 80;
    *(s32 *)&whole_frame[12] = 545;
    if (tab_count < 8) {
        here::fn_005ed780((u32)(u8 *)&o_frame_14c, tab_count, whole_frame_18, (u32)&whole_frame[16], (u32)&whole_frame[12], 1);
    } else {
        here::fn_005ed780((u32)(u8 *)&o_frame_14c, tab_count, whole_frame_18, (u32)&whole_frame[16], (u32)&whole_frame[12], 0);
    }
    value_16 = whole_frame_18 - 1;
    switch ((s32)value_16) {
    case 9:
        draw_official_stats_page(comp->competition, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 0:
        whole_frame_16 = *(s32 *)&whole_frame[12];
        whole_frame_17 = *(s32 *)&whole_frame[16];
        page_value_2 = screens.get_page_value(2);
        if (page_value_2 == -2) {
            page_value_2 = comp->find_current_stage()->group_index;
            screens.set_page_value(2, page_value_2, 0);
        }
        stage = (Comp *)comp->get_stage(page_value_2);
        if (stage->stage_kind == 2) {
            draw_competition_table_view(stage, whole_frame_17, whole_frame_16);
        } else {
            draw_cup_draw_view((s32)stage, whole_frame_17, whole_frame_16);
        }
        break;
    case 1:
        whole_frame_12 = *(s32 *)&whole_frame[12];
        whole_frame_13 = *(s32 *)&whole_frame[16];
        {
        List result_list;
        *(s8 *)*(u8 (*)[12])(s32)&whole_frame[56] = 3;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[56] + 1) = 2;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[56] + 2) = 18;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[56] + 3) = 1;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[56] + 4) = 4;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[56] + 5) = 1;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[56] + 6) = 18;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[56] + 7) = 2;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[56] + 8) = 3;
        *(s32 *)&whole_frame[52] = screens.get_page_value(8);
        *(s32 *)&whole_frame[28] = screens.get_page_value(9);
        *(s32 *)&whole_frame[48] = screens.get_page_value(10);
        *(s32 *)&whole_frame[24] = screens.get_page_value(11);
        *(s32 *)&whole_frame[44] = screens.get_page_value(12);
        *(s32 *)&whole_frame[8] = screens.get_page_value(13);
        page_value = (LinkedList *)screens.get_page_value(14);
        if (page_value == 0) {
            whole_frame_15 = *(s16 *)&whole_frame[28];
            if (whole_frame_15 != 1) {
                if (whole_frame_15 == 0) {
                    game_year_2 = game_year;
                    *(s32 *)&whole_frame[52] = *(s32 *)&game_date;
                    *(s16 *)&whole_frame[28] = game_year_2;
                }
                page_value = (LinkedList *)(u32)(new fn_0068d020());
                screens.set_page_value(14, (s32)page_value, 0);
                competition_3 = comp->competition;
                *(s8 *)&whole_frame[7] = 2;
                if (fixture_manager->collect_fixtures_in_window((u32)&whole_frame[28], (u32)&whole_frame[52], (u32)&whole_frame[7], 0, *(s32 *)competition_3, -1, -1, -1, -1, -1, -1, -1, -2, page_value, 1, -2, -1, 1) == 0) {
                    *(s32 *)&whole_frame[28] = 1;
                } else {
                    sort_fixture_list(page_value);
                }
                screens.set_page_value(8, (u16)*(s32 *)&whole_frame[52], 0);
                screens.set_page_value(9, (u16)*(s32 *)&whole_frame[28], 0);
            } else {
                goto L113_l;
            }
        }
        if (*(s16 *)&whole_frame[28] != 1) {
            if (*(s16 *)&whole_frame[24] == 0) {
                Date date(*(s32 *)&whole_frame[52], *(s32 *)&whole_frame[28]);
                ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->fn_0054c8e0(1));
                *(s32 *)&whole_frame[48] = *(s32 *)&date;
                *(s32 *)&whole_frame[24] = *(s32 *)&date.year;
                competition_2 = comp->competition;
                *(s8 *)&whole_frame[7] = 2;
                if (fixture_manager->collect_fixtures_in_window((u32)&whole_frame[24], (u32)&whole_frame[48], (u32)&whole_frame[7], 0, *(s32 *)competition_2, -1, -1, -1, -1, -1, -1, -1, -2, (LinkedList *)&result_list, 1, -2, -1, 1) == 0) {
                    *(s32 *)&whole_frame[24] = 1;
                }
                screens.set_page_value(10, (u16)*(s32 *)&whole_frame[48], 0);
                screens.set_page_value(11, (u16)*(s32 *)&whole_frame[24], 0);
            }
            if (*(s16 *)&whole_frame[8] == 0) {
                Date o_frame_0_2(*(s32 *)&whole_frame[52], *(s32 *)&whole_frame[28]);
                ((ClubRecords2 *)&o_frame_0_2)->copy_date(&((T *)&o_frame_0_2)->add_days_to_date(1));
                *(s32 *)&whole_frame[44] = *(s32 *)&o_frame_0_2;
                *(s32 *)&whole_frame[8] = *(s32 *)&o_frame_0_2.year;
                competition = comp->competition;
                *(s8 *)&whole_frame[7] = 0;
                if (fixture_manager->collect_fixtures_in_window((u32)&whole_frame[8], (u32)&whole_frame[44], (u32)&whole_frame[7], 1, *(s32 *)competition, -1, -1, -1, -1, -1, -1, -1, -2, (LinkedList *)&result_list, 1, -2, -1, 1) == 0) {
                    *(s32 *)&whole_frame[8] = 1;
                }
                screens.set_page_value(12, (u16)*(s32 *)&whole_frame[44], 0);
                screens.set_page_value(13, (u16)*(s32 *)&whole_frame[8], 0);
            }
            table = ((T *)&screens)->draw_page_text(110, whole_frame_13, 360, whole_frame_13 + 20, 2, 0, 1, 0, 1, 0, -1);
            format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[6132], g_00988078);
            print_to_text(text_buffer, g_00988090, (u32)*(u8 (*)[2000])(s32)&whole_frame[6132]);
            if (*(u16 *)&whole_frame[24] > 1) {
                ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 12, 0);
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
            }
            format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[6132], g_00988078);
            print_to_text(text_buffer, g_00988088, (u32)*(u8 (*)[2000])(s32)&whole_frame[6132]);
            if (*(u16 *)&whole_frame[8] > 1) {
                ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 13, 0);
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
            }
            whole_frame_14 = *(s16 *)&whole_frame[28];
            whole_frame_13 += 25;
            g_00adae0c = 1;
            if (whole_frame_14 == game_year) {
                Date o_frame_0_2_3(*(s32 *)&whole_frame[52], *(s32 *)&whole_frame[28]);
                o_frame_0_2_3.format_long_day_month(text_buffer, 2000, 255);
            } else {
                ;
                ((Date *)(u8 *)(u32)&Date(*(s32 *)&whole_frame[52], *(s32 *)&whole_frame[28]))->format_long_weekday_date(text_buffer, 2000, 255);
            }
            pointer_2 = 0;
            screens.draw_label(110, whole_frame_13, 780, whole_frame_13 + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
            value_15 = whole_frame_13 + 40;
            *(s8 *)&o_frame_0_2_3_plain = (whole_frame_12 - value_15 - 16) / here::fn_005e5cd0(3);
            result = ((T *)&screens)->draw_page_text(110, value_15, 780, whole_frame_12, 9, (u32)*(u8 (*)[12])(s32)&whole_frame[56], *(s32 *)&o_frame_0_2_3_plain, 0, 2, 0, -1);
            *(s32 *)&whole_frame[40] = 0;
            page_value->field_a = page_value->field_2;
            item_2 = page_value->next_item();
            if (item_2 != 0) {
                do {
                    if ((pointer_2 == 0 || *(s16 *)(item_2 + 50) != pointer_2[25] || *(s16 *)(item_2 + 48) != pointer_2[24]) && (*(s16 *)(item_2 + 50) != 0 || *(s16 *)(item_2 + 48) != 0)) {
                        if (pointer_2 != 0) {
                            ((SearchEditSession *)&screens)->add_label(result, 0, *(s32 *)&whole_frame[40], 1, 0, 1, 1, light_grey_colour, 0);
                            *(s32 *)&whole_frame[40] += 1;
                        }
                        format_stage_and_round(*(s16 *)(item_2 + 50), *(s16 *)(item_2 + 48), text_buffer, 2000, 0);
                        value_14 = get_text_width(3, text_buffer) + 115;
                        if (value_14 >= 753) {
                            value_14 = 753;
                        }
                        if (comp->is_stage_round_available(*(s8 *)(item_2 + 66), *(s16 *)(item_2 + 52)) != 0) {
                            ((ClubScreens *)&screens)->draw_page_text_box(2, 115, 0, value_14, 0, 0, *(s32 *)&whole_frame[40], 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 14, *(s16 *)(item_2 + 52) + *(s8 *)(item_2 + 66) * 1000 + 1000, result);
                        } else {
                            ((ClubScreens *)&screens)->draw_page_text_box(1, 115, 0, value_14, 0, 0, *(s32 *)&whole_frame[40], 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, result);
                        }
                        yellow_colour_2 = yellow_colour;
                        value_13 = *(s32 *)&whole_frame[40] += 1;
                        ((ClubScreens *)&screens)->draw_page_text_box(1, 115, 0, value_14, 0, 0, value_13, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, result);
                        *(s32 *)&whole_frame[40] += 1;
                    }
                    draw_fixture_row_comp_screens(item_2, result, (u32)&whole_frame[40], 15);
                    item = page_value->next_item();
                    pointer_2 = (s16 *)item_2;
                    item_2 = item;
                } while (item != 0);
            }
            ((ClubScreens *)&screens)->scroll_page_list(result, screens.get_page_value(15));
            screens.set_page_value(16, (s16)result, 0);
            break;
        }
    L113_l:;
        ;
        *(s8 *)&o_frame_0_2_3_plain = (whole_frame_12 - whole_frame_13 - 16) / here::fn_005e5cd0(3);
        format_text(text_buffer, g_0099c02c);
        here::fn_005ed070(110, whole_frame_13, 780, whole_frame_12, 2, 0, (u8)*(s32 *)&o_frame_0_2_3_plain, 3, light_grey_colour, (u32)text_buffer, 0);
        }
        break;
    case 2:
        draw_results_by_date_view(comp, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 3:
        draw_schedule_view(comp, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 4:
        value_12 = comp->field_36;
        whole_frame_11 = *(s32 *)&whole_frame[12];
        whole_frame_10 = *(s32 *)&whole_frame[16];
        count = 0;
        count = 0;
        if (value_12 > 0) {
            pointer = (s8 *)(comp->entry_records + 4);
            count_2 = value_12;
            do {
                if (*pointer != 0) {
                    count++;
                }
                pointer += 6;
                count_2--;
            } while (count_2 != 0);
        }
        o_frame_0_2_3_plain_2 = (whole_frame_11 - whole_frame_10) / here::fn_005e5cd0(3);
        value_10 = (s16)count;
        value_11 = o_frame_0_2_3_plain_2 * 2;
        *(s8 *)&o_frame_0_2_3_plain = o_frame_0_2_3_plain_2;
        if (value_10 <= value_11) {
            value_9 = (u16)o_frame_0_2_3_plain_2;
        } else {
            value_9 = (value_10 + 1) / 2;
        }
        whole_frame_9 = value_9 * 2;
        *(s32 *)&whole_frame[48] = whole_frame_9;
        *(s32 *)&whole_frame[24] = ((T *)&screens)->draw_page_text(110, whole_frame_10, 780, whole_frame_11, 4, 0, *(s32 *)&o_frame_0_2_3_plain, 0, 0, 0, -1);
        value = 0;
        *(s32 *)&whole_frame[8] = 0;
        if ((s16)whole_frame_9 > 0) {
            *(s32 *)&whole_frame[44] = 0;
            do {
                value_4 = value;
                row = value_4;
                whole_frame_8 = *(s32 *)&whole_frame[8];
                value_7 = whole_frame_8;
                value_8 = comp->field_36;
                if ((s16)whole_frame_8 < value_8) {
                    entry_records = comp->entry_records;
                    whole_frame_7 = whole_frame_8;
                    do {
                        if (*(s8 *)(entry_records + (s16)whole_frame_7 * 6 + 4) != 0) {
                            break;
                        }
                        whole_frame_7++;
                    } while ((s16)whole_frame_7 < value_8);
                    value_7 = whole_frame_7;
                    *(s32 *)&whole_frame[8] = whole_frame_7;
                }
                value_3 = *(s16 *)&whole_frame[48] / 2;
                if (*(s32 *)&whole_frame[44] < value_3) {
                    *(s8 *)&whole_frame[7] = 0;
                } else {
                    *(s8 *)&whole_frame[7] = 2;
                    row = value_4 - value_3;
                }
                if (value_7 < value_8) {
                    value_6 = value_7 * 6;
                    print_to_text(text_buffer, text_format, *(s32 *)(value_6 + comp->entry_records) + 56);
                    is_managed_by_human_2 = is_managed_by_human((Club *)*(s32 *)(value_6 + comp->entry_records), 0, 1, 0, 0);
                    whole_frame_6 = *(s8 *)&whole_frame[7];
                    if (is_managed_by_human_2 != 0) {
                        ((SearchEditSession *)&screens)->add_button(*(s32 *)&whole_frame[24], whole_frame_6, row, 2, 0, 1, 3, yellow_colour, text_buffer, 2005, *(s32 *)(value_6 + comp->entry_records));
                    } else {
                        ((SearchEditSession *)&screens)->add_button(*(s32 *)&whole_frame[24], whole_frame_6, row, 2, 0, 1, 3, light_grey_colour, text_buffer, 2005, *(s32 *)(value_6 + comp->entry_records));
                    }
                    value_5 = *(s8 *)(value_6 + comp->entry_records + 4);
                    switch (value_5) {
                    default:
                        text_buffer[0] = 0;
                        break;
                    case 2:
                        format_text(text_buffer, g_0099c01c);
                        break;
                    case 1:
                        format_text(text_buffer, g_0099c010);
                        break;
                    }
                    ((SearchEditSession *)&screens)->add_label(*(s32 *)&whole_frame[24], whole_frame_6 + 1, row, 2, 0, 12, 2, yellow_colour, text_buffer);
                } else {
                    whole_frame_4 = *(s8 *)&whole_frame[7];
                    whole_frame_5 = *(s32 *)&whole_frame[24];
                    ((SearchEditSession *)&screens)->add_label(whole_frame_5, whole_frame_4, row, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(whole_frame_5, whole_frame_4 + 1, row, 2, 0, 1, 2, light_grey_colour, 0);
                }
                value_2 = value + 1;
                whole_frame_3 = *(s32 *)&whole_frame[44] + 1;
                whole_frame_2 = *(s32 *)&whole_frame[8] + 1;
                value = value_2;
                *(s32 *)&whole_frame[44] = whole_frame_3;
                *(s32 *)&whole_frame[8] = whole_frame_2;
            } while ((s16)value_2 < *(s16 *)&whole_frame[48]);
            break;
        }
        break;
    case 5:
        draw_seedings_view(comp, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 8:
        draw_average_points_view(comp, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 6:
        draw_team_stats_view(comp, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 7:
        draw_player_stats_view(comp, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    default:
        ;
    }
    draw_competition_shortcuts(comp, *(s32 *)&whole_frame[68], *(s32 *)&whole_frame[72], 1, 24);
    is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
