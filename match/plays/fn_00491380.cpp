#include "game.h"
struct T {
    Date fn_0054c770(s32);
    Date fn_0054cab0(s32);
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00b63c98;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}
void before() {}

void draw_competition_table_view(Comp *stage, s32 top, s32 bottom)
{
    struct Frame {
        char row_data[11];
        u8 unused[21];
        u8 row_data_2[6];
        u8 unused_2[16];
        s16 value;
        u8 unused_3[14];
        s16 value_2;
        s32 value_3;
        u8 unused_4[512];
        char text[2000];
        char out[2000];
        u8 unused_5[12];
    } frame;
    char frame__40[40];
    s32 value_4;
    s32 value_5;
    s32 page_value;
    s32 unused_6;
    s32 value_6;
    s16 table;
    s32 page_value_2;
    s32 value_7;
    u8 columns;
    s32 top_2;
    s32 row;
    s32 i;
    s32 item;
    LinkedList *page_value_3;
    s32 value_8;
    s32 value_9;
    Comp *comp;
    Club *club;
    s8 arguments;
    s8 arguments_2;
    Club *club_2;
    s32 kind;
    s32 unused_7;
    s32 value_10;
    s32 j;
    s32 row_2;
    s32 team_entry;
    s32 unused_8;
    s32 record_filter;
    Club *club_3;
    Nation *nation;
    s8 value_11;
    s16 value_12;
    s16 yellow_colour_2;
    u8 columns_2;
    s32 value_13;
    s32 value_14;
    s32 top_3;
    s16 team_count;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s16 value_19;
    Display *display;
    s32 bottom_2;
    s8 value_20;
    s16 competition_name_id;
    s16 area;
    s16 value_21;
    s32 value_22;
    s32 value_23;
    s32 weekday_2;
    s16 competition_name_id_2;
    s32 stage_group_name_id;
    s16 competition_name_id_3;
    Person *person;
    s16 value_24;
    frame.row_data[0] = 4;
    frame.row_data[1] = 2;
    frame.row_data[2] = 16;
    frame.row_data[3] = 0;
    frame.row_data[4] = 4;
    frame.row_data[5] = 4;
    frame.row_data[6] = 4;
    frame.row_data[7] = 4;
    frame.row_data[8] = 4;
    frame.row_data[9] = 4;
    frame.row_data[10] = 4;
    *(s8 *)frame.row_data_2 = 3;
    *(s8 *)&frame.row_data_2[1] = 8;
    *(s8 *)&frame.row_data_2[2] = 2;
    *(s8 *)&frame.row_data_2[3] = 8;
    *(s8 *)&frame.row_data_2[4] = 8;
    *(s8 *)&frame.row_data_2[5] = 3;
    if (stage == 0) {
        REPORT_ERROR(comp_screens_source, 879);
        return;
    }
    comp = (Comp *)screens.get_page_value(0);
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 891);
        return;
    }
    page_value = screens.get_page_value(2);
    record_filter = screens.get_page_value(4);
    page_value_3 = (LinkedList *)screens.get_page_value(5);
    value_24 = *(s16 *)((s32)stage + 182);
    if (value_24 != -1) {
        Date date(value_24, (s16)(*(s16 *)((s32)stage + 184) + stage->season_year));
        person = g_00ae2c94;
        *(s32 *)((u8 *)&frame__40 + 8) = *(s32 *)&game_date;
        *(s32 *)((u8 *)&frame__40 + 12) = (s32)person;
        if (date_earlier((u32)((u8 *)&frame__40 + 8), (u32)&date) != 0) {
            competition_name_id_3 = stage->competition_name_id;
            if (competition_name_id_3 != 0) {
                stage_group_name_id = get_stage_group_name_id(competition_name_id_3);
                competition_name_id_2 = stage_group_name_id;
                if (stage_group_name_id == -1) {
                    competition_name_id_2 = stage->competition_name_id;
                }
                format_stage_name(text_buffer, 2000, competition_name_id_2, 0);
                screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
                top += 40;
            }
            value_23 = (bottom - top - 16) / here::fn_005e5cd0(3);
            date.format_long_weekday_date(frame.text, 2000, 255);
            weekday_2 = date.weekday();
            format_text(text_buffer, g_0099c2e8, uses_alternate_word_form(get_current_language(), weekday_2), frame.text);
            here::fn_005ed070(110, top, 780, bottom, 2, 0, (u8)value_23, 3, light_grey_colour, (u32)text_buffer, 0);
            return;
        }
    }
    if (comp->field_45 == 0) {
        value_22 = (bottom - top - 16) / here::fn_005e5cd0(3);
        format_text(text_buffer, g_0099c2bc);
        here::fn_005ed070(110, top, 780, bottom, 2, 0, (u8)value_22, 3, light_grey_colour, (u32)text_buffer, 0);
        return;
    }
    value_21 = stage->field_3c;
    *(s8 *)(u8 (*)[2000])(s32)frame.text = 0;
    if (value_21 != 0) {
        g_00adae0c = 1;
        format_text(text_buffer, g_00988004);
        area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, g_0099c2b0);
        if (record_filter == 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, record_filter, record_filter, record_filter, record_filter, record_filter, record_filter, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, record_filter, 6, record_filter, area);
            strcpy(frame.text, g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0, area);
        }
        format_text(text_buffer, g_0099c2a0);
        if (record_filter == 1) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, record_filter, record_filter, black_colour, text_buffer, 0, 6, record_filter, area);
            strcpy(frame.text, g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 1, area);
        }
        format_text(text_buffer, g_0099c290);
        if (record_filter == 2) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, record_filter, area);
            strcpy(frame.text, g_00de1f65);
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 2, area);
        }
    }
    draw_stage_menus(comp, page_value, top);
    competition_name_id = stage->competition_name_id;
    top += 25;
    if (competition_name_id != 0) {
        format_stage_name(frame.out, 2000, competition_name_id, 0);
    } else {
        format_text(frame.out, g_0099c280);
    }
    if (record_filter != 0) {
        format_text(text_buffer, g_0099c250, frame.out, frame.text);
    } else {
        strcpy(text_buffer, frame.out);
    }
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
    team_count = stage->team_count;
    top_3 = top + 40;
    if (team_count <= 8 && stage->field_3c > 0 && *(s32 *)stage->competition != AMERICAN_MAJOR_LEAGUE) {
        columns_2 = team_count + 1;
        if (*(s8 *)((s32)stage + 190) != 0 || ((Bits0_1 *)((s32)stage + 217))->field != 0) {
            columns_2 = team_count + 2;
        }
        if (*(s8 *)((s32)stage + 191) != 0) {
            columns_2++;
        }
        if (*(s8 *)((s32)stage + 192) != 0) {
            columns_2++;
        }
        if (*(s8 *)((s32)stage + 193) != 0) {
            columns_2++;
        }
        value_14 = here::fn_005e5cd0(3) * columns_2 + 16;
        value_4 = 1;
    } else {
        value_14 = bottom - top_3;
        value_13 = here::fn_005e5cd0(3);
        value_4 = 0;
        columns_2 = (value_14 - 16) / value_13;
    }
    if (comp->field_42 == 2) {
        value_20 = frame.row_data[2] - 4;
        frame.row_data[3] += 4;
        frame.row_data[2] = value_20;
    }
    bottom_2 = value_14 + top_3;
    display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
    value_6 = bottom_2;
    table = ((T *)display)->draw_text(110, top_3, 780, bottom_2, 11, (u32)frame.row_data, columns_2, 0, 2, 0, -1);
    format_text(text_buffer, g_00990b3c);
    ((SearchEditSession *)&screens)->add_label(table, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990b1c, empty_text);
    ((SearchEditSession *)&screens)->add_label(table, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    value_19 = *(s16 *)&stage->field_ab;
    if ((s8)(value_19 & 32) != 0) {
        format_text(text_buffer, g_00990b18);
        ((SearchEditSession *)&screens)->add_label(table, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else if ((s8)(value_19 & 1) != 0) {
        format_text(text_buffer, g_0099c24c);
        ((SearchEditSession *)&screens)->add_label(table, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        format_text(text_buffer, g_00990b14);
        ((SearchEditSession *)&screens)->add_label(table, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    }
    format_text(text_buffer, g_00990af4, empty_text);
    ((SearchEditSession *)&screens)->add_label(table, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990af0);
    ((SearchEditSession *)&screens)->add_label(table, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990aec);
    ((SearchEditSession *)&screens)->add_label(table, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, g_00990ae8);
    ((SearchEditSession *)&screens)->add_label(table, 10, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    row_2 = 1;
    stage->split_phase = record_filter;
    ((League *)stage)->clear_table(0);
    for (j = 0; j < stage->team_count; j++) {
        value_17 = *(s8 *)((s32)stage + 190);
        if (value_17 == 0) {
            if (((Bits0_1 *)((s32)stage + 217))->field != 0 && j == 1) {
                yellow_colour_2 = yellow_colour;
                goto L79_l;
            }
        }
        if (*(s8 *)((s32)stage + 190) <= 0 || j != value_17) {
            value_18 = *(s8 *)((s32)stage + 191);
            if (value_18 > 0 && j == value_18 + value_17) {
                yellow_colour_2 = orange_colour;
                goto L79_l;
            }
            value_16 = *(s8 *)((s32)stage + 192);
            if (value_16 > 0 && j == stage->team_count - value_16 - *(s8 *)((s32)stage + 193)) {
                yellow_colour_2 = orange_colour;
                goto L79_l;
            }
            value_15 = *(s8 *)((s32)stage + 193);
            if (value_15 <= 0 || j != stage->team_count - value_15) {
                goto L80_l;
            }
        }
        yellow_colour_2 = yellow_colour;
    L79_l:;
        ;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 112, 0, -(stage->team_count > (s16)columns_2 ? 22 : 0) + 778, 0, 0, row_2, 0x6400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, table);
        row_2++;
    L80_l:;
        ;
        team_entry = ((WcAsiaLeague *)stage)->get_team_entry(j);
        value_12 = stage->field_3c;
        value_5 = *(s32 *)team_entry;
        if (value_12 != 0) {
            ((SearchEditSession *)&screens)->add_button(table, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(j + 1, 3), 7, team_entry);
        } else {
            ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(j + 1, 3));
        }
        text_buffer[0] = 0;
        value_11 = *(s8 *)(team_entry + 55);
        if (value_11 == 5) {
            format_text(text_buffer, g_0099c228, empty_text);
        } else if (value_11 != 8 && value_11 != 6 && value_11 != 7) {
            if (value_11 == 0) {
                format_text(text_buffer, g_0099c20c, empty_text);
            } else if (value_11 != 1 && value_11 != 2) {
                if (value_11 == 3) {
                    format_text(text_buffer, g_0099c1f0, empty_text);
                } else {
                    goto L103_l;
                }
            } else {
                format_text(text_buffer, g_0099c1d4, empty_text);
            }
        } else {
            format_text(text_buffer, g_0099c1b8, empty_text);
        }
        if (text_buffer[0] != 0) {
            ((SearchEditSession *)&screens)->add_label(table, 1, row_2, 48, dark_red_colour, 12, 1, light_grey_colour, text_buffer);
        }
    L103_l:;
        ;
        club_3 = (Club *)value_5;
        if (is_managed_by_human(club_3, 0, 1, 0, 0) != 0) {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 1, 3, yellow_colour, club_3->short_name, 2005, (s32)club_3);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 1, 3, light_grey_colour, club_3->short_name, 2005, (s32)club_3);
        }
        if (comp->field_42 == 2) {
            nation = club_3->nation;
            if (nation != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 3, row_2, 1, 0, 12, 2, orange_colour, club_3->nation->code, 2005, (s32)get_national_team(nation));
            }
        }
        if (*(s32 *)stage->competition == POLISH_FIRST_DIVISION && stage->group_index == 1) {
            if (record_filter == 0) {
                print_to_text(text_buffer, number_format, *(s8 *)(team_entry + 17) + 14);
            } else {
                print_to_text(text_buffer, number_format, *(s8 *)(record_filter * 14 + team_entry + 17) + 7);
            }
        } else {
            print_to_text(text_buffer, number_format, *(s8 *)(record_filter * 14 + team_entry + 17));
        }
        ((SearchEditSession *)&screens)->add_label(table, 4, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, *(s8 *)(record_filter * 14 + team_entry + 18));
        ((SearchEditSession *)&screens)->add_label(table, 5, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, *(s8 *)(record_filter * 14 + team_entry + 19));
        ((SearchEditSession *)&screens)->add_label(table, 6, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, *(s8 *)(record_filter * 14 + team_entry + 20));
        ((SearchEditSession *)&screens)->add_label(table, 7, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, *(s16 *)(record_filter * 14 + team_entry + 21));
        ((SearchEditSession *)&screens)->add_label(table, 8, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, *(s16 *)(record_filter * 14 + team_entry + 23));
        ((SearchEditSession *)&screens)->add_label(table, 9, row_2, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, *(s16 *)(record_filter * 14 + team_entry + 25));
        ((SearchEditSession *)&screens)->add_label(table, 10, row_2, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
        row_2++;
    }
    top_2 = value_6 + 5;
    if (value_4 != 0) {
        if (page_value_3 == 0) {
            kind = page_value;
            value_10 = ((V3c_0 *)(s32)comp)->call(kind, (u32)&frame.value, (u32)&frame.value_2, (u32)&frame.value_3);
            Date date_2(*(s16 *)value_10, (s16)(*(s16 *)(value_10 + 2) + comp->season_year));
            ((ClubRecords2 *)&date_2)->copy_date(&((T *)&date_2)->fn_0054cab0(1));
            Date date_3(*(s16 *)(frame.value * 65 + value_10 - 65), (s16)(*(s16 *)(frame.value * 65 + value_10 - 63) + comp->season_year));
            ((ClubRecords2 *)&date_3)->copy_date(&((T *)&date_3)->fn_0054c770(3));
            free_memory(value_10);
            page_value_3 = (LinkedList *)(u32)(new fn_0068d020());
            screens.set_page_value(5, (s32)page_value_3, 0);
            fixture_manager->collect_club_fixtures(*(s32 *)&date_2, *(s32 *)&date_2.year, *(s32 *)&date_3, *(s32 *)&date_3.year, -1, page_value_3, *(s32 *)comp->competition, kind, -1);
        }
        columns = (bottom - top_2) / here::fn_005e5cd0(2);
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 6, (u32)frame.row_data_2, columns, 0, 1, 0, -1);
        page_value_3->field_a = page_value_3->field_2;
        item = page_value_3->next_item();
        if (item != 0) {
            row = 0;
            do {
                if (*(s8 *)(item + 67) != -2 && *(s8 *)(item + 68) != -3) {
                    ;
                    ((Date *)(u8 *)(u32)&Date(*(s16 *)(item + 42), *(s16 *)(item + 40)))->format_short_numeric_date(text_buffer, 2000, 255);
                    ((SearchEditSession *)&screens)->add_button(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 8, item);
                    club_2 = (Club *)*(s32 *)(item + 28);
                    if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                        print_to_text(text_buffer, text_format, club_2->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club_2);
                    } else {
                        print_to_text(text_buffer, text_format, club_2->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 1, row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)club_2);
                    }
                    arguments_2 = *(s8 *)(item + 71);
                    if (arguments_2 != -1) {
                        format_text(text_buffer, g_00990bb4, arguments_2, *(s8 *)(item + 72));
                        if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(item + 8), *(s32 *)(item + 12), *(s32 *)(item + 16), *(s16 *)(item + 42), *(s16 *)(item + 40)) != 0) {
                            ((SearchEditSession *)&screens)->add_button(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2003, *(s32 *)(item + 8));
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer);
                        }
                    } else {
                        arguments = *(s8 *)(item + 67);
                        if (arguments != -1) {
                            format_text(text_buffer, g_00990bb4, arguments, *(s8 *)(item + 68));
                            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(item + 8), *(s32 *)(item + 12), *(s32 *)(item + 16), *(s16 *)(item + 42), *(s16 *)(item + 40)) != 0) {
                                ((SearchEditSession *)&screens)->add_button(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2003, *(s32 *)(item + 8));
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer);
                            }
                        } else {
                            if (((HumanManager *)(T *)g_00b63c98)->is_same_as_pending_fixture(item, 0) != 0) {
                                format_text(text_buffer, g_009918d4);
                                ((SearchEditSession *)&screens)->add_button(table, 2, row, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2002, item);
                            } else {
                                format_text(text_buffer, g_0099c1b4);
                                ((SearchEditSession *)&screens)->add_button(table, 2, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2002, item);
                            }
                        }
                    }
                    club = (Club *)*(s32 *)(item + 32);
                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                        print_to_text(text_buffer, text_format, club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 3, row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club);
                    } else {
                        print_to_text(text_buffer, text_format, club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 3, row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)club);
                    }
                    value_9 = *(s32 *)(item + 24);
                    if (comp->field_42 == 1) {
                        if (value_9 != 0) {
                            print_to_text(text_buffer, text_format, value_9 + 4);
                        } else {
                            format_text(text_buffer, g_0099c1a4);
                            ((SearchEditSession *)&screens)->add_label(table, 4, row, 2, 0, 12, 2, orange_colour, text_buffer);
                            goto L175_l;
                        }
                    } else {
                        if (value_9 != 0) {
                            value_8 = *(s32 *)(value_9 + 56);
                            if (value_8 != 0) {
                                print_to_text(text_buffer, text_format, value_8 + 4);
                                ((SearchEditSession *)&screens)->add_label(table, 4, row, 2, 0, 12, 2, orange_colour, text_buffer);
                                goto L175_l;
                            }
                        }
                        format_text(text_buffer, g_0099c194);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 4, row, 2, 0, 12, 2, orange_colour, text_buffer);
                L175_l:;
                    ;
                    ((SearchEditSession *)&screens)->add_label(table, 5, row, 48, dark_purple_colour, 12, 1, light_grey_colour, g_0099c18c);
                    row++;
                }
                item = page_value_3->next_item();
            } while (item != 0);
        } else {
            row = 0;
        }
        value_7 = columns;
        if (row < value_7) {
            do {
                for (i = 0; i < 8; i++) {
                    ((SearchEditSession *)&screens)->add_label(table, i, row, 2, 0, 1, 2, light_grey_colour, 0);
                }
                row++;
            } while (row < value_7);
        }
    }
    page_value_2 = screens.get_page_value(6);
    if (table != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + table * 3057 + 4))->set_scroll_line(page_value_2);
    }
    screens.set_page_value(7, table, 0);
}
