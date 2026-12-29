#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s8 get_group_column_count();  // fn_0066a350
};
struct Bits0_2 {
    u8 field : 2;
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_job_info_screen()
{
    struct Frame {
        u8 row_data[5];
        u8 unused[11];
        s32 out_info[2];
        char text[16];
        char out[200];
        u8 unused_2[512];
    } frame;
    s32 is_newest_page_2;
    s32 value;
    s16 table;
    s32 page_value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 i;
    s32 scroll_pending;
    s32 row;
    s16 value_6;
    s32 entry;
    s32 value_7;
    s32 value_8;
    u8 columns;
    s16 value_9;
    s32 page_value_2;
    s32 cache;
    Person *person;
    Club *club;
    s32 club_count_cached;
    s32 page_count;
    s32 value_10;
    s32 count;
    s16 value_11;
    Club *club_2;
    s32 unused_3;
    s32 value_12;
    s32 nation_index;
    Competition *division;
    Nation *nation;
    s32 j;
    s16 result;
    s16 area;
    s32 param_c;
    Nation *nation_2;
    s32 nation_order;
    s8 is_in_second_group_2;
    *(s8 *)frame.row_data = 10;
    *(s8 *)&frame.row_data[1] = 6;
    *(s8 *)&frame.row_data[2] = 5;
    *(s8 *)&frame.row_data[3] = 2;
    *(s8 *)&frame.row_data[4] = 5;
    frame.out_info[0] = 0;
    is_in_second_group_2 = -1;
    nation_index = screens.get_page_value(0);
    cache = screens.get_page_value(1);
    club_count_cached = screens.get_page_value(2);
    page_value_2 = screens.get_page_value(3);
    value_9 = page_value_2;
    scroll_pending = screens.get_page_value(7);
    show_random_background();
    format_text(text_buffer, g_00a15424);
    screens.draw_title_bar(navy_colour, light_grey_colour, text_buffer);
    draw_menubar(4, 0);
    if (nation_index == -1) {
        format_text(text_buffer, g_00a153e8, empty_text);
    } else {
        strcpy(text_buffer, (char *)(s8 *)(g_00ae23a8 + nation_index * 290 + 56));
    }
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, g_00988004);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_00a153e8, empty_text);
    if (nation_index == -1) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, -1, area);
    }
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area);
    nation_order = sort_fame_categories_key_nation(1);
    ((KeyNation *)frame.text)->init_nation_group(0, nation_order, 1);
    result = frame.out_info[1];
    for (j = 0; j < 35; j++) {
        nation_2 = (Nation *)*(s32 *)((u32)nation_season_table + *(s8 *)(j + nation_order) * 72);
        if (nation_2 != 0 && ((Bits0_2 *)(s32)&nation_2->league_selected)->field != 0) {
            if (((T *)frame.text)->get_group_column_count() > 1 && ((KorFaCup2 *)frame.text)->is_in_second_group(nation_2) != is_in_second_group_2) {
                is_in_second_group_2 = ((KorFaCup2 *)frame.text)->is_in_second_group(nation_2);
                ((KeyNation *)frame.text)->format_nation_group_label(text_buffer, 2000, is_in_second_group_2);
                result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area));
            } else if (((T *)frame.text)->get_group_column_count() == 1) {
                result = area;
            }
            print_to_text(text_buffer, g_0098ed14, nation_2->short_name);
            param_c = *(s32 *)nation_2;
            if (param_c == nation_index) {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, result);
            } else {
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, param_c, result);
            }
        }
    }
    if (cache == 0) {
        if (club_count > 0) {
            value_12 = club_count_cached * 10;
            count = 0;
            do {
                club_2 = &clubs[count];
                if (is_in_running_competition(club_2) != 0) {
                    nation = club_2->nation;
                    if (nation != 0 && nation->continent != 0) {
                        if (is_human_club(club_2) == 0) {
                            if (nation_index != -1) {
                                division = club_2->division;
                                if (division == 0 || *(s32 *)(g_00adadfc + *(s32 *)division * 4) == 0 || *(s32 *)club_2->nation != nation_index) {
                                    goto L46_l;
                                }
                            } else {
                                goto L46_l;
                            }
                        }
                        if ((is_human_club(club_2) == 0 || nation_index <= -1 && club_2->nation->number_of_staff >= (is_youth_national_team(club_2) != 0 ? 1000 : 100)) && (get_linked_club(club_2, (Person *)frame.out_info, 1) == 0 || frame.out_info[0] != 0)) {
                            if (club_2->manager != 0 && club_2 != 0) {
                                value_11 = *(s16 *)(*(s32 *)club_2 * 73 + *(s32 *)manager_manager + 6);
                                if (value_11 >= 4050) {
                                    goto L45_l;
                                }
                            } else {
                                value_11 = 0;
                            }
                            if (club_count_cached % 50 == 0) {
                                cache = fn_00945667(cache, value_12 + 500);
                                if (cache == 0) {
                                    REPORT_ERROR(manager_screens_source, 1049);
                                    return;
                                }
                            }
                            *(s32 *)(value_12 + cache + 4) = (s32)club_2->manager;
                            *(s32 *)(value_12 + cache) = (s32)club_2;
                            club_count_cached++;
                            *(s16 *)(value_12 + cache + 8) = value_11;
                            value_12 += 10;
                        L45_l:;
                            ;
                        }
                    }
                }
            L46_l:;
                ;
                count++;
            } while (count < club_count);
        }
        if (club_count_cached != 0) {
            here::fn_00945333(cache, club_count_cached, 10, (u32)compare_word_field);
        }
        screens.set_page_value(1, cache, 0);
        screens.set_page_value(2, club_count_cached, 0);
        if (cache == 0) {
            value = 349 / here::fn_005e5cd0(3);
            format_text(text_buffer, g_00a15334);
            here::fn_005ed070(110, 170, 780, 535, 2, 0, (u8)value, 3, light_grey_colour, (u32)text_buffer, 0);
            goto L108_l;
        }
    }
    columns = 349 / here::fn_005e5cd0(3);
    value_5 = -1;
    value_5 = -1;
    value_10 = cache;
    for (i = 0; i < club_count_cached; i = i + 1, value_10 = value_10 + 10) {
        if (value_5 != -1) {
            break;
        }
        if (is_managed_by_human((Club *)*(s32 *)value_10, 0, 1, 0, 0) != 0) {
            value_5 = i;
        }
    }
    if (club_count_cached > 100) {
        if (scroll_pending != 0) {
            page_value_2 = (value_5 > 0 ? value_5 : 0) / columns + 1;
            screens.set_page_value(3, (s16)page_value_2, 0);
            scroll_pending = 0;
            screens.set_page_value(7, 0, 0);
        }
        value_9 = page_value_2;
        page_count = (club_count_cached % columns != 0) + club_count_cached / columns;
        screens.set_page_value(4, (s16)page_count, 0);
        add_page_buttons(780, 145, page_value_2, page_count, 0, 2, 3, 0);
    }
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 5, (u32)frame.row_data, columns, 0, 2, 0, -1);
    value_8 = columns;
    value_7 = (value_9 - 1) * value_8;
    row = 0;
    frame.out_info[1] = value_8;
    entry = cache + value_7 * 10 + 8;
    value_4 = value_5;
    while (1) {
        value_3 = frame.out_info[1];
        if ((row < value_3 || club_count_cached < 100) && value_7 + row < club_count_cached) {
            person = (Person *)*(s32 *)(entry - 4);
            if (person != 0) {
                format_person_name(person, frame.out, 200, 4);
                print_to_text(text_buffer, text_format, frame.out);
                if (*(s32 *)person >= person_count - 16) {
                    ((SearchEditSession *)&screens)->add_button(table, 0, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2007, (s32)person);
                } else {
                    ((SearchEditSession *)&screens)->add_button(table, 0, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                }
            } else {
                format_text(text_buffer, g_00a153d8);
                ((SearchEditSession *)&screens)->add_label(table, 0, row, 1, 0, 1, 3, grey_colour, text_buffer);
            }
            club = (Club *)*(s32 *)(entry - 8);
            if (is_youth_national_team(club) != 0) {
                format_text(text_buffer, g_00a153c0, club->short_name_gender, club->short_name_gender, club->short_name);
            } else {
                strcpy(text_buffer, club->short_name);
            }
            ((SearchEditSession *)&screens)->add_button(table, 1, row, 1, 0, 1, 2, pale_cyan_colour, text_buffer, 2005, (s32)club);
            if (is_human_club(club) == 0) {
                ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, yellow_colour, club->nation->short_name, 2005, (s32)get_national_team(club->nation));
                ((SearchEditSession *)&screens)->add_button(table, 3, row, 1, 0, 1, 2, orange_colour, club->division->code, 2000, (s32)club->division);
            } else {
                ((SearchEditSession *)&screens)->add_label(table, 2, row, 1, 0, 1, 2, yellow_colour, club->nation->continent->name);
            }
            if (person == 0) {
                format_text(text_buffer, g_00a153b4);
            } else {
                value_6 = *(s16 *)entry;
                if (value_6 <= 3000) {
                    format_text(text_buffer, g_00a153a4);
                } else {
                    if (value_6 <= 3500) {
                        format_text(text_buffer, g_00a1537c, empty_text);
                    } else if (value_6 <= 0x10b3) {
                        format_text(text_buffer, g_00a15368);
                    } else if (value_6 < 0x2134) {
                        format_text(text_buffer, g_00990444);
                    } else {
                        format_text(text_buffer, g_00a1535c);
                    }
                }
            }
            ((SearchEditSession *)&screens)->add_label(table, 4, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
            row++;
            entry += 10;
            value_4 = value_5;
        } else {
            break;
        }
    }
    if (scroll_pending != 0) {
        value_2 = (value_4 > 0 ? value_4 : 0) - ((u32)value_3 >> 1);
        if (table != -1) {
            ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + table * 3057 + 4))->set_scroll_line(value_2 > 0 ? value_2 : 0);
        }
        screens.set_page_value(6, table, 0);
        screens.set_page_value(7, 0, 0);
    } else {
        page_value = screens.get_page_value(5);
        if (table != -1) {
            ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + table * 3057 + 4))->set_scroll_line(page_value);
        }
        screens.set_page_value(6, table, 0);
    }
L108_l:;
    ;
    is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
